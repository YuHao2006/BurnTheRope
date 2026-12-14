#include "rope_end_sprites.hpp"

#include <utility>

namespace btr {
namespace {

void positionEnd(RopeEndSprite& sprite, Vec2 point, Vec2 halfSize, const LevelScale& scale) {
    sprite.setPosition({scale.posx(point.x) - halfSize.x, scale.posy(point.y) - halfSize.y});
#ifndef __EMSCRIPTEN__
    sprite.setDepth(RopeEndSprites::depth);
#endif
}

}

void RopeEndSprites::createWebEnd(const RopeIgnition& segment, RopeEnd end, void* ropeParent,
        const LevelScale& scale, RopeEndSpriteFactory& factory) {
    auto& sprite = webs[static_cast<unsigned>(end)];
    sprite = factory.makeSprite("gfx/web_end");
    sprite->setParent(ropeParent);
    const auto size = sprite->size();
    const bool first = end == RopeEnd::first;
    positionEnd(*sprite, first ? segment.rope.first : segment.rope.second, {size.x * 0.5f, size.y * 0.5f}, scale);
    sprite->setAngle(first ? segment.angle : -segment.angle);
}

void RopeEndSprites::createCharEnd(const RopeIgnition& segment, RopeEnd end, void* ropeParent,
        const LevelScale& scale, RopeEndSpriteFactory& factory) {
    auto& sprite = chars[static_cast<unsigned>(end)];
    if (sprite) {
        sprite->setVisible(true);
    } else {
        auto created = factory.makeSprite("gfx/charred");
        created->setParent(ropeParent);
        created->setSize({scale.sizex(8.0f), scale.sizey(8.0f)});
        factory.loadAnimation(*created, "xml_bin/char_anim.bin");
        sprite = std::move(created);
    }

    const auto& rope = segment.rope;
    const Vec2 delta{rope.second.x - rope.first.x, rope.second.y - rope.first.y};
    const bool first = end == RopeEnd::first;
    const float progress = (first ? rope.firstBurned : rope.secondBurned) - 2.0f / segment.length;
    const Vec2 point = first ? Vec2{rope.first.x + delta.x * progress, rope.first.y + delta.y * progress}
        : Vec2{rope.second.x - delta.x * progress, rope.second.y - delta.y * progress};
    const float halfWidth = sprite->size().x * 0.5f;
    positionEnd(*sprite, point, {halfWidth, halfWidth}, scale);
    sprite->setAngle(first ? segment.angle + 3.1415927f : segment.angle);
    sprite->playAnimation(0);
    if (!factory.mainRopeVisible()) sprite->setColor(255, 255, 255, 0);
}

}
