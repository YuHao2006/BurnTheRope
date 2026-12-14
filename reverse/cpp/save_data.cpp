#include "save_data.hpp"
#include "level_definition.hpp"
#include "outline_text.hpp"
#include <algorithm>
#include <cerrno>
#include <charconv>
#include <fstream>
#include <limits>
#include <mutex>
#include <stdexcept>
#include <utility>

#if defined(__EMSCRIPTEN__)
#include <emscripten.h>
#define ZLIB_CONST
#include <zlib.h>
#endif

#if defined(_WIN32)
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>
#else
#include <fcntl.h>
#include <sys/file.h>
#if defined(__linux__)
#include <sys/syscall.h>
#endif
#include <unistd.h>
#endif

namespace btr {
namespace {

constexpr std::size_t originalLevelRecordLimit = 0xffffffffu / 8u;
constexpr std::size_t originalDailyRecordLimit = 0xffffffffu / 16u;

template<class Record>
std::size_t saveRecordGrowth(const std::vector<Record>& records, std::size_t count, std::size_t originalLimit) {
    const auto size = records.size();
    const auto limit = std::min(originalLimit, records.max_size());
    if (size > limit || count > limit - size) throw std::length_error("vector::_M_fill_insert");
    return size + std::min(limit - size, std::max(size, count));
}

template<class Record>
void insertSaveRecords(std::vector<Record>& records, std::size_t offset, std::size_t count,
        const Record& value, std::size_t originalLimit) {
    if (count == 0) return;
    const auto position = records.begin() + static_cast<std::ptrdiff_t>(offset);
    if (count <= records.capacity() - records.size()) {
        records.insert(position, count, value);
        return;
    }
    // Build the new order in one allocation and preserve the old range if a copy throws.
    std::vector<Record> replacement;
    replacement.reserve(saveRecordGrowth(records, count, originalLimit));
    replacement.insert(replacement.end(), records.begin(), position);
    replacement.insert(replacement.end(), count, value);
    replacement.insert(replacement.end(), position, records.end());
    records.swap(replacement);
}

bool replaceSaveFile(const std::filesystem::path& temporary, const std::filesystem::path& destination) {
    std::error_code error;
    std::filesystem::rename(temporary, destination, error);
#if defined(_WIN32)
    // Windows can temporarily deny replacement while another handle has the file open without delete sharing.
    for (DWORD delay : {1u, 2u, 4u, 8u}) {
        if (error.category() != std::system_category() ||
            (error.value() != ERROR_ACCESS_DENIED && error.value() != ERROR_SHARING_VIOLATION)) break;
        const DWORD attributes = GetFileAttributesW(destination.c_str());
        if (attributes == INVALID_FILE_ATTRIBUTES && GetLastError() != ERROR_FILE_NOT_FOUND) break;
        if (attributes != INVALID_FILE_ATTRIBUTES && (attributes & (FILE_ATTRIBUTE_DIRECTORY | FILE_ATTRIBUTE_READONLY))) break;
        Sleep(delay);
        std::filesystem::rename(temporary, destination, error);
    }
#endif
    return !error;
}

bool publishNewSave(const std::filesystem::path& temporary, const std::filesystem::path& destination) {
#if defined(_WIN32)
    return MoveFileExW(temporary.c_str(), destination.c_str(), 0) != 0;
#else
#if defined(SYS_renameat2)
    constexpr unsigned noReplace = 1; // RENAME_NOREPLACE in the Linux kernel ABI.
    if (syscall(SYS_renameat2, AT_FDCWD, temporary.c_str(), AT_FDCWD, destination.c_str(), noReplace) == 0)
        return true;
    if (errno != ENOSYS && errno != EINVAL && errno != EOPNOTSUPP && errno != EPERM) return false;
#endif
    // Serialize initializers on systems without RENAME_NOREPLACE.
    const auto lockFile = destination.parent_path() / ".save-init.lock";
    const int lock = open(lockFile.c_str(), O_CREAT | O_RDWR | O_CLOEXEC, 0600);
    if (lock < 0) return false;
    bool published = false;
    if (flock(lock, LOCK_EX) == 0) {
        std::error_code error;
        if (std::filesystem::symlink_status(destination, error).type() == std::filesystem::file_type::not_found)
            published = replaceSaveFile(temporary, destination);
    }
    close(lock);
    return published;
#endif
}

bool readSaveFile(const std::filesystem::path& path, std::vector<std::uint8_t>& data, std::uint32_t& size,
        std::uint32_t maxSize = std::numeric_limits<std::uint32_t>::max()) {
    std::ifstream input(path, std::ios::binary | std::ios::ate);
    if (!input) return false;
    const auto length = input.tellg();
    if (length < 0 || length > maxSize) return false;
    size = static_cast<std::uint32_t>(length);
    data.resize(size);
    input.seekg(0);
    if (!size) return static_cast<bool>(input);
    return static_cast<bool>(input.read(reinterpret_cast<char*>(data.data()), size));
}

#if defined(__EMSCRIPTEN__)
constexpr char compactSaveMagic[] = {'B', 'T', 'R'};
constexpr std::size_t compactHeaderSize = 8;
constexpr std::uint32_t maxCompactSaveXmlSize = 16 * 1024 * 1024;
constexpr const char* saveSectionNames[] = {"campaign.btr", "packs.btr", "global.btr"};
constexpr std::string_view percentageAttribute = "percent=\"";
constexpr char packedPercentage = '\x1f';

// Preserve the six decimal digits emitted by the XML serializer, using four bytes for the value.
bool parsePackedPercentage(std::string_view number, std::uint32_t& packed) {
    const bool negative = !number.empty() && number.front() == '-';
    if (negative) number.remove_prefix(1);
    const auto point = number.find('.');
    if (point == 0 || point > 4 || number.size() != point + 7) return false;
    std::uint32_t value = 0;
    for (std::size_t i = 0; i < number.size(); ++i) {
        if (i == point) continue;
        if (number[i] < '0' || number[i] > '9') return false;
        const auto next = 10ull * value + static_cast<unsigned>(number[i] - '0');
        if (next > 0x7fffffffu) return false;
        value = static_cast<std::uint32_t>(next);
    }
    if ((negative && value == 0) || (point > 1 && number.front() == '0')) return false;
    packed = value | (negative ? 0x80000000u : 0);
    return true;
}

std::string packSaveXml(std::string_view xml) {
    std::string packed;
    packed.reserve(xml.size());
    for (std::size_t i = 0; i < xml.size();) {
        if (xml.substr(i, percentageAttribute.size()) == percentageAttribute) {
            const auto start = i + percentageAttribute.size();
            const auto end = xml.find('"', start);
            std::uint32_t value = 0;
            if (end != std::string_view::npos && parsePackedPercentage(xml.substr(start, end - start), value)) {
                packed.push_back(packedPercentage);
                packed.push_back(1);
                for (unsigned n = 0; n < 4; ++n) packed.push_back(static_cast<char>(value >> (8 * n)));
                i = end + 1;
                continue;
            }
        }
        const auto byte = xml[i++];
        packed.push_back(byte);
        if (byte == packedPercentage) packed.push_back(0);
    }
    return packed;
}

bool unpackSaveXml(std::vector<std::uint8_t>& bytes, std::uint32_t& size) {
    std::string xml;
    xml.reserve(bytes.size());
    for (std::size_t i = 0; i < bytes.size();) {
        const auto byte = bytes[i++];
        if (byte != packedPercentage) {
            xml.push_back(static_cast<char>(byte));
            continue;
        }
        if (i == bytes.size()) return false;
        const auto type = bytes[i++];
        if (type == 0) {
            xml.push_back(packedPercentage);
            continue;
        }
        if (type != 1 || bytes.size() - i < 4) return false;
        std::uint32_t value = 0;
        for (unsigned n = 0; n < 4; ++n) value |= std::uint32_t(bytes[i++]) << (8 * n);
        xml += percentageAttribute;
        if (value & 0x80000000u) xml.push_back('-');
        value &= 0x7fffffffu;
        xml += std::to_string(value / 1000000);
        xml.push_back('.');
        const auto fraction = std::to_string(value % 1000000);
        xml.append(6 - fraction.size(), '0').append(fraction).push_back('"');
        if (xml.size() > maxCompactSaveXmlSize) return false;
    }
    if (xml.size() > maxCompactSaveXmlSize) return false;
    size = xml.size();
    bytes.assign(xml.begin(), xml.end());
    return true;
}

const std::string& compactSaveDictionary() {
    static const auto dictionary = [] {
        std::string text;
        for (const auto& [group, prefix, owned] : {
                std::array{"levels", "level_", "1"}, std::array{"pack_levels", "pack_", "0"}}) {
            for (int i = 1; i <= 128; ++i) {
                text.append("\t\t<StoreItem group=\"").append(group).append("\" name=\"").append(prefix)
                    .append(std::to_string(i)).append("\" own=\"").append(owned).append("\" />\n");
            }
        }
        text += R"(<Savedata version="1" lite_levelunlock="47">
<Options sfx="true" sfxVolume="1.000000" music="true" musicVolume="1.000000" flame="0" flameSize="0" dragcontrols="false" fullscreen="true" flameunlock_0="true" flameunlock_1="false" flameunlock_2="false" flameunlock_3="false" gameCenterClean="false" />
<Tutorials><TutorialDone complete="false" /></Tutorials>
<Achievements><AchievementStats percent="0.000000" /></Achievements>
<Currency flame="0" radium="0" flurry="0" game="0" tapjoy="0" />
<Android unlocked_ad_free="false" uuid="windows-local" />
<HouseAd enabled="false" shown="false" url="" />
<POTDLevels total="0.000000" />
<Levels><Level percent="0.000000"><Bonus percent="0.000000" /></Level></Levels>
<PackLevels><Level percent="0.000000" /></PackLevels></Savedata>)";
        return text;
    }();
    return dictionary;
}

bool encodeCompactSave(std::string_view xml, std::string& binary) {
    if (xml.empty() || xml.size() > maxCompactSaveXmlSize) return false;
    const auto packed = packSaveXml(xml);
    if (packed.size() > maxCompactSaveXmlSize) return false;
    z_stream stream{};
    if (deflateInit(&stream, Z_BEST_COMPRESSION) != Z_OK) return false;
    const auto& dictionary = compactSaveDictionary();
    if (deflateSetDictionary(&stream, reinterpret_cast<const Bytef*>(dictionary.data()), dictionary.size()) != Z_OK) {
        deflateEnd(&stream);
        return false;
    }
    const auto payloadCapacity = deflateBound(&stream, packed.size());
    binary.resize(compactHeaderSize + payloadCapacity);
    std::copy_n(compactSaveMagic, sizeof(compactSaveMagic), binary.begin());
    binary[3] = 3;
    for (unsigned i = 0; i < 4; ++i)
        binary[4 + i] = static_cast<char>((packed.size() >> (8 * i)) & 0xff);
    stream.next_in = reinterpret_cast<const Bytef*>(packed.data());
    stream.avail_in = packed.size();
    stream.next_out = reinterpret_cast<Bytef*>(binary.data() + compactHeaderSize);
    stream.avail_out = payloadCapacity;
    const auto result = deflate(&stream, Z_FINISH);
    const auto payloadSize = stream.total_out;
    deflateEnd(&stream);
    if (result != Z_STREAM_END) return false;
    binary.resize(compactHeaderSize + payloadSize);
    return true;
}

bool readCompactSave(const std::filesystem::path& path, std::vector<std::uint8_t>& xml, std::uint32_t& size) {
    std::vector<std::uint8_t> binary;
    std::uint32_t binarySize = 0;
    if (!readSaveFile(path, binary, binarySize, compactHeaderSize + compressBound(maxCompactSaveXmlSize)) ||
            binarySize <= compactHeaderSize ||
            !std::equal(std::begin(compactSaveMagic), std::end(compactSaveMagic), binary.begin())) return false;
    std::uint32_t expectedSize = 0;
    for (unsigned i = 0; i < 4; ++i) expectedSize |= std::uint32_t(binary[4 + i]) << (8 * i);
    if (!expectedSize || expectedSize > maxCompactSaveXmlSize) return false;

    xml.resize(expectedSize);
    const auto version = binary[3];
    if (version < 1 || version > 3) return false;
    z_stream stream{};
    if (inflateInit(&stream) != Z_OK) return false;
    stream.next_in = binary.data() + compactHeaderSize;
    stream.avail_in = binarySize - compactHeaderSize;
    stream.next_out = xml.data();
    stream.avail_out = expectedSize;
    auto result = inflate(&stream, Z_FINISH);
    if (result == Z_NEED_DICT && version >= 2) {
        const auto& dictionary = compactSaveDictionary();
        if (inflateSetDictionary(&stream, reinterpret_cast<const Bytef*>(dictionary.data()), dictionary.size()) == Z_OK)
            result = inflate(&stream, Z_FINISH);
    }
    const bool valid = result == Z_STREAM_END && stream.total_out == expectedSize && stream.avail_in == 0;
    inflateEnd(&stream);
    if (!valid) return false;
    size = expectedSize;
    return version != 3 || unpackSaveXml(xml, size);
}

char readActiveSaveSlot(const std::filesystem::path& path) {
    std::ifstream marker(path, std::ios::binary);
    const auto slot = marker.get();
    return (slot == 'a' || slot == 'b') && marker.get() == std::char_traits<char>::eof() ? char(slot) : 0;
}

std::filesystem::path saveSlotPath(const std::filesystem::path& path, char slot) {
    return path.parent_path() / (std::string("save-") + slot);
}

bool writeSaveSection(const std::filesystem::path& path, std::string_view bytes) {
    std::ofstream output(path, std::ios::binary | std::ios::trunc);
    if (!output) return false;
    output.write(bytes.data(), bytes.size());
    output.close();
    return static_cast<bool>(output);
}

bool writeSplitSave(const std::filesystem::path& path, std::string_view xml, bool replace) {
    if (xml.size() > maxCompactSaveXmlSize) return false;
    std::array<std::string, 3> sections;
    if (!splitSaveXml(xml, sections)) return false;
    const auto active = readActiveSaveSlot(path);
    const char next = active == 'a' ? 'b' : 'a';
    const auto destination = saveSlotPath(path, next);
    std::error_code error;
    if (std::filesystem::exists(path, error) && (!active || !replace)) return false;
    if (error) return false;
    std::filesystem::create_directories(destination, error);
    if (error) return false;
    for (std::size_t i = 0; i < sections.size(); ++i) {
        std::string binary;
        if (!encodeCompactSave(sections[i], binary) || !writeSaveSection(destination / saveSectionNames[i], binary))
            return false;
    }
    auto marker = path;
    marker += ".tmp";
    if (!writeSaveSection(marker, std::string_view(&next, 1)) || !replaceSaveFile(marker, path)) {
        std::filesystem::remove(marker, error);
        return false;
    }
    // The pointer changes only after all three sections are ready.
    if (active) {
        const auto previous = saveSlotPath(path, active);
        for (const auto* name : saveSectionNames) std::filesystem::remove(previous / name, error);
        std::filesystem::remove(previous, error);
    }
    return true;
}

bool readSplitSave(const std::filesystem::path& path, std::vector<std::uint8_t>& data, std::uint32_t& size) {
    const auto slot = readActiveSaveSlot(path);
    if (!slot) return false;
    const auto source = saveSlotPath(path, slot);
    std::array<std::string, 3> sections;
    for (std::size_t i = 0; i < sections.size(); ++i) {
        if (!readCompactSave(source / saveSectionNames[i], data, size)) return false;
        sections[i].assign(reinterpret_cast<const char*>(data.data()), size);
    }
    std::string xml;
    if (!joinSaveXml(sections, xml) || xml.size() > maxCompactSaveXmlSize) return false;
    data.assign(xml.begin(), xml.end());
    size = data.size();
    return true;
}
#endif

class SaveXml {
public:
    explicit SaveXml(std::string& output) : text(output) {}

