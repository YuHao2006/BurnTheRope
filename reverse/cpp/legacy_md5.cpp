#include "legacy_md5.hpp"

#include <algorithm>
#include <cstring>
#include <limits>
#include <utility>

namespace btr {
namespace {

constexpr std::uint32_t constants[]{
    0xd76aa478, 0xe8c7b756, 0x242070db, 0xc1bdceee, 0xf57c0faf, 0x4787c62a, 0xa8304613, 0xfd469501,
    0x698098d8, 0x8b44f7af, 0xffff5bb1, 0x895cd7be, 0x6b901122, 0xfd987193, 0xa679438e, 0x49b40821,
    0xf61e2562, 0xc040b340, 0x265e5a51, 0xe9b6c7aa, 0xd62f105d, 0x02441453, 0xd8a1e681, 0xe7d3fbc8,
    0x21e1cde6, 0xc33707d6, 0xf4d50d87, 0x455a14ed, 0xa9e3e905, 0xfcefa3f8, 0x676f02d9, 0x8d2a4c8a,
    0xfffa3942, 0x8771f681, 0x6d9d6122, 0xfde5380c, 0xa4beea44, 0x4bdecfa9, 0xf6bb4b60, 0xbebfbc70,
    0x289b7ec6, 0xeaa127fa, 0xd4ef3085, 0x04881d05, 0xd9d4d039, 0xe6db99e5, 0x1fa27cf8, 0xc4ac5665,
    0xf4292244, 0x432aff97, 0xab9423a7, 0xfc93a039, 0x655b59c3, 0x8f0ccc92, 0xffeff47d, 0x85845dd1,
    0x6fa87e4f, 0xfe2ce6e0, 0xa3014314, 0x4e0811a1, 0xf7537e82, 0xbd3af235, 0x2ad7d2bb, 0xeb86d391
};
constexpr unsigned rotations[][4]{{7, 12, 17, 22}, {5, 9, 14, 20}, {4, 11, 16, 23}, {6, 10, 15, 21}};

inline std::uint32_t readMd5Word(const std::uint8_t* bytes) noexcept {
#if defined(__BYTE_ORDER__) && __BYTE_ORDER__ == __ORDER_BIG_ENDIAN__
    return std::uint32_t(bytes[0]) | (std::uint32_t(bytes[1]) << 8) |
        (std::uint32_t(bytes[2]) << 16) | (std::uint32_t(bytes[3]) << 24);
#else
    std::uint32_t word;
    std::memcpy(&word, bytes, sizeof(word));
    return word;
#endif
}

template <std::size_t Step>
#if defined(_MSC_VER)
__forceinline
#else
inline __attribute__((always_inline))
#endif
void md5Step(std::uint32_t& a, std::uint32_t b, std::uint32_t c, std::uint32_t d,
        const std::uint8_t* block) noexcept {
    std::uint32_t value;
    std::uint32_t word;
    if constexpr (Step < 16) {
        value = d ^ (b & (c ^ d));
        word = readMd5Word(block + 4 * Step);
    } else if constexpr (Step < 32) {
        value = (d & b) | (~d & c);
        word = readMd5Word(block + 4 * ((5 * Step + 1) % 16));
    } else if constexpr (Step < 48) {
        value = (c ^ d) ^ b;
        word = readMd5Word(block + 4 * ((3 * Step + 5) % 16));
    } else {
        value = c ^ (b | ~d);
        word = readMd5Word(block + 4 * ((7 * Step) % 16));
    }
    value += (a + constants[Step]) + word;
    constexpr auto shift = rotations[Step / 16][Step % 4];
    a = b + ((value << shift) | (value >> (32 - shift)));
}

template <std::size_t... Step>
void md5Rounds(std::uint32_t* digest, const std::uint8_t* block,
        std::index_sequence<Step...>) noexcept {
    std::array work{digest[0], digest[1], digest[2], digest[3]};
    (md5Step<Step>(work[(4 - Step % 4) % 4], work[(5 - Step % 4) % 4],
        work[(6 - Step % 4) % 4], work[(7 - Step % 4) % 4], block), ...);
    for (std::size_t i = 0; i < work.size(); ++i) digest[i] += work[i];
}

void writeMd5Word(std::uint8_t* output, std::uint32_t value) noexcept {
    for (unsigned i = 0; i < 4; ++i) output[i] = static_cast<std::uint8_t>(value >> (8 * i));
}

void processMd5Block(std::uint32_t* digest, const std::uint8_t* bytes) noexcept {
    md5Rounds(digest, bytes, std::make_index_sequence<64>{});
}

}

void initializeLegacyMd5(LegacyMd5State& state) noexcept {
    state.bitCount = {};
    state.digest = {0x67452301, 0xefcdab89, 0x98badcfe, 0x10325476};
}

void processLegacyMd5Block(LegacyMd5State& state, const std::uint8_t* bytes) noexcept {
    processMd5Block(state.digest.data(), bytes);
}

void appendLegacyMd5(LegacyMd5State& state, const std::uint8_t* bytes, int count) noexcept {
    if (count <= 0) return;
    const auto buffered = (state.bitCount[0] >> 3) & 63u;
    auto remaining = static_cast<std::uint32_t>(count);
    const auto addedBits = remaining << 3;
    state.bitCount[0] += addedBits;
    state.bitCount[1] += (remaining >> 29) + (state.bitCount[0] < addedBits);
    if (buffered) {
        const auto copied = std::min(remaining, 64u - buffered);
        std::memcpy(state.pending.data() + buffered, bytes, copied);
        if (copied < 64u - buffered) return;
        processLegacyMd5Block(state, state.pending.data());
        bytes += copied;
        remaining -= copied;
    }
    while (remaining >= 64) {
        processLegacyMd5Block(state, bytes);
        bytes += 64;
        remaining -= 64;
    }
    if (remaining) std::memcpy(state.pending.data(), bytes, remaining);
}

void finishLegacyMd5(LegacyMd5State& state, std::uint8_t* digest) noexcept {
    constexpr std::array<std::uint8_t, 64> padding{0x80};
    std::uint8_t count[8];
    writeMd5Word(count, state.bitCount[0]);
    writeMd5Word(count + 4, state.bitCount[1]);
    appendLegacyMd5(state, padding.data(), ((55u - (state.bitCount[0] >> 3)) & 63u) + 1);
    appendLegacyMd5(state, count, 8);
    for (const auto word : state.digest) {
        writeMd5Word(digest, word);
        digest += 4;
    }
}

void encodeLegacyCurlMd5Words(std::uint8_t* output, const std::uint32_t* words, std::uint32_t bytes) noexcept {
    if (!bytes) return;
    auto count = (bytes >> 2) + ((bytes & 3u) != 0);
#if !defined(__BYTE_ORDER__) || __BYTE_ORDER__ != __ORDER_BIG_ENDIAN__
    const auto* source = reinterpret_cast<const std::uint8_t*>(words);
    const auto length = static_cast<std::size_t>(count) * sizeof(*words);
    const auto distance = reinterpret_cast<std::uintptr_t>(output) - reinterpret_cast<std::uintptr_t>(source);
    if (distance != 0 && distance < length) {
        for (std::size_t i = 0; i < length; ++i) output[i] = source[i];
    } else {
        std::memmove(output, source, length);
    }
#else
    while (count--) {
        writeMd5Word(output, *words++);
        output += 4;
    }
#endif
}

void processLegacyCurlMd5Block(std::uint32_t* digest, const std::uint8_t* block) noexcept {
    processMd5Block(digest, block);
}

void appendLegacyCurlMd5(LegacyCurlMd5State& state, const std::uint8_t* bytes, std::uint32_t count) noexcept {
    const auto buffered = (state.bitCount[0] >> 3) & 63u;
    const auto addedBits = count << 3;
    state.bitCount[0] += addedBits;
    state.bitCount[1] += (count >> 29) + (state.bitCount[0] < addedBits);
    const auto first = 64u - buffered;
    if (count < first) {
        if (count) std::memcpy(state.pending.data() + buffered, bytes, count);
        return;
    }
    std::memcpy(state.pending.data() + buffered, bytes, first);
    processMd5Block(state.digest.data(), state.pending.data());
    bytes += first;
    count -= first;
    while (count >= 64) {
        processMd5Block(state.digest.data(), bytes);
        bytes += 64;
        count -= 64;
    }
    if (count) std::memcpy(state.pending.data(), bytes, count);
}

void finishLegacyCurlMd5(std::uint8_t* digest, LegacyCurlMd5State& state) noexcept {
    constexpr std::array<std::uint8_t, 64> padding{0x80};
    std::uint8_t count[8];
    encodeLegacyCurlMd5Words(count, state.bitCount.data(), sizeof(count));
    appendLegacyCurlMd5(state, padding.data(), ((55u - (state.bitCount[0] >> 3)) & 63u) + 1);
    appendLegacyCurlMd5(state, count, sizeof(count));
    encodeLegacyCurlMd5Words(digest, state.digest.data(), 16);
    std::memset(&state, 0, sizeof(state));
}

void initializeLegacyCurlMd5(LegacyCurlMd5State& state) noexcept {
    state.digest = {0x67452301, 0xefcdab89, 0x98badcfe, 0x10325476};
    state.bitCount = {};
}

void digestLegacyMd5String(std::uint8_t* digest, const char* text) noexcept {
    LegacyCurlMd5State state;
    initializeLegacyCurlMd5(state);
    auto* bytes = reinterpret_cast<const std::uint8_t*>(text);
    auto remaining = std::strlen(text);
    if constexpr (sizeof(remaining) > sizeof(std::uint32_t)) {
        constexpr auto maxUpdate = std::numeric_limits<std::uint32_t>::max();
        while (remaining > maxUpdate) {
            appendLegacyCurlMd5(state, bytes, maxUpdate);
            bytes += maxUpdate;
            remaining -= maxUpdate;
        }
    }
    appendLegacyCurlMd5(state, bytes, static_cast<std::uint32_t>(remaining));
    finishLegacyCurlMd5(digest, state);
}

void formatLegacyCurlMd5Hex(const std::uint8_t* digest, char* text) noexcept {
    constexpr char digits[] = "0123456789abcdef";
    const auto source = reinterpret_cast<std::uintptr_t>(digest);
    const auto target = reinterpret_cast<std::uintptr_t>(text);
    if (target - source < 16 || source - target < 33) {
        // The original formats one byte at a time and writes an intermediate terminator.
        for (unsigned i = 0; i < 16; ++i) {
            const auto value = digest[i];
            text[2 * i] = digits[value >> 4];
            text[2 * i + 1] = digits[value & 15];
            text[2 * i + 2] = '\0';
        }
        return;
    }
    for (unsigned i = 0; i < 16; ++i) {
        const auto value = digest[i];
        text[2 * i] = digits[value >> 4];
        text[2 * i + 1] = digits[value & 15];
    }
    text[32] = '\0';
}

}
