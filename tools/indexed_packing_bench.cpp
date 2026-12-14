#include "quad_batch.hpp"
#include "sprite_font.hpp"

#define NOMINMAX
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

#include <atomic>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <limits>
#include <stdexcept>
#include <string_view>

namespace {

using namespace btr;
constexpr unsigned quadsPerFrame = 384;
constexpr unsigned frames = 12000;
constexpr unsigned rounds = 9;
constexpr unsigned corners = 4;
template<class Vertex>
using Output = std::array<Vertex, quadsPerFrame * corners>;

__declspec(noinline) void before(const QuadBatch& queue, const QuadDrawBatch& batch, QuadVertex* output) noexcept {
    for (auto rank = batch.first; rank < batch.first + batch.count; ++rank, output += corners)
        queue.quadAt(rank).copyCornersTo(output);
}

__declspec(noinline) void after(const QuadBatch& queue, const QuadDrawBatch& batch, QuadVertex* output) noexcept {
    queue.copyIndexedVertices(batch, output);
}

__declspec(noinline) void flat(const QuadBatch& queue, const QuadDrawBatch& batch, QuadVertex2D* output) noexcept {
    queue.copyIndexedVertices(batch, output);
}

__declspec(noinline) void fixedFlat(const QuadBatch& queue, const QuadDrawBatch& batch, QuadVertex2D* output) noexcept {
    queue.copyFixedIndexedVertices(batch.first, batch.count, output);
}

void populate(QuadBatch& queue, unsigned batchSize, bool flatVertices) {
    for (unsigned i = 0; i < quadsPerFrame; ++i) {
        const auto shuffled = i * 73 % quadsPerFrame;
        const auto texture = shuffled / batchSize + 1;
        const float x = float(shuffled * 39 % 320);
        const float y = float(shuffled * 77 % 480);
        const float depth = 1000.0f + float(shuffled) * (flatVertices ? 0.03125f : 0.125f);
        const auto handle = queue.addQuad({texture, 0, texture, false, 0}, depth);
        queue.set(handle, {{{{x, y}, {x + 3, y + 1}, {x + 1, y + 4}, {x + 4, y + 5}}},
            {0.125f, -0.0f, 0.5f, 0.75f}, {255, static_cast<std::uint8_t>(i), 63, 255}, depth});
    }
}

template<class Vertex>
struct Result {
    double nsPerQuad;
    Output<Vertex> vertices;
};

template<class Vertex>
Result<Vertex> measure(const QuadBatch& queue, const std::vector<QuadDrawBatch>& batches,
        void (*copy)(const QuadBatch&, const QuadDrawBatch&, Vertex*) noexcept) {
    Result<Vertex> result{};
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        auto* out = result.vertices.data();
        for (const auto& batch : batches) {
            copy(queue, batch, out);
            out += batch.count * corners;
        }
        std::atomic_signal_fence(std::memory_order_acq_rel);
    }
    result.nsPerQuad = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start).count()
        / (frames * quadsPerFrame);
    return result;
}

void verifyDepthClipping() {
    const auto inf = std::numeric_limits<float>::infinity();
    for (const auto depth : {-inf, -1.0f, std::nextafter(-0x1p-15f, -inf), -0x1p-15f, -0.0f,
            0.0f, 512.0f, 1024.0f, std::nextafter(1024.0f, inf), inf, std::numeric_limits<float>::quiet_NaN()}) {
        const bool visible = std::isfinite(depth) && (depth == 0.0f || (!std::signbit(depth) && depth <= 1024.0f));
        const QuadGeometry quad{{{{8, 8}, {12, 8}, {8, 12}, {12, 12}}}, {0, 0, 1, 1}, {255, 255, 255, 255}, depth};
        QuadVertices geometry;
        geometry.set(quad, 1.0f, 1, true);
        std::array<QuadVertex2D, corners> packed;
        geometry.copyCornersTo(packed.data());
        if (legacyWebQuadDepthVisible(depth) != visible ||
                (visible && (packed[0].x != 8 || packed[3].x != 12 || packed[0].rgba[3] != 255)) ||
                (!visible && (packed[0].x != packed[3].x || packed[0].y != packed[3].y)))
            throw std::runtime_error("Flat vertices disagreed with the legacy clip planes");
    }
}

