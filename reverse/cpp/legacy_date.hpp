#pragma once

#include <cstddef>
#include <cstdint>
#include <string_view>

namespace btr {

template<unsigned Bits>
constexpr std::uint32_t narrowLegacyCurlInteger(std::uint32_t value) noexcept {
    static_assert(Bits > 0 && Bits <= 32);
    return value & (UINT32_MAX >> (32 - Bits));
}

constexpr unsigned char uppercaseLegacyAscii(unsigned char value) noexcept {
    return value >= 'a' && value <= 'z' ? static_cast<unsigned char>(value - ('a' - 'A')) : value;
}

bool equalLegacyAscii(const char* first, const char* second) noexcept;
bool equalLegacyAsciiPrefix(const char* first, const char* second, std::size_t count) noexcept;
void copyUppercaseLegacyAscii(char* destination, const char* source, std::size_t count) noexcept;
std::int32_t parseLegacyCurlDate(std::string_view date) noexcept;

struct LegacyCurlTimeval {
    std::int32_t seconds;
    std::int32_t microseconds;
};

struct LegacyCurlTimespec {
    std::int32_t seconds;
    std::int32_t nanoseconds;
};

constexpr std::int32_t legacyCurlTimeSeconds(LegacyCurlTimeval time) noexcept { return time.seconds; }

std::int32_t differenceLegacyCurlMilliseconds(LegacyCurlTimeval later, LegacyCurlTimeval earlier) noexcept;
double differenceLegacyCurlSeconds(LegacyCurlTimeval later, LegacyCurlTimeval earlier) noexcept;
LegacyCurlTimeval readLegacyCurlTime(int (*clock)(int, LegacyCurlTimespec*), int (*wall)(LegacyCurlTimeval*, void*));
int convertLegacyCurlUtc(std::int32_t seconds, void* calendar, void* (*gmtime)(const std::int32_t*, void*));

} // namespace btr
