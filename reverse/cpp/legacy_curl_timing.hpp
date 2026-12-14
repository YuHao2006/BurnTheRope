#pragma once

#include "legacy_date.hpp"

namespace btr {

struct LegacyCurlTimeLimits {
    std::int32_t operationMilliseconds;
    std::int32_t connectMilliseconds;
    LegacyCurlTimeval started;
};

struct LegacyCurlLowSpeed {
    std::int32_t minimumBytesPerSecond;
    std::int32_t windowSeconds;
    LegacyCurlTimeval lastAcceptable;
};

struct LegacyCurlTimeCondition {
    std::int32_t mode;
    std::int32_t referenceTime;
    unsigned char notMet;
};

std::int32_t remainingLegacyCurlTime(const LegacyCurlTimeLimits& limits, const LegacyCurlTimeval* current,
                                     bool connecting, LegacyCurlTimeval (*now)());
void resetLegacyCurlLowSpeed(LegacyCurlLowSpeed& state) noexcept;
int checkLegacyCurlLowSpeed(LegacyCurlLowSpeed& state, std::int64_t currentSpeed, LegacyCurlTimeval current,
                            void* context, void (*expire)(void*, std::int32_t),
                            void (*fail)(void*, const char*, std::int32_t, std::int32_t));
bool meetsLegacyCurlTimeCondition(LegacyCurlTimeCondition& condition, std::int32_t timestamp,
                                  void* context, void (*info)(void*, const char*));
std::int32_t calculateLegacyCurlRateDelay64(std::int64_t rate, std::int64_t measured, std::int32_t size) noexcept;
std::int32_t calculateLegacyCurlRateDelay32(std::int32_t rate, std::int32_t measured, std::int32_t size) noexcept;

} // namespace btr
