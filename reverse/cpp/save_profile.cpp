#include "save_profile.hpp"
#include "level_result_menu.hpp"
#include "level_settlement.hpp"
#include "menu_controls.hpp"
#include "menu_currency.hpp"
#include <algorithm>

namespace btr {

SaveProfile::SaveProfile(std::filesystem::path directory, bool fullCampaign)
    : directory_(std::move(directory)), file_(directory_), fullCampaign_(fullCampaign) {}

bool SaveProfile::open(const SaveCatalog& catalog, PersistentSave legacy, std::vector<LevelDefinition> campaign,
        std::string_view storeDefinition) {
    if (campaign.size() != catalog.levels) return false;
    std::optional<CurrencyInventory> store;
    if (!storeDefinition.empty() && !store.emplace().load(storeDefinition)) return false;
    std::error_code error;
    const bool currentExists = file_.exists(error);
    if (error) return false;
    std::filesystem::path original;
    bool originalExists = false;
    if (!currentExists) {
        original = directory_ / originalSaveDirectoryName();
        originalExists = SaveData(original).exists(error);
        if (error) return false;
    }
    if (currentExists || originalExists) {
        PersistentSave loaded;
        std::optional<std::string> pendingInitialXml;
        loaded.version = legacy.version;
        loaded.uuid = legacy.uuid;
        auto* inventory = store ? &*store : nullptr;
        if (currentExists) {
            if (!loadPersistentData(file_, catalog, loaded, inventory)) return false;
#if defined(__EMSCRIPTEN__)
            file_.migrateLegacy();
#endif
        } else {
            std::vector<std::uint8_t> bytes;
            std::uint32_t size = 0;
            if (!SaveData(original).load(bytes, size) || !size) return false;
            const std::string_view xml(reinterpret_cast<const char*>(bytes.data()), size);
            if (!deserializeSave(xml, catalog, loaded, inventory)) return false;
            if (!file_.initializeIfMissing(xml)) pendingInitialXml.emplace(xml);
        }
        data_ = std::move(loaded);
        store_ = std::move(store);
        campaign_ = std::move(campaign);
        pendingInitialXml_ = std::move(pendingInitialXml);
        dirty_ = false;
        return true;
    }
    if (store) {
        for (std::size_t i = 0; i < store->size(); ++i) {
            const auto* name = std::find(std::begin(saveCurrencyNames), std::end(saveCurrencyNames), store->currencyAt(i).name);
            if (name != std::end(saveCurrencyNames)) store->restoreBalanceAt(i, legacy.currencies[name - saveCurrencyNames]);
        }
        for (const auto& item : legacy.store) store->restoreOwnership(item.group, item.name, item.owned);
        store->writeSave(legacy);
    }
    resizeLevelRecords(legacy.progress.levels, catalog.levels);
    resizeLevelRecords(legacy.packs, catalog.packs);
    resizeDailySaveRecords(legacy.daily, catalog.daily);
    legacy.progress.lastUnlocked = 47;
    legacy.progress.updateTotalScore();
    auto xml = serializeSave(legacy);
    const bool initialized = file_.initializeIfMissing(xml);
    data_ = std::move(legacy);
    store_ = std::move(store);
    campaign_ = std::move(campaign);
    pendingInitialXml_.reset();
    if (!initialized) pendingInitialXml_.emplace(std::move(xml));
    dirty_ = false;
    return true;
}

bool SaveProfile::showsCampaignEnding(std::uint32_t index, float score) const noexcept {
    return !data_.progress.unlockAll && index < campaign_.size() &&
        isFullGameComplete(data_.progress, index, score, campaign_[index].medals.bronze);
}

bool SaveProfile::record(bool pack, std::size_t index, bool timed, bool won, float score, int flameAward,
        const LevelFrame* level, void (*postGlobalScore)() noexcept, void (*postAchievement)(unsigned) noexcept) {
    auto& scores = pack ? data_.packs : data_.progress.levels;
    if (index >= scores.size()) return false;
    bool saveResult = false;
    if (pack) {
        auto& best = timed ? scores[index].timedScore : scores[index].score;
        if ((timed || won) && score > best) {
            best = score;
            saveResult = true;
        }
    } else {
        if (level) data_.achievements.postBugs(*level, postAchievement);
        const auto levelIndex = static_cast<std::uint32_t>(index);
        const bool postScore = timed ? recordTimedCampaignScore(data_.progress, levelIndex, score)
            : recordOrdinaryCampaignScore(data_.progress, levelIndex, won, score);
        if (postScore) {
            if (postGlobalScore) postGlobalScore();
            if (!timed) recordCampaignMedals(campaign_, levelIndex, data_, postAchievement);
        }
        saveResult = timed || won;
    }
    if (flameAward != 0) {
        data_.currencies[0] += static_cast<std::uint32_t>(flameAward);
        if (store_) store_->restoreBalance("flame", data_.currencies[0]);
        dirty_ = true;
    }
    if (!saveResult) return true;
    dirty_ = true;
    return flush();
}

bool SaveProfile::recordBeforeNavigation(std::uint32_t index, float score) {
    if (index >= data_.progress.levels.size()) return false;
    recordScoreBeforeLevelChange(data_.progress, index, score);
    dirty_ = true;
    return flush();
}

float SaveProfile::previousBestForSettlement(bool pack, std::size_t index, bool timed) const noexcept {
    if (timed) return data_.progress.previousBest;
    const auto& scores = pack ? data_.packs : data_.progress.levels;
    return index < scores.size() ? scores[index].score : 0.0f;
}

bool SaveProfile::setOptions(bool sound, bool music, bool dragControls) {
    auto& options = data_.options;
    if (sound != options.sfx || music != options.music || dragControls != options.dragControls) {
        options.sfx = sound;
        options.music = music;
        options.dragControls = dragControls;
        dirty_ = true;
    }
    return flush();
}

bool SaveProfile::setMenuOptions(bool sound, bool music, bool fullscreen, int flame, int flameSize,
        const std::array<bool, 4>& unlockedFlames) {
    auto& options = data_.options;
    if (options.fullscreen != fullscreen || options.flame != flame || options.flameSize != flameSize ||
            options.unlockedFlames != unlockedFlames) {
        options.fullscreen = fullscreen;
        options.flame = flame;
        options.flameSize = flameSize;
        options.unlockedFlames = unlockedFlames;
        dirty_ = true;
    }
    return setOptions(sound, music, options.dragControls);
}

bool SaveProfile::eraseProgress(std::string_view storeDefinition) {
    CurrencyInventory store;
    if (!store.load(storeDefinition)) return false;
    auto reset = resetSavedProgress(data_, campaign_.size(), data_.packs.size());
    store.writeSave(reset);
    if (!writeUpdate(reset)) return false;
    releaseDailySaveRecords(data_.daily);
    data_ = std::move(reset);
    store_ = std::move(store);
    dirty_ = false;
    return true;
}

DailyRecordResult SaveProfile::recordDaily(int id, float score, const std::vector<int>& catalogIds, float* savedBest,
        void (*postDailyScore)() noexcept) {
    const auto position = std::find(catalogIds.begin(), catalogIds.end(), id);
    const auto existing = std::find_if(data_.daily.begin(), data_.daily.end(),
        [id](const auto& record) { return record.id == id; });
    const float previous = existing == data_.daily.end() ? 0.0f : existing->score;
    if (savedBest) *savedBest = previous;
    if (position == catalogIds.end() || !improvesDailyScore(score, previous, 60.0f))
        return DailyRecordResult::ignored;
    std::vector<DailySaveRecord> ordered;
    ordered.reserve(std::max(catalogIds.size(), data_.daily.size()));
    for (const int catalogId : catalogIds) ordered.push_back({catalogId, 0, {}, 0.0f});
    for (auto it = data_.daily.rbegin(); it != data_.daily.rend(); ++it) {
        const auto& saved = *it;
        const auto slot = std::find(catalogIds.begin(), catalogIds.end(), saved.id);
        if (slot != catalogIds.end()) {
            ordered[static_cast<std::size_t>(slot - catalogIds.begin())] = saved;
        } else if (saved.score != 0.0f || saved.advertImage != 0 || !saved.advertUrl.empty()) {
            ordered.push_back(saved);
        }
    }
    std::reverse(ordered.begin() + catalogIds.size(), ordered.end());
    data_.daily = std::move(ordered);
    data_.dailyTotal = (data_.dailyTotal + score) - previous;
    data_.setDailyPercentage(static_cast<std::size_t>(position - catalogIds.begin()), score);
    if (savedBest) *savedBest = score;
    dirty_ = true;
    if (postDailyScore) postDailyScore();
    try {
        if (flush()) return DailyRecordResult::written;
    } catch (const std::exception&) {}
    return DailyRecordResult::pending;
}

void SaveProfile::markMapTutorialSeen() noexcept {
    if (data_.progress.tutorialsSeen[5]) return;
    data_.progress.tutorialsSeen[5] = true;
    dirty_ = true;
}

void SaveProfile::levelOwnership(bool pack, int* output, std::size_t count) const noexcept {
    const auto* levels = store_ ? store_->findGroup(pack ? "pack_levels" : "levels") : nullptr;
    const auto available = levels ? std::min(count, levels->items.size()) : 0;
    for (std::size_t i = 0; i < available; ++i) output[i] = levels->items[i].ownership;
    for (std::size_t i = available; i < count; ++i) output[i] = 0;
}

std::optional<int> SaveProfile::campaignLevelOwnership(int index) const noexcept {
    const auto* item = store_ ? store_->itemAt("levels", index) : nullptr;
    if (!item) return std::nullopt;
    return item->ownership;
}

unsigned SaveProfile::campaignRatingNavigation(std::uint32_t index, float score, bool savedRating) const noexcept {
    if (campaign_.empty() || index >= campaign_.size() - 1) return 0;
    return ratingNavigation(index, static_cast<std::uint32_t>(campaign_.size()), score,
        campaign_[index].medals, savedRating, false, false);
}

unsigned SaveProfile::ratingNavigation(std::uint32_t index, std::uint32_t count, float score,
        const MedalThresholds& medals, bool savedRating, bool daily, bool pack) const noexcept {
    struct Button final : LevelResultElement {
        bool enabled;
        explicit Button(bool enabled) : enabled(enabled) {}
        void show(bool) override {}
        void enable(bool active) override { enabled = active; }
    };
    struct Navigation final : LevelResultMenu {
        const CurrencyInventory* inventory;
        const bool purchaseControl;
        Button previous, next, purchase{false};
        Navigation(const CurrencyInventory* inventory, bool campaign, bool purchaseControl)
            : inventory(inventory), purchaseControl(purchaseControl), previous(campaign), next(campaign) {}
        void hideLevelCaption() override {}
        void setCurrency(LevelResultElement&, int) override {}
        LevelResultElement* find(std::string_view name) override {
            if (name == "prevLevel") return &previous;
            if (name == "nextLevel") return &next;
            if (name == "buyNextLevel" && purchaseControl) return &purchase;
            return nullptr;
        }
        bool ownsLevel(std::uint32_t index) override {
            return inventory && inventory->hasItemAt("levels", static_cast<int>(index));
        }
    } menu(store_ ? &*store_ : nullptr, !daily && !pack, !daily && !data_.progress.unlockAll);
    setupPrevNextButtons({data_.progress, index, count, score, medals, score, medals, 0, savedRating, pack,
        fullCampaign_ && !daily && !pack}, menu);
    return unsigned(menu.previous.enabled) | (unsigned(menu.next.enabled) << 1) | (unsigned(menu.purchase.enabled) << 2);
}

bool SaveProfile::canPurchaseCampaignLevel(int index) const noexcept {
    return store_ && !campaign_.empty() && static_cast<std::size_t>(index) < campaign_.size() - 1 &&
        store_->canAfford("levels", index);
}

int SaveProfile::campaignLastUnlocked() const noexcept {
    if (fullCampaign_ && campaign_.size() >= 2) return static_cast<int>(campaign_.size() - 2);
    return data_.progress.lastUnlocked;
}

CampaignLevelState SaveProfile::campaignLevelState(int index) const noexcept {
    const auto current = static_cast<std::size_t>(index);
    if (campaign_.empty() || current >= campaign_.size() - 1) return CampaignLevelState::unavailable;
    if (!fullCampaign_ && !data_.progress.isUnlocked(index)) return CampaignLevelState::beyondUnlockedRange;
    if (index == 0) return CampaignLevelState::playable;
    const auto previous = current - 1;
    const float score = previous < data_.progress.levels.size() ? data_.progress.levels[previous].score : 0.0f;
    if (needsPreviousLevelBronze(static_cast<std::uint32_t>(index), score, campaign_[previous].medals.bronze))
        return CampaignLevelState::needsBronze;
    return CampaignLevelState::playable;
}

unsigned SaveProfile::campaignSelectorLayers(int index) const noexcept {
    const auto current = static_cast<std::size_t>(index);
    if (current >= campaign_.size()) return 0;
    const bool adFree = fullCampaign_ || data_.progress.unlockAll;
    const bool unlocked = fullCampaign_ || data_.progress.isUnlocked(index);
    const auto scoreAt = [&](std::size_t i) {
        return i < data_.progress.levels.size() ? data_.progress.levels[i].score : 0.0f;
    };
    const auto& definition = campaign_[current];
    const float score = scoreAt(current);
    const float previous = current ? scoreAt(current - 1) : 0.0f;
    const float bronze = current ? campaign_[current - 1].medals.bronze : 0.0f;
    const auto [x, y] = selectorBadgeCell(score, definition.medals, needsPreviousLevelBronze(
        static_cast<std::uint32_t>(current), previous, bronze));
    const auto* ownedRecord = store_ ? store_->itemAt("levels", index) : nullptr;
    const bool dim = !unlocked && (adFree || (current != 0 && !(previous > bronze && ownedRecord && ownedRecord->ownership > 0)));
    const bool owned = store_ && store_->hasItemAt("levels", index);
    const bool showNumber = (score >= definition.medals.bronze || previous < bronze || dim) && (adFree ? unlocked : owned);
    const bool showPrice = !adFree && !owned;
    const bool showBonus = !definition.bonusLayout.empty() && definition.bonusLayout.front() != '\0';
    return unsigned(dim) | (unsigned(showNumber) << 1u) | (unsigned(showPrice) << 2u) |
        (unsigned(showBonus) << 3u) | (static_cast<unsigned>(x + 3 * y) << 4u);
}

PackLevelState SaveProfile::packLevelState(int index) const noexcept {
    if (static_cast<std::size_t>(index) >= data_.packs.size()) return PackLevelState::unavailable;
    constexpr std::string_view group = "pack_levels";
    if (data_.progress.unlockAll || (store_ && store_->hasItemAt(group, index))) return PackLevelState::playable;
    if (!store_ || !store_->itemAt(group, index)) return PackLevelState::unavailable;
    return store_->canAfford(group, index) ? PackLevelState::affordable : PackLevelState::insufficientFlames;
}

int SaveProfile::purchaseLevel(bool pack, int index) {
    const auto count = pack ? data_.packs.size() : campaign_.size();
    if (!store_ || static_cast<std::size_t>(index) >= count) return -1;
    const auto group = pack ? "pack_levels" : "levels";
    const auto* catalogGroup = store_->findGroup(group);
    if (!catalogGroup) return -1;
    auto* flame = store_->findCurrency("flame");
    auto* item = const_cast<StoreItem*>(CurrencyInventory::itemAt(*catalogGroup, index));
    auto* balance = catalogGroup->currency == "flame" ? flame : store_->findCurrency(catalogGroup->currency);
    if (!flame || !balance || !item || !store_->canAfford(group, index)) return -1;
    const auto oldBalance = balance->amount;
    const auto oldOwnership = item->ownership;
    auto updated = data_;
    MessageReceiverRegistry registry;
    MessageReceiver messages(registry);
    const auto revert = [&]() noexcept {
        item->ownership = oldOwnership;
        balance->amount = oldBalance;
    };
    try {
        if (!store_->buyItem(group, index, messages)) return -1;
        store_->writeSave(updated);
        if (writeUpdate(updated)) {
            data_ = std::move(updated);
            dirty_ = false;
            return flame->amount;
        }
    } catch (...) {
        revert();
        throw;
    }
    revert();
    return -1;
}

bool SaveProfile::restoreStoreCurrency(const RestoreCurrencyMessage& message, MessageReceiver& receiver) {
    if (store_ && store_->gotRestoreCurrency(message, receiver)) captureCurrencyBalances();
    return flush();
}

bool SaveProfile::applyTapjoyPoints(int points, MessageReceiver& receiver) {
    if (store_ && store_->gotTapjoyPoints(points, receiver)) captureCurrencyBalances();
    return flush();
}

void SaveProfile::captureCurrencyBalances() {
    store_->writeCurrencySave(data_);
    dirty_ = true;
}

bool SaveProfile::flush() {
    if (dirty_) {
        if (!writeUpdate(data_)) return false;
        dirty_ = false;
    } else if (pendingInitialXml_) {
        if (!file_.initializeIfMissing(*pendingInitialXml_)) return false;
        pendingInitialXml_.reset();
    }
    return true;
}

bool SaveProfile::writeUpdate(const PersistentSave& data) {
    serializeSave(data, writeBuffer_);
    if (!pendingInitialXml_) return file_.save(writeBuffer_);
    if (!file_.initializeIfMissing(writeBuffer_)) return false;
    pendingInitialXml_.reset();
    return true;
}

}
