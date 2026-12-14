#pragma once

#include <algorithm>
#include <array>
#include <cstdint>
#include <cstring>
#include <stdexcept>
#include <string_view>

namespace btr {

template<class Char>
std::basic_string_view<Char> legacyStringSearchView(const Char* data) noexcept {
    std::uint32_t length;
    // The reference-counted string stores length, capacity, and references before the characters.
    const auto header = reinterpret_cast<std::uintptr_t>(data) - 3 * sizeof(length);
    std::memcpy(&length, reinterpret_cast<const void*>(header), sizeof(length));
    return {data, length};
}

template<auto Search, class Char>
std::uint32_t searchLegacyStringObject(const Char* const& text, const Char* const& pattern, std::uint32_t position) noexcept {
    return Search(legacyStringSearchView(text), legacyStringSearchView(pattern), position);
}

template<auto Search, class Char>
std::uint32_t searchLegacyTerminatedString(const Char* const& text, const Char* pattern, std::uint32_t position) noexcept {
    return Search(legacyStringSearchView(text), std::basic_string_view<Char>(pattern), position);
}

template<class Char>
std::uint32_t findLegacyString(std::basic_string_view<Char> text, std::basic_string_view<Char> pattern,
        std::uint32_t position) noexcept {
    return static_cast<std::uint32_t>(text.find(pattern, position));
}

template<class Char>
std::uint32_t findLegacyCharacter(std::basic_string_view<Char> text, Char value, std::uint32_t position) noexcept {
    return static_cast<std::uint32_t>(text.find(value, position));
}

template<class Char>
std::uint32_t reverseFindLegacyString(std::basic_string_view<Char> text, std::basic_string_view<Char> pattern,
        std::uint32_t position) noexcept {
    return static_cast<std::uint32_t>(text.rfind(pattern, position));
}

template<class Char>
std::uint32_t reverseFindLegacyCharacter(std::basic_string_view<Char> text, Char value,
        std::uint32_t position) noexcept {
    return static_cast<std::uint32_t>(text.rfind(value, position));
}

namespace detail {

template<bool Reverse, bool Match, class Char>
std::uint32_t searchLegacyCharacterSet(std::basic_string_view<Char> text, std::basic_string_view<Char> set,
        std::uint32_t position) noexcept {
    if constexpr (sizeof(Char) == 1) {
        const auto candidates = Reverse ? (text.empty() ? 0 : std::min<std::size_t>(position, text.size() - 1) + 1) :
            text.size() - std::min<std::size_t>(position, text.size());
        if (set.size() > 8 && candidates >= 64) {
            const auto index = [&](std::size_t probe) { return Reverse ? candidates - probe - 1 : position + probe; };
            constexpr std::size_t initialProbes = 4;
            for (std::size_t probe = 0; probe < initialProbes; ++probe) {
                const auto slot = index(probe);
                if ((set.find(text[slot]) != std::basic_string_view<Char>::npos) == Match)
                    return static_cast<std::uint32_t>(slot);
            }
            std::array<std::uint32_t, 8> bits{};
            for (const unsigned char value : set) bits[value >> 5] |= std::uint32_t{1} << (value & 31);
            for (auto probe = initialProbes; probe < candidates; ++probe) {
                const auto slot = index(probe);
                const auto value = static_cast<unsigned char>(text[slot]);
                if (((bits[value >> 5] >> (value & 31)) & 1) == Match) return static_cast<std::uint32_t>(slot);
            }
            return UINT32_MAX;
        }
    }
    if constexpr (Reverse) {
        if constexpr (Match) return static_cast<std::uint32_t>(text.find_last_of(set, position));
        else return static_cast<std::uint32_t>(text.find_last_not_of(set, position));
    } else {
        if constexpr (Match) return static_cast<std::uint32_t>(text.find_first_of(set, position));
        else return static_cast<std::uint32_t>(text.find_first_not_of(set, position));
    }
}

inline int compareLegacyBytes(std::string_view first, std::string_view second) noexcept {
    const auto count = std::min(first.size(), second.size());
    const int order = count ? std::memcmp(first.data(), second.data(), count) : 0;
    return order ? order : static_cast<int>(first.size()) - static_cast<int>(second.size());
}

inline int compareLegacyWideUnits(std::u32string_view first, std::u32string_view second) noexcept {
    const auto count = std::min(first.size(), second.size());
    constexpr std::size_t block = 4;
    std::size_t i = 0;
    for (; count - i >= block; i += block) {
        if (std::memcmp(first.data() + i, second.data() + i, block * sizeof(char32_t))) break;
    }
    for (; i < count; ++i) {
        const auto left = static_cast<std::uint32_t>(first[i]);
        const auto right = static_cast<std::uint32_t>(second[i]);
        if (left != right) return (left ^ 0x80000000u) < (right ^ 0x80000000u) ? -1 : 1;
    }
    return static_cast<int>(first.size()) - static_cast<int>(second.size());
}

template<class Char>
std::basic_string_view<Char> legacyCompareSubstring(std::basic_string_view<Char> text, std::uint32_t position,
        std::uint32_t length) {
    if (position > text.size()) throw std::out_of_range("basic_string::compare");
    return text.substr(position, length);
}

}

template<class Char>
std::uint32_t findLegacyFirstOf(std::basic_string_view<Char> text, std::basic_string_view<Char> set,
        std::uint32_t position) noexcept {
    return detail::searchLegacyCharacterSet<false, true>(text, set, position);
}

template<class Char>
std::uint32_t findLegacyLastOf(std::basic_string_view<Char> text, std::basic_string_view<Char> set,
        std::uint32_t position) noexcept {
    return detail::searchLegacyCharacterSet<true, true>(text, set, position);
}

template<class Char>
std::uint32_t findLegacyFirstNotOf(std::basic_string_view<Char> text, std::basic_string_view<Char> set,
        std::uint32_t position) noexcept {
    return detail::searchLegacyCharacterSet<false, false>(text, set, position);
}

template<class Char>
std::uint32_t findLegacyLastNotOf(std::basic_string_view<Char> text, std::basic_string_view<Char> set,
        std::uint32_t position) noexcept {
    return detail::searchLegacyCharacterSet<true, false>(text, set, position);
}

template<class Char>
std::uint32_t findLegacyFirstNotCharacter(std::basic_string_view<Char> text, Char value, std::uint32_t position) noexcept {
    return static_cast<std::uint32_t>(text.find_first_not_of(value, position));
}

template<class Char>
std::uint32_t findLegacyLastNotCharacter(std::basic_string_view<Char> text, Char value, std::uint32_t position) noexcept {
    return static_cast<std::uint32_t>(text.find_last_not_of(value, position));
}

inline int compareLegacyStringSubstring(std::string_view text, std::uint32_t position, std::uint32_t length,
        std::string_view other) {
    return detail::compareLegacyBytes(detail::legacyCompareSubstring(text, position, length), other);
}

inline int compareLegacyCString(std::string_view text, const char* other) noexcept {
    return detail::compareLegacyBytes(text, std::string_view(other));
}

inline int compareLegacyBytesSubstring(std::string_view text, std::uint32_t position, std::uint32_t length,
        const char* other, std::uint32_t otherLength) {
    return compareLegacyStringSubstring(text, position, length, {other, otherLength});
}

inline int compareLegacyNarrowStrings(std::string_view text, std::string_view other) noexcept {
    return detail::compareLegacyBytes(text, other);
}

inline int compareLegacyNarrowSubstrings(std::string_view text, std::uint32_t position, std::uint32_t length,
        std::string_view other, std::uint32_t otherPosition, std::uint32_t otherLength) {
    const auto first = detail::legacyCompareSubstring(text, position, length);
    return detail::compareLegacyBytes(first, detail::legacyCompareSubstring(other, otherPosition, otherLength));
}

inline int compareLegacyNarrowSubstringWithCString(std::string_view text, std::uint32_t position, std::uint32_t length,
        const char* other) {
    const auto first = detail::legacyCompareSubstring(text, position, length);
    return detail::compareLegacyBytes(first, std::string_view(other));
}

inline int compareLegacyWideStrings(std::u32string_view text, std::u32string_view other) noexcept {
    return detail::compareLegacyWideUnits(text, other);
}

inline int compareLegacyWideSubstring(std::u32string_view text, std::uint32_t position, std::uint32_t length,
        std::u32string_view other) {
    return detail::compareLegacyWideUnits(detail::legacyCompareSubstring(text, position, length), other);
}

inline int compareLegacyWideSubstrings(std::u32string_view text, std::uint32_t position, std::uint32_t length,
        std::u32string_view other, std::uint32_t otherPosition, std::uint32_t otherLength) {
    const auto first = detail::legacyCompareSubstring(text, position, length);
    return detail::compareLegacyWideUnits(first, detail::legacyCompareSubstring(other, otherPosition, otherLength));
}

inline int compareLegacyWideCString(std::u32string_view text, const char32_t* other) noexcept {
    return detail::compareLegacyWideUnits(text, std::u32string_view(other));
}

inline int compareLegacyWideSubstringWithCString(std::u32string_view text, std::uint32_t position, std::uint32_t length,
        const char32_t* other) {
    const auto first = detail::legacyCompareSubstring(text, position, length);
    return detail::compareLegacyWideUnits(first, std::u32string_view(other));
}

inline int compareLegacyWideUnitsSubstring(std::u32string_view text, std::uint32_t position, std::uint32_t length,
        const char32_t* other, std::uint32_t otherLength) {
    return compareLegacyWideSubstring(text, position, length, {other, otherLength});
}

}
