#pragma once

#include <cstdint>

namespace btr {

class CRC32 {
public:
    CRC32() noexcept {} // The original default constructor leaves the seed untouched.
    explicit constexpr CRC32(std::uint32_t seed) noexcept : value_(seed) {}
    explicit CRC32(const char* text) noexcept;
    explicit constexpr operator std::uint32_t() const noexcept { return value_; }
    void add(const char* text) noexcept;

private:
    std::uint32_t value_;
};

static_assert(sizeof(CRC32) == 4);

}
