#pragma once
#include "level_result_menu.hpp"
#include <memory>
#include <vector>

namespace btr {

struct CanvasUnlockFrame {
    unsigned alpha = 0;
    bool sound = false, leave = false, animating = true;
    std::vector<float> dance;
};

class CanvasUnlockMap final : private UnlockMapHost {
public:
    CanvasUnlockMap(float fadeStart, float fadeDuration, bool foreground, std::string_view animation);
    ~CanvasUnlockMap() override;
    void resume(const UnlockMapHandoff& handoff);
    void requestDismiss() noexcept;
    const CanvasUnlockFrame& tick(float elapsed);

private:
    void tickButton(float elapsed) override;
    void pressButton() override {}
    bool hasDance() const noexcept override;
    bool hasForeground() const noexcept override;
    bool advanceDance(float elapsed) override;
    void startDance(float x, float y) override;
    void releaseDance() override;
    void setAlpha(std::uint8_t alpha) override;
    void playUnlockSound() override;
    void loadLevelSelection() override;
    void enableNavigation() override {}

    class Dance;
    std::unique_ptr<Dance> dance_;
    UnlockMapPlayback playback_;
    CanvasUnlockFrame frame_;
    bool foreground_, dismiss_ = false, leaveNextFrame_ = false;
    bool resumed_ = false, resumeSound_ = false;
};

}
