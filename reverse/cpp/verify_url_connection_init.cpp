#include "daily_puzzle.hpp"

#include <cstring>
#include <iostream>

int main() {
    std::ios::sync_with_stdio(false);
    for (std::uint32_t seed, emptyResponse; std::cin >> seed >> emptyResponse;) {
        btr::LegacyUrlConnectionImage image;
        auto* bytes = reinterpret_cast<unsigned char*>(&image);
        for (std::size_t i = 0; i < sizeof(image); ++i) {
            seed = seed * 1664525u + 1013904223u;
            bytes[i] = static_cast<unsigned char>(seed >> 24);
        }
        btr::initializeLegacyUrlConnection(image, emptyResponse);
        for (std::size_t i = 0; i < sizeof(image); i += 4) {
            std::uint32_t word;
            std::memcpy(&word, bytes + i, sizeof(word));
            std::cout << ' ' << word;
        }
        std::cout << '\n';
    }
}
