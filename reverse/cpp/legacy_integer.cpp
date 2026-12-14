#include "legacy_integer.hpp"

#include <csignal>
#include <cstdlib>
#include <cstring>

namespace btr {
namespace {

[[noreturn]] void legacyIntegerDivideByZero() noexcept {
    std::raise(SIGFPE);
    std::abort();
}

}

std::int64_t legacySignedDivide(std::int64_t dividend, std::int64_t divisor) noexcept {
    if (divisor == 0) legacyIntegerDivideByZero();
    // Legacy libgcc applies the sign to an unsigned quotient, so this case wraps.
    if (divisor == -1) {
        const auto bits = std::uint64_t{0} - static_cast<std::uint64_t>(dividend);
        std::memcpy(&dividend, &bits, sizeof(dividend));
        return dividend;
    }
    return dividend / divisor;
}

std::uint64_t legacyUnsignedDivide(std::uint64_t dividend, std::uint64_t divisor) noexcept {
    if (divisor == 0) legacyIntegerDivideByZero();
    return dividend / divisor;
}

std::uint64_t legacyUnsignedRemainder(std::uint64_t dividend, std::uint64_t divisor) noexcept {
    if (divisor == 0) legacyIntegerDivideByZero();
    return dividend % divisor;
}

}
