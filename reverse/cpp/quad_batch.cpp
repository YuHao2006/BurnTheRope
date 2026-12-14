#include "quad_batch.hpp"
#include "engine_ref.hpp"
#include "texture_image.hpp"
#include <algorithm>
#include <bit>
#include <cstdlib>
#include <cstring>
#include <functional>
#include <limits>
#include <numeric>
#include <ranges>
#include <stdexcept>
#include <tuple>
#include <type_traits>
#include <utility>
#ifdef BTR_QUAD_ORDER_PROFILE
#include <emscripten/emscripten.h>
#endif

namespace btr {

namespace {

#ifdef BTR_QUAD_ORDER_PROFILE
// Exported in this order to the Web replay tool.
enum OrderCounter {
    insertions, removals, keyEdits, cached, neighbors, membershipScans, membershipReorders,
    depthScans, depthReorders, empty, radix, insertion, adjacent, rankKeys, batchKeys, bucketChecks, counterCount,
};
std::array<std::uint32_t, counterCount> orderCounters{};

EM_JS(void, editOrderBucket, (const void* queue, std::uint32_t key, int delta), {
    globalThis.btrQuadOrderProbe?.edit(queue, key >>> 0, delta);
});
EM_JS(void, releaseOrderBuckets, (const void* queue), {
    globalThis.btrQuadOrderProbe?.release(queue);
});
EM_JS(void, noteRankEnds, (int background, int pause, int captionCount, int fixedPause, int fixedCaption, int fixedScore, int fixedHud, int fixedPopups, int fixedLights, int fixedScene, int indexedRopes, int numericInterior), {
    globalThis.btrRankEndsProbe?.(background, pause, captionCount, fixedPause, fixedCaption, fixedScore, fixedHud, fixedPopups, fixedLights, fixedScene, indexedRopes, numericInterior);
});
EM_JS(void, noteMenuIndex, (std::size_t items, std::size_t groups), {
    globalThis.btrMenuIndexProbe?.(items, groups);
});
EM_JS(void, noteMenuDirectTail, (), {
    globalThis.btrMenuDirectTailProbe?.();
});
EM_JS(void, noteMenuRebind, (bool sparse, std::size_t checked, std::size_t items, bool reordered), {
    globalThis.btrMenuRebindProbe?.(Boolean(sparse), checked, items, Boolean(reordered));
});
EM_JS(void, noteMenuGroup, (std::size_t nodes, std::size_t bytes), {
    globalThis.btrMenuGroupProbe?.(nodes, bytes);
});
EM_JS(void, noteMenuSprite, (bool created, bool changed), {
    globalThis.btrMenuSpriteProbe?.(created, changed);
});
EM_JS(void, noteMenuRegistration, (bool membership, unsigned edits, unsigned slots, unsigned previous), {
    globalThis.btrMenuRegistrationProbe?.(Boolean(membership), edits, slots, previous);
});
EM_JS(void, noteMenuText, (std::size_t glyphs, std::size_t retained, bool changed), {
    globalThis.btrMenuTextProbe?.(glyphs, retained, changed);
});
EM_JS(void, noteMenuGroupOrder, (std::size_t items, std::size_t ties, bool prior, bool peers), {
    globalThis.btrMenuGroupOrderProbe?.(items, ties, Boolean(prior), true, Boolean(peers));
});
EM_JS(void, noteRopeRankBand, (bool reused, bool direct), {
    globalThis.btrRopeRankBandProbe?.(Boolean(reused), Boolean(direct));
});
EM_JS(void, noteUnchangedRopePrefix, (std::size_t checked, std::size_t retained), {
    globalThis.btrUnchangedRopePrefixProbe?.(checked, retained);
});
EM_JS(void, noteSceneGroupIndex, (int source), {
    globalThis.btrSceneGroupIndexProbe?.(source);
});
EM_JS(void, noteSceneSeedSpan, (std::size_t skipped, std::size_t scanned), {
    globalThis.btrSceneSeedSpanProbe?.(skipped, scanned);
});
EM_JS(void, noteSceneBatches, (bool cached, std::size_t quads, std::size_t groups, std::size_t mixed), {
    globalThis.btrSceneBatchesProbe?.(Boolean(cached), quads, groups, mixed);
});
EM_JS(void, noteSharedPopupScan, (), {
    globalThis.btrSharedPopupScanProbe?.();
});
EM_JS(void, notePopupBandReuse, (int count), {
    globalThis.btrPopupBandReuseProbe?.(count);
});
EM_JS(int, checkOrderBuckets, (const void* queue, const std::uint32_t* keys, const std::uint32_t* ranks,
        std::size_t count, int valid), {
    const probe = globalThis.btrQuadOrderProbe;
    if (!probe) return 0;
    probe.check(queue, HEAPU32.subarray(keys >>> 2, (keys >>> 2) + count),
        HEAPU32.subarray(ranks >>> 2, (ranks >>> 2) + count), Boolean(valid));
    return 1;
});

void verifyOrderBuckets(const QuadBatch* queue, const std::vector<std::uint32_t>& keys,
        RadixRankRange ranks, bool valid) {
    orderCounters[bucketChecks] += checkOrderBuckets(queue, keys.data(), ranks.data, keys.size(), valid);
}
#endif

QuadPass quadPass(std::uint32_t mode) noexcept {
    constexpr std::array passes{QuadPass::Regular, QuadPass::Regular, QuadPass::BumpMap, QuadPass::Light};
    return mode < passes.size() ? passes[mode] : QuadPass::Regular;
}

template<typename T>
void appendLegacyWord(T*& first, T*& last, T*& capacity, T value,
        LegacyQuadPool::Allocate allocate, LegacyQuadPool::Release release) {
    if (last == capacity) {
        const auto count = first ? static_cast<std::size_t>(last - first) : 0;
        constexpr std::size_t limit = std::numeric_limits<std::uint32_t>::max() / 4;
        if (count == limit) throw std::length_error("Quad buffer is too large");
        const auto length = std::min(count ? count * 2 : 1, limit);
        auto* next = static_cast<T*>(allocate(length * sizeof(T)));
        if (!next) throw std::bad_alloc();
        if (first) {
            std::uninitialized_copy(first, last, next);
            release(first);
        }
        first = next;
        last = next + count;
        capacity = next + length;
    }
    *last++ = value;
}

}

#ifdef BTR_QUAD_ORDER_PROFILE
extern "C" EMSCRIPTEN_KEEPALIVE std::uint32_t btr_quad_order_counter(unsigned index) {
    return index < orderCounters.size() ? orderCounters[index] : counterCount;
}
#endif

void LegacyQuadPool::recycle(void* slot, Allocate allocate, Release release) {
    appendLegacyWord(first, last, capacity, slot, allocate, release);
}

void LegacyQuadPool::destroy(Release release) noexcept {
    for (auto slot = first; slot != last; ++slot) release(*slot);
    if (first) release(first);
}

void LegacyGfxBatchRenderer::destroy(std::uintptr_t rendererDispatch, std::uintptr_t refDispatch,
        DestroySorter destroySorter, ReleaseRenderer releaseRenderer) noexcept {
    dispatch = rendererDispatch;
    destroySorter(sorter);
    dispatch = refDispatch;
    if (releaseRenderer) releaseRenderer(this);
}

void LegacyQuadMaterial::construct(LegacyQuadTexture* const& first, LegacyQuadTexture* const& second,
        bool transparent, std::uint32_t mode) noexcept {
    primary = secondary = nullptr;
    primary = first;
    if (primary) ++primary->references;
    secondary = second;
    if (secondary) ++secondary->references;
    this->transparent = transparent;
    this->mode = mode;
}

void LegacyVertexBuffer::insert(std::size_t offset, std::size_t count, const QuadVertex& vertex,
        Allocate allocate, Release release) {
    if (!count) return;
    const auto used = first ? static_cast<std::size_t>(last - first) : 0;
    const QuadVertex fill = vertex; // The value can refer to an element of this buffer.
    if (first && count <= static_cast<std::size_t>(capacity - last)) {
        auto* pos = first + offset;
        const auto tail = used - offset;
        if (count <= tail) {
            std::uninitialized_copy(last - count, last, last);
            std::move_backward(pos, last - count, last);
            std::fill_n(pos, count, fill);
        } else {
            auto* shifted = std::uninitialized_fill_n(last, count - tail, fill);
            std::uninitialized_copy(pos, last, shifted);
            std::fill(pos, last, fill);
        }
        last += count;
        return;
    }
    constexpr auto limit = std::numeric_limits<std::uint32_t>::max() / sizeof(QuadVertex);
    if (count > limit - used) throw std::length_error("Vertex buffer is too large");
    const auto length = used + std::min(std::max(used, count), limit - used);
    auto* next = static_cast<QuadVertex*>(allocate(length * sizeof(QuadVertex)));
    if (!next) throw std::bad_alloc();
    if (offset) std::uninitialized_copy_n(first, offset, next);
    std::uninitialized_fill_n(next + offset, count, fill);
    if (offset != used) std::uninitialized_copy(first + offset, last, next + offset + count);
    if (first) release(first);
    first = next;
    last = next + used + count;
    capacity = next + length;
}

void LegacyTransparentSorter::construct(void* rankStorage, LegacyVertexBuffer::Allocate allocate) {
    *this = {};
    auto* ranks = new (rankStorage) IntegerRadixRanks;
    radix = ranks;
    try {
        vertices.insert(0, 400 * 6, {}, allocate, nullptr);
    } catch (...) {
        ranks->~IntegerRadixRanks();
        radix = nullptr;
        throw;
    }
}

#ifdef BTR_SHARED_QUAD_SORT
void LegacyTransparentSorter::render(SetupFramebuffer setupFramebuffer, DrawBatch drawBatch,
        ReleaseTexture releaseTexture, void* context) {
    if (lightFramebufferEnabled && !lightTexture) setupFramebuffer(*this, context);
    if (keys == keyEnd) return;
    const auto* begin = static_cast<const std::uint32_t*>(keys);
    const auto count = static_cast<const std::uint32_t*>(keyEnd) - begin;
    const auto ranks = static_cast<IntegerRadixRanks*>(radix)->sort(begin, count, true);
    for (std::size_t first = 0; first < ranks.size();) {
        const auto& item = items[ranks[first]];
        auto end = first + 1;
        for (; end < ranks.size(); ++end) {
            const auto& next = items[ranks[end]];
            if (item.primary != next.primary || item.secondary != next.secondary ||
                item.transparent != next.transparent || item.mode != next.mode) break;
        }
        LegacyQuadDrawBatch batch{ranks.data, first, end - first, {item.primary, item.secondary, item.transparent, item.mode}};
        if (batch.material.primary) ++batch.material.primary->references;
        if (batch.material.secondary) ++batch.material.secondary->references;
        try {
            drawBatch(*this, quadPass(batch.material.mode), batch, context);
        } catch (...) {
            releaseEngineReference(batch.material.secondary, releaseTexture);
            releaseEngineReference(batch.material.primary, releaseTexture);
            throw;
        }
        releaseEngineReference(batch.material.secondary, releaseTexture);
        releaseEngineReference(batch.material.primary, releaseTexture);
        first = end;
    }
}
#endif

void LegacyTransparentSorter::destroy(Release returnBuffer, Release releaseStorage, Release destroyRadix,
        ReleaseTexture releaseTexture) noexcept {
    for (auto buffer = buffers; buffer != bufferEnd; ++buffer) returnBuffer(*buffer);
    if (lights) releaseStorage(lights);
    if (vertices.first) releaseStorage(vertices.first);
    if (buffers) releaseStorage(buffers);
    destroyRadix(radix);
    destroyLegacyQuadItems(items, itemEnd, releaseStorage, releaseTexture);
    if (keys) releaseStorage(keys);
}

void destroyLegacyQuadItems(LegacyQuadItem* first, LegacyQuadItem* last,
        LegacyTransparentSorter::Release releaseStorage, LegacyTransparentSorter::ReleaseTexture releaseTexture) noexcept {
    for (auto* item = first; item != last; ++item) {
        releaseEngineReference(item->secondary, releaseTexture);
        releaseEngineReference(item->primary, releaseTexture);
    }
    if (first) releaseStorage(first);
}

namespace {

void retainLegacyQuadItem(const LegacyQuadItem& item) noexcept {
    if (item.primary) ++item.primary->references;
    if (item.secondary) ++item.secondary->references;
}

void assignLegacyQuadItem(LegacyQuadItem& target, const LegacyQuadItem& source,
        LegacyQuadItemBuffer::ReleaseTexture releaseTexture) noexcept {
    target.handle = source.handle;
    releaseEngineReference(target.primary, releaseTexture);
    target.primary = source.primary;
    if (target.primary) ++target.primary->references;
    releaseEngineReference(target.secondary, releaseTexture);
    target.secondary = source.secondary;
    if (target.secondary) ++target.secondary->references;
    target.transparent = source.transparent;
    target.mode = source.mode;
    target.vertices = source.vertices;
    target.tail = source.tail;
}

void copyLegacyQuadItem(LegacyQuadItem* target, const LegacyQuadItem& source) noexcept {
    new (target) LegacyQuadItem(source);
    retainLegacyQuadItem(*target);
}

}

void LegacyQuadItemBuffer::insert(std::size_t offset, const LegacyQuadItem& item, Allocate allocate,
        Release releaseStorage, ReleaseTexture releaseTexture) {
    const auto used = first ? static_cast<std::size_t>(last - first) : 0;
    if (last != capacity) {
        auto* pos = first + offset;
        auto* oldEnd = last;
        if (pos == oldEnd) {
            copyLegacyQuadItem(last++, item);
            return;
        }
        copyLegacyQuadItem(oldEnd, oldEnd[-1]);
        ++last;
        auto saved = item;
        retainLegacyQuadItem(saved);
        for (auto* dest = oldEnd - 1; dest != pos; --dest) assignLegacyQuadItem(*dest, dest[-1], releaseTexture);
        assignLegacyQuadItem(*pos, saved, releaseTexture);
        // Drop the temporary's references in the same order as a material destructor.
        releaseEngineReference(saved.secondary, releaseTexture);
        releaseEngineReference(saved.primary, releaseTexture);
        return;
    }

    constexpr std::size_t limit = std::numeric_limits<std::uint32_t>::max() / 180; // Original x86 item stride.
    if (used == limit) throw std::length_error("Quad item buffer is too large");
    const auto length = std::min(used ? used * 2 : 1, limit);
    auto* next = static_cast<LegacyQuadItem*>(allocate(length * sizeof(LegacyQuadItem)));
    if (!next) throw std::bad_alloc();
    copyLegacyQuadItem(next + offset, item);
    for (std::size_t i = 0; i < offset; ++i) copyLegacyQuadItem(next + i, first[i]);
    for (std::size_t i = offset; i < used; ++i) copyLegacyQuadItem(next + i + 1, first[i]);
    destroyLegacyQuadItems(first, last, releaseStorage, releaseTexture);
    first = next;
    last = next + used + 1;
    capacity = next + length;
}

std::uint32_t* LegacyQuadItemBuffer::add(const LegacyQuadMaterial& material, std::uint32_t textureId,
        float depth, LegacyQuadKeyBuffer& keys, LegacyQuadPool& pool, Allocate allocate,
        Release releaseStorage, ReleaseTexture releaseTexture) {
    const auto index = first ? static_cast<std::uint32_t>(last - first) : 0;
    const auto key = quadSortKey(textureId, material.transparent, depth);
    const bool recycled = pool.last != pool.first;
    auto* slot = static_cast<std::uint32_t*>(recycled ? pool.last[-1] : allocate(sizeof(std::uint32_t)));
    if (!slot) throw std::bad_alloc();
    if (recycled) --pool.last;
    *slot = index;
    const LegacyQuadItem item{slot, material.primary, material.secondary, material.transparent, material.mode};
    bool appended = false;
    try {
        insert(index, item, allocate, releaseStorage, releaseTexture);
        appended = true;
        appendLegacyWord(keys.first, keys.last, keys.capacity, key, allocate, releaseStorage);
    } catch (...) {
        if (appended) {
            --last;
            releaseEngineReference(last->secondary, releaseTexture);
            releaseEngineReference(last->primary, releaseTexture);
        }
        if (recycled) ++pool.last;
        else releaseStorage(slot);
        throw;
    }
    return slot;
}

void LegacyQuadItemBuffer::remove(std::uint32_t* slot, std::uint32_t* keys, std::uint32_t*& keyEnd,
        LegacyQuadPool& pool, Allocate allocate, Release releaseStorage, ReleaseTexture releaseTexture) {
    const auto index = *slot;
    auto& target = first[index];
    auto& tail = last[-1];
    if (&target == &tail) {
        releaseEngineReference(target.primary, releaseTexture);
        releaseEngineReference(target.secondary, releaseTexture);
    } else {
        assignLegacyQuadItem(target, tail, releaseTexture);
    }
    *target.handle = index;
    keys[index] = keyEnd[-1];
    --last;
    releaseEngineReference(tail.secondary, releaseTexture);
    releaseEngineReference(tail.primary, releaseTexture);
    --keyEnd;
    pool.recycle(slot, allocate, releaseStorage);
}

#ifdef BTR_SHARED_QUAD_SORT
namespace {

std::uint32_t radixBits(std::uint32_t key) noexcept { return key; }

std::uint32_t radixBits(const float& key) noexcept {
    std::uint32_t bits;
    std::memcpy(&bits, &key, sizeof(bits));
    return bits;
}

template<unsigned Shift, std::size_t Buckets, class Key>
std::uint32_t radixDigit(const Key& key) noexcept {
#if defined(_WIN32) || (defined(__BYTE_ORDER__) && __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__)
    if constexpr (std::is_same_v<Key, float> && Buckets == 256 && Shift % 8 == 0)
        return reinterpret_cast<const unsigned char*>(&key)[Shift / 8];
#endif
    return (radixBits(key) >> Shift) & (Buckets - 1);
}

template<typename Read>
bool floatRanksOrdered(std::size_t count, Read read) noexcept {
    auto previous = read(0);
    for (std::size_t index = 1; index < count; ++index) {
        const auto next = read(index);
        if (next < previous) return false;
        previous = next;
    }
    return true;
}

template<class Bucket>
std::uint32_t setRankBucketOffsets(Bucket* first, Bucket* last, std::uint32_t offset) noexcept {
    const auto* blockEnd = first + ((last - first) & ~std::ptrdiff_t{3});
    for (; first != blockEnd; first += 4) {
        const auto a = first[0], b = first[1], c = first[2], d = first[3];
        const auto ab = a + b;
        first[0] = static_cast<Bucket>(offset);
        first[1] = static_cast<Bucket>(offset + a);
        first[2] = static_cast<Bucket>(offset + ab);
        first[3] = static_cast<Bucket>(offset + ab + c);
        offset += ab + (c + d);
    }
    while (first != last) offset += std::exchange(*first++, static_cast<Bucket>(offset));
    return offset;
}

template<unsigned Shift, std::size_t Buckets, typename Key, class Bucket>
void reorderRanks(const Key* keys, std::size_t count, std::uint32_t*& ranks,
        std::uint32_t*& scratch, std::array<Bucket, Buckets>& buckets,
        unsigned firstBucket = 0, std::uint32_t representative = 0) noexcept {
    if (buckets[radixDigit<Shift, Buckets>(keys[representative])] == count) return;
    if constexpr (std::is_same_v<Key, float>) {
        const auto offset = setRankBucketOffsets(buckets.data() + firstBucket, buckets.data() + Buckets, 0);
        setRankBucketOffsets(buckets.data(), buckets.data() + firstBucket, offset);
    } else {
        std::uint32_t offset = 0;
        for (unsigned i = firstBucket; i < Buckets; ++i) {
            const auto countInBucket = buckets[i];
            buckets[i] = offset;
            offset += countInBucket;
        }
        for (unsigned i = 0; i < firstBucket; ++i) {
            const auto countInBucket = buckets[i];
            buckets[i] = offset;
            offset += countInBucket;
        }
    }
    const auto* source = ranks;
    auto* target = scratch;
    const auto scatter = [&](std::uint32_t rank) {
        const auto digit = radixDigit<Shift, Buckets>(keys[rank]);
        target[buckets[digit]++] = rank;
    };
    const auto* end = source + count;
    const auto* blockEnd = source + (count & ~std::size_t{7});
    for (; source != blockEnd; source += 8) {
        scatter(source[0]);
        scatter(source[1]);
        scatter(source[2]);
        scatter(source[3]);
        scatter(source[4]);
        scatter(source[5]);
        scatter(source[6]);
        scatter(source[7]);
    }
    while (source != end) scatter(*source++);
    std::swap(ranks, scratch);
}

template<unsigned Shift, bool Final, class Bucket, std::size_t ActiveBins>
void reorderLegacyFloatRanks(const float* keys, std::size_t count, std::size_t capacity,
        std::uint32_t*& ranks, std::uint32_t*& scratch, std::array<Bucket, ActiveBins>& histogram,
        bool& valid, bool& displaced) noexcept {
    constexpr auto sign = ActiveBins / 2;
    constexpr unsigned cursorSign = std::numeric_limits<Bucket>::digits - 1;
    const auto firstDigit = radixDigit<Shift, ActiveBins>(keys[0]);
    if constexpr (!Final) {
        if (valid && !displaced) {
            reorderRanks<Shift>(keys, count, ranks, scratch, histogram);
            return;
        }
    }
    if (histogram[firstDigit] == count) {
        if (!Final || firstDigit < sign) return;
        if (valid) std::reverse_copy(ranks, ranks + count, scratch);
        else for (std::size_t i = 0; i < count; ++i) scratch[i] = static_cast<std::uint32_t>(count - 1 - i);
    } else {
        std::uint32_t offset = 0;
        const bool incomingDisplaced = displaced;
        if constexpr (Final) {
            const auto firstNegativeCount = histogram[sign];
            for (unsigned digit = ActiveBins; digit > sign;) {
                --digit;
                offset += histogram[digit];
                // Complement the negative cursors so both signs can advance with the same increment.
                histogram[digit] = static_cast<Bucket>(0u - offset);
            }
            // The original counts the lowest negative bin twice before positioning the positive bins.
            displaced |= firstNegativeCount != 0 && offset != count;
            offset += firstNegativeCount;
        }
        offset = setRankBucketOffsets(histogram.data(), histogram.data() + (Final ? sign : ActiveBins), offset);
        auto* const target = scratch;
        auto* const cursors = histogram.data();
        const auto scatter = [keys, count, capacity, target, cursors, sign, cursorSign](
                std::uint32_t rank, auto bounded) {
            if constexpr (decltype(bounded)::value) {
                if (rank >= count) return;
            }
            const auto digit = radixDigit<Shift, ActiveBins>(keys[rank]);
            const auto cursor = cursors[digit]++;
            std::uint32_t position = cursor;
            if constexpr (Final) {
                if constexpr (decltype(bounded)::value) {
                    if (digit >= sign) {
                        if (!(cursor >> cursorSign)) return;
                        position = static_cast<Bucket>(~cursor);
                    }
                } else {
                    position = static_cast<Bucket>(cursor ^ (0u - (cursor >> cursorSign)));
                }
            }
            if constexpr (decltype(bounded)::value) {
                if (position >= capacity) return;
            }
            target[position] = rank;
        };
        const auto perform = [&](auto sourceRank) {
            if (incomingDisplaced || (displaced && offset > capacity) || (Final && offset > (1u << cursorSign))) {
                for (std::uint32_t i = 0; i < count; ++i) scatter(sourceRank(i), std::true_type{});
                return;
            }
            std::uint32_t i = 0;
            for (; i < (count & ~std::size_t{3}); i += 4) {
                scatter(sourceRank(i), std::false_type{});
                scatter(sourceRank(i + 1), std::false_type{});
                scatter(sourceRank(i + 2), std::false_type{});
                scatter(sourceRank(i + 3), std::false_type{});
            }
            for (; i < count; ++i) scatter(sourceRank(i), std::false_type{});
        };
        if (valid) perform([ranks](auto i) { return ranks[i]; });
        else perform([](auto i) { return i; });
    }
    std::swap(ranks, scratch);
    valid = true;
}

template<unsigned DigitBits, class Bucket, bool SkipLow = false, std::size_t... Steps>
void sortLegacyFloatDigits(const float* keys, std::size_t count, std::size_t capacity,
        std::uint32_t*& ranks, std::uint32_t*& scratch, bool& valid, bool& displaced, std::index_sequence<Steps...>) noexcept {
    constexpr unsigned width = 1u << DigitBits;
    constexpr unsigned lastStep = sizeof...(Steps) - 1;
    constexpr unsigned finalWidth = 1u << (32 - lastStep * DigitBits);
    std::tuple<std::array<Bucket, Steps == lastStep ? finalWidth : width>...> histograms{};
    for (std::size_t i = 0; i < count; ++i) {
        const auto bits = radixBits(keys[i]);
        const auto countDigit = [&](auto step) {
            constexpr auto index = decltype(step)::value;
            if constexpr (!SkipLow || index != 0)
                ++std::get<index>(histograms)[(bits >> (index * DigitBits)) & ((1u << DigitBits) - 1)];
        };
        (countDigit(std::integral_constant<std::size_t, Steps>{}), ...);
    }
    const auto reorderDigit = [&](auto step) {
        constexpr auto index = decltype(step)::value;
        if constexpr (!SkipLow || index != 0)
            reorderLegacyFloatRanks<index * DigitBits, index + 1 == sizeof...(Steps)>(
                keys, count, capacity, ranks, scratch, std::get<index>(histograms), valid, displaced);
    };
    (reorderDigit(std::integral_constant<std::size_t, Steps>{}), ...);
}

template<unsigned Shift, std::size_t Buckets>
void reorderFloatSign(const std::vector<float>& keys, std::uint32_t*& ranks,
        std::uint32_t*& scratch, std::array<std::uint32_t, Buckets>& high) noexcept {
    constexpr unsigned sign = Buckets / 2;
    const auto firstBucket = radixBits(keys.front()) >> Shift;
    if (high[firstBucket] == keys.size()) {
        if (firstBucket >= sign) {
            std::reverse_copy(ranks, ranks + keys.size(), scratch);
            std::swap(ranks, scratch);
        }
        return;
    }
    std::uint32_t offset = 0;
    for (unsigned digit = Buckets; digit > sign;) {
        --digit;
        offset += high[digit];
        high[digit] = offset - 1;
    }
    // Begin the positive bins immediately after the negative ranks.
    for (unsigned digit = 0; digit < sign; ++digit) {
        const auto count = high[digit];
        high[digit] = offset;
        offset += count;
    }
    for (const auto rank : RadixRankRange{ranks, keys.size()}) {
        const auto digit = radixBits(keys[rank]) >> Shift;
        scratch[high[digit]] = rank;
        // Negative bins are visited backward, reversing equal negative keys on a full sort.
        high[digit] += 1u - 2u * unsigned(digit >= sign);
    }
    std::swap(ranks, scratch);
}

template<typename Keys>
void reorderLarge(const Keys& keys, std::uint32_t*& ranks, std::uint32_t*& scratch, bool unsignedKeys) {
    std::array<std::uint32_t, 1024> high{};
    std::array<std::uint32_t, 2048> low{}, middle{};
    for (const auto& value : keys) {
        const auto key = radixBits(value);
        ++low[key & 2047];
        ++middle[(key >> 11) & 2047];
        ++high[key >> 22];
    }
    const auto* values = &keys[0];
    reorderRanks<0>(values, keys.size(), ranks, scratch, low);
    reorderRanks<11>(values, keys.size(), ranks, scratch, middle);
    if constexpr (std::is_same_v<Keys, std::vector<float>>) reorderFloatSign<22>(keys, ranks, scratch, high);
    else reorderRanks<22>(values, keys.size(), ranks, scratch, high, unsignedKeys ? 0 : 512);
}

}
#endif

void IntegerRadixRanks::releaseOwnedBuffers() noexcept {
    if (!owns_) return;
    std::free(scratch_);
    std::free(ranks_);
}

IntegerRadixRanks::~IntegerRadixRanks() { releaseOwnedBuffers(); }

bool IntegerRadixRanks::resize(std::size_t capacity) noexcept {
    if (!owns_) return capacity <= capacity_;
    if (capacity > std::numeric_limits<std::size_t>::max() / sizeof(std::uint32_t)) return false;
    releaseOwnedBuffers();
    scratch_ = nullptr;
    count_ = capacity_ = 0;
    valid_ = false;
    legacyFloats_ = false;
    const auto bytes = capacity * sizeof(std::uint32_t);
    ranks_ = static_cast<std::uint32_t*>(std::malloc(bytes));
    if (!ranks_) return false;
    scratch_ = static_cast<std::uint32_t*>(std::malloc(bytes));
    if (!scratch_) return false;
    capacity_ = capacity;
    return true;
}

bool IntegerRadixRanks::setRankBuffers(std::uint32_t* ranks, std::uint32_t* scratch, std::size_t capacity) noexcept {
    if (!ranks || !scratch) return false;
    releaseOwnedBuffers();
    ranks_ = ranks;
    scratch_ = scratch;
    capacity_ = capacity;
    owns_ = false;
    if (count_ > capacity) {
        count_ = 0;
        valid_ = false;
    }
    return true;
}

#ifdef BTR_SHARED_QUAD_SORT
void IntegerRadixRanks::prepareRanks(std::size_t count) {
    if (count > capacity_ && !resize(count)) throw std::bad_alloc();
    if (count != count_) {
        count_ = count;
        valid_ = false;
    }
    ++calls_;
}
#endif

void IntegerRadixRanks::restoreIntegerRanks(RadixRankRange ranks, bool valid) {
    if (ranks.size() > capacity_ && !resize(ranks.size())) throw std::bad_alloc();
    std::copy(ranks.begin(), ranks.end(), ranks_);
    count_ = ranks.size();
    valid_ = valid;
    legacyFloats_ = false;
    legacyRanksDisplaced_ = false;
}

void IntegerRadixRanks::restoreUniqueRopeRanks(std::span<const StageSlot> slots) noexcept {
    bool valid = valid_ && !legacyFloats_ && count_ == slots.size();
    for (std::size_t i = 0; i < slots.size(); ++i) {
        ranks_[i] = slots[i].slot;
        valid |= ranks_[i] != i;
    }
    count_ = slots.size();
    valid_ = valid;
    legacyFloats_ = false;
    legacyRanksDisplaced_ = false;
}

#ifdef BTR_SHARED_QUAD_SORT
RadixRankRange IntegerRadixRanks::sort(const std::vector<std::uint32_t>& keys, bool unsignedKeys) {
    return sort(keys.data(), keys.size(), unsignedKeys);
}

RadixRankRange IntegerRadixRanks::sort(const std::uint32_t* data, std::size_t count, bool unsignedKeys) {
    return sortInteger<false>(data, count, unsignedKeys);
}

bool IntegerRadixRanks::orderCaptionSlots(const std::vector<std::uint32_t>& keys, std::uint32_t background,
        std::uint32_t pause, std::span<const std::uint32_t> caption, std::span<std::uint32_t> ordered) const {
    for (std::size_t i = 0; i < caption.size(); ++i) {
        const auto slot = caption[i];
        if (slot >= keys.size() || slot == background || slot == pause ||
                std::find(caption.begin(), caption.begin() + i, slot) != caption.begin() + i) return false;
        ordered[i] = slot;
    }
    const auto byKey = [&](auto left, auto right) { return keys[left] < keys[right]; };
    if (ordered.size() == 2 && byKey(ordered[1], ordered[0])) std::swap(ordered[0], ordered[1]);
    if (!std::is_sorted(ordered.begin(), ordered.end(), byKey)) return false;
    if (pause != noSlot && !byKey(ordered.back(), pause)) return false;

    if (std::adjacent_find(ordered.begin(), ordered.end(), [&](auto a, auto b) { return keys[a] == keys[b]; }) !=
            ordered.end()) {
        // Stable radix passes inherit tie order from prior ranks, or from dense slots on a count change.
        if (valid_ && !legacyFloats_ && count_ == keys.size()) {
            const auto* previous = ranks_ + count_ - ordered.size() - (pause != noSlot);
            if (!std::is_permutation(ordered.begin(), ordered.end(), previous) ||
                    !std::is_sorted(previous, previous + ordered.size(), byKey)) return false;
            std::copy_n(previous, ordered.size(), ordered.begin());
        } else if (!std::is_sorted(ordered.begin(), ordered.end(), [&](auto left, auto right) {
                    return keys[left] == keys[right] ? left < right : byKey(left, right);
                })) return false;
    }
    return true;
}

RadixRankRange IntegerRadixRanks::sortLevel(const std::vector<std::uint32_t>& keys,
        std::uint32_t background, std::uint32_t pause, std::span<const std::uint32_t> caption, bool fixedPause) {
    if (!fixedPause && (keys.size() < 2 || keys.size() >= 2048 || (background == pause && background != noSlot)))
        return sort(keys);
    const auto isUniqueEnd = [&](std::uint32_t slot, auto precedes) {
        if (slot >= keys.size()) return false;
        const auto key = keys[slot];
        return std::all_of(keys.begin(), keys.begin() + slot, [&](auto other) { return precedes(key, other); }) &&
            std::all_of(keys.begin() + slot + 1, keys.end(), [&](auto other) { return precedes(key, other); });
    };
    std::array<std::uint32_t, maxCaptionSlots + 1> ordered;
    std::size_t captionCount = 0;
    if (!caption.empty() && caption.size() <= maxCaptionSlots &&
            orderCaptionSlots(keys, background, pause < keys.size() ? pause : noSlot, caption,
                std::span(ordered).first(caption.size()))) {
        captionCount = caption.size();
    }
    bool endsChecked = false;
    if (fixedPause) {
        // A semantic tail always follows the numeric queue. Only the caption still needs a boundary check.
        background = noSlot;
        endsChecked = true;
        if (captionCount) {
            const auto firstKey = keys[ordered.front()];
            const auto matches = std::count_if(keys.begin(), keys.end(), [firstKey](auto key) { return key >= firstKey; });
            if (static_cast<std::size_t>(matches) != captionCount + 1) captionCount = 0;
        }
    } else if (background < keys.size() && pause < keys.size() && keys[background] < keys[pause]) {
        const auto low = keys[background];
        const auto span = keys[pause] - low - 1;
        const auto [firstSlot, lastSlot] = std::minmax(background, pause);
        const auto middleAll = [&](auto test) {
            return std::all_of(keys.begin(), keys.begin() + firstSlot, test) &&
                std::all_of(keys.begin() + firstSlot + 1, keys.begin() + lastSlot, test) &&
                std::all_of(keys.begin() + lastSlot + 1, keys.end(), test);
        };
        if (captionCount) {
            const auto firstKey = keys[ordered.front()];
            std::size_t slotsAtOrAfterCaption = 0;
            endsChecked = middleAll([&](std::uint32_t key) {
                slotsAtOrAfterCaption += key >= firstKey;
                return key - low - 1 < span;
            });
            if (endsChecked && slotsAtOrAfterCaption != captionCount) captionCount = 0;
        } else {
            endsChecked = middleAll([low, span](std::uint32_t key) { return key - low - 1 < span; });
        }
    } else if (background == noSlot && pause < keys.size() && captionCount) {
        const auto firstKey = keys[ordered.front()];
        std::size_t slotsAtOrAfterCaption = 0;
        endsChecked = isUniqueEnd(pause, [&](auto pauseKey, auto key) {
            slotsAtOrAfterCaption += key >= firstKey;
            return key < pauseKey;
        });
        if (endsChecked && slotsAtOrAfterCaption != captionCount) captionCount = 0;
        if (!endsChecked) pause = noSlot; // The failed combined scan already rejected pause as an endpoint.
    }
    if (!endsChecked) {
        if (!isUniqueEnd(background, std::less<>{})) background = noSlot;
        if (!isUniqueEnd(pause, std::greater<>{})) pause = noSlot;
        if (captionCount) {
            // Every slot at or above the first caption key must belong to the suffix.
            const auto firstKey = keys[ordered.front()];
            const auto slotsAtOrAfterCaption = std::count_if(keys.begin(), keys.end(),
                [firstKey](auto key) { return key >= firstKey; });
            if (static_cast<std::size_t>(slotsAtOrAfterCaption) != captionCount + (pause != noSlot)) captionCount = 0;
        }
    }
    auto suffixCount = captionCount;
    if (pause != noSlot) ordered[suffixCount++] = pause;
    if (background == noSlot && !suffixCount) return sort(keys);
#ifdef BTR_QUAD_ORDER_PROFILE
    noteRankEnds(background != noSlot, pause != noSlot && !fixedPause, static_cast<int>(captionCount), fixedPause, 0, 0, 0, 0, 0, 0, 0, 0);
#endif
    const auto prefix = background == noSlot ? std::span<const std::uint32_t>{} : std::span<const std::uint32_t>(&background, 1);
    return sortInteger<true>(keys.data(), keys.size(), true, prefix, std::span(ordered).first(suffixCount));
}
#endif

namespace {
// Each parent bit names a nonempty child word. A 32-bit rank needs at
// most six levels, including the root. Drain only the occupied branches.
class WideStageRanks {
    std::vector<std::uint64_t> words_;
    std::array<std::size_t, 6> offsets_{};
    unsigned root_ = 0;

