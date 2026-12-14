#pragma once

#include "legacy_arm_float.hpp"
#include "rope_math.hpp"

#include <array>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <limits>
#include <optional>

#if defined(__SSE__) || defined(_M_X64) || (defined(_M_IX86_FP) && _M_IX86_FP >= 1)
#include <xmmintrin.h>
#endif

namespace btr::detail {

#if defined(__arm__) || defined(__aarch64__) || defined(_M_ARM) || defined(_M_ARM64)
inline constexpr bool armLevelFrame = true;
#else
inline constexpr bool armLevelFrame = false;
#endif

#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH < 7
inline constexpr bool oldArmLevelFrame = true;
#else
inline constexpr bool oldArmLevelFrame = false;
#endif

inline bool levelFrameMatches(float value, float sentinel) noexcept {
    if constexpr (oldArmLevelFrame) {
        std::uint32_t lhs, rhs;
        std::memcpy(&lhs, &value, sizeof(lhs));
        std::memcpy(&rhs, &sentinel, sizeof(rhs));
        if (lhs == rhs) return (lhs & 0x7fffffff) <= 0x7f800000;
        return ((lhs | rhs) << 1) == 0;
    }
    // The x86 frame branches on ZF after COMISS, which also sets ZF for unordered operands.
    else if constexpr (armLevelFrame) return value == sentinel;
    else return !(value < sentinel || value > sentinel);
}

inline float subtractLevelTimer(float a, float b) noexcept {
#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH < 7
    return addLegacyArmFloat(a, -b);
#else
    return a - b;
#endif
}

inline float addLevelFrameValues(float a, float b) noexcept {
#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH < 7
    return addLegacyArmFloat(a, b);
#elif defined(__arm__) && defined(__ARM_FP)
    // VADD's first operand takes precedence when both inputs are quiet NaNs.
    float sum;
    asm("vadd.f32 %0, %1, %2" : "=t"(sum) : "t"(a), "t"(b));
    return sum;
#else
    return a + b;
#endif
}

inline float narrowLevelFrameValue(double value) noexcept {
    if constexpr (oldArmLevelFrame) {
        // The old __truncdfsf2 always clears the sign and payload of NaN.
        std::uint64_t bits;
        std::memcpy(&bits, &value, sizeof(bits));
        if ((bits & 0x7fffffffffffffff) > 0x7ff0000000000000) return std::numeric_limits<float>::quiet_NaN();
    }
    return static_cast<float>(value);
}

inline float multiplyLevelFrameValues(float a, float b) noexcept {
    if constexpr (oldArmLevelFrame) {
        constexpr std::uint32_t sign = 0x80000000, infinity = 0x7f800000, quietNaN = 0x7fc00000;
        std::uint32_t lhs, rhs;
        std::memcpy(&lhs, &a, sizeof(lhs));
        std::memcpy(&rhs, &b, sizeof(rhs));
        const auto x = lhs & ~sign, y = rhs & ~sign;
        if (x >= infinity || y >= infinity) {
            std::uint32_t result = ((lhs ^ rhs) & sign) | infinity;
            if (x == 0 || y == 0 || x > infinity) result = (x == 0 ? rhs : lhs) | quietNaN;
            else if (y > infinity) result = rhs | quietNaN;
            float value;
            std::memcpy(&value, &result, sizeof(value));
            return value;
        }
    }
#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH >= 7 && defined(__ARM_FP)
    float product;
    asm("vmul.f32 %0, %1, %2" : "=t"(product) : "t"(a), "t"(b));
    return product;
#else
    return a * b;
#endif
}

inline Vec2 advanceBeetleFall(Vec2 position, Vec2& velocity, Vec2 acceleration, float elapsed) noexcept {
#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH >= 7 && defined(__ARM_FP)
    asm("vmla.f32 %0, %1, %2" : "+t"(velocity.x) : "t"(elapsed), "t"(acceleration.x));
    asm("vmla.f32 %0, %1, %2" : "+t"(velocity.y) : "t"(elapsed), "t"(acceleration.y));
    asm("vmla.f32 %0, %1, %2" : "+t"(position.x) : "t"(elapsed), "t"(velocity.x));
    asm("vmla.f32 %0, %1, %2" : "+t"(position.y) : "t"(elapsed), "t"(velocity.y));
    return position;
#else
    velocity.x = addLevelFrameValues(velocity.x, multiplyLevelFrameValues(elapsed, acceleration.x));
    velocity.y = addLevelFrameValues(multiplyLevelFrameValues(elapsed, acceleration.y), velocity.y);
    return {addLevelFrameValues(multiplyLevelFrameValues(elapsed, velocity.x), position.x),
        addLevelFrameValues(multiplyLevelFrameValues(elapsed, velocity.y), position.y)};
#endif
}

inline float divideLevelFrameValues(float a, float b) noexcept {
    if constexpr (oldArmLevelFrame) {
        constexpr std::uint32_t magnitude = 0x7fffffff, infinity = 0x7f800000, quiet = 0x00400000;
        std::uint32_t lhs, rhs;
        std::memcpy(&lhs, &a, sizeof(lhs));
        std::memcpy(&rhs, &b, sizeof(rhs));
        const auto x = lhs & magnitude, y = rhs & magnitude;
        if (x > infinity || y > infinity || (x == infinity && y == infinity) || (x == 0 && y == 0)) {
            const std::uint32_t bits = (x > infinity || (x == 0 && y == 0) ? lhs : rhs) | infinity | quiet;
            float result;
            std::memcpy(&result, &bits, sizeof(result));
            return result;
        }
    }
    return a / b;
}

inline Vec2 subtractRopePoints(Vec2 a, Vec2 b) noexcept {
    return {subtractLevelTimer(a.x, b.x), subtractLevelTimer(a.y, b.y)};
}

inline Vec2 ropeSplitPoint(Vec2 first, Vec2 second, float fraction) noexcept {
    const auto delta = subtractRopePoints(second, first);
#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH >= 7 && defined(__ARM_FP)
    asm("vmla.f32 %0, %1, %2" : "+t"(first.x) : "t"(fraction), "t"(delta.x));
    asm("vmla.f32 %0, %1, %2" : "+t"(first.y) : "t"(delta.y), "t"(fraction));
    return first;
#else
    const float x = oldArmLevelFrame ? multiplyLevelFrameValues(fraction, delta.x) : delta.x * fraction;
    const float y = multiplyLevelFrameValues(delta.y, fraction);
    return {addLevelFrameValues(x, first.x), addLevelFrameValues(y, first.y)};
#endif
}

struct SplitBugFractions {
    float cut, remaining, inverseFirst, inverseSecond, reverseInverse;

