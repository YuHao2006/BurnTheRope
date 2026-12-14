#include "level_progress.hpp"
#include "level_frame.hpp"
#include "level_frame_numeric.hpp"
#include "level_definition.hpp"
#include <algorithm>
#include <cmath>
#include <cstring>

namespace btr {

bool LevelProgress::isUnlocked(int index) const noexcept { return unlockAll || index <= lastUnlocked; }

bool LevelProgress::unlockNext(int index) noexcept {
    const auto next = std::min(static_cast<std::uint32_t>(levels.size()), static_cast<std::uint32_t>(index) + 15u);
    if (lastUnlocked >= static_cast<int>(next)) return false;
    lastUnlocked = static_cast<int>(next);
    return true;
}

bool LevelProgress::isNewGame() const noexcept {
    return std::none_of(tutorialsSeen.begin(), tutorialsSeen.end(), [](bool seen) { return seen; });
}

void LevelProgress::updateTotalScore() noexcept {
    selectedScore = selectedLevel < levels.size() ? levels[selectedLevel].score : 0.0f;
    if constexpr (detail::armLevelFrame) {
        // The ARM executables add each field to the running total separately.
        float sum = 0.0f;
        for (const auto& level : levels) {
            sum = detail::addLevelFrameValues(sum, level.score);
            sum = detail::addLevelFrameValues(sum, level.timedScore);
        }
        totalScore = sum;
        return;
    }
    if (levels.empty()) {
        totalScore = 0.0f;
        return;
    }
    float sum = levels.front().timedScore + levels.front().score;
    for (std::size_t i = 1; i < levels.size(); ++i) {
        sum += levels[i].timedScore + levels[i].score;
    }
    totalScore = sum;
}

bool isLevelComplete(const LevelFrame& level, bool timed, float timeLeft) noexcept {
    return detail::levelCompletionReached(timed, level.finished, level.bugPoints, level.ropePenalty, timeLeft);
}

bool timedScoreCollected(const LevelFrame& level) noexcept {
    return detail::timedLevelScoreCollected(level.bugPoints, level.ropePenalty);
}

bool isFullGameComplete(const LevelProgress& progress, std::uint32_t level, float score, float bronze) noexcept {
    return score >= bronze && level == static_cast<std::uint32_t>(progress.levels.size()) - 2u;
}

bool isLiteGameComplete(const LevelProgress& progress, std::uint32_t level, float score, float bronze) noexcept {
    const auto last = progress.levels.empty() ? 0u : static_cast<std::uint32_t>(progress.levels.size() - 1);
    const auto unlocked = progress.unlockAll ? last
        : std::min(last, static_cast<std::uint32_t>(std::max(0, progress.lastUnlocked)));
    return level == unlocked && score >= bronze;
}

void AchievementProgress::postBugs(const LevelFrame& level, void (*postAchievement)(unsigned) noexcept) noexcept {
    constexpr unsigned tiers[][3]{
        {23, 22, 21}, {26, 25, 24}, {29, 28, 27}, {35, 34, 33}, {38, 37, 36}, {41, 40, 39}
    };
    constexpr float antWeights[]{1.6666666f, 2.5f, 5.0f};
    constexpr float otherWeights[]{3.3333333f, 5.0f, 10.0f};
    bool noBugs = false;
    if constexpr (detail::oldArmLevelFrame) {
        unsigned counts = 0;
        for (const auto count : level.bugsBurned) counts |= count;
        noBugs = counts == 0;
    }
    if (noBugs) {
        // Avoid software floating-point calls when all updates are additions of positive zero.
        constexpr std::uint32_t capBits = 0x42c80000u;
        constexpr std::uint32_t sign = 0x80000000u, magnitude = sign - 1;
        constexpr std::uint32_t infinity = 0x7f800000u;
        for (const auto& tier : tiers) {
            for (const auto index : tier) {
                auto& current = percentage[index];
                std::uint32_t bits;
                std::memcpy(&bits, &current, sizeof(bits));
                if (bits > capBits) {
                    if (bits < sign || (bits & magnitude) > infinity) current = 100.0f;
                    else if (bits == sign) current = 0.0f;
                }
                if (postAchievement) postAchievement(index);
            }
        }
    } else {
        for (std::size_t bug = 0; bug < level.bugsBurned.size(); ++bug) {
            const float count = static_cast<float>(static_cast<int>(level.bugsBurned[bug]));
            const auto& weights = bug == 0 ? antWeights : otherWeights;
            for (std::size_t tier = 0; tier < std::size(antWeights); ++tier) {
                const auto index = tiers[bug][tier];
                auto& current = percentage[index];
                current = std::min(100.0f, count * weights[tier] + current);
                if (postAchievement) postAchievement(index);
            }
        }
    }
    const float colors = static_cast<float>(static_cast<int>(level.peakFlameColors));
    constexpr float colorWeights[]{20.0f, 25.0f, 33.333336f};
    for (unsigned tier = 0; tier < std::size(colorWeights); ++tier) {
        const auto index = 20 - tier;
        percentage[index] = std::min(100.0f, colors * colorWeights[tier]);
        if (postAchievement) postAchievement(index);
    }
}

void submitAchievements(AchievementProgress& achievements, const LevelProgress& progress,
        const std::vector<LevelDefinition>& catalog, AchievementSubmitEffects& effects) {
    constexpr std::size_t chapterSize = 16;
    constexpr std::array<int, 7> otherGroups{18, 21, 24, 27, 33, 36, 39};
    const auto chapterCount = catalog.size() / chapterSize;
    for (std::size_t chapter = 0; chapter < chapterCount; ++chapter) {
        std::array<unsigned, 3> counts{};
        const std::size_t begin = chapter * chapterSize;
        for (std::size_t i = begin; i < begin + chapterSize; ++i) {
            const float score = i < progress.levels.size() ? progress.levels[i].score : 0;
            const auto& thresholds = catalog[i].medals;
            counts[0] += score >= thresholds.bronze;
            counts[1] += score >= thresholds.silver;
            counts[2] += score >= thresholds.gold;
        }
        const auto first = chapter < 6 ? static_cast<int>(chapter) * 3 : 30;
        for (int tier = 0; tier < 3; ++tier) {
            if (counts[tier] == 0) continue;
            achievements.percentage[first + tier] = static_cast<float>(counts[tier]) * 6.25f;
            effects.postAchievement(first + tier);
        }
        for (const int group : otherGroups) {
            const auto value = achievements.percentage[group];
            // The Android x86 COMISS/JAE guard also posts an unordered value.
            if (value > 0 || std::isnan(value)) {
                for (int tier = 0; tier < 3; ++tier) effects.postAchievement(group + tier);
            }
        }
        effects.postGlobalScore(2);
        effects.postDailyScore(1);
    }
}

int takePendingAchievement(std::list<int>& pending) noexcept {
    if (pending.empty()) return -1;
    const int result = pending.front();
    pending.pop_front();
    return result;
}

void androidSetPostAchievement(int) noexcept {}
void androidSetPostDailyScore(int) noexcept {}

void androidSetPostGlobalScore(int mode, void (*ensurePersistentData)()) {
    // Android's original method scans complete chapters without writing or posting scores.
    if (mode != 0) ensurePersistentData();
}

AchievementSubmission::AchievementSubmission(std::string_view name, double value) : name(name), value(value) {}

AchievementsManager::AchievementsManager(MessageReceiver& receiver, int updateMessage, std::uint32_t (*readTick)())
    : readTick_(readTick), updateSubscription_(std::in_place, receiver, updateMessage, this,
        [](void* target, const ReceivedMessage&) {
            auto& manager = *static_cast<AchievementsManager*>(target);
            manager.update(manager.readTick_);
        }) {}

AchievementsManager::~AchievementsManager() = default;

void AchievementsManager::addAdapter(AchievementProvider* provider) { providers.push_back(provider); }

void AchievementsManager::setLeaderboard(std::string_view name, double value) {
    ranks.emplace_back(name.substr(0, name.find('\0')), value);
}

void AchievementsManager::setAchievement(std::string_view name, double value) {
    achievements.emplace_back(name.substr(0, name.find('\0')), value);
}

void AchievementsManager::update(std::uint32_t (*readTick)()) {
    if (!ranks.empty()) {
        readTick();
        bool anyProvider = false;
        for (std::size_t i = 0; i < ranks.size(); ++i) {
            const auto& rank = ranks[i];
            for (std::size_t j = 0; j < providers.size(); ++j) {
                anyProvider = true;
                providers[j]->postLeaderboard(rank.name, rank.value);
            }
        }
        ranks.clear();
        readTick();
        if (anyProvider) {
            elapsed = 0;
            lastTick = readTick();
        }
    }
    const auto previousElapsed = elapsed;
    const auto now = readTick();
    elapsed = previousElapsed + (now - lastTick);
    if (!achievements.empty() && elapsed > 3000) {
        readTick();
        elapsed = 0;
        for (std::size_t i = 0; i < achievements.size(); ++i) {
            const auto& achievement = achievements[i];
            for (std::size_t j = 0; j < providers.size(); ++j) {
                providers[j]->postAchievement(achievement.name, achievement.value);
            }
        }
        achievements.clear();
        readTick();
    }
    lastTick = readTick();
}

void AchievementsManager::showAchievements() {
    if (!providers.empty()) providers.front()->showAchievements();
}

void AchievementsManager::showLeaderboard() {
    if (!providers.empty()) providers.front()->showLeaderboard();
}

void AchievementsManager::showHome() {
    if (!providers.empty()) providers.front()->showHome();
}

void setShowLeaderboard(bool& flag, bool enabled) noexcept { flag = enabled; }

void receiveShowLeaderboard(bool gameReady, bool& queued, AchievementsManager& (*getManager)()) {
    if (gameReady) setShowLeaderboard(queued, true);
    else getManager().showLeaderboard();
}

void receiveShowAchievements(bool gameReady, bool& queued, AchievementsManager& (*getManager)()) {
    if (gameReady) queued = true;
    else getManager().showAchievements();
}

}
