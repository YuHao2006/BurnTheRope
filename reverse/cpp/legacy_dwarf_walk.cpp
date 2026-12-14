#include "legacy_dwarf_cfi.hpp"
#include "legacy_exception.hpp"

#include <cstdlib>

namespace btr {

void debugLegacyDwarfTransfer(std::uintptr_t, std::uintptr_t) noexcept {}

#if defined(_M_IX86) && defined(_MSC_VER)
extern "C" __declspec(naked) void returnLegacyDwarfX86(std::uint32_t*, std::uint32_t, std::uint32_t) noexcept {
    __asm {
        mov ebp, [esp + 4]
        mov ecx, [esp + 8]
        mov edx, [esp + 12]
        lea ecx, [ebp + ecx + 4]
        mov [ecx], edx
        mov eax, [ebp - 20]
        mov edx, [ebp - 16]
        mov ebx, [ebp - 12]
        mov esi, [ebp - 8]
        mov edi, [ebp - 4]
        mov ebp, [ebp]
        mov esp, ecx
        ret
    }
}
#elif defined(__i386__)
extern "C" __attribute__((naked)) void returnLegacyDwarfX86(std::uint32_t*, std::uint32_t, std::uint32_t) noexcept {
    asm volatile(
        "movl 4(%esp), %ebp\n\t"
        "movl 8(%esp), %ecx\n\t"
        "movl 12(%esp), %edx\n\t"
        "leal 4(%ebp,%ecx), %ecx\n\t"
        "movl %edx, (%ecx)\n\t"
        "movl -20(%ebp), %eax\n\t"
        "movl -16(%ebp), %edx\n\t"
        "movl -12(%ebp), %ebx\n\t"
        "movl -8(%ebp), %esi\n\t"
        "movl -4(%ebp), %edi\n\t"
        "movl (%ebp), %ebp\n\t"
        "movl %ecx, %esp\n\t"
        "ret");
}
#endif

namespace {

using Code = LegacyDwarfUnwindCode;

enum : unsigned { searchPhase = 1, cleanupPhase = 2, handlerFrame = 4, forceUnwind = 8, endOfStack = 16 };

std::uintptr_t frameIdentity(const LegacyDwarfUnwindContext& context) noexcept {
    return context.canonicalFrameAddress - ((context.flags & LegacyDwarfUnwindContext::signalFrame) != 0);
}

LegacyDwarfUnwindResult unwindResult(Code status, LegacyDwarfUnwindContext& initial,
        LegacyDwarfUnwindContext& target, const LegacyDwarfWalk& walk) {
    if (status != Code::installContext) return {status};
    std::uintptr_t storage;
    const auto adjustment = installLegacyDwarfContext(initial, target, walk.sizes, storage);
    debugLegacyDwarfTransfer(target.canonicalFrameAddress, target.instructionPointer);
#if defined(_M_IX86) || defined(__i386__)
    if (walk.x86TransferFrame)
        returnLegacyDwarfX86(walk.x86TransferFrame, adjustment, target.instructionPointer);
#endif
    return {status, target.canonicalFrameAddress, target.instructionPointer, adjustment};
}

}

void initializeLegacyDwarfContext(LegacyDwarfUnwindContext& context, std::uintptr_t callerIp,
        std::uintptr_t currentIp, std::uintptr_t stackPointer, const LegacyDwarfWalk& walk,
        std::array<std::uintptr_t, 2>& storage) {
    context = {};
    context.flags = LegacyDwarfUnwindContext::hasRegisterValues;
    context.instructionPointer = currentIp;
    LegacyDwarfFrameState state;
    if (prepareLegacyDwarfFrameState(context, state, walk.lookup) != 0) std::abort();
    installLegacyDwarfStackPointer(context, stackPointer, storage[0], walk.sizes);
    state.rules.cfaRule = LegacyDwarfCfaRule::registerOffset;
    state.rules.cfaRegister = 4;
    state.rules.cfaOffset = 0;
    applyLegacyDwarfFrameState(context, state, walk.sizes, storage[1]);
    context.instructionPointer = callerIp;
}

LegacyDwarfUnwindCode cleanupLegacyDwarfFrames(LegacyUnwindException& exception,
        LegacyDwarfUnwindContext& context, const LegacyDwarfWalk& walk, std::uintptr_t& storage) {
    for (;;) {
        LegacyDwarfFrameState state;
        if (prepareLegacyDwarfFrameState(context, state, walk.lookup) != 0) return Code::fatalCleanup;
        const bool atHandler = frameIdentity(context) == exception.privateState[1];
        if (state.personality) {
            const auto personality = reinterpret_cast<LegacyDwarfPersonality>(state.personality);
            const auto status = personality(1, cleanupPhase | (atHandler ? handlerFrame : 0u),
                exception.exceptionClass, &exception, &context);
            if (status == Code::installContext) return status;
            if (status != Code::continueUnwind) return Code::fatalCleanup;
        }
        if (atHandler) std::abort();
        advanceLegacyDwarfContext(context, state, walk.sizes, storage);
    }
}

LegacyDwarfUnwindCode forceCleanupLegacyDwarfFrames(LegacyUnwindException& exception,
        LegacyDwarfUnwindContext& context, const LegacyDwarfWalk& walk, std::uintptr_t& storage) {
    const auto stop = reinterpret_cast<LegacyDwarfStop>(exception.privateState[0]);
    auto* argument = reinterpret_cast<void*>(exception.privateState[1]);
    constexpr unsigned actions = cleanupPhase | forceUnwind;
    for (;;) {
        LegacyDwarfFrameState state;
        const auto frameStatus = static_cast<Code>(prepareLegacyDwarfFrameState(context, state, walk.lookup));
        if (frameStatus != Code::success && frameStatus != Code::endOfStack) return Code::fatalCleanup;
        if (stop(1, actions | (frameStatus == Code::endOfStack ? endOfStack : 0u),
                exception.exceptionClass, &exception, &context, argument) != Code::success)
            return Code::fatalCleanup;
        if (frameStatus == Code::endOfStack) return Code::endOfStack;
        if (state.personality) {
            const auto personality = reinterpret_cast<LegacyDwarfPersonality>(state.personality);
            const auto status = personality(1, actions, exception.exceptionClass, &exception, &context);
            if (status == Code::installContext) return status;
            if (status != Code::continueUnwind) return Code::fatalCleanup;
        }
        advanceLegacyDwarfContext(context, state, walk.sizes, storage);
    }
}

LegacyDwarfUnwindResult raiseLegacyDwarfException(LegacyUnwindException& exception,
        LegacyDwarfUnwindContext initial, const LegacyDwarfWalk& walk) {
    auto context = initial;
    std::uintptr_t storage;
    for (;;) {
        LegacyDwarfFrameState state;
        const auto frameStatus = static_cast<Code>(prepareLegacyDwarfFrameState(context, state, walk.lookup));
        if (frameStatus == Code::endOfStack) return {frameStatus};
        if (frameStatus != Code::success) return {Code::fatalSearch};
        if (state.personality) {
            const auto personality = reinterpret_cast<LegacyDwarfPersonality>(state.personality);
            const auto status = personality(1, searchPhase, exception.exceptionClass, &exception, &context);
            if (status == Code::handlerFound) {
                exception.privateState = {0, frameIdentity(context)};
                context = initial;
                return unwindResult(cleanupLegacyDwarfFrames(exception, context, walk, storage), initial, context, walk);
            }
            if (status != Code::continueUnwind) return {Code::fatalSearch};
        }
        advanceLegacyDwarfContext(context, state, walk.sizes, storage);
    }
}

LegacyDwarfUnwindResult forceLegacyDwarfUnwind(LegacyUnwindException& exception, LegacyDwarfUnwindContext initial,
        LegacyDwarfStop stop, void* argument, const LegacyDwarfWalk& walk) {
    exception.privateState = {reinterpret_cast<std::uintptr_t>(stop), reinterpret_cast<std::uintptr_t>(argument)};
    auto context = initial;
    std::uintptr_t storage;
    return unwindResult(forceCleanupLegacyDwarfFrames(exception, context, walk, storage), initial, context, walk);
}

LegacyDwarfUnwindResult resumeLegacyDwarfUnwind(LegacyUnwindException& exception, LegacyDwarfUnwindContext initial,
        const LegacyDwarfWalk& walk) {
    auto context = initial;
    std::uintptr_t storage;
    const auto status = exception.privateState[0] ? forceCleanupLegacyDwarfFrames(exception, context, walk, storage) :
        cleanupLegacyDwarfFrames(exception, context, walk, storage);
    if (status != Code::installContext) std::abort();
    return unwindResult(status, initial, context, walk);
}

LegacyDwarfUnwindResult resumeOrRethrowLegacyDwarf(LegacyUnwindException& exception, LegacyDwarfUnwindContext initial,
        const LegacyDwarfWalk& walk) {
    if (exception.privateState[0] == 0) return raiseLegacyDwarfException(exception, initial, walk);
    return resumeLegacyDwarfUnwind(exception, initial, walk);
}

LegacyDwarfUnwindCode backtraceLegacyDwarf(LegacyDwarfUnwindContext context, LegacyDwarfTrace trace, void* argument,
        const LegacyDwarfWalk& walk) {
    std::uintptr_t storage;
    for (;;) {
        LegacyDwarfFrameState state;
        const auto frameStatus = static_cast<Code>(prepareLegacyDwarfFrameState(context, state, walk.lookup));
        if (frameStatus != Code::success && frameStatus != Code::endOfStack) return Code::fatalSearch;
        if (trace(&context, argument) != Code::success) return Code::fatalSearch;
        if (frameStatus == Code::endOfStack) return Code::endOfStack;
        advanceLegacyDwarfContext(context, state, walk.sizes, storage);
    }
}

}
