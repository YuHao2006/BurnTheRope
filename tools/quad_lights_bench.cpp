#include "quad_gles.hpp"

#define NOMINMAX
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

#include <array>
#include <chrono>
#include <cstdio>
#include <limits>
#include <stdexcept>
#include <string>

namespace {

using namespace btr;
using Nearest = std::array<const QuadLight*, 3>;
using Lights = std::vector<const QuadLight*>;
using Select = Nearest (*)(const QuadVertices&, const Lights&) noexcept;
constexpr unsigned quadCount = 128;
constexpr unsigned iterations = 4000;
constexpr unsigned rounds = 9;

__declspec(noinline) Nearest baseline(const QuadVertices& quad, const Lights& lights) noexcept {
    Nearest nearest{};
    std::array<float, 3> distance{};
    const float centerX = (quad.vertices[4].x + quad.vertices[0].x) * 0.5f;
    const float centerY = (quad.vertices[4].y + quad.vertices[0].y) * 0.5f;
    for (const auto* light : lights) {
        if (!light->enabled) continue;
        float squared = 0.0f;
        if (light->kind == QuadLightKind::Point) {
            const auto dx = light->position[0] - centerX;
            const auto dy = light->position[1] - centerY;
            squared = dx * dx + dy * dy;
        } else if (light->kind != QuadLightKind::Directional) {
            continue;
        }
        for (std::size_t i = 0; i < nearest.size(); ++i) {
            if (!nearest[i] || squared < distance[i]) {
                for (auto j = nearest.size() - 1; j > i; --j) {
                    distance[j] = distance[j - 1];
                    nearest[j] = nearest[j - 1];
                }
                distance[i] = squared;
                nearest[i] = light;
                break;
            }
        }
    }
    return nearest;
}

std::array<QuadVertices, quadCount> makeQuads() {
    std::array<QuadVertices, quadCount> quads{};
    for (unsigned i = 0; i < quads.size(); ++i) {
        auto& quad = quads[i];
        quad.vertices[0].x = float(i * 53 % 318);
        quad.vertices[0].y = float(i * 89 % 478);
        quad.vertices[4].x = quad.vertices[0].x + 2;
        quad.vertices[4].y = quad.vertices[0].y + 2;
    }
    return quads;
}

std::uint64_t measure(unsigned count, const std::array<QuadVertices, quadCount>& quads, const Lights& lights,
        const QuadLight* first, Select select, const char* variant, unsigned round) {
    const auto start = std::chrono::steady_clock::now();
    std::uint64_t checksum = 0;
    for (unsigned i = 0; i < iterations; ++i)
        for (const auto& quad : quads)
            for (const auto* light : select(quad, lights))
                if (light) checksum += static_cast<unsigned>(light - first + 1);
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    if (round) std::printf("%u,%u,%s,0x4000,%.3f,%llu\n", count, round, variant,
        elapsed.count() / (quadCount * iterations), static_cast<unsigned long long>(checksum));
    return checksum;
}

}

int main() try {
    constexpr DWORD_PTR mask = DWORD_PTR(1) << 14;
    DWORD_PTR actual = 0, allowed = 0;
    if (!SetProcessAffinityMask(GetCurrentProcess(), mask) ||
            !GetProcessAffinityMask(GetCurrentProcess(), &actual, &allowed) || actual != mask)
        throw std::runtime_error("Could not verify logical CPU 14");

    const auto quads = makeQuads();
    std::array<btr::QuadLight, 32> storage{};
    Lights lights;
    for (unsigned i = 0; i < storage.size(); ++i) {
        auto& light = storage[i];
        light.enabled = i % 7 != 6;
        light.kind = i % 5 ? btr::QuadLightKind::Point : btr::QuadLightKind::Directional;
        light.position = {float(i * 43 % 310), float(i * 79 % 470), 1};
        lights.push_back(&light);
    }
    for (unsigned i = 0; i < storage.size(); ++i) {
        const auto position = storage[i].position;
        storage[i].position[0] = std::numeric_limits<float>::quiet_NaN();
        for (const auto& quad : quads)
            if (baseline(quad, lights) != btr::gatherQuadLights(quad, lights))
                throw std::runtime_error("Light selection differed on an unordered distance");
        storage[i].position = position;
    }
    std::puts("lights,round,variant,affinity,ns_per_quad,checksum");
    for (const unsigned count : {1, 4, 12, 32}) {
        lights.resize(count);
        for (unsigned i = 0; i < count; ++i) lights[i] = &storage[i];
        for (const auto& quad : quads)
            if (baseline(quad, lights) != btr::gatherQuadLights(quad, lights))
                throw std::runtime_error("Light selection differed");
        for (unsigned round = 0; round <= rounds; ++round) {
            const bool oldFirst = round % 2 != 0;
            const auto first = measure(count, quads, lights, storage.data(),
                oldFirst ? baseline : btr::gatherQuadLights, oldFirst ? "before" : "after", round);
            const auto second = measure(count, quads, lights, storage.data(),
                oldFirst ? btr::gatherQuadLights : baseline, oldFirst ? "after" : "before", round);
            if (first != second) throw std::runtime_error("Light selection checksums differed");
        }
    }
    return 0;
} catch (const std::exception& error) {
    std::fprintf(stderr, "%s\n", error.what());
    return 1;
}
