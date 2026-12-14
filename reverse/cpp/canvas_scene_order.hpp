#pragma once

#include "level_draw_frame.hpp"
#include <functional>
#include <memory>

namespace btr {

struct CanvasSceneHandoff {
    enum Decoration : unsigned { NumericPopup, LiteralPopup, Score, Caption, Border, Light, ExtraHud, HudFirst };
    static constexpr std::uint32_t decorationBit = 0x80000000u;
    static constexpr std::uint32_t decorationId(unsigned category, std::size_t index) noexcept {
        return decorationBit | (category << 24) | static_cast<std::uint32_t>(index);
    }

    LevelDrawFrame frame;
    std::vector<std::uint32_t> denseIds, ranks, activeSprites;
    std::optional<LevelHudText> displayedScore;
    std::optional<unsigned> displayedCaption;
    LevelHudVisibility visibility = LevelHudVisibility::both;
    bool paused = false;
    bool hasPreviousRanks = false;
};

class CanvasSceneOrder {
public:
    using ReadAsset = std::function<std::string(std::string_view)>;

    CanvasSceneOrder(ReadAsset read, bool dark, bool border, const std::u32string* dailyDate = nullptr);
    ~CanvasSceneOrder();
    // Initialize a fresh model from the last submitted GLES scene.
    const std::vector<std::uint32_t>* restore(const CanvasSceneHandoff& handoff);
    const std::vector<std::uint32_t>& update(const LevelDrawFrame& frame, LevelHudVisibility visibility, bool paused);

private:
    struct State;
    std::unique_ptr<State> state_;
};

}
