#include "quad_batch.hpp"

#define NOMINMAX
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

#include <algorithm>
#include <array>
#include <chrono>
#include <cstdio>
#include <numeric>
#include <random>
#include <stdexcept>
#include <string>

namespace {

using btr::IntegerRadixRanks;
using Keys = std::vector<std::uint32_t>;
enum class Pattern { ordered, adjacent, shuffled };
constexpr unsigned samples = 8;
constexpr unsigned rounds = 9;

struct Fixture {
    Keys ranks;
    std::array<Keys, samples> keys;
};

Fixture makeFixture(unsigned count, Pattern pattern) {
    Fixture fixture;
    std::mt19937 random(0x1dd2caU + count);
    fixture.ranks.resize(count);
    std::iota(fixture.ranks.begin(), fixture.ranks.end(), 0u);
    std::shuffle(fixture.ranks.begin(), fixture.ranks.end(), random);
    for (unsigned frame = 0; frame < samples; ++frame) {
        auto& keys = fixture.keys[frame];
        keys.resize(count);
        for (unsigned rank = 0; rank < count; ++rank)
            keys[fixture.ranks[rank]] = pattern == Pattern::shuffled ? random() & 0x800003ffu :
                0x80000000u + (rank - count / 2u) * 0x10000u + frame;
        if (pattern == Pattern::adjacent && frame % 2) {
            const auto at = frame * (count - 1) / samples;
            std::swap(keys[fixture.ranks[at]], keys[fixture.ranks[at + 1]]);
        }
    }
    return fixture;
}

void validate(const Fixture& fixture, bool unsignedKeys, bool valid) {
    const auto sign = unsignedKeys ? 0u : 0x80000000u;
    IntegerRadixRanks sorter;
    sorter.restoreIntegerRanks({fixture.ranks.data(), fixture.ranks.size()}, valid);
    auto expected = fixture.ranks;
    std::uint32_t hits = 0;
    for (const auto& keys : fixture.keys) {
        if (!valid) std::iota(expected.begin(), expected.end(), 0u);
        const auto ascending = [&](auto a, auto b) { return (keys[a] ^ sign) < (keys[b] ^ sign); };
        if (std::is_sorted(expected.begin(), expected.end(), ascending)) ++hits;
        else {
            std::stable_sort(expected.begin(), expected.end(), ascending);
            valid = true;
        }
        const auto actual = sorter.sort(keys, unsignedKeys);
        if (!std::equal(expected.begin(), expected.end(), actual.begin(), actual.end()) ||
                sorter.hits() != hits || sorter.hasPreviousRanks() != valid)
            throw std::runtime_error("Rank permutation, tie order or cache state differed");
    }
}

void measure(const Fixture& fixture, const char* name, const char* variant, unsigned round) {
    const auto count = fixture.ranks.size();
    const auto frames = 1200000u / count;
    IntegerRadixRanks sorter;
    sorter.restoreIntegerRanks({fixture.ranks.data(), count}, true);
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        const auto ranks = sorter.sort(fixture.keys[frame % samples]);
        checksum = (checksum ^ ranks[frame % count]) * 1099511628211ull;
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    for (auto rank : sorter.ranks()) checksum = (checksum ^ rank) * 1099511628211ull;
    checksum ^= sorter.hits();
    if (round) std::printf("%s_%zu,%u,%s,0x4000,%.3f,%llu\n", name, count, round, variant,
        elapsed.count() / (count * frames), static_cast<unsigned long long>(checksum));
}

}

int main(int argc, char** argv) try {
    if (argc != 3) throw std::runtime_error("Usage: btr_quad_ranks_bench before|after ROUND");
    const std::string_view variant = argv[1];
    const auto round = static_cast<unsigned>(std::stoul(argv[2]));
    if (round > rounds || (variant != "before" && variant != "after")) throw std::runtime_error("Invalid trial");
    constexpr DWORD_PTR mask = DWORD_PTR(1) << 14;
    DWORD_PTR actual = 0, allowed = 0;
    if (!SetProcessAffinityMask(GetCurrentProcess(), mask) ||
            !GetProcessAffinityMask(GetCurrentProcess(), &actual, &allowed) || actual != mask)
        throw std::runtime_error("Could not verify logical CPU 14");
    constexpr std::array names{"ordered", "adjacent", "shuffled"};
    for (const unsigned count : {16, 32, 96, 384, 4096}) {
        for (unsigned kind = 0; kind < names.size(); ++kind) {
            const auto fixture = makeFixture(count, static_cast<Pattern>(kind));
            for (const bool valid : {false, true})
                for (const bool unsignedKeys : {false, true}) validate(fixture, unsignedKeys, valid);
            measure(fixture, names[kind], argv[1], round);
        }
    }
    return 0;
} catch (const std::exception& error) {
    std::fprintf(stderr, "%s\n", error.what());
    return 1;
}
