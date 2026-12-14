#pragma once
#include <cstddef>
#include <cstdint>
#include <optional>

namespace btr {

struct Vec2 {
    float x;
    float y;
};

enum class RopeEnd { first, second };

struct BurnFrontUpdate {
    float rate;
    float emissionScale;
    bool advanced;
};

// These types describe only the fields needed by the recovered functions.
struct RopeSegment {
    Vec2 first;
    Vec2 second;
    float firstBurned;
    float secondBurned;

    float distanceFromPoint(Vec2 point) const noexcept;
};

struct RopeCandidate {
    RopeSegment rope;
    std::uint32_t rgb;
    bool visible;
};

inline bool updateClosestRopeDistance(const RopeSegment& rope, Vec2 point, float& limit) noexcept {
    const float distance = rope.distanceFromPoint(point);
    if (!(distance < limit)) return false;
    limit = distance;
    return true;
}

inline bool updateClosestRopeDistance(const RopeSegment& rope, std::uint32_t rgb, Vec2 point, float& limit) noexcept {
    return (rgb & 0xffffffu) == 0xffffffu && updateClosestRopeDistance(rope, point, limit);
}

const RopeCandidate* findClosestRope(const RopeCandidate* candidates, std::size_t count, Vec2 point) noexcept;

struct AdjacentRope {
    RopeSegment rope;
    float length;
    bool visible;
    bool firstLit;
    bool secondLit;
};

class RopeFireFront {
public:
#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH < 7
    RopeFireFront(const RopeSegment& source, RopeEnd end) noexcept;
#else
    RopeFireFront(const RopeSegment& source, RopeEnd end) noexcept : position_(end == RopeEnd::first ? Vec2{
        source.first.x + (source.second.x - source.first.x) * source.firstBurned,
        source.first.y + (source.second.y - source.first.y) * source.firstBurned} : Vec2{
        source.second.x - (source.second.x - source.first.x) * source.secondBurned,
        source.second.y - (source.second.y - source.first.y) * source.secondBurned}) {}
#endif

    std::optional<RopeEnd> reaches(const RopeSegment& rope, float length, bool firstLit, bool secondLit) const noexcept {
        const auto [firstDistance, secondDistance] = distances(rope);
        // The original takes the second-end branch on an unordered comparison.
        const bool towardSecond = !(firstDistance < secondDistance);
        if (towardSecond) {
            if (!secondLit && secondDistance < 64.0f && (!firstLit || remainingLength(length, rope.firstBurned) >= 4.0f))
                return RopeEnd::second;
        } else if (!firstLit && firstDistance < 64.0f && (!secondLit || remainingLength(length, rope.secondBurned) >= 4.0f)) {
            return RopeEnd::first;
        }
        return std::nullopt;
    }

private:
    struct Distances { float first, second; };
#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH < 7
    Distances distances(const RopeSegment& rope) const noexcept;
    static float remainingLength(float length, float burned) noexcept;
#else
    Distances distances(const RopeSegment& rope) const noexcept {
        const Vec2 delta{rope.second.x - rope.first.x, rope.second.y - rope.first.y};
        const float firstX = position_.x - (rope.first.x + delta.x * rope.firstBurned);
        const float firstY = (position_.y - rope.first.y) - delta.y * rope.firstBurned;
        const float secondX = position_.x - (rope.second.x - delta.x * rope.secondBurned);
        const float secondY = position_.y - (rope.second.y - delta.y * rope.secondBurned);
        return {firstX * firstX + firstY * firstY, secondX * secondX + secondY * secondY};
    }
    static float remainingLength(float length, float burned) noexcept { return length - burned * length; }
#endif
    Vec2 position_;
};

using LightRope = void (*)(void* context, std::size_t rope, RopeEnd end,
    float progress, float decay, std::uint32_t rgb);

std::size_t lightAdjacent(const RopeSegment& source, RopeEnd end, const AdjacentRope* neighbors,
    std::size_t count, const float& oppositeDecay, std::uint32_t rgb, void* context, LightRope light);

struct RopeListLink {
    RopeListLink* next = this;
    RopeListLink* previous = this;

    // Splice the nonempty range [first, last) before this link.
    void insertBefore(RopeListLink& first, RopeListLink& last) noexcept;
    void linkBefore(RopeListLink& position) noexcept;
    void unlink() noexcept;
    void swapContents(RopeListLink& other) noexcept;
    void reverse() noexcept;
};

struct RopePointerNode : RopeListLink {
    std::uintptr_t rope = 0;
};

struct RopeDistanceNode : RopePointerNode {
    float distance = 0.0f;
};

struct RopeOffsetNode : RopeListLink {
    float offset = 0.0f;
};

void removeRopePointer(RopeListLink& list, const std::uintptr_t& rope, void* context,
    void (*release)(void*, RopePointerNode*) noexcept) noexcept;
void appendRopePointer(RopeListLink& list, const std::uintptr_t& value, void* context,
    RopePointerNode* (*allocate)(void*));
RopeListLink& assignRopePointers(RopeListLink& list, const RopeListLink& source, void* context,
    RopePointerNode* (*allocate)(void*), void (*release)(void*, RopePointerNode*) noexcept);
void mergeRopeDistances(RopeListLink& list, RopeListLink& other) noexcept;
void sortRopeDistances(RopeListLink& list) noexcept;
void sortRopeOffsets(RopeListLink& list) noexcept;

struct RopeSegmentTip {
    float decay;
    float previousAngle;
    Vec2 position;

    static float clampAngle(float angle) noexcept;
    static float getAngleDifference(float angle, float reference) noexcept;
    static float getMapAngleDifference(float angle, float mapAngle) noexcept;
    static float scaleAngle(float angle) noexcept;
    static float calculateBurnRate(float frameTime, float slope) noexcept;

    float calculateDecayGrowRate(float frameTime, float slope) const noexcept;
    float blendAngle(float angle, float frameTime) noexcept;
    RopeEnd measureEnds(const RopeSegment& segment) const noexcept;
    BurnFrontUpdate advance(float& burnedFraction, RopeEnd end, float ropeAngle,
        float mapAngle, float frameTime, float speed, float length, bool decayEnabled) noexcept;
};

}
