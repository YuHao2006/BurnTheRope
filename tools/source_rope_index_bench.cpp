// Compile both storage policies in the same benchmark. The reference uses the replay fixture's source order.
#define BTR_REPLAY_FIXED_ROPE_ORDER
#include "../reverse/cpp/level_geometry.cpp"

#include <bit>
#include <chrono>
#include <cstdio>
#include <filesystem>
#include <fstream>
#include <iterator>
#include <stdexcept>
#include <tuple>
#include <windows.h>

namespace {

using namespace btr;

std::uint64_t geometryHash(const LevelGeometry& geometry) {
    std::uint64_t value = 14695981039346656037ull;
    const auto integer = [&](std::uint64_t n) { value = (value ^ n) * 1099511628211ull; };
    const auto number = [&](float n) { integer(std::bit_cast<std::uint32_t>(n)); };
    const auto point = [&](Vec2 p) { number(p.x); number(p.y); };
    integer(geometry.titleLayout);
    integer(geometry.constructedRope);
    number(geometry.ropeLength);
    number(geometry.lastDepth);
    number(geometry.bugValue);
    integer(geometry.ropes.size());
    for (const auto& rope : geometry.ropes) {
        point(rope.segment.first);
        point(rope.segment.second);
        number(rope.segment.firstBurned);
        number(rope.segment.secondBurned);
        number(rope.length);
        number(rope.depth);
        integer(rope.paletteIndex);
        integer(rope.bugs.size());
        for (const auto bug : rope.bugs) integer(bug);
    }
    integer(geometry.bugs.size());
    for (const auto& bug : geometry.bugs) {
        integer(static_cast<unsigned>(bug.kind));
        point(bug.point);
        integer(bug.paletteIndex);
        integer(bug.rope);
        number(bug.position);
        integer(bug.name.size());
        for (const auto ch : bug.name) integer(static_cast<unsigned char>(ch));
    }
    integer(geometry.links.size());
    for (const auto& ends : geometry.links)
        for (const auto& end : ends) {
            integer(end.size());
            for (const auto id : end) integer(id);
        }
    return value;
}

auto samplePaths(unsigned horizontal, unsigned vertical) {
    std::vector<SvgPath> paths;
    for (unsigned i = 0; i < horizontal; ++i) {
        const auto y = 14.0f + 12.0f * i;
        paths.push_back({{{10, y}, {310, y}}, 0, 0xff0000, 1, false, true, false, "Rope"});
    }
    for (unsigned i = 0; i < vertical; ++i) {
        const auto x = 16.0f + 12.0f * i;
        paths.push_back({{{x, 3}, {x, 477}}, 0, 0x00ff00, 1, false, true, false, "Rope"});
    }
    return paths;
}

std::uint64_t check(const std::vector<SvgPath>& paths, std::string_view name, bool monochrome) {
    const auto reference = constructLevelGeometry<false>(paths, monochrome, name, nullptr);
    const auto indexed = constructLevelGeometry<true>(paths, monochrome, name, nullptr);
    const auto checksum = geometryHash(reference);
    if (geometryHash(indexed) != checksum) throw std::runtime_error(std::string(name) + " geometry differed");
    return checksum;
}

template<bool Indexed>
void measure(const char* name, unsigned round, const std::vector<SvgPath>& paths, unsigned iterations,
        std::uint64_t checksum) {
    std::size_t ropeCount = 0;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned i = 0; i < iterations; ++i)
        ropeCount += constructLevelGeometry<Indexed>(paths, false, {}, nullptr).ropes.size();
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start).count();
    std::printf("%s,%u,%s,0x4000,%u,%.3f,%zu,%llu\n", name, round, Indexed ? "indexed" : "reference",
        iterations, elapsed / iterations, ropeCount, static_cast<unsigned long long>(checksum));
}

}

int main(int argc, char** argv) try {
    if (argc != 2) throw std::runtime_error("Usage: btr_source_rope_index_bench LEVEL_DIRECTORY");
    constexpr DWORD_PTR core = DWORD_PTR{1} << 14;
    DWORD_PTR actual = 0, allowed = 0;
    if (!SetProcessAffinityMask(GetCurrentProcess(), core) ||
            !GetProcessAffinityMask(GetCurrentProcess(), &actual, &allowed) || actual != core)
        throw std::runtime_error("Could not lock logical CPU 14");
    unsigned levels = 0;
    for (const auto& file : std::filesystem::recursive_directory_iterator(argv[1])) {
        if (file.path().extension() != ".svg" || !file.is_regular_file()) continue;
        std::ifstream input(file.path(), std::ios::binary);
        const std::string text(std::istreambuf_iterator<char>(input), {});
        auto paths = parseLevelSvg(text);
        const auto name = "levels/" + file.path().filename().string();
        check(paths, name, false);
        check(paths, name, true);
        ++levels;
    }
    if (!levels) throw std::runtime_error("No level SVGs found");
    std::fprintf(stderr, "%u assets matched in both color modes\n", levels);
    std::puts("workload,round,variant,affinity,iterations,ns_per_geometry,rope_count,checksum");
    for (const auto& [name, width, height, iterations] : {
            std::tuple{"parallel", 32u, 0u, 4000u}, std::tuple{"sparse", 12u, 1u, 4000u},
            std::tuple{"crossed", 20u, 18u, 350u}}) {
        const auto paths = samplePaths(width, height);
        const auto checksum = check(paths, name, false);
        for (unsigned round = 0; round <= 9; ++round) {
            if (round % 2) measure<true>(name, round, paths, iterations, checksum);
            measure<false>(name, round, paths, iterations, checksum);
            if (!(round % 2)) measure<true>(name, round, paths, iterations, checksum);
        }
    }
    return 0;
} catch (const std::exception& error) {
    std::fprintf(stderr, "%s\n", error.what());
    return 1;
}
