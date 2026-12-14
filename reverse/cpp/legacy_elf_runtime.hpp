#pragma once

#include <cstdint>

namespace btr {

// The two i686 PIC thunks load this word into EBX or ECX, respectively.
inline std::uint32_t readLegacyX86PicReturnAddress(const std::uint32_t& stackTop) noexcept {
    return stackTop;
}

// The compiler-generated local adapter forwards to the imported stack guard handler.
inline void callLegacyX86StackFailure(void (*fail)() noexcept) noexcept {
    fail();
}

struct LegacyPltTransfer {
    std::uint32_t target;
    std::uint32_t pushedWord;
    std::uint32_t linkRegister;
};

// The import thunk has already pushed the relocation offset on x86.
inline LegacyPltTransfer resolveLegacyX86Plt(const std::uint32_t* got) noexcept {
    return {got[2], got[1], 0};
}

// r12 still identifies the import slot when the ARM resolver receives control.
inline LegacyPltTransfer resolveLegacyArmPlt(const std::uint32_t* got, std::uint32_t gotAddress,
        std::uint32_t callerLink) noexcept {
    return {got[2], callerLink, gotAddress + 8};
}

}
