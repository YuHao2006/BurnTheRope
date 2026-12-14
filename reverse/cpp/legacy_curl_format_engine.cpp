#include "legacy_curl_format.hpp"

#include <algorithm>
#include <bitset>
#include <charconv>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <limits>
#include <type_traits>

namespace btr {
namespace {

constexpr unsigned parameterLimit = 128;
constexpr unsigned positionalUse = parameterLimit;

enum class Kind : unsigned char { unknown, integer, unsignedInteger, text, pointer, count, floating, field };
enum class Length : unsigned char { normal, shortValue, longValue, longLongValue, sizeValue };
enum Flag : unsigned { left = 1, zero = 2, sign = 4, space = 8, alternate = 16 };

struct FormatField {
    int width;
    int precision;
    short widthIndex;
    short precisionIndex;
    unsigned char flags;
    char conversion;
    Length length;
    Kind kind;
};

union FormatValue {
    std::uint64_t number;
    double decimal;
    const char* text;
    void* pointer;
};

struct FormatArgument {
    FormatField field;
    FormatValue value;
};

struct FormatUse {
    const char* end;
    unsigned index;
};

bool isDigit(char value) noexcept {
    return static_cast<unsigned>(value - '0') <= 9;
}

int readFormatNumber(const char*& input) noexcept {
    constexpr int max = std::numeric_limits<int>::max();
    int result = 0;
    while (isDigit(*input)) {
        const int digit = *input++ - '0';
        if (result > max / 10 || (result == max / 10 && digit > max % 10)) {
            while (isDigit(*input)) ++input;
            return max;
        }
        result = 10 * result + digit;
    }
    return result;
}

int readFormatPosition(const char*& input) noexcept {
    const char* end = input;
    const int position = readFormatNumber(end);
    if (!position || *end != '$') return 0;
    input = end + 1;
    return position;
}

Kind conversionKind(char type) noexcept {
    switch (type) {
    case 'd': case 'i': case 'x': case 'X': case 'o': case 'c': return Kind::integer;
    case 'u': return Kind::unsignedInteger;
    case 's': case 'S': return Kind::text;
    case 'p': return Kind::pointer;
    case 'n': return Kind::count;
    case 'f': case 'e': case 'E': case 'g': case 'G': return Kind::floating;
    default: return Kind::unknown;
    }
}

using FormatSlots = std::bitset<parameterLimit>;

bool parseFormatField(const char*& input, unsigned& next, FormatField& field, LegacyCurlFormatAbi abi) noexcept {
    for (;;) {
        switch (*input) {
        case ' ': field.flags |= space; break;
        case '+': field.flags |= sign; break;
        case '-': field.flags = (field.flags | left) & ~zero; break;
        case '#': field.flags |= alternate; break;
        case '.':
            ++input;
            if (*input == '*') {
                ++input;
                ++next;
                const int position = readFormatPosition(input);
                const auto index = position ? static_cast<unsigned>(position) : next;
                if (index > parameterLimit) return false;
                field.precisionIndex = static_cast<short>(index - 1);
            } else {
                const char* number = input;
                while (*number == ' ' || (*number >= '\t' && *number <= '\r')) ++number;
                const bool negative = *number == '-';
                if (negative || *number == '+') ++number;
                const char* first = number;
                const int digits = readFormatNumber(number);
                if (number != first) input = number;
                field.precision = negative ? -digits : digits;
            }
            continue;
        case '*': {
            ++input;
            ++next;
            const int position = readFormatPosition(input);
            const auto index = position ? static_cast<unsigned>(position) : next;
            if (index > parameterLimit) return false;
            field.widthIndex = static_cast<short>(index - 1);
            continue;
        }
        case '0':
            if (!(field.flags & left)) field.flags |= zero;
            [[fallthrough]];
        case '1': case '2': case '3': case '4': case '5':
        case '6': case '7': case '8': case '9':
            field.width = readFormatNumber(input);
            continue;
        case 'h':
            if (field.length == Length::normal) field.length = Length::shortValue;
            break;
        case 'l':
            if (field.length != Length::longLongValue)
                field.length = field.length == Length::longValue ? Length::longLongValue : Length::longValue;
            break;
        case 'q': field.length = Length::longLongValue; break;
        case 'O': field.length = abi == LegacyCurlFormatAbi::x86 ? Length::longLongValue : Length::longValue; break;
        case 'z': field.length = Length::sizeValue; break;
        case 'L': break; // This version still reads double.
        default:
            if (!*input) return false;
            field.conversion = *input++;
            field.kind = conversionKind(field.conversion);
            if (field.conversion == 'S') field.flags |= alternate;
            return true;
        }
        ++input;
    }
}

bool analyzeFormat(const char* format, FormatArgument* arguments, FormatUse* uses, unsigned& count,
                   LegacyCurlFormatAbi abi) {
    FormatSlots initialized;
    unsigned next = 0;
    unsigned high = 0;
    unsigned use = 0;
    bool extended = false;
    while (*format) {
        if (*format++ != '%') continue;
        if (*format == '%') {
            ++format;
            continue;
        }
        ++next;
        unsigned position = 0;
        int width = 0;
        unsigned char flags = 0;
        if (isDigit(*format)) {
            const char* digits = format;
            const int value = readFormatNumber(format);
            if (value && *format == '$') {
                position = static_cast<unsigned>(value);
                ++format;
            } else {
                width = value;
                if (*digits == '0') flags = zero;
            }
        }
        const unsigned index = position ? position - 1 : next - 1;
        if (index >= parameterLimit || use >= parameterLimit) return false;
        auto& field = arguments[index].field;
        field = {width, -1, -1, -1, flags, '\0', Length::normal, Kind::unknown};
        if (!parseFormatField(format, next, field, abi)) return false;
        high = std::max(high, index + 1);
        uses[use] = {format, index | (position ? positionalUse : 0)};
        if (!extended && (position || field.widthIndex >= 0 || field.precisionIndex >= 0)) {
            extended = true;
            for (unsigned n = 0; n < use; ++n) initialized[n] = true;
        }
        ++use;
        if (!extended) continue;
        initialized[index] = true;
        for (const int dynamic : {field.widthIndex, field.precisionIndex}) {
            if (dynamic < 0) continue;
            if (static_cast<unsigned>(dynamic) == index) return false;
            auto& marker = arguments[dynamic].field;
            marker = {0, -1, -1, -1, 0, '\0', Length::normal, Kind::field};
            initialized[dynamic] = true;
            high = std::max(high, static_cast<unsigned>(dynamic + 1));
        }
        // When both qualifiers occur the original keeps the one-based
        // precision index on the main slot and rebinds the width slot.
        if (field.widthIndex >= 0 && field.precisionIndex >= 0) ++field.precisionIndex;
    }
    count = high;
    if (!extended) return true;
    if (initialized.count() != high) return false;
    if (high && arguments[0].field.kind == Kind::field) return false;
    unsigned sequential = 0;
    for (unsigned n = 0; n < use; ++n) {
        const unsigned index = uses[n].index & positionalUse ? uses[n].index & (parameterLimit - 1) : sequential;
        if (index >= high) return false;
        const auto& field = arguments[index].field;
        if (field.widthIndex >= 0 && arguments[field.widthIndex].field.kind != Kind::field) return false;
        if (field.precisionIndex >= 0 &&
            (static_cast<unsigned>(field.precisionIndex) >= high ||
             arguments[field.precisionIndex].field.kind != Kind::field)) return false;
        // Legacy rendering skips an additional slot for dynamic precision only.
        sequential += field.precisionIndex >= 0 ? 2 : 1;
        uses[n].index = index;
    }
    return true;
}

void readFormatValues(FormatArgument* arguments, unsigned count, std::va_list args) {
    for (unsigned i = 0; i < count; ++i) {
        if (i + 1 < count && arguments[i + 1].field.kind == Kind::field)
            arguments[i + 1].value.number = static_cast<std::uint64_t>(va_arg(args, int));
        auto& entry = arguments[i];
        switch (entry.field.kind) {
        case Kind::text: entry.value.text = va_arg(args, const char*); break;
        case Kind::count: case Kind::pointer: case Kind::unknown: entry.value.pointer = va_arg(args, void*); break;
        case Kind::floating: entry.value.decimal = va_arg(args, double); break;
        case Kind::field: break;
        case Kind::integer:
            switch (entry.field.length) {
            case Length::longLongValue: entry.value.number = static_cast<std::uint64_t>(va_arg(args, long long)); break;
            case Length::longValue: entry.value.number = static_cast<std::uint64_t>(va_arg(args, long)); break;
            case Length::sizeValue:
                entry.value.number = static_cast<std::uint64_t>(va_arg(args, std::make_signed_t<std::size_t>)); break;
            default: entry.value.number = static_cast<std::uint64_t>(va_arg(args, int)); break;
            }
            break;
        case Kind::unsignedInteger:
            switch (entry.field.length) {
            case Length::longLongValue: entry.value.number = va_arg(args, unsigned long long); break;
            case Length::longValue: entry.value.number = va_arg(args, unsigned long); break;
            case Length::sizeValue: entry.value.number = va_arg(args, std::size_t); break;
            default: entry.value.number = va_arg(args, unsigned int); break;
            }
            break;
        }
    }
}

struct FormatOutput {
    void* context;
    LegacyCurlFormatWriter writer;
    int count = 0;

