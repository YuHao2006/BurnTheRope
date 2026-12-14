#pragma once
#include "rope_math.hpp"
#include "sprite_animation.hpp"
#include <cstddef>
#include <cstring>
#include <limits>

namespace btr {

class TextureImage;

using QuadColor = std::array<std::uint8_t, 4>;
using QuadCorners = std::array<Vec2, 4>;
using QuadUv = std::array<float, 4>;

enum class LevelTextStage : std::uint8_t { none, score, caption };
enum class LevelHudLayer : std::uint8_t { border, goldBar, silverBar, bronzeBar, medals, best, tiltTip, count };
enum class LevelSceneLayer : std::uint8_t { ropeEnds, bugsAndSparks, particles, count };

struct LevelPopupLayer {
    static constexpr std::uint32_t textureKey(std::uint32_t id) noexcept { return id & 0x3ffu; }

    constexpr LevelPopupLayer() noexcept = default;
    constexpr LevelPopupLayer(std::uint32_t textureId, std::size_t glyphCount, const TextureImage* image = nullptr) noexcept
        : key(textureKey(textureId)), glyphs(glyphCount), texture(image) {}

    std::uint32_t key;
    std::size_t glyphs;
    const TextureImage* texture = nullptr;
};

struct QuadGeometry2D {
    QuadCorners corners{};
    QuadUv uv{};
    QuadColor rgba{255, 255, 255, 255};
};

struct QuadGeometry {
    QuadCorners corners{};
    QuadUv uv{};
    QuadColor rgba{255, 255, 255, 255};
    float depth = 0.0f;
};

float pixelToU(const SpriteTextureDimensions& backing, int x) noexcept;
float pixelToV(const SpriteTextureDimensions& backing, int y) noexcept;
constexpr std::uint32_t quadSortKey(std::uint32_t textureId, bool transparent, float depth) noexcept {
    if (depth <= 0.0f) depth = 0.0f;
    float scaled = depth * 1000.0f;
    if (scaled >= 2147483648.0f) scaled -= 2147483648.0f;
    const auto units = scaled >= -2147483648.0f && scaled < 2147483648.0f ?
        static_cast<std::uint32_t>(static_cast<int>(scaled)) : static_cast<std::uint32_t>(std::numeric_limits<int>::min());
    const auto texture = textureId & 0x3ffu;
    if (transparent) return texture | ((~units & 0x1fffffu) << 10);
    return (texture << 21) | (units & 0x1fffffu) | 0x80000000u;
}

constexpr std::uint32_t transparentQuadOrderKey(std::uint32_t textureId, std::uint32_t order) noexcept {
    return (order << 10) | (textureId & 0x3ffu);
}

struct QuadVertex {
    float u = 0.0f, v = 0.0f;
    QuadColor rgba{};
    float x = 0.0f, y = 0.0f, z = 0.0f;
};

struct QuadVertex2D {
    float u = 0.0f, v = 0.0f;
    QuadColor rgba{};
    float x = 0.0f, y = 0.0f;
};
static_assert(sizeof(QuadVertex2D) == 20);
static_assert(offsetof(QuadVertex, z) == sizeof(QuadVertex2D));

using QuadVertices2D = std::array<QuadVertex2D, 4>;

constexpr QuadVertices2D makeQuadVertices2D(const QuadCorners& corners, const QuadUv& uv, const QuadColor& color) noexcept {
    return {{{uv[0], uv[1], color, corners[0].x, corners[0].y},
        {uv[2], uv[1], color, corners[1].x, corners[1].y},
        {uv[0], uv[3], color, corners[2].x, corners[2].y},
        {uv[2], uv[3], color, corners[3].x, corners[3].y}}};
}

constexpr bool legacyWebQuadDepthVisible(float depth) noexcept {
    return depth >= 0.0f && depth <= 1024.0f;
}

#ifdef __EMSCRIPTEN__
// Transparent keys use 31 bits. Keep the authored clipping result with
// the sprite, including while its queue handle is released.
struct WebSpriteOrder {
    constexpr WebSpriteOrder(std::uint32_t textureId, float depth) noexcept
        : bits(quadSortKey(textureId, true, depth) | (legacyWebQuadDepthVisible(depth) ? 0u : clipped)) {}
    constexpr std::uint32_t key() const noexcept { return bits & ~clipped; }
    constexpr bool visible() const noexcept { return !(bits & clipped); }
private:
    static constexpr std::uint32_t clipped = 0x80000000u;
    std::uint32_t bits;
};
#endif

struct QuadVertices {
#ifdef __EMSCRIPTEN__
    std::array<QuadVertex2D, 4> vertices{};
#else
    std::array<QuadVertex, 6> vertices{};
#endif
#ifndef __EMSCRIPTEN__
    std::uint32_t sortKey = 0;
#endif
    float rotation = 0.0f;
#ifdef __EMSCRIPTEN__
    bool webDepthVisible = true;
#endif

