#include "save_data.hpp"
#include "menu_currency.hpp"
#include <algorithm>
#include <charconv>
#include <cstdlib>
#include <cstring>
#include <limits>
#include <map>
#include <utility>

namespace btr {

bool readLegacyXmlFlag(const char* value) noexcept {
    return value && (value[0] == '1' || std::strcmp(value, "true") == 0 ||
        std::strcmp(value, "True") == 0 || std::strcmp(value, "TRUE") == 0);
}

int readLegacyXmlInteger(std::string_view value) noexcept {
    const auto first = value.find_first_not_of(" \t\r\n\f\v");
    if (first == std::string_view::npos) return 0;
    value.remove_prefix(first);
    if (value.front() == '+') {
        value.remove_prefix(1);
        if (value.empty() || value.front() < '0' || value.front() > '9') return 0;
    }
    int amount = 0;
    const auto result = std::from_chars(value.data(), value.data() + value.size(), amount);
    if (result.ec == std::errc::result_out_of_range)
        return value.front() == '-' ? std::numeric_limits<int>::min() : std::numeric_limits<int>::max();
    return amount;
}

namespace {

constexpr auto noNode = std::string_view::npos;
constexpr std::string_view space = " \t\r\n";

void appendCodePoint(std::string& value, std::uint32_t code) {
    if (code < 0x80) {
        value.push_back(static_cast<char>(code));
        return;
    }
    const unsigned continuation = code < 0x800 ? 1 : code < 0x10000 ? 2 : 3;
    constexpr unsigned lead[]{0, 0xc0, 0xe0, 0xf0};
    value.push_back(static_cast<char>(lead[continuation] | (code >> (6 * continuation))));
    for (unsigned i = continuation; i > 0; --i) {
        value.push_back(static_cast<char>(0x80 | ((code >> (6 * (i - 1))) & 63)));
    }
}

bool decodeAttribute(std::string_view raw, std::string& value) {
    while (true) {
        const auto separator = raw.find_first_of("&<");
        value.append(raw.substr(0, separator));
        if (separator == noNode) return true;
        raw.remove_prefix(separator);
        if (raw.front() == '<') return false;
        const auto end = raw.find(';', 1);
        if (end == noNode) return false;
        const auto entity = raw.substr(1, end - 1);
        if (entity == "amp") value += '&';
        else if (entity == "lt") value += '<';
        else if (entity == "gt") value += '>';
        else if (entity == "quot") value += '"';
        else if (entity == "apos") value += '\'';
        else if (!entity.empty() && entity.front() == '#') {
            const bool hex = entity.size() > 1 && entity[1] == 'x';
            const auto digits = entity.substr(hex ? 2 : 1);
            std::uint32_t code = 0;
            const auto parsed = std::from_chars(digits.data(), digits.data() + digits.size(), code, hex ? 16 : 10);
            if (parsed.ec != std::errc{} || parsed.ptr != digits.data() + digits.size() || code == 0 ||
                code > 0x10ffff || (code >= 0xd800 && code <= 0xdfff)) return false;
            appendCodePoint(value, code);
        } else {
            return false;
        }
        raw.remove_prefix(end + 1);
    }
}

struct SaveNode {
    std::string_view name;
#if defined(__EMSCRIPTEN__)
    const char* begin = nullptr;
    const char* end = nullptr;
    const char* close = nullptr;
    const char* openEnd = nullptr;
    std::string_view levelUnlockMarkup;
#endif
    std::vector<std::pair<std::string_view, std::string>> attributes;
    std::vector<std::size_t> children;

    const std::string* attribute(std::string_view name) const {
        for (const auto& entry : attributes) {
            if (entry.first == name) return &entry.second;
        }
        return nullptr;
    }

    std::string_view attributeText(std::string_view name) const {
        if (const auto* value = attribute(name)) return *value;
        return {};
    }
};

class SaveXmlReader {
public:
    explicit SaveXmlReader(std::string_view input) : input_(input) {}

