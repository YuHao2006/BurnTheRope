#pragma once

#include "legacy_date.hpp"

#include <array>
#include <cstdint>
#include <string_view>

namespace btr {

enum class LegacyCurlTimer : unsigned {
    NameLookup = 1,
    Connect,
    AppConnect,
    PreTransfer,
    StartTransfer,
    StartSingle = 7,
    Redirect
};

struct LegacyCurlProgress {
    std::int64_t downloadSize;
    std::int64_t uploadSize;
    std::int64_t downloaded;
    std::int64_t uploaded;
    std::uint32_t flags;
    std::array<double, 5> phaseTimes;
    double redirectTime;
    LegacyCurlTimeval start;
    LegacyCurlTimeval singleStart;
    unsigned speedSamples;
    std::int32_t lastDisplaySecond = 0;
    bool hasCallback = false;
    double elapsed = 0;
    std::int64_t downloadSpeed = 0;
    std::int64_t uploadSpeed = 0;
    std::int64_t currentSpeed = 0;
    std::array<std::int64_t, 6> sampleBytes{};
    std::array<LegacyCurlTimeval, 6> sampleTimes{};
};

enum class LegacyCurlCounterWidth { Bits32, Bits64 };

struct LegacyCurlProgressOutput {
    void* context;
    void* callbackContext;
    int (*progress)(void*, double, double, double, double);
    void (*write)(void*, std::string_view);
    void (*flush)(void*);
    void (*error)(void*, const char*);
    std::int64_t resumeFrom;
};

void resetLegacyCurlProgressTimes(LegacyCurlProgress& progress) noexcept;
void recordLegacyCurlProgressTime(LegacyCurlProgress& progress, LegacyCurlTimer timer, LegacyCurlTimeval (*now)());
void startLegacyCurlProgress(LegacyCurlProgress& progress, LegacyCurlTimeval (*now)());
void setLegacyCurlDownloaded(LegacyCurlProgress& progress, std::int64_t size) noexcept;
void setLegacyCurlUploaded(LegacyCurlProgress& progress, std::int64_t size) noexcept;
void setLegacyCurlDownloadSize(LegacyCurlProgress& progress, std::int64_t size) noexcept;
void setLegacyCurlUploadSize(LegacyCurlProgress& progress, std::int64_t size) noexcept;
void formatLegacyCurlDuration(char (&output)[9], std::int64_t seconds) noexcept;
char* formatLegacyCurlSize(char (&output)[6], std::int64_t bytes) noexcept;
void finishLegacyCurlProgress(LegacyCurlProgress& progress, void* context, void* const& displayStream,
                              void (*update)(void*), void (*writeNewline)(void*));
int updateLegacyCurlProgress(LegacyCurlProgress& progress, LegacyCurlCounterWidth width, LegacyCurlTimeval (*now)(),
                             const LegacyCurlProgressOutput& output);

} // namespace btr
