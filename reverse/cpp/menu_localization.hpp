#pragma once
#include <cstddef>
#include <cstdint>
#include <functional>
#include <string>
#include <string_view>
#include <vector>

namespace btr {

std::uint32_t menuTextHash(std::string_view key) noexcept;
int menuLanguageForLocale(std::string_view iso3) noexcept;
std::string_view menuLanguageName(int language) noexcept;

struct LegacyLocalizationFile {
    std::uintptr_t dispatch;
    std::uint32_t referenceCount;
    void* disk;
    void* archiveEntry;
    std::byte fileState[28];
};

struct LegacyLocalizationManager {
    std::uintptr_t dispatch;
    LegacyLocalizationFile* file;
    std::int32_t language;
    char* dataBegin;
    char* dataEnd;
    char* dataCapacity;
    const void* textRecords;
    std::uint32_t textCount;
    std::uint32_t* offsets;
};

struct LegacyLocalizationFileOps {
    void* (*allocate)(std::size_t);
    void (*constructFile)(LegacyLocalizationFile*);
    void (*closeFile)(LegacyLocalizationFile*);
    void (*deleteFile)(LegacyLocalizationFile*);
    void (*releaseArray)(void*) noexcept;
    void (*releaseStorage)(void*) noexcept;
};

void initializeLegacyLocalization(LegacyLocalizationManager& manager, LegacyLocalizationManager*& singleton,
    std::uintptr_t dispatch, const LegacyLocalizationFileOps& ops);
void unloadLegacyLocalization(LegacyLocalizationManager& manager, const LegacyLocalizationFileOps& ops);
void destroyLegacyLocalization(LegacyLocalizationManager& manager, std::uintptr_t dispatch,
    const LegacyLocalizationFileOps& ops);
void deleteLegacyLocalization(LegacyLocalizationManager& manager, std::uintptr_t dispatch,
    const LegacyLocalizationFileOps& ops);

class MenuLocalization {
public:
    using ReadAsset = std::function<std::string_view(std::string_view path)>;
    using ReadOwnedAsset = std::function<std::string(std::string_view path)>;

    bool loadFromAssets(int language, const ReadOwnedAsset& readAsset);
    bool loadIndex(std::string_view bytes, bool littleEndian = true);
    bool loadLanguage(int language, const ReadAsset& readAsset);
    void unload() noexcept;
    int lookupByHash(std::uint32_t hash) const noexcept;
    const char* textByIndex(int index) const noexcept;
    const char* textByKey(std::string_view key) const noexcept;
    std::string_view textViewByKey(std::string_view key) const noexcept;
    int textLength(int index) const noexcept;
    std::size_t size() const noexcept { return entries_.size(); }

private:
    struct HashEntry {
        std::uint32_t hash;
        std::uint16_t index;
    };
    struct TextEntry {
        std::size_t offset;
        std::uint16_t length;
    };
    std::vector<HashEntry> hashes_;
    std::vector<TextEntry> entries_;
    std::string data_;
    int language_ = -1;
};

}
