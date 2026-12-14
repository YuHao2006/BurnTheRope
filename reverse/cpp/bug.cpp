#include "bug.hpp"
#include "level_frame_numeric.hpp"
#include <cmath>
#include <stdexcept>
#include <utility>

namespace btr {
namespace {

float nextWiggleDelay(std::uint32_t random) noexcept {
    return (static_cast<float>(random) * 0x1p-32f + 1.0f) * 10.0f;
}

#define WIGGLE_SOUNDS(prefix) {"audio/sfx/" prefix "1.wav", "audio/sfx/" prefix "2.wav", "audio/sfx/" prefix "3.wav"}
constexpr const char* wiggleSounds[][3]{
    WIGGLE_SOUNDS(""), WIGGLE_SOUNDS("ant_wiggle"), WIGGLE_SOUNDS("beetle_wiggle"),
    WIGGLE_SOUNDS("spider_wiggle"), WIGGLE_SOUNDS("explodabug_wiggle"),
    WIGGLE_SOUNDS("lightningbug_wiggle"), WIGGLE_SOUNDS("waterbug_wiggle")
};
#undef WIGGLE_SOUNDS

Vec2 ropePoint(const RopeSegment& rope, unsigned end, float progress) noexcept {
    const auto delta = detail::subtractRopePoints(rope.second, rope.first);
    return end == 0 ? detail::unburnedRopeEndpoint<false>(rope.first, delta, progress)
        : detail::unburnedRopeEndpoint<true>(rope.second, delta, progress);
}

float distanceSquared(Vec2 from, Vec2 to) noexcept {
    const float x = from.x - to.x;
    const float y = from.y - to.y;
    return y * y + x * x;
}

bool burning(const RopeIgnition& rope, unsigned end) noexcept {
    return rope.tips[end].state == RopeTipState::burning;
}

}

Bug::Bug(const char* assetName, Vec2 location, FastRandom& random) : name(assetName) {
    position = location;
    turn = 1.0f;
    wiggleDelay = nextWiggleDelay(random.next());
    direction = random.next() & 1;
}

void Bug::destroy(BugTickSprite& sprite) {
    sprite.setVisible(false);
    destroyed = true;
}

void Bug::dispose(BugTickSprite* sprite, BugDisposalEffects& effects) noexcept {
    if (sprite) effects.releaseAppearance(*sprite);
    std::string{}.swap(name);
}

void BugActor::dispose(BugDisposalEffects& effects) noexcept {
    if (spark) {
        effects.releaseSpark(spark);
        spark = nullptr;
    }
    bug.dispose(&sprite, effects);
}

void LightningSparkState::dispose(BugDisposalEffects& effects) noexcept {
    effects.releaseAppearance(sprite);
}

void tickBug(Bug& bug, BugTickSprite& sprite, float elapsed, const BugTickParameters& parameters, BugTickEffects& effects) {
    if (bug.destroyed) return;
    if (!effects.ropeVisible(bug.segment)) {
        effects.kill(bug, nullptr);
        return;
    }
    const unsigned trailing = bug.direction != 0;
    const unsigned leading = 1 - trailing;
    if (!bug.wiggling) {
        bug.wiggleDelay = detail::subtractLevelTimer(bug.wiggleDelay, elapsed);
        if (bug.wiggleDelay <= 0) {
            sprite.playAnimation(1);
            bug.wiggling = true;
            const auto type = bug.type < 7 ? bug.type : 0;
            effects.playSound(wiggleSounds[type][parameters.random.next() % 3]);
        }
    } else if (!sprite.animationPlaying()) {
        sprite.playAnimation(0);
        bug.wiggling = false;
        bug.wiggleDelay = detail::restartBugWiggleDelay(parameters.random.next());
    }

    const auto current = bug.segment;
    sprite.setAngle(detail::advanceBugTurn(bug.previousAngle, bug.angle, bug.turn, elapsed));

    // Wiggle animation and audio callbacks can change which rope the bug is attached to.
    const auto& rope = effects.rope(current);
    const float burned[]{rope.rope.firstBurned, rope.rope.secondBurned};
    bug.progress = detail::advanceBugProgress(bug.progress, elapsed, rope.length);
    if (!(bug.progress >= detail::subtractLevelTimer(1.0f, burned[leading]))) {
        if (burning(rope, trailing) && detail::bugTouchesFlame(bug.progress, burned[trailing])) {
            effects.kill(bug, rope.flames[trailing]);
        } else if (burning(rope, leading) &&
                detail::bugTouchesFlame(detail::subtractLevelTimer(1.0f, bug.progress), burned[leading])) {
            effects.kill(bug, rope.flames[leading]);
        } else {
            bug.setPos(ropePoint(rope.rope, trailing, bug.progress), sprite, parameters.scale);
        }
        return;
    }
    if (burning(rope, leading)) {
        effects.kill(bug, rope.flames[leading]);
        return;
    }
    const auto neighbor = adjacentAllowed(parameters.graph[current], static_cast<RopeEnd>(leading),
        parameters.membership, &bug, parameters.random);
    const bool visibleNeighbor = neighbor != noNeighbor && effects.ropeVisible(neighbor);
    const auto source = bug.segment;
    const auto& sourceRope = source == current ? rope : effects.rope(source);
    const float sourceBurned = leading == 0 ? sourceRope.rope.firstBurned : sourceRope.rope.secondBurned;
    const auto returnToSource = [&] {
        if (burning(sourceRope, leading)) effects.kill(bug, sourceRope.flames[leading]);
        else bug.setRope(source, sourceRope, sourceBurned, sprite, parameters.scale);
    };
    if (!visibleNeighbor) {
        bug.direction = bug.direction == 0;
        returnToSource();
        return;
    }

    const auto& next = effects.rope(neighbor);
    const Vec2 exit = ropePoint(sourceRope.rope, leading, sourceBurned);
    const float nextBurned[]{next.rope.firstBurned, next.rope.secondBurned};
    const float distances[]{distanceSquared(exit, ropePoint(next.rope, 0, nextBurned[0])),
        distanceSquared(exit, ropePoint(next.rope, 1, nextBurned[1]))};
    const unsigned arrival = !(distances[0] < distances[1]);
    if (!(distances[arrival] < 64.0f)) {
        bug.direction = bug.direction != 1;
        returnToSource();
    } else {
        if (bug.direction == 1 - arrival) bug.direction = arrival;
        if (burning(next, arrival)) effects.kill(bug, next.flames[arrival]);
        else bug.setRope(neighbor, next, nextBurned[arrival], sprite, parameters.scale);
    }
}

void tickAnimatedBug(Bug& bug, BugTickSprite& sprite, float elapsed, const BugTickParameters& parameters, BugTickEffects& effects) {
    sprite.advanceAnimation(elapsed);
    tickBug(bug, sprite, elapsed, parameters, effects);
}

BugActor createBug(BugKind kind, const char* name, Vec2 point, void* parent, const LevelScale& scale,
        FastRandom& random, BugSpriteFactory& factory, const ColoredBugAssets* colored) {
    constexpr const char* animations[]{"xml_bin/ant_anim.bin", "xml_bin/beetle_anim.bin", "xml_bin/spider_anim.bin",
        "xml_bin/explodabug_anim.bin", "xml_bin/lightningbug_anim.bin", "xml_bin/waterbug_anim.bin"};
    const auto slot = static_cast<unsigned>(kind) - 1;
    if (slot >= 6 || (slot < 2 && !colored)) throw std::invalid_argument("Missing species or colored bug assets");
    const bool needsColor = slot < 2;
    Bug bug(name, point, random);
    bug.type = slot + 1;
    bug.parent = parent;
    if (needsColor) {
        bug.colorName = colored->colorName;
        bug.color = colored->color & 0x00ffffff;
    }
    auto& sprite = factory.createSprite(needsColor ? colored->texture : levelUncoloredBugTextures[slot - 2]);
    sprite.setParent(parent);
    const float width = needsColor ? 48.0f : 64.0f;
    sprite.setSize({scale.sizex(width), scale.sizey(width)});
    bug.setPos(point, sprite, scale);
    sprite.loadAnimation(animations[slot]);
    sprite.playAnimation(0);
#ifndef __EMSCRIPTEN__
    sprite.setDepth(1005.0f);
#endif
    return {std::move(bug), sprite};
}

LightningSparkState createLightningSpark(Vec2 from, Vec2 to, float duration, void* parent,
        const LevelScale& scale, BugSpriteFactory& factory) {
    auto& sprite = factory.createSprite(levelLightningSparkTexture);
    sprite.setParent(parent);
    sprite.setSize({scale.sizex(64.0f), scale.sizey(64.0f)});
    const auto size = sprite.size();
    const Vec2 origin{from.x - scale.un_sizex(size.x) * 0.5f, from.y - scale.un_sizey(size.y) * 0.5f};
    const Vec2 velocity{(to.x - from.x) / duration, (to.y - from.y) / duration};
    sprite.setPosition({scale.posx(origin.x), scale.posy(origin.y)});
    sprite.loadAnimation("xml_bin/lightningbug_strip.bin");
    sprite.playAnimation(0);
#ifndef __EMSCRIPTEN__
    sprite.setDepth(1005.0f);
#endif
    sprite.setAngle(std::atan2(velocity.y, velocity.x));
    return {origin, velocity, 0.0f, duration, sprite};
}

void LightningSparkState::tick(float frameTime, const LevelScale& scale) {
    if (!(elapsed < duration)) return;
    const float time = elapsed + frameTime;
    elapsed = time;
    const auto start = origin;
    const auto speed = velocity;
    sprite.advanceAnimation(frameTime);
    sprite.setPosition({scale.posx(speed.x * time + start.x),
        scale.posy(speed.y * time + start.y)});
}

void tickLightningBug(Bug& bug, BugTickSprite& sprite, LightningSparkState*& spark, float elapsed,
        const BugTickParameters& parameters, LightningBugEffects& effects) {
    tickAnimatedBug(bug, sprite, elapsed, parameters, effects);
    if (spark) {
        spark->tick(elapsed, parameters.scale);
        if (spark->duration <= spark->elapsed) {
            effects.releaseSpark(spark);
            spark = nullptr;
        }
    }
}

}
