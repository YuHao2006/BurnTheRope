#include "legacy_static_init.hpp"
#include "legacy_elf_runtime.hpp"

#include <cstring>
#include <iostream>
#include <string_view>
#include <vector>

namespace {

using Word = std::uint32_t;
constexpr std::array<Word, 8> guards{0, 1, 2, 3, 0x80, 0xfffffffe, 0xffffff01, 0x100};
unsigned failureCalls;

void stackFailure() noexcept { ++failureCalls; }

void verifyRuntimeLeaves() {
    for (Word address; std::cin >> address;) {
        failureCalls = 0;
        btr::callLegacyX86StackFailure(stackFailure);
        std::cout << btr::readLegacyX86PicReturnAddress(address) << ' ' << failureCalls << '\n';
    }
}

void verifyPlt() {
    std::array<Word, 3> got{};
    for (Word arm, base, link; std::cin >> arm >> base >> link >> got[1] >> got[2];) {
        const auto transfer = arm ? btr::resolveLegacyArmPlt(got.data(), base, link) : btr::resolveLegacyX86Plt(got.data());
        std::cout << transfer.target << ' ' << transfer.pushedWord << ' ' << transfer.linkRegister << '\n';
    }
}

struct Fixture {
    std::vector<std::uint8_t> memory = std::vector<std::uint8_t>(0x350000);
    Word seed = 0;

    std::uint8_t readByte(Word address) const { return memory[address]; }
#ifndef BTR_VERIFY_SCALAR_STATIC_INIT
    const std::uint8_t* guardWindow(Word address) const { return memory.data() + address; }
#endif
    void writeByte(Word address, std::uint8_t value) {
        std::cout << " 0 " << address << " 1 " << static_cast<Word>(value);
        memory[address] = value;
    }
    void storeWord(Word address, Word value) { std::memcpy(memory.data() + address, &value, sizeof(value)); }
    void writeWord(Word address, Word value) {
        std::cout << " 0 " << address << " 4 " << value;
        storeWord(address, value);
    }
    void construct(Word object, Word text) {
        std::cout << " 1 " << object << ' ' << text;
        storeWord(object, text);
    }
    void registerDestructor(Word object, Word destructor, Word dso) {
        std::cout << " 2 " << object << ' ' << destructor << ' ' << dso;
    }
    Word initializeMessage(Word guard) const {
        std::cout << " 3 " << guard << ' ' << static_cast<Word>(readByte(guard));
        return (0x91400000u + seed) ^ guard;
    }
};

}

int main(int argc, char** argv) {
    std::ios::sync_with_stdio(false);
    if (argc == 2 && std::string_view(argv[1]) == "--runtime-leaves") {
        verifyRuntimeLeaves();
        return 0;
    }
    if (argc == 2 && std::string_view(argv[1]) == "--plt") {
        verifyPlt();
        return 0;
    }
    Fixture fixture;
    for (unsigned abi, profile, marker; std::cin >> abi >> profile >> marker >> fixture.seed;) {
        const auto& image = btr::legacyStaticImages[abi];
        for (const auto& message : image.messageSlots) {
            const auto initial = fixture.seed & 0x80000000u
                ? ((fixture.seed & 0x7fffffffu) == message.guard ? 0xffffff00u : 0x80u)
                : fixture.seed < 2 ? fixture.seed : guards[(fixture.seed + (message.guard >> 3)) & 7];
            fixture.storeWord(message.guard, initial);
            if (abi == static_cast<unsigned>(btr::LegacyStaticAbi::x86)) fixture.storeWord(message.guard + 4, 0x52391bdu);
            fixture.storeWord(message.id, 0x12345678u);
        }
        if (profile < image.modeMarkers.size()) fixture.memory[image.modeMarkers[profile]] = static_cast<std::uint8_t>(marker);
        btr::initializeLegacyStatics(static_cast<btr::LegacyStaticAbi>(abi), static_cast<btr::LegacyStaticProfile>(profile), fixture);
        std::cout << '\n';
    }
}
