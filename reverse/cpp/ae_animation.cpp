#include "ae_animation.hpp"
#include "menu_artwork.hpp"
#include "engine_ref.hpp"
#include "level_definition.hpp"
#include "resource_index.hpp"

#include <algorithm>
#include <cmath>
#include <cstdlib>
#include <cstring>
#include <limits>
#include <optional>
#include <utility>
#include <variant>

namespace btr {
namespace {

void releaseAeName(const char* name, const LegacyAeFontStorage& storage) noexcept {
    disposeLegacyNarrowString(legacyNarrowStringHeader(name), storage.empty, storage.releaseStorage);
}

float aeFloat(std::uint32_t bits) noexcept {
    float value;
    std::memcpy(&value, &bits, sizeof(value));
    return value;
}

template<class T>
bool readAeList(MenuBinaryReader& reader, std::vector<T>& items, std::size_t minBytes) {
    std::uint32_t count = 0;
    if (!reader.readWords(&count, 1) || count > reader.remaining() / minBytes) return false;
    items.resize(count);
    return true;
}

bool readAeLayer(MenuBinaryReader& reader, AeLayer& layer) {
    if (!reader.readPaddedString(layer.name) || !reader.readPaddedString(layer.source) ||
        !reader.readWords(layer.properties.data(), layer.properties.size()) ||
        !readAeList(reader, layer.frames, 40)) return false;
    constexpr std::array<unsigned, AeFrame::channelCount> keyWords{5, 3, 3, 3, 2, 2, 3, 2};
    constexpr std::array trackIds{AeTrack::Crop, AeTrack::Anchor, AeTrack::Position, AeTrack::Scale,
        AeTrack::Rotation, AeTrack::Opacity, AeTrack::TileSize, AeTrack::TileIndex};
    std::array<std::size_t, AeFrame::channelCount> keyCounts{};
    bool hasStart = false;
    for (auto& frame : layer.frames) {
        std::uint32_t time = 0;
        if (!reader.readWords(&time, 1)) return false;
        frame.time = aeFloat(time);
        auto channelReader = reader;
        std::size_t totalWords = 0;
        for (unsigned channel = 0; channel < keyWords.size(); ++channel) {
            std::uint32_t count = 0;
            const auto stride = keyWords[channel];
            if (!reader.readWords(&count, 1) || count > reader.remaining() / (stride * sizeof(std::uint32_t)))
                return false;
            const auto words = static_cast<std::size_t>(count) * stride;
            if (!reader.skipWords(words)) return false;
            totalWords += words;
            frame.channelOffsets[channel + 1] = totalWords;
            keyCounts[channel] += count != 0;
        }
        if (totalWords) {
            frame.channelWords.resize(totalWords);
            for (unsigned channel = 0; channel < keyWords.size(); ++channel) {
                const auto offset = frame.channelOffsets[channel];
                const auto count = frame.channelOffsets[channel + 1] - offset;
                if (!channelReader.skipWords(1) ||
                        !channelReader.readWords(frame.channelWords.data() + offset, count)) return false;
            }
        }
        if (!readAeList(reader, frame.fonts, 16)) return false;
        for (auto& font : frame.fonts) {
            std::array<std::uint32_t, 3> words;
            if (!reader.readWords(words.data(), words.size()) || !reader.readPaddedString(font.font))
                return false;
            decodeAeFontKey(font, words);
        }
        if (!reader.alignToWord()) return false;
        if (!std::isnan(frame.time) && (!hasStart ||
                (frame.time >= 0.0f && (layer.start < 0.0f || frame.time < layer.start)) ||
                (frame.time < 0.0f && layer.start < frame.time))) {
            layer.start = frame.time;
            hasStart = true;
        }
        if (frame.time > layer.end) layer.end = frame.time;
    }
    std::array<std::vector<AeTransformKey>*, keyWords.size()> tracks;
    for (unsigned channel = 0; channel < tracks.size(); ++channel) {
        auto& track = layer.tracks[static_cast<unsigned>(trackIds[channel])];
        track.reserve(keyCounts[channel]);
        tracks[channel] = &track;
    }
    const auto appendKeys = [&](const AeFrame& frame) {
        for (unsigned channel = 0; channel < tracks.size(); ++channel) {
            const auto [words, count] = frame.channel(channel);
            if (count) tracks[channel]->push_back(decodeAeKey(frame.time, words, keyWords[channel] - 1));
        }
    };
    const auto byTime = [](const AeFrame& a, const AeFrame& b) {
        return !std::isnan(a.time) && (std::isnan(b.time) || a.time < b.time);
    };
    if (std::is_sorted(layer.frames.begin(), layer.frames.end(), byTime)) {
        for (const auto& frame : layer.frames) appendKeys(frame);
    } else {
        std::vector<const AeFrame*> order;
        order.reserve(layer.frames.size());
        for (const auto& frame : layer.frames) order.push_back(&frame);
        // Frame addresses are in input order and break ties, including between NaNs.
        std::sort(order.begin(), order.end(), [&](const AeFrame* left, const AeFrame* right) {
            return left < right ? !byTime(*right, *left) : byTime(*left, *right);
        });
        for (const auto* frame : order) appendKeys(*frame);
    }
    return true;
}

auto nextAeKey(const std::vector<AeTransformKey>& keys, float time) noexcept {
    if (keys.empty() || keys.back().time <= time) return keys.end();
    if (!(keys.front().time <= time)) return keys.begin();
    return std::upper_bound(keys.begin(), keys.end(), time,
        [](float moment, const AeTransformKey& key) {
            return !(key.time <= moment);
        });
}

float layerOpacity(const std::vector<AeTransformKey>& keys, float time, float opacity) noexcept {
    const auto next = nextAeKey(keys, time);
    if (next == keys.begin()) return 0.0f;
    const auto& key = *(next - 1);
    if (next == keys.end() || key.interpolation == 0) return (opacity * 0.01f) * key.value[0];
    if (key.interpolation != 1) return 0.0f;
    const float value = ((next->value[0] - key.value[0]) * (time - key.time)) / (next->time - key.time) + key.value[0];
    return (value * opacity) * 0.01f;
}

template<unsigned Components>
std::array<float, Components> sampleAeTrack(const AeLayer& layer, AeTrack id, float time) noexcept {
    const auto& keys = layer.tracks[static_cast<unsigned>(id)];
    std::array<float, Components> value{};
    const auto next = nextAeKey(keys, time);
    if (next == keys.begin()) return value;
    const auto& key = *(next - 1);
    if (next == keys.end() || key.interpolation == 0) {
        std::copy_n(key.value.begin(), Components, value.begin());
    } else if (key.interpolation == 1) {
        const float elapsed = time - key.time;
        const float duration = next->time - key.time;
        if constexpr (Components == 1) {
            value[0] = key.value[0] + (elapsed * (next->value[0] - key.value[0])) / duration;
        } else {
            const float fraction = elapsed / duration;
            for (unsigned i = 0; i < Components; ++i)
                value[i] = key.value[i] + (next->value[i] - key.value[i]) * fraction;
        }
    }
    return value;
}

int aeTruncate(float value) noexcept {
    return value >= -0x1p31f && value < 0x1p31f ? static_cast<int>(value) : std::numeric_limits<int>::min();
}

std::uint32_t aePriority(float value) noexcept {
    constexpr float highBit = 2147483648.0f;
    const bool high = value >= highBit;
    return static_cast<std::uint32_t>(aeTruncate(value - (high ? highBit : 0.0f))) ^
        (high ? 0x80000000u : 0u);
}

auto findAeComposition(const AeAsset& asset, std::string_view name) {
    return std::find_if(asset.compositions.begin(), asset.compositions.end(),
        [name](const AeComposition& composition) { return composition.name == name; });
}

void translateAeMatrix(GfxMatrix& matrix, float x, float y) noexcept {
    for (unsigned row = 0; row < 16; row += 4)
        matrix[row + 3] = (matrix[row + 1] * y + matrix[row] * x) + matrix[row + 3];
}

}

namespace {

void copyAeFontProperties(LegacyAeFontRecord& target, const LegacyAeFontRecord& source) noexcept {
    target.interpolation = source.interpolation;
    target.pixels = source.pixels;
    target.alignment = source.alignment;
    target.rgb = source.rgb;
}

void copyAeFontRecord(LegacyAeFontRecord& target, const LegacyAeFontRecord& source, const LegacyAeFontStorage& storage) {
    copyAeFontProperties(target, source);
    target.name = copyLegacyNarrowString(source.name, storage.empty, storage.allocate);
}

void assignAeFontRecord(LegacyAeFontRecord& target, const LegacyAeFontRecord& source, const LegacyAeFontStorage& storage) {
    copyAeFontProperties(target, source);
    assignLegacyNarrowString(target.name, source.name, storage.empty, storage.allocate, storage.releaseStorage);
}

void destroyAeFontRecord(LegacyAeFontRecord& record, const LegacyAeFontStorage& storage) noexcept {
    releaseAeName(record.name, storage);
}

void copyAeImageProperties(LegacyAeImage& target, const LegacyAeImage& source) noexcept {
    target.id = source.id;
    target.width = source.width;
    target.height = source.height;
}

void copyAeImage(LegacyAeImage& target, const LegacyAeImage& source, const LegacyAeFontStorage& storage) {
    target.name = copyLegacyNarrowString(source.name, storage.empty, storage.allocate);
    copyAeImageProperties(target, source);
}

void assignAeImage(LegacyAeImage& target, const LegacyAeImage& source, const LegacyAeFontStorage& storage) {
    assignLegacyNarrowString(target.name, source.name, storage.empty, storage.allocate, storage.releaseStorage);
    copyAeImageProperties(target, source);
}

void destroyAeImage(LegacyAeImage& image, const LegacyAeFontStorage& storage) noexcept {
    releaseAeName(image.name, storage);
}

template<bool preserveBytes, class Record, class Copy, class Destroy>
LegacyRecordVector<Record> copyAeRecords(const LegacyRecordVector<Record>& source,
        const LegacyAeFontStorage& storage, Copy copy, Destroy destroy) {
    if (source.first == source.last) return {};
    const auto count = static_cast<std::size_t>(source.last - source.first);
    if (count > std::numeric_limits<std::uint32_t>::max() / Record::x86Stride) throw std::bad_alloc();
    auto* entries = static_cast<Record*>(storage.allocate(count * sizeof(Record)));
    if (!entries) throw std::bad_alloc();
    try {
        detail::copyRecordRange<preserveBytes>(source.first, source.last, entries, storage, copy, destroy);
    } catch (...) {
        storage.releaseStorage(entries);
        throw;
    }
    return {entries, entries + count, entries + count};
}

template<bool preserveBytes, class Record, class Copy, class Destroy, class Assign>
LegacyRecordVector<Record>& assignAeRecords(LegacyRecordVector<Record>& target,
        const LegacyRecordVector<Record>& source, const LegacyAeFontStorage& storage, Copy copy, Destroy destroy, Assign assign) {
    if (&target == &source) return target;
    const auto count = source.first ? static_cast<std::size_t>(source.last - source.first) : 0;
    const auto capacity = target.first ? static_cast<std::size_t>(target.capacity - target.first) : 0;
    if (count > capacity) {
        const auto replacement = copyAeRecords<preserveBytes>(source, storage, copy, destroy);
        detail::destroyRecordArray(target, storage, destroy);
        target = replacement;
        return target;
    }
    const auto size = target.first ? static_cast<std::size_t>(target.last - target.first) : 0;
    const auto overlap = std::min(size, count);
    for (std::size_t i = 0; i < overlap; ++i) assign(target.first[i], source.first[i], storage);
    if (count < size) detail::destroyRecordRange(target.first + count, target.last, storage, destroy);
    if (count > size)
        detail::copyRecordRange<preserveBytes>(source.first + size, source.last, target.last, storage, copy, destroy);
    target.last = count ? target.first + count : target.first;
    return target;
}

void assignAeChannel(LegacyRecordVector<unsigned char>& target, const LegacyRecordVector<unsigned char>& source,
        const LegacyAeFontStorage& storage) {
    const auto size = source.first ? static_cast<std::size_t>(source.last - source.first) : 0;
    const auto capacity = target.first ? static_cast<std::size_t>(target.capacity - target.first) : 0;
    if (size > capacity) {
        auto* bytes = static_cast<unsigned char*>(storage.allocate(size));
        if (!bytes) throw std::bad_alloc();
        std::memcpy(bytes, source.first, size);
        if (target.first) storage.releaseStorage(target.first);
        target = {bytes, bytes + size, bytes + size};
    } else {
        if (size) std::memmove(target.first, source.first, size);
        target.last = size ? target.first + size : target.first;
    }
}

}

void insertLegacyAeImages(LegacyRecordVector<LegacyAeImage>& images, std::size_t offset,
        std::size_t count, const LegacyAeImage& value, const LegacyAeFontStorage& storage) {
    detail::insertRecordArray<true, true>(images, offset, count, value, storage, copyAeImage, destroyAeImage, assignAeImage);
}

void destroyLegacyAeImages(LegacyRecordVector<LegacyAeImage>& images, const LegacyAeFontStorage& storage) noexcept {
    detail::destroyRecordArray(images, storage, destroyAeImage);
}

void insertLegacyAeFontRecords(LegacyRecordVector<LegacyAeFontRecord>& records, std::size_t offset,
        std::size_t count, const LegacyAeFontRecord& value, const LegacyAeFontStorage& storage) {
    detail::insertRecordArray<true, true>(records, offset, count, value, storage,
        copyAeFontRecord, destroyAeFontRecord, assignAeFontRecord);
}

LegacyRecordVector<LegacyAeFontRecord>& assignLegacyAeFontRecords(LegacyRecordVector<LegacyAeFontRecord>& target,
        const LegacyRecordVector<LegacyAeFontRecord>& source, const LegacyAeFontStorage& storage) {
    return assignAeRecords<true>(target, source, storage, copyAeFontRecord, destroyAeFontRecord, assignAeFontRecord);
}

void copyLegacyAeFrame(LegacyAeFrame& target, const LegacyAeFrame& source, const LegacyAeFontStorage& storage) {
    target.timeBits = source.timeBits;
    std::size_t channel = 0;
    try {
        for (; channel != target.channels.size(); ++channel) {
            target.channels[channel] = {};
            assignAeChannel(target.channels[channel], source.channels[channel], storage);
        }
        target.fonts = {};
        target.fonts = copyAeRecords<true>(source.fonts, storage, copyAeFontRecord, destroyAeFontRecord);
    } catch (...) {
        while (channel) {
            auto* first = target.channels[--channel].first;
            if (first) storage.releaseStorage(first);
        }
        throw;
    }
}

LegacyAeFrame& assignLegacyAeFrame(LegacyAeFrame& target, const LegacyAeFrame& source, const LegacyAeFontStorage& storage) {
    if (&target == &source) return target;
    target.timeBits = source.timeBits;
    for (std::size_t i = 0; i < target.channels.size(); ++i)
        assignAeChannel(target.channels[i], source.channels[i], storage);
    assignLegacyAeFontRecords(target.fonts, source.fonts, storage);
    return target;
}

void destroyLegacyAeFrame(LegacyAeFrame& frame, const LegacyAeFontStorage& storage) noexcept {
    detail::destroyRecordArray(frame.fonts, storage, destroyAeFontRecord);
    for (auto channel = frame.channels.rbegin(); channel != frame.channels.rend(); ++channel)
        if (channel->first) storage.releaseStorage(channel->first);
}

void insertLegacyAeFrames(LegacyRecordVector<LegacyAeFrame>& frames, std::size_t offset, std::size_t count,
        const LegacyAeFrame& value, const LegacyAeFontStorage& storage) {
    detail::insertRecordArray<true>(frames, offset, count, value, storage,
        copyLegacyAeFrame, destroyLegacyAeFrame, assignLegacyAeFrame);
}

LegacyRecordVector<LegacyAeFrame>& assignLegacyAeFrames(LegacyRecordVector<LegacyAeFrame>& target,
        const LegacyRecordVector<LegacyAeFrame>& source, const LegacyAeFontStorage& storage) {
    return assignAeRecords<false>(target, source, storage, copyLegacyAeFrame, destroyLegacyAeFrame, assignLegacyAeFrame);
}

namespace {

void copyAeLayerProperties(LegacyAeLayer& target, const LegacyAeLayer& source) noexcept {
    target.layerIndex = source.layerIndex;
    target.kind = source.kind;
    target.resourceIndex = source.resourceIndex;
    target.blendMode = source.blendMode;
}

void assignAeLayer(LegacyAeLayer& target, const LegacyAeLayer& source, const LegacyAeFontStorage& storage) {
    assignLegacyNarrowString(target.name, source.name, storage.empty, storage.allocate, storage.releaseStorage);
    assignLegacyNarrowString(target.source, source.source, storage.empty, storage.allocate, storage.releaseStorage);
    copyAeLayerProperties(target, source);
    assignLegacyAeFrames(target.frames, source.frames, storage);
}

void copyAeCompositionProperties(LegacyAeComposition& target, const LegacyAeComposition& source) noexcept {
    target.width = source.width;
    target.height = source.height;
    target.loopStartBits = source.loopStartBits;
    target.centered = source.centered;
}

void assignAeComposition(LegacyAeComposition& target, const LegacyAeComposition& source, const LegacyAeFontStorage& storage) {
    assignLegacyNarrowString(target.name, source.name, storage.empty, storage.allocate, storage.releaseStorage);
    copyAeCompositionProperties(target, source);
    assignLegacyAeLayers(target.layers, source.layers, storage);
}

}

void copyLegacyAeLayer(LegacyAeLayer& target, const LegacyAeLayer& source, const LegacyAeFontStorage& storage) {
    target.name = copyLegacyNarrowString(source.name, storage.empty, storage.allocate);
    try {
        target.source = copyLegacyNarrowString(source.source, storage.empty, storage.allocate);
        try {
            copyAeLayerProperties(target, source);
            target.frames = copyAeRecords<false>(source.frames, storage, copyLegacyAeFrame, destroyLegacyAeFrame);
        } catch (...) {
            releaseAeName(target.source, storage);
            throw;
        }
    } catch (...) {
        releaseAeName(target.name, storage);
        throw;
    }
}

void destroyLegacyAeLayer(LegacyAeLayer& layer, const LegacyAeFontStorage& storage) noexcept {
    detail::destroyRecordArray(layer.frames, storage, destroyLegacyAeFrame);
    releaseAeName(layer.source, storage);
    releaseAeName(layer.name, storage);
}

void fillLegacyAeLayers(LegacyAeLayer* target, std::size_t count, const LegacyAeLayer& value, const LegacyAeFontStorage& storage) {
    detail::fillRecordRange<true>(target, count, value, storage, copyLegacyAeLayer, destroyLegacyAeLayer);
}

LegacyAeLayer* copyLegacyAeLayers(const LegacyAeLayer* first, const LegacyAeLayer* last, LegacyAeLayer* target,
        const LegacyAeFontStorage& storage) {
    return detail::copyRecordRange<true>(first, last, target, storage, copyLegacyAeLayer, destroyLegacyAeLayer);
}

void insertLegacyAeLayers(LegacyRecordVector<LegacyAeLayer>& layers, std::size_t offset, std::size_t count,
        const LegacyAeLayer& value, const LegacyAeFontStorage& storage) {
    detail::insertRecordArray<true, true>(layers, offset, count, value, storage,
        copyLegacyAeLayer, destroyLegacyAeLayer, assignAeLayer);
}

LegacyRecordVector<LegacyAeLayer>& assignLegacyAeLayers(LegacyRecordVector<LegacyAeLayer>& target,
        const LegacyRecordVector<LegacyAeLayer>& source, const LegacyAeFontStorage& storage) {
    return assignAeRecords<true>(target, source, storage, copyLegacyAeLayer, destroyLegacyAeLayer, assignAeLayer);
}

void copyLegacyAeComposition(LegacyAeComposition& target, const LegacyAeComposition& source, const LegacyAeFontStorage& storage) {
    target.name = copyLegacyNarrowString(source.name, storage.empty, storage.allocate);
    copyAeCompositionProperties(target, source);
    try {
        target.layers = copyAeRecords<true>(source.layers, storage, copyLegacyAeLayer, destroyLegacyAeLayer);
    } catch (...) {
        releaseAeName(target.name, storage);
        throw;
    }
}

void destroyLegacyAeComposition(LegacyAeComposition& composition, const LegacyAeFontStorage& storage) noexcept {
    detail::destroyRecordArray(composition.layers, storage, destroyLegacyAeLayer);
    releaseAeName(composition.name, storage);
}

void fillLegacyAeCompositions(LegacyAeComposition* target, std::size_t count, const LegacyAeComposition& value,
        const LegacyAeFontStorage& storage) {
    detail::fillRecordRange<true>(target, count, value, storage, copyLegacyAeComposition, destroyLegacyAeComposition);
}

LegacyAeComposition* copyLegacyAeCompositions(const LegacyAeComposition* first, const LegacyAeComposition* last,
        LegacyAeComposition* target, const LegacyAeFontStorage& storage) {
    return detail::copyRecordRange<true>(first, last, target, storage, copyLegacyAeComposition, destroyLegacyAeComposition);
}

void insertLegacyAeCompositions(LegacyRecordVector<LegacyAeComposition>& compositions, std::size_t offset,
        std::size_t count, const LegacyAeComposition& value, const LegacyAeFontStorage& storage) {
    detail::insertRecordArray<true, true>(compositions, offset, count, value, storage,
        copyLegacyAeComposition, destroyLegacyAeComposition, assignAeComposition);
}

void destroyLegacyAeCompositions(LegacyRecordVector<LegacyAeComposition>& compositions, const LegacyAeFontStorage& storage) noexcept {
    detail::destroyRecordArray(compositions, storage, destroyLegacyAeComposition);
}

void insertLegacyAeReference(LegacyRecordVector<LegacyAeReferenceTarget*>& records, std::size_t offset,
        LegacyAeReferenceTarget* const& value, const LegacyRecordStorage& storage) {
    using Slot = LegacyAeReferenceTarget*;
    const auto used = records.first ? static_cast<std::size_t>(records.last - records.first) : 0;
    auto* const object = value;
    if (records.last != records.capacity) {
        auto** position = records.first + offset;
        if (offset != used) std::memmove(position + 1, position, (used - offset) * sizeof(Slot));
        *position = object;
        if (object) ++object->references;
        ++records.last;
        return;
    }
    constexpr std::size_t limit = std::numeric_limits<std::uint32_t>::max() / 4;
    const auto capacity = used ? std::min(used * 2, limit) : 1;
    if (used == limit) throw std::length_error("vector::_M_insert_aux");
    auto** replacement = static_cast<Slot*>(storage.allocate(capacity * sizeof(Slot)));
    if (!replacement) throw std::bad_alloc();
    replacement[offset] = object;
    if (object) ++object->references;
    if (offset) std::memcpy(replacement, records.first, offset * sizeof(Slot));
    if (offset != used) std::memcpy(replacement + offset + 1, records.first + offset, (used - offset) * sizeof(Slot));
    if (records.first) {
        // Slot ownership transfers to the new buffer without dropping any live references.
        std::fill(records.first, records.last, nullptr);
        storage.releaseStorage(records.first);
    }
    records = {replacement, replacement + used + 1, replacement + capacity};
}

void destroyLegacyAeReferences(LegacyRecordVector<LegacyAeReferenceTarget*>& records, const LegacyRecordStorage& storage,
        void (*destroy)(LegacyAeReferenceTarget*) noexcept) noexcept {
    for (auto** slot = records.first; slot != records.last; ++slot) releaseEngineReference(*slot, destroy);
    if (records.first) storage.releaseStorage(records.first);
}

bool compareLegacyAeFrameTime(const LegacyAeFrameTime& first, const LegacyAeFrameTime& second) noexcept {
    return first.time < second.time;
}

void destroyLegacyAeData(LegacyAeDataHeader& data, std::uintptr_t baseDispatch, void (*deleteOuter)(void*) noexcept) noexcept {
    data.dispatch = baseDispatch;
    if (deleteOuter) deleteOuter(&data);
}

void destroyLegacyAeRuntimeFont(LegacyAeRuntimeFont& font, std::uintptr_t fontDispatch, std::uintptr_t baseDispatch,
        const LegacyAeFontStorage& storage, bool deleting) noexcept {
    font.header.dispatch = fontDispatch;
    releaseAeName(font.name, storage);
    destroyLegacyAeData(font.header, baseDispatch, deleting ? storage.releaseStorage : nullptr);
}

void initializeLegacyAeRuntimeComposition(LegacyAeRuntimeComposition& composition, std::uintptr_t dispatch,
        const char* emptyName) noexcept {
    composition.object = {dispatch, 0};
    composition.name = emptyName;
    composition.fps = 30;
    composition.width = 0;
    composition.height = 0;
    composition.id = -1;
    composition.loopStartBits = 0xbf800000u;
    composition.centered = 0;
    composition.layers = {};
}

void destroyLegacyAeRuntimeComposition(LegacyAeRuntimeComposition& composition, std::uintptr_t compositionDispatch,
        std::uintptr_t baseDispatch, const LegacyAeFontStorage& storage,
        void (*destroyLayer)(LegacyAeReferenceTarget*) noexcept, bool deleting) noexcept {
    composition.object.dispatch = compositionDispatch;
    const LegacyRecordStorage buffer{storage.allocate, storage.releaseStorage};
    destroyLegacyAeReferences(composition.layers, buffer, destroyLayer);
    releaseAeName(composition.name, storage);
    composition.object.dispatch = baseDispatch;
    if (deleting) storage.releaseStorage(&composition);
}

namespace {

constexpr std::uint32_t aeRed = 0, aeBlack = 1;

LegacyAeTrackNode& aeTrackNode(LegacyAeTrackLinks& links) noexcept {
    return reinterpret_cast<LegacyAeTrackNode&>(links);
}

LegacyAeTrackLinks* nextAeTrack(LegacyAeTrackLinks* node, const LegacyAeTrackLinks* header) noexcept {
    if (node->children[1]) return detail::extremeTreeNode(node->children[1], 0);
    auto* parent = node->parent;
    while (parent != header && node == parent->children[1]) {
        node = parent;
        parent = parent->parent;
    }
    return parent;
}

}

void initializeLegacyAeTrackTree(LegacyAeTrackTree& tree) noexcept {
    tree.header = {aeRed, nullptr, {&tree.header, &tree.header}};
    tree.size = 0;
}

LegacyRecordVector<void*>& accessLegacyAeTrack(LegacyAeTrackTree& tree, std::int32_t key, const LegacyRecordStorage& storage) {
    auto* parent = &tree.header;
    auto* node = tree.header.parent;
    unsigned side = 0;
    while (node) {
        auto& entry = aeTrackNode(*node);
        if (entry.key == key) return entry.frames;
        parent = node;
        side = key > entry.key;
        node = node->children[side];
    }
    auto* entry = static_cast<LegacyAeTrackNode*>(storage.allocate(sizeof(LegacyAeTrackNode)));
    if (!entry) throw std::bad_alloc();
    new (entry) LegacyAeTrackNode{{aeRed, parent, {nullptr, nullptr}}, key, {}};
    node = &entry->links;
    if (parent == &tree.header) {
        tree.header.parent = node;
        tree.header.children[0] = tree.header.children[1] = node;
    } else {
        parent->children[side] = node;
        auto*& extreme = tree.header.children[side];
        if (extreme == parent) extreme = node;
    }
    detail::balanceTreeInsertion<&LegacyAeTrackLinks::color, aeRed, aeBlack>(tree.header.parent, &tree.header, node);
    ++tree.size;
    return entry->frames;
}

void destroyLegacyAeTrackSubtree(LegacyAeTrackLinks* root, const LegacyRecordStorage& storage) noexcept {
    detail::eraseResourceSubtree(root, [&](LegacyAeTrackLinks* links) noexcept {
        auto& node = aeTrackNode(*links);
        if (node.frames.first) storage.releaseStorage(node.frames.first);
        storage.releaseStorage(&node);
    });
}

void initializeLegacyAeRuntimeLayer(LegacyAeRuntimeLayer& layer, std::uintptr_t dispatch, const LegacyAeFontStorage& storage) {
    layer.object = {dispatch, 0};
    layer.name = storage.empty.characters();
    layer.parentIndex = -1;
    layer.source = storage.empty.characters();
    initializeLegacyAeTrackTree(layer.tracks);
    const LegacyRecordStorage nodes{storage.allocate, storage.releaseStorage};
    try {
        for (const auto key : {0, 1, 2, 3, 4, 5, 7, 6, 8}) accessLegacyAeTrack(layer.tracks, key, nodes);
    } catch (...) {
        destroyLegacyAeTrackSubtree(layer.tracks.header.parent, nodes);
        throw;
    }
}

void destroyLegacyAeRuntimeLayer(LegacyAeRuntimeLayer& layer, std::uintptr_t layerDispatch, std::uintptr_t baseDispatch,
        const LegacyAeFontStorage& storage, bool deleting) noexcept {
    layer.object.dispatch = layerDispatch;
    const auto* header = &layer.tracks.header;
    for (auto* node = header->children[0]; node != header; node = nextAeTrack(node, header)) {
        const auto& frames = aeTrackNode(*node).frames;
        for (auto** frame = frames.first; frame != frames.last; ++frame) storage.releaseStorage(*frame);
    }
    const LegacyRecordStorage nodes{storage.allocate, storage.releaseStorage};
    destroyLegacyAeTrackSubtree(header->parent, nodes);
    releaseAeName(layer.source, storage);
    releaseAeName(layer.name, storage);
    layer.object.dispatch = baseDispatch;
    if (deleting) storage.releaseStorage(&layer);
}

void destroyLegacyAeResource(LegacyAeResource& resource, std::uintptr_t dispatch, std::uintptr_t resourceTemplateDispatch,
        const LegacyAeFontStorage& storage, void (*destroyComposition)(LegacyAeReferenceTarget*) noexcept,
        void (*destroyBase)(LegacyAeResource*) noexcept, bool deleting) noexcept {
    resource.object.dispatch = dispatch;
    for (auto** image = resource.images.first; image != resource.images.last; ++image) releaseAeName(*image, storage);
    if (resource.images.first) storage.releaseStorage(resource.images.first);
    const LegacyRecordStorage buffer{storage.allocate, storage.releaseStorage};
    destroyLegacyAeReferences(resource.compositions, buffer, destroyComposition);
    resource.object.dispatch = resourceTemplateDispatch;
    destroyBase(&resource);
    if (deleting) storage.releaseStorage(&resource);
}

void insertLegacyAeRects(LegacyRecordVector<LegacyAeRect>& rectangles, std::size_t offset,
        std::size_t count, const LegacyAeRect& value, const LegacyRecordStorage& storage) {
    detail::insertTrivialRecords(rectangles, offset, count, value, storage,
        [](LegacyAeRect* target, std::size_t length, const LegacyAeRect& saved) {
            // Only the interpolation byte and four values are written into existing storage.
            for (auto* end = target + length; target != end; ++target) {
                target->interpolation = saved.interpolation;
                target->bits = saved.bits;
            }
        });
}

AeTransformKey decodeAeKey(float time, const std::uint32_t* words, unsigned components) noexcept {
    AeTransformKey decoded{time, static_cast<unsigned>((words[0] & 0xff) == 0)};
    std::memcpy(decoded.value.data(), words + 1, components * sizeof(*words));
    return decoded;
}

void decodeAeFontKey(AeFontKey& font, const std::array<std::uint32_t, 3>& words) noexcept {
    font.interpolate = (words[0] & 0xff) == 0;
    font.pixels = static_cast<std::int8_t>(words[0] >> 8);
    font.alignment = static_cast<std::int32_t>(words[1]);
    for (unsigned i = 0; i < font.rgb.size(); ++i)
        font.rgb[i] = static_cast<std::uint8_t>(words[2] >> (i * 8));
}

GfxMatrix multiplyAeMatrices(const GfxMatrix& left, const GfxMatrix& right) noexcept {
    GfxMatrix result;
    for (unsigned row = 0; row < 16; row += 4) {
        for (unsigned column = 0; column < 4; ++column) {
            result[row + column] = (left[row + 1] * right[4 + column] + left[row] * right[column]) +
                (left[row + 3] * right[12 + column] + left[row + 2] * right[8 + column]);
        }
    }
    return result;
}

GfxMatrix& multiplyGfxMatrixInPlace(GfxMatrix& left, const GfxMatrix& right) noexcept {
    left = multiplyAeMatrices(left, right);
    return left;
}

void applyAeFrameTile(const AeLayer& layer, float time, AeCrop& crop, Vec2* anchor, const AeLayerMetrics* sprite) {
    if (!sprite) return;
    const auto [width, height] = sampleAeTrack<2>(layer, AeTrack::TileSize, time);
    if (width == 0.0f || height == 0.0f) return;
    const int frame = aeTruncate(sampleAeTrack<1>(layer, AeTrack::TileIndex, time)[0]);
    const int columns = aeTruncate(sprite->atlasWidth / width);
    if (columns == 0 || (columns == -1 && frame == std::numeric_limits<int>::min())) return;
    crop = {static_cast<float>(frame % columns) * width, static_cast<float>(frame / columns) * height, width, height};
    if (anchor) {
        anchor->x += crop.x;
        anchor->y += crop.y;
    }
}

AeCrop tweenAeLayer(const AeDrawLayer& layer, float time, GfxMatrix& matrix) {
    if (!layer.data) return {};
    const auto& data = *layer.data;
    const auto [x, y] = sampleAeTrack<2>(data, AeTrack::Position, time);
    const auto [scaleX, scaleY] = sampleAeTrack<2>(data, AeTrack::Scale, time);
    const auto [anchorX, anchorY] = sampleAeTrack<2>(data, AeTrack::Anchor, time);
    const float rotation = sampleAeTrack<1>(data, AeTrack::Rotation, time)[0];
    const auto [cropX, cropY, cropWidth, cropHeight] = sampleAeTrack<4>(data, AeTrack::Crop, time);
    AeCrop crop{cropX, cropY, cropWidth, cropHeight};
    Vec2 anchor{anchorX, anchorY};
    if (data.kind() == 1) applyAeFrameTile(data, time, crop, &anchor, layer.metrics);
    if (layer.parentLayer) tweenAeLayer(*layer.parentLayer, time, matrix);
    if (layer.enclosingLayer && layer.enclosingClock)
        tweenAeLayer(*layer.enclosingLayer, *layer.enclosingClock, matrix);
    if (data.kind() == 3 && layer.metrics) {
        if (layer.textAlignment & 0x20) anchor.x += static_cast<float>(layer.metrics->textWidth);
        else if (layer.textAlignment & 0x10) anchor.x += static_cast<float>(layer.metrics->textWidth / 2);
        if (layer.textAlignment & 4) anchor.y += static_cast<float>(layer.metrics->fontPixels);
        else if (layer.textAlignment & 2) anchor.y += static_cast<float>(layer.metrics->fontPixels / 2);
    }
    translateAeMatrix(matrix, x, y);
    const float sx = scaleX * 0.01f, sy = scaleY * 0.01f;
    for (unsigned row = 0; row < 16; row += 4) {
        matrix[row] *= sx;
        matrix[row + 1] *= sy;
    }
    if (rotation != 0.0f) {
        const float radians = rotation * 0.017453292f;
        const float sine = std::sin(radians), cosine = std::cos(radians);
        for (unsigned row = 0; row < 16; row += 4) {
            const float mx = matrix[row], my = matrix[row + 1];
            matrix[row] = my * sine + mx * cosine;
            matrix[row + 1] = my * cosine + mx * -sine;
        }
    }
    translateAeMatrix(matrix, crop.x - anchor.x, crop.y - anchor.y);
    return crop;
}

void prepareAeComposition(const AeDrawComposition& composition, float opacity, const AeDrawState& state) {
    const float time = composition.time;
    const float nestedOpacityScale = opacity * 0.01f;
    const float surfaceAlphaScale = opacity * 2.55f;
    auto base = state.matrix;
    if (!composition.nested) {
        Vec2 position = state.position;
        if (composition.data.centered) {
            // The original uses an arithmetic shift, including for negative dimensions.
            const auto half = [](int size) { return static_cast<float>(size / 2 - (size % 2 < 0)); };
            position.x -= half(composition.data.width);
            position.y -= half(composition.data.height);
        }
        const GfxMatrix translation{1, 0, 0, position.x, 0, 1, 0, position.y, 0, 0, 1, 0, 0, 0, 0, 1};
        base = multiplyAeMatrices(translation, state.matrix);
    }
    for (auto it = composition.layers.rbegin(); it != composition.layers.rend(); ++it) {
        const auto& layer = *it;
        if (!layer.data) continue;
        const auto& data = *layer.data;
        auto* surface = layer.surface;
        const bool hidden = time < data.start || (composition.nested && data.end <= time) || opacity == 0.0f;
        if (surface) {
            const bool visible = !hidden && state.visible;
            if (surface->visible() != visible) surface->setVisible(visible);
            if (hidden) continue;
        }
        const unsigned kind = data.kind();
        if (kind == 2 && layer.composition) {
            const float childOpacity = data.start <= time && time < data.end
                ? sampleAeTrack<1>(data, AeTrack::Opacity, time)[0] * nestedOpacityScale : 0.0f;
            prepareAeComposition(*layer.composition, childOpacity, state);
        } else if (surface && (kind == 1 || kind == 3)) {
            auto matrix = base;
            const AeCrop crop = tweenAeLayer(layer, time, matrix);
            const float alpha = sampleAeTrack<1>(data, AeTrack::Opacity, time)[0] * surfaceAlphaScale;
            surface->setTransform(matrix);
            auto color = kind == 3 ? surface->color() : QuadColor{255, 255, 255, 255};
            color[3] = static_cast<std::uint8_t>(aeTruncate(alpha));
            surface->setColor(color);
            if (kind == 1) {
                surface->setMask(aeTruncate(crop.x), aeTruncate(crop.y), aeTruncate(crop.width), aeTruncate(crop.height));
                surface->setBlendMode(data.blendMode());
            }
        }
    }
}

void setAeCompositionPriority(const AeDrawComposition& composition, std::uint32_t priority, bool visible) {
    for (const auto& layer : composition.layers) {
        if (!layer.data || !layer.surface) continue;
        const unsigned kind = layer.data->kind();
        if (kind != 1 && kind != 3) continue;
        layer.surface->setPriority(static_cast<float>(priority));
        layer.surface->setVisible(visible);
        ++priority;
    }
}

void setAeAnimationPriority(AeDrawSurface& animation, const AeDrawComposition* composition,
        std::uint32_t priority, const AeDrawState& state) {
    animation.setPriority(static_cast<float>(priority));
    if (!composition) return;
    setAeCompositionPriority(*composition, priority, state.visible);
    prepareAeComposition(*composition, 1.0f, state);
}

void findAeLayers(const AeDrawComposition& composition, std::string_view name, int& count,
        const AeDrawLayer** matches) noexcept {
    const int capacity = std::exchange(count, 0);
    if (capacity <= 0) return;
    for (const auto& layer : composition.layers) {
        if (!layer.data || layer.data->name != name) continue;
        matches[count++] = &layer;
        if (count == capacity) break;
    }
}

void setAeCompositionText(const AeDrawComposition& composition, std::string_view name, const AeTextRequest& request) {
    std::array<const AeDrawLayer*, 16> matches;
    int count = static_cast<int>(matches.size());
    findAeLayers(composition, name, count, matches.data());
    for (int i = 0; i < count; ++i) {
        const auto& layer = *matches[i];
        if (layer.composition) setAeCompositionText(*layer.composition, name, request);
        else if (layer.text) layer.text->replace(request);
    }
}

void setAeAnimationText(const AeDrawComposition* composition, float priority, std::string_view name,
        const AeTextRequest& request, const std::function<void(std::uint32_t)>& resetPriority) {
    if (!composition) return;
    setAeCompositionText(*composition, name, request);
    resetPriority(aePriority(priority));
}

void AeTextLayer::replace(const AeTextRequest& request) {
    auto font = request.font;
    int alignment = request.alignment;
    if (surface) {
        if (!font) font = surface->font();
        if (alignment < 0) alignment = static_cast<int>(draw.textAlignment);
    }
    auto replacement = create(request.text, font);
    if (!replacement) return;
    surface = std::move(replacement);
    draw.surface = surface.get();
    draw.metrics = &surface->metrics();
    draw.textAlignment = static_cast<unsigned>(alignment);
    surface->setColor({request.rgb[0], request.rgb[1], request.rgb[2], surface->color()[3]});
}

std::u32string widenAeLayerName(std::string_view name) {
    // The original inserts a narrow C string into a wide stream, widening one byte at a time.
    std::u32string result;
    result.reserve(name.size());
    for (const unsigned char byte : name) {
        if (byte == 0) break;
        result.push_back(byte < 0x80 ? static_cast<char32_t>(byte) : char32_t{0xffffffffu});
    }
    return result;
}

void initializeAeLayerText(const AeLayer& data, AeTextLayer& text, const AeTextAssets& assets) {
    if (!assets.loadFont) return;
    const AeFrame* first = nullptr;
    for (const auto& frame : data.frames) {
        if (!frame.fonts.empty() && (!first || frame.time < first->time)) first = &frame;
    }
    if (!first || first->fonts.front().font.empty()) return;
    const auto& key = first->fonts.front();
    auto font = assets.loadFont("font/" + key.font + ".ttf", static_cast<unsigned>(key.pixels));
    const auto initial = widenAeLayerName(data.name);
    text.replace({initial, std::move(font), key.rgb, key.alignment ? key.alignment : 0x14});
}

AeImage::AeImage(std::string assetName, std::int16_t imageId, std::int16_t imageWidth, std::int16_t imageHeight,
        std::uint16_t imageFlags)
    : name(std::move(assetName)), id(imageId), width(imageWidth), height(imageHeight), flags(imageFlags) {
    for (const std::string_view extension : {".png", ".wav"}) {
        if (const auto found = name.find(extension); found != std::string::npos) name.erase(found, extension.size());
    }
}

bool readAeAsset(std::string_view bytes, AeAsset& asset) {
    MenuBinaryReader reader(bytes);
    AeAsset parsed;
    if (!readAeList(reader, parsed.images, 12)) return false;
    for (auto& image : parsed.images) {
        std::array<std::uint32_t, 2> words{};
        std::string name;
        if (!reader.readPaddedString(name) || !reader.readWords(words.data(), words.size())) return false;
        image = AeImage(std::move(name), static_cast<std::int16_t>(words[0]),
            static_cast<std::int16_t>(words[0] >> 16), static_cast<std::int16_t>(words[1]),
            static_cast<std::uint16_t>(words[1] >> 16));
    }
    if (!reader.alignToWord() || !readAeList(reader, parsed.compositions, 20)) return false;
    for (std::size_t i = 0; i < parsed.compositions.size(); ++i) {
        auto& composition = parsed.compositions[i];
        std::array<std::uint32_t, 3> words{};
        if (!reader.readPaddedString(composition.name) || !reader.readWords(words.data(), words.size()) ||
            !readAeList(reader, composition.layers, 28)) return false;
        composition.id = static_cast<int>(i);
        composition.decodeMetadata(words);
        for (auto& layer : composition.layers)
            if (!readAeLayer(reader, layer)) return false;
        composition.updateDuration();
    }
    if (!reader.alignToWord()) return false;
    asset = std::move(parsed);
    return true;
}

AeAssetStore::AeAssetStore(TextureStore::ReadAsset read, std::shared_ptr<ResourceIndex> index, bool useBuiltInArtwork)
    : read_(std::move(read)), index_(index ? std::move(index) : std::make_shared<ResourceIndex>()),
      useBuiltInArtwork_(useBuiltInArtwork) {}

std::shared_ptr<const AeAsset> AeAssetStore::acquire(std::string_view path) {
    struct StoredAsset : AeAsset, std::enable_shared_from_this<StoredAsset> {
        std::string name;
        ResourceRegistration registration;
    };
    if (auto* asset = static_cast<StoredAsset*>(index_->find({path}, ResourceType::AeAnimation)))
        return asset->shared_from_this();
    if (!read_) return {};
    auto asset = std::make_shared<StoredAsset>();
    asset->name = path;
    const ResourceKey key(asset->name);
    asset->registration.attach(index_, key, asset.get(), ResourceType::AeAnimation);
    if (!readAeAsset(read_(path), *asset)) return {};
    if (useBuiltInArtwork_ && !bindBuiltInAeArtwork(path, *asset))
        throw std::runtime_error("Built-in animation artwork does not match " + std::string(path));
    return asset;
}

int AeLayer::parentIndex() const noexcept {
    const auto value = std::strtoll(source.c_str(), nullptr, 10);
    return static_cast<int>(std::clamp(value, -0x80000000LL, 0x7fffffffLL));
}

std::string_view AeLayer::sourceName() const noexcept {
    std::string_view text(source);
    const auto first = text.find(':');
    text.remove_prefix(first == text.npos ? text.size() : first + 1);
    return text.substr(0, text.find(':'));
}

void AeComposition::decodeMetadata(const std::array<std::uint32_t, 3>& words) noexcept {
    width = static_cast<std::int16_t>(words[0]);
    height = static_cast<std::int16_t>(words[0] >> 16);
    loopStart = aeFloat(words[1]);
    centered = (words[2] & 0xff) != 0;
}

void AeComposition::updateDuration() noexcept {
    duration = 0.0f;
    for (const auto& layer : layers)
        if (duration < layer.end) duration = layer.end;
}

void linkAeParents(std::vector<AeDrawLayer>& layers) {
    for (auto& layer : layers) {
        if (!layer.data || layer.parentLayer) continue;
        const auto parent = layer.data->parentIndex();
        if (parent < 0 || static_cast<std::size_t>(parent) >= layers.size() || !layers[parent].data) continue;
        const auto* ancestor = &layers[parent];
        while (ancestor && ancestor != &layer) ancestor = ancestor->parentLayer;
        if (!ancestor) layer.parentLayer = &layers[parent];
    }
}

AeCompositionPlayback::AeCompositionPlayback(const AeComposition& composition, bool nested, Prepare prepare)
    : composition_(composition), prepare_(std::move(prepare)), nested_(nested) {}

void AeCompositionPlayback::setTime(float time) noexcept { time_ = time; }

void AeCompositionPlayback::tick(float elapsed, float opacity) {
    const float duration = composition_.duration;
    bool wrapChildren = false;
    if (composition_.loopStart < 0.0f) {
        float step = elapsed;
        float next = elapsed + time_;
        if (!(next < duration)) {
            step = duration - time_;
            next = time_ + step;
        }
        time_ = next;
        if (time_ == duration && step == 0.0f) {
            playing_ = false;
            if (prepare_) prepare_(opacity);
            return;
        }
    } else {
        time_ += elapsed;
        if (duration > 0.0f && time_ != 0.0f) {
            while (duration + duration <= time_) {
                const auto next = time_ - duration;
                if (next == time_) break;
                time_ = next;
                if (time_ == 0.0f) break;
            }
        }
        if (!(time_ < duration)) {
            time_ = duration == 0.0f ? 0.0f : (time_ + composition_.loopStart) - duration;
            wrapChildren = true;
        }
    }
    if (wrapChildren) {
        for (auto& child : children)
            if (child.playback) child.playback->setTime(time_ - child.startTime);
    }
    for (auto& child : children) {
        if (child.playback) child.playback->tick(elapsed,
            child.opacity ? layerOpacity(*child.opacity, time_, opacity) : 0.0f);
    }
    if (!nested_ && prepare_) prepare_(opacity);
}

void AeAnimationPlayback::setTime(float time) const { if (active) active->setTime(time); }

void AeAnimationPlayback::setAnimation(int index, int count, std::uint8_t alpha, float priority, const Bind& bind,
        const RefreshPriority& refreshPriority) {
    requested = index;
    if (index < 0 || index >= count) return;
    active = bind(index);
    tick(0.0f, alpha, {});
    refreshPriority(aePriority(priority));
}

void AeAnimationPlayback::setAnimation(std::string_view name, const AeAsset& asset, const Select& select) const {
    const auto match = findAeComposition(asset, name);
    if (match != asset.compositions.end()) select(static_cast<int>(match - asset.compositions.begin()));
}

void AeAnimationPlayback::setHFlip(bool flipped, const Select& select) {
    flipHorizontal = flipped;
    select(requested);
}

void AeAnimationPlayback::setVFlip(bool flipped, const Select& select) {
    flipVertical = flipped;
    select(requested);
}

void AeAnimationPlayback::queueAnimation(int index, int count) {
    if (index < count) queued.push_back(index);
}

void AeAnimationPlayback::queueAnimation(std::string_view name, const AeAsset& asset) {
    const auto& compositions = asset.compositions;
    const auto match = findAeComposition(asset, name);
    if (match != compositions.end())
        queueAnimation(static_cast<int>(match - compositions.begin()), static_cast<int>(compositions.size()));
}

void AeAnimationPlayback::tick(float elapsed, std::uint8_t alpha, const Select& select) {
    if (active) active->tick(elapsed * speed, static_cast<float>(alpha) * 0.003921569f);
    if (select && !playing() && !queued.empty()) {
        select(queued.front());
        queued.pop_front();
    }
}

int AeAnimationPlayback::width() const noexcept { return active ? active->composition().width : 0; }
int AeAnimationPlayback::height() const noexcept { return active ? active->composition().height : 0; }
int AeAnimationPlayback::animationId() const noexcept { return active ? active->composition().id : -1; }
float AeAnimationPlayback::duration() const noexcept { return active ? active->composition().duration : 0.0f; }
bool AeAnimationPlayback::centered() const noexcept { return active && active->composition().centered; }
bool AeAnimationPlayback::playing() const noexcept { return active && active->playing(); }

void sendStartAeAnimation(MessageReceiver& receiver, std::string_view target) {
    AeAnimationStart message(target);
    receiver.send(message, startAeAnimationMessage);
}

void MenuAePlayback::start(AeAnimationPlayback& animation, const std::function<void(bool)>& show) {
    show(true);
    animation.setTime(0.0f);
    animation.speed = 1.0f;
    started = true;
}

void MenuAePlayback::tick(const AeAnimationPlayback& animation, MessageReceiver& receiver) {
    if (!started || animation.playing()) return;
    MenuTimerFinished message(name);
    receiver.send(message, menuTimerFinishedMessage);
    started = false;
}

class AeSpriteAnimation::State {
    class Sprite final : public AeDrawSurface {
    public:
        Sprite(GfxScene& scene, TextureStore& textures, std::string_view texture, bool horizontal, bool vertical)
            : sprite_(scene, textures, texture), metrics{sprite_.originalSize().x} {
            sprite_.setFlip(horizontal, vertical);
        }
        bool visible() const noexcept override { return sprite_.local().visible; }
        QuadColor color() const noexcept override { return sprite_.local().color; }
        void setVisible(bool value) override { sprite_.setVisible(value); }
        void setPriority(float value) override { sprite_.setDepth(value); }
        void setTransform(const GfxMatrix& matrix) override { sprite_.setTransform(matrix); }
        void setColor(QuadColor value) override { sprite_.GfxNode::setColor(value); }
        void setMask(int x, int y, int width, int height) override { sprite_.setMask(x, y, width, height); }
        void setBlendMode(unsigned mode) override { sprite_.setBlendMode(mode); }