    void drain(unsigned level, std::size_t word, RadixRankRange previous, std::uint32_t*& output) {
        auto bits = std::exchange(words_[offsets_[level] + word], 0);
        for (; bits; bits &= bits - 1) {
            const auto rank = word * 64 + std::countr_zero(bits);
            if (level) drain(level - 1, rank, previous, output);
            else *output++ = previous.data ? previous[rank] : static_cast<std::uint32_t>(rank);
        }
    }

public:
    void prepare(std::size_t size) {
        if (words_.empty()) {
            auto count = (size + 63) / 64;
            while (count > 1) {
                offsets_[root_ + 1] = offsets_[root_] + count;
                ++root_;
                count = (count + 63) / 64;
            }
            words_.resize(offsets_[root_] + 1);
        }
    }

    void add(std::uint32_t rank) noexcept {
        for (unsigned level = 0; level <= root_; ++level) {
            auto& word = words_[offsets_[level] + rank / 64];
            const auto old = word;
            word |= std::uint64_t{1} << (rank % 64);
            if (old) break;
            rank /= 64;
        }
    }

    void emit(RadixRankRange previous, std::uint32_t*& output) {
        drain(root_, 0, previous, output);
    }
};

}

class MenuQuadIndex {
public:
    bool hasPositions() const noexcept { return peersValid_ || positionsValid_; }

    std::uint32_t positionOf(std::uint32_t slot) const noexcept {
        if (peersValid_) return std::popcount(predecessors_[slot]);
        return dense_.size() <= compact_.size() ? compact_[slot] : positions_[slot];
    }

    RadixRankRange ranks() const noexcept { return {order_.data(), order_.size()}; }
    RadixRankRange reuseRanks() noexcept { ++hits_; return ranks(); }
    bool hasPreviousRanks() const noexcept { return valid_; }
    bool hasPendingSlots() const noexcept { return !pending_.empty(); }
    std::size_t pendingCount() const noexcept { return pending_.size(); }
    std::uint32_t singlePendingSlot() const noexcept {
        return pending_.size() == 1 ? pending_.front() : IntegerRadixRanks::noSlot;
    }
    std::uint32_t hits() const noexcept { return hits_; }

#ifndef __EMSCRIPTEN__
    // Native selectors still change depth continuously while scrolling.
    bool updateCardPositions(const std::vector<std::uint32_t>& keys) {
        if (!hasPositions() || keys.empty() || keys.size() > compact_.size()) return false;
        const auto size = keys.size();
        const bool resized = size != order_.size();
        if (resized && (pending_.size() <= size / 2 || size > order_.size() + 2 ||
                order_.size() > size + 2)) return false;

        // Compare against the unchanged previous order. A crossing changes
        // exactly two positions, even if another card crossed both of them.
        std::array<std::uint8_t, 256> slots, destinations;
        std::array<std::uint32_t, 256> prefixMax;
        unsigned written = 0;
        for (auto slot : order_)
            if (slot < size) slots[written++] = static_cast<std::uint8_t>(slot);
        while (written < size) {
            slots[written] = static_cast<std::uint8_t>(written);
            ++written;
        }

        std::uint32_t maximum = 0;
        // One predecessor word fits the entire small menu. Even a full
        // reversal needs fewer than 32 comparisons per slot on average.
        unsigned budget = static_cast<unsigned>(size) * (size <= predecessors_.size() ? 32 : 8);
        for (unsigned i = 0; i < size; ++i) {
            const auto slot = slots[i];
            const auto key = keys[slot];
            destinations[i] = static_cast<std::uint8_t>(i);
            // Equal keys retain previous positions unless a size change
            // reset the tie breaker to dense slot order.
            for (unsigned end = i; end > 0; --end) {
                const auto j = end - 1;
                if (prefixMax[j] < key || (!resized && prefixMax[j] == key)) break;
                // Keep the work linear on large jumps. No live positions
                // have changed yet, so the group index can still take over.
                if (!budget) return false;
                --budget;
                const auto other = slots[j];
                if (keys[other] > key || (resized && keys[other] == key && other > slot)) {
                    ++destinations[j];
                    --destinations[i];
                }
            }
            prefixMax[i] = maximum = std::max(maximum, key);
        }
        if (resized) order_.resize(size);
        bool identity = true;
        peersValid_ = size <= predecessors_.size();
        positionsValid_ = !peersValid_;
        for (unsigned i = 0; i < size; ++i) {
            const auto slot = slots[i];
            const auto target = destinations[i];
            if (!resized && target == i) continue;
            order_[target] = slot;
            identity &= slot == target;
            if (!peersValid_) compact_[slot] = target;
        }
        if (peersValid_) importPeers(order_.data());
        reusable_ = false;
        valid_ = !resized || !identity;
        hits_ += !valid_;
        return true;
    }
#endif

    RadixRankRange restore(RadixRankRange source, bool valid) {
        if (source.data != order_.data() && source.size())
            order_.assign(source.begin(), source.end());
        else
            order_.resize(source.size());
        valid_ = valid;
        peersValid_ = false;
        positionsValid_ = false;
        reusable_ = false;
        return ranks();
    }

    RadixRankRange prepare(const std::vector<std::uint32_t>& keys, std::uint32_t tail,
            std::uint32_t editedSlot) {
        if (keys.empty() || keys.size() > pendingMask) return {};
        if (keys.size() != order_.size()) {
            order_.resize(keys.size());
            valid_ = false;
        }
        // Bound the directory for continuously changing keys. Keep the
        // slot permutation and its tie history.
        if (pending_.size() > keys.size() / 2 && groups_.size() > 2 * keys.size())
            reset();
        const auto checked = pending_.size();
        const bool changed = write(keys, valid_ ? order_.data() : nullptr, order_.data(), tail, editedSlot);
#ifdef BTR_QUAD_ORDER_PROFILE
        if (checked) noteMenuRebind(checked < keys.size(), checked, keys.size(), changed);
#endif
        valid_ |= changed;
        hits_ += !changed;
        return ranks();
    }

    void append(std::uint32_t key, bool deferFade = false) {
        // Invalidation and dense-slot swaps cannot allocate.
        if (dense_.size() == pendingCapacity_) {
            if (pendingCapacity_ == pendingMask) throw std::length_error("Too many menu quads");
            const auto capacity = std::min<std::size_t>(pendingMask, std::max<std::size_t>(16, pendingCapacity_ * 2));
            pending_.reserve(capacity);
            pendingCapacity_ = capacity;
        }
        if (dense_.size() >= 64 && overflow_.size() == dense_.size() - 64)
            overflow_.emplace_back();
        if (deferFade) {
            dense_.push_back(0);
            appendPending(dense_.size() - 1);
            return;
        }
        const auto group = retiring_ != noGroup && groups_[retiring_].key == key ? retiring_ : registerGroup(key);
        dense_.push_back(group);
        retain(group, static_cast<std::uint32_t>(dense_.size() - 1));
    }

    void invalidate(std::size_t index) noexcept {
        const auto group = dense_[index];
        if (group & pendingBit) return;
        release(group, static_cast<std::uint32_t>(index));
        appendPending(index);
    }

    void remove(std::size_t index) noexcept {
        const auto group = dense_[index];
        if (group & pendingBit) {
            const auto swappedPending = pending_.back();
            pending_[group & pendingMask] = swappedPending;
            dense_[swappedPending] = group;
            pending_.pop_back();
        } else {
            release(group, static_cast<std::uint32_t>(index));
        }
        // Removing the pending entry can also change the dense tail's pending index.
        const auto moved = dense_.back();
        dense_[index] = moved;
        if (index + 1 < dense_.size()) {
            if (moved & pendingBit) pending_[moved & pendingMask] = static_cast<std::uint32_t>(index);
            else {
                auto& group = groups_[moved];
                group.slots ^= static_cast<std::uint32_t>(index ^ (dense_.size() - 1));
                detach(group, static_cast<std::uint32_t>(dense_.size() - 1));
                attach(group, static_cast<std::uint32_t>(index));
            }
        }
        dense_.pop_back();
    }

    void reset() noexcept {
        pending_.clear();
        for (auto slot = dense_.size(); slot != 0; --slot) appendPending(slot - 1);
        firstGroup_ = lastGroup_ = retiring_ = noGroup;
        tiedGroups_ = 0;
        nodes_.clear();
        groups_.clear();
    }

private:
    // The index emits directly into its sole draw order. Only an external
    // handoff needs to read that buffer before the first overwrite.
    std::vector<std::uint32_t> order_;
    std::uint32_t hits_ = 0;
    bool valid_ = false;

    bool write(const std::vector<std::uint32_t>& keys, const std::uint32_t* prior, std::uint32_t* output,
            std::uint32_t tail, std::uint32_t editedSlot) {
        const bool usePeers = prior && peersValid_;
        const bool moveOne = prior && hasPositions() && pending_.size() == 1 &&
            pending_.front() == editedSlot && editedSlot != tail;
        const auto last = static_cast<std::uint32_t>(dense_.size() - 1);
        const auto isLast = [&] {
            if (!prior) return tail == last;
            if (hasPositions()) return positionOf(tail) == last;
            return prior[last] == tail;
        };
        const bool tailLast = tail != IntegerRadixRanks::noSlot && isLast();
        const bool pendingTail = tailLast && (dense_[tail] & pendingBit);
        if (pendingTail) {
            // Resolve every other pending member before checking the foreground boundary.
            const auto position = dense_[tail] & pendingMask;
            std::swap(pending_.front(), pending_[position]);
            dense_[pending_[position]] = pendingBit | position;
            dense_[tail] = pendingBit;
        }
        if (!pending_.empty()) {
            auto remaining = pending_.size();
            const auto* slots = pending_.data();
            try {
                while (remaining) {
                    const auto slot = slots[remaining - 1];
                    if (remaining == 1 && pendingTail) {
                        unlinkRetired();
                        if (followsActiveLayers(keys[tail])) break;
                    }
                    const auto group = registerGroup(keys[slot]);
                    dense_[slot] = group;
                    retain(group, slot);
                    --remaining;
                }
            } catch (...) {
                pending_.resize(remaining);
                throw;
            }
            pending_.resize(remaining);
        }
        unlinkRetired();
#ifdef BTR_QUAD_ORDER_PROFILE
        noteMenuIndex(dense_.size(), groups_.size());
        noteMenuGroupOrder(dense_.size() - pending_.size(), tiedGroups_, prior != nullptr, usePeers);
#endif
        if (!pending_.empty()) {
            // An inherited tail is already at the end of the live buffer.
            if (!prior) output[last] = tail;
#ifdef BTR_QUAD_ORDER_PROFILE
            noteMenuDirectTail();
#endif
        }
        const bool retained = prior && reusable_;
        reusable_ = false;
        if (moveOne) {
            const auto storePosition = [&](std::uint32_t positionSlot, std::uint32_t rank) {
                if (dense_.size() <= compact_.size()) compact_[positionSlot] = static_cast<std::uint8_t>(rank);
                else positions_[positionSlot] = rank;
            };
            const auto slot = editedSlot;
            const auto first = positionOf(slot);
            if (peersValid_) {
                // Only this slot changed groups. A member of the preceding group
                // supplies its entire prefix. Keep the old order within a tie.
                const auto& group = groups_[dense_[slot]];
                const auto bit = std::uint64_t{1} << slot;
                const auto old = predecessors_[slot];
                auto prefix = old & group.members;
                if (group.previous != noGroup) {
                    const auto members = groups_[group.previous].members;
                    prefix |= (predecessors_[std::countr_zero(members)] | members) & ~bit;
                }
                const auto destination = static_cast<std::uint32_t>(std::popcount(prefix));
                predecessors_[slot] = prefix;
                for (auto crossed = old ^ prefix; crossed; crossed &= crossed - 1)
                    predecessors_[std::countr_zero(crossed)] ^= bit;
                if (destination < first)
                    std::move_backward(output + destination, output + first, output + first + 1);
                else if (destination > first)
                    std::move(output + first + 1, output + destination + 1, output + first);
                output[destination] = slot;
                return destination != first;
            }
            const auto& group = groups_[dense_[slot]];
            // The preceding group ends immediately before the insertion point.
            // Exclude the old slot when counting that prefix, then include only
            // peers that were already ahead of this slot.
            std::uint32_t destination = 0;
            if (group.previous != noGroup) {
                const auto& previous = groups_[group.previous];
                auto end = std::uint32_t{0};
                if (previous.count == 1) {
                    end = positionOf(previous.slots);
                } else {
                    visitMembers(previous, [&](auto member) { end = std::max(end, positionOf(member)); });
                }
                destination = end + (end < first);
            }
            if (group.count > 1)
                visitMembers(group, [&](auto member) { destination += positionOf(member) < first; });
            if (destination < first) {
                std::move_backward(output + destination, output + first, output + first + 1);
                for (auto rank = destination + 1; rank <= first; ++rank) storePosition(output[rank], rank);
            } else if (destination > first) {
                std::move(output + first + 1, output + destination + 1, output + first);
                for (auto rank = first; rank < destination; ++rank) storePosition(output[rank], rank);
            }
            output[destination] = slot;
            storePosition(slot, destination);
            return destination != first;
        }
        // The seed belongs to dense slots, not handles. Resetting groups or
        // replacing a slot preserves it until a draw changes the queue length.
        peersValid_ = dense_.size() <= predecessors_.size();
        if (peersValid_) {
            positionsValid_ = false;
            if (prior && !usePeers) importPeers(prior);
            return prior ? writeMenuPeers<true>(output, tail) : writeMenuPeers<false>(output, tail);
        }
        if (!tiedGroups_) {
            if (dense_.size() <= compact_.size()) return writeUnique(prior, output, compact_.data());
            positions_.resize(dense_.size());
            return writeUnique(prior, output, positions_.data());
        }
        if (!prior && dense_.size() <= 128) {
            std::uint32_t offset = 0, changed = 0;
            for (auto id = firstGroup_; id != noGroup;) {
                const auto& group = groups_[id];
                id = group.following;
                const auto emit = [&](std::uint32_t slot) {
                    compact_[slot] = static_cast<std::uint8_t>(offset);
                    changed |= slot ^ offset;
                    output[offset++] = slot;
                };
                if (group.count == 1) {
                    emit(group.slots);
                    continue;
                }
                for (auto bits = group.members; bits; bits &= bits - 1)
                    emit(std::countr_zero(bits));
                std::uint64_t upper = 0;
                for (auto slot = group.firstOverflow; slot != noGroup; slot = overflow_[slot - 64].next)
                    upper |= std::uint64_t{1} << (slot - 64);
                for (; upper; upper &= upper - 1) emit(64 + std::countr_zero(upper));
            }
            if (!pending_.empty()) compact_[tail] = static_cast<std::uint8_t>(last);
            positionsValid_ = true;
            return changed != 0;
        }
        // Sparse ties cost less to read directly than to track every group start.
        constexpr unsigned minCachedTies = 8;
        reusable_ = dense_.size() <= 256 && tiedGroups_ >= minCachedTies;
        if (!reusable_) {
            if (dense_.size() <= 128) return writeGroupMembers<2>(prior, output);
            if (dense_.size() <= 256) return writeGroupMembers<4>(prior, output);
            return writeGroupMembers<0>(prior, output);
        }
        if (dense_.size() <= 128) return writeGroupMembers<2, true>(prior, output, retained);
        return writeGroupMembers<4, true>(prior, output, retained);
    }

    // A dense slot stores either its layer ID or an index into the pending slots.
    static constexpr std::uint32_t pendingBit = 1u << 31;
    static constexpr std::uint32_t pendingMask = pendingBit - 1;
    void appendPending(std::size_t slot) noexcept {
        dense_[slot] = pendingBit | static_cast<std::uint32_t>(pending_.size());
        pending_.push_back(static_cast<std::uint32_t>(slot));
    }

    // A child is either a branch or a group ID tagged with the high bit.
    // Only prefixes where keys diverge need storage.
    static constexpr std::uint32_t groupBit = 1u << 31;
    struct Node {
        std::array<std::uint32_t, 64> child{};
        std::uint64_t active = 0;
        std::uint32_t parent = 0, key = 0;
        unsigned shift = 26;
    };
    static constexpr auto noGroup = UINT32_MAX;
    struct Group {
        std::uint32_t key, parent, count = 0, firstOverflow = noGroup;
        std::uint32_t previous = noGroup, following = noGroup;
        // XOR tracks the surviving dense slot when a tied group becomes unique.
        std::uint32_t slots = 0;
        // Any membership edit invalidates the entire contiguous output run.
        std::uint32_t start = noGroup;
        std::uint64_t members = 0;
    };

    // Slots beyond the inline mask share one link array across all groups.
    // Reserve on append so invalidation and swap-removal remain allocation-free.
    struct Link {
        std::uint32_t previous, next;
    };
    std::vector<Link> overflow_;
    std::vector<std::uint32_t> positions_, wideMembers_;
    // Positions follow dense slots, including replacements. A size change
    // starts from slot order and rewrites the entire active range.
    std::array<std::uint8_t, 256> compact_;
    bool positionsValid_ = false;

    template<class Visit>
    void visitMembers(const Group& group, Visit visit) const noexcept {
        for (auto bits = group.members; bits; bits &= bits - 1)
            visit(static_cast<std::uint32_t>(std::countr_zero(bits)));
        for (auto slot = group.firstOverflow; slot != noGroup; slot = overflow_[slot - 64].next)
            visit(slot);
    }

    void attach(Group& group, std::uint32_t slot) noexcept {
        group.start = noGroup;
        if (slot < 64) {
            group.members |= std::uint64_t{1} << slot;
            return;
        }
        auto& link = overflow_[slot - 64];
        link = {noGroup, group.firstOverflow};
        if (link.next != noGroup) overflow_[link.next - 64].previous = slot;
        group.firstOverflow = slot;
    }

    void detach(Group& group, std::uint32_t slot) noexcept {
        group.start = noGroup;
        if (slot < 64) {
            group.members &= ~(std::uint64_t{1} << slot);
            return;
        }
        const auto link = overflow_[slot - 64];
        if (link.previous == noGroup) group.firstOverflow = link.next;
        else overflow_[link.previous - 64].next = link.next;
        if (link.next != noGroup) overflow_[link.next - 64].previous = link.previous;
    }

    template<class Position>
    bool writeUnique(const std::uint32_t* prior, std::uint32_t* output, Position* positions) noexcept {
        if (prior && !positionsValid_) {
            for (std::uint32_t i = 0; i < dense_.size(); ++i)
                positions[prior[i]] = static_cast<Position>(i);
        }
        std::uint32_t offset = 0, changed = 0;
        for (auto id = firstGroup_; id != noGroup; id = groups_[id].following) {
            const auto slot = groups_[id].slots;
            changed |= (prior ? positions[slot] : slot) ^ offset;
            positions[slot] = static_cast<Position>(offset);
            output[offset++] = slot;
        }
        if (!pending_.empty()) positions[output[offset]] = static_cast<Position>(offset);
        positionsValid_ = true;
        return changed != 0;
    }

    // Up to 256 slots fit byte positions and a handful of local mask words.
    // Larger menu queues enumerate occupied words through a hierarchical mask.
    template<unsigned Words, bool Cache = false>
    bool writeGroupMembers(const std::uint32_t* prior, std::uint32_t* output,
            bool retained = false) {
        constexpr bool wide = Words == 0;
        // Allocate before touching the live output or its position index.
        WideStageRanks ranks;
        if constexpr (wide) {
            positions_.resize(dense_.size());
            ranks.prepare(dense_.size());
            if (prior && wideMembers_.size() < dense_.size()) wideMembers_.resize(dense_.size());
        }
        const auto store = [&](std::uint32_t slot, std::uint32_t rank) {
            if constexpr (wide) positions_[slot] = rank;
            else compact_[slot] = static_cast<std::uint8_t>(rank);
        };
        // Only a handoff can supply an order that this index did not emit.
        if (prior && !positionsValid_) {
            for (std::uint32_t i = 0; i < dense_.size(); ++i) store(prior[i], i);
        }
        const auto position = [&](std::uint32_t slot) -> std::uint32_t {
            if (!prior) return slot;
            if constexpr (wide) return positions_[slot];
            else return compact_[slot];
        };
        auto* next = output;
        // Each slot belongs to one group. Read all its positions before
        // replacing them with the group's new output positions.
        std::uint32_t changed = 0;
        const auto place = [&](std::uint32_t slot, std::uint32_t rank) {
            changed |= position(slot) ^ rank;
            store(slot, rank);
        };
        const auto emit = [&](std::uint32_t slot) {
            place(slot, static_cast<std::uint32_t>(next - output));
            *next++ = slot;
        };
        // Positions are unique within each group. Only read entries whose
        // bits were set by this group, regardless of the previous draw buffer.
        std::array<std::uint8_t, Words * 64> members;
        for (auto id = firstGroup_; id != noGroup;) {
            auto& group = groups_[id];
            id = group.following;
            if constexpr (Cache) {
                const auto start = std::exchange(group.start, static_cast<std::uint32_t>(next - output));
                // Kept members have identical relative positions even when
                // an earlier group grew or shrank. Translate the whole run.
                if (retained && start != noGroup) {
                    if (start != group.start) {
                        const auto move = [&](std::uint32_t slot) {
                            const auto relative = compact_[slot] - start;
                            next[relative] = slot;
                            store(slot, group.start + relative);
                        };
                        for (auto bits = group.members; bits; bits &= bits - 1)
                            move(std::countr_zero(bits));
                        for (auto slot = group.firstOverflow; slot != noGroup; slot = overflow_[slot - 64].next)
                            move(slot);
                        changed |= start ^ group.start;
                    }
                    next += group.count;
                    continue;
                }
            }
            if (group.count == 1) {
                emit(group.slots);
                continue;
            }
            if (group.count == 2) {
                const auto a = group.members ? static_cast<std::uint32_t>(std::countr_zero(group.members)) : group.firstOverflow;
                const auto b = group.slots ^ a;
                const auto first = position(a) < position(b) ? a : b;
                emit(first);
                emit(group.slots ^ first);
                continue;
            }
            if (group.count <= 4) {
                auto bits = group.members;
                auto link = group.firstOverflow;
                const auto take = [&]() -> std::uint32_t {
                    if (bits) {
                        const auto slot = std::countr_zero(bits);
                        bits &= bits - 1;
                        return slot;
                    }
                    return std::exchange(link, overflow_[link - 64].next);
                };
                // The group XOR identifies the last member without another link read.
                const auto a = take();
                const auto b = take();
                if (group.count == 4) {
                    const auto c = take();
                    const auto d = group.slots ^ a ^ b ^ c;
                    const auto pa = position(a), pb = position(b), pc = position(c), pd = position(d);
                    // Each member's offset is the number of peers that precede it.
                    next[(pb < pa) + (pc < pa) + (pd < pa)] = a;
                    next[(pa < pb) + (pc < pb) + (pd < pb)] = b;
                    next[(pa < pc) + (pb < pc) + (pd < pc)] = c;
                    next[(pa < pd) + (pb < pd) + (pc < pd)] = d;
                    for (unsigned i = 0; i < 4; ++i)
                        place(next[i], static_cast<std::uint32_t>(next - output) + i);
                    next += 4;
                    continue;
                }
                const auto c = group.slots ^ a ^ b;
                const auto low = position(a) < position(b) ? a : b;
                const auto high = a ^ b ^ low;
                const auto first = position(c) < position(low) ? c : low;
                const auto last = position(c) > position(high) ? c : high;
                emit(first);
                emit(group.slots ^ first ^ last);
                emit(last);
                continue;
            }
            std::array<std::uint64_t, Words> masks{};
            const auto add = [&](std::uint32_t slot) {
                const auto rank = position(slot);
                if constexpr (wide) {
                    if (prior) wideMembers_[rank] = slot;
                    ranks.add(rank);
                } else {
                    members[rank] = static_cast<std::uint8_t>(slot);
                    masks[rank / 64] |= std::uint64_t{1} << (rank % 64);
                }
            };
            if (wide || prior) {
                for (auto bits = group.members; bits; bits &= bits - 1)
                    add(std::countr_zero(bits));
            } else {
                masks[0] = group.members;
            }
            for (auto slot = group.firstOverflow; slot != noGroup; slot = overflow_[slot - 64].next)
                add(slot);
            if constexpr (wide) {
                const auto* first = next;
                ranks.emit({prior ? wideMembers_.data() : nullptr, dense_.size()}, next);
                for (auto it = first; it != next; ++it)
                    place(*it, static_cast<std::uint32_t>(it - output));
            } else {
                for (unsigned word = 0; word < Words; ++word) {
                    for (auto bits = masks[word]; bits; bits &= bits - 1) {
                        const auto rank = word * 64 + std::countr_zero(bits);
                        emit(prior ? members[rank] : rank);
                    }
                }
            }
        }
        if (!pending_.empty()) store(*next, static_cast<std::uint32_t>(next - output));
        positionsValid_ = true;
        return changed != 0;
    }

    // The intersection with a group's members gives exactly the peers
    // preceding this slot, including after a swap-remove or a key change.
    std::array<std::uint64_t, 64> predecessors_;
    bool peersValid_ = false;

    // Import a level or Canvas handoff only on the first draw that needs it.
    void importPeers(const std::uint32_t* prior) noexcept {
        std::uint64_t seen = 0;
        for (std::size_t rank = 0; rank < dense_.size(); ++rank) {
            predecessors_[prior[rank]] = seen;
            seen |= std::uint64_t{1} << prior[rank];
        }
    }

    template<bool Inherit>
    bool writeMenuPeers(std::uint32_t* output, std::uint32_t tail) noexcept {
        std::uint64_t seen = 0, changed = 0;
        auto* next = output;
        for (auto id = firstGroup_; id != noGroup;) {
            const auto& group = groups_[id];
            id = group.following;
            // A slot belongs to exactly one group. Replace its predecessor
            // mask as soon as its position within that group is known.
            if (group.count == 1) {
                const auto slot = group.slots;
                const auto old = Inherit ? predecessors_[slot] : (std::uint64_t{1} << slot) - 1;
                changed |= old ^ seen;
                predecessors_[slot] = seen;
                *next++ = slot;
                seen |= group.members;
                continue;
            }
            for (auto bits = group.members; bits; bits &= bits - 1) {
                const auto slot = std::countr_zero(bits);
                const auto old = Inherit ? predecessors_[slot] : (std::uint64_t{1} << slot) - 1;
                const auto lower = old & group.members;
                if constexpr (Inherit) next[std::popcount(lower)] = slot;
                else *next++ = slot;
                predecessors_[slot] = seen | lower;
                changed |= old ^ predecessors_[slot];
            }
            if constexpr (Inherit) next += group.count;
            seen |= group.members;
        }
        if (!pending_.empty()) predecessors_[tail] = seen;
        return changed != 0;
    }

    static unsigned digit(std::uint32_t key, unsigned shift) noexcept {
        return (key >> shift) & 63u;
    }

    // Keep the low six texture bits together and align the upper digits
    // to the high end of the key. Bits 6 and 7 form the short digit.
    static unsigned splitShift(std::uint32_t difference) noexcept {
        const auto highest = std::bit_width(difference) - 1;
        if (highest < 6) return 0;
        if (highest < 8) return 6;
        return 8 + ((highest - 8) / 6) * 6;
    }

    bool followsActiveLayers(std::uint32_t key) const noexcept {
        return lastGroup_ == noGroup || groups_[lastGroup_].key <= key;
    }

    void retain(std::uint32_t id, std::uint32_t slot) noexcept {
        auto& group = groups_[id];
        group.slots ^= slot;
        attach(group, slot);
        if (group.count == 1) ++tiedGroups_;
        if (group.count++ != 0) return;
        if (retiring_ == id) {
            retiring_ = noGroup;
            return;
        }
        unlinkRetired();
        auto node = group.parent;
        auto previous = noGroup;
        // The closest lower sibling's rightmost leaf precedes this group.
        // Active bits only propagate through previously empty branches.
        bool propagate = true;
        for (;;) {
            auto& branch = nodes_[node];
            const auto bit = std::uint64_t{1} << digit(group.key, branch.shift);
            const auto active = branch.active;
            if (propagate) {
                branch.active |= bit;
                propagate = !active;
            }
            if (const auto lower = active & (bit - 1)) {
                auto child = branch.child[std::bit_width(lower) - 1];
                while (!(child & groupBit)) {
                    const auto& sub = nodes_[child];
                    child = sub.child[std::bit_width(sub.active) - 1];
                }
                previous = child ^ groupBit;
                break;
            }
            if (!node) break;
            node = branch.parent;
        }
        auto& link = previous == noGroup ? firstGroup_ : groups_[previous].following;
        group.previous = previous;
        group.following = std::exchange(link, id);
        if (group.following == noGroup) lastGroup_ = id;
        else groups_[group.following].previous = id;
    }

    void release(std::uint32_t id, std::uint32_t slot) noexcept {
        auto& group = groups_[id];
        group.slots ^= slot;
        detach(group, slot);
        if (group.count == 2) --tiedGroups_;
        if (--group.count != 0) return;
        // Replacing a slot often reactivates its group before the next draw.
        unlinkRetired();
        retiring_ = id;
    }

    void unlinkRetired() noexcept {
        if (retiring_ == noGroup) return;
        const auto& group = groups_[std::exchange(retiring_, noGroup)];
        if (group.previous == noGroup) firstGroup_ = group.following;
        else groups_[group.previous].following = group.following;
        if (group.following == noGroup) lastGroup_ = group.previous;
        else groups_[group.following].previous = group.previous;
        auto node = group.parent;
        for (;;) {
            auto& branch = nodes_[node];
            branch.active &= ~(std::uint64_t{1} << digit(group.key, branch.shift));
            if (branch.active || !node) return;
            node = branch.parent;
        }
    }

