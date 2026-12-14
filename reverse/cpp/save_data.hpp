#pragma once
#include "legacy_record_vector.hpp"
#include "level_progress.hpp"
#include <atomic>
#include <filesystem>
#include <optional>
#include <string>
#include <string_view>

namespace btr {

inline constexpr char originalSaveVersion[] = "1";

bool readLegacyXmlFlag(const char* value) noexcept;
int readLegacyXmlInteger(std::string_view value) noexcept;

struct SaveOptions {
    bool sfx = true, music = true;
    float sfxVolume = 1.0f, musicVolume = 1.0f;
    int flame = 0, flameSize = 0;
    bool dragControls = true, fullscreen = true;
    std::array<bool, 4> unlockedFlames{true, false, false, false};
    bool gameCenterClean = false;

    bool usesDragControls() const noexcept { return dragControls; }
};

struct DailySaveRecord {
    int id = 0;
    int advertImage = 0;
    std::string advertUrl;
    float score = 0.0f;
};

void insertLevelRecords(std::vector<LevelRecord>& records, std::size_t offset, std::size_t count, LevelRecord value);
void resizeLevelRecords(std::vector<LevelRecord>& records, std::size_t size, LevelRecord value = {});
void insertDailySaveRecords(std::vector<DailySaveRecord>& records, std::size_t offset, std::size_t count,
    const DailySaveRecord& value);
void resizeDailySaveRecords(std::vector<DailySaveRecord>& records, std::size_t size);

struct LegacyNarrowStringStorage;

struct LegacySaveRecordOps {
    const LegacyNarrowStringStorage& empty;
    void* (*allocate)(std::size_t);
    void (*releaseStorage)(void*) noexcept;
};

struct LegacyAchievementSaveRecord {
    static constexpr std::size_t x86Stride = 8;
    const char* name;
    std::uint32_t scoreBits;
};

struct LegacyStoredString {
    static constexpr std::size_t x86Stride = 4;
    const char* text;
};

struct LegacyStoredWideString;
struct LegacyWideRecordOps;
struct LegacyLevelDefinition;

struct LegacyDailySaveRecord {
    std::int32_t id, advertImage;
    const char* advertUrl;
    float score;
};

struct LegacySaveListener {
    std::uintptr_t dispatch;
    void* next;
    void* previous;
    std::uint8_t enabled;
    std::array<std::uint8_t, 3> reserved;
};

struct LegacySaveDirectoryParts {
    const char *prefix, *folder, *version;
};

void destroyLegacySaveDirectoryParts(const LegacySaveDirectoryParts& directory, const LegacySaveRecordOps& narrow) noexcept;

struct LegacyPersistentData {
    std::uint32_t reserved00;
    LegacySaveDirectoryParts directory;
    std::uint8_t sound, music;
    std::array<std::uint8_t, 2> reserved12;
    float soundVolume, musicVolume;
    std::int32_t flame, flameSize;
    std::uint8_t dragControls;
    std::array<std::uint8_t, 4> unlockedFlames;
    std::uint8_t gameCenterClean, fullscreen, reserved2b, houseAdEnabled, houseAdShown;
    std::array<std::uint8_t, 2> reserved2e;
    const char* houseAdUrl;
    LegacyRecordVector<LevelRecord> levels;
    LegacyRecordVector<LegacyDailySaveRecord> daily;
    LegacyRecordVector<LegacyStoredWideString> dailyDates, dailyNames;
    LegacyRecordVector<LevelRecord> packs;
    LegacyRecordVector<LegacyAchievementSaveRecord> achievements;
    float totalScore, dailyTotal;
    std::uint32_t levelCount, packCount;
    LegacyRecordVector<LegacyLevelDefinition> campaignDefinitions, dailyDefinitions, packDefinitions;
    std::array<std::uint8_t, 10> tutorials;
    std::array<std::uint8_t, 2> reservedBa;
    float selectedScore;
    std::uint32_t selectedLevel, initializedC4;
    std::uint8_t initializedC8;
    std::array<std::uint8_t, 3> reservedC9;
    float previousBest;
    std::uint32_t lastUnlocked;
    std::uint8_t unlockAll;
    std::array<std::uint8_t, 7> reservedD5;
    std::uint32_t initializedDc, reservedE0, engineToken;
    LegacySaveListener listener;
};

struct LegacyPersistentStaticHost {
    virtual bool acquire() noexcept = 0;
    virtual void construct(LegacyPersistentData& data) = 0;
    virtual void release() noexcept = 0;
    virtual void abort() noexcept = 0;
    virtual void registerDestructor(LegacyPersistentData& data) noexcept = 0;
protected:
    ~LegacyPersistentStaticHost() = default;
};

LegacyPersistentData& getLegacyPersistentData(LegacyPersistentData& data, const std::atomic<std::uint8_t>& ready,
    LegacyPersistentStaticHost& host);

struct LegacyPersistentInitHost {
    virtual void rebuildInventory(std::string_view asset) = 0;
    virtual void readDefinitions(std::string_view asset, LegacyRecordVector<LegacyLevelDefinition>& output) = 0;
    virtual void closeDefinitions(const LegacyRecordVector<LegacyLevelDefinition>& output) noexcept = 0;
    virtual void configureSaveDirectory(std::string_view prefix, std::string_view folder, std::string_view suffix,
        LegacySaveDirectoryParts& directory) = 0;
    virtual std::uint32_t readEngineToken() = 0;
    virtual ~LegacyPersistentInitHost() = default;
};

void initializeLegacyPersistentData(LegacyPersistentData& data, const LegacyNarrowStringStorage& empty,
    std::uintptr_t listenerDispatch, unsigned& listenerCount) noexcept;
void destroyLegacyPersistentData(LegacyPersistentData& data, const LegacySaveRecordOps& narrow,
    const LegacyWideRecordOps& wide, void (*destroyListener)(LegacySaveListener&) noexcept) noexcept;
void resetLegacyPersistentDailyPresentation(LegacyPersistentData& data, const LegacySaveRecordOps& narrow,
    const LegacyWideRecordOps& wide);
void initLegacyPersistentData(LegacyPersistentData& data, bool fullCatalog, const LegacySaveRecordOps& narrow,
    const LegacyWideRecordOps& wide, LegacyPersistentInitHost& host);

void insertLegacyAchievementRecords(LegacyRecordVector<LegacyAchievementSaveRecord>& records, std::size_t offset,
    std::size_t count, const LegacyAchievementSaveRecord& value, const LegacySaveRecordOps& ops);
void destroyLegacyAchievementRecords(LegacyRecordVector<LegacyAchievementSaveRecord>& records,
    const LegacySaveRecordOps& ops) noexcept;
void insertLegacyStoredString(LegacyRecordVector<LegacyStoredString>& records, std::size_t offset,
    const LegacyStoredString& value, const LegacySaveRecordOps& ops);
void appendLegacyStoredString(LegacyRecordVector<LegacyStoredString>& records, const LegacyStoredString& value,
    const LegacySaveRecordOps& ops);
void destroyLegacyStoredStrings(LegacyRecordVector<LegacyStoredString>& records, const LegacySaveRecordOps& ops) noexcept;

template<class Record, class Allocator>
void releaseDailySaveRecords(std::vector<Record, Allocator>& records) noexcept {
    for (auto& record : records) decltype(record.advertUrl){}.swap(record.advertUrl);
    std::vector<Record, Allocator>{records.get_allocator()}.swap(records);
}

struct StoreSaveRecord {
    std::string group;
    std::string name;
    int owned = 0;
};

struct StoreCurrencyRecord {
    std::string name;
    std::uint32_t amount = 0;
};

inline constexpr std::string_view saveCurrencyNames[]{"flame", "game", "radium", "flurry", "tapjoy"};

struct PersistentSave {
    std::string version;
    SaveOptions options;
    LevelProgress progress;
    AchievementProgress achievements;
    std::vector<DailySaveRecord> daily;
    float dailyTotal = 0.0f;
    std::vector<LevelRecord> packs;
    std::string uuid;
    std::vector<StoreSaveRecord> store;
    std::array<std::uint32_t, std::size(saveCurrencyNames)> currencies{};
    std::optional<std::vector<StoreCurrencyRecord>> storeCurrencies;
    bool houseAdEnabled = false, houseAdShown = false;
    std::string houseAdUrl;