    bool put(unsigned char byte) {
        if (count == std::numeric_limits<int>::max() || writer(byte, context) == -1) return false;
        ++count;
        return true;
    }

    bool repeat(unsigned char byte, std::int64_t length) {
        if (length <= 0) return true;
        const auto allowed = static_cast<int>(std::min<std::int64_t>(length, std::numeric_limits<int>::max() - count));
        const auto emit = writer;
        void* const sink = context;
        int written = 0;
        for (; written < allowed && emit(byte, sink) != -1; ++written) {}
        count += written;
        return written == length;
    }

    bool span(const char* first, const char* end) {
        const auto length = end - first;
        const auto allowed = std::min<std::ptrdiff_t>(length, std::numeric_limits<int>::max() - count);
        const auto emit = writer;
        void* const sink = context;
        auto* current = first;
        for (const auto* stop = first + allowed; current != stop; ++current) {
            if (emit(static_cast<unsigned char>(*current), sink) == -1) break;
        }
        count += static_cast<int>(current - first);
        if (current != end) return false;
        return true;
    }
};

bool writeFormatNumber(FormatOutput& output, const FormatField& field, std::uint64_t value,
                       int width, int precision, bool pointer) {
    const char conversion = field.conversion;
    const bool upper = conversion == 'X';
    const int base = pointer || conversion == 'x' || upper ? 16 : conversion == 'o' ? 8 : 10;
    const bool negative = (conversion == 'i' || conversion == 'd') && static_cast<std::int64_t>(value) < 0;
    if (negative) value = 0 - value;
    if (precision == -1) precision = 1;
    const char* digits = upper ? "0123456789ABCDEF" : "0123456789abcdef";
    char buffer[24];
    char* end = buffer + sizeof(buffer);
    char* first = end;
    if (base == 16) {
        for (; value; value >>= 4) *--first = digits[value & 15];
    } else if (base == 8) {
        for (; value; value >>= 3) *--first = digits[value & 7];
    } else {
        first = buffer;
        if (!value) end = first;
        else if (value <= std::numeric_limits<std::uint32_t>::max())
            end = std::to_chars(first, end, static_cast<std::uint32_t>(value)).ptr;
        else end = std::to_chars(first, end, value).ptr;
    }
    const auto length = end - first;
    const char prefix = negative ? '-' : field.flags & sign ? '+' : field.flags & space ? ' ' : '\0';
    const bool hexPrefix = base == 16 && (pointer || field.flags & alternate);
    const int octalPrefix = base == 8 && (field.flags & alternate) ? 1 : 0;
    const auto leadingZeroes = std::max<std::int64_t>(octalPrefix, static_cast<std::int64_t>(precision) - length);
    const auto padding = static_cast<std::int64_t>(width) - length - leadingZeroes - !!prefix - 2 * hexPrefix;
    const bool leftAligned = field.flags & left;
    const bool padZero = field.flags & zero;
    if (!leftAligned && !padZero && !output.repeat(' ', padding)) return false;
    if (prefix && !output.put(prefix)) return false;
    if (hexPrefix && (!output.put('0') || !output.put(upper ? 'X' : 'x'))) return false;
    if (!leftAligned && padZero && !output.repeat('0', padding)) return false;
    if (!output.repeat('0', leadingZeroes) || !output.span(first, end)) return false;
    return !leftAligned || output.repeat(' ', padding);
}

bool writeFormatText(FormatOutput& output, FormatArgument& argument, int width, int precision) {
    constexpr char nil[] = "(nil)";
    const char* text = argument.value.text;
    std::size_t length;
    if (!text) {
        text = nil;
        length = precision == -1 || precision >= 5 ? 5 : 0;
        if (length) argument.field.flags &= ~alternate;
    } else {
        length = std::strlen(text);
        if (precision >= 0) length = std::min(length, static_cast<std::size_t>(precision));
    }
    const auto padding = static_cast<std::int64_t>(width) - static_cast<std::int64_t>(length);
    const bool quoted = argument.field.flags & alternate;
    const bool leftAligned = argument.field.flags & left;
    return (!quoted || output.put('"')) && (leftAligned || output.repeat(' ', padding)) &&
           output.span(text, text + length) && (!leftAligned || output.repeat(' ', padding)) &&
           (!quoted || output.put('"'));
}

bool writeFormatDouble(FormatOutput& output, const FormatField& field, double value, int width, int precision) {
    char buffer[256];
    if (width >= static_cast<int>(sizeof(buffer)) || precision >= static_cast<int>(sizeof(buffer))) return false;
    char format[32];
    char* end = format;
    *end++ = '%';
    if (field.flags & left) *end++ = '-';
    if (field.flags & sign) *end++ = '+';
    if (field.flags & space) *end++ = ' ';
    if (field.flags & alternate) *end++ = '#';
    if (width > 0) end = std::to_chars(end, format + sizeof(format), width).ptr;
    if (precision >= 0) {
        *end++ = '.';
        end = std::to_chars(end, format + sizeof(format), precision).ptr;
    }
    *end++ = field.conversion;
    *end = '\0';
    const int count = std::snprintf(buffer, sizeof(buffer), format, value);
    if (count < 0 || static_cast<std::size_t>(count) >= sizeof(buffer)) return false;
    return output.span(buffer, buffer + count);
}

bool writeFormatArgument(FormatOutput& output, FormatArgument* arguments, FormatArgument& argument) {
    const auto& field = argument.field;
    const int width = field.widthIndex < 0 ? field.width : static_cast<int>(arguments[field.widthIndex].value.number);
    const int precision = field.precisionIndex < 0 ? field.precision
                                                   : static_cast<int>(arguments[field.precisionIndex].value.number);
    const bool leftAligned = field.flags & left;
    switch (field.kind) {
    case Kind::integer:
        if (field.conversion == 'c') {
            const auto padding = static_cast<std::int64_t>(width) - 1;
            return (leftAligned || output.repeat(' ', padding)) &&
                   output.put(static_cast<unsigned char>(argument.value.number)) &&
                   (!leftAligned || output.repeat(' ', padding));
        }
        [[fallthrough]];
    case Kind::field: case Kind::unsignedInteger:
        return writeFormatNumber(output, field, argument.value.number, width, precision, false);
    case Kind::text:
        return writeFormatText(output, argument, width, precision);
    case Kind::pointer:
        if (argument.value.pointer)
            return writeFormatNumber(output, field, reinterpret_cast<std::uintptr_t>(argument.value.pointer),
                                     width, precision, true);
        else {
            constexpr char nil[] = "(nil)";
            const auto padding = static_cast<std::int64_t>(width) - 5;
            return (!leftAligned || output.repeat(' ', padding)) && output.span(nil, nil + 5) &&
                   (leftAligned || output.repeat(' ', padding));
        }
    case Kind::floating:
        // The floating branch rebuilds its own specifier and reads the
        // precision slot number when the original qualifier was ".*".
        return writeFormatDouble(output, field, argument.value.decimal, width,
                                 field.precisionIndex < 0 ? precision : field.precisionIndex);
    case Kind::count:
        if (!argument.value.pointer) return false;
        switch (field.length) {
        case Length::longLongValue: *static_cast<long long*>(argument.value.pointer) = output.count; break;
        case Length::longValue: *static_cast<long*>(argument.value.pointer) = output.count; break;
        case Length::sizeValue: *static_cast<std::make_signed_t<std::size_t>*>(argument.value.pointer) = output.count; break;
        case Length::shortValue: *static_cast<short*>(argument.value.pointer) = static_cast<short>(output.count); break;
        default: *static_cast<int*>(argument.value.pointer) = output.count; break;
        }
        return true;
    default:
        return true;
    }
}

} // namespace

int renderLegacyCurlFormatForAbi(void* context, LegacyCurlFormatWriter writer, const char* format, std::va_list args,
                               LegacyCurlFormatAbi abi) {
    FormatArgument arguments[parameterLimit];
    FormatUse uses[parameterLimit];
    unsigned count;
    if (!analyzeFormat(format, arguments, uses, count, abi)) return -1;
    readFormatValues(arguments, count, args);
    FormatOutput output{context, writer};
    const FormatUse* use = uses;
    while (*format) {
        if (*format != '%') {
            if (!output.put(static_cast<unsigned char>(*format++))) break;
        } else if (*++format == '%') {
            ++format;
            if (!output.put('%')) break;
        } else {
            if (!writeFormatArgument(output, arguments, arguments[use->index])) break;
            format = use++->end;
        }
    }
    return output.count;
}

int renderLegacyCurlFormat(void* context, LegacyCurlFormatWriter writer, const char* format, std::va_list args) {
#if defined(__arm__) || defined(__aarch64__) || defined(_M_ARM) || defined(_M_ARM64)
    constexpr auto abi = LegacyCurlFormatAbi::arm;
#else
    constexpr auto abi = LegacyCurlFormatAbi::x86;
#endif
    return renderLegacyCurlFormatForAbi(context, writer, format, args, abi);
}

} // namespace btr
