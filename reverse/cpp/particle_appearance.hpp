#pragma once
#include "level_frame_numeric.hpp"
#include "particle_simulation.hpp"

namespace btr::detail {

#if defined(_MSC_VER)
__forceinline
#elif defined(__GNUC__)
[[gnu::always_inline]] inline
#else
inline
#endif
void initializeParticleAppearance(ParticleMotion& particle, const ParticleTuning& tuning,
        FastRandom& random) noexcept {
    const auto vary = [&random](float start, float end, float variation) {
        const float word = static_cast<float>(random.next());
        const float delta = end - start;
        const float scale = variation * 0x1p-32f;
        if constexpr (armLevelFrame) return (scale * delta) * word + start;
        return (word * delta) * scale + start;
    };
    const float reciprocalLife = 1.0f / particle.lifetime;
    particle.size = vary(tuning.sizeStart, tuning.sizeEnd, tuning.sizeVariation);
    particle.sizeRate = (tuning.sizeEnd - particle.size) * reciprocalLife;
    particle.spin = vary(tuning.spinStart, tuning.spinEnd, tuning.spinVariation);
    particle.spinRate = (tuning.spinEnd - particle.spin) * reciprocalLife;
    for (unsigned channel = 0; channel < 3; ++channel) {
        particle.color[channel] = vary(tuning.colorStart[channel], tuning.colorEnd[channel], tuning.colorVariation);
    }
    particle.color[3] = vary(tuning.colorStart[3], tuning.colorEnd[3], tuning.alphaVariation);
    for (unsigned channel = 0; channel < particle.color.size(); ++channel) {
        particle.colorRate[channel] = (tuning.colorEnd[channel] - particle.color[channel]) * reciprocalLife;
    }
}

}