    auto& corner(unsigned index) noexcept {
#ifdef __EMSCRIPTEN__
        return vertices[index];
#else
        return vertices[index + (index == 3)];
#endif
    }
    const auto& corner(unsigned index) const noexcept {
#ifdef __EMSCRIPTEN__
        return vertices[index];
#else
        return vertices[index + (index == 3)];
#endif
    }

#ifndef __EMSCRIPTEN__
    float depth() const noexcept { return vertices[0].z; }
    void copyTrianglesTo(QuadVertex* output) const noexcept {
        std::memcpy(output, vertices.data(), sizeof(vertices));
    }
#endif

    bool visibleInWebClip() const noexcept {
#ifdef __EMSCRIPTEN__
        return webDepthVisible;
#else
        return legacyWebQuadDepthVisible(vertices[0].z);
#endif
    }

    void setPositions(const QuadCorners& corners, float highResScale) noexcept;
    void setUv(const QuadUv& uv) noexcept;
    void setColor(const QuadColor& rgba) noexcept;
    void setCornerColor(unsigned corner, const QuadColor& rgba) noexcept;
#ifndef __EMSCRIPTEN__
    void copyCornersTo(QuadVertex* output) const noexcept {
        output[0] = vertices[0];
        output[1] = vertices[1];
        output[2] = vertices[2];
        output[3] = vertices[4];
    }
#endif
    void copyCornersTo(QuadVertex2D* output) const noexcept {
        // Every producer assigns one depth per quad. A degenerate quad preserves command offsets.
        if (!visibleInWebClip()) {
            output[0] = output[1] = output[2] = output[3] = {};
            return;
        }
        copyFlatCornersTo(output);
    }
    void copyFlatCornersTo(QuadVertex2D* output) const noexcept {
#ifdef __EMSCRIPTEN__
        std::memcpy(output, vertices.data(), sizeof(vertices));
#else
        std::memcpy(output, &vertices[0], sizeof(*output));
        std::memcpy(output + 1, &vertices[1], sizeof(*output));
        std::memcpy(output + 2, &vertices[2], sizeof(*output));
        std::memcpy(output + 3, &vertices[4], sizeof(*output));
#endif
    }
    void setDepth(float depth, std::uint32_t textureId, bool transparent) noexcept;
    void setRotation(float angle) noexcept { rotation = angle; }
    void set(const QuadGeometry& quad, float highResScale, std::uint32_t textureId, bool transparent) noexcept;

private:
    friend class QuadBatch;
    void writeDepth(float depth) noexcept;
    template<bool Flat = false, bool IndexedOnly = false>
    void writeGeometry(const QuadGeometry& quad, float highResScale) noexcept {
        const auto depth = Flat ? 0.0f : quad.depth;
#ifdef __EMSCRIPTEN__
        webDepthVisible = Flat || legacyWebQuadDepthVisible(depth);
#endif
        writeCorners<IndexedOnly>(quad, highResScale, depth);
    }
    template<bool IndexedOnly = false>
    void writeCorners(const auto& quad, float highResScale, [[maybe_unused]] float depth) noexcept {
        const auto makeVertex = [&](unsigned corner) {
            const auto& position = quad.corners[corner];
            const auto u = quad.uv[(corner & 1) ? 2 : 0], v = quad.uv[(corner & 2) ? 3 : 1];
            const auto x = position.x * highResScale, y = position.y * highResScale;
#ifdef __EMSCRIPTEN__
            return QuadVertex2D{u, v, quad.rgba, x, y};
#else
            return QuadVertex{u, v, quad.rgba, x, y, depth};
#endif
        };
#ifdef __EMSCRIPTEN__
        vertices = {makeVertex(0), makeVertex(1), makeVertex(2), makeVertex(3)};
#else
        const auto b = makeVertex(1), c = makeVertex(2);
        vertices[0] = makeVertex(0);
        vertices[1] = b;
        vertices[2] = c;
        if constexpr (!IndexedOnly) vertices[3] = b;
        vertices[4] = makeVertex(3);
        if constexpr (!IndexedOnly) vertices[5] = c;
#endif
    }
};

}
