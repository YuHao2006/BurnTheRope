#pragma once
#include "rope_split.hpp"
#include <array>
#include <string>
#include <string_view>

namespace btr {

inline constexpr std::array<const char*, 4> levelUncoloredBugTextures{
    "gfx/spider", "gfx/explodabug", "gfx/lightningbug", "gfx/waterbug"};
inline constexpr const char* levelLightningSparkTexture = "gfx/lightning_strip";

struct BugDisposalEffects;

struct BugTickSprite : BugSprite {
    virtual void setVisible(bool visible) = 0;
    virtual void setAngle(float angle) = 0;
    virtual void playAnimation(unsigned index) = 0;
    virtual bool animationPlaying() const = 0;
    virtual void advanceAnimation(float elapsed) = 0;
};

struct Bug : BugRopeState {
    std::string name;
    unsigned type = 0;
    float wiggleDelay = 0;
    bool wiggling = false;
    bool destroyed = false;
    void* parent = nullptr;
    std::uint32_t color = 0x00ffffff;
    std::string_view colorName;
    std::size_t levelActorSlot = noNeighbor;

    Bug(const char* name, Vec2 position, FastRandom& random);
    void destroy(BugTickSprite& sprite);
    void dispose(BugTickSprite* sprite, BugDisposalEffects& effects) noexcept;
};

struct BugTickEffects {
    virtual const RopeIgnition& rope(std::size_t id) const = 0;
    virtual bool ropeVisible(std::size_t id) const = 0;
    virtual void kill(Bug& bug, Flame* source) = 0;
    virtual void playSound(const char* asset) = 0;
    virtual ~BugTickEffects() = default;
};

struct BugTickParameters {
    const RopeGraph& graph;
    const RopeBugMembership& membership;
    const LevelScale& scale;
    FastRandom& random;
};

struct LightningSparkState {
    Vec2 origin;
    Vec2 velocity;
    float elapsed;
    float duration;
    BugTickSprite& sprite;

    void tick(float frameTime, const LevelScale& scale);
    void dispose(BugDisposalEffects& effects) noexcept;
};

struct BugDisposalEffects {
    virtual void releaseAppearance(BugTickSprite& sprite) noexcept = 0;
    virtual void releaseSpark(LightningSparkState* spark) noexcept = 0;
    virtual ~BugDisposalEffects() = default;
};

struct BugDeathSprite : BugTickSprite {
    virtual Vec2 position() const noexcept = 0;
    virtual float rotation() const noexcept = 0;
};

struct BugAppearanceSprite : BugDeathSprite {
    virtual void setParent(void* parent) = 0;
    virtual void setSize(Vec2 size) = 0;
    virtual void loadAnimation(const char* asset) = 0;
#ifndef __EMSCRIPTEN__
    virtual void setDepth(float depth) = 0;
#endif
};

struct BugSpriteFactory {
    virtual BugAppearanceSprite& createSprite(const char* asset) = 0;
    virtual ~BugSpriteFactory() = default;
};

enum class BugKind : unsigned { ant = 1, beetle, spider, explodabug, lightningbug, waterbug };

struct ColoredBugAssets {
    const char* texture;
    std::string_view colorName;
    std::uint32_t color;
};

struct BeetleFall {
    Vec2 velocity{};
    Vec2 acceleration{};
    bool matchedColor = false;
};

struct BugActor {
    Bug bug;
    BugAppearanceSprite& sprite;
    BeetleFall fall{};
    LightningSparkState* spark = nullptr;

    void dispose(BugDisposalEffects& effects) noexcept;
};

BugActor createBug(BugKind kind, const char* name, Vec2 point, void* parent, const LevelScale& scale,
    FastRandom& random, BugSpriteFactory& factory, const ColoredBugAssets* colored = nullptr);

LightningSparkState createLightningSpark(Vec2 from, Vec2 to, float duration, void* parent,
    const LevelScale& scale, BugSpriteFactory& factory);

struct LightningBugEffects : BugTickEffects {
    virtual void releaseSpark(LightningSparkState* spark) = 0;
};

void tickBug(Bug& bug, BugTickSprite& sprite, float elapsed, const BugTickParameters& parameters, BugTickEffects& effects);
void tickAnimatedBug(Bug& bug, BugTickSprite& sprite, float elapsed, const BugTickParameters& parameters, BugTickEffects& effects);
void tickLightningBug(Bug& bug, BugTickSprite& sprite, LightningSparkState*& spark, float elapsed,
    const BugTickParameters& parameters, LightningBugEffects& effects);

}
