#include "rope_split.hpp"
#include "level_frame_numeric.hpp"
#include <algorithm>
#include <cmath>

namespace btr {
namespace {

constexpr RopeEnd ends[] = {RopeEnd::first, RopeEnd::second};
constexpr float halfTurn = 3.1415927f;
constexpr float fullTurn = 6.2831855f;

float bugFacingAngle(float ropeAngle, unsigned direction) noexcept {
    if (direction == 0) return ropeAngle;
    return ropeAngle < 0.0f ? detail::addLevelFrameValues(ropeAngle, halfTurn)
        : detail::subtractLevelTimer(ropeAngle, halfTurn);
}

}

void BugRopeState::setPos(Vec2 point, BugSprite& sprite, const LevelScale& scale) noexcept {
    position = point;
    const auto size = sprite.size();
    sprite.setPosition(detail::unburnedRopeEndpoint<true>({scale.posx(position.x), scale.posy(position.y)}, size, 0.5f));
}

void BugRopeState::placeOnRope(std::size_t next, const RopeSegment& rope, float fraction,
        BugSprite& sprite, const LevelScale& scale) noexcept {
    segment = next;
    progress = fraction;
    const auto delta = detail::subtractRopePoints(rope.second, rope.first);
    setPos(direction == 0 ? detail::unburnedRopeEndpoint<false>(rope.first, delta, fraction)
        : detail::unburnedRopeEndpoint<true>(rope.second, delta, fraction), sprite, scale);
}

void BugRopeState::setRope(std::size_t next, const RopeIgnition& rope, float fraction,
        BugSprite& sprite, const LevelScale& scale) noexcept {
    previousAngle = angle;
    placeOnRope(next, rope.rope, fraction, sprite, scale);
    angle = bugFacingAngle(rope.angle, direction);
    if (std::abs(detail::subtractLevelTimer(angle, previousAngle)) > halfTurn) {
        angle = previousAngle < angle ? detail::subtractLevelTimer(angle, fullTurn)
            : detail::addLevelFrameValues(fullTurn, angle);
    }
    turn = 1.0f;
}

void BugRopeState::attachToInitialRope(std::size_t next, const RopeIgnition& rope, float forwardFraction,
        BugSprite& sprite, const LevelScale& scale) noexcept {
    const float fraction = direction == 0 ? forwardFraction : detail::subtractLevelTimer(1.0f, forwardFraction);
    previousAngle = angle;
    placeOnRope(next, rope.rope, fraction, sprite, scale);
    previousAngle = angle = bugFacingAngle(rope.angle, direction);
    turn = 0.0f;
}

std::array<std::size_t, 2> splitRope(std::size_t source, float fraction, bool ignite, std::uint32_t color, bool titleHack,
        RopeGraph& graph, RopeBugMembership& membership, BugRopeState* const* bugs, std::size_t bugCount,
        RopeSplitEffects& effects) {
    const auto& original = effects.rope(source);
    const auto& geometry = original.rope;
    const auto cut = detail::ropeSplitPoint(geometry.first, geometry.second, fraction);
    const std::array<std::size_t, 2> children{
        effects.makeRope(geometry.first, cut, original.atlasRow, original.color, original.parent),
        effects.makeRope(cut, geometry.second, original.atlasRow, original.color, original.parent)
    };
    if (original.atlasRow == 9) {
        for (auto child : children) effects.showRope(child);
        for (unsigned index = 0; index < 2; ++index) {
            if (effects.webVisible(source, ends[index])) effects.createWebEnd(children[index], ends[index]);
        }
    }

    const auto slots = std::max(children[0], children[1]) + 1;
    if (slots > graph.size()) graph.resize(slots);
    if (slots > membership.size()) membership.resize(slots);
    for (unsigned index = 0; index < 2; ++index) {
        const auto child = children[index];
        graph[child][index] = graph[source][index];
        graph[child][1 - index] = {children[1 - index]};
        membership[child] = membership[source];
    }
    const Vec2 origins[]{geometry.first, geometry.second};
    for (unsigned index = 0; index < 2; ++index) {
        const RopeSegmentTip endpoint{0, 0, origins[index]};
        for (auto neighbor : graph[source][index]) {
            const auto link = endpoint.measureEnds(effects.rope(neighbor).rope);
            for (auto& reciprocal : graph[neighbor]) {
                reciprocal.erase(std::remove(reciprocal.begin(), reciprocal.end(), source), reciprocal.end());
            }
            graph[neighbor][static_cast<unsigned>(link)].push_back(children[index]);
        }
    }

    const float secondLength = detail::subtractLevelTimer(1.0f, fraction);
    if (bugCount) {
        const detail::SplitBugFractions split(fraction, secondLength);
        for (std::size_t index = 0; index < bugCount; ++index) {
            auto& bug = *bugs[index];
            if (bug.segment != source) continue;
            float progress = bug.progress;
            if (const auto end = detail::splitBugProgress(bug.direction, split, progress))
                effects.setBugRope(bug, children[static_cast<unsigned>(*end)], progress);
        }
    }

    if (ignite) {
        effects.light(children[0], RopeEnd::second, 0.0f, 0.0f, color);
        effects.light(children[1], RopeEnd::first, 0.0f, 0.0f, color);
    }
    const float length[]{fraction, secondLength};
    for (unsigned index = 0; index < 2; ++index) {
        // Igniting either child can change the original tips before the next transfer.
        const auto& tip = original.tips[index];
        const auto child = children[index];
        const float progress = index == 0 ? geometry.firstBurned : geometry.secondBurned;
        if (tip.state == RopeTipState::burning) {
            effects.light(child, ends[index], detail::divideLevelFrameValues(progress, length[index]), tip.decay,
                original.flameColor(ends[index]));
        } else if (tip.state == RopeTipState::extinguished) {
            auto& next = effects.rope(child);
            auto& fractionBurned = index == 0 ? next.rope.firstBurned : next.rope.secondBurned;
            fractionBurned = detail::divideLevelFrameValues(progress, length[index]);
            next.tips[index] = {tip.decay, -256.0f, RopeTipState::extinguished, next.tips[index].rate};
            effects.createCharEnd(child, ends[index]);
            effects.resizeRope(child);
        }
    }
    if (titleHack) {
        for (auto child : children) effects.makeRopeTransparent(child);
    }
    for (auto child : children) effects.appendRope(child);
    return children;
}

}
