#include "level_result_menu.hpp"

namespace btr {
namespace {

void setButton(LevelResultMenu& menu, std::string_view name, bool visible) {
    if (auto* item = menu.find(name)) {
        item->show(visible);
        item->enable(visible);
    }
}

}

const std::array<std::string_view, 3>& levelResultArtwork(float score, const MedalThresholds& medals) noexcept {
    const unsigned rank = score >= medals.gold ? 3 : score >= medals.silver ? 2 : score >= medals.bronze ? 1 : 0;
    static constexpr std::array<std::string_view, 3> medalsByRank[]{
        {"failMedal", "wickmanLoseLeft", "wickmanLoseRight"},
        {"bronzeMedal", "wickmanBronzeLeft", "wickmanBronzeRight"},
        {"silverMedal", "wickmanSilverLeft", "wickmanSilverRight"},
        {"goldMedal", "wickmanGoldLeft", "wickmanGoldRight"}
    };
    return medalsByRank[rank];
}

void setupMedalsAndWickMan(const LevelResultMenuState& state, LevelResultMenu& menu) {
    menu.hideLevelCaption();
    if (auto* currency = menu.find("currencyEle")) {
        currency->show(true);
        menu.setCurrency(*currency, state.currencyAward);
    }
    const auto& names = levelResultArtwork(state.useSavedScore ? state.savedScore : state.score,
        state.useSavedScore ? state.savedMedals : state.medals);
    if (auto* badge = menu.find(names[0])) badge->show(true);
    for (unsigned side : {1u, 2u}) {
        if (auto* wickman = menu.find(names[side])) {
            wickman->enable(true);
            wickman->show(true);
        }
    }
}

void hideSettledLevelNavigation(LevelResultMenu& menu) {
    setButton(menu, "nextLevel", false);
    setButton(menu, "prevLevel", false);
    setButton(menu, "buyNextLevel", false);
    if (auto* button = menu.find("buyGameButton")) {
        button->enable(false);
        button->show(false);
    }
}

void setupPrevNextButtons(const LevelResultMenuState& state, LevelResultMenu& menu) {
    setButton(menu, "buyNextLevel", false);
    // The navigation checks accept unordered scores. The store branch requires an ordered threshold match.
    const bool canAdvance = state.useSavedScore || !(state.medals.bronze > state.score);
    const bool atEnd = state.levelIndex == state.levelCount - 2u;
    const auto next = state.levelIndex + 1;
    if (canAdvance && !atEnd && (state.fullCampaign || state.progress.isUnlocked(static_cast<int>(next)))) {
        setButton(menu, "buyNextLevel", false);
    } else {
        setButton(menu, "nextLevel", false);
        setButton(menu, "buyGameButton", false);
        if (!state.packLevel && !atEnd && (state.useSavedScore || state.score >= state.medals.bronze)) {
            setButton(menu, menu.ownsLevel(next) ? "nextLevel" : "buyNextLevel", true);
        }
    }
    if (!canAdvance || state.levelIndex == 0) setButton(menu, "prevLevel", false);
}

UnlockMapPlayback UnlockMapPlayback::fromTimings(float fadeStart, float fadeDuration) noexcept {
    UnlockMapPlayback playback;
    playback.fadeInStart = fadeStart;
    playback.fadeInEnd = fadeStart + fadeDuration;
    playback.fadeOutDuration = fadeDuration;
    return playback;
}

bool unlockMapEarned(unsigned level, unsigned target, float previousScore, float savedScore,
        float threshold, bool eligible) noexcept {
    return eligible && level == target - 1 && previousScore < threshold && threshold < savedScore;
}

bool UnlockMapPlayback::initialize(const UnlockMapInitialization& result, std::size_t labelCount, bool buttonEnabled,
        UnlockMapConstructionHost& host) {
    *this = fromTimings(result.fadeStart, result.fadeDuration);
    enabled = buttonEnabled;
    host.clearArtworkAlpha();
    for (std::size_t i = 0; i < labelCount; ++i) host.createTransparentLabel(i);
    if (unlockMapEarned(result.level, result.target, result.previousScore, result.savedScore, result.threshold, result.eligible)) {
        host.disableNavigation();
        host.createForeground();
        host.createDance();
        return true;
    }
    host.hideLabelsAndArtwork();
    host.disableButton();
    enabled = false;
    return false;
}

void UnlockMapPlayback::tick(float elapsed, int width, int height, UnlockMapHost& host) {
    host.tickButton(elapsed);
    time += elapsed;
    if (startedDance && host.hasDance() && !host.advanceDance(elapsed)) host.releaseDance();
    if (wantsDance && !startedDance) {
        startedDance = true;
        if (host.hasDance()) host.startDance(static_cast<float>(width) * 0.5f, static_cast<float>(height) * 0.5f);
    }

    if (fadeOutStart < time && time <= fadeOutEnd) {
        const float remaining = 1.0f - (time - fadeOutStart) / (fadeOutEnd - fadeOutStart);
        host.setAlpha(static_cast<std::uint8_t>(remaining * 255.0f));
    } else if (fadeInStart < time && time <= fadeInEnd) {
        const float progress = (time - fadeInStart) / (fadeInEnd - fadeInStart);
        host.setAlpha(static_cast<std::uint8_t>(progress * 255.0f));
        if (!playedSound && enabled) {
            playedSound = true;
            host.playUnlockSound();
        }
    } else if (fadeOutStart < 0.0f && fadeInEnd < time) {
        host.setAlpha(255);
        if (!wantsDance && host.hasForeground()) wantsDance = true;
    } else if (fadeOutEnd < time) {
        host.setAlpha(0);
    }
}

void UnlockMapPlayback::touchUp(int platform, UnlockMapHost& host) {
    if (acknowledged) return;
    acknowledged = true;
    host.pressButton();
    fadeOutStart = time;
    fadeOutEnd = time + fadeOutDuration;
    if (host.hasDance()) host.releaseDance();
    if (platform == 3) host.enableNavigation();
    else host.loadLevelSelection();
}

}
