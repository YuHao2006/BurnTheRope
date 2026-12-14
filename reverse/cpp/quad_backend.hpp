#pragma once

#include "quad_geometry.hpp"
#include <cstdint>
#include <cstddef>
#include <span>
#include <vector>

namespace btr {

class QuadBatch;
class TextureImage;
struct QuadLight;
struct QuadRenderView;

struct FixedLevelQuad {
    const TextureImage* texture = nullptr;
    const QuadVertices2D* vertices = nullptr;
};

struct FixedLevelLabel {
    std::span<const QuadVertices2D> fill;
    const TextureImage* texture = nullptr;
    FixedLevelQuad stroke;
};

struct FixedLevelQuadRun {
    std::span<const QuadVertices2D> vertices;
    const TextureImage* texture = nullptr;
};

#ifdef __EMSCRIPTEN__
struct LevelSpriteRun {
    const TextureImage* texture;
    std::size_t count;
    bool additive;
};

struct LevelSpriteStream {
    std::span<const QuadVertices2D> vertices;
    std::span<const LevelSpriteRun> runs;
};
#endif

struct LevelQuadEnds {
    FixedLevelQuad background;
    std::span<const std::uintptr_t> caption;
    FixedLevelQuad pause;
    std::uintptr_t queuedPause = 0;
    bool fixedCaption = false;
    FixedLevelLabel directCaption;
    std::span<const std::uintptr_t> fixedScore;
    FixedLevelLabel directScore;
    std::span<const std::uintptr_t> fixedHud;
    FixedLevelQuadRun directBorder;
    std::span<const FixedLevelQuad> directBars;
    FixedLevelQuad directBest;
    FixedLevelQuad directTilt;
    // LevelDraw supplies these in ascending popup-key order.
    std::span<const LevelPopupLayer> popups;
    FixedLevelQuadRun lights;
    const TextureImage* rankedBitmapAtlas = nullptr;
    std::uintptr_t menuBackground = 0;
    std::uintptr_t menuBackgroundSecond = 0;
    std::uintptr_t menuFade = 0;
    bool requiresFixedStages = false;
#ifdef __EMSCRIPTEN__
    bool cardMenu = false;
    LevelSpriteStream world, popupSprites, tutorial;
#endif
};

class QuadRenderBackend {
public:
    virtual ~QuadRenderBackend() = default;
#ifdef __EMSCRIPTEN__
    virtual unsigned takePreparedTexture(const char*, SpriteTextureDimensions&) { return 0; }
#endif
    virtual unsigned createTexture(unsigned width, unsigned height, std::vector<std::uint8_t> pixels,
        bool alphaOnly) = 0;
    virtual void releaseTexture(unsigned texture) noexcept = 0;
    virtual bool darkModeSupported() const noexcept = 0;
    virtual bool recordsFixedLevelQuads() const noexcept { return false; }
    virtual bool recordsFixedLevelBackground() const noexcept { return recordsFixedLevelQuads(); }
    virtual bool recordsFixedLevelCaption() const noexcept { return recordsFixedLevelQuads(); }
    virtual void drawQuads(QuadBatch& queue, const QuadRenderView& view,
        const std::vector<const QuadLight*>& lights) = 0;
    virtual void drawLevelQuads(QuadBatch& queue, const QuadRenderView& view,
        const std::vector<const QuadLight*>& lights, LevelQuadEnds) {
        drawQuads(queue, view, lights);
    }
};

}
