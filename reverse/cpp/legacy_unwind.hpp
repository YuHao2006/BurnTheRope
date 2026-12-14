#pragma once

#include <array>
#include <cstdint>

namespace btr {

struct LegacyDwarfUnwindContext {
    static constexpr unsigned registerCount = 18;
    static constexpr std::uint32_t hasRegisterValues = 0x40000000;
    static constexpr std::uint32_t signalFrame = 0x80000000;

    std::array<std::uintptr_t, registerCount> registers{};
    std::uintptr_t canonicalFrameAddress{};
    std::uintptr_t instructionPointer{};
    std::uintptr_t languageSpecificData{};
    std::uintptr_t textBase{};
    std::uintptr_t dataBase{};
    std::uintptr_t regionStart{};
    std::uint32_t flags{};
    std::uint32_t version{};
    std::uintptr_t argumentSize{};
    std::array<std::uint8_t, registerCount> byValue{};
};

using LegacyDwarfRegisterSizes = std::array<std::uint8_t, LegacyDwarfUnwindContext::registerCount>;

const std::uint8_t* readLegacyDwarfUleb(const std::uint8_t* cursor, std::uint32_t& value) noexcept;
const std::uint8_t* readLegacyDwarfSleb(const std::uint8_t* cursor, std::int32_t& value) noexcept;
const std::uint8_t* readLegacyDwarfEncodedPointer32(const LegacyDwarfUnwindContext& context, std::uint8_t encoding,
    const std::uint8_t* cursor, std::uintptr_t& value) noexcept;
std::uintptr_t legacyDwarfEncodingBase(std::uint8_t encoding, const LegacyDwarfUnwindContext* context) noexcept;
const std::uint8_t* readLegacyDwarfEncodedPointerFromBase32(std::uintptr_t base, std::uint8_t encoding,
    const std::uint8_t* cursor, std::uintptr_t& value) noexcept;
void initializeLegacyDwarfRegisterSizes(LegacyDwarfRegisterSizes& sizes) noexcept;
std::uintptr_t* legacyDwarfRegisterSlot(LegacyDwarfUnwindContext& context, unsigned index) noexcept;
void installLegacyDwarfStackPointer(LegacyDwarfUnwindContext& context, std::uintptr_t value,
    std::uintptr_t& storage, const LegacyDwarfRegisterSizes& sizes) noexcept;

std::uintptr_t getLegacyUnwindRegister(const LegacyDwarfUnwindContext& context, unsigned index,
    const LegacyDwarfRegisterSizes& sizes) noexcept;
void setLegacyUnwindRegister(LegacyDwarfUnwindContext& context, unsigned index, std::uintptr_t value,
    const LegacyDwarfRegisterSizes& sizes) noexcept;
std::uintptr_t getLegacyUnwindCfa(const LegacyDwarfUnwindContext& context) noexcept;
std::uintptr_t getLegacyUnwindIp(const LegacyDwarfUnwindContext& context) noexcept;
std::uintptr_t getLegacyUnwindIpInfo(const LegacyDwarfUnwindContext& context, int& beforeInstruction) noexcept;
void setLegacyUnwindIp(LegacyDwarfUnwindContext& context, std::uintptr_t value) noexcept;
std::uintptr_t getLegacyUnwindLsda(const LegacyDwarfUnwindContext& context) noexcept;
std::uintptr_t getLegacyUnwindRegion(const LegacyDwarfUnwindContext& context) noexcept;
std::uintptr_t getLegacyUnwindDataBase(const LegacyDwarfUnwindContext& context) noexcept;
std::uintptr_t getLegacyUnwindTextBase(const LegacyDwarfUnwindContext& context) noexcept;

}
