#pragma once

#include "menu_controls.hpp"

namespace btr {

class CanvasLevelSelector final : private MenuScrollableHost, private MenuSelectorCollectionHost {
public:
    struct CardLayout { Vec2 position, size, scale; std::uint32_t depth; float artworkWidth; };
    static constexpr std::size_t poseWidth = 7;
    struct ExitLayout {
        Vec2 originalPosition, zoomPosition;
        float originalScale, zoomScale, zoomDuration, menuDelay;
    };
    CanvasLevelSelector(const std::vector<CardLayout>& layout, int focused, Vec2 origin, Vec2 size, Vec2 hitScale,
        bool directSwipe = false);
    CanvasLevelSelector(const CanvasLevelSelector&) = delete;
    CanvasLevelSelector& operator=(const CanvasLevelSelector&) = delete;

    enum class Touch { down, up, move, cancel };
    bool touch(Touch phase, int x, int y);
    bool deselect();
    bool confirm(unsigned card);
    void enterStage(float delay);
    void exitToMap(const ExitLayout& layout);
    void tick(float elapsed);
    bool moving() const noexcept;
    bool ready() const noexcept;
    bool canConfirm() const noexcept;
    bool returned() const noexcept;
    bool confirmed() const noexcept;
    unsigned selected() const noexcept { return collection_.selected; }
    const std::vector<float>& poses() noexcept;

private:
    struct Card final : MenuControl, MenuSelectorFrameHost {
        MenuSelectorButtonState state;
        MenuSelectorSpriteState sprite;
        Vec2 accessoryPositionScale;
        bool confirmed = false;
        void tick(float dt) override;
        void setPosition(Vec2 position, Vec2) override;
        void setSpriteScale(Vec2 scale) override;
        void finishSelectionScale(std::string_view) override { confirmed = true; }
        void tickButton(float) override {}
    };

    bool containsTouch(Vec2 point) const override;
    void newMomentum() override;
    void updateMomentum() override;
    void zeroMomentum() override;
    void tickScrollable(float elapsed) override;
    void updateBaseMomentum() override;
    void resetCollectionMotion() override { zeroMomentum(); }
    void hideLevelInfo() override { info_.hide(); }
    void showLevelInfo(float, const MedalThresholds&) override {}
    void hideCurrency() override {}
    void showCurrencyWithoutAward() override {}
    void deselectBack(std::string_view) override {}
    void enableCollection(bool enabled) override { scrollEnabled_ = enabled; }

    std::vector<Card> cards_;
    std::vector<float> poses_;
    MenuEntityState owner_;
    MenuSelectorCollectionState collection_;
    const Vec2 origin_, size_, hitScale_;
    bool inside_ = false;
    bool scrollEnabled_ = false;
    bool returning_ = false;
    Card* launching_ = nullptr;
    MenuLevelInfoState info_;
    int infoCard_ = -1;
    std::uint8_t infoAlpha_ = 0;
    MenuZoomPictureState exitZoom_;
    MenuZoomPose exitPose_;
    float exitDelay_ = 0, exitElapsed_ = 0;
    bool exiting_ = false, exited_ = false;
    float entryDelay_ = 0, entryElapsed_ = 0;
    bool entering_ = false, entryStarted_ = false;
};

}