void verifyRetainedClipping() {
    constexpr QuadCorners points{{{8, 8}, {12, 8}, {8, 12}, {12, 12}}};
    QuadGeometry geometry{points, {0, 0, 1, 1}, {255, 255, 255, 255}, 0};
    QuadBatch queue;
    const auto sprite = queue.addQuad({1, 0, 1, true, 0}, 1025);
    const auto check = [&](bool visible) {
        const auto& batches = queue.prepare();
        if (batches.size() != 1 || batches.front().count != 1) throw std::runtime_error("Unexpected clipping fixture batch");
        std::array<QuadVertex2D, corners> packed;
        queue.copyIndexedVertices(batches.front(), packed.data());
        if ((packed.front().x != packed.back().x) != visible)
            throw std::runtime_error("Retained clipping did not follow the submitted depth");
    };
    queue.setPositions(sprite, points);
    check(true); // A fresh handle has zero vertex Z before its first geometry submission.
    geometry.depth = 1025;
    queue.set(sprite, geometry);
    check(false);
    queue.setDepth(sprite, 0);
    check(true);
    queue.setDepth(sprite, -1);
    queue.setColor(sprite, {128, 128, 128, 255});
    check(false);
    queue.setFixedQuad(sprite, geometry);
    check(true);
    geometry.depth = -1;
    queue.set(sprite, geometry);
    check(false);
    queue.remove(sprite);
    const auto reused = queue.addQuad({1, 0, 1, true, 0}, 0);
    if (reused != sprite) throw std::runtime_error("Clipping fixture did not reuse the handle");
    queue.setPositions(reused, points);
    check(true);
}

void verifyFlatEndpoints() {
    constexpr QuadCorners corners{{{-0.0f, 2}, {12, 3}, {4, 14}, {16, 18}}};
    constexpr QuadUv uv{0.125f, 0.25f, 0.5f, 0.875f};
    constexpr QuadColor color{91, 18, 200, 255};
    QuadVertices retained;
    retained.setPositions(corners, 1.0f);
    retained.setUv(uv);
    retained.setColor(color);
    QuadVertices2D previous;
    retained.copyFlatCornersTo(previous.data());
    const auto packed = makeQuadVertices2D(corners, uv, color);
    if (std::memcmp(previous.data(), packed.data(), sizeof(packed)) != 0)
        throw std::runtime_error("Direct endpoint geometry changed a corner");
}

}