    void setDailyPercentage(std::size_t index, float score) noexcept;
    void setPackPercentage(std::size_t index, float score) noexcept;
};

struct SaveCatalog {
    std::size_t levels;
    std::size_t packs;
    std::size_t daily;
    bool retainStoredDaily = false;
};

PersistentSave resetSavedProgress(const PersistentSave& previous, std::size_t campaignLevels, std::size_t packLevels);

struct SaveDirectoryParts {
    std::string prefix, folder, suffix;
    void init(const std::string& prefixValue, const std::string& folderValue, const std::string& suffixValue);
};

std::string_view originalSaveDirectoryName();

class SaveData {
public:
    explicit SaveData(std::filesystem::path directory);
    bool exists(std::error_code& error) const;
    bool save(std::string_view bytes) const;
    bool initializeIfMissing(std::string_view bytes) const;
    bool load(std::vector<std::uint8_t>& data, std::uint32_t& size) const;
#if defined(__EMSCRIPTEN__)
    void migrateLegacy() const;
#endif

private:
    bool write(std::string_view bytes, bool replace) const;
    std::filesystem::path path_;
};

std::string serializeSave(const PersistentSave& data);
void serializeSave(const PersistentSave& data, std::string& output);
bool savePersistentData(const PersistentSave& data, const SaveData& file);
class CurrencyInventory;
bool deserializeSave(std::string_view xml, const SaveCatalog& catalog, PersistentSave& data,
    CurrencyInventory* store = nullptr, CurrencyInventory* ownershipStore = nullptr);
bool loadPersistentData(const SaveData& file, const SaveCatalog& catalog, PersistentSave& data,
    CurrencyInventory* store = nullptr);
#if defined(__EMSCRIPTEN__)
bool splitSaveXml(std::string_view xml, std::array<std::string, 3>& sections);
bool joinSaveXml(const std::array<std::string, 3>& sections, std::string& xml);
#endif

}
