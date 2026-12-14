#pragma once
#include "rope_math.hpp"
#include <list>
#include <memory>

namespace btr {

class FlamePalette;
struct ParticleSpawner;
struct ParticleSimulation;

struct ParticleSimulationDeleter {
    void operator()(ParticleSimulation* simulation) const noexcept;
};

struct ParticlePosition {
    float x, y, z;
};

struct ParticlePlayback {
    int mode;
    int frame;
    int direction;
    float duration;
    float elapsed;
    float interval;
    bool playing;
};

struct ParticleSprite {
    virtual void setVisible(bool visible) noexcept = 0;
    virtual void setParent(void* parent) noexcept = 0;
    virtual ~ParticleSprite() = default;
};

struct ParticlePool {
    std::list<ParticlePosition*> activeParticles, freeParticles;
    std::list<ParticleSprite*> activeSprites, freeSprites;

    void recycle() noexcept;
};

struct FlameParticles {
    float lifetime;
    float age;
    float rotation;
    float scale;
    float emissionScale;
    void* parent;
    ParticlePosition origin;
    ParticlePosition previousOrigin;
    bool releaseWhenEmpty;
    bool cleared;
    ParticlePool* pool = nullptr;
    Vec2 transpose{};
    float depth = 1001.0f;
    std::unique_ptr<ParticleSimulation, ParticleSimulationDeleter> simulation;

    void fire() noexcept;
    void stop(bool clear) noexcept;
    void fireAt(ParticlePosition position) noexcept;
    void play(int mode, const ParticlePosition* path, std::size_t count, ParticlePlayback& playback) noexcept;
    void updatePlay(float elapsed, const ParticlePosition* path, std::size_t count,
        ParticlePlayback& playback) noexcept;
    void setPosition(ParticlePosition target, bool translateLive, ParticlePosition* live = nullptr,
        std::size_t count = 0) noexcept;
    void setScale(float multiplier) noexcept;
    void setParent(void* nextParent) noexcept;
    bool drained() const noexcept;
};

struct FlameLight {
    Vec2 size;
    int references;

    virtual void setPosition(Vec2 position) noexcept = 0;
    virtual void setVisible(bool visible) noexcept = 0;
    virtual void setScale(Vec2 scale) noexcept = 0;
    virtual void dispose() noexcept = 0;
    virtual void setColor(std::uint32_t rgba) noexcept = 0;
    virtual ~FlameLight() = default;
};

struct FlameViewport {
    FlameViewport(int platform, int width, int height, int backingWidth,
        int backingHeight, float highResScale) noexcept;

    bool scaleLight;
#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH < 7
    bool useReciprocal;
    float reciprocal;
#endif
    float height;
    Vec2 divisor;
};

struct Flame {
    FlameParticles* emitter;
    FlameLight* light;
    Vec2 position;
    int counterSlot;
    bool counted;
    void* parent;
    std::uint32_t color = 0x00ffffff;
    float depth = 1001.0f;
    int style = -1;
    bool special = false;
    // The light sprite retains visibility when its particle emitter is replaced.
    bool lightVisible = true;

    float rotation() const noexcept;
    void setRotation(float angle) noexcept;
    bool visible() const noexcept;
    void setVisible(bool show, bool clear, int* counters) noexcept;
    void setScale(float scale) noexcept;
    void setParent(void* nextParent) noexcept;
    void setEmissionScale(float scale) noexcept;
    void setLightPos(Vec2 next, const FlameViewport& viewport) noexcept;
    void setPos(Vec2 next, const FlameViewport& viewport) noexcept;
    bool setColor(std::uint32_t rgb, const FlamePalette& palette, int preferredStyle, int* counters,
        ParticleSpawner& spawner);
    void dispose(int* counters) noexcept;
};

}
