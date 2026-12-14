#include "level_materials.hpp"

#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>

#include <array>
#include <atomic>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <stdexcept>
#include <unordered_map>

namespace {

using btr::MaterialId;
using btr::materialIndex;
using btr::materialPath;

constexpr std::array resources{MaterialId::GfxRope, MaterialId::GfxCharred, MaterialId::GfxWebEnd,
    MaterialId::GfxParticleTexture, MaterialId::GfxParticleSmoke2, MaterialId::GfxParticleSpots,
    MaterialId::GfxParticleGlowdot, MaterialId::GfxParticleElec, MaterialId::GfxLight64,
    MaterialId::GfxPause, MaterialId::GfxBarSheet, MaterialId::GfxTutorialSheet01};
constexpr std::size_t drawsPerFrame = 384;
constexpr unsigned frameCount = 15000;
constexpr unsigned rounds = 9;

struct Material {
    std::string_view name;
    unsigned textureId;
};

struct Lookup {
    std::array<Material, resources.size()> materials{};
    std::unordered_map<std::string_view, const Material*> byPath;
    std::array<const Material*, btr::materialPaths.size()> byId{};

    Lookup() {
        for (std::size_t i = 0; i < resources.size(); ++i) {
            auto& material = materials[i];
            material = {materialPath(resources[i]), static_cast<unsigned>(i + 1)};
            byPath.emplace(material.name, &material);
            byId[materialIndex(resources[i])] = &material;
        }
    }
};

struct Draw {
    MaterialId id;
    std::string_view path;
};

using Frame = std::array<Draw, drawsPerFrame>;

Frame makeFrame(bool alternating) {
    Frame frame{};
    std::uint32_t random = 20121207;
    for (std::size_t i = 0; i < frame.size(); ++i) {
        random = random * 1664525u + 1013904223u;
        const auto index = alternating ? (random >> 16) % resources.size() : (i / 32) % resources.size();
        const auto id = resources[index];
        frame[i] = {id, materialPath(id)};
    }
    return frame;
}

struct Result {
    double nsPerDraw;
    std::uint64_t checksum;
};

template<bool indexed>
Result measure(const Lookup& lookup, const Frame& frame) {
    const Material* last = nullptr;
    std::uint64_t checksum = 0;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned repeat = 0; repeat < frameCount; ++repeat) {
        std::atomic_signal_fence(std::memory_order_acq_rel);
        for (const auto& draw : frame) {
            if constexpr (indexed) {
                last = lookup.byId[materialIndex(draw.id)];
                if (!last) throw std::runtime_error("Material was not bound");
            } else {
                if (!last || last->name != draw.path) last = lookup.byPath.find(draw.path)->second;
            }
            checksum += last->textureId;
        }
    }
    const auto ns = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start).count();
    return {ns / (frameCount * drawsPerFrame), checksum};
}

}

int main(int argc, char** argv) try {
    const unsigned cpu = argc == 2 ? static_cast<unsigned>(std::stoul(argv[1])) : 14u;
    if (cpu >= sizeof(DWORD_PTR) * 8) throw std::runtime_error("Logical processor is outside the affinity mask");
    const DWORD_PTR mask = DWORD_PTR(1) << cpu;
    DWORD_PTR actual = 0, available = 0;
    if (!SetProcessAffinityMask(GetCurrentProcess(), mask) ||
            !GetProcessAffinityMask(GetCurrentProcess(), &actual, &available) || actual != mask)
        throw std::runtime_error("Could not verify benchmark processor affinity");

    const Lookup lookup;
    std::puts("scene,round,variant,cpu,affinity,frames,draws_per_frame,ns_per_draw,checksum");
    for (const bool alternating : {false, true}) {
        const auto frame = makeFrame(alternating);
        const char* scene = alternating ? "mixed" : "grouped";
        if (measure<false>(lookup, frame).checksum != measure<true>(lookup, frame).checksum)
            throw std::runtime_error("Warm-up resolved different material IDs");
        for (unsigned round = 1; round <= rounds; ++round) {
            const bool stringsFirst = round % 2 != 0;
            const Result first = stringsFirst ? measure<false>(lookup, frame) : measure<true>(lookup, frame);
            const Result second = stringsFirst ? measure<true>(lookup, frame) : measure<false>(lookup, frame);
            if (first.checksum != second.checksum) throw std::runtime_error("Resolved material IDs differ");
            const auto log = [&](const char* variant, Result result) {
                std::printf("%s,%u,%s,%u,0x%llx,%u,%zu,%.3f,%llu\n", scene, round, variant, cpu,
                    static_cast<unsigned long long>(actual), frameCount, drawsPerFrame, result.nsPerDraw,
                    static_cast<unsigned long long>(result.checksum));
            };
            log(stringsFirst ? "string" : "enum", first);
            log(stringsFirst ? "enum" : "string", second);
        }
    }
    return EXIT_SUCCESS;
} catch (const std::exception& error) {
    std::fprintf(stderr, "%s\n", error.what());
    return EXIT_FAILURE;
}
