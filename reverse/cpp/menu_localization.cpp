#include "menu_localization.hpp"
#include "menu_assets.hpp"
#include <array>
#include <bit>
#include <cstring>
#include <utility>

namespace btr {
namespace {

std::uint16_t readTextLength(std::string_view bytes, std::size_t offset) noexcept {
    return static_cast<std::uint16_t>((static_cast<unsigned char>(bytes[offset]) << 8) |
        static_cast<unsigned char>(bytes[offset + 1]));
}

struct MenuTranslation {
    std::string_view key, chinese, korean;
};

constexpr MenuTranslation menuTranslations[]{
    {"TIME_IS_UP", "时间到了！", "시간이 끝났습니다!"},
    {"BUY_FULL_VERSION_TIMER", "购买完整版即可继续游戏", "계속 플레이하려면 정식 버전을 구매하세요"},
    {"EARN_FLAMES", "免费获取火苗", "무료 불꽃 얻기"},
    {"BUY_FLAMES_1", "购买 2,000 个火苗", "불꽃 2,000개 구매"},
    {"BUY_FLAMES_2", "购买 4,000 个火苗", "불꽃 4,000개 구매"},
    {"BUY_FLAMES_3", "购买 6,000 个火苗", "불꽃 6,000개 구매"},
    {"BUY_FLAMES_4", "购买 8,000 个火苗", "불꽃 8,000개 구매"},
    {"BUY_FLAMES_5", "购买 10,000 个火苗", "불꽃 10,000개 구매"},
    {"PRIVACY_POLICY", "隐私政策", "개인정보 처리방침"},
};

}

void initializeLegacyLocalization(LegacyLocalizationManager& manager, LegacyLocalizationManager*& singleton,
    std::uintptr_t dispatch, const LegacyLocalizationFileOps& ops) {
    manager.file = nullptr;
    manager.language = -1;
    manager.dataBegin = nullptr;
    manager.dataEnd = nullptr;
    manager.dataCapacity = nullptr;
    manager.textRecords = nullptr;
    manager.offsets = nullptr;
    singleton = nullptr;
    manager.dispatch = dispatch;
    LegacyLocalizationFile* file = nullptr;
    try {
        file = static_cast<LegacyLocalizationFile*>(ops.allocate(sizeof(LegacyLocalizationFile)));
        ops.constructFile(file);
    } catch (...) {
        if (file) ops.releaseStorage(file);
        if (manager.dataBegin) ops.releaseStorage(manager.dataBegin);
        throw;
    }
    manager.file = file;
}

void unloadLegacyLocalization(LegacyLocalizationManager& manager, const LegacyLocalizationFileOps& ops) {
    if (!manager.file) return;
    ops.closeFile(manager.file);
    if (manager.offsets) ops.releaseArray(manager.offsets);
}

void destroyLegacyLocalization(LegacyLocalizationManager& manager, std::uintptr_t dispatch,
    const LegacyLocalizationFileOps& ops) {
    manager.dispatch = dispatch;
    struct ReleaseData {
        LegacyLocalizationManager& manager;
        void (*release)(void*) noexcept;
        ~ReleaseData() {
            if (manager.dataBegin) release(manager.dataBegin);
        }
    } releaseData{manager, ops.releaseStorage};
    unloadLegacyLocalization(manager, ops);
    if (manager.file) ops.deleteFile(manager.file);
}

void deleteLegacyLocalization(LegacyLocalizationManager& manager, std::uintptr_t dispatch,
    const LegacyLocalizationFileOps& ops) {
    destroyLegacyLocalization(manager, dispatch, ops);
    ops.releaseStorage(&manager);
}

std::uint32_t menuTextHash(std::string_view key) noexcept {
    std::uint32_t hash = 5381;
    for (const auto ch : key) {
        if (ch == '\0') break;
        hash = hash * 33 + static_cast<std::int8_t>(ch);
    }
    return hash;
}

int menuLanguageForLocale(std::string_view iso3) noexcept {
    if (iso3 == "fre" || iso3 == "fra") return 1;
    if (iso3 == "ger" || iso3 == "deu") return 2;
    if (iso3 == "ita") return 3;
    if (iso3 == "spa") return 4;
    if (iso3 == "zho") return 5;
    if (iso3 == "kor") return 6;
    return 0;
}

std::string_view menuLanguageName(int language) noexcept {
    constexpr std::array<std::string_view, 7> languages{"en", "fr", "de", "it", "es", "zh", "ko"};
    const auto index = static_cast<unsigned>(language);
    return index < languages.size() ? languages[index] : languages[0];
}

bool MenuLocalization::loadFromAssets(int language, const ReadOwnedAsset& readAsset) {
    if (!loadIndex(readAsset("text/master_text.bin"))) return false;
    std::string source;
    const auto read = [&](std::string_view path) -> std::string_view {
        source = readAsset(path);
        return source;
    };
    if (!loadLanguage(language, read)) return false;

    const auto locale = menuLanguageName(language_);
    if (locale != "zh" && locale != "ko") return true;

    const auto replacePlaceholder = [&](std::string_view key, std::string_view replacement) {
        if (replacement.empty() || textViewByKey(key) != "NEED TRANSLATION") return;
        const auto index = lookupByHash(menuTextHash(key));
        const auto offset = data_.size();
        data_.append(replacement);
        data_.push_back('\0');
        entries_[index] = {offset, static_cast<std::uint16_t>(replacement.size())};
    };
    for (const auto& translation : menuTranslations)
        replacePlaceholder(translation.key, locale == "zh" ? translation.chinese : translation.korean);

    constexpr std::string_view privacyUrl = "PRIVACY_POLICY_URL";
    if (textViewByKey(privacyUrl) == "NEED TRANSLATION") {
        MenuLocalization english;
        const auto slot = static_cast<unsigned>(lookupByHash(menuTextHash(privacyUrl)));
        if (english.loadLanguage(0, read) && slot < english.entries_.size()) {
            const auto& url = english.entries_[slot];
            replacePlaceholder(privacyUrl, std::string_view(english.data_).substr(url.offset, url.length));
        }
    }
    return true;
}

bool MenuLocalization::loadIndex(std::string_view bytes, bool littleEndian) {
    MenuBinaryReader reader(bytes);
    std::uint32_t count = 0;
    if (!reader.readWords(&count, 1)) return false;
    if (!littleEndian) count = std::byteswap(count);
    if (count > reader.remaining() / 6) return false;
    std::vector<HashEntry> entries(count);
    for (auto& entry : entries) {
        reader.readWords(&entry.hash, 1);
        if (!littleEndian) entry.hash = std::byteswap(entry.hash);
    }
    std::size_t offset = reader.position();
    for (auto& entry : entries) {
        const auto bigEndian = readTextLength(bytes, offset);
        entry.index = littleEndian ? static_cast<std::uint16_t>((bigEndian << 8) | (bigEndian >> 8)) : bigEndian;
        offset += 2;
    }
    hashes_ = std::move(entries);
    return true;
}

bool MenuLocalization::loadLanguage(int language, const ReadAsset& readAsset) {
    const int selected = language == -1 ? language_ : language;
    std::string path("text/");
    path.append(menuLanguageName(selected)).append(".utf8");
    const auto bytes = readAsset(path);
    if (bytes.size() < 2) return false;
    const auto count = readTextLength(bytes, 0);
    if (count > (bytes.size() - 2) / 2) return false;
    std::vector<TextEntry> entries;
    entries.reserve(count);
    std::size_t offset = 2;
    for (unsigned i = 0; i < count; ++i) {
        if (bytes.size() - offset < 2) return false;
        const auto length = readTextLength(bytes, offset);
        offset += 2;
        if (bytes.size() - offset < length) return false;
        entries.push_back({offset, length});
        offset += length;
    }
    data_ = bytes;
    unload();
    entries_ = std::move(entries);
    language_ = selected;
    return true;
}

void MenuLocalization::unload() noexcept {
    std::vector<TextEntry>().swap(entries_);
}

int MenuLocalization::lookupByHash(std::uint32_t hash) const noexcept {
    std::size_t low = 0, high = hashes_.size();
    while (low < high) {
        const auto pivot = low + (high - low - 1) / 2;
        const auto& entry = hashes_[pivot];
        if (hash == entry.hash) return entry.index;
        if (hash < entry.hash) high = pivot;
        else low = pivot + 1;
    }
    return -1;
}

const char* MenuLocalization::textByIndex(int index) const noexcept {
    const auto slot = static_cast<unsigned>(index);
    return slot < entries_.size() ? data_.c_str() + entries_[slot].offset : "";
}

const char* MenuLocalization::textByKey(std::string_view key) const noexcept {
    return textByIndex(lookupByHash(menuTextHash(key)));
}

std::string_view MenuLocalization::textViewByKey(std::string_view key) const noexcept {
    const auto index = static_cast<unsigned>(lookupByHash(menuTextHash(key)));
    if (index >= entries_.size()) return {};
    const auto& entry = entries_[index];
    const char* start = data_.data() + entry.offset;
    const auto* end = static_cast<const char*>(std::memchr(start, '\0', entry.length));
    return {start, end ? static_cast<std::size_t>(end - start) : entry.length};
}

int MenuLocalization::textLength(int index) const noexcept {
    const auto slot = static_cast<unsigned>(index);
    if (slot >= entries_.size()) return 0;
    const auto length = entries_[slot].length;
    // The original accessor reads the file bytes as a signed little-endian short.
    return static_cast<std::int16_t>((length << 8) | (length >> 8));
}

}
