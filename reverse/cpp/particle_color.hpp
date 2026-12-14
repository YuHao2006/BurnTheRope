#pragma once

#include "level_frame_numeric.hpp"
#include <array>

namespace btr::detail {

inline std::uint32_t particleColorByte(float value) noexcept {
    if constexpr (armLevelFrame) return truncateUnsignedLevelValue(value) & 255u;
    return static_cast<std::uint32_t>(truncateSignedLevelValue(value)) & 255u;
}

inline std::uint32_t packParticleColor(const std::array<float, 4>& rgba, bool newborn) noexcept {
    // The original creates the sprite with unscaled alpha and scales it on subsequent updates.
    const float alpha = newborn ? rgba[3] : rgba[3] * 255.0f;
    return particleColorByte(rgba[0] * 255.0f) | (particleColorByte(rgba[1] * 255.0f) << 8) |
        (particleColorByte(rgba[2] * 255.0f) << 16) | (particleColorByte(alpha) << 24);
}

}