    void open(unsigned depth, std::string_view name) {
        text.append(depth, '\t');
        text.append("<").append(name);
    }

    void close(unsigned depth, std::string_view name) {
        text.append(depth, '\t');
        text.append("</").append(name).append(">\n");
    }

    void attribute(std::string_view key, std::string_view value) {
        const char quote = value.find('"') == std::string_view::npos ? '"' : '\'';
        beginAttribute(key, quote);
        for (std::size_t i = 0; i < value.size(); ++i) {
            const auto c = static_cast<unsigned char>(value[i]);
            switch (c) {
            case '&': {
                if (value.substr(i, 3) == "&#x") {
                    const auto end = value.find(';', i + 3);
                    if (end != std::string_view::npos) {
                        text.append(value.substr(i, end - i + 1));
                        i = end;
                        break;
                    }
                }
                text.append("&amp;");
                break;
            }
            case '<': text.append("&lt;"); break;
            case '>': text.append("&gt;"); break;
            case '"': text.append("&quot;"); break;
            case '\'': text.append("&apos;"); break;
            default:
                if (c < 0x20) {
                    constexpr char hex[] = "0123456789ABCDEF";
                    text.append("&#x").push_back(hex[c >> 4]);
                    text.push_back(hex[c & 15]);
                    text.push_back(';');
                } else {
                    text.push_back(static_cast<char>(c));
                }
            }
        }
        text.push_back(quote);
    }

