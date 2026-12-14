#pragma once

#include "legacy_dwarf_frames.hpp"
#include "legacy_unwind.hpp"

namespace btr {

struct LegacyUnwindException;

enum class LegacyDwarfRegisterRule : std::uint32_t {
    unchanged, stackOffset, savedRegister, addressExpression, valueOffset, valueExpression, undefined
};
enum class LegacyDwarfCfaRule : std::uint32_t { unset, registerOffset, expression };

struct LegacyDwarfRegisterState {
    std::uintptr_t operand;
    LegacyDwarfRegisterRule rule;
};

struct LegacyDwarfRules {
    std::array<LegacyDwarfRegisterState, LegacyDwarfUnwindContext::registerCount> registers;
    std::uintptr_t savedRules;
    std::uintptr_t cfaOffset;
    std::uint32_t cfaRegister;
    const std::uint8_t* cfaExpression;
    LegacyDwarfCfaRule cfaRule;
};

struct LegacyDwarfFrameState {
    LegacyDwarfRules rules;
    std::uintptr_t pc;
    std::uintptr_t personality;
    std::int32_t dataAlignment;
    std::uint32_t codeAlignment;
    std::uint32_t returnRegister;
    std::uint8_t frameEncoding;
    std::uint8_t lsdaEncoding;
    std::uint8_t hasAugmentationLength;
    std::uint8_t signalFrame;
    std::uintptr_t ehPointer;
};

struct LegacyDwarfFrameSnapshot {
    std::uintptr_t cfa;
    std::uintptr_t ehPointer;
    std::uintptr_t cfaOffset;
    std::uintptr_t argumentSize;
    std::array<std::uintptr_t, LegacyDwarfUnwindContext::registerCount> registerOperands;
    std::uint16_t cfaRegister;
    std::uint16_t returnRegister;
    std::array<std::uint8_t, LegacyDwarfUnwindContext::registerCount> registerRules;
};

void executeLegacyDwarfCfi(const std::uint8_t* begin, const std::uint8_t* end, LegacyDwarfUnwindContext& context,
    LegacyDwarfFrameState& state);
int prepareLegacyDwarfFrameState(LegacyDwarfUnwindContext& context, LegacyDwarfFrameState& state,
    LegacyDwarfFrameLookup lookup);
LegacyDwarfFrameSnapshot* legacyDwarfFrameStateFor(std::uintptr_t pc, LegacyDwarfFrameSnapshot& result,
    LegacyDwarfFrameLookup lookup);
std::uintptr_t evaluateLegacyDwarfExpression(const std::uint8_t* begin, const std::uint8_t* end,
    const LegacyDwarfUnwindContext& context, std::uintptr_t initial, const LegacyDwarfRegisterSizes& sizes) noexcept;
void applyLegacyDwarfFrameState(LegacyDwarfUnwindContext& context, const LegacyDwarfFrameState& state,
    const LegacyDwarfRegisterSizes& sizes, std::uintptr_t& stackStorage) noexcept;
void advanceLegacyDwarfContext(LegacyDwarfUnwindContext& context, const LegacyDwarfFrameState& state,
    const LegacyDwarfRegisterSizes& sizes, std::uintptr_t& stackStorage) noexcept;
std::uintptr_t installLegacyDwarfContext(LegacyDwarfUnwindContext& target, LegacyDwarfUnwindContext& source,
    const LegacyDwarfRegisterSizes& sizes, std::uintptr_t& stackStorage) noexcept;

enum class LegacyDwarfUnwindCode : int {
    success = 0, fatalCleanup = 2, fatalSearch = 3, endOfStack = 5, handlerFound = 6,
    installContext = 7, continueUnwind = 8
};

using LegacyDwarfPersonality = LegacyDwarfUnwindCode (*)(int version, unsigned actions,
    std::uint64_t exceptionClass, LegacyUnwindException*, LegacyDwarfUnwindContext*);
using LegacyDwarfStop = LegacyDwarfUnwindCode (*)(int version, unsigned actions,
    std::uint64_t exceptionClass, LegacyUnwindException*, LegacyDwarfUnwindContext*, void*);
using LegacyDwarfTrace = LegacyDwarfUnwindCode (*)(LegacyDwarfUnwindContext*, void*);

struct LegacyDwarfWalk {
    LegacyDwarfFrameLookup lookup;
    const LegacyDwarfRegisterSizes& sizes;
#if defined(_M_IX86) || defined(__i386__)
    // Points at saved EBP, preceded by the EAX, EDX, EBX, ESI and EDI save slots.
    // A caller requesting a transfer keeps this frame live until the landing pad runs.
    std::uint32_t* x86TransferFrame = nullptr;
#endif
};

struct LegacyDwarfUnwindResult {
    LegacyDwarfUnwindCode status;
    std::uintptr_t cfa{};
    std::uintptr_t ip{};
    std::uintptr_t stackAdjustment{};
};

void debugLegacyDwarfTransfer(std::uintptr_t frame, std::uintptr_t handler) noexcept;

#if defined(_M_IX86) || defined(__i386__)
extern "C" [[noreturn]] void returnLegacyDwarfX86(std::uint32_t* frame, std::uint32_t adjustment,
                                               std::uint32_t handler) noexcept;
#endif

void initializeLegacyDwarfContext(LegacyDwarfUnwindContext& context, std::uintptr_t callerIp,
    std::uintptr_t currentIp, std::uintptr_t stackPointer, const LegacyDwarfWalk& walk,
    std::array<std::uintptr_t, 2>& storage);
LegacyDwarfUnwindCode cleanupLegacyDwarfFrames(LegacyUnwindException& exception,
    LegacyDwarfUnwindContext& context, const LegacyDwarfWalk& walk, std::uintptr_t& storage);
LegacyDwarfUnwindCode forceCleanupLegacyDwarfFrames(LegacyUnwindException& exception,
    LegacyDwarfUnwindContext& context, const LegacyDwarfWalk& walk, std::uintptr_t& storage);
LegacyDwarfUnwindResult raiseLegacyDwarfException(LegacyUnwindException& exception,
    LegacyDwarfUnwindContext initial, const LegacyDwarfWalk& walk);
LegacyDwarfUnwindResult forceLegacyDwarfUnwind(LegacyUnwindException& exception,
    LegacyDwarfUnwindContext initial, LegacyDwarfStop stop, void* argument, const LegacyDwarfWalk& walk);
LegacyDwarfUnwindResult resumeLegacyDwarfUnwind(LegacyUnwindException& exception,
    LegacyDwarfUnwindContext initial, const LegacyDwarfWalk& walk);
LegacyDwarfUnwindResult resumeOrRethrowLegacyDwarf(LegacyUnwindException& exception,
    LegacyDwarfUnwindContext initial, const LegacyDwarfWalk& walk);
LegacyDwarfUnwindCode backtraceLegacyDwarf(LegacyDwarfUnwindContext context, LegacyDwarfTrace trace, void* argument,
    const LegacyDwarfWalk& walk);

}
