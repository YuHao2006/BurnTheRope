#pragma once
#include "bug.hpp"
#include "particle_presets.hpp"
#include "spider_web.hpp"

namespace btr {

struct BugDeathEffects : ParticleSpawner {
    virtual void playSound(const char* asset) = 0;
};

struct BugDeathParameters {
    const LevelScale& scale;
    const FlamePalette& palette;
    FastRandom& random;
    void* parent;
    int preferredFlameStyle;
    int* flameCounters;
};

struct TemporaryFlameEffects : BugDeathEffects {
    virtual Flame* createTemporaryFlame(std::uint32_t color, Vec2 position, float depth, int style,
        void* parent, bool special) = 0;
    virtual void freeTemporaryFlame(Flame* flame) noexcept = 0;
};

struct LightningDeathEffects : TemporaryFlameEffects {
    virtual LightningSparkState* createSpark(Vec2 from, Vec2 to, float duration, void* parent) = 0;
    virtual const RopeIgnition& rope(std::size_t id) const = 0;
    virtual void splitRope(std::size_t id, float fraction, bool ignite, std::uint32_t color) = 0;
    virtual void hideRope(std::size_t id) = 0;
    virtual void queueRopeRemoval(std::size_t id) = 0;
    virtual void kill(Bug& bug, Flame* source) = 0;
};

struct SpiderDeathEffects : TemporaryFlameEffects, SpiderWebEffects {
    virtual void recolorRopeEnd(std::size_t id, RopeEnd end, std::uint32_t color) = 0;
    virtual void lightWeb(std::size_t id, RopeEnd end, std::uint32_t color) = 0;
};

struct ExplodabugDeathEffects : TemporaryFlameEffects {
    virtual const RopeIgnition& rope(std::size_t id) const = 0;
    virtual bool ropeVisible(std::size_t id) const = 0;
    virtual void kill(Bug& bug, Flame* source) = 0;
    virtual void lightRope(std::size_t id, RopeEnd end, float progress, std::uint32_t color, bool force) = 0;
    virtual std::array<std::size_t, 2> splitAtBlast(std::size_t id, float fraction) = 0;
    virtual void destroyRope(std::size_t id) = 0;
    virtual void hideRope(std::size_t id) = 0;
    virtual void queueRopeRemoval(std::size_t id) = 0;
};

void destroyAnt(Bug& bug, BugDeathSprite& sprite, std::uint32_t color, Flame* source,
    const BugDeathParameters& parameters, BugDeathEffects& effects);
void destroyBeetle(Bug& bug, BugDeathSprite& sprite, std::uint32_t color, Flame* source, float mapRotation,
    BeetleFall& fall, const BugDeathParameters& parameters, BugDeathEffects& effects);
void destroyWaterbug(Bug& bug, BugDeathSprite& sprite, RopeIgnition& rope, Flame* source,
    const BugDeathParameters& parameters, BugDeathEffects& effects);
void destroyLightningBug(Bug& bug, BugDeathSprite& sprite, Flame* source, LightningSparkState*& spark,
    Bug* const* bugs, std::size_t bugCount, const BugDeathParameters& parameters, LightningDeathEffects& effects);
void destroySpider(Bug& bug, BugDeathSprite& sprite, Flame* source, SpiderWebContext& level,
    const BugDeathParameters& parameters, SpiderDeathEffects& effects);
void destroyExplodabug(Bug& bug, BugDeathSprite& sprite, Flame* source, const std::vector<std::size_t>& active,
    Bug* const* bugs, std::size_t bugCount, const BugDeathParameters& parameters, ExplodabugDeathEffects& effects);

}
