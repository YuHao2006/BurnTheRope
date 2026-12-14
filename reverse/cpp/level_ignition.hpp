#pragma once
#include "rope_ignition.hpp"

namespace btr {

struct LevelIgnitionEffects {
    virtual RopeIgnition* closestRope(Vec2 point) = 0;
    virtual void light(RopeIgnition& rope, RopeEnd end, float progress, float decay,
        std::uint32_t color, bool force) = 0;
    virtual int lightAdjacent(RopeIgnition& rope, RopeEnd end, Flame* flame) = 0;
    virtual void splitRope(RopeIgnition& rope, float ratio, bool touch, std::uint32_t color) = 0;
    virtual void removeSplitSource(RopeIgnition& rope) = 0;
    virtual void catchFire(unsigned variant) = 0;
    virtual ~LevelIgnitionEffects() = default;
};

bool lightLevelRope(Vec2 point, FastRandom& random, LevelIgnitionEffects& effects);

}
