#include "legacy_unwind.hpp"

#include <algorithm>
#include <cstdlib>
#include <cstring>
#include <type_traits>

namespace btr {
namespace {

bool legacyDwarfRegisterByValue(const LegacyDwarfUnwindContext& context, unsigned index) noexcept {
    return (context.flags & LegacyDwarfUnwindContext::hasRegisterValues) && context.byValue[index];
}

template<class Value>
const std::uint8_t* readLegacyDwarfLeb(const std::uint8_t* cursor, Value& value) noexcept {
    std::uint32_t bits = 0;
    unsigned shift = 0;
    std::uint8_t byte;
    do {
        byte = *cursor++;
#if defined(__arm__) || defined(__aarch64__) || defined(_M_ARM) || defined(_M_ARM64)
        // The original ARM register shift uses the low byte of the count and yields zero for counts >= 32.
        const unsigned count = shift & 255;
        if (count < 32) bits |= std::uint32_t(byte & 0x7f) << count;
#else
        bits |= std::uint32_t(byte & 0x7f) << (shift & 31);
#endif
        shift += 7;
    } while (byte & 0x80);
    if constexpr (std::is_same_v<Value, std::int32_t>) {
        if (shift < 32 && (byte & 0x40)) bits |= ~std::uint32_t{0} << shift;
    }
    std::memcpy(&value, &bits, sizeof(bits));
    return cursor;
}

template<class Value>
Value readLegacyDwarfWord(const void* cursor) noexcept {
    Value value;
    std::memcpy(&value, cursor, sizeof(value));
    return value;
}

}

const std::uint8_t* readLegacyDwarfUleb(const std::uint8_t* cursor, std::uint32_t& value) noexcept {
    return readLegacyDwarfLeb(cursor, value);
}

const std::uint8_t* readLegacyDwarfSleb(const std::uint8_t* cursor, std::int32_t& value) noexcept {
    return readLegacyDwarfLeb(cursor, value);
}

const std::uint8_t* readLegacyDwarfEncodedPointer32(const LegacyDwarfUnwindContext& context, std::uint8_t encoding,
        const std::uint8_t* cursor, std::uintptr_t& value) noexcept {
    return readLegacyDwarfEncodedPointerFromBase32(legacyDwarfEncodingBase(encoding, &context), encoding, cursor, value);
}

std::uintptr_t legacyDwarfEncodingBase(std::uint8_t encoding, const LegacyDwarfUnwindContext* context) noexcept {
    if (encoding == 0xff) return 0;
    switch (encoding & 0x70) {
    case 0x00:
    case 0x50:
    case 0x10: return 0;
    case 0x20: return getLegacyUnwindTextBase(*context);
    case 0x30: return getLegacyUnwindDataBase(*context);
    case 0x40: return getLegacyUnwindRegion(*context);
    default: std::abort();
    }
}

const std::uint8_t* readLegacyDwarfEncodedPointerFromBase32(std::uintptr_t base, std::uint8_t encoding,
        const std::uint8_t* cursor, std::uintptr_t& value) noexcept {
    if (encoding == 0x50) {
        const auto aligned = (reinterpret_cast<std::uintptr_t>(cursor) + 3u) & ~std::uintptr_t{3};
        cursor = reinterpret_cast<const std::uint8_t*>(aligned);
        value = readLegacyDwarfWord<std::uint32_t>(cursor);
        return cursor + 4;
    }
    if ((encoding & 0x70) == 0x10) base = reinterpret_cast<std::uintptr_t>(cursor);

    switch (encoding & 0x0f) {
    case 0x00:
    case 0x03: value = readLegacyDwarfWord<std::uint32_t>(cursor); cursor += 4; break;
    case 0x01: {
        std::uint32_t offset;
        cursor = readLegacyDwarfUleb(cursor, offset);
        value = offset;
        break;
    }
    case 0x02: value = readLegacyDwarfWord<std::uint16_t>(cursor); cursor += 2; break;
    // The i386 reader advances eight bytes and uses only the low word.
    case 0x04: value = readLegacyDwarfWord<std::uint32_t>(cursor); cursor += 8; break;
    case 0x09: {
        std::int32_t offset;
        cursor = readLegacyDwarfSleb(cursor, offset);
        value = static_cast<std::uintptr_t>(offset);
        break;
    }
    case 0x0a: value = static_cast<std::uintptr_t>(readLegacyDwarfWord<std::int16_t>(cursor)); cursor += 2; break;
    case 0x0b: value = static_cast<std::uintptr_t>(readLegacyDwarfWord<std::int32_t>(cursor)); cursor += 4; break;
    case 0x0c: value = static_cast<std::uintptr_t>(readLegacyDwarfWord<std::int32_t>(cursor)); cursor += 8; break;
    default: std::abort();
    }
    if (value != 0) {
        // Absolute encodings contain a 32-bit address even on a wider host.
        if constexpr (sizeof(std::uintptr_t) > 4) {
            if (base == 0) value = static_cast<std::uint32_t>(value);
        }
        value += base;
        if (encoding & 0x80) value = readLegacyDwarfWord<std::uint32_t>(reinterpret_cast<const void*>(value));
    }
    return cursor;
}

void initializeLegacyDwarfRegisterSizes(LegacyDwarfRegisterSizes& sizes) noexcept {
    std::fill_n(sizes.begin(), 10, 4);
    std::fill_n(sizes.begin() + 11, 6, 12);
}

std::uintptr_t* legacyDwarfRegisterSlot(LegacyDwarfUnwindContext& context, unsigned index) noexcept {
    if (legacyDwarfRegisterByValue(context, index)) return &context.registers[index];
    return reinterpret_cast<std::uintptr_t*>(context.registers[index]);
}

void installLegacyDwarfStackPointer(LegacyDwarfUnwindContext& context, std::uintptr_t value,
        std::uintptr_t& storage, const LegacyDwarfRegisterSizes& sizes) noexcept {
    constexpr unsigned sp = 4;
    if (sizes[sp] != 4) std::abort();
    storage = value;
    if (context.flags & LegacyDwarfUnwindContext::hasRegisterValues) context.byValue[sp] = 0;
    context.registers[sp] = reinterpret_cast<std::uintptr_t>(&storage);
}

std::uintptr_t getLegacyUnwindRegister(const LegacyDwarfUnwindContext& context, unsigned index,
        const LegacyDwarfRegisterSizes& sizes) noexcept {
    if (index >= context.registerCount) std::abort();
    if (legacyDwarfRegisterByValue(context, index)) return context.registers[index];
    if (sizes[index] != 4) std::abort();
    return *reinterpret_cast<const std::uintptr_t*>(context.registers[index]);
}

void setLegacyUnwindRegister(LegacyDwarfUnwindContext& context, unsigned index, std::uintptr_t value,
        const LegacyDwarfRegisterSizes& sizes) noexcept {
    if (index >= context.registerCount) std::abort();
    if (legacyDwarfRegisterByValue(context, index)) {
        context.registers[index] = value;
    } else {
        if (sizes[index] != 4) std::abort();
        *reinterpret_cast<std::uintptr_t*>(context.registers[index]) = value;
    }
}

std::uintptr_t getLegacyUnwindCfa(const LegacyDwarfUnwindContext& context) noexcept {
    return context.canonicalFrameAddress;
}

std::uintptr_t getLegacyUnwindIp(const LegacyDwarfUnwindContext& context) noexcept {
    return context.instructionPointer;
}

std::uintptr_t getLegacyUnwindIpInfo(const LegacyDwarfUnwindContext& context, int& beforeInstruction) noexcept {
    beforeInstruction = (context.flags & LegacyDwarfUnwindContext::signalFrame) != 0;
    return context.instructionPointer;
}

void setLegacyUnwindIp(LegacyDwarfUnwindContext& context, std::uintptr_t value) noexcept {
    context.instructionPointer = value;
}

std::uintptr_t getLegacyUnwindLsda(const LegacyDwarfUnwindContext& context) noexcept {
    return context.languageSpecificData;
}

std::uintptr_t getLegacyUnwindRegion(const LegacyDwarfUnwindContext& context) noexcept {
    return context.regionStart;
}

std::uintptr_t getLegacyUnwindDataBase(const LegacyDwarfUnwindContext& context) noexcept {
    return context.dataBase;
}

std::uintptr_t getLegacyUnwindTextBase(const LegacyDwarfUnwindContext& context) noexcept {
    return context.textBase;
}

}
