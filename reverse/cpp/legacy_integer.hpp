#pragma once

#include <cstdint>

namespace btr {

std::int64_t legacySignedDivide(std::int64_t dividend, std::int64_t divisor) noexcept;
std::uint64_t legacyUnsignedDivide(std::uint64_t dividend, std::uint64_t divisor) noexcept;
std::uint64_t legacyUnsignedRemainder(std::uint64_t dividend, std::uint64_t divisor) noexcept;

}
