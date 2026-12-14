#include "legacy_dwarf_lsda.hpp"

#include "legacy_dwarf_cfi.hpp"
#include "legacy_dwarf_frames.hpp"
#include "legacy_exception.hpp"
#include "legacy_rtti.hpp"
#include "legacy_unwind.hpp"

#include <cstdlib>
#include <cstring>
#include <new>

namespace btr {
namespace {

std::uint32_t readLegacyDwarfLsdaOffset(const std::uint8_t*& cursor) noexcept {
    const std::uint32_t first = *cursor++;
    if (first < 0x80) return first;
    const std::uint32_t second = *cursor++;
    if (second < 0x80) return (first & 0x7f) | (second << 7);
    std::uint32_t offset;
    cursor = readLegacyDwarfUleb(cursor - 2, offset);
    return offset;
}

}

const std::uint8_t* readLegacyDwarfLsdaHeader(const LegacyDwarfUnwindContext* context, const std::uint8_t* cursor,
        LegacyDwarfLsda& header) noexcept {
    header.regionStart = context ? context->regionStart : 0;
    const auto landingEncoding = *cursor++;
    if (landingEncoding == 0xff) {
        header.landingPadBase = header.regionStart;
    } else if (landingEncoding == 0x1b) {
        // DW_EH_PE_pcrel | DW_EH_PE_sdata4 is common in these tables.
        std::int32_t displacement;
        std::memcpy(&displacement, cursor, sizeof(displacement));
        header.landingPadBase = displacement ? reinterpret_cast<std::uintptr_t>(cursor) + displacement : 0;
        cursor += sizeof(displacement);
    } else {
        cursor = readLegacyDwarfEncodedPointerFromBase32(legacyDwarfEncodingBase(landingEncoding, context),
            landingEncoding, cursor, header.landingPadBase);
    }

    header.typeEncoding = *cursor++;
    if (header.typeEncoding == 0xff) header.typeTable = nullptr;
    else {
#if defined(__arm__) || defined(__aarch64__) || defined(_M_ARM) || defined(_M_ARM64)
        // The ARM LSDA reader uses indirect PC-relative entries for a present type table.
        header.typeEncoding = 0x90;
#endif
        const auto offset = readLegacyDwarfLsdaOffset(cursor);
        header.typeTable = cursor + offset;
    }
    header.callSiteEncoding = *cursor++;
    const auto offset = readLegacyDwarfLsdaOffset(cursor);
    header.actionTable = cursor + offset;
    return cursor;
}

const LegacyClassType* readLegacyDwarfExceptionType(const LegacyDwarfLsda& header, unsigned index) noexcept {
    const auto width = legacyDwarfFrameEncodingSize(header.typeEncoding);
    const auto* cursor = header.typeTable - std::uintptr_t(index) * width;
    std::uintptr_t result;
    readLegacyDwarfEncodedPointerFromBase32(header.typeBase, header.typeEncoding, cursor, result);
    return reinterpret_cast<const LegacyClassType*>(result);
}

bool matchLegacyDwarfExceptionType(const LegacyClassType& handler, const LegacyClassType& thrown, const void*& object) {
    const void* adjusted = object;
    if (thrown.vtable->isPointer(thrown)) std::memcpy(&adjusted, object, sizeof(adjusted));
    if (!handler.vtable->catchType(handler, thrown, adjusted, 1)) return false;
    object = adjusted;
    return true;
}

bool allowsLegacyDwarfExceptionType(const LegacyDwarfLsda& header, const LegacyClassType& thrown, const void* object,
        std::int32_t filter) {
    auto* cursor = header.typeTable + ~std::ptrdiff_t(filter);
    for (;;) {
        std::uint32_t typeIndex;
        cursor = readLegacyDwarfUleb(cursor, typeIndex);
        if (typeIndex == 0) return false;
        const auto* handler = readLegacyDwarfExceptionType(header, typeIndex);
        if (matchLegacyDwarfExceptionType(*handler, thrown, object)) return true;
    }
}

LegacyDwarfUnwindCode legacyDwarfPersonality(int version, unsigned actions, std::uint64_t exceptionClass,
        LegacyUnwindException& exception, LegacyDwarfUnwindContext& context, const LegacyDwarfRegisterSizes& sizes,
        const LegacyDwarfPersonalityServices& services) {
    using Code = LegacyDwarfUnwindCode;
    if (version != 1) return Code::fatalSearch;
    enum class Selection { terminate, cleanup, handler };
    Selection selection = Selection::terminate;
    const bool native = isLegacyGnuExceptionClass(exceptionClass);
    const bool forced = (actions & 8u) != 0;
    std::uintptr_t landing = 0;
    std::int32_t selector = 0;
    const auto* lsda = reinterpret_cast<const std::uint8_t*>(context.languageSpecificData);
    if (native && actions == 6) {
        const auto& header = legacyExceptionHeaderForUnwind(exception);
        selector = header.handlerSwitchValue;
        landing = header.catchTemp;
        lsda = static_cast<const std::uint8_t*>(header.languageSpecificData);
        selection = landing ? Selection::handler : Selection::terminate;
    } else {
        if (!lsda) return Code::continueUnwind;
        LegacyDwarfLsda table;
        auto* cursor = readLegacyDwarfLsdaHeader(&context, lsda, table);
        table.typeBase = legacyDwarfEncodingBase(table.typeEncoding, &context);
        const auto siteBase = legacyDwarfEncodingBase(table.callSiteEncoding, &context);
        const auto address = context.instructionPointer -
            ((context.flags & LegacyDwarfUnwindContext::signalFrame) == 0);
        const std::uint8_t* action = nullptr;
        const void* object = nullptr;
        while (cursor < table.actionTable) {
            std::uintptr_t start, extent, pad;
            if (table.callSiteEncoding == 1) {
                start = readLegacyDwarfLsdaOffset(cursor);
                extent = readLegacyDwarfLsdaOffset(cursor);
                pad = readLegacyDwarfLsdaOffset(cursor);
            } else {
                cursor = readLegacyDwarfEncodedPointerFromBase32(siteBase, table.callSiteEncoding, cursor, start);
                cursor = readLegacyDwarfEncodedPointerFromBase32(siteBase, table.callSiteEncoding, cursor, extent);
                cursor = readLegacyDwarfEncodedPointerFromBase32(siteBase, table.callSiteEncoding, cursor, pad);
            }
            const auto index = readLegacyDwarfLsdaOffset(cursor);
            start += table.regionStart;
            if (address < start) break;
            if (address >= start + extent) continue;
            landing = pad ? table.landingPadBase + pad : 0;
            if (!landing) return Code::continueUnwind;
            selection = Selection::cleanup;
            if (index) action = table.actionTable + (index - 1);
            break;
        }
        if (action) {
            const auto* thrown = forced ? &services.forcedType : native ?
                static_cast<const LegacyClassType*>(inspectLegacyNativeException(exception, object)) : &services.foreignType;
            bool cleanup = false;
            for (;;) {
                std::int32_t filter, displacement;
                const auto* next = readLegacyDwarfSleb(action, filter);
                readLegacyDwarfSleb(next, displacement);
                bool match = false;
                if (filter == 0) {
                    cleanup = true;
                } else if (filter > 0) {
                    const auto* handler = readLegacyDwarfExceptionType(table, static_cast<unsigned>(filter));
                    match = !handler || (thrown && matchLegacyDwarfExceptionType(*handler, *thrown, object));
                } else if (!thrown || forced || !native) {
                    const auto* list = table.typeTable + ~std::ptrdiff_t(filter);
                    match = readLegacyDwarfLsdaOffset(list) == 0;
                } else {
                    match = !allowsLegacyDwarfExceptionType(table, *thrown, object, filter);
                }
                if (match) {
                    selector = filter;
                    selection = Selection::handler;
                    break;
                }
                if (!displacement) {
                    if (!cleanup) return Code::continueUnwind;
                    action = nullptr;
                    break;
                }
                action = next + displacement;
            }
        }
        if (actions & 1u) {
            if (selection == Selection::cleanup) return Code::continueUnwind;
            if (native) {
                auto& header = legacyExceptionHeaderForUnwind(exception);
                header.handlerSwitchValue = selector;
                header.actionRecord = action;
                header.languageSpecificData = lsda;
                header.catchTemp = landing;
                header.adjustedPointer = const_cast<void*>(object);
            }
            return Code::handlerFound;
        }
    }

    if (selection == Selection::terminate) {
        if (!forced && native)
            terminateLegacyCaughtException(&exception, services.globals, services.terminate, services.terminateWith);
        services.terminate();
        std::abort();
    }
    if (selector < 0) {
        if (forced || !native) {
            if (auto* replacement = services.unexpectedForeign())
                beginLegacyCatch(services.globals(), *replacement, services.terminate);
            services.terminate();
            std::abort();
        }
        LegacyDwarfLsda table;
        readLegacyDwarfLsdaHeader(&context, lsda, table);
        legacyExceptionHeaderForUnwind(exception).catchTemp = legacyDwarfEncodingBase(table.typeEncoding, &context);
    }
    setLegacyUnwindRegister(context, 0, reinterpret_cast<std::uintptr_t>(&exception), sizes);
    setLegacyUnwindRegister(context, 2, static_cast<std::uintptr_t>(selector), sizes);
    context.instructionPointer = landing;
    return Code::installContext;
}

[[noreturn]] void callLegacyDwarfUnexpected(LegacyUnwindException& exception,
        const LegacyDwarfUnexpectedServices& services) {
    auto& globals = services.globals();
    beginLegacyCatch(globals, exception, services.terminate);
    const auto& header = legacyExceptionHeaderForUnwind(exception);
    const auto* lsda = static_cast<const std::uint8_t*>(header.languageSpecificData);
    const auto filter = header.handlerSwitchValue;
    const auto base = header.catchTemp;
    const bool dependent = (exception.exceptionClass & 1u) != 0;
    const auto unexpected = dependent ? header.dependent.terminate : header.metadata.unexpected;
    const auto terminate = dependent ? reinterpret_cast<void (*)()>(header.dependent.reserved) : header.metadata.terminate;
    auto* replacement = services.invokeUnexpected(unexpected);
    if (!replacement) {
        services.terminate();
        std::abort();
    }
    beginLegacyCatch(globals, *replacement, services.terminate);
    try {
        const void* object;
        const auto* type = static_cast<const LegacyClassType*>(inspectLegacyNativeException(*replacement, object));
        LegacyDwarfLsda table;
        table.typeBase = base;
        readLegacyDwarfLsdaHeader(nullptr, lsda, table);
        if (allowsLegacyDwarfExceptionType(table, *type, object, filter)) {
            services.rethrow();
            std::abort();
        }
        if (allowsLegacyDwarfExceptionType(table, services.badExceptionType, nullptr, filter)) {
            void* storage = services.allocate(sizeof(LegacyStandardExceptionObject));
            if (!storage) {
                services.terminate();
                std::abort();
            }
            auto* payload = new (storage) LegacyStandardExceptionObject{services.badExceptionVtable};
            services.throwException(payload, services.badExceptionType, services.destroyBadException);
            std::abort();
        }
    } catch (...) {
        endLegacyCatch(globals, services.terminate);
        endLegacyCatch(globals, services.terminate);
        throw;
    }
    services.terminateWith(terminate);
    std::abort();
}

}
