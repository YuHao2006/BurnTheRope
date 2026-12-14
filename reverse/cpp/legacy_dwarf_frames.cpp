#include "legacy_dwarf_frames.hpp"

#include "legacy_unwind.hpp"

#include <cstdlib>
#include <cstring>
#include <limits>
#include <new>
#include <utility>

namespace btr {
namespace {

std::uint32_t dwarfFrameWord(const void* record) noexcept {
    std::uint32_t word;
    std::memcpy(&word, record, sizeof(word));
    return word;
}

const std::uint8_t* dwarfFrameCie(const std::uint8_t* fde) noexcept {
    const auto* field = fde + 4;
    return field - dwarfFrameWord(field);
}

std::uint8_t dwarfFrameObjectEncoding(const LegacyDwarfFrameObject& object) noexcept {
    return static_cast<std::uint8_t>((object.flags & LegacyDwarfFrameObject::encodingMask) >> 3);
}

std::uintptr_t dwarfFrameAddressMask(std::uint8_t encoding) noexcept {
    const auto size = legacyDwarfFrameEncodingSize(encoding);
    return size < 4 ? (std::uintptr_t{1} << (size * 8)) - 1 : 0xffffffffu;
}

std::uintptr_t dwarfFrameInitialAddress(const std::uint8_t* frame, std::uint8_t encoding, std::uintptr_t base) noexcept {
    std::uintptr_t start;
    readLegacyDwarfEncodedPointerFromBase32(base, encoding, frame + 8, start);
    return start;
}

int compareDwarfAddresses(std::uintptr_t left, std::uintptr_t right) noexcept {
    return int(left > right) - int(left < right);
}

void legacyLinkDwarfFrames(LegacyDwarfFrameRegistry& registry, const void* frames,
        LegacyDwarfFrameObject& object, std::uintptr_t textBase, std::uintptr_t dataBase,
        std::uint32_t flags) {
    object.minimumPc = std::numeric_limits<std::uintptr_t>::max();
    object.textBase = textBase;
    object.dataBase = dataBase;
    object.frames = frames;
    object.flags = flags;
    const std::lock_guard<std::mutex> lock(registry.mutex);
    object.next = registry.unseen;
    registry.unseen = &object;
}

LegacyDwarfFrameObject& allocateLegacyDwarfFrameObject(LegacyDwarfFrameMemory memory) {
    void* storage = memory.allocate(sizeof(LegacyDwarfFrameObject));
    if (!storage) std::abort();
    return *new (storage) LegacyDwarfFrameObject;
}

}

void legacyRegisterFrameInfoBases(LegacyDwarfFrameRegistry& registry, const std::uint8_t* frames,
        LegacyDwarfFrameObject& object, std::uintptr_t textBase, std::uintptr_t dataBase) {
    if (frames && dwarfFrameWord(frames))
        legacyLinkDwarfFrames(registry, frames, object, textBase, dataBase, LegacyDwarfFrameObject::encodingMask);
}

void legacyRegisterFrameInfo(LegacyDwarfFrameRegistry& registry, const std::uint8_t* frames,
        LegacyDwarfFrameObject& object) {
    legacyRegisterFrameInfoBases(registry, frames, object, 0, 0);
}

void legacyRegisterFrame(LegacyDwarfFrameRegistry& registry, const std::uint8_t* frames,
        LegacyDwarfFrameMemory memory) {
    if (dwarfFrameWord(frames))
        legacyRegisterFrameInfo(registry, frames, allocateLegacyDwarfFrameObject(memory));
}

void legacyRegisterFrameTableBases(LegacyDwarfFrameRegistry& registry, const std::uint8_t* const* frames,
        LegacyDwarfFrameObject& object, std::uintptr_t textBase, std::uintptr_t dataBase) {
    legacyLinkDwarfFrames(registry, frames, object, textBase, dataBase,
        LegacyDwarfFrameObject::encodingMask | LegacyDwarfFrameObject::table);
}

void legacyRegisterFrameInfoTable(LegacyDwarfFrameRegistry& registry, const std::uint8_t* const* frames,
        LegacyDwarfFrameObject& object) {
    legacyRegisterFrameTableBases(registry, frames, object, 0, 0);
}

void legacyRegisterFrameTable(LegacyDwarfFrameRegistry& registry, const std::uint8_t* const* frames,
        LegacyDwarfFrameMemory memory) {
    legacyRegisterFrameInfoTable(registry, frames, allocateLegacyDwarfFrameObject(memory));
}

LegacyDwarfFrameObject* legacyDeregisterFrameInfoBases(LegacyDwarfFrameRegistry& registry,
        const void* frames, LegacyDwarfFrameMemory memory) {
    if (!frames || !dwarfFrameWord(frames)) return nullptr;
    {
        const std::lock_guard<std::mutex> lock(registry.mutex);
        for (auto** link = &registry.unseen; auto* object = *link; link = &object->next) {
            if (object->frames == frames) {
                *link = object->next;
                return object;
            }
        }
        for (auto** link = &registry.seen; auto* object = *link; link = &object->next) {
            const bool sorted = (object->flags & LegacyDwarfFrameObject::sorted) != 0;
            const auto* index = static_cast<const LegacyDwarfSortedFrames*>(object->frames);
            if ((sorted ? index->original : object->frames) == frames) {
                *link = object->next;
                if (sorted) memory.release(const_cast<LegacyDwarfSortedFrames*>(index));
                return object;
            }
        }
    }
    std::abort();
}

LegacyDwarfFrameObject* legacyDeregisterFrameInfo(LegacyDwarfFrameRegistry& registry, const void* frames,
        LegacyDwarfFrameMemory memory) {
    return legacyDeregisterFrameInfoBases(registry, frames, memory);
}

void legacyDeregisterFrame(LegacyDwarfFrameRegistry& registry, const std::uint8_t* frames,
        LegacyDwarfFrameMemory memory) {
    if (dwarfFrameWord(frames)) memory.release(legacyDeregisterFrameInfo(registry, frames, memory));
}

std::uintptr_t legacyFindEnclosingDwarfFunction(std::uintptr_t pc, LegacyDwarfFrameLookup lookup) {
    LegacyDwarfFrameBases bases;
    return lookup(pc - 1, bases) ? bases.function : 0;
}

unsigned legacyDwarfFrameEncodingSize(std::uint8_t encoding) noexcept {
    if (encoding == 0xff) return 0;
    switch (encoding & 7) {
    case 0:
    case 3: return 4;
    case 2: return 2;
    case 4: return 8;
    default: std::abort();
    }
}

std::uintptr_t legacyDwarfFrameEncodingBase(std::uint8_t encoding, const LegacyDwarfFrameObject& object) noexcept {
    if (encoding == 0xff) return 0;
    switch (encoding & 0x70) {
    case 0x00:
    case 0x10:
    case 0x50: return 0;
    case 0x20: return object.textBase;
    case 0x30: return object.dataBase;
    default: std::abort();
    }
}

std::uint8_t readLegacyDwarfCieEncoding(const std::uint8_t* cie) noexcept {
    const auto* augmentation = reinterpret_cast<const char*>(cie + 9);
    const auto* cursor = cie + 10 + std::strlen(augmentation);
    const std::uint8_t version = cie[8];
    if (version >= 4) {
        if (cursor[0] != 4 || cursor[1] != 0) return 0xff;
        cursor += 2;
    }
    if (*augmentation != 'z') return 0;

    std::uint32_t unsignedValue;
    std::int32_t signedValue;
    cursor = readLegacyDwarfUleb(cursor, unsignedValue);
    cursor = readLegacyDwarfSleb(cursor, signedValue);
    cursor = version == 1 ? cursor + 1 : readLegacyDwarfUleb(cursor, unsignedValue);
    cursor = readLegacyDwarfUleb(cursor, unsignedValue);
    for (++augmentation;; ++augmentation) {
        switch (*augmentation) {
        case 'L': ++cursor; break;
        case 'P': {
            const auto encoding = static_cast<std::uint8_t>(*cursor++ & 0x7f);
            std::uintptr_t ignored;
            cursor = readLegacyDwarfEncodedPointerFromBase32(0, encoding, cursor, ignored);
            break;
        }
        case 'R': return *cursor;
        default: return 0;
        }
    }
}

std::uint8_t readLegacyDwarfFdeEncoding(const std::uint8_t* fde) noexcept {
    return readLegacyDwarfCieEncoding(dwarfFrameCie(fde));
}

int compareAbsoluteLegacyDwarfFrames(const std::uint8_t* left, const std::uint8_t* right) noexcept {
    return compareDwarfAddresses(dwarfFrameWord(left + 8), dwarfFrameWord(right + 8));
}

int compareEncodedLegacyDwarfFrames(const LegacyDwarfFrameObject& object,
        const std::uint8_t* left, const std::uint8_t* right) noexcept {
    const auto encoding = dwarfFrameObjectEncoding(object);
    const auto base = legacyDwarfFrameEncodingBase(encoding, object);
    const auto a = dwarfFrameInitialAddress(left, encoding, base);
    const auto b = dwarfFrameInitialAddress(right, encoding, base);
    return compareDwarfAddresses(a, b);
}

int compareMixedLegacyDwarfFrames(const LegacyDwarfFrameObject& object,
        const std::uint8_t* left, const std::uint8_t* right) noexcept {
    const auto decode = [&](const std::uint8_t* frame) {
        const auto encoding = readLegacyDwarfFdeEncoding(frame);
        return dwarfFrameInitialAddress(frame, encoding, legacyDwarfFrameEncodingBase(encoding, object));
    };
    const auto a = decode(left);
    const auto b = decode(right);
    return compareDwarfAddresses(a, b);
}

int classifyLegacyDwarfFrames(LegacyDwarfFrameObject& object, const std::uint8_t* frames) noexcept {
    const std::uint8_t* previousCie = nullptr;
    std::uint8_t encoding = 0xff;
    std::uintptr_t base = 0;
    int count = 0;
    for (std::uint32_t length; (length = dwarfFrameWord(frames)) != 0; frames += 4 + length) {
        if (dwarfFrameWord(frames + 4) == 0) continue;
        const auto* cie = dwarfFrameCie(frames);
        if (cie != previousCie) {
            previousCie = cie;
            encoding = readLegacyDwarfCieEncoding(cie);
            if (encoding == 0xff) return -1;
            base = legacyDwarfFrameEncodingBase(encoding, object);
            const auto initial = dwarfFrameObjectEncoding(object);
            if (initial == 0xff) {
                object.flags = (object.flags & ~LegacyDwarfFrameObject::encodingMask) | (std::uint32_t(encoding) << 3);
            } else if (initial != encoding) {
                object.flags |= LegacyDwarfFrameObject::mixedEncodings;
            }
        }
        const auto start = dwarfFrameInitialAddress(frames, encoding, base);
        if (start & dwarfFrameAddressMask(encoding)) {
            ++count;
            if (start < object.minimumPc) object.minimumPc = start;
        }
    }
    return count;
}

void collectLegacyDwarfFrames(const LegacyDwarfFrameObject& object, const std::uint8_t* frames,
        LegacyDwarfSortedFrames* index, const std::uint8_t** entries) noexcept {
    auto encoding = dwarfFrameObjectEncoding(object);
    auto base = legacyDwarfFrameEncodingBase(encoding, object);
    const std::uint8_t* previousCie = nullptr;
    for (std::uint32_t length; (length = dwarfFrameWord(frames)) != 0; frames += 4 + length) {
        if (dwarfFrameWord(frames + 4) == 0) continue;
        if (object.flags & LegacyDwarfFrameObject::mixedEncodings) {
            const auto* cie = dwarfFrameCie(frames);
            if (cie != previousCie) {
                previousCie = cie;
                encoding = readLegacyDwarfCieEncoding(cie);
                base = legacyDwarfFrameEncodingBase(encoding, object);
            }
        }
        const auto start = encoding == 0 ? dwarfFrameWord(frames + 8) :
            dwarfFrameInitialAddress(frames, encoding, base) & dwarfFrameAddressMask(encoding);
        if (start && index) entries[index->count++] = frames;
    }
}

const std::uint8_t* legacyLinearFindDwarfFrame(const LegacyDwarfFrameObject& object,
        const std::uint8_t* frames, std::uintptr_t pc) noexcept {
    auto encoding = dwarfFrameObjectEncoding(object);
    auto base = legacyDwarfFrameEncodingBase(encoding, object);
    const std::uint8_t* previousCie = nullptr;
    for (std::uint32_t length; (length = dwarfFrameWord(frames)) != 0; frames += 4 + length) {
        if (dwarfFrameWord(frames + 4) == 0) continue;
        if (object.flags & LegacyDwarfFrameObject::mixedEncodings) {
            const auto* cie = dwarfFrameCie(frames);
            if (cie != previousCie) {
                previousCie = cie;
                encoding = readLegacyDwarfCieEncoding(cie);
                base = legacyDwarfFrameEncodingBase(encoding, object);
            }
        }

        std::uintptr_t start, extent;
        std::uintptr_t mask = 0xffffffffu;
        if (encoding == 0) {
            start = dwarfFrameWord(frames + 8);
            extent = dwarfFrameWord(frames + 12);
        } else {
            const auto* range = readLegacyDwarfEncodedPointerFromBase32(base, encoding, frames + 8, start);
            readLegacyDwarfEncodedPointerFromBase32(0, encoding & 0x0f, range, extent);
            mask = dwarfFrameAddressMask(encoding);
        }
        if ((start & mask) && pc - start < extent) return frames;
    }
    return nullptr;
}

void siftLegacyDwarfFrames(const LegacyDwarfFrameObject& object, LegacyDwarfFrameLess compare,
        const std::uint8_t** frames, std::size_t root, std::size_t count) noexcept {
    while (root < count / 2) {
        std::size_t child = root * 2 + 1;
        if (child + 1 < count && compare(object, frames[child], frames[child + 1]) < 0) ++child;
        if (compare(object, frames[root], frames[child]) >= 0) return;
        std::swap(frames[root], frames[child]);
        root = child;
    }
}

void heapSortLegacyDwarfFrames(const LegacyDwarfFrameObject& object, LegacyDwarfFrameLess compare,
        const std::uint8_t** frames, std::size_t count) noexcept {
    for (auto root = count / 2; root != 0;) siftLegacyDwarfFrames(object, compare, frames, --root, count);
    while (count > 1) {
        std::swap(frames[0], frames[--count]);
        siftLegacyDwarfFrames(object, compare, frames, 0, count);
    }
}

namespace {

using Frame = const std::uint8_t*;
constexpr std::uint32_t frameCountShift = 11;
constexpr std::uint32_t maxCachedFrames = (1u << (32 - frameCountShift)) - 1;

Frame* dwarfIndexEntries(LegacyDwarfSortedFrames* index) noexcept {
    return reinterpret_cast<Frame*>(reinterpret_cast<std::uint8_t*>(index) + sizeof(*index));
}

const Frame* dwarfIndexEntries(const LegacyDwarfSortedFrames* index) noexcept {
    return reinterpret_cast<const Frame*>(reinterpret_cast<const std::uint8_t*>(index) + sizeof(*index));
}

LegacyDwarfSortedFrames* allocateDwarfIndex(std::size_t count, LegacyDwarfFrameMemory memory) {
    if (count > (std::numeric_limits<std::size_t>::max() - sizeof(LegacyDwarfSortedFrames)) / sizeof(Frame))
        return nullptr;
    auto* storage = memory.allocate(sizeof(LegacyDwarfSortedFrames) + count * sizeof(Frame));
    if (!storage) return nullptr;
    auto* index = new (storage) LegacyDwarfSortedFrames{nullptr, 0};
    new (dwarfIndexEntries(index)) Frame[count];
    return index;
}

int compareAbsoluteDwarfIndex(const LegacyDwarfFrameObject&, Frame left, Frame right) noexcept {
    return compareAbsoluteLegacyDwarfFrames(left, right);
}

void sortDwarfIndex(const LegacyDwarfFrameObject& object, LegacyDwarfFrameLess compare,
        Frame* index, Frame* scratch, std::size_t count) noexcept {
    // Keep a nondecreasing chain and heap-sort the displaced entries.
    const std::uint8_t sentinel = 0;
    Frame previous = &sentinel;
    for (std::size_t i = 0; i < count; ++i) {
        while (previous != &sentinel) {
            const auto* link = reinterpret_cast<const Frame*>(previous);
            if (compare(object, index[i], *link) >= 0) break;
            const auto j = static_cast<std::size_t>(link - index);
            previous = scratch[j];
            scratch[j] = nullptr;
        }
        scratch[i] = previous;
        previous = reinterpret_cast<Frame>(index + i);
    }
    std::size_t ordered = 0, displaced = 0;
    for (std::size_t i = 0; i < count; ++i) {
        if (scratch[i]) index[ordered++] = index[i];
        else scratch[displaced++] = index[i];
    }
    heapSortLegacyDwarfFrames(object, compare, scratch, displaced);
    for (auto out = count; displaced != 0;) {
        const auto frame = scratch[--displaced];
        while (ordered != 0 && compare(object, index[ordered - 1], frame) > 0) {
            index[--out] = index[--ordered];
        }
        index[--out] = frame;
    }
}

template<class Visit>
bool visitDwarfSections(const LegacyDwarfFrameObject& object, Visit visit) {
    if ((object.flags & LegacyDwarfFrameObject::table) == 0) return visit(static_cast<Frame>(object.frames));
    for (auto section = static_cast<const Frame*>(object.frames); *section; ++section) {
        if (!visit(*section)) return false;
    }
    return true;
}

void indexDwarfFrameObject(LegacyDwarfFrameObject& object, LegacyDwarfFrameMemory memory) {
    auto count = static_cast<std::size_t>(object.flags >> frameCountShift);
    if (count == 0) {
        const bool valid = visitDwarfSections(object, [&](Frame section) {
            const int result = classifyLegacyDwarfFrames(object, section);
            if (result < 0) return false;
            count += static_cast<unsigned>(result);
            return true;
        });
        if (!valid) {
            static constexpr std::uint8_t emptyFrame[4]{};
            object.flags = LegacyDwarfFrameObject::encodingMask;
            object.frames = emptyFrame;
            return;
        }
        if (count <= maxCachedFrames) object.flags |= static_cast<std::uint32_t>(count) << frameCountShift;
        if (count == 0) return;
    }

    auto* index = allocateDwarfIndex(count, memory);
    if (!index) return;
    auto* scratch = allocateDwarfIndex(count, memory);
    auto* entries = dwarfIndexEntries(index);
    visitDwarfSections(object, [&](Frame section) {
        collectLegacyDwarfFrames(object, section, index, entries);
        return true;
    });
    if (index->count != count) std::abort();
    const auto compare = (object.flags & LegacyDwarfFrameObject::mixedEncodings) ? compareMixedLegacyDwarfFrames :
        dwarfFrameObjectEncoding(object) != 0 ? compareEncodedLegacyDwarfFrames : compareAbsoluteDwarfIndex;
    if (scratch) {
        sortDwarfIndex(object, compare, entries, dwarfIndexEntries(scratch), count);
        memory.release(scratch);
    } else {
        heapSortLegacyDwarfFrames(object, compare, entries, count);
    }
    index->original = object.frames;
    object.frames = index;
    object.flags |= LegacyDwarfFrameObject::sorted;
}

template<bool Mixed, bool Absolute>
Frame binaryFindDwarfFrame(const LegacyDwarfFrameObject& object, std::uintptr_t pc) noexcept {
    const auto* index = static_cast<const LegacyDwarfSortedFrames*>(object.frames);
    const auto* entries = dwarfIndexEntries(index);
    const auto uniformEncoding = dwarfFrameObjectEncoding(object);
    const auto uniformBase = Mixed || Absolute ? 0 : legacyDwarfFrameEncodingBase(uniformEncoding, object);
    auto high = index->count;
    std::size_t low = 0;
    while (low < high) {
        const auto middle = low + (high - low) / 2;
        const auto frame = entries[middle];
        std::uintptr_t start, extent;
        if constexpr (Absolute) {
            start = dwarfFrameWord(frame + 8);
            extent = dwarfFrameWord(frame + 12);
        } else {
            const auto encoding = Mixed ? readLegacyDwarfFdeEncoding(frame) : uniformEncoding;
            const auto base = Mixed ? legacyDwarfFrameEncodingBase(encoding, object) : uniformBase;
            const auto* range = readLegacyDwarfEncodedPointerFromBase32(base, encoding, frame + 8, start);
            readLegacyDwarfEncodedPointerFromBase32(0, encoding & 0x0f, range, extent);
        }
        if (pc < start) high = middle;
        else if (pc < start + extent) return frame;
        else low = middle + 1;
    }
    return nullptr;
}

}

const std::uint8_t* legacySearchDwarfFrameObject(LegacyDwarfFrameObject& object, std::uintptr_t pc,
        LegacyDwarfFrameMemory memory) {
    if (!(object.flags & LegacyDwarfFrameObject::sorted)) {
        indexDwarfFrameObject(object, memory);
        if (pc < object.minimumPc) return nullptr;
    }
    if (object.flags & LegacyDwarfFrameObject::sorted) {
        if (object.flags & LegacyDwarfFrameObject::mixedEncodings) return binaryFindDwarfFrame<true, false>(object, pc);
        if (dwarfFrameObjectEncoding(object) == 0) return binaryFindDwarfFrame<false, true>(object, pc);
        return binaryFindDwarfFrame<false, false>(object, pc);
    }
    Frame found = nullptr;
    visitDwarfSections(object, [&](Frame section) {
        found = legacyLinearFindDwarfFrame(object, section, pc);
        return found == nullptr;
    });
    return found;
}

const std::uint8_t* legacyFindDwarfFrame(LegacyDwarfFrameRegistry& registry, std::uintptr_t pc,
        LegacyDwarfFrameBases& bases, LegacyDwarfLoadedSearch loadedSearch, LegacyDwarfFrameMemory memory) {
    LegacyDwarfFrameObject* object = nullptr;
    Frame result = nullptr;
    {
        const std::lock_guard<std::mutex> lock(registry.mutex);
        for (object = registry.seen; object && object->minimumPc > pc; object = object->next) {}
        if (object) result = legacySearchDwarfFrameObject(*object, pc, memory);
        while (!result && registry.unseen) {
            object = registry.unseen;
            registry.unseen = object->next;
            result = legacySearchDwarfFrameObject(*object, pc, memory);
            auto** link = &registry.seen;
            while (*link && (*link)->minimumPc >= object->minimumPc) link = &(*link)->next;
            object->next = *link;
            *link = object;
        }
    }
    if (result) {
        const auto encoding = (object->flags & LegacyDwarfFrameObject::mixedEncodings) ?
            readLegacyDwarfFdeEncoding(result) : dwarfFrameObjectEncoding(*object);
        bases = {object->textBase, object->dataBase,
            dwarfFrameInitialAddress(result, encoding, legacyDwarfFrameEncodingBase(encoding, *object))};
    } else if (loadedSearch) {
        LegacyDwarfLoadedLookup lookup{pc, {}, nullptr, 1};
        if (loadedSearch(lookup) >= 0 && lookup.frame) {
            result = lookup.frame;
            bases = lookup.bases;
        }
    }
    return result;
}

int legacySearchLoadedDwarfImage(const LegacyDwarfLoadedImage& image, std::size_t originalInfoSize,
        LegacyDwarfLoadedLookup& lookup, LegacyDwarfImageCache& cache) noexcept {
    constexpr std::uint32_t loadSegment = 1, dynamicSegment = 2, unwindSegment = 0x6474e550;
    constexpr std::size_t minimumInfoSize = 14, cacheInfoSize = 32;
    if (originalInfoSize < minimumInfoSize) return -1;

    LegacyDwarfImageCacheEntry range{0, 0, image.loadBias, nullptr, nullptr, nullptr};
    LegacyDwarfImageCacheEntry* candidate = nullptr;
    LegacyDwarfImageCacheEntry** candidateLink = &cache.head;
    bool cached = false;
    if (lookup.useCache && originalInfoSize >= cacheInfoSize) {
        if (image.additions != cache.additions || image.removals != cache.removals || !cache.head) {
            cache.additions = image.additions;
            cache.removals = image.removals;
            cache.head = &cache.entries.front();
            for (std::size_t i = 0; i < cache.entries.size(); ++i) {
                auto& entry = cache.entries[i];
                entry.begin = entry.end = 0;
                entry.next = i + 1 < cache.entries.size() ? &cache.entries[i + 1] : nullptr;
            }
            lookup.useCache = 0;
        } else {
            for (auto** link = &cache.head; *link; link = &(*link)->next) {
                auto* entry = *link;
                candidate = entry;
                candidateLink = link;
                if (entry->begin <= lookup.pc && lookup.pc < entry->end) {
                    range = *entry;
                    cached = true;
                    break;
                }
                if (entry->begin == 0 && entry->end == 0) break;
            }
        }
    }
    if (!cached) {
        for (std::size_t i = 0; i < image.headerCount; ++i) {
            const auto& header = image.headers[i];
            switch (header.type) {
            case loadSegment: {
                const auto begin = image.loadBias + header.virtualAddress;
                const auto end = begin + header.memorySize;
                if (begin <= lookup.pc && lookup.pc < end) {
                    range.begin = begin;
                    range.end = end;
                }
                break;
            }
            case unwindSegment: range.unwindHeader = &header; break;
            case dynamicSegment: range.dynamic = &header; break;
            }
        }
        if (range.begin == range.end) return 0;
    }
    if (originalInfoSize >= cacheInfoSize && cache.head) {
        if (candidate && candidate != cache.head) {
            *candidateLink = candidate->next;
            candidate->next = cache.head;
            cache.head = candidate;
        }
        if (!cached) {
            range.next = cache.head->next;
            *cache.head = range;
        }
    }
    if (!range.unwindHeader) return 0;
    const auto headerAddress = range.loadBias + range.unwindHeader->virtualAddress;
    const auto* header = reinterpret_cast<Frame>(headerAddress);
    if (*header != 1) return 1;

    lookup.bases.dataBase = 0;
    if (range.dynamic) {
        auto* entry = reinterpret_cast<Frame>(range.loadBias + range.dynamic->virtualAddress);
        for (std::uint32_t tag; (tag = dwarfFrameWord(entry)) != 0; entry += 8) {
            if (tag == 3) {
                lookup.bases.dataBase = dwarfFrameWord(entry + 4);
                break;
            }
        }
    }
    LegacyDwarfFrameObject object{0, lookup.bases.textBase, lookup.bases.dataBase, nullptr,
        LegacyDwarfFrameObject::mixedEncodings, nullptr};
    std::uintptr_t frameSection;
    const auto* countPosition = readLegacyDwarfEncodedPointerFromBase32(
        legacyDwarfFrameEncodingBase(header[1], object), header[1], header + 4, frameSection);
    if (header[2] != 0xff && header[3] == 0x3b) {
        std::uintptr_t count;
        const auto* table = readLegacyDwarfEncodedPointerFromBase32(
            legacyDwarfFrameEncodingBase(header[2], object), header[2], countPosition, count);
        if (count == 0) return 1;
        if ((reinterpret_cast<std::uintptr_t>(table) & 3) == 0) {
            const auto addressAt = [&](const std::uint8_t* field) {
                return headerAddress + static_cast<std::int32_t>(dwarfFrameWord(field));
            };
            const auto startAt = [&](std::size_t i) { return addressAt(table + i * 8); };
            if (lookup.pc < startAt(0)) return 1;
            std::size_t low = 0, high = count;
            while (low + 1 < high) {
                const auto mid = low + (high - low) / 2;
                if (lookup.pc < startAt(mid)) high = mid;
                else low = mid;
            }
            const auto* frame = reinterpret_cast<Frame>(addressAt(table + low * 8 + 4));
            const auto encoding = readLegacyDwarfFdeEncoding(frame);
            std::uintptr_t extent;
            readLegacyDwarfEncodedPointerFromBase32(0, encoding & 0x0f,
                frame + 8 + legacyDwarfFrameEncodingSize(encoding), extent);
            lookup.bases.function = startAt(low);
            if (lookup.pc < lookup.bases.function + extent) lookup.frame = frame;
            return 1;
        }
    }
    lookup.frame = legacyLinearFindDwarfFrame(object, reinterpret_cast<Frame>(frameSection), lookup.pc);
    if (lookup.frame) {
        const auto encoding = readLegacyDwarfFdeEncoding(lookup.frame);
        lookup.bases.function = dwarfFrameInitialAddress(
            lookup.frame, encoding, legacyDwarfFrameEncodingBase(encoding, object));
    }
    return 1;
}

}