    private:
        GfxSpriteSurface sprite_;

    public:
        const AeLayerMetrics metrics;
    };

    struct Composition {
        using OwnedLayer = std::variant<std::unique_ptr<Sprite>, std::unique_ptr<Composition>,
            std::unique_ptr<AeTextLayer>>;

        AeDrawComposition draw;
        AeCompositionPlayback clock;
        std::vector<OwnedLayer> owned;
        std::vector<Composition*> children;

        Composition(const AeComposition& data, bool nested, AeCompositionPlayback::Prepare prepare)
            : draw{data, std::vector<AeDrawLayer>(data.layers.size()), 0.0f, nested},
              clock(data, nested, std::move(prepare)) {
            owned.reserve(data.layers.size());
        }

        ~Composition() {
            // The original releases the mixed layer list from front to back.
            for (auto& layer : owned) std::visit([](auto& item) { item.reset(); }, layer);
        }

        void updateDrawTime() noexcept {
            draw.time = clock.time();
            for (auto& child : children) child->updateDrawTime();
        }
    };

    struct MenuRegistration {
        MessageReceiver::Subscription start;
        MessageReceiver local;
        MessageReceiver::Subscription finish;

        MenuRegistration(State& animation, MessageReceiverRegistry& registry, MessageReceiver& menu)
            : start(menu, startAeAnimationMessage, &animation, [](void* owner, const ReceivedMessage&) {
                  static_cast<State*>(owner)->start({});
              }),
              local(registry),
              finish(local, menuTimerFinishedMessage, &menu, [](void* owner, const ReceivedMessage& value) {
                  MenuTimerFinished message(static_cast<const MenuTimerFinished&>(value).sender);
                  static_cast<MessageReceiver*>(owner)->send(message, menuTimerFinishedMessage);
              }) {}
    };

public:
    State(GfxScene& scene, TextureStore& textures, std::shared_ptr<const AeAsset> asset, std::string name, Vec2 position,
            std::uint32_t priority, AeTextAssets textAssets, MessageReceiver* menuEvents)
        : scene_(scene), textures_(textures), asset_(std::move(asset)), menu_{std::move(name)},
          textAssets_(std::move(textAssets)) {
        drawState_.position = position;
        if (menuEvents) {
            frameUpdate_.emplace(scene_.messages(), gfxFrameUpdateMessage, this,
                [](void* owner, const ReceivedMessage& value) {
                    static_cast<State*>(owner)->tickAnimation(static_cast<const GfxFrameUpdate&>(value).elapsed);
                });
        }
        setAnimation(0);
        if (menuEvents) {
            animation_.setTime(0.0f);
            animation_.speed = 0.0f;
        }
        if (root_) refreshPriority(priority);
        if (menuEvents) registration_.emplace(*this, scene_.messageRegistry(), *menuEvents);
    }

