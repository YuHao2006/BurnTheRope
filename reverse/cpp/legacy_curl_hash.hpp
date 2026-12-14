#pragma once

#include "legacy_curl_list.hpp"

#include <cstddef>

namespace btr {

using LegacyCurlHashIndex = std::size_t (*)(const void*, std::size_t, std::size_t);
using LegacyCurlHashCompare = std::size_t (*)(const void*, std::size_t, const void*, std::size_t);
using LegacyCurlHashDestroyValue = void (*)(void*);

struct LegacyCurlHash {
    LegacyCurlList** buckets;
    LegacyCurlHashIndex index;
    LegacyCurlHashCompare equal;
    LegacyCurlHashDestroyValue destroyValue;
    int slots;
    std::size_t size;
};

struct LegacyCurlHashEntry {
    void* value;
    char* key;
    std::size_t length;
};

struct LegacyCurlHashMemory {
    void* (*allocate)(std::size_t);
    void (*release)(void*);
};

int initializeLegacyCurlHash(LegacyCurlHash& table, int slots, LegacyCurlHashIndex index,
    LegacyCurlHashCompare equal, LegacyCurlHashDestroyValue destroy, const LegacyCurlHashMemory& memory);
LegacyCurlHash* allocateLegacyCurlHash(int slots, LegacyCurlHashIndex index, LegacyCurlHashCompare equal,
    LegacyCurlHashDestroyValue destroy, const LegacyCurlHashMemory& memory);
void* addLegacyCurlHash(LegacyCurlHash& table, const void* key, std::size_t length, void* value,
    const LegacyCurlHashMemory& memory);
int deleteLegacyCurlHash(LegacyCurlHash& table, const void* key, std::size_t length, void (*release)(void*));
void* findLegacyCurlHash(const LegacyCurlHash& table, const void* key, std::size_t length);
void cleanLegacyCurlHash(LegacyCurlHash& table, void (*release)(void*));
void filterLegacyCurlHash(LegacyCurlHash& table, void* context, int (*remove)(void*, void*), void (*release)(void*));
void destroyLegacyCurlHash(LegacyCurlHash* table, void (*release)(void*));
void destroyLegacyCurlHashEntry(LegacyCurlHash& table, LegacyCurlHashEntry& entry, void (*release)(void*));
std::size_t hashLegacyCurlBytes(const void* key, std::size_t length, std::size_t slots) noexcept;
std::size_t compareLegacyCurlHashKeys(const void* left, std::size_t leftLength,
    const void* right, std::size_t rightLength) noexcept;

} // namespace btr
