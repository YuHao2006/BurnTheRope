#pragma once
#include "level_scale.hpp"
#include "flame.hpp"

namespace btr {

struct Bug;

enum class RopeTipState { idle = 0, burning = 1, extinguished = 2 };
enum class IgnitionKind { rejected, flame, charred };

struct IgnitionTip {
    float decay;
    float previousAngle;
    RopeTipState state;
    float rate = 0.0f;
};

struct CharSpriteMetrics {
    float height;
    int textureWidth;
    int textureHeight;
    float textureScaleX;
    float textureScaleY;
};

struct CharSpriteLayout {
    Vec2 position;
    float width;
    float left, top, right, bottom;
};

struct RopeIgnition {
    RopeSegment rope;
    IgnitionTip tips[2];
    Flame* flames[2];
    float length;
    std::uint32_t atlasRow;
    std::uint32_t color;
    void* parent;
    float angle = 0.0f;

    std::uint32_t flameColor(RopeEnd end) const noexcept;
    void setFlameColor(RopeEnd end, std::uint32_t color, const FlamePalette& palette, int preferredStyle,
        int* counters, ParticleSpawner& spawner);
};

// The renderer owns caps, webs, sprites and the flame allocator.
struct RopeIgnitionEffects {
    virtual void setRopeVisible(bool visible) = 0;
    virtual void hideCap(RopeEnd end) = 0;
    virtual void hideWeb(RopeEnd end) = 0;
    virtual Flame* spawnFlame(std::uint32_t color, Vec2 position, float initialScale, int style,
        void* parent, bool special) = 0;
    virtual void freeFlame(Flame* flame) = 0;
    virtual CharSpriteMetrics charMetrics() const = 0;
    // Apply position, width and texture coordinates to the rope sprite, then invalidate its geometry.
    virtual void applyCharLayout(const CharSpriteLayout& layout) = 0;
    virtual void createCharEnd(RopeEnd end) = 0;
    virtual ~RopeIgnitionEffects() = default;
};

struct RopeTickEffects : RopeIgnitionEffects {
    virtual void animateCharEnd(RopeEnd end, float elapsed) = 0;
    virtual void createWebEnd(RopeEnd end) = 0;
    virtual void kill(Bug& bug, Flame* flame) = 0;
    virtual unsigned lightNeighbors(RopeEnd end, Flame* flame) = 0;
    virtual void flameOut(unsigned variant) = 0;
};

struct FastRandom {
    std::uint32_t first = 123456789, second = 0, third = 0, fourth = 0;

    std::uint32_t next() noexcept;
};

struct RopeTickParameters {
    float elapsed;
    float rotation;
    float speed;
    bool decayEnabled;
    bool consumeBugs;
    bool animateCharEnds;
    const LevelScale& scale;
    const FlameViewport& viewport;
    int* counters;
    FastRandom& random;
    std::size_t segmentId;
    Bug* const* bugs;
    std::size_t bugCount;
};

IgnitionKind lightRopeEnd(RopeIgnition& rope, RopeEnd end, float progress, float decay, std::uint32_t flameColor,
    bool force, float mapRotation, const LevelScale& scale, int* counters, RopeIgnitionEffects& effects);
void resizeRope(RopeIgnition& segment, const LevelScale& scale, const FlameViewport& viewport,
    RopeIgnitionEffects& effects);
void destroyRope(RopeIgnition& segment, int* counters, RopeIgnitionEffects& effects);
std::optional<RopeEnd> growRopeWeb(RopeIgnition& segment, float elapsed, RopeTickEffects& effects);
void tickRope(RopeIgnition& segment, const RopeTickParameters& parameters, RopeTickEffects& effects);

}