    void flag(std::string_view key, bool value) { asciiAttribute(key, value ? "true" : "false"); }

    template<class Integer>
    void integer(std::string_view key, Integer value) {
        char buffer[32];
        const auto result = std::to_chars(buffer, buffer + sizeof(buffer), value);
        asciiAttribute(key, {buffer, static_cast<std::size_t>(result.ptr - buffer)});
    }

    void decimal(std::string_view key, float value) {
        char buffer[64];
        const auto result = std::to_chars(buffer, buffer + sizeof(buffer), value, std::chars_format::fixed, 6);
        asciiAttribute(key, {buffer, static_cast<std::size_t>(result.ptr - buffer)});
    }

    void block() { text.append(">\n"); }
    void leaf() { text.append(" />\n"); }

private:
    void beginAttribute(std::string_view key, char quote) {
        text.append(" ").append(key).append("=").push_back(quote);
    }

    void asciiAttribute(std::string_view key, std::string_view value) {
        beginAttribute(key, '"');
        text.append(value).push_back('"');
    }

    std::string& text;
};

}

PersistentSave resetSavedProgress(const PersistentSave& previous, std::size_t campaignLevels, std::size_t packLevels) {
    PersistentSave reset;
    reset.version = originalSaveVersion;
    reset.options = previous.options;
    reset.uuid = previous.uuid;
    reset.houseAdEnabled = previous.houseAdEnabled;
    reset.houseAdShown = previous.houseAdShown;
    reset.houseAdUrl = previous.houseAdUrl;
    reset.progress.selectedLevel = previous.progress.selectedLevel;
    reset.progress.selectedScore = previous.progress.selectedScore;
    reset.progress.previousBest = previous.progress.previousBest;
    reset.progress.unlockAll = previous.progress.unlockAll;
    reset.progress.lastUnlocked = 47;
    resizeLevelRecords(reset.progress.levels, campaignLevels);
    resizeLevelRecords(reset.packs, packLevels);
    resizeDailySaveRecords(reset.daily, 7);
    return reset;
}

