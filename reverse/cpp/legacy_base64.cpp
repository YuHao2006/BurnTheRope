#include "legacy_base64.hpp"

#include <array>
#include <cstdint>
#include <cstring>
#include <limits>

namespace btr {

namespace {

constexpr char alphabet[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";

constexpr auto decodeValues() noexcept {
    std::array<unsigned char, 256> values{};
    for (auto& value : values) value = 255;
    for (unsigned char index = 0; index < 64; ++index) values[static_cast<unsigned char>(alphabet[index])] = index;
    values['='] = 0;
    values[0] = 64;
    return values;
}

std::uint32_t unpackLegacyBase64Block(const char* input) noexcept {
    constexpr static auto values = decodeValues();
    const auto a = values[static_cast<unsigned char>(input[0])];
    const auto b = values[static_cast<unsigned char>(input[1])];
    const auto c = values[static_cast<unsigned char>(input[2])];
    const auto d = values[static_cast<unsigned char>(input[3])];
    if ((a | b | c | d) <= 63) return (a << 18) | (b << 12) | (c << 6) | d;
    std::uint32_t combined = 0;
    // An unrecognized byte leaves the accumulator untouched, including its bit position.
    for (auto digit : {a, b, c, d}) {
        if (digit != 255) combined = (combined << 6) + digit;
    }
    return combined;
}

} // namespace

void decodeLegacyBase64Block(unsigned char* output, const char* input) noexcept {
    const auto combined = unpackLegacyBase64Block(input);
    output[2] = static_cast<unsigned char>(combined);
    output[1] = static_cast<unsigned char>(combined >> 8);
    output[0] = static_cast<unsigned char>(combined >> 16);
}

std::size_t decodeLegacyBase64(const char* input, unsigned char*& output, void* (*allocate)(std::size_t)) {
    output = nullptr;
    std::size_t length = 0;
    while (input[length] && input[length] != '=') ++length;
    const auto padding = input[length] == '=' ? 1u + static_cast<unsigned>(input[length + 1] == '=') : 0u;
    const auto blocks = (length + padding) / 4;
    if (!blocks) return 0;
    const auto bytes = blocks * 3 - padding;
    auto* result = static_cast<unsigned char*>(allocate(bytes + 4));
    if (!result) return 0;
    output = result;
    for (std::size_t block = 1; block < blocks; ++block, input += 4, result += 3) {
        decodeLegacyBase64Block(result, input);
    }
    const auto tail = unpackLegacyBase64Block(input);
    result[0] = static_cast<unsigned char>(tail >> 16);
    if (padding < 2) result[1] = static_cast<unsigned char>(tail >> 8);
    if (padding == 0) result[2] = static_cast<unsigned char>(tail);
    result[3 - padding] = '\0';
    return bytes;
}

std::size_t encodeLegacyBase64(const char* input, std::size_t length, char*& output, void* (*allocate)(std::size_t)) {
    output = nullptr;
    if (length == 0) length = std::strlen(input);
    if (length > std::numeric_limits<std::size_t>::max() / 4) return 0;
    auto* encoded = static_cast<char*>(allocate(length * 4 / 3 + 4));
    if (!encoded) return 0;

    auto* cursor = encoded;
    const auto* bytes = reinterpret_cast<const unsigned char*>(input);
    for (; length >= 3; length -= 3, bytes += 3, cursor += 4) {
        const std::uint32_t packed = (static_cast<std::uint32_t>(bytes[0]) << 16) |
            (static_cast<std::uint32_t>(bytes[1]) << 8) | bytes[2];
        cursor[0] = alphabet[packed >> 18];
        cursor[1] = alphabet[(packed >> 12) & 63];
        cursor[2] = alphabet[(packed >> 6) & 63];
        cursor[3] = alphabet[packed & 63];
    }
    if (length) {
        const unsigned a = bytes[0];
        const unsigned b = length == 2 ? bytes[1] : 0u;
        cursor[0] = alphabet[a >> 2];
        cursor[1] = alphabet[((a & 3) << 4) | (b >> 4)];
        cursor[2] = length == 2 ? alphabet[(b & 15) << 2] : '=';
        cursor[3] = '=';
        cursor += 4;
    }
    *cursor = '\0';
    output = encoded;
    return static_cast<std::size_t>(cursor - encoded);
}

} // namespace btr