int main(int argc, char** argv) try {
    const bool fixedWrites = argc == 2 && std::string_view(argv[1]) == "--fixed-writes";
    const bool indexedWrites = argc == 2 && std::string_view(argv[1]) == "--fixed-indexed-writes";
    const bool flatVertices = argc == 2 && std::string_view(argv[1]) == "--flat-vertices";
    const bool fixedFlatVertices = argc == 2 && std::string_view(argv[1]) == "--fixed-flat-vertices";
    if (argc != 1 && !flatVertices && !fixedFlatVertices && !fixedWrites && !indexedWrites)
        throw std::runtime_error("Usage: btr_indexed_packing_bench [--flat-vertices|--fixed-flat-vertices|--fixed-writes|--fixed-indexed-writes]");
    constexpr DWORD_PTR mask = DWORD_PTR(1) << 14;
    DWORD_PTR actual = 0, allowed = 0;
    if (!SetProcessAffinityMask(GetCurrentProcess(), mask) ||
            !GetProcessAffinityMask(GetCurrentProcess(), &actual, &allowed) || actual != mask)
        throw std::runtime_error("Could not verify logical CPU 14");
    if (fixedWrites || indexedWrites) {
        QuadBatch queue(2.0f);
        std::array<QuadBatch::Handle, quadsPerFrame> handles;
        for (auto& handle : handles) handle = queue.addQuad({1, 0, 1, true, 0}, 0);
        const SpriteTextLocalQuad glyph{{{{{1, 2}, {12, 3}, {4, 14}, {16, 18}}},
            {0.125f, 0.25f, 0.5f, 0.875f}, {}, 970}, {0.25f, 0.5f}};
        std::puts("round,affinity,ns_per_quad,checksum");
        const auto run = [&]<bool Indexed>() {
            for (unsigned round = 0; round <= rounds; ++round) {
                const auto start = std::chrono::steady_clock::now();
                for (unsigned frame = 0; frame < frames; ++frame) {
                    for (unsigned i = 0; i < handles.size(); ++i) {
                        auto quad = glyph.place<true>({float(i), float(frame)});
                        quad.rgba = {255, 170, 60, static_cast<std::uint8_t>(frame + i)};
                        if constexpr (Indexed) queue.setFixedIndexedQuad(handles[i], quad);
                        else queue.setFixedQuad(handles[i], quad);
                    }
                    std::atomic_signal_fence(std::memory_order_acq_rel);
                }
                const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start).count();
                std::uint64_t checksum = 14695981039346656037ull;
                for (const auto handle : handles) {
                    QuadVertices2D packed;
                    queue.quadForHandle(handle).copyFlatCornersTo(packed.data());
                    const auto bytes = std::as_bytes(std::span(packed));
                    for (const auto byte : bytes) checksum = (checksum ^ std::to_integer<unsigned>(byte)) * 1099511628211ull;
                }
                std::printf("%u,0x4000,%.3f,%llu\n", round, elapsed / (frames * quadsPerFrame),
                    static_cast<unsigned long long>(checksum));
            }
        };
        if (indexedWrites) run.template operator()<true>();
        else run.template operator()<false>();
        return 0;
    }
    if (flatVertices || fixedFlatVertices) {
        verifyDepthClipping();
        verifyRetainedClipping();
        verifyFlatEndpoints();
    }

    std::puts("quads_per_batch,round,variant,affinity,quads_per_frame,frames,ns_per_quad");
    for (const unsigned batchSize : {1, 4, 8, 16, 64}) {
        QuadBatch queue(2.0f);
        populate(queue, batchSize, flatVertices || fixedFlatVertices);
        const auto& batches = queue.prepare();
        if (batches.size() != quadsPerFrame / batchSize) throw std::runtime_error("Packing fixture batch count differs");
        for (const auto& batch : batches)
            if (batch.count != batchSize) throw std::runtime_error("Packing fixture batch size differs");
        for (unsigned round = 0; round <= rounds; ++round) {
            const bool beforeFirst = round % 2 != 0;
            const auto print = [&](const char* variant, double time) {
                std::printf("%u,%u,%s,0x4000,%u,%u,%.3f\n", batchSize, round, variant, quadsPerFrame, frames, time);
            };
            if (fixedFlatVertices) {
                const auto first = measure(queue, batches, beforeFirst ? flat : fixedFlat);
                const auto second = measure(queue, batches, beforeFirst ? fixedFlat : flat);
                if (std::memcmp(first.vertices.data(), second.vertices.data(), sizeof(Output<QuadVertex2D>)) != 0)
                    throw std::runtime_error("Fixed packing changed an in-range vertex");
                if (round) {
                    print(beforeFirst ? "before" : "after", first.nsPerQuad);
                    print(beforeFirst ? "after" : "before", second.nsPerQuad);
                }
                continue;
            }
            if (flatVertices) {
                Result<QuadVertex> original;
                Result<QuadVertex2D> packed;
                if (beforeFirst) {
                    original = measure(queue, batches, after);
                    packed = measure(queue, batches, flat);
                } else {
                    packed = measure(queue, batches, flat);
                    original = measure(queue, batches, after);
                }
                for (std::size_t i = 0; i < packed.vertices.size(); ++i) {
                    if (std::memcmp(&original.vertices[i], &packed.vertices[i], sizeof(QuadVertex2D)) != 0)
                        throw std::runtime_error("Flat packing changed an in-range vertex");
                }
                if (round) {
                    print("before", original.nsPerQuad);
                    print("after", packed.nsPerQuad);
                }
                continue;
            }
            const auto first = measure(queue, batches, beforeFirst ? before : after);
            const auto second = measure(queue, batches, beforeFirst ? after : before);
            if (std::memcmp(first.vertices.data(), second.vertices.data(), sizeof(Output<QuadVertex>)) != 0)
                throw std::runtime_error("Packed four-corner vertices differ");
            if (round) {
                print(beforeFirst ? "before" : "after", first.nsPerQuad);
                print(beforeFirst ? "after" : "before", second.nsPerQuad);
            }
        }
    }
    return 0;
} catch (const std::exception& error) {
    std::fprintf(stderr, "%s\n", error.what());
    return 1;
}