void SaveDirectoryParts::init(const std::string& prefixValue, const std::string& folderValue,
        const std::string& suffixValue) {
    prefix = prefixValue;
    folder = folderValue;
    suffix = suffixValue;
}

std::string_view originalSaveDirectoryName() {
    static const auto name = [] {
        SaveDirectoryParts directory;
        directory.init("BBB", "Firebug", originalSaveVersion);
        return directory.prefix + directory.folder + directory.suffix;
    }();
    return name;
}

SaveData::SaveData(std::filesystem::path directory)
#if defined(__EMSCRIPTEN__)
    : path_(std::move(directory) / "save-set") {}
#else
    : path_(std::move(directory) / "save.xml") {}
#endif

bool SaveData::exists(std::error_code& error) const {
    const bool exists = std::filesystem::exists(path_, error);
#if defined(__EMSCRIPTEN__)
    if (!exists && !error) {
        const bool legacyBinary = std::filesystem::exists(path_.parent_path() / "save.btr", error);
        if (legacyBinary || error) return legacyBinary;
        return std::filesystem::exists(path_.parent_path() / "save.xml", error);
    }
#endif
    return exists;
}

bool SaveData::save(std::string_view bytes) const { return write(bytes, true); }

bool SaveData::initializeIfMissing(std::string_view bytes) const { return write(bytes, false); }

