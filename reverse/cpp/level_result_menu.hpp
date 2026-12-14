#pragma once
#include "level_progress.hpp"
#include <array>
#include <string_view>

namespace btr {

struct MedalThresholds {
    float bronze, silver, gold;
};

const std::array<std::string_view, 3>& levelResultArtwork(float score, const MedalThresholds& medals) noexcept;

struct LevelResultMenuState {
    const LevelProgress& progress;
    std::uint32_t levelIndex;
    std::uint32_t levelCount;
    float score;
    MedalThresholds medals;
    float savedScore;
    MedalThresholds savedMedals;
    int currencyAward;
    bool useSavedScore;
    bool packLevel;
    bool fullCampaign = false;
};

struct LevelResultElement {
    virtual void show(bool visible) = 0;
    virtual void enable(bool enabled) = 0;
    virtual ~LevelResultElement() = default;
};

struct LevelResultMenu {
    virtual void hideLevelCaption() = 0;
    virtual LevelResultElement* find(std::string_view name) = 0;
    virtual void setCurrency(LevelResultElement& element, int amount) = 0;
    virtual bool ownsLevel(std::uint32_t index) = 0;
    virtual ~LevelResultMenu() = default;
};

void setupMedalsAndWickMan(const LevelResultMenuState& state, LevelResultMenu& menu);
void hideSettledLevelNavigation(LevelResultMenu& menu);
void setupPrevNextButtons(const LevelResultMenuState& state, LevelResultMenu& menu);

struct UnlockMapHost {
    virtual ~UnlockMapHost() = default;
    virtual void tickButton(float elapsed) = 0;
    virtual void pressButton() = 0;
    virtual bool hasDance() const noexcept = 0;
    virtual bool hasForeground() const noexcept = 0;
    virtual bool advanceDance(float elapsed) = 0;
    virtual void startDance(float x, float y) = 0;
    virtual void releaseDance() = 0;
    virtual void setAlpha(std::uint8_t alpha) = 0;
    virtual void playUnlockSound() = 0;
    virtual void loadLevelSelection() = 0;
    virtual void enableNavigation() = 0;
};

struct UnlockMapInitialization {
    unsigned level, target;
    float previousScore, savedScore, threshold, fadeStart, fadeDuration;
    bool eligible;
};

struct UnlockMapConstructionHost {
    virtual ~UnlockMapConstructionHost() = default;
    virtual void clearArtworkAlpha() = 0;
    virtual void createTransparentLabel(std::size_t index) = 0;
    virtual void hideLabelsAndArtwork() = 0;
    virtual void disableButton() = 0;
    virtual void disableNavigation() = 0;
    virtual void createForeground() = 0;
    virtual void createDance() = 0;
};

struct UnlockMapPlayback {
    float time = 0, fadeInStart = 0, fadeInEnd = 0;
    float fadeOutStart = -1, fadeOutEnd = -1, fadeOutDuration = 0;
    bool enabled = true, playedSound = false, startedDance = false, acknowledged = false, wantsDance = false;

    static UnlockMapPlayback fromTimings(float fadeStart, float fadeDuration) noexcept;
    bool initialize(const UnlockMapInitialization& result, std::size_t labelCount, bool buttonEnabled,
        UnlockMapConstructionHost& host);
    void tick(float elapsed, int width, int height, UnlockMapHost& host);
    void touchUp(int platform, UnlockMapHost& host);
};

struct UnlockMapHandoff {
    UnlockMapPlayback playback;
    float danceTime;
    std::uint8_t alpha;
    bool dancePresent, danceAdvanced;
};

bool unlockMapEarned(unsigned level, unsigned target, float previousScore, float savedScore,
    float threshold, bool eligible) noexcept;

template<class Foreground, class Labels, class Dance>
void releaseUnlockMapVisuals(Foreground& foreground, Labels& labels, Dance& dance) noexcept {
    foreground.reset();
    for (auto& label : labels) label.reset();
    dance.reset();
    Labels{}.swap(labels);
}

}