    bool parse() {
        if (input_.substr(0, 3) == "\xef\xbb\xbf") input_.remove_prefix(3);
        if (input_.find('\0') != noNode) return false;
        std::vector<std::size_t> open{0};
        while (!input_.empty()) {
            const auto tag = input_.find('<');
            if (open.size() == 1 && input_.substr(0, tag).find_first_not_of(space) != noNode) return false;
            if (tag == noNode) break;
            input_.remove_prefix(tag);
#if defined(__EMSCRIPTEN__)
            const auto* tagBegin = input_.data();
#endif
            if (consume("<!--")) {
                if (!skipThrough("-->")) return false;
            } else if (consume("<?")) {
                if (!skipThrough("?>")) return false;
            } else if (consume("<![CDATA[")) {
                if (open.size() == 1 || !skipThrough("]]>")) return false;
            } else if (consume("</")) {
                const auto name = readName();
                skipSpace();
                if (open.size() == 1 || nodes_[open.back()].name != name || !consume(">")) return false;
#if defined(__EMSCRIPTEN__)
                nodes_[open.back()].close = tagBegin;
                nodes_[open.back()].end = input_.data();
#endif
                open.pop_back();
            } else {
                input_.remove_prefix(1);
                SaveNode next;
                next.name = readName();
                if (next.name.empty() || (open.size() == 1 && !nodes_[0].children.empty())) return false;
                if (!readAttributes(next)) return false;
                const auto index = nodes_.size();
                const bool leaf = consume("/>");
                if (!leaf && !consume(">")) return false;
#if defined(__EMSCRIPTEN__)
                next.begin = tagBegin;
                next.openEnd = input_.data();
                if (leaf) next.end = input_.data();
#endif
                nodes_[open.back()].children.push_back(index);
                nodes_.push_back(std::move(next));
                if (!leaf) open.push_back(index);
            }
        }
        return open.size() == 1 && !nodes_[0].children.empty();
    }

    const SaveNode& root() const { return nodes_[nodes_[0].children.front()]; }

    const SaveNode* first(const SaveNode& parent, std::string_view name) const {
        for (const auto index : parent.children) {
            if (nodes_[index].name == name) return &nodes_[index];
        }
        return nullptr;
    }

    template<class Function>
    void each(const SaveNode& parent, std::string_view name, Function visitor) const {
        for (const auto index : parent.children) {
            if (nodes_[index].name == name) visitor(nodes_[index]);
        }
    }

private:
    void skipSpace() {
        input_.remove_prefix(std::min(input_.find_first_not_of(space), input_.size()));
    }

    bool consume(std::string_view prefix) {
        if (input_.substr(0, prefix.size()) != prefix) return false;
        input_.remove_prefix(prefix.size());
        return true;
    }

    bool skipThrough(std::string_view ending) {
        const auto position = input_.find(ending);
        if (position == noNode) return false;
        input_.remove_prefix(position + ending.size());
        return true;
    }

    std::string_view readName() {
        constexpr std::string_view letters = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ_:";
        if (input_.empty() || letters.find(input_.front()) == noNode) return {};
        constexpr std::string_view nameChars = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ_:0123456789.-";
        const auto length = std::min(input_.find_first_not_of(nameChars), input_.size());
        const auto name = input_.substr(0, length);
        input_.remove_prefix(length);
        return name;
    }

    bool readAttributes(SaveNode& node) {
        while (!input_.empty()) {
            const auto before = input_.size();
#if defined(__EMSCRIPTEN__)
            const auto* attributeBegin = input_.data();
#endif
            skipSpace();
            if (input_.empty()) return false;
            if (input_.front() == '/' || input_.front() == '>') return true;
            if (before == input_.size()) return false;
            const auto key = readName();
            skipSpace();
            if (key.empty() || node.attribute(key) || !consume("=")) return false;
            skipSpace();
            if (input_.empty()) return false;
            const auto quote = input_.front();
            std::string data;
            if (quote == '\'' || quote == '"') {
                input_.remove_prefix(1);
                const auto end = input_.find(quote);
                if (end == noNode || !decodeAttribute(input_.substr(0, end), data)) return false;
                input_.remove_prefix(end + 1);
            } else {
                const auto end = input_.find_first_of(" \t\r\n/>");
                const auto token = input_.substr(0, end);
                if (end == noNode || token.empty() || token.find_first_of("<\"'") != noNode) return false;
                data.assign(token);
                input_.remove_prefix(end);
            }
            node.attributes.emplace_back(key, std::move(data));
#if defined(__EMSCRIPTEN__)
            if (key == "lite_levelunlock")
                node.levelUnlockMarkup = std::string_view(attributeBegin, input_.data() - attributeBegin);
#endif
        }
        return false;
    }