bool SaveData::write(std::string_view bytes, bool replace) const {
    static std::mutex saveMutex;
    const std::lock_guard<std::mutex> lock(saveMutex);
#if defined(__EMSCRIPTEN__)
    if (!writeSplitSave(path_, bytes, replace)) return false;
    if (replace && path_ == "/profile/save-set")
        EM_ASM({ globalThis.btrPage?.saveCommitted?.(); });
    return true;
#else
    std::error_code error;
    if (bytes.size() > std::numeric_limits<std::uint32_t>::max()) return false;
    if (path_.has_parent_path()) std::filesystem::create_directories(path_.parent_path(), error);
    if (error) return false;
    auto temporary = path_;
    if (replace) temporary += ".tmp";
    else {
#if defined(_WIN32)
        const auto process = GetCurrentProcessId();
#else
        const auto process = getpid();
#endif
        temporary += ".init-" + std::to_string(process) + ".tmp";
    }
    std::ofstream output(temporary, std::ios::binary | std::ios::trunc);
    if (!output) return false;
    if (!bytes.empty()) output.write(bytes.data(), static_cast<std::streamsize>(bytes.size()));
    output.close();
    if (output && (replace ? replaceSaveFile(temporary, path_) : publishNewSave(temporary, path_))) return true;
    std::filesystem::remove(temporary, error);
    return false;
#endif
}

bool SaveData::load(std::vector<std::uint8_t>& data, std::uint32_t& size) const {
#if defined(__EMSCRIPTEN__)
    std::error_code error;
    if (std::filesystem::exists(path_, error)) return readSplitSave(path_, data, size);
    if (error) return false;
    const auto binary = path_.parent_path() / "save.btr";
    if (std::filesystem::exists(binary, error)) return readCompactSave(binary, data, size);
    if (error) return false;
    return readSaveFile(path_.parent_path() / "save.xml", data, size, maxCompactSaveXmlSize);
#else
    return readSaveFile(path_, data, size);
#endif
}

#if defined(__EMSCRIPTEN__)
void SaveData::migrateLegacy() const {
    std::error_code error;
    if (std::filesystem::exists(path_, error) || error) return;
    std::vector<std::uint8_t> xml;
    std::uint32_t size = 0;
    if (load(xml, size) && size)
        initializeIfMissing(std::string_view(reinterpret_cast<const char*>(xml.data()), size));
}
#endif

void insertLevelRecords(std::vector<LevelRecord>& records, std::size_t offset, std::size_t count, LevelRecord value) {
    insertSaveRecords(records, offset, count, value, originalLevelRecordLimit);
}

void resizeLevelRecords(std::vector<LevelRecord>& records, std::size_t size, LevelRecord value) {
    if (size > records.capacity()) records.reserve(saveRecordGrowth(records, size - records.size(), originalLevelRecordLimit));
    records.resize(size, value);
}

void insertDailySaveRecords(std::vector<DailySaveRecord>& records, std::size_t offset, std::size_t count,
        const DailySaveRecord& value) {
    insertSaveRecords(records, offset, count, value, originalDailyRecordLimit);
}

void resizeDailySaveRecords(std::vector<DailySaveRecord>& records, std::size_t size) {
    if (size > records.capacity()) records.reserve(saveRecordGrowth(records, size - records.size(), originalDailyRecordLimit));
    records.resize(size);
}

namespace {

void releaseSavedName(const char* name, const LegacySaveRecordOps& ops) noexcept {
    disposeLegacyNarrowString(legacyNarrowStringHeader(name), ops.empty, ops.releaseStorage);
}

void copyAchievementRecord(LegacyAchievementSaveRecord& target, const LegacyAchievementSaveRecord& source,
        const LegacySaveRecordOps& ops) {
    target.name = copyLegacyNarrowString(source.name, ops.empty, ops.allocate);
    target.scoreBits = source.scoreBits;
}

void assignAchievementRecord(LegacyAchievementSaveRecord& target, const LegacyAchievementSaveRecord& source,
        const LegacySaveRecordOps& ops) {
    assignLegacyNarrowString(target.name, source.name, ops.empty, ops.allocate, ops.releaseStorage);
    target.scoreBits = source.scoreBits;
}

void destroyAchievementRecord(LegacyAchievementSaveRecord& record, const LegacySaveRecordOps& ops) noexcept {
    releaseSavedName(record.name, ops);
}

void copyStoredString(LegacyStoredString& target, const LegacyStoredString& source, const LegacySaveRecordOps& ops) {
    target.text = copyLegacyNarrowString(source.text, ops.empty, ops.allocate);
}

void assignStoredString(LegacyStoredString& target, const LegacyStoredString& source, const LegacySaveRecordOps& ops) {
    assignLegacyNarrowString(target.text, source.text, ops.empty, ops.allocate, ops.releaseStorage);
}

void destroyStoredString(LegacyStoredString& record, const LegacySaveRecordOps& ops) noexcept {
    releaseSavedName(record.text, ops);
}

}

