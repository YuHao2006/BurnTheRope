#pragma once
#include "rope_ignition.hpp"
#include <memory>

namespace btr {

struct RopeEndSprite {
    virtual void setParent(void* parent) = 0;
    virtual Vec2 size() const = 0;
    virtual void setSize(Vec2 size) = 0;
    virtual void setPosition(Vec2 position) = 0;
#ifndef __EMSCRIPTEN__
    virtual void setDepth(float depth) = 0;
#endif
    virtual void setAngle(float angle) = 0;
    virtual void setVisible(bool visible) = 0;
    virtual void setColor(std::uint8_t red, std::uint8_t green, std::uint8_t blue, std::uint8_t alpha) = 0;
    virtual void playAnimation(unsigned index) = 0;
    virtual ~RopeEndSprite() = default;
};

struct RopeEndSpriteFactory {
    virtual std::unique_ptr<RopeEndSprite> makeSprite(const char* asset) = 0;
    virtual void loadAnimation(RopeEndSprite& sprite, const char* asset) = 0;
    virtual bool mainRopeVisible() const = 0;
    virtual ~RopeEndSpriteFactory() = default;
};

struct RopeEndSprites {
    static constexpr float depth = 1009.0f;

    std::unique_ptr<RopeEndSprite> webs[2];
    std::unique_ptr<RopeEndSprite> chars[2];

    void createWebEnd(const RopeIgnition& segment, RopeEnd end, void* ropeParent, const LevelScale& scale,
        RopeEndSpriteFactory& factory);
    void createCharEnd(const RopeIgnition& segment, RopeEnd end, void* ropeParent, const LevelScale& scale,
        RopeEndSpriteFactory& factory);
};

}
