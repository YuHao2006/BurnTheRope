#pragma once
#include "message_receiver.hpp"
#include <array>
#include <cstdint>
#include <deque>
#include <list>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

namespace btr {

class LevelFrame;
struct LevelDefinition;

struct LevelRecord {
    float score = 0.0f;
    float timedScore = 0.0f;
};

constexpr bool needsPreviousLevelBronze(std::uint32_t index, float previousScore, float previousBronze) noexcept {
    return index != 0 && previousScore < previousBronze;
}

struct LevelProgress {
    std::vector<LevelRecord> levels;
    std::array<bool, 10> tutorialsSeen{};
    std::uint32_t selectedLevel = 0;
    float selectedScore = 0.0f;
    float totalScore = 0.0f;
    float previousBest = 0.0f;
    int lastUnlocked = 0;
    bool unlockAll = false;

    bool isUnlocked(int index) const noexcept;
    bool unlockNext(int index) noexcept;
    bool isNewGame() const noexcept;
    void updateTotalScore() noexcept;
};

struct AchievementProgress {
    std::array<float, 42> percentage{};
    void postBugs(const LevelFrame& level, void (*postAchievement)(unsigned) noexcept = nullptr) noexcept;
};

class AchievementSubmitEffects {
public:
    virtual void postAchievement(int id) = 0;
    virtual void postGlobalScore(int mode) = 0;
    virtual void postDailyScore(int mode) = 0;
protected:
    ~AchievementSubmitEffects() = default;
};

void submitAchievements(AchievementProgress& achievements, const LevelProgress& progress,
    const std::vector<LevelDefinition>& catalog, AchievementSubmitEffects& effects);
int takePendingAchievement(std::list<int>& pending) noexcept;
void androidSetPostAchievement(int id) noexcept;
void androidSetPostDailyScore(int mode) noexcept;
void androidSetPostGlobalScore(int mode, void (*ensurePersistentData)());

class AchievementProvider {
public:
    virtual void postAchievement(std::string_view name, double value) = 0;
    virtual void postLeaderboard(std::string_view name, double value) = 0;
    virtual void showAchievements() = 0;
    virtual void showLeaderboard() = 0;
    virtual void showHome() = 0;
protected:
    ~AchievementProvider() = default;
};

struct AchievementSubmission {
    AchievementSubmission(std::string_view name, double value);
    std::string name;
    double value;
};

struct AchievementsManager {
    AchievementsManager() = default;
    AchievementsManager(MessageReceiver& receiver, int updateMessage, std::uint32_t (*readTick)());
    ~AchievementsManager();

    std::vector<AchievementProvider*> providers;
    std::deque<AchievementSubmission> ranks, achievements;
    std::uint32_t lastTick = 0, elapsed = 0;

    void addAdapter(AchievementProvider* provider);
    void setLeaderboard(std::string_view name, double value);
    void setAchievement(std::string_view name, double value);
    void update(std::uint32_t (*readTick)());
    void showAchievements();
    void showLeaderboard();
    void showHome();

private:
    std::uint32_t (*readTick_)() = nullptr;
    std::optional<MessageReceiver::Subscription> updateSubscription_;
};

void setShowLeaderboard(bool& flag, bool enabled) noexcept;
void receiveShowLeaderboard(bool gameReady, bool& queued, AchievementsManager& (*getManager)());
void receiveShowAchievements(bool gameReady, bool& queued, AchievementsManager& (*getManager)());

bool isLevelComplete(const LevelFrame& level, bool timed, float timeLeft) noexcept;
bool timedScoreCollected(const LevelFrame& level) noexcept;
bool isFullGameComplete(const LevelProgress& progress, std::uint32_t level, float score, float bronze) noexcept;
bool isLiteGameComplete(const LevelProgress& progress, std::uint32_t level, float score, float bronze) noexcept;

}