void insertLegacyAchievementRecords(LegacyRecordVector<LegacyAchievementSaveRecord>& records, std::size_t offset,
        std::size_t count, const LegacyAchievementSaveRecord& value, const LegacySaveRecordOps& ops) {
    detail::insertRecordArray<true>(records, offset, count, value, ops,
        copyAchievementRecord, destroyAchievementRecord, assignAchievementRecord);
}

void destroyLegacyAchievementRecords(LegacyRecordVector<LegacyAchievementSaveRecord>& records,
        const LegacySaveRecordOps& ops) noexcept {
    detail::destroyRecordArray(records, ops, destroyAchievementRecord);
}

void insertLegacyStoredString(LegacyRecordVector<LegacyStoredString>& records, std::size_t offset,
        const LegacyStoredString& value, const LegacySaveRecordOps& ops) {
    if (records.last == records.capacity) {
        detail::insertRecordArray<true>(records, offset, 1, value, ops,
            copyStoredString, destroyStoredString, assignStoredString, "vector::_M_insert_aux");
        return;
    }
    auto* oldEnd = records.last;
    copyStoredString(*new (oldEnd) LegacyStoredString, oldEnd[-1], ops);
    ++records.last;
    LegacyStoredString saved;
    copyStoredString(saved, value, ops);
    auto* position = records.first + offset;
    try {
        for (auto* destination = oldEnd - 1; destination > position; --destination)
            assignStoredString(*destination, destination[-1], ops);
        assignStoredString(*position, saved, ops);
    } catch (...) {
        destroyStoredString(saved, ops);
        throw;
    }
    destroyStoredString(saved, ops);
}

void appendLegacyStoredString(LegacyRecordVector<LegacyStoredString>& records, const LegacyStoredString& value,
        const LegacySaveRecordOps& ops) {
    if (records.last == records.capacity) {
        insertLegacyStoredString(records, records.first ? records.last - records.first : 0, value, ops);
    } else {
        copyStoredString(*new (records.last) LegacyStoredString, value, ops);
        ++records.last;
    }
}

void destroyLegacyStoredStrings(LegacyRecordVector<LegacyStoredString>& records, const LegacySaveRecordOps& ops) noexcept {
    detail::destroyRecordArray(records, ops, destroyStoredString);
}

LegacyPersistentData& getLegacyPersistentData(LegacyPersistentData& data, const std::atomic<std::uint8_t>& ready,
        LegacyPersistentStaticHost& host) {
    if (ready.load(std::memory_order_acquire) || !host.acquire()) return data;
    try {
        host.construct(data);
    } catch (...) {
        host.abort();
        throw;
    }
    host.release();
    host.registerDestructor(data);
    return data;
}

void initializeLegacyPersistentData(LegacyPersistentData& data, const LegacyNarrowStringStorage& empty,
        std::uintptr_t listenerDispatch, unsigned& listenerCount) noexcept {
    constexpr SaveOptions defaults;
    data.houseAdUrl = empty.characters();
    data.directory = {data.houseAdUrl, data.houseAdUrl, data.houseAdUrl};
    data.sound = defaults.sfx;
    data.music = defaults.music;
    data.soundVolume = defaults.sfxVolume;
    data.musicVolume = defaults.musicVolume;
    data.flame = defaults.flame;
    data.flameSize = defaults.flameSize;
    data.dragControls = defaults.dragControls;
    for (std::size_t i = 0; i < defaults.unlockedFlames.size(); ++i) data.unlockedFlames[i] = defaults.unlockedFlames[i];
    data.gameCenterClean = defaults.gameCenterClean;
    data.fullscreen = defaults.fullscreen;
    data.houseAdEnabled = data.houseAdShown = 0;
    data.levels = data.packs = {};
    data.daily = {};
    data.dailyDates = data.dailyNames = {};
    data.achievements = {};
    data.totalScore = data.dailyTotal = 0.0f;
    data.levelCount = 0;
    data.campaignDefinitions = data.dailyDefinitions = data.packDefinitions = {};
    data.tutorials.fill(0);
    data.selectedScore = data.previousBest = 0.0f;
    data.selectedLevel = data.initializedC4 = 0;
    data.initializedC8 = data.unlockAll = 0;
    ++listenerCount;
    data.listener.dispatch = listenerDispatch;
    data.listener.next = data.listener.previous = &data.listener.next;
    data.listener.enabled = 1;
}

void destroyLegacyPersistentData(LegacyPersistentData& data, const LegacySaveRecordOps& narrow,
        const LegacyWideRecordOps& wide, void (*destroyListener)(LegacySaveListener&) noexcept) noexcept {
    destroyListener(data.listener);
    const auto releaseName = [&](const char* value) noexcept { releaseSavedName(value, narrow); };
    for (const auto* list : {&data.packDefinitions, &data.dailyDefinitions, &data.campaignDefinitions})
        releaseLegacyLevelDefinitionRange(list->first, list->last, narrow.releaseStorage, releaseName);
    destroyLegacyAchievementRecords(data.achievements, narrow);
    if (data.packs.first) narrow.releaseStorage(data.packs.first);
    destroyLegacyWideStrings(data.dailyNames, wide);
    destroyLegacyWideStrings(data.dailyDates, wide);
    for (auto* entry = data.daily.first; entry != data.daily.last; ++entry) releaseName(entry->advertUrl);
    if (data.daily.first) narrow.releaseStorage(data.daily.first);
    if (data.levels.first) narrow.releaseStorage(data.levels.first);
    releaseName(data.houseAdUrl);
    destroyLegacySaveDirectoryParts(data.directory, narrow);
}

