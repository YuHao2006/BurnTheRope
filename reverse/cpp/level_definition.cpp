#include "level_definition.hpp"
#include "legacy_rtti.hpp"
#include "legacy_string_range.hpp"
#include "menu_assets.hpp"
#include "outline_text.hpp"

#include <algorithm>
#include <array>
#include <climits>
#include <cstring>
#include <exception>
#include <iterator>
#include <limits>
#include <memory>
#include <new>
#include <stdexcept>
#include <type_traits>
#include <typeinfo>
#include <utility>
#if defined(_MSC_VER) && defined(_M_IX86)
#include <emmintrin.h>
#endif

namespace btr {

template<class Character>
std::int32_t defaultLegacyStreamBufferRead(LegacyInputBuffer<Character>& buffer,
        Character* destination, std::int32_t count) {
    std::int32_t copied = 0;
    while (copied < count) {
        if (buffer.next != buffer.end) {
            const auto chunk = std::min<std::ptrdiff_t>(buffer.end - buffer.next, count - copied);
            std::memcpy(destination + copied, buffer.next, chunk * sizeof(Character));
            buffer.next += chunk;
            copied += static_cast<std::int32_t>(chunk);
            if (copied == count) break;
        }
        const auto next = buffer.consume(buffer.context);
        if (next == UINT32_MAX) break;
        destination[copied++] = static_cast<Character>(next);
    }
    return copied;
}

template<class Buffer>
std::int32_t defaultLegacyStreamBufferWrite(Buffer& buffer,
        const std::remove_pointer_t<decltype(Buffer::next)>* source, std::int32_t count) {
    using Character = std::remove_pointer_t<decltype(Buffer::next)>;
    std::int32_t copied = 0;
    while (copied < count) {
        if (buffer.next != buffer.end) {
            const auto chunk = std::min<std::ptrdiff_t>(buffer.end - buffer.next, count - copied);
            std::memcpy(buffer.next, source + copied, chunk * sizeof(Character));
            buffer.next += chunk;
            copied += static_cast<std::int32_t>(chunk);
            if (copied == count) break;
        }
        if (buffer.overflow(buffer.context, source[copied]) == UINT32_MAX) break;
        ++copied;
    }
    return copied;
}

template std::int32_t defaultLegacyStreamBufferRead(LegacyNarrowInputBuffer&, unsigned char*, std::int32_t);
template std::int32_t defaultLegacyStreamBufferRead(LegacyWideInputBuffer&, char32_t*, std::int32_t);
template std::int32_t defaultLegacyStreamBufferWrite(LegacyNarrowOutputBuffer&, const unsigned char*, std::int32_t);
template std::int32_t defaultLegacyStreamBufferWrite(LegacyWideBuffer&, const char32_t*, std::int32_t);
namespace {

constexpr auto maxLegacyNarrowCapacity = legacyStringMaxCapacity<char>;

void finishLegacyNarrowString(LegacyNarrowStringStorage& storage, std::uint32_t length) noexcept {
    storage.setShareable();
    storage.length = length;
    storage.characters()[length] = '\0';
}

std::uint32_t legacyAppendLength(const LegacyNarrowStringStorage& storage, std::size_t count) {
    if (count > maxLegacyNarrowCapacity - storage.length) throwLegacyLengthError("basic_string::append");
    return storage.length + static_cast<std::uint32_t>(count);
}

bool needsLegacyNarrowAllocation(const LegacyNarrowStringStorage& storage, std::uint32_t length) noexcept {
    return length > storage.capacity || storage.isShared();
}

}

LegacyNarrowStringStorage& legacyNarrowStringHeader(const char* text) noexcept {
    return LegacyNarrowStringStorage::fromCharacters(text);
}

namespace {

void assignLegacyStreamState(LegacyStreamState& stream, std::uint32_t state, void (*raise)(const char*)) {
    stream.state = state;
    if (stream.state & stream.exceptionMask) raise("basic_ios::clear");
}

} // namespace

void clearLegacyStreamState(LegacyStreamState& stream, std::uint32_t state, void (*raise)(const char*)) {
    assignLegacyStreamState(stream, state | (stream.buffer ? 0u : 1u), raise);
}

void setLegacyStreamState(LegacyStreamState& stream, std::uint32_t state, void (*raise)(const char*)) {
    clearLegacyStreamState(stream, stream.state | state, raise);
}

void setLegacyCaughtStreamState(LegacyStreamState& stream, std::uint32_t state) {
    stream.state |= state;
    if (stream.exceptionMask & state) throw;
}

void replaceLegacyStreamExceptionMask(LegacyStreamState& stream, std::uint32_t mask, void (*raise)(const char*)) {
    stream.exceptionMask = mask;
    clearLegacyStreamState(stream, stream.state, raise);
}

void setLegacyOutputBadbit(void* output, void (*raise)(const char*)) {
    constexpr std::uint32_t badbit = 1;
    const std::ptrdiff_t* addressPoint;
    std::memcpy(&addressPoint, output, sizeof(addressPoint));
    auto* base = reinterpret_cast<LegacyStreamState*>(static_cast<char*>(output) + addressPoint[-3]);
    setLegacyStreamState(*base, badbit, raise);
}

void copyLegacyLocale(LegacyLocaleImpl*& destination, LegacyLocaleImpl* source) noexcept {
    destination = source;
    source->references.fetch_add(1, std::memory_order_relaxed);
}

std::uint32_t normalizeLegacyLocaleCategory(std::uint32_t category, void (*raise)(const char*)) {
    // All six C category numbers also fit the C++ mask, which the original tests first.
    if (category <= 0x3f) return category;
    raise("locale::_S_normalize_category category not found");
    return 0;
}

const char* legacyClassicLocaleName() noexcept {
    static constexpr char name[] = "C";
    return name;
}

void createLegacyCLocale(void*& current, const char* name, void (*raise)(const char*)) {
    current = nullptr;
    if (name[0] != 'C' || name[1] != '\0') raise("locale::facet::_S_create_c_locale name not valid");
}

void initializeLegacyClassicCLocale(void*& current, void (*raise)(const char*)) {
    createLegacyCLocale(current, legacyClassicLocaleName(), raise);
}

void destroyLegacyCLocale(void*& current) noexcept {
    current = nullptr;
}

void* cloneLegacyCLocale(void*) noexcept {
    return nullptr;
}

void* legacyCTypeCLocale(void*, const char*) noexcept {
    return nullptr;
}

void constructLegacyNarrowCType(LegacyNarrowCType& facet, const LegacyNarrowCTypeDispatch& dispatch,
        const std::uint8_t* classification, std::uint8_t ownsTable, std::uint32_t references,
        const std::uint8_t* defaultClassification) noexcept {
    facet.dispatch = &dispatch;
    facet.references.store(references != 0, std::memory_order_relaxed);
    facet.ownsTable = classification ? ownsTable & 1 : 0;
    facet.upperTable = nullptr;
    facet.lowerTable = nullptr;
    facet.classification = classification ? classification : defaultClassification;
    constexpr auto firstCacheByte = offsetof(LegacyNarrowCType, widenMode);
    constexpr auto lastCacheByte = offsetof(LegacyNarrowCType, narrowMode);
    std::memset(reinterpret_cast<unsigned char*>(&facet) + firstCacheByte, 0, lastCacheByte - firstCacheByte + 1);
}

void destroyLegacyFacetBase(const void*& dispatch, const void* baseDispatch) noexcept {
    dispatch = baseDispatch;
}

void deleteLegacyFacetBase(void* facet, const void*& dispatch, const void* baseDispatch, void (*releaseObject)(void*)) {
    destroyLegacyFacetBase(dispatch, baseDispatch);
    releaseObject(facet);
}

namespace {

constexpr const char* wideCTypeClassName(std::uint8_t mask) noexcept {
    switch (mask) {
    case 0x01: return "upper";
    case 0x02: return "lower";
    case 0x03: return "alpha";
    case 0x04: return "digit";
    case 0x07: return "alnum";
    case 0x08: return "space";
    case 0x10: return "punct";
    case 0x17: return "graph";
    case 0x20: return "cntrl";
    case 0x44: return "xdigit";
    case 0x97: return "print";
    default: return nullptr;
    }
}

}

std::uintptr_t legacyWideCTypeClass(std::uint8_t mask, std::uintptr_t (*lookup)(const char*)) {
    const auto* name = wideCTypeClassName(mask);
    return name ? lookup(name) : 0;
}

void initializeLegacyWideCType(LegacyWideCType& facet, const LegacyWideCTypeOps& ops) {
    const auto toByte = ops.toByte;
    const auto toWide = ops.toWide;
    const auto lookup = ops.lookupClass;
    std::uint32_t i = 0;
    for (; i < facet.narrowed.size(); ++i) {
        const int byte = toByte(i);
        if (byte == -1) break;
        facet.narrowed[i] = static_cast<std::uint8_t>(byte);
    }
    facet.narrowComplete = i == facet.narrowed.size();
    for (i = 0; i < facet.widened.size(); i += 4) {
        facet.widened[i] = toWide(static_cast<int>(i));
        facet.widened[i + 1] = toWide(static_cast<int>(i + 1));
        facet.widened[i + 2] = toWide(static_cast<int>(i + 2));
        facet.widened[i + 3] = toWide(static_cast<int>(i + 3));
    }
    constexpr std::array knownNames{wideCTypeClassName(1), wideCTypeClassName(2), wideCTypeClassName(4),
        wideCTypeClassName(8), wideCTypeClassName(16), wideCTypeClassName(32)};
    for (i = 0; i < knownNames.size(); ++i) {
        facet.masks[i] = static_cast<std::uint8_t>(1u << i);
        facet.classes[i] = lookup(knownNames[i]);
    }
    facet.masks[6] = 64;
    facet.masks[7] = 128;
    std::fill(facet.masks.begin() + 8, facet.masks.end(), 0);
    std::fill(facet.classes.begin() + knownNames.size(), facet.classes.end(), 0);
}

bool isLegacyWideCType(const LegacyWideCType& facet, std::uint8_t mask, std::uint32_t value,
        int (*matches)(std::uint32_t, std::uintptr_t)) {
    for (std::size_t i = 0; i < facet.classes.size(); ++i) {
        if ((mask & facet.masks[i]) && matches(value, facet.classes[i])) return true;
    }
    return false;
}

const std::uint32_t* classifyLegacyWideCType(const LegacyWideCType& facet, const std::uint32_t* first,
        const std::uint32_t* last, std::uint8_t* output, int (*matches)(std::uint32_t, std::uintptr_t)) {
    for (; first < last; ++first) {
        std::uint8_t mask = 0;
        for (std::size_t i = 0; i < facet.classes.size(); ++i) {
            if (matches(*first, facet.classes[i])) mask |= facet.masks[i];
        }
        *output++ = mask;
    }
    return last;
}

namespace {

const std::uint32_t* scanLegacyWideCType(LegacyWideCType& facet, std::uint8_t mask,
        const std::uint32_t* first, const std::uint32_t* last, bool expected) {
    while (first < last) {
        const auto& dispatch = *static_cast<const LegacyWideCTypeDispatch*>(facet.dispatch);
        if (dispatch.matches(&facet, mask, *first) == expected) break;
        ++first;
    }
    return first;
}

}

const std::uint32_t* scanLegacyWideCTypeMatch(LegacyWideCType& facet, std::uint8_t mask,
        const std::uint32_t* first, const std::uint32_t* last) {
    return scanLegacyWideCType(facet, mask, first, last, true);
}

const std::uint32_t* scanLegacyWideCTypeMismatch(LegacyWideCType& facet, std::uint8_t mask,
        const std::uint32_t* first, const std::uint32_t* last) {
    return scanLegacyWideCType(facet, mask, first, last, false);
}

std::uint32_t uppercaseLegacyWideCType(std::uint32_t value, std::uint32_t (*convert)(std::uint32_t)) {
    return convert(value);
}

std::uint32_t lowercaseLegacyWideCType(std::uint32_t value, std::uint32_t (*convert)(std::uint32_t)) {
    return convert(value);
}

const std::uint32_t* uppercaseLegacyWideCTypeRange(std::uint32_t* first, const std::uint32_t* last,
        std::uint32_t (*convert)(std::uint32_t)) {
    for (; first < last; ++first) *first = convert(*first);
    return last;
}

const std::uint32_t* lowercaseLegacyWideCTypeRange(std::uint32_t* first, const std::uint32_t* last,
        std::uint32_t (*convert)(std::uint32_t)) {
    return uppercaseLegacyWideCTypeRange(first, last, convert);
}

std::uint32_t widenLegacyWideCType(const LegacyWideCType& facet, std::uint8_t value) noexcept {
    return facet.widened[value];
}

const std::uint8_t* widenLegacyWideCTypeRange(const LegacyWideCType& facet, const std::uint8_t* first,
        const std::uint8_t* last, std::uint32_t* output) noexcept {
    for (; first < last; ++first) *output++ = facet.widened[*first];
    return last;
}

std::uint8_t narrowLegacyWideCType(const LegacyWideCType& facet, std::uint32_t value,
        std::uint8_t fallback, int (*toByte)(std::uint32_t)) {
    if (value < facet.narrowed.size() && facet.narrowComplete) return facet.narrowed[value];
    const int byte = toByte(value);
    return byte == -1 ? fallback : static_cast<std::uint8_t>(byte);
}

const std::uint32_t* narrowLegacyWideCTypeRange(const LegacyWideCType& facet, const std::uint32_t* first,
        const std::uint32_t* last, std::uint8_t fallback, std::uint8_t* output, int (*toByte)(std::uint32_t)) {
    if (facet.narrowComplete) {
        for (; first < last; ++first) {
            const auto value = *first;
            if (value < facet.narrowed.size()) *output++ = facet.narrowed[value];
            else {
                const int byte = toByte(value);
                *output++ = byte == -1 ? fallback : static_cast<std::uint8_t>(byte);
            }
        }
    } else {
        for (; first < last; ++first) {
            const int byte = toByte(*first);
            *output++ = byte == -1 ? fallback : static_cast<std::uint8_t>(byte);
        }
    }
    return last;
}

void constructLegacyWideCType(LegacyWideCType& facet, std::uint32_t references, const void* dispatch,
        const void* baseDispatch, void* (*getClassic)(), const LegacyWideCTypeOps& ops) {
    facet.references.store(references != 0, std::memory_order_relaxed);
    facet.dispatch = dispatch;
    try {
        facet.cLocale = getClassic();
    } catch (...) {
        destroyLegacyFacetBase(facet.dispatch, baseDispatch);
        throw;
    }
    facet.narrowComplete = 0;
    initializeLegacyWideCType(facet, ops);
}

void constructLegacyWideCTypeWithLocale(LegacyWideCType& facet, void* locale, std::uint32_t references,
        const void* dispatch, const LegacyWideCTypeOps& ops) {
    facet.references.store(references != 0, std::memory_order_relaxed);
    facet.dispatch = dispatch;
    facet.cLocale = cloneLegacyCLocale(locale);
    facet.narrowComplete = 0;
    initializeLegacyWideCType(facet, ops);
}

void constructLegacyWideCTypeByName(LegacyWideCType& facet, const char* name, std::uint32_t references,
        const void* dispatch, const void* namedDispatch, const void* baseDispatch, void* (*getClassic)(),
        const LegacyWideCTypeOps& ops, void (*raise)(const char*)) {
    constructLegacyWideCType(facet, references, dispatch, baseDispatch, getClassic, ops);
    facet.dispatch = namedDispatch;
    if (std::strcmp(name, "C") == 0 || std::strcmp(name, "POSIX") == 0) return;
    try {
        destroyLegacyCLocale(facet.cLocale);
        createLegacyCLocale(facet.cLocale, name, raise);
        initializeLegacyWideCType(facet, ops);
    } catch (...) {
        destroyLegacyWideCType(facet, dispatch, baseDispatch);
        throw;
    }
}

void destroyLegacyWideCType(LegacyWideCType& facet, const void* dispatch, const void* baseDispatch) noexcept {
    facet.dispatch = dispatch;
    destroyLegacyCLocale(facet.cLocale);
    destroyLegacyFacetBase(facet.dispatch, baseDispatch);
}

void deleteLegacyWideCType(LegacyWideCType& facet, const void* dispatch, const void* baseDispatch,
        void (*releaseObject)(void*)) {
    destroyLegacyWideCType(facet, dispatch, baseDispatch);
    releaseObject(&facet);
}

void destroyLegacyNamedWideCType(LegacyWideCType& facet, const void* named, const void* dispatch, const void* baseDispatch) noexcept {
    facet.dispatch = named;
    destroyLegacyWideCType(facet, dispatch, baseDispatch);
}

void deleteLegacyNamedWideCType(LegacyWideCType& facet, const void* named, const void* dispatch, const void* baseDispatch,
        void (*releaseObject)(void*)) {
    destroyLegacyNamedWideCType(facet, named, dispatch, baseDispatch);
    releaseObject(&facet);
}

namespace {

#if defined(__arm__) || defined(__aarch64__) || defined(_M_ARM) || defined(_M_ARM64)
constexpr unsigned maxLegacyGroupWidth = 127;
#else
constexpr unsigned maxLegacyGroupWidth = 126;
#endif

template<class Character>
Character* groupLegacyDigits(Character* output, Character separator, std::string_view grouping,
        const Character* first, const Character* last) noexcept {
    auto leading = last - first;
    if (leading > 3 && grouping.size() == 1 && grouping.front() == 3) {
        // The common thousands rule has a fixed divisor and exactly three copies per group.
        const auto* firstGroupEnd = first + (leading - 1) % 3 + 1;
        while (first != firstGroupEnd) *output++ = *first++;
        while (first != last) {
            *output++ = separator;
            *output++ = *first++;
            *output++ = *first++;
            *output++ = *first++;
        }
        return output;
    }
    std::size_t index = 0;
    std::ptrdiff_t repeated = 0;
    while (index < grouping.size()) {
        const auto width = static_cast<unsigned char>(grouping[index]);
        if (width == 0 || width > maxLegacyGroupWidth || leading <= width) break;
        if (index + 1 == grouping.size()) {
            // A terminal width repeats, while an exact multiple still leaves one leading group.
            repeated = (leading - 1) / width;
            leading -= repeated * width;
            break;
        }
        leading -= width;
        ++index;
    }

    const auto copy = [&](std::ptrdiff_t count) {
        while (count-- > 0) *output++ = *first++;
    };
    const auto emitGroup = [&](std::size_t group) {
        *output++ = separator;
        copy(static_cast<unsigned char>(grouping[group]));
    };
    copy(leading);
    while (repeated-- > 0) emitGroup(index);
    while (index) emitGroup(--index);
    return output;
}

template<class Character>
void groupLegacyNumber(Character* output, Character separator, std::string_view grouping, const Character* first,
        int& length, const Character* suffix) noexcept {
    const auto* last = first + length;
    auto* groupedEnd = groupLegacyDigits(output, separator, grouping, first, suffix ? suffix : last);
    if (suffix && suffix != last) {
        const auto count = last - suffix;
        std::memcpy(groupedEnd, suffix, static_cast<std::size_t>(count) * sizeof(Character));
        groupedEnd += count;
    }
    length = static_cast<int>(groupedEnd - output);
}

}

char* groupLegacyNarrowDigits(char* output, char separator, std::string_view grouping,
        const char* first, const char* last) noexcept {
    return groupLegacyDigits(output, separator, grouping, first, last);
}

char32_t* groupLegacyWideDigits(char32_t* output, char32_t separator, std::string_view grouping,
        const char32_t* first, const char32_t* last) noexcept {
    return groupLegacyDigits(output, separator, grouping, first, last);
}

void groupLegacyNarrowNumber(char* output, char separator, std::string_view grouping, const char* first,
        int& length) noexcept {
    groupLegacyNumber<char>(output, separator, grouping, first, length, nullptr);
}

void groupLegacyWideNumber(char32_t* output, char32_t separator, std::string_view grouping, const char32_t* first,
        int& length) noexcept {
    groupLegacyNumber<char32_t>(output, separator, grouping, first, length, nullptr);
}

void groupLegacyNarrowNumberWithSuffix(char* output, char separator, std::string_view grouping, const char* first,
        int& length, const char* suffix) noexcept {
    groupLegacyNumber(output, separator, grouping, first, length, suffix);
}

void groupLegacyWideNumberWithSuffix(char32_t* output, char32_t separator, std::string_view grouping,
        const char32_t* first, int& length, const char32_t* suffix) noexcept {
    groupLegacyNumber(output, separator, grouping, first, length, suffix);
}

std::uint8_t initializeAndWidenLegacyCTypeByte(LegacyNarrowCType& facet, char value) {
    initializeLegacyCTypeWiden(facet);
    const auto& dispatch = *static_cast<const LegacyNarrowCTypeDispatch*>(facet.dispatch);
    return dispatch.widenByte(&facet, value);
}

namespace {

template<class Character, class Widen>
std::size_t legacyNumberPrefix(const Character* input, std::size_t length, Widen widen) {
    const auto is = [&](std::size_t index, char value) {
        const auto expanded = widen(value);
        return expanded == input[index];
    };
    if (is(0, '-') || is(0, '+')) return 1;
    if (is(0, '0') && length > 1 && (is(1, 'x') || is(1, 'X'))) return 2;
    return 0;
}

template<class Character>
void writeLegacyPaddedNumber(std::uint32_t adjustment, Character fill, Character* output,
        const Character* input, std::size_t padding, std::size_t length, std::size_t prefix) noexcept {
    if (adjustment == 0x20) {
        std::memcpy(output, input, length * sizeof(Character));
        std::fill_n(output + length, padding, fill);
        return;
    }
    if (prefix) {
        output[0] = input[0];
        if (prefix == 2) output[1] = input[1];
    }
    std::fill_n(output + prefix, padding, fill);
    std::memcpy(output + prefix + padding, input + prefix, (length - prefix) * sizeof(Character));
}

}

void padLegacyNarrowNumber(std::uint32_t flags, char fill, char* output, const char* input, std::size_t width,
        std::size_t length, const void* locale, LegacyNarrowCType* (*getFacet)(const void*)) {
    const auto adjustment = flags & 0xb0;
    std::size_t prefix = 0;
    if (adjustment == 0x10) {
        auto& facet = *getFacet(locale);
        prefix = legacyNumberPrefix(input, length, [&](char value) {
            const auto index = static_cast<std::uint8_t>(value);
            return static_cast<char>(facet.widenMode ? facet.widened[index] : initializeAndWidenLegacyCTypeByte(facet, value));
        });
    }
    writeLegacyPaddedNumber(adjustment, fill, output, input, width - length, length, prefix);
}

void padLegacyWideNumber(std::uint32_t flags, char32_t fill, char32_t* output, const char32_t* input, std::size_t width,
        std::size_t length, const void* locale, LegacyWideCType* (*getFacet)(const void*)) {
    const auto adjustment = flags & 0xb0;
    std::size_t prefix = 0;
    if (adjustment == 0x10) {
        auto* facet = getFacet(locale);
        prefix = legacyNumberPrefix(input, length, [&](char value) {
            const auto& dispatch = *static_cast<const LegacyWideCTypeDispatch*>(facet->dispatch);
            return dispatch.widenByte(facet, value);
        });
    }
    writeLegacyPaddedNumber(adjustment, fill, output, input, width - length, length, prefix);
}

void padLegacyNarrowNumberAndSetLength(std::uint32_t flags, char fill, char* output, const char* input,
        std::size_t width, std::size_t& length, const void* locale, LegacyNarrowCType* (*getFacet)(const void*)) {
    padLegacyNarrowNumber(flags, fill, output, input, width, length, locale, getFacet);
    length = width;
}

void padLegacyWideNumberAndSetLength(std::uint32_t flags, char32_t fill, char32_t* output, const char32_t* input,
        std::size_t width, std::size_t& length, const void* locale, LegacyWideCType* (*getFacet)(const void*)) {
    padLegacyWideNumber(flags, fill, output, input, width, length, locale, getFacet);
    length = width;
}

namespace {

template<class Character>
Character* writeLegacyDigitPair(Character* end, std::uint32_t value, const Character* digits) noexcept {
    const auto tens = value / 10;
    end[-1] = digits[value - tens * 10];
    end[-2] = digits[tens];
    return end - 2;
}

template<class Character>
Character* writeLegacyDecimal(Character* end, std::uint32_t value, const Character* digits) noexcept {
    while (value >= 100) {
        const auto quotient = value / 100;
        end = writeLegacyDigitPair(end, value - quotient * 100, digits);
        value = quotient;
    }
    if (value < 10) {
        *--end = digits[value];
        return end;
    }
    return writeLegacyDigitPair(end, value, digits);
}

template<class Character>
Character* writeLegacyDecimal(Character* end, std::uint64_t value, const Character* digits) noexcept {
    // Each base-10^9 remainder fits in a 32-bit register, including on ARMv7 and x86.
    constexpr std::uint32_t chunkBase = 1000000000;
    while (value > UINT32_MAX) {
        const auto quotient = value / chunkBase;
        auto chunk = static_cast<std::uint32_t>(value - quotient * chunkBase);
        for (int pair = 0; pair < 4; ++pair) {
            const auto next = chunk / 100;
            end = writeLegacyDigitPair(end, chunk - next * 100, digits);
            chunk = next;
        }
        *--end = digits[chunk];
        value = quotient;
    }
    return writeLegacyDecimal(end, static_cast<std::uint32_t>(value), digits);
}

template<unsigned Bits, class Character, class Unsigned>
Character* writeLegacyPowerOfTwo(Character* end, Unsigned value, const Character* digits) noexcept {
    constexpr std::uint32_t mask = (1u << Bits) - 1;
    if constexpr (sizeof(Unsigned) > sizeof(std::uint32_t) && sizeof(void*) == 4) {
        // Use whole digits in each low word. Octal leaves two bits for the upper word.
        constexpr unsigned digitsPerWord = 32 / Bits;
        while (value > UINT32_MAX) {
            auto low = static_cast<std::uint32_t>(value);
            for (unsigned i = 0; i < digitsPerWord; ++i) {
                *--end = digits[low & mask];
                low >>= Bits;
            }
            value >>= digitsPerWord * Bits;
        }
        return writeLegacyPowerOfTwo<Bits>(end, static_cast<std::uint32_t>(value), digits);
    }
    do {
        *--end = digits[static_cast<std::uint32_t>(value) & mask];
        value >>= Bits;
    } while (value);
    return end;
}

template<class Character, class Unsigned>
int formatLegacyUnsigned(Character* end, Unsigned value, const Character* atoms, std::uint32_t flags,
        bool decimal) noexcept {
    const auto* digits = atoms + 4;
    if (decimal) return static_cast<int>(end - writeLegacyDecimal(end, value, digits));
    if ((flags & 0x4a) == 0x40) return static_cast<int>(end - writeLegacyPowerOfTwo<3>(end, value, digits));
    if (flags & 0x4000) digits += 16;
    return static_cast<int>(end - writeLegacyPowerOfTwo<4>(end, value, digits));
}

}

int formatLegacyNarrowUnsigned32(char* end, std::uint32_t value, const char* atoms, std::uint32_t flags,
        bool decimal) noexcept {
    return formatLegacyUnsigned(end, value, atoms, flags, decimal);
}

int formatLegacyNarrowUnsigned64(char* end, std::uint64_t value, const char* atoms, std::uint32_t flags,
        bool decimal) noexcept {
    return formatLegacyUnsigned(end, value, atoms, flags, decimal);
}

int formatLegacyWideUnsigned32(char32_t* end, std::uint32_t value, const char32_t* atoms, std::uint32_t flags,
        bool decimal) noexcept {
    return formatLegacyUnsigned(end, value, atoms, flags, decimal);
}

int formatLegacyWideUnsigned64(char32_t* end, std::uint64_t value, const char32_t* atoms, std::uint32_t flags,
        bool decimal) noexcept {
    return formatLegacyUnsigned(end, value, atoms, flags, decimal);
}

bool verifyLegacyGrouping(std::string_view widths, std::string_view groups) noexcept {
    // The parser supplies both the locale rule and at least one parsed group.
    auto group = groups.size() - 1;
    const auto lastRule = std::min(widths.size() - 1, group);
    for (std::size_t rule = 0; rule < lastRule; ++rule) {
        if (groups[group--] != widths[rule]) return false;
    }
    const auto width = static_cast<std::uint8_t>(widths[lastRule]);
    while (group) {
        if (static_cast<std::uint8_t>(groups[group--]) != width) return false;
    }
    return width == 0 || width >= 127 || static_cast<std::int8_t>(groups.front()) <= width;
}

void makeLegacyFloatFormat(std::uint32_t flags, char* output, char lengthModifier) noexcept {
    *output++ = '%';
    if (flags & 0x800) *output++ = '+';
    if (flags & 0x400) *output++ = '#';
    *output++ = '.';
    *output++ = '*';
    if (lengthModifier) *output++ = lengthModifier;
    const auto mode = flags & 0x104;
    const bool uppercase = flags & 0x4000;
    *output++ = mode == 4 ? 'f' : mode == 0x100 ? (uppercase ? 'E' : 'e') : (uppercase ? 'G' : 'g');
    *output = '\0';
}

namespace {

constexpr char legacyMoneyAtoms[] = "-0123456789";

template<class String, class Read>
void copyLegacyPunctuationText(const typename String::value_type*& field, std::uint32_t& length, void*& allocated,
        Read read, void* (*allocate)(std::size_t), void (*releaseString)(const typename String::value_type*)) {
    using Character = typename String::value_type;
    const auto measure = read();
    length = static_cast<std::uint32_t>(measure.size());
    releaseString(measure.data());
    const auto bytes = sizeof(Character) > 1 && length > 0x1fc00000u ?
        SIZE_MAX : static_cast<std::size_t>(length) * sizeof(Character);
    auto* storage = static_cast<Character*>(allocate(bytes));
    allocated = storage;
    const auto count = length;
    const auto source = read();
    const auto copy = std::min(source.size(), static_cast<std::size_t>(count));
    if (copy) std::memcpy(storage, source.data(), copy * sizeof(Character));
    releaseString(source.data());
    field = storage;
}

template<class Character, class Widen>
void fillLegacyMoneyPunctuation(LegacyMoneyPunctuation<Character>& cache, LegacyLocaleImpl* const& locale,
        const LegacyMoneyPunctuationFillOps<Character>& ops, Widen widen) {
    cache.allocatedStrings = true;
    std::array<void*, 4> allocated{};
    try {
        const auto& facet = *ops.facet(locale);
        cache.decimalPoint = facet.decimalPoint(facet.context);
        cache.thousandsSeparator = facet.thousandsSeparator(facet.context);
        cache.fractionDigits = facet.fractionDigits(facet.context);
        copyLegacyPunctuationText<std::string_view>(cache.grouping, cache.groupingSize, allocated[0],
            [&] { return facet.grouping(facet.context); }, ops.allocate, ops.releaseGroupString);
        cache.useGrouping = cache.groupingSize && static_cast<std::uint8_t>(cache.grouping[0] - 1) < 0x7e;
        const auto copyText = [&](const Character*& field, std::uint32_t& length, LegacyMoneyText text) {
            copyLegacyPunctuationText<std::basic_string_view<Character>>(field, length, allocated[1 + static_cast<unsigned>(text)],
                [&] { return facet.text(facet.context, text); }, ops.allocate, ops.releaseTextString);
        };
        copyText(cache.currency, cache.currencySize, LegacyMoneyText::currency);
        copyText(cache.positiveSign, cache.positiveSignSize, LegacyMoneyText::positiveSign);
        copyText(cache.negativeSign, cache.negativeSignSize, LegacyMoneyText::negativeSign);
        cache.positivePattern = facet.pattern(facet.context, false);
        cache.negativePattern = facet.pattern(facet.context, true);
        widen(cache.atoms.data());
    } catch (...) {
        for (auto* storage : allocated) if (storage) ops.release(storage);
        cache.allocatedStrings = false;
        throw;
    }
}

template<class Character>
void initializeLegacyMoneyPunctuation(LegacyMoneyPunctuation<Character>*& cache, bool international,
        const LegacyClassicMoneyPunctuation& ops) {
    using Cache = LegacyMoneyPunctuation<Character>;
    static constexpr Character empty[]{0};
    static constexpr std::array<Character, 11> atoms{'-', '0', '1', '2', '3', '4', '5', '6', '7', '8', '9'};
    if (!cache) {
        auto* fresh = ::new (ops.allocate(sizeof(Cache))) Cache;
        fresh->facet.vtable = international ? ops.internationalDispatch : ops.nationalDispatch;
        fresh->facet.references.store(0, std::memory_order_relaxed);
        fresh->useGrouping = false;
        fresh->allocatedStrings = false;
        cache = fresh;
    }
    cache->decimalPoint = '.';
    cache->thousandsSeparator = ',';
    if constexpr (sizeof(Character) == 1) cache->grouping = empty;
    else cache->grouping = "";
    cache->groupingSize = 0;
    cache->currency = empty;
    cache->currencySize = 0;
    cache->positiveSign = empty;
    cache->positiveSignSize = 0;
    cache->negativeSign = empty;
    cache->negativeSignSize = 0;
    cache->fractionDigits = 0;
    cache->positivePattern = cache->negativePattern = legacyDefaultMoneyPattern();
    cache->atoms = atoms;
}

}

void fillLegacyNarrowMoneyPunctuation(LegacyNarrowMoneyPunctuation& cache, LegacyLocaleImpl* const& locale,
        const LegacyMoneyPunctuationFillOps<char>& ops, LegacyNarrowCType* (*ctype)(LegacyLocaleImpl* const&)) {
    fillLegacyMoneyPunctuation(cache, locale, ops, [&](char* output) {
        auto& facet = *ctype(locale);
        constexpr auto length = sizeof(legacyMoneyAtoms) - 1;
        if (facet.widenMode == 1) {
            std::memcpy(output, legacyMoneyAtoms, length);
            return;
        }
        if (!facet.widenMode) initializeLegacyCTypeWiden(facet);
        const auto& dispatch = *static_cast<const LegacyNarrowCTypeDispatch*>(facet.dispatch);
        const auto* first = reinterpret_cast<const std::uint8_t*>(legacyMoneyAtoms);
        dispatch.widen(&facet, first, first + length, reinterpret_cast<std::uint8_t*>(output));
    });
}

void fillLegacyWideMoneyPunctuation(LegacyWideMoneyPunctuation& cache, LegacyLocaleImpl* const& locale,
        const LegacyMoneyPunctuationFillOps<char32_t>& ops, LegacyWideCType* (*ctype)(LegacyLocaleImpl* const&)) {
    fillLegacyMoneyPunctuation(cache, locale, ops, [&](char32_t* output) {
        auto* facet = ctype(locale);
        const auto& dispatch = *static_cast<const LegacyWideCTypeDispatch*>(facet->dispatch);
        dispatch.widenRange(facet, legacyMoneyAtoms, legacyMoneyAtoms + sizeof(legacyMoneyAtoms) - 1, output);
    });
}

void initializeLegacyNarrowMoneyPunctuation(LegacyNarrowMoneyPunctuation*& cache, bool international,
        const LegacyClassicMoneyPunctuation& ops) {
    initializeLegacyMoneyPunctuation(cache, international, ops);
}

void initializeLegacyWideMoneyPunctuation(LegacyWideMoneyPunctuation*& cache, bool international,
        const LegacyClassicMoneyPunctuation& ops) {
    initializeLegacyMoneyPunctuation(cache, international, ops);
}

template<class Character>
void constructLegacyMoneyFacet(LegacyMoneyLocaleFacet<Character>& facet, LegacyMoneyPunctuation<Character>* cache,
        std::uint32_t references, bool international, const LegacyLocaleFacetVtable* dispatch,
        const LegacyLocaleFacetVtable* baseDispatch, const LegacyClassicMoneyPunctuation& ops) {
    facet.facet.references.store(references != 0, std::memory_order_relaxed);
    facet.facet.vtable = dispatch;
    facet.cache = cache;
    try {
        initializeLegacyMoneyPunctuation(facet.cache, international, ops);
    } catch (...) {
        facet.facet.vtable = baseDispatch;
        throw;
    }
}

template<class Character>
void constructLegacyNamedMoneyFacet(LegacyMoneyLocaleFacet<Character>& facet, const char* name,
        std::uint32_t references, bool international, const LegacyLocaleFacetVtable* dispatch,
        const LegacyLocaleFacetVtable* namedDispatch, const LegacyLocaleFacetVtable* baseDispatch,
        const LegacyClassicMoneyPunctuation& ops, void (*raise)(const char*)) {
    constructLegacyMoneyFacet<Character>(facet, nullptr, references, international, dispatch, baseDispatch, ops);
    facet.facet.vtable = namedDispatch;
    if ((name[0] == 'C' && name[1] == '\0') || std::strcmp(name, "POSIX") == 0) return;

    try {
        void* locale;
        createLegacyCLocale(locale, name, raise);
        initializeLegacyMoneyPunctuation(facet.cache, international, ops);
        destroyLegacyCLocale(locale);
    } catch (...) {
        destroyLegacyPunctuationFacet(facet, dispatch, baseDispatch);
        throw;
    }
}

template void constructLegacyMoneyFacet(LegacyMoneyLocaleFacet<char>&, LegacyMoneyPunctuation<char>*,
    std::uint32_t, bool, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyClassicMoneyPunctuation&);
template void constructLegacyMoneyFacet(LegacyMoneyLocaleFacet<char32_t>&, LegacyMoneyPunctuation<char32_t>*,
    std::uint32_t, bool, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyClassicMoneyPunctuation&);
template void constructLegacyNamedMoneyFacet(LegacyMoneyLocaleFacet<char>&, const char*, std::uint32_t, bool,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*,
    const LegacyClassicMoneyPunctuation&, void (*)(const char*));
template void constructLegacyNamedMoneyFacet(LegacyMoneyLocaleFacet<char32_t>&, const char*, std::uint32_t, bool,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*,
    const LegacyClassicMoneyPunctuation&, void (*)(const char*));

template<class Character>
void constructLegacyMoneyPunctuationCache(LegacyMoneyPunctuation<Character>& cache, std::uint32_t references,
        const LegacyLocaleFacetVtable* dispatch) noexcept {
    cache.facet.vtable = dispatch;
    cache.facet.references.store(references != 0, std::memory_order_relaxed);
    cache.grouping = nullptr;
    cache.groupingSize = 0;
    cache.useGrouping = false;
    cache.decimalPoint = 0;
    cache.thousandsSeparator = 0;
    cache.currency = nullptr;
    cache.currencySize = 0;
    cache.positiveSign = nullptr;
    cache.positiveSignSize = 0;
    cache.negativeSign = nullptr;
    cache.negativeSignSize = 0;
    cache.fractionDigits = 0;
    cache.positivePattern = 0;
    cache.negativePattern = 0;
    cache.allocatedStrings = false;
}

template void constructLegacyMoneyPunctuationCache(LegacyNarrowMoneyPunctuation&, std::uint32_t,
    const LegacyLocaleFacetVtable*) noexcept;
template void constructLegacyMoneyPunctuationCache(LegacyWideMoneyPunctuation&, std::uint32_t,
    const LegacyLocaleFacetVtable*) noexcept;

namespace {

template<class Character>
LegacyMoneyPunctuation<Character>* useLegacyMoneyPunctuation(LegacyLocaleImpl* const& locale,
        LegacyLocaleId& id, std::atomic<std::uint32_t>& nextId, const LegacyMoneyPunctuationCacheOps<Character>& ops) {
    using Cache = LegacyMoneyPunctuation<Character>;
    const auto index = legacyLocaleFacetIndex(id, nextId);
    const auto& slot = locale->caches[index];
    if (slot) return reinterpret_cast<Cache*>(slot);
    auto* cache = ::new (ops.allocate(sizeof(Cache))) Cache;
    constructLegacyMoneyPunctuationCache(*cache, 0, ops.dispatch);
    try {
        ops.populate(*cache, locale);
    } catch (...) {
        ops.discard(cache);
        throw;
    }
    ops.install(*locale, cache, index);
    return reinterpret_cast<Cache*>(slot);
}

}

LegacyNarrowMoneyPunctuation* useLegacyNarrowMoneyPunctuation(LegacyLocaleImpl* const& locale,
        LegacyLocaleId& id, std::atomic<std::uint32_t>& nextId, const LegacyMoneyPunctuationCacheOps<char>& ops) {
    return useLegacyMoneyPunctuation(locale, id, nextId, ops);
}

LegacyWideMoneyPunctuation* useLegacyWideMoneyPunctuation(LegacyLocaleImpl* const& locale,
        LegacyLocaleId& id, std::atomic<std::uint32_t>& nextId, const LegacyMoneyPunctuationCacheOps<char32_t>& ops) {
    return useLegacyMoneyPunctuation(locale, id, nextId, ops);
}

namespace {

template<class Character>
LegacyMoneyOutputIterator& putLegacyNumericBoolean(LegacyMoneyOutputIterator& result, void* facet,
        LegacyMoneyOutputIterator output, LegacyMoneyFormat& format, Character fill, std::uint8_t value,
        const LegacyNumericBoolOps<Character>& ops) {
    const auto flags = format.flags;
    if (!(flags & 1)) {
        LegacyMoneyOutputIterator temporary{};
        ops.writeInteger(temporary, facet, output, format, fill, value);
        result = {temporary.buffer, (output.state & ~0xffu) | (temporary.state & 0xffu)};
        return result;
    }
    const auto name = ops.name(format.locale, value != 0);
    const auto width = static_cast<std::int32_t>(format.width);
    format.width = 0;
    if (!(output.state & 0xffu)) {
        const auto padding = width > 0 && static_cast<std::size_t>(width) > name.size() ? width - name.size() : 0;
        const auto writeName = [&] { return ops.write(output.buffer, name.data(), name.size()) == name.size(); };
        bool written;
        if (!padding) written = writeName();
        else {
            const auto writePadded = [&](const Character* gap) {
                const auto writePadding = [&] { return ops.write(output.buffer, gap, padding) == padding; };
                return (flags & 0xb0) == 0x20 ? writeName() && writePadding() : writePadding() && writeName();
            };
            std::array<Character, 128> local;
            if (padding <= local.size()) {
                std::fill_n(local.data(), padding, fill);
                written = writePadded(local.data());
            } else {
                const std::basic_string<Character> overflow(padding, fill);
                written = writePadded(overflow.data());
            }
        }
        if (!written) output.state |= 1;
    }
    result = output;
    return result;
}

template<class Character, class Scan>
LegacyMoneyOutputIterator& writeLegacyMoney(LegacyMoneyOutputIterator& result, LegacyMoneyOutputIterator output,
        bool international, LegacyMoneyFormat& format, Character fill, std::basic_string_view<Character> text,
        const LegacyMoneyWriteOps<Character>& ops, Scan scan) {
    using View = std::basic_string_view<Character>;
    const auto& cache = *ops.cache(format.locale, international);
    const Character empty{};
    const auto* first = text.data() ? text.data() : &empty;
    const bool negative = *first == cache.atoms[0];
    const auto pattern = negative ? cache.negativePattern : cache.positivePattern;
    const auto* sign = negative ? cache.negativeSign : cache.positiveSign;
    const auto signSize = negative ? cache.negativeSignSize : cache.positiveSignSize;
    // Legacy basic_string provides a terminator. A leading minus moves the start of the scan
    // by one while the original count stays unchanged.
    if (negative && !text.empty()) ++first;
    const auto* last = scan(first, first + text.size());
    if (first != last) {
        View digits(first, static_cast<std::size_t>(last - first));
        std::basic_string<Character> localized;
        if (cache.groupingSize || cache.fractionDigits > 0) {
            const auto fraction = static_cast<std::size_t>(std::max(cache.fractionDigits, 0));
            const auto integer = digits.size() > fraction ? digits.size() - fraction : 0;
            if (integer && cache.groupingSize) {
                localized.resize(integer * 2);
                const auto* grouped = groupLegacyDigits(localized.data(), cache.thousandsSeparator,
                    {cache.grouping, cache.groupingSize}, first, first + integer);
                localized.resize(static_cast<std::size_t>(grouped - localized.data()));
            } else if (integer) {
                localized.assign(first, integer);
            }
            if (fraction) {
                localized.push_back(cache.decimalPoint);
                if (fraction > digits.size()) localized.append(fraction - digits.size(), cache.atoms[1]);
                localized.append(first + integer, digits.size() - integer);
            }
            digits = localized;
        }

        const auto flags = format.flags;
        const auto adjustment = flags & 0xb0;
        const auto showCurrency = (flags & 0x200) != 0;
        const auto total = digits.size() + signSize + (showCurrency ? cache.currencySize : 0);
        const auto width = static_cast<std::size_t>(format.width);
        const auto inner = adjustment == 0x10 && width > total ? width - total : 0;
        std::basic_string<Character> field;
        field.reserve(std::max(total, width));
        for (unsigned shift = 0; shift < 32; shift += 8) {
            switch ((pattern >> shift) & 0xff) {
            case 0:
                if (inner) field.append(inner, fill);
                break;
            case 1: field.append(inner ? inner : 1, fill); break;
            case 2:
                if (showCurrency && cache.currencySize) field.append(cache.currency, cache.currencySize);
                break;
            case 3:
                if (signSize) field.push_back(*sign);
                break;
            case 4: field.append(digits.data(), digits.size()); break;
            }
        }
        if (signSize > 1) field.append(sign + 1, signSize - 1);
        if (field.size() < width) {
            const auto count = width - field.size();
            if (adjustment == 0x20) field.append(count, fill);
            else field.insert(0, count, fill);
        }
        if ((output.state & 0xff) == 0 && ops.write(output.buffer, field.data(), field.size()) != field.size())
            output.state |= 1;
    }
    format.width = 0;
    result = output;
    return result;
}

}

LegacyMoneyOutputIterator& putLegacyNarrowBoolean(LegacyMoneyOutputIterator& result, void* facet,
        LegacyMoneyOutputIterator output, LegacyMoneyFormat& format, char fill, std::uint8_t value,
        const LegacyNumericBoolOps<char>& ops) {
    return putLegacyNumericBoolean(result, facet, output, format, fill, value, ops);
}

LegacyMoneyOutputIterator& putLegacyWideBoolean(LegacyMoneyOutputIterator& result, void* facet,
        LegacyMoneyOutputIterator output, LegacyMoneyFormat& format, char32_t fill, std::uint8_t value,
        const LegacyNumericBoolOps<char32_t>& ops) {
    return putLegacyNumericBoolean(result, facet, output, format, fill, value, ops);
}

template<class Character, class Integer, class CType>
LegacyMoneyOutputIterator& putLegacyFormattedInteger(LegacyMoneyOutputIterator& result, LegacyMoneyOutputIterator output,
        LegacyMoneyFormat& format, Character fill, Integer value, const LegacyIntegerFormatOps<Character, CType>& ops) {
    static_assert(std::is_integral_v<Integer> && (sizeof(Integer) == 4 || sizeof(Integer) == 8));
    using Unsigned = std::make_unsigned_t<Integer>;
    const auto& punctuation = *ops.cache(format.locale);
    const auto width = static_cast<std::int32_t>(format.width);
    auto status = output.state & 0xffu;
    if (status && width <= 0) {
        // The locale cache lookup still runs. With no padding or write, only the width and iterator change.
        format.width = 0;
        result.buffer = output.buffer;
        result.state = (result.state & ~0xffu) | status;
        return result;
    }
    const auto flags = format.flags;
    const auto base = flags & 0x4a;
    const bool decimal = base != 8 && base != 0x40;
    bool negative = false;
    if constexpr (std::is_signed_v<Integer>) negative = decimal && value < 0;
    const auto magnitude = negative ? Unsigned{0} - static_cast<Unsigned>(value) : static_cast<Unsigned>(value);

    // A 64-bit octal value needs at most 22 digits and at most 21 separators.
    std::array<Character, 24> raw;
    std::array<Character, 46> grouped;
    auto* digitsEnd = raw.data() + raw.size();
    auto* first = digitsEnd - formatLegacyUnsigned(digitsEnd, magnitude, punctuation.atoms.data(), flags, decimal);
    if (punctuation.useGrouping) {
        auto* target = grouped.data() + 2;
        digitsEnd = groupLegacyDigits(target, punctuation.thousandsSeparator,
            {punctuation.grouping, punctuation.groupingSize}, first, digitsEnd);
        first = target;
    }
    if (!decimal && (flags & 0x200) && value != 0) {
        if (base == 8) *--first = punctuation.atoms[2 + ((flags & 0x4000) != 0)];
        *--first = punctuation.atoms[4];
    } else if constexpr (std::is_signed_v<Integer>) {
        if (decimal && (negative || (flags & 0x800))) *--first = punctuation.atoms[negative ? 0 : 1];
    }

    const auto length = static_cast<std::int32_t>(digitsEnd - first);
    const auto write = [&](const Character* text, std::size_t count) {
        format.width = 0;
        if (!status && ops.write(output.buffer, text, count) != count) status = 1;
    };
    if (width <= length) write(first, length);
    else {
        const auto padAndWrite = [&](Character* data) {
            if constexpr (std::is_same_v<Character, char32_t>)
                padLegacyWideNumber(flags, fill, data, first, width, length, &format.locale, ops.ctype);
            else padLegacyNarrowNumber(flags, fill, data, first, width, length, &format.locale, ops.ctype);
            write(data, width);
        };
        std::array<Character, 128> local;
        if (static_cast<std::size_t>(width) <= local.size()) padAndWrite(local.data());
        else {
            // The padding routine writes the complete field before the writer sees it.
            std::unique_ptr<Character[]> storage(new Character[width]);
            padAndWrite(storage.get());
        }
    }
    result.buffer = output.buffer;
    result.state = (result.state & ~0xffu) | status;
    return result;
}

#define BTR_INSTANTIATE_INTEGER_FORMAT(Character, Integer, CType) \
    template LegacyMoneyOutputIterator& putLegacyFormattedInteger(LegacyMoneyOutputIterator&, LegacyMoneyOutputIterator, \
        LegacyMoneyFormat&, Character, Integer, const LegacyIntegerFormatOps<Character, CType>&)
BTR_INSTANTIATE_INTEGER_FORMAT(char, std::int32_t, LegacyNarrowCType);
BTR_INSTANTIATE_INTEGER_FORMAT(char, std::uint32_t, LegacyNarrowCType);
BTR_INSTANTIATE_INTEGER_FORMAT(char, std::int64_t, LegacyNarrowCType);
BTR_INSTANTIATE_INTEGER_FORMAT(char, std::uint64_t, LegacyNarrowCType);
BTR_INSTANTIATE_INTEGER_FORMAT(char32_t, std::int32_t, LegacyWideCType);
BTR_INSTANTIATE_INTEGER_FORMAT(char32_t, std::uint32_t, LegacyWideCType);
BTR_INSTANTIATE_INTEGER_FORMAT(char32_t, std::int64_t, LegacyWideCType);
BTR_INSTANTIATE_INTEGER_FORMAT(char32_t, std::uint64_t, LegacyWideCType);
#undef BTR_INSTANTIATE_INTEGER_FORMAT

const char* widenLegacyNumericText(LegacyNarrowCType& ctype, const char* first, const char* last, char* output) {
    if (ctype.widenMode == 1) {
        std::memcpy(output, first, static_cast<std::size_t>(last - first));
        return last;
    }
    if (!ctype.widenMode) initializeLegacyCTypeWiden(ctype);
    const auto& dispatch = *static_cast<const LegacyNarrowCTypeDispatch*>(ctype.dispatch);
    return reinterpret_cast<const char*>(dispatch.widen(&ctype, reinterpret_cast<const std::uint8_t*>(first),
        reinterpret_cast<const std::uint8_t*>(last), reinterpret_cast<std::uint8_t*>(output)));
}

namespace {

void widenLegacyNumericText(LegacyWideCType& ctype, const char* first, const char* last, char32_t* output) {
    const auto& dispatch = *static_cast<const LegacyWideCTypeDispatch*>(ctype.dispatch);
    dispatch.widenRange(&ctype, first, last, output);
}

constexpr char legacyNumericOutputAtoms[] = "-+xX0123456789abcdef0123456789ABCDEF";
constexpr char legacyNumericInputAtoms[] = "-+xX0123456789abcdefABCDEF";

template<class Character, std::size_t Size>
constexpr std::array<Character, Size - 1> classicLegacyNumericAtoms(const char (&text)[Size]) {
    std::array<Character, Size - 1> atoms{};
    for (std::size_t i = 0; i < atoms.size(); ++i) atoms[i] = static_cast<Character>(text[i]);
    return atoms;
}

}

template<class Character>
void constructLegacyNumericPunctuationCache(LegacyNumericPunctuation<Character>& cache,
        std::uint32_t references, const LegacyLocaleFacetVtable* dispatch) noexcept {
    cache.facet.vtable = dispatch;
    cache.facet.references.store(references != 0, std::memory_order_relaxed);
    cache.grouping = nullptr;
    cache.groupingSize = 0;
    cache.useGrouping = false;
#if defined(_M_IX86) || defined(__i386__)
    // This x86 range contains no padding. The bytes after useGrouping and both atom arrays are preserved.
    using Cache = LegacyNumericPunctuation<Character>;
    constexpr auto start = offsetof(Cache, trueName);
    std::memset(reinterpret_cast<unsigned char*>(&cache) + start, 0, offsetof(Cache, atoms) - start);
#else
    cache.trueName = nullptr;
    cache.trueNameSize = 0;
    cache.falseName = nullptr;
    cache.falseNameSize = 0;
    cache.decimalPoint = 0;
    cache.thousandsSeparator = 0;
#endif
    cache.allocatedStrings = false;
}

template void constructLegacyNumericPunctuationCache(LegacyNumericPunctuation<char>&, std::uint32_t,
    const LegacyLocaleFacetVtable*) noexcept;
template void constructLegacyNumericPunctuationCache(LegacyNumericPunctuation<char32_t>&, std::uint32_t,
    const LegacyLocaleFacetVtable*) noexcept;

namespace {

template<class Character>
LegacyNumericPunctuation<Character>* allocateLegacyNumericPunctuation(const LegacyLocaleFacetVtable* dispatch,
        void* (*allocate)(std::size_t)) {
    using Cache = LegacyNumericPunctuation<Character>;
    auto* cache = ::new (allocate(sizeof(Cache))) Cache;
    constructLegacyNumericPunctuationCache(*cache, 0, dispatch);
    return cache;
}

}

template<class Character, class CType>
LegacyMoneyInputIterator<Character> extractLegacyMoney(LegacyMoneyInputIterator<Character> first,
        LegacyMoneyInputIterator<Character> last, bool international, LegacyMoneyFormat& format, std::uint32_t& state,
        const char*& digits, const LegacyMoneyExtractionOps<Character, CType>& ops) {
    auto& ctype = *ops.ctype(&format.locale);
    const auto& cache = *ops.cache(format.locale, international);
    const auto atEnd = [&] {
        if constexpr (std::is_same_v<Character, char>) return equalLegacyNarrowInput(first, last);
        else return equalLegacyWideInput(first, last);
    };
    const auto peek = [&]() -> Character {
        if constexpr (std::is_same_v<Character, char>) return static_cast<char>(peekLegacyNarrowInput(first));
        else return peekLegacyWideInput(first);
    };
    const auto advance = [&] {
        if constexpr (std::is_same_v<Character, char>) advanceLegacyNarrowInput(first);
        else advanceLegacyWideInput(first);
    };
    const auto space = [&](Character ch) {
        if constexpr (std::is_same_v<Character, char>) return (ctype.classification[static_cast<unsigned char>(ch)] & 8) != 0;
        else return static_cast<const LegacyWideCTypeDispatch*>(ctype.dispatch)->matches(&ctype, 8, ch);
    };
    const bool requireSign = cache.positiveSignSize && cache.negativeSignSize;
    unsigned signLength = 0;
    unsigned run = 0, integerRun = 0;
    bool negative = false, fraction = false, valid = true;
    std::string value, groups;
    const auto part = [&](unsigned i) { return (cache.negativePattern >> (i * 8)) & 0xffu; };
    for (unsigned i = 0; i < 4 && valid; ++i) {
        switch (part(i)) {
        case 1:
            if (atEnd() || !space(peek())) { valid = false; break; }
            advance();
            [[fallthrough]];
        case 0:
            if (i != 3) while (!atEnd() && space(peek())) advance();
            break;
        case 2: {
            const bool requireSymbol = (format.flags & 0x200) != 0;
            if (!requireSymbol && signLength <= 1 && i != 0 &&
                    !(i == 1 && (requireSign || part(0) == 3 || part(2) == 1)) &&
                    !(i == 2 && (part(3) == 4 || (requireSign && part(3) == 3))))
                break;
            unsigned matched = 0;
            while (!atEnd() && matched < cache.currencySize && peek() == cache.currency[matched]) {
                advance();
                ++matched;
            }
            valid = matched == cache.currencySize || (!matched && !requireSymbol);
            break;
        }
        case 3:
            if (cache.positiveSignSize && !atEnd() && peek() == cache.positiveSign[0]) {
                signLength = cache.positiveSignSize;
                advance();
            } else if (cache.negativeSignSize && !atEnd() && peek() == cache.negativeSign[0]) {
                negative = true;
                signLength = cache.negativeSignSize;
                advance();
            } else {
                if (cache.positiveSignSize && !cache.negativeSignSize) negative = true;
                valid = !requireSign;
            }
            break;
        case 4:
            while (!atEnd()) {
                const auto ch = peek();
                const auto* begin = cache.atoms.data() + 1;
                const auto* digit = std::char_traits<Character>::find(begin, 10, ch);
                if (digit) {
                    value.push_back(static_cast<char>('0' + (digit - begin)));
                    ++run;
                } else if (!fraction && ch == cache.decimalPoint) {
                    if (cache.fractionDigits <= 0) break;
                    fraction = true;
                    integerRun = run;
                    run = 0;
                } else if (!fraction && cache.useGrouping && ch == cache.thousandsSeparator) {
                    if (!run) { valid = false; break; }
                    groups.push_back(static_cast<char>(run));
                    run = 0;
                } else break;
                advance();
            }
            valid = valid && !value.empty();
            break;
        }
    }
    if (valid && signLength > 1) {
        const auto* sign = negative ? cache.negativeSign : cache.positiveSign;
        unsigned i = 1;
        for (; !atEnd() && i < signLength && peek() == sign[i]; ++i) advance();
        valid = i == signLength;
    }
    if (valid) {
        if (value.size() > 1 && value.front() == '0') {
            const auto start = value.find_first_not_of('0', 1);
            value.erase(0, start == std::string::npos ? value.size() - 1 : start);
        }
        if (negative && (value.empty() || value.front() != '0')) value.insert(value.begin(), '-');
        if (!groups.empty()) {
            groups.push_back(static_cast<char>(fraction ? integerRun : run));
            if (!verifyLegacyGrouping({cache.grouping, cache.groupingSize}, groups)) state |= 4;
        }
        valid = !fraction || run == static_cast<unsigned>(cache.fractionDigits);
        if (valid) ops.assign(digits, value);
    }
    if (!valid) state |= 4;
    if (atEnd()) state |= 2;
    return first;
}

template<class Character, class Integer>
LegacyMoneyInputIterator<Character>& extractLegacyInteger(LegacyMoneyInputIterator<Character>& result,
        LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last, LegacyMoneyFormat& format,
        std::uint32_t& state, Integer& value, LegacyNumericCacheLookup<Character> lookup) {
    using Unsigned = std::make_unsigned_t<Integer>;
    const auto& cache = *lookup(format.locale);
    const auto atEnd = [&] {
        if constexpr (std::is_same_v<Character, char>) return equalLegacyNarrowInput(first, last);
        else return equalLegacyWideInput(first, last);
    };
    const auto peek = [&]() -> Character {
        if constexpr (std::is_same_v<Character, char>) return static_cast<char>(peekLegacyNarrowInput(first));
        else return peekLegacyWideInput(first);
    };
    const auto advance = [&] {
        if constexpr (std::is_same_v<Character, char>) advanceLegacyNarrowInput(first);
        else advanceLegacyWideInput(first);
    };
    const auto groupSeparator = [&](Character character) {
        return cache.useGrouping && character == cache.thousandsSeparator;
    };
    const auto baseField = format.flags & 0x4au;
    unsigned base = baseField == 0x40 ? 8 : baseField == 8 ? 16 : 10;
    const auto* atoms = cache.inputAtoms.data();
    bool ended = atEnd();
    auto character = ended ? Character{} : peek();
    bool negative = false, leadingZero = false;
    unsigned run = 0;
    if (!ended) {
        negative = character == atoms[0];
        if ((negative || character == atoms[1]) && !groupSeparator(character) && character != cache.decimalPoint) {
            advance();
            ended = atEnd();
            if (!ended) character = peek();
        }
        while (!ended && !groupSeparator(character) && character != cache.decimalPoint) {
            if (character == atoms[4] && (base == 10 || !leadingZero)) {
                leadingZero = true;
                if (!baseField) base = 8;
                if (base != 8) ++run;
            } else if (leadingZero && (character == atoms[2] || character == atoms[3]) && (!baseField || base == 16)) {
                base = 16;
                leadingZero = false;
                run = 0;
            } else break;
            advance();
            ended = atEnd();
            if (!ended) character = peek();
            if (!leadingZero) break;
        }
    }

    std::string groups;
    Unsigned magnitude = 0;
    const Unsigned limit = static_cast<Unsigned>(std::numeric_limits<Integer>::max()) +
        static_cast<Unsigned>(std::is_signed_v<Integer> && negative);
    const auto cutoff = static_cast<Unsigned>(limit / base);
    bool overflow = false, invalid = false;
    const auto addDigit = [&](unsigned digit) {
        if (magnitude > cutoff) {
            overflow = true;
        } else {
            const Unsigned product = static_cast<Unsigned>(magnitude * base);
            magnitude = static_cast<Unsigned>(product + digit);
            overflow |= product > limit - digit;
            ++run;
        }
    };
    if (!cache.allocatedStrings) {
        while (!ended) {
            unsigned digit = static_cast<unsigned>(character) - '0';
            if (base == 16 && digit >= 10) {
                const auto letter = (static_cast<unsigned>(character) | 0x20u) - 'a';
                if (letter >= 6) break;
                digit = letter + 10;
            } else if (digit >= base) break;
            addDigit(digit);
            advance();
            ended = atEnd();
            if (!ended) character = peek();
        }
    } else {
        const auto count = base == 16 ? 22 : base;
        while (!ended) {
            if (groupSeparator(character)) {
                if (!run) { invalid = true; break; }
                groups.push_back(static_cast<char>(run));
                run = 0;
            } else {
                if (character == cache.decimalPoint) break;
                const auto* digit = std::char_traits<Character>::find(atoms + 4, count, character);
                if (!digit) break;
                const auto index = static_cast<unsigned>(digit - (atoms + 4));
                addDigit(index < 16 ? index : index - 6);
            }
            advance();
            ended = atEnd();
            if (!ended) character = peek();
        }
    }
    if (!groups.empty()) {
        groups.push_back(static_cast<char>(run));
        if (!verifyLegacyGrouping({cache.grouping, cache.groupingSize}, groups)) state = 4;
    }
    if (invalid || (!run && !leadingZero && groups.empty())) {
        value = 0;
        state = 4;
    } else if (overflow) {
        value = std::is_signed_v<Integer> && negative ? std::numeric_limits<Integer>::min() :
            std::numeric_limits<Integer>::max();
        state = 4;
    } else {
        value = static_cast<Integer>(negative ? static_cast<Unsigned>(0 - magnitude) : magnitude);
    }
    if (ended) state |= 2;
    result = first;
    return result;
}

#define BTR_INSTANTIATE_INTEGER_INPUT(Character, Integer) \
    template LegacyMoneyInputIterator<Character>& extractLegacyInteger(LegacyMoneyInputIterator<Character>&, \
        LegacyMoneyInputIterator<Character>, LegacyMoneyInputIterator<Character>, LegacyMoneyFormat&, \
        std::uint32_t&, Integer&, LegacyNumericCacheLookup<Character>);
#define BTR_INSTANTIATE_INTEGER_INPUT_WIDTH(Character) \
    BTR_INSTANTIATE_INTEGER_INPUT(Character, std::int32_t) \
    BTR_INSTANTIATE_INTEGER_INPUT(Character, std::uint16_t) \
    BTR_INSTANTIATE_INTEGER_INPUT(Character, std::uint32_t) \
    BTR_INSTANTIATE_INTEGER_INPUT(Character, std::int64_t) \
    BTR_INSTANTIATE_INTEGER_INPUT(Character, std::uint64_t)
BTR_INSTANTIATE_INTEGER_INPUT_WIDTH(char)
BTR_INSTANTIATE_INTEGER_INPUT_WIDTH(char32_t)
#undef BTR_INSTANTIATE_INTEGER_INPUT_WIDTH
#undef BTR_INSTANTIATE_INTEGER_INPUT

namespace {

template<class Character>
struct LegacyNumericInput {
    LegacyMoneyInputIterator<Character> first, last;

    static std::uint32_t peek(LegacyMoneyInputIterator<Character>& iterator) {
        if constexpr (std::is_same_v<Character, char>) return peekLegacyNarrowInput(iterator);
        else return peekLegacyWideInput(iterator);
    }

    void advance() {
        if constexpr (std::is_same_v<Character, char>) advanceLegacyNarrowInput(first);
        else advanceLegacyWideInput(first);
    }

    bool read(Character& character) {
        const auto code = peek(first);
        if ((code == UINT32_MAX) == (peek(last) == UINT32_MAX)) return false;
        character = static_cast<Character>(code);
        return true;
    }
};

}

template<class Character>
LegacyMoneyInputIterator<Character>& getLegacyBoolean(LegacyMoneyInputIterator<Character>& result,
        LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last, LegacyMoneyFormat& format,
        std::uint32_t& state, std::uint8_t& value, LegacyNumericCacheLookup<Character> lookup) {
    if (!(format.flags & 1)) {
        std::int32_t integer = -1;
        extractLegacyInteger(result, first, last, format, state, integer, lookup);
        value = integer != 0;
        if (static_cast<std::uint32_t>(integer) > 1) {
            state = 4;
            finishLegacyNumericInput<Character>(result, last, state);
        }
        return result;
    }

    const auto& cache = *lookup(format.locale);
    LegacyNumericInput<Character> input{first, last};
    bool trueMatch = true, falseMatch = true, ended = false;
    unsigned length = 0;
    while ((trueMatch && length < cache.trueNameSize) || (falseMatch && length < cache.falseNameSize)) {
        Character character;
        if (!input.read(character)) { ended = true; break; }
        const bool trueNext = trueMatch && length < cache.trueNameSize && character == cache.trueName[length];
        const bool falseNext = falseMatch && length < cache.falseNameSize && character == cache.falseName[length];
        if (!trueNext && !falseNext) {
            trueMatch = trueMatch && length == cache.trueNameSize;
            falseMatch = falseMatch && length == cache.falseNameSize;
            break;
        }
        trueMatch = trueNext;
        falseMatch = falseNext;
        ++length;
        input.advance();
    }
    const bool isTrue = length && trueMatch && length == cache.trueNameSize;
    const bool isFalse = length && falseMatch && length == cache.falseNameSize;
    value = isTrue && !isFalse;
    state = isTrue && isFalse ? 4 : (isTrue || isFalse ? 0 : 4) | (ended ? 2 : 0);
    result = input.first;
    return result;
}

template<class Character>
LegacyMoneyInputIterator<Character>& extractLegacyFloatText(LegacyMoneyInputIterator<Character>& result,
        LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last, LegacyMoneyFormat& format,
        std::uint32_t& state, std::string& text, LegacyNumericCacheLookup<Character> lookup) {
    const auto& cache = *lookup(format.locale);
    const auto* atoms = cache.inputAtoms.data();
    const auto isSeparator = [&](Character ch) { return cache.useGrouping && ch == cache.thousandsSeparator; };
    LegacyNumericInput<Character> input{first, last};
    Character ch{};
    bool available = input.read(ch);
    const auto next = [&] {
        input.advance();
        available = input.read(ch);
    };
    const auto sign = [&] {
        if (available && (ch == atoms[1] || ch == atoms[0]) &&
                (!cache.allocatedStrings || (!isSeparator(ch) && ch != cache.decimalPoint))) {
            text.push_back(ch == atoms[1] ? '+' : '-');
            next();
        }
    };
    if (available && !isSeparator(ch) && ch != cache.decimalPoint) sign();
    unsigned run = 0;
    bool hasDigit = false;
    while (available && ch == atoms[4] && !isSeparator(ch) && ch != cache.decimalPoint) {
        if (!hasDigit) text.push_back('0');
        hasDigit = true;
        ++run;
        next();
    }

    bool decimal = false, exponent = false;
    std::string groups;
    while (available) {
        if (cache.allocatedStrings && isSeparator(ch)) {
            if (decimal || exponent) break;
            if (!run) { text.clear(); break; }
            groups.push_back(static_cast<char>(run));
            run = 0;
        } else {
            unsigned digit = static_cast<unsigned>(ch) - '0';
            if (cache.allocatedStrings) {
                const auto* match = std::char_traits<Character>::find(atoms + 4, 10, ch);
                digit = match ? static_cast<unsigned>(match - (atoms + 4)) : 10;
            }
            const bool localizedDecimal = cache.allocatedStrings && ch == cache.decimalPoint;
            if (digit < 10 && !localizedDecimal) {
                text.push_back(static_cast<char>('0' + digit));
                ++run;
                hasDigit = true;
            } else if (ch == cache.decimalPoint && !decimal && !exponent) {
                if (!groups.empty()) groups.push_back(static_cast<char>(run));
                text.push_back('.');
                decimal = true;
            } else if (!localizedDecimal && !exponent && hasDigit && (ch == atoms[18] || ch == atoms[24])) {
                if (!groups.empty() && !decimal) groups.push_back(static_cast<char>(run));
                text.push_back('e');
                exponent = true;
                next();
                sign();
                continue;
            } else break;
        }
        next();
    }
    if (!groups.empty()) {
        if (!decimal && !exponent) groups.push_back(static_cast<char>(run));
        if (!verifyLegacyGrouping({cache.grouping, cache.groupingSize}, groups)) state = 4;
    }
    result = input.first;
    return result;
}

#define BTR_INSTANTIATE_NUMERIC_INPUT(Character) \
    template LegacyMoneyInputIterator<Character>& getLegacyBoolean<Character>(LegacyMoneyInputIterator<Character>&, \
        LegacyMoneyInputIterator<Character>, LegacyMoneyInputIterator<Character>, LegacyMoneyFormat&, \
        std::uint32_t&, std::uint8_t&, LegacyNumericCacheLookup<Character>); \
    template LegacyMoneyInputIterator<Character>& extractLegacyFloatText<Character>(LegacyMoneyInputIterator<Character>&, \
        LegacyMoneyInputIterator<Character>, LegacyMoneyInputIterator<Character>, LegacyMoneyFormat&, \
        std::uint32_t&, std::string&, LegacyNumericCacheLookup<Character>);
BTR_INSTANTIATE_NUMERIC_INPUT(char)
BTR_INSTANTIATE_NUMERIC_INPUT(char32_t)
#undef BTR_INSTANTIATE_NUMERIC_INPUT

template LegacyMoneyInputIterator<char> extractLegacyMoney(LegacyMoneyInputIterator<char>, LegacyMoneyInputIterator<char>,
    bool, LegacyMoneyFormat&, std::uint32_t&, const char*&, const LegacyMoneyExtractionOps<char, LegacyNarrowCType>&);
template LegacyMoneyInputIterator<char32_t> extractLegacyMoney(LegacyMoneyInputIterator<char32_t>,
    LegacyMoneyInputIterator<char32_t>, bool, LegacyMoneyFormat&, std::uint32_t&, const char*&,
    const LegacyMoneyExtractionOps<char32_t, LegacyWideCType>&);

template<class Character>
LegacyMoneyInputIterator<Character>& readLegacyMoneyAmount(LegacyMoneyInputIterator<Character>& result,
        const void* facet, LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last,
        bool international, LegacyMoneyFormat& format, std::uint32_t& state, double& amount,
        const LegacyMoneyInputOps<Character>& input, const LegacyMoneyAmountConversion& conversion) {
    const char* text = input.empty.characters();
    try {
        const auto next = (international ? input.international : input.national)(facet, first, last, format, state, text);
        auto* classic = conversion.classicLocale();
        conversion.convert(text, amount, state, classic);
        result = next;
    } catch (...) {
        destroyLegacyNarrowStringSlot(text, input.empty, input.release);
        throw;
    }
    destroyLegacyNarrowStringSlot(text, input.empty, input.release);
    return result;
}

template<class Character, class CType>
LegacyMoneyInputIterator<Character>& readLegacyMoneyDigits(LegacyMoneyInputIterator<Character>& result,
        const void* facet, LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last,
        bool international, LegacyMoneyFormat& format, std::uint32_t& state, const Character*& digits,
        const LegacyMoneyInputOps<Character>& input, const LegacyMoneyDigitsOutput<Character, CType>& output) {
    auto& ctype = *output.ctype(&format.locale);
    const char* text = input.empty.characters();
    try {
        const auto next = (international ? input.international : input.national)(facet, first, last, format, state, text);
        const auto length = LegacyNarrowStringStorage::fromCharacters(text).length;
        if (length) {
            output.resize(digits, length);
            using Storage = std::conditional_t<std::is_same_v<Character, char>, LegacyNarrowStringStorage, LegacyTextStorage>;
            if (!Storage::fromCharacters(digits).isExposed()) output.expose(digits);
            widenLegacyNumericText(ctype, text, text + length, const_cast<Character*>(digits));
        }
        result = next;
    } catch (...) {
        destroyLegacyNarrowStringSlot(text, input.empty, input.release);
        throw;
    }
    destroyLegacyNarrowStringSlot(text, input.empty, input.release);
    return result;
}

#define BTR_INSTANTIATE_MONEY_INPUT(Character, CType) \
    template LegacyMoneyInputIterator<Character>& readLegacyMoneyAmount(LegacyMoneyInputIterator<Character>&, \
        const void*, LegacyMoneyInputIterator<Character>, LegacyMoneyInputIterator<Character>, bool, LegacyMoneyFormat&, \
        std::uint32_t&, double&, const LegacyMoneyInputOps<Character>&, const LegacyMoneyAmountConversion&); \
    template LegacyMoneyInputIterator<Character>& readLegacyMoneyDigits(LegacyMoneyInputIterator<Character>&, \
        const void*, LegacyMoneyInputIterator<Character>, LegacyMoneyInputIterator<Character>, bool, LegacyMoneyFormat&, \
        std::uint32_t&, const Character*&, const LegacyMoneyInputOps<Character>&, const LegacyMoneyDigitsOutput<Character, CType>&)
BTR_INSTANTIATE_MONEY_INPUT(char, LegacyNarrowCType);
BTR_INSTANTIATE_MONEY_INPUT(char32_t, LegacyWideCType);
#undef BTR_INSTANTIATE_MONEY_INPUT

template<class Character, class CType>
void fillLegacyNumericPunctuation(LegacyNumericPunctuation<Character>& cache, LegacyLocaleImpl* const& locale,
        const LegacyNumericPunctuationFillOps<Character, CType>& ops) {
    cache.allocatedStrings = true;
    std::array<void*, 3> allocated{};
    try {
        const auto* facet = ops.facet(locale);
        copyLegacyPunctuationText<std::string_view>(cache.grouping, cache.groupingSize, allocated[0],
            [&] { return ops.grouping(facet); }, ops.allocate, ops.releaseGrouping);
        cache.useGrouping = cache.groupingSize && static_cast<std::uint8_t>(cache.grouping[0] - 1) < 0x7e;
        copyLegacyPunctuationText<std::basic_string_view<Character>>(cache.trueName, cache.trueNameSize, allocated[1],
            [&] { return ops.name(facet, true); }, ops.allocate, ops.releaseName);
        copyLegacyPunctuationText<std::basic_string_view<Character>>(cache.falseName, cache.falseNameSize, allocated[2],
            [&] { return ops.name(facet, false); }, ops.allocate, ops.releaseName);
        cache.decimalPoint = ops.decimalPoint(facet);
        cache.thousandsSeparator = ops.thousandsSeparator(facet);
        auto& ctype = *ops.ctype(locale);
        widenLegacyNumericText(ctype, legacyNumericOutputAtoms,
            legacyNumericOutputAtoms + sizeof(legacyNumericOutputAtoms) - 1, cache.atoms.data());
        widenLegacyNumericText(ctype, legacyNumericInputAtoms,
            legacyNumericInputAtoms + sizeof(legacyNumericInputAtoms) - 1, cache.inputAtoms.data());
    } catch (...) {
        for (auto* storage : allocated) if (storage) ops.release(storage);
        // The lookup wrapper still invokes the cache's deleting destructor.
        cache.allocatedStrings = false;
        throw;
    }
}

template void fillLegacyNumericPunctuation(LegacyNumericPunctuation<char>&, LegacyLocaleImpl* const&,
    const LegacyNumericPunctuationFillOps<char, LegacyNarrowCType>&);
template void fillLegacyNumericPunctuation(LegacyNumericPunctuation<char32_t>&, LegacyLocaleImpl* const&,
    const LegacyNumericPunctuationFillOps<char32_t, LegacyWideCType>&);

template<class Character>
const LegacyNumericPunctuation<Character>* useLegacyNumericPunctuation(LegacyLocaleImpl* const& locale,
        LegacyLocaleId& id, std::atomic<std::uint32_t>& nextId, const LegacyNumericPunctuationCacheOps<Character>& ops) {
    using Cache = LegacyNumericPunctuation<Character>;
    const auto index = legacyLocaleFacetIndex(id, nextId);
    const auto& slot = locale->caches[index];
    if (slot) return reinterpret_cast<const Cache*>(slot);

    auto* cache = allocateLegacyNumericPunctuation<Character>(ops.dispatch, ops.allocate);
    try {
        ops.populate(*cache, locale);
    } catch (...) {
        cache->facet.vtable->deleteObject(&cache->facet);
        throw;
    }
    ops.install(*locale, &cache->facet, index);
    return reinterpret_cast<const Cache*>(slot);
}

template const LegacyNumericPunctuation<char>* useLegacyNumericPunctuation(LegacyLocaleImpl* const&,
    LegacyLocaleId&, std::atomic<std::uint32_t>&, const LegacyNumericPunctuationCacheOps<char>&);
template const LegacyNumericPunctuation<char32_t>* useLegacyNumericPunctuation(LegacyLocaleImpl* const&,
    LegacyLocaleId&, std::atomic<std::uint32_t>&, const LegacyNumericPunctuationCacheOps<char32_t>&);

template<class Character>
void destroyLegacyMoneyPunctuation(LegacyMoneyPunctuation<Character>& cache, const LegacyPunctuationCacheLifetime& lifetime) {
    cache.facet.vtable = lifetime.derived;
    if (cache.allocatedStrings) {
        if (cache.grouping) lifetime.releaseArray(cache.grouping);
        if (cache.currency) lifetime.releaseArray(cache.currency);
        if (cache.positiveSign) lifetime.releaseArray(cache.positiveSign);
        if (cache.negativeSign) lifetime.releaseArray(cache.negativeSign);
    }
    cache.facet.vtable = lifetime.base;
}

template<class Character>
void deleteLegacyMoneyPunctuation(LegacyMoneyPunctuation<Character>& cache, const LegacyPunctuationCacheLifetime& lifetime) {
    destroyLegacyMoneyPunctuation(cache, lifetime);
    lifetime.releaseObject(&cache);
}

template void destroyLegacyMoneyPunctuation(LegacyMoneyPunctuation<char>&, const LegacyPunctuationCacheLifetime&);
template void destroyLegacyMoneyPunctuation(LegacyMoneyPunctuation<char32_t>&, const LegacyPunctuationCacheLifetime&);
template void deleteLegacyMoneyPunctuation(LegacyMoneyPunctuation<char>&, const LegacyPunctuationCacheLifetime&);
template void deleteLegacyMoneyPunctuation(LegacyMoneyPunctuation<char32_t>&, const LegacyPunctuationCacheLifetime&);

template<class Character>
void destroyLegacyNumericPunctuation(LegacyNumericPunctuation<Character>& cache,
        const LegacyPunctuationCacheLifetime& lifetime) {
    cache.facet.vtable = lifetime.derived;
    if (cache.allocatedStrings) {
        if (cache.grouping) lifetime.releaseArray(cache.grouping);
        if (cache.trueName) lifetime.releaseArray(cache.trueName);
        if (cache.falseName) lifetime.releaseArray(cache.falseName);
    }
    cache.facet.vtable = lifetime.base;
}

template<class Character>
void deleteLegacyNumericPunctuation(LegacyNumericPunctuation<Character>& cache,
        const LegacyPunctuationCacheLifetime& lifetime) {
    destroyLegacyNumericPunctuation(cache, lifetime);
    lifetime.releaseObject(&cache);
}

template void destroyLegacyNumericPunctuation(LegacyNumericPunctuation<char>&, const LegacyPunctuationCacheLifetime&);
template void destroyLegacyNumericPunctuation(LegacyNumericPunctuation<char32_t>&, const LegacyPunctuationCacheLifetime&);
template void deleteLegacyNumericPunctuation(LegacyNumericPunctuation<char>&, const LegacyPunctuationCacheLifetime&);
template void deleteLegacyNumericPunctuation(LegacyNumericPunctuation<char32_t>&, const LegacyPunctuationCacheLifetime&);

template<class Character>
Character legacyNumericDecimalPoint(const LegacyNumericPunctuationFacet<Character>& facet) noexcept {
    return facet.cache->decimalPoint;
}

template<class Character>
Character legacyNumericThousandsSeparator(const LegacyNumericPunctuationFacet<Character>& facet) noexcept {
    return facet.cache->thousandsSeparator;
}

template<class Character>
const char*& readLegacyNumericGrouping(const char*& result, const LegacyNumericPunctuationFacet<Character>& facet,
        const LegacyNarrowStringStorage& empty, void* (*allocate)(std::size_t)) {
    constructLegacyNarrowCString(result, facet.cache->grouping, empty, allocate);
    return result;
}

template<bool value>
const char*& readLegacyNarrowNumericName(const char*& result, const LegacyNumericPunctuationFacet<char>& facet,
        const LegacyNarrowStringStorage& empty, void* (*allocate)(std::size_t)) {
    constructLegacyNarrowCString(result, value ? facet.cache->trueName : facet.cache->falseName, empty, allocate);
    return result;
}

template<bool value>
const char32_t*& readLegacyWideNumericName(const char32_t*& result, const LegacyNumericPunctuationFacet<char32_t>& facet,
        const LegacyWideRecordOps& ops) {
    constructLegacyWideCString(result, value ? facet.cache->trueName : facet.cache->falseName, ops);
    return result;
}

template<class Character>
void initializeLegacyClassicNumericPunctuation(LegacyNumericPunctuationFacet<Character>& facet,
        const LegacyLocaleFacetVtable* cacheDispatch, void* (*allocate)(std::size_t)) {
    static constexpr Character yes[]{'t', 'r', 'u', 'e', 0};
    static constexpr Character no[]{'f', 'a', 'l', 's', 'e', 0};
    static constexpr auto output = classicLegacyNumericAtoms<Character>(legacyNumericOutputAtoms);
    static constexpr auto input = classicLegacyNumericAtoms<Character>(legacyNumericInputAtoms);
    if (!facet.cache) facet.cache = allocateLegacyNumericPunctuation<Character>(cacheDispatch, allocate);
    auto& cache = *facet.cache;
    cache.grouping = "";
    cache.groupingSize = 0;
    cache.useGrouping = false;
    cache.decimalPoint = '.';
    cache.thousandsSeparator = ',';
    cache.atoms = output;
    cache.inputAtoms = input;
    cache.trueName = yes;
    cache.trueNameSize = 4;
    cache.falseName = no;
    cache.falseNameSize = 5;
}

template<class Character>
void constructLegacyNumericFacet(LegacyNumericPunctuationFacet<Character>& facet,
        LegacyNumericPunctuation<Character>* cache, std::uint32_t references, const LegacyLocaleFacetVtable* dispatch,
        const LegacyLocaleFacetVtable* base, const LegacyLocaleFacetVtable* cacheDispatch, void* (*allocate)(std::size_t)) {
    facet.facet.references.store(references != 0, std::memory_order_relaxed);
    facet.facet.vtable = dispatch;
    facet.cache = cache;
    try {
        initializeLegacyClassicNumericPunctuation(facet, cacheDispatch, allocate);
    } catch (...) {
        facet.facet.vtable = base;
        throw;
    }
}

template<class Character>
void constructLegacyNamedNumericFacet(LegacyNumericPunctuationFacet<Character>& facet, const char* name,
        std::uint32_t references, const LegacyLocaleFacetVtable* dispatch, const LegacyLocaleFacetVtable* named,
        const LegacyLocaleFacetVtable* base, const LegacyLocaleFacetVtable* cacheDispatch, void* (*allocate)(std::size_t),
        void (*raise)(const char*)) {
    constructLegacyNumericFacet<Character>(facet, nullptr, references, dispatch, base, cacheDispatch, allocate);
    facet.facet.vtable = named;
    if ((name[0] == 'C' && name[1] == '\0') || std::strcmp(name, "POSIX") == 0) return;
    try {
        void* locale;
        createLegacyCLocale(locale, name, raise);
        initializeLegacyClassicNumericPunctuation(facet, cacheDispatch, allocate);
        destroyLegacyCLocale(locale);
    } catch (...) {
        destroyLegacyPunctuationFacet(facet, dispatch, base);
        throw;
    }
}

template void constructLegacyNumericFacet(LegacyNumericPunctuationFacet<char>&, LegacyNumericPunctuation<char>*,
    std::uint32_t, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, void* (*)(std::size_t));
template void constructLegacyNumericFacet(LegacyNumericPunctuationFacet<char32_t>&, LegacyNumericPunctuation<char32_t>*,
    std::uint32_t, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, void* (*)(std::size_t));
template void constructLegacyNamedNumericFacet(LegacyNumericPunctuationFacet<char>&, const char*, std::uint32_t,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*,
    const LegacyLocaleFacetVtable*, void* (*)(std::size_t), void (*)(const char*));
template void constructLegacyNamedNumericFacet(LegacyNumericPunctuationFacet<char32_t>&, const char*, std::uint32_t,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*,
    const LegacyLocaleFacetVtable*, void* (*)(std::size_t), void (*)(const char*));

namespace {

template<class Character>
constexpr auto shareClassicTimeLabels(std::array<const Character*, 47> labels) noexcept {
    labels[1] = labels[0];   // Alternative date format.
    labels[3] = labels[2];   // Alternative time format.
    labels[5] = labels[8] = labels[4]; // Empty combined and AM/PM formats.
    labels[39] = labels[27]; // May is both the full name and the abbreviation.
    return labels;
}

#define BTR_CLASSIC_TIME_LABELS(TEXT) \
    TEXT("%m/%d/%y"), nullptr, TEXT("%H:%M:%S"), nullptr, TEXT(""), nullptr, TEXT("AM"), TEXT("PM"), nullptr, \
    TEXT("Sunday"), TEXT("Monday"), TEXT("Tuesday"), TEXT("Wednesday"), TEXT("Thursday"), TEXT("Friday"), TEXT("Saturday"), \
    TEXT("Sun"), TEXT("Mon"), TEXT("Tue"), TEXT("Wed"), TEXT("Thu"), TEXT("Fri"), TEXT("Sat"), \
    TEXT("January"), TEXT("February"), TEXT("March"), TEXT("April"), TEXT("May"), TEXT("June"), TEXT("July"), TEXT("August"), \
    TEXT("September"), TEXT("October"), TEXT("November"), TEXT("December"), \
    TEXT("Jan"), TEXT("Feb"), TEXT("Mar"), TEXT("Apr"), nullptr, TEXT("Jun"), TEXT("Jul"), TEXT("Aug"), \
    TEXT("Sep"), TEXT("Oct"), TEXT("Nov"), TEXT("Dec")

#define BTR_NARROW_TIME_LABEL(text) text
alignas(16) constexpr auto narrowClassicTimeLabels = shareClassicTimeLabels<char>({BTR_CLASSIC_TIME_LABELS(BTR_NARROW_TIME_LABEL)});
#undef BTR_NARROW_TIME_LABEL
#define BTR_WIDE_TIME_LABEL(text) U##text
alignas(16) constexpr auto wideClassicTimeLabels = shareClassicTimeLabels<char32_t>({BTR_CLASSIC_TIME_LABELS(BTR_WIDE_TIME_LABEL)});
#undef BTR_WIDE_TIME_LABEL
#undef BTR_CLASSIC_TIME_LABELS

#if defined(_MSC_VER) && defined(_M_IX86)
template<class Character, std::size_t... Block>
void copyClassicTimeLabels(const Character** destination, const Character* const* source,
        std::index_sequence<Block...>) noexcept {
    (_mm_storeu_si128(reinterpret_cast<__m128i*>(destination + Block * 4),
        _mm_load_si128(reinterpret_cast<const __m128i*>(source + Block * 4))), ...);
    std::memcpy(destination + 44, source + 44, 3 * sizeof(*source));
}

template<class Character, std::size_t... Block>
void clearClassicTimeLabels(LegacyTimePunctuation<Character>& cache, std::index_sequence<Block...>) noexcept {
    using Cache = LegacyTimePunctuation<Character>;
    const auto zero = _mm_setzero_si128();
    const auto address = reinterpret_cast<std::uintptr_t>(cache.labels.data());
    auto* aligned = reinterpret_cast<__m128i*>((address + 15) & ~std::uintptr_t{15});
    constexpr auto tail = offsetof(Cache, ownsLabels) + sizeof(bool) - sizeof(__m128i);
    // The final vector ends at the ownership byte, preserving the trailing padding.
    _mm_storeu_si128(reinterpret_cast<__m128i*>(cache.labels.data()), zero);
    (_mm_store_si128(aligned + Block, zero), ...);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<unsigned char*>(&cache) + tail), zero);
}
#endif

}

template<class Character>
void constructLegacyTimePunctuationCache(LegacyTimePunctuation<Character>& cache, std::uint32_t references,
        const LegacyLocaleFacetVtable* dispatch) noexcept {
    constructLegacyStreamFacet(cache.facet, references, dispatch);
#if defined(_MSC_VER) && defined(_M_IX86)
    clearClassicTimeLabels(cache, std::make_index_sequence<11>{});
#else
    cache.labels.fill(nullptr);
    cache.ownsLabels = false;
#endif
}

template void constructLegacyTimePunctuationCache(LegacyTimePunctuation<char>&, std::uint32_t,
    const LegacyLocaleFacetVtable*) noexcept;
template void constructLegacyTimePunctuationCache(LegacyTimePunctuation<char32_t>&, std::uint32_t,
    const LegacyLocaleFacetVtable*) noexcept;

template<class Character>
void initializeLegacyClassicTimePunctuation(LegacyPunctuationFacet<LegacyTimePunctuation<Character>>& facet,
        const LegacyLocaleFacetVtable* cacheDispatch, void* (*allocate)(std::size_t)) {
    using Cache = LegacyTimePunctuation<Character>;
    const auto& labels = []() -> const std::array<const Character*, 47>& {
        if constexpr (std::is_same_v<Character, char>) return narrowClassicTimeLabels;
        else return wideClassicTimeLabels;
    }();
    if (auto* cache = facet.cache) {
#if defined(_MSC_VER) && defined(_M_IX86)
        copyClassicTimeLabels(cache->labels.data(), labels.data(), std::make_index_sequence<11>{});
#else
        cache->labels = labels;
#endif
    } else {
        auto* storage = allocate(sizeof(Cache));
        if (!storage) throw std::bad_alloc();
        facet.cache = new (storage) Cache{{cacheDispatch, 0}, labels, false};
    }
}

template<class Character>
void constructLegacyClassicTimeFacet(LegacyTimePunctuationFacet<Character>& facet, LegacyTimePunctuation<Character>* cache,
        std::uint32_t references, const LegacyLocaleFacetVtable* dispatch, const LegacyLocaleFacetVtable* baseDispatch,
        const LegacyLocaleFacetVtable* cacheDispatch, void* (*allocate)(std::size_t)) {
    auto& punctuation = facet.punctuation;
    punctuation.facet.references.store(references != 0, std::memory_order_relaxed);
    punctuation.facet.vtable = dispatch;
    punctuation.cache = cache;
    facet.localeName = legacyClassicLocaleName();
    try {
        initializeLegacyClassicTimePunctuation(punctuation, cacheDispatch, allocate);
    } catch (...) {
        punctuation.facet.vtable = baseDispatch;
        throw;
    }
}

template<class Character>
void constructLegacyDefaultTimeFacet(LegacyTimePunctuationFacet<Character>& facet, std::uint32_t references,
        const LegacyLocaleFacetVtable* dispatch, const LegacyLocaleFacetVtable* baseDispatch,
        const LegacyLocaleFacetVtable* cacheDispatch, void* (*allocate)(std::size_t)) {
    constructLegacyClassicTimeFacet<Character>(facet, nullptr, references, dispatch, baseDispatch, cacheDispatch, allocate);
}

template void constructLegacyDefaultTimeFacet(LegacyTimePunctuationFacet<char>&, std::uint32_t,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, void* (*)(std::size_t));
template void constructLegacyDefaultTimeFacet(LegacyTimePunctuationFacet<char32_t>&, std::uint32_t,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, void* (*)(std::size_t));

template<class Character>
void constructLegacyTimeFacetByName(LegacyTimePunctuationFacet<Character>& facet, const char* name, std::uint32_t references,
        const LegacyLocaleFacetVtable* dispatch, const LegacyLocaleFacetVtable* baseDispatch,
        const LegacyLocaleFacetVtable* cacheDispatch, void* (*allocateName)(std::size_t), void (*releaseName)(void*),
        void* (*allocateCache)(std::size_t)) {
    auto& punctuation = facet.punctuation;
    punctuation.cache = nullptr;
    punctuation.facet.references.store(references != 0, std::memory_order_relaxed);
    punctuation.facet.vtable = dispatch;
    char* owned = nullptr;
    try {
        if (name[0] == 'C' && !name[1]) {
            facet.localeName = legacyClassicLocaleName();
        } else {
            const auto length = std::strlen(name) + 1;
            owned = static_cast<char*>(allocateName(length));
            if (!owned) throw std::bad_alloc();
            std::memcpy(owned, name, length);
            facet.localeName = owned;
        }
        initializeLegacyClassicTimePunctuation(punctuation, cacheDispatch, allocateCache);
    } catch (...) {
        if (owned) releaseName(owned);
        punctuation.facet.vtable = baseDispatch;
        throw;
    }
}

void destroyLegacyTimeCache(LegacyLocaleFacet& cache, const LegacyLocaleFacetVtable* base) noexcept {
    cache.vtable = base;
}

void deleteLegacyTimeCache(LegacyLocaleFacet& cache, const LegacyLocaleFacetVtable* base, void (*release)(void*)) {
    destroyLegacyTimeCache(cache, base);
    release(&cache);
}

template<class Character>
void destroyLegacyTimeFacet(LegacyTimePunctuationFacet<Character>& facet, const LegacyLocaleFacetVtable* dispatch,
        const LegacyLocaleFacetVtable* base, void (*releaseName)(void*)) {
    auto& punctuation = facet.punctuation;
    punctuation.facet.vtable = dispatch;
    if (facet.localeName && facet.localeName != legacyClassicLocaleName()) releaseName(const_cast<char*>(facet.localeName));
    try {
        if (auto* cache = punctuation.cache) cache->facet.vtable->deleteObject(&cache->facet);
    } catch (...) {
        punctuation.facet.vtable = base;
        throw;
    }
    destroyLegacyCLocale(facet.cLocale);
    punctuation.facet.vtable = base;
}

template<class Character>
void deleteLegacyTimeFacet(LegacyTimePunctuationFacet<Character>& facet, const LegacyLocaleFacetVtable* dispatch,
        const LegacyLocaleFacetVtable* base, void (*releaseName)(void*), void (*release)(void*)) {
    destroyLegacyTimeFacet(facet, dispatch, base, releaseName);
    release(&facet);
}

template<class Character>
void formatLegacyTimePunctuation(const LegacyTimePunctuationFacet<Character>& facet, Character* output,
        std::size_t capacity, const Character* pattern, const void* time, const LegacyTimeFormatOps<Character>& ops) {
    char* saved = nullptr;
    if (const auto* current = ops.setLocale(nullptr)) {
        const auto length = std::strlen(current) + 1;
        saved = static_cast<char*>(ops.allocate(length));
        if (!saved) throw std::bad_alloc();
        std::memcpy(saved, current, length);
        ops.setLocale(facet.localeName);
    }
    const auto written = ops.format(output, capacity, pattern, time);
    ops.setLocale(saved);
    if (saved) ops.release(saved);
    if (!written) *output = Character{};
}

template<class Character, class CType>
LegacyTimeOutputIterator& putLegacyTime(LegacyTimeOutputIterator& result, LegacyTimeOutputIterator output,
        LegacyLocaleImpl* const& locale, const void* time, char format, char modifier,
        const LegacyTimePutOps<Character, CType>& ops) {
    auto& ctype = ops.ctype(locale);
    const auto& punctuation = ops.punctuation(locale);
    const auto percent = [&]() -> Character {
        if constexpr (std::is_same_v<Character, char>) {
            return static_cast<char>(ctype.widenMode ? ctype.widened['%'] : initializeAndWidenLegacyCTypeByte(ctype, '%'));
        } else {
            return static_cast<const LegacyWideCTypeDispatch*>(ctype.dispatch)->widenByte(&ctype, '%');
        }
    }();
    const Character pattern[]{percent, static_cast<Character>(modifier ? modifier : format),
        modifier ? static_cast<Character>(format) : Character{}, Character{}};
    Character buffer[128];
    formatLegacyTimePunctuation(punctuation, buffer, std::size(buffer), pattern, time, ops.format);
    if (!output.failed) {
        const auto length = static_cast<std::ptrdiff_t>(std::char_traits<Character>::length(buffer));
        output.failed = ops.write(output.buffer, buffer, length) != length;
    }
    result.buffer = output.buffer;
    result.failed = output.failed;
    return result;
}

template LegacyTimeOutputIterator& putLegacyTime(LegacyTimeOutputIterator&, LegacyTimeOutputIterator,
    LegacyLocaleImpl* const&, const void*, char, char, const LegacyTimePutOps<char, LegacyNarrowCType>&);
template LegacyTimeOutputIterator& putLegacyTime(LegacyTimeOutputIterator&, LegacyTimeOutputIterator,
    LegacyLocaleImpl* const&, const void*, char, char, const LegacyTimePutOps<char32_t, LegacyWideCType>&);

template<class Character>
LegacyMoneyOutputIterator& putLegacyTimeRange(LegacyMoneyOutputIterator& result, const LegacyLocaleFacet& facet,
        LegacyMoneyOutputIterator output, LegacyMoneyFormat& format, Character fill, const std::tm* time,
        const Character* first, const Character* last, const LegacyTimeRangeOps<Character>& ops) {
    auto* ctype = ops.ctype(format.locale);
    const auto narrow = [&](Character value) {
        if constexpr (std::is_same_v<Character, char>) {
            auto& cached = ctype->narrowed[static_cast<unsigned char>(value)];
            if (cached) return cached;
            const auto mapped = ops.narrow(ctype, value, 0);
            if (mapped) cached = mapped;
            return mapped;
        } else {
            return ops.narrow(ctype, value, 0);
        }
    };

    constexpr auto padding = 0xffffff00u;
    while (first != last) {
        if constexpr (std::is_same_v<Character, char>) {
            if (static_cast<std::uint8_t>(output.state) == 0) {
                auto& buffer = *static_cast<LegacyNarrowOutputBuffer*>(output.buffer);
                auto* cursor = buffer.next;
                if (cursor < buffer.end) {
                    // Commit the cursor before a cache miss, conversion, or overflow can call out.
                    const auto* limit = first + std::min(last - first, buffer.end - cursor);
                    for (; first != limit; ++first) {
                        const auto byte = static_cast<unsigned char>(*first);
                        const auto cached = ctype->narrowed[byte];
                        if (cached == 0 || cached == '%') break;
                        *cursor++ = byte;
                    }
                    buffer.next = cursor;
                    if (first == last) break;
                }
            }
        }
        if (narrow(*first) == '%') {
            if (++first == last) break;
            auto conversion = narrow(*first);
            char modifier = 0;
            if (conversion == 'E' || conversion == 'O') {
                modifier = static_cast<char>(conversion);
                if (++first == last) break;
                conversion = narrow(*first);
            }
            LegacyTimeOutputIterator converted;
            forwardLegacyTimeOutput(converted, facet, output, format, fill, time, static_cast<char>(conversion), modifier);
            output.buffer = converted.buffer;
            output.state = (output.state & padding) | converted.failed;
        } else if (static_cast<std::uint8_t>(output.state) == 0) {
            if constexpr (std::is_same_v<Character, char>) {
                auto& buffer = *static_cast<LegacyNarrowOutputBuffer*>(output.buffer);
                const auto byte = static_cast<unsigned char>(*first);
                if (buffer.next < buffer.end) *buffer.next++ = byte;
                else output.state |= overflowLegacyNarrowBuffer(buffer, byte) == UINT32_MAX;
            } else {
                auto& buffer = *static_cast<LegacyWideBuffer*>(output.buffer);
                auto value = static_cast<std::uint32_t>(*first);
                if (buffer.next < buffer.end) *buffer.next++ = *first;
                else value = overflowLegacyWideBuffer(buffer, *first);
                output.state |= value == UINT32_MAX;
            }
        }
        ++first;
    }
    return result = output;
}

template LegacyMoneyOutputIterator& putLegacyTimeRange(LegacyMoneyOutputIterator&, const LegacyLocaleFacet&,
    LegacyMoneyOutputIterator, LegacyMoneyFormat&, char, const std::tm*, const char*, const char*,
    const LegacyTimeRangeOps<char>&);
template LegacyMoneyOutputIterator& putLegacyTimeRange(LegacyMoneyOutputIterator&, const LegacyLocaleFacet&,
    LegacyMoneyOutputIterator, LegacyMoneyFormat&, char32_t, const std::tm*, const char32_t*, const char32_t*,
    const LegacyTimeRangeOps<char32_t>&);

int legacyTimeDateOrder() noexcept {
    return 0;
}

template<class Cache>
void destroyLegacyPunctuationFacet(LegacyPunctuationFacet<Cache>& facet,
        const LegacyLocaleFacetVtable* derived, const LegacyLocaleFacetVtable* base) {
    facet.facet.vtable = derived;
    try {
        if (auto* cache = facet.cache) cache->facet.vtable->deleteObject(&cache->facet);
    } catch (...) {
        facet.facet.vtable = base;
        throw;
    }
    facet.facet.vtable = base;
}

template<class Cache>
void deleteLegacyPunctuationFacet(LegacyPunctuationFacet<Cache>& facet,
        const LegacyLocaleFacetVtable* derived, const LegacyLocaleFacetVtable* base, void (*releaseObject)(void*)) {
    destroyLegacyPunctuationFacet(facet, derived, base);
    releaseObject(&facet);
}

template<class Cache>
void destroyLegacyNamedPunctuationFacet(LegacyPunctuationFacet<Cache>& facet, const LegacyLocaleFacetVtable* named,
        const LegacyLocaleFacetVtable* derived, const LegacyLocaleFacetVtable* base) {
    facet.facet.vtable = named;
    destroyLegacyPunctuationFacet(facet, derived, base);
}

template<class Cache>
void deleteLegacyNamedPunctuationFacet(LegacyPunctuationFacet<Cache>& facet, const LegacyLocaleFacetVtable* named,
        const LegacyLocaleFacetVtable* derived, const LegacyLocaleFacetVtable* base, void (*releaseObject)(void*)) {
    destroyLegacyNamedPunctuationFacet(facet, named, derived, base);
    releaseObject(&facet);
}

template void destroyLegacyNamedPunctuationFacet(LegacyNumericPunctuationFacet<char>&,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*);
template void destroyLegacyNamedPunctuationFacet(LegacyNumericPunctuationFacet<char32_t>&,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*);
template void deleteLegacyNamedPunctuationFacet(LegacyNumericPunctuationFacet<char>&,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, void (*)(void*));
template void deleteLegacyNamedPunctuationFacet(LegacyNumericPunctuationFacet<char32_t>&,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, void (*)(void*));
template void destroyLegacyNamedPunctuationFacet(LegacyMoneyLocaleFacet<char>&,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*);
template void destroyLegacyNamedPunctuationFacet(LegacyMoneyLocaleFacet<char32_t>&,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*);
template void deleteLegacyNamedPunctuationFacet(LegacyMoneyLocaleFacet<char>&,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, void (*)(void*));
template void deleteLegacyNamedPunctuationFacet(LegacyMoneyLocaleFacet<char32_t>&,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, void (*)(void*));

template char legacyNumericDecimalPoint(const LegacyNumericPunctuationFacet<char>&) noexcept;
template char32_t legacyNumericDecimalPoint(const LegacyNumericPunctuationFacet<char32_t>&) noexcept;
template char legacyNumericThousandsSeparator(const LegacyNumericPunctuationFacet<char>&) noexcept;
template char32_t legacyNumericThousandsSeparator(const LegacyNumericPunctuationFacet<char32_t>&) noexcept;
template const char*& readLegacyNumericGrouping(const char*&, const LegacyNumericPunctuationFacet<char>&,
    const LegacyNarrowStringStorage&, void* (*)(std::size_t));
template const char*& readLegacyNumericGrouping(const char*&, const LegacyNumericPunctuationFacet<char32_t>&,
    const LegacyNarrowStringStorage&, void* (*)(std::size_t));
template const char*& readLegacyNarrowNumericName<true>(const char*&, const LegacyNumericPunctuationFacet<char>&,
    const LegacyNarrowStringStorage&, void* (*)(std::size_t));
template const char*& readLegacyNarrowNumericName<false>(const char*&, const LegacyNumericPunctuationFacet<char>&,
    const LegacyNarrowStringStorage&, void* (*)(std::size_t));
template const char32_t*& readLegacyWideNumericName<true>(const char32_t*&, const LegacyNumericPunctuationFacet<char32_t>&,
    const LegacyWideRecordOps&);
template const char32_t*& readLegacyWideNumericName<false>(const char32_t*&, const LegacyNumericPunctuationFacet<char32_t>&,
    const LegacyWideRecordOps&);
template void initializeLegacyClassicNumericPunctuation(LegacyNumericPunctuationFacet<char>&,
    const LegacyLocaleFacetVtable*, void* (*)(std::size_t));
template void initializeLegacyClassicNumericPunctuation(LegacyNumericPunctuationFacet<char32_t>&,
    const LegacyLocaleFacetVtable*, void* (*)(std::size_t));
template void initializeLegacyClassicTimePunctuation(LegacyPunctuationFacet<LegacyTimePunctuation<char>>&,
    const LegacyLocaleFacetVtable*, void* (*)(std::size_t));
template void initializeLegacyClassicTimePunctuation(LegacyPunctuationFacet<LegacyTimePunctuation<char32_t>>&,
    const LegacyLocaleFacetVtable*, void* (*)(std::size_t));
template void constructLegacyClassicTimeFacet(LegacyTimePunctuationFacet<char>&, LegacyTimePunctuation<char>*,
    std::uint32_t, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*,
    void* (*)(std::size_t));
template void constructLegacyClassicTimeFacet(LegacyTimePunctuationFacet<char32_t>&, LegacyTimePunctuation<char32_t>*,
    std::uint32_t, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*,
    void* (*)(std::size_t));
template void constructLegacyTimeFacetByName(LegacyTimePunctuationFacet<char>&, const char*, std::uint32_t,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*,
    void* (*)(std::size_t), void (*)(void*), void* (*)(std::size_t));
template void constructLegacyTimeFacetByName(LegacyTimePunctuationFacet<char32_t>&, const char*, std::uint32_t,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*,
    void* (*)(std::size_t), void (*)(void*), void* (*)(std::size_t));
template void destroyLegacyTimeFacet(LegacyTimePunctuationFacet<char>&, const LegacyLocaleFacetVtable*,
    const LegacyLocaleFacetVtable*, void (*)(void*));
template void destroyLegacyTimeFacet(LegacyTimePunctuationFacet<char32_t>&, const LegacyLocaleFacetVtable*,
    const LegacyLocaleFacetVtable*, void (*)(void*));
template void deleteLegacyTimeFacet(LegacyTimePunctuationFacet<char>&, const LegacyLocaleFacetVtable*,
    const LegacyLocaleFacetVtable*, void (*)(void*), void (*)(void*));
template void deleteLegacyTimeFacet(LegacyTimePunctuationFacet<char32_t>&, const LegacyLocaleFacetVtable*,
    const LegacyLocaleFacetVtable*, void (*)(void*), void (*)(void*));
template void formatLegacyTimePunctuation(const LegacyTimePunctuationFacet<char>&, char*, std::size_t, const char*,
    const void*, const LegacyTimeFormatOps<char>&);
template void formatLegacyTimePunctuation(const LegacyTimePunctuationFacet<char32_t>&, char32_t*, std::size_t, const char32_t*,
    const void*, const LegacyTimeFormatOps<char32_t>&);
template void destroyLegacyPunctuationFacet(LegacyNumericPunctuationFacet<char>&,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*);
template void destroyLegacyPunctuationFacet(LegacyNumericPunctuationFacet<char32_t>&,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*);
template void deleteLegacyPunctuationFacet(LegacyNumericPunctuationFacet<char>&,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, void (*)(void*));
template void deleteLegacyPunctuationFacet(LegacyNumericPunctuationFacet<char32_t>&,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, void (*)(void*));
template void destroyLegacyPunctuationFacet(LegacyMoneyLocaleFacet<char>&,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*);
template void destroyLegacyPunctuationFacet(LegacyMoneyLocaleFacet<char32_t>&,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*);
template void deleteLegacyPunctuationFacet(LegacyMoneyLocaleFacet<char>&,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, void (*)(void*));
template void deleteLegacyPunctuationFacet(LegacyMoneyLocaleFacet<char32_t>&,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, void (*)(void*));

template<auto Member, class Character>
const char*& readLegacyNarrowMoneyString(const char*& result, const LegacyMoneyLocaleFacet<Character>& facet,
        const LegacyNarrowStringStorage& empty, void* (*allocate)(std::size_t)) {
    constructLegacyNarrowCString(result, facet.cache->*Member, empty, allocate);
    return result;
}

template<auto Member>
const char32_t*& readLegacyWideMoneyString(const char32_t*& result, const LegacyMoneyLocaleFacet<char32_t>& facet,
        const LegacyWideRecordOps& ops) {
    constructLegacyWideCString(result, facet.cache->*Member, ops);
    return result;
}

template const char*& readLegacyNarrowMoneyString<&LegacyMoneyPunctuation<char>::grouping>(const char*&,
    const LegacyMoneyLocaleFacet<char>&, const LegacyNarrowStringStorage&, void* (*)(std::size_t));
template const char*& readLegacyNarrowMoneyString<&LegacyMoneyPunctuation<char>::currency>(const char*&,
    const LegacyMoneyLocaleFacet<char>&, const LegacyNarrowStringStorage&, void* (*)(std::size_t));
template const char*& readLegacyNarrowMoneyString<&LegacyMoneyPunctuation<char>::positiveSign>(const char*&,
    const LegacyMoneyLocaleFacet<char>&, const LegacyNarrowStringStorage&, void* (*)(std::size_t));
template const char*& readLegacyNarrowMoneyString<&LegacyMoneyPunctuation<char>::negativeSign>(const char*&,
    const LegacyMoneyLocaleFacet<char>&, const LegacyNarrowStringStorage&, void* (*)(std::size_t));
template const char*& readLegacyNarrowMoneyString<&LegacyMoneyPunctuation<char32_t>::grouping>(const char*&,
    const LegacyMoneyLocaleFacet<char32_t>&, const LegacyNarrowStringStorage&, void* (*)(std::size_t));
template const char32_t*& readLegacyWideMoneyString<&LegacyMoneyPunctuation<char32_t>::currency>(const char32_t*&,
    const LegacyMoneyLocaleFacet<char32_t>&, const LegacyWideRecordOps&);
template const char32_t*& readLegacyWideMoneyString<&LegacyMoneyPunctuation<char32_t>::positiveSign>(const char32_t*&,
    const LegacyMoneyLocaleFacet<char32_t>&, const LegacyWideRecordOps&);
template const char32_t*& readLegacyWideMoneyString<&LegacyMoneyPunctuation<char32_t>::negativeSign>(const char32_t*&,
    const LegacyMoneyLocaleFacet<char32_t>&, const LegacyWideRecordOps&);

template<class Character, class CType>
LegacyMoneyOutputIterator& putLegacyFormattedFloat(LegacyMoneyOutputIterator& result, LegacyMoneyOutputIterator output,
        LegacyMoneyFormat& format, Character fill, char modifier, double value, const LegacyFloatFormatOps<Character, CType>& ops) {
    const auto& punctuation = *ops.output.cache(format.locale);
    const int precision = format.precision < 0 ? 6 : format.precision;
    char pattern[8];
    makeLegacyFloatFormat(format.flags, pattern, modifier);
    const auto capacity = static_cast<std::size_t>(precision) + ((format.flags & 4) ? 312u : 30u);
    const auto classic = ops.classicLocale();

    std::array<char, 352> bytes;
    std::unique_ptr<char[]> allocatedBytes;
    auto* ascii = bytes.data();
    if (capacity > bytes.size()) {
        allocatedBytes.reset(new char[capacity]);
        ascii = allocatedBytes.get();
    }
    int length = ops.print(&classic, ascii, capacity, pattern, precision, value);
    auto& ctype = *ops.output.ctype(&format.locale);
    if (length < 0 || static_cast<std::size_t>(length) >= capacity)
        throw std::length_error("legacy floating-point output");

    std::array<Character, 352> localized;
    std::array<Character, 352> grouped;
    std::unique_ptr<Character[]> allocatedText;
    std::unique_ptr<Character[]> allocatedGroup;
    auto* text = localized.data();
    if constexpr (std::is_same_v<Character, char>) {
        if (ctype.widenMode == 1) text = ascii;
    }
    if (text == localized.data()) {
        if (static_cast<std::size_t>(length) > localized.size()) {
            allocatedText.reset(new Character[length]);
            text = allocatedText.get();
        }
        widenLegacyNumericText(ctype, ascii, ascii + length, text);
    }

    const auto* point = static_cast<const char*>(std::memchr(ascii, '.', length));
    const auto digit = [](char c) { return static_cast<unsigned>(c - '0') <= 9; };
    const bool group = punctuation.useGrouping && length &&
        (point || length <= 2 || (digit(ascii[1]) && digit(ascii[2])));
    const int sign = group && (ascii[0] == '+' || ascii[0] == '-');
    auto* suffix = point ? text + (point - ascii) : nullptr;
    if (suffix) *suffix = punctuation.decimalPoint;
    if (group) {
        auto* destination = grouped.data();
        const auto integerLength = suffix ? suffix - text : length;
        const auto maxGrouped = static_cast<std::size_t>(length) + integerLength;
        if (maxGrouped > grouped.size()) {
            allocatedGroup.reset(new Character[maxGrouped]);
            destination = allocatedGroup.get();
        }
        if (sign) *destination = *text;
        length -= sign;
        groupLegacyNumber(destination + sign, punctuation.thousandsSeparator, {punctuation.grouping, punctuation.groupingSize},
            text + sign, length, suffix);
        length += sign;
        text = destination;
    }

    auto state = output.state & 0xffu;
    const auto write = [&](const Character* data, std::size_t count) {
        format.width = 0;
        if (!state && ops.output.write(output.buffer, data, count) != count) state = 1;
    };
    const auto width = static_cast<std::int32_t>(format.width);
    if (width <= length) write(text, length);
    else {
        const auto padAndWrite = [&](Character* data) {
            if constexpr (std::is_same_v<Character, char32_t>)
                padLegacyWideNumber(format.flags, fill, data, text, width, length, &format.locale, ops.output.ctype);
            else padLegacyNarrowNumber(format.flags, fill, data, text, width, length, &format.locale, ops.output.ctype);
            write(data, width);
        };
        std::array<Character, 128> padded;
        if (static_cast<std::size_t>(width) <= padded.size()) padAndWrite(padded.data());
        else {
            const std::unique_ptr<Character[]> storage(new Character[width]);
            padAndWrite(storage.get());
        }
    }
    result.buffer = output.buffer;
    result.state = (result.state & ~0xffu) | state;
    return result;
}

template LegacyMoneyOutputIterator& putLegacyFormattedFloat(LegacyMoneyOutputIterator&, LegacyMoneyOutputIterator,
    LegacyMoneyFormat&, char, char, double, const LegacyFloatFormatOps<char, LegacyNarrowCType>&);
template LegacyMoneyOutputIterator& putLegacyFormattedFloat(LegacyMoneyOutputIterator&, LegacyMoneyOutputIterator,
    LegacyMoneyFormat&, char32_t, char, double, const LegacyFloatFormatOps<char32_t, LegacyWideCType>&);

LegacyMoneyOutputIterator& writeLegacyNarrowMoney(LegacyMoneyOutputIterator& result, LegacyMoneyOutputIterator output,
        bool international, LegacyMoneyFormat& format, char fill, std::string_view text,
        const LegacyMoneyWriteOps<char>& ops, LegacyNarrowCType* (*ctype)(LegacyLocaleImpl* const&)) {
    const auto* facet = ctype(format.locale);
    return writeLegacyMoney(result, output, international, format, fill, text, ops,
        [facet](const char* next, const char* end) {
            const auto* table = facet->classification;
            while (next != end && (table[static_cast<unsigned char>(*next)] & 4)) ++next;
            return next;
        });
}

LegacyMoneyOutputIterator& writeLegacyWideMoney(LegacyMoneyOutputIterator& result, LegacyMoneyOutputIterator output,
        bool international, LegacyMoneyFormat& format, char32_t fill, std::basic_string_view<char32_t> text,
        const LegacyMoneyWriteOps<char32_t>& ops, LegacyWideCType* (*ctype)(LegacyLocaleImpl* const&)) {
    auto* facet = ctype(format.locale);
    return writeLegacyMoney(result, output, international, format, fill, text, ops,
        [facet](const char32_t* first, const char32_t* last) {
            const auto& dispatch = *static_cast<const LegacyWideCTypeDispatch*>(facet->dispatch);
            return dispatch.scanNot(facet, 4, first, last);
        });
}

namespace {

template<class Character, class CType, class Widen>
LegacyMoneyOutputIterator& putLegacyFloatingMoney(LegacyMoneyOutputIterator& result, void* facet,
        LegacyMoneyOutputIterator output, bool international, LegacyMoneyFormat& format, Character fill, double amount,
        const LegacyFloatingMoneyOps<Character>& ops, const LegacyLocaleLifetime& lifetime,
        CType* (*ctype)(LegacyLocaleImpl* const&), Widen widen) {
    LegacyLocaleImpl* copy;
    copyLegacyLocale(copy, format.locale);
    try {
        auto* characterType = ctype(copy);
        std::array<char, 320> bytes;
        auto* classic = ops.classicLocale();
        const auto length = ops.formatFixed(classic, bytes.data(), bytes.size(), "%.*Lf", 0, amount);
        if (length < 0 || static_cast<std::size_t>(length) >= bytes.size())
            throw std::length_error("basic_string::_S_create");
        std::array<Character, 320> text;
        std::fill_n(text.data(), static_cast<std::size_t>(length) + 1, Character{});
        widen(*characterType, bytes.data(), bytes.data() + length, text.data());
        (international ? ops.international : ops.national)(result, facet, output, format, fill,
            {text.data(), static_cast<std::size_t>(length)});
    } catch (...) {
        releaseLegacyLocale(copy, lifetime);
        throw;
    }
    releaseLegacyLocale(copy, lifetime);
    return result;
}

}

LegacyMoneyOutputIterator& putLegacyNarrowFloatingMoney(LegacyMoneyOutputIterator& result, void* facet,
        LegacyMoneyOutputIterator output, bool international, LegacyMoneyFormat& format, char fill, double amount,
        const LegacyFloatingMoneyOps<char>& ops, const LegacyLocaleLifetime& lifetime,
        LegacyNarrowCType* (*ctype)(LegacyLocaleImpl* const&)) {
    return putLegacyFloatingMoney(result, facet, output, international, format, fill, amount, ops, lifetime, ctype,
        static_cast<const char* (*)(LegacyNarrowCType&, const char*, const char*, char*)>(widenLegacyNumericText));
}

LegacyMoneyOutputIterator& putLegacyWideFloatingMoney(LegacyMoneyOutputIterator& result, void* facet,
        LegacyMoneyOutputIterator output, bool international, LegacyMoneyFormat& format, char32_t fill, double amount,
        const LegacyFloatingMoneyOps<char32_t>& ops, const LegacyLocaleLifetime& lifetime,
        LegacyWideCType* (*ctype)(LegacyLocaleImpl* const&)) {
    return putLegacyFloatingMoney(result, facet, output, international, format, fill, amount, ops, lifetime, ctype,
        static_cast<void (*)(LegacyWideCType&, const char*, const char*, char32_t*)>(widenLegacyNumericText));
}

LegacyMoneyOutputIterator& putLegacyNarrowMoneyString(LegacyMoneyOutputIterator& result, void* facet,
        LegacyMoneyOutputIterator output, bool international, void* format, char fill, const char* const& text,
        const LegacyMoneyStringOutput<char>& ops) {
    (international ? ops.international : ops.national)(result, facet, output, format, fill, text);
    return result;
}

LegacyMoneyOutputIterator& putLegacyWideMoneyString(LegacyMoneyOutputIterator& result, void* facet,
        LegacyMoneyOutputIterator output, bool international, void* format, char32_t fill, const char32_t* const& text,
        const LegacyMoneyStringOutput<char32_t>& ops) {
    (international ? ops.international : ops.national)(result, facet, output, format, fill, text);
    return result;
}

void destroyLegacyNarrowCType(LegacyNarrowCType& facet, const LegacyNarrowCTypeDispatch& dispatch,
        const void* baseDispatch, void (*releaseArray)(const void*)) {
    facet.dispatch = &dispatch;
    destroyLegacyCLocale(facet.cLocale);
    try {
        if (facet.ownsTable && facet.classification) releaseArray(facet.classification);
    } catch (...) {
        destroyLegacyFacetBase(facet.dispatch, baseDispatch);
        throw;
    }
    destroyLegacyFacetBase(facet.dispatch, baseDispatch);
}

void deleteLegacyNarrowCType(LegacyNarrowCType& facet, const LegacyNarrowCTypeDispatch& dispatch,
        const void* baseDispatch, void (*releaseArray)(const void*), void (*releaseObject)(void*)) {
    destroyLegacyNarrowCType(facet, dispatch, baseDispatch, releaseArray);
    releaseObject(&facet);
}

void constructLegacyNarrowCTypeByName(LegacyNarrowCType& facet, const char* name, std::uint32_t references,
        const LegacyNarrowCTypeDispatch& dispatch, const void* named, const void* baseDispatch,
        const std::uint8_t* defaultClassification, void (*releaseArray)(const void*), void (*raise)(const char*)) {
    constructLegacyNarrowCType(facet, dispatch, nullptr, 0, references, defaultClassification);
    facet.dispatch = named;
    if (std::strcmp(name, "C") == 0 || std::strcmp(name, "POSIX") == 0) return;
    destroyLegacyCLocale(facet.cLocale);
    try {
        createLegacyCLocale(facet.cLocale, name, raise);
    } catch (...) {
        destroyLegacyNarrowCType(facet, dispatch, baseDispatch, releaseArray);
        throw;
    }
}

void destroyLegacyNamedNarrowCType(LegacyNarrowCType& facet, const void* named, const LegacyNarrowCTypeDispatch& dispatch,
        const void* baseDispatch, void (*releaseArray)(const void*)) {
    facet.dispatch = named;
    destroyLegacyNarrowCType(facet, dispatch, baseDispatch, releaseArray);
}

void deleteLegacyNamedNarrowCType(LegacyNarrowCType& facet, const void* named, const LegacyNarrowCTypeDispatch& dispatch,
        const void* baseDispatch, void (*releaseArray)(const void*), void (*releaseObject)(void*)) {
    destroyLegacyNamedNarrowCType(facet, named, dispatch, baseDispatch, releaseArray);
    releaseObject(&facet);
}

namespace {

constexpr auto ctypeByteValues = [] {
    std::array<std::uint8_t, 256> values{};
    for (unsigned i = 0; i < values.size(); ++i) values[i] = static_cast<std::uint8_t>(i);
    return values;
}();

}

void initializeLegacyCTypeWiden(LegacyNarrowCType& facet) {
    auto values = ctypeByteValues;
    const auto& dispatch = *static_cast<const LegacyNarrowCTypeDispatch*>(facet.dispatch);
    dispatch.widen(&facet, values.data(), values.data() + values.size(), facet.widened.data());
    facet.widenMode = values == facet.widened ? 1 : 2;
}

void initializeLegacyCTypeNarrow(LegacyNarrowCType& facet) {
    auto values = ctypeByteValues;
    const auto& dispatch = *static_cast<const LegacyNarrowCTypeDispatch*>(facet.dispatch);
    dispatch.narrow(&facet, values.data(), values.data() + values.size(), 0, facet.narrowed.data());
    facet.narrowMode = 1;
    if (values == facet.narrowed) {
        std::uint8_t zero = 0;
        dispatch.narrow(&facet, values.data(), values.data() + 1, 1, &zero);
        if (zero != 1) return;
    }
    facet.narrowMode = 2;
}

const std::uint8_t* legacyCTypeClassicClassification(const std::uint8_t* table) noexcept {
    return table + 1;
}

std::uint8_t widenLegacyCTypeByte(std::uint8_t value) noexcept {
    return value;
}

std::uint8_t narrowLegacyCTypeByte(std::uint8_t value, std::uint8_t) noexcept {
    return value;
}

const std::uint8_t* widenLegacyCTypeRange(const std::uint8_t* first, const std::uint8_t* last,
        std::uint8_t* output) noexcept {
    std::memcpy(output, first, static_cast<std::size_t>(last - first));
    return last;
}

const std::uint8_t* narrowLegacyCTypeRange(const std::uint8_t* first, const std::uint8_t* last,
        std::uint8_t, std::uint8_t* output) noexcept {
    return widenLegacyCTypeRange(first, last, output);
}

std::uint8_t uppercaseLegacyCTypeByte(const LegacyNarrowCType& facet, std::uint8_t value) noexcept {
    return static_cast<std::uint8_t>(facet.classification[value] & 2 ? value - 0x20 : value);
}

std::uint8_t lowercaseLegacyCTypeByte(const LegacyNarrowCType& facet, std::uint8_t value) noexcept {
    return static_cast<std::uint8_t>(facet.classification[value] & 1 ? value + 0x20 : value);
}

const std::uint8_t* uppercaseLegacyCTypeRange(LegacyNarrowCType& facet, std::uint8_t* first, const std::uint8_t* last) {
    for (; first < last; ++first) {
        const auto& dispatch = *static_cast<const LegacyNarrowCTypeDispatch*>(facet.dispatch);
        *first = dispatch.upper(&facet, static_cast<char>(*first));
    }
    return last;
}

const std::uint8_t* lowercaseLegacyCTypeRange(LegacyNarrowCType& facet, std::uint8_t* first, const std::uint8_t* last) {
    for (; first < last; ++first) {
        const auto& dispatch = *static_cast<const LegacyNarrowCTypeDispatch*>(facet.dispatch);
        *first = dispatch.lower(&facet, static_cast<char>(*first));
    }
    return last;
}

void adoptLegacyLocale(LegacyLocaleImpl*& destination, LegacyLocaleImpl* source) noexcept {
    destination = source;
}

const char*& readLegacyLocaleName(const char*& result, LegacyLocaleImpl* const& locale,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    result = empty.characters();
    const auto* names = locale->categoryNames;
    const auto* first = names[0];
    if (!first) return replaceLegacyNarrowStringFill(result, 0, 0, 1, '*', empty, allocate, release);

    constexpr std::array<std::string_view, 6> categories{
        "LC_CTYPE", "LC_NUMERIC", "LC_TIME", "LC_COLLATE", "LC_MONETARY", "LC_MESSAGES"
    };
    if (names[1]) {
        for (std::size_t i = 1; i < categories.size(); ++i) {
            if (names[i - 1] == names[i] || std::strcmp(names[i - 1], names[i]) == 0) continue;
            try {
                reserveLegacyNarrowString(result, 128, empty, allocate, release);
                for (std::size_t j = 0; j < categories.size(); ++j) {
                    if (j) appendLegacyNarrowCharacter(result, ';', empty, allocate, release);
                    const auto key = categories[j];
                    appendLegacyNarrowStringRange(result, key.data(), static_cast<std::uint32_t>(key.size()),
                        empty, allocate, release);
                    appendLegacyNarrowCharacter(result, '=', empty, allocate, release);
                    appendLegacyNarrowCString(result, locale->categoryNames[j], empty, allocate, release);
                }
                return result;
            } catch (...) {
                destroyLegacyNarrowStringSlot(result, empty, release);
                throw;
            }
        }
    }
    return assignLegacyNarrowCString(result, first, empty, allocate, release);
}

bool equalLegacyLocales(LegacyLocaleImpl* const& left, LegacyLocaleImpl* const& right,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    if (left == right) return true;
    const auto* leftCategory = left->categoryNames;
    const auto* rightCategory = right->categoryNames;
    const auto* leftName = leftCategory[0];
    const auto* rightName = rightCategory[0];
    if (!leftName || !rightName || (leftName != rightName && std::strcmp(leftName, rightName) != 0)) return false;
    if (!leftCategory[1] && !rightCategory[1]) return true;

    const char* rightText;
    readLegacyLocaleName(rightText, right, empty, allocate, release);
    const char* leftText;
    try {
        readLegacyLocaleName(leftText, left, empty, allocate, release);
    } catch (...) {
        destroyLegacyNarrowStringSlot(rightText, empty, release);
        throw;
    }
    const auto length = legacyNarrowStringHeader(leftText).length;
    const bool equal = length == legacyNarrowStringHeader(rightText).length &&
        std::memcmp(leftText, rightText, length) == 0;
    destroyLegacyNarrowStringSlot(leftText, empty, release);
    destroyLegacyNarrowStringSlot(rightText, empty, release);
    return equal;
}

int compareLegacyNarrowCollation(const char* left, const char* right, int (*collate)(const char*, const char*)) {
    const auto comparison = collate(left, right);
    return (comparison >> 31) | (comparison != 0);
}

int compareLegacyWideCollation(const char32_t* left, const char32_t* right,
        int (*collate)(const char32_t*, const char32_t*)) {
    const auto comparison = collate(left, right);
    return (comparison >> 31) | (comparison != 0);
}

std::size_t transformLegacyNarrowCollation(char* result, const char* source, std::size_t capacity,
        std::size_t (*transform)(char*, const char*, std::size_t)) {
    return transform(result, source, capacity);
}

std::size_t transformLegacyWideCollation(char32_t* result, const char32_t* source, std::size_t capacity,
        std::size_t (*transform)(char32_t*, const char32_t*, std::size_t)) {
    return transform(result, source, capacity);
}

template<class Facet>
void constructLegacyClassicLocaleFacet(Facet& facet, std::uint32_t references, const LegacyLocaleFacetVtable* dispatch,
        const LegacyLocaleFacetVtable* base, void* (*getClassic)()) {
    facet.facet.references.store(references != 0, std::memory_order_relaxed);
    facet.facet.vtable = dispatch;
    try {
        facet.locale = getClassic();
    } catch (...) {
        facet.facet.vtable = base;
        throw;
    }
}

template<class Facet>
void constructLegacyLocaleFacetWithHandle(Facet& facet, void* locale, std::uint32_t references,
        const LegacyLocaleFacetVtable* dispatch) noexcept {
    facet.facet.references.store(references != 0, std::memory_order_relaxed);
    facet.facet.vtable = dispatch;
    facet.locale = cloneLegacyCLocale(locale);
}

template<class Facet>
void constructLegacyNamedLocaleFacet(Facet& facet, const char* name, std::uint32_t references,
        const LegacyLocaleFacetVtable* dispatch, const LegacyLocaleFacetVtable* namedDispatch,
        const LegacyLocaleFacetVtable* base, void* (*getClassic)(), void (*raise)(const char*)) {
    constructLegacyClassicLocaleFacet(facet, references, dispatch, base, getClassic);
    facet.facet.vtable = namedDispatch;
    if (std::strcmp(name, "C") == 0 || std::strcmp(name, "POSIX") == 0) return;
    destroyLegacyCLocale(facet.locale);
    try {
        createLegacyCLocale(facet.locale, name, raise);
    } catch (...) {
        destroyLegacyCLocale(facet.locale);
        facet.facet.vtable = base;
        throw;
    }
}

template void constructLegacyClassicLocaleFacet(LegacyCollationFacet&, std::uint32_t,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, void* (*)());
template void constructLegacyClassicLocaleFacet(LegacyCodecvtFacet&, std::uint32_t,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, void* (*)());
template void constructLegacyClassicLocaleFacet(LegacyMessagesFacet&, std::uint32_t,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, void* (*)());
template void constructLegacyLocaleFacetWithHandle(LegacyCollationFacet&, void*, std::uint32_t,
    const LegacyLocaleFacetVtable*) noexcept;
template void constructLegacyLocaleFacetWithHandle(LegacyCodecvtFacet&, void*, std::uint32_t,
    const LegacyLocaleFacetVtable*) noexcept;
template void constructLegacyNamedLocaleFacet(LegacyCollationFacet&, const char*, std::uint32_t,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, void* (*)(), void (*)(const char*));
template void constructLegacyNamedLocaleFacet(LegacyCodecvtFacet&, const char*, std::uint32_t,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, void* (*)(), void (*)(const char*));
template void constructLegacyNamedLocaleFacet(LegacyMessagesFacet&, const char*, std::uint32_t,
    const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, const LegacyLocaleFacetVtable*, void* (*)(), void (*)(const char*));

int openLegacyMessagesCatalog(const LegacyMessagesFacet&, const char* const&, LegacyLocaleImpl* const&) noexcept {
    return 0;
}

void closeLegacyMessagesCatalog(const LegacyMessagesFacet&, int) noexcept {}

void constructLegacyMessagesWithLocale(LegacyMessagesFacet& facet, void*, const char*, std::uint32_t references,
        const LegacyLocaleFacetVtable* dispatch, const LegacyLocaleFacetVtable* base, void* (*getClassic)()) {
    constructLegacyClassicLocaleFacet(facet, references, dispatch, base, getClassic);
}

const char*& copyLegacyMessageFallback(const char*& result, const char* const& fallback,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate) {
    result = copyLegacyNarrowString(fallback, empty, allocate);
    return result;
}

const char32_t*& copyLegacyMessageFallback(const char32_t*& result, const char32_t* const& fallback,
        const LegacyWideRecordOps& ops) {
    result = acquireLegacyWideRepresentation(LegacyTextStorage::fromCharacters(fallback), ops);
    return result;
}

void destroyLegacyMessagesFacet(LegacyMessagesFacet& facet, const LegacyLocaleFacetVtable* dispatch,
        const LegacyLocaleFacetVtable* base) noexcept {
    facet.facet.vtable = dispatch;
    destroyLegacyCLocale(facet.locale);
    facet.facet.vtable = base;
}

void deleteLegacyMessagesFacet(LegacyMessagesFacet& facet, const LegacyLocaleFacetVtable* dispatch,
        const LegacyLocaleFacetVtable* base, void (*release)(void*)) {
    destroyLegacyMessagesFacet(facet, dispatch, base);
    release(&facet);
}

void destroyLegacyNamedMessagesFacet(LegacyMessagesFacet& facet, const LegacyLocaleFacetVtable* named,
        const LegacyLocaleFacetVtable* dispatch, const LegacyLocaleFacetVtable* base) noexcept {
    facet.facet.vtable = named;
    destroyLegacyMessagesFacet(facet, dispatch, base);
}

void deleteLegacyNamedMessagesFacet(LegacyMessagesFacet& facet, const LegacyLocaleFacetVtable* named,
        const LegacyLocaleFacetVtable* dispatch, const LegacyLocaleFacetVtable* base, void (*release)(void*)) {
    destroyLegacyNamedMessagesFacet(facet, named, dispatch, base);
    release(&facet);
}

template<class Character>
int dispatchLegacyMessagesOpen(const LegacyMessagesFacet& facet, const char* const& name, LegacyLocaleImpl* const& locale) {
    const auto* dispatch = reinterpret_cast<const LegacyMessagesDispatch<Character>*>(facet.facet.vtable);
    return dispatch->open(facet, name, locale);
}

template<class Character>
int dispatchLegacyMessagesOpenInDirectory(const LegacyMessagesFacet& facet, const char* const& name,
        LegacyLocaleImpl* const& locale, const char*) {
    return dispatchLegacyMessagesOpen<Character>(facet, name, locale);
}

template<class Character>
const Character*& dispatchLegacyMessagesGet(const Character*& result, const LegacyMessagesFacet& facet,
        int catalog, int set, int message, const Character* const& fallback) {
    const auto* dispatch = reinterpret_cast<const LegacyMessagesDispatch<Character>*>(facet.facet.vtable);
    dispatch->get(result, facet, catalog, set, message, fallback);
    return result;
}

template<class Character>
void dispatchLegacyMessagesClose(const LegacyMessagesFacet& facet, int catalog) {
    const auto* dispatch = reinterpret_cast<const LegacyMessagesDispatch<Character>*>(facet.facet.vtable);
    dispatch->close(facet, catalog);
}

template int dispatchLegacyMessagesOpen<char>(const LegacyMessagesFacet&, const char* const&, LegacyLocaleImpl* const&);
template int dispatchLegacyMessagesOpen<char32_t>(const LegacyMessagesFacet&, const char* const&, LegacyLocaleImpl* const&);
template int dispatchLegacyMessagesOpenInDirectory<char>(const LegacyMessagesFacet&, const char* const&, LegacyLocaleImpl* const&, const char*);
template int dispatchLegacyMessagesOpenInDirectory<char32_t>(const LegacyMessagesFacet&, const char* const&, LegacyLocaleImpl* const&, const char*);
template const char*& dispatchLegacyMessagesGet(const char*&, const LegacyMessagesFacet&, int, int, int, const char* const&);
template const char32_t*& dispatchLegacyMessagesGet(const char32_t*&, const LegacyMessagesFacet&, int, int, int, const char32_t* const&);
template void dispatchLegacyMessagesClose<char>(const LegacyMessagesFacet&, int);
template void dispatchLegacyMessagesClose<char32_t>(const LegacyMessagesFacet&, int);

template<class Character>
int dispatchLegacyCollationCompare(const LegacyCollationFacet& facet, const Character* first, const Character* last,
        const Character* second, const Character* secondLast) {
    const auto* dispatch = reinterpret_cast<const LegacyCollationDispatch<Character>*>(facet.facet.vtable);
    return dispatch->compare(facet, first, last, second, secondLast);
}

template<class Character>
std::basic_string<Character>& dispatchLegacyCollationTransform(std::basic_string<Character>& result,
        const LegacyCollationFacet& facet, const Character* first, const Character* last) {
    const auto* dispatch = reinterpret_cast<const LegacyCollationDispatch<Character>*>(facet.facet.vtable);
    dispatch->transform(result, facet, first, last);
    return result;
}

template<class Character>
std::uint32_t dispatchLegacyCollationHash(const LegacyCollationFacet& facet, const Character* first, const Character* last) {
    const auto* dispatch = reinterpret_cast<const LegacyCollationDispatch<Character>*>(facet.facet.vtable);
    return dispatch->hash(facet, first, last);
}

template int dispatchLegacyCollationCompare(const LegacyCollationFacet&, const char*, const char*, const char*, const char*);
template int dispatchLegacyCollationCompare(const LegacyCollationFacet&, const char32_t*, const char32_t*, const char32_t*, const char32_t*);
template std::string& dispatchLegacyCollationTransform(std::string&, const LegacyCollationFacet&, const char*, const char*);
template std::u32string& dispatchLegacyCollationTransform(std::u32string&, const LegacyCollationFacet&, const char32_t*, const char32_t*);
template std::uint32_t dispatchLegacyCollationHash(const LegacyCollationFacet&, const char*, const char*);
template std::uint32_t dispatchLegacyCollationHash(const LegacyCollationFacet&, const char32_t*, const char32_t*);

void destroyLegacyCollationFacet(LegacyCollationFacet& facet, const LegacyLocaleFacetVtable* base) noexcept {
    destroyLegacyCLocale(facet.locale);
    facet.facet.vtable = base;
}

void deleteLegacyCollationFacet(LegacyCollationFacet& facet, const LegacyLocaleFacetVtable* base, void (*release)(void*)) {
    destroyLegacyCollationFacet(facet, base);
    release(&facet);
}

template<class Character>
int compareLegacyCollationRanges(std::basic_string_view<Character> first, std::basic_string_view<Character> second,
        int (*collate)(const Character*, const Character*)) {
    const std::basic_string<Character> left(first), right(second);
    const auto* a = left.c_str();
    const auto* b = right.c_str();
    const auto* aEnd = a + left.size();
    const auto* bEnd = b + right.size();
    for (;;) {
        const auto order = collate(a, b);
        if (order) return (order > 0) - (order < 0);
        a += std::char_traits<Character>::length(a);
        b += std::char_traits<Character>::length(b);
        if (a == aEnd || b == bEnd) return (b == bEnd) - (a == aEnd);
        ++a;
        ++b;
    }
}

template<class Character>
std::basic_string<Character> transformLegacyCollationRange(std::basic_string_view<Character> text,
        std::size_t (*transform)(Character*, const Character*, std::size_t)) {
    const std::basic_string<Character> source(text);
    std::basic_string<Character> result;
    std::array<Character, 64> local;
    std::unique_ptr<Character[]> heap;
    if (source.size() > std::numeric_limits<std::size_t>::max() / 2) throw std::length_error("collation key");
    auto capacity = source.size() * 2;
    const auto allocate = [&]() -> Character* {
        if (capacity <= local.size()) return local.data();
        heap.reset(new Character[capacity]);
        return heap.get();
    };
    auto* output = allocate();
    auto* current = source.c_str();
    const auto* end = current + source.size();
    for (;;) {
        auto length = transform(output, current, capacity);
        if (length >= capacity) {
            if (length >= result.max_size()) throw std::length_error("collation key");
            capacity = length + 1;
            output = allocate();
            length = transform(output, current, capacity);
            if (length >= capacity) throw std::length_error("collation key");
        }
        result.append(output, length);
        current += std::char_traits<Character>::length(current);
        if (current == end) return result;
        result.push_back(Character{});
        ++current;
    }
}

template<class Character>
std::uint32_t hashLegacyCollationRange(const Character* first, const Character* last) noexcept {
    std::uint32_t hash = 0;
    for (; first < last; ++first) {
        hash = ((hash << 7) | (hash >> 25)) + static_cast<std::uint32_t>(*first);
    }
    return hash;
}

#define BTR_COLLATION(Character) \
    template int compareLegacyCollationRanges(std::basic_string_view<Character>, std::basic_string_view<Character>, \
        int (*)(const Character*, const Character*)); \
    template std::basic_string<Character> transformLegacyCollationRange(std::basic_string_view<Character>, \
        std::size_t (*)(Character*, const Character*, std::size_t)); \
    template std::uint32_t hashLegacyCollationRange(const Character*, const Character*) noexcept
BTR_COLLATION(char);
BTR_COLLATION(char32_t);
#undef BTR_COLLATION

void destroyLegacyCodecvt(LegacyCodecvtFacet& facet, const LegacyLocaleFacetVtable* base) noexcept {
    destroyLegacyCLocale(facet.locale);
    facet.facet.vtable = base;
}

void deleteLegacyCodecvt(LegacyCodecvtFacet& facet, const LegacyLocaleFacetVtable* base, void (*release)(void*)) {
    destroyLegacyCodecvt(facet, base);
    release(&facet);
}

void destroyLegacyNamedCodecvt(LegacyCodecvtFacet& facet, const LegacyLocaleFacetVtable* named,
        const LegacyLocaleFacetVtable* base) noexcept {
    facet.facet.vtable = named;
    destroyLegacyCodecvt(facet, base);
}

void deleteLegacyNamedCodecvt(LegacyCodecvtFacet& facet, const LegacyLocaleFacetVtable* named,
        const LegacyLocaleFacetVtable* base, void (*release)(void*)) {
    destroyLegacyNamedCodecvt(facet, named, base);
    release(&facet);
}

LegacyCodecvtResult convertLegacyCodecvtIdentity(const char* first, const char*& next,
        char* output, char*& outputNext) noexcept {
    next = first;
    outputNext = output;
    return LegacyCodecvtResult::NoConversion;
}

LegacyCodecvtResult unshiftLegacyCodecvt(char* output, char*& outputNext) noexcept {
    outputNext = output;
    return LegacyCodecvtResult::NoConversion;
}

bool legacyCodecvtAlwaysNoConversion(bool wide) noexcept {
    return !wide;
}

int legacyCodecvtSingleByteWidth() noexcept {
    return 1;
}

int lengthLegacyCodecvtIdentity(const char* first, const char* last, std::size_t limit) noexcept {
    return static_cast<int>(std::min(static_cast<std::size_t>(last - first), limit));
}

LegacyCodecvtResult encodeLegacyCodecvt(LegacyConversionState& state, const char32_t* first, const char32_t* last,
        const char32_t*& next, char* output, char* outputEnd, char*& outputNext, LegacyEncodeCharacter encode,
        std::size_t maximumEncodedSize) {
    auto trial = state;
    LegacyCodecvtResult result = LegacyCodecvtResult::Ok;
    char encoded[MB_LEN_MAX];
    while (first < last && output < outputEnd) {
        const auto room = static_cast<std::size_t>(outputEnd - output);
        const bool direct = room >= maximumEncodedSize;
        const auto length = encode(direct ? output : encoded, *first, trial);
        if (length == static_cast<std::size_t>(-1)) {
            result = LegacyCodecvtResult::Error;
            break;
        }
        if (length > room) break;
        if (!direct) std::memcpy(output, encoded, length);
        ++first;
        output += length;
        state = trial;
    }
    next = first;
    outputNext = output;
    return result == LegacyCodecvtResult::Ok && first < last ? LegacyCodecvtResult::Partial : result;
}

LegacyCodecvtResult decodeLegacyCodecvt(LegacyConversionState& state, const char* first, const char* last,
        const char*& next, char32_t* output, char32_t* outputEnd, char32_t*& outputNext, LegacyDecodeCharacter decode) {
    auto trial = state;
    LegacyCodecvtResult result = LegacyCodecvtResult::Ok;
    while (first < last && output < outputEnd) {
        const auto length = decode(output, first, static_cast<std::size_t>(last - first), trial);
        if (length == static_cast<std::size_t>(-1)) {
            result = LegacyCodecvtResult::Error;
            break;
        }
        if (length == static_cast<std::size_t>(-2)) break;
        if (!length) *output = 0;
        first += length ? length : 1;
        ++output;
        state = trial;
    }
    next = first;
    outputNext = output;
    return result == LegacyCodecvtResult::Ok && first < last ? LegacyCodecvtResult::Partial : result;
}

int lengthLegacyCodecvtWide(LegacyConversionState& state, const char* first, const char* last,
        std::size_t limit, LegacyDecodeCharacter decode) {
    auto trial = state;
    const auto* begin = first;
    for (; first < last && limit; --limit) {
        const auto length = decode(nullptr, first, static_cast<std::size_t>(last - first), trial);
        if (length >= static_cast<std::size_t>(-2)) break;
        first += length ? length : 1;
        state = trial;
    }
    return static_cast<int>(first - begin);
}

void* legacyClassicCLocale(void* const& current, void* once,
        int (*initializeOnce)(void*, void (*)()), void (*initialize)()) {
    initializeOnce(once, initialize);
    return current;
}

void initializeLegacyClassicLocaleTables(LegacyLocaleImpl& locale, std::uint32_t references,
        LegacyClassicLocaleTables& tables, const char* (*classicName)()) {
    locale.references.store(references, std::memory_order_relaxed);
    locale.facets = tables.facets.data();
    locale.facetCount = static_cast<std::uint32_t>(tables.facets.size());
    locale.caches = tables.caches.data();
    locale.categoryNames = nullptr;
    tables.facets.fill(nullptr);
    tables.caches.fill(nullptr);
    locale.categoryNames = tables.names.data();
    tables.names.front() = tables.name.data();
    const auto* name = classicName();
    tables.name = {name[0], name[1]};
    std::fill(tables.names.begin() + 1, tables.names.end(), nullptr);
}

void publishLegacyClassicLocale(const LegacyClassicLocaleBootstrap& locale) {
    locale.construct(locale.storage, 2);
    locale.classic = &locale.storage;
    locale.current.store(&locale.storage, std::memory_order_release);
}

void ensureLegacyClassicLocale(const LegacyClassicLocaleBootstrap& locale, void* once,
        int (*initializeOnce)(void*, void (*)()), void (*initialize)()) {
    initializeOnce(once, initialize);
    if (!locale.classic) publishLegacyClassicLocale(locale);
}

void installLegacyLocaleCache(LegacyLocaleImpl& locale, LegacyLocaleFacet* cache, std::uint32_t index,
        const LegacyLocaleCacheLock& mutex) {
    if (!mutex.initialized.load(std::memory_order_acquire) && mutex.acquireInitialization()) {
        mutex.initializeMutex();
        mutex.releaseInitialization();
    }
    mutex.lock();
    auto& slot = locale.caches[index];
    if (!slot) {
        cache->references.fetch_add(1, std::memory_order_relaxed);
        slot = cache;
    } else if (cache) {
        try {
            cache->vtable->deleteObject(cache);
        } catch (...) {
            mutex.unlock();
            throw;
        }
    }
    mutex.unlock();
}

namespace {

void destroyLegacyLocaleFacet(LegacyLocaleFacet& facet) {
    try {
        facet.vtable->deleteObject(&facet);
    } catch (...) {
    }
}

void copyLegacyLocaleFacetTable(LegacyLocaleFacet** destination, LegacyLocaleFacet** source,
        std::uint32_t used, std::uint32_t capacity) {
    if (used) std::copy_n(source, used, destination);
    if (used < capacity) std::fill(destination + used, destination + capacity, nullptr);
}

}

std::uint32_t legacyLocaleFacetIndex(LegacyLocaleId& id, std::atomic<std::uint32_t>& nextId) noexcept {
    auto value = id.value.load(std::memory_order_relaxed);
    if (!value) {
        value = nextId.fetch_add(1, std::memory_order_relaxed) + 1;
        id.value.store(value, std::memory_order_relaxed);
    }
    return value - 1;
}

namespace {

const void* findLegacyLocaleFacet(LegacyLocaleImpl* const& locale, LegacyLocaleId& id,
        std::atomic<std::uint32_t>& nextId, const LegacyClassType& source, const LegacyClassType& target) {
    const auto index = legacyLocaleFacetIndex(id, nextId);
    if (index >= locale->facetCount) return nullptr;
    const auto* facet = locale->facets[index];
    return facet ? legacyDynamicCast(facet, source, target, 0) : nullptr;
}

}

const void* requireLegacyLocaleFacet(LegacyLocaleImpl* const& locale, LegacyLocaleId& id,
        std::atomic<std::uint32_t>& nextId, const LegacyClassType& source, const LegacyClassType& target) {
    if (const auto* facet = findLegacyLocaleFacet(locale, id, nextId, source, target)) return facet;
    throw std::bad_cast{};
}

bool hasLegacyLocaleFacet(LegacyLocaleImpl* const& locale, LegacyLocaleId& id,
        std::atomic<std::uint32_t>& nextId, const LegacyClassType& source, const LegacyClassType& target) {
    return findLegacyLocaleFacet(locale, id, nextId, source, target) != nullptr;
}

namespace {

template<class Facet>
#if defined(_MSC_VER)
__forceinline
#else
[[gnu::always_inline]] inline
#endif
void installLegacyLocaleFacetSlot(LegacyLocaleImpl& locale, LegacyLocaleId& id, Facet* object, const LegacyLocaleFacetOps& ops) {
    if (!object) return;
    const auto index = legacyLocaleFacetIndex(id, ops.nextId);
    // The legacy bound is the unsigned last slot, including its wrap at zero.
    if (index > locale.facetCount - 1) {
        const auto capacity = index + 4;
        constexpr std::uint32_t legacyMaxTableEntries = 0x1fc00000;
        const auto bytes = capacity <= legacyMaxTableEntries
            ? capacity * sizeof(LegacyLocaleFacet*) : std::size_t(-1);
        auto** oldFacets = locale.facets;
        auto** facets = static_cast<LegacyLocaleFacet**>(ops.allocateArray(bytes));
        copyLegacyLocaleFacetTable(facets, locale.facets, locale.facetCount, capacity);
        auto** oldCaches = locale.caches;
        LegacyLocaleFacet** caches;
        try {
            caches = static_cast<LegacyLocaleFacet**>(ops.allocateArray(bytes));
        } catch (...) {
            if (facets) ops.releaseArray(facets);
            throw;
        }
        copyLegacyLocaleFacetTable(caches, locale.caches, locale.facetCount, capacity);
        locale.facetCount = capacity;
        locale.facets = facets;
        locale.caches = caches;
        if (oldFacets) ops.releaseArray(oldFacets);
        if (oldCaches) ops.releaseArray(oldCaches);
    }
    object->references.fetch_add(1, std::memory_order_relaxed);
    auto& slot = locale.facets[index];
    if (slot && slot->references.fetch_sub(1, std::memory_order_acq_rel) == 1)
        destroyLegacyLocaleFacet(*slot);
    slot = reinterpret_cast<LegacyLocaleFacet*>(object);
    auto** caches = locale.caches;
    auto count = locale.facetCount;
    for (std::uint32_t i = 0; i < count; ++i) {
        if (auto* cache = caches[i]) {
            if (cache->references.fetch_sub(1, std::memory_order_acq_rel) == 1) {
                destroyLegacyLocaleFacet(*cache);
                caches = locale.caches;
                count = locale.facetCount;
            }
            caches[i] = nullptr;
        }
    }
}

using ClassicFacetKind = LegacyClassicFacetKind;

const auto& classicFacetBinding(const LegacyClassicLocaleFacetBindings& bindings, ClassicFacetKind kind) noexcept {
    return bindings.facets[static_cast<std::size_t>(kind)];
}

void initializeClassicFacetHeader(LegacyLocaleFacet& facet, const LegacyLocaleFacetVtable* dispatch) noexcept {
    constructLegacyStreamFacet(facet, 1, dispatch);
}

template<class Character>
void constructClassicLocaleFacets(LegacyLocaleImpl& locale, LegacyClassicLocaleFacets<Character>& facets,
        const LegacyClassicLocaleFacetBindings& bindings, const LegacyClassicLocaleConstruction& ops) {
    constexpr bool narrow = std::is_same_v<Character, char>;
    const auto binding = [&](ClassicFacetKind kind) -> const auto& { return classicFacetBinding(bindings, kind); };
    const auto install = [&](LegacyLocaleFacet& facet, ClassicFacetKind kind) {
        installLegacyLocaleFacet(locale, *binding(kind).id, &facet, ops.table);
    };
    const auto simple = [&](LegacyLocaleFacet& facet, ClassicFacetKind kind) {
        initializeClassicFacetHeader(facet, binding(kind).dispatch);
        install(facet, kind);
    };

    const auto& character = binding(ClassicFacetKind::character);
    if constexpr (narrow) {
        constructLegacyNarrowCType(facets.character, *reinterpret_cast<const LegacyNarrowCTypeDispatch*>(character.dispatch),
            nullptr, 0, 1, ops.defaultClassification);
    } else {
        constructLegacyWideCType(facets.character, 1, character.dispatch, ops.baseDispatch, ops.getClassicHandle, ops.wideCharacter);
    }
    // Both ctype layouts share the legacy facet header. Pass their actual reference field when installing them.
    installLegacyLocaleFacetSlot(locale, *character.id, &facets.character, ops.table);

    constructLegacyClassicLocaleFacet(facets.conversion, 1, binding(ClassicFacetKind::conversion).dispatch,
        ops.baseDispatch, ops.getClassicHandle);
    install(facets.conversion.facet, ClassicFacetKind::conversion);

    auto& numeric = facets.numericCache;
    initializeClassicFacetHeader(numeric.facet, bindings.numericCache);
    numeric.grouping = nullptr;
    numeric.groupingSize = 0;
    numeric.useGrouping = false;
    numeric.trueName = numeric.falseName = nullptr;
    numeric.trueNameSize = numeric.falseNameSize = 0;
    numeric.decimalPoint = numeric.thousandsSeparator = 0;
    numeric.allocatedStrings = false;
    initializeClassicFacetHeader(facets.numericPunctuation.facet, binding(ClassicFacetKind::numericPunctuation).dispatch);
    facets.numericPunctuation.cache = &numeric;
    try {
        initializeLegacyClassicNumericPunctuation(facets.numericPunctuation, bindings.numericCache, ops.table.allocateArray);
    } catch (...) {
        facets.numericPunctuation.facet.vtable = ops.baseDispatch;
        throw;
    }
    install(facets.numericPunctuation.facet, ClassicFacetKind::numericPunctuation);
    simple(facets.numericInput, ClassicFacetKind::numericInput);
    simple(facets.numericOutput, ClassicFacetKind::numericOutput);

    constructLegacyClassicLocaleFacet(facets.collation, 1, binding(ClassicFacetKind::collation).dispatch,
        ops.baseDispatch, ops.getClassicHandle);
    install(facets.collation.facet, ClassicFacetKind::collation);

    const LegacyClassicMoneyPunctuation moneyOps{bindings.nationalMoneyCache, bindings.internationalMoneyCache, ops.table.allocateArray};
    for (std::size_t index = 0; index < facets.money.size(); ++index) {
        const bool international = index != 0;
        const auto kind = international ? ClassicFacetKind::internationalMoney : ClassicFacetKind::nationalMoney;
        auto& facet = facets.money[index];
        auto& cache = facets.moneyCaches[index];
        initializeClassicFacetHeader(cache.facet, international ? moneyOps.internationalDispatch : moneyOps.nationalDispatch);
        cache.grouping = nullptr;
        cache.groupingSize = 0;
        cache.useGrouping = false;
        cache.decimalPoint = cache.thousandsSeparator = 0;
        cache.currency = cache.positiveSign = cache.negativeSign = nullptr;
        cache.currencySize = cache.positiveSignSize = cache.negativeSignSize = 0;
        cache.fractionDigits = 0;
        cache.positivePattern = cache.negativePattern = 0;
        cache.allocatedStrings = false;
        initializeClassicFacetHeader(facet.facet, binding(kind).dispatch);
        facet.cache = &cache;
        try {
            initializeLegacyMoneyPunctuation(facet.cache, international, moneyOps);
        } catch (...) {
            facet.facet.vtable = ops.baseDispatch;
            throw;
        }
        install(facet.facet, kind);
    }
    simple(facets.moneyInput, ClassicFacetKind::moneyInput);
    simple(facets.moneyOutput, ClassicFacetKind::moneyOutput);

    constructLegacyTimePunctuationCache(facets.timeCache, 1, bindings.timeCache);
    constructLegacyClassicTimeFacet(facets.timePunctuation, &facets.timeCache, 1, binding(ClassicFacetKind::timePunctuation).dispatch,
        ops.baseDispatch, bindings.timeCache, ops.table.allocateArray);
    install(facets.timePunctuation.punctuation.facet, ClassicFacetKind::timePunctuation);
    simple(facets.timeInput, ClassicFacetKind::timeInput);
    simple(facets.timeOutput, ClassicFacetKind::timeOutput);
    constructLegacyClassicLocaleFacet(facets.messages, 1, binding(ClassicFacetKind::messages).dispatch,
        ops.baseDispatch, ops.getClassicHandle);
    install(facets.messages.facet, ClassicFacetKind::messages);
}

template<class Character>
void publishClassicLocaleCaches(LegacyLocaleImpl& locale, LegacyClassicLocaleFacets<Character>& facets,
        const LegacyClassicLocaleFacetBindings& bindings, std::atomic<std::uint32_t>& nextId) noexcept {
    const auto place = [&](ClassicFacetKind kind, LegacyLocaleFacet& cache) {
        const auto index = legacyLocaleFacetIndex(*classicFacetBinding(bindings, kind).id, nextId);
        locale.caches[index] = &cache;
    };
    place(ClassicFacetKind::numericPunctuation, facets.numericCache.facet);
    place(ClassicFacetKind::nationalMoney, facets.moneyCaches[0].facet);
    place(ClassicFacetKind::internationalMoney, facets.moneyCaches[1].facet);
    place(ClassicFacetKind::timePunctuation, facets.timeCache.facet);
}

}  // namespace

void installLegacyLocaleFacet(LegacyLocaleImpl& locale, LegacyLocaleId& id, LegacyLocaleFacet* facet,
        const LegacyLocaleFacetOps& ops) {
    installLegacyLocaleFacetSlot(locale, id, facet, ops);
}

void constructLegacyClassicLocale(LegacyLocaleImpl& locale, std::uint32_t references,
        LegacyClassicLocaleStorage& storage, const LegacyClassicLocaleConstruction& ops) {
    try {
        initializeLegacyClassicLocaleTables(locale, references, storage.tables, ops.name);
        constructClassicLocaleFacets(locale, storage.narrow, ops.narrow, ops);
        constructClassicLocaleFacets(locale, storage.wide, ops.wide, ops);
        publishClassicLocaleCaches(locale, storage.narrow, ops.narrow, ops.table.nextId);
        publishClassicLocaleCaches(locale, storage.wide, ops.wide, ops.table.nextId);
    } catch (...) {
        // The original constructor has an empty dynamic exception specification.
        if (ops.unexpected) ops.unexpected();
        std::terminate();
    }
}

void replaceLegacyLocaleFacet(LegacyLocaleImpl& destination, const LegacyLocaleImpl& source,
        LegacyLocaleId& id, const LegacyLocaleFacetOps& ops) {
    const auto index = legacyLocaleFacetIndex(id, ops.nextId);
    auto* facet = index <= source.facetCount - 1 ? source.facets[index] : nullptr;
    if (!facet) {
        ops.raiseMissingFacet("locale::_Impl::_M_replace_facet");
        return;
    }
    installLegacyLocaleFacet(destination, id, facet, ops);
}

void replaceLegacyLocaleCategory(LegacyLocaleImpl& destination, const LegacyLocaleImpl& source,
        LegacyLocaleId* const* ids, const LegacyLocaleFacetOps& ops) {
    while (auto* id = *ids++) replaceLegacyLocaleFacet(destination, source, *id, ops);
}

void cloneLegacyLocaleImpl(LegacyLocaleImpl& destination, const LegacyLocaleImpl& source, std::uint32_t references,
        void* (*allocateArray)(std::size_t), void (*releaseArray)(void*)) {
    constexpr std::size_t categoryCount = 6;
    const auto count = source.facetCount;
    destination.references.store(references, std::memory_order_relaxed);
    destination.facetCount = count;
    destination.facets = nullptr;
    destination.caches = nullptr;
    destination.categoryNames = nullptr;

    const auto tableBytes = count <= 0x1fc00000u ? count * sizeof(LegacyLocaleFacet*) : SIZE_MAX;
    const auto copyTable = [&](LegacyLocaleFacet* const* input) {
        auto** table = static_cast<LegacyLocaleFacet**>(allocateArray(tableBytes));
        for (std::uint32_t index = 0; index < count; ++index) {
            auto* facet = input[index];
            table[index] = facet;
            if (facet) facet->references.fetch_add(1, std::memory_order_relaxed);
        }
        return table;
    };
    try {
        destination.facets = copyTable(source.facets);
        destination.caches = copyTable(source.caches);
        auto** names = static_cast<char**>(allocateArray(categoryCount * sizeof(char*)));
        std::fill_n(names, categoryCount, nullptr);
        destination.categoryNames = names;
        for (std::size_t index = 0; index < categoryCount; ++index) {
            const auto* name = source.categoryNames[index];
            if (!name) break;
            const auto bytes = std::strlen(name) + 1;
            names[index] = static_cast<char*>(allocateArray(bytes));
            std::memcpy(names[index], name, bytes);
        }
    } catch (...) {
        destroyLegacyLocaleImpl(destination, releaseArray);
        throw;
    }
}

void destroyLegacyLocaleImpl(LegacyLocaleImpl& locale, void (*releaseArray)(void*)) {
    const auto releaseFacets = [&](LegacyLocaleFacet** LegacyLocaleImpl::* field) {
        auto** table = locale.*field;
        if (!table) return;
        for (std::uint32_t index = 0; index < locale.facetCount; ++index) {
            auto* facet = table[index];
            if (facet && facet->references.fetch_sub(1, std::memory_order_acq_rel) == 1) {
                destroyLegacyLocaleFacet(*facet);
                table = locale.*field;
            }
        }
        if (table) releaseArray(table);
    };
    releaseFacets(&LegacyLocaleImpl::facets);
    releaseFacets(&LegacyLocaleImpl::caches);
    auto** names = locale.categoryNames;
    if (!names) return;
    constexpr unsigned categoryCount = 6;
    for (unsigned index = 0; index < categoryCount; ++index) {
        if (auto* name = names[index]) {
            releaseArray(name);
            names = locale.categoryNames;
        }
    }
    if (names) releaseArray(names);
}

void releaseLegacyLocale(LegacyLocaleImpl* locale, const LegacyLocaleLifetime& ops) {
    if (locale->references.fetch_sub(1, std::memory_order_acq_rel) == 1) {
        ops.destroy(locale);
        ops.releaseStorage(locale);
    }
}

void assignLegacyLocale(LegacyLocaleImpl*& destination, LegacyLocaleImpl* const& source,
        const LegacyLocaleLifetime& ops) {
    source->references.fetch_add(1, std::memory_order_relaxed);
    releaseLegacyLocale(destination, ops);
    destination = source;
}

void constructLegacyDefaultLocale(LegacyLocaleImpl*& destination, const LegacyDefaultLocaleOps& ops) {
    destination = nullptr;
    ops.initialize();
    auto* current = ops.current.load(std::memory_order_relaxed);
    destination = current;
    if (current == ops.classic) {
        current->references.fetch_add(1, std::memory_order_relaxed);
        return;
    }
    ops.lock();
    current = ops.current.load(std::memory_order_relaxed);
    current->references.fetch_add(1, std::memory_order_relaxed);
    destination = ops.current.load(std::memory_order_relaxed);
    ops.unlock();
}

LegacyLocaleImpl* const& getLegacyClassicLocale(LegacyLocaleImpl*& wrapper, LegacyLocaleImpl* const& classic,
        void (*initialize)()) {
    initialize();
    adoptLegacyLocale(wrapper, classic);
    return wrapper;
}

LegacyLocaleImpl*& replaceLegacyGlobalLocale(LegacyLocaleImpl*& result, LegacyLocaleImpl* const& source,
        const LegacyGlobalLocaleOps& ops) {
    ops.initialize();
    ops.lock();
    auto* const previous = ops.current.load(std::memory_order_relaxed);
    source->references.fetch_add(1, std::memory_order_relaxed);
    ops.current.store(source, std::memory_order_release);
    try {
        const auto* name = ops.name(source);
        try {
            if (name[0] != '*' || LegacyNarrowStringStorage::fromCharacters(name).length != 1) ops.setCName(name);
        } catch (...) {
            destroyLegacyNarrowStringSlot(name, ops.empty, ops.releaseName);
            throw;
        }
        destroyLegacyNarrowStringSlot(name, ops.empty, ops.releaseName);
    } catch (...) {
        ops.unlock();
        throw;
    }
    ops.unlock();
    adoptLegacyLocale(result, previous);
    return result;
}

namespace {

template<class Stream>
void initializeLegacyFormat(Stream& output, const LegacyWideLocaleOps& ops) {
    output.state.format[1] = 6;
    output.state.format[2] = 0;
    output.state.format[3] = 0x1002;
    const auto* temporary = ops.makeDefault();
    ops.assign(output.locale, temporary);
    ops.release(temporary);
}

template<class Stream>
void cacheLegacyFacets(Stream& output, const void* locale, const LegacyWideLocaleOps& ops) {
    const auto find = [&](LegacyWideFacetKind kind) {
        return ops.hasFacet(locale, kind) ? ops.useFacet(locale, kind) : nullptr;
    };
    output.facet = static_cast<decltype(output.facet)>(const_cast<void*>(find(LegacyWideFacetKind::character)));
    output.numericPut = find(LegacyWideFacetKind::numericPut);
    output.numericGet = find(LegacyWideFacetKind::numericGet);
}

template<class Stream>
void initializeLegacyOutput(Stream& output, decltype(output.buffer) buffer, const LegacyWideLocaleOps& ops) {
    initializeLegacyFormat(output, ops);
    cacheLegacyFacets(output, output.locale, ops);
    output.fill = 0;
    output.fillReady = false;
    output.tie = nullptr;
    output.state.exceptionMask = 0;
    output.buffer = buffer;
    output.state.buffer = buffer != nullptr;
    output.state.state = buffer ? 0 : 1;
}

}

void initializeLegacyWideFormat(LegacyWideOutput& output, const LegacyWideLocaleOps& ops) {
    initializeLegacyFormat(output, ops);
}

void cacheLegacyWideFacets(LegacyWideOutput& output, const void* locale, const LegacyWideLocaleOps& ops) {
    cacheLegacyFacets(output, locale, ops);
}

void cacheLegacyNarrowFacets(LegacyNarrowFormat& output, const void* locale, const LegacyWideLocaleOps& ops) {
    cacheLegacyFacets(output, locale, ops);
}

void initializeLegacyWideOutput(LegacyWideOutput& output, LegacyWideBuffer* buffer, const LegacyWideLocaleOps& ops) {
    initializeLegacyOutput(output, buffer, ops);
}

void initializeLegacyNarrowOutput(LegacyNarrowFormat& output, LegacyNarrowFormatBuffer* buffer,
        const LegacyWideLocaleOps& ops) {
    initializeLegacyOutput(output, buffer, ops);
}

void setLegacyWideInputSubobject(LegacyWideInputObject& object, const LegacyWideInputVtables& vtables) noexcept {
    object.vtables = vtables;
    object.count = 0;
}

void setLegacyNarrowInputSubobject(LegacyNarrowInputObject& object, const LegacyWideInputVtables& vtables) noexcept {
    object.vtables = vtables;
    object.count = 0;
}

void initializeLegacyNarrowInputSubobject(LegacyNarrowInputObject& object, const LegacyWideInputVtables& vtables,
        LegacyNarrowFormatBuffer* buffer, void (*initialize)(LegacyNarrowFormat&, LegacyNarrowFormatBuffer*)) {
    setLegacyNarrowInputSubobject(object, vtables);
    initialize(object.ios, buffer);
}

namespace {

template<class Format>
void clearLegacyBasicIosMembers(Format& ios) noexcept {
    ios.tie = nullptr;
    ios.fill = 0;
    ios.fillReady = false;
    ios.buffer = nullptr;
    ios.state.buffer = 0;
    ios.facet = nullptr;
    ios.numericPut = nullptr;
    ios.numericGet = nullptr;
}

template<class Format, class Buffer, class Ops>
void constructLegacyCompleteInput(LegacyBasicInputObject<Format>& object, Buffer* buffer, const Ops& ops) {
    auto& ios = object.ios;
    ops.constructBase(ios);
    object.vtables = ops.completeVtables;
    object.count = 0;
    clearLegacyBasicIosMembers(ios);
    try {
        ops.initialize(ios, buffer);
    } catch (...) {
        object.vtables.ios = ops.baseDispatch;
        ops.destroyBase(ios);
        throw;
    }
}

}

template<class Format>
void constructLegacyOutputObject(LegacyBasicOutputObject<Format>& object,
        typename LegacyOutputConstructionOps<Format>::Buffer buffer, const LegacyOutputConstructionOps<Format>& ops) {
    auto& ios = object.ios;
    ops.constructBase(object.vtables.ios, ios);
    setLegacyOutputSubobject(object, ops.completeVtables);
    clearLegacyBasicIosMembers(ios);
    try {
        ops.initialize(ios, buffer);
    } catch (...) {
        object.vtables.ios = ops.baseDispatch;
        ops.destroyBase(ios);
        throw;
    }
}

template void constructLegacyOutputObject(LegacyBasicOutputObject<LegacyNarrowFormat>&, LegacyNarrowFormatBuffer*,
    const LegacyOutputConstructionOps<LegacyNarrowFormat>&);
template void constructLegacyOutputObject(LegacyBasicOutputObject<LegacyWideOutput>&, LegacyWideBuffer*,
    const LegacyOutputConstructionOps<LegacyWideOutput>&);

void constructLegacyNarrowInputObject(LegacyNarrowInputObject& object, LegacyNarrowFormatBuffer* buffer,
        const LegacyNarrowInputConstructionOps& ops) {
    constructLegacyCompleteInput(object, buffer, ops);
}

LegacyNarrowInputObject& applyLegacyNarrowInputManipulator(LegacyNarrowInputObject& object,
        LegacyNarrowInputObject& (*manipulate)(LegacyNarrowInputObject&)) {
    return manipulate(object);
}

LegacyNarrowInputObject& applyLegacyNarrowInputBaseManipulator(LegacyNarrowInputObject& object,
        LegacyNarrowFormat& (*manipulate)(LegacyNarrowFormat&)) {
    manipulate(object.ios);
    return object;
}

template<class Format>
void destroyLegacyInputObject(LegacyBasicInputObject<Format>& object, const LegacyWideInputVtables& vtables,
        void (*destroyBase)(Format&)) {
    object.vtables.input = vtables.input;
    object.count = 0;
    object.vtables.ios = vtables.ios;
    destroyBase(object.ios);
}

template<class Format>
void deleteLegacyInputObject(LegacyBasicInputObject<Format>& object, const LegacyWideInputVtables& vtables,
        void (*destroyBase)(Format&), void (*release)(LegacyBasicInputObject<Format>&)) {
    destroyLegacyInputObject(object, vtables, destroyBase);
    release(object);
}

template<class Format>
void destroyLegacyInputThroughVirtualBase(const void*& virtualDispatch, const LegacyWideInputVtables& vtables,
        void (*destroyBase)(Format&)) {
    destroyLegacyInputObject(detail::legacyObjectFromVirtualDispatch<LegacyBasicInputObject<Format>>(virtualDispatch),
        vtables, destroyBase);
}

template<class Format>
void deleteLegacyInputThroughVirtualBase(const void*& virtualDispatch, const LegacyWideInputVtables& vtables,
        void (*destroyBase)(Format&), void (*release)(LegacyBasicInputObject<Format>&)) {
    deleteLegacyInputObject(detail::legacyObjectFromVirtualDispatch<LegacyBasicInputObject<Format>>(virtualDispatch),
        vtables, destroyBase, release);
}

template void destroyLegacyInputObject(LegacyNarrowInputObject&, const LegacyWideInputVtables&, void (*)(LegacyNarrowFormat&));
template void destroyLegacyInputObject(LegacyWideInputObject&, const LegacyWideInputVtables&, void (*)(LegacyWideOutput&));
template void deleteLegacyInputObject(LegacyNarrowInputObject&, const LegacyWideInputVtables&,
    void (*)(LegacyNarrowFormat&), void (*)(LegacyNarrowInputObject&));
template void deleteLegacyInputObject(LegacyWideInputObject&, const LegacyWideInputVtables&,
    void (*)(LegacyWideOutput&), void (*)(LegacyWideInputObject&));
template void destroyLegacyInputThroughVirtualBase(const void*&, const LegacyWideInputVtables&, void (*)(LegacyNarrowFormat&));
template void destroyLegacyInputThroughVirtualBase(const void*&, const LegacyWideInputVtables&, void (*)(LegacyWideOutput&));
template void deleteLegacyInputThroughVirtualBase(const void*&, const LegacyWideInputVtables&,
    void (*)(LegacyNarrowFormat&), void (*)(LegacyNarrowInputObject&));
template void deleteLegacyInputThroughVirtualBase(const void*&, const LegacyWideInputVtables&,
    void (*)(LegacyWideOutput&), void (*)(LegacyWideInputObject&));

void initializeLegacyWideInputSubobject(LegacyWideInputObject& object, const LegacyWideInputVtables& vtables,
        LegacyWideBuffer* buffer, void (*initialize)(LegacyWideOutput&, LegacyWideBuffer*)) {
    setLegacyWideInputSubobject(object, vtables);
    initialize(object.ios, buffer);
}

void constructLegacyWideInputObject(LegacyWideInputObject& object, LegacyWideBuffer* buffer,
        const LegacyWideInputConstructionOps& ops) {
    constructLegacyCompleteInput(object, buffer, ops);
}

LegacyWideInputObject& applyLegacyWideInputManipulator(LegacyWideInputObject& object,
        LegacyWideInputObject& (*manipulate)(LegacyWideInputObject&)) {
    return manipulate(object);
}

LegacyWideInputObject& applyLegacyWideInputBaseManipulator(LegacyWideInputObject& object,
        LegacyWideOutput& (*manipulate)(LegacyWideOutput&)) {
    manipulate(object.ios);
    return object;
}

namespace {

template<class Stream>
void dispatchLegacyIosCallbacks(Stream& output, int event) {
    for (auto* callback = output.callbacks; callback; callback = callback->next) {
        try {
            callback->call(event, output, callback->index);
        } catch (...) {
        }
    }
}

template<class Stream, class Callback>
void releaseLegacyCallbackChain(Stream& output, void (*release)(const Callback*)) {
    auto* node = output.callbacks;
    while (node && node->extraReferences.fetch_sub(1) == 0) {
        auto* next = node->next;
        release(node);
        node = next;
    }
    output.callbacks = nullptr;
}

template<auto readFill, class Stream, class Callback>
Stream& copyLegacyFormat(Stream& target, const Stream& source, const LegacyCopyFormatOps<Callback>& ops) {
    if (&target == &source) return target;
    auto* words = target.localWords.data();
    if (source.wordCount > static_cast<std::int32_t>(target.localWords.size())) {
        constexpr std::size_t maxLegacyWords = 0xfe00000;
        const auto count = static_cast<std::size_t>(source.wordCount);
        const auto bytes = count * sizeof(*words);
        words = ops.allocateWords(count <= maxLegacyWords ? bytes : SIZE_MAX);
        std::memset(words, 0, bytes);
    }
    auto* callbacks = source.callbacks;
    if (callbacks) callbacks->extraReferences.fetch_add(1);
    dispatchLegacyIosCallbacks(target, 0);
    if (target.words != target.localWords.data()) {
        if (target.words) ops.releaseWords(target.words);
        target.words = nullptr;
    }
    releaseLegacyCallbackChain(target, ops.releaseCallback);
    target.callbacks = callbacks;
    const auto count = source.wordCount;
    if (count > 0) {
        if (count == static_cast<std::int32_t>(target.localWords.size()))
            std::memcpy(words, source.words, sizeof(target.localWords));
        else
            std::memcpy(words, source.words, static_cast<std::size_t>(count) * sizeof(*words));
    }
    target.words = words;
    target.wordCount = count;
    target.state.format[3] = source.state.format[3];
    target.state.format[2] = source.state.format[2];
    target.state.format[1] = source.state.format[1];
    target.tie = source.tie;
    const auto fill = source.fillReady ? source.fill : readFill(source);
    if (!target.fillReady) readFill(target);
    target.fill = fill;
    const auto* locale = ops.locale.copy(source.locale);
    ops.locale.assign(target.locale, locale);
    ops.locale.release(locale);
    cacheLegacyFacets(target, target.locale, ops.locale);
    dispatchLegacyIosCallbacks(target, 2);
    target.state.buffer = target.buffer != nullptr;
    replaceLegacyStreamExceptionMask(target.state, source.state.exceptionMask, ops.raise);
    return target;
}

}

void dispatchLegacyWideCallbacks(LegacyWideOutput& output, int event) {
    dispatchLegacyIosCallbacks(output, event);
}

LegacyNarrowFormat& copyLegacyNarrowFormat(LegacyNarrowFormat& target, const LegacyNarrowFormat& source,
        const LegacyCopyFormatOps<LegacyNarrowCallback>& ops) {
    return copyLegacyFormat<readLegacyNarrowFill>(target, source, ops);
}

LegacyWideOutput& copyLegacyWideFormat(LegacyWideOutput& target, const LegacyWideOutput& source,
        const LegacyCopyFormatOps<LegacyWideCallback>& ops) {
    return copyLegacyFormat<readLegacyWideFill>(target, source, ops);
}

namespace {

template<class Stream, class ConstructLocale>
void constructLegacyIosBaseState(const void*& dispatch, const void* baseDispatch, Stream& output,
        ConstructLocale constructLocale) {
    dispatch = baseDispatch;
    output.state.format[1] = output.state.format[2] = output.state.format[3] = 0;
    output.state.exceptionMask = output.state.state = 0;
    output.callbacks = nullptr;
    output.failedWord = {};
    output.localWords.fill({});
    output.wordCount = static_cast<std::int32_t>(output.localWords.size());
    output.words = output.localWords.data();
    constructLocale(output.locale);
}

template<class Stream>
void constructLegacyIos(const void*& dispatch, Stream& output, const LegacyBasicIosConstructionOps<Stream>& ops) {
    constructLegacyIosBaseState(dispatch, ops.baseDispatch, output,
        [&](const void*& locale) { locale = ops.locale.makeDefault(); });
    dispatch = ops.iosDispatch;
    clearLegacyBasicIosMembers(output);
}

template<class Stream>
void constructLegacyBoundIos(const void*& dispatch, Stream& output, decltype(output.buffer) buffer,
        const LegacyBasicIosConstructionOps<Stream>& ops) {
    constructLegacyIos(dispatch, output, ops);
    try {
        initializeLegacyOutput(output, buffer, ops.locale);
    } catch (...) {
        ops.destroyBase(dispatch, output);
        throw;
    }
}

}

void constructLegacyIosBase(const void*& dispatch, const void* baseDispatch, LegacyWideOutput& output,
        void (*constructLocale)(const void*&)) {
    constructLegacyIosBaseState(dispatch, baseDispatch, output, constructLocale);
}

void constructLegacyNarrowIos(const void*& dispatch, LegacyNarrowFormat& output,
        const LegacyBasicIosConstructionOps<LegacyNarrowFormat>& ops) {
    constructLegacyIos(dispatch, output, ops);
}

void constructLegacyWideIos(const void*& dispatch, LegacyWideOutput& output,
        const LegacyBasicIosConstructionOps<LegacyWideOutput>& ops) {
    constructLegacyIos(dispatch, output, ops);
}

void constructLegacyBoundNarrowIos(const void*& dispatch, LegacyNarrowFormat& output, LegacyNarrowFormatBuffer* buffer,
        const LegacyBasicIosConstructionOps<LegacyNarrowFormat>& ops) {
    constructLegacyBoundIos(dispatch, output, buffer, ops);
}

void constructLegacyBoundWideIos(const void*& dispatch, LegacyWideOutput& output, LegacyWideBuffer* buffer,
        const LegacyBasicIosConstructionOps<LegacyWideOutput>& ops) {
    constructLegacyBoundIos(dispatch, output, buffer, ops);
}

std::int32_t allocateLegacyIosIndex(std::atomic<std::uint32_t>& next) noexcept {
    return static_cast<std::int32_t>(next.fetch_add(1) + 4u);
}

void registerLegacyIosCallback(LegacyWideOutput& output, void (*call)(int, LegacyWideOutput&, int),
        int index, LegacyWideCallback* (*allocate)()) {
    auto* node = allocate();
    node->next = output.callbacks;
    node->call = call;
    node->index = index;
    node->extraReferences.store(0, std::memory_order_relaxed);
    output.callbacks = node;
}

void releaseLegacyIosCallbacks(LegacyWideOutput& output, void (*release)(const LegacyWideCallback*)) {
    releaseLegacyCallbackChain(output, release);
}

namespace {

LegacyIosWord& failLegacyIosWords(LegacyWideOutput& output, bool integer, void (*raise)(const char*), const char* text) {
    output.state.state |= 1;
    if (output.state.state & output.state.exceptionMask) raise(text);
    if (integer) output.failedWord.integer = 0;
    else output.failedWord.pointer = nullptr;
    return output.failedWord;
}

}

LegacyIosWord& growLegacyIosWords(LegacyWideOutput& output, std::int32_t index, bool integer,
        LegacyIosWord* (*allocate)(std::size_t), void (*release)(LegacyIosWord*), void (*raise)(const char*)) {
    const auto localCount = static_cast<std::int32_t>(output.localWords.size());
    auto* words = output.localWords.data();
    if (index < localCount) {
        output.words = words;
        output.wordCount = localCount;
        return words[index];
    }
    if (index == INT32_MAX)
        return failLegacyIosWords(output, integer, raise, "ios_base::_M_grow_words is not valid");
    const auto count = index + 1;
    try {
        constexpr std::size_t maxLegacyWords = 0xfe00000;
        words = allocate(static_cast<std::size_t>(count) <= maxLegacyWords ?
            static_cast<std::size_t>(count) * sizeof(LegacyIosWord) : SIZE_MAX);
    } catch (const std::bad_alloc&) {
        return failLegacyIosWords(output, integer, raise, "ios_base::_M_grow_words allocation failed");
    }
    auto* old = output.words;
    const auto used = std::max(output.wordCount, 0);
    if (old == output.localWords.data() && used == localCount) {
        std::memcpy(words, output.localWords.data(), sizeof(output.localWords));
    } else if (used) {
        std::memcpy(words, old, static_cast<std::size_t>(used) * sizeof(*words));
    }
    // The supported Android and Windows ABIs represent a null pointer as all zero bits.
    std::memset(words + used, 0, static_cast<std::size_t>(count - used) * sizeof(*words));
    if (old && old != output.localWords.data()) release(old);
    output.words = words;
    output.wordCount = count;
    return words[index];
}

void destroyLegacyIosBase(const void*& dispatch, const void* baseDispatch, LegacyWideOutput& output,
        const LegacyIosDestructionOps& ops) {
    dispatch = baseDispatch;
    dispatchLegacyWideCallbacks(output, 0);
    releaseLegacyIosCallbacks(output, ops.releaseCallback);
    if (output.words != output.localWords.data()) {
        if (output.words) ops.releaseWords(output.words);
        output.words = nullptr;
    }
    ops.releaseLocale(output.locale);
}

void deleteLegacyIosBase(const void*& dispatch, const void* baseDispatch, LegacyWideOutput& output,
        const LegacyIosDestructionOps& ops) {
    destroyLegacyIosBase(dispatch, baseDispatch, output, ops);
    ops.releaseObject(output);
}

namespace {

template<class Stream>
const void* imbueLegacyFormat(Stream& output, const void* locale, const LegacyWideLocaleOps& ops) {
    const auto* previous = ops.copy(output.locale);
    ops.assign(output.locale, locale);
    dispatchLegacyIosCallbacks(output, 1);
    return previous;
}

template<class Stream, class BufferImbue>
const void* imbueLegacyOutput(Stream& output, const void* locale, const LegacyWideLocaleOps& ops, BufferImbue notify) {
    const auto* previous = ops.copy(output.locale);
    ops.release(imbueLegacyFormat(output, locale, ops));
    try {
        cacheLegacyFacets(output, locale, ops);
        if (auto* buffer = output.buffer) {
            const auto* oldBufferLocale = imbueLegacyStreamBuffer(*buffer, locale, ops, notify);
            ops.release(oldBufferLocale);
        }
    } catch (...) {
        ops.release(previous);
        throw;
    }
    return previous;
}

}

const void* imbueLegacyWideFormat(LegacyWideOutput& output, const void* locale, const LegacyWideLocaleOps& ops) {
    return imbueLegacyFormat(output, locale, ops);
}

const void* imbueLegacyWideOutput(LegacyWideOutput& output, const void* locale, const LegacyWideLocaleOps& ops) {
    return imbueLegacyOutput(output, locale, ops, ops.bufferImbue);
}

const void* imbueLegacyNarrowOutput(LegacyNarrowFormat& output, const void* locale, const LegacyWideLocaleOps& ops,
        void (*bufferImbue)(LegacyNarrowFormatBuffer&, const void*)) {
    return imbueLegacyOutput(output, locale, ops, bufferImbue);
}

LegacyWideOutput& insertLegacyNarrowCString(LegacyWideOutput& output, const char* text,
        const LegacyWideOutputOps& ops) {
    constexpr std::uint32_t badbit = 1;
    if (!text) {
        setLegacyStreamState(output.state, badbit, ops.raise);
        return output;
    }

    const auto length = std::strlen(text);
    const auto bytes = length <= 0x1fc00000 ? length * sizeof(char32_t) : std::size_t{UINT32_MAX};
    try {
        std::unique_ptr<char32_t[], decltype(ops.release)> wide(ops.allocate(bytes), ops.release);
        for (std::size_t i = 0; i < length; ++i) {
            const auto* facet = output.facet;
            if (!facet) throw std::bad_cast();
            wide[i] = facet->widen(facet->context, static_cast<signed char>(text[i]));
        }
        ops.insert(output, wide.get(), length);
    } catch (const LegacyStreamForcedUnwind&) {
        output.state.state |= badbit;
        throw;
    } catch (...) {
        output.state.state |= badbit;
        if (output.state.exceptionMask & badbit) throw;
    }
    return output;
}

LegacyWideOutput& insertLegacyWideCString(LegacyWideOutput& output, const char32_t* text,
        const LegacyWideOutputOps& ops) {
    if (text) ops.insert(output, text, std::char_traits<char32_t>::length(text));
    else setLegacyStreamState(output.state, 1, ops.raise);
    return output;
}

namespace {

template<class Output>
bool beginLegacyOutputSentry(Output& output, const LegacyWideSentryOps& ops) {
    if (output.tie && output.state.state == 0) ops.flushTie(output.tie);
    if (output.state.state == 0) return true;
    // Flushing the tied stream can change the destination's buffer before clear().
    assignLegacyStreamState(output.state, output.state.state | 4u | (output.buffer ? 0u : 1u), ops.raise);
    return false;
}

template<class Output>
void finishLegacyOutputSentry(Output& output, const LegacyWideSentryOps& ops) {
    constexpr auto unitBuffer = 0x2000u;
    if ((output.state.format[3] & unitBuffer) == 0 ||
            (ops.exceptionPending ? ops.exceptionPending() : std::uncaught_exceptions() != 0)) return;
    if (auto* buffer = output.buffer; buffer && buffer->sync(buffer->context) == -1)
        setLegacyStreamState(output.state, 1, ops.raise);
}

} // namespace

void beginLegacyNarrowSentry(LegacyNarrowOutputSentry& sentry, LegacyNarrowOutput& output, const LegacyWideSentryOps& ops) {
    sentry.ready = false;
    sentry.output = &output;
    sentry.ready = beginLegacyOutputSentry(output, ops);
}

void finishLegacyNarrowSentry(LegacyNarrowOutputSentry& sentry, const LegacyWideSentryOps& ops) {
    finishLegacyOutputSentry(*sentry.output, ops);
}

bool beginLegacyWideSentry(LegacyWideOutput& output, const LegacyWideSentryOps& ops) {
    return beginLegacyOutputSentry(output, ops);
}

void finishLegacyWideSentry(LegacyWideOutput& output, const LegacyWideSentryOps& ops) {
    finishLegacyOutputSentry(output, ops);
}

namespace {

template<class Output>
Output& flushLegacyOutput(Output& output, const LegacyWideSentryOps& ops) {
    if (auto* buffer = output.buffer) {
        try {
            if (buffer->sync(buffer->context) == -1) setLegacyStreamState(output.state, 1, ops.raise);
        } catch (const LegacyStreamForcedUnwind&) {
            output.state.state |= 1;
            throw;
        } catch (...) {
            output.state.state |= 1;
            if (output.state.exceptionMask & 1) throw;
        }
    }
    return output;
}

} // namespace

LegacyNarrowOutput& flushLegacyNarrowOutput(LegacyNarrowOutput& output, const LegacyWideSentryOps& ops) {
    return flushLegacyOutput(output, ops);
}

LegacyWideOutput& flushLegacyWideOutput(LegacyWideOutput& output, const LegacyWideSentryOps& ops) {
    return flushLegacyOutput(output, ops);
}

char32_t widenLegacyStreamByte(const LegacyWideOutput& stream, char value) {
    const auto* facet = stream.facet;
    if (!facet) throw std::bad_cast();
    return facet->widen(facet->context, static_cast<std::int8_t>(value));
}

unsigned char narrowLegacyStreamCharacter(const LegacyWideOutput& stream, char32_t value, char fallback) {
    const auto* facet = stream.facet;
    if (!facet) throw std::bad_cast();
    return facet->narrow(facet->context, value, fallback);
}

namespace {

unsigned char widenLegacyNarrowByte(LegacyNarrowCType* facet, char value) {
    if (!facet) throw std::bad_cast();
    if (facet->widenMode) return facet->widened[static_cast<unsigned char>(value)];
    initializeLegacyCTypeWiden(*facet);
    const auto& dispatch = *static_cast<const LegacyNarrowCTypeDispatch*>(facet->dispatch);
    return dispatch.widenByte(facet, value);
}

} // namespace

unsigned char widenLegacyStreamByte(const LegacyNarrowFormat& stream, char value) {
    return widenLegacyNarrowByte(stream.facet, value);
}

unsigned char narrowLegacyStreamCharacter(const LegacyNarrowFormat& stream, char value, char fallback) {
    auto* facet = stream.facet;
    if (!facet) throw std::bad_cast();
    auto& cached = facet->narrowed[static_cast<unsigned char>(value)];
    if (cached) return cached;
    const auto& dispatch = *static_cast<const LegacyNarrowCTypeDispatch*>(facet->dispatch);
    const auto narrowed = dispatch.narrowByte(facet, value, fallback);
    if (narrowed != static_cast<unsigned char>(fallback)) cached = narrowed;
    return narrowed;
}

char32_t readLegacyWideFill(const LegacyWideOutput& output) {
    if (!output.fillReady) {
        output.fill = widenLegacyStreamByte(output, ' ');
        output.fillReady = true;
    }
    return output.fill;
}

namespace {

void padLegacyWideOutput(LegacyWideOutput& output, std::int32_t count, const LegacyWideSentryOps& ops) {
    constexpr auto eof = std::uint32_t{UINT32_MAX};
    const auto fill = readLegacyWideFill(output);
    while (count > 0) {
        auto& buffer = *output.buffer;
        if (buffer.next != buffer.end) {
            if (fill == eof) {
                *buffer.next++ = fill;
                break;
            }
            const auto available = std::min<std::ptrdiff_t>(count, buffer.end - buffer.next);
            std::fill_n(buffer.next, available, fill);
            buffer.next += available;
            count -= static_cast<std::int32_t>(available);
        } else {
            if (overflowLegacyWideBuffer(buffer, fill) == eof) break;
            --count;
        }
    }
    if (count > 0) setLegacyStreamState(output.state, 1, ops.raise);
}

}

LegacyWideOutput& setLegacyWideFill(LegacyWideOutput& output, char32_t value) {
    replaceLegacyWideFill(output, value);
    return output;
}

namespace {

template<class Output>
unsigned char readLegacyNarrowOutputFill(const Output& stream) {
    if (!stream.fillReady) {
        stream.fill = widenLegacyNarrowByte(stream.facet, ' ');
        stream.fillReady = true;
    }
    return stream.fill;
}

} // namespace

unsigned char readLegacyNarrowFill(const LegacyNarrowFormat& stream) {
    return readLegacyNarrowOutputFill(stream);
}

namespace {

template<class Output>
[[noreturn]] void rethrowLegacyNumericOutput(Output& output, const LegacyWideSentryOps& ops) {
    struct SentryCleanup {
        Output& output;
        const LegacyWideSentryOps& ops;
        ~SentryCleanup() { finishLegacyOutputSentry(output, ops); }
    } cleanup{output, ops};
    throw;
}

template<auto ReadFill, class Output>
Output& insertLegacyOutputNumber(Output& output, LegacyNumericOutputKind kind, std::uint64_t valueBits,
        const LegacyWideSentryOps& ops) {
    if ((!output.state.state && !output.tie) || beginLegacyOutputSentry(output, ops)) {
        bool failed = false;
        try {
            using Character = decltype(ReadFill(output));
            // Widening the fill character may replace numericPut. This insertion
            // still dispatches through the facet selected before that callback.
            const auto* facet = static_cast<const LegacyNumericOutputFacet<Character>*>(output.numericPut);
            if (!facet) throw std::bad_cast();
#if defined(__arm__) || defined(__aarch64__) || defined(_M_ARM) || defined(_M_ARM64)
            // Android ARM constructs the output iterator before calling the fill facet.
            auto* buffer = output.buffer;
            const auto fill = ReadFill(output);
#else
            const auto fill = ReadFill(output);
            auto* buffer = output.buffer;
#endif
            const auto result = facet->put[static_cast<unsigned>(kind)](facet->context,
                {buffer, buffer == nullptr}, output.state, fill, valueBits);
            failed = static_cast<std::uint8_t>(result.state) != 0;
        } catch (const LegacyStreamForcedUnwind&) {
            output.state.state |= 1;
            rethrowLegacyNumericOutput(output, ops);
        } catch (...) {
            output.state.state |= 1;
            if (output.state.exceptionMask & 1) rethrowLegacyNumericOutput(output, ops);
        }
        if (failed) {
            try {
                setLegacyStreamState(output.state, 1, ops.raise);
            } catch (...) {
                rethrowLegacyNumericOutput(output, ops);
            }
        }
    }
    finishLegacyOutputSentry(output, ops);
    return output;
}

} // namespace

LegacyNarrowOutput& insertLegacyNarrowNumber(LegacyNarrowOutput& output, LegacyNumericOutputKind kind,
        std::uint64_t valueBits, const LegacyWideSentryOps& ops) {
    return insertLegacyOutputNumber<readLegacyNarrowOutputFill<LegacyNarrowOutput>>(output, kind, valueBits, ops);
}

LegacyWideOutput& insertLegacyWideNumber(LegacyWideOutput& output, LegacyNumericOutputKind kind,
        std::uint64_t valueBits, const LegacyWideSentryOps& ops) {
    return insertLegacyOutputNumber<readLegacyWideFill>(output, kind, valueBits, ops);
}

char32_t replaceLegacyWideFill(LegacyWideOutput& stream, char32_t fill) {
    if (!stream.fillReady) {
        const auto previous = widenLegacyStreamByte(stream, ' ');
        stream.fillReady = true;
        stream.fill = fill;
        return previous;
    }
    const auto previous = stream.fill;
    stream.fill = fill;
    return previous;
}

unsigned char replaceLegacyNarrowFill(LegacyNarrowFormat& stream, unsigned char fill) {
    const auto previous = readLegacyNarrowFill(stream);
    stream.fill = fill;
    return previous;
}

LegacyNarrowFormat& setLegacyNarrowFill(LegacyNarrowFormat& stream, unsigned char value) {
    replaceLegacyNarrowFill(stream, value);
    return stream;
}

LegacyNarrowFormat& addLegacyNarrowFlags(LegacyNarrowFormat& stream, std::uint32_t flags) noexcept {
    stream.state.format[3] |= flags;
    return stream;
}

LegacyNarrowFormat& clearLegacyNarrowFlags(LegacyNarrowFormat& stream, std::uint32_t flags) noexcept {
    stream.state.format[3] &= ~flags;
    return stream;
}

LegacyNarrowFormat& setLegacyNarrowBase(LegacyNarrowFormat& stream, int base) noexcept {
    stream.state.format[3] = legacyStreamBaseFlags(stream.state.format[3], base);
    return stream;
}

LegacyNarrowFormat& setLegacyNarrowPrecision(LegacyNarrowFormat& stream, std::uint32_t precision) noexcept {
    stream.state.format[1] = precision;
    return stream;
}

LegacyNarrowFormat& setLegacyNarrowWidth(LegacyNarrowFormat& stream, std::uint32_t width) noexcept {
    stream.state.format[2] = width;
    return stream;
}

LegacyNarrowOutput& setLegacyNarrowOutputFill(LegacyNarrowOutput& output, unsigned char value) {
    readLegacyNarrowOutputFill(output);
    output.fill = value;
    return output;
}

LegacyNarrowOutput& addLegacyNarrowOutputFlags(LegacyNarrowOutput& output, std::uint32_t flags) noexcept {
    output.state.format[3] |= flags;
    return output;
}

LegacyNarrowOutput& clearLegacyNarrowOutputFlags(LegacyNarrowOutput& output, std::uint32_t flags) noexcept {
    output.state.format[3] &= ~flags;
    return output;
}

LegacyNarrowOutput& setLegacyNarrowOutputBase(LegacyNarrowOutput& output, int base) noexcept {
    output.state.format[3] = legacyStreamBaseFlags(output.state.format[3], base);
    return output;
}

LegacyNarrowOutput& setLegacyNarrowOutputPrecision(LegacyNarrowOutput& output, std::uint32_t precision) noexcept {
    output.state.format[1] = precision;
    return output;
}

LegacyNarrowOutput& setLegacyNarrowOutputWidth(LegacyNarrowOutput& output, std::uint32_t width) noexcept {
    output.state.format[2] = width;
    return output;
}

namespace {

void padLegacyNarrowOutput(LegacyNarrowOutput& output, std::int32_t count, const LegacyWideSentryOps& ops) {
    const auto fill = readLegacyNarrowOutputFill(output);
    while (count > 0) {
        auto& buffer = *output.buffer;
        if (buffer.next < buffer.end) {
            const auto available = std::min<std::ptrdiff_t>(count, buffer.end - buffer.next);
            if (available == 1) *buffer.next = fill;
            else std::memset(buffer.next, fill, static_cast<std::size_t>(available));
            buffer.next += available;
            count -= static_cast<std::int32_t>(available);
        } else {
            if (overflowLegacyNarrowBuffer(buffer, fill) == UINT32_MAX) {
                setLegacyStreamState(output.state, 1, ops.raise);
                return;
            }
            --count;
        }
    }
}

template<auto Pad, class Output, class Character>
Output& insertLegacyOutputUnits(Output& output, const Character* text,
        std::int32_t count, const LegacyWideSentryOps& ops) {
    if ((!output.state.state && !output.tie) || beginLegacyOutputSentry(output, ops)) {
        try {
            const auto width = static_cast<std::int32_t>(output.state.format[2]);
            if (count < width) {
                const auto padding = static_cast<std::int32_t>(static_cast<std::uint32_t>(width) - count);
                const bool left = (output.state.format[3] & 0xb0u) == 0x20u;
                if (!left) Pad(output, padding, ops);
                if (output.state.state == 0) writeLegacyOutputBlock(output, text, count, ops);
                if (left && output.state.state == 0) Pad(output, padding, ops);
            } else {
                writeLegacyOutputBlock(output, text, count, ops);
            }
            output.state.format[2] = 0;
        } catch (const LegacyStreamForcedUnwind&) {
            output.state.state |= 1;
            throw;
        } catch (...) {
            output.state.state |= 1;
            if (output.state.exceptionMask & 1) throw;
        }
    }
    finishLegacyOutputSentry(output, ops);
    return output;
}

} // namespace

LegacyNarrowOutput& insertLegacyNarrowUnits(LegacyNarrowOutput& output, const unsigned char* text,
        std::int32_t count, const LegacyWideSentryOps& ops) {
    return insertLegacyOutputUnits<padLegacyNarrowOutput>(output, text, count, ops);
}

LegacyNarrowOutput& insertLegacyNarrowByte(LegacyNarrowOutput& output, unsigned char value,
        const LegacyWideSentryOps& ops) {
    return insertLegacyNarrowUnits(output, &value, 1, ops);
}

#if defined(_MSC_VER) && defined(_M_IX86) && defined(NDEBUG)
// MSVC otherwise emits a byte-at-a-time scan for this call on Win32.
#pragma function(strlen)
#endif

LegacyNarrowOutput& insertLegacyNarrowCString(LegacyNarrowOutput& output, const char* text,
        const LegacyWideSentryOps& ops) {
    if (!text) {
        setLegacyStreamState(output.state, 1, ops.raise);
        return output;
    }
    return insertLegacyNarrowUnits(output, reinterpret_cast<const unsigned char*>(text),
        static_cast<std::int32_t>(::strlen(text)), ops);
}

#if defined(_MSC_VER) && defined(_M_IX86) && defined(NDEBUG)
#pragma intrinsic(strlen)
#endif

LegacyWideOutput& insertLegacyWideUnits(LegacyWideOutput& output, const char32_t* text,
        std::int32_t count, const LegacyWideSentryOps& ops) {
    return insertLegacyOutputUnits<padLegacyWideOutput>(output, text, count, ops);
}

LegacyWideOutput& insertLegacyWideCharacter(LegacyWideOutput& output, char32_t value,
        const LegacyWideSentryOps& ops) {
    return insertLegacyWideUnits(output, &value, 1, ops);
}

LegacyWideOutput& insertLegacyNarrowCharacter(LegacyWideOutput& output, char value,
        const LegacyWideSentryOps& ops) {
    const auto* facet = output.facet;
    if (!facet) throw std::bad_cast();
    return insertLegacyWideCharacter(output, facet->widen(facet->context, static_cast<signed char>(value)), ops);
}

namespace {

std::uint32_t putLegacyWideBuffer(LegacyWideBuffer& buffer, char32_t value) {
    if (buffer.next == buffer.end) return overflowLegacyWideBuffer(buffer, value);
    *buffer.next++ = value;
    return value;
}

}

namespace {

template<class Character>
LegacyInputIterator<Character>& advanceLegacyInput(LegacyInputIterator<Character>& iterator) {
    if (auto* buffer = iterator.buffer) {
        if (buffer->next < buffer->end) ++buffer->next;
        else buffer->consume(buffer->context);
        iterator.cached = UINT32_MAX;
    }
    return iterator;
}

template<class Character>
std::uint32_t peekLegacyInput(LegacyInputIterator<Character>& iterator) {
    const auto* buffer = iterator.buffer;
    if (!buffer) return UINT32_MAX;
    const auto cached = iterator.cached;
    if (cached != UINT32_MAX) return cached;
    const bool readable = buffer->next < buffer->end;
    if constexpr (sizeof(Character) == 1) {
        if (readable) return iterator.cached = *buffer->next;
    }
    const auto value = readable ? *buffer->next : buffer->underflow(buffer->context);
    if (value == UINT32_MAX) iterator.buffer = nullptr;
    else iterator.cached = value;
    return value;
}

template<class Character, class CType>
bool prepareLegacyUnformattedInput(LegacyInputStream<Character, CType>& stream) {
    if (!stream.state) {
        auto* tied = stream.tiedStream;
        if (!tied) return true;
        stream.flush(tied);
        if (!stream.state) return true;
    }
    stream.clear(stream, stream.state | 4);
    return false;
}

constexpr std::uint32_t legacyInputMode = 0x08;

template<class Stream>
int syncLegacyInput(Stream& stream) {
    if (!prepareLegacyUnformattedInput(stream)) return -1;
    const auto* buffer = stream.buffer;
    if (!buffer) return -1;
    try {
        if (buffer->sync(buffer->context) != -1) return 0;
    } catch (const LegacyStreamForcedUnwind&) {
        stream.state |= 1;
        throw;
    } catch (...) {
        stream.state |= 1;
        if (stream.exceptionMask & 1) throw;
        return -1;
    }
    stream.clear(stream, stream.state | 1);
    return -1;
}

template<class Stream>
LegacyWidePosition& tellLegacyInput(LegacyWidePosition& result, Stream& stream, const LegacyInputPositionOps& ops) {
    result.offset = -1;
    result.conversionState = 0;
    if (prepareLegacyUnformattedInput(stream)) {
        try {
            LegacyWidePosition position;
            ops.seekOffset(position, stream.buffer->context, 0, 1, legacyInputMode);
            result.offset = position.offset;
            result.conversionState = position.conversionState;
        } catch (const LegacyStreamForcedUnwind&) {
            stream.state |= 1;
            throw;
        } catch (...) {
            stream.state |= 1;
            if (stream.exceptionMask & 1) throw;
        }
    }
    return result;
}

template<class Stream, class Seek, class... Arguments>
Stream& seekLegacyInput(Stream& stream, const Seek& seek, Arguments... arguments) {
    stream.clear(stream, stream.state & ~2u);
    if (!prepareLegacyUnformattedInput(stream)) return stream;
    LegacyWidePosition result;
    try {
        seek(result, stream.buffer->context, arguments..., legacyInputMode);
    } catch (const LegacyStreamForcedUnwind&) {
        stream.state |= 1;
        throw;
    } catch (...) {
        stream.state |= 1;
        if (stream.exceptionMask & 1) throw;
        return stream;
    }
    if (result.offset == -1) stream.clear(stream, stream.state | 4);
    return stream;
}

template<class Stream, class Operation>
bool runLegacyInputBufferOperation(Stream& stream, Operation operation) {
    try {
        operation();
        return true;
    } catch (const LegacyStreamForcedUnwind&) {
        stream.state |= 1;
        throw;
    } catch (...) {
        stream.state |= 1;
        if (stream.exceptionMask & 1) throw;
        return false;
    }
}

template<class Character, class CType>
std::uint32_t getLegacyStreamCharacter(LegacyInputStream<Character, CType>& stream) {
    stream.count = 0;
    unsigned endState = 0;
    if (prepareLegacyUnformattedInput(stream)) {
        auto& buffer = *stream.buffer;
        std::uint32_t value;
        bool consumed = true;
        if (buffer.next < buffer.end) value = *buffer.next++;
        else consumed = runLegacyInputBufferOperation(stream, [&] { value = consumeLegacyInputBuffer(buffer); });
        if (consumed) {
            if (value != UINT32_MAX) {
                stream.count = 1;
                return value;
            }
            endState = 2;
        }
    }
    if (!stream.count) endState |= 4;
    if (endState) stream.clear(stream, stream.state | endState);
    return UINT32_MAX;
}

template<class Character, class CType>
std::uint32_t peekLegacyStream(LegacyInputStream<Character, CType>& stream) {
    stream.count = 0;
    if (!prepareLegacyUnformattedInput(stream)) return UINT32_MAX;
    auto& buffer = *stream.buffer;
    std::uint32_t value;
    if (buffer.next < buffer.end) {
        value = *buffer.next;
        if constexpr (sizeof(Character) == 1) return value;
    } else if (!runLegacyInputBufferOperation(stream, [&] { value = underflowLegacyInputBuffer(buffer); })) {
        return UINT32_MAX;
    }
    if (value == UINT32_MAX) stream.clear(stream, stream.state | 2);
    return value;
}

template<class Character, class CType>
LegacyInputStream<Character, CType>& readLegacyStream(LegacyInputStream<Character, CType>& stream,
        Character* destination, std::int32_t count) {
    stream.count = 0;
    if (!prepareLegacyUnformattedInput(stream)) return stream;
    try {
        stream.count = readLegacyStreamBuffer(*stream.buffer, destination, count);
    } catch (const LegacyStreamForcedUnwind&) {
        stream.state |= 1;
        throw;
    } catch (...) {
        stream.state |= 1;
        if (stream.exceptionMask & 1) throw;
        return stream;
    }
    if (stream.count != count) stream.clear(stream, stream.state | 6);
    return stream;
}

template<class Character, class CType>
std::int32_t readSomeLegacyStream(LegacyInputStream<Character, CType>& stream,
        Character* destination, std::int32_t capacity) {
    stream.count = 0;
    if (!prepareLegacyUnformattedInput(stream)) return stream.count;
    std::int32_t available = 0;
    try {
        available = availableLegacyStreamBuffer(*stream.buffer);
        if (available > 0)
            stream.count = readLegacyStreamBuffer(*stream.buffer, destination, std::min(available, capacity));
    } catch (const LegacyStreamForcedUnwind&) {
        stream.state |= 1;
        throw;
    } catch (...) {
        stream.state |= 1;
        if (stream.exceptionMask & 1) throw;
        return stream.count;
    }
    if (available == -1) stream.clear(stream, stream.state | 2);
    return stream.count;
}

template<bool Unget, class Character, class CType>
LegacyInputStream<Character, CType>& rewindLegacyStream(LegacyInputStream<Character, CType>& stream, Character value) {
    stream.count = 0;
    stream.clear(stream, stream.state & ~2u);
    if (!prepareLegacyUnformattedInput(stream)) return stream;
    auto* buffer = stream.buffer;
    if (buffer) {
        if (buffer->begin < buffer->next && (Unget || buffer->next[-1] == value)) {
            --buffer->next;
            if constexpr (sizeof(Character) != 1) {
                if (*buffer->next == UINT32_MAX) stream.clear(stream, stream.state | 1);
            }
            return stream;
        }
        std::uint32_t result;
        if (!runLegacyInputBufferOperation(stream, [&] {
            result = buffer->putBack(buffer->context, Unget ? UINT32_MAX : static_cast<std::uint32_t>(value));
        }) || result != UINT32_MAX) return stream;
    }
    stream.clear(stream, stream.state | 1);
    return stream;
}

template<class Character, class CType>
void constructLegacyInputSentry(bool& ready, LegacyInputStream<Character, CType>& stream, bool noSkip) {
    ready = false;
    if (noSkip) {
        ready = prepareLegacyUnformattedInput(stream);
        return;
    }
    unsigned endState = 0;
    if (!stream.state) {
        if (stream.tiedStream) stream.flush(stream.tiedStream);
        if (stream.flags & 0x1000) {
            auto& buffer = *stream.buffer;
            const auto peek = [&]() -> std::uint32_t {
                if (buffer.next < buffer.end) return *buffer.next;
                return underflowLegacyInputBuffer(buffer);
            };
            auto value = peek();
            const auto* ctype = stream.ctype;
            if (!ctype) throw std::bad_cast();
            const auto isSpace = [&](std::uint32_t unit) {
                if constexpr (sizeof(Character) == 1) return (ctype->classification[unit & 0xff] & 8) != 0;
                else return ctype->matches(ctype->context, 8, static_cast<char32_t>(unit));
            };
            while (value != UINT32_MAX && isSpace(value)) {
                if (buffer.next < buffer.end) {
                    if constexpr (sizeof(Character) == 1) ++buffer.next;
                    else if (*buffer.next++ == UINT32_MAX) {
                        value = UINT32_MAX;
                        break;
                    }
                } else if (consumeLegacyInputBuffer(buffer) == UINT32_MAX) {
                    value = UINT32_MAX;
                    break;
                }
                value = peek();
            }
            if (value == UINT32_MAX) endState = 2;
        }
        if (!(endState | stream.state)) {
            ready = true;
            return;
        }
    }
    stream.clear(stream, stream.state | endState | 4);
}

template<class Character, class CType, class Destination>
LegacyInputStream<Character, CType>& extractLegacyNumber(LegacyInputStream<Character, CType>& stream,
        LegacyNumericInputKind kind, Destination* destination) {
    bool needsSentry = stream.state || stream.tiedStream;
    if (!needsSentry && (stream.flags & 0x1000)) {
        if constexpr (sizeof(Character) == 1) {
            const auto& buffer = *stream.buffer;
            needsSentry = buffer.next >= buffer.end || !stream.ctype ||
                (stream.ctype->classification[*buffer.next] & 8);
        } else {
            needsSentry = true;
        }
    }
    if (needsSentry) {
        bool ready;
        constructLegacyInputSentry(ready, stream, false);
        if (!ready) return stream;
    }
    const auto* facet = stream.numeric;
    if (!facet) {
        stream.state |= 1;
        if (stream.exceptionMask & 1) throw std::bad_cast();
        return stream;
    }
    unsigned state = 0;
    std::int32_t parsed;
    void* result = destination;
    if constexpr (!std::is_void_v<Destination>) result = &parsed;
    try {
        facet->get[static_cast<unsigned>(kind)](facet->context, {stream.buffer, UINT32_MAX},
            {nullptr, UINT32_MAX}, stream, state, result);
        if constexpr (std::is_same_v<Destination, std::int16_t>) {
            const auto clipped = std::clamp(parsed, std::int32_t{INT16_MIN}, std::int32_t{INT16_MAX});
            *destination = static_cast<std::int16_t>(clipped);
            if (clipped != parsed) state |= 4;
        } else if constexpr (std::is_same_v<Destination, std::int32_t>) {
            *destination = parsed;
        }
    } catch (const LegacyStreamForcedUnwind&) {
        stream.state |= 1;
        throw;
    } catch (...) {
        stream.state |= 1;
        if (stream.exceptionMask & 1) throw;
    }
    if (state) stream.clear(stream, stream.state | state);
    return stream;
}

template<class Character, class CType>
LegacyInputStream<Character, CType>& extractLegacyCharacter(LegacyInputStream<Character, CType>& stream,
        Character& destination) {
    bool ready;
    constructLegacyInputSentry(ready, stream, false);
    if (!ready) return stream;

    auto& buffer = *stream.buffer;
    std::uint32_t value;
    if (buffer.next < buffer.end) value = *buffer.next++;
    else if (!runLegacyInputBufferOperation(stream, [&] { value = buffer.consume(buffer.context); })) return stream;

    if (value == UINT32_MAX) stream.clear(stream, stream.state | 6);
    else destination = static_cast<Character>(value);
    return stream;
}

class LegacyInputLocaleCopy {
public:
    LegacyInputLocaleCopy(LegacyLocaleImpl* source, const LegacyLocaleLifetime& lifetime) noexcept
        : lifetime_(lifetime) {
        copyLegacyLocale(locale, source);
    }
    ~LegacyInputLocaleCopy() { releaseLegacyLocale(locale, lifetime_); }
    LegacyInputLocaleCopy(const LegacyInputLocaleCopy&) = delete;
    LegacyInputLocaleCopy& operator=(const LegacyInputLocaleCopy&) = delete;

    LegacyLocaleImpl* locale;

private:
    const LegacyLocaleLifetime& lifetime_;
};

template<class Character, class CType>
LegacyInputStream<Character, CType>& skipLegacyWhitespace(LegacyInputStream<Character, CType>& stream,
        const LegacyInputLocaleOps<std::remove_const_t<CType>>& ops) {
    const std::remove_const_t<CType>* facet;
    {
        const LegacyInputLocaleCopy copy(stream.locale, ops.lifetime);
        facet = &ops.lookup(copy.locale);
    }
    auto& buffer = *stream.buffer;
    for (;;) {
        const std::uint32_t value = buffer.next < buffer.end ? *buffer.next : buffer.underflow(buffer.context);
        if (value == UINT32_MAX) break;
        if constexpr (sizeof(Character) == 1) {
            if ((facet->classification[value & 0xff] & 8) == 0) return stream;
        } else if (!facet->matches(facet->context, 8, static_cast<char32_t>(value))) return stream;

        if (buffer.next < buffer.end) {
            if constexpr (sizeof(Character) == 1) ++buffer.next;
            else if (*buffer.next++ == UINT32_MAX) break;
        } else if (buffer.consume(buffer.context) == UINT32_MAX) break;
    }
    stream.clear(stream, stream.state | 2);
    return stream;
}

template<class Character, class CType>
LegacyInputStream<Character, CType>& ignoreLegacyInput(LegacyInputStream<Character, CType>& stream) {
    stream.count = 0;
    if (!prepareLegacyUnformattedInput(stream)) return stream;

    auto& buffer = *stream.buffer;
    std::uint32_t value = 0;
    if (buffer.next < buffer.end) {
        if constexpr (sizeof(Character) == 1) ++buffer.next;
        else value = *buffer.next++;
    } else {
        try {
            value = buffer.consume(buffer.context);
        } catch (const LegacyStreamForcedUnwind&) {
            stream.state |= 1;
            throw;
        } catch (...) {
            stream.state |= 1;
            if (stream.exceptionMask & 1) throw;
            return stream;
        }
    }
    if (value == UINT32_MAX) stream.clear(stream, stream.state | 2);
    else stream.count = 1;
    return stream;
}

template<class Character>
const Character* findLegacyInputDelimiter(const Character* first, std::ptrdiff_t count, Character delimiter) {
    if constexpr (sizeof(Character) == 1)
        return static_cast<const Character*>(std::memchr(first, delimiter, count));
    else return std::char_traits<Character>::find(first, count, delimiter);
}

template<bool Delimited, class Character, class CType>
LegacyInputStream<Character, CType>& skipLegacyInput(LegacyInputStream<Character, CType>& stream, std::int32_t limit,
        std::uint32_t delimiter = UINT32_MAX) {
    if constexpr (!Delimited) {
        if (limit == 1) return ignoreLegacyInput(stream);
    }

    stream.count = 0;
    if (!prepareLegacyUnformattedInput(stream) || limit <= 0) return stream;
    auto& buffer = *stream.buffer;
    const auto peek = [&]() -> std::uint32_t {
        return buffer.next < buffer.end ? *buffer.next : buffer.underflow(buffer.context);
    };
    std::uint32_t value;
    bool saturated = false;
    try {
        value = peek();
        while (value != UINT32_MAX && (!Delimited || value != delimiter)) {
            if (stream.count >= limit) {
                if (limit != INT32_MAX) break;
                stream.count = INT32_MIN;
                saturated = true;
            }
            const auto* next = buffer.next;
            const auto* end = buffer.end;
            if (next < end) {
                const auto remaining = static_cast<std::int32_t>(static_cast<std::uint32_t>(limit) - stream.count);
                auto count = std::min<std::ptrdiff_t>(remaining, end - next);
                if (count > 1) {
                    if constexpr (Delimited) {
                        if (delimiter <= std::numeric_limits<Character>::max()) {
                            if (const auto* found = findLegacyInputDelimiter(next, count, static_cast<Character>(delimiter)))
                                count = found - next;
                        }
                    }
                    buffer.next += count;
                    stream.count += static_cast<std::int32_t>(count);
                    value = peek();
                    continue;
                }
            }
            ++stream.count;
            const auto consumed = next < end ? static_cast<std::uint32_t>(*buffer.next++) : buffer.consume(buffer.context);
            value = consumed == UINT32_MAX ? UINT32_MAX : peek();
        }
        if (saturated) stream.count = INT32_MAX;
        if constexpr (Delimited) {
            if (value != UINT32_MAX && value == delimiter) {
                if (stream.count < INT32_MAX) ++stream.count;
                if (buffer.next < buffer.end) ++buffer.next;
                else buffer.consume(buffer.context);
            }
        }
    } catch (const LegacyStreamForcedUnwind&) {
        stream.state |= 1;
        throw;
    } catch (...) {
        stream.state |= 1;
        if (stream.exceptionMask & 1) throw;
        return stream;
    }
    if (value == UINT32_MAX) stream.clear(stream, stream.state | 2);
    return stream;
}

template<class Character, class CType>
LegacyInputStream<Character, CType>& getLegacyInput(LegacyInputStream<Character, CType>& stream,
        Character* destination, std::int32_t capacity, Character delimiter) {
    stream.count = 0;
    unsigned endState = 0;
    if (prepareLegacyUnformattedInput(stream)) {
        auto& buffer = *stream.buffer;
        try {
            for (;;) {
                auto* next = buffer.next;
                const auto* end = buffer.end;
                if (next < end) {
                    auto count = stream.count;
                    do {
                        const auto value = *next;
                        if (value == delimiter || count + 1 >= capacity || value == UINT32_MAX) break;
                        *destination++ = value;
                        ++next;
                        ++count;
                    } while (next < end);
                    buffer.next = next;
                    stream.count = count;
                    if (next < end) {
                        if constexpr (sizeof(Character) != 1) endState = *next == UINT32_MAX ? 2 : 0;
                        break;
                    }
                }

                const auto value = buffer.underflow(buffer.context);
                if (value == UINT32_MAX) {
                    endState = 2;
                    break;
                }
                if (value == delimiter || stream.count + 1 >= capacity) break;
                *destination++ = static_cast<Character>(value);
                ++stream.count;
                const auto consumed = buffer.next < buffer.end ? static_cast<std::uint32_t>(*buffer.next++) :
                    buffer.consume(buffer.context);
                if (consumed == UINT32_MAX) {
                    endState = 2;
                    break;
                }
            }
        } catch (const LegacyStreamForcedUnwind&) {
            stream.state |= 1;
            throw;
        } catch (...) {
            stream.state |= 1;
            if (stream.exceptionMask & 1) throw;
        }
    }
    if (capacity > 0) *destination = 0;
    if (stream.count == 0) endState |= 4;
    if (endState) stream.clear(stream, stream.state | endState);
    return stream;
}

template<class Character, class CType>
LegacyInputStream<Character, CType>& readLegacyInputLine(LegacyInputStream<Character, CType>& stream,
        Character* destination, std::int32_t capacity, Character delimiter) {
    stream.count = 0;
    unsigned endState = 0;
    if (prepareLegacyUnformattedInput(stream)) {
        auto& buffer = *stream.buffer;
        const auto peek = [&]() -> std::uint32_t {
            return buffer.next < buffer.end ? *buffer.next : underflowLegacyInputBuffer(buffer);
        };
        try {
            auto value = peek();
            const auto limit = capacity > 0 ? capacity - 1 : 0;
            while (value != UINT32_MAX && value != delimiter && stream.count < limit) {
                const auto* next = buffer.next;
                const auto* end = buffer.end;
                if (next < end && end - next > 1 && limit - stream.count > 1) {
                    auto count = std::min<std::ptrdiff_t>(end - next, limit - stream.count);
                    const auto* found = findLegacyInputDelimiter(next, count, delimiter);
                    if (found) count = found - next;
                    std::memcpy(destination, next, static_cast<std::size_t>(count) * sizeof(Character));
                    destination += count;
                    buffer.next += count;
                    stream.count += static_cast<std::int32_t>(count);
                    value = peek();
                    continue;
                }
                *destination++ = static_cast<Character>(value);
                ++stream.count;
                const auto consumed = next < end ? static_cast<std::uint32_t>(*buffer.next++) : consumeLegacyInputBuffer(buffer);
                value = consumed == UINT32_MAX ? UINT32_MAX : peek();
            }
            if (value == UINT32_MAX) endState = 2;
            else if (value == delimiter) {
                ++stream.count;
                if (buffer.next < buffer.end) ++buffer.next;
                else consumeLegacyInputBuffer(buffer);
            } else endState = 4;
        } catch (const LegacyStreamForcedUnwind&) {
            stream.state |= 1;
            throw;
        } catch (...) {
            stream.state |= 1;
            if (stream.exceptionMask & 1) throw;
        }
    }
    if (capacity > 0) *destination = 0;
    if (stream.count == 0) endState |= 4;
    if (endState) stream.clear(stream, stream.state | endState);
    return stream;
}

template<class Character, class CType, class TextChar, class Storage>
bool readBufferedLegacyStringLine(LegacyInputStream<Character, CType>& stream,
        const TextChar* target, Character delimiter, const Storage& empty) {
    if (stream.state || stream.tiedStream) return false;
    auto& buffer = *stream.buffer;
    const auto* first = buffer.next;
    if (first >= buffer.end) return false;
    if constexpr (sizeof(Character) == sizeof(std::uint32_t)) {
        if (delimiter == UINT32_MAX || *first == UINT32_MAX) return false;
    }
    auto& storage = Storage::fromCharacters(target);
    if (!storage.capacity || &storage == &empty || storage.isShared()) return false;
    const auto span = std::min<std::size_t>(buffer.end - first, std::size_t(storage.capacity) + 1);
    const auto* found = findLegacyInputDelimiter(first, span, delimiter);
    if (!found) return false;
    const auto length = static_cast<std::uint32_t>(found - first);
    const auto sourceFirst = reinterpret_cast<std::uintptr_t>(first);
    const auto sourceLast = reinterpret_cast<std::uintptr_t>(found + 1);
    const auto targetFirst = reinterpret_cast<std::uintptr_t>(&storage);
    const auto targetLast = reinterpret_cast<std::uintptr_t>(target + length + 1);
    // Overlapping input must see the initial clear and every subsequent write.
    if (sourceFirst < targetLast && targetFirst < sourceLast) return false;
    auto* destination = storage.characters();
    if (length == 1) destination[0] = static_cast<TextChar>(*first);
    else if (length) std::memcpy(destination, first, std::size_t(length) * sizeof(Character));
    storage.setShareable();
    storage.length = length;
    destination[length] = 0;
    buffer.next = found + 1;
    return true;
}

template<class Character, class CType, class Clear, class AppendRange, class Append>
LegacyInputStream<Character, CType>& readLegacyStringLine(LegacyInputStream<Character, CType>& stream,
        Character delimiter, Clear clear, AppendRange appendRange, Append append) {
    unsigned endState = 0;
    std::uint32_t extracted = 0;
    if (prepareLegacyUnformattedInput(stream)) {
        constexpr auto limit = legacyStringMaxCapacity<Character>;
        try {
            clear();
            auto& buffer = *stream.buffer;
            const auto peek = [&]() -> std::uint32_t {
                return buffer.next < buffer.end ? *buffer.next : buffer.underflow(buffer.context);
            };
            auto value = peek();
            while (value != UINT32_MAX && value != delimiter && extracted < limit) {
                const auto* next = buffer.next;
                const auto* end = buffer.end;
                if (next < end && end - next > 1 && limit - extracted > 1) {
                    auto count = std::min<std::ptrdiff_t>(end - next, limit - extracted);
                    if (const auto* found = findLegacyInputDelimiter(next, count, delimiter)) count = found - next;
                    appendRange(next, static_cast<std::uint32_t>(count));
                    buffer.next += count;
                    extracted += static_cast<std::uint32_t>(count);
                    value = peek();
                    continue;
                }
                append(static_cast<Character>(value));
                ++extracted;
                const auto consumed = next < end ? static_cast<std::uint32_t>(*buffer.next++) : buffer.consume(buffer.context);
                value = consumed == UINT32_MAX ? UINT32_MAX : peek();
            }
            if (value == UINT32_MAX) endState = 2;
            else if (value == delimiter) {
                ++extracted;
                if (buffer.next < buffer.end) ++buffer.next;
                else buffer.consume(buffer.context);
            } else endState = 4;
        } catch (const LegacyStreamForcedUnwind&) {
            stream.state |= 1;
            throw;
        } catch (...) {
            stream.state |= 1;
            if (stream.exceptionMask & 1) throw;
        }
    }
    if (!extracted) endState |= 4;
    if (endState) stream.clear(stream, stream.state | endState);
    return stream;
}

template<class Character, class CType, class Output>
LegacyInputStream<Character, CType>& getLegacyInputToBuffer(LegacyInputStream<Character, CType>& stream,
        Output& destination, Character delimiter) {
    stream.count = 0;
    unsigned endState = 0;
    if (prepareLegacyUnformattedInput(stream)) {
        auto& source = *stream.buffer;
        try {
            for (;;) {
                auto* next = source.next;
                auto* out = destination.next;
                const auto* end = source.end;
                const auto* outEnd = destination.end;
                if (next < end && out < outEnd) {
                    const auto* start = next;
                    do {
                        const auto unit = *next;
                        if (unit == delimiter || unit == UINT32_MAX) break;
                        *out++ = unit;
                        ++next;
                    } while (next < end && out < outEnd);
                    source.next = next;
                    destination.next = out;
                    stream.count = static_cast<std::int32_t>(static_cast<std::uint32_t>(stream.count) +
                        static_cast<std::uint32_t>(next - start));
                }

                const std::uint32_t value = next < end ? *next : source.underflow(source.context);
                if (value == UINT32_MAX) {
                    endState = 2;
                    break;
                }
                if (value == delimiter) break;
                if (destination.next < destination.end) *destination.next++ = static_cast<Character>(value);
                else if (destination.overflow(destination.context, static_cast<Character>(value)) == UINT32_MAX) break;
                stream.count = static_cast<std::int32_t>(static_cast<std::uint32_t>(stream.count) + 1);
                const auto consumed = source.next < source.end ? static_cast<std::uint32_t>(*source.next++) :
                    source.consume(source.context);
                if (consumed == UINT32_MAX) {
                    endState = 2;
                    break;
                }
            }
        } catch (const LegacyStreamForcedUnwind&) {
            stream.state |= 1;
            throw;
        } catch (...) {
            stream.state |= 1;
            if (stream.exceptionMask & 1) throw;
        }
    }
    if (stream.count == 0) endState |= 4;
    if (endState) stream.clear(stream, stream.state | endState);
    return stream;
}

unsigned char legacyInputUncachedNewline(LegacyNarrowCType* facet) {
    if (!facet) throw std::bad_cast();
    initializeLegacyCTypeWiden(*facet);
    return static_cast<const LegacyNarrowCTypeDispatch*>(facet->dispatch)->widenByte(facet, '\n');
}

char32_t widenLegacyInputCharacter(const LegacyWideInputCType* facet, char character) {
    if (!facet) throw std::bad_cast();
    return facet->widen(facet->context, character);
}

}

LegacyWideInputStream& setLegacyWideInputFill(LegacyWideInputStream& stream, char32_t value) {
    if (!stream.fillReady) {
        stream.fill = widenLegacyInputCharacter(stream.ctype, ' ');
        stream.fillReady = true;
    }
    stream.fill = value;
    return stream;
}

void constructLegacyNarrowInputSentry(bool& ready, LegacyNarrowInputStream& stream, bool noSkip) {
    constructLegacyInputSentry(ready, stream, noSkip);
}

void constructLegacyWideInputSentry(bool& ready, LegacyWideInputStream& stream, bool noSkip) {
    constructLegacyInputSentry(ready, stream, noSkip);
}

LegacyNarrowInputStream& extractLegacyNarrowNumber(LegacyNarrowInputStream& stream,
        LegacyNumericInputKind kind, void* destination) {
    return extractLegacyNumber(stream, kind, destination);
}

LegacyWideInputStream& extractLegacyWideNumber(LegacyWideInputStream& stream,
        LegacyNumericInputKind kind, void* destination) {
    return extractLegacyNumber(stream, kind, destination);
}

LegacyNarrowInputStream& extractLegacyNarrowShort(LegacyNarrowInputStream& stream, std::int16_t& destination) {
    return extractLegacyNumber(stream, LegacyNumericInputKind::Long, &destination);
}

LegacyNarrowInputStream& extractLegacyNarrowInt(LegacyNarrowInputStream& stream, std::int32_t& destination) {
    return extractLegacyNumber(stream, LegacyNumericInputKind::Long, &destination);
}

LegacyWideInputStream& extractLegacyWideShort(LegacyWideInputStream& stream, std::int16_t& destination) {
    return extractLegacyNumber(stream, LegacyNumericInputKind::Long, &destination);
}

LegacyWideInputStream& extractLegacyWideInt(LegacyWideInputStream& stream, std::int32_t& destination) {
    return extractLegacyNumber(stream, LegacyNumericInputKind::Long, &destination);
}

LegacyNarrowInputStream& extractLegacyNarrowCharacter(LegacyNarrowInputStream& stream, unsigned char& destination) {
    return extractLegacyCharacter(stream, destination);
}

LegacyNarrowInputStream& extractLegacySignedCharacter(LegacyNarrowInputStream& stream, signed char& destination) {
    return extractLegacyCharacter(stream, reinterpret_cast<unsigned char&>(destination));
}

LegacyNarrowInputStream& extractLegacyUnsignedCharacter(LegacyNarrowInputStream& stream, unsigned char& destination) {
    return extractLegacyCharacter(stream, destination);
}

LegacyWideInputStream& extractLegacyWideCharacter(LegacyWideInputStream& stream, char32_t& destination) {
    return extractLegacyCharacter(stream, destination);
}

LegacyNarrowInputStream& skipLegacyNarrowWhitespace(LegacyNarrowInputStream& stream,
        const LegacyInputLocaleOps<LegacyNarrowCType>& ops) {
    return skipLegacyWhitespace(stream, ops);
}

LegacyWideInputStream& skipLegacyWideWhitespace(LegacyWideInputStream& stream,
        const LegacyInputLocaleOps<LegacyWideInputCType>& ops) {
    return skipLegacyWhitespace(stream, ops);
}

namespace {

const unsigned char* findLegacyNarrowWordEnd(const unsigned char* start, std::ptrdiff_t length,
        const std::uint8_t* classes) noexcept {
    const auto* limit = start + length;
    auto* stop = start + 1;
    while (limit - stop >= 4) {
        const auto found = classes[stop[0]] | classes[stop[1]] | classes[stop[2]] | classes[stop[3]];
        if (found & 8) break;
        stop += 4;
    }
    while (stop != limit && !(classes[*stop] & 8)) ++stop;
    return stop;
}

LegacyNarrowInputStream& extractLegacyNarrowWordImpl(LegacyNarrowInputStream& stream, unsigned char* destination,
        const LegacyInputLocaleOps<LegacyNarrowCType>& ops) {
    bool ready;
    if (!stream.tiedStream && !(stream.flags & 0x1000)) ready = prepareLegacyUnformattedInput(stream);
    else constructLegacyInputSentry(ready, stream, false);
    std::int32_t count = 0;
    unsigned endState = 0;
    if (ready) {
        const auto capacity = stream.width > 0 ? stream.width - 1 : INT32_MAX - 1;
        try {
            const LegacyNarrowCType* facet;
            {
                const LegacyInputLocaleCopy copy(stream.locale, ops.lifetime);
                facet = &ops.lookup(copy.locale);
            }
            auto& buffer = *stream.buffer;
            const auto peek = [&]() -> std::uint32_t {
                return buffer.next < buffer.end ? *buffer.next : buffer.underflow(buffer.context);
            };
            auto value = peek();
            while (count < capacity && value != UINT32_MAX) {
                const auto* classes = facet->classification;
                if (classes[value & 0xff] & 8) break;
                const auto remaining = capacity - count;
                if (remaining >= 2 && buffer.next < buffer.end) {
                    const auto* start = buffer.next;
                    const auto length = std::min<std::ptrdiff_t>(buffer.end - start, remaining);
                    if (length >= 2) {
                        const auto copied = findLegacyNarrowWordEnd(start, length, classes) - start;
                        std::memcpy(destination, start, static_cast<std::size_t>(copied));
                        destination += copied;
                        count += static_cast<std::int32_t>(copied);
                        buffer.next += copied;
                        value = peek();
                        continue;
                    }
                }

                *destination++ = static_cast<unsigned char>(value);
                ++count;
                if (buffer.next < buffer.end) ++buffer.next;
                else if (buffer.consume(buffer.context) == UINT32_MAX) {
                    value = UINT32_MAX;
                    break;
                }
                value = peek();
            }
            *destination = 0;
            stream.width = 0;
            if (value == UINT32_MAX) endState = 2;
        } catch (const LegacyStreamForcedUnwind&) {
            stream.state |= 1;
            throw;
        } catch (...) {
            stream.state |= 1;
            if (stream.exceptionMask & 1) throw;
        }
    }
    if (count == 0) endState |= 4;
    if (endState) stream.clear(stream, stream.state | endState);
    return stream;
}

}

LegacyWideInputStream& extractLegacyWideWord(LegacyWideInputStream& stream, char32_t* destination,
        const LegacyInputLocaleOps<LegacyWideInputCType>& ops) {
    bool ready;
    if (!stream.tiedStream && !(stream.flags & 0x1000)) ready = prepareLegacyUnformattedInput(stream);
    else constructLegacyInputSentry(ready, stream, false);
    std::int32_t count = 0;
    unsigned endState = 0;
    if (ready) {
        const auto capacity = stream.width > 0 ? stream.width - 1 : INT32_MAX - 1;
        try {
            const LegacyWideInputCType* facet;
            {
                const LegacyInputLocaleCopy copy(stream.locale, ops.lifetime);
                facet = &ops.lookup(copy.locale);
            }
            auto& buffer = *stream.buffer;
            const auto peek = [&]() -> std::uint32_t {
                return buffer.next < buffer.end ? *buffer.next : buffer.underflow(buffer.context);
            };
            auto value = peek();
            while (count < capacity && value != UINT32_MAX && !facet->matches(facet->context, 8, static_cast<char32_t>(value))) {
                *destination++ = static_cast<char32_t>(value);
                ++count;
                const auto consumed = buffer.next < buffer.end ? static_cast<std::uint32_t>(*buffer.next++) :
                    buffer.consume(buffer.context);
                value = consumed == UINT32_MAX ? UINT32_MAX : peek();
            }
            *destination = 0;
            stream.width = 0;
            if (value == UINT32_MAX) endState = 2;
        } catch (const LegacyStreamForcedUnwind&) {
            stream.state |= 1;
            throw;
        } catch (...) {
            stream.state |= 1;
            if (stream.exceptionMask & 1) throw;
        }
    }
    if (count == 0) endState |= 4;
    if (endState) stream.clear(stream, stream.state | endState);
    return stream;
}

LegacyNarrowInputStream& extractLegacyNarrowWord(LegacyNarrowInputStream& stream, unsigned char* destination,
        const LegacyInputLocaleOps<LegacyNarrowCType>& ops) {
    return extractLegacyNarrowWordImpl(stream, destination, ops);
}

LegacyNarrowInputStream& extractLegacySignedWord(LegacyNarrowInputStream& stream, signed char* destination,
        const LegacyInputLocaleOps<LegacyNarrowCType>& ops) {
    return extractLegacyNarrowWordImpl(stream, reinterpret_cast<unsigned char*>(destination), ops);
}

LegacyNarrowInputStream& extractLegacyUnsignedWord(LegacyNarrowInputStream& stream, unsigned char* destination,
        const LegacyInputLocaleOps<LegacyNarrowCType>& ops) {
    return extractLegacyNarrowWordImpl(stream, destination, ops);
}

LegacyNarrowInputStream& ignoreLegacyNarrowInput(LegacyNarrowInputStream& stream) {
    return ignoreLegacyInput(stream);
}

LegacyWideInputStream& ignoreLegacyWideInput(LegacyWideInputStream& stream) {
    return ignoreLegacyInput(stream);
}

LegacyNarrowInputStream& ignoreLegacyNarrowCount(LegacyNarrowInputStream& stream, std::int32_t count) {
    return skipLegacyInput<false>(stream, count);
}

LegacyWideInputStream& ignoreLegacyWideCount(LegacyWideInputStream& stream, std::int32_t count) {
    return skipLegacyInput<false>(stream, count);
}

LegacyNarrowInputStream& ignoreLegacyNarrowUntil(LegacyNarrowInputStream& stream, std::int32_t count, std::uint32_t delimiter) {
    if (delimiter == UINT32_MAX) return ignoreLegacyNarrowCount(stream, count);
    return skipLegacyInput<true>(stream, count, delimiter);
}

LegacyWideInputStream& ignoreLegacyWideUntil(LegacyWideInputStream& stream, std::int32_t count, std::uint32_t delimiter) {
    if (delimiter == UINT32_MAX) return ignoreLegacyWideCount(stream, count);
    return skipLegacyInput<true>(stream, count, delimiter);
}

std::uint32_t getLegacyNarrowStreamCharacter(LegacyNarrowInputStream& stream) {
    return getLegacyStreamCharacter(stream);
}

LegacyNarrowInputStream& getLegacyNarrowStreamCharacter(LegacyNarrowInputStream& stream, unsigned char& destination) {
    const auto value = getLegacyStreamCharacter(stream);
    if (value != UINT32_MAX) destination = static_cast<unsigned char>(value);
    return stream;
}

std::uint32_t getLegacyWideStreamCharacter(LegacyWideInputStream& stream) {
    return getLegacyStreamCharacter(stream);
}

LegacyWideInputStream& getLegacyWideStreamCharacter(LegacyWideInputStream& stream, char32_t& destination) {
    const auto value = getLegacyStreamCharacter(stream);
    if (value != UINT32_MAX) destination = static_cast<char32_t>(value);
    return stream;
}

std::uint32_t peekLegacyNarrowStream(LegacyNarrowInputStream& stream) {
    return peekLegacyStream(stream);
}

std::uint32_t peekLegacyWideStream(LegacyWideInputStream& stream) {
    return peekLegacyStream(stream);
}

LegacyNarrowInputStream& readLegacyNarrowStream(LegacyNarrowInputStream& stream, unsigned char* destination, std::int32_t count) {
    return readLegacyStream(stream, destination, count);
}

LegacyWideInputStream& readLegacyWideStream(LegacyWideInputStream& stream, char32_t* destination, std::int32_t count) {
    return readLegacyStream(stream, destination, count);
}

std::int32_t readSomeLegacyNarrowStream(LegacyNarrowInputStream& stream, unsigned char* destination, std::int32_t capacity) {
    return readSomeLegacyStream(stream, destination, capacity);
}

std::int32_t readSomeLegacyWideStream(LegacyWideInputStream& stream, char32_t* destination, std::int32_t capacity) {
    return readSomeLegacyStream(stream, destination, capacity);
}

LegacyNarrowInputStream& putBackLegacyNarrowStream(LegacyNarrowInputStream& stream, unsigned char value) {
    return rewindLegacyStream<false>(stream, value);
}

LegacyWideInputStream& putBackLegacyWideStream(LegacyWideInputStream& stream, char32_t value) {
    return rewindLegacyStream<false>(stream, value);
}

LegacyNarrowInputStream& ungetLegacyNarrowStream(LegacyNarrowInputStream& stream) {
    return rewindLegacyStream<true>(stream, static_cast<unsigned char>(0));
}

LegacyWideInputStream& ungetLegacyWideStream(LegacyWideInputStream& stream) {
    return rewindLegacyStream<true>(stream, char32_t{});
}

int syncLegacyNarrowInput(LegacyNarrowInputStream& stream) {
    return syncLegacyInput(stream);
}

int syncLegacyWideInput(LegacyWideInputStream& stream) {
    return syncLegacyInput(stream);
}

LegacyWidePosition& tellLegacyNarrowInput(LegacyWidePosition& result, LegacyNarrowInputStream& stream,
        const LegacyInputPositionOps& ops) {
    return tellLegacyInput(result, stream, ops);
}

LegacyWidePosition& tellLegacyWideInput(LegacyWidePosition& result, LegacyWideInputStream& stream,
        const LegacyInputPositionOps& ops) {
    return tellLegacyInput(result, stream, ops);
}

LegacyNarrowInputStream& seekLegacyNarrowInputPosition(LegacyNarrowInputStream& stream, LegacyWidePosition position,
        const LegacyInputPositionOps& ops) {
    return seekLegacyInput(stream, ops.seekPosition, position);
}

LegacyWideInputStream& seekLegacyWideInputPosition(LegacyWideInputStream& stream, LegacyWidePosition position,
        const LegacyInputPositionOps& ops) {
    return seekLegacyInput(stream, ops.seekPosition, position);
}

LegacyNarrowInputStream& seekLegacyNarrowInputOffset(LegacyNarrowInputStream& stream, std::int64_t offset,
        std::uint32_t direction, const LegacyInputPositionOps& ops) {
    return seekLegacyInput(stream, ops.seekOffset, offset, direction);
}

LegacyWideInputStream& seekLegacyWideInputOffset(LegacyWideInputStream& stream, std::int64_t offset,
        std::uint32_t direction, const LegacyInputPositionOps& ops) {
    return seekLegacyInput(stream, ops.seekOffset, offset, direction);
}

LegacyNarrowInputStream& getLegacyNarrowInput(LegacyNarrowInputStream& stream, unsigned char* destination,
        std::int32_t capacity, unsigned char delimiter) {
    return getLegacyInput(stream, destination, capacity, delimiter);
}

LegacyWideInputStream& getLegacyWideInput(LegacyWideInputStream& stream, char32_t* destination,
        std::int32_t capacity, char32_t delimiter) {
    return getLegacyInput(stream, destination, capacity, delimiter);
}

LegacyNarrowInputStream& getLegacyNarrowInputToBuffer(LegacyNarrowInputStream& stream,
        LegacyNarrowOutputBuffer& destination, unsigned char delimiter) {
    return getLegacyInputToBuffer(stream, destination, delimiter);
}

LegacyWideInputStream& getLegacyWideInputToBuffer(LegacyWideInputStream& stream,
        LegacyWideBuffer& destination, char32_t delimiter) {
    return getLegacyInputToBuffer(stream, destination, delimiter);
}

LegacyNarrowInputStream& getLegacyNarrowInputToNewline(LegacyNarrowInputStream& stream,
        unsigned char* destination, std::int32_t capacity) {
    auto* facet = stream.ctype;
    if (facet && facet->widenMode) return getLegacyInput(stream, destination, capacity, facet->widened['\n']);
    return getLegacyInput(stream, destination, capacity, legacyInputUncachedNewline(facet));
}

LegacyWideInputStream& getLegacyWideInputToNewline(LegacyWideInputStream& stream,
        char32_t* destination, std::int32_t capacity) {
    return getLegacyWideInput(stream, destination, capacity, widenLegacyInputCharacter(stream.ctype, '\n'));
}

LegacyNarrowInputStream& readLegacyNarrowLine(LegacyNarrowInputStream& stream, unsigned char* destination,
        std::int32_t capacity, unsigned char delimiter) {
    return readLegacyInputLine(stream, destination, capacity, delimiter);
}

LegacyWideInputStream& readLegacyWideLine(LegacyWideInputStream& stream, char32_t* destination,
        std::int32_t capacity, char32_t delimiter) {
    return readLegacyInputLine(stream, destination, capacity, delimiter);
}

LegacyNarrowInputStream& readLegacyNarrowLineToNewline(LegacyNarrowInputStream& stream,
        unsigned char* destination, std::int32_t capacity) {
    auto* facet = stream.ctype;
    const auto delimiter = facet && facet->widenMode ? facet->widened['\n'] : legacyInputUncachedNewline(facet);
    return readLegacyNarrowLine(stream, destination, capacity, delimiter);
}

LegacyWideInputStream& readLegacyWideLineToNewline(LegacyWideInputStream& stream, char32_t* destination,
        std::int32_t capacity) {
    return readLegacyWideLine(stream, destination, capacity, widenLegacyInputCharacter(stream.ctype, '\n'));
}

LegacyNarrowInputStream& extractLegacyNarrowString(LegacyNarrowInputStream& stream, const char*& target,
        const LegacyInputLocaleOps<LegacyNarrowCType>& ops, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    bool ready;
    if (!stream.tiedStream && !(stream.flags & 0x1000)) ready = prepareLegacyUnformattedInput(stream);
    else constructLegacyInputSentry(ready, stream, false);

    unsigned endState = 0;
    std::uint32_t extracted = 0;
    if (ready) {
        try {
            auto& initial = legacyNarrowStringHeader(target);
            if (initial.isShared()) clearLegacyNarrowString(target, empty, allocate, release);
            else if (&initial != &empty) finishLegacyNarrowString(initial, 0);
            const auto limit = stream.width > 0 ? static_cast<std::uint32_t>(stream.width) : maxLegacyNarrowCapacity;
            const LegacyNarrowCType* facet;
            {
                const LegacyInputLocaleCopy copy(stream.locale, ops.lifetime);
                facet = &ops.lookup(copy.locale);
            }
            auto& buffer = *stream.buffer;
            const auto peek = [&]() -> std::uint32_t {
                return buffer.next < buffer.end ? *buffer.next : buffer.underflow(buffer.context);
            };
            auto value = peek();
            while (extracted < limit && value != UINT32_MAX) {
                const auto* classes = facet->classification;
                if (classes[value & 0xff] & 8) break;
                const auto* next = buffer.next;
                if (next < buffer.end && buffer.end - next > 1 && limit - extracted > 1) {
                    const auto span = std::min<std::ptrdiff_t>(buffer.end - next, limit - extracted);
                    const auto count = static_cast<std::uint32_t>(findLegacyNarrowWordEnd(next, span, classes) - next);
                    appendLegacyNarrowStringRange(target, reinterpret_cast<const char*>(next), count, empty, allocate, release);
                    buffer.next += count;
                    extracted += count;
                } else {
                    appendLegacyNarrowCharacter(target, static_cast<char>(value), empty, allocate, release);
                    ++extracted;
                    if (next < buffer.end) ++buffer.next;
                    else if (buffer.consume(buffer.context) == UINT32_MAX) {
                        value = UINT32_MAX;
                        break;
                    }
                }
                value = peek();
            }
            stream.width = 0;
            if (value == UINT32_MAX) endState = 2;
        } catch (const LegacyStreamForcedUnwind&) {
            stream.state |= 1;
            throw;
        } catch (...) {
            stream.state |= 1;
            if (stream.exceptionMask & 1) throw;
        }
    }
    if (!extracted) endState |= 4;
    if (endState) stream.clear(stream, stream.state | endState);
    return stream;
}

LegacyNarrowInputStream& readLegacyNarrowStringLine(LegacyNarrowInputStream& stream, const char*& target,
        unsigned char delimiter, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    if (readBufferedLegacyStringLine(stream, target, delimiter, empty)) return stream;
    return readLegacyStringLine(stream, delimiter, [&] { clearLegacyNarrowString(target, empty, allocate, release); },
        [&](const unsigned char* first, std::uint32_t n) {
            appendLegacyNarrowStringRange(target, reinterpret_cast<const char*>(first), n, empty, allocate, release);
        }, [&](unsigned char value) { appendLegacyNarrowCharacter(target, static_cast<char>(value), empty, allocate, release); });
}

LegacyWideInputStream& readLegacyWideStringLine(LegacyWideInputStream& stream, const char32_t*& target,
        char32_t delimiter, const LegacyWideRecordOps& ops) {
    if (readBufferedLegacyStringLine(stream, target, delimiter, ops.empty)) return stream;
    auto* storage = target == ops.empty.characters() ? nullptr : &LegacyTextStorage::fromCharacters(target);
    const auto publish = [&] { target = storage ? storage->characters() : ops.empty.characters(); };
    return readLegacyStringLine(stream, delimiter, [&] {
        clearLegacyWideString(storage, ops);
        publish();
    }, [&](const char32_t* first, std::uint32_t n) {
        appendLegacyTextStorageRange(storage, first, n, ops.allocate, ops.releaseStorage);
        publish();
    }, [&](char32_t value) {
        appendLegacyWideCharacter(storage, value, ops.allocate, ops.releaseStorage);
        publish();
    });
}

LegacyNarrowInputStream& getLegacyNarrowInputToBufferUntilNewline(LegacyNarrowInputStream& stream,
        LegacyNarrowOutputBuffer& destination) {
    auto* facet = stream.ctype;
    if (facet && facet->widenMode) return getLegacyInputToBuffer(stream, destination, facet->widened['\n']);
    return getLegacyInputToBuffer(stream, destination, legacyInputUncachedNewline(facet));
}

LegacyWideInputStream& getLegacyWideInputToBufferUntilNewline(LegacyWideInputStream& stream,
        LegacyWideBuffer& destination) {
    return getLegacyWideInputToBuffer(stream, destination, widenLegacyInputCharacter(stream.ctype, '\n'));
}

LegacyNarrowInputIterator& advanceLegacyNarrowInput(LegacyNarrowInputIterator& iterator) {
    return advanceLegacyInput(iterator);
}

LegacyWideInputIterator& advanceLegacyWideInput(LegacyWideInputIterator& iterator) {
    return advanceLegacyInput(iterator);
}

std::uint32_t peekLegacyNarrowInput(LegacyNarrowInputIterator& iterator) {
    return peekLegacyInput(iterator);
}

std::uint32_t peekLegacyWideInput(LegacyWideInputIterator& iterator) {
    return peekLegacyInput(iterator);
}

bool equalLegacyNarrowInput(LegacyNarrowInputIterator& left, LegacyNarrowInputIterator& right) {
    const bool atEnd = peekLegacyInput(left) == UINT32_MAX;
    return atEnd == (peekLegacyInput(right) == UINT32_MAX);
}

bool equalLegacyWideInput(LegacyWideInputIterator& left, LegacyWideInputIterator& right) {
    const bool atEnd = peekLegacyInput(left) == UINT32_MAX;
    return atEnd == (peekLegacyInput(right) == UINT32_MAX);
}

template<class Character, class CType>
LegacyInputIterator<Character>& extractLegacyTimeNumber(LegacyInputIterator<Character>& result,
        LegacyInputIterator<Character> first, LegacyInputIterator<Character> last, int& value,
        int minimum, int maximum, int width, LegacyLocaleImpl* const& locale, std::uint32_t& state,
        const LegacyTimeNumberOps<Character, CType>& ops) {
    auto& ctype = ops.ctype(locale);
    const auto signedBits = [](std::uint32_t bits) {
        std::int32_t value;
        std::memcpy(&value, &bits, sizeof(value));
        return value;
    };
    std::uint32_t number = 0;
    unsigned scale = width == 2 ? 10 : width == 4 ? 1000 : 1;
    int digits = 0;
    for (;;) {
        const auto current = peekLegacyInput(first);
        const bool atEnd = peekLegacyInput(last) == UINT32_MAX;
        if ((current == UINT32_MAX) == atEnd || digits == width) {
            if (digits == width) {
                value = signedBits(number);
                return result = first;
            }
            break;
        }
        const auto symbol = static_cast<Character>(current);
        unsigned narrowed;
        if constexpr (sizeof(Character) == 1) {
            auto& cache = ctype.narrowed[symbol];
            narrowed = cache;
            if (!narrowed) {
                narrowed = ops.narrow(&ctype, symbol, '*');
                if (narrowed != '*') cache = static_cast<std::uint8_t>(narrowed);
            }
        } else {
            narrowed = ops.narrow(&ctype, symbol, '*');
        }
        const unsigned digit = narrowed - '0';
        if (digit > 9) break;
        number = number * 10 + digit;
        const auto prefix = number * scale;
        if (signedBits(prefix) > maximum || signedBits(prefix + scale) <= minimum) break;
        scale /= 10;
        advanceLegacyInput(first);
        ++digits;
    }
    if (digits == 2 && width == 4) value = signedBits(number - 100u);
    else state |= 4;
    return result = first;
}

template<class Character, class CType>
LegacyInputIterator<Character>& readLegacyTimeYear(LegacyInputIterator<Character>& result,
        LegacyInputIterator<Character> first, LegacyInputIterator<Character> last, LegacyLocaleImpl* const& locale,
        std::uint32_t& state, int& year, const LegacyTimeNumberOps<Character, CType>& ops) {
    ops.ctype(locale);
    std::uint32_t parseState = 0;
    int parsed;
    extractLegacyTimeNumber(first, first, last, parsed, 0, 9999, 4, locale, parseState, ops);
    if (!parseState) year = parsed < 0 ? parsed + 100 : parsed - 1900;
    state |= parseState;
    const bool atEnd = peekLegacyInput(first) == UINT32_MAX;
    if (atEnd == (peekLegacyInput(last) == UINT32_MAX)) state |= 2;
    return result = first;
}

#define BTR_TIME_NUMBER(Character, CType) \
    template LegacyInputIterator<Character>& extractLegacyTimeNumber(LegacyInputIterator<Character>&, \
        LegacyInputIterator<Character>, LegacyInputIterator<Character>, int&, int, int, int, \
        LegacyLocaleImpl* const&, std::uint32_t&, const LegacyTimeNumberOps<Character, CType>&); \
    template LegacyInputIterator<Character>& readLegacyTimeYear(LegacyInputIterator<Character>&, \
        LegacyInputIterator<Character>, LegacyInputIterator<Character>, LegacyLocaleImpl* const&, \
        std::uint32_t&, int&, const LegacyTimeNumberOps<Character, CType>&)
BTR_TIME_NUMBER(unsigned char, LegacyNarrowCType);
BTR_TIME_NUMBER(char32_t, LegacyWideCType);
#undef BTR_TIME_NUMBER

template<class Character>
LegacyMoneyInputIterator<Character>& extractLegacyTimeName(LegacyMoneyInputIterator<Character>& result,
        LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last, int& value,
        const Character* const* names, unsigned count, LegacyLocaleImpl* const& locale, std::uint32_t& state,
        const LegacyTimeNameOps<Character>& ops) {
    const auto* ctype = ops.ctype(locale);
    struct Candidate {
        std::size_t length;
        unsigned index;
    };
    std::array<Candidate, 24> local;
    std::unique_ptr<Candidate[]> overflow;
    const auto nameCount = std::size_t{2} * count;
    Candidate* candidates = local.data();
    if (nameCount > local.size()) {
        overflow.reset(new Candidate[nameCount]);
        candidates = overflow.get();
    }
    const bool initialEnd = peekLegacyInput(first) == UINT32_MAX;
    const bool lastEnd = peekLegacyInput(last) == UINT32_MAX;
    std::size_t active = 0, offset = 0;
    if (initialEnd != lastEnd) {
        const auto initial = static_cast<Character>(peekLegacyInput(first));
        for (std::size_t i = 0; i < nameCount; ++i) {
            const auto ch = names[i][0];
            if (initial == ch || initial == ops.upper(ctype, ch)) candidates[active++].index = static_cast<unsigned>(i);
        }
        if (active) {
            advanceLegacyInput(first);
            for (std::size_t i = 0; i < active; ++i)
                candidates[i].length = std::char_traits<Character>::length(names[candidates[i].index]);
            offset = 1;
        }
    }
    for (;;) {
        const bool atEnd = peekLegacyInput(first) == UINT32_MAX;
        if (atEnd == (peekLegacyInput(last) == UINT32_MAX)) break;
        const auto ch = static_cast<Character>(peekLegacyInput(first));
        std::size_t finished = 0;
        for (std::size_t i = 0; i < active;) {
            auto& candidate = candidates[i];
            if (offset >= candidate.length) {
                ++finished;
            } else if (ch != names[candidate.index][offset]) {
                candidate = candidates[--active];
                continue;
            }
            ++i;
        }
        if (active == finished) break;
        advanceLegacyInput(first);
        ++offset;
    }
    if ((active == 1 && offset == candidates[0].length) ||
            (active == 2 && (offset == candidates[0].length || offset == candidates[1].length))) {
        const auto index = candidates[0].index;
        value = static_cast<int>(index < count ? index : index - count);
    } else {
        state |= 4;
    }
    return result = first;
}

template<class Character>
LegacyMoneyInputIterator<Character>& readLegacyTimeName(LegacyMoneyInputIterator<Character>& result,
        LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last, LegacyLocaleImpl* const& locale,
        std::uint32_t& state, int& value, LegacyTimeName field, const LegacyTimeNameOps<Character>& ops) {
    const auto& punctuation = ops.punctuation(locale);
    ops.ctype(locale);
    const auto& labels = punctuation.punctuation.cache->labels;
    const bool weekday = field == LegacyTimeName::Weekday;
    const auto count = weekday ? 7u : 12u;
    const auto* shortNames = labels.data() + (weekday ? 16 : 35);
    const auto* longNames = labels.data() + (weekday ? 9 : 23);
    std::array<const Character*, 24> names;
    std::copy_n(shortNames, count, names.begin());
    std::copy_n(longNames, count, names.begin() + count);
    std::uint32_t parseState = 0;
    int index;
    extractLegacyTimeName(first, first, last, index, names.data(), count, locale, parseState, ops);
    if (!parseState) value = index;
    state |= parseState;
    const bool atEnd = peekLegacyInput(first) == UINT32_MAX;
    if (atEnd == (peekLegacyInput(last) == UINT32_MAX)) state |= 2;
    return result = first;
}

template<class Character>
LegacyMoneyInputIterator<Character>& extractLegacyTimeNameFromList(LegacyMoneyInputIterator<Character>& result,
        LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last, int& value,
        const Character* const* names, unsigned count, LegacyLocaleImpl* const& locale, std::uint32_t& state,
        const LegacyTimeNameOps<Character>& ops) {
    const auto* ctype = ops.ctype(locale);
    const auto atEnd = [&] {
        const bool firstEnd = peekLegacyInput(first) == UINT32_MAX;
        return firstEnd == (peekLegacyInput(last) == UINT32_MAX);
    };
    unsigned active = 0;
    struct Candidate {
        std::size_t length;
        unsigned index;
    };
    std::array<Candidate, 14> local;
    std::unique_ptr<Candidate[]> overflow;
    auto* candidates = local.data();
    if (count > local.size()) {
        overflow.reset(new Candidate[count]);
        candidates = overflow.get();
    }
    if (!atEnd()) {
        const auto firstCharacter = static_cast<Character>(peekLegacyInput(first));
        for (unsigned i = 0; i < count; ++i) {
            const auto initial = *names[i];
            if (firstCharacter == initial || firstCharacter == ops.upper(ctype, initial)) candidates[active++].index = i;
        }
    }
    auto shortest = std::numeric_limits<std::size_t>::max();
    if (active > 1) {
        for (unsigned i = 0; i < active; ++i) {
            candidates[i].length = std::char_traits<Character>::length(names[candidates[i].index]);
            shortest = std::min(shortest, candidates[i].length);
        }
    }
    std::size_t offset = 0;
    while (active > 1) {
        advanceLegacyInput(first);
        if (++offset >= shortest || atEnd()) {
            state |= 4;
            return result = first;
        }
        const auto character = static_cast<Character>(peekLegacyInput(first));
        shortest = std::numeric_limits<std::size_t>::max();
        for (unsigned i = 0; i < active;) {
            if (character == names[candidates[i].index][offset]) {
                shortest = std::min(shortest, candidates[i].length);
                ++i;
            } else {
                candidates[i] = candidates[--active];
            }
        }
    }
    if (active == 1) {
        advanceLegacyInput(first);
        ++offset;
        const auto index = candidates[0].index;
        const auto* name = names[index];
        const auto length = offset == 1 ? std::char_traits<Character>::length(name) : candidates[0].length;
        while (offset < length && !atEnd() && name[offset] == static_cast<Character>(peekLegacyInput(first))) {
            advanceLegacyInput(first);
            ++offset;
        }
        if (offset == length) {
            value = static_cast<int>(index);
            return result = first;
        }
    }
    state |= 4;
    return result = first;
}

template<class Character, class CType>
LegacyMoneyInputIterator<Character>& extractLegacyTimePattern(LegacyMoneyInputIterator<Character>& result,
        LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last, LegacyLocaleImpl* const& locale,
        std::uint32_t& state, std::tm& time, const Character* pattern, const LegacyTimePatternOps<Character, CType>& ops) {
    const auto& punctuation = ops.names.punctuation(locale);
    auto& ctype = ops.numbers.ctype(locale);
    const auto length = std::char_traits<Character>::length(pattern);
    std::uint32_t parseState = 0;
    const auto atEnd = [&] {
        const bool firstEnd = peekLegacyInput(first) == UINT32_MAX;
        return firstEnd == (peekLegacyInput(last) == UINT32_MAX);
    };
    const auto narrow = [&](Character ch) {
        using Code = std::conditional_t<sizeof(Character) == 1, unsigned char, Character>;
        const auto code = static_cast<Code>(ch);
        if constexpr (sizeof(Character) == 1) {
            auto& cached = ctype.narrowed[code];
            if (cached) return cached;
            return cached = ops.numbers.narrow(&ctype, code, 0);
        } else {
            return ops.numbers.narrow(&ctype, code, 0);
        }
    };
    const auto classified = [&](std::uint8_t mask) {
        const auto ch = peekLegacyInput(first);
        if constexpr (sizeof(Character) == 1) {
            return (ctype.classification[static_cast<unsigned char>(ch)] & mask) != 0;
        } else {
            return static_cast<const LegacyWideCTypeDispatch*>(ctype.dispatch)->matches(&ctype, mask, ch);
        }
    };
    const auto widen = [&](char ch) -> Character {
        if constexpr (sizeof(Character) == 1) {
            return static_cast<char>(ctype.widenMode ? ctype.widened[static_cast<unsigned char>(ch)] :
                initializeAndWidenLegacyCTypeByte(ctype, ch));
        } else {
            return static_cast<const LegacyWideCTypeDispatch*>(ctype.dispatch)->widenByte(&ctype, ch);
        }
    };
    const auto number = [&](int& value, int minimum, int maximum, int width = 2) {
        extractLegacyTimeNumber(first, first, last, value, minimum, maximum, width, locale, parseState, ops.numbers);
    };
    const auto recurse = [&](const Character* format) {
        extractLegacyTimePattern(first, first, last, locale, parseState, time, format, ops);
    };
    const auto widenFormat = [&](std::string_view format) {
        Character widened[9];
        widenLegacyNumericText(ctype, format.data(), format.data() + format.size() + 1, widened);
        recurse(widened);
    };
    const auto name = [&](int& value, unsigned offset, unsigned count) {
        extractLegacyTimeNameFromList(first, first, last, value, punctuation.punctuation.cache->labels.data() + offset,
            count, locale, parseState, ops.names);
    };
    std::size_t offset = 0;
    for (; !atEnd() && offset < length && !parseState; ++offset) {
        if (narrow(pattern[offset]) != '%') {
            if (pattern[offset] == static_cast<Character>(peekLegacyInput(first))) advanceLegacyInput(first);
            else parseState = 4;
            continue;
        }
        auto conversion = narrow(pattern[++offset]);
        if (conversion == 'E' || conversion == 'O') conversion = narrow(pattern[++offset]);
        int value = 0;
        switch (conversion) {
        case 'A': name(time.tm_wday, 9, 7); break;
        case 'a': name(time.tm_wday, 16, 7); break;
        case 'B': name(time.tm_mon, 23, 12); break;
        case 'b': case 'h': name(time.tm_mon, 35, 12); break;
        case 'C': case 'Y': case 'y':
            number(value, 0, 9999, 4);
            if (!parseState) time.tm_year = value < 0 ? value + 100 : value - 1900;
            break;
        case 'D': widenFormat("%m/%d/%y"); break;
        case 'H': number(time.tm_hour, 0, 23); break;
        case 'I': number(time.tm_hour, 1, 12); break;
        case 'M': number(time.tm_min, 0, 59); break;
        case 'R': widenFormat("%H:%M"); break;
        case 'S': number(time.tm_sec, 0, 61); break;
        case 'T': widenFormat("%H:%M:%S"); break;
        case 'X': recurse(punctuation.punctuation.cache->labels[2]); break;
        case 'Z': {
            if (!classified(1)) {
                parseState = 4;
                break;
            }
            static constexpr auto zoneNames = [] {
                constexpr std::string_view names[]{"GMT", "HST", "AKST", "PST", "MST", "CST", "EST", "AST",
                    "NST", "CET", "IST", "EET", "CST", "JST"};
                std::array<std::array<Character, 5>, 14> strings{};
                for (std::size_t i = 0; i < strings.size(); ++i)
                    for (std::size_t j = 0; j < names[i].size(); ++j) strings[i][j] = static_cast<Character>(names[i][j]);
                return strings;
            }();
            static constexpr auto zones = [] {
                std::array<const Character*, zoneNames.size()> pointers{};
                for (std::size_t i = 0; i < pointers.size(); ++i) pointers[i] = zoneNames[i].data();
                return pointers;
            }();
            extractLegacyTimeNameFromList(first, first, last, value, zones.data(), static_cast<unsigned>(zones.size()),
                locale, parseState, ops.names);
            if (!atEnd() && !parseState && value == 0) {
                auto matchesSign = [&](char ch) {
                    const auto input = static_cast<Character>(peekLegacyInput(first));
                    return input == widen(ch);
                };
                if (matchesSign('-') || matchesSign('+')) {
                    number(value, 0, 23);
                    number(value, 0, 59);
                }
            }
            break;
        }
        case 'c': recurse(punctuation.punctuation.cache->labels[4]); break;
        case 'd': number(time.tm_mday, 1, 31); break;
        case 'e':
            if (classified(8)) {
                advanceLegacyInput(first);
                number(time.tm_mday, 1, 9, 1);
            } else number(time.tm_mday, 10, 31);
            break;
        case 'm':
            number(value, 1, 12);
            if (!parseState) time.tm_mon = value - 1;
            break;
        case 'n': case 't':
            if (narrow(static_cast<Character>(peekLegacyInput(first))) == (conversion == 'n' ? '\n' : '\t'))
                advanceLegacyInput(first);
            else parseState = 4;
            break;
        case 'x': recurse(punctuation.punctuation.cache->labels[0]); break;
        default: parseState = 4; break;
        }
    }
    if (parseState || offset != length) state |= 4;
    return result = first;
}

template<class Character, class CType>
LegacyMoneyInputIterator<Character>& readLegacyTimeInput(LegacyMoneyInputIterator<Character>& result,
        LegacyMoneyInputIterator<Character> first, LegacyMoneyInputIterator<Character> last, LegacyLocaleImpl* const& locale,
        std::uint32_t& state, std::tm& time, LegacyTimeInputField field, const LegacyTimePatternOps<Character, CType>& ops,
        LegacyTimePatternReader<Character, CType> extract) {
    const auto& punctuation = ops.names.punctuation(locale);
    const auto* pattern = punctuation.punctuation.cache->labels[field == LegacyTimeInputField::Date ? 0 : 2];
    LegacyMoneyInputIterator<Character> parsed;
    extract(parsed, first, last, locale, state, time, pattern, ops);
    const bool atEnd = peekLegacyInput(parsed) == UINT32_MAX;
    if (atEnd == (peekLegacyInput(last) == UINT32_MAX)) state |= 2;
    return result = parsed;
}

#define BTR_TIME_NAME(Character) \
    template LegacyMoneyInputIterator<Character>& extractLegacyTimeName(LegacyMoneyInputIterator<Character>&, \
        LegacyMoneyInputIterator<Character>, LegacyMoneyInputIterator<Character>, int&, const Character* const*, \
        unsigned, LegacyLocaleImpl* const&, std::uint32_t&, const LegacyTimeNameOps<Character>&); \
    template LegacyMoneyInputIterator<Character>& readLegacyTimeName(LegacyMoneyInputIterator<Character>&, \
        LegacyMoneyInputIterator<Character>, LegacyMoneyInputIterator<Character>, LegacyLocaleImpl* const&, \
        std::uint32_t&, int&, LegacyTimeName, const LegacyTimeNameOps<Character>&); \
    template LegacyMoneyInputIterator<Character>& extractLegacyTimeNameFromList(LegacyMoneyInputIterator<Character>&, \
        LegacyMoneyInputIterator<Character>, LegacyMoneyInputIterator<Character>, int&, const Character* const*, \
        unsigned, LegacyLocaleImpl* const&, std::uint32_t&, const LegacyTimeNameOps<Character>&)
BTR_TIME_NAME(char);
BTR_TIME_NAME(char32_t);
#undef BTR_TIME_NAME

#define BTR_TIME_PATTERN(Character, CType) \
    template LegacyMoneyInputIterator<Character>& extractLegacyTimePattern(LegacyMoneyInputIterator<Character>&, \
        LegacyMoneyInputIterator<Character>, LegacyMoneyInputIterator<Character>, LegacyLocaleImpl* const&, \
        std::uint32_t&, std::tm&, const Character*, const LegacyTimePatternOps<Character, CType>&); \
    template LegacyMoneyInputIterator<Character>& readLegacyTimeInput(LegacyMoneyInputIterator<Character>&, \
        LegacyMoneyInputIterator<Character>, LegacyMoneyInputIterator<Character>, LegacyLocaleImpl* const&, \
        std::uint32_t&, std::tm&, LegacyTimeInputField, const LegacyTimePatternOps<Character, CType>&, \
        LegacyTimePatternReader<Character, CType>)
BTR_TIME_PATTERN(char, LegacyNarrowCType);
BTR_TIME_PATTERN(char32_t, LegacyWideCType);
#undef BTR_TIME_PATTERN

namespace {

template<bool ReportEnd, class Character, class Output>
std::uint32_t copyLegacyInputBuffer(LegacyInputBuffer<Character>& source, Output& target, bool* reachedEnd) {
    if constexpr (ReportEnd) *reachedEnd = true;
    std::uint32_t copied = 0;
    auto current = peekLegacyStreamBuffer(source);
    while (current != UINT32_MAX) {
        const auto* next = source.next;
        const auto* end = source.end;
        const auto count = static_cast<std::int32_t>(end - next);
        if (count > 1) {
            const auto written = target.write(target.context, next, count);
            source.next += written;
            copied += static_cast<std::uint32_t>(written);
            if (written < count) {
                if constexpr (ReportEnd) *reachedEnd = false;
                break;
            }
            current = source.underflow(source.context);
        } else {
            const auto unit = static_cast<Character>(current);
            const bool directOutput = target.next < target.end;
            if (directOutput) *target.next++ = unit;
            else if (target.overflow(target.context, unit) == UINT32_MAX) {
                if constexpr (ReportEnd) *reachedEnd = false;
                break;
            }
            ++copied;
            if (directOutput && next < end) {
                source.next = next + 1;
                if constexpr (sizeof(Character) == 4) if (*next == UINT32_MAX) break;
                current = next + 1 < end ? next[1] : source.underflow(source.context);
            } else {
                if (consumeLegacyStreamBuffer(source) == UINT32_MAX) break;
                current = peekLegacyStreamBuffer(source);
            }
        }
    }
    return copied;
}

template<class Character, class CType, class Output>
LegacyInputStream<Character, CType>& extractLegacyInputToBuffer(LegacyInputStream<Character, CType>& stream, Output* target) {
    bool ready;
    if (!stream.tiedStream && !(stream.flags & 0x1000)) ready = prepareLegacyUnformattedInput(stream);
    else constructLegacyInputSentry(ready, stream, false);
    unsigned endState = 0;
    if (!target) endState = 4;
    else if (ready) {
        try {
            bool reachedEnd;
            const auto copied = copyLegacyInputBuffer<true>(*stream.buffer, *target, &reachedEnd);
            endState = (copied ? 0u : 4u) | (reachedEnd ? 2u : 0u);
        } catch (const LegacyStreamForcedUnwind&) {
            stream.state |= 4;
            throw;
        } catch (...) {
            stream.state |= 4;
            if (stream.exceptionMask & 4) throw;
        }
    }
    if (endState) stream.clear(stream, stream.state | endState);
    return stream;
}

}

std::uint32_t copyLegacyNarrowBuffer(LegacyNarrowInputBuffer& source, LegacyNarrowOutputBuffer& target, bool& reachedEnd) {
    return copyLegacyInputBuffer<true>(source, target, &reachedEnd);
}

std::uint32_t copyLegacyWideBuffer(LegacyWideInputBuffer& source, LegacyWideBuffer& target, bool& reachedEnd) {
    return copyLegacyInputBuffer<true>(source, target, &reachedEnd);
}

LegacyNarrowInputStream& extractLegacyNarrowInputToBuffer(LegacyNarrowInputStream& stream, LegacyNarrowOutputBuffer* target) {
    return extractLegacyInputToBuffer(stream, target);
}

LegacyWideInputStream& extractLegacyWideInputToBuffer(LegacyWideInputStream& stream, LegacyWideBuffer* target) {
    return extractLegacyInputToBuffer(stream, target);
}

std::uint32_t copyLegacyNarrowBuffer(LegacyNarrowInputBuffer& source, LegacyNarrowOutputBuffer& target) {
    return copyLegacyInputBuffer<false>(source, target, nullptr);
}

std::uint32_t copyLegacyWideBuffer(LegacyWideInputBuffer& source, LegacyWideBuffer& target) {
    return copyLegacyInputBuffer<false>(source, target, nullptr);
}

namespace {

template<class Output, class Character>
Output& insertLegacyOutputBuffer(Output& output, LegacyInputBuffer<Character>* source,
        const LegacyWideSentryOps& ops) {
    const bool ready = beginLegacyOutputSentry(output, ops);
    if (!source) setLegacyStreamState(output.state, 1, ops.raise);
    else if (ready) {
        std::uint32_t copied = 0;
        try {
            copied = copyLegacyInputBuffer<false>(*source, *output.buffer, nullptr);
        } catch (const LegacyStreamForcedUnwind&) {
            output.state.state |= 1;
            throw;
        } catch (...) {
            output.state.state |= 4;
            if (output.state.exceptionMask & 4) throw;
            finishLegacyOutputSentry(output, ops);
            return output;
        }
        if (copied == 0) setLegacyStreamState(output.state, 4, ops.raise);
    }
    finishLegacyOutputSentry(output, ops);
    return output;
}

} // namespace

LegacyNarrowOutput& insertLegacyNarrowBuffer(LegacyNarrowOutput& output, LegacyNarrowInputBuffer* source,
        const LegacyWideSentryOps& ops) {
    return insertLegacyOutputBuffer(output, source, ops);
}

LegacyWideOutput& insertLegacyWideBuffer(LegacyWideOutput& output, LegacyWideInputBuffer* source,
        const LegacyWideSentryOps& ops) {
    return insertLegacyOutputBuffer(output, source, ops);
}

namespace {

template<class Output, class Write>
Output& writeLegacyUnformatted(Output& output, const LegacyWideSentryOps& ops,
        const Write& write) {
    if (beginLegacyOutputSentry(output, ops)) {
        try {
            if (!write(*output.buffer)) setLegacyStreamState(output.state, 1, ops.raise);
        } catch (const LegacyStreamForcedUnwind&) {
            output.state.state |= 1;
            throw;
        } catch (...) {
            output.state.state |= 1;
            if (output.state.exceptionMask & 1) throw;
        }
    }
    finishLegacyOutputSentry(output, ops);
    return output;
}

}

LegacyWideOutput& putLegacyWideCharacter(LegacyWideOutput& output, char32_t value,
        const LegacyWideSentryOps& ops) {
    return writeLegacyUnformatted(output, ops, [value](LegacyWideBuffer& buffer) {
        return putLegacyWideBuffer(buffer, value) != UINT32_MAX;
    });
}

LegacyWideOutput& writeLegacyWideUnits(LegacyWideOutput& output, const char32_t* text,
        std::int32_t count, const LegacyWideSentryOps& ops) {
    return writeLegacyUnformatted(output, ops, [text, count](LegacyWideBuffer& buffer) {
        return writeLegacyStreamBuffer(buffer, text, count) == count;
    });
}

LegacyNarrowOutput& putLegacyNarrowCharacter(LegacyNarrowOutput& output, unsigned char value,
        const LegacyWideSentryOps& ops) {
    if (!output.state.state && !output.tie) {
        auto* buffer = output.buffer;
        if (buffer && buffer->next < buffer->end) {
            *buffer->next++ = value;
            finishLegacyOutputSentry(output, ops);
            return output;
        }
    }
    return writeLegacyUnformatted(output, ops, [value](LegacyNarrowOutputBuffer& buffer) {
        return putLegacyStreamBuffer(buffer, value) != UINT32_MAX;
    });
}

LegacyNarrowOutput& writeLegacyNarrowUnits(LegacyNarrowOutput& output, const unsigned char* text,
        std::int32_t count, const LegacyWideSentryOps& ops) {
    return writeLegacyUnformatted(output, ops, [text, count](LegacyNarrowOutputBuffer& buffer) {
        return writeLegacyStreamBuffer(buffer, text, count) == count;
    });
}

LegacyNarrowOutput& endLineLegacyNarrowOutput(LegacyNarrowOutput& output, const LegacyWideSentryOps& ops) {
    auto* facet = output.facet;
    const auto delimiter = facet && facet->widenMode ? facet->widened['\n'] : legacyInputUncachedNewline(facet);
    return flushLegacyNarrowOutput(putLegacyNarrowCharacter(output, delimiter, ops), ops);
}

LegacyNarrowOutput& endStringLegacyNarrowOutput(LegacyNarrowOutput& output, const LegacyWideSentryOps& ops) {
    return putLegacyNarrowCharacter(output, 0, ops);
}

LegacyNarrowOutput& flushLegacyNarrowManipulator(LegacyNarrowOutput& output, const LegacyWideSentryOps& ops) {
    return flushLegacyNarrowOutput(output, ops);
}

LegacyWideOutput& endLineLegacyWideOutput(LegacyWideOutput& output, const LegacyWideSentryOps& ops) {
    const auto* facet = output.facet;
    if (!facet) throw std::bad_cast();
    putLegacyWideCharacter(output, facet->widen(facet->context, '\n'), ops);
    return flushLegacyWideOutput(output, ops);
}

LegacyWideOutput& endStringLegacyWideOutput(LegacyWideOutput& output, const LegacyWideSentryOps& ops) {
    return putLegacyWideCharacter(output, 0, ops);
}

namespace {

template<class Output, class Operation>
void positionLegacyOutput(Output& output, const Operation& operate) {
    if (output.state.state & 5) return;
    try {
        operate(output.buffer->context);
    } catch (const LegacyStreamForcedUnwind&) {
        output.state.state |= 1;
        throw;
    } catch (...) {
        output.state.state |= 1;
        if (output.state.exceptionMask & 1) throw;
    }
}

constexpr std::uint32_t legacyOutputMode = 0x10;

template<class Output>
LegacyWidePosition tellLegacyOutput(Output& output, const LegacyWidePositionOps& ops) {
    LegacyWidePosition result{-1, 0};
    positionLegacyOutput(output, [&](void* buffer) {
        result = ops.seekOffset(buffer, 0, 1, legacyOutputMode);
    });
    return result;
}

template<class Output>
Output& seekLegacyOutputPosition(Output& output, LegacyWidePosition position,
        const LegacyWidePositionOps& ops) {
    positionLegacyOutput(output, [&](void* buffer) {
        if (ops.seekPosition(buffer, position, legacyOutputMode).offset == -1) setLegacyStreamState(output.state, 4, ops.raise);
    });
    return output;
}

template<class Output>
Output& seekLegacyOutputOffset(Output& output, std::int64_t offset, std::uint32_t direction,
        const LegacyWidePositionOps& ops) {
    positionLegacyOutput(output, [&](void* buffer) {
        if (ops.seekOffset(buffer, offset, direction, legacyOutputMode).offset == -1)
            setLegacyStreamState(output.state, 4, ops.raise);
    });
    return output;
}

} // namespace

LegacyWidePosition tellLegacyWideOutput(LegacyWideOutput& output, const LegacyWidePositionOps& ops) {
    return tellLegacyOutput(output, ops);
}

LegacyWideOutput& seekLegacyWidePosition(LegacyWideOutput& output, LegacyWidePosition position,
        const LegacyWidePositionOps& ops) {
    return seekLegacyOutputPosition(output, position, ops);
}

LegacyWideOutput& seekLegacyWideOffset(LegacyWideOutput& output, std::int64_t offset, std::uint32_t direction,
        const LegacyWidePositionOps& ops) {
    return seekLegacyOutputOffset(output, offset, direction, ops);
}

LegacyWidePosition tellLegacyNarrowOutput(LegacyNarrowOutput& output, const LegacyWidePositionOps& ops) {
    return tellLegacyOutput(output, ops);
}

LegacyNarrowOutput& seekLegacyNarrowPosition(LegacyNarrowOutput& output, LegacyWidePosition position,
        const LegacyWidePositionOps& ops) {
    return seekLegacyOutputPosition(output, position, ops);
}

LegacyNarrowOutput& seekLegacyNarrowOffset(LegacyNarrowOutput& output, std::int64_t offset, std::uint32_t direction,
        const LegacyWidePositionOps& ops) {
    return seekLegacyOutputOffset(output, offset, direction, ops);
}

LegacyNarrowStringStorage* allocateLegacyNarrowString(std::uint32_t capacity, std::uint32_t previousCapacity,
        LegacyStringAllocate allocate) {
    constexpr std::uint32_t pageSize = 4096, allocatorOverhead = 16;
    if (capacity > maxLegacyNarrowCapacity) throwLegacyLengthError("basic_string::_S_create");
    if (capacity > previousCapacity) {
        capacity = std::max(capacity, 2 * previousCapacity);
        const auto adjusted = capacity + sizeof(LegacyNarrowStringStorage) + 1 + allocatorOverhead;
        if (adjusted > pageSize)
            capacity = std::min<std::size_t>(capacity + pageSize - adjusted % pageSize, maxLegacyNarrowCapacity);
    }
    auto* memory = allocate(sizeof(LegacyNarrowStringStorage) + std::size_t(capacity) + 1);
    if (!memory) throw std::bad_alloc();
    auto* storage = new (memory) LegacyNarrowStringStorage;
    storage->capacity = capacity;
    storage->references.store(0, std::memory_order_relaxed);
    return storage;
}

const LegacyNarrowStringStorage& LegacyNarrowStringStorage::emptyRepresentation() noexcept {
    return detail::emptyLegacyStringRepresentation<LegacyNarrowStringStorage, char>();
}

void finishLegacyNarrowRepresentation(LegacyNarrowStringStorage& storage, std::uint32_t length,
        const LegacyNarrowStringStorage& empty) noexcept {
    if (&storage != &empty) finishLegacyNarrowString(storage, length);
}

const char* fillLegacyNarrowString(std::uint32_t length, char character, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate) {
    if (!length) return empty.characters();
    auto* text = allocateLegacyNarrowString(length, 0, allocate);
    fillLegacyStringCharacters(text->characters(), length, character);
    finishLegacyNarrowString(*text, length);
    return text->characters();
}

const char* createLegacyNarrowString(const char* first, const char* last, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate) {
    if (first == last) return empty.characters();
    if (!first) throwLegacyLogicError("basic_string::_S_construct null not valid");
    const auto count = last - first;
    if (count < 0 || static_cast<std::size_t>(count) > maxLegacyNarrowCapacity)
        throwLegacyLengthError("basic_string::_S_create");
    auto* text = allocateLegacyNarrowString(static_cast<std::uint32_t>(count), 0, allocate);
    copyLegacyStringCharacters(text->characters(), first, static_cast<std::size_t>(count));
    finishLegacyNarrowString(*text, static_cast<std::uint32_t>(count));
    return text->characters();
}

void constructLegacyNarrowString(const char*& target, const char* first, std::uint32_t count,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate) {
    if (!first && count) throwLegacyLogicError("basic_string::_S_construct null not valid");
    target = createLegacyNarrowString(first, count ? first + count : first, empty, allocate);
}

void constructLegacyNarrowCString(const char*& target, const char* source, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate) {
    if (!source) throwLegacyLogicError("basic_string::_S_construct null not valid");
    target = createLegacyNarrowString(source, source + std::strlen(source), empty, allocate);
}

void constructLegacyNarrowSubstring(const char*& target, std::string_view source, std::uint32_t position,
        std::uint32_t count, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate) {
    const auto slice = detail::legacySubstring(source, position, count);
    constructLegacyNarrowString(target, slice.data(), static_cast<std::uint32_t>(slice.size()), empty, allocate);
}

const char*& extractLegacyNarrowSubstring(const char*& target, std::string_view source, std::uint32_t position,
        std::uint32_t count, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate) {
    if (position > source.size()) throwLegacyOutOfRange("basic_string::substr");
    constructLegacyNarrowSubstring(target, source, position, count, empty, allocate);
    return target;
}

void constructLegacyNarrowAllocatedSubstring(const char*& target, std::string_view source,
        std::uint32_t position, std::uint32_t count, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate) {
    const auto slice = detail::legacySubstring(source, position, count);
    constructLegacyNarrowCheckedIterator(target, slice.data(), slice.empty() ? slice.data() : slice.data() + slice.size(),
        empty, allocate);
}

void constructLegacyNarrowCheckedIterator(const char*& target, const char* first, const char* last,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate) {
    storeLegacyStringCharacters(target, createLegacyNarrowString(first, last, empty, allocate));
}

void destroyLegacyNarrowStringSlot(const char* const& text,
        const LegacyNarrowStringStorage& empty, LegacyStringRelease release) noexcept {
    disposeLegacyNarrowString(legacyNarrowStringHeader(text), empty, release);
}

void destroyLegacyNarrowStringBuffer(LegacyStringBufferStorage<char>& buffer, const void* dispatch,
        const void* baseDispatch, const LegacyNarrowStringStorage& empty, LegacyStringRelease release,
        const LegacyWideLocaleOps& localeOps) {
    buffer.stream.dispatch = dispatch;
    destroyLegacyNarrowStringSlot(buffer.text, empty, release);
    destroyLegacyStreamBuffer(buffer.stream, baseDispatch, localeOps);
}

void deleteLegacyNarrowStringBuffer(LegacyStringBufferStorage<char>& buffer, const void* dispatch,
        const void* baseDispatch, const LegacyNarrowStringStorage& empty, LegacyStringRelease release,
        const LegacyWideLocaleOps& localeOps, LegacyStringRelease deallocate) {
    destroyLegacyNarrowStringBuffer(buffer, dispatch, baseDispatch, empty, release, localeOps);
    deallocate(&buffer);
}

LegacyStreamBufferStorage<char>& setLegacyNarrowStringBufferStorage(LegacyStringBufferStorage<char>& buffer,
        char* data, std::int32_t size, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate,
        LegacyStringRelease release) {
    if (data && size >= 0) {
        const auto length = LegacyNarrowStringStorage::fromCharacters(buffer.text).length;
        mutateLegacyNarrowString(buffer.text, 0, length, 0, empty, allocate, release);
        setLegacyStringBufferAreas(buffer, data, static_cast<std::uint32_t>(size), 0);
    }
    return buffer.stream;
}

namespace {

template<class Character, class Header>
void assignStringBufferText(const Character*& target, const Character* source, std::uint32_t count,
        const Header& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    if constexpr (std::is_same_v<Character, char>) {
        assignLegacyNarrowStringRange(target, source, count, empty, allocate, release);
    } else {
        auto* storage = target == empty.characters() ? nullptr : &Header::fromCharacters(target);
        assignLegacyTextStorageRange(storage, source, count, allocate, release);
        target = storage ? storage->characters() : empty.characters();
    }
}

template<class Character, class Header>
#if defined(_MSC_VER)
__declspec(noinline)
#else
[[gnu::noinline]]
#endif
std::uint32_t growLegacyStringBuffer(LegacyStringBufferStorage<Character>& buffer, std::uint32_t character,
        const Header& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    constexpr auto limit = legacyStringMaxCapacity<Character>;
    const auto capacity = Header::fromCharacters(buffer.text).capacity;
    if (capacity == limit) return UINT32_MAX;
    const auto* scratch = empty.characters();
    const auto reserve = [&](std::uint32_t size) {
        if constexpr (std::is_same_v<Character, char>) {
            reserveLegacyNarrowString(scratch, size, empty, allocate, release);
        } else {
            auto* storage = scratch == empty.characters() ? nullptr : &Header::fromCharacters(scratch);
            reserveLegacyTextStorage(storage, size, allocate, release);
            scratch = storage ? storage->characters() : empty.characters();
        }
    };
    const auto dispose = [&] {
        if constexpr (std::is_same_v<Character, char>) destroyLegacyNarrowStringSlot(scratch, empty, release);
        else if (scratch != empty.characters()) disposeLegacyTextStorage(&Header::fromCharacters(scratch), release);
    };
    auto& stream = buffer.stream;
    try {
        reserve(std::clamp(capacity * 2u, 512u, limit));
        if (stream.putBegin) assignStringBufferText(scratch, stream.putBegin,
            static_cast<std::uint32_t>(legacyStringBufferDistance(stream.putEnd, stream.putBegin)), empty, allocate, release);
        const auto& before = Header::fromCharacters(scratch);
        const auto length = before.length + 1;
        if (length > before.capacity || before.isShared()) reserve(length);
        auto& after = Header::fromCharacters(scratch);
        after.characters()[after.length] = static_cast<Character>(character);
        if constexpr (std::is_same_v<Character, char>) finishLegacyNarrowRepresentation(after, length, empty);
        else finishLegacyWideRepresentation(after, length, empty);

        if constexpr (std::is_same_v<Character, char>) {
            swapLegacyNarrowStrings(buffer.text, scratch);
        } else {
            auto* first = buffer.text == empty.characters() ? nullptr : &Header::fromCharacters(buffer.text);
            auto* second = &after;
            swapLegacyWideStrings(first, second);
            buffer.text = first->characters();
            scratch = second ? second->characters() : empty.characters();
        }
        const auto getOffset = legacyStringBufferDistance(stream.getNext, stream.getBegin);
        const auto putOffset = legacyStringBufferDistance(stream.putNext, stream.putBegin);
        setLegacyStringBufferAreas(buffer, const_cast<Character*>(buffer.text),
            static_cast<std::uint32_t>(getOffset), static_cast<std::uint32_t>(putOffset));
    } catch (...) {
        dispose();
        throw;
    }
    dispose();
    ++stream.putNext;
    return character;
}

template<class Character, class Header>
std::uint32_t overflowStringBuffer(LegacyStringBufferStorage<Character>& buffer, std::uint32_t character,
        const Header& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    if (!(buffer.mode & 0x10)) return UINT32_MAX;
    if (character == UINT32_MAX) return 0;
    auto& stream = buffer.stream;
    if (reinterpret_cast<std::uintptr_t>(stream.putNext) >= reinterpret_cast<std::uintptr_t>(stream.putEnd))
        return growLegacyStringBuffer(buffer, character, empty, allocate, release);
    *stream.putNext++ = static_cast<Character>(character);
    return character;
}

}

std::uint32_t overflowLegacyNarrowStringBuffer(LegacyStringBufferStorage<char>& buffer, std::uint32_t character,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    return overflowStringBuffer(buffer, character, empty, allocate, release);
}

std::uint32_t overflowLegacyWideStringBuffer(LegacyStringBufferStorage<char32_t>& buffer, std::uint32_t character,
        const LegacyWideRecordOps& textOps) {
    return overflowStringBuffer(buffer, character, textOps.empty, textOps.allocate, textOps.releaseStorage);
}

void assignLegacyNarrowStringBuffer(LegacyStringBufferStorage<char>& buffer, const char* const& text,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    assignStringBufferText(buffer.text, text, LegacyNarrowStringStorage::fromCharacters(text).length, empty, allocate, release);
    initializeLegacyStringBufferMode(buffer, buffer.mode);
}

void assignLegacyWideStringBuffer(LegacyStringBufferStorage<char32_t>& buffer, const char32_t* const& text,
        const LegacyWideRecordOps& textOps) {
    assignStringBufferText(buffer.text, text, LegacyTextStorage::fromCharacters(text).length, textOps.empty,
        textOps.allocate, textOps.releaseStorage);
    initializeLegacyStringBufferMode(buffer, buffer.mode);
}

void constructLegacyNarrowStringBuffer(LegacyStringBufferStorage<char>& buffer, const char* const& text,
        std::uint32_t mode, const void* dispatch, const void* baseDispatch, const LegacyWideLocaleOps& localeOps,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate) {
    constructLegacyStreamBuffer(buffer.stream, baseDispatch, localeOps);
    buffer.mode = 0;
    buffer.stream.dispatch = dispatch;
    try {
        constructLegacyNarrowString(buffer.text, text, LegacyNarrowStringStorage::fromCharacters(text).length, empty, allocate);
    } catch (...) {
        destroyLegacyStreamBuffer(buffer.stream, baseDispatch, localeOps);
        throw;
    }
    initializeLegacyStringBufferMode(buffer, mode);
}

void constructLegacyWideStringBuffer(LegacyStringBufferStorage<char32_t>& buffer, const char32_t* const& text,
        std::uint32_t mode, const void* dispatch, const void* baseDispatch, const LegacyWideLocaleOps& localeOps,
        const LegacyWideRecordOps& textOps) {
    constructLegacyStreamBuffer(buffer.stream, baseDispatch, localeOps);
    buffer.mode = 0;
    buffer.stream.dispatch = dispatch;
    try {
        constructLegacyWideString(buffer.text, text, LegacyTextStorage::fromCharacters(text).length, textOps);
    } catch (...) {
        destroyLegacyStreamBuffer(buffer.stream, baseDispatch, localeOps);
        throw;
    }
    initializeLegacyStringBufferMode(buffer, mode);
}

namespace {

template<class Character>
const Character* legacyStringBufferTextEnd(const LegacyStreamBufferStorage<Character>& stream) noexcept {
    if (reinterpret_cast<std::uintptr_t>(stream.putNext) > reinterpret_cast<std::uintptr_t>(stream.getEnd))
        return stream.putNext;
    return stream.getEnd;
}

}

const char*& getLegacyNarrowStringBufferText(const char*& result, const LegacyStringBufferStorage<char>& buffer,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate) {
    result = empty.characters();
    const auto& stream = buffer.stream;
    result = stream.putNext ? createLegacyNarrowString(stream.putBegin, legacyStringBufferTextEnd(stream), empty, allocate) :
        copyLegacyNarrowString(buffer.text, empty, allocate);
    return result;
}

const char32_t*& getLegacyWideStringBufferText(const char32_t*& result,
        const LegacyStringBufferStorage<char32_t>& buffer, const LegacyWideRecordOps& textOps) {
    result = textOps.empty.characters();
    const auto& stream = buffer.stream;
    result = stream.putNext ? createLegacyWideString(stream.putBegin, legacyStringBufferTextEnd(stream), textOps) :
        acquireLegacyWideRepresentation(LegacyTextStorage::fromCharacters(buffer.text), textOps);
    return result;
}

void constructLegacyNarrowIterator(const char*& target, const char* first, const char* last,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate) {
    target = createLegacyNarrowString(first, last, empty, allocate);
}

std::uint32_t copyLegacyNarrowStringOut(std::string_view source, char* destination, std::uint32_t count,
        std::uint32_t position) {
    return detail::copyLegacyStringOut(source, destination, count, position);
}

void swapLegacyNarrowStrings(const char*& first, const char*& second) noexcept {
    detail::clearLegacyStringExposure(legacyNarrowStringHeader(first));
    detail::clearLegacyStringExposure(legacyNarrowStringHeader(second));
    std::swap(first, second);
}

const char*& moveAssignLegacyNarrowString(const char*& target, const char*& source) noexcept {
    swapLegacyNarrowStrings(target, source);
    return target;
}

void displayLegacyWideString(std::u32string_view text, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    struct Scratch {
        const char* text;
        const LegacyNarrowStringStorage& empty;
        LegacyStringRelease release;
        ~Scratch() { disposeLegacyNarrowString(legacyNarrowStringHeader(text), empty, release); }
    };
    Scratch quoted{empty.characters(), empty, release};
    constructLegacyNarrowCString(quoted.text, " (", empty, allocate);
    const auto append = [&](Scratch& scratch, char value) {
        appendLegacyNarrowCharacter(scratch.text, value, empty, allocate, release);
    };
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (i) append(quoted, ',');
        append(quoted, '\'');
        append(quoted, static_cast<char>(text[i]));
        append(quoted, '\'');
    }
    append(quoted, ')');
    Scratch bytes{empty.characters(), empty, release};
    constructLegacyNarrowCString(bytes.text, " (", empty, allocate);
    for (const auto word : text) {
        for (unsigned shift = 0; shift < 32; shift += 8) {
            const auto byte = static_cast<char>(word >> shift);
            append(bytes, byte ? byte : ' ');
        }
    }
    append(bytes, ')');
}

void constructLegacyFilledNarrowString(const char*& target, std::uint32_t length, char character,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate) {
    target = fillLegacyNarrowString(length, character, empty, allocate);
}

const char* cloneLegacyNarrowString(const LegacyNarrowStringStorage& source, std::uint32_t capacity,
        LegacyStringAllocate allocate) {
    auto* text = allocateLegacyNarrowString(std::max(capacity, source.length), source.capacity, allocate);
    if (source.length) std::memcpy(text->characters(), source.characters(), source.length);
    finishLegacyNarrowString(*text, source.length);
    return text->characters();
}

const char* copyLegacyNarrowString(const char* text, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate) {
    auto& storage = legacyNarrowStringHeader(text);
    if (&storage == &empty) return text;
    if (storage.isExposed()) return cloneLegacyNarrowString(storage, storage.length, allocate);
    storage.references.fetch_add(1, std::memory_order_relaxed);
    return text;
}

const char** copyLegacyNarrowStringRange(const char* const* first, const char* const* last, const char** output,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    auto* next = output;
    try {
        for (; first != last; ++first, ++next)
            new (next) const char*(copyLegacyNarrowString(*first, empty, allocate));
    } catch (...) {
        for (; output != next; ++output) disposeLegacyNarrowString(legacyNarrowStringHeader(*output), empty, release);
        throw;
    }
    return next;
}

void destroyLegacyNarrowString(LegacyNarrowStringStorage& storage, LegacyStringRelease release) noexcept {
    release(&storage);
}

void releaseLegacyNarrowString(LegacyNarrowStringStorage& storage, LegacyStringRelease release) noexcept {
    if (storage.releaseReference()) destroyLegacyNarrowString(storage, release);
}

void disposeLegacyNarrowString(LegacyNarrowStringStorage& storage, const LegacyNarrowStringStorage& empty,
        LegacyStringRelease release) noexcept {
    if (&storage != &empty) releaseLegacyNarrowString(storage, release);
}

void destroyLegacyNarrowStringList(RopeListLink& list, const LegacyNarrowStringStorage& empty,
        LegacyStringRelease releaseString, LegacyStringRelease releaseNode) noexcept {
    const auto* permanent = empty.characters();
    auto* link = list.next;
    while (link != &list) {
        auto* node = static_cast<LegacyNarrowStringListNode*>(link);
        link = link->next;
        if (node->text != permanent) releaseLegacyNarrowString(legacyNarrowStringHeader(node->text), releaseString);
        releaseNode(node);
    }
}

void initializeLegacyNarrowStringDeque(LegacyNarrowStringDeque& deque, std::uint32_t size,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    constexpr unsigned blockSize = 128;
    const auto blocks = size / blockSize + 1;
    deque.mapSize = std::max<std::size_t>(8, blocks + 2);
    deque.map = static_cast<const char***>(allocate(deque.mapSize * sizeof(*deque.map)));
    if (!deque.map) throw std::bad_alloc();
    auto* first = deque.map + (deque.mapSize - blocks) / 2;
    auto* finish = first + blocks - 1;
    auto* node = first;
    try {
        for (; node <= finish; ++node) {
            auto* block = static_cast<const char**>(allocate(blockSize * sizeof(**deque.map)));
            if (!block) throw std::bad_alloc();
            *node = block;
        }
    } catch (...) {
        for (auto* created = first; created != node; ++created) release(*created);
        release(deque.map);
        deque.map = nullptr;
        deque.mapSize = 0;
        throw;
    }
    deque.start = {*first, *first, *first + blockSize, first};
    deque.finish = {*finish + size % blockSize, *finish, *finish + blockSize, finish};
}

void destroyLegacyNarrowStringDeque(LegacyNarrowStringDeque& deque, const LegacyNarrowStringStorage& empty,
        LegacyStringRelease release) noexcept {
    if (!deque.map) return;
    const auto destroyRange = [&](const char** current, const char** end) {
        for (; current != end; ++current) disposeLegacyNarrowString(legacyNarrowStringHeader(*current), empty, release);
    };
    if (deque.start.node != deque.finish.node) {
        const auto blockSize = deque.start.last - deque.start.first;
        for (auto* node = deque.start.node + 1; node < deque.finish.node; ++node)
            destroyRange(*node, *node + blockSize);
        destroyRange(deque.start.current, deque.start.last);
        destroyRange(deque.finish.first, deque.finish.current);
    } else {
        destroyRange(deque.start.current, deque.finish.current);
    }
    for (auto* node = deque.start.node; node <= deque.finish.node; ++node) release(*node);
    release(deque.map);
}

const char*& assignLegacyNarrowString(const char*& target, const char* source, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    if (source != target) {
        const auto* replacement = copyLegacyNarrowString(source, empty, allocate);
        disposeLegacyNarrowString(legacyNarrowStringHeader(target), empty, release);
        target = replacement;
    }
    return target;
}

void reserveLegacyNarrowString(const char*& text, std::uint32_t capacity, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    auto& before = legacyNarrowStringHeader(text);
    if (capacity == before.capacity && before.references.load(std::memory_order_relaxed) <= 0) return;
    const auto* replacement = cloneLegacyNarrowString(before, capacity, allocate);
    disposeLegacyNarrowString(before, empty, release);
    text = replacement;
}

const char*& concatenateLegacyCStringAndNarrow(const char*& target, const char* prefix, const char* suffix,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate) {
    const auto prefixLength = std::strlen(prefix);
    target = empty.characters();
    const auto& tail = legacyNarrowStringHeader(suffix);
    const auto length = legacyAppendLength(tail, prefixLength);
    if (!length) return target;
    auto* joined = allocateLegacyNarrowString(length, 0, allocate);
    auto* bytes = joined->characters();
    std::memcpy(bytes, prefix, prefixLength);
    std::memcpy(bytes + prefixLength, suffix, tail.length);
    finishLegacyNarrowString(*joined, length);
    target = bytes;
    return target;
}

void shrinkLegacyNarrowString(const char*& text, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) noexcept {
    const auto& storage = legacyNarrowStringHeader(text);
    if (storage.capacity <= storage.length) return;
    try {
        reserveLegacyNarrowString(text, 0, empty, allocate, release);
    } catch (...) {
        // The previous representation remains valid if the replacement cannot be allocated.
    }
}

const char*& concatenateLegacyCharacterAndNarrow(const char*& output, char prefix, const char* const& suffix,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    const auto length = legacyNarrowStringHeader(suffix).length;
    output = empty.characters();
    try {
        reserveLegacyNarrowString(output, length + 1, empty, allocate, release);
        appendLegacyNarrowStringFill(output, 1, prefix, empty, allocate, release);
        return appendLegacyNarrowString(output, suffix, empty, allocate, release);
    } catch (...) {
        disposeLegacyNarrowString(legacyNarrowStringHeader(output), empty, release);
        output = empty.characters();
        throw;
    }
}

const char*& concatenateLegacyNarrowStrings(const char*& target, const char* left, const char* right,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    target = copyLegacyNarrowString(left, empty, allocate);
    try {
        return appendLegacyNarrowString(target, right, empty, allocate, release);
    } catch (...) {
        disposeLegacyNarrowString(legacyNarrowStringHeader(target), empty, release);
        target = empty.characters();
        throw;
    }
}

const char*& concatenateLegacyNarrowAndCString(const char*& target, const char* left, const char* right,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    target = copyLegacyNarrowString(left, empty, allocate);
    try {
        return appendLegacyNarrowCString(target, right, empty, allocate, release);
    } catch (...) {
        destroyLegacyNarrowStringSlot(target, empty, release);
        throw;
    }
}

const char*& appendLegacyNarrowString(const char*& target, const char* const& source, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    return appendLegacyNarrowStringRange(target, source, legacyNarrowStringHeader(source).length, empty, allocate, release);
}

const char*& appendLegacyNarrowSubstring(const char*& target, const char* const& source, std::uint32_t position,
        std::uint32_t count, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    const auto sourceLength = legacyNarrowStringHeader(source).length;
    checkLegacyStringPosition(sourceLength, position, "basic_string::append");
    count = limitLegacyStringCount(sourceLength, position, count);
    if (!count) return target;
    auto* storage = &legacyNarrowStringHeader(target);
    const auto before = storage->length;
    const auto length = before + count;
    if (needsLegacyNarrowAllocation(*storage, length)) {
        reserveLegacyNarrowString(target, length, empty, allocate, release);
        storage = &legacyNarrowStringHeader(target);
    }
    copyLegacyStringCharacters(storage->characters() + before, source + position, count);
    finishLegacyNarrowString(*storage, length);
    return target;
}

const char*& appendLegacyNarrowCharacterAndReturn(const char*& target, char character, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    appendLegacyNarrowCharacter(target, character, empty, allocate, release);
    return target;
}

const char* acquireLegacyNarrowRepresentation(LegacyNarrowStringStorage& storage, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate) {
    if (storage.isExposed()) return cloneLegacyNarrowString(storage, storage.length, allocate);
    return retainLegacyStringRepresentation(storage, empty);
}

const char*& appendLegacyNarrowStringRange(const char*& target, const char* source, std::uint32_t count,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    if (!count) return target;
    auto* storage = &legacyNarrowStringHeader(target);
    const auto oldLength = storage->length;
    const auto length = legacyAppendLength(*storage, count);
    if (needsLegacyNarrowAllocation(*storage, length)) {
        const auto offset = reinterpret_cast<std::uintptr_t>(source) - reinterpret_cast<std::uintptr_t>(target);
        reserveLegacyNarrowString(target, length, empty, allocate, release);
        storage = &legacyNarrowStringHeader(target);
        if (offset <= oldLength) source = target + offset;
    }
    std::memmove(storage->characters() + oldLength, source, count);
    finishLegacyNarrowString(*storage, length);
    return target;
}

const char*& appendLegacyNarrowCString(const char*& target, const char* source, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    const auto count = std::strlen(source);
    if (count > maxLegacyNarrowCapacity) throwLegacyLengthError("basic_string::append");
    return appendLegacyNarrowStringRange(target, source, static_cast<std::uint32_t>(count), empty, allocate, release);
}

const char*& appendLegacyNarrowStringFill(const char*& target, std::uint32_t count, char character,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    if (!count) return target;
    auto* storage = &legacyNarrowStringHeader(target);
    const auto oldLength = storage->length;
    const auto length = legacyAppendLength(*storage, count);
    if (needsLegacyNarrowAllocation(*storage, length)) {
        reserveLegacyNarrowString(target, length, empty, allocate, release);
        storage = &legacyNarrowStringHeader(target);
    }
    std::memset(storage->characters() + oldLength, static_cast<unsigned char>(character), count);
    finishLegacyNarrowString(*storage, length);
    return target;
}

void appendLegacyNarrowCharacter(const char*& target, char character, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    auto* storage = &legacyNarrowStringHeader(target);
    const auto position = storage->length;
    const auto length = position + 1;
    if (needsLegacyNarrowAllocation(*storage, length)) {
        reserveLegacyNarrowString(target, length, empty, allocate, release);
        storage = &legacyNarrowStringHeader(target);
    }
    storage->characters()[position] = character;
    finishLegacyNarrowString(*storage, length);
}

void mutateLegacyNarrowString(const char*& text, std::uint32_t position, std::uint32_t remove, std::uint32_t insert,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    auto* storage = &legacyNarrowStringHeader(text);
    const auto length = storage->length - remove + insert;
    const auto tail = storage->length - position - remove;
    if (needsLegacyNarrowAllocation(*storage, length)) {
        auto* replacement = allocateLegacyNarrowString(length, storage->capacity, allocate);
        auto* destination = replacement->characters();
        if (position) std::memcpy(destination, text, position);
        if (tail) std::memcpy(destination + position + insert, text + position + remove, tail);
        disposeLegacyNarrowString(*storage, empty, release);
        text = destination;
        storage = replacement;
    } else if (tail && insert != remove) {
        auto* gap = storage->characters() + position;
        moveLegacyStringCharacters(gap + insert, gap + remove, tail);
    }
    finishLegacyNarrowRepresentation(*storage, length, empty);
}

void exposeLegacyNarrowString(const char*& text, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    if (text == empty.characters()) return;
    if (legacyNarrowStringHeader(text).isShared())
        mutateLegacyNarrowString(text, 0, 0, 0, empty, allocate, release);
    legacyNarrowStringHeader(text).setExposed();
}

void ensureLegacyNarrowStringWritable(const char*& text, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    if (!legacyNarrowStringHeader(text).isExposed())
        exposeLegacyNarrowString(text, empty, allocate, release);
}

char* writableLegacyNarrowStringData(const char*& text, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    ensureLegacyNarrowStringWritable(text, empty, allocate, release);
    return legacyNarrowStringHeader(text).characters();
}

char* writableLegacyNarrowStringAt(const char*& text, std::uint32_t position, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    return writableLegacyNarrowStringData(text, empty, allocate, release) + position;
}

char* writableLegacyNarrowStringEnd(const char*& text, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    auto* data = writableLegacyNarrowStringData(text, empty, allocate, release);
    return data + legacyNarrowStringHeader(data).length;
}

char* writableLegacyNarrowStringBack(const char*& text, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    return reinterpret_cast<char*>(reinterpret_cast<std::uintptr_t>(writableLegacyNarrowStringEnd(text, empty, allocate, release)) - 1);
}

char* checkedWritableLegacyNarrowStringAt(const char*& text, std::uint32_t position, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    if (position >= legacyNarrowStringHeader(text).length) throwLegacyOutOfRange("basic_string::at");
    return writableLegacyNarrowStringAt(text, position, empty, allocate, release);
}

void clearLegacyNarrowString(const char*& text, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    mutateLegacyNarrowString(text, 0, legacyNarrowStringHeader(text).length, 0, empty, allocate, release);
}

char* eraseLegacyNarrowStringIterator(const char*& text, const char* position, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    return eraseLegacyNarrowStringIterators(text, position, position + 1, empty, allocate, release);
}

char* eraseLegacyNarrowStringIterators(const char*& text, const char* first, const char* last,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    if (first == last) return const_cast<char*>(first);
    const auto position = static_cast<std::uint32_t>(first - text);
    mutateLegacyNarrowString(text, position, static_cast<std::uint32_t>(last - first), 0, empty, allocate, release);
    legacyNarrowStringHeader(text).setExposed();
    return const_cast<char*>(text) + position;
}

void resizeLegacyNarrowString(const char*& text, std::uint32_t length, char character,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    const auto before = legacyNarrowStringHeader(text).length;
    if (length > maxLegacyNarrowCapacity) throwLegacyLengthError("basic_string::resize");
    if (length > before) appendLegacyNarrowStringFill(text, length - before, character, empty, allocate, release);
    else if (length < before) mutateLegacyNarrowString(text, length, before - length, 0, empty, allocate, release);
}

const char*& eraseLegacyNarrowString(const char*& text, std::uint32_t position, std::uint32_t count,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    const auto length = legacyNarrowStringHeader(text).length;
    checkLegacyStringPosition(length, position, "basic_string::erase");
    mutateLegacyNarrowString(text, position, limitLegacyStringCount(length, position, count), 0, empty, allocate, release);
    return text;
}

const char*& replaceLegacyNarrowStringFill(const char*& text, std::uint32_t position, std::uint32_t remove,
        std::uint32_t count, char character, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    const auto length = legacyNarrowStringHeader(text).length;
    checkLegacyStringLength<char>(length, remove, count, "basic_string::_M_replace_aux");
    mutateLegacyNarrowString(text, position, remove, count, empty, allocate, release);
    if (count) fillLegacyStringCharacters(legacyNarrowStringHeader(text).characters() + position, count, character);
    return text;
}

const char*& assignLegacyNarrowStringFill(const char*& text, std::uint32_t count, char value,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    const auto length = legacyNarrowStringHeader(text).length;
    return replaceLegacyNarrowStringFill(text, 0, length, count, value, empty, allocate, release);
}

const char*& assignLegacyNarrowStringCharacter(const char*& text, char value,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    return assignLegacyNarrowStringFill(text, 1, value, empty, allocate, release);
}

const char*& insertLegacyNarrowStringFill(const char*& text, std::uint32_t position,
        std::uint32_t count, char value,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    checkLegacyStringPosition(legacyNarrowStringHeader(text).length, position, "basic_string::insert");
    return replaceLegacyNarrowStringFill(text, position, 0, count, value, empty, allocate, release);
}

char* insertLegacyNarrowStringIteratorCharacter(const char*& text, const char* where, char value,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    const auto position = static_cast<std::uint32_t>(where - text);
    replaceLegacyNarrowStringFill(text, position, 0, 1, value, empty, allocate, release);
    auto& storage = legacyNarrowStringHeader(text);
    storage.setExposed();
    return storage.characters() + position;
}

const char*& replaceLegacyNarrowStringFillClipped(const char*& text, std::uint32_t position,
        std::uint32_t remove, std::uint32_t count, char value,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    const auto length = legacyNarrowStringHeader(text).length;
    checkLegacyStringPosition(length, position, "basic_string::replace");
    return replaceLegacyNarrowStringFill(text, position, limitLegacyStringCount(length, position, remove), count, value,
        empty, allocate, release);
}

const char*& replaceLegacyNarrowStringIteratorsFill(const char*& text, const char* first,
        const char* last, std::uint32_t count, char value,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    const auto position = static_cast<std::uint32_t>(first - text);
    const auto remove = static_cast<std::uint32_t>(last - first);
    return replaceLegacyNarrowStringFill(text, position, remove, count, value, empty, allocate, release);
}

void insertLegacyNarrowStringIteratorFill(const char*& text, const char* where, std::uint32_t count, char value,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    const auto position = static_cast<std::uint32_t>(where - text);
    replaceLegacyNarrowStringFill(text, position, 0, count, value, empty, allocate, release);
}

const char*& replaceLegacyNarrowStringRange(const char*& text, std::uint32_t position, std::uint32_t remove,
        const char* source, std::uint32_t count, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    // The caller keeps source alive across mutation. The alias-aware entries handle private storage separately.
    mutateLegacyNarrowString(text, position, remove, count, empty, allocate, release);
    if (count) std::memcpy(legacyNarrowStringHeader(text).characters() + position, source, count);
    return text;
}

const char*& replaceLegacyNarrowSubstring(const char*& text, std::uint32_t position, std::uint32_t remove,
        const char* source, std::uint32_t count, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    const auto& storage = legacyNarrowStringHeader(text);
    checkLegacyStringPosition(storage.length, position, "basic_string::replace");
    remove = limitLegacyStringCount(storage.length, position, remove);
    checkLegacyStringLength<char>(storage.length, remove, count, "basic_string::replace");
    const auto offset = legacyStringCharacterOffset(text, source);
    if (offset > storage.length || storage.references.load(std::memory_order_relaxed) > 0)
        return replaceLegacyNarrowStringRange(text, position, remove, source, count, empty, allocate, release);
    const auto relocated = detail::legacyReplacementSource(static_cast<std::uint32_t>(offset), position, remove, count);
    if (relocated) {
        mutateLegacyNarrowString(text, position, remove, count, empty, allocate, release);
        if (count) std::memcpy(legacyNarrowStringHeader(text).characters() + position, text + *relocated, count);
        return text;
    }
    const auto dispose = [&](const char* data) { disposeLegacyNarrowString(legacyNarrowStringHeader(data), empty, release); };
    const std::unique_ptr<const char, decltype(dispose)> snapshot(
        createLegacyNarrowString(source, source + count, empty, allocate), dispose);
    return replaceLegacyNarrowStringRange(text, position, remove, snapshot.get(), count, empty, allocate, release);
}

const char*& replaceLegacyNarrowFromString(const char*& text, std::uint32_t position, std::uint32_t remove,
        std::string_view source, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate,
        LegacyStringRelease release) {
    return replaceLegacyNarrowSubstring(text, position, remove, source.data(), static_cast<std::uint32_t>(source.size()),
        empty, allocate, release);
}

const char*& replaceLegacyNarrowFromSubstring(const char*& text, std::uint32_t position, std::uint32_t remove,
        std::string_view source, std::uint32_t sourcePosition, std::uint32_t count,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    return replaceLegacyNarrowFromString(text, position, remove,
        detail::legacySubstring(source, sourcePosition, count, "basic_string::replace"), empty, allocate, release);
}

const char*& replaceLegacyNarrowFromCString(const char*& text, std::uint32_t position, std::uint32_t remove,
        const char* source,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    return replaceLegacyNarrowSubstring(text, position, remove, source,
        static_cast<std::uint32_t>(std::strlen(source)), empty, allocate, release);
}

const char*& replaceLegacyNarrowIteratorsWithCount(const char*& text, const char* first, const char* last,
        const char* source, std::uint32_t count,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    return replaceLegacyNarrowSubstring(text, static_cast<std::uint32_t>(first - text),
        static_cast<std::uint32_t>(last - first), source, count, empty, allocate, release);
}

const char*& replaceLegacyNarrowIteratorsWithString(const char*& text, const char* first, const char* last,
        std::string_view source,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    return replaceLegacyNarrowIteratorsWithCount(text, first, last, source.data(),
        static_cast<std::uint32_t>(source.size()), empty, allocate, release);
}

const char*& replaceLegacyNarrowIteratorsWithCString(const char*& text, const char* first, const char* last,
        const char* source,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    return replaceLegacyNarrowIteratorsWithCount(text, first, last, source,
        static_cast<std::uint32_t>(std::strlen(source)), empty, allocate, release);
}

const char*& replaceLegacyNarrowIteratorsWithRange(const char*& text, const char* first, const char* last,
        const char* sourceFirst, const char* sourceLast,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    return replaceLegacyNarrowIteratorsWithCount(text, first, last, sourceFirst,
        static_cast<std::uint32_t>(sourceLast - sourceFirst), empty, allocate, release);
}

const char*& assignLegacyNarrowStringRange(const char*& text, const char* source, std::uint32_t count,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    auto& storage = legacyNarrowStringHeader(text);
    if (count > maxLegacyNarrowCapacity) throwLegacyLengthError("basic_string::assign");
    const auto offset = reinterpret_cast<std::uintptr_t>(source) - reinterpret_cast<std::uintptr_t>(text);
    if (offset > storage.length || storage.references.load(std::memory_order_relaxed) > 0)
        return replaceLegacyNarrowStringRange(text, 0, storage.length, source, count, empty, allocate, release);
    if (offset && count) std::memmove(storage.characters(), source, count);
    finishLegacyNarrowRepresentation(storage, count, empty);
    return text;
}

const char*& assignLegacyNarrowCString(const char*& text, const char* source, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    const auto count = std::strlen(source);
    if (count > maxLegacyNarrowCapacity) throwLegacyLengthError("basic_string::assign");
    return assignLegacyNarrowStringRange(text, source, static_cast<std::uint32_t>(count), empty, allocate, release);
}

const char*& assignLegacyNarrowSubstring(const char*& text, const char* source, std::uint32_t position,
        std::uint32_t count, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    const auto length = legacyNarrowStringHeader(source).length;
    if (position > length) throwLegacyOutOfRange("basic_string::assign");
    return assignLegacyNarrowStringRange(text, source + position, std::min(count, length - position), empty, allocate, release);
}

const char*& insertLegacyNarrowAtIterator(const char*& text, const char* first, const char* source,
        std::uint32_t count, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    return insertLegacyNarrowStringRange(text, static_cast<std::uint32_t>(first - text), source, count, empty, allocate, release);
}

const char*& insertLegacyNarrowFromString(const char*& text, std::uint32_t position, std::string_view source,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    return insertLegacyNarrowStringRange(text, position, source.data(), static_cast<std::uint32_t>(source.size()), empty, allocate, release);
}

const char*& insertLegacyNarrowFromSubstring(const char*& text, std::uint32_t position, std::string_view source,
        std::uint32_t first, std::uint32_t count, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    return insertLegacyNarrowFromString(text, position, detail::legacySubstring(source, first, count, "basic_string::insert"), empty, allocate, release);
}

const char*& insertLegacyNarrowFromCString(const char*& text, std::uint32_t position, const char* source,
        const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    return insertLegacyNarrowStringRange(text, position, source, static_cast<std::uint32_t>(std::strlen(source)), empty, allocate, release);
}

void popLegacyNarrowString(const char*& text, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    eraseLegacyNarrowString(text, legacyNarrowStringHeader(text).length - 1, 1, empty, allocate, release);
}

const char*& insertLegacyNarrowStringRange(const char*& text, std::uint32_t position, const char* source,
        std::uint32_t count, const LegacyNarrowStringStorage& empty, LegacyStringAllocate allocate, LegacyStringRelease release) {
    const auto& storage = legacyNarrowStringHeader(text);
    if (position > storage.length) throwLegacyOutOfRange("basic_string::insert");
    if (count > maxLegacyNarrowCapacity - storage.length) throwLegacyLengthError("basic_string::insert");
    const auto offset = reinterpret_cast<std::uintptr_t>(source) - reinterpret_cast<std::uintptr_t>(text);
    if (offset > storage.length || storage.references.load(std::memory_order_relaxed) > 0)
        return replaceLegacyNarrowStringRange(text, position, 0, source, count, empty, allocate, release);
    mutateLegacyNarrowString(text, position, 0, count, empty, allocate, release);
    if (!count) return text;
    const auto from = static_cast<std::uint32_t>(offset);
    const auto prefix = from < position ? std::min(count, position - from) : 0;
    auto* characters = legacyNarrowStringHeader(text).characters();
    if (prefix) std::memcpy(characters + position, characters + from, prefix);
    if (prefix != count) std::memcpy(characters + position + prefix, characters + from + prefix + count, count - prefix);
    return text;
}

void destroyLegacyLevelDefinitions(LegacyLevelDefinition* first, LegacyLevelDefinition* last,
        void (*releaseStorage)(void*) noexcept, void (*releaseString)(const char*) noexcept) noexcept {
    releaseLegacyLevelDefinitionRange(first, last, releaseStorage, releaseString);
}

LevelDefinition* copyLevelDefinitions(const LevelDefinition* begin, const LevelDefinition* end, LevelDefinition* destination) {
    return std::uninitialized_copy(begin, end, destination);
}

void fillLevelDefinitions(LevelDefinition* destination, std::size_t count, const LevelDefinition& value) {
    std::uninitialized_fill_n(destination, count, value);
}

void insertLevelDefinitions(std::vector<LevelDefinition>& levels, std::size_t offset, std::size_t count,
        const LevelDefinition& value) {
    if (count == 0) return;
    const auto size = levels.size();
    constexpr std::size_t originalLimit = 0xffffffffu / 44u;
    const auto limit = std::min(originalLimit, levels.max_size());
    if (size > limit || count > limit - size) throw std::length_error("vector::_M_fill_insert");
    const auto position = levels.begin() + static_cast<std::ptrdiff_t>(offset);
    if (count <= levels.capacity() - size) {
        levels.insert(position, count, value);
        return;
    }

    std::vector<LevelDefinition> grown;
    grown.reserve(size + std::min(limit - size, std::max(size, count)));
    // Copy the value before moving existing entries. It may refer to one of those entries.
    grown.insert(grown.end(), count, value);
    if (offset) {
        grown.insert(grown.begin(), std::make_move_iterator(levels.begin()), std::make_move_iterator(position));
    }
    if (offset < size) {
        grown.insert(grown.end(), std::make_move_iterator(position), std::make_move_iterator(levels.end()));
    }
    levels.swap(grown);
}

namespace {

bool readLevelCount(MenuBinaryReader& reader, std::uint32_t& count) noexcept {
    constexpr std::size_t minRecordBytes = 3 * 8 + 6 * 4;
    return reader.readWords(&count, 1) && count <= reader.remaining() / minRecordBytes;
}

bool readLevelDefinition(MenuBinaryReader& reader, LevelDefinition* level) {
    std::array<std::string_view, 3> names;
    for (auto& name : names)
        if (!reader.readPaddedStringView(name)) return false;
    std::array<std::uint32_t, 6> fields;
    if (!reader.readWords(fields.data(), fields.size())) return false;
    if (!level) return reader.skipWords(fields[5]) && reader.alignToWord();
    if (fields[5] > reader.remaining() / 4) return false;
    level->layout.assign(names[0]);
    level->background.assign(names[1]);
    level->bonusLayout.assign(names[2]);
    std::memcpy(&level->medals.bronze, &fields[0], sizeof(float));
    std::memcpy(&level->medals.silver, &fields[1], sizeof(float));
    std::memcpy(&level->medals.gold, &fields[2], sizeof(float));
    std::memcpy(&level->timeLimit, &fields[3], sizeof(float));
    level->dark = fields[4];
    level->tutorials.resize(fields[5]);
    return reader.readWords(level->tutorials.data(), level->tutorials.size()) && reader.alignToWord();
}

}

bool readLevelDefinitions(std::string_view bytes, std::vector<LevelDefinition>& definitions) {
    MenuBinaryReader reader(bytes);
    std::uint32_t count;
    if (!readLevelCount(reader, count)) return false;
    std::vector<LevelDefinition> parsed;
    insertLevelDefinitions(parsed, 0, count, LevelDefinition{});
    for (auto& level : parsed) {
        if (!readLevelDefinition(reader, &level)) return false;
    }
    if (reader.remaining()) return false;
    definitions = std::move(parsed);
    return true;
}

bool readLastLevelDefinition(std::string_view bytes, LevelDefinition& definition, unsigned& index) {
    MenuBinaryReader reader(bytes);
    std::uint32_t count;
    if (!readLevelCount(reader, count) || !count) return false;
    LevelDefinition last;
    for (std::uint32_t i = 1; i < count; ++i) {
        if (!readLevelDefinition(reader, nullptr)) return false;
    }
    if (!readLevelDefinition(reader, &last) || reader.remaining()) return false;
    definition = std::move(last);
    index = count - 1;
    return true;
}

}