    ~State() {
        frameUpdate_.reset();
        animation_.queued.clear();
    }

    void start(std::string_view target) {
        if (!target.empty() && target != menu_.name) return;
        menu_.start(animation_, [this](bool visible) { drawState_.visible = visible; });
    }
    void startAt(Vec2 position) {
        drawState_.position = position;
        start({});
    }
    bool advance(float elapsed) {
        if (menu_.started) tickAnimation(elapsed);
        return playing();
    }
    void tickAnimation(float elapsed) {
        animation_.tick(elapsed, 255, [this](int index) { setAnimation(index); });
    }
    void setAnimation(int index) {
        animation_.setAnimation(index, static_cast<int>(asset_->compositions.size()), 255, priority_,
            [this](int selected) {
                std::vector<bool> ancestors(asset_->compositions.size());
                root_ = bind(static_cast<std::size_t>(selected), nullptr, nullptr, ancestors);
                return &root_->clock;
            },
            [this](std::uint32_t depth) { refreshPriority(depth); });
    }
    void setAnimation(std::string_view name) {
        animation_.setAnimation(name, *asset_, [this](int index) { setAnimation(index); });
    }
    void queueAnimation(int index) { animation_.queueAnimation(index, static_cast<int>(asset_->compositions.size())); }
    void queueAnimation(std::string_view name) { animation_.queueAnimation(name, *asset_); }
    void setHFlip(bool flipped) { animation_.setHFlip(flipped, [this](int index) { setAnimation(index); }); }
    void setVFlip(bool flipped) { animation_.setVFlip(flipped, [this](int index) { setAnimation(index); }); }
    void setText(std::string_view name, const AeTextRequest& request) {
        setAeAnimationText(root_ ? &root_->draw : nullptr, priority_, name, request,
            [this](std::uint32_t depth) { refreshPriority(depth); });
    }
    void dispatchCompletion() {
        if (registration_) menu_.tick(animation_, registration_->local);
    }
    bool playing() const noexcept { return menu_.started && animation_.playing(); }
    float time() const noexcept { return root_ ? root_->clock.time() : 0.0f; }

private:
    void refreshPriority(std::uint32_t depth) {
        priority_ = static_cast<float>(depth);
        setAeCompositionPriority(root_->draw, depth, drawState_.visible);
        root_->updateDrawTime();
        prepareAeComposition(root_->draw, 1.0f, drawState_);
    }

