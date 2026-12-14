#include "quad_backend.hpp"
#include "texture_image.hpp"

#define NOMINMAX
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

#include <bit>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <filesystem>
#include <fstream>
#include <limits>
#include <span>
#include <stdexcept>

namespace {

using namespace btr;
constexpr unsigned samples = 256;
constexpr unsigned iterations = 6000;
constexpr unsigned rounds = 9;

class FixtureBackend final : public QuadRenderBackend {
    unsigned next_ = 0;
public:
    unsigned createTexture(unsigned, unsigned, std::vector<std::uint8_t>, bool) override { return ++next_; }
    void releaseTexture(unsigned) noexcept override {}
    bool darkModeSupported() const noexcept override { return true; }
    void drawQuads(QuadBatch&, const QuadRenderView&, const std::vector<const QuadLight*>&) override {}
};

struct Input {
    const TextureImage* texture;
    QuadUv uv;
};

using Convert = QuadUv (*)(const Input&, bool) noexcept;

__declspec(noinline) QuadUv baseline(const Input& input, bool normalized) noexcept {
    const auto& texture = *input.texture;
    const auto shift = static_cast<unsigned>(texture.backing().halfSize);
    const auto width = static_cast<float>(texture.backing().width >> shift);
    const auto height = static_cast<float>(texture.backing().height >> shift);
    const auto& uv = input.uv;
    if (normalized) {
        const auto u = static_cast<float>(texture.width() >> shift) / width;
        const auto v = static_cast<float>(texture.height() >> shift) / height;
        return {uv[0] * u, uv[1] * v, uv[2] * u, uv[3] * v};
    }
    return {uv[0] / width, uv[1] / height, uv[2] / width, uv[3] / height};
}

__declspec(noinline) QuadUv retained(const Input& input, bool normalized) noexcept {
    return input.texture->atlasUv(input.uv, normalized);
}

void check(const Input& input, bool normalized) {
    const auto before = baseline(input, normalized);
    const auto after = retained(input, normalized);
    for (std::size_t i = 0; i < before.size(); ++i) {
        if (std::isnan(before[i]) && std::isnan(after[i])) continue;
        if (std::bit_cast<std::uint32_t>(before[i]) != std::bit_cast<std::uint32_t>(after[i]))
            throw std::runtime_error("Atlas UV differs from division");
    }
}

std::uint64_t measure(std::string_view scene, const std::array<Input, samples>& inputs, bool normalized,
        Convert convert, const char* variant, unsigned round) {
    std::uint64_t checksum = 0;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned i = 0; i < iterations; ++i)
        for (const auto& sample : inputs)
            for (auto component : convert(sample, normalized))
                checksum += std::bit_cast<std::uint32_t>(component);
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    if (round) std::printf("%.*s,%u,%s,0x4000,%.3f,%llu\n", static_cast<int>(scene.size()), scene.data(), round,
        variant, elapsed.count() / (samples * iterations), static_cast<unsigned long long>(checksum));
    return checksum;
}

void run(std::string_view scene, bool normalized, std::span<const std::shared_ptr<TextureImage>> textures) {
    std::array<Input, samples> inputs{};
    for (unsigned i = 0; i < samples; ++i) {
        const float u = float(int(i * 31 % 97) - 48) * 0.0625f;
        const float v = float(int(i * 67 % 113) - 54) * 0.03125f;
        inputs[i] = {textures[i % textures.size()].get(), {u, v, u + 3.015625f, v + 1.125f}};
        check(inputs[i], normalized);
    }
    for (unsigned round = 0; round <= rounds; ++round) {
        const bool beforeFirst = round % 2 != 0;
        const auto first = measure(scene, inputs, normalized, beforeFirst ? baseline : retained,
            beforeFirst ? "before" : "after", round);
        const auto second = measure(scene, inputs, normalized, beforeFirst ? retained : baseline,
            beforeFirst ? "after" : "before", round);
        if (first != second) throw std::runtime_error("Atlas UV checksums differ");
    }
}

}

int main(int argc, char** argv) try {
    if (argc != 2) throw std::runtime_error("Usage: btr_atlas_uv_bench <assets>");
    constexpr DWORD_PTR mask = DWORD_PTR(1) << 14;
    DWORD_PTR actual = 0, allowed = 0;
    if (!SetProcessAffinityMask(GetCurrentProcess(), mask) ||
            !GetProcessAffinityMask(GetCurrentProcess(), &actual, &allowed) || actual != mask)
        throw std::runtime_error("Could not verify logical CPU 14");

    const std::filesystem::path assets = argv[1];
    const auto read = [&](std::string_view path) {
        std::ifstream file(assets / path, std::ios::binary);
        return std::string(std::istreambuf_iterator<char>(file), {});
    };
    FixtureBackend backend;
    TextureStore standard(backend, read, {0, false}), highResolution(backend, read, {0, true});
    const std::array packed{standard.acquire("gfx/rope"), highResolution.acquire("gfx/rope"),
        standard.acquire("gfx/pause"), highResolution.acquire("gfx/particletexture")};
    if (packed[0]->backing().halfSize || !packed[1]->backing().halfSize)
        throw std::runtime_error("The UV fixture did not open both 1x and 2x rope textures");
    const std::array arbitrary{standard.adopt(312, 197, 100), standard.adopt(193, 481, 101),
        standard.createAlpha(137, 89, std::vector<std::uint8_t>(137 * 89))};
    const QuadUv edge{-0.0f, std::numeric_limits<float>::denorm_min(), std::numeric_limits<float>::infinity(),
        std::numeric_limits<float>::quiet_NaN()};
    for (const auto& images : std::array<std::span<const std::shared_ptr<TextureImage>>, 2>{packed, arbitrary})
        for (const auto& image : images)
            for (const bool normalized : {false, true}) check({image.get(), edge}, normalized);

    std::puts("workload,round,variant,affinity,ns_per_quad,checksum");
    run("atlas_pixel", false, packed);
    run("atlas_normalized", true, packed);
    run("arbitrary_pixel", false, arbitrary);

    standard.invalidate();
    standard.reacquire({0, true});
    if (!packed[0]->backing().halfSize) throw std::runtime_error("Reopened rope did not switch to 2x");
    check({packed[0].get(), {-0.0f, 0.3125f, 1.1f, 7.75f}}, false);
    check({packed[0].get(), {-0.0f, 0.3125f, 1.1f, 7.75f}}, true);
    return 0;
} catch (const std::exception& error) {
    std::fprintf(stderr, "%s\n", error.what());
    return 1;
}
