#pragma once

#include "level_frame_numeric.hpp"
#include "rope_math.hpp"
#include <algorithm>
#include <cmath>

namespace btr::detail {

struct ExtendedRope {
    Vec2 first, second;
};

template<class Rope>
struct InitialRopeCut {
    Rope rope;
    float position;
};

inline float squaredDistance(Vec2 a, Vec2 b) noexcept {
    const float dx = a.x - b.x, dy = a.y - b.y;
    return dx * dx + dy * dy;
}

inline float ropeLengthFromDelta(Vec2 delta) noexcept {
    if constexpr (oldArmLevelFrame) {
        const float square = addLevelFrameValues(multiplyLevelFrameValues(delta.y, delta.y),
            multiplyLevelFrameValues(delta.x, delta.x));
        return narrowLevelFrameValue(std::sqrt(static_cast<double>(square)));
    }
    return std::sqrt(delta.y * delta.y + delta.x * delta.x);
}

inline float advanceRopeDepth(float depth) noexcept {
    return addLevelFrameValues(depth, 0.001f);
}

inline float initialRopeSpriteWidth(float length) noexcept {
    return addLevelFrameValues(length, 4.0f);
}

inline float initialRopeAtlasDimension(int textureSize, float textureScale) noexcept {
    const float scaled = multiplyLevelFrameValues(static_cast<float>(textureSize), textureScale);
    return static_cast<float>(static_cast<int>(scaled));
}

inline Vec2 initialRopeSpriteCenter(Vec2 first, Vec2 second, float length) noexcept {
    if constexpr (armLevelFrame) {
        const float left = addLevelFrameValues(addLevelFrameValues(first.x, second.x), -4.0f);
        return {multiplyLevelFrameValues(subtractLevelTimer(left, length), 0.5f),
            multiplyLevelFrameValues(addLevelFrameValues(second.y, first.y), 0.5f)};
    }
    return {((second.x + first.x) + (-4.0f - length)) * 0.5f, (first.y + second.y) * 0.5f};
}

inline constexpr float initialBugRopeDistanceLimit = 1000.0f;

inline float initialBugRopePosition(Vec2 first, Vec2 second, Vec2 bug) noexcept {
    if constexpr (oldArmLevelFrame) {
        const float fromFirst = ropeLengthFromDelta(subtractRopePoints(first, bug));
        const float fromSecond = ropeLengthFromDelta(subtractRopePoints(second, bug));
        return divideLevelFrameValues(fromFirst, addLevelFrameValues(fromSecond, fromFirst));
    } else {
        const float distance = std::sqrt(squaredDistance(first, bug));
        return distance / (std::sqrt(squaredDistance(second, bug)) + distance);
    }
}

inline ExtendedRope extendInitialRope(Vec2 first, Vec2 second, float length) noexcept {
    float x, y;
    if constexpr (oldArmLevelFrame) {
        // ARMv5 shares a reciprocal and applies the four-pixel factor at a different step on each axis.
        const float inverseLength = divideLevelFrameValues(1.0f, length);
        const auto delta = subtractRopePoints(second, first);
        x = multiplyLevelFrameValues(multiplyLevelFrameValues(delta.x, 4.0f), inverseLength);
        y = multiplyLevelFrameValues(multiplyLevelFrameValues(inverseLength, 4.0f), delta.y);
    } else {
        x = ((second.x - first.x) / length) * 4.0f;
        y = ((second.y - first.y) / length) * 4.0f;
    }
    if constexpr (armLevelFrame) {
        return {{subtractLevelTimer(first.x, x), subtractLevelTimer(first.y, y)},
            {addLevelFrameValues(x, second.x), addLevelFrameValues(y, second.y)}};
    } else {
        return {{first.x - x, first.y - y}, {second.x + x, second.y + y}};
    }
}

inline Vec2 initialRopeIntersectionPoint(ExtendedRope rope, float nearSide, float farSide) noexcept {
    const float t = nearSide / (nearSide - farSide);
    return {rope.first.x + (rope.second.x - rope.first.x) * t,
        rope.first.y + t * (rope.second.y - rope.first.y)};
}

inline bool finishInitialRopeIntersection(ExtendedRope a, ExtendedRope b, float nearSide, float farSide,
        Vec2& result) noexcept {
    const float otherNear = (b.first.y - a.first.y) * (a.first.x - b.second.x) +
        (b.second.y - a.first.y) * (b.first.x - a.first.x);
    const float otherFar = (nearSide + otherNear) - farSide;
    if (!(otherFar * otherNear < 0.0f)) return false;
    result = initialRopeIntersectionPoint(a, otherNear, otherFar);
    return true;
}

inline bool intersectInitialRopes(ExtendedRope a, ExtendedRope b, Vec2& result) noexcept {
    const float farSide = (a.first.y - b.second.y) * (b.second.x - a.second.x) +
        (a.second.y - b.second.y) * (a.first.x - b.second.x);
    const float nearSide = (a.first.y - b.first.y) * (b.first.x - a.second.x) +
        (a.second.y - b.first.y) * (a.first.x - b.first.x);
    return nearSide * farSide < 0.0f && finishInitialRopeIntersection(a, b, nearSide, farSide, result);
}

inline float initialRopeCutPosition(Vec2 start, Vec2 end, float length, Vec2 point) noexcept {
    const float first = squaredDistance(start, point);
    const float last = squaredDistance(end, point);
    if (!(first > 8.0f && last > 8.0f && length * length > 8.0f)) return -1.0f;
    const float distance = std::sqrt(first);
    const float t = distance / (std::sqrt(last) + distance);
    return std::min(t, 1.0f - t) * length > 1.0f ? t : -1.0f;
}

template<class Rope, class Append>
void appendInitialRopePieces(Vec2 start, Vec2 end, float length,
        const InitialRopeCut<Rope>* first, const InitialRopeCut<Rope>* last, Append append) {
    const float minimumSpacing = 1.0f / length;
    const Vec2 span{end.x - start.x, end.y - start.y};
    Vec2 previous = start;
    float lastPosition = 0.0f;
    for (auto cut = first; cut != last; ++cut) {
        const float t = cut->position;
        if (!(minimumSpacing < t - lastPosition)) continue;
        const Vec2 point{span.x * t + start.x, span.y * t + start.y};
        append(previous, point, false);
        previous = point;
        lastPosition = t;
    }
    append(previous, end, true);
}

}