    std::unique_ptr<Composition> bind(std::size_t index, const AeDrawLayer* enclosing, const float* enclosingClock,
            std::vector<bool>& ancestors) {
        ancestors[index] = true;
        auto comp = std::make_unique<Composition>(asset_->compositions[index], enclosing != nullptr,
            enclosing ? AeCompositionPlayback::Prepare{} : [this](float opacity) {
                root_->updateDrawTime();
                prepareAeComposition(root_->draw, opacity, drawState_);
            });
        const auto& definitions = comp->draw.data.layers;
        auto& layers = comp->draw.layers;
        for (std::size_t i = 0; i < layers.size(); ++i) {
            const auto& data = definitions[i];
            const unsigned kind = data.kind();
            if (kind < 1 || kind > 3) continue;
            auto& layer = layers[i];
            layer.data = &data;
            layer.enclosingLayer = enclosing;
            layer.enclosingClock = enclosingClock;
            const int resource = data.resourceIndex();
            if (kind == 1 && resource >= 0 && std::size_t(resource) < asset_->images.size()) {
                auto sprite = std::make_unique<Sprite>(scene_, textures_, asset_->images[resource].name,
                    animation_.flipHorizontal, animation_.flipVertical);
                layer.metrics = &sprite->metrics;
                layer.surface = sprite.get();
                comp->owned.emplace_back(std::move(sprite));
            } else if (kind == 2 && resource >= 0 && std::size_t(resource) < asset_->compositions.size() &&
                       !ancestors[resource]) {
                auto child = bind(resource, &layer, &comp->draw.time, ancestors);
                child->draw.time = -data.start;
                child->clock.setTime(child->draw.time);
                layer.composition = &child->draw;
                comp->clock.children.push_back({&child->clock,
                    &data.tracks[static_cast<unsigned>(AeTrack::Opacity)], data.start});
                comp->children.push_back(child.get());
                comp->owned.emplace_back(std::move(child));
            } else if (kind == 3 && textAssets_.createText) {
                auto text = std::make_unique<AeTextLayer>(AeTextLayer{layer, textAssets_.createText, {}});
                layer.text = text.get();
                initializeAeLayerText(data, *text, textAssets_);
                comp->owned.emplace_back(std::move(text));
            }
        }
        linkAeParents(layers);
        ancestors[index] = false;
        return comp;
    }

