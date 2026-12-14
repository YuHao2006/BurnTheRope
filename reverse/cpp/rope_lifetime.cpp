#include "rope_lifetime.hpp"
#include "level_geometry_numeric.hpp"
#include <cmath>

namespace btr {

void constructRope(RopeIgnition& segment, Vec2 first, Vec2 second, std::uint32_t atlasRow, std::uint32_t color,
        void* parent,
#ifndef __EMSCRIPTEN__
    float& cursor,
#endif
    const LevelScale& scale, RopeConstructionEffects& effects,
        const RopePlacement* placement) try {
    segment = {{first, second, 0, 0},
        {{0, -256, RopeTipState::idle}, {0, -256, RopeTipState::idle}},
        {}, 0, atlasRow, color & 0x00ffffff, parent};
    if (parent) effects.retainParent(parent);
    auto& sprite = effects.createBodySprite("gfx/rope");
    sprite.setParent(parent);
    const float height = scale.sizey(8.0f);
    sprite.setHeight(height);

    const auto delta = detail::subtractRopePoints(first, second);
    segment.length = placement ? placement->length : detail::ropeLengthFromDelta(delta);
    segment.angle = std::atan2(delta.y, delta.x);
    const auto center = detail::initialRopeSpriteCenter(first, second, segment.length);
    sprite.setPosition({scale.posx(center.x), detail::subtractLevelTimer(scale.posy(center.y), height * 0.5f)});
    sprite.setAngle(segment.angle);

    const float width = detail::initialRopeSpriteWidth(segment.length);
    // Construction scales width on the Y axis. The original resize path uses size X.
    sprite.setWidth(scale.sizey(width));
    const auto texture = sprite.metrics();
    const float textureHeight = detail::initialRopeAtlasDimension(texture.textureHeight, texture.textureScaleY);
    const float textureWidth = detail::initialRopeAtlasDimension(texture.textureWidth, texture.textureScaleX);
    const float top = detail::divideLevelFrameValues(scale.v(static_cast<float>(atlasRow * 12u + 2u)), textureHeight);
    const float right = detail::divideLevelFrameValues(scale.u(width), textureWidth);
    const float bottom = detail::divideLevelFrameValues(scale.v(static_cast<float>(atlasRow * 12u + 10u)), textureHeight);
    sprite.setTextureCoordinates(0.0f, top, right, bottom);
#ifndef __EMSCRIPTEN__
    if (!placement) cursor = detail::advanceRopeDepth(cursor);
    sprite.setDepth(placement ? placement->depth : cursor);
#endif
    if (atlasRow == 9) sprite.setVisible(false);
} catch (...) {
    effects.releaseBodySprite();
    if (parent) effects.releaseParent(parent);
    segment.parent = nullptr;
    throw;
}

void releaseRope(RopeIgnition& rope, RopeLinks& links, std::vector<BugRopeState*>& membership,
        int* flameCounters, RopeReleaseEffects& effects) noexcept {
    for (auto index : {1u, 0u}) {
        auto*& flame = rope.flames[index];
        if (!flame) continue;
        flame->dispose(flameCounters);
        effects.freeFlame(flame);
        flame = nullptr;
    }

    std::vector<BugRopeState*>().swap(membership);
    std::vector<std::size_t>().swap(links[1]);
    std::vector<std::size_t>().swap(links[0]);
    for (auto slot : {RopeSpriteSlot::secondChar, RopeSpriteSlot::firstChar, RopeSpriteSlot::secondWeb,
            RopeSpriteSlot::firstWeb, RopeSpriteSlot::body}) {
        effects.releaseSprite(slot);
    }
    if (rope.parent) {
        effects.releaseParent(rope.parent);
        rope.parent = nullptr;
    }
}

}
