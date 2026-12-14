#pragma once

#include <array>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <mutex>

namespace btr {

struct LegacyDwarfFrameObject {
    static constexpr std::uint32_t sorted = 1;
    static constexpr std::uint32_t table = 2;
    static constexpr std::uint32_t mixedEncodings = 4;
    static constexpr std::uint32_t encodingMask = 0x7f8;

    std::uintptr_t minimumPc;
    std::uintptr_t textBase;
    std::uintptr_t dataBase;
    const void* frames;
    std::uint32_t flags;
    LegacyDwarfFrameObject* next;
};

struct LegacyDwarfSortedFrames {
    const void* original;
    std::size_t count;
};

struct LegacyDwarfFrameBases {
    std::uintptr_t textBase;
    std::uintptr_t dataBase;
    std::uintptr_t function;
};

struct LegacyDwarfFrameRegistry {
    std::mutex mutex;
    LegacyDwarfFrameObject* seen{};
    LegacyDwarfFrameObject* unseen{};
};

struct LegacyDwarfFrameMemory {
    void* (*allocate)(std::size_t) = std::malloc;
    void (*release)(void*) = std::free;
};

void legacyRegisterFrameInfoBases(LegacyDwarfFrameRegistry& registry, const std::uint8_t* frames,
    LegacyDwarfFrameObject& object, std::uintptr_t textBase, std::uintptr_t dataBase);
void legacyRegisterFrameInfo(LegacyDwarfFrameRegistry& registry, const std::uint8_t* frames,
    LegacyDwarfFrameObject& object);
void legacyRegisterFrame(LegacyDwarfFrameRegistry& registry, const std::uint8_t* frames,
    LegacyDwarfFrameMemory memory = {});
void legacyRegisterFrameTableBases(LegacyDwarfFrameRegistry& registry, const std::uint8_t* const* frames,
    LegacyDwarfFrameObject& object, std::uintptr_t textBase, std::uintptr_t dataBase);
void legacyRegisterFrameInfoTable(LegacyDwarfFrameRegistry& registry, const std::uint8_t* const* frames,
    LegacyDwarfFrameObject& object);
void legacyRegisterFrameTable(LegacyDwarfFrameRegistry& registry, const std::uint8_t* const* frames,
    LegacyDwarfFrameMemory memory = {});
LegacyDwarfFrameObject* legacyDeregisterFrameInfoBases(LegacyDwarfFrameRegistry& registry,
    const void* frames, LegacyDwarfFrameMemory memory = {});
LegacyDwarfFrameObject* legacyDeregisterFrameInfo(LegacyDwarfFrameRegistry& registry, const void* frames,
    LegacyDwarfFrameMemory memory = {});
void legacyDeregisterFrame(LegacyDwarfFrameRegistry& registry, const std::uint8_t* frames,
    LegacyDwarfFrameMemory memory = {});

using LegacyDwarfFrameLookup = const void* (*)(std::uintptr_t pc, LegacyDwarfFrameBases& bases);
std::uintptr_t legacyFindEnclosingDwarfFunction(std::uintptr_t pc, LegacyDwarfFrameLookup lookup);

struct LegacyDwarfLoadedLookup {
    std::uintptr_t pc;
    LegacyDwarfFrameBases bases;
    const std::uint8_t* frame;
    std::uint32_t useCache;
};

using LegacyDwarfLoadedSearch = int (*)(LegacyDwarfLoadedLookup&);
const std::uint8_t* legacyFindDwarfFrame(LegacyDwarfFrameRegistry& registry, std::uintptr_t pc,
    LegacyDwarfFrameBases& bases, LegacyDwarfLoadedSearch loadedSearch, LegacyDwarfFrameMemory memory = {});

struct LegacyDwarfProgramHeader {
    std::uint32_t type;
    std::uint32_t offset;
    std::uint32_t virtualAddress;
    std::uint32_t physicalAddress;
    std::uint32_t fileSize;
    std::uint32_t memorySize;
    std::uint32_t flags;
    std::uint32_t alignment;
};

struct LegacyDwarfLoadedImage {
    std::uintptr_t loadBias;
    const char* name;
    const LegacyDwarfProgramHeader* headers;
    std::uint16_t headerCount;
    std::uint64_t additions;
    std::uint64_t removals;
};

struct LegacyDwarfImageCacheEntry {
    std::uintptr_t begin;
    std::uintptr_t end;
    std::uintptr_t loadBias;
    const LegacyDwarfProgramHeader* unwindHeader;
    const LegacyDwarfProgramHeader* dynamic;
    LegacyDwarfImageCacheEntry* next;
};

struct LegacyDwarfImageCache {
    std::uint64_t additions = ~std::uint64_t{0};
    std::uint64_t removals{};
    LegacyDwarfImageCacheEntry* head{};
    std::array<LegacyDwarfImageCacheEntry, 8> entries{};
};

int legacySearchLoadedDwarfImage(const LegacyDwarfLoadedImage& image, std::size_t originalInfoSize,
    LegacyDwarfLoadedLookup& lookup, LegacyDwarfImageCache& cache) noexcept;

using LegacyDwarfFrameLess = int (*)(const LegacyDwarfFrameObject&, const std::uint8_t*, const std::uint8_t*) noexcept;
void siftLegacyDwarfFrames(const LegacyDwarfFrameObject& object, LegacyDwarfFrameLess compare,
    const std::uint8_t** frames, std::size_t root, std::size_t count) noexcept;
void heapSortLegacyDwarfFrames(const LegacyDwarfFrameObject& object, LegacyDwarfFrameLess compare,
    const std::uint8_t** frames, std::size_t count) noexcept;
const std::uint8_t* legacySearchDwarfFrameObject(LegacyDwarfFrameObject& object, std::uintptr_t pc,
    LegacyDwarfFrameMemory memory = {});

unsigned legacyDwarfFrameEncodingSize(std::uint8_t encoding) noexcept;
std::uintptr_t legacyDwarfFrameEncodingBase(std::uint8_t encoding, const LegacyDwarfFrameObject& object) noexcept;
std::uint8_t readLegacyDwarfCieEncoding(const std::uint8_t* cie) noexcept;
std::uint8_t readLegacyDwarfFdeEncoding(const std::uint8_t* fde) noexcept;
int compareAbsoluteLegacyDwarfFrames(const std::uint8_t* left, const std::uint8_t* right) noexcept;
int compareEncodedLegacyDwarfFrames(const LegacyDwarfFrameObject& object,
    const std::uint8_t* left, const std::uint8_t* right) noexcept;
int compareMixedLegacyDwarfFrames(const LegacyDwarfFrameObject& object,
    const std::uint8_t* left, const std::uint8_t* right) noexcept;
int classifyLegacyDwarfFrames(LegacyDwarfFrameObject& object, const std::uint8_t* frames) noexcept;
void collectLegacyDwarfFrames(const LegacyDwarfFrameObject& object, const std::uint8_t* frames,
    LegacyDwarfSortedFrames* index, const std::uint8_t** entries) noexcept;
const std::uint8_t* legacyLinearFindDwarfFrame(const LegacyDwarfFrameObject& object,
    const std::uint8_t* frames, std::uintptr_t pc) noexcept;

}