    std::uint32_t registerGroup(std::uint32_t key) {
        if (nodes_.empty()) nodes_.emplace_back();
        std::uint32_t node = 0;
        for (;;) {
            const auto index = digit(key, nodes_[node].shift);
            const auto child = nodes_[node].child[index];
            if (!child) break;
            const bool leaf = child & groupBit;
            const auto existing = leaf ? groups_[child ^ groupBit].key : nodes_[child].key;
            const auto difference = key ^ existing;
            if (leaf && !difference) return child ^ groupBit;
            if (!leaf) {
                const auto shift = nodes_[child].shift;
                if ((difference >> shift) < (shift == 6 ? 4u : 64u)) {
                    node = child;
                    continue;
                }
            }
            // Split above the existing subtree at the highest differing digit.
            const auto split = static_cast<std::uint32_t>(nodes_.size());
            auto& branch = nodes_.emplace_back();
            branch.key = key;
            branch.parent = node;
            branch.shift = splitShift(difference);
            const auto oldDigit = digit(existing, branch.shift);
            branch.child[oldDigit] = child;
            if (nodes_[node].active & (std::uint64_t{1} << index))
                branch.active = std::uint64_t{1} << oldDigit;
            if (leaf) groups_[child ^ groupBit].parent = split;
            else nodes_[child].parent = split;
            nodes_[node].child[index] = split;
            node = split;
            break;
        }
        if (groups_.size() == groupBit) throw std::length_error("Too many menu layers");
        const auto id = static_cast<std::uint32_t>(groups_.size());
        groups_.push_back({key, node});
        nodes_[node].child[digit(key, nodes_[node].shift)] = groupBit | id;
#ifdef BTR_QUAD_ORDER_PROFILE
        noteMenuGroup(nodes_.size(), nodes_.capacity() * sizeof(Node) + groups_.capacity() * sizeof(Group));
#endif
        return id;
    }

    std::uint32_t firstGroup_ = noGroup, lastGroup_ = noGroup, retiring_ = noGroup;
    bool reusable_ = false;
    std::uint32_t tiedGroups_ = 0;
    std::vector<Node> nodes_;
    std::vector<Group> groups_;
    std::vector<std::uint32_t> dense_;
    std::vector<std::uint32_t> pending_;
    std::size_t pendingCapacity_ = 0;
};

SceneSlotIndex::SceneSlotIndex() : index_(std::make_unique<MenuQuadIndex>()) {}
SceneSlotIndex::~SceneSlotIndex() = default;
void SceneSlotIndex::append(std::uint32_t key) { index_->append(key); }
void SceneSlotIndex::invalidate(std::size_t slot) noexcept { index_->invalidate(slot); }
void SceneSlotIndex::remove(std::size_t slot) noexcept { index_->remove(slot); }
void SceneSlotIndex::reset() noexcept { index_->reset(); }
RadixRankRange SceneSlotIndex::restore(RadixRankRange ranks, bool valid) {
    return index_->restore(ranks, valid);
}
RadixRankRange SceneSlotIndex::ranks(const std::vector<std::uint32_t>& keys) {
        return index_->prepare(keys, IntegerRadixRanks::noSlot, IntegerRadixRanks::noSlot);
}
bool SceneSlotIndex::hasPreviousRanks() const noexcept { return index_->hasPreviousRanks(); }
std::uint32_t SceneSlotIndex::hits() const noexcept { return index_->hits(); }

#ifdef BTR_SHARED_QUAD_SORT
std::uint32_t* IntegerRadixRanks::orderFixedText(const std::vector<std::uint32_t>& keys,
        std::span<const std::uint32_t> slots, std::uint32_t fillKey, std::size_t rolesAfter, std::uint32_t* output) const {
    if (slots.size() == 1) {
        *output++ = slots.front();
        return output;
    }
    const auto* start = output;
    for (const auto slot : slots)
        if (keys[slot] == fillKey - 1) *output++ = slot;
    return orderFixedGroup(keys, slots, fillKey, slots.size() - static_cast<std::size_t>(output - start), rolesAfter, output);
}

std::uint32_t* IntegerRadixRanks::orderFixedGroup(const std::vector<std::uint32_t>& keys,
        std::span<const std::uint32_t> slots, std::uint32_t key, std::size_t count, std::size_t rolesAfter,
        std::uint32_t* output) const {
    if (count == 1) {
        *output++ = *std::find_if(slots.begin(), slots.end(), [&](auto slot) { return keys[slot] == key; });
    } else if (count > 1 && valid_ && !legacyFloats_ && count_ == keys.size()) {
        // A slot swap can move a new glyph into the previous middle. Use the full rank seed only then.
        const auto* previousEnd = ranks_ + count_;
        const auto copyFills = [&](const std::uint32_t* first, const std::uint32_t* end) {
            return std::copy_if(first, end, output, [&](auto slot) { return keys[slot] == key; });
        };
        const auto* bandEnd = previousEnd - rolesAfter;
        auto* end = copyFills(bandEnd - slots.size(), bandEnd);
        if (static_cast<std::size_t>(end - output) == count) return end;
        if (slots.size() == 2 && count == 2) {
            // The first registered slot in the seed determines both draw positions.
            const auto a = slots[0], b = slots[1];
            const auto seed = ranks();
            const auto first = *std::ranges::find_if(seed, [=](auto slot) { return slot == a || slot == b; });
            *output++ = first;
            *output++ = first == a ? b : a;
            return output;
        }
        // The permutation contains each registered member once. Later ranks cannot change this group.
        auto* const groupEnd = output + count;
        for (const auto slot : ranks()) {
            if (keys[slot] != key) continue;
            *output++ = slot;
            if (output == groupEnd) break;
        }
    } else if (slots.size() == 2 && count == 2) {
        const auto [first, last] = std::minmax(slots[0], slots[1]);
        *output++ = first;
        *output++ = last;
    } else if (slots.size() == 3 && count == 3) {
        auto [first, middle] = std::minmax(slots[0], slots[1]);
        const auto last = slots[2];
        *output++ = std::min(first, last);
        *output++ = std::clamp(last, first, middle);
        *output++ = std::max(middle, last);
    } else if (count > 1) {
        if (std::ranges::is_sorted(slots)) {
            if (count == slots.size()) return std::ranges::copy(slots, output).out;
            return std::ranges::copy_if(slots, output, [&](auto slot) { return keys[slot] == key; }).out;
        }
        const auto [first, last] = std::ranges::minmax_element(slots);
        for (auto slot = *first; slot <= *last; ++slot)
            if (keys[slot] == key) *output++ = slot;
    }
    return output;
}

std::uint32_t* IntegerRadixRanks::orderFixedHud(const std::vector<std::uint32_t>& keys,
        std::span<const std::uint32_t> hud, std::size_t textCount, std::uint32_t* output) const {
    // LevelDraw supplies HUD slots in layer order, with the previous ranks resolving ties.
    for (std::size_t first = 0; first < hud.size();) {
        auto last = first + 1;
        const auto key = keys[hud[first]];
        while (last < hud.size() && keys[hud[last]] == key) ++last;
        if (last == first + 1) *output++ = hud[first];
        else output = orderFixedGroup(keys, hud.subspan(first, last - first), key, last - first,
            textCount + hud.size() - last, output);
        first = last;
    }
    return output;
}
#endif

std::uint32_t IntegerRadixRanks::prepareRopeOffsets(std::span<const StageSlot> slots, std::size_t keyCount,
        bool filterByKey) {
    const auto first = slots.front().key;
    const auto span = slots.back().key - first + 1;
    if (span > 4 * keyCount) {
        // Direct stages test membership before reading a slot. Only the
        // shared queue needs sentinels for slots belonging to other stages.
        ropeOffsets_.resize(slots.size());
        if (filterByKey) {
            sparseRopeGroups_.resize(keyCount);
            std::uint32_t start = 0;
            auto key = slots.front().key;
            for (std::uint32_t i = 0; i < slots.size(); ++i) {
                if (slots[i].key != key) start = i;
                key = slots[i].key;
                sparseRopeGroups_[slots[i].slot] = start;
                ropeOffsets_[i] = i;
            }
            return noSlot;
        }
        sparseRopeGroups_.assign(keyCount, noSlot);
        for (std::uint32_t start = 0; start < slots.size();) {
            auto end = start;
            do {
                sparseRopeGroups_[slots[end].slot] = start;
                ++end;
            } while (end < slots.size() && slots[end].key == slots[start].key);
            ropeOffsets_[start] = start;
            start = end;
        }
        return noSlot;
    }
    ropeOffsets_.resize(span);
    // Each occupied group's earliest dense entry is its destination offset.
    for (auto i = slots.size(); i != 0; --i)
        ropeOffsets_[slots[i - 1].key - first] = static_cast<std::uint32_t>(i - 1);
    return first;
}

#ifdef BTR_SHARED_QUAD_SORT
template<bool Sparse>
std::uint32_t* IntegerRadixRanks::ropeOffset(std::uint32_t key, std::uint32_t slot, std::uint32_t first) noexcept {
    const auto group = Sparse ? sparseRopeGroups_[slot] : key - first;
    return group < ropeOffsets_.size() ? &ropeOffsets_[group] : nullptr;
}
#endif

static void inheritTwoGroups(const std::vector<std::uint32_t>& keys, std::span<const std::uint32_t> seed,
        std::uint32_t firstKey, std::uint32_t* first, std::uint32_t* second) {
    const auto emit = [&](std::uint32_t slot) {
        if (keys[slot] == firstKey) *first++ = slot;
        else *second++ = slot;
    };
    while (seed.size() >= 4) {
        emit(seed[0]);
        emit(seed[1]);
        emit(seed[2]);
        emit(seed[3]);
        seed = seed.subspan(4);
    }
    for (auto slot : seed) emit(slot);
}

// A complete interval contains at most three known keys. Its final
// group needs no per-member key test.
static void inheritThreeGroups(const std::vector<std::uint32_t>& keys, std::span<const std::uint32_t> seed,
        std::uint32_t firstKey, std::uint32_t secondKey,
        std::uint32_t* first, std::uint32_t* second, std::uint32_t* third) {
    for (const auto slot : seed) {
        const auto key = keys[slot];
        if (key == firstKey) *first++ = slot;
        else if (key == secondKey) *second++ = slot;
        else *third++ = slot;
    }
}

// Each cursor walks its own interval. Reading the previous order once
// preserves blending within each interval, even after a dense-slot move.
template<bool Three>
static void inheritKeyRuns(const std::vector<std::uint32_t>& keys, RadixRankRange previous,
        std::uint32_t lowKey, std::uint32_t middleKey, std::uint32_t highKey,
        std::uint32_t* low, std::uint32_t* middle, std::uint32_t* high) {
    for (const auto slot : previous) {
        const auto key = keys[slot];
        if (key == lowKey) *low++ = slot;
        else if (Three && key == middleKey) *middle++ = slot;
        else if (key == highKey) *high++ = slot;
    }
}

#ifdef BTR_SHARED_QUAD_SORT
void IntegerRadixRanks::indexRopes(const std::vector<std::uint32_t>& keys, std::span<const StageSlot> slots,
        std::uint32_t* output) {
    if (slots.size() == 2 && slots[0].key == slots[1].key) {
        const auto a = slots[0].slot;
        const auto b = slots[1].slot;
        const auto seed = ranks();
        // The first match determines the entire tie group.
        const auto first = *std::ranges::find_if(seed, [=](auto slot) { return slot == a || slot == b; });
        output[0] = first;
        output[1] = first == a ? b : a;
        return;
    }
    if (slots.front().key == slots.back().key) {
        // A single indexed group needs only the relative order from the seed.
        const auto key = slots.front().key;
        auto remaining = slots.size();
        for (const auto slot : ranks()) {
            if (keys[slot] != key) continue;
            *output++ = slot;
            if (--remaining == 0) return;
        }
        return;
    }
    const auto lowKey = slots.front().key;
    const auto highKey = slots.back().key;
    const auto split = std::ranges::upper_bound(slots, lowKey, {}, &StageSlot::key);
    // Only trim known non-rope roles. A seed containing intervening
    // stages still needs explicit membership tests.
    const auto ropeInterval = [&] {
        auto seed = std::span(ranks_, count_);
        while (seed.size() > slots.size() && keys[seed.front()] > highKey) seed = seed.subspan(1);
        while (seed.size() > slots.size() && keys[seed.back()] > highKey) seed = seed.first(seed.size() - 1);
        return seed;
    };
    if (split->key == highKey) {
        const auto seed = ropeInterval();
        auto* high = output + (split - slots.begin());
        if (seed.size() == slots.size())
            inheritTwoGroups(keys, seed, lowKey, output, high);
        else
            inheritKeyRuns<false>(keys, ranks(), lowKey, 0, highKey, output, output, high);
        return;
    }
    const auto middleKey = split->key;
    // Stop the boundary search as soon as an intervening fourth group is visible.
    auto third = split + 1;
    auto last = slots.end() - 1;
    while (third < last) {
        const auto probe = third + (last - third) / 2;
        if (probe->key == middleKey) third = probe + 1;
        else if (probe->key == highKey) last = probe;
        else {
            third = probe;
            break;
        }
    }
    if (third->key == highKey) {
        const auto seed = ropeInterval();
        if (seed.size() == slots.size()) {
            inheritThreeGroups(keys, seed, lowKey, middleKey, output,
                output + (split - slots.begin()), output + (third - slots.begin()));
            return;
        }
        inheritKeyRuns<true>(keys, ranks(), lowKey, middleKey, highKey,
            output, output + (split - slots.begin()), output + (third - slots.begin()));
        return;
    }
    const auto first = prepareRopeOffsets(slots, keys.size());
    // Equal groups inherit the previous-rank seed of the original queue.
    const auto scatter = [&]<bool Sparse>() {
        for (const auto slot : ranks()) {
            if (auto* offset = ropeOffset<Sparse>(keys[slot], slot, first)) output[(*offset)++] = slot;
        }
    };
    if (first == noSlot) scatter.template operator()<true>();
    else scatter.template operator()<false>();
}
#endif

static void prepareSceneOffsets(std::span<const IntegerRadixRanks::SceneGroup> groups, std::uint32_t* offsets) noexcept {
    std::uint32_t next = 0;
    for (const auto& group : groups) {
        offsets[group.key - IntegerRadixRanks::firstSceneKey] = next;
        next += group.count;
    }
}

#ifdef BTR_SHARED_QUAD_SORT
namespace {
struct PopupRankWriter {
    std::uint32_t lower, upper;
    std::uint32_t* low;
    std::uint32_t* high;

