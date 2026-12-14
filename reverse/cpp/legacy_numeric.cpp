#include "legacy_numeric.hpp"

#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <limits>
#include <locale.h>

namespace btr {
namespace {

constexpr LegacyIosIostate failbit = 4;

#ifdef _WIN32
struct NumericLocale {
    _locale_t value = _create_locale(LC_ALL, "C");
    ~NumericLocale() { if (value) _free_locale(value); }
};
#else
struct NumericLocale {
    locale_t value = newlocale(LC_ALL_MASK, "C", nullptr);
    ~NumericLocale() { if (value) freelocale(value); }
};

struct ScopedNumericLocale {
    explicit ScopedNumericLocale(locale_t current) : previous(current ? uselocale(current) : nullptr) {}
    ~ScopedNumericLocale() { if (previous) uselocale(previous); }
    const locale_t previous;
};
#endif

const NumericLocale& numericLocale() {
    static const NumericLocale locale;
    return locale;
}

double parseNumber(const char* text, char** end) {
    const auto locale = numericLocale().value;
#ifdef _WIN32
    return locale ? _strtod_l(text, end, locale) : std::strtod(text, end);
#else
    const ScopedNumericLocale scope(locale);
    return std::strtod(text, end);
#endif
}

int scanNumber(const char* text, double& value) {
    const auto locale = numericLocale().value;
#ifdef _WIN32
    return locale ? _sscanf_l(text, "%lf", locale, &value) : std::sscanf(text, "%lf", &value);
#else
    const ScopedNumericLocale scope(locale);
    return std::sscanf(text, "%lf", &value);
#endif
}

void clampDoubleInfinity(double& value, LegacyIosIostate& state) noexcept {
    if (std::isinf(value)) {
        value = std::copysign(std::numeric_limits<double>::max(), value);
        state = failbit;
    }
}

}

void convertLegacyFloat(const char* text, float& value, LegacyIosIostate& state) {
    char* end;
    const auto parsed = parseNumber(text, &end);
    if (end == text || *end) {
        value = 0.0f;
        state = failbit;
        return;
    }
    value = static_cast<float>(parsed);
    // The original float range check treats unordered comparisons as overflow.
    if (!std::isfinite(value)) {
        constexpr float limit = std::numeric_limits<float>::max();
        value = value > 0.0f ? limit : -limit;
        state = failbit;
    }
}

void convertLegacyDouble(const char* text, double& value, LegacyIosIostate& state) {
    char* end;
    value = parseNumber(text, &end);
    if (end == text || *end) {
        value = 0.0;
        state = failbit;
        return;
    }
    clampDoubleInfinity(value, state);
}

void convertLegacyLongDouble(const char* text, double& value, LegacyIosIostate& state) {
    if (scanNumber(text, value) != 1) {
        value = 0.0;
        state = failbit;
        return;
    }
    clampDoubleInfinity(value, state);
}

int formatLegacyFixedAmount(char* output, std::size_t capacity, double amount) {
    const auto locale = numericLocale().value;
#ifdef _WIN32
    return locale ? _snprintf_l(output, capacity, "%.0f", locale, amount) :
        std::snprintf(output, capacity, "%.0f", amount);
#else
    const ScopedNumericLocale scope(locale);
    return std::snprintf(output, capacity, "%.0f", amount);
#endif
}

int formatWithLegacyNumericCLocale(char* output, const char* format, const void* arguments,
        const LegacyNumericFormatOps& ops) {
    const char* current = ops.setNumericLocale(nullptr);
    if (!current || (current[0] == 'C' && current[1] == '\0')) return ops.print(output, format, arguments);
    const auto size = std::strlen(current) + 1;
    auto* saved = ops.allocate(size);
    std::memcpy(saved, current, size);
    ops.setNumericLocale("C");
    const auto length = ops.print(output, format, arguments);
    ops.setNumericLocale(saved);
    ops.release(saved);
    return length;
}

}