void destroyLegacySaveDirectoryParts(const LegacySaveDirectoryParts& directory, const LegacySaveRecordOps& narrow) noexcept {
    releaseSavedName(directory.version, narrow);
    releaseSavedName(directory.folder, narrow);
    releaseSavedName(directory.prefix, narrow);
}

void resetLegacyPersistentDailyPresentation(LegacyPersistentData& data, const LegacySaveRecordOps& narrow,
        const LegacyWideRecordOps& wide) {
    constexpr std::size_t days = 7;
    auto& definitions = data.dailyDefinitions;
    const auto releaseName = [&](const char* value) noexcept { releaseSavedName(value, narrow); };
    for (auto* item = definitions.first; item != definitions.last; ++item)
        releaseLegacyLevelDefinition(*item, narrow.releaseStorage, releaseName);
    definitions.last = definitions.first;
    if (!definitions.first || static_cast<std::size_t>(definitions.capacity - definitions.first) < days) {
        auto* entries = static_cast<LegacyLevelDefinition*>(narrow.allocate(days * sizeof(LegacyLevelDefinition)));
        if (!entries) throw std::bad_alloc();
        if (definitions.first) narrow.releaseStorage(definitions.first);
        definitions = {entries, entries, entries + days};
    }
    const auto* empty = narrow.empty.characters();
    const LegacyLevelDefinition level{empty, empty, empty, {}, 0.0f, 0, nullptr, nullptr, nullptr};
    std::fill_n(definitions.first, days, level);
    definitions.last = definitions.first + days;
    for (auto* datesOrNames : {&data.dailyDates, &data.dailyNames}) {
        clearLegacyWideStrings(*datesOrNames, wide);
        if (datesOrNames->first && static_cast<std::size_t>(datesOrNames->capacity - datesOrNames->first) >= days) {
            std::fill_n(datesOrNames->first, days, LegacyStoredWideString{wide.empty.characters()});
            datesOrNames->last = datesOrNames->first + days;
        } else insertLegacyWideStrings(*datesOrNames, 0, days, {wide.empty.characters()}, wide);
    }
}

namespace {

struct ClosePersistentCatalog {
    LegacyPersistentInitHost& host;
    const LegacyRecordVector<LegacyLevelDefinition>& definitions;
    ~ClosePersistentCatalog() { host.closeDefinitions(definitions); }
};

template<class Record>
void fillClearedSaveRecords(LegacyRecordVector<Record>& list, std::size_t count, const Record& value,
        const LegacySaveRecordOps& storage) {
    list.last = list.first;
    if (!count) return;
    if (!list.first || count > static_cast<std::size_t>(list.capacity - list.first)) {
        if (count > std::numeric_limits<std::size_t>::max() / sizeof(Record)) throw std::bad_alloc();
        auto* entries = static_cast<Record*>(storage.allocate(count * sizeof(Record)));
        if (!entries) throw std::bad_alloc();
        if (list.first) storage.releaseStorage(list.first);
        list = {entries, entries, entries + count};
    }
    std::fill_n(list.first, count, value);
    list.last = list.first + count;
}

}

void initLegacyPersistentData(LegacyPersistentData& data, bool fullCatalog, const LegacySaveRecordOps& narrow,
        const LegacyWideRecordOps& wide, LegacyPersistentInitHost& host) {
    host.rebuildInventory("xml_bin/store_def.bin");
    host.readDefinitions(fullCatalog ? "xml_bin/levels.bin" : "xml_bin/levels_lite.bin", data.campaignDefinitions);
    const ClosePersistentCatalog campaign{host, data.campaignDefinitions};
    data.levelCount = data.campaignDefinitions.first
        ? static_cast<std::uint32_t>(data.campaignDefinitions.last - data.campaignDefinitions.first) : 0;
    host.configureSaveDirectory("BBB", "Firebug", originalSaveVersion, data.directory);
    fillClearedSaveRecords(data.levels, data.levelCount, LevelRecord{}, narrow);
    for (auto* record = data.daily.first; record != data.daily.last; ++record) releaseSavedName(record->advertUrl, narrow);
    fillClearedSaveRecords(data.daily, 7, LegacyDailySaveRecord{0, 0, narrow.empty.characters(), 0.0f}, narrow);
    resetLegacyPersistentDailyPresentation(data, narrow, wide);
    host.readDefinitions("xml_bin/levels_pack.bin", data.packDefinitions);
    const ClosePersistentCatalog packs{host, data.packDefinitions};
    data.packCount = data.packDefinitions.first
        ? static_cast<std::uint32_t>(data.packDefinitions.last - data.packDefinitions.first) : 0;
    fillClearedSaveRecords(data.packs, data.packCount, LevelRecord{}, narrow);
    data.tutorials.fill(0);
    data.totalScore = data.dailyTotal = 0.0f;
    data.lastUnlocked = 47;
    detail::destroyRecordRange(data.achievements.first, data.achievements.last, narrow, destroyAchievementRecord);
    fillClearedSaveRecords(data.achievements, AchievementProgress{}.percentage.size(),
        LegacyAchievementSaveRecord{narrow.empty.characters(), 0}, narrow);
    data.initializedDc = 0;
    data.engineToken = host.readEngineToken();
}

