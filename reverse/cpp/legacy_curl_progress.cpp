#include "legacy_curl_progress.hpp"

#include <algorithm>
#include <charconv>
#include <cstring>
#include <limits>
#include <type_traits>

namespace btr {

void resetLegacyCurlProgressTimes(LegacyCurlProgress& progress) noexcept {
    std::memset(progress.phaseTimes.data(), 0, 2 * sizeof(double));
    std::memset(progress.phaseTimes.data() + 3, 0, 2 * sizeof(double));
}

void recordLegacyCurlProgressTime(LegacyCurlProgress& progress, LegacyCurlTimer timer, LegacyCurlTimeval (*now)()) {
    const auto phase = static_cast<unsigned>(timer) - 1u;
    if (phase < progress.phaseTimes.size()) {
        const auto current = now();
        progress.phaseTimes[phase] = differenceLegacyCurlSeconds(current, progress.singleStart);
    } else if (timer == LegacyCurlTimer::StartSingle) {
        progress.singleStart = now();
    } else if (timer == LegacyCurlTimer::Redirect) {
        const auto current = now();
        progress.redirectTime = differenceLegacyCurlSeconds(current, progress.start);
    }
}

void startLegacyCurlProgress(LegacyCurlProgress& progress, LegacyCurlTimeval (*now)()) {
    progress.speedSamples = 0;
    progress.start = now();
}

void setLegacyCurlDownloaded(LegacyCurlProgress& progress, std::int64_t size) noexcept {
    progress.downloaded = size;
}

void setLegacyCurlUploaded(LegacyCurlProgress& progress, std::int64_t size) noexcept {
    progress.uploaded = size;
}

void setLegacyCurlDownloadSize(LegacyCurlProgress& progress, std::int64_t size) noexcept {
    constexpr unsigned known = 0x40;
    progress.downloadSize = size;
    progress.flags = (progress.flags & ~known) | (size < 0 ? 0 : known);
}

void setLegacyCurlUploadSize(LegacyCurlProgress& progress, std::int64_t size) noexcept {
    constexpr unsigned known = 0x20;
    progress.uploadSize = size;
    progress.flags = (progress.flags & ~known) | (size < 0 ? 0 : known);
}

namespace {

char* appendDecimalField(char* output, char* end, std::int64_t value, std::ptrdiff_t width) noexcept {
    char digits[20];
    const auto* last = std::to_chars(digits, digits + sizeof(digits), value).ptr;
    const auto length = last - digits;
    const auto spaces = std::min(end - output, std::max<std::ptrdiff_t>(0, width - length));
    std::memset(output, ' ', static_cast<std::size_t>(spaces));
    output += spaces;
    const auto count = std::min(end - output, length);
    std::memcpy(output, digits, static_cast<std::size_t>(count));
    return output + count;
}

void writeTwoDigits(char* output, unsigned number, char leadingZero) noexcept {
    output[0] = number < 10 ? leadingZero : static_cast<char>('0' + number / 10);
    output[1] = static_cast<char>('0' + number % 10);
}

} // namespace

void formatLegacyCurlDuration(char (&output)[9], std::int64_t seconds) noexcept {
    if (seconds <= 0) {
        std::memcpy(output, "--:--:--", sizeof(output));
        return;
    }
    constexpr unsigned hour = 3600;
    constexpr unsigned day = 24 * hour;
    if (seconds < 100 * hour) {
        const auto time = static_cast<unsigned>(seconds);
        writeTwoDigits(output, time / hour, ' ');
        output[2] = ':';
        writeTwoDigits(output + 3, (time / 60) % 60, '0');
        output[5] = ':';
        writeTwoDigits(output + 6, time % 60, '0');
    } else if (seconds < 1000 * day) {
        const auto time = static_cast<unsigned>(seconds);
        appendDecimalField(output, output + 3, time / day, 3);
        output[3] = 'd';
        output[4] = ' ';
        writeTwoDigits(output + 5, (time / hour) % 24, '0');
        output[7] = 'h';
    } else {
        auto* cursor = appendDecimalField(output, output + 8, seconds / day, 7);
        if (cursor < output + 8) *cursor = 'd';
    }
    output[8] = '\0';
}

char* formatLegacyCurlSize(char (&output)[6], std::int64_t bytes) noexcept {
    constexpr std::int64_t kiB = 1LL << 10;
    constexpr std::int64_t miB = 1LL << 20;
    constexpr std::int64_t giB = 1LL << 30;
    constexpr std::int64_t tiB = 1LL << 40;
    const auto end = output + 5;
    char* cursor = output;
    char suffix = '\0';
    if (bytes < 100000) {
        cursor = appendDecimalField(cursor, end, bytes, 5);
    } else if (bytes < 10000 * kiB) {
        cursor = appendDecimalField(cursor, end, bytes >> 10, 4);
        suffix = 'k';
    } else if (bytes < 100 * miB || (bytes >= 10000 * miB && bytes < 100 * giB)) {
        const bool megabytes = bytes < 100 * miB;
        const auto unit = megabytes ? miB : giB;
        cursor = appendDecimalField(cursor, end, bytes >> (megabytes ? 20 : 30), 2);
        *cursor++ = '.';
        const auto remainder = static_cast<unsigned>(bytes & (unit - 1));
        const auto fraction = remainder / static_cast<unsigned>(unit / 10);
        cursor = appendDecimalField(cursor, end, fraction, 0);
        suffix = megabytes ? 'M' : 'G';
    } else {
        unsigned shift = 20;
        suffix = 'M';
        if (bytes >= 10000 * tiB) {
            shift = 50;
            suffix = 'P';
        } else if (bytes >= 10000 * giB) {
            shift = 40;
            suffix = 'T';
        } else if (bytes >= 100 * giB) {
            shift = 30;
            suffix = 'G';
        }
        cursor = appendDecimalField(cursor, end, bytes >> shift, 4);
    }
    if (suffix && cursor < end) *cursor++ = suffix;
    *cursor = '\0';
    return output;
}

void finishLegacyCurlProgress(LegacyCurlProgress& progress, void* context, void* const& displayStream,
                              void (*update)(void*), void (*writeNewline)(void*)) {
    progress.lastDisplaySecond = 0;
    update(context);
    if (!(progress.flags & 0x10) && !progress.hasCallback) writeNewline(displayStream);
    progress.speedSamples = 0;
}

namespace {

template<class Counter>
using UnsignedCounter = std::make_unsigned_t<Counter>;

template<class Counter>
Counter truncateCounter(double value) noexcept {
    constexpr double bound = -static_cast<double>(std::numeric_limits<Counter>::min());
    if constexpr (sizeof(Counter) == 4) {
        if (value >= bound) return std::numeric_limits<Counter>::max();
    }
    if (value >= bound || value <= -bound) return std::numeric_limits<Counter>::min();
    return static_cast<Counter>(value);
}

template<class Counter>
Counter progressPercent(Counter amount, Counter expected) noexcept {
    if (expected <= 0) return 0;
    if (expected > 10000) return amount / (expected / 100);
    const auto scaled = static_cast<Counter>(static_cast<UnsignedCounter<Counter>>(amount) * 100);
    return scaled / expected;
}

template<class Counter>
void writeProgressLine(const LegacyCurlProgress& p, double secondsElapsed, const LegacyCurlProgressOutput& output) {
    const auto downloaded = static_cast<Counter>(p.downloaded);
    const auto uploaded = static_cast<Counter>(p.uploaded);
    const bool downloadKnown = (p.flags & 0x40) != 0;
    const bool uploadKnown = (p.flags & 0x20) != 0;
    const auto totalDownload = static_cast<Counter>(p.downloadSize);
    const auto totalUpload = static_cast<Counter>(p.uploadSize);
    const auto total = static_cast<Counter>(static_cast<UnsignedCounter<Counter>>(downloadKnown ? totalDownload : downloaded)
                  + static_cast<UnsignedCounter<Counter>>(uploadKnown ? totalUpload : uploaded));
    const auto transferred = static_cast<Counter>(static_cast<UnsignedCounter<Counter>>(downloaded) + static_cast<UnsignedCounter<Counter>>(uploaded));
    const auto elapsed = truncateCounter<Counter>(secondsElapsed);
    Counter downloadEstimate = 0;
    Counter uploadEstimate = 0;
    Counter downloadPercent = 0;
    Counter uploadPercent = 0;
    if (downloadKnown && p.downloadSpeed > 0) {
        downloadEstimate = totalDownload / static_cast<Counter>(p.downloadSpeed);
        downloadPercent = progressPercent(downloaded, totalDownload);
    }
    if (uploadKnown && p.uploadSpeed > 0) {
        uploadEstimate = totalUpload / static_cast<Counter>(p.uploadSpeed);
        uploadPercent = progressPercent(uploaded, totalUpload);
    }
    const auto estimate = std::max(downloadEstimate, uploadEstimate);
    const auto remaining = estimate > 0
        ? static_cast<Counter>(static_cast<UnsignedCounter<Counter>>(estimate) - static_cast<UnsignedCounter<Counter>>(elapsed)) : 0;

    char totalText[6], downloadText[6], uploadText[6], downloadSpeed[6], uploadSpeed[6], currentSpeed[6];
    char estimatedTime[9], elapsedTime[9], remainingTime[9];
    formatLegacyCurlSize(totalText, total);
    formatLegacyCurlSize(downloadText, downloaded);
    formatLegacyCurlSize(uploadText, uploaded);
    formatLegacyCurlSize(downloadSpeed, p.downloadSpeed);
    formatLegacyCurlSize(uploadSpeed, p.uploadSpeed);
    formatLegacyCurlSize(currentSpeed, p.currentSpeed);
    formatLegacyCurlDuration(estimatedTime, estimate);
    formatLegacyCurlDuration(elapsedTime, elapsed);
    formatLegacyCurlDuration(remainingTime, remaining);

    char line[160];
    char* cursor = line;
    const auto append = [&](std::string_view text) {
        std::memcpy(cursor, text.data(), text.size());
        cursor += text.size();
    };
    const auto column = [&](Counter fraction, const char (&value)[6]) {
        cursor = appendDecimalField(cursor, line + sizeof(line), fraction, 3);
        *cursor++ = ' ';
        append({value, 5});
    };
    *cursor++ = '\r';
    column(progressPercent(transferred, total), totalText);
    append("  ");
    column(downloadPercent, downloadText);
    append("  ");
    column(uploadPercent, uploadText);
    append("  ");
    append({downloadSpeed, 5});
    append("  ");
    append({uploadSpeed, 5});
    *cursor++ = ' ';
    append({estimatedTime, 8});
    *cursor++ = ' ';
    append({elapsedTime, 8});
    *cursor++ = ' ';
    append({remainingTime, 8});
    *cursor++ = ' ';
    append({currentSpeed, 5});
    output.write(output.context, {line, static_cast<std::size_t>(cursor - line)});
    output.flush(output.context);
}

template<class Counter>
int updateProgress(LegacyCurlProgress& p, LegacyCurlTimeval (*now)(), const LegacyCurlProgressOutput& output) {
    const auto slot = p.speedSamples % p.sampleBytes.size();
    const auto current = now();
    const auto downloaded = static_cast<Counter>(p.downloaded);
    const auto uploaded = static_cast<Counter>(p.uploaded);
    const double elapsed = differenceLegacyCurlSeconds(current, p.start);
    p.elapsed = elapsed;
    if (elapsed > 0) {
        p.downloadSpeed = truncateCounter<Counter>(static_cast<double>(downloaded) / elapsed);
        p.uploadSpeed = truncateCounter<Counter>(static_cast<double>(uploaded) / elapsed);
    } else {
        // The original preserves all downloaded bits here. The upload still passes through double.
        p.downloadSpeed = downloaded;
        p.uploadSpeed = truncateCounter<Counter>(static_cast<double>(uploaded));
    }
    const bool show = p.lastDisplaySecond != current.seconds;
    if (show) {
        p.lastDisplaySecond = current.seconds;
        p.sampleBytes[slot] = std::max(downloaded, uploaded);
        p.sampleTimes[slot] = current;
        ++p.speedSamples;
        if (p.speedSamples == 1) {
            p.currentSpeed = std::max(p.downloadSpeed, p.uploadSpeed);
        } else {
            const auto oldest = p.speedSamples < p.sampleBytes.size() ? 0 : p.speedSamples % p.sampleBytes.size();
            const auto milliseconds = differenceLegacyCurlMilliseconds(current, p.sampleTimes[oldest]);
            const auto span = milliseconds ? milliseconds : 1;
            const auto delta = static_cast<Counter>(static_cast<UnsignedCounter<Counter>>(p.sampleBytes[slot])
                             - static_cast<UnsignedCounter<Counter>>(p.sampleBytes[oldest]));
            if (delta < 0x418938) {
                const auto scaled = static_cast<Counter>(static_cast<UnsignedCounter<Counter>>(delta) * 1000);
                p.currentSpeed = scaled == std::numeric_limits<Counter>::min() && span == -1
                    ? scaled : scaled / span;
            } else {
                p.currentSpeed = truncateCounter<Counter>(static_cast<double>(delta) / (span / 1000.0));
            }
        }
    }
    if (p.flags & 0x10) return 0;
    if (output.progress) {
        const int status = output.progress(output.callbackContext, static_cast<double>(static_cast<Counter>(p.downloadSize)),
            static_cast<double>(downloaded), static_cast<double>(static_cast<Counter>(p.uploadSize)), static_cast<double>(uploaded));
        if (status) output.error(output.context, "Callback aborted");
        return status;
    }
    if (!show) return 0;
    if (!(p.flags & 0x80)) {
        const auto resume = static_cast<Counter>(output.resumeFrom);
        if (resume) {
            constexpr std::string_view prefix = "** Resuming transfer from byte position ";
            char line[64];
            std::memcpy(line, prefix.data(), prefix.size());
            auto* end = std::to_chars(line + prefix.size(), line + sizeof(line) - 1, resume).ptr;
            *end++ = '\n';
            output.write(output.context, {line, static_cast<std::size_t>(end - line)});
        }
        output.write(output.context,
            "  % Total    % Received % Xferd  Average Speed   Time    Time     Time  Current\n"
            "                                 Dload  Upload   Total   Spent    Left  Speed\n");
        p.flags |= 0x80;
    }
    writeProgressLine<Counter>(p, elapsed, output);
    return 0;
}

} // namespace

int updateLegacyCurlProgress(LegacyCurlProgress& progress, LegacyCurlCounterWidth width, LegacyCurlTimeval (*now)(),
                             const LegacyCurlProgressOutput& output) {
    if (width == LegacyCurlCounterWidth::Bits32) return updateProgress<std::int32_t>(progress, now, output);
    return updateProgress<std::int64_t>(progress, now, output);
}

} // namespace btr
