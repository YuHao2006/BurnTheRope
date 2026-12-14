#include "legacy_date.hpp"

#include <array>
#include <cerrno>

namespace btr {

bool equalLegacyAscii(const char* first, const char* second) noexcept {
    for (;;) {
        const auto byte = static_cast<unsigned char>(*first++);
        if (uppercaseLegacyAscii(byte) != uppercaseLegacyAscii(static_cast<unsigned char>(*second++))) return false;
        if (byte == 0) return true;
    }
}

bool equalLegacyAsciiPrefix(const char* first, const char* second, std::size_t count) noexcept {
    for (; count != 0; --count) {
        const auto byte = static_cast<unsigned char>(*first++);
        if (uppercaseLegacyAscii(byte) != uppercaseLegacyAscii(static_cast<unsigned char>(*second++))) return false;
        if (byte == 0) break;
    }
    return true;
}

void copyUppercaseLegacyAscii(char* destination, const char* source, std::size_t count) noexcept {
    for (; count != 0; --count) {
        const auto value = static_cast<unsigned char>(*source++);
        *destination++ = static_cast<char>(uppercaseLegacyAscii(value));
        if (value == 0) break;
    }
}

namespace {

constexpr bool digit(unsigned char value) noexcept {
    return static_cast<unsigned>(value - '0') <= 9;
}

constexpr unsigned letter(unsigned char value) noexcept {
    const auto index = static_cast<unsigned>((value | 0x20) - 'a');
    return index < 26 ? index + 1 : 0;
}

constexpr std::uint64_t dateName(std::string_view text) noexcept {
    std::uint64_t key = 0;
    for (const auto value : text) key = (key << 5) | letter(static_cast<unsigned char>(value));
    return key;
}

constexpr std::array months{dateName("Jan"), dateName("Feb"), dateName("Mar"), dateName("Apr"), dateName("May"),
    dateName("Jun"), dateName("Jul"), dateName("Aug"), dateName("Sep"), dateName("Oct"), dateName("Nov"), dateName("Dec")};

constexpr bool weekday(std::uint64_t key) noexcept {
    switch (key) {
    case dateName("Mon"): case dateName("Monday"): case dateName("Tue"): case dateName("Tuesday"):
    case dateName("Wed"): case dateName("Wednesday"): case dateName("Thu"): case dateName("Thursday"):
    case dateName("Fri"): case dateName("Friday"): case dateName("Sat"): case dateName("Saturday"):
    case dateName("Sun"): case dateName("Sunday"): return true;
    default: return false;
    }
}

int timezoneMinutes(std::uint64_t key) noexcept {
    if (key <= dateName("Z")) {
        if (key <= dateName("I")) return static_cast<int>(key) * 60;
        if (key == dateName("J")) return -1;
        if (key <= dateName("M")) return (static_cast<int>(key) - 1) * 60;
        if (key < dateName("Z")) return (13 - static_cast<int>(key)) * 60;
        return 0;
    }
    switch (key) {
    case dateName("GMT"): case dateName("UTC"): case dateName("WET"): return 0;
    case dateName("BST"): case dateName("CET"): case dateName("MET"): case dateName("MEWT"): case dateName("FWT"): return -60;
    case dateName("MEST"): case dateName("CEST"): case dateName("MESZ"): case dateName("FST"): case dateName("EET"): return -120;
    case dateName("WAT"): return 60;
    case dateName("AST"): case dateName("EDT"): return 240;
    case dateName("ADT"): return 180;
    case dateName("EST"): case dateName("CDT"): return 300;
    case dateName("CST"): case dateName("MDT"): return 360;
    case dateName("MST"): case dateName("PDT"): return 420;
    case dateName("PST"): case dateName("YDT"): return 480;
    case dateName("YST"): case dateName("HDT"): return 540;
    case dateName("HST"): case dateName("CAT"): case dateName("AHST"): return 600;
    case dateName("NT"): return 660;
    case dateName("IDLW"): return 720;
    case dateName("WAST"): return -420;
    case dateName("WADT"): case dateName("CCT"): return -480;
    case dateName("JST"): return -540;
    case dateName("EAST"): case dateName("GST"): return -600;
    case dateName("EADT"): return -660;
    case dateName("NZT"): case dateName("NZST"): case dateName("IDLE"): return -720;
    case dateName("NZDT"): return -780;
    default: return -1;
    }
}

constexpr bool scanSpace(unsigned char value) noexcept {
    return value == ' ' || (value >= '\t' && value <= '\r');
}

// The two-column decimal conversion skips whitespace before counting the sign and digits.
bool readClockNumber(const char*& cursor, const char* end, int& value) noexcept {
    while (cursor != end && scanSpace(static_cast<unsigned char>(*cursor))) ++cursor;
    if (cursor == end) return false;
    const bool negative = *cursor == '-';
    const bool sign = negative || *cursor == '+';
    if (sign && ++cursor == end) return false;
    if (!digit(static_cast<unsigned char>(*cursor))) return false;
    value = *cursor++ - '0';
    if (!sign && cursor != end && digit(static_cast<unsigned char>(*cursor))) value = value * 10 + (*cursor++ - '0');
    if (negative) value = -value;
    return true;
}

unsigned readClock(const char* text, const char* end, int& hour, int& minute, int& second) noexcept {
    auto* cursor = text + 1;
    int first = *text - '0';
    if (cursor != end && digit(static_cast<unsigned char>(*cursor))) first = first * 10 + (*cursor++ - '0');
    if (cursor == end || *cursor++ != ':' || !readClockNumber(cursor, end, minute)) return 0;
    hour = first;
    if (cursor != end && *cursor++ == ':' && readClockNumber(cursor, end, second)) return 8;
    second = 0;
    return 5;
}

std::uint32_t dateNumber(const char*& cursor, const char* end) noexcept {
    std::uint32_t value = 0;
    do {
        const auto next = static_cast<unsigned>(*cursor++ - '0');
        if (value > (INT32_MAX - next) / 10u) {
            while (cursor != end && digit(static_cast<unsigned char>(*cursor))) ++cursor;
            errno = ERANGE;
            return INT32_MAX;
        }
        value = value * 10 + next;
    } while (cursor != end && digit(static_cast<unsigned char>(*cursor)));
    return value;
}

std::int32_t dateSeconds(int year, int month, int day, int clock, int offset) noexcept {
    if (year > 2037) return INT32_MAX;
    if (year < 1970) return 0;
    constexpr int daysBeforeMonth[] = {0, 31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334};
    const int normalizedYear = year - month / 12;
    const int leapYear = normalizedYear - (month < 2);
    const int leaps = leapYear / 4 - leapYear / 100 + leapYear / 400 - 477;
    const int days = (normalizedYear - 1970) * 365 + leaps + daysBeforeMonth[month % 12] + day - 1;
    const auto timestamp = static_cast<std::int32_t>(static_cast<std::uint32_t>(days) * 86400u + clock);
    if (timestamp == -1 || (offset > 0 && timestamp > INT32_MAX - offset)) return -1;
    return static_cast<std::int32_t>(static_cast<std::uint32_t>(timestamp) + offset);
}

} // namespace

std::int32_t parseLegacyCurlDate(std::string_view date) noexcept {
    if (date.empty()) return -1;
    int year = -1, month = -1, day = -1;
    int hour = 0, minute = 0, second = -1;
    int timezone = -1;
    bool hasWeekday = false;
    bool nextIsYear = false;
    const auto* cursor = date.data();
    const auto* end = cursor + date.size();
    for (unsigned part = 0; part < 6 && cursor != end; ++part) {
        unsigned firstLetter;
        for (;;) {
            firstLetter = letter(static_cast<unsigned char>(*cursor));
            if (firstLetter || digit(static_cast<unsigned char>(*cursor))) break;
            if (*cursor == '\0' || ++cursor == end) goto finish;
        }
        if (firstLetter) {
            std::uint64_t key = firstLetter;
            const auto* start = cursor++;
            while (cursor != end) {
                const auto next = letter(static_cast<unsigned char>(*cursor));
                if (!next) break;
                if (cursor - start == 9) return -1;
                key = (key << 5) | next;
                ++cursor;
            }
            if (!hasWeekday && weekday(key)) {
                hasWeekday = true;
                continue;
            }
            if (month < 0) {
                for (unsigned i = 0; i < months.size(); ++i) {
                    if (key == months[i]) {
                        month = static_cast<int>(i);
                        break;
                    }
                }
                if (month >= 0) continue;
            }
            if (timezone != -1) return -1;
            const auto offset = timezoneMinutes(key);
            if (offset == -1) return -1;
            timezone = offset * 60;
            continue;
        }
        if (second == -1) {
            const auto width = readClock(cursor, end, hour, minute, second);
            if (width) {
                cursor = width < static_cast<std::size_t>(end - cursor) ? cursor + width : end;
                continue;
            }
        }
        const auto* start = cursor;
        const auto value = narrowLegacyCurlInteger<31>(dateNumber(cursor, end));
        const auto digits = cursor - start;
        const char sign = start == date.data() ? '\0' : start[-1];
        if (timezone == -1 && digits == 4 && value <= 1400 && (sign == '+' || sign == '-')) {
            const int seconds = static_cast<int>(value / 100 * 60 + value % 100) * 60;
            timezone = sign == '+' ? -seconds : seconds;
        } else if (digits == 8 && year < 0 && month < 0 && day < 0) {
            year = static_cast<int>(value / 10000);
            month = static_cast<int>((value / 100) % 100) - 1;
            day = static_cast<int>(value % 100);
        } else if (!nextIsYear && day < 0 && value >= 1 && value <= 31) {
            day = static_cast<int>(value);
            nextIsYear = true;
        } else if (year < 0 && (nextIsYear || day < 0)) {
            year = static_cast<int>(value);
            if (year < 1900) year += year <= 70 ? 2000 : 1900;
            nextIsYear = day >= 0;
        } else {
            return -1;
        }
    }

finish:
    if (day < 0 || month < 0 || year < 0) return -1;
    const int clock = second == -1 ? 0 : (hour * 60 + minute) * 60 + second;
    return dateSeconds(year, month, day, clock, timezone == -1 ? 0 : timezone);
}

namespace {

std::int32_t subtractLegacyTimeWord(std::int32_t later, std::int32_t earlier) noexcept {
    return static_cast<std::int32_t>(static_cast<std::uint32_t>(later) - static_cast<std::uint32_t>(earlier));
}

} // namespace

std::int32_t differenceLegacyCurlMilliseconds(LegacyCurlTimeval later, LegacyCurlTimeval earlier) noexcept {
    const auto seconds = static_cast<std::uint32_t>(later.seconds) - static_cast<std::uint32_t>(earlier.seconds);
    const auto fraction = subtractLegacyTimeWord(later.microseconds, earlier.microseconds) / 1000;
    return static_cast<std::int32_t>(seconds * 1000u + fraction);
}

double differenceLegacyCurlSeconds(LegacyCurlTimeval later, LegacyCurlTimeval earlier) noexcept {
    const double seconds = subtractLegacyTimeWord(later.seconds, earlier.seconds);
    const double microseconds = subtractLegacyTimeWord(later.microseconds, earlier.microseconds);
    return seconds + microseconds / 1000000.0;
}

LegacyCurlTimeval readLegacyCurlTime(int (*clock)(int, LegacyCurlTimespec*), int (*wall)(LegacyCurlTimeval*, void*)) {
    constexpr int monotonic = 1;
    LegacyCurlTimespec tick;
    if (clock(monotonic, &tick) == 0) return {tick.seconds, tick.nanoseconds / 1000};
    LegacyCurlTimeval result{};
    wall(&result, nullptr);
    return result;
}

int convertLegacyCurlUtc(std::int32_t seconds, void* calendar, void* (*gmtime)(const std::int32_t*, void*)) {
    return gmtime(&seconds, calendar) ? 0 : 43;
}

} // namespace btr
