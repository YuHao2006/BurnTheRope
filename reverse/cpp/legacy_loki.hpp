#pragma once

#include "legacy_record_vector.hpp"
#include "rope_math.hpp"
#include <cstddef>
#include <cstdint>

namespace btr {

unsigned legacyPopulationCount(std::uint32_t bits) noexcept;

struct LegacyLokiChunk {
    std::uint8_t* data;
    std::uint8_t firstAvailable, available;
    std::uint8_t reserved[2];

    void reset(std::uint32_t blockSize, std::uint8_t blocks) noexcept;
    bool init(std::uint32_t blockSize, std::uint8_t blocks, void* (*allocate)(std::size_t) noexcept) noexcept;
    void release(void (*free)(void*) noexcept) const noexcept;
    void* allocate(std::uint32_t blockSize) noexcept;
    void deallocate(void* block, std::uint32_t blockSize) noexcept;
    bool isCorrupt(std::uint8_t blocks, std::uint32_t blockSize, bool inspectChain) const noexcept;
    bool isBlockAvailable(const void* block, std::uint8_t blocks, std::uint32_t blockSize) const;
};

struct LegacyLokiFixedHeap {
    void* (*allocateChunk)(std::size_t) noexcept;
    void (*releaseChunk)(void*) noexcept;
    LegacyRecordStorage records;
};

struct LegacyLokiFixedAllocator {
    std::uint32_t blockSize;
    std::uint8_t blocks, reserved[3];
    LegacyRecordVector<LegacyLokiChunk> chunks;
    LegacyLokiChunk* allocationChunk;
    LegacyLokiChunk* deallocationChunk;
    LegacyLokiChunk* emptyChunk;

    LegacyLokiFixedAllocator() noexcept;
    void initialize(std::uint32_t size, std::uint32_t pageBytes, std::uint8_t minimum = 8,
        std::uint8_t maximum = 255) noexcept;
    void destroy(const LegacyLokiFixedHeap& heap) noexcept;
    bool countEmptyChunks() const noexcept;
    bool isCorrupt() const noexcept;
    LegacyLokiChunk* hasBlock(const void* block) const noexcept;
    LegacyLokiChunk* vicinityFind(const void* block) const noexcept;
    bool trimEmptyChunk(void (*release)(void*) noexcept) noexcept;
    bool trimChunkList(const LegacyRecordStorage& storage);
    bool makeNewChunk(const LegacyLokiFixedHeap& heap);
    void* allocate(const LegacyLokiFixedHeap& heap);
    void doDeallocate(void* block, void (*release)(void*) noexcept) noexcept;
    bool deallocate(void* block, LegacyLokiChunk* hint, void (*release)(void*) noexcept) noexcept;
};

void* legacyLokiDefaultAllocate(std::uint32_t bytes, bool, void* (*allocate)(std::size_t) noexcept) noexcept;
void legacyLokiDefaultDeallocate(void* block, void (*release)(void*) noexcept) noexcept;

struct LegacyLokiSmallAllocator {
    LegacyLokiFixedAllocator* allocators;
    std::uint32_t maximumSmallSize, alignment;

    void initialize(std::uint32_t pageBytes, std::uint32_t maximum, std::uint32_t align,
        const LegacyRecordStorage& arrays);
    void destroy(const LegacyLokiFixedHeap& heap, const LegacyRecordStorage& arrays) noexcept;
    bool trimExcessMemory(const LegacyLokiFixedHeap& heap);
    void* allocate(std::uint32_t bytes, bool doThrow, const LegacyLokiFixedHeap& heap);
    void deallocate(void* block, std::uint32_t bytes, const LegacyLokiFixedHeap& heap) noexcept;
    void deallocate(void* block, const LegacyLokiFixedHeap& heap) noexcept;
    bool isCorrupt() const noexcept;

private:
    std::uint32_t classCount() const noexcept;
    LegacyLokiFixedAllocator& sizeClass(std::uint32_t bytes) const noexcept;
};

struct LegacyLokiLifetimeTracker;

struct LegacyLokiTrackerDispatch {
    void (*destroy)(LegacyLokiLifetimeTracker*);
    void (*deleteObject)(LegacyLokiLifetimeTracker*);
};

struct LegacyLokiLifetimeTracker {
    const LegacyLokiTrackerDispatch* dispatch;
    std::uint32_t longevity;
    void* object;
    void (*onDestroy)();

    static bool compare(const LegacyLokiLifetimeTracker* left, const LegacyLokiLifetimeTracker* right) noexcept;
    void destroy(const LegacyLokiTrackerDispatch* concrete, const LegacyLokiTrackerDispatch* base);
    void deleteObject(const LegacyLokiTrackerDispatch* concrete, const LegacyLokiTrackerDispatch* base,
        void (*release)(void*) noexcept);
};

struct LegacyLokiTrackerNode : RopeListLink {
    LegacyLokiTrackerNode() noexcept = default;
    explicit LegacyLokiTrackerNode(LegacyLokiLifetimeTracker* value) noexcept : tracker(value) {}
    LegacyLokiLifetimeTracker* tracker = nullptr;
};

void legacyLokiExit(RopeListLink*& trackers, void (*release)(void*) noexcept);

using LegacyExitCallback = void (*)();
using LegacyCxaAtExit = int (*)(void (*)(LegacyExitCallback), LegacyExitCallback, void*) noexcept;
void invokeLegacyExitCallback(LegacyExitCallback callback);
int registerLegacyExitCallback(LegacyExitCallback callback, void* module, LegacyCxaAtExit registerDestructor) noexcept;
void finalizeLegacyModule(void* module, void (*finalize)(void*) noexcept) noexcept;

struct LegacyLokiSingletonServices {
    const LegacyLokiFixedHeap& heap;
    const LegacyRecordStorage& arrays;
    RopeListLink*& trackers;
    const LegacyLokiTrackerDispatch& dispatch;
    void (*destroySingleton)();
    int (*registerExit)(void (*)()) noexcept;
    void (*onExit)();
};

struct LegacyLokiSingleton {
    LegacyLokiSmallAllocator* instance;
    std::uint8_t destroyed;

    void makeInstance(LegacyLokiSmallAllocator& storage, const LegacyLokiSingletonServices& services);
    void destroyInstance(const LegacyLokiFixedHeap& heap, const LegacyRecordStorage& arrays) noexcept;
    void* allocateObject(std::uint32_t bytes, LegacyLokiSmallAllocator& storage,
        const LegacyLokiSingletonServices& services);
};

}
