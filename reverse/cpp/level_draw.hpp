#pragma once

#include "canvas_scene_order.hpp"
#include "texture_image.hpp"

namespace btr {

struct MenuFontDefinition;

inline constexpr float levelBorderDepth = 906.0f;

void addLevelBorderSprites(std::vector<LevelDrawSprite>& sprites, int platform, bool suppress, bool banner, float depth);

class LevelDraw {
public:
    LevelDraw(QuadGlesApi api, TextureStore::ReadAsset assets, std::string background, bool dark, int language = 0,
        bool showBorder = false, std::optional<std::u32string> dailyDate = {}, bool highResolution = false,
        std::shared_ptr<const MenuFontDefinition> hudFontDefinition = {}, const TextureStore* sharedTextures = nullptr,
        bool useBuiltInArtwork = false);
    ~LevelDraw();
    void prepareTutorialMenu(const LevelDrawFrame& frame);
    // Set sameSnapshot when the frame has not changed since the last render.
    void render(const LevelDrawFrame& frame, QuadRenderView viewport, bool menuPaused = false,
        LevelHudVisibility hudVisibility = LevelHudVisibility::both, bool sameSnapshot = false);
    bool hasPackedScene(const LevelDrawFrame& frame) const noexcept;
    std::vector<std::uint32_t> renderedRopeOrder(const LevelDrawFrame& frame) const;
    std::optional<CanvasSceneHandoff> captureCanvasScene(const LevelDrawFrame& frame,
        std::vector<std::uint32_t>* ropeOrder = nullptr) const;
    void restoreContext();
    void restoreDrawResources();
    void initializeGraphics() noexcept;
    bool darkModeSupported() const noexcept;
    void abandonContext() noexcept;
    TextureStore& textureStore() noexcept;
    const TextureStore& textureStore() const noexcept;

private:
    struct State;
    std::unique_ptr<State> state_;
};

}
