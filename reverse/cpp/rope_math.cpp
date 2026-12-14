#include "rope_math.hpp"
#include "level_frame_numeric.hpp"
#include <array>
#include <cmath>
#include <limits>
#include <utility>

#if defined(__SSE2__) || defined(_M_X64) || (defined(_M_IX86_FP) && _M_IX86_FP >= 2)
#include <emmintrin.h>
#define BTR_PACKED_XY 1
#endif

namespace btr {
namespace {
// sys::Math::PI in lib/x86/libbtr.so, read as double by the original methods.
constexpr double pi = 3.14159265358979323846;
constexpr float halfPi = static_cast<float>(pi * 0.5);
constexpr float tau = static_cast<float>(pi * 2);

Vec2 operator-(Vec2 a, Vec2 b) noexcept {
    return {a.x - b.x, a.y - b.y};
}

float dot(Vec2 a, Vec2 b) noexcept {
    return a.x * b.x + a.y * b.y;
}

#if !defined(BTR_PACKED_XY)
float projectionDot(Vec2 left, Vec2 right) noexcept {
    const float x = detail::multiplyLevelFrameValues(left.x, right.x);
    if constexpr (detail::oldArmLevelFrame) {
        const float y = detail::multiplyLevelFrameValues(left.y, right.y);
        return detail::addLevelFrameValues(y, x);
    }
#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH >= 7 && defined(__ARM_FP)
    float result = x;
    asm("vmla.f32 %0, %1, %2" : "+t"(result) : "t"(left.y), "t"(right.y));
    return result;
#else
    return x + left.y * right.y;
#endif
}
#endif

#if defined(BTR_PACKED_XY)
__m128 packed(const Vec2& value) noexcept {
    static_assert(sizeof(Vec2) == 2 * sizeof(float));
    return _mm_castsi128_ps(_mm_loadl_epi64(reinterpret_cast<const __m128i*>(&value)));
}

float dotPacked(__m128 left, __m128 right) noexcept {
    const __m128 products = _mm_mul_ps(left, right);
    return _mm_cvtss_f32(_mm_add_ss(products, _mm_shuffle_ps(products, products, 1)));
}
#endif
}

// ELF VAs 0x1de010, 0x1de0a0 and 0x1de0e0.
float RopeSegmentTip::clampAngle(float angle) noexcept {
    while (angle > static_cast<float>(pi)) angle = detail::subtractLevelTimer(angle, tau);
    while (angle <= -static_cast<float>(pi)) angle = detail::addLevelFrameValues(angle, tau);
    return angle;
}

float RopeSegmentTip::getAngleDifference(float angle, float reference) noexcept {
    return clampAngle(detail::subtractLevelTimer(angle, reference));
}

float RopeSegmentTip::getMapAngleDifference(float angle, float mapAngle) noexcept {
    return getAngleDifference(detail::subtractLevelTimer(angle, halfPi), mapAngle);
}

// ELF VA 0x1de270. The original divides in double and rounds back to float.
float RopeSegmentTip::scaleAngle(float angle) noexcept {
    return detail::narrowLevelFrameValue(1.0 - static_cast<double>(std::fabs(angle)) / halfPi);
}

// ELF VA 0x1de140. MAXSS selects the constant when the slope is unordered.
float RopeSegmentTip::calculateBurnRate(float, float slope) noexcept {
    return slope > 0.1f ? slope : 0.1f;
}

// ELF VA 0x1de170.
float RopeSegmentTip::calculateDecayGrowRate(float frameTime, float slope) const noexcept {
    if constexpr (detail::oldArmLevelFrame) {
        if (slope > 0) return detail::multiplyLevelFrameValues(detail::multiplyLevelFrameValues(slope, frameTime), -slope);
        return detail::multiplyLevelFrameValues(detail::multiplyLevelFrameValues(frameTime, 0.5f),
            detail::subtractLevelTimer(1.0f, detail::multiplyLevelFrameValues(decay, 0.2f)));
    }
    if (slope > 0) return (frameTime * slope) * -slope;
    return (frameTime * 0.5f) * (1.0f - decay * 0.2f);
}

// ELF VA 0x1de1f0. -256 is the original sentinel for an uninitialized angle.
float RopeSegmentTip::blendAngle(float angle, float) noexcept {
    if (previousAngle == -256.0f) previousAngle = angle;
    const float difference = getAngleDifference(angle, previousAngle);
#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH >= 7 && defined(__ARM_FP)
    asm("vmla.f32 %0, %1, %2" : "+t"(previousAngle) : "t"(difference), "t"(0.5f));
#else
    if constexpr (detail::oldArmLevelFrame) {
        previousAngle = detail::addLevelFrameValues(detail::multiplyLevelFrameValues(difference, 0.5f), previousAngle);
    } else previousAngle += 0.5f * difference;
#endif
    previousAngle = clampAngle(previousAngle);
    return previousAngle;
}

// ELF VA 0x1de2d0. Ties select the second end.
RopeEnd RopeSegmentTip::measureEnds(const RopeSegment& segment) const noexcept {
    const Vec2 a = segment.first - position;
    const Vec2 b = segment.second - position;
    return dot(a, a) >= dot(b, b) ? RopeEnd::second : RopeEnd::first;
}

// The active-tip arithmetic in RopeSegment::tick, ELF VAs 0x1e0b6d–0x1e0ce5
// and the second-end branch at 0x1e0ec6. Rendering and completion are handled by the caller.
BurnFrontUpdate RopeSegmentTip::advance(float& burnedFraction, RopeEnd end, float ropeAngle,
        float mapAngle, float frameTime, float speed, float length, bool decayEnabled) noexcept {
    float angle = blendAngle(getMapAngleDifference(ropeAngle, mapAngle), frameTime);
    if (end == RopeEnd::second) {
        angle = angle > 0 ? detail::subtractLevelTimer(angle, static_cast<float>(pi))
            : detail::addLevelFrameValues(angle, static_cast<float>(pi));
    }
    const float slope = scaleAngle(angle);
    if (decayEnabled) decay = detail::addLevelFrameValues(decay, calculateDecayGrowRate(frameTime, slope));
    const float rate = calculateBurnRate(frameTime, slope);
    if (!(decay < 1.0f)) return {rate, 0, false};
    if (decay < 0) decay = 0;
    const float advance = detail::divideLevelFrameValues(
        detail::multiplyLevelFrameValues(detail::multiplyLevelFrameValues(frameTime, speed), rate), length);
    burnedFraction = detail::addLevelFrameValues(burnedFraction, advance);
    const float emission = detail::subtractLevelTimer(1.0f, decay);
    return {rate, emission > 0.1f ? emission : 0.1f, true};
}

// ELF VA 0x1de630. The original returns squared distance to the unburned interval.
float RopeSegment::distanceFromPoint(Vec2 point) const noexcept {
#if defined(BTR_PACKED_XY)
    const __m128 a = packed(first), b = packed(second);
    const __m128 delta = _mm_sub_ps(b, a);
    const __m128 front = _mm_add_ps(a, _mm_mul_ps(delta, _mm_set1_ps(firstBurned)));
    const __m128 back = _mm_sub_ps(b, _mm_mul_ps(delta, _mm_set1_ps(secondBurned)));
    const __m128 touch = packed(point);
    const __m128 remaining = _mm_sub_ps(back, front);
    const __m128 offset = _mm_sub_ps(touch, front);
    const float project = dotPacked(remaining, offset);
    if (project <= 0) return dotPacked(offset, offset);
    const float lengthSquared = dotPacked(remaining, remaining);
    if (project >= lengthSquared) {
        const __m128 endOffset = _mm_sub_ps(touch, back);
        return dotPacked(endOffset, endOffset);
    }
    return dotPacked(offset, offset) - project * project / lengthSquared;
#else
    const Vec2 delta = detail::subtractRopePoints(second, first);
    const Vec2 front = detail::unburnedRopeEndpoint<false>(first, delta, firstBurned);
    const Vec2 back = detail::unburnedRopeEndpoint<true>(second, delta, secondBurned);
    const Vec2 remaining = detail::subtractRopePoints(back, front);
    const Vec2 offset = detail::subtractRopePoints(point, front);
    const float project = projectionDot(offset, remaining);
    if (project <= 0) return projectionDot(offset, offset);
    const float lengthSquared = projectionDot(remaining, remaining);
    if (project >= lengthSquared) {
        const Vec2 endOffset = detail::subtractRopePoints(point, back);
        return projectionDot(endOffset, endOffset);
    }
    return detail::subtractLevelTimer(projectionDot(offset, offset),
        detail::divideLevelFrameValues(detail::multiplyLevelFrameValues(project, project), lengthSquared));
#endif
}

// ELF VA 0x1c3d10. A touch may ignite a visible white rope strictly within 32 map units.
const RopeCandidate* findClosestRope(const RopeCandidate* candidates, std::size_t count, Vec2 point) noexcept {
    const RopeCandidate* closest = nullptr;
    float limit = 1024.0f;
    for (std::size_t index = 0; index < count; ++index) {
        const auto& candidate = candidates[index];
        if (candidate.visible && updateClosestRopeDistance(candidate.rope, candidate.rgb, point, limit)) {
            closest = &candidate;
        }
    }
    return closest;
}

#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH < 7
RopeFireFront::RopeFireFront(const RopeSegment& source, RopeEnd end) noexcept {
    const Vec2 delta = detail::subtractRopePoints(source.second, source.first);
    position_ = end == RopeEnd::first ? detail::unburnedRopeEndpoint<false>(source.first, delta, source.firstBurned)
        : detail::unburnedRopeEndpoint<true>(source.second, delta, source.secondBurned);
}

RopeFireFront::Distances RopeFireFront::distances(const RopeSegment& rope) const noexcept {
    const Vec2 delta = detail::subtractRopePoints(rope.second, rope.first);
    const float firstX = detail::subtractLevelTimer(position_.x,
        detail::addLevelFrameValues(rope.first.x, detail::multiplyLevelFrameValues(delta.x, rope.firstBurned)));
    const float firstY = detail::subtractLevelTimer(detail::subtractLevelTimer(position_.y, rope.first.y),
        detail::multiplyLevelFrameValues(delta.y, rope.firstBurned));
    const Vec2 firstOffset{firstX, firstY};
    const Vec2 back = detail::unburnedRopeEndpoint<true>(rope.second, delta, rope.secondBurned);
    const Vec2 secondOffset = detail::subtractRopePoints(position_, back);
    return {projectionDot(firstOffset, firstOffset), projectionDot(secondOffset, secondOffset)};
}

float RopeFireFront::remainingLength(float length, float burned) noexcept {
    return detail::subtractLevelTimer(length, detail::multiplyLevelFrameValues(burned, length));
}
#endif

// ELF VA 0x1e0410. Preserve traversal order and count every ignition attempt.
std::size_t lightAdjacent(const RopeSegment& source, RopeEnd end, const AdjacentRope* neighbors,
        std::size_t count, const float& oppositeDecay, std::uint32_t rgb, void* context, LightRope light) {
    const RopeFireFront front(source, end);
    rgb &= 0x00ffffff;
    std::size_t attempts = 0;
    for (std::size_t index = 0; index < count; ++index) {
        const auto& neighbor = neighbors[index];
        if (!neighbor.visible) continue;
        if (const auto side = front.reaches(neighbor.rope, neighbor.length, neighbor.firstLit, neighbor.secondLit)) {
            const auto& rope = neighbor.rope;
            light(context, index, *side, *side == RopeEnd::first ? rope.firstBurned : rope.secondBurned, oppositeDecay, rgb);
            ++attempts;
        }
    }
    return attempts;
}

void RopeListLink::insertBefore(RopeListLink& first, RopeListLink& last) noexcept {
    if (this == &last) return;
    auto* tail = last.previous;
    first.previous->next = &last;
    last.previous = first.previous;
    first.previous = previous;
    previous->next = &first;
    tail->next = this;
    previous = tail;
}

void RopeListLink::linkBefore(RopeListLink& position) noexcept {
    next = &position;
    previous = position.previous;
    previous->next = this;
    position.previous = this;
}

void RopeListLink::unlink() noexcept {
    previous->next = next;
    next->previous = previous;
}

void RopeListLink::reverse() noexcept {
    auto* node = this;
    do {
        auto* successor = node->next;
        node->next = node->previous;
        node->previous = successor;
        node = successor;
    } while (node != this);
}

void RopeListLink::swapContents(RopeListLink& other) noexcept {
    const auto take = [](RopeListLink& target, RopeListLink& source) noexcept {
        target.next = source.next;
        target.previous = source.previous;
        target.next->previous = &target;
        target.previous->next = &target;
        source.next = source.previous = &source;
    };
    if (next == this) {
        if (other.next != &other) take(*this, other);
    } else if (other.next == &other) {
        take(other, *this);
    } else {
        std::swap(next, other.next);
        std::swap(previous, other.previous);
        next->previous = previous->next = this;
        other.next->previous = other.previous->next = &other;
    }
}

void appendRopePointer(RopeListLink& list, const std::uintptr_t& value, void* context,
        RopePointerNode* (*allocate)(void*)) {
    auto* node = allocate(context);
    node->rope = value;
    node->linkBefore(list);
}

RopeListLink& assignRopePointers(RopeListLink& list, const RopeListLink& source, void* context,
        RopePointerNode* (*allocate)(void*), void (*release)(void*, RopePointerNode*) noexcept) {
    if (&list == &source) return list;
    auto* target = list.next;
    const auto* input = source.next;
    while (target != &list && input != &source) {
        static_cast<RopePointerNode*>(target)->rope = static_cast<const RopePointerNode*>(input)->rope;
        target = target->next;
        input = input->next;
    }
    if (input == &source) {
        while (target != &list) {
            auto* node = static_cast<RopePointerNode*>(target);
            target = target->next;
            node->unlink();
            release(context, node);
        }
        return list;
    }

    RopeListLink appended;
    try {
        do {
            appendRopePointer(appended, static_cast<const RopePointerNode*>(input)->rope, context, allocate);
            input = input->next;
        } while (input != &source);
    } catch (...) {
        auto* node = appended.next;
        while (node != &appended) {
            auto* next = node->next;
            release(context, static_cast<RopePointerNode*>(node));
            node = next;
        }
        throw;
    }
    list.insertBefore(*appended.next, appended);
    return list;
}

void removeRopePointer(RopeListLink& list, const std::uintptr_t& rope, void* context,
        void (*release)(void*, RopePointerNode*) noexcept) noexcept {
    RopePointerNode* alias = nullptr;
    auto* current = list.next;
    while (current != &list) {
        auto* node = static_cast<RopePointerNode*>(current);
        current = current->next;
        if (node->rope != rope) continue;
        if (&node->rope == &rope) alias = node;
        else {
            node->unlink();
            release(context, node);
        }
    }
    if (alias) {
        alias->unlink();
        release(context, alias);
    }
}

namespace {

template<class MoveBefore>
void mergeRopeList(RopeListLink& list, RopeListLink& other, MoveBefore moveBefore) noexcept {
    if (&list == &other) return;
    auto* left = list.next;
    auto* right = other.next;
    while (left != &list && right != &other) {
        if (moveBefore(*left, *right)) {
            auto* next = right->next;
            left->insertBefore(*right, *next);
            right = next;
        } else {
            left = left->next;
        }
    }
    if (right != &other) list.insertBefore(*right, other);
}

constexpr auto precedesRopeDistance = [](const RopeListLink& left, const RopeListLink& right) noexcept {
    const auto& a = static_cast<const RopeDistanceNode&>(left);
    const auto& b = static_cast<const RopeDistanceNode&>(right);
    return b.rope < a.rope || (b.rope == a.rope && b.distance < a.distance);
};

template<class MoveBefore>
void sortRopeList(RopeListLink& list, MoveBefore moveBefore) noexcept {
    if (list.next->next == &list) return;
    RopeListLink carry;
    std::array<RopeListLink, std::numeric_limits<std::size_t>::digits> runs;
    std::size_t count = 0;
    while (list.next != &list) {
        carry.insertBefore(*list.next, *list.next->next);
        std::size_t rank = 0;
        while (rank < count && runs[rank].next != &runs[rank]) {
            mergeRopeList(runs[rank], carry, moveBefore);
            carry.swapContents(runs[rank]);
            ++rank;
        }
        runs[rank].swapContents(carry);
        if (rank == count) ++count;
    }
    for (std::size_t rank = 1; rank < count; ++rank) mergeRopeList(runs[rank], runs[rank - 1], moveBefore);
    list.swapContents(runs[count - 1]);
}

}

void mergeRopeDistances(RopeListLink& list, RopeListLink& other) noexcept {
    mergeRopeList(list, other, precedesRopeDistance);
}

void sortRopeDistances(RopeListLink& list) noexcept {
    sortRopeList(list, precedesRopeDistance);
}

void sortRopeOffsets(RopeListLink& list) noexcept {
    sortRopeList(list, [](const RopeListLink& left, const RopeListLink& right) noexcept {
        return static_cast<const RopeOffsetNode&>(right).offset < static_cast<const RopeOffsetNode&>(left).offset;
    });
}

}