    void write(std::uint32_t key, std::uint32_t slot) noexcept {
        // Colliding wrapped texture IDs share the first run and inherit the same seed order.
        if (key == lower) *low++ = slot;
        else if (key == upper) *high++ = slot;
    }
};

PopupRankWriter popupRankWriter(std::span<const LevelPopupLayer> popups, std::uint32_t* output) noexcept {
    const auto& first = popups.front();
    const auto& last = popups.back();
    const auto forward = first.key <= last.key;
    const auto& lower = forward ? first : last;
    const auto& upper = forward ? last : first;
    return {IntegerRadixRanks::firstPopupKey + lower.key, IntegerRadixRanks::firstPopupKey + upper.key,
        output, output + lower.glyphs};
}

void visitSceneSlots(std::span<const std::uint64_t> words, std::size_t keyCount, auto&& visit) {
    words = words.first(std::min(words.size(), (keyCount + 63) / 64));
    for (std::size_t word = 0; word < words.size(); ++word) {
        for (auto bits = words[word]; bits; bits &= bits - 1)
            visit(static_cast<std::uint32_t>(word * 64 + std::countr_zero(bits)));
    }
}
}

template<bool Ropes, bool Popups>
void IntegerRadixRanks::indexRetainedScene(const std::vector<std::uint32_t>& keys, bool prior,
        std::span<const StageSlot> slots, std::span<const SceneGroup> groups, std::span<const std::uint64_t> sceneWords,
        std::span<const LevelPopupLayer> popups,
        std::uint32_t* ropes, std::uint32_t* scene, std::uint32_t* popupOutput, std::size_t firstRank) {
    std::uint32_t lowKey = 0, highKey = 0, firstRope = 0;
    std::uint32_t* highRopes = nullptr;
    if constexpr (Ropes) {
        lowKey = slots.front().key;
        highKey = slots.back().key;
        if (lowKey != highKey) {
            const auto split = std::ranges::upper_bound(slots, lowKey, {}, &StageSlot::key);
            if (split->key == highKey) highRopes = ropes + (split - slots.begin());
            else firstRope = prepareRopeOffsets(slots, keys.size());
        }
    }
    std::array<std::uint32_t, sceneKeyCount> sceneOffsets;
    const bool singleSceneGroup = !Ropes && groups.size() == 1;
    if (!singleSceneGroup) prepareSceneOffsets(groups, sceneOffsets.data());
    auto popupWriter = Popups ? popupRankWriter(popups, popupOutput) : PopupRankWriter{};
    if constexpr (!Ropes) {
        if (!prior && !sceneWords.empty()
#ifdef BTR_BENCH_SCAN_POPUP_SLOTS
                && !Popups
#endif
                ) {
#ifdef BTR_QUAD_ORDER_PROFILE
            noteSceneGroupIndex(Popups ? 5 : 4);
#endif
            // Ascending dense slots preserve the tie order of a fresh scan.
            const auto visit = [&]<bool Single>() {
                visitSceneSlots(sceneWords, keys.size(), [&](std::uint32_t slot) {
                    const auto key = keys[slot];
                    const auto group = key - firstSceneKey;
                    if (group < sceneKeyCount) {
                        if constexpr (Single) *scene++ = slot;
                        else scene[sceneOffsets[group]++] = slot;
                    } else if constexpr (Popups) popupWriter.write(key, slot);
                });
            };
            if (singleSceneGroup) visit.template operator()<true>();
            else visit.template operator()<false>();
            return;
        }
#ifdef BTR_QUAD_ORDER_PROFILE
        if (!prior) noteSceneGroupIndex(0);
#endif
    } else if (!prior) {
#ifdef BTR_QUAD_ORDER_PROFILE
        noteSceneGroupIndex(0);
#endif
    }
    // The stages use the same immutable seed and write into their own rank intervals.
#ifdef BTR_QUAD_ORDER_PROFILE
    if (firstRank) noteSceneSeedSpan(firstRank, keys.size() - firstRank);
#endif
    const auto scatter = [&]<bool Sparse, bool Ranked, unsigned DirectGroups = 0, bool SingleScene = false>() {
        for (std::size_t i = firstRank; i < keys.size(); ++i) {
            const auto slot = Ranked ? ranks_[i] : static_cast<std::uint32_t>(i);
            const auto key = keys[slot];
            if constexpr (DirectGroups) {
                if (key == lowKey) {
                    *ropes++ = slot;
                    continue;
                }
                if constexpr (DirectGroups == 2) {
                    if (key == highKey) {
                        *highRopes++ = slot;
                        continue;
                    }
                }
            } else if constexpr (Ropes) {
                if (auto* offset = ropeOffset<Sparse>(key, slot, firstRope)) {
                    ropes[(*offset)++] = slot;
                    continue;
                }
            }
            const auto sceneGroup = key - firstSceneKey;
            if (sceneGroup < sceneKeyCount) {
                if constexpr (SingleScene) *scene++ = slot;
                else scene[sceneOffsets[sceneGroup]++] = slot;
            } else if constexpr (Popups) popupWriter.write(key, slot);
        }
    };
    if constexpr (Ropes) {
        if (lowKey == highKey) scatter.template operator()<false, true, 1>();
        else if (highRopes) scatter.template operator()<false, true, 2>();
        else if (firstRope == noSlot) scatter.template operator()<true, true>();
        else scatter.template operator()<false, true>();
    } else if (singleSceneGroup) {
        if (prior) scatter.template operator()<false, true, 0, true>();
        else scatter.template operator()<false, false, 0, true>();
    } else if (prior) {
        scatter.template operator()<false, true>();
    } else {
        scatter.template operator()<false, false>();
    }
}

RadixRankRange IntegerRadixRanks::sortFixedText(const std::vector<std::uint32_t>& keys,
        std::span<const std::uint32_t> score, std::span<const std::uint32_t> caption, std::uint32_t pause,
        std::span<const std::uint32_t> hud, std::span<const LevelPopupLayer> popups,
        std::size_t fixedLights, std::size_t fixedScene, std::span<const StageSlot> ropeSlots,
        std::span<const SceneGroup> sceneGroups, std::span<const std::uint64_t> sceneWords,
        std::optional<bool> ropeKeysUnique, bool unchangedRopePrefix, bool unchangedScenePrefix) {
    const auto pauseCount = std::size_t(pause != noSlot);
    const auto textCount = score.size() + caption.size() + pauseCount;
    const auto hudTextCount = hud.size() + textCount;
    const auto indexedRopes = ropeSlots.size();
    const auto stagedSceneCount = fixedLights + fixedScene + indexedRopes;
    std::size_t popupCount = 0;
    for (const auto& layer : popups) popupCount += layer.glyphs;
    const auto fixedCount = hudTextCount + popupCount + stagedSceneCount;
    const auto floor = indexedRopes ? firstRopeKey : fixedScene ? firstSceneKey : fixedLights ? lightKey :
        popupCount ? firstPopupKey : hud.empty() ? 0 : firstHudKey;
    const bool prior = valid_ && !legacyFloats_ && count_ == keys.size();
    const bool allStaged = fixedCount && fixedCount == keys.size();
#ifdef BTR_QUAD_ORDER_PROFILE
    noteRankEnds(0, 0, 0, pause != noSlot, static_cast<int>(caption.size()), static_cast<int>(score.size()),
        static_cast<int>(hud.size()), static_cast<int>(popupCount), static_cast<int>(fixedLights),
        static_cast<int>(fixedScene), static_cast<int>(indexedRopes), static_cast<int>(keys.size() - fixedCount));
#endif
    const std::uint32_t* orderedRopes = nullptr;
    const std::uint32_t* orderedScene = nullptr;
    const std::uint32_t* orderedPopups = nullptr;
    bool directRopes = !prior && !ropeSlots.empty();
    bool previousInversion = false;
    if (floor && prior) {
        const std::span<const std::uint32_t> previous(ranks_ + count_ - fixedCount, fixedCount);
        // A complete, ordered suffix already has the tie order of the current rank seed.
        auto previousKey = keys[previous.front()];
        if (previousKey >= floor) {
            auto firstUnsorted = previous.begin() + 1;
            if (allStaged && unchangedRopePrefix) {
                firstUnsorted = previous.begin() + indexedRopes + (unchangedScenePrefix ? fixedScene : 0);
                previousKey = keys[firstUnsorted[-1]];
#ifdef BTR_QUAD_ORDER_PROFILE
                noteUnchangedRopePrefix(indexedRopes, 0);
#endif
            }
            for (; firstUnsorted != previous.end(); ++firstUnsorted) {
                const auto key = keys[*firstUnsorted];
                if (key < previousKey) break;
                previousKey = key;
            }
            if (firstUnsorted == previous.end()) {
                // Include the first staged slot to check the boundary as well as the generic prefix.
                const auto prefix = std::span(ranks_, keys.size() - fixedCount + 1);
                if (allStaged || std::ranges::is_sorted(prefix, {}, [&](auto slot) { return keys[slot]; })) {
                    ++calls_;
                    ++hits_;
                    return ranks();
                }
                return sortInteger<true>(keys.data(), keys.size(), true, {}, previous, floor);
            }
            previousInversion = true;
            // The ordered prefix can be the complete rope run even if a later stage changed.
            if (!ropeSlots.empty() && firstUnsorted >= previous.begin() + indexedRopes &&
                    keys[previous[indexedRopes - 1]] < firstSceneKey)
                orderedRopes = previous.data();
            if (fixedScene && firstUnsorted >= previous.begin() + indexedRopes + fixedScene &&
                    keys[previous[indexedRopes]] >= firstSceneKey &&
                    keys[previous[indexedRopes + fixedScene - 1]] < lightKey)
                orderedScene = previous.data() + indexedRopes;
            if (popupCount && firstUnsorted >= previous.begin() + stagedSceneCount + popupCount &&
                    keys[previous[stagedSceneCount]] >= firstPopupKey &&
                    keys[previous[stagedSceneCount + popupCount - 1]] < firstHudKey)
                orderedPopups = previous.data() + stagedSceneCount;
        }
        directRopes = !orderedRopes && !ropeSlots.empty() && (ropeKeysUnique ? *ropeKeysUnique :
            std::ranges::adjacent_find(ropeSlots, std::ranges::equal_to{}, &StageSlot::key) == ropeSlots.end());
        if (directRopes && !orderedScene && fixedScene) {
            const auto scene = previous.subspan(indexedRopes, fixedScene);
            if (keys[scene.front()] >= firstSceneKey && keys[scene.back()] < lightKey &&
                    std::ranges::is_sorted(scene, {}, [&](auto slot) { return keys[slot]; }))
                orderedScene = scene.data();
        }
    }
    std::array<std::uint32_t, maxFixedHudSlots + 2 * maxCaptionSlots + 1> ordered;
    auto* begin = ordered.data();
    if (allStaged) {
        if (std::exchange(legacyFloats_, false)) valid_ = false;
        prepareRanks(keys.size());
        begin = scratch_;
    } else if (fixedCount > ordered.size()) {
        stagedRanks_.resize(fixedCount);
        begin = stagedRanks_.data();
    }
    auto* output = begin;
    // With no generic prefix, the validated rope band is the head of the entire seed.
    // None of those slots can contribute to the later scene, light, or popup stages.
    const auto sceneSeedFirst = allStaged && orderedRopes ? indexedRopes : 0;
    // A reused scene band cannot contain lights or popup glyphs.
    const auto laterSeedFirst = allStaged && orderedScene && (!indexedRopes || orderedRopes)
        ? indexedRopes + fixedScene : sceneSeedFirst;
    // Leave the validated prefix in the old buffer when only the shorter suffix needs copying.
    const auto retainedPrefix = laterSeedFirst > fixedCount - laterSeedFirst ? laterSeedFirst : 0;
    const bool sharePopupScan = popupCount && !orderedPopups && fixedScene && !orderedScene && !sceneGroups.empty();
    auto* popupOutput = sharePopupScan ? begin + stagedSceneCount : nullptr;
    if (prior && !orderedRopes && !orderedScene && !ropeSlots.empty() && !directRopes && fixedScene) {
#ifdef BTR_QUAD_ORDER_PROFILE
        noteRopeRankBand(false, false);
        noteSceneGroupIndex(3);
#endif
        if (sharePopupScan)
            indexRetainedScene<true, true>(keys, true, ropeSlots, sceneGroups, sceneWords, popups,
                output, output + indexedRopes, popupOutput);
        else
            indexRetainedScene<true, false>(keys, true, ropeSlots, sceneGroups, sceneWords, {},
                output, output + indexedRopes, nullptr);
        output += indexedRopes + fixedScene;
    } else {
        if (indexedRopes) {
#ifdef BTR_QUAD_ORDER_PROFILE
            if (prior && !ropeSlots.empty()) noteRopeRankBand(orderedRopes != nullptr, directRopes);
#endif
            if (directRopes)
                std::transform(ropeSlots.begin(), ropeSlots.end(), output, [](const auto& entry) { return entry.slot; });
            else if (orderedRopes) {
                if (!retainedPrefix) std::copy_n(orderedRopes, indexedRopes, output);
            }
            else indexRopes(keys, ropeSlots, output);
            output += indexedRopes;
        }
        if (fixedScene) {
#ifdef BTR_QUAD_ORDER_PROFILE
            if (prior) noteSceneGroupIndex(orderedScene ? 1 : 2);
#endif
            if (orderedScene) {
                if (retainedPrefix <= indexedRopes) std::copy_n(orderedScene, fixedScene, output);
            }
            else if (sharePopupScan)
                indexRetainedScene<false, true>(keys, prior, {}, sceneGroups, sceneWords, popups,
                    nullptr, output, popupOutput, sceneSeedFirst);
            else
                indexRetainedScene<false, false>(keys, prior, {}, sceneGroups, sceneWords, {},
                    nullptr, output, nullptr, sceneSeedFirst);
            output += fixedScene;
        }
    }
    if (fixedLights) {
        for (std::size_t i = laterSeedFirst; i < keys.size(); ++i) {
            const auto slot = prior ? ranks_[i] : static_cast<std::uint32_t>(i);
            if (keys[slot] == lightKey) *output++ = slot;
        }
    }
    if (popupCount) {
        if (orderedPopups) {
            std::copy_n(orderedPopups, popupCount, output);
#ifdef BTR_QUAD_ORDER_PROFILE
            notePopupBandReuse(static_cast<int>(popupCount));
#endif
        } else if (sharePopupScan) {
#ifdef BTR_QUAD_ORDER_PROFILE
            noteSharedPopupScan();
#endif
        } else {
            auto writer = popupRankWriter(popups, output);
#if !defined(BTR_BENCH_SCAN_POPUP_SLOTS) && !defined(BTR_BENCH_SCAN_POPUP_ONLY)
            if (!prior && !fixedScene && !sceneWords.empty()) {
#ifdef BTR_QUAD_ORDER_PROFILE
                noteSceneGroupIndex(6);
#endif
                visitSceneSlots(sceneWords, keys.size(), [&](std::uint32_t slot) { writer.write(keys[slot], slot); });
            } else
#endif
            if (prior) {
                for (const auto slot : std::span(ranks_ + laterSeedFirst, keys.size() - laterSeedFirst))
                    writer.write(keys[slot], slot);
            } else {
                for (std::size_t slot = 0; slot < keys.size(); ++slot)
                    writer.write(keys[slot], static_cast<std::uint32_t>(slot));
            }
        }
        output += popupCount;
    }
    output = orderFixedHud(keys, hud, textCount, output);
    output = orderFixedText(keys, score, scoreFillKey, caption.size() + pauseCount, output);
    output = orderFixedText(keys, caption, captionFillKey, pauseCount, output);
    if (pause != noSlot) *output++ = pause;
    if (allStaged) {
        if (retainedPrefix) {
            std::copy(begin + retainedPrefix, output, ranks_ + retainedPrefix);
#ifdef BTR_QUAD_ORDER_PROFILE
            noteUnchangedRopePrefix(0, indexedRopes);
#endif
            return ranks();
        }
        // An inverted seed cannot match the rebuilt order.
        const bool changed = previousInversion ||
            (prior ? !std::equal(begin, output, ranks_) : !std::is_sorted(begin, output));
        if (changed) valid_ = true;
        else ++hits_;
        std::swap(ranks_, scratch_);
        return ranks();
    }
    if (floor && keys.size() - fixedCount == 1) {
        // The only unstaged slot precedes the already ordered stages.
        const auto found = std::ranges::find_if(keys, [floor](auto key) { return key < floor; });
        if (found != keys.end()) {
            const auto first = static_cast<std::uint32_t>(found - keys.begin());
            if (std::exchange(legacyFloats_, false)) valid_ = false;
            prepareRanks(keys.size());
            const bool changed = valid_
                ? ranks_[0] != first || !std::equal(begin, output, ranks_ + 1)
                : first != 0 || !std::is_sorted(begin, output);
            if (!changed) ++hits_;
            scratch_[0] = first;
            std::copy(begin, output, scratch_ + 1);
            valid_ |= changed;
            std::swap(ranks_, scratch_);
            return ranks();
        }
    }
    return sortInteger<true>(keys.data(), keys.size(), true, {},
        std::span(begin, output), floor);
}

template<bool FixedEnds>
RadixRankRange IntegerRadixRanks::sortInteger(const std::uint32_t* data, std::size_t count, bool unsignedKeys,
        std::span<const std::uint32_t> prefix, std::span<const std::uint32_t> suffix, std::uint32_t fixedFloor) {
    if (!count || count > 0x7fffffffu) return {};
    if (std::exchange(legacyFloats_, false)) valid_ = false;
    const RadixRankRange keys{data, count};
    prepareRanks(count);

    const std::uint32_t sign = unsignedKeys ? 0 : 0x80000000u;
    const auto rankedKey = [&](std::size_t i) { return keys[ranks_[i]] ^ sign; };
    std::size_t begin = 0, end = count;
    bool movedEnd = false;
    if (!valid_) std::iota(ranks_, ranks_ + count_, std::uint32_t{0});
    if constexpr (FixedEnds) {
        for (auto slot : prefix) {
            if (ranks_[begin] != slot) {
                const auto position = std::find(ranks_ + begin + 1, ranks_ + count_, slot);
                std::rotate(ranks_ + begin, position, position + 1);
                movedEnd = true;
            }
            ++begin;
        }
        if (fixedFloor) {
            end -= suffix.size();
            if (suffix.data() != ranks_ + end && !std::equal(suffix.begin(), suffix.end(), ranks_ + end)) {
                auto* output = ranks_ + begin;
                for (const auto slot : std::span(ranks_ + begin, ranks_ + count_))
                    if (keys[slot] < fixedFloor) *output++ = slot;
                std::copy(suffix.begin(), suffix.end(), output);
                movedEnd = true;
            }
        } else {
            for (auto slot = suffix.rbegin(); slot != suffix.rend(); ++slot) {
                --end;
                if (ranks_[end] != *slot) {
                    const auto position = std::find(ranks_ + begin, ranks_ + end, *slot);
                    std::rotate(position, position + 1, ranks_ + end + 1);
                    movedEnd = true;
                }
            }
        }
    }
    const auto firstInversion = [end](auto read, std::size_t begin) {
        auto previous = read(begin);
        for (auto i = begin + 1; i < end; ++i) {
            const auto key = read(i);
            if (key < previous) return i;
            previous = key;
        }
        return end;
    };
    const auto inversion = begin == end ? end : (valid_ || movedEnd) ? firstInversion(rankedKey, begin) :
        firstInversion([&](std::size_t i) { return keys[i] ^ sign; }, begin);
    if (inversion == end) {
        if (movedEnd) valid_ = true;
        else ++hits_;
        return ranks();
    }

    constexpr std::size_t insertionLimit = 32;
    if (end - begin <= insertionLimit) {
#ifdef BTR_QUAD_ORDER_PROFILE
        ++orderCounters[insertion];
#endif
        // Continue from the first inversion. Shift strictly greater keys to retain ties in prior rank order.
        for (auto i = inversion; i < end; ++i) {
            const auto rank = ranks_[i];
            const auto key = keys[rank] ^ sign;
            auto position = i;
            while (position > begin && key < rankedKey(position - 1)) {
                ranks_[position] = ranks_[position - 1];
                --position;
            }
            ranks_[position] = rank;
        }
        valid_ = true;
        return ranks();
    }
    // Test that an adjacent exchange joins the ordered prefix and suffix before touching the ranks.
    if (valid_ &&
            (inversion == begin + 1 || rankedKey(inversion - 2) <= rankedKey(inversion)) &&
            (inversion + 1 == end || (rankedKey(inversion - 1) <= rankedKey(inversion + 1) &&
                firstInversion(rankedKey, inversion + 1) == end))) {
#ifdef BTR_QUAD_ORDER_PROFILE
        ++orderCounters[adjacent];
#endif
        std::swap(ranks_[inversion - 1], ranks_[inversion]);
        return ranks();
    }

    // Wider digits save one scatter on large queues. Small queues use smaller histograms.
#ifdef BTR_QUAD_ORDER_PROFILE
    ++orderCounters[radix];
#endif
    if (!FixedEnds && keys.size() >= 2048) {
        reorderLarge(keys, ranks_, scratch_, unsignedKeys);
    } else {
        std::array<std::array<std::uint32_t, 256>, 4> offsets{};
        if constexpr (FixedEnds) {
            for (auto rank = begin; rank < end; ++rank) {
                const auto key = keys[ranks_[rank]];
                ++offsets[0][key & 255];
                ++offsets[1][(key >> 8) & 255];
                ++offsets[2][(key >> 16) & 255];
                ++offsets[3][key >> 24];
            }
        } else {
            for (const auto key : keys) {
                ++offsets[0][key & 255];
                ++offsets[1][(key >> 8) & 255];
                ++offsets[2][(key >> 16) & 255];
                ++offsets[3][key >> 24];
            }
        }
        auto* interior = ranks_ + begin;
        auto* work = scratch_ + begin;
        const auto length = end - begin;
        const auto representative = FixedEnds ? interior[0] : 0;
        reorderRanks<0>(data, length, interior, work, offsets[0], 0, representative);
        reorderRanks<8>(data, length, interior, work, offsets[1], 0, representative);
        reorderRanks<16>(data, length, interior, work, offsets[2], 0, representative);
        reorderRanks<24>(data, length, interior, work, offsets[3], unsignedKeys ? 0 : 128, representative);
        if (interior != ranks_ + begin) {
            if constexpr (FixedEnds) {
                std::copy(prefix.begin(), prefix.end(), scratch_);
                std::copy(suffix.begin(), suffix.end(), scratch_ + end);
            }
            std::swap(ranks_, scratch_);
        }
    }
    valid_ = true;
    return ranks();
}

RadixRankRange IntegerRadixRanks::sortFloats(const std::vector<float>& keys) {
    if (keys.empty() || keys.size() > 0x7fffffffu) return {};
    if (std::exchange(legacyFloats_, false)) valid_ = false;
    prepareRanks(keys.size());
    // Use floating comparisons for the temporal-coherence check, including signed zero and NaN.
    const bool ordered = valid_ ? floatRanksOrdered(count_, [&](auto i) { return keys[ranks_[i]]; }) :
        floatRanksOrdered(count_, [&](auto i) { return keys[i]; });
    if (!valid_) std::iota(ranks_, ranks_ + count_, std::uint32_t{0});
    if (ordered) {
        ++hits_;
        return ranks();
    }

    if (keys.size() >= 2048) {
        reorderLarge(keys, ranks_, scratch_, true);
        valid_ = true;
        return ranks();
    }
    std::array<std::array<std::uint32_t, 256>, 4> offsets{};
    for (const auto& key : keys) {
        const auto bits = radixBits(key);
        ++offsets[0][bits & 255];
        ++offsets[1][(bits >> 8) & 255];
        ++offsets[2][(bits >> 16) & 255];
        ++offsets[3][bits >> 24];
    }
    reorderRanks<0>(keys.data(), count_, ranks_, scratch_, offsets[0]);
    reorderRanks<8>(keys.data(), count_, ranks_, scratch_, offsets[1]);
    reorderRanks<16>(keys.data(), count_, ranks_, scratch_, offsets[2]);

    reorderFloatSign<24>(keys, ranks_, scratch_, offsets[3]);
    valid_ = true;
    return ranks();
}

RadixRankRange IntegerRadixRanks::sortLegacyFloats(const float* keys, std::size_t count, bool threePass) {
    if (!keys || !count || count > 0x7fffffffu) return {};
    prepareRanks(count);
    if (owns_ && !legacyFloats_) {
        // A displaced scatter may retain prior slots. Initialize newly used owned storage before replaying it.
        std::fill(scratch_, scratch_ + capacity_, 0u);
        std::fill(ranks_ + (valid_ ? count_ : 0), ranks_ + capacity_, 0u);
    }
    legacyRanksDisplaced_ &= legacyFloats_ && valid_;
    legacyFloats_ = true;
    const auto read = [&](std::size_t i) {
        const auto rank = ranks_[i];
        return keys[rank < count ? rank : i];
    };
    const bool ordered = !valid_ ? floatRanksOrdered(count, [&](auto i) { return keys[i]; }) :
        legacyRanksDisplaced_ ? floatRanksOrdered(count, read) :
        floatRanksOrdered(count, [&](auto i) { return keys[ranks_[i]]; });
    if (ordered) {
        if (!valid_) std::iota(ranks_, ranks_ + count, std::uint32_t{0});
        ++hits_;
    } else if (threePass) {
        sortLegacyFloatDigits<11, std::uint32_t>(keys, count, capacity_, ranks_, scratch_, valid_, legacyRanksDisplaced_,
            std::make_index_sequence<3>{});
    } else if (count <= 16384) {
        const auto low = radixBits(keys[0]) & 255u;
        const bool lowIsConstant = std::all_of(keys + 1, keys + count, [low](const auto& key) {
            return (radixBits(key) & 255u) == low;
        });
        if (lowIsConstant)
            sortLegacyFloatDigits<8, std::uint16_t, true>(keys, count, capacity_, ranks_, scratch_, valid_, legacyRanksDisplaced_,
                std::make_index_sequence<4>{});
        else
            sortLegacyFloatDigits<8, std::uint16_t>(keys, count, capacity_, ranks_, scratch_, valid_, legacyRanksDisplaced_,
                std::make_index_sequence<4>{});
    } else {
        sortLegacyFloatDigits<8, std::uint32_t>(keys, count, capacity_, ranks_, scratch_, valid_, legacyRanksDisplaced_,
            std::make_index_sequence<4>{});
    }
    return ranks();
}
#endif

bool QuadMaterial::operator==(const QuadMaterial& other) const noexcept {
    return primaryTexture == other.primaryTexture && secondaryTexture == other.secondaryTexture &&
        transparent == other.transparent && mode == other.mode;
}

QuadPass QuadDrawBatch::pass() const noexcept {
    return quadPass(material.mode);
}

#ifdef BTR_QUAD_BUCKET_ORDER
void QuadBucketRanks::reserve(std::size_t count) {
    // Replace and remove never grow the number of active keys beyond the number of quads.
    if (count <= dense_.capacity() && count <= buckets_.capacity() && count <= ordered_.capacity()) return;
    const auto capacity = std::bit_ceil(count);
    dense_.reserve(capacity);
    buckets_.reserve(capacity);
    ordered_.reserve(capacity);
}

auto QuadBucketRanks::find(std::uint32_t key) noexcept {
    return std::ranges::lower_bound(ordered_, key, {}, &OrderedBucket::key);
}

std::uint32_t QuadBucketRanks::retain(std::uint32_t key) noexcept {
    const auto position = find(key);
    if (position != ordered_.end() && position->key == key) {
        ++buckets_[position->slot].count;
        return position->slot;
    }
    std::uint32_t slot;
    if (free_ == noSlot) {
        slot = static_cast<std::uint32_t>(buckets_.size());
        buckets_.push_back({key, 1, 0});
    } else {
        slot = free_;
        free_ = buckets_[slot].cursor;
        buckets_[slot] = {key, 1, 0};
    }
    ordered_.insert(position, {key, slot});
    return slot;
}

void QuadBucketRanks::release(std::uint32_t slot) noexcept {
    auto& bucket = buckets_[slot];
    if (--bucket.count) return;
    ordered_.erase(find(bucket.key));
    bucket.cursor = std::exchange(free_, slot);
}

void QuadBucketRanks::append(std::uint32_t key) noexcept {
    dense_.push_back(retain(key));
}

void QuadBucketRanks::deferKey(std::uint32_t index, const std::vector<std::uint32_t>& keys) noexcept {
    const auto end = pendingKeys_.data() + pendingCount_;
    if (std::find(pendingKeys_.data(), end, index) != end) return;
    if (pendingCount_ == pendingKeys_.size()) synchronizeKeys(keys);
    pendingKeys_[pendingCount_++] = index;
}

void QuadBucketRanks::synchronizeKeys(const std::vector<std::uint32_t>& keys) noexcept {
    for (std::size_t i = 0; i < pendingCount_; ++i) {
        const auto index = pendingKeys_[i];
        const auto key = keys[index];
        auto& slot = dense_[index];
        if (buckets_[slot].key == key) continue;
        recordEdit(index);
        release(slot);
        slot = retain(key);
    }
    pendingCount_ = 0;
}

void QuadBucketRanks::remove(std::size_t index) noexcept {
    const auto tail = static_cast<std::uint32_t>(dense_.size() - 1);
    if (dense_[index] != dense_[tail]) recordEdit(static_cast<std::uint32_t>(index));
    recordEdit(tail);
    release(dense_[index]);
    dense_[index] = dense_.back();
    dense_.pop_back();
}

void QuadBucketRanks::recordEdit(std::uint32_t index) noexcept {
    if (!valid_ || index >= ranks_.size() || editedCount_ > editedSlots_.size()) return;
    for (std::size_t i = 0; i < editedCount_; ++i)
        if (editedSlots_[i].index == index) return;
    if (editedCount_ < editedSlots_.size())
        editedSlots_[editedCount_] = {index, buckets_[dense_[index]].key};
    ++editedCount_;
}

bool QuadBucketRanks::repairDrawOrder() noexcept {
    if (editedCount_ > editedSlots_.size()) return false;

    struct Move {
        std::uint32_t index, key, oldKey;
        std::ptrdiff_t rank;
    };
    std::array<Move, 2> moves;
    std::size_t count = 0;
    for (std::size_t i = 0; i < editedCount_; ++i) {
        const auto [index, oldKey] = editedSlots_[i];
        const auto key = buckets_[dense_[index]].key;
        if (key == oldKey) continue;
        if (count == moves.size()) return false;
        moves[count++] = {index, key, oldKey,
            std::find(ranks_.begin(), ranks_.end(), index) - ranks_.begin()};
    }
    if (!count) {
        ++hits_;
        return true;
    }
    if (count == 2 && moves[0].rank < moves[1].rank) std::swap(moves[0], moves[1]);
    for (std::size_t i = 0; i < count; ++i)
        ranks_.erase(ranks_.begin() + moves[i].rank);

    bool moved = false;
    for (std::size_t i = 0; i < count; ++i) {
        const auto& entry = moves[i];
        const auto position = std::lower_bound(ranks_.begin(), ranks_.end(), entry,
            [&](std::uint32_t index, const Move& incoming) {
                const auto key = buckets_[dense_[index]].key;
                if (key != incoming.key) return key < incoming.key;
                // Unedited slots in this group already had the destination key in the previous order.
                if (i && index == moves[0].index)
                    return std::tie(moves[0].oldKey, moves[0].rank) < std::tie(incoming.oldKey, incoming.rank);
                return key < incoming.oldKey;
            });
        ranks_.insert(position, entry.index);
    }
    for (std::size_t i = 0; i < count; ++i)
        moved |= ranks_[moves[i].rank] != moves[i].index;
    hits_ += !moved;
    return true;
}

RadixRankRange QuadBucketRanks::prepare() {
    const auto count = dense_.size();
    if (!count || count > 0x7fffffffu) return {};
    const bool usePrevious = valid_ && ranks_.size() == count;
    if (usePrevious && repairDrawOrder()) {
        editedCount_ = 0;
        return ranks();
    }
    scratch_.resize(count);
    std::uint32_t offset = 0;
    for (auto [key, slot] : ordered_) {
        auto& bucket = buckets_[slot];
        bucket.cursor = offset;
        offset += bucket.count;
    }
    std::uint32_t changed = 0;
    const auto scatter = [&](std::uint32_t rank, std::uint32_t index) {
        const auto target = buckets_[dense_[index]].cursor++;
        changed |= rank ^ target;
        scratch_[target] = index;
    };
    const auto sourceAt = [&](std::uint32_t rank) { return usePrevious ? ranks_[rank] : rank; };
    // A unique endpoint already in place can be submitted without passing through the buckets.
    std::uint32_t first = 0, last = static_cast<std::uint32_t>(count);
    const auto leading = ordered_.front().slot;
    const auto trailing = ordered_.back().slot;
    if (buckets_[leading].count == 1 && dense_[sourceAt(first)] == leading) {
        scratch_[first] = sourceAt(first);
        ++first;
    }
    if (first < last && buckets_[trailing].count == 1 && dense_[sourceAt(last - 1)] == trailing) {
        --last;
        scratch_[last] = sourceAt(last);
    }
    // The original retains the permutation of dense slots only when its count still matches.
    if (usePrevious) {
        for (std::uint32_t i = first; i < last; ++i) scatter(i, ranks_[i]);
    } else {
        for (std::uint32_t i = first; i < last; ++i) scatter(i, i);
    }
    hits_ += !changed;
    valid_ = usePrevious || changed;
    ranks_.swap(scratch_);
    editedCount_ = 0;
    return ranks();
}
#endif

QuadBatch::QuadBatch(float highResScale) : highResScale_(highResScale) {}

void QuadBatch::enableMenuIndex() {
#ifndef BTR_QUAD_BUCKET_ORDER
    if (menuIndex_) return;
    // Once the menu owns ordering, edits no longer prepare deferred scene ranks.
    prepareDeferredRopeRanks();
    auto index = std::make_unique<MenuQuadIndex>();
    for (auto key : keys_) index->append(key);
    index->restore(sorter_.ranks(), sorter_.hasPreviousRanks());
    menuIndex_ = std::move(index);
    sorter_.releaseOwnedBuffers();
    sorter_.ranks_ = sorter_.scratch_ = nullptr;
    sorter_.count_ = sorter_.capacity_ = 0;
    sorter_.valid_ = false;
#endif
}

void QuadBatch::resetMenuIndex() noexcept {
#ifndef BTR_QUAD_BUCKET_ORDER
    if (menuIndex_) menuIndex_->reset();
#endif
}

QuadBatch::~QuadBatch() {
#ifdef BTR_QUAD_ORDER_PROFILE
    releaseOrderBuckets(this);
#endif
    for (auto& item : items_) {
        item.texture.secondary.reset();
        item.texture.primary.reset();
    }
}

void QuadBatch::bindAtlas(std::string_view atlas, const QuadMaterial& material) {
    atlases_.insert_or_assign(std::string(atlas), RetainedQuadMaterial{material, {}, {}});
}

void QuadBatch::bindAtlas(std::string_view atlas, const std::shared_ptr<TextureImage>& image) {
    const QuadMaterial material{reinterpret_cast<std::uintptr_t>(image.get()), 0, image->uniqueId(), true, 0};
    atlases_.insert_or_assign(std::string(atlas), RetainedQuadMaterial{material, image, {}});
}

void QuadBatch::unbindAtlas(std::string_view atlas) noexcept {
    const auto found = atlases_.find(atlas);
    if (found != atlases_.end()) atlases_.erase(found);
}

SpriteTextQuadSink::Handle QuadBatch::add(std::string_view atlas, float depth) {
    const auto material = atlases_.find(atlas);
    if (material == atlases_.end()) throw std::invalid_argument("Unbound bitmap font atlas");
    return insertQuad(material->second, depth);
}

SpriteTextQuadSink::Handle QuadBatch::addAtlas(const SpriteFont& font, float depth) {
    return font.atlasImage ? addQuad(font.atlasImage, {}, true, 0, depth) : add(font.atlasResource, depth);
}

SpriteTextQuadSink::Handle QuadBatch::addQuad(const QuadMaterial& material, float depth) {
    return insertQuad({material, {}, {}}, depth);
}

SpriteTextQuadSink::Handle QuadBatch::addQuad(const std::shared_ptr<TextureImage>& primary,
        const std::shared_ptr<TextureImage>& secondary, bool transparent, std::uint32_t mode, float depth) {
    const QuadMaterial material{reinterpret_cast<std::uintptr_t>(primary.get()),
        reinterpret_cast<std::uintptr_t>(secondary.get()), primary ? primary->uniqueId() : 0, transparent, mode};
    return insertQuad({material, primary, secondary}, depth);
}

SpriteTextQuadSink::Handle QuadBatch::addRopeWithDepth(const std::shared_ptr<TextureImage>& texture,
        unsigned mode, float depth, std::uint32_t order) {
    const QuadMaterial material{reinterpret_cast<std::uintptr_t>(texture.get()), 0, texture->uniqueId(), true, mode};
    const auto key = transparentQuadOrderKey(material.textureId, order);
    if (!key) return insertQuad({material, texture, {}}, depth);
    return insertKeyedQuad({material, texture, {}}, key, true, depth);
}

SpriteTextQuadSink::Handle QuadBatch::addMenuFade(const std::shared_ptr<TextureImage>& texture) {
    const QuadMaterial material{reinterpret_cast<std::uintptr_t>(texture.get()), 0, texture->uniqueId(), true, 0};
    // Preserve texture ties with authored foreground controls and the dense slot lifetime.
    constexpr auto foreground = quadSortKey(0, true, 0);
    const auto key = foreground | (material.textureId & 0x3ffu);
    return insertKeyedQuad({material, texture, {}}, key);
}

SpriteTextQuadSink::Handle QuadBatch::addFixedTail(const std::shared_ptr<TextureImage>& texture) {
    if (fixedTail_) throw std::logic_error("The quad queue already has a fixed tail");
    const QuadMaterial material{reinterpret_cast<std::uintptr_t>(texture.get()), 0, texture->uniqueId(), true, 0};
    fixedTail_ = insertKeyedQuad({material, texture, {}}, UINT32_MAX);
    return fixedTail_;
}

SpriteTextQuadSink::Handle QuadBatch::addFixedText(const std::shared_ptr<TextureImage>& texture, LevelTextStage stage, bool stroke) {
    const QuadMaterial material{reinterpret_cast<std::uintptr_t>(texture.get()), 0, texture->uniqueId(), true, 0};
    const auto fillKey = stage == LevelTextStage::score ? IntegerRadixRanks::scoreFillKey : IntegerRadixRanks::captionFillKey;
    return insertKeyedQuad({material, texture, {}}, fillKey - stroke);
}

SpriteTextQuadSink::Handle QuadBatch::addFixedHud(const std::shared_ptr<TextureImage>& texture, LevelHudLayer layer) {
    const QuadMaterial material{reinterpret_cast<std::uintptr_t>(texture.get()), 0, texture->uniqueId(), true, 0};
    return insertKeyedQuad({material, texture, {}}, IntegerRadixRanks::firstHudKey + static_cast<unsigned>(layer));
}

static std::size_t sceneGroupEnd(std::span<const IntegerRadixRanks::SceneGroup> groups,
        std::size_t position, std::size_t total) noexcept {
    // All scene slots precede the popup, HUD and text suffix.
    if (position < groups.size() / 2) {
        std::size_t end = 0;
        for (std::size_t i = 0; i <= position; ++i) end += groups[i].count;
        return end;
    }
    for (auto i = position + 1; i < groups.size(); ++i) total -= groups[i].count;
    return total;
}

#if !defined(__EMSCRIPTEN__) && !defined(BTR_BENCH_SCAN_SCENE_SLOTS)
#define BTR_SHARED_SCENE_BITMAP
#endif

SpriteTextQuadSink::Handle QuadBatch::addFixedPopup(const std::shared_ptr<TextureImage>& texture) {
    const QuadMaterial material{reinterpret_cast<std::uintptr_t>(texture.get()), 0, texture->uniqueId(), true, 0};
#if defined(BTR_SHARED_SCENE_BITMAP) && !defined(BTR_BENCH_SCAN_POPUP_SLOTS)
    const auto slot = items_.size();
    if (sceneWords_.size() <= slot / 64) sceneWords_.resize(slot / 64 + 1);
#endif
    const auto handle = insertKeyedQuad({material, texture, {}}, IntegerRadixRanks::popupKey(material.textureId));
#if defined(BTR_SHARED_SCENE_BITMAP) && !defined(BTR_BENCH_SCAN_POPUP_SLOTS)
    sceneWords_[slot / 64] |= std::uint64_t{1} << (slot % 64);
#endif
    return handle;
}

SpriteTextQuadSink::Handle QuadBatch::addFixedLight(const std::shared_ptr<TextureImage>& texture) {
    const QuadMaterial material{reinterpret_cast<std::uintptr_t>(texture.get()), 0, texture->uniqueId(), true, 3};
    return insertKeyedQuad({material, texture, {}}, IntegerRadixRanks::lightKey);
}

std::size_t QuadBatch::SceneGroupIndex::position(std::uint32_t key) const noexcept {
    const auto offset = key - IntegerRadixRanks::firstSceneKey;
    const auto word = offset / 64;
    const auto lower = (std::uint64_t{1} << (offset % 64)) - 1;
    return prefix[word] + std::popcount(words[word] & lower);
}

void QuadBatch::SceneGroupIndex::insert(std::uint32_t key) noexcept {
    const auto offset = key - IntegerRadixRanks::firstSceneKey;
    const auto word = offset / 64;
    words[word] |= std::uint64_t{1} << (offset % 64);
    for (auto i = word + 1; i < wordCount; ++i) ++prefix[i];
}

SpriteTextQuadSink::Handle QuadBatch::addFixedScene(const std::shared_ptr<TextureImage>& texture, unsigned mode,
        LevelSceneLayer layer) {
    if (layer >= LevelSceneLayer::count) throw std::invalid_argument("Invalid fixed scene layer");
#if defined(BTR_SHARED_SCENE_BITMAP)
    const auto slot = items_.size();
    if (sceneWords_.size() <= slot / 64) sceneWords_.resize(slot / 64 + 1);
#endif
    const QuadMaterial material{reinterpret_cast<std::uintptr_t>(texture.get()), 0, texture->uniqueId(), true, mode};
    const auto key = IntegerRadixRanks::sceneKey(layer, material.textureId);
    if (!sceneGroupIndex_) sceneGroupIndex_ = std::make_unique<SceneGroupIndex>();
    auto position = sceneGroups_.begin() + sceneGroupIndex_->position(key);
    // Keep empty groups so repeated particle births reuse their group's storage.
    if (position == sceneGroups_.end() || position->key != key) {
        position = sceneGroups_.insert(position, {key, 0});
        sceneGroupIndex_->insert(key);
    }
    const auto handle = insertKeyedQuad({material, texture, {}}, key);
    const IntegerRadixRanks::StageSlot entry{key, static_cast<std::uint32_t>(items_.size() - 1)};
    if (stageSlots_.empty() || stageSlots_.back().key <= key) {
        stageSlots_.push_back(entry);
    } else {
        const auto end = sceneGroupEnd(sceneGroups_, position - sceneGroups_.begin(), fixedSceneCount_);
        stageSlots_.insert(stageSlots_.begin() + end, entry);
    }
    items_.back().fixedScene = true;
    scenePrefixUnchanged_ = false;
#if defined(BTR_SHARED_SCENE_BITMAP)
    sceneWords_[slot / 64] |= std::uint64_t{1} << (slot % 64);
#endif
    if (!position->count) {
        position->primaryTexture = material.primaryTexture;
        position->mode = mode;
        position->textureId = material.textureId;
    } else if (position->primaryTexture != material.primaryTexture || position->mode != mode) {
        // Colliding texture keys or blend modes may interleave until the group empties.
        position->primaryTexture = 0;
    }
    ++position->count;
    ++fixedSceneCount_;
    if (!sceneBatchesDirty_ && key == sceneTailKey_ && position->count > 1 && position->primaryTexture)
        ++sceneBatches_.back().count;
    else
        sceneBatchesDirty_ = true;
    return handle;
}

SpriteTextQuadSink::Handle QuadBatch::addIndexedRope(const std::shared_ptr<TextureImage>& texture, std::uint32_t order) {
    const QuadMaterial material{reinterpret_cast<std::uintptr_t>(texture.get()), 0, texture->uniqueId(), true, 0};
    if (indexedRopeCount() == ropeStorage_.size()) {
        const auto size = ropeSlots_.size();
        const auto offset = size ? ropeSlots_.data() - ropeStorage_.data() : 0;
        ropeStorage_.resize(std::max<std::size_t>(16, 2 * ropeStorage_.size()));
        ropeSlots_ = std::span(ropeStorage_).subspan(offset, size);
    }
    const auto key = IntegerRadixRanks::ropeKey(order);
    const auto index = static_cast<std::uint32_t>(items_.size());
    const auto handle = insertKeyedQuad({material, texture, {}}, key);
    ropePrefixUnchanged_ = false;
    // The first snapshot has no inherited positions. Collect its contiguous
    // rope prefix until another stage needs the membership index.
    if ((!index && !pendingRopeCount_ && !pendingStageCount_ && !mixedAppendBase_) ||
            (pendingRopeCount_ && index >= pendingRopeCount_ && !directStageIndex_) || unindexedRopes_)
        ++unindexedRopes_;
    else
        insertRopeSlot({key, index});
    return handle;
}

void QuadBatch::indexAppendedRopes() const noexcept {
    const auto count = indexedRopeCount();
#ifndef __EMSCRIPTEN__
    if (ropeSlots_.empty() && count > 1) {
        // Geometry emits uncut sources followed by split sources. Both runs
        // follow creation order, so read them backwards, keeping ties in
        // forward dense-slot order. A split can share a key with an uncut body.
        const auto runEnd = [&](std::size_t first) {
            auto end = first + 1;
            while (end < count && keys_[end] <= keys_[end - 1]) ++end;
            return end;
        };
        const auto split = runEnd(0);
        const auto limit = split == count ? count : runEnd(split);
        ropeSlots_ = std::span(ropeStorage_).first(limit);
        std::size_t written = 0;
        auto left = split;
        auto right = limit;
        while (left || right > split) {
            const auto key = std::min(left ? keys_[left - 1] : UINT32_MAX,
                right > split ? keys_[right - 1] : UINT32_MAX);
            const auto start = written;
            const auto emit = [&](std::size_t& end, std::size_t begin) {
                const auto past = end;
                while (end > begin && keys_[end - 1] == key) --end;
                for (auto i = end; i < past; ++i)
                    ropeSlots_[written++] = {key, static_cast<std::uint32_t>(i)};
            };
            emit(left, 0);
            emit(right, split);
            const auto size = written - start;
            if (size > 1) {
                repeatedRopeSlots_ += static_cast<std::uint32_t>(size - 1);
                ++tiedRopeGroups_;
                tiedRopeKeys_ ^= key;
            }
        }
    }
#endif
    // Late snapshots and runtime additions can contain arbitrary originals.
    for (auto slot = static_cast<std::uint32_t>(ropeSlots_.size()); slot < count; ++slot)
        insertRopeSlot({keys_[slot], slot});
    unindexedRopes_ = 0;
}

std::uint32_t QuadBatch::ropeBoundary(std::uint32_t key) const noexcept {
    if (ropeSlots_.empty() || key <= ropeSlots_.front().key) return 0;
    if (key > ropeSlots_.back().key) return static_cast<std::uint32_t>(ropeSlots_.size());
    const auto first = std::ranges::lower_bound(ropeSlots_, key, {}, &IntegerRadixRanks::StageSlot::key);
    return static_cast<std::uint32_t>(first - ropeSlots_.begin());
}

auto QuadBatch::ropeMember(IntegerRadixRanks::StageSlot entry) const noexcept {
    if (ropeSlots_.front() == entry) return ropeSlots_.begin();
    return std::lower_bound(ropeSlots_.begin(), ropeSlots_.end(), entry);
}

void QuadBatch::insertRopeSlot(IntegerRadixRanks::StageSlot entry) const noexcept {
    // New dense slots always follow all existing peers, including deferred
    // appends. Toggle a key only when the group gains its second member.
    auto* first = ropeSlots_.data();
    const auto size = ropeSlots_.size();
    const auto front = static_cast<std::size_t>(first - ropeStorage_.data());
    const auto slack = ropeStorage_.size() - size;
    if (!size || entry.key < first->key) {
        if (!front) {
            // A split adds both children at this end. Leave all free
            // slots here so the second child can follow without a shift.
            std::move_backward(first, first + size, first + size + slack);
            first += slack;
        }
        *--first = entry;
        ropeSlots_ = {first, size + 1};
        lastRopeInsertion_ = 0;
        return;
    }
    const auto position = ropeSlots_.begin() + ropeBoundary(entry.key + 1);
    if (position[-1].key == entry.key) {
        ++repeatedRopeSlots_;
        if (position - ropeSlots_.begin() == 1 || position[-2].key != entry.key) {
            ++tiedRopeGroups_;
            tiedRopeKeys_ ^= entry.key;
        }
    }
    lastRopeInsertion_ = static_cast<std::uint32_t>(position - ropeSlots_.begin());
    if (front == slack && position == ropeSlots_.end()) {
        const auto shift = (front + 1) / 2;
        std::move(first, first + size, first - shift);
        first -= shift;
    } else if (front && (front == slack || lastRopeInsertion_ <= size / 2)) {
        std::move(first, first + lastRopeInsertion_, first - 1);
        --first;
    } else {
        std::move_backward(first + lastRopeInsertion_, first + size, first + size + 1);
    }
    first[lastRopeInsertion_] = entry;
    ropeSlots_ = {first, size + 1};
}

bool QuadBatch::eraseRopeSlot(std::size_t index) noexcept {
    const auto key = keys_[index];
    if (ropeSlots_.empty() || key - IntegerRadixRanks::firstRopeKey >= IntegerRadixRanks::ropeKeyCount) return false;
    const IntegerRadixRanks::StageSlot entry{key, static_cast<std::uint32_t>(index)};
    const auto found = ropeMember(entry);
    if (found == ropeSlots_.end() || *found != entry) return false;
    if (ropeStageMove_.slot == index)
        ropeStageMove_.ropePosition = static_cast<std::uint32_t>(found - ropeSlots_.begin());
#ifndef BTR_QUAD_BUCKET_ORDER
    // A removed dense tail frees exactly one position in the reserved
    // scratch array. Replay removals in reverse only on a shared handoff.
    if (index < pendingRopeKept_) {
        pendingRopeKept_ = static_cast<std::uint32_t>(index);
        sorter_.scratch_[index] = static_cast<std::uint32_t>(found - ropeSlots_.begin());
        sorter_.ranks_[index] = key;
    }
#endif
    if (ropePrefixUnchanged_ && keys_.back() - IntegerRadixRanks::firstRopeKey < IntegerRadixRanks::ropeKeyCount &&
            sorter_.hasPreviousRanks() &&
            sorter_.ranks().size() == items_.size()) {
        replacedTailKey_ = key;
        replacedRopeSlot_ = entry.slot;
    } else replacedTailKey_ = IntegerRadixRanks::noSlot;
    ropePrefixUnchanged_ = false;
    const bool left = found != ropeSlots_.begin() && found[-1].key == key;
    const bool right = found + 1 != ropeSlots_.end() && found[1].key == key;
    if (left || right) {
        --repeatedRopeSlots_;
        const bool lastPair = left != right &&
            !(left && found - ropeSlots_.begin() >= 2 && found[-2].key == key) &&
            !(right && ropeSlots_.end() - found >= 3 && found[2].key == key);
        if (lastPair) {
            --tiedRopeGroups_;
            tiedRopeKeys_ ^= key;
        }
    }
    if (found == ropeSlots_.begin()) {
        ropeSlots_ = ropeSlots_.subspan(1);
    } else if (found + 1 == ropeSlots_.end()) {
        ropeSlots_ = ropeSlots_.first(ropeSlots_.size() - 1);
    } else if (found - ropeSlots_.begin() < ropeSlots_.end() - found) {
        std::move_backward(ropeSlots_.begin(), found, found + 1);
        ropeSlots_ = ropeSlots_.subspan(1);
    } else {
        std::move(found + 1, ropeSlots_.end(), found);
        ropeSlots_ = ropeSlots_.first(ropeSlots_.size() - 1);
    }
    return true;
}

void QuadBatch::relocateRopeTail(std::size_t index) noexcept {
    const auto key = keys_.back();
    if (key - IntegerRadixRanks::firstRopeKey >= IntegerRadixRanks::ropeKeyCount) return;
    const IntegerRadixRanks::StageSlot tail{key, static_cast<std::uint32_t>(items_.size() - 1)};
    const auto found = ropeMember(tail);
    if (found == ropeSlots_.end() || *found != tail) return;
    ropePrefixUnchanged_ = false;
    const IntegerRadixRanks::StageSlot moved{key, static_cast<std::uint32_t>(index)};
    // The move stays within one group, so its member count and tie count are unchanged.
    auto position = found;
    while (position != ropeSlots_.begin() && moved < *(position - 1)) {
        *position = *(position - 1);
        --position;
    }
    *position = moved;
}

// Called only for indexed suffix members. Moving the dense tail preserves membership.
std::size_t& QuadBatch::suffixCountFor(std::uint32_t key) noexcept {
    using Keys = IntegerRadixRanks;
    if (key < Keys::firstHudKey) return fixedStageCounts_.text.popups;
    if (key >= Keys::captionFillKey - 1) return fixedStageCounts_.text.caption;
    if (key >= Keys::scoreFillKey - 1) return fixedStageCounts_.text.score;
    if (key == Keys::firstHudKey + unsigned(LevelHudLayer::tiltTip)) return fixedStageCounts_.tilt;
    return fixedStageCounts_.hud;
}

void QuadBatch::eraseStageSlot(std::size_t index) noexcept {
    auto& item = items_[index];
    if (!item.indexedStage) return;
    const auto key = keys_[index];
    const auto position = item.fixedScene ? sceneGroupIndex_->position(key) : 0;
    if (key >= IntegerRadixRanks::firstPopupKey) --suffixCountFor(key);
    if (!stageSlots_.empty()) {
        const auto tail = static_cast<std::uint32_t>(items_.size() - 1);
        const IntegerRadixRanks::StageSlot entry{key, static_cast<std::uint32_t>(index)};
        const auto found = item.fixedScene && index == tail
            ? stageSlots_.begin() + (sceneGroupEnd(sceneGroups_, position, fixedSceneCount_) - 1)
            : std::ranges::lower_bound(stageSlots_, entry);
#ifndef BTR_QUAD_BUCKET_ORDER
        if (directStageIndex_ && tail < pendingStageKept_) {
            pendingStageKept_ = tail;
            sorter_.scratch_[tail] = static_cast<std::uint32_t>(found - stageSlots_.begin());
            sorter_.ranks_[tail] = keys_.back();
        }
#endif
        stageSlots_.erase(found);
    }
    item.indexedStage = false;
#if defined(BTR_SHARED_SCENE_BITMAP)
    if (index / 64 < sceneWords_.size()) sceneWords_[index / 64] &= ~(std::uint64_t{1} << (index % 64));
#endif
    if (!item.fixedScene) return;
    scenePrefixUnchanged_ = false;
    auto& group = sceneGroups_[position];
    --group.count;
    --fixedSceneCount_;
    items_[index].fixedScene = false;
    if (!sceneBatchesDirty_ && key == sceneTailKey_ && group.count && group.primaryTexture)
        --sceneBatches_.back().count;
    else
        sceneBatchesDirty_ = true;
}

void QuadBatch::relocateStageTail(std::size_t index) noexcept {
    const auto tail = items_.size() - 1;
    const auto key = keys_[tail];
    if (!stageSlots_.empty()) {
        const IntegerRadixRanks::StageSlot old{key, static_cast<std::uint32_t>(tail)};
        const IntegerRadixRanks::StageSlot moved{key, static_cast<std::uint32_t>(index)};
        const auto source = std::ranges::lower_bound(stageSlots_, old);
        if (ropeStageMove_.slot == index)
            ropeStageMove_.stagePosition = static_cast<std::uint32_t>(source - stageSlots_.begin());
        const auto target = std::lower_bound(stageSlots_.begin(), source, moved);
        std::move_backward(target, source, source + 1);
        *target = moved;
    }
    if (items_[tail].fixedScene && !sceneGroups_[sceneGroupIndex_->position(key)].primaryTexture)
        sceneBatchesDirty_ = true;
#if defined(BTR_SHARED_SCENE_BITMAP)
    if (key >= IntegerRadixRanks::firstHudKey) return;
#ifdef BTR_BENCH_SCAN_POPUP_SLOTS
    if (!items_[tail].fixedScene) return;
#endif
    sceneWords_[tail / 64] &= ~(std::uint64_t{1} << (tail % 64));
    sceneWords_[index / 64] |= std::uint64_t{1} << (index % 64);
#endif
}

SpriteTextQuadSink::Handle QuadBatch::insertQuad(RetainedQuadMaterial material, float depth) {
    const auto key = quadSortKey(material.material.textureId, material.material.transparent, depth);
    return insertKeyedQuad(std::move(material), key, false, depth);
}

SpriteTextQuadSink::Handle QuadBatch::insertKeyedQuad(RetainedQuadMaterial material, std::uint32_t key,
        bool fixed, [[maybe_unused]] float initialDepth) {
    const auto fixedKey = fixed ? key : 0u;
    const bool addingRope = fixedKey - IntegerRadixRanks::firstRopeKey < IntegerRadixRanks::ropeKeyCount;
    const bool indexed = fixedKey >= IntegerRadixRanks::firstSceneKey && fixedKey != UINT32_MAX &&
        fixedKey != IntegerRadixRanks::lightKey;
    const bool continuingEdit = addingRope ? pendingRopeCount_ || unindexedRopes_ : indexed && pendingStageCount_;
    if (!hasMenuIndex() && !continuingEdit) {
        if (mixedAppendBase_) {
            if (!addingRope && !indexed) prepareDeferredRopeRanks();
        } else if (directStageIndex_ && !fixedTail_ && !stageRotationCount_ && stageRestore_.empty() &&
                ropeRotations_.empty() && ropeSwaps_.empty() &&
                ((addingRope && pendingStageCount_ && pendingStageKept_ == pendingStageCount_ && !stageMoveCount_) ||
                 (indexed && pendingRopeCount_ && pendingRopeKept_ == pendingRopeCount_))) {
            // Both indices still contain the entire old permutation. Keep
            // only its dense limit until a prefix edit or shared handoff needs it.
            mixedAppendBase_ = pendingRopeCount_ ? pendingRopeCount_ : pendingStageCount_;
            pendingRopeCount_ = pendingRopeKept_ = 0;
            pendingStageCount_ = pendingStageKept_ = 0;
            pendingIndexedTies_ = false;
        } else if (addingRope && deferredSceneRanks_ && directSceneRopesIndexed_ && directStageIndex_ && !fixedTail_)
            beginRopeTailEdit();
        else
            beginStageEdit(addingRope);
    }
    // Reserve before committing the handle so stage registration cannot
    // allocate after the dense item and its key have been published.
    if (indexed && stageSlots_.size() == stageSlots_.capacity())
        stageSlots_.reserve(std::max<std::size_t>(16, 2 * stageSlots_.capacity()));
    const Handle handle = free_ ? free_ : slots_.size();
    const auto index = items_.size();
#ifdef BTR_QUAD_BUCKET_ORDER
    sorter_.reserve(index + 1);
#endif
    items_.push_back({std::move(material), handle, {},
#ifdef __EMSCRIPTEN__
        fixed
#else
        std::bit_cast<std::uint32_t>(initialDepth)
#endif
    });
    try {
        keys_.push_back(key);
        if (!free_) slots_.push_back(0);
#ifndef BTR_QUAD_BUCKET_ORDER
        if (menuIndex_) menuIndex_->append(key, fixed);
#endif
    } catch (...) {
        if (!free_ && slots_.size() > handle) slots_.pop_back();
        if (keys_.size() > index) keys_.pop_back();
        items_.pop_back();
        throw;
    }
    if (free_) free_ = slots_[handle];
    if (mixedTail_.count && items_.size() > mixedTail_.count) mixedTail_ = {};
    items_.back().indexedStage = indexed;
    if (indexed) {
        // Scene registration already has the group position and appends
        // its own slot in the reserved storage.
        if (key >= IntegerRadixRanks::firstPopupKey) {
            const IntegerRadixRanks::StageSlot entry{key, static_cast<std::uint32_t>(index)};
            if (stageSlots_.empty() || stageSlots_.back().key <= key) stageSlots_.push_back(entry);
            else {
                const auto end = std::ranges::upper_bound(stageSlots_.begin() + fixedSceneCount_, stageSlots_.end(),
                    key, {}, &IntegerRadixRanks::StageSlot::key);
                stageSlots_.insert(end, entry);
            }
            ++suffixCountFor(key);
        }
        firstEditedStageKey_ = std::min(firstEditedStageKey_, key);
    }
    slots_[handle] = index;
    if (replacedTailKey_ != IntegerRadixRanks::noSlot && (!addingRope || items_.size() != sorter_.ranks().size()))
        replacedTailKey_ = IntegerRadixRanks::noSlot;
#ifndef __EMSCRIPTEN__
    items_.back().geometry.sortKey = key;
#endif
#ifdef BTR_QUAD_BUCKET_ORDER
    sorter_.append(key);
#endif
#ifdef BTR_QUAD_ORDER_PROFILE
    ++orderCounters[insertions];
    editOrderBucket(this, key, 1);
#endif
    dirty_ = true;
    batchesDirty_ = true;
    return handle;
}

void QuadBatch::set(Handle handle, const QuadGeometry& quad) {
    const auto index = slots_[handle];
    items_[index].geometry.writeGeometry(quad, highResScale_);
    updateSortKey(index, quad.depth);
}

#ifdef __EMSCRIPTEN__
void QuadBatch::submitTextPlane(Handle& handle, const std::shared_ptr<TextureImage>& image,
        const QuadGeometry& quad, WebSpriteOrder order) {
#ifdef BTR_QUAD_ORDER_PROFILE
    if (hasMenuIndex()) noteMenuText(0, handle != 0, handle && keys_[slots_[handle]] != order.key());
#endif
    if (!handle) handle = addSprite(image, {}, 0, order);
    else if (keys_[slots_[handle]] != order.key()) updateKey(slots_[handle], order.key());
    const auto index = slots_[handle];
    auto& geometry = items_[index].geometry;
    geometry.webDepthVisible = order.visible();
    geometry.writeCorners(quad, highResScale_, 0.0f);
}

void QuadBatch::submitGlyphs(const SpriteFont& font, std::span<const QuadGeometry> quads,
        std::span<Handle> handles, std::size_t& live) {
    if (quads.empty()) return;
    const auto& image = font.atlasImage;
    if (!image) return SpriteTextQuadSink::submitGlyphs(font, quads, handles, live);

    // All glyphs share a menu group and clip decision, with a separate
    // dense slot per glyph to preserve the original order within ties.
    const WebSpriteOrder order(image->uniqueId(), quads.front().depth);
    const auto first = live ? slots_[handles.front()] : 0;
    const bool changed = live && (keys_[first] != order.key() ||
        items_[first].geometry.webDepthVisible != order.visible());
#ifdef BTR_QUAD_ORDER_PROFILE
    if (hasMenuIndex()) noteMenuText(quads.size(), live, changed);
#endif
    if (changed) {
        for (std::size_t i = 0; i < live; ++i)
            submitTextPlane(handles[i], image, quads[i], order);
    } else {
        for (std::size_t i = 0; i < live; ++i)
            items_[slots_[handles[i]]].geometry.writeCorners(quads[i], highResScale_, 0.0f);
    }
    while (live < quads.size()) {
        submitTextPlane(handles[live], image, quads[live], order);
        ++live;
    }
}

QuadBatch::Handle QuadBatch::addSprite(const std::shared_ptr<TextureImage>& primary,
        const std::shared_ptr<TextureImage>& secondary, std::uint32_t mode, WebSpriteOrder order) {
    const QuadMaterial material{reinterpret_cast<std::uintptr_t>(primary.get()),
        reinterpret_cast<std::uintptr_t>(secondary.get()), primary->uniqueId(), true, mode};
    return insertKeyedQuad({material, primary, secondary}, order.key(), false);
}

void QuadBatch::setSpriteGeometry(Handle handle, const QuadGeometry& quad, WebSpriteOrder order,
        bool created, bool depthChanged) {
    const auto index = slots_[handle];
    auto& geometry = items_[index].geometry;
#ifdef BTR_QUAD_ORDER_PROFILE
    if (hasMenuIndex()) noteMenuSprite(created, depthChanged);
#endif
    if (created || depthChanged) {
        geometry.webDepthVisible = order.visible();
        if (!created) updateKey(index, order.key());
    }
    geometry.writeCorners(quad, highResScale_, 0.0f);
}
#endif

void QuadBatch::updateSortKey(std::size_t index, float depth) noexcept {
    auto& item = items_[index];
    const auto depthBits = std::bit_cast<std::uint32_t>(depth);
#ifdef __EMSCRIPTEN__
    // Fixed keys are installed at +0 depth. Other depths switch to the legacy key.
    if (item.fixedSortKey && depthBits == 0) return;
    item.fixedSortKey = false;
#else
    if (item.sortDepthBits == depthBits) return;
    item.sortDepthBits = depthBits;
#endif
    const auto& material = item.texture.material;
    updateKey(index, quadSortKey(material.textureId, material.transparent, depth));
}

void QuadBatch::updateKey(std::size_t index, std::uint32_t key) noexcept {
    if (keys_[index] == key) return;
    mixedTail_ = {};
    auto& item = items_[index];
    if (!hasMenuIndex() || item.indexedStage || !ropeSlots_.empty()) {
        prepareDeferredRopeRanks();
        const bool scene = item.fixedScene;
        eraseStageSlot(index);
        if (scene) {
            batchesDirty_ = true;
        } else {
#if defined(BTR_SHARED_SCENE_BITMAP)
            if (index / 64 < sceneWords_.size()) sceneWords_[index / 64] &= ~(std::uint64_t{1} << (index % 64));
#endif
            if (eraseRopeSlot(index)) {
                replacedTailKey_ = IntegerRadixRanks::noSlot;
                batchesDirty_ = true;
            }
        }
    }
#ifdef BTR_QUAD_ORDER_PROFILE
    ++orderCounters[keyEdits];
    editOrderBucket(this, keys_[index], -1);
    editOrderBucket(this, key, 1);
#endif
#ifndef __EMSCRIPTEN__
    item.geometry.sortKey = key;
#endif
    keys_[index] = key;
#ifdef BTR_QUAD_BUCKET_ORDER
    sorter_.deferKey(static_cast<std::uint32_t>(index), keys_);
#else
    if (menuIndex_) menuIndex_->invalidate(index);
#endif
    dirty_ = true;
#ifdef BTR_SHARED_QUAD_SORT
#if defined(__EMSCRIPTEN__) && !defined(BTR_QUAD_BUCKET_ORDER)
    if (menuIndex_) return;
#endif
    if (!batchesDirty_ && changedCount_ <= changedIndices_.size()) {
        // Check each edited slot once, using its final key at submission.
        const auto edited = std::span(changedIndices_).first(changedCount_);
        if (std::ranges::find(edited, index) != edited.end()) return;
        if (changedCount_ < changedIndices_.size()) {
            changedIndices_[changedCount_++] = static_cast<std::uint32_t>(index);
            return;
        }
    }
    changedCount_ = changedIndices_.size() + 1;
#endif
}

void QuadBatch::setRect(Handle handle, Vec2 first, Vec2 last, const QuadUv& uv, const QuadColor& rgba, float depth) {
    set(handle, {{first, {last.x, first.y}, {first.x, last.y}, last}, uv, rgba, depth});
}

void QuadBatch::setPositions(Handle handle, const QuadCorners& corners) noexcept {
    items_[slots_[handle]].geometry.setPositions(corners, highResScale_);
}

void QuadBatch::setRectPositions(Handle handle, Vec2 first, Vec2 last) noexcept {
    setPositions(handle, {first, {last.x, first.y}, {first.x, last.y}, last});
}

void QuadBatch::setUv(Handle handle, const QuadUv& uv) noexcept {
    items_[slots_[handle]].geometry.setUv(uv);
}

void QuadBatch::setColor(Handle handle, const QuadColor& rgba) noexcept {
    items_[slots_[handle]].geometry.setColor(rgba);
}

void QuadBatch::setCornerColor(Handle handle, unsigned corner, const QuadColor& rgba) noexcept {
    items_[slots_[handle]].geometry.setCornerColor(corner, rgba);
}

void QuadBatch::setDepth(Handle handle, float depth) noexcept {
    const auto index = slots_[handle];
    items_[index].geometry.writeDepth(depth);
    updateSortKey(index, depth);
}

void QuadBatch::setRotation(Handle handle, float angle) noexcept {
    items_[slots_[handle]].geometry.setRotation(angle);
}

void QuadBatch::restoreRopeSlotOrder() noexcept {
    for (auto it = ropeSwaps_.rbegin(); it != ropeSwaps_.rend(); ++it)
        std::swap(ropeSlots_[it->first], ropeSlots_[it->second]);
    for (const auto& rotation : ropeRotations_) rotation.undo(ropeSlots_.begin());
}

void QuadBatch::removeStageMember(std::size_t index) noexcept {
    const auto isRope = [](auto key) {
        return key - IntegerRadixRanks::firstRopeKey < IntegerRadixRanks::ropeKeyCount;
    };
#ifndef BTR_QUAD_BUCKET_ORDER
    if (mixedAppendBase_) {
        if (index >= mixedAppendBase_) {
            if (items_[index].indexedStage) eraseStageSlot(index);
            else eraseRopeSlot(index);
            return;
        }
        prepareDeferredRopeRanks();
    }
    // Pure tail removals cannot displace survivors. Each removed slot stores
    // its own key and gap until submission can compare the replacement keys.
    // Bound the cost of replaying gaps if a long clear changes the order.
    constexpr unsigned maxTailGaps = 32;
    if (pendingStageCount_ && index + 1 == items_.size() && items_[index].indexedStage &&
            (!directStageIndex_ || (!fixedTail_ && !stageMoveCount_ && ropeStageMove_.slot == UINT32_MAX))) {
        if (directStageIndex_ && index < pendingStageKept_ && pendingStageCount_ - pendingStageKept_ >= maxTailGaps)
            preserveStageOrder();
        if (!directStageIndex_) firstEditedStageKey_ = std::min(firstEditedStageKey_, keys_[index]);
        replacedTailKey_ = IntegerRadixRanks::noSlot;
        eraseStageSlot(index);
        return;
    }
    // Retained ranks and direct stage rotations never own stageMoves_ together.
    // Capture the original key just once, even if a slot is replaced repeatedly.
    if (directOrderRetained_ && sorter_.hasPreviousRanks() && sorter_.ranks().size() == items_.size())
        mixedTail_ = {static_cast<std::uint32_t>(items_.size()), 0};
    if (mixedTail_.count) {
        const auto remember = [&](std::size_t slot) {
            for (auto entry : std::span(stageMoves_).first(mixedTail_.edits))
                if (entry.slot == slot) return true;
            // Stop recording once a single interval pass is cheaper than
            // repeatedly shifting a short queue.
            if (mixedTail_.edits >= 3 && mixedTail_.count < 32 * (mixedTail_.edits + 1)) return false;
            if (mixedTail_.edits == stageMoves_.size() || (!isRope(keys_[slot]) && !items_[slot].indexedStage))
                return false;
            stageMoves_[mixedTail_.edits++] = {keys_[slot], static_cast<std::uint32_t>(slot)};
            return true;
        };
        const auto tail = items_.size() - 1;
        if (!remember(index) || (index != tail && !remember(tail))) mixedTail_ = {};
    }
    // A mixed tail edit borrows the dense tail for the old rope keys and
    // gaps. Finish it before moving any survivor or touching a stage slot.
    if (pendingRopeCount_ && directStageIndex_) {
        if (index + 1 != items_.size() || !isRope(keys_[index])) prepareDeferredRopeRanks();
        else {
            eraseRopeSlot(index);
            return;
        }
    }
    // A fixed stage index can stay live across rope-only tail edits.
    if (deferredSceneRanks_ && directSceneRopesIndexed_ && !directOrderRetained_ &&
            index + 1 == items_.size() && (ropeSlots_.size() == items_.size() ||
                (directStageIndex_ && !fixedTail_ && isRope(keys_[index])))) {
        beginRopeTailEdit();
        eraseRopeSlot(index);
        return;
    }
#endif
    const bool transfer = deferredSceneRanks_ && directStageIndex_ && directSceneRopesIndexed_ &&
        ropeSwaps_.empty() && ropeRotations_.empty() &&
        isRope(keys_[index]) && items_.back().indexedStage && !fixedTail_ &&
        stageRestore_.empty() && !stageRotationCount_;
    if (transfer) {
        beginStageEdit(false);
        ropeStageMove_ = {static_cast<std::uint32_t>(index), 0, 0, keys_.back()};
        --pendingStageKept_;
    } else if (ropeStageMove_.slot != UINT32_MAX &&
            (items_.size() <= pendingStageCount_ || keys_[index] != keys_.back() ||
                !items_[index].indexedStage || !items_.back().indexedStage)) {
        prepareDeferredRopeRanks();
    } else if (directStageIndex_) {
        const auto kept = pendingStageCount_ ? pendingStageKept_ : items_.size();
        // Replacing a score can displace one particle per old glyph and
        // another per new glyph. Avoid replaying a partial exchange.
        const auto maxPairs = stageMoves_.size() / 2;
        const auto tailLimit = preparedLevelTextCounts_.score > maxPairs ? stageRotations_.size() : maxPairs;
        if (fixedTail_ || !items_[index].indexedStage || !items_.back().indexedStage ||
                (pendingStageCount_ && items_.size() == kept && pendingStageCount_ - kept >= tailLimit) ||
                (stageMoveCount_ && items_.size() <= kept && std::ranges::any_of(
                    std::span(stageMoves_).first(stageMoveCount_), [&](auto move) { return move.slot == items_.size() - 1; }))) {
            preserveStageOrder();
        } else if (index < kept && keys_[index] != keys_.back()) {
            if (stageMoveCount_ == stageMoves_.size() || stageRotationCount_)
                preserveStageOrder();
            else if (std::ranges::none_of(std::span(stageMoves_).first(stageMoveCount_),
                    [&](auto move) { return move.slot == index; }))
                stageMoves_[stageMoveCount_++] = {keys_[index], static_cast<std::uint32_t>(index)};
        }
    }
    if (!transfer && (!pendingRopeCount_ || (index < pendingRopeKept_ && index + 1 != items_.size())))
        beginStageEdit(isRope(keys_[index]) || isRope(keys_.back()));
    // Only a single removal followed by a rope append can reuse both slots.
    replacedTailKey_ = IntegerRadixRanks::noSlot;
    if (items_[index].handle == fixedTail_) fixedTail_ = 0;
    if (pendingStageCount_ && !directStageIndex_)
        firstEditedStageKey_ = std::min({firstEditedStageKey_, keys_[index], keys_.back()});
    if (items_[index].indexedStage) eraseStageSlot(index);
    else {
#if defined(BTR_SHARED_SCENE_BITMAP)
        if (index / 64 < sceneWords_.size()) sceneWords_[index / 64] &= ~(std::uint64_t{1} << (index % 64));
#endif
        eraseRopeSlot(index);
    }
}

void QuadBatch::removeSceneMembers(std::span<const Handle> handles) noexcept {
#ifdef BTR_QUAD_BUCKET_ORDER
    for (auto handle : handles) remove(handle);
#else
    while (!handles.empty()) {
        // A same-group swap leaves the destination registered. Include the
        // first removal in the run when the stage index already owns the frame.
        const auto count = items_.size();
        const auto key = keys_.back();
        std::size_t run = 0;
        if (handles.size() >= 2 && items_.back().fixedScene && directStageIndex_ &&
                !stageMoveCount_ && !fixedTail_ && ropeStageMove_.slot == UINT32_MAX &&
                (pendingStageCount_ || (deferredSceneRanks_ && directSceneRopesIndexed_ &&
                    ropeRotations_.empty() && ropeSwaps_.empty() && !directOrderRetained_))) {
            const auto original = pendingStageCount_ ? pendingStageCount_ : count;
            const auto limit = original > 32 ? original - 32 : 0;
            while (run < handles.size() && count - run > limit &&
                    keys_[count - run - 1] == key && keys_[slots_[handles[run]]] == key)
                ++run;
        }
        if (run < 2) {
            remove(handles.front());
            handles = handles.subspan(1);
            continue;
        }
        if (!pendingStageCount_) beginStageEdit(false);
        replacedTailKey_ = IntegerRadixRanks::noSlot;
        dirty_ = batchesDirty_ = true;
        const auto position = sceneGroupIndex_->position(key);
        auto& group = sceneGroups_[position];
        const auto end = sceneGroupEnd(sceneGroups_, position, fixedSceneCount_);
        // Identical group membership survives every swap. The disappearing
        // dense tails form one contiguous interval even if handles move.
        for (auto handle : handles.first(run)) {
            const auto tail = items_.size() - 1;
            const auto index = slots_[handle];
            if (tail < pendingStageKept_) {
                pendingStageKept_ = static_cast<std::uint32_t>(tail);
                sorter_.scratch_[tail] = static_cast<std::uint32_t>(end - (count - tail));
                sorter_.ranks_[tail] = key;
            }
#if defined(BTR_SHARED_SCENE_BITMAP)
            sceneWords_[tail / 64] &= ~(std::uint64_t{1} << (tail % 64));
#endif
#ifdef BTR_QUAD_ORDER_PROFILE
            editOrderBucket(this, key, -1);
            ++orderCounters[removals];
            if (index != tail) noteSceneGroupIndex(30);
#endif
            if (index != tail) {
                items_[index] = std::move(items_.back());
                slots_[items_[index].handle] = index;
            }
            items_.pop_back();
            slots_[handle] = free_;
            free_ = handle;
        }
        keys_.resize(items_.size());
        stageSlots_.erase(stageSlots_.begin() + (end - run), stageSlots_.begin() + end);
        group.count -= static_cast<std::uint32_t>(run);
        fixedSceneCount_ -= run;
        scenePrefixUnchanged_ = false;
        if (!sceneBatchesDirty_ && key == sceneTailKey_ && group.count && group.primaryTexture)
            sceneBatches_.back().count -= run;
        else
            sceneBatchesDirty_ = true;
        handles = handles.subspan(run);
#ifdef BTR_QUAD_ORDER_PROFILE
        noteSceneGroupIndex(31);
#endif
    }
#endif
}

void QuadBatch::remove(Handle handle) noexcept {
    const auto index = slots_[handle];
    const auto tail = items_.size() - 1;
    // Equal-key replacement preserves the destination's group, including
    // when the two members use different blend modes.
    const bool sameStage = index != tail && items_[index].indexedStage &&
        items_.back().indexedStage && keys_[index] == keys_.back();
    const bool unindexed = unindexedRopes_ && index >= ropeSlots_.size();
    if (unindexed) {
        --unindexedRopes_;
    } else {
        if (unindexedRopes_) indexAppendedRopes();
        if (!hasMenuIndex() || items_[index].indexedStage || !ropeSlots_.empty() || handle == fixedTail_)
            removeStageMember(sameStage ? tail : index);
    }
#ifdef BTR_QUAD_BUCKET_ORDER
    // Pending changes refer to the old dense indices. Apply them before swapping the tail.
    sorter_.synchronizeKeys(keys_);
    sorter_.remove(index);
#else
    if (menuIndex_) menuIndex_->remove(index);
#endif
#ifdef BTR_QUAD_ORDER_PROFILE
    editOrderBucket(this, keys_[index], -1);
#endif
    if (index != tail) {
        if (sameStage) {
            // eraseStageSlot retired the tail's registration. Its payload
            // now takes over the registration at the destination.
            items_.back().indexedStage = true;
            items_.back().fixedScene = items_[index].fixedScene;
#ifdef BTR_QUAD_ORDER_PROFILE
            noteSceneGroupIndex(30);
#endif
        } else {
            if (items_.back().fixedScene) scenePrefixUnchanged_ = false;
            if (!unindexed && !ropeSlots_.empty()) relocateRopeTail(index);
            if (items_.back().indexedStage) relocateStageTail(index);
        }
        items_[index] = std::move(items_.back());
        keys_[index] = keys_.back();
        slots_[items_[index].handle] = index;
    } else {
        items_.back().texture.primary.reset();
        items_.back().texture.secondary.reset();
    }
    items_.pop_back();
    keys_.pop_back();
    slots_[handle] = free_;
    free_ = handle;
#ifdef BTR_QUAD_ORDER_PROFILE
    ++orderCounters[removals];
#endif
    dirty_ = true;
    batchesDirty_ = true;
}

std::size_t QuadBatch::batchLength(RadixRankRange ranks, std::size_t first) const noexcept {
    const auto& material = items_[ranks[first]].texture.material;
    auto next = first + 1;
    while (next < ranks.size() && material == items_[ranks[next]].texture.material) ++next;
    return next - first;
}

RadixRankRange QuadBatch::packedRanks() const noexcept {
#ifndef BTR_QUAD_BUCKET_ORDER
    if (menuIndex_) return menuIndex_->ranks();
#endif
    return sorter_.ranks();
}

bool QuadBatch::hasPreviousRanks() const noexcept {
#ifndef BTR_QUAD_BUCKET_ORDER
    if (menuIndex_) return menuIndex_->hasPreviousRanks();
#endif
    return sorter_.hasPreviousRanks();
}

std::uint32_t QuadBatch::orderHits() const noexcept {
#ifndef BTR_QUAD_BUCKET_ORDER
    if (menuIndex_) return menuIndex_->hits();
#endif
    return sorter_.hits();
}

#ifdef BTR_SHARED_QUAD_SORT
bool QuadBatch::changedRanksStayOrdered() const noexcept {
    const auto ranks = packedRanks();
    for (std::size_t change = 0; change < changedCount_; ++change) {
        const auto index = changedIndices_[change];
#ifndef BTR_QUAD_BUCKET_ORDER
        const auto position = menuIndex_ ? menuIndex_->positionOf(index) : rankPositions_[index];
#else
        const auto position = rankPositions_[index];
#endif
        const auto key = keys_[index];
        if ((position && keys_[ranks[position - 1]] > key) ||
                (position + 1 < ranks.size() && key > keys_[ranks[position + 1]]))
            return false;
    }
    return true;
}

bool QuadBatch::hasSparseRankChanges() const noexcept {
    return !batchesDirty_ && changedCount_ && changedCount_ <= changedIndices_.size();
}
#endif

bool QuadBatch::beginBatchPreparation(MenuQuadEndpoints menu) {
    mixedTail_ = {};
    if (!hasMenuIndex()) prepareDeferredRopeRanks();
    replacedTailKey_ = IntegerRadixRanks::noSlot;
    if (requestedMenuEnds_ != menu) {
        requestedMenuEnds_ = menu;
        dirty_ = batchesDirty_ = true;
    }
    if (!dirty_) {
#ifdef BTR_QUAD_ORDER_PROFILE
        ++orderCounters[cached];
#endif
        return false;
    }
    if (!sceneGroups_.empty()) pruneInactiveSceneGroups();
#ifdef BTR_SHARED_QUAD_SORT
#if defined(__EMSCRIPTEN__) && !defined(BTR_QUAD_BUCKET_ORDER)
    if (menuIndex_) return true;
#endif
    const bool sparseChanges = hasSparseRankChanges();
    bool positionsReady = rankPositionsValid_;
#ifndef BTR_QUAD_BUCKET_ORDER
    if (menuIndex_) positionsReady = menuIndex_->hasPositions();
#endif
    bool reuseOrder = sparseChanges && positionsReady && changedRanksStayOrdered();
#if !defined(__EMSCRIPTEN__) && !defined(BTR_QUAD_BUCKET_ORDER)
    if (menuIndex_ && !batchesDirty_ && changedCount_ > changedIndices_.size()) {
        const auto ranks = menuIndex_->ranks();
        reuseOrder = ranks.size() == keys_.size() &&
            std::ranges::is_sorted(ranks, {}, [&](auto slot) { return keys_[slot]; });
    }
#endif
    if (reuseOrder) {
#ifdef BTR_QUAD_ORDER_PROFILE
        ++orderCounters[neighbors];
        verifyOrderBuckets(this, keys_, packedRanks(), hasPreviousRanks());
#endif
        changedCount_ = 0;
        dirty_ = false;
        return false;
    }
#endif
    return true;
}

#ifndef BTR_QUAD_BUCKET_ORDER
RadixRankRange QuadBatch::indexedMenuRanks(MenuQuadEndpoints menu) {
#ifndef __EMSCRIPTEN__
    if (changedCount_ > changedIndices_.size() && (!batchesDirty_ || keys_.size() != menuIndex_->ranks().size()) &&
            menuIndex_->updateCardPositions(keys_))
        return menuIndex_->ranks();
#endif
#ifdef BTR_QUAD_ORDER_PROFILE
    if (menuIndex_->hasPendingSlots())
        noteMenuRegistration(batchesDirty_, menuIndex_->pendingCount(), keys_.size(), menuIndex_->ranks().size());
#endif
    const auto slot = [&](Handle handle) {
        return handle ? static_cast<std::uint32_t>(slots_[handle]) : IntegerRadixRanks::noSlot;
    };
    const auto edited = batchesDirty_ ? IntegerRadixRanks::noSlot : menuIndex_->singlePendingSlot();
    return menuIndex_->prepare(keys_, slot(menu.tail), edited);
}
#endif

const std::vector<QuadDrawBatch>& QuadBatch::prepareIndexedMenu(MenuQuadEndpoints menu) {
#ifndef BTR_QUAD_BUCKET_ORDER
    if (menuIndex_) {
        // Changing the fade hint only affects registration of a pending tail.
        const bool reuseOrder = !dirty_ &&
            (requestedMenuEnds_.tail == menu.tail || !menuIndex_->hasPendingSlots());
        const bool hadDirtyBatches = batchesDirty_;
        if (!beginBatchPreparation(menu)) return batches_;
        const auto hits = orderHits();
        preparedLevelTextCounts_ = {};
        const auto ranks = reuseOrder ? menuIndex_->reuseRanks() : indexedMenuRanks(menu);
        // Only the resolved endpoints can invalidate batches when ranks stay put.
        if (reuseOrder) batchesDirty_ = hadDirtyBatches;
        return finishBatchPreparation(ranks, menu, 0, hits, false);
    }
#endif
    throw std::logic_error("Indexed menu preparation requires a menu index");
}

#ifdef BTR_SHARED_QUAD_SORT
const std::vector<QuadDrawBatch>& QuadBatch::prepare([[maybe_unused]] Handle background, [[maybe_unused]] Handle pause,
        std::span<const Handle> caption, bool fixedCaption, std::span<const Handle> fixedScore, std::span<const Handle> fixedHud,
        std::span<const LevelPopupLayer> popups, std::size_t fixedLights,
        MenuQuadEndpoints menu) {
    if (!beginBatchPreparation(menu)) return batches_;
    const bool sparseChanges = hasSparseRankChanges();
    const auto hits = orderHits();
    const auto countGlyphs = [](auto handles) {
        return static_cast<std::size_t>(std::count_if(handles.begin(), handles.end(), [](auto handle) { return handle != 0; }));
    };
    std::size_t stagedScore = 0, stagedCaption = 0;
    std::size_t popupCount = 0;
    for (const auto& layer : popups) popupCount += layer.glyphs;
#ifdef BTR_QUAD_BUCKET_ORDER
    stagedScore = countGlyphs(fixedScore);
    stagedCaption = fixedCaption ? countGlyphs(caption) : 0;
    sorter_.synchronizeKeys(keys_);
    const auto ranks = sorter_.prepare();
#else
    const auto ranks = [&] {
        if (menuIndex_) {
            stagedScore = countGlyphs(fixedScore);
            if (fixedCaption) stagedCaption = countGlyphs(caption);
            return indexedMenuRanks(menu);
        }
        if (fixedTail_) pause = fixedTail_;
        std::array<std::uint32_t, IntegerRadixRanks::maxCaptionSlots> captionSlots;
        std::vector<std::uint32_t> longCaption;
        std::span<std::uint32_t> captionStorage = captionSlots;
        if (fixedCaption && caption.size() > captionStorage.size()) {
            longCaption.resize(caption.size());
            captionStorage = longCaption;
        }
        std::size_t captionCount = 0;
        if (caption.size() <= captionStorage.size()) {
            for (auto handle : caption) {
                if (handle) captionStorage[captionCount++] = static_cast<std::uint32_t>(slots_[handle]);
            }
        }
        const auto pauseSlot = pause ? static_cast<std::uint32_t>(slots_[pause]) : IntegerRadixRanks::noSlot;
        const auto glyphs = captionStorage.first(captionCount);
        if (fixedCaption) stagedCaption = captionCount;
        const auto backgroundSlot = background ? static_cast<std::uint32_t>(slots_[background]) : IntegerRadixRanks::noSlot;
        std::array<std::uint32_t, IntegerRadixRanks::maxCaptionSlots> scoreSlots;
        std::vector<std::uint32_t> longScore;
        std::span<std::uint32_t> scoreStorage = scoreSlots;
        if (fixedScore.size() > scoreStorage.size()) {
            longScore.resize(fixedScore.size());
            scoreStorage = longScore;
        }
        auto* tail = scoreStorage.data();
        for (auto handle : fixedScore)
            if (handle) *tail++ = static_cast<std::uint32_t>(slots_[handle]);
        stagedScore = static_cast<std::size_t>(tail - scoreStorage.data());
        if (stagedScore || stagedCaption || !fixedHud.empty() || popupCount || fixedLights || fixedSceneCount_ || !ropeSlots_.empty()) {
            std::array<std::uint32_t, IntegerRadixRanks::maxFixedHudSlots> hudSlots;
            std::vector<std::uint32_t> longHud;
            std::span<std::uint32_t> hudStorage = hudSlots;
            if (fixedHud.size() > hudStorage.size()) {
                longHud.resize(fixedHud.size());
                hudStorage = longHud;
            }
            std::transform(fixedHud.begin(), fixedHud.end(), hudStorage.begin(), [&](auto handle) {
                return static_cast<std::uint32_t>(slots_[handle]);
            });
            return sorter_.sortFixedText(keys_, scoreStorage.first(stagedScore),
                fixedCaption ? glyphs : std::span<const std::uint32_t>{}, fixedTail_ ? pauseSlot : IntegerRadixRanks::noSlot,
                hudStorage.first(fixedHud.size()), popups, fixedLights, fixedSceneCount_,
                ropeSlots_, sceneGroups_, sceneWords_, repeatedRopeSlots_ == 0,
                ropePrefixUnchanged_, scenePrefixUnchanged_);
        }
        return background || pause || captionCount ? sorter_.sortLevel(keys_,
            backgroundSlot, pauseSlot, glyphs, fixedTail_ != 0) : sorter_.sort(keys_);
    }();
    // The index preserves the rope prefix until a member changes or is moved to a different dense slot.
    const bool allFixed = !menuIndex_ &&
        ranks.size() == ropeSlots_.size() + fixedSceneCount_ + fixedLights + popupCount +
            fixedHud.size() + stagedScore + stagedCaption + std::size_t(fixedTail_ != 0);
    ropePrefixUnchanged_ = allFixed && !ropeSlots_.empty();
    scenePrefixUnchanged_ = allFixed && fixedSceneCount_ != 0;
#endif
    preparedLevelTextCounts_ = {stagedScore, stagedCaption, popupCount};
    const auto excluded = (fixedTail_ != 0) + stagedScore + stagedCaption + fixedHud.size() + popupCount +
        fixedLights + fixedSceneCount_ + ropeSlots_.size();
    return finishBatchPreparation(ranks, menu, excluded, hits, sparseChanges);
}
#endif

const std::vector<QuadDrawBatch>& QuadBatch::finishBatchPreparation(RadixRankRange ranks, MenuQuadEndpoints menu,
        std::size_t excluded, std::uint32_t hits, bool sparseChanges) {
    const auto tail = menu.tail && ranks.size() && ranks[ranks.size() - 1] == slots_[menu.tail] ? menu.tail : 0;
    const auto headCount = [&]() -> std::size_t {
        const auto end = ranks.size() - (tail != 0);
        if (!menu.head[0] || !end) return 0;
        const auto regular = [&](auto rank) {
            const auto& material = items_[ranks[rank]].texture.material;
            return material.transparent && quadPass(material.mode) == QuadPass::Regular;
        };
        const auto first = items_[ranks[0]].handle;
        if (!menu.head[1]) return first == menu.head[0] && regular(0);
        if (end < 2) return 0;
        const auto second = items_[ranks[1]].handle;
        const bool match = (first == menu.head[0] && second == menu.head[1]) ||
            (first == menu.head[1] && second == menu.head[0]);
        return match && regular(0) && regular(1) ? 2 : 0;
    }();
    if (preparedMenuTail_ != tail || preparedMenuHeadCount_ != headCount) {
        preparedMenuTail_ = tail;
        preparedMenuHeadCount_ = headCount;
        batchesDirty_ = true;
    }
#ifdef BTR_QUAD_ORDER_PROFILE
    verifyOrderBuckets(this, keys_, ranks, hasPreviousRanks());
    orderCounters[rankKeys] += static_cast<std::uint32_t>(ranks.size());
    const bool reused = orderHits() != hits;
    if (!ranks.size()) ++orderCounters[empty];
    else if (batchesDirty_) ++orderCounters[reused ? membershipScans : membershipReorders];
    else ++orderCounters[reused ? depthScans : depthReorders];
#endif
#ifdef BTR_SHARED_QUAD_SORT
    changedCount_ = 0;
#endif
    if (!batchesDirty_ && orderHits() != hits) {
        if (!hasMenuIndex() && sparseChanges && !rankPositionsValid_) {
            rankPositions_.resize(ranks.size());
            for (std::uint32_t rank = 0; rank < ranks.size(); ++rank)
                rankPositions_[ranks[rank]] = rank;
            rankPositionsValid_ = true;
        }
        dirty_ = false;
        return batches_;
    }
    rankPositionsValid_ = false;
    const RadixRankRange batched{ranks.data, ranks.size() - excluded - (tail != 0)};
#ifdef BTR_QUAD_ORDER_PROFILE
    orderCounters[batchKeys] += static_cast<std::uint32_t>(batched.size() - headCount);
#endif
    batchesDirty_ = true;
    batches_.clear();
    for (auto first = headCount; first < batched.size();) {
        const auto count = batchLength(batched, first);
        batches_.push_back({items_[batched[first]].texture.material, first, count});
        first += count;
    }
    batchesDirty_ = false;
    dirty_ = false;
    return batches_;
}

std::span<const QuadDrawBatch> QuadBatch::fixedSceneBatches(std::size_t first) {
    if (!sceneBatchesDirty_) {
#ifdef BTR_QUAD_ORDER_PROFILE
        noteSceneBatches(true, fixedSceneCount_, 0, 0);
#endif
        return sceneBatches_;
    }
#ifdef BTR_QUAD_ORDER_PROFILE
    std::size_t homogeneousGroups = 0, mixedQuads = 0;
#endif
    sceneBatches_.clear();
    const auto sceneStart = first;
    const auto materialForRank = [&](std::size_t rank) -> const QuadMaterial& {
        return deferredSceneRanks_ ? directArtworkMaterialAt(rank) : materialAt(rank);
    };
    sceneTailKey_ = IntegerRadixRanks::noSlot;
    const auto append = [&](const QuadMaterial& material, std::size_t count) {
        if (!sceneBatches_.empty() && sceneBatches_.back().material == material)
            sceneBatches_.back().count += count;
        else
            sceneBatches_.push_back({material, first - sceneStart, count});
        first += count;
    };
    for (const auto& group : sceneGroups_) {
        if (!group.count) continue;
        sceneTailKey_ = group.key;
        if (group.primaryTexture) {
#ifdef BTR_QUAD_ORDER_PROFILE
            ++homogeneousGroups;
#endif
            append({group.primaryTexture, 0, group.textureId, true, group.mode}, group.count);
        } else {
#ifdef BTR_QUAD_ORDER_PROFILE
            mixedQuads += group.count;
#endif
            const auto end = first + group.count;
            while (first < end) {
                const auto& material = materialForRank(first);
                auto next = first + 1;
                while (next < end && materialForRank(next) == material) ++next;
                append(material, next - first);
            }
        }
    }
    sceneBatchesDirty_ = false;
#ifdef BTR_QUAD_ORDER_PROFILE
    noteSceneBatches(false, fixedSceneCount_, homogeneousGroups, mixedQuads);
#endif
    return sceneBatches_;
}

SpriteTextQuadSink::Handle QuadBatch::orderedHandle(std::size_t rank) const noexcept {
    return items_[packedRanks()[rank]].handle;
}

std::size_t QuadBatch::lowerBoundRank(std::uint32_t key) const noexcept {
    const auto ranks = packedRanks();
    if (!ranks.size()) return 0;
    return std::lower_bound(ranks.begin(), ranks.end(), key,
        [&](auto slot, auto target) { return keys_[slot] < target; }) - ranks.begin();
}

QuadVertices& QuadBatch::geometryAt(std::size_t rank) noexcept {
    return items_[packedRanks()[rank]].geometry;
}

#ifndef __EMSCRIPTEN__
QuadVertexRange QuadBatch::verticesFor(const QuadDrawBatch& batch) {
    const auto count = batch.count * 6;
    if (vertices_.size() < count) vertices_.resize(count);
    copyVertices(batch, vertices_.data());
    return {vertices_.data(), count};
}
#endif

const QuadVertices& QuadBatch::quadAt(std::size_t rank) const noexcept {
    return items_[packedRanks()[rank]].geometry;
}

const QuadMaterial& QuadBatch::materialAt(std::size_t rank) const noexcept {
    return items_[packedRanks()[rank]].texture.material;
}

#ifndef __EMSCRIPTEN__
void QuadBatch::copyVertices(const QuadDrawBatch& batch, QuadVertex* output) const noexcept {
    for (auto rank = batch.first; rank < batch.first + batch.count; ++rank) {
        quadAt(rank).copyTrianglesTo(output);
        output += 6;
    }
}
#endif

template<bool Flat, class Vertex>
void QuadBatch::copyIndexedCorners(std::size_t first, std::size_t count, Vertex* output) const noexcept {
    const auto ranks = packedRanks();
    const auto end = first + count;
    for (auto rank = first; rank < end; ++rank, output += 4) {
        const auto& geometry = items_[ranks[rank]].geometry;
        if constexpr (Flat) geometry.copyFlatCornersTo(output);
        else geometry.copyCornersTo(output);
    }
}

#ifndef __EMSCRIPTEN__
void QuadBatch::copyIndexedVertices(const QuadDrawBatch& batch, QuadVertex* output) const noexcept {
    copyIndexedCorners<false>(batch.first, batch.count, output);
}
#endif

void QuadBatch::copyIndexedVertices(const QuadDrawBatch& batch, QuadVertex2D* output) const noexcept {
    copyIndexedCorners<false>(batch.first, batch.count, output);
}

void QuadBatch::copyFixedIndexedVertices(std::size_t first, std::size_t count, QuadVertex2D* output) const noexcept {
    copyIndexedCorners<true>(first, count, output);
}

void QuadBatch::copyUniqueRopeVertices(QuadVertex2D* output) const noexcept {
    if (unindexedRopes_) indexAppendedRopes();
    for (const auto& entry : ropeSlots_) {
        items_[entry.slot].geometry.copyFlatCornersTo(output);
        output += 4;
    }
}

bool QuadBatch::deferUniqueRopeRanks() noexcept {
#ifndef BTR_QUAD_BUCKET_ORDER
    if (unindexedRopes_) indexAppendedRopes();
    if (!menuIndex_ && ropeSlots_.size() == items_.size() && !ropeSlots_.empty() &&
            !repeatedRopeSlots_ && sorter_.reserveRankStorage(items_.size())) {
        mixedTail_ = {};
        replacedTailKey_ = IntegerRadixRanks::noSlot;
        if (pendingStageCount_ || deferredSceneRanks_) prepareDeferredRopeRanks();
        if (pendingRopeCount_ && pendingRopeCount_ != items_.size()) {
            sorter_.valid_ = false;
        } else if (pendingRopeKept_ != pendingRopeCount_) {
            const auto count = pendingRopeCount_;
            sorter_.valid_ = sorter_.valid_ && sorter_.count_ == count;
            // Only removed slots can hide a previous inversion. Any inversion
            // in the surviving prefix is still visible in the new index.
            if (!sorter_.valid_) {
                for (auto slot = pendingRopeKept_; slot < count; ++slot) {
                    if (sorter_.scratch_[slot] != slot) {
                        sorter_.valid_ = true;
                        break;
                    }
                }
            }
            sorter_.count_ = items_.size();
        }
        pendingIndexedTies_ = false;
        ropeRotations_.clear();
        ropeSwaps_.clear();
        pendingRopeKept_ = pendingRopeCount_ = dirty_ ? static_cast<std::uint32_t>(items_.size()) : 0;
        return true;
    }
#endif
    return false;
}

void QuadBatch::restoreStageFront() noexcept {
    for (auto rotation : std::span(stageRotations_).first(stageRotationCount_))
        rotation.undo(stageSlots_.begin());
}

void QuadBatch::preserveStageOrder() noexcept {
#ifndef BTR_QUAD_BUCKET_ORDER
    if (!std::exchange(directStageIndex_, false)) return;
    firstEditedStageKey_ = 0;
    auto* output = sorter_.scratch_ + ropeSlots_.size();
    if (pendingStageCount_) {
        // Filter appended slots, then restore the original dense tails.
        // Read each gap before writing the last element of that range.
        auto* end = output;
        const auto moved = std::span(stageMoves_).first(stageMoveCount_);
        for (const auto& entry : stageSlots_)
            if (entry.slot < pendingStageKept_ && std::ranges::none_of(moved,
                    [&](auto move) { return move.slot == entry.slot; })) *end++ = entry.slot;
        const auto insert = [&](IntegerRadixRanks::StageSlot entry) {
            auto* gap = std::lower_bound(output, end, entry, [&](auto slot, auto target) {
                auto key = slot < pendingStageKept_ ? keys_[slot] : sorter_.ranks_[slot];
                for (auto move : moved)
                    if (move.slot == slot) key = move.key;
                return IntegerRadixRanks::StageSlot{key, slot} < target;
            });
            std::copy_backward(gap, end, end + 1);
            *gap = entry.slot;
            ++end;
        };
        for (auto move : moved) insert(move);
        for (auto slot = pendingStageKept_; slot < pendingStageCount_; ++slot) {
            if (!moved.empty()) {
                insert({sorter_.ranks_[slot], slot});
                continue;
            }
            auto* gap = output + sorter_.scratch_[slot];
            std::copy_backward(gap, end, end + 1);
            *gap = slot;
            ++end;
        }
        for (auto rotation : std::span(stageRotations_).first(stageRotationCount_))
            rotation.apply(output);
        for (auto entry : stageRestore_) output[entry.index] = entry.drawn;
    } else {
        std::ranges::transform(stageSlots_, output, &IntegerRadixRanks::StageSlot::slot);
        restoreStageFront();
        for (auto entry : stageRestore_) stageSlots_[entry.index].slot = entry.slot;
    }
    stageRotationCount_ = 0;
    stageMoveCount_ = 0;
    stageRestore_.clear();
#endif
}

void QuadBatch::beginRopeTailEdit() noexcept {
    // Tail-only rope edits can keep both indices alive. Retain the rotations
    // until submission determines whether the old order is still needed.
    pendingRopeKept_ = pendingRopeCount_ = static_cast<std::uint32_t>(items_.size());
    pendingIndexedTies_ = repeatedRopeSlots_ != 0;
    restoreRopeSlotOrder();
    deferredSceneRanks_ = directSceneRopesIndexed_ = false;
}

void QuadBatch::resetStageIndex() noexcept {
    restoreStageFront();
    for (auto entry : stageRestore_) stageSlots_[entry.index].slot = entry.slot;
    stageRotationCount_ = 0;
    stageMoveCount_ = 0;
    stageRestore_.clear();
    directStageIndex_ = false;
}

void QuadBatch::beginStageEdit(bool changesRopes) noexcept {
#ifndef BTR_QUAD_BUCKET_ORDER
    // Keep the suffix in scratch while edits leave the rope index intact.
    // Defer the prefix until the next submission determines what it needs.
    if (!changesRopes && deferredSceneRanks_ && directSceneRopesIndexed_ &&
            ropeRotations_.empty() && ropeSwaps_.empty() &&
            !directOrderRetained_ && (directStageIndex_ || retainedStages_ || !ropeSlots_.empty())) {
        // A retained scene already has its complete draw index. Keep it
        // alive through edits without restoring dense slots or deletion gaps.
        firstEditedStageKey_ = 0;
        if (std::exchange(retainedStages_, false)) {
            std::swap(sorter_.ranks_, sorter_.scratch_);
            if (!fixedTail_) firstEditedStageKey_ = UINT32_MAX;
        }
        if (fixedTail_) sorter_.scratch_[items_.size() - 1] = static_cast<std::uint32_t>(slots_[fixedTail_]);
        restoreStageFront();
        for (auto entry : stageRestore_) stageSlots_[entry.index].slot = entry.slot;
        pendingStageKept_ = pendingStageCount_ = static_cast<std::uint32_t>(items_.size());
        deferredSceneRanks_ = false;
        directSceneRopesIndexed_ = false;
        ropePrefixUnchanged_ = !ropeSlots_.empty();
        scenePrefixUnchanged_ = fixedSceneCount_ != 0;
        return;
    }
    if (!changesRopes && pendingStageCount_) return;
#endif
    prepareDeferredRopeRanks();
}

void QuadBatch::prepareDeferredRopeRanks() noexcept {
    if (unindexedRopes_) indexAppendedRopes();
#ifndef BTR_QUAD_BUCKET_ORDER
    if (const auto count = std::exchange(mixedAppendBase_, 0u)) {
        auto* out = sorter_.ranks_;
        for (const auto& entry : ropeSlots_)
            if (entry.slot < count) *out++ = entry.slot;
        for (const auto& entry : stageSlots_)
            if (entry.slot < count) *out++ = entry.slot;
        directStageIndex_ = false;
        sorter_.valid_ = (sorter_.valid_ && sorter_.count_ == count) ||
            !std::is_sorted(sorter_.ranks_, out);
        sorter_.count_ = count;
        sorter_.legacyFloats_ = sorter_.legacyRanksDisplaced_ = false;
        return;
    }
    if (ropeStageMove_.slot != UINT32_MAX) {
        // A second structural change or shared handoff needs the original
        // two intervals. Neither index has lost any other original member.
        const auto move = std::exchange(ropeStageMove_, RopeStageMove{});
        auto* output = sorter_.scratch_;
        for (const auto& entry : ropeSlots_) {
            if (output == sorter_.scratch_ + move.ropePosition) *output++ = move.slot;
            *output++ = entry.slot;
        }
        if (output == sorter_.scratch_ + move.ropePosition) *output++ = move.slot;
        auto* stage = output;
        for (const auto& entry : stageSlots_) {
            if (entry.slot == move.slot || entry.slot >= pendingStageKept_) continue;
            if (output == stage + move.stagePosition) *output++ = pendingStageKept_;
            *output++ = entry.slot;
        }
        if (output == stage + move.stagePosition) *output = pendingStageKept_;
        directStageIndex_ = false;
        std::swap(sorter_.ranks_, sorter_.scratch_);
        const auto count = std::exchange(pendingStageCount_, 0u);
        sorter_.valid_ = (sorter_.valid_ && sorter_.count_ == count) ||
            !std::is_sorted(sorter_.ranks_, sorter_.ranks_ + count);
        sorter_.count_ = count;
        sorter_.legacyFloats_ = sorter_.legacyRanksDisplaced_ = false;
        return;
    }
    pendingIndexedTies_ = false;
    if (pendingRopeCount_ && !directStageIndex_ && pendingRopeKept_ == ropeSlots_.size() &&
            pendingRopeKept_ == pendingRopeCount_) {
        sorter_.restoreUniqueRopeRanks(ropeSlots_);
        ropePrefixUnchanged_ = true;
        pendingRopeCount_ = pendingRopeKept_ = 0;
    } else if (const auto count = std::exchange(pendingRopeCount_, 0u)) {
        auto* ranks = sorter_.ranks_;
        const auto stageCount = directStageIndex_ ? stageSlots_.size() : 0;
        if (pendingRopeKept_ - stageCount < ropeSlots_.size()) {
            auto* output = ranks;
            for (const auto& entry : ropeSlots_)
                if (entry.slot < pendingRopeKept_) *output++ = entry.slot;
        } else {
            std::ranges::transform(ropeSlots_, ranks, &IntegerRadixRanks::StageSlot::slot);
        }
        for (auto slot = pendingRopeKept_; slot < count; ++slot) {
            const auto position = sorter_.scratch_[slot];
            const auto end = ranks + slot - stageCount;
            std::copy_backward(ranks + position, end, end + 1);
            ranks[position] = slot;
        }
        for (const auto& rotation : ropeRotations_) rotation.apply(ranks);
        for (const auto& swap : ropeSwaps_) std::swap(ranks[swap.first], ranks[swap.second]);
        if (stageCount) {
            std::ranges::transform(stageSlots_, ranks + count - stageCount, &IntegerRadixRanks::StageSlot::slot);
            resetStageIndex();
        }
        ropeSwaps_.clear();
        ropeRotations_.clear();
        sorter_.valid_ = (sorter_.valid_ && sorter_.count_ == count) ||
            !std::is_sorted(sorter_.ranks_, sorter_.ranks_ + count);
        sorter_.count_ = count;
        pendingRopeKept_ = 0;
        sorter_.legacyFloats_ = false;
        sorter_.legacyRanksDisplaced_ = false;
    }
    if (pendingStageCount_) preserveStageOrder();
    if (const auto count = std::exchange(pendingStageCount_, 0u)) {
#ifdef BTR_QUAD_ORDER_PROFILE
        noteSceneGroupIndex(15);
#endif
        std::ranges::transform(ropeSlots_, sorter_.scratch_, &IntegerRadixRanks::StageSlot::slot);
        std::swap(sorter_.ranks_, sorter_.scratch_);
        sorter_.valid_ = (sorter_.valid_ && sorter_.count_ == count) ||
            !std::is_sorted(sorter_.ranks_, sorter_.ranks_ + count);
        sorter_.count_ = count;
        sorter_.legacyFloats_ = false;
        sorter_.legacyRanksDisplaced_ = false;
    }
    if (std::exchange(deferredSceneRanks_, false)) {
        preserveStageOrder();
        if (std::exchange(directOrderRetained_, false)) {
            directSceneRopesIndexed_ = false;
            directSceneRopesRetained_ = false;
            ropePrefixUnchanged_ = !ropeSlots_.empty();
            scenePrefixUnchanged_ = fixedSceneCount_ != 0;
            return;
        }
        // Until this handoff, the renderer consumes the staged slots without using the legacy seed.
        bool valid = sorter_.hasPreviousRanks() && sorter_.ranks().size() == items_.size();
        std::size_t checked = 0;
        if (std::exchange(directSceneRopesIndexed_, false)) {
            if (valid) {
                std::ranges::transform(ropeSlots_, sorter_.scratch_, &IntegerRadixRanks::StageSlot::slot);
            } else {
                for (const auto& entry : ropeSlots_) {
                    sorter_.scratch_[checked] = entry.slot;
                    valid |= entry.slot != checked;
                    ++checked;
                }
            }
            restoreRopeSlotOrder();
            ropeRotations_.clear();
            ropeSwaps_.clear();
        }
        if (std::exchange(directSceneRopesRetained_, false))
            std::copy_n(sorter_.ranks_, ropeSlots_.size(), sorter_.scratch_);
        if (std::exchange(retainedStages_, false))
            std::copy_n(sorter_.ranks_ + ropeSlots_.size(), stageSlots_.size(), sorter_.scratch_ + ropeSlots_.size());
        if (fixedTail_) sorter_.scratch_[items_.size() - 1] = static_cast<std::uint32_t>(slots_[fixedTail_]);
        std::swap(sorter_.ranks_, sorter_.scratch_);
        sorter_.count_ = items_.size();
        // If the checked prefix is the identity, the remainder contains only higher slots.
        sorter_.valid_ = valid || !std::is_sorted(sorter_.ranks_ + checked, sorter_.ranks_ + sorter_.count_);
        sorter_.legacyFloats_ = false;
        sorter_.legacyRanksDisplaced_ = false;
        ropePrefixUnchanged_ = !ropeSlots_.empty();
        scenePrefixUnchanged_ = fixedSceneCount_ != 0;
    }
#endif
}

void QuadBatch::applyTailRopeEdit() noexcept {
#ifndef BTR_QUAD_BUCKET_ORDER
    const auto removedKey = std::exchange(replacedTailKey_, IntegerRadixRanks::noSlot);
    const auto key = keys_.back();
    if (sorter_.ranks().size() != items_.size() || !sorter_.hasPreviousRanks() ||
            key - IntegerRadixRanks::firstRopeKey >= IntegerRadixRanks::ropeKeyCount) return;
    const auto tail = static_cast<std::uint32_t>(keys_.size() - 1);
    const auto oldTailKey = replacedRopeSlot_ == tail ? removedKey : keys_[replacedRopeSlot_];
    const auto boundary = [&](auto group) {
        return static_cast<std::ptrdiff_t>(ropeBoundary(group));
    };
    auto* ranks = sorter_.ranks_;
    const auto move = [&](auto slot, auto source, auto target) {
        while (source < std::ssize(ropeSlots_) && ranks[source] != slot) ++source;
        if (source == std::ssize(ropeSlots_)) return false;
        if (target < source) std::copy_backward(ranks + target, ranks + source, ranks + source + 1);
        else if (target > source) std::copy(ranks + source + 1, ranks + target + 1, ranks + source);
        ranks[target] = slot;
        return true;
    };
    // For a swap-remove, first move the vacated slot into the old tail's
    // group. Undo the new tail's contribution to the final group boundaries.
    if (removedKey != oldTailKey) {
        const auto source = boundary(removedKey) - (key < removedKey);
        const auto target = removedKey < oldTailKey
            ? boundary(oldTailKey) - (key < oldTailKey)
            : boundary(oldTailKey + 1) - (key <= oldTailKey);
        if (!move(replacedRopeSlot_, source, target)) return;
    }
    if (oldTailKey != key) {
        const auto target = oldTailKey < key ? boundary(key) : boundary(key + 1) - 1;
        if (!move(tail, boundary(oldTailKey) - (key < oldTailKey), target)) return;
    }
    ropePrefixUnchanged_ = true;
#endif
}

void QuadBatch::pruneInactiveSceneGroups() noexcept {
    // Keep a small cache of inactive groups for recurring particle births.
    if (sceneGroups_.size() > 64 && sceneGroups_.size() / 2 > fixedSceneCount_) {
        std::erase_if(sceneGroups_, [](const auto& group) { return group.count == 0; });
        *sceneGroupIndex_ = {};
        for (const auto& group : sceneGroups_) sceneGroupIndex_->insert(group.key);
    }
}

#ifndef BTR_QUAD_BUCKET_ORDER
namespace {
// A bit represents one unique old key. Its population prefix is the final
// offset in this tie, independent of the other groups in the frame.
template<class OldKey>
void mixedTailDestinations(std::span<const IntegerRadixRanks::StageSlot> group, OldKey oldKey,
        std::vector<std::uint32_t>& offsets) {
    offsets.resize(group.size());
    auto* destination = offsets.data();
    auto base = oldKey(group.front());
    auto high = base;
    std::uint32_t differing = 0;
    for (auto entry : group.subspan(1)) {
        const auto key = oldKey(entry);
        differing |= key ^ base;
        base = std::min(base, key);
        high = std::max(high, key);
    }
    // Elide common low bits. Unique keys guarantee a nonzero difference.
    const auto shift = std::countr_zero(differing);
    const auto index = [&](auto entry) { return (oldKey(entry) - base) >> shift; };
    const auto range = (high - base) >> shift;
    if (range < 64) {
        std::uint64_t mask = 0;
        for (auto entry : group) mask |= std::uint64_t{1} << index(entry);
        for (auto entry : group) {
            const auto bit = std::uint64_t{1} << index(entry);
            *destination++ = std::popcount(mask & (bit - 1));
        }
        return;
    }
    // A small group can occupy a handful of isolated words anywhere in
    // the key space. Map distinct high bits to a compact set of blocks.
    const auto words = range / 32 + 1;
    if (words > group.size() * 4) {
        const auto blockShift = std::bit_width(range) - 6;
        std::uint64_t blocks = 0;
        for (auto entry : group) blocks |= std::uint64_t{1} << (index(entry) >> blockShift);
        std::array<std::uint64_t, 64> members{};
        std::array<std::uint32_t, 64> starts{};
        const auto localShift = blockShift > 6 ? blockShift - 6 : 0;
        std::uint32_t start = 0;
        for (auto entry : group) {
            const auto key = index(entry);
            members[key >> blockShift] |= std::uint64_t{1} << ((key >> localShift) & 63);
        }
        for (; blocks; blocks &= blocks - 1) {
            const auto block = std::countr_zero(blocks);
            starts[block] = start;
            start += std::popcount(members[block]);
        }
        if (start == group.size()) {
            for (auto entry : group) {
                const auto key = index(entry);
                const auto block = key >> blockShift;
                const auto bit = std::uint64_t{1} << ((key >> localShift) & 63);
                *destination++ = starts[block] + std::popcount(members[block] & (bit - 1));
            }
            return;
        }
    }
    offsets.resize(group.size() + 2 * words);
    destination = offsets.data();
    auto* masks = destination + group.size();
    auto* starts = masks + words;
    std::fill_n(masks, words, 0u);
    for (auto entry : group) {
        const auto key = index(entry);
        masks[key / 32] |= 1u << (key % 32);
    }
    std::uint32_t start = 0;
    for (unsigned word = 0; word < words; ++word) {
        starts[word] = start;
        start += std::popcount(masks[word]);
    }
    for (auto entry : group) {
        const auto key = index(entry);
        const auto before = (1u << (key % 32)) - 1;
        *destination++ = starts[key / 32] + std::popcount(masks[key / 32] & before);
    }
}

// Resolve each cycle within its own group. Keep the index untouched until
// all swap records have been allocated, so a failed preparation can retry.
void recordGroupSwaps(std::uint32_t size, std::uint32_t begin, std::uint32_t key,
        auto& swaps, auto destination) {
    for (std::uint32_t i = 0; i < size; ++i) {
        auto& target = destination[i];
        while (target != i) {
            const auto other = target;
            swaps.push_back({begin + i, begin + other, key});
            std::swap(target, destination[other]);
        }
    }
}

void indexTailGroups(std::span<const IntegerRadixRanks::StageSlot> slots, std::uint32_t kept,
        std::size_t duplicates, const std::uint32_t* oldKeys, std::vector<std::uint32_t>& offsets,
        auto& swaps, std::size_t start) {
    using Slot = IntegerRadixRanks::StageSlot;
    const auto oldKey = [&](Slot entry) { return entry.slot < kept ? entry.key : oldKeys[entry.slot]; };
    swaps.clear();
    for (std::size_t first = start; first + 1 < slots.size(); ++first) {
        if (slots[first].key != slots[first + 1].key) continue;
        const bool reverse = oldKey(slots[first]) > oldKey(slots[first + 1]);
        bool mixed = false;
        auto end = first + 2;
        while (end < slots.size() && slots[end].key == slots[first].key) {
            mixed |= (oldKey(slots[end - 1]) > oldKey(slots[end])) != reverse;
            ++end;
        }
        duplicates -= end - first - 1;
        const auto begin = static_cast<std::uint32_t>(first);
        const auto size = static_cast<std::uint32_t>(end - first);
        const auto key = slots[first].key;
        if (mixed) {
            mixedTailDestinations(slots.subspan(first, size), oldKey, offsets);
            recordGroupSwaps(size, begin, key, swaps, offsets.data());
        } else if (reverse) {
            for (std::uint32_t i = 0; i < size / 2; ++i)
                swaps.push_back({begin + i, begin + size - 1 - i, key});
        }
        if (!duplicates) break;
        first = end - 1;
    }
}

bool pairInSlotOrder(RadixRankRange previous, std::uint32_t a, std::uint32_t b) {
    // Both slots occur exactly once in the inherited permutation.
    const auto first = std::ranges::find_if(previous, [=](auto slot) { return slot == a || slot == b; });
    return *first == a;
}

// When all duplicate slots belong to one run, the rest of the index is
// already final. Only that run needs to inherit its old relative order.
void indexSingleTieRun(std::span<const IntegerRadixRanks::StageSlot> slots, std::uint32_t begin, std::uint32_t size,
        const std::vector<std::uint32_t>& keys, RadixRankRange previous, std::uint32_t* destination,
        auto& swaps) {
    using Slot = IntegerRadixRanks::StageSlot;
    // A contiguous old group can move as a unit. Probe both ends before
    // scanning for members scattered by swap-removes or a stage change.
    const auto key = slots[begin].key;
    auto old = std::span(previous.data, previous.size());
    if (keys[old.front()] != key && keys[old[slots.size() - 1]] == key) {
        const auto lastRun = old.subspan(slots.size() - size, size);
        if (std::ranges::all_of(lastRun, [&](auto slot) { return keys[slot] == key; })) old = lastRun;
    }
    std::uint32_t next = 0;
    for (const auto slot : old) {
        if (keys[slot] != key) continue;
        destination[slot] = next++;
        if (next == size) break;
    }
    swaps.clear();
    auto targets = slots.subspan(begin, size) | std::views::transform(
        [destination](Slot entry) -> std::uint32_t& { return destination[entry.slot]; });
    recordGroupSwaps(size, begin, key, swaps, targets);
}

}
#endif

bool QuadBatch::rotateRopeGroups() {
#ifndef BTR_QUAD_BUCKET_ORDER
    using Slot = IntegerRadixRanks::StageSlot;
    const auto kept = pendingRopeKept_;
    const auto oldCount = ropeRotations_.size();
    const auto edits = pendingRopeCount_ - kept;
    // With one incoming member per pair, the source key determines its
    // side. A pair accounts for exactly one duplicate and one edited slot.
    // Validate all pairs before overwriting any inherited rotation.
    if (edits > 4 && edits == repeatedRopeSlots_ && ropeSlots_.size() <= 128 &&
            std::ranges::all_of(ropeRotations_, [=](const auto& r) { return r.slot >= kept; })) {
        std::array<std::uint64_t, 2> reversed{};
        auto remaining = edits;
        bool valid = sorter_.valid_ && sorter_.count_ == pendingRopeCount_;
        for (std::uint32_t i = 1; i < ropeSlots_.size(); ++i) {
            const auto [key, slot] = ropeSlots_[i];
            if (slot < kept) continue;
            const auto peer = ropeSlots_[i - 1];
            if (peer.slot >= kept || peer.key != key) break;
            const auto source = sorter_.ranks_[slot];
            if (source == key) break;
            if (source < key) reversed[i / 64] |= std::uint64_t{1} << (i % 64);
            valid |= sorter_.scratch_[slot] != slot;
            if (!--remaining) break;
        }
        if (!remaining) {
            ropeRotations_.reserve(edits);
            ropeRotations_.clear();
            for (std::uint32_t word = 0; word < reversed.size(); ++word) {
                for (auto bits = reversed[word]; bits; bits &= bits - 1) {
                    const auto i = word * 64 + std::countr_zero(bits);
                    ropeRotations_.push_back({i - 1, 1, 1, ropeSlots_[i].slot});
                    std::swap(ropeSlots_[i - 1], ropeSlots_[i]);
                }
            }
            sorter_.valid_ = valid || !ropeRotations_.empty();
            sorter_.count_ = pendingRopeCount_;
            return true;
        }
    }
    ropeRotations_.reserve(2 * oldCount + pendingRopeCount_ - kept);
    const auto reject = [&] {
        ropeRotations_.resize(oldCount);
        return false;
    };
    bool valid = sorter_.valid_ && sorter_.count_ == pendingRopeCount_;
    // A block can shrink when only part of the tail moves. Its peers are
    // lower dense slots, so they all survive. Locate the new group boundary
    // after insertions and deletions elsewhere in the index.
    for (const auto& rotation : std::span(ropeRotations_).first(oldCount)) {
        if (rotation.slot >= kept) continue;
        const bool intactPair = rotation.reversedPair && rotation.slot + 1 < kept;
        const auto key = keys_[rotation.slot];
        if (std::ranges::contains(std::span(keys_).subspan(kept), key))
            return reject();
        if (rotation.reversedPair && !intactPair && rotation.tail < 2) continue;
        const auto block = ropeMember({key, rotation.slot});
        const auto first = static_cast<std::uint32_t>(block - ropeSlots_.begin()) - rotation.peers;
        ropeRotations_.push_back({first, rotation.peers, std::min(rotation.tail, kept - rotation.slot),
            rotation.slot, intactPair});
    }
    const bool scan = pendingRopeCount_ - kept > 4 && (pendingRopeCount_ - kept) * 16ull >= ropeSlots_.size();
    auto cursor = ropeSlots_.begin();
    auto slot = kept;
    while (slot < pendingRopeCount_) {
        auto first = cursor;
        if (scan) {
            while (cursor != ropeSlots_.end() && cursor->slot < kept) ++cursor;
            if (cursor == ropeSlots_.end()) break;
            slot = cursor->slot;
            first = cursor;
            while (first != ropeSlots_.begin() && (first - 1)->key == cursor->key) --first;
        }
        const auto key = keys_[slot];
        const auto oldKey = sorter_.ranks_[slot];
        auto end = slot + 1;
        while (end < pendingRopeCount_ && keys_[end] == key) ++end;
        valid |= sorter_.scratch_[slot] != slot;
        const auto width = end - slot;
        auto before = oldKey < key ? width : 0u;
        bool reversePair = false;
        const bool merged = width > 1 && sorter_.ranks_[end - 1] != oldKey;
        if (merged) {
            // Multiple sources can enter one group in ascending old-key
            // order. Only the leading run precedes the surviving peers.
            before = 0;
            for (auto i = slot; i < end; ++i) {
                const auto source = sorter_.ranks_[i];
                if (i != slot && source < sorter_.ranks_[i - 1]) {
                    if (width != 2) return reject();
                    reversePair = true;
                }
                valid |= sorter_.scratch_[i] != i;
                before += source < key;
            }
        } else {
            for (auto i = slot + 1; i < end; ++i)
                if (sorter_.ranks_[i] != oldKey) return reject();
        }
        if (width > 1 || oldKey == key) {
            for (const auto& previous : std::span(ropeRotations_).first(oldCount)) {
                if (previous.reversedPair) {
                    if (previous.slot >= end || previous.slot + 2 <= slot) continue;
                    if (width == 2 && previous.slot == slot) reversePair = true;
                    else if (width > 1) return reject();
                    if (sorter_.ranks_[std::max(slot, previous.slot)] == key) {
                        if (width == 2) before += previous.tail;
                        else before += previous.tail > (slot == previous.slot ? 1u : 0u);
                    }
                    continue;
                }
                if (previous.slot >= end || previous.slot + previous.tail <= slot) continue;
                const auto start = std::max(slot, previous.slot);
                const auto source = sorter_.ranks_[start];
                if (start > slot && sorter_.ranks_[start - 1] == source) return reject();
                if (source == key) before += std::min(end, previous.slot + previous.tail) - start;
            }
        }
        if (!scan && !before && !reversePair && slot == kept && end == pendingRopeCount_) break;
        if (!scan) {
            // A contiguous replacement of the entire tail ends at the
            // last insertion. Validate the hint after intervening removals.
            if (slot == kept && end == pendingRopeCount_ && lastRopeInsertion_ < ropeSlots_.size() &&
                    lastRopeInsertion_ + 1 >= width && ropeSlots_[lastRopeInsertion_] == Slot{key, end - 1}) {
                cursor = ropeSlots_.begin() + (lastRopeInsertion_ + 1 - width);
                first = cursor;
                while (first != ropeSlots_.begin() && first[-1].key == key) --first;
            } else {
                first = ropeSlots_.begin() + ropeBoundary(key);
                cursor = ropeMember({key, kept});
            }
        }
        if (cursor->slot != slot || (cursor + width != ropeSlots_.end() && cursor[width].key == key))
            return reject();
        if (reversePair || (before && first != cursor)) {
            ropeRotations_.push_back({static_cast<std::uint32_t>(first - ropeSlots_.begin()),
                static_cast<std::uint32_t>(cursor - first), before, slot, reversePair});
            valid = true;
        }
        if (scan) cursor += width;
        else slot = end;
    }
    ropeRotations_.erase(ropeRotations_.begin(), ropeRotations_.begin() + oldCount);
    for (const auto& rotation : ropeRotations_) rotation.apply(ropeSlots_.begin());
    sorter_.valid_ = valid;
    sorter_.count_ = pendingRopeCount_;
    return true;
#else
    return false;
#endif
}

void QuadBatch::indexChangedRopeGroups() {
#ifndef BTR_QUAD_BUCKET_ORDER
    using Slot = IntegerRadixRanks::StageSlot;
    const auto kept = pendingRopeKept_;
    const auto count = pendingRopeCount_;
    const auto tail = std::span(keys_).subspan(kept);
    bool valid = sorter_.valid_ && sorter_.count_ == count;
    for (auto i = kept; i < count; ++i) valid |= sorter_.scratch_[i] != i;

    // With a common source, each new group receives a subsequence from
    // the same old interval. Read those offsets directly, including peers
    // left in the source. No removed-gap walk is needed.
    const auto sourceKey = sorter_.ranks_[kept];
    const bool commonSource = tail.size() > 1 && ropeRotations_.empty() &&
        std::ranges::all_of(std::span(sorter_.ranks_ + kept + 1, tail.size() - 1),
            [=](auto key) { return key == sourceKey; });
    const bool sourceOnly = commonSource &&
        std::ranges::all_of(ropeSwaps_, [=](const auto& swap) { return swap.key == sourceKey; });

    // Slot IDs include the fixed stages, but old positions are relative
    // to the rope prefix and never address the stage suffix.
    const auto ropeCount = ropeSlots_.size();
    const bool compact = ropeCount <= 128;
    std::array<std::uint8_t, 128> compactPositions{};
    if (compact && tail.size() > 1) {
        for (auto it = ropeSwaps_.rbegin(); it != ropeSwaps_.rend(); ++it) {
            auto& a = compactPositions[it->first];
            auto& b = compactPositions[it->second];
            if (!a) a = static_cast<std::uint8_t>(it->first + 1);
            if (!b) b = static_cast<std::uint8_t>(it->second + 1);
            std::swap(a, b);
        }
    }
    // Map a single dense index position back through the removed gaps.
    // Only peers of a changed group need their previous blend position.
    const auto previousPosition = [&](std::uint32_t slot, std::uint32_t survivor) {
        auto position = survivor;
        if (slot >= kept) position = sorter_.scratch_[slot];
        if (commonSource) {
            if (slot < kept && keys_[slot] > sourceKey) position += count - kept;
        } else {
            for (auto i = std::max(kept, slot + 1); i < count; ++i)
                position += sorter_.scratch_[i] <= position;
        }
        for (const auto& rotation : ropeRotations_) {
            const auto block = rotation.first + rotation.peers;
            if (rotation.reversedPair && position - block < 2) position = block + 1 - (position - block);
            if (position >= rotation.first && position < block) position += rotation.tail;
            else if (position >= block && position < block + rotation.tail) position -= rotation.peers;
        }
        if (compact) return compactPositions[position] ? compactPositions[position] - 1u : position;
        for (const auto& swap : ropeSwaps_) {
            if (position == swap.first) position = swap.second;
            else if (position == swap.second) position = swap.first;
        }
        return position;
    };

    nextRopeSwaps_.clear();
    const auto visit = [&](auto first, auto last, std::uint32_t base) {
        const auto key = first->key;
        const auto size = static_cast<std::uint32_t>(last - first);
        if (size < 2) return;
        const auto begin = static_cast<std::uint32_t>(first - ropeSlots_.begin());
        if (size == 2 && tail.size() > 1) {
            const auto source = [&](Slot entry) { return entry.slot < kept ? key : sorter_.ranks_[entry.slot]; };
            const auto a = source(first[0]);
            const auto b = source(first[1]);
            if (a > b || (a == b && previousPosition(first[0].slot, base) > previousPosition(first[1].slot, base + 1)))
                nextRopeSwaps_.push_back({begin, begin + 1, key});
            return;
        }
        // A single incoming slot from another key goes before or after
        // all resident members. Their relative order is dense unless the
        // preceding frame explicitly moved members of this group.
        if (first[size - 2].slot < kept && first[size - 1].slot >= kept &&
                sorter_.ranks_[first[size - 1].slot] != key && ropeRotations_.empty() &&
                (sourceOnly || std::ranges::none_of(ropeSwaps_, [=](const auto& swap) { return swap.key == key; }))) {
            if (sorter_.ranks_[first[size - 1].slot] < key)
                for (auto i = size - 1; i; --i)
                    nextRopeSwaps_.push_back({begin + i, begin + i - 1, key});
            return;
        }
        std::array<std::uint32_t, 129> local;
        const auto wordCount = (ropeCount + 31) / 32;
        const bool wide = ropeCount > 4096 && size > 64;
        if (size > 64) {
            rankPositionsValid_ = false;
            rankPositions_.resize(2ull * size + 1 + (wide ? 2 * wordCount : 0));
        }
        auto* positions = size > 64 ? rankPositions_.data() : local.data();
        auto* destination = positions + size;
        if (tail.size() == 1 && ropeRotations_.empty()) {
            // A single move leaves the resident run contiguous. Close its
            // old gap or open one at the destination boundary.
            const auto source = sorter_.ranks_[kept];
            const auto target = keys_[kept];
            const auto oldBegin = base + (source < key);
            std::iota(destination, destination + size, 0u);
            // Invert just this group's swap list. The removed dense member
            // follows every survivor, so one extra entry represents its gap.
            const bool leaving = source == key && target != key;
            if (leaving) destination[size] = size;
            for (auto it = ropeSwaps_.rbegin(); it != ropeSwaps_.rend(); ++it) {
                if (it->key == key)
                    std::swap(destination[it->first - oldBegin], destination[it->second - oldBegin]);
            }
            const auto gap = leaving ? destination[size] : 0u;
            for (unsigned i = 0; i < size; ++i) {
                if (first[i].slot == kept && source != key) {
                    destination[i] = source < key ? 0 : size - 1;
                    continue;
                }
                destination[i] += (target == key && source < key);
                destination[i] -= leaving && destination[i] > gap;
            }
        } else if (compact) {
            std::uint64_t words[2]{};
            std::array<std::uint8_t, 128> member;
            for (unsigned i = 0; i < size; ++i) {
                const auto position = previousPosition(first[i].slot, base + i);
                member[position] = static_cast<std::uint8_t>(i);
                words[position / 64] |= std::uint64_t{1} << (position % 64);
            }
            unsigned offset = 0;
            for (unsigned word = 0; word < 2; ++word)
                for (auto bits = words[word]; bits; bits &= bits - 1)
                    destination[member[64 * word + std::countr_zero(bits)]] = offset++;
        } else if (ropeCount <= 4096 || wide) {
            std::array<std::uint32_t, 256> bitmap;
            auto* words = wide ? destination + size : bitmap.data();
            auto* starts = words + wordCount;
            std::fill_n(words, wordCount, 0);
            for (unsigned i = 0; i < size; ++i) {
                positions[i] = previousPosition(first[i].slot, base + i);
                words[positions[i] / 32] |= 1u << (positions[i] % 32);
            }
            unsigned start = 0;
            for (unsigned i = 0; i < wordCount; ++i) {
                starts[i] = start;
                start += std::popcount(words[i]);
            }
            for (unsigned i = 0; i < size; ++i) {
                const auto word = positions[i] / 32;
                const auto bit = 1u << (positions[i] % 32);
                destination[i] = starts[word] + std::popcount(words[word] & (bit - 1));
            }
        } else {
            for (unsigned i = 0; i < size; ++i)
                positions[i] = previousPosition(first[i].slot, base + i);
            for (unsigned i = 0; i < size; ++i) {
                destination[i] = 0;
                for (unsigned j = 0; j < size; ++j) destination[i] += positions[j] < positions[i];
            }
        }
        recordGroupSwaps(size, begin, key, nextRopeSwaps_, destination);
    };
    const auto visitKey = [&](std::uint32_t key) {
        const auto first = ropeSlots_.begin() + ropeBoundary(key);
        if (first == ropeSlots_.end() || first->key != key) return;
        auto last = first + 1;
        while (last != ropeSlots_.end() && last->key == key) ++last;
        const auto base = (first - ropeSlots_.begin()) - std::ranges::count_if(tail,
            [=](auto target) { return target < key; });
        visit(first, last, static_cast<std::uint32_t>(base));
    };
    if (tiedRopeGroups_ == 1) {
        // All other groups are singletons, even if they contained swaps
        // on the previous frame. Only resident slots need a survivor base.
        const auto size = repeatedRopeSlots_ + 1;
        const auto begin = ropeBoundary(tiedRopeKeys_);
        const auto first = ropeSlots_.begin() + begin;
        const auto preceding = first->slot < kept ? std::ranges::count_if(tail,
            [this](auto target) { return target < tiedRopeKeys_; }) : 0;
        visit(first, first + size, begin - static_cast<std::uint32_t>(preceding));
    } else {
        if (tail.size() * 32 >= ropeCount) {
            // The index already groups incoming members after the survivors.
            // Count each survivor once instead of searching from every new slot.
            auto cursor = ropeSlots_.begin();
            std::uint32_t survivors = 0;
            while (cursor != ropeSlots_.end()) {
                if (cursor->slot < kept) {
                    ++cursor;
                    ++survivors;
                    continue;
                }
                auto first = cursor;
                while (first != ropeSlots_.begin() && (first - 1)->key == cursor->key) --first;
                const auto base = survivors - static_cast<std::uint32_t>(cursor - first);
                do { ++cursor; } while (cursor != ropeSlots_.end() && cursor->key == first->key);
                visit(first, cursor, base);
            }
        } else {
            for (auto i = kept; i < count; ++i) {
                const auto key = keys_[i];
                if (std::find(keys_.begin() + kept, keys_.begin() + i, key) == keys_.begin() + i)
                    visitKey(key);
            }
        }
        for (const auto& rotation : ropeRotations_)
            if (rotation.slot < kept && !std::ranges::contains(tail, keys_[rotation.slot]))
                visitKey(keys_[rotation.slot]);
        for (std::size_t i = 0; i < ropeSwaps_.size(); ++i) {
            const auto key = ropeSwaps_[i].key;
            if (i && ropeSwaps_[i - 1].key == key) continue;
            if (!std::ranges::contains(tail, key)) visitKey(key);
        }
    }
    ropeRotations_.clear();
    ropeSwaps_.swap(nextRopeSwaps_);
    for (const auto& swap : ropeSwaps_) std::swap(ropeSlots_[swap.first], ropeSlots_[swap.second]);
    sorter_.valid_ = valid || !ropeSwaps_.empty();
    sorter_.count_ = count;
#endif
}

bool QuadBatch::placeRetainedEdits(std::span<const IntegerRadixRanks::StageSlot> edits) noexcept {
#ifndef BTR_QUAD_BUCKET_ORDER
    using Keys = IntegerRadixRanks;
    const auto boundary = [&](std::uint32_t key) {
        if (key < Keys::firstSceneKey) return ropeBoundary(key);
        const auto& slots = stageSlots_;
        const auto offset = ropeSlots_.size();
        return static_cast<std::uint32_t>(offset +
            (std::ranges::lower_bound(slots, key, {}, &Keys::StageSlot::key) - slots.begin()));
    };
    // Locate each member within its original run, undoing the membership
    // changes in the current index. No permutation-wide inverse is needed.
    struct Position { std::uint32_t original, current; };
    std::array<Position, std::tuple_size_v<decltype(stageMoves_)>> positions;
    auto* order = sorter_.ranks_;
    for (std::size_t i = 0; i < edits.size(); ++i) {
        const auto [key, slot] = edits[i];
        auto start = boundary(key);
        for (auto edit : edits) {
            start += edit.key < key;
            start -= keys_[edit.slot] < key;
        }
        while (start < items_.size() && order[start] != slot) ++start;
        if (start == items_.size()) return false;
        positions[i] = {start, start};
    }
    // Each relocation leaves the order valid for the edits committed so far.
    // Unmoved peers retain their original relative positions.
    for (std::size_t i = 0; i < edits.size(); ++i) {
        const auto [key, slot] = edits[i];
        const auto targetKey = keys_[slot];
        if (key == targetKey) continue;
        const bool trails = key > targetKey;
        auto target = boundary(targetKey + trails);
        for (std::size_t j = 0; j < edits.size(); ++j) {
            const auto next = keys_[edits[j].slot];
            if (j >= i) {
                target -= next < targetKey + trails;
                if (j != i) target += edits[j].key < targetKey + trails;
            } else if (next == targetKey) {
                target -= trails;
                target += positions[j].original < positions[i].original;
            }
        }
        const auto source = positions[i].current;
        if (source == target) continue;
        if (source < target) std::copy(order + source + 1, order + target + 1, order + source);
        else std::copy_backward(order + target, order + source, order + source + 1);
        order[target] = slot;
        for (auto& pos : std::span(positions).first(edits.size()).subspan(i + 1)) {
            if (source < pos.current && pos.current <= target) --pos.current;
            else if (target <= pos.current && pos.current < source) ++pos.current;
        }
    }
    return true;
#else
    return false;
#endif
}

bool QuadBatch::placeMixedTail() noexcept {
#ifndef BTR_QUAD_BUCKET_ORDER
    const auto old = std::exchange(mixedTail_, MixedTail{});
    if (old.count != items_.size()) return false;
    using Keys = IntegerRadixRanks;
    const auto edits = std::span(stageMoves_).first(old.edits);
    for (auto edit : edits) {
        if (!items_[edit.slot].indexedStage && keys_[edit.slot] - Keys::firstRopeKey >= Keys::ropeKeyCount)
            return false;
    }
    const auto ropeEdit = edits.front().key < Keys::firstSceneKey ? edits.front() : edits.back();
    const auto stageEdit = edits.front().key < Keys::firstSceneKey ? edits.back() : edits.front();
    if (edits.size() != 2 || ropeEdit.key >= Keys::firstSceneKey || stageEdit.key < Keys::firstSceneKey ||
            !items_[ropeEdit.slot].indexedStage || items_[stageEdit.slot].indexedStage)
        return placeRetainedEdits(edits);
    const auto incoming = stageEdit.slot;
    // The incoming rope followed every rope. The incoming stage member
    // preceded every stage. Move each to that edge of its new peer group.
    const auto first = [](const auto& slots, auto key) {
        return std::ranges::lower_bound(slots, key, {}, &Keys::StageSlot::key) - slots.begin();
    };
    const auto ropeKey = keys_[incoming];
    const auto stageKey = keys_[ropeEdit.slot];
    auto* ropes = sorter_.ranks_;
    auto* stages = ropes + ropeSlots_.size();
    // Undo the incoming member's contribution to each old boundary.
    auto* rope = ropes + ropeBoundary(ropeEdit.key + 1) + (ropeKey > ropeEdit.key);
    auto* stage = stages + first(stageSlots_, stageEdit.key) - (stageKey < stageEdit.key);
    const auto* end = ropes + old.count;
    while (rope != ropes && rope[-1] != ropeEdit.slot) --rope;
    while (stage != end && *stage != incoming) ++stage;
    if (rope == ropes || stage == end) return false;
    const auto replace = [](auto* source, auto* target, auto added) {
        if (target < source) std::copy_backward(target, source, source + 1);
        if (source < target) std::copy(source + 1, target + 1, source);
        *target = added;
    };
    replace(rope - 1, ropes + ropeBoundary(ropeKey + 1) - 1, incoming);
    replace(stage, stages + first(stageSlots_, stageKey), ropeEdit.slot);
    return true;
#else
    return false;
#endif
}

bool QuadBatch::placeRopeStageMove() noexcept {
#ifndef BTR_QUAD_BUCKET_ORDER
    const auto move = ropeStageMove_;
    if (keys_.back() != move.key || fixedTail_) return false;
    // Every rope preceded every stage. The particle filling its dense slot
    // therefore leads its group. The replacement tail stays last in it.
    using Slot = IntegerRadixRanks::StageSlot;
    const auto first = std::ranges::lower_bound(stageSlots_, move.key, {}, &Slot::key);
    const auto member = std::lower_bound(first, stageSlots_.end(), Slot{move.key, move.slot});
    if (first != member) {
        stageRotations_[0] = {static_cast<std::uint32_t>(first - stageSlots_.begin()),
            static_cast<std::uint32_t>(member - first), 1, move.slot};
        stageRotationCount_ = 1;
        stageRotations_[0].apply(stageSlots_.begin());
    }
    sorter_.valid_ = (sorter_.valid_ && sorter_.count_ == pendingStageCount_) ||
        move.slot != move.ropePosition || move.stagePosition + ropeSlots_.size() + 1 != pendingStageKept_;
    sorter_.count_ = pendingStageCount_;
    ropeStageMove_ = {};
#ifdef BTR_QUAD_ORDER_PROFILE
    noteSceneGroupIndex(26);
#endif
    return true;
#else
    return false;
#endif
}

bool QuadBatch::placeStageMoves() {
#ifndef BTR_QUAD_BUCKET_ORDER
    using Slot = IntegerRadixRanks::StageSlot;
    const auto kept = pendingStageKept_;
    const auto moved = std::span(stageMoves_).first(stageMoveCount_);
    const auto oldKey = [&](std::uint32_t slot) {
        if (slot >= kept) return sorter_.ranks_[slot];
        for (auto entry : moved)
            if (entry.slot == slot) return entry.key;
        return keys_[slot];
    };
    // For each target, the incoming run belongs before or after residents.
    const auto low = std::min(moved.front().key, keys_[moved.front().slot]);
    const auto high = std::max(moved.front().key, keys_[moved.front().slot]);
    if (low == high || fixedTail_) return false;
    bool valid = sorter_.valid_ && sorter_.count_ == pendingStageCount_;
    const auto check = [&](std::uint32_t slot) {
        const auto source = oldKey(slot);
        if (source == keys_[slot]) return true;
        if (source != low && source != high) return false;
        if (keys_[slot] != low && keys_[slot] != high) return false;
        valid |= (slot && oldKey(slot - 1) > source) ||
            (slot + 1 < pendingStageCount_ && source > oldKey(slot + 1));
        return true;
    };
    for (auto entry : moved)
        if (!check(entry.slot)) return false;
    for (auto slot = kept; slot < pendingStageCount_; ++slot)
        if (!check(slot)) return false;

    // A reciprocal exchange preserves every group boundary. Reconstruct
    // just the two old runs, then close the outgoing gap and place the
    // incoming member on the side determined by its source key.
    if (moved.size() == 1 && kept + 1 == pendingStageCount_ &&
            sorter_.ranks_[kept] == keys_[moved.front().slot] && keys_[kept] == moved.front().key) {
        const auto incoming = moved.front().slot;
        const auto tailGroup = std::ranges::lower_bound(stageSlots_, keys_[kept], {}, &Slot::key);
        const auto movedGroup = std::ranges::lower_bound(stageSlots_, keys_[incoming], {}, &Slot::key);
        const auto hadChanges = !stageRestore_.empty();
        stageRestore_.reserve(stageSlots_.size());
        const auto groupEnd = [&](auto first) {
            auto last = first + 1;
            while (last != stageSlots_.end() && last->key == first->key) ++last;
            return last;
        };
        const auto tailEnd = groupEnd(tailGroup);
        const auto movedEnd = groupEnd(movedGroup);
        auto* drawn = sorter_.scratch_;
        // Reinsert the old slot into its dense run. A pair has only one
        // survivor, so its previous order cannot affect the result.
        const auto restoreGroup = [&](auto first, auto last, std::uint32_t leaving, std::uint32_t arriving) {
            if (last - first <= 2) return;
            auto* output = drawn + (first - stageSlots_.begin());
            for (; first != last; ++first) {
                const auto slot = first->slot;
                if (slot == arriving) continue;
                if (leaving < slot) *output++ = std::exchange(leaving, UINT32_MAX);
                *output++ = slot;
            }
            if (leaving != UINT32_MAX) *output = leaving;
        };
        restoreGroup(tailGroup, tailEnd, incoming, kept);
        restoreGroup(movedGroup, movedEnd, kept, incoming);
        if (hadChanges) {
            std::erase_if(stageRestore_, [&](const auto& entry) {
                const auto key = stageSlots_[entry.index].key;
                if (key != low && key != high) return false;
                drawn[entry.index] = entry.drawn;
                return true;
            });
        }
        const auto exchange = [&](auto first, auto last, std::uint32_t leaving, std::uint32_t arriving) {
            if (last - first == 1) return;
            auto index = static_cast<std::uint32_t>(first - stageSlots_.begin());
            const bool leads = first->key == high;
            if (last - first == 2) {
                if ((first->slot == arriving) != leads) {
                    stageRestore_.push_back({index, first->slot, first[1].slot});
                    stageRestore_.push_back({index + 1, first[1].slot, first->slot});
                }
                return;
            }
            const auto emit = [&](std::uint32_t slot) {
                const auto dense = stageSlots_[index].slot;
                if (dense != slot) stageRestore_.push_back({index, dense, slot});
                ++index;
            };
            auto source = index;
            if (leads) emit(arriving);
            for (; first != last; ++first) {
                const auto slot = drawn[source++];
                if (slot != leaving) emit(slot);
            }
            if (!leads) emit(arriving);
        };
        exchange(tailGroup, tailEnd, incoming, kept);
        exchange(movedGroup, movedEnd, kept, incoming);
        for (auto entry : stageRestore_) stageSlots_[entry.index].slot = entry.drawn;
        sorter_.valid_ = valid || hadChanges || !stageRestore_.empty();
        sorter_.count_ = pendingStageCount_;
        stageMoveCount_ = 0;
#ifdef BTR_QUAD_ORDER_PROFILE
        noteSceneGroupIndex(25);
#endif
        return true;
    }
    if (!stageRestore_.empty()) return false;
    // The two groups inherit dense order within each source. Mark only the
    // slots crossing the boundary, then stream residents and arrivals once.
    std::array<std::uint64_t, 8> crossings{};
    if (items_.size() > crossings.size() * 64) return false;
    unsigned toHigh = 0, toLow = 0;
    const auto mark = [&](std::uint32_t slot, std::uint32_t source) {
        if (source == keys_[slot]) return;
        crossings[slot / 64] |= std::uint64_t{1} << (slot % 64);
        if (source == low) ++toHigh;
        else ++toLow;
    };
    for (auto entry : moved) mark(entry.slot, entry.key);
    for (auto slot = kept; slot < pendingStageCount_; ++slot) mark(slot, sorter_.ranks_[slot]);
    // Small exchanges usually recur on the next frame. Wider ones can
    // write the final permutation directly into the retained stage buffer.
    const bool retain = moved.size() > 4;
    if (!retain) stageRestore_.reserve(stageSlots_.size());
    auto* output = sorter_.ranks_ + ropeSlots_.size();
    auto cursor = stageSlots_.begin();
    for (auto key : {low, high}) {
        const auto first = std::ranges::lower_bound(stageSlots_, key, {}, &Slot::key);
        const auto last = std::ranges::upper_bound(first, stageSlots_.end(), key, {}, &Slot::key);
        if (retain) {
            std::ranges::transform(cursor, first, output + (cursor - stageSlots_.begin()), &Slot::slot);
            cursor = last;
        }
        const auto start = static_cast<std::uint32_t>(first - stageSlots_.begin());
        auto resident = start + (key == high ? toHigh : 0);
        auto incoming = key == high ? start : static_cast<std::uint32_t>(last - stageSlots_.begin()) - toLow;
        for (auto it = first; it != last; ++it) {
            const auto slot = it->slot;
            const auto crossed = (crossings[slot / 64] >> (slot % 64)) & 1;
            const auto index = crossed ? incoming++ : resident++;
            if (retain) output[index] = slot;
            else if (stageSlots_[index].slot != slot)
                stageRestore_.push_back({index, stageSlots_[index].slot, slot});
        }
    }
    if (retain) {
        std::ranges::transform(cursor, stageSlots_.end(), output + (cursor - stageSlots_.begin()), &Slot::slot);
        retainedStages_ = true;
        directStageIndex_ = false;
    } else {
        for (auto entry : stageRestore_) stageSlots_[entry.index].slot = entry.drawn;
    }
    sorter_.valid_ = valid || !stageRestore_.empty();
    sorter_.count_ = pendingStageCount_;
    stageMoveCount_ = 0;
#ifdef BTR_QUAD_ORDER_PROFILE
    noteSceneGroupIndex(25);
#endif
    return true;
#else
    return false;
#endif
}

#ifndef BTR_QUAD_BUCKET_ORDER
void QuadBatch::retainSceneGroups(std::span<const std::uint32_t> previous) {
    // Keep the draw order separate from the dense membership index.
    // Both the renderer and the next edit consume this same interval.
    auto* output = sorter_.ranks_ + ropeSlots_.size();
    // Edits above a group cannot change its members or their positions.
    // Include inactive groups when locating the first changed interval.
    auto groups = std::span(sceneGroups_);
    auto members = std::span(stageSlots_);
    if (!groups.empty() && firstEditedStageKey_ > groups.front().key) {
        std::size_t prefix = 0;
        while (!groups.empty() && firstEditedStageKey_ > groups.front().key) {
            prefix += groups.front().count;
            groups = groups.subspan(1);
        }
        output = std::copy_n(previous.begin(), prefix, output);
        previous = previous.subspan(prefix);
        members = members.subspan(prefix);
    }
    // Four groups share the direct cursor path with mixed HUD scenes below.
    if (fixedSceneCount_ == stageSlots_.size() && groups.size() != 4) {
        if (groups.size() <= 1) {
            std::ranges::copy(previous, output);
        } else if (groups.size() == 2) {
            inheritTwoGroups(keys_, previous, groups.front().key, output, output + groups.front().count);
        } else if (groups.size() == 3) {
            auto* middle = output + groups.front().count;
            auto* high = output + previous.size() - groups.back().count;
            inheritThreeGroups(keys_, previous, groups.front().key, groups.back().key,
                output, high, middle);
        } else {
            // Every slot in this suffix belongs to a registered scene group.
            // Group counts already give its interval, even after a swap removal.
            std::array<std::uint32_t, IntegerRadixRanks::sceneKeyCount> offsets;
            prepareSceneOffsets(groups, offsets.data());
            for (auto slot : previous)
                output[offsets[keys_[slot] - IntegerRadixRanks::firstSceneKey]++] = slot;
        }
    } else if (!members.empty()) {
        // The two outer runs bound the middle interval. When it contains
        // exactly two keys, all four destinations follow from the index.
        using Slot = IntegerRadixRanks::StageSlot;
        const auto low = members.front().key;
        const auto high = members.back().key;
        const auto second = std::ranges::upper_bound(members, low, {}, &Slot::key);
        const auto fourth = std::ranges::lower_bound(second, members.end(), high, {}, &Slot::key);
        if (second != fourth && second->key != fourth[-1].key) {
            const auto third = std::ranges::upper_bound(second, fourth, second->key, {}, &Slot::key);
            if (third->key == fourth[-1].key) {
                auto* firstOut = output;
                auto* secondOut = output + (second - members.begin());
                auto* thirdOut = output + (third - members.begin());
                auto* fourthOut = output + (fourth - members.begin());
                for (const auto slot : previous) {
                    const auto key = keys_[slot];
                    if (key == second->key) *secondOut++ = slot;
                    else if (key == low) *firstOut++ = slot;
                    else if (key == high) *fourthOut++ = slot;
                    else *thirdOut++ = slot;
                }
#ifdef BTR_QUAD_ORDER_PROFILE
                auto* expected = output;
                for (auto key : {low, second->key, third->key, high}) {
                    for (auto slot : previous) {
                        if (keys_[slot] == key && *expected++ != slot)
                            throw std::logic_error("Four-stage interval changed transparent order");
                    }
                }
                noteSceneGroupIndex(29);
#endif
                retainedStages_ = true;
                directStageIndex_ = false;
                return;
            }
        }
        // The scene index owns the prefix. The remaining stage keys occupy
        // a bounded suffix, including both popup atlases and text outlines.
        using Keys = IntegerRadixRanks;
        std::array<std::uint32_t, Keys::noSlot - Keys::firstSceneKey> offsets;
        prepareSceneOffsets(groups, offsets.data());
        const auto suffix = stageSlots_.size() - fixedSceneCount_;
        for (auto i = members.size(); i > members.size() - suffix; --i)
            offsets[members[i - 1].key - Keys::firstSceneKey] = static_cast<std::uint32_t>(i - 1);
        for (auto slot : previous)
            output[offsets[keys_[slot] - Keys::firstSceneKey]++] = slot;
    }
    retainedStages_ = true;
    directStageIndex_ = false;
}
#endif

bool QuadBatch::placeStageTail() {
#ifndef BTR_QUAD_BUCKET_ORDER
    const auto kept = pendingStageKept_;
    const auto count = pendingStageCount_ - kept;
    const auto oldKeys = std::span(sorter_.ranks_ + kept, count);
    const auto newKeys = std::span(keys_).subspan(kept);
    if (std::ranges::equal(newKeys, oldKeys)) {
        for (auto entry : stageRestore_) stageSlots_[entry.index].slot = entry.drawn;
        for (auto rotation : std::span(stageRotations_).first(stageRotationCount_))
            rotation.apply(stageSlots_.begin());
        return true;
    }
    if (count > stageRotations_.size() || fixedTail_ || !stageRestore_.empty()) return false;

    // A tail member staying in the same group keeps its side of the
    // resident run. Two members leaving the same group keep their order.
    std::array<bool, 2> leads{};
    bool reversed = false;
    for (auto rotation : std::span(stageRotations_).first(stageRotationCount_)) {
        if (rotation.slot < kept) return false;
        reversed |= rotation.reversedPair;
        for (unsigned i = 0; i < rotation.tail; ++i) {
            const auto offset = rotation.reversedPair ? 1 - i : i;
            leads[rotation.slot - kept + offset] = true;
        }
    }
    bool valid = sorter_.valid_ && sorter_.count_ == pendingStageCount_;
    for (unsigned i = 0; i < count; ++i) {
        valid |= sorter_.scratch_[kept + i] + ropeSlots_.size() != kept + i;
        if (oldKeys[i] != newKeys[i]) leads[i] = oldKeys[i] < newKeys[i];
    }
    stageRotationCount_ = 0;
    for (unsigned i = 0; i < count;) {
        const bool pair = i + 1 < count && newKeys[i] == newKeys[i + 1];
        const bool reverse = pair && (oldKeys[i] > oldKeys[i + 1] ||
            (oldKeys[i] == oldKeys[i + 1] && reversed));
        const unsigned front = unsigned(leads[i]) + unsigned(pair && leads[i + 1]);
        if (front || reverse) {
            using Slot = IntegerRadixRanks::StageSlot;
            const auto key = newKeys[i];
            const auto first = std::ranges::lower_bound(stageSlots_, key, {}, &Slot::key);
            // These are the highest dense slots in their group, so its end
            // locates the entire incoming block, including reversed pairs.
            const auto end = std::upper_bound(first, stageSlots_.end(), key,
                [](auto value, const Slot& entry) { return value < entry.key; });
            const auto block = end - (pair ? 2 : 1);
            if (first != block || reverse) {
                auto& rotation = stageRotations_[stageRotationCount_++];
                rotation = {static_cast<std::uint32_t>(first - stageSlots_.begin()),
                    static_cast<std::uint32_t>(block - first), front, kept + i, reverse};
                valid = true;
            }
        }
        i += pair ? 2 : 1;
    }
    for (auto rotation : std::span(stageRotations_).first(stageRotationCount_))
        rotation.apply(stageSlots_.begin());
    sorter_.valid_ = valid;
    sorter_.count_ = pendingStageCount_;
#ifdef BTR_QUAD_ORDER_PROFILE
    noteSceneGroupIndex(24);
#endif
    return true;
#else
    return false;
#endif
}

#ifndef BTR_QUAD_BUCKET_ORDER
// The stage index covers complete consecutive key runs. Only those keys
// have initialized destinations. Rope slots and the pause tail lie outside.
static void inheritStageIntervals(const std::vector<std::uint32_t>& keys, RadixRankRange previous,
        std::span<const IntegerRadixRanks::StageSlot> members, std::uint32_t* output) {
    using Keys = IntegerRadixRanks;
    std::array<std::uint32_t, Keys::noSlot - Keys::firstSceneKey> offsets;
    const auto low = members.front().key;
    const auto range = members.back().key - low;
    for (auto i = members.size(); i; --i)
        offsets[members[i - 1].key - low] = static_cast<std::uint32_t>(i - 1);
    for (auto slot : previous) {
        const auto group = keys[slot] - low;
        if (group <= range) output[offsets[group]++] = slot;
    }
#ifdef BTR_QUAD_ORDER_PROFILE
    noteSceneGroupIndex(28);
#endif
}

void QuadBatch::inheritStageGroups(std::span<const std::uint32_t> previous) {
    using Slot = IntegerRadixRanks::StageSlot;
    const auto first = std::ranges::adjacent_find(stageSlots_, std::ranges::equal_to{}, &Slot::key);
    if (first == stageSlots_.end()) return;
    auto last = stageSlots_.end();
    while (last - first > 2 && last[-1].key != last[-2].key) --last;
    if (last - first == 2) {
        if (pairInSlotOrder({previous.data(), previous.size()}, first->slot, first[1].slot)) return;
        const auto index = static_cast<std::uint32_t>(first - stageSlots_.begin());
        stageRestore_.reserve(2);
        stageRestore_.push_back({index, first->slot, first[1].slot});
        stageRestore_.push_back({index + 1, first[1].slot, first->slot});
        std::swap(first->slot, first[1].slot);
        return;
    }
    const auto begin = static_cast<std::uint32_t>(first - stageSlots_.begin());
    const auto members = std::span(first, last);
    // A suffix-only edit keeps its old order in scratch. Use the opposite
    // buffer to avoid overwriting the seed or the pending rope prefix.
    auto* drawn = pendingStageCount_ ? sorter_.ranks_ : sorter_.scratch_;
    const RadixRankRange seed{previous.data(), previous.size()};
    const auto low = first->key;
    const auto high = last[-1].key;
    if (low == high) {
        // The old subsequence already has the final blend order.
        auto* next = drawn;
        for (auto slot : previous) {
            if (keys_[slot] != low) continue;
            *next++ = slot;
            if (next == drawn + members.size()) break;
        }
    } else {
        // The outer runs delimit the only possible middle interval.
        const auto second = std::ranges::upper_bound(members, low, {}, &Slot::key);
        auto* middle = drawn + (second - members.begin());
        if (second->key == high) {
            inheritKeyRuns<false>(keys_, seed, low, 0, high, drawn, drawn, middle);
        } else {
            const auto third = std::ranges::lower_bound(second, members.end(), high, {}, &Slot::key);
            if (third[-1].key == second->key)
                inheritKeyRuns<true>(keys_, seed, low, second->key, high, drawn, middle,
                    drawn + (third - members.begin()));
            else
                inheritStageIntervals(keys_, seed, members, drawn);
        }
    }
    for (std::uint32_t i = 0; i < members.size(); ++i) {
        auto& member = members[i].slot;
        if (member == drawn[i]) continue;
        if (stageRestore_.empty()) stageRestore_.reserve(members.size());
        stageRestore_.push_back({begin + i, member, drawn[i]});
        member = drawn[i];
    }
}
#endif

bool QuadBatch::prepareDirectStages(std::size_t hudCount, std::span<const Handle> score,
        std::span<const Handle> caption, std::span<const LevelPopupLayer> popups) {
#ifndef BTR_QUAD_BUCKET_ORDER
    if (deferredSceneRanks_) return true;
#endif
    const auto countGlyphs = [](auto handles) {
        return static_cast<std::size_t>(std::ranges::count_if(handles, [](auto handle) { return handle != 0; }));
    };
    const auto scoreCount = countGlyphs(score);
    const auto captionCount = countGlyphs(caption);
    std::size_t popupCount = 0;
    for (const auto& layer : popups) popupCount += layer.glyphs;
    return prepareStageIntervals(hudCount, {scoreCount, captionCount, popupCount});
}

bool QuadBatch::prepareStageIntervals(std::size_t hudCount, PreparedLevelTextCounts text) {
#ifndef BTR_QUAD_BUCKET_ORDER
    if (unindexedRopes_) indexAppendedRopes();
    // Queue mutations commit the staged ranks before changing any membership or keys.
    if (deferredSceneRanks_) return true;
    const auto ropeCount = ropeSlots_.size();
    const auto [scoreCount, captionCount, popupCount] = text;
    if (menuIndex_ || items_.empty() || fixedSceneCount_ + ropeCount + hudCount + scoreCount +
            captionCount + popupCount + std::size_t(fixedTail_ != 0) != items_.size())
        return false;
    if (mixedAppendBase_) {
        if (items_.size() == mixedAppendBase_) prepareDeferredRopeRanks();
        else {
            mixedAppendBase_ = 0;
            directStageIndex_ = false;
            sorter_.valid_ = false;
        }
    }
    if (mixedTail_.count && placeMixedTail()) {
        pruneInactiveSceneGroups();
        replacedTailKey_ = IntegerRadixRanks::noSlot;
        directOrderRetained_ = true;
        preparedLevelTextCounts_ = text;
        deferredSceneRanks_ = true;
        return true;
    }
    // Keep the draw index live. A membership edit restores dense order
    // from this same swap record before searching within the group.
    const auto reversePair = [&](std::uint32_t first) {
        ropeSwaps_.push_back({first, first + 1, ropeSlots_[first].key});
        std::swap(ropeSlots_[first], ropeSlots_[first + 1]);
    };
    if (pendingRopeCount_ && pendingRopeCount_ == items_.size() && pendingRopeKept_ == pendingRopeCount_ &&
            directStageIndex_) {
        // All appended ropes were removed before submission.
        for (const auto& rotation : ropeRotations_) rotation.apply(ropeSlots_.begin());
        for (const auto& swap : ropeSwaps_) std::swap(ropeSlots_[swap.first], ropeSlots_[swap.second]);
        pendingRopeCount_ = pendingRopeKept_ = 0;
        pendingIndexedTies_ = false;
        directSceneRopesIndexed_ = deferredSceneRanks_ = true;
        preparedLevelTextCounts_ = text;
        return true;
    }
    if (pendingRopeCount_ && pendingRopeCount_ == items_.size() && repeatedRopeSlots_) {
        if (pendingIndexedTies_) {
            if (!ropeSwaps_.empty() || !rotateRopeGroups()) indexChangedRopeGroups();
        } else if (pendingRopeKept_ + 1 == pendingRopeCount_ && repeatedRopeSlots_ == 1) {
            // The surviving slots were unique. The replacement is the larger
            // slot of the only pair, so compare its old gap with its peer.
            const auto tail = pendingRopeKept_;
            const auto position = ropeBoundary(keys_[tail]);
            const auto gap = sorter_.scratch_[tail];
            if (gap <= position) reversePair(position);
            sorter_.valid_ = gap != tail || (sorter_.valid_ && sorter_.count_ == pendingRopeCount_);
            sorter_.count_ = pendingRopeCount_;
        } else {
            bool valid = sorter_.valid_ && sorter_.count_ == pendingRopeCount_;
            for (auto slot = pendingRopeKept_; !valid && slot < pendingRopeCount_; ++slot)
                valid = sorter_.scratch_[slot] != slot;
            rankPositionsValid_ = false;
            const auto start = tiedRopeGroups_ == 1 ?
                ropeBoundary(tiedRopeKeys_) : 0u;
            indexTailGroups(ropeSlots_, pendingRopeKept_, repeatedRopeSlots_,
                sorter_.ranks_, rankPositions_, nextRopeSwaps_, start);
            ropeSwaps_.swap(nextRopeSwaps_);
            for (const auto& swap : ropeSwaps_) std::swap(ropeSlots_[swap.first], ropeSlots_[swap.second]);
            sorter_.valid_ = valid;
            sorter_.count_ = pendingRopeCount_;
        }
        directSceneRopesIndexed_ = true;
        pendingRopeCount_ = pendingRopeKept_ = 0;
        pendingIndexedTies_ = false;
        preparedLevelTextCounts_ = text;
        deferredSceneRanks_ = true;
#ifdef BTR_QUAD_ORDER_PROFILE
        noteRopeRankBand(false, true);
#endif
        return true;
    }
    if (pendingRopeCount_ && pendingRopeCount_ == items_.size()) {
        prepareDeferredRopeRanks();
    } else if (std::exchange(pendingRopeCount_, 0u)) {
        // A size change resets ties to dense slot order. The rope index is
        // already dense. Undo only the stage entries displaced by old ties.
        if (directStageIndex_) resetStageIndex();
        pendingRopeKept_ = 0;
        pendingIndexedTies_ = false;
        ropeRotations_.clear();
        ropeSwaps_.clear();
        sorter_.valid_ = false;
    }
    bool suffixOnly = pendingStageCount_ && pendingStageCount_ == items_.size();
    const auto suffixCount = popupCount + hudCount + scoreCount + captionCount;
    if (ropeStageMove_.slot != UINT32_MAX) {
        if (!suffixOnly) ropeStageMove_ = {};
        else if (stageSlots_.size() == fixedSceneCount_ + suffixCount && placeRopeStageMove()) {
            pendingStageCount_ = 0;
            directSceneRopesIndexed_ = true;
            preparedLevelTextCounts_ = text;
            deferredSceneRanks_ = true;
            return true;
        } else {
            prepareDeferredRopeRanks();
            suffixOnly = false;
        }
    }
    if (suffixOnly && directStageIndex_) {
        // A replacement with the same key and dense slot has exactly the
        // same position, including its order among transparent peers.
        if (stageSlots_.size() == fixedSceneCount_ + suffixCount &&
                (stageMoveCount_ ? placeStageMoves() : placeStageTail())) {
            pendingStageCount_ = 0;
            directSceneRopesIndexed_ = true;
            preparedLevelTextCounts_ = text;
            deferredSceneRanks_ = true;
#ifdef BTR_QUAD_ORDER_PROFILE
            noteSceneGroupIndex(21);
#endif
            return true;
        }
        preserveStageOrder();
    }
    if (suffixOnly && !directStageIndex_ && !fixedTail_ && !stageSlots_.empty() &&
            fixedSceneCount_ + suffixCount == stageSlots_.size()) {
        const auto previous = std::span(sorter_.scratch_ + ropeCount, stageSlots_.size());
        sorter_.valid_ = (sorter_.valid_ && sorter_.count_ == items_.size()) ||
            previous.front() != ropeCount || !std::ranges::is_sorted(previous);
        sorter_.count_ = items_.size();
        retainSceneGroups(previous);
        pendingStageCount_ = 0;
        directSceneRopesIndexed_ = true;
        preparedLevelTextCounts_ = text;
        deferredSceneRanks_ = true;
#ifdef BTR_QUAD_ORDER_PROFILE
        noteSceneGroupIndex(18);
#endif
        return true;
    }
#ifdef BTR_QUAD_ORDER_PROFILE
    if (pendingStageCount_) noteSceneGroupIndex(suffixOnly ? 17 : 16);
#endif
    if (pendingStageCount_ && !suffixOnly) {
#ifdef BTR_QUAD_ORDER_PROFILE
        if (directStageIndex_) noteSceneGroupIndex(20);
#endif
        directStageIndex_ = false;
        stageRotationCount_ = 0;
        stageMoveCount_ = 0;
        stageRestore_.clear();
        pendingStageCount_ = 0;
        sorter_.valid_ = false;
    }
    if (replacedTailKey_ != IntegerRadixRanks::noSlot) applyTailRopeEdit();
    pruneInactiveSceneGroups();
    if (!sorter_.reserveRankStorage(items_.size())) throw std::bad_alloc();
    // The suffix is a complete permutation of the non-rope slots. It is
    // safe to inherit even an identity permutation, with no prefix reads.
    const auto previous = suffixOnly ? RadixRankRange{sorter_.scratch_, items_.size()} : sorter_.ranks();
    const bool inherit = suffixOnly || (sorter_.hasPreviousRanks() && previous.size() == items_.size());
    const bool uniqueRopes = indexedRopesHaveUniqueOrder();
    // A dense-slot move can invalidate the prefix flag without changing the
    // sequence of rope groups. Preserve the old seed's order within each group.
    const bool verifiedRopes = inherit && !ropePrefixUnchanged_ && !uniqueRopes &&
        std::ranges::equal(std::span(previous.data, ropeCount), ropeSlots_, std::ranges::equal_to{},
            [&](auto slot) { return keys_[slot]; }, &IntegerRadixRanks::StageSlot::key);
    const bool reuseRopes = inherit && (ropePrefixUnchanged_ || verifiedRopes);
    // Every scene insertion, deletion or slot move clears the prefix flag.
    // The previous scene interval is therefore contiguous and still has its
    // original length. Both endpoints match only if its start has not shifted.
    const bool retainedScene = inherit && scenePrefixUnchanged_ && fixedSceneCount_ &&
        (ropePrefixUnchanged_ || (items_[previous[ropeCount]].fixedScene &&
            items_[previous[ropeCount + fixedSceneCount_ - 1]].fixedScene));
    if (!retainedScene && !sceneBatchesDirty_ && std::ranges::any_of(sceneGroups_, [](const auto& group) {
            return group.count && !group.primaryTexture;
        }))
        sceneBatchesDirty_ = true;
    auto* output = sorter_.scratch_;
    // A fresh rank seed breaks ties by dense slot, as the retained rope index does.
    const bool inheritTies = inherit && !suffixOnly && !uniqueRopes;
    directSceneRopesRetained_ = inheritTies && reuseRopes;
    const bool rebuildRopes = inheritTies && !reuseRopes;
    const bool multipleGroups = rebuildRopes && tiedRopeGroups_ > 1;
    const auto groups = ropeCount - repeatedRopeSlots_;
    const auto limit = retainedScene && !suffixCount && !fixedTail_ ? ropeCount : previous.size();
    if (rebuildRopes && tiedRopeGroups_ == 1) {
        // The XOR of all tied group keys now identifies the sole run.
        const auto size = repeatedRopeSlots_ + 1;
        const auto key = tiedRopeKeys_;
        const auto first = ropeBoundary(key);
        if (size == 2) {
            nextRopeSwaps_.clear();
            if (!pairInSlotOrder(previous, ropeSlots_[first].slot, ropeSlots_[first + 1].slot))
                nextRopeSwaps_.push_back({first, first + 1, key});
        } else {
            indexSingleTieRun(ropeSlots_, first, size, keys_, previous, output, nextRopeSwaps_);
        }
    }
    directSceneRopesIndexed_ = !directSceneRopesRetained_ && !multipleGroups;
#ifdef BTR_QUAD_ORDER_PROFILE
    if (!directSceneRopesRetained_ && !uniqueRopes) noteRopeRankBand(false, true);
    if (directSceneRopesRetained_) noteRopeRankBand(true, false);
#endif
    const bool retainedArtwork = !suffixOnly && inherit && (!fixedSceneCount_ || retainedScene) &&
        (!ropeCount || reuseRopes);
    directOrderRetained_ = retainedArtwork && !suffixCount;
    retainedStages_ = !directOrderRetained_ && retainedScene && !suffixCount && !suffixOnly;
    if (!directOrderRetained_ && !retainedStages_ && (fixedSceneCount_ || suffixCount)) {
        if (stageSlots_.size() != fixedSceneCount_ + suffixCount) return false;
        if (inherit && !multipleGroups) {
            // A moved rope may have left a stage member in the old prefix.
            const auto first = suffixOnly || reuseRopes ? ropeCount : 0;
            inheritStageGroups(std::span(previous.data, previous.size()).subspan(first));
        }
        directStageIndex_ = !multipleGroups;
#ifdef BTR_QUAD_ORDER_PROFILE
        if (multipleGroups) noteSceneGroupIndex(27);
        else noteSceneGroupIndex(!inherit ? 19 : stageRestore_.empty() ? 22 : 23);
#endif
    }
#ifdef BTR_QUAD_ORDER_PROFILE
    const auto sceneCount = retainedScene ? 0 : fixedSceneCount_;
    if (directOrderRetained_) noteSceneGroupIndex(14);
    if (retainedScene) noteSceneGroupIndex(1);
    if (sceneCount) noteSceneGroupIndex(!inherit || sceneCount + suffixCount == 1 ? 8 : 9);
    if (popupCount) noteSceneGroupIndex(inherit ? 11 : 10);
    if (hudCount + scoreCount + captionCount) noteSceneGroupIndex(inherit ? 13 : 12);
#endif
    if (suffixOnly) {
        // Preserve the legacy validity flag if the previous suffix was
        // non-identity. Any displaced rope will be detected at handoff.
        const auto* first = previous.data + ropeCount;
        sorter_.valid_ = (sorter_.valid_ && sorter_.count_ == previous.size()) ||
            (first != previous.end() && (*first != ropeCount || !std::is_sorted(first, previous.end())));
        sorter_.count_ = previous.size();
        std::swap(sorter_.ranks_, sorter_.scratch_);
    }
    // Stage validation may reject the frame. Commit the swaps only on success.
    if (multipleGroups) {
        // Write the final order into the handoff prefix once. The next
        // edit needs neither a dense backup nor a pass to undo these draws.
        const RadixRankRange seed{previous.data, limit};
        if (groups <= 3) {
            const auto low = ropeSlots_.front().key;
            const auto high = ropeSlots_.back().key;
            const auto first = ropeSlots_.begin();
            const auto second = first + ropeBoundary(low + 1);
            if (groups == 2) {
                auto* last = output + (second - first);
                if (seed.size() == ropeCount)
                    inheritTwoGroups(keys_, {seed.data, ropeCount}, low, output, last);
                else
                    inheritKeyRuns<false>(keys_, seed, low, 0, high, output, output, last);
            } else {
                const auto third = first + ropeBoundary(high);
                auto* middle = output + (second - first);
                auto* last = output + (third - first);
                if (seed.size() == ropeCount)
                    inheritThreeGroups(keys_, {seed.data, ropeCount}, low, second->key, output, middle, last);
                else
                    inheritKeyRuns<true>(keys_, seed, low, second->key, high, output, middle, last);
            }
        }
        const bool writeStages = !retainedStages_ && !stageSlots_.empty();
        if (groups > 3) {
            using Keys = IntegerRadixRanks;
            const auto first = sorter_.prepareRopeOffsets(ropeSlots_, items_.size(), true);
            std::array<std::uint32_t, Keys::noSlot - Keys::firstSceneKey> offsets;
            if (writeStages) {
                prepareSceneOffsets(sceneGroups_, offsets.data());
                for (auto i = stageSlots_.size(); i > fixedSceneCount_; --i)
                    offsets[stageSlots_[i - 1].key - Keys::firstSceneKey] = static_cast<std::uint32_t>(i - 1);
            }
            // A displaced particle can occur anywhere in the old rope prefix.
            // Consume the seed once and route each slot to its owning index.
            const auto emit = [&]<bool Sparse>() {
                if (seed.size() == ropeCount) {
                    for (auto slot : seed) {
                        const auto group = Sparse ? sorter_.sparseRopeGroups_[slot] : keys_[slot] - first;
                        output[sorter_.ropeOffsets_[group]++] = slot;
                    }
                    return;
                }
                for (auto slot : seed) {
                    const auto key = keys_[slot];
                    if (key < Keys::firstSceneKey) {
                        const auto group = Sparse ? sorter_.sparseRopeGroups_[slot] : key - first;
                        output[sorter_.ropeOffsets_[group]++] = slot;
                    } else if (writeStages && key != Keys::noSlot) {
                        output[ropeCount + offsets[key - Keys::firstSceneKey]++] = slot;
                    }
                }
            };
            if (first == Keys::noSlot) emit.template operator()<true>();
            else emit.template operator()<false>();
        } else if (writeStages) {
            inheritStageIntervals(keys_, seed, stageSlots_, output + ropeCount);
        }
        if (writeStages) {
            if (fixedTail_) output[items_.size() - 1] = static_cast<std::uint32_t>(slots_[fixedTail_]);
            std::swap(sorter_.ranks_, sorter_.scratch_);
            directOrderRetained_ = true;
        }
    } else if (rebuildRopes) {
        ropeSwaps_.swap(nextRopeSwaps_);
        for (const auto& swap : ropeSwaps_) std::swap(ropeSlots_[swap.first], ropeSlots_[swap.second]);
    }
    pendingStageCount_ = 0;
    preparedLevelTextCounts_ = text;
    deferredSceneRanks_ = true;
    return true;
#else
    return false;
#endif
}

const QuadMaterial& QuadBatch::directArtworkMaterialAt(std::size_t rank) const noexcept {
#ifndef BTR_QUAD_BUCKET_ORDER
    if (directOrderRetained_) return items_[sorter_.ranks_[rank]].texture.material;
    if (directSceneRopesIndexed_ && rank < ropeSlots_.size())
        return items_[ropeSlots_[rank].slot].texture.material;
    if (rank < ropeSlots_.size()) {
        const auto* order = directSceneRopesRetained_ ? sorter_.ranks_ : sorter_.scratch_;
        return items_[order[rank]].texture.material;
    }
    if (fixedTail_ && rank == items_.size() - 1) return materialForHandle(fixedTail_);
    if (retainedStages_) return items_[sorter_.ranks_[rank]].texture.material;
    return items_[stageSlots_[rank - ropeSlots_.size()].slot].texture.material;
#else
    return materialAt(rank);
#endif
}

const QuadVertices& QuadBatch::directArtworkQuadAt(std::size_t rank) const noexcept {
#ifndef BTR_QUAD_BUCKET_ORDER
    if (directOrderRetained_) return items_[sorter_.ranks_[rank]].geometry;
    if (directSceneRopesIndexed_ && rank < ropeSlots_.size())
        return items_[ropeSlots_[rank].slot].geometry;
    if (rank < ropeSlots_.size()) {
        const auto* order = directSceneRopesRetained_ ? sorter_.ranks_ : sorter_.scratch_;
        return items_[order[rank]].geometry;
    }
    if (fixedTail_ && rank == items_.size() - 1) return quadForHandle(fixedTail_);
    if (retainedStages_) return items_[sorter_.ranks_[rank]].geometry;
    return items_[stageSlots_[rank - ropeSlots_.size()].slot].geometry;
#else
    return quadAt(rank);
#endif
}

void QuadBatch::copyDirectArtworkVertices(std::size_t first, std::size_t count, QuadVertex2D* output) const noexcept {
#ifndef BTR_QUAD_BUCKET_ORDER
    if (directStageIndex_ && directSceneRopesIndexed_) {
        const auto copy = [&](std::span<const IntegerRadixRanks::StageSlot> slots) {
            for (const auto& entry : slots) {
                items_[entry.slot].geometry.copyFlatCornersTo(output);
                output += 4;
            }
        };
        if (first < ropeSlots_.size()) {
            const auto ropes = std::min(count, ropeSlots_.size() - first);
            copy(std::span(ropeSlots_).subspan(first, ropes));
            if (count == ropes) return;
            first += ropes;
            count -= ropes;
        }
        const auto start = first - ropeSlots_.size();
        const auto stages = std::min(count, stageSlots_.size() - start);
        copy(std::span(stageSlots_).subspan(start, stages));
        if (count > stages) quadForHandle(fixedTail_).copyFlatCornersTo(output);
        return;
    }
    if (directOrderRetained_) {
        for (const auto slot : std::span(sorter_.ranks_ + first, count)) {
            items_[slot].geometry.copyFlatCornersTo(output);
            output += 4;
        }
        return;
    }
    if (first < ropeSlots_.size()) {
        const auto ropeCount = std::min(count, ropeSlots_.size() - first);
        if (directSceneRopesIndexed_) {
            for (const auto& entry : std::span(ropeSlots_).subspan(first, ropeCount)) {
                items_[entry.slot].geometry.copyFlatCornersTo(output);
                output += 4;
            }
        } else {
            const auto* order = directSceneRopesRetained_ ? sorter_.ranks_ : sorter_.scratch_;
            for (const auto slot : std::span(order + first, ropeCount)) {
                items_[slot].geometry.copyFlatCornersTo(output);
                output += 4;
            }
        }
        if (count == ropeCount) return;
        first += ropeCount;
        count -= ropeCount;
    }
    const bool includesTail = count && fixedTail_ && first + count == items_.size();
    const auto stageCount = count - static_cast<std::size_t>(includesTail);
    if (retainedStages_) {
        for (const auto slot : std::span(sorter_.ranks_ + first, stageCount)) {
            items_[slot].geometry.copyFlatCornersTo(output);
            output += 4;
        }
    } else if (stageCount) {
        const auto start = first - ropeSlots_.size();
        for (const auto& entry : std::span(stageSlots_).subspan(start, stageCount)) {
            items_[entry.slot].geometry.copyFlatCornersTo(output);
            output += 4;
        }
    }
    if (includesTail) quadForHandle(fixedTail_).copyFlatCornersTo(output);
#endif
}

}
