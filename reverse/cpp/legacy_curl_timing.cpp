#include "legacy_curl_timing.hpp"

#include <algorithm>
#include <limits>
#include <type_traits>

namespace btr {

namespace {

template<class T>
T addWrapped(T left, T right) noexcept {
    using Unsigned = std::make_unsigned_t<T>;
    return static_cast<T>(static_cast<Unsigned>(left) + static_cast<Unsigned>(right));
}

template<class T>
T subtractWrapped(T left, T right) noexcept {
    using Unsigned = std::make_unsigned_t<T>;
    return static_cast<T>(static_cast<Unsigned>(left) - static_cast<Unsigned>(right));
}

template<class Rate>
std::int32_t rateDelay(Rate rate, Rate measured, std::int32_t size) noexcept {
    if (!rate) return 0;
    std::int32_t minimum = 0;
    const auto tolerance = rate >> 10;
    if (measured > addWrapped(rate, tolerance)) {
        rate = subtractWrapped(rate, rate >> 6);
        minimum = 1;
    } else if (measured < subtractWrapped(rate, tolerance)) {
        rate = addWrapped(rate, rate >> 6);
    }
    if (rate == 0) return minimum;
    const auto scaled = static_cast<std::int32_t>(static_cast<std::uint32_t>(size) * 8000u);
    if constexpr (sizeof(Rate) == 4) {
        if (rate == -1 && scaled == std::numeric_limits<std::int32_t>::min()) return minimum;
        return std::max(minimum, scaled / rate);
    } else {
        if (rate > 0) {
            if (rate > std::numeric_limits<std::int32_t>::max()) return minimum;
            return std::max(minimum, scaled / static_cast<std::int32_t>(rate));
        }
        const auto delay = static_cast<Rate>(scaled) / rate;
        return static_cast<std::int32_t>(std::clamp<Rate>(delay, minimum, std::numeric_limits<std::int32_t>::max()));
    }
}

} // namespace

std::int32_t remainingLegacyCurlTime(const LegacyCurlTimeLimits& limits, const LegacyCurlTimeval* current,
                                     bool connecting, LegacyCurlTimeval (*now)()) {
    auto allowed = limits.operationMilliseconds;
    if (connecting) {
        const auto connect = limits.connectMilliseconds;
        if (connect > 0 && (allowed <= 0 || connect < allowed)) allowed = connect;
        if (allowed <= 0) allowed = 300000;
    } else if (allowed <= 0) {
        return 0;
    }
    const auto timestamp = current ? *current : now();
    const auto remaining = subtractWrapped(allowed, differenceLegacyCurlMilliseconds(timestamp, limits.started));
    return remaining ? remaining : -1;
}

void resetLegacyCurlLowSpeed(LegacyCurlLowSpeed& state) noexcept {
    state.lastAcceptable = {};
}

int checkLegacyCurlLowSpeed(LegacyCurlLowSpeed& state, std::int64_t currentSpeed, LegacyCurlTimeval current,
                            void* context, void (*expire)(void*, std::int32_t),
                            void (*fail)(void*, const char*, std::int32_t, std::int32_t)) {
    const auto minimum = state.minimumBytesPerSecond;
    const auto window = state.windowSeconds;
    if (minimum > 0 && static_cast<std::uint64_t>(currentSpeed) < static_cast<std::uint32_t>(minimum)
            && window && state.lastAcceptable.seconds) {
        const auto elapsed = differenceLegacyCurlMilliseconds(current, state.lastAcceptable);
        if (elapsed / 1000 > window) {
            fail(context, "Operation too slow. Less than %ld bytes/sec transferred the last %ld seconds",
                minimum, window);
            return 28;
        }
        expire(context, elapsed);
    } else {
        state.lastAcceptable = current;
        if (minimum) {
            expire(context, static_cast<std::int32_t>(static_cast<std::uint32_t>(window) * 1000u));
        }
    }
    return 0;
}

bool meetsLegacyCurlTimeCondition(LegacyCurlTimeCondition& condition, std::int32_t timestamp,
                                  void* context, void (*info)(void*, const char*)) {
    if (timestamp == 0 || condition.referenceTime == 0) return true;
    const bool older = condition.mode == 2;
    if (older ? timestamp < condition.referenceTime : timestamp > condition.referenceTime) return true;
    info(context, older ? "The requested document is not old enough\n" : "The requested document is not new enough\n");
    condition.notMet = 1;
    return false;
}

std::int32_t calculateLegacyCurlRateDelay64(std::int64_t rate, std::int64_t measured, std::int32_t size) noexcept {
    return rateDelay(rate, measured, size);
}

std::int32_t calculateLegacyCurlRateDelay32(std::int32_t rate, std::int32_t measured, std::int32_t size) noexcept {
    return rateDelay(rate, measured, size);
}

} // namespace btr