    GfxScene& scene_;
    TextureStore& textures_;
    std::shared_ptr<const AeAsset> asset_;
    AeDrawState drawState_;
    AeAnimationPlayback animation_;
    MenuAePlayback menu_;
    AeTextAssets textAssets_;
    float priority_ = 0.0f;
    std::optional<MenuRegistration> registration_;
    std::unique_ptr<Composition> root_;
    std::optional<MessageReceiver::Subscription> frameUpdate_;
};

AeSpriteAnimation::AeSpriteAnimation(GfxScene& scene, TextureStore& textures, AeAsset asset, std::string name,
        Vec2 position, std::uint32_t priority, AeTextAssets textAssets, MessageReceiver* menuEvents)
    : AeSpriteAnimation(scene, textures, std::make_shared<const AeAsset>(std::move(asset)), std::move(name), position,
        priority, std::move(textAssets), menuEvents) {}

AeSpriteAnimation::AeSpriteAnimation(GfxScene& scene, TextureStore& textures, std::shared_ptr<const AeAsset> asset,
        std::string name, Vec2 position, std::uint32_t priority, AeTextAssets textAssets, MessageReceiver* menuEvents)
    : state_(std::make_unique<State>(scene, textures, asset ? std::move(asset) : std::make_shared<const AeAsset>(),
        std::move(name), position, priority, std::move(textAssets), menuEvents)) {}

AeSpriteAnimation::~AeSpriteAnimation() = default;
void AeSpriteAnimation::start(std::string_view target) { state_->start(target); }
void AeSpriteAnimation::startAt(Vec2 position) { state_->startAt(position); }
bool AeSpriteAnimation::advance(float elapsed) { return state_->advance(elapsed); }
void AeSpriteAnimation::setAnimation(int index) { state_->setAnimation(index); }
void AeSpriteAnimation::setAnimation(std::string_view name) { state_->setAnimation(name); }
void AeSpriteAnimation::queueAnimation(int index) { state_->queueAnimation(index); }
void AeSpriteAnimation::queueAnimation(std::string_view name) { state_->queueAnimation(name); }
void AeSpriteAnimation::setHFlip(bool flipped) { state_->setHFlip(flipped); }
void AeSpriteAnimation::setVFlip(bool flipped) { state_->setVFlip(flipped); }
void AeSpriteAnimation::setText(std::string_view name, const AeTextRequest& request) { state_->setText(name, request); }
void AeSpriteAnimation::dispatchCompletion() { state_->dispatchCompletion(); }
bool AeSpriteAnimation::playing() const noexcept { return state_->playing(); }
float AeSpriteAnimation::time() const noexcept { return state_->time(); }

}
