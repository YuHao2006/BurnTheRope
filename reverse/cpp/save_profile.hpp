#pragma once

#include "save_data.hpp"
#include "level_definition.hpp"
#include "menu_currency.hpp"

namespace btr {

enum class DailyRecordResult { ignored, pending, written };
enum class PackLevelState { unavailable = 0, playable = 1, affordable = 2, insufficientFlames = 3 };
enum class CampaignLevelState { unavailable = 0, playable = 1, needsBronze = 2, beyondUnlockedRange = 3 };

// The current Android catalog exposes campaign and packaged puzzle scores.
// Preserve the other original save records when updating those fields.
class SaveProfile {
public:
    explicit SaveProfile(std::filesystem::path directory, bool fullCampaign = false);
    bool open(const SaveCatalog& catalog, PersistentSave legacy, std::vector<LevelDefinition> campaign,
        std::string_view storeDefinition = {});
    const PersistentSave& data() const noexcept { return data_; }
    bool showsCampaignEnding(std::uint32_t index, float score) const noexcept;
    bool record(bool pack, std::size_t index, bool timed, bool won, float score, int flameAward,
        const LevelFrame* level, void (*postGlobalScore)() noexcept = nullptr,
        void (*postAchievement)(unsigned) noexcept = nullptr);
    float previousBestForSettlement(bool pack, std::size_t index, bool timed) const noexcept;
    bool recordBeforeNavigation(std::uint32_t index, float score);
    bool setOptions(bool sound, bool music, bool dragControls);
    bool setMenuOptions(bool sound, bool music, bool fullscreen, int flame, int flameSize,
        const std::array<bool, 4>& unlockedFlames);
    bool eraseProgress(std::string_view storeDefinition);
    DailyRecordResult recordDaily(int id, float score, const std::vector<int>& catalogIds, float* savedBest = nullptr,
        void (*postDailyScore)() noexcept = nullptr);
    void markMapTutorialSeen() noexcept;
    void levelOwnership(bool pack, int* output, std::size_t count) const noexcept;
    std::optional<int> campaignLevelOwnership(int index) const noexcept;
    unsigned campaignRatingNavigation(std::uint32_t index, float score, bool savedRating) const noexcept;
    unsigned ratingNavigation(std::uint32_t index, std::uint32_t count, float score, const MedalThresholds& medals,
        bool savedRating, bool daily, bool pack) const noexcept;
    bool canPurchaseCampaignLevel(int index) const noexcept;
    int campaignLastUnlocked() const noexcept;
    CampaignLevelState campaignLevelState(int index) const noexcept;
    unsigned campaignSelectorLayers(int index) const noexcept;
    PackLevelState packLevelState(int index) const noexcept;
    int purchaseLevel(bool pack, int index);
    bool restoreStoreCurrency(const RestoreCurrencyMessage& message, MessageReceiver& receiver);
    bool applyTapjoyPoints(int points, MessageReceiver& receiver);
    bool flush();

private:
    void captureCurrencyBalances();
    bool writeUpdate(const PersistentSave& data);
    std::filesystem::path directory_;
    SaveData file_;
    const bool fullCampaign_;
    PersistentSave data_;
    std::optional<CurrencyInventory> store_;
    std::vector<LevelDefinition> campaign_;
    std::optional<std::string> pendingInitialXml_;
    std::string writeBuffer_;
    bool dirty_ = false;
};

}
