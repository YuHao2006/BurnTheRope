#pragma once

#include "legacy_exception.hpp"

#include <algorithm>
#include <atomic>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <optional>
#include <stdexcept>
#include <string_view>

namespace btr {

namespace detail {

template<class Storage, class Char>
const Storage& emptyLegacyStringRepresentation() noexcept {
    static const struct {
        Storage storage;
        Char terminator;
    } representation{};
    return representation.storage;
}

}

template<class Char>
const Char* readLegacyStringCharacters(const Char* const& slot) noexcept {
    return slot;
}

inline void* returnLegacyStringAllocatorSlot(void* slot) noexcept {
    return slot;
}

template<class Char>
bool legacyStringIteratorsEqual(const Char* const& first, const Char* const& second) noexcept {
    return first == second;
}

template<class Char>
const Char* setLegacyStringCharacters(const Char*& slot, const Char* value) noexcept {
    slot = value;
    return value;
}

template<class Storage, class Char>
std::uint32_t readLegacyStringLength(const Char* const& slot) noexcept {
    return Storage::fromCharacters(slot).length;
}

template<class Storage, class Char>
const Char* endLegacyStringCharacters(const Char* const& slot) noexcept {
    return slot + readLegacyStringLength<Storage>(slot);
}

template<class Storage, class Char>
std::uint32_t readLegacyStringCapacity(const Char* const& slot) noexcept {
    return Storage::fromCharacters(slot).capacity;
}

template<class Storage, class Char>
bool legacyStringIsEmpty(const Char* const& slot) noexcept {
    return readLegacyStringLength<Storage>(slot) == 0;
}

template<class Char>
const Char* legacyStringCharacterAt(const Char* const& slot, std::uint32_t position) noexcept {
    return slot + position;
}

template<class Storage, class Char>
const Char* checkedLegacyStringCharacterAt(const Char* const& slot, std::uint32_t position) {
    if (position >= readLegacyStringLength<Storage>(slot)) throwLegacyOutOfRange("basic_string::at");
    return legacyStringCharacterAt(slot, position);
}

template<class Storage, class Char>
const Char* lastLegacyStringCharacter(const Char* const& slot) noexcept {
    const auto end = reinterpret_cast<std::uintptr_t>(endLegacyStringCharacters<Storage>(slot));
    return reinterpret_cast<const Char*>(end - sizeof(Char));
}

template<class Storage, class Char>
void initializeEmptyLegacyString(const Char*& slot) noexcept {
    slot = detail::emptyLegacyStringRepresentation<Storage, Char>().characters();
}

template<class Storage, class Char>
void moveConstructLegacyString(const Char*& slot, const Char*& source) noexcept {
    slot = source;
    initializeEmptyLegacyString<Storage>(source);
}

inline std::uint32_t checkLegacyStringPosition(std::size_t length, std::uint32_t position, const char* diagnostic) {
    if (position > length) throwLegacyOutOfRange(diagnostic);
    return position;
}

template<class Char>
inline constexpr std::uint32_t legacyStringMaxCapacity = sizeof(Char) == 1 ? 0x3ffffffcu : 0x0ffffffeu;

template<class Char>
constexpr std::uint32_t readLegacyStringMaximumCapacity() noexcept {
    return legacyStringMaxCapacity<Char>;
}

template<class Storage>
auto retainLegacyStringRepresentation(Storage& storage, const Storage& empty) noexcept {
    if (&storage != &empty) storage.references.fetch_add(1, std::memory_order_seq_cst);
    return storage.characters();
}

template<class Char>
void checkLegacyStringLength(std::uint32_t length, std::uint32_t remove, std::uint32_t insert, const char* diagnostic) {
    const std::uint32_t available = legacyStringMaxCapacity<Char> - length + remove;
    if (insert > available) throwLegacyLengthError(diagnostic);
}

inline std::uint32_t limitLegacyStringCount(std::uint32_t length, std::uint32_t position, std::uint32_t count) noexcept {
    return std::min(length - position, count);
}

template<class Char>
std::uintptr_t legacyStringCharacterOffset(const Char* first, const Char* source) noexcept {
    return reinterpret_cast<std::uintptr_t>(source) - reinterpret_cast<std::uintptr_t>(first);
}

template<class Char>
bool legacyStringSourceDisjoint(const Char* first, std::uint32_t length, const Char* source) noexcept {
    return legacyStringCharacterOffset(first, source) > std::size_t(length) * sizeof(Char);
}

template<class Char>
const Char*& storeLegacyStringCharacters(const Char*& slot, const Char* value) noexcept {
    slot = value;
    return slot;
}

template<class Char>
void copyLegacyStringCharacters(Char* destination, const Char* source, std::size_t count) noexcept {
    if (count == 1) *destination = *source;
    else if (count) std::memcpy(destination, source, count * sizeof(Char));
}

template<class Char>
void moveLegacyStringCharacters(Char* destination, const Char* source, std::size_t count) noexcept {
    if (count == 1) *destination = *source;
    else if (count) std::memmove(destination, source, count * sizeof(Char));
}

template<class Char>
void fillLegacyStringCharacters(Char* destination, std::size_t count, Char value) noexcept {
    if (count == 1) *destination = value;
    else if (count) std::fill_n(destination, count, value);
}

template<class Char>
void copyLegacyStringCharacterRange(Char* destination, const Char* first, const Char* last) noexcept {
    if (first != last) copyLegacyStringCharacters(destination, first, static_cast<std::size_t>(last - first));
}

namespace detail {

template<class Char>
std::basic_string_view<Char> legacySubstring(std::basic_string_view<Char> source, std::uint32_t position,
        std::uint32_t count, const char* diagnostic = "basic_string::basic_string") {
    return source.substr(checkLegacyStringPosition(source.size(), position, diagnostic), count);
}

template<class Char>
std::uint32_t copyLegacyStringOut(std::basic_string_view<Char> source, Char* destination,
        std::uint32_t count, std::uint32_t position) {
    const auto slice = legacySubstring(source, position, count, "basic_string::copy");
    copyLegacyStringCharacters(destination, slice.data(), slice.size());
    return static_cast<std::uint32_t>(slice.size());
}

template<class Storage>
void clearLegacyStringExposure(Storage& storage) noexcept {
    if (storage.isExposed()) storage.setShareable();
}

inline std::optional<std::uint32_t> legacyReplacementSource(std::uint32_t source, std::uint32_t position,
        std::uint32_t remove, std::uint32_t count) noexcept {
    if (source + count <= position) return source;
    if (source >= position + remove) return source + count - remove;
    return std::nullopt;
}

}

}
