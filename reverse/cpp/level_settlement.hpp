#pragma once
#include "level_definition.hpp"
#include <array>
#include <string>
#include <string_view>

namespace btr {

class ParticleManager;
struct LevelControls;
struct LevelProgress;
struct MedalThresholds;
class LevelFrame;
struct PersistentSave;

struct TimedBonusResult {
    int bugs;
    int timeBonus;
    float total;
};

TimedBonusResult timedBonusResult(const LevelFrame& level, float timeLeft) noexcept;
bool readyToSettle(const LevelFrame& level, const ParticleManager& particles, bool timed, float timeLeft) noexcept;
void beginTimedSettlement(bool& posted, LevelControls& controls, const LevelFrame& level, ParticleManager& particles);
const char* settlementSound(float score, const MedalThresholds& medals, bool timed, bool bonusLayout) noexcept;
const char* settlementMusic(float score, const MedalThresholds& medals, bool timed, bool bonusLayout,
    bool campaignEnded) noexcept;
int ordinaryFlameAward(float score, float previous, const MedalThresholds& medals, bool daily, bool hasBonus) noexcept;
int timedFlameAward(float savedScore, float previous, const MedalThresholds& medals, bool daily) noexcept;
bool recordOrdinaryCampaignScore(LevelProgress& progress, std::uint32_t index, bool won, float score) noexcept;
bool recordTimedCampaignScore(LevelProgress& progress, std::uint32_t index, float score) noexcept;
bool improvesDailyScore(float score, float previous, float bronze) noexcept;
void recordCampaignMedals(const std::vector<LevelDefinition>& catalog, std::uint32_t index, PersistentSave& data,
    void (*postAchievement)(unsigned) noexcept = nullptr);
std::u32string formatTimedBonusField(std::u32string_view label, int value);
std::u32string formatTimedBonusField(std::u32string_view label, float value);
inline constexpr std::array<std::string_view, 3> timedBonusFieldNames{"bonusBugs", "bonusTime", "bonusTotal"};
std::u32string formatTimedBonusMenuLabel(std::string_view name, std::u32string_view label, const TimedBonusResult& result);

struct LevelSettlementView {
    const std::vector<LevelDefinition>& catalog;
    std::uint32_t levelIndex;
    bool daily = false;
    bool pack = false;
};

struct LevelSettlementEffects {
    virtual void playSound(const char* asset, float volume) = 0;
    virtual void stopMusic() = 0;
    virtual void playMusic(const char* asset) = 0;
    virtual void trackCompletion(const char* event, std::uint32_t id) = 0;
    virtual void postGlobalScore() = 0;
    virtual void postDailyScore() = 0;
    virtual void save(const PersistentSave& data) = 0;
    virtual void replaceMenu(const char* asset) = 0;
    virtual void showTimedBonus(const TimedBonusResult& result) = 0;
    virtual void setupRatings() = 0;
    virtual void setupMedals() = 0;
    virtual void setupNavigation() = 0;
    virtual void hideLevelNavigation() = 0;
    virtual void hideHud() = 0;
    virtual ~LevelSettlementEffects() = default;
};

struct LevelSettlement {
    bool posted = false;
    float savedScore = 0.0f;
    int currencyAward = 0;

    bool finish(float timeLeft, const LevelSettlementView& view, LevelControls& controls,
        const LevelFrame& level, ParticleManager& particles, PersistentSave& data, LevelSettlementEffects& effects);

private:
    void finishTimed(float timeLeft, const LevelSettlementView& view, LevelControls& controls,
        const LevelFrame& level, ParticleManager& particles, PersistentSave& data, LevelSettlementEffects& effects);
    void finishOrdinary(const LevelSettlementView& view, const LevelFrame& level, PersistentSave& data,
        LevelSettlementEffects& effects);
};

void saveBeforeLevelChange(const LevelSettlementView& view, const LevelControls& controls,
    const LevelFrame& level, PersistentSave& data, LevelSettlementEffects& effects);
bool canSaveBeforeLevelChange(const LevelControls& controls, const LevelFrame& level, float bronze) noexcept;
void recordScoreBeforeLevelChange(LevelProgress& progress, std::uint32_t index, float score) noexcept;

}
