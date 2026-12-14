#include "crc32.hpp"

#include <array>

namespace btr {
namespace {

constexpr auto makeRemainderTable() noexcept {
    std::array<std::uint32_t, 256> table{};
    for (unsigned byte = 0; byte < table.size(); ++byte) {
        std::uint32_t remainder = byte << 24;
        for (unsigned bit = 0; bit < 8; ++bit) {
            const auto polynomial = (remainder & 0x80000000u) ? 0x04c11db7u : 0u;
            remainder = (remainder << 1) ^ polynomial;
        }
        table[byte] = remainder;
    }
    return table;
}

constexpr auto makeCharacterTable() noexcept {
    std::array<std::uint8_t, 256> table{};
    for (auto& character : table) character = '_';
    for (unsigned lower = 'a'; lower <= 'z'; ++lower) {
        table[lower] = static_cast<std::uint8_t>(lower);
        table[lower - 'a' + 'A'] = static_cast<std::uint8_t>(lower);
    }
    for (unsigned digit = '0'; digit <= '9'; ++digit) table[digit] = static_cast<std::uint8_t>(digit);
    return table;
}

constexpr auto remainders = makeRemainderTable();
constexpr auto characters = makeCharacterTable();

}

CRC32::CRC32(const char* text) noexcept : CRC32(std::uint32_t{0}) { add(text); }

void CRC32::add(const char* text) noexcept {
    auto value = value_;
    for (auto* byte = reinterpret_cast<const unsigned char*>(text); *byte; ++byte) {
        value = (value << 8) ^ remainders[(value >> 24) ^ characters[*byte]];
    }
    value_ = value;
}

}
