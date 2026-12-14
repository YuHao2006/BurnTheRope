#pragma once

#include <cstddef>
#include <cstdint>

namespace btr {

using LegacyIosIostate = std::uint32_t;

void convertLegacyFloat(const char* text, float& value, LegacyIosIostate& state);
void convertLegacyDouble(const char* text, double& value, LegacyIosIostate& state);
// The original 32-bit Android ABIs store long double in eight bytes.
void convertLegacyLongDouble(const char* text, double& value, LegacyIosIostate& state);
int formatLegacyFixedAmount(char* output, std::size_t capacity, double amount);

struct LegacyNumericFormatOps {
    const char* (*setNumericLocale)(const char*);
    char* (*allocate)(std::size_t);
    void (*release)(char*);
    int (*print)(char*, const char*, const void* arguments);
};

int formatWithLegacyNumericCLocale(char* output, const char* format, const void* arguments,
    const LegacyNumericFormatOps& ops);

}
