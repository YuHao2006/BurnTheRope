#include "legacy_dwarf_cfi.hpp"
#include "legacy_exception.hpp"

#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>

namespace {

using Word = std::uint32_t;
using Code = btr::LegacyDwarfUnwindCode;
using Context = btr::LegacyDwarfUnwindContext;

struct Landing {
    Word eax, ecx, edx, ebx, esp, ebp, esi, edi;
};

std::array<Word, 128> stack;
std::array<std::uint8_t, 64> unwindData;
btr::LegacyDwarfRegisterSizes sizes;
btr::LegacyUnwindException exception;
Context initial;
Landing landing;
Word hostStack, frame, handler;
unsigned operation, adjustment, callbackCount;
Word exceptionValue, selector;

void __declspec(naked) landingTarget() {
    __asm {
        mov landing.eax, eax
        mov landing.ecx, ecx
        mov landing.edx, edx
        mov landing.ebx, ebx
        mov landing.esp, esp
        mov landing.ebp, ebp
        mov landing.esi, esi
        mov landing.edi, edi
        mov esp, hostStack
        pop edi
        pop esi
        pop ebx
        pop ebp
        ret
    }
}

Code personality(int version, unsigned actions, std::uint64_t type,
                 btr::LegacyUnwindException* received, Context* context) {
    if (version != 1 || type != exception.exceptionClass || received != &exception) std::abort();
    ++callbackCount;
    if (actions == 1) return Code::handlerFound;
    if (actions != 6 && actions != 10) std::abort();
    context->instructionPointer = handler;
    context->argumentSize = adjustment;
    btr::setLegacyUnwindRegister(*context, 0, exceptionValue, sizes);
    btr::setLegacyUnwindRegister(*context, 2, selector, sizes);
    return Code::installContext;
}

Code stop(int version, unsigned actions, std::uint64_t type,
          btr::LegacyUnwindException* received, Context*, void* argument) {
    if (version != 1 || actions != 10 || type != exception.exceptionClass ||
            received != &exception || argument != &exception) std::abort();
    ++callbackCount;
    return Code::success;
}

const void* lookup(Word location, btr::LegacyDwarfFrameBases& bases) {
    if (location != 0x80ff) std::abort();
    bases = {0, 0, 0x80f0};
    return unwindData.data() + 24;
}

void setWord(unsigned offset, Word value) {
    std::memcpy(unwindData.data() + offset, &value, sizeof(value));
}

void run() {
    const btr::LegacyDwarfWalk walk{lookup, sizes, reinterpret_cast<Word*>(frame)};
    switch (operation) {
    case 0: btr::raiseLegacyDwarfException(exception, initial, walk); break;
    case 1: btr::forceLegacyDwarfUnwind(exception, initial, stop, &exception, walk); break;
    case 2: btr::resumeLegacyDwarfUnwind(exception, initial, walk); break;
    case 3:
    case 4: btr::resumeOrRethrowLegacyDwarf(exception, initial, walk); break;
    }
    std::abort();
}

void __declspec(naked) invoke() {
    __asm {
        push ebp
        push ebx
        push esi
        push edi
        mov hostStack, esp
        call run
        int 3
    }
}

} // namespace

int main() {
    btr::initializeLegacyDwarfRegisterSizes(sizes);
    handler = reinterpret_cast<Word>(landingTarget);
    const std::uint8_t header[]{20, 0, 0, 0, 0, 0, 0, 0, 4, 'z', 'P', 0, 4, 0, 1, 0x7c, 8, 5, 0};
    std::memcpy(unwindData.data(), header, sizeof(header));
    setWord(19, reinterpret_cast<Word>(personality));
    setWord(24, 13);
    setWord(28, 28);
    frame = reinterpret_cast<Word>(stack.data() + 32);
    for (operation = 0; operation < 5; ++operation) {
        for (unsigned i = 0; i < 4096; ++i) {
            auto* anchor = reinterpret_cast<Word*>(frame);
            anchor[-5] = 1;
            anchor[-4] = 2;
            anchor[-3] = 11 + i;
            anchor[-2] = 12 + i;
            anchor[-1] = 13 + i;
            anchor[0] = 14 + i;
            initial = {};
            initial.flags = Context::hasRegisterValues;
            initial.canonicalFrameAddress = frame + 8;
            initial.instructionPointer = 0x8100;
            initial.registers[0] = reinterpret_cast<Word>(anchor - 5);
            initial.registers[2] = reinterpret_cast<Word>(anchor - 4);
            exception = {};
            exception.exceptionClass = 0x676e7563632b2b00ull;
            if (operation == 2) exception.privateState[1] = initial.canonicalFrameAddress;
            if (operation == 4)
                exception.privateState = {reinterpret_cast<Word>(stop), reinterpret_cast<Word>(&exception)};
            adjustment = (i % 64) * 4;
            exceptionValue = 0xa0b00000 + i;
            selector = 0x10230 + i;
            callbackCount = 0;
            invoke();
            const auto returnSlot = frame + adjustment + 4;
            if (landing.eax != exceptionValue || landing.edx != selector || landing.ebx != 11 + i ||
                landing.esi != 12 + i || landing.edi != 13 + i || landing.ebp != 14 + i ||
                landing.ecx != returnSlot || landing.esp != returnSlot + 4 || callbackCount != (operation == 2 ? 1 : 2))
                std::abort();
        }
        std::cout << "Installed context " << operation << " reached its handler in 4096 cases.\n";
    }
}