    std::string_view input_;
    std::vector<SaveNode> nodes_{1};
};

bool readSaveFlag(const std::string* value) {
    return readLegacyXmlFlag(value ? value->c_str() : nullptr);
}

int readInteger(const SaveNode& node, std::string_view key) {
    return readLegacyXmlInteger(node.attributeText(key));
}

std::uint32_t readCurrency(const std::string* value) {
    if (!value) return 0;
    auto token = std::string_view(*value);
    token.remove_prefix(std::min(token.find_first_not_of(" \t\r\n\f\v"), token.size()));
    if (token.empty()) return 0;
    const bool negative = token.front() == '-';
    if (negative || token.front() == '+') token.remove_prefix(1);
    std::uint32_t amount = 0;
    const auto result = std::from_chars(token.data(), token.data() + token.size(), amount);
    if (result.ec == std::errc::result_out_of_range) return std::numeric_limits<std::uint32_t>::max();
    return negative ? 0u - amount : amount;
}

float readDecimal(const SaveNode& node, std::string_view key, float missing = 0) {
    if (const auto* value = node.attribute(key)) return std::strtof(value->c_str(), nullptr);
    return missing;
}

std::string readString(const SaveNode& node, std::string_view key) {
    if (const auto* value = node.attribute(key)) return *value;
    return {};
}

void readOptions(const SaveNode& node, SaveOptions& options) {
    options.sfx = readSaveFlag(node.attribute("sfx"));
    options.music = readSaveFlag(node.attribute("music"));
    options.sfxVolume = readDecimal(node, "sfxVolume", 1);
    options.musicVolume = readDecimal(node, "musicVolume", 1);
    options.flame = readInteger(node, "flame");
    options.flameSize = readInteger(node, "flameSize");
    const auto* controls = node.attribute("dragcontrols");
    options.dragControls = !controls || readSaveFlag(controls);
    options.fullscreen = readSaveFlag(node.attribute("fullscreen"));
    constexpr std::string_view names[]{"flameunlock_0", "flameunlock_1", "flameunlock_2", "flameunlock_3"};
    for (unsigned i = 0; i < std::size(names); ++i) {
        if (const auto* value = node.attribute(names[i])) options.unlockedFlames[i] = readSaveFlag(value);
    }
    options.gameCenterClean = readSaveFlag(node.attribute("gameCenterClean"));
}

void readStore(const SaveXmlReader& xml, const SaveNode& node, PersistentSave& data) {
    using ItemName = std::pair<std::string_view, std::string_view>;
    std::map<ItemName, StoreSaveRecord*> items;
    for (auto& item : data.store) items.emplace(ItemName{item.group, item.name}, &item);
    xml.each(node, "StoreItem", [&](const SaveNode& entry) {
        const auto name = entry.attributeText("name");
        const auto item = items.find({entry.attributeText("group"), name});
        if (item != items.end()) item->second->owned = readInteger(entry, "own");
    });
}

void readStoreInventory(const SaveXmlReader& xml, const SaveNode& root, CurrencyInventory& ownershipStore,
        CurrencyInventory& balanceStore) {
    if (const auto* items = xml.first(root, "Store")) {
        std::vector<StoreOwnershipUpdate> updates;
        updates.reserve(items->children.size());
        xml.each(*items, "StoreItem", [&](const SaveNode& entry) {
            const auto name = entry.attributeText("name");
            updates.push_back({entry.attributeText("group"), name, entry.attributeText("own")});
        });
        ownershipStore.restoreOwnership(updates);
    }
    if (const auto* currency = xml.first(root, "Currency")) {
        for (std::size_t i = 0; i < balanceStore.size(); ++i) {
            balanceStore.restoreBalanceAt(i, readCurrency(currency->attribute(balanceStore.currencyAt(i).name.c_str())));
        }
    }
}

}

bool deserializeSave(std::string_view bytes, const SaveCatalog& catalog, PersistentSave& data,
        CurrencyInventory* store, CurrencyInventory* ownershipStore) {
    SaveXmlReader xml(bytes);
    if (!xml.parse() || xml.root().name != "Savedata") return false;
    const auto& root = xml.root();
    PersistentSave next = data;
    if (const auto* options = xml.first(root, "Options")) readOptions(*options, next.options);
    if (const auto* android = xml.first(root, "Android")) {
        const auto* savedUuid = android->attribute("uuid");
        next.progress.unlockAll = readSaveFlag(android->attribute("unlocked_ad_free")) &&
            (!savedUuid || savedUuid->empty() || *savedUuid == next.uuid);
    }
    if (store) {
        // The original reads item ownership through the shared store and currency from the receiver.
        auto& items = ownershipStore ? *ownershipStore : *store;
        readStoreInventory(xml, root, items, *store);
        items.writeSave(next, store);
    } else {
        if (const auto* items = xml.first(root, "Store")) readStore(xml, *items, next);
        if (const auto* currency = xml.first(root, "Currency")) {
            for (unsigned i = 0; i < std::size(saveCurrencyNames); ++i) {
                next.currencies[i] = readCurrency(currency->attribute(saveCurrencyNames[i]));
            }
        }
    }
    if (const auto* tutorials = xml.first(root, "Tutorials")) {
        std::size_t i = 0;
        xml.each(*tutorials, "TutorialDone", [&](const SaveNode& entry) {
            if (i < next.progress.tutorialsSeen.size()) next.progress.tutorialsSeen[i++] = readSaveFlag(entry.attribute("complete"));
        });
    }
    if (const auto* achievements = xml.first(root, "Achievements")) {
        std::size_t i = 0;
        xml.each(*achievements, "AchievementStats", [&](const SaveNode& entry) {
            if (i < next.achievements.percentage.size()) next.achievements.percentage[i++] = readDecimal(entry, "percent");
        });
    }
    next.progress.levels.assign(catalog.levels, {});
    if (root.attribute("lite_levelunlock")) {
        if (const auto* levels = xml.first(root, "Levels")) {
            std::size_t i = 0;
            xml.each(*levels, "Level", [&](const SaveNode& node) {
                if (i >= next.progress.levels.size()) return;
                auto& level = next.progress.levels[i++];
                level.score = readDecimal(node, "percent");
                xml.each(node, "Bonus", [&](const SaveNode& bonus) { level.timedScore = readDecimal(bonus, "percent"); });
            });
        }
    }
    next.progress.lastUnlocked = std::max(47, readInteger(root, "lite_levelunlock"));

    resizeDailySaveRecords(next.daily, catalog.daily);
    if (const auto* daily = xml.first(root, "POTDLevels")) {
        next.dailyTotal = readDecimal(*daily, "total");
        xml.each(*daily, "Level", [&](const SaveNode& node) {
            const auto i = static_cast<std::size_t>(readInteger(node, "index"));
            if (catalog.retainStoredDaily && i < 65536 && i >= next.daily.size()) resizeDailySaveRecords(next.daily, i + 1);
            if (i < next.daily.size()) {
                next.daily[i] = {readInteger(node, "id"), readInteger(node, "advert_imgid"),
                    readString(node, "advert_url"), readDecimal(node, "percent")};
            }
        });
    }
    next.packs.assign(catalog.packs, {});
    if (const auto* packs = xml.first(root, "PackLevels")) {
        std::size_t i = 0;
        xml.each(*packs, "Level", [&](const SaveNode& node) {
            if (i < next.packs.size()) next.packs[i++].score = readDecimal(node, "percent");
        });
    }
    if (const auto* ad = xml.first(root, "HouseAd")) {
        next.houseAdEnabled = readSaveFlag(ad->attribute("enabled"));
        next.houseAdShown = readSaveFlag(ad->attribute("shown"));
        next.houseAdUrl = readString(*ad, "url");
    }
    next.progress.updateTotalScore();
    data = std::move(next);
    return true;
}

bool loadPersistentData(const SaveData& file, const SaveCatalog& catalog, PersistentSave& data, CurrencyInventory* store) {
    std::vector<std::uint8_t> bytes;
    std::uint32_t size = 0;
    return file.load(bytes, size) && size != 0 &&
        deserializeSave({reinterpret_cast<const char*>(bytes.data()), size}, catalog, data, store);
}

#if defined(__EMSCRIPTEN__)
bool splitSaveXml(std::string_view xml, std::array<std::string, 3>& sections) {
    SaveXmlReader reader(xml);
    if (!reader.parse() || reader.root().name != "Savedata" || !reader.root().close) return false;
    const auto& root = reader.root();
    const auto* campaign = reader.first(root, "Levels");
    const auto* packs = reader.first(root, "PackLevels");
    sections[0] = "<Campaign";
    sections[0].append(root.levelUnlockMarkup).push_back('>');
    sections[0] += campaign ? std::string(campaign->begin, campaign->end) : "<Levels />";
    sections[0] += "</Campaign>";
    sections[1] = packs ? std::string(packs->begin, packs->end) : "<PackLevels />";
    sections[2] = xml;
    std::array<const SaveNode*, 2> scoreSections{campaign, packs};
    if (campaign && packs && campaign->begin < packs->begin) std::swap(scoreSections[0], scoreSections[1]);
    for (const auto* node : scoreSections) {
        if (node) sections[2].erase(node->begin - xml.data(), node->end - node->begin);
    }
    if (!root.levelUnlockMarkup.empty())
        sections[2].erase(root.levelUnlockMarkup.data() - xml.data(), root.levelUnlockMarkup.size());
    return true;
}

bool joinSaveXml(const std::array<std::string, 3>& sections, std::string& xml) {
    const auto& global = sections[2];
    SaveXmlReader reader(global);
    if (!reader.parse() || reader.root().name != "Savedata" || !reader.root().close) return false;
    xml = global;
    const auto closing = reader.root().close - global.data();
    SaveXmlReader campaign(sections[0]);
    if (!campaign.parse()) return false;
    const auto& progress = campaign.root();
    const auto* levels = progress.name == "Campaign" ? campaign.first(progress, "Levels") : &progress;
    if (!levels || levels->name != "Levels") return false;
    std::string scores = "\t";
    scores.append(levels->begin, levels->end).append("\n\t").append(sections[1]).push_back('\n');
    xml.insert(closing, scores);
    if (!progress.levelUnlockMarkup.empty()) {
        if (!reader.root().levelUnlockMarkup.empty()) return false;
        xml.insert(reader.root().openEnd - global.data() - 1, progress.levelUnlockMarkup);
    }
    return true;
}
#endif

}
