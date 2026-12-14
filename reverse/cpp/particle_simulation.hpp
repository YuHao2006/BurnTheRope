#pragma once
#include "rope_ignition.hpp"
#include <array>
#include <deque>
#include <memory>
#include <string>
#include <vector>

namespace btr {

struct ParticleRange { float min, max; };

struct BbbRandom {
    constexpr explicit BbbRandom(std::uint32_t seed) noexcept : state(seed) {}
    constexpr void setSeed(std::uint32_t seed) noexcept { state = seed; }

    constexpr std::uint32_t nextInt() noexcept {
        state = state * 0x41c64e6du + 0x3039u;
        return state;
    }

    constexpr float nextFloat() noexcept {
        return static_cast<float>(nextInt() & 0x0fffffffu) * 0x1p-28f;
    }

    std::uint32_t state;
};

class HgeRandom {
public:
    void seed(std::uint32_t value) noexcept;
    float sample(ParticleRange range) noexcept;

private:
    std::uint32_t seed_ = 0;
};

float hgeInverseSqrt(float squared) noexcept;
float hgeAngle(Vec2 vector, const Vec2* other = nullptr) noexcept;
Vec2& hgeRotate(Vec2& vector, float angle) noexcept;

struct ParticleTuning {
    int emissionsPerSecond;
    ParticleRange life;
    float spread;
    bool relative;
    ParticleRange speed, gravity, radial, tangential;
    float sizeStart, sizeEnd, sizeVariation;
    float spinStart, spinEnd, spinVariation;
    std::array<float, 4> colorStart, colorEnd;
    float colorVariation, alphaVariation;
};

struct ParticleMotion : ParticlePosition {
    Vec2 velocity;
    std::array<float, 4> color, colorRate;
    float gravity, radial, tangential;
    float spin, spinRate, size, sizeRate, age, lifetime;
};

namespace detail {
void advanceParticleMotion(ParticleMotion& particle, ParticlePosition origin, float emitterScale, float elapsed) noexcept;
}

struct ParticleBounds {
    Vec2 min{}, max{};
    bool empty = true;

    void encapsulate(Vec2 point) noexcept;
    bool contains(Vec2 point) const noexcept;
    bool intersects(const ParticleBounds& other) const noexcept;
};

struct ParticleRenderSprite : ParticleSprite {
    virtual Vec2 size() const noexcept = 0;
    virtual void setPosition(Vec2 point) noexcept = 0;
    virtual void setAngle(float angle) noexcept = 0;
    virtual void setColor(std::uint32_t rgba) noexcept = 0;
    virtual void setScale(float size) noexcept = 0;
    virtual void attach(const FlameParticles& emitter) noexcept = 0;
    virtual void setBlend(unsigned mode) noexcept = 0;
};

struct ParticleSpriteFactory {
    virtual std::unique_ptr<ParticleRenderSprite> makeParticleSprite(const char* texture,
        const FlameParticles& emitter) = 0;
    virtual ~ParticleSpriteFactory() = default;
};

struct ParticleSimulation {
    ParticleTuning tuning{};
    ParticleBounds bounds;
    ParticlePlayback playback{};
    std::vector<ParticlePosition> points;
    std::vector<ParticlePosition> path;
    std::string texture;
    float emissionResidue = 0;
    bool trackBounds = false;
    bool blend = false;
    ParticlePool pool;

    ParticleSimulation() = default;
    ~ParticleSimulation();
    ParticleSimulation(const ParticleSimulation&) = delete;
    ParticleSimulation& operator=(const ParticleSimulation&) = delete;

    void tick(FlameParticles& emitter, float elapsed, float globalEmissionRate, FastRandom& random,
        const char* texture, ParticleSpriteFactory& sprites);

private:
    std::deque<ParticleMotion> particles_;
};

}
