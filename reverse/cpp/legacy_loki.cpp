#include "legacy_loki.hpp"

#include <array>
#include <bitset>
#include <memory>
#include <stdexcept>

namespace btr {
namespace {

std::uint8_t blockIndex(const void* block, const std::uint8_t* data, std::uint32_t blockSize) noexcept {
    const auto offset = reinterpret_cast<std::uintptr_t>(block) - reinterpret_cast<std::uintptr_t>(data);
    return static_cast<std::uint8_t>(offset / blockSize);
}

bool containsBlock(const LegacyLokiChunk& chunk, std::uintptr_t block, std::size_t bytes) noexcept {
    return block - reinterpret_cast<std::uintptr_t>(chunk.data) < bytes;
}

void exchangeChunkContents(LegacyLokiChunk& first, LegacyLokiChunk& last) noexcept {
    std::swap(first.data, last.data);
    std::swap(first.firstAvailable, last.firstAvailable);
    std::swap(first.available, last.available);
}

void* allocateLokiStorage(const LegacyRecordStorage& storage, std::size_t bytes) {
    auto* memory = storage.allocate(bytes);
    if (!memory) throw std::bad_alloc();
    return memory;
}

LegacyRecordVector<LegacyLokiChunk> copyChunkRecords(const LegacyRecordVector<LegacyLokiChunk>& chunks,
        std::size_t count, std::size_t capacity, const LegacyRecordStorage& storage) {
    if (!capacity) return {};
    auto* copy = static_cast<LegacyLokiChunk*>(allocateLokiStorage(storage, capacity * sizeof(LegacyLokiChunk)));
    if (count) std::uninitialized_copy_n(chunks.first, count, copy);
    return {copy, copy + count, copy + capacity};
}

}

unsigned legacyPopulationCount(std::uint32_t bits) noexcept {
    return static_cast<unsigned>(std::bitset<32>(bits).count());
}

void LegacyLokiChunk::reset(std::uint32_t blockSize, std::uint8_t blocks) noexcept {
    firstAvailable = 0;
    available = blocks;
    auto* cursor = data;
    for (unsigned i = 1; i <= blocks; ++i, cursor += blockSize) *cursor = static_cast<std::uint8_t>(i);
}

bool LegacyLokiChunk::init(std::uint32_t blockSize, std::uint8_t blocks,
        void* (*allocate)(std::size_t) noexcept) noexcept {
    data = static_cast<std::uint8_t*>(allocate(std::size_t{blockSize} * blocks));
    if (!data) return false;
    reset(blockSize, blocks);
    return true;
}

void LegacyLokiChunk::release(void (*free)(void*) noexcept) const noexcept { free(data); }

void* LegacyLokiChunk::allocate(std::uint32_t blockSize) noexcept {
    if (!available) return nullptr;
    auto* block = data + std::size_t{firstAvailable} * blockSize;
    firstAvailable = *block;
    --available;
    return block;
}

void LegacyLokiChunk::deallocate(void* block, std::uint32_t blockSize) noexcept {
    *static_cast<std::uint8_t*>(block) = firstAvailable;
    ++available;
    firstAvailable = blockIndex(block, data, blockSize);
}

bool LegacyLokiChunk::isCorrupt(std::uint8_t blocks, std::uint32_t blockSize, bool inspectChain) const noexcept {
    if (available > blocks) return true;
    if (!available) return false;
    if (firstAvailable >= blocks) return true;
    if (!inspectChain) return false;
    std::array<std::uint32_t, 8> visited{};
    auto index = firstAvailable;
    for (unsigned remaining = available; ; --remaining) {
        const auto mask = std::uint32_t{1} << (index & 31u);
        auto& word = visited[index >> 5];
        if (word & mask) return true;
        if (remaining == 1) return false;
        word |= mask;
        index = data[std::size_t{index} * blockSize];
        if (index >= blocks) return true;
    }
}

bool LegacyLokiChunk::isBlockAvailable(const void* block, std::uint8_t, std::uint32_t blockSize) const {
    if (!available) return false;
    const auto target = blockIndex(block, data, blockSize);
    auto index = firstAvailable;
    for (unsigned remaining = available; ; --remaining) {
        if (index == target) return true;
        if (index == 255) throw std::out_of_range("bitset::set");
        if (remaining == 1) return false;
        index = data[std::size_t{index} * blockSize];
    }
}

LegacyLokiFixedAllocator::LegacyLokiFixedAllocator() noexcept
    : blockSize(0), blocks(0), allocationChunk(nullptr), deallocationChunk(nullptr), emptyChunk(nullptr) {}

void LegacyLokiFixedAllocator::initialize(std::uint32_t size, std::uint32_t pageBytes,
        std::uint8_t minimum, std::uint8_t maximum) noexcept {
    blockSize = size;
    const auto count = pageBytes / size;
    blocks = count > maximum ? maximum : count < minimum ? minimum : static_cast<std::uint8_t>(count);
}

void LegacyLokiFixedAllocator::destroy(const LegacyLokiFixedHeap& heap) noexcept {
    for (auto* chunk = chunks.first; chunk != chunks.last; ++chunk) chunk->release(heap.releaseChunk);
    if (chunks.first) heap.records.releaseStorage(chunks.first);
}

bool LegacyLokiFixedAllocator::countEmptyChunks() const noexcept { return emptyChunk != nullptr; }

bool LegacyLokiFixedAllocator::isCorrupt() const noexcept {
    if (chunks.first == chunks.last) return allocationChunk || deallocationChunk || emptyChunk;
    const auto first = reinterpret_cast<std::uintptr_t>(chunks.first);
    const auto end = reinterpret_cast<std::uintptr_t>(chunks.last);
    const auto inRange = [&](const LegacyLokiChunk* chunk) {
        return reinterpret_cast<std::uintptr_t>(chunk) - first <= end - first - sizeof(LegacyLokiChunk);
    };
    if (first >= end || !inRange(allocationChunk) || !inRange(deallocationChunk)) return true;
    if (emptyChunk && (!inRange(emptyChunk) || emptyChunk->available != blocks)) return true;
    for (auto* chunk = chunks.first; chunk != chunks.last; ++chunk)
        if (chunk->isCorrupt(blocks, blockSize, true)) return true;
    return false;
}

LegacyLokiChunk* LegacyLokiFixedAllocator::hasBlock(const void* block) const noexcept {
    const auto address = reinterpret_cast<std::uintptr_t>(block);
    const auto bytes = std::size_t{blocks} * blockSize;
    for (auto* chunk = chunks.first; chunk != chunks.last; ++chunk)
        if (containsBlock(*chunk, address, bytes)) return chunk;
    return nullptr;
}

LegacyLokiChunk* LegacyLokiFixedAllocator::vicinityFind(const void* block) const noexcept {
    if (chunks.first == chunks.last) return nullptr;
    const auto address = reinterpret_cast<std::uintptr_t>(block);
    const auto bytes = std::size_t{blocks} * blockSize;
    auto* left = deallocationChunk;
    auto* right = left + 1;
    while (left || right != chunks.last) {
        if (left) {
            if (containsBlock(*left, address, bytes)) return left;
            left = left == chunks.first ? nullptr : left - 1;
        }
        if (right != chunks.last) {
            if (containsBlock(*right, address, bytes)) return right;
            ++right;
        }
    }
    return nullptr;
}

bool LegacyLokiFixedAllocator::trimEmptyChunk(void (*release)(void*) noexcept) noexcept {
    if (!emptyChunk) return false;
    auto* tail = chunks.last - 1;
    if (emptyChunk != tail) exchangeChunkContents(*emptyChunk, *tail);
    tail->release(release);
    --chunks.last;
    if (chunks.first == chunks.last) {
        allocationChunk = deallocationChunk = nullptr;
    } else {
        if (deallocationChunk == emptyChunk) deallocationChunk = chunks.first;
        if (allocationChunk == emptyChunk) allocationChunk = chunks.last - 1;
    }
    emptyChunk = nullptr;
    return true;
}

bool LegacyLokiFixedAllocator::trimChunkList(const LegacyRecordStorage& storage) {
    if (chunks.last == chunks.capacity) return false;
    const auto count = chunks.first ? static_cast<std::size_t>(chunks.last - chunks.first) : 0;
    auto* original = chunks.first;
    chunks = copyChunkRecords(chunks, count, count, storage);
    // As in the original, this operation replaces the record storage without rewriting its cached addresses.
    if (original) storage.releaseStorage(original);
    return true;
}

bool LegacyLokiFixedAllocator::makeNewChunk(const LegacyLokiFixedHeap& heap) {
    if (chunks.last == chunks.capacity) {
        const auto count = chunks.first ? static_cast<std::size_t>(chunks.last - chunks.first) : 0;
        if (count > std::numeric_limits<std::size_t>::max() / sizeof(LegacyLokiChunk) / 2)
            throw std::length_error("vector::reserve");
        const auto replacement = copyChunkRecords(chunks, count, count ? 2 * count : 8, heap.records);
        if (chunks.first) heap.records.releaseStorage(chunks.first);
        chunks = replacement;
    }
    LegacyLokiChunk created{};
    if (!created.init(blockSize, blocks, heap.allocateChunk)) return false;
    allocationChunk = ::new (static_cast<void*>(chunks.last)) LegacyLokiChunk(created);
    deallocationChunk = chunks.first;
    ++chunks.last;
    return true;
}

void* LegacyLokiFixedAllocator::allocate(const LegacyLokiFixedHeap& heap) {
    if (allocationChunk && allocationChunk->available) {
        if (allocationChunk == emptyChunk) emptyChunk = nullptr;
        return allocationChunk->allocate(blockSize);
    }
    if (emptyChunk) {
        allocationChunk = emptyChunk;
        emptyChunk = nullptr;
        return allocationChunk->allocate(blockSize);
    }
    for (auto* chunk = chunks.first; chunk != chunks.last; ++chunk) {
        if (chunk->available) {
            allocationChunk = chunk;
            return chunk->allocate(blockSize);
        }
    }
    return makeNewChunk(heap) ? allocationChunk->allocate(blockSize) : nullptr;
}

void LegacyLokiFixedAllocator::doDeallocate(void* block, void (*release)(void*) noexcept) noexcept {
    deallocationChunk->deallocate(block, blockSize);
    if (deallocationChunk->available != blocks) return;
    if (emptyChunk) {
        auto* tail = chunks.last - 1;
        if (deallocationChunk == tail) deallocationChunk = emptyChunk;
        else if (emptyChunk != tail) exchangeChunkContents(*emptyChunk, *tail);
        tail->release(release);
        --chunks.last;
        if (allocationChunk == tail || !allocationChunk->available) allocationChunk = deallocationChunk;
    }
    emptyChunk = deallocationChunk;
}

bool LegacyLokiFixedAllocator::deallocate(void* block, LegacyLokiChunk* hint, void (*release)(void*) noexcept) noexcept {
    if (!hint) hint = vicinityFind(block);
    if (!hint) return false;
    deallocationChunk = hint;
    doDeallocate(block, release);
    return true;
}

void* legacyLokiDefaultAllocate(std::uint32_t bytes, bool, void* (*allocate)(std::size_t) noexcept) noexcept {
    return allocate(bytes);
}

void legacyLokiDefaultDeallocate(void* block, void (*release)(void*) noexcept) noexcept { release(block); }

std::uint32_t LegacyLokiSmallAllocator::classCount() const noexcept {
    return (maximumSmallSize + alignment - 1) / alignment;
}

LegacyLokiFixedAllocator& LegacyLokiSmallAllocator::sizeClass(std::uint32_t bytes) const noexcept {
    if (!bytes) bytes = 1;
    return allocators[(alignment - 1 + bytes) / alignment - 1];
}

void LegacyLokiSmallAllocator::initialize(std::uint32_t pageBytes, std::uint32_t maximum, std::uint32_t align,
        const LegacyRecordStorage& arrays) {
    allocators = nullptr;
    maximumSmallSize = maximum;
    alignment = align;
    const auto count = classCount();
    constexpr auto cookieSize = sizeof(std::size_t);
    static_assert(cookieSize == alignof(LegacyLokiFixedAllocator));
    // The original i386 array-new saturates its request at this element limit.
    constexpr std::uint32_t maximumCount = 0x03f80000;
    const auto bytes = count <= maximumCount ? cookieSize + std::size_t{count} * sizeof(LegacyLokiFixedAllocator)
        : std::numeric_limits<std::size_t>::max();
    auto* storage = static_cast<std::size_t*>(allocateLokiStorage(arrays, bytes));
    if (count > maximumCount) {
        arrays.releaseStorage(storage);
        throw std::bad_alloc();
    }
    ::new (static_cast<void*>(storage)) std::size_t(count);
    auto* first = reinterpret_cast<LegacyLokiFixedAllocator*>(storage + 1);
    std::uninitialized_default_construct_n(first, count);
    allocators = first;
    for (std::uint32_t i = 0, size = align; i < count; ++i, size += align)
        first[i].initialize(size, pageBytes);
}

void LegacyLokiSmallAllocator::destroy(const LegacyLokiFixedHeap& heap, const LegacyRecordStorage& arrays) noexcept {
    if (!allocators) return;
    auto* storage = reinterpret_cast<std::size_t*>(allocators) - 1;
    for (auto count = *storage; count; ) allocators[--count].destroy(heap);
    arrays.releaseStorage(storage);
}

bool LegacyLokiSmallAllocator::trimExcessMemory(const LegacyLokiFixedHeap& heap) {
    const auto count = classCount();
    bool trimmed = false;
    for (std::uint32_t i = 0; i < count; ++i) trimmed |= allocators[i].trimEmptyChunk(heap.releaseChunk);
    for (std::uint32_t i = 0; i < count; ++i) trimmed |= allocators[i].trimChunkList(heap.records);
    return trimmed;
}

void* LegacyLokiSmallAllocator::allocate(std::uint32_t bytes, bool doThrow, const LegacyLokiFixedHeap& heap) {
    if (bytes > maximumSmallSize) return legacyLokiDefaultAllocate(bytes, doThrow, heap.allocateChunk);
    auto& allocator = sizeClass(bytes);
    auto* block = allocator.allocate(heap);
    return !block && trimExcessMemory(heap) ? allocator.allocate(heap) : block;
}

void LegacyLokiSmallAllocator::deallocate(void* block, std::uint32_t bytes, const LegacyLokiFixedHeap& heap) noexcept {
    if (!block) return;
    if (bytes > maximumSmallSize) legacyLokiDefaultDeallocate(block, heap.releaseChunk);
    else sizeClass(bytes).deallocate(block, nullptr, heap.releaseChunk);
}

void LegacyLokiSmallAllocator::deallocate(void* block, const LegacyLokiFixedHeap& heap) noexcept {
    if (!block) return;
    const auto count = classCount();
    for (std::uint32_t i = 0; i < count; ++i) {
        auto& allocator = allocators[i];
        if (auto* chunk = allocator.hasBlock(block)) {
            allocator.deallocate(block, chunk, heap.releaseChunk);
            return;
        }
    }
    legacyLokiDefaultDeallocate(block, heap.releaseChunk);
}

bool LegacyLokiSmallAllocator::isCorrupt() const noexcept {
    if (!allocators || !alignment || !maximumSmallSize) return true;
    const auto count = classCount();
    for (std::uint32_t i = 0; i < count; ++i)
        if (allocators[i].isCorrupt()) return true;
    return false;
}

bool LegacyLokiLifetimeTracker::compare(const LegacyLokiLifetimeTracker* left,
        const LegacyLokiLifetimeTracker* right) noexcept {
    return left->longevity > right->longevity;
}

void LegacyLokiLifetimeTracker::destroy(const LegacyLokiTrackerDispatch* concrete, const LegacyLokiTrackerDispatch* base) {
    dispatch = concrete;
    try {
        onDestroy();
    } catch (...) {
        dispatch = base;
        throw;
    }
    dispatch = base;
}

void LegacyLokiLifetimeTracker::deleteObject(const LegacyLokiTrackerDispatch* concrete,
        const LegacyLokiTrackerDispatch* base, void (*release)(void*) noexcept) {
    destroy(concrete, base);
    release(this);
}

void legacyLokiExit(RopeListLink*& trackers, void (*release)(void*) noexcept) {
    auto* node = static_cast<LegacyLokiTrackerNode*>(trackers->previous);
    auto* tracker = node->tracker;
    node->unlink();
    release(node);
    if (tracker) tracker->dispatch->deleteObject(tracker);
    if (trackers->next == trackers) {
        release(trackers);
        trackers = nullptr;
    }
}

void invokeLegacyExitCallback(LegacyExitCallback callback) {
    if (callback) callback();
}

int registerLegacyExitCallback(LegacyExitCallback callback, void* module, LegacyCxaAtExit registerDestructor) noexcept {
    return registerDestructor(invokeLegacyExitCallback, callback, module);
}

void finalizeLegacyModule(void* module, void (*finalize)(void*) noexcept) noexcept {
    finalize(module);
}

void LegacyLokiSingleton::makeInstance(LegacyLokiSmallAllocator& storage, const LegacyLokiSingletonServices& services) {
    if (instance) return;
    destroyed = 0;
    storage.initialize(4096, 256, 4, services.arrays);
    instance = &storage;
    const auto& storageOps = services.heap.records;
    auto& trackers = services.trackers;
    if (!trackers) trackers = ::new (allocateLokiStorage(storageOps, sizeof(RopeListLink))) RopeListLink;
    constexpr auto longevity = std::numeric_limits<std::uint32_t>::max();
    auto* tracker = ::new (allocateLokiStorage(storageOps, sizeof(LegacyLokiLifetimeTracker))) LegacyLokiLifetimeTracker{
        &services.dispatch, longevity, &storage, services.destroySingleton};
    // The descending list can only have equal keys before the insertion point for the maximum key.
    auto* position = trackers->next;
    while (position != trackers && static_cast<LegacyLokiTrackerNode*>(position)->tracker->longevity == longevity)
        position = position->next;
    LegacyLokiTrackerNode* node;
    try {
        node = ::new (allocateLokiStorage(storageOps, sizeof(LegacyLokiTrackerNode))) LegacyLokiTrackerNode(tracker);
    } catch (...) {
        tracker->dispatch->deleteObject(tracker);
        throw;
    }
    node->linkBefore(*position);
    services.registerExit(services.onExit);
}

void LegacyLokiSingleton::destroyInstance(const LegacyLokiFixedHeap& heap, const LegacyRecordStorage& arrays) noexcept {
    instance->destroy(heap, arrays);
    instance = nullptr;
    destroyed = 1;
}

void* LegacyLokiSingleton::allocateObject(std::uint32_t bytes, LegacyLokiSmallAllocator& storage,
        const LegacyLokiSingletonServices& services) {
    if (!instance) makeInstance(storage, services);
    return instance->allocate(bytes, true, services.heap);
}

}
