#include "quad_geometry.hpp"

namespace btr {
namespace {

constexpr std::array<unsigned, 6> triangleCorners{0, 1, 2, 1, 3, 2};

float pixelToAxis(std::uint32_t dimension, bool halfSize, int pixel) noexcept {
    const auto extent = halfSize ? dimension / 2 : dimension;
    return static_cast<float>(pixel) / static_cast<float>(extent);
}

}

float pixelToU(const SpriteTextureDimensions& backing, int x) noexcept {
    return pixelToAxis(backing.width, backing.halfSize, x);
}

float pixelToV(const SpriteTextureDimensions& backing, int y) noexcept {
    return pixelToAxis(backing.height, backing.halfSize, y);
}

void QuadVertices::setPositions(const QuadCorners& corners, float highResScale) noexcept {
    QuadCorners scaled;
    for (std::size_t i = 0; i < corners.size(); ++i) {
        scaled[i] = {corners[i].x * highResScale, corners[i].y * highResScale};
    }
    for (std::size_t i = 0; i < vertices.size(); ++i) {
        const auto& corner = scaled[
#ifdef __EMSCRIPTEN__
            i
#else
            triangleCorners[i]
#endif
        ];
        vertices[i].x = corner.x;
        vertices[i].y = corner.y;
    }
}

void QuadVertices::setUv(const QuadUv& uv) noexcept {
    for (std::size_t i = 0; i < vertices.size(); ++i) {
#ifdef __EMSCRIPTEN__
        const auto corner = i;
#else
        const auto corner = triangleCorners[i];
#endif
        vertices[i].u = uv[(corner & 1) ? 2 : 0];
        vertices[i].v = uv[(corner & 2) ? 3 : 1];
    }
}

void QuadVertices::setColor(const QuadColor& rgba) noexcept {
    for (auto& vertex : vertices) vertex.rgba = rgba;
}

void QuadVertices::setCornerColor(unsigned corner, const QuadColor& rgba) noexcept {
#ifdef __EMSCRIPTEN__
    if (corner < vertices.size()) vertices[corner].rgba = rgba;
#else
    constexpr std::array<unsigned, 4> firstCopies{0, 1, 2, 4};
    if (corner >= firstCopies.size()) return;
    vertices[firstCopies[corner]].rgba = rgba;
    if (corner == 1 || corner == 2) vertices[2 * corner + 1].rgba = rgba;
#endif
}

void QuadVertices::setDepth(float depth, std::uint32_t textureId, bool transparent) noexcept {
#ifndef __EMSCRIPTEN__
    sortKey = quadSortKey(textureId, transparent, depth);
#endif
    writeDepth(depth);
}

void QuadVertices::writeDepth(float depth) noexcept {
#ifdef __EMSCRIPTEN__
    webDepthVisible = legacyWebQuadDepthVisible(depth);
#else
    for (auto& vertex : vertices) vertex.z = depth;
#endif
}

void QuadVertices::set(const QuadGeometry& quad, float highResScale, std::uint32_t textureId, bool transparent) noexcept {
    writeGeometry(quad, highResScale);
#ifndef __EMSCRIPTEN__
    sortKey = quadSortKey(textureId, transparent, quad.depth);
#endif
}

}
