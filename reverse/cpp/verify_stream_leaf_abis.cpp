#include "level_definition.hpp"

#include <iostream>

static_assert(sizeof(btr::LegacyStreamCharacterValue<std::uint8_t>) == 1);
static_assert(sizeof(btr::LegacyStreamCharacterValue<std::uint32_t>) == 4);

int main() {
    std::ios::sync_with_stdio(false);
    std::uint32_t op, input;
    while (std::cin >> op >> input) {
        std::uint32_t output;
        switch (op) {
        case 0:
            output = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(
                btr::legacyStreamBufferAddress(reinterpret_cast<const void*>(static_cast<std::uintptr_t>(input)))));
            break;
        case 1: output = btr::makeLegacyStreamCharacterValue(static_cast<std::uint8_t>(input)).value; break;
        case 2: output = btr::makeLegacyStreamCharacterValue(input).value; break;
        case 3: output = btr::readLegacyStreamStateByte(static_cast<std::uint8_t>(input)); break;
        case 4: output = btr::legacyDefaultMoneyPattern(); break;
        default: return 2;
        }
        std::cout << output << '\n';
    }
}
