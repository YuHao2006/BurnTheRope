#pragma once

#include <cstdint>
#include <cstring>

#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH < 7

namespace btr::detail {

__attribute__((target("arm"), noinline)) inline std::uint32_t addLegacyArmFloatSpecial(std::uint32_t first,
        std::uint32_t second, std::uint32_t left, std::uint32_t right) noexcept {
    constexpr std::uint32_t signBit = 0x80000000u;
    constexpr std::uint32_t hiddenBit = 0x00800000u;
    constexpr std::uint32_t infinity = 0x7f800000u;
    constexpr std::uint32_t quietBit = 0x00400000u;
    constexpr auto infinityMagnitude = infinity << 1;
    if (left >= infinityMagnitude) return left > infinityMagnitude || right > infinityMagnitude ||
        (right == infinityMagnitude && first != second) ? first | quietBit : first;
    if (right >= infinityMagnitude) return right > infinityMagnitude ? second | quietBit : second;
    if (left != right) return left ? first : second;
    if (first != second) return 0;
    if (left < hiddenBit * 2) return (first & signBit) | left;
    if (left >= infinityMagnitude - hiddenBit * 2) return (first & signBit) | infinity;
    return first + hiddenBit;
}

// The ARMv5 runtime keeps the significand and the alignment remainder in separate words.
__attribute__((target("arm"), noinline)) inline std::uint32_t addLegacyArmFloatBits(std::uint32_t first,
        std::uint32_t second) noexcept {
    constexpr std::uint32_t signBit = 0x80000000u;
    constexpr std::uint32_t hiddenBit = 0x00800000u;
    constexpr std::uint32_t infinity = 0x7f800000u;
    const auto left = first << 1;
    const auto right = second << 1;
    if (!left || !right || left == right || left >= (infinity << 1) || right >= (infinity << 1))
        return addLegacyArmFloatSpecial(first, second, left, right);

    int exponent = static_cast<int>(left >> 24);
    int distance = exponent - static_cast<int>(right >> 24);
    if (distance < 0) {
        const auto oldFirst = first;
        first = second;
        second = oldFirst;
        exponent -= distance;
        distance = -distance;
    }
    if (distance > 25) return first;

    auto large = static_cast<std::int32_t>((first | hiddenBit) & (hiddenBit * 2 - 1));
    auto small = static_cast<std::int32_t>((second | hiddenBit) & (hiddenBit * 2 - 1));
    if (first & signBit) large = -large;
    if (second & signBit) small = -small;
    if (exponent == distance) {
        // The smaller operand has exponent zero and no implicit significand bit.
        small ^= hiddenBit;
        if (exponent) {
            --distance;
        } else {
            large ^= hiddenBit;
            exponent = 1;
        }
    }
    // Android's ARM compiler uses arithmetic right shift for signed mantissas.
    const auto integral = large + (small >> distance);
    auto remainder = distance ? static_cast<std::uint32_t>(small) << (32 - distance) : 0u;
    auto magnitude = static_cast<std::uint32_t>(integral);
    const auto sign = magnitude & signBit;
    if (sign) {
        magnitude = 0u - magnitude - (remainder != 0);
        remainder = 0u - remainder;
    }

    int packedExponent = exponent - 1;
    if (magnitude < hiddenBit) {
        magnitude = (magnitude << 1) | (remainder >> 31);
        remainder <<= 1;
        --packedExponent;
        if (magnitude < hiddenBit) {
            const auto shift = magnitude ? __builtin_clz(magnitude) - 8 : 24;
            magnitude <<= shift;
            packedExponent -= shift;
            // The legacy underflow path discards the alignment remainder here.
            if (packedExponent < 0) return sign | (magnitude >> -packedExponent);
            return sign | (magnitude + (static_cast<std::uint32_t>(packedExponent) << 23));
        }
    } else if (magnitude >= hiddenBit * 2) {
        remainder = (magnitude << 31) | (remainder >> 1);
        magnitude >>= 1;
        if (++packedExponent >= 254) return sign | infinity;
    }
    auto rounded = magnitude + (static_cast<std::uint32_t>(packedExponent) << 23) + (remainder >= signBit);
    if (remainder == signBit) rounded &= ~1u;
    return sign | rounded;
}

inline float addLegacyArmFloat(float first, float second) noexcept {
    std::uint32_t left, right;
    std::memcpy(&left, &first, sizeof(left));
    std::memcpy(&right, &second, sizeof(right));
    const auto result = addLegacyArmFloatBits(left, right);
    std::memcpy(&first, &result, sizeof(first));
    return first;
}

} // namespace btr::detail

#endif
