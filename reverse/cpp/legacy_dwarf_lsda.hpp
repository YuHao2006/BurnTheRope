#pragma once

#include "legacy_unwind.hpp"

#include <cstddef>
#include <cstdint>

namespace btr {

struct LegacyClassType;
struct LegacyUnwindException;
struct LegacyExceptionGlobals;
enum class LegacyDwarfUnwindCode : int;

struct LegacyDwarfLsda {
    std::uintptr_t regionStart;
    std::uintptr_t landingPadBase;
    std::uintptr_t typeBase;
    const std::uint8_t* typeTable;
    const std::uint8_t* actionTable;
    std::uint8_t typeEncoding;
    std::uint8_t callSiteEncoding;
};

const std::uint8_t* readLegacyDwarfLsdaHeader(const LegacyDwarfUnwindContext* context, const std::uint8_t* cursor,
    LegacyDwarfLsda& header) noexcept;
const LegacyClassType* readLegacyDwarfExceptionType(const LegacyDwarfLsda& header, unsigned index) noexcept;
bool matchLegacyDwarfExceptionType(const LegacyClassType& handler, const LegacyClassType& thrown, const void*& object);
bool allowsLegacyDwarfExceptionType(const LegacyDwarfLsda& header, const LegacyClassType& thrown, const void* object,
    std::int32_t filter);

struct LegacyDwarfPersonalityServices {
    const LegacyClassType& foreignType;
    const LegacyClassType& forcedType;
    LegacyExceptionGlobals& (*globals)();
    void (*terminate)();
    void (*terminateWith)(void (*)());
    LegacyUnwindException* (*unexpectedForeign)();
};

LegacyDwarfUnwindCode legacyDwarfPersonality(int version, unsigned actions, std::uint64_t exceptionClass,
    LegacyUnwindException& exception, LegacyDwarfUnwindContext& context, const LegacyDwarfRegisterSizes& sizes,
    const LegacyDwarfPersonalityServices& services);

struct LegacyDwarfUnexpectedServices {
    const LegacyClassType& badExceptionType;
    const void* const* badExceptionVtable;
    void (*destroyBadException)(void*);
    LegacyExceptionGlobals& (*globals)();
    void (*terminate)();
    void (*terminateWith)(void (*)());
    LegacyUnwindException* (*invokeUnexpected)(void (*)());
    void (*rethrow)();
    void* (*allocate)(std::size_t);
    void (*throwException)(void*, const LegacyClassType&, void (*)(void*));
};

[[noreturn]] void callLegacyDwarfUnexpected(LegacyUnwindException& exception, const LegacyDwarfUnexpectedServices& services);

}
