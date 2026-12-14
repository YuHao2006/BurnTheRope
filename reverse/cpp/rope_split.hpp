#pragma once
#include "rope_topology.hpp"

namespace btr {

struct BugSprite {
    virtual Vec2 size() const noexcept = 0;
    virtual void setPosition(Vec2 position) noexcept = 0;
    virtual ~BugSprite() = default;
};

struct BugRopeState {
    std::size_t segment = noNeighbor;
    unsigned direction = 0;
    float progress = 0.0f;
    Vec2 position{};
    float previousAngle = 0.0f;
    float angle = 0.0f;
    float turn = 0.0f;

    void setPos(Vec2 point, BugSprite& sprite, const LevelScale& scale) noexcept;
    void setRope(std::size_t next, const RopeIgnition& rope, float fraction, BugSprite& sprite,
        const LevelScale& scale) noexcept;
    void attachToInitialRope(std::size_t next, const RopeIgnition& rope, float forwardFraction,
        BugSprite& sprite, const LevelScale& scale) noexcept;

private:
    void placeOnRope(std::size_t next, const RopeSegment& rope, float fraction,
        BugSprite& sprite, const LevelScale& scale) noexcept;
};

struct RopeSplitEffects {
    virtual std::size_t makeRope(Vec2 first, Vec2 second, std::uint32_t atlasRow,
        std::uint32_t color, void* parent) = 0;
    virtual RopeIgnition& rope(std::size_t id) = 0;
    virtual void showRope(std::size_t id) = 0;
    virtual bool webVisible(std::size_t id, RopeEnd end) const = 0;
    virtual void createWebEnd(std::size_t id, RopeEnd end) = 0;
    virtual void setBugRope(BugRopeState& bug, std::size_t id, float progress) = 0;
    virtual void light(std::size_t id, RopeEnd end, float progress, float decay, std::uint32_t color) = 0;
    virtual void createCharEnd(std::size_t id, RopeEnd end) = 0;
    virtual void resizeRope(std::size_t id) = 0;
    virtual void makeRopeTransparent(std::size_t id) = 0;
    virtual void appendRope(std::size_t id) = 0;
    virtual ~RopeSplitEffects() = default;
};

// The source stays alive at the same address until the caller removes it after splitting.
std::array<std::size_t, 2> splitRope(std::size_t source, float fraction, bool ignite, std::uint32_t color, bool titleHack,
    RopeGraph& graph, RopeBugMembership& membership, BugRopeState* const* bugs, std::size_t bugCount,
    RopeSplitEffects& effects);

}
