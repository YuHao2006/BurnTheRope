#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <limits>
#include <new>
#include <stdexcept>
#include <type_traits>

namespace btr {

template<class Record>
struct LegacyRecordVector {
    Record *first = nullptr, *last = nullptr, *capacity = nullptr;
};

struct LegacyRecordStorage {
    void* (*allocate)(std::size_t);
    void (*releaseStorage)(void*) noexcept;
};

struct LegacyIntFloatPair {
    static constexpr std::size_t x86Stride = 8;
    std::int32_t index;
    std::uint32_t valueBits;
};

namespace detail {

template<class Record, class Ops>
Record* allocateTrivialRecords(std::size_t count, const Ops& ops) {
    static_assert(std::is_trivially_copyable_v<Record> && sizeof(Record) == Record::x86Stride);
    if (count > std::numeric_limits<std::uint32_t>::max() / Record::x86Stride) throw std::bad_alloc();
    auto* records = static_cast<Record*>(ops.allocate(count * sizeof(Record)));
    if (!records) throw std::bad_alloc();
    return records;
}

template<class Record, class Ops, class Fill>
void insertTrivialRecords(LegacyRecordVector<Record>& records, std::size_t offset, std::size_t count,
        const Record& value, const Ops& ops, Fill fillExisting) {
    if (!count) return;
    const auto used = records.first ? static_cast<std::size_t>(records.last - records.first) : 0;
    if (records.first && count <= static_cast<std::size_t>(records.capacity - records.last)) {
        const auto saved = value;
        auto* position = records.first + offset;
        if (offset != used) std::memmove(position + count, position, (used - offset) * sizeof(Record));
        fillExisting(position, count, saved);
        records.last += count;
        return;
    }
    constexpr auto limit = std::numeric_limits<std::uint32_t>::max() / Record::x86Stride;
    if (count > limit - used) throw std::length_error("vector::_M_fill_insert");
    const auto capacity = used + std::min(std::max(used, count), limit - used);
    auto* replacement = allocateTrivialRecords<Record>(capacity, ops);
    std::fill_n(replacement + offset, count, value);
    if (offset) std::memcpy(replacement, records.first, offset * sizeof(Record));
    if (offset != used)
        std::memcpy(replacement + offset + count, records.first + offset, (used - offset) * sizeof(Record));
    if (records.first) ops.releaseStorage(records.first);
    records = {replacement, replacement + used + count, replacement + capacity};
}

template<class Record, class Ops>
void assignTrivialRecords(LegacyRecordVector<Record>& target, const LegacyRecordVector<Record>& source, const Ops& ops) {
    if (&target == &source) return;
    const auto count = source.first ? static_cast<std::size_t>(source.last - source.first) : 0;
    const auto capacity = target.first ? static_cast<std::size_t>(target.capacity - target.first) : 0;
    if (count > capacity) {
        auto* replacement = allocateTrivialRecords<Record>(count, ops);
        std::memcpy(replacement, source.first, count * sizeof(Record));
        if (target.first) ops.releaseStorage(target.first);
        target = {replacement, replacement + count, replacement + count};
    } else {
        if (count) std::memmove(target.first, source.first, count * sizeof(Record));
        target.last = count ? target.first + count : target.first;
    }
}

template<class Record, class Ops, class Destroy>
void destroyRecordRange(Record* first, Record* last, const Ops& ops, Destroy destroy) noexcept {
    for (; first != last; ++first) destroy(*first, ops);
}

template<bool preserveBytes = false, class Record, class Ops, class Copy, class Destroy>
Record* copyRecordRange(const Record* first, const Record* last, Record* destination,
        const Ops& ops, Copy copy, Destroy destroy) {
    auto* next = destination;
    try {
        for (; first != last; ++first, ++next) {
            if constexpr (preserveBytes) copy(*new (next) Record, *first, ops);
            else copy(*new (next) Record{}, *first, ops);
        }
    } catch (...) {
        destroyRecordRange(destination, next, ops, destroy);
        throw;
    }
    return next;
}

template<class Array, class Ops, class Destroy>
void destroyRecordArray(Array& array, const Ops& ops, Destroy destroy) noexcept {
    destroyRecordRange(array.first, array.last, ops, destroy);
    if (array.first) ops.releaseStorage(array.first);
}

template<bool preserveBytes = false, class Record, class Ops, class Copy, class Destroy>
Record* fillRecordRange(Record* target, std::size_t count, const Record& value,
        const Ops& ops, Copy copy, Destroy destroy) {
    auto* next = target;
    try {
        for (std::size_t i = 0; i < count; ++i, ++next) {
            if constexpr (preserveBytes) copy(*new (next) Record, value, ops);
            else copy(*new (next) Record{}, value, ops);
        }
    } catch (...) {
        destroyRecordRange(target, next, ops, destroy);
        throw;
    }
    return next;
}

template<bool keepCommittedTail = false, bool preserveBytes = false,
    class Array, class Record, class Ops, class Copy, class Destroy, class Assign>
void insertRecordArray(Array& array, std::size_t offset, std::size_t count,
        const Record& value, const Ops& ops, Copy copy, Destroy destroy, Assign assign,
        const char* growthError = "vector::_M_fill_insert") {
    if (!count) return;
    const auto used = array.first ? static_cast<std::size_t>(array.last - array.first) : 0;
    if (array.first && count <= static_cast<std::size_t>(array.capacity - array.last)) {
        Record saved{};
        copy(saved, value, ops);
        auto* end = array.last;
        auto* position = array.first + offset;
        const auto tail = used - offset;
        try {
            if (count < tail) {
                array.last = copyRecordRange<preserveBytes>(end - count, end, end, ops, copy, destroy);
                for (auto* entry = end - count; entry != position;) {
                    --entry;
                    assign(entry[count], *entry, ops);
                }
                for (std::size_t i = 0; i < count; ++i) assign(position[i], saved, ops);
            } else {
                array.last = fillRecordRange<preserveBytes>(end, count - tail, saved, ops, copy, destroy);
                array.last = copyRecordRange<preserveBytes>(position, end, array.last, ops, copy, destroy);
                for (auto* entry = position; entry != end; ++entry) assign(*entry, saved, ops);
            }
        } catch (...) {
            // These original insertions keep any tail already published through last.
            if constexpr (!keepCommittedTail) {
                destroyRecordRange(end, array.last, ops, destroy);
                array.last = end;
            }
            destroy(saved, ops);
            throw;
        }
        destroy(saved, ops);
        return;
    }

    constexpr auto limit = std::numeric_limits<std::uint32_t>::max() / Record::x86Stride;
    if (count > limit - used) throw std::length_error(growthError);
    const auto capacity = used + std::min(std::max(used, count), limit - used);
    auto* entries = static_cast<Record*>(ops.allocate(capacity * sizeof(Record)));
    if (!entries) throw std::bad_alloc();
    auto* start = entries + offset;
    auto* insertedEnd = start;
    auto* prefixEnd = entries;
    try {
        insertedEnd = fillRecordRange<preserveBytes>(start, count, value, ops, copy, destroy);
        if (offset) prefixEnd = copyRecordRange<preserveBytes>(array.first, array.first + offset, entries, ops, copy, destroy);
        if (offset != used) copyRecordRange<preserveBytes>(array.first + offset, array.last, insertedEnd, ops, copy, destroy);
    } catch (...) {
        destroyRecordRange(entries, prefixEnd, ops, destroy);
        destroyRecordRange(start, insertedEnd, ops, destroy);
        ops.releaseStorage(entries);
        throw;
    }
    destroyRecordArray(array, ops, destroy);
    array = {entries, entries + used + count, entries + capacity};
}

}

inline void insertLegacyIntFloatPair(LegacyRecordVector<LegacyIntFloatPair>& records, std::size_t offset,
        const LegacyIntFloatPair& value, const LegacyRecordStorage& storage) {
    detail::insertTrivialRecords(records, offset, 1, value, storage,
        [](LegacyIntFloatPair* target, std::size_t, const LegacyIntFloatPair& source) { *target = source; });
}
}