    explicit SplitBugFractions(float fraction, float secondLength) noexcept
        : cut(fraction), remaining(secondLength), inverseFirst(divideLevelFrameValues(1.0f, fraction)),
          inverseSecond(divideLevelFrameValues(1.0f, secondLength)),
          reverseInverse(divideLevelFrameValues(1.0f, subtractLevelTimer(fraction, 1.0f))) {}
};

inline std::optional<RopeEnd> splitBugProgress(unsigned direction, const SplitBugFractions& split,
        float& progress) noexcept {
    if (direction == 0) {
        if (progress < split.cut) {
            progress = multiplyLevelFrameValues(split.inverseFirst, progress);
            return RopeEnd::first;
        }
        progress = multiplyLevelFrameValues(subtractLevelTimer(progress, split.cut), split.inverseSecond);
        return RopeEnd::second;
    }
    if (direction != 1) return std::nullopt;

    const float forward = subtractLevelTimer(1.0f, progress);
    if (forward < split.cut) {
        if constexpr (armLevelFrame && !oldArmLevelFrame) {
            float adjusted = split.inverseFirst;
#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH >= 7 && defined(__ARM_FP)
            asm("vnmls.f32 %0, %1, %2" : "+t"(adjusted) : "t"(progress), "t"(split.inverseFirst));
#else
            adjusted = progress * split.inverseFirst - adjusted;
#endif
            progress = addLevelFrameValues(adjusted, 1.0f);
        } else {
            progress = addLevelFrameValues(
                multiplyLevelFrameValues(split.inverseFirst, addLevelFrameValues(progress, -1.0f)), 1.0f);
        }
        return RopeEnd::first;
    }
    if constexpr (!armLevelFrame || oldArmLevelFrame) {
        if (!(split.cut <= forward)) return std::nullopt;
    }
    const float delta = subtractLevelTimer(split.remaining, progress);
#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH >= 7 && defined(__ARM_FP)
    progress = 1.0f;
    asm("vmla.f32 %0, %1, %2" : "+t"(progress) : "t"(delta), "t"(split.reverseInverse));
#else
    progress = addLevelFrameValues(multiplyLevelFrameValues(delta, split.reverseInverse), 1.0f);
#endif
    return RopeEnd::second;
}

template<bool fromSecond>
inline Vec2 unburnedRopeEndpoint(Vec2 end, Vec2 delta, float burned) noexcept {
#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH >= 7 && defined(__ARM_FP)
    if constexpr (fromSecond) {
        asm("vmls.f32 %0, %1, %2" : "+t"(end.x) : "t"(delta.x), "t"(burned));
        asm("vmls.f32 %0, %1, %2" : "+t"(end.y) : "t"(delta.y), "t"(burned));
    } else {
        asm("vmla.f32 %0, %1, %2" : "+t"(end.x) : "t"(delta.x), "t"(burned));
        asm("vmla.f32 %0, %1, %2" : "+t"(end.y) : "t"(delta.y), "t"(burned));
    }
    return end;
#else
    if constexpr (oldArmLevelFrame) {
        const float x = multiplyLevelFrameValues(delta.x, burned);
        const float y = multiplyLevelFrameValues(delta.y, burned);
        if constexpr (fromSecond) return {subtractLevelTimer(end.x, x), subtractLevelTimer(end.y, y)};
        else return {addLevelFrameValues(x, end.x), addLevelFrameValues(y, end.y)};
    } else if constexpr (fromSecond) return {end.x - delta.x * burned, end.y - delta.y * burned};
    else return {end.x + delta.x * burned, end.y + delta.y * burned};
#endif
}

inline float advanceBugProgress(float progress, float elapsed, float ropeLength) noexcept {
    const float distance = multiplyLevelFrameValues(elapsed, 12.0f);
    return addLevelFrameValues(divideLevelFrameValues(distance, ropeLength), progress);
}

inline float restartBugWiggleDelay(std::uint32_t random) noexcept {
    const float fraction = static_cast<float>(random) * 0x1p-32f;
    if constexpr (armLevelFrame && !oldArmLevelFrame) {
#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH >= 7 && defined(__ARM_FP)
        float delay = 10.0f;
        asm("vmla.f32 %0, %1, %2" : "+t"(delay) : "t"(fraction), "t"(10.0f));
        return delay;
#else
        return fraction * 10.0f + 10.0f;
#endif
    } else {
        return (fraction + 1.0f) * 10.0f;
    }
}

inline float advanceBugTurn(float& previousAngle, float angle, float& turn, float elapsed) noexcept {
    const float amount = turn;
    if (!(amount > 0.0f)) return previousAngle;
    turn = subtractLevelTimer(amount, addLevelFrameValues(elapsed, elapsed));
    if (turn <= 0.0f) {
        turn = 0.0f;
        previousAngle = angle;
        return angle;
    }
    const float weight = subtractLevelTimer(1.0f, amount);
    const float previous = multiplyLevelFrameValues(previousAngle, amount);
#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH >= 7 && defined(__ARM_FP)
    float rotation = previous;
    asm("vmla.f32 %0, %1, %2" : "+t"(rotation) : "t"(weight), "t"(angle));
    return rotation;
#else
    const float next = multiplyLevelFrameValues(weight, angle);
    if constexpr (oldArmLevelFrame) return addLevelFrameValues(next, previous);
    else return addLevelFrameValues(previous, next);
#endif
}

inline bool bugTouchesFlame(float progress, float burned) noexcept {
    if constexpr (armLevelFrame) return progress <= burned;
    else return !(progress > burned);
}

template<bool remove>
inline float updateLevelBurnedLength(float score, float length, float second, float first, bool visible) noexcept {
    if (!visible) {
        if constexpr (remove) return subtractLevelTimer(score, length);
        else return addLevelFrameValues(score, length);
    }
    const float fraction = addLevelFrameValues(second, first);
#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH >= 7 && defined(__ARM_FP)
    if constexpr (remove) asm("vmls.f32 %0, %1, %2" : "+t"(score) : "t"(fraction), "t"(length));
    else asm("vmla.f32 %0, %1, %2" : "+t"(score) : "t"(fraction), "t"(length));
    return score;
#else
    const float burned = multiplyLevelFrameValues(fraction, length);
    if constexpr (remove) return subtractLevelTimer(score, burned);
    else if constexpr (armLevelFrame) return addLevelFrameValues(score, burned);
    else return addLevelFrameValues(burned, score);
#endif
}

inline float finishLevelScore(float burned, float length, float bugs, float penalty, bool visible) noexcept {
    if (!visible) return subtractLevelTimer(addLevelFrameValues(bugs, 100.0f), penalty);
    const float ratio = divideLevelFrameValues(burned, length);
    const float available = subtractLevelTimer(100.0f, penalty);
#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH >= 7 && defined(__ARM_FP)
    // VMLA rounds the product separately and gives the accumulator priority for quiet NaNs.
    asm("vmla.f32 %0, %1, %2" : "+t"(bugs) : "t"(available), "t"(ratio));
    return bugs;
#else
    return addLevelFrameValues(multiplyLevelFrameValues(available, ratio), bugs);
#endif
}

inline float smoothLevelFrameRotation(float current, float target) noexcept {
    constexpr double rotationWeight = 0x1.0624ddf3b645dp-3;
    constexpr double targetWeight = 0x1.eb851fae147b0p-2;
    const double rotation = current, desired = target;
    return narrowLevelFrameValue((rotation - desired) * rotationWeight + (desired - rotation) * targetWeight + rotation);
}

inline float accumulateDragRotation(float angle, Vec2 previous, Vec2 point, int width, int height) noexcept {
    const Vec2 radius{point.x - static_cast<float>(width) * 0.5f,
        point.y - static_cast<float>(height) * 0.5f};
    const float radiusLength = std::sqrt(radius.y * radius.y + radius.x * radius.x);
    if (!(radiusLength > 50.0f)) return angle;

    const Vec2 movement{point.x - previous.x, point.y - previous.y};
    const float distance = std::sqrt(movement.x * movement.x + movement.y * movement.y);
    constexpr float angleScale = 0.0043982295f;
    if constexpr (oldArmLevelFrame) {
        const float inverseRadius = 1.0f / radiusLength;
        const float tangent = (movement.y * radius.x) * inverseRadius -
            (inverseRadius * radius.y) * movement.x;
        const float turn = tangent * (1.0f / distance);
        if (std::fabs(turn) > 0.3f) angle -= (angleScale * distance) * turn;
    } else {
        const float turn = (movement.y / distance) * (radius.x / radiusLength) -
            (radius.y / radiusLength) * (movement.x / distance);
        if (std::fabs(turn) > 0.3f) {
            if constexpr (armLevelFrame) angle -= (angleScale * distance) * turn;
            else angle -= (distance * turn) * angleScale;
        }
    }
    return angle;
}

inline void advanceLevelFrameRotation(float elapsed, bool dragControls, bool rotationLocked,
        float angularInput, float& rotation, float& target) noexcept {
    const bool followDrag = dragControls && !rotationLocked;
    if ((!dragControls || followDrag) && !levelFrameMatches(angularInput, 0.0f)) {
        const float delta = multiplyLevelFrameValues(narrowLevelFrameValue(elapsed * 3.141592653589793), angularInput);
        rotation = addLevelFrameValues(rotation, delta);
        if constexpr (armLevelFrame && !oldArmLevelFrame) target = addLevelFrameValues(target, delta);
        else target = addLevelFrameValues(delta, target);
    }
    if (followDrag) rotation = smoothLevelFrameRotation(rotation, target);
}

inline void advanceLevelFrameRotationAndSpeed(float elapsed, bool dragControls, bool rotationLocked, bool timed,
        bool speeding, float angularInput, float& rotation, float& target, float& burnRate) noexcept {
    advanceLevelFrameRotation(elapsed, dragControls, rotationLocked, angularInput, rotation, target);
    if (!timed) {
        const float step = elapsed * 32.0f;
        if (speeding) {
            const float next = addLevelFrameValues(step, burnRate);
            burnRate = next < 64.0f ? next : 64.0f;
        } else {
            const float next = subtractLevelTimer(burnRate, step);
            burnRate = next > 32.0f ? next : 32.0f;
        }
    }
}

inline void decrementTouchCooldown(float& cooldown, float elapsed) noexcept {
    if (levelFrameMatches(cooldown, 0.0f)) return;
    const float next = subtractLevelTimer(cooldown, elapsed);
    if constexpr (armLevelFrame) cooldown = next < 0.0f ? 0.0f : next;
    else cooldown = next > 0.0f ? next : 0.0f;
}

inline bool decrementLevelCountdown(float& remaining, float elapsed, float initial, float limit,
        bool pausedOrFinished) noexcept {
    if (levelFrameMatches(remaining, initial)) {
        remaining = limit;
        return false;
    }
    if (pausedOrFinished) return false;
    const float next = subtractLevelTimer(remaining, elapsed);
    remaining = next < 0.0f ? 0.0f : next;
    return true;
}

inline bool decrementIgnitionFade(float& remaining, float elapsed) noexcept {
    if (levelFrameMatches(remaining, 0.0f)) return false;
    remaining = subtractLevelTimer(remaining, elapsed);
    return true;
}

inline void advanceIgnitionFadeTimer(float elapsed, float& remaining) noexcept {
    if (decrementIgnitionFade(remaining, elapsed) && remaining < 0.0f) remaining = 0.0f;
}

inline std::uint32_t truncateUnsignedLevelValue(float value) noexcept {
#if defined(__aarch64__)
    std::uint32_t result;
    asm("fcvtzu %w0, %s1" : "=r"(result) : "w"(value));
    return result;
#elif defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH >= 7 && defined(__ARM_FP)
    float integerBits;
    asm("vcvt.u32.f32 %0, %1" : "=t"(integerBits) : "t"(value));
    std::uint32_t result;
    std::memcpy(&result, &integerBits, sizeof(result));
    return result;
#else
    std::uint32_t bits;
    std::memcpy(&bits, &value, sizeof(bits));
    if (bits < 0x3f800000 || bits > 0x7f800000) return 0;
    const unsigned exponent = bits >> 23;
    if (exponent > 158) return std::numeric_limits<std::uint32_t>::max();
    return ((bits << 8) | 0x80000000) >> (158 - exponent);
#endif
}

inline int truncateSignedLevelValue(float value) noexcept {
#if defined(__aarch64__)
    int result;
    asm("fcvtzs %w0, %s1" : "=r"(result) : "w"(value));
    return result;
#elif defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH >= 7 && defined(__ARM_FP)
    float integerBits;
    asm("vcvt.s32.f32 %0, %1" : "=t"(integerBits) : "t"(value));
    int result;
    std::memcpy(&result, &integerBits, sizeof(result));
    return result;
#elif defined(__SSE__) || defined(_M_X64) || (defined(_M_IX86_FP) && _M_IX86_FP >= 1)
    return _mm_cvtt_ss2si(_mm_set_ss(value));
#else
    if constexpr (armLevelFrame) {
        std::uint32_t bits;
        std::memcpy(&bits, &value, sizeof(bits));
        const auto magnitude = bits & 0x7fffffff;
        if (magnitude < 0x3f800000 || magnitude > 0x7f800000) return 0;
        const unsigned exponent = magnitude >> 23;
        const bool negative = bits >> 31;
        if (exponent >= 158) return negative ? std::numeric_limits<int>::min() : std::numeric_limits<int>::max();
        const int truncated = static_cast<int>(((bits << 8) | 0x80000000) >> (158 - exponent));
        return negative ? -truncated : truncated;
    } else {
        if (value >= -0x1p31f && value < 0x1p31f) return static_cast<int>(value);
        return std::numeric_limits<int>::min();
    }
#endif
}

inline bool timedLevelScoreCollected(float bugPoints, float ropePenalty) noexcept {
    return levelFrameMatches(static_cast<float>(truncateSignedLevelValue(bugPoints)), ropePenalty);
}

inline bool levelCompletionReached(bool timed, bool finished, float bugPoints, float ropePenalty, float timeLeft) noexcept {
    return finished || (timed && (timedLevelScoreCollected(bugPoints, ropePenalty) || levelFrameMatches(timeLeft, 0.0f)));
}

template<class HasActiveSystems>
inline bool levelSettlementReached(bool timed, bool finished, const float& bugPoints, const float& ropePenalty,
        float timeLeft, HasActiveSystems hasActiveSystems) noexcept {
    if (!timed) return finished && !hasActiveSystems();
    return levelFrameMatches(timeLeft, 0.0f) ||
        (finished && !hasActiveSystems()) || levelFrameMatches(bugPoints, ropePenalty);
}

inline float timedLevelBonusTotal(int bugs, float ropePenalty, int timeBonus) noexcept {
    const float collected = static_cast<float>(bugs);
    return levelFrameMatches(collected, ropePenalty)
        ? addLevelFrameValues(collected, static_cast<float>(timeBonus)) : collected;
}

inline std::uint8_t levelTintChannel(float value) noexcept {
    if constexpr (armLevelFrame) return static_cast<std::uint8_t>(truncateUnsignedLevelValue(value));
    else return static_cast<std::uint8_t>(truncateSignedLevelValue(value));
}

inline bool levelMedalScaleActive(float scale) noexcept {
    return !levelFrameMatches(scale, 1.0f);
}

inline float levelHudPercent(float value) noexcept {
    return multiplyLevelFrameValues(value, 0.01f);
}

inline float levelHudMarkerX(float center, float spriteWidth, float offset) noexcept {
    const float left = subtractLevelTimer(center, multiplyLevelFrameValues(spriteWidth, 0.5f));
    return addLevelFrameValues(left, offset);
}

inline int levelScoreMaskWidth(float width, float widthPerPercent, float score, bool gold) noexcept {
    const float fill = gold ? multiplyLevelFrameValues(multiplyLevelFrameValues(width, score), 0.01f)
                            : multiplyLevelFrameValues(widthPerPercent, score);
    return truncateSignedLevelValue(fill);
}

inline int levelTimedMaskWidth(int width, float remaining, float limit) noexcept {
    return truncateSignedLevelValue(multiplyLevelFrameValues(divideLevelFrameValues(remaining, limit),
                                                             static_cast<float>(width)));
}

inline int levelScoreMaskTop(int top, int height, unsigned band) noexcept {
    const std::uint32_t bits = static_cast<std::uint32_t>(top) + static_cast<std::uint32_t>(height) * band;
    std::int32_t y;
    std::memcpy(&y, &bits, sizeof(y));
    return y;
}

inline std::uint8_t advanceLevelMedalScale(float& scale, float step) noexcept {
    const float next = subtractLevelTimer(scale, step);
    scale = next >= 1.0f ? next : 1.0f;
    const float fade = multiplyLevelFrameValues(subtractLevelTimer(4.0f, scale), 63.666668f);
    return levelTintChannel(addLevelFrameValues(fade, 64.0f));
}

inline bool updateLevelHudTextNumber(int& value, bool timed, float score, float time) noexcept {
    if (timed && levelFrameMatches(time, -1.0f)) return false;
    const float scaled = timed ? multiplyLevelFrameValues(time, 10.0f) : score;
    int next = truncateSignedLevelValue(scaled);
    // Flooring a binary32 value only requires adjusting representable fractional negatives.
    if (next != std::numeric_limits<int>::min() && scaled < static_cast<float>(next)) --next;
    if (next == value) return false;
    value = next;
    return true;
}

inline bool advanceLevelHudTextRotation(float& angle, float target, bool dragControls, int platform) noexcept {
    if (dragControls || platform == 3 || levelFrameMatches(angle, target)) return false;
    angle = target;
    return true;
}

#if defined(__aarch64__) && defined(__clang__)
[[clang::always_inline]]
#endif
inline bool updateLevelAcceleration(Vec2 sample, std::uint32_t time, std::array<Vec2, 8>& acceleration,
        std::array<std::uint32_t, 8>& sampleTime, unsigned& sampleSlot, Vec2& average) noexcept {
    acceleration[sampleSlot] = {-sample.x, sample.y};
    sampleTime[sampleSlot] = time;
    sampleSlot = (sampleSlot + 1) % acceleration.size();
    const bool firstRecent = sampleTime[0] <= time && time - sampleTime[0] <= 350u;
    Vec2 sum = firstRecent ? acceleration[0] : Vec2{};
    unsigned count = firstRecent;
    for (unsigned i = 1; i < acceleration.size(); ++i) {
        if (sampleTime[i] > time || time - sampleTime[i] > 350u) continue;
        sum.x = addLevelFrameValues(sum.x, acceleration[i].x);
        sum.y = addLevelFrameValues(sum.y, acceleration[i].y);
        ++count;
    }
    Vec2 next;
    if constexpr (oldArmLevelFrame) {
        // The current sample always participates, and the original rounds the reciprocal before both products.
        constexpr float reciprocal[]{1.0f, 0.5f, 1.0f / 3, 0.25f, 1.0f / 5, 1.0f / 6, 1.0f / 7, 0.125f};
        const float factor = reciprocal[count - 1];
        next = {multiplyLevelFrameValues(factor, sum.x), multiplyLevelFrameValues(factor, sum.y)};
    } else {
        const float divisor = static_cast<float>(count);
        next = {sum.x / divisor, sum.y / divisor};
    }
    const bool changed = !levelFrameMatches(average.x, next.x) || !levelFrameMatches(average.y, next.y);
    average = next;
    return changed && (std::fabs(next.x) > 1.0e-5f || std::fabs(next.y) > 1.0e-5f);
}

inline float levelAccelerometerRotation(float angle) noexcept {
    return addLevelFrameValues(angle, 0x1.921fb6p+0f);
}

inline float initialLevelBorderTintTime(std::uint8_t blue) noexcept {
    return static_cast<float>(blue) * 0x1.010102p-9f;
}

inline std::array<std::uint8_t, 2> levelBorderTintChannels(int phase, float remaining) noexcept {
    const float green = remaining * 254.0f;
    const float blue = remaining * 510.0f;
    return {levelTintChannel(phase == 1 ? green + 128.0f : 255.0f - green),
        levelTintChannel(phase == 1 ? blue : 255.0f - blue)};
}

inline bool advanceActiveLevelBorderTint(float elapsed, int& phase, float& remaining) noexcept {
    if (phase != 1 && phase != 2) return false;
    remaining = subtractLevelTimer(remaining, elapsed);
    if (remaining < 0.0f) {
        remaining = 0.5f;
        phase = 3 - phase;
        return false;
    }
    return true;
}

inline std::optional<std::array<std::uint8_t, 2>> advanceLevelBorderTint(float elapsed, bool speeding,
        std::optional<std::uint8_t> firstBlue, int& phase, float& remaining) noexcept {
    if (!speeding) {
        if (!firstBlue || *firstBlue == 255) return std::nullopt;
        phase = 0;
        return std::array<std::uint8_t, 2>{255, 255};
    }
    if (phase == 0) {
        phase = 1;
        remaining = initialLevelBorderTintTime(firstBlue.value_or(0));
        return std::nullopt;
    }
    if (!advanceActiveLevelBorderTint(elapsed, phase, remaining)) return std::nullopt;
    return levelBorderTintChannels(phase, remaining);
}

inline std::uint8_t levelIgnitionFadeAlpha(float remaining) noexcept {
    return levelTintChannel(remaining * 255.0f);
}

} // namespace btr::detail
