#pragma once
#include "flame.hpp"
#include <string_view>

namespace btr {

struct FlameColorName {
    std::uint32_t rgb;
    std::string_view name;
};

inline constexpr FlameColorName gameFlameColors[]{
    {0xffffff, ""}, {0x0000ff, "red"}, {0xff00ff, "purple"}, {0x7f00ff, "pink"},
    {0x7fff7f, "lightgreen"}, {0xff7f7f, "lightblue"}, {0x007f00, "darkgreen"},
    {0x7f0000, "darkblue"}, {0x00ffff, "yellow"}
};

class FlamePalette {
public:
    std::size_t find(std::uint32_t rgb) const noexcept;
    const char* flamePreset(std::size_t slot, unsigned style) const noexcept;
    const char* explosionPreset(std::size_t slot) const noexcept;
    static constexpr std::size_t missing = static_cast<std::size_t>(-1);
};

struct ParticleSpawner {
    virtual FlameParticles& spawnParticles(const char* preset, const char* texture, ParticlePosition position,
        bool oneShot, float depth, void* parent) = 0;
    virtual ~ParticleSpawner() = default;
};

struct FlameLightSprite : FlameLight {
    virtual Vec2 textureSize() const noexcept = 0;
    virtual Vec2 textureScale() const noexcept = 0;
    virtual void setParent(void* parent) = 0;
#ifndef __EMSCRIPTEN__
    virtual void setDepth(float depth) = 0;
#endif
    virtual void setAdditiveBlend() = 0;
};

struct FlameConstructionEffects : ParticleSpawner {
    virtual FlameLightSprite& createLight(const char* asset) = 0;
};

inline constexpr float legacyFlameLightScale = 1.5f;

constexpr bool levelAllowsFlameLights(bool darkLevel, bool disabled) noexcept {
    return darkLevel && !disabled;
}

struct FlameLighting {
    const FlameViewport& viewport;
    bool disabled;
    bool inLevel;
    bool darkLevel;
    bool rendererSupportsDark;
};

Flame createFlame(std::uint32_t color, Vec2 position, float depth, int style, void* parent, bool special,
    const FlameLighting& lighting, const FlamePalette& palette, int preferredStyle, int* counters,
    FlameConstructionEffects& effects);

}
