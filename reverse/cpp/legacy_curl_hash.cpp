#include "legacy_curl_hash.hpp"

#include <cstdint>
#include <cstring>
#include <new>

namespace btr {

void destroyLegacyCurlHashEntry(LegacyCurlHash& table, LegacyCurlHashEntry& entry, void (*release)(void*)) {
    if (entry.key) release(entry.key);
    if (entry.value) table.destroyValue(entry.value);
    release(&entry);
}

namespace {

struct BucketCleanup {
    LegacyCurlHash& table;
    void (*release)(void*);
};

void destroyBucketValue(void* context, void* entry) {
    const auto& cleanup = *static_cast<const BucketCleanup*>(context);
    destroyLegacyCurlHashEntry(cleanup.table, *static_cast<LegacyCurlHashEntry*>(entry), cleanup.release);
}

LegacyCurlList& hashBucket(const LegacyCurlHash& table, const void* key, std::size_t length) {
    auto** buckets = table.buckets;
    return *buckets[table.index(key, length, static_cast<std::size_t>(table.slots))];
}

LegacyCurlListNode* findBucketNode(const LegacyCurlHash& table, const LegacyCurlList& bucket,
        const void* key, std::size_t length) {
    for (auto* node = bucket.first; node; node = node->next) {
        const auto& entry = *static_cast<const LegacyCurlHashEntry*>(node->value);
        if (table.equal(entry.key, entry.length, key, length)) return node;
    }
    return nullptr;
}

} // namespace

int initializeLegacyCurlHash(LegacyCurlHash& table, int slots, LegacyCurlHashIndex index,
        LegacyCurlHashCompare equal, LegacyCurlHashDestroyValue destroy, const LegacyCurlHashMemory& memory) {
    if (slots == 0 || !index || !equal || !destroy) return 1;
    table.index = index;
    table.equal = equal;
    table.destroyValue = destroy;
    table.size = 0;
    table.slots = slots;
    table.buckets = static_cast<LegacyCurlList**>(memory.allocate(static_cast<std::size_t>(slots) * sizeof(LegacyCurlList*)));
    if (!table.buckets) return 1;
    for (int slot = 0; slot < slots; ++slot) {
        auto* bucket = allocateLegacyCurlList(destroyBucketValue, memory.allocate);
        table.buckets[slot] = bucket;
        if (bucket) continue;
        for (int ready = slot; ready > 0; --ready) destroyLegacyCurlList(table.buckets[ready - 1], nullptr, memory.release);
        memory.release(table.buckets);
        return 1;
    }
    return 0;
}

LegacyCurlHash* allocateLegacyCurlHash(int slots, LegacyCurlHashIndex index, LegacyCurlHashCompare equal,
        LegacyCurlHashDestroyValue destroy, const LegacyCurlHashMemory& memory) {
    if (slots == 0 || !index || !equal || !destroy) return nullptr;
    auto* storage = memory.allocate(sizeof(LegacyCurlHash));
    if (!storage) return nullptr;
    auto* table = new (storage) LegacyCurlHash;
    if (initializeLegacyCurlHash(*table, slots, index, equal, destroy, memory) == 0) return table;
    memory.release(table);
    return nullptr;
}

void* addLegacyCurlHash(LegacyCurlHash& table, const void* key, std::size_t length, void* value,
        const LegacyCurlHashMemory& memory) {
    auto& bucket = hashBucket(table, key, length);
    if (auto* previous = findBucketNode(table, bucket, key, length)) {
        // Replacement retires the old entry before allocating the new one.
        BucketCleanup cleanup{table, memory.release};
        removeLegacyCurlList(bucket, previous, &cleanup, memory.release);
        --table.size;
    }
    auto* storage = memory.allocate(sizeof(LegacyCurlHashEntry));
    if (!storage) return nullptr;
    auto* copy = static_cast<char*>(memory.allocate(length));
    if (!copy) {
        memory.release(storage);
        return nullptr;
    }
    std::memcpy(copy, key, length);
    auto* entry = new (storage) LegacyCurlHashEntry{value, copy, length};
    if (!insertLegacyCurlList(bucket, bucket.last, entry, memory.allocate)) {
        memory.release(copy);
        memory.release(entry);
        return nullptr;
    }
    ++table.size;
    return value;
}

int deleteLegacyCurlHash(LegacyCurlHash& table, const void* key, std::size_t length, void (*release)(void*)) {
    auto& bucket = hashBucket(table, key, length);
    auto* node = findBucketNode(table, bucket, key, length);
    if (!node) return 1;
    BucketCleanup cleanup{table, release};
    removeLegacyCurlList(bucket, node, &cleanup, release);
    // The original delete entry point updates only the bucket count.
    return 0;
}

void* findLegacyCurlHash(const LegacyCurlHash& table, const void* key, std::size_t length) {
    const auto& bucket = hashBucket(table, key, length);
    auto* node = findBucketNode(table, bucket, key, length);
    return node ? static_cast<const LegacyCurlHashEntry*>(node->value)->value : nullptr;
}

void cleanLegacyCurlHash(LegacyCurlHash& table, void (*release)(void*)) {
    BucketCleanup cleanup{table, release};
    for (int slot = 0; slot < table.slots; ++slot) {
        destroyLegacyCurlList(table.buckets[slot], &cleanup, release);
        table.buckets[slot] = nullptr;
    }
    release(table.buckets);
}

void filterLegacyCurlHash(LegacyCurlHash& table, void* context, int (*remove)(void*, void*), void (*release)(void*)) {
    BucketCleanup cleanup{table, release};
    for (int slot = 0; slot < table.slots; ++slot) {
        auto& bucket = *table.buckets[slot];
        for (auto* node = bucket.first; node;) {
            auto* next = node->next;
            if (remove(context, static_cast<const LegacyCurlHashEntry*>(node->value)->value)) {
                removeLegacyCurlList(bucket, node, &cleanup, release);
                --table.size;
            }
            node = next;
        }
    }
}

void destroyLegacyCurlHash(LegacyCurlHash* table, void (*release)(void*)) {
    if (!table) return;
    cleanLegacyCurlHash(*table, release);
    release(table);
}

std::size_t hashLegacyCurlBytes(const void* key, std::size_t length, std::size_t slots) noexcept {
    const auto* bytes = static_cast<const signed char*>(key);
    std::uint32_t hash = 5381;
    while (length >= 4) {
        hash = hash * 33u ^ static_cast<std::uint32_t>(bytes[0]);
        hash = hash * 33u ^ static_cast<std::uint32_t>(bytes[1]);
        hash = hash * 33u ^ static_cast<std::uint32_t>(bytes[2]);
        hash = hash * 33u ^ static_cast<std::uint32_t>(bytes[3]);
        bytes += 4;
        length -= 4;
    }
    for (std::size_t i = 0; i < length; ++i) hash = hash * 33u ^ static_cast<std::uint32_t>(bytes[i]);
    return hash % slots;
}

std::size_t compareLegacyCurlHashKeys(const void* left, std::size_t leftLength,
        const void* right, std::size_t rightLength) noexcept {
    return leftLength == rightLength && *static_cast<const unsigned char*>(left) == *static_cast<const unsigned char*>(right) &&
        std::memcmp(left, right, leftLength) == 0;
}

} // namespace btr