void PersistentSave::setDailyPercentage(std::size_t index, float score) noexcept { daily[index].score = score; }
void PersistentSave::setPackPercentage(std::size_t index, float score) noexcept { packs[index].score = score; }

void serializeSave(const PersistentSave& data, std::string& output) {
    output.clear();
    const auto estimate = 4096 + data.progress.levels.size() * 48 + data.daily.size() * 128 + data.packs.size() * 32;
    if (estimate > output.capacity()) output.reserve(estimate);
    SaveXml out(output);
    out.open(0, "Savedata");
    out.attribute("version", data.version);
    out.integer("lite_levelunlock", data.progress.lastUnlocked);
    out.block();
    const auto& options = data.options;
    out.open(1, "Options");
    out.flag("sfx", options.sfx);
    out.decimal("sfxVolume", options.sfxVolume);
    out.flag("music", options.music);
    out.decimal("musicVolume", options.musicVolume);
    out.integer("flame", options.flame);
    out.integer("flameSize", options.flameSize);
    out.flag("dragcontrols", options.usesDragControls());
    out.flag("fullscreen", options.fullscreen);
    constexpr std::string_view flameKeys[]{"flameunlock_0", "flameunlock_1", "flameunlock_2", "flameunlock_3"};
    for (unsigned i = 0; i < std::size(flameKeys); ++i) out.flag(flameKeys[i], options.unlockedFlames[i]);
    out.flag("gameCenterClean", options.gameCenterClean);
    out.leaf();

    out.open(1, "Tutorials"); out.block();
    for (bool done : data.progress.tutorialsSeen) {
        out.open(2, "TutorialDone"); out.flag("complete", done); out.leaf();
    }
    out.close(1, "Tutorials");
    out.open(1, "Achievements"); out.block();
    for (float progress : data.achievements.percentage) {
        out.open(2, "AchievementStats"); out.decimal("percent", progress); out.leaf();
    }
    out.close(1, "Achievements");

    out.open(1, "Levels");
    if (data.progress.levels.empty()) out.leaf();
    else {
        out.block();
        for (const auto& level : data.progress.levels) {
            out.open(2, "Level"); out.decimal("percent", level.score);
            if (!(level.timedScore < 0.0f || level.timedScore > 0.0f)) out.leaf();
            else {
                out.block();
                out.open(3, "Bonus"); out.decimal("percent", level.timedScore); out.leaf();
                out.close(2, "Level");
            }
        }
        out.close(1, "Levels");
    }

    out.open(1, "POTDLevels"); out.decimal("total", data.dailyTotal);
    if (data.daily.empty()) out.leaf();
    else {
        out.block();
        for (std::size_t i = 0; i < data.daily.size(); ++i) {
            const auto& entry = data.daily[i];
            out.open(2, "Level");
            out.decimal("percent", entry.score);
            out.integer("index", i);
            out.integer("id", entry.id);
            out.integer("advert_imgid", entry.advertImage);
            out.attribute("advert_url", entry.advertUrl);
            out.leaf();
        }
        out.close(1, "POTDLevels");
    }

    out.open(1, "PackLevels");
    if (data.packs.empty()) out.leaf();
    else {
        out.block();
        for (const auto& level : data.packs) {
            out.open(2, "Level"); out.decimal("percent", level.score); out.leaf();
        }
        out.close(1, "PackLevels");
    }
    out.open(1, "Android"); out.flag("unlocked_ad_free", data.progress.unlockAll); out.attribute("uuid", data.uuid); out.leaf();

    out.open(1, "Store");
    if (data.store.empty()) out.leaf();
    else {
        out.block();
        for (const auto& item : data.store) {
            out.open(2, "StoreItem");
            out.attribute("group", item.group);
            out.attribute("name", item.name);
            out.integer("own", item.owned);
            out.leaf();
        }
        out.close(1, "Store");
    }
    out.open(1, "Currency");
    if (data.storeCurrencies) {
        for (const auto& entry : *data.storeCurrencies) {
            const auto* name = std::find(std::begin(saveCurrencyNames), std::end(saveCurrencyNames), entry.name);
            out.integer(entry.name, name == std::end(saveCurrencyNames) ? entry.amount : data.currencies[name - saveCurrencyNames]);
        }
    } else {
        for (unsigned i = 0; i < std::size(saveCurrencyNames); ++i) out.integer(saveCurrencyNames[i], data.currencies[i]);
    }
    out.leaf();
    out.open(1, "HouseAd");
    out.flag("enabled", data.houseAdEnabled);
    out.flag("shown", data.houseAdShown);
    out.attribute("url", data.houseAdUrl);
    out.leaf();
    out.close(0, "Savedata");
}

std::string serializeSave(const PersistentSave& data) {
    std::string output;
    serializeSave(data, output);
    return output;
}

bool savePersistentData(const PersistentSave& data, const SaveData& file) { return file.save(serializeSave(data)); }

}
