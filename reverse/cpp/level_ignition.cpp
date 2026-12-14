#include "level_ignition.hpp"
#include "level_frame_numeric.hpp"
#include <cmath>

namespace btr {
namespace {

float squaredDistance(Vec2 from, Vec2 to) noexcept {
    const float dx = detail::subtractLevelTimer(from.x, to.x);
    const float dy = detail::subtractLevelTimer(from.y, to.y);
    if constexpr (detail::oldArmLevelFrame) {
        return detail::addLevelFrameValues(detail::multiplyLevelFrameValues(dy, dy),
            detail::multiplyLevelFrameValues(dx, dx));
    } else return dy * dy + dx * dx;
}

}

bool lightLevelRope(Vec2 point, FastRandom& random, LevelIgnitionEffects& effects) {
    auto* segment = effects.closestRope(point);
    if (!segment) return false;

    constexpr std::uint32_t white = 0x00ffffff;
    constexpr float endRadiusSquared = 256.0f;
    const auto& rope = segment->rope;
    const Vec2 delta = detail::subtractRopePoints(rope.second, rope.first);
    const Vec2 first = detail::unburnedRopeEndpoint<false>(rope.first, delta, rope.firstBurned);
    const Vec2 second = detail::unburnedRopeEndpoint<true>(rope.second, delta, rope.secondBurned);
    const float distanceFirst = squaredDistance(first, point);
    const float distanceSecond = squaredDistance(second, point);
    if (distanceFirst > endRadiusSquared && distanceSecond > endRadiusSquared) {
        const float lengthSquared = squaredDistance(first, second);
        if (lengthSquared > distanceFirst && lengthSquared > distanceSecond) {
            const float fromFirst = std::sqrt(squaredDistance(point, rope.first));
            const float fromSecond = std::sqrt(squaredDistance(point, rope.second));
            effects.splitRope(*segment, fromFirst / (fromSecond + fromFirst), true, white);
            effects.removeSplitSource(*segment);
            return true;
        }
    }

    // The original jbe also picks the second endpoint for an unordered comparison.
    const RopeEnd end = distanceSecond > distanceFirst ? RopeEnd::first : RopeEnd::second;
    const auto index = static_cast<unsigned>(end);
    const bool relit = segment->tips[index].state != RopeTipState::burning;
    if (relit) {
        const float progress = end == RopeEnd::first ? rope.firstBurned : rope.secondBurned;
        effects.light(*segment, end, progress, 0.0f, white, false);
    }
    const int adjacent = effects.lightAdjacent(*segment, end, segment->flames[index]);
    if (adjacent > 1) effects.catchFire(random.next() % 3);
    return relit || adjacent > 0;
}

}
