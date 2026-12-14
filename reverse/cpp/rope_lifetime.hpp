#pragma once
#include "rope_split.hpp"

namespace btr {

struct RopeBodySprite {
    virtual void setParent(void* parent) = 0;
    virtual CharSpriteMetrics metrics() const = 0;
    virtual void setHeight(float height) = 0;
    virtual void setWidth(float width) = 0;
    virtual void setPosition(Vec2 position) = 0;
    virtual void setAngle(float angle) = 0;
    virtual void setTextureCoordinates(float left, float top, float right, float bottom) = 0;
#ifndef __EMSCRIPTEN__
    virtual void setDepth(float depth) = 0;
#endif
    virtual void setVisible(bool visible) = 0;
    virtual ~RopeBodySprite() = default;
};

struct RopeConstructionEffects {
    virtual void retainParent(void* parent) noexcept = 0;
    virtual RopeBodySprite& createBodySprite(const char* asset) = 0;
    virtual void releaseBodySprite() noexcept = 0;
    virtual void releaseParent(void* parent) noexcept = 0;
    virtual ~RopeConstructionEffects() = default;
};

struct RopePlacement {
    float length;
#ifndef __EMSCRIPTEN__
    float depth;
    std::uint32_t order = UINT32_MAX;
#endif
};

// A layout supplies the length and stacking position before short ropes are removed.
void constructRope(RopeIgnition& rope, Vec2 first, Vec2 second, std::uint32_t atlasRow, std::uint32_t color,
    void* parent,
#ifndef __EMSCRIPTEN__
    float& cursor,
#endif
    const LevelScale& scale, RopeConstructionEffects& effects,
    const RopePlacement* placement = nullptr);

enum class RopeSpriteSlot { body, firstWeb, secondWeb, firstChar, secondChar };

struct RopeReleaseEffects {
    virtual void freeFlame(Flame* flame) noexcept = 0;
    virtual void releaseSprite(RopeSpriteSlot slot) noexcept = 0;
    virtual void releaseParent(void* parent) noexcept = 0;
    virtual ~RopeReleaseEffects() = default;
};

void releaseRope(RopeIgnition& rope, RopeLinks& links, std::vector<BugRopeState*>& membership,
    int* flameCounters, RopeReleaseEffects& effects) noexcept;

}
