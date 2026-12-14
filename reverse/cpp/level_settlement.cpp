#include "level_settlement.hpp"
#include <charconv>
#include "level_controls.hpp"
#include "level_frame_numeric.hpp"
#include "particle_manager.hpp"
#include "save_data.hpp"
#include <algorithm>

namespace btr {
namespace {

enum class Medal { none, bronze, silver, gold };

Medal ordinaryMedal(float score, const MedalThresholds& medals) noexcept {
    if constexpr (detail::armLevelFrame) {
        if (score < medals.bronze) return Medal::none;
        if (score < medals.silver) return Medal::bronze;
        return score < medals.gold ? Medal::silver : Medal::gold;
    }
    return !(score >= medals.bronze) ? Medal::none : !(score >= medals.silver) ? Medal::bronze
        : score >= medals.gold ? Medal::gold : Medal::silver;
}

Medal timedMedal(float score, const MedalThresholds& medals) noexcept {
    if constexpr (detail::armLevelFrame)
        return score < medals.silver ? Medal::bronze : score < medals.gold ? Medal::silver : Medal::gold;
    return !(score >= medals.silver) ? Medal::bronze : score >= medals.gold ? Medal::gold : Medal::silver;
}

constexpr const char* medalSounds[]{
    "audio/sfx/lose.wav", "audio/sfx/win_with_bronze.wav",
    "audio/sfx/win_with_silver.wav", "audio/sfx/win_with_gold.wav"
};

float bestScore(const std::vector<LevelRecord>& records, std::uint32_t index) noexcept {
    return index < records.size() ? records[index].score : 0.0f;
}

void storeSelectedScore(LevelProgress& progress, std::uint32_t index, float score) noexcept {
    const float previous = progress.levels[index].score;
    progress.levels[index].score = score;
    progress.selectedLevel = index;
    progress.updateTotalScore();
    progress.selectedScore = previous;
}

int timedAward(Medal medal, float previous, const MedalThresholds& thresholds) noexcept {
    switch (medal) {
    case Medal::bronze: return previous < thresholds.bronze ? 10 : 5;
    case Medal::silver: return previous < thresholds.silver && previous < thresholds.bronze ? 20 : 10;
    case Medal::gold:
        if (!(previous < thresholds.gold)) return 15;
        if (previous < thresholds.silver) return previous < thresholds.bronze ? 30 : 20;
        return 10;
    default: return 0;
    }
}

int normalAward(Medal medal, float previous, const MedalThresholds& thresholds) noexcept {
    if constexpr (detail::armLevelFrame) return timedAward(medal, previous, thresholds);
    switch (medal) {
    case Medal::bronze:
        return previous >= thresholds.bronze ? 5 : 10;
    case Medal::silver:
        return previous >= thresholds.silver || previous >= thresholds.bronze ? 10 : 20;
    case Medal::gold:
        if (previous >= thresholds.gold) return 15;
        if (previous >= thresholds.silver) return 10;
        return previous >= thresholds.bronze ? 20 : 30;
    default:
        return 0;
    }
}

void updateMedalAchievements(const LevelSettlementView& view, PersistentSave& data,
        void (*postAchievement)(unsigned) noexcept) {
    constexpr std::size_t pageSize = 16;
    const std::size_t page = view.levelIndex / pageSize;
    const std::size_t end = std::min({(page + 1) * pageSize, view.catalog.size(), data.progress.levels.size()});
    std::array<unsigned, 3> count{};
    for (std::size_t i = page * pageSize; i < end; ++i) {
        const float score = data.progress.levels[i].score;
        const auto& thresholds = view.catalog[i].medals;
        count[0] += score >= thresholds.bronze;
        count[1] += score >= thresholds.silver;
        count[2] += score >= thresholds.gold;
    }
    const std::size_t first = page < 6 ? page * count.size() : 30;
    for (std::size_t i = 0; i < count.size(); ++i) {
        data.achievements.percentage[first + i] = static_cast<float>(count[i]) * 6.25f;
        if (postAchievement) postAchievement(static_cast<unsigned>(first + i));
    }
}

}

int ordinaryFlameAward(float score, float previous, const MedalThresholds& medals, bool daily, bool hasBonus) noexcept {
    return daily || hasBonus ? 0 : normalAward(ordinaryMedal(score, medals), previous, medals);
}

int timedFlameAward(float savedScore, float previous, const MedalThresholds& medals, bool daily) noexcept {
    return daily ? 0 : timedAward(timedMedal(savedScore, medals), previous, medals);
}

bool recordOrdinaryCampaignScore(LevelProgress& progress, std::uint32_t index, bool won, float score) noexcept {
    const float best = bestScore(progress.levels, index);
    if (won) progress.previousBest = best;
    if (index < progress.levels.size() && (!won || !(score <= best))) {
        storeSelectedScore(progress, index, won ? score : best);
        return won;
    }
    if (won) progress.updateTotalScore();
    return false;
}

bool recordTimedCampaignScore(LevelProgress& progress, std::uint32_t index, float score) noexcept {
    const bool improved = index < progress.levels.size() && score > progress.levels[index].timedScore;
    if (improved) progress.levels[index].timedScore = score;
    progress.updateTotalScore();
    return improved;
}

bool improvesDailyScore(float score, float previous, float bronze) noexcept {
    return score >= bronze && !(score <= previous);
}

void recordCampaignMedals(const std::vector<LevelDefinition>& catalog, std::uint32_t index, PersistentSave& data,
        void (*postAchievement)(unsigned) noexcept) {
    for (const auto tutorial : catalog[index].tutorials) {
        if (tutorial < data.progress.tutorialsSeen.size()) data.progress.tutorialsSeen[tutorial] = true;
    }
    updateMedalAchievements({catalog, index}, data, postAchievement);
}

bool readyToSettle(const LevelFrame& level, const ParticleManager& particles, bool timed, float timeLeft) noexcept {
    return detail::levelSettlementReached(timed, level.finished, level.bugPoints, level.ropePenalty, timeLeft,
        [&] { return particles.hasActiveSystems(); });
}

void beginTimedSettlement(bool& posted, LevelControls& controls, const LevelFrame& level, ParticleManager& particles) {
    posted = true;
    if (level.finished) return;
    controls.paused = true;
    particles.setPaused(true);
    level.pausePlayingBurnSounds();
}

const char* settlementSound(float score, const MedalThresholds& thresholds, bool timed, bool bonusLayout) noexcept {
    if (timed) return medalSounds[static_cast<unsigned>(timedMedal(score, thresholds))];
    if (bonusLayout) return score < thresholds.bronze ? medalSounds[0] : nullptr;
    return medalSounds[static_cast<unsigned>(ordinaryMedal(score, thresholds))];
}

const char* settlementMusic(float score, const MedalThresholds& thresholds, bool timed, bool bonusLayout,
        bool campaignEnded) noexcept {
    return !timed && !campaignEnded && bonusLayout && score >= thresholds.bronze
        ? "audio/music/bonus_round" : "audio/music/Music3";
}

bool LevelSettlement::finish(float timeLeft, const LevelSettlementView& view, LevelControls& controls,
        const LevelFrame& level, ParticleManager& particles, PersistentSave& data, LevelSettlementEffects& effects) {
    if (posted || view.levelIndex >= view.catalog.size() || !readyToSettle(level, particles, controls.timed, timeLeft)) return false;
    if (controls.timed) {
        finishTimed(timeLeft, view, controls, level, particles, data, effects);
    } else {
        posted = true;
        finishOrdinary(view, level, data, effects);
    }
    return true;
}

void LevelSettlement::finishTimed(float timeLeft, const LevelSettlementView& view, LevelControls& controls,
        const LevelFrame& level, ParticleManager& particles, PersistentSave& data, LevelSettlementEffects& effects) {
    effects.stopMusic();
    beginTimedSettlement(posted, controls, level, particles);
    data.achievements.postBugs(level);
    const auto& thresholds = view.catalog[view.levelIndex].medals;
    const auto medal = timedMedal(savedScore, thresholds);
    currencyAward = 0;
    effects.playSound(medalSounds[static_cast<unsigned>(medal)], 1.0f);
    if (!view.daily) {
        currencyAward = timedAward(medal, data.progress.previousBest, thresholds);
        data.currencies[0] += currencyAward;
    }
    const auto result = timedBonusResult(level, timeLeft);
    if (recordTimedCampaignScore(data.progress, view.levelIndex, result.total)) effects.postGlobalScore();
    effects.save(data);
    effects.replaceMenu("xml_bin/bonus_menu.bin");
    effects.showTimedBonus(result);
    effects.playMusic(settlementMusic(savedScore, thresholds, true, false, false));
}

TimedBonusResult timedBonusResult(const LevelFrame& level, float timeLeft) noexcept {
    const int bugs = detail::truncateSignedLevelValue(level.bugPoints);
    const int timeBonus = detail::truncateSignedLevelValue(timeLeft);
    const float total = detail::timedLevelBonusTotal(bugs, level.ropePenalty, timeBonus);
    const bool samePoints = detail::levelFrameMatches(level.bugPoints, level.ropePenalty);
    return {bugs, samePoints ? timeBonus : 0, total};
}

namespace {

std::u32string appendBonusNumber(std::u32string_view label, const char* begin, const char* end) {
    label = label.substr(0, label.find(U'\0'));
    std::u32string result;
    result.reserve(label.size() + 3 + static_cast<std::size_t>(end - begin));
    result.append(label);
    result.append(U":  ");
    result.append(begin, end);
    return result;
}

}

std::u32string formatTimedBonusField(std::u32string_view label, int value) {
    char number[16];
    const auto converted = std::to_chars(number, number + sizeof(number), value);
    return appendBonusNumber(label, number, converted.ptr);
}

std::u32string formatTimedBonusField(std::u32string_view label, float value) {
    char number[32];
    const auto converted = std::to_chars(number, number + sizeof(number), value, std::chars_format::general, 6);
    return appendBonusNumber(label, number, converted.ptr);
}

std::u32string formatTimedBonusMenuLabel(std::string_view name, std::u32string_view label, const TimedBonusResult& result) {
    if (name == timedBonusFieldNames[0]) return formatTimedBonusField(label, result.bugs);
    if (name == timedBonusFieldNames[1]) return formatTimedBonusField(label, result.timeBonus);
    if (name == timedBonusFieldNames[2]) return formatTimedBonusField(label, result.total);
    return std::u32string(label);
}

void LevelSettlement::finishOrdinary(const LevelSettlementView& view, const LevelFrame& level,
        PersistentSave& data, LevelSettlementEffects& effects) {
    const auto index = view.levelIndex;
    const auto& definition = view.catalog[index];
    const auto& thresholds = definition.medals;
    const bool bonusLayout = !view.pack && !definition.bonusLayout.empty();
    const bool won = level.score >= thresholds.bronze;
    if (bonusLayout) {
        if (level.score < thresholds.bronze) effects.playSound(medalSounds[0], 1.0f);
    } else {
        const auto medal = ordinaryMedal(level.score, thresholds);
        effects.playSound(medalSounds[static_cast<unsigned>(medal)], 1.0f);
        if (medal == Medal::none) currencyAward = 0;
        else if (!view.daily) {
            currencyAward = normalAward(medal, bestScore(view.pack ? data.packs : data.progress.levels, index), thresholds);
            data.currencies[0] += currencyAward;
        }
    }

    if (view.daily) {
        const auto id = index < data.daily.size() ? static_cast<std::uint32_t>(data.daily[index].id) : 0u;
        effects.trackCompletion(won ? "LevelCompletePOTD" : "LevelLostPOTD", id);
    } else if (!view.pack) {
        effects.trackCompletion(won ? "LevelComplete" : "LevelLost", index);
        data.achievements.postBugs(level);
        if (recordOrdinaryCampaignScore(data.progress, index, won, level.score)) {
            effects.postGlobalScore();
            recordCampaignMedals(view.catalog, index, data);
        }
        if (won) effects.save(data);
        if (!data.progress.unlockAll && isFullGameComplete(data.progress, index, level.score, thresholds.bronze)) {
            effects.stopMusic();
            savedScore = level.score;
            effects.replaceMenu("xml_bin/endgame_menu.bin");
            effects.playMusic(settlementMusic(level.score, thresholds, false, bonusLayout, true));
            effects.hideHud();
            return;
        }
        effects.stopMusic();
        if (bonusLayout && won) {
            effects.replaceMenu("xml_bin/bonus_warning_menu.bin");
        } else {
            effects.setupRatings();
            effects.setupMedals();
            effects.setupNavigation();
        }
        effects.playMusic(settlementMusic(level.score, thresholds, false, bonusLayout, false));
        return;
    }

    effects.stopMusic();
    effects.setupRatings();
    effects.setupMedals();
    effects.hideLevelNavigation();
    if (view.daily && index < data.daily.size() &&
        improvesDailyScore(level.score, data.daily[index].score, thresholds.bronze)) {
        data.dailyTotal = (data.dailyTotal + level.score) - data.daily[index].score;
        data.setDailyPercentage(index, level.score);
        effects.postDailyScore();
        effects.save(data);
    }
    if (view.pack && won && index < data.packs.size() && level.score > data.packs[index].score) {
        data.setPackPercentage(index, level.score);
        effects.save(data);
    }
    effects.playMusic(settlementMusic(level.score, thresholds, false, false, false));
    effects.setupNavigation();
}

void saveBeforeLevelChange(const LevelSettlementView& view, const LevelControls& controls,
        const LevelFrame& level, PersistentSave& data, LevelSettlementEffects& effects) {
    const auto index = view.levelIndex;
    if (index >= view.catalog.size() || !canSaveBeforeLevelChange(controls, level, view.catalog[index].medals.bronze)) return;
    recordScoreBeforeLevelChange(data.progress, index, level.score);
    effects.save(data);
}

bool canSaveBeforeLevelChange(const LevelControls& controls, const LevelFrame& level, float bronze) noexcept {
    return !controls.timed && !level.finished && controls.finishHoldCount == 0 && level.score >= bronze;
}

void recordScoreBeforeLevelChange(LevelProgress& progress, std::uint32_t index, float score) noexcept {
    if (index < progress.levels.size() && score > progress.levels[index].score) {
        storeSelectedScore(progress, index, score);
    } else {
        progress.updateTotalScore();
    }
}

}
