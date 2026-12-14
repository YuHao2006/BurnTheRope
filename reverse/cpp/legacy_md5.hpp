#pragma once

#include <array>
#include <cstdint>

namespace btr {

struct LegacyMd5State {
    std::array<std::uint32_t, 2> bitCount;
    std::array<std::uint32_t, 4> digest;
    std::array<std::uint8_t, 64> pending;
};

void initializeLegacyMd5(LegacyMd5State& state) noexcept;
void processLegacyMd5Block(LegacyMd5State& state, const std::uint8_t* bytes) noexcept;
void appendLegacyMd5(LegacyMd5State& state, const std::uint8_t* bytes, int count) noexcept;
void finishLegacyMd5(LegacyMd5State& state, std::uint8_t* digest) noexcept;

struct LegacyCurlMd5State {
    std::array<std::uint32_t, 4> digest;
    std::array<std::uint32_t, 2> bitCount;
    std::array<std::uint8_t, 64> pending;
};

void initializeLegacyCurlMd5(LegacyCurlMd5State& state) noexcept;
void encodeLegacyCurlMd5Words(std::uint8_t* output, const std::uint32_t* words, std::uint32_t bytes) noexcept;
void processLegacyCurlMd5Block(std::uint32_t* digest, const std::uint8_t* block) noexcept;
void appendLegacyCurlMd5(LegacyCurlMd5State& state, const std::uint8_t* bytes, std::uint32_t count) noexcept;
void finishLegacyCurlMd5(std::uint8_t* digest, LegacyCurlMd5State& state) noexcept;
void digestLegacyMd5String(std::uint8_t* digest, const char* text) noexcept;
void formatLegacyCurlMd5Hex(const std::uint8_t* digest, char* text) noexcept;

}
