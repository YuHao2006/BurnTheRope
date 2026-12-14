#include "daily_puzzle.hpp"
#include <fstream>
#include "game_file.hpp"
#include "gfx_sprite.hpp"
#include "level_music.hpp"
#include "menu_runtime.hpp"
#include "save_data.hpp"

#include <tinyxml.h>
#include <algorithm>
#include <charconv>
#include <cmath>
#include <limits>
#include <memory>
#include <new>
#include <stdexcept>

namespace btr {

std::string_view potdAndroidPlatform() noexcept { return "android"; }

void insertDailyPuzzleFile(std::vector<DailyPuzzleFileInfo>& files, std::size_t offset, DailyPuzzleFileInfo value) {
    const auto position = files.begin() + static_cast<std::ptrdiff_t>(offset);
    if (files.size() != files.capacity()) {
        files.insert(position, std::move(value));
        return;
    }
    constexpr std::size_t originalLimit = 0xffffffffu / 20u;
    const auto limit = std::min(originalLimit, files.max_size());
    const auto size = files.size();
    if (size >= limit) throw std::length_error("vector::_M_insert_aux");
    std::vector<DailyPuzzleFileInfo> grown;
    grown.reserve(size + std::min(limit - size, std::max(size, std::size_t{1})));
    grown.insert(grown.end(), std::make_move_iterator(files.begin()), std::make_move_iterator(position));
    grown.push_back(std::move(value));
    grown.insert(grown.end(), std::make_move_iterator(position), std::make_move_iterator(files.end()));
    files.swap(grown);
}

DailyPuzzleFileInfo* copyDailyPuzzleFiles(const DailyPuzzleFileInfo* start, const DailyPuzzleFileInfo* end,
        DailyPuzzleFileInfo* destination) {
    return std::uninitialized_copy(start, end, destination);
}

std::string createAndroidFilePath(std::string_view filename, std::string_view base, std::string_view prefix,
        std::string_view folder, std::string_view suffix, void (*createDirectories)(const char*)) {
    std::string result;
    auto length = std::size_t{2};
    for (const auto part : {base, prefix, folder, suffix, filename}) {
        if (part.size() > result.max_size() - length) throw std::length_error("Android file path is too long");
        length += part.size();
    }
    result.reserve(length);
    result.append(base).append(1, '/').append(prefix).append(folder).append(suffix).append(1, '/').append(filename);
    createDirectories(result.c_str());
    return result;
}

namespace {

std::string_view attributeText(const char* value) { return value ? value : ""; }

void appendClassicWide(std::u32string& output, std::string_view text) {
    for (const unsigned char byte : text)
        output.push_back(byte < 0x80 ? static_cast<char32_t>(byte) : char32_t{0xffffffffu});
}

class DailyPuzzleTinyXmlInput final : public DailyPuzzleCatalogInput {
public:
    explicit DailyPuzzleTinyXmlInput(DailyPuzzleCatalogFile& file) : file_(file) {}

    std::string resolvePath(std::string_view name) override { return file_.resolvePath(name); }
    bool open(const char* path) override { return file_.open(path); }
    std::size_t size() override { return file_.size(); }
    void read(std::uint8_t* bytes, std::size_t count) override { file_.read(bytes, count); }
    void close() noexcept override { file_.close(); }
    Element parse(const char* bytes) override {
        document_.Parse(bytes);
        return static_cast<const TiXmlNode*>(&document_);
    }
    Element firstChild(Element parent, const char* name) override {
        return static_cast<const TiXmlNode*>(static_cast<const TiXmlNode*>(parent)->FirstChildElement(name));
    }
    Element nextSibling(Element element, const char* name) override {
        return static_cast<const TiXmlNode*>(static_cast<const TiXmlNode*>(element)->NextSiblingElement(name));
    }
    void intAttribute(Element element, const char* name, int& value) override {
        static_cast<const TiXmlElement*>(static_cast<const TiXmlNode*>(element))->Attribute(name, &value);
    }
    const char* textAttribute(Element element, const char* name) override {
        return static_cast<const TiXmlElement*>(static_cast<const TiXmlNode*>(element))->Attribute(name);
    }
    void releaseDocument() noexcept override { document_.Clear(); }

private:
    DailyPuzzleCatalogFile& file_;
    TiXmlDocument document_;
};

}

bool parseDailyPuzzleCatalog(DailyPuzzleCatalogInput& input, std::vector<std::uint8_t>& bytes,
        std::vector<DailyPuzzleFileInfo>& files, DailyPuzzleCatalog& catalog) {
    const auto path = input.resolvePath("potd.xml");
    struct FileScope {
        DailyPuzzleCatalogInput& input;
        ~FileScope() { input.close(); }
    };
    const bool opened = input.open(path.c_str());
    const FileScope file{input};
    if (!opened) return false;

    const auto size = input.size();
    if (size > bytes.max_size() - 2) throw std::length_error("Daily puzzle catalog is too long");
    if (bytes.capacity() < size + 2) bytes.reserve(size + 2);
    bytes.resize(size + 1);
    input.read(bytes.data(), size);
    bytes.push_back(0);

    struct DocumentScope {
        DailyPuzzleCatalogInput& input;
        ~DocumentScope() { input.releaseDocument(); }
    };
    const DocumentScope document{input};
    const auto root = input.firstChild(input.parse(reinterpret_cast<const char*>(bytes.data())), "Levels");
    if (!root) return true;

    auto element = input.firstChild(root, "Level");
    for (unsigned index = 0; element; ++index) {
        int id = 0;
        input.intAttribute(element, "id", id);
        insertDailyPuzzleFile(files, files.size(), {std::string(attributeText(input.textAttribute(element, "name"))),
            id, static_cast<int>(index), 0, {}});

        char svg[24] = "potd_";
        const auto number = std::to_chars(svg + 5, svg + sizeof(svg) - 4, id);
        std::copy_n(".svg", 4, number.ptr);
        auto& level = catalog.levels[index];
        level.layout = input.resolvePath(std::string_view(svg, number.ptr + 4 - svg));
        level.background = "gfx/bg_firepit01";
        level.bonusLayout.clear();
        level.medals = {60, 80, 95};
        level.timeLimit = 0;
        level.dark = 0;
        level.tutorials.clear();

        const auto date = attributeText(input.textAttribute(element, "date"));
        const auto author = attributeText(input.textAttribute(element, "authorname"));
        auto& label = catalog.labels[index];
        label.clear();
        label.reserve(date.size() + 1 + author.size());
        appendClassicWide(label, date);
        label.push_back(U'\n');
        appendClassicWide(label, author);
        catalog.dates[index].assign(label.data(), date.size());

        if (index + 1 == DailyPuzzleCatalog::capacity) break;
        element = input.nextSibling(element, "Level");
    }
    return true;
}

void queueGameDownload(GameDownload& download, const std::string& url) {
    download.response.clear();
    download.status = 1;
    download.url = url;
}

UrlConnection::UrlConnection() = default;

bool UrlConnection::run(const char* url, Receive receive) {
    std::vector<std::uint8_t> bytes;
    receive(url, bytes);
    if (bytes.empty()) return false;
    response_.append(reinterpret_cast<const char*>(bytes.data()), bytes.size());
    return true;
}

const std::string& UrlConnection::data() const noexcept { return response_; }

bool UrlConnection::init(void*&, const char*) noexcept { return false; }

std::uint32_t UrlConnection::writer(const char* bytes, std::uint32_t size, std::uint32_t count,
        std::string* output) {
    if (!output) return 0;
    const auto length = size * count;
    if (length) output->append(bytes, length);
    return length;
}

void runAndroidUrlConnect(const char* url, std::vector<std::uint8_t>& output, AndroidUrlBridge& bridge) {
    if (!bridge.ready()) return;
    auto* argument = bridge.newString(url);
    bridge.clearException();
    auto* method = bridge.lookup("runUrl", "(Ljava/lang/String;)[B");
    auto* result = bridge.invoke(method, argument);
    if (bridge.exceptionOccurred()) {
        bridge.describeException();
        bridge.clearException();
    } else if (result) {
        output.resize(bridge.length(result));
        bridge.copyBytes(result, output.data(), output.size());
    }
}

void decodeCurlCode(int code, std::string& message, int& error) {
    std::string_view text;
    switch (code) {
    case 6: error = 1; text = "Couldn't Resolve Host"; break;
    case 7: error = 2; text = "Couldn't Connect"; break;
    case 22: error = 3; text = "HTTP Returned Error"; break;
    case 23: error = 4; text = "Write Error"; break;
    case 26: error = 5; text = "Read Error"; break;
    case 55: error = 6; text = "Send Error"; break;
    case 56: error = 7; text = "Receive Error"; break;
    case 61: error = 8; text = "Bad Content Encoding"; break;
    case 65: error = 9; text = "Send Fail Rewind"; break;
    case 67: error = 10; text = "Login Denied"; break;
    case 78: error = 11; text = "File Not Found"; break;
    default: error = 13; text = "Catastrophic Fail"; break;
    }
    message.assign(text);
}

std::uint32_t writeCurlResponse(CurlWriteTarget& target, const void* data, std::uint32_t size,
        std::uint32_t count, CurlFileIo& io) {
    const auto bytes = size * count;
    if (auto* buffer = target.buffer) {
        if (!bytes || bytes > std::numeric_limits<std::int32_t>::max()) return bytes;
        const auto limit = std::min<std::size_t>(buffer->max_size(), std::numeric_limits<std::uint32_t>::max());
        if (buffer->size() > limit || bytes > limit - buffer->size())
            throw std::length_error("CURL response is too long");
        const auto required = buffer->size() + bytes;
        if (required > buffer->capacity()) {
            auto capacity = std::max<std::size_t>(1, buffer->capacity());
            while (capacity < required) capacity += std::min(capacity, limit - capacity);
            buffer->reserve(capacity);
        }
        const auto* first = static_cast<const std::uint8_t*>(data);
        buffer->insert(buffer->end(), first, first + bytes);
        return bytes;
    }
    if (target.filename.empty()) return bytes;
    if (!target.file) target.file = io.open(target.filename, "wb+");
    if (!target.file) return std::numeric_limits<std::uint32_t>::max();
    return io.write(target.file, data, size, count);
}

std::unique_ptr<QueuedMessage> CurlDownloadProgress::clone() const {
    return std::make_unique<CurlDownloadProgress>(*this);
}

std::unique_ptr<QueuedMessage> CurlFinishedDownload::clone() const {
    return std::make_unique<CurlFinishedDownload>(*this);
}

std::unique_ptr<QueuedMessage> CurlNetworkError::clone() const {
    return std::make_unique<CurlNetworkError>(*this);
}

int reportCurlDownloadProgress(MessageReceiver& receiver, int id, double total, double current) {
    CurlDownloadProgress progress(id, static_cast<float>(current), static_cast<float>(total));
    receiver.send(progress, curlDownloadProgressMessage);
    return 0;
}

void CurlHandles::downloadFile(CurlHandleIo& io) const {
    if (handle) io.add(multi, handle);
}

void CurlHandles::cleanup(CurlHandleIo& io) const {
    io.remove(multi, handle);
    io.dispose(handle);
}

void finishCurlDownload(CurlWriteTarget& target, int id, int error, std::string_view diagnostic,
        MessageReceiver& receiver, CurlFileIo& io) {
    if (target.file) io.close(target.file);
    CurlFinishedDownload result(id, error, target.filename, diagnostic);
    receiver.send(result, curlFinishedDownloadMessage);
}

bool initializeCurlEasy(CurlConnectionSlot& slot, CurlEasyIo& io) {
    auto* handle = io.createEasy();
    slot.handles.handle = handle;
    if (!handle) {
        slot.error = 12;
        return false;
    }
    if (slot.post.c_str()[0]) {
        io.setNumber(handle, CurlOption::post, 1);
        io.setNumber(handle, CurlOption::postSize, static_cast<long>(slot.post.size()));
        io.setPointer(handle, CurlOption::postFields, slot.post.c_str());
    }
    io.setPointer(handle, CurlOption::url, slot.url.c_str());
    io.setCallback(handle, CurlOption::writeFunction);
    io.setPointer(handle, CurlOption::writeData, &slot);
    io.setNumber(handle, CurlOption::noProgress, 0);
    io.setCallback(handle, CurlOption::progressFunction);
    io.setPointer(handle, CurlOption::progressData, &slot);
    io.setNumber(handle, CurlOption::connectTimeout, 60);
    io.setPointer(handle, CurlOption::errorBuffer, slot.errorBuffer);
    io.setNumber(handle, CurlOption::failOnError, 1);
    return true;
}

CurlConnectionSlot::CurlConnectionSlot(MessageReceiverRegistry& registry, std::string_view address, std::string_view name,
        std::string_view body, void* multi, int connectionId, CurlEasyIo& io,
        std::string_view base, void (*createDirectories)(const char*))
    : url(address), post(body), handles{multi}, id(connectionId), receiver(registry) {
    if (!name.empty()) filename = createAndroidFilePath(name, base, "BBB", "download", "temp", createDirectories);
    initializeCurlEasy(*this, io);
}

CurlConnectionSlot::CurlConnectionSlot(MessageReceiverRegistry& registry, std::string_view address,
        std::vector<std::uint8_t>& output, std::string_view body, void* multi, int connectionId, CurlEasyIo& io)
    : url(address), post(body), handles{multi}, buffer(&output), id(connectionId), receiver(registry) {
    initializeCurlEasy(*this, io);
}

CurlConnectionSlot::~CurlConnectionSlot() {
    if (!owner_) return;
    CurlOwnedConnections::progress = 0;
    if (errorBuffer) ::operator delete(errorBuffer);
    handles.cleanup(owner_->handles_);
}

CurlConnectionSlot& CurlOwnedConnections::create(std::string_view url, std::string_view filename,
        std::string_view post, void* multi, int id) {
    auto* slot = new CurlConnectionSlot(registry_, url, filename, post, multi, id, easy_, base_, createDirectories_);
    slot->owner_ = this;
    return *slot;
}

CurlConnectionSlot& CurlOwnedConnections::create(std::string_view url, std::vector<std::uint8_t>& buffer,
        std::string_view post, void* multi, int id) {
    auto* slot = new CurlConnectionSlot(registry_, url, buffer, post, multi, id, easy_);
    slot->owner_ = this;
    return *slot;
}

void CurlOwnedConnections::destroy(CurlConnectionSlot& slot) { delete &slot; }

bool CurlConnectionTable::validId(int id) const noexcept {
    const auto index = static_cast<std::size_t>(id);
    return index < slots.size() && slots[index];
}

int CurlConnectionTable::freeId() {
    const auto found = std::find(slots.begin(), slots.end(), nullptr);
    if (found != slots.end()) return static_cast<int>(found - slots.begin());
    const auto size = slots.size();
    if (size == slots.capacity()) {
        const auto limit = std::min<std::size_t>(slots.max_size(), 0x3fffffffu);
        if (size >= limit) throw std::length_error("Too many CURL connections");
        slots.reserve(std::min(limit, std::max<std::size_t>(1, size * 2)));
    }
    slots.push_back(nullptr);
    return static_cast<int>(size);
}

std::string CurlConnectionTable::filename(int id) const { return slots[id]->filename; }
MessageListener& CurlConnectionTable::listener(int id) const noexcept { return slots[id]->listener; }
MessageReceiver& CurlConnectionTable::receiver(int id) const noexcept { return slots[id]->receiver; }

int CurlConnectionTable::open(std::string_view url, std::string_view filename, std::string_view post,
        CurlConnectionFactory& factory) {
    const int id = freeId();
    slots[id] = &factory.create(url, filename, post, multi, id);
    return id;
}

int CurlConnectionTable::open(std::string_view url, std::vector<std::uint8_t>& buffer, std::string_view post,
        CurlConnectionFactory& factory) {
    const int id = freeId();
    slots[id] = &factory.create(url, buffer, post, multi, id);
    return id;
}

void CurlConnectionTable::execute(int id, MessageReceiver& engine, CurlHandleIo& io) {
    CurlTransferBegin state(id, static_cast<std::int32_t>(++active));
    engine.send(state, curlTransferBeginMessage);
    slots[id]->handles.downloadFile(io);
}

void CurlConnectionTable::close(int id, MessageReceiver& engine, CurlConnectionStorage& storage) {
    CurlTransferEnd state(id, static_cast<std::int32_t>(--active));
    engine.send(state, curlTransferEndMessage);
    if (auto* slot = slots[id]) storage.destroy(*slot);
    slots[id] = nullptr;
}

void CurlConnectionTable::tick(float, MessageReceiver& engine, CurlMultiIo& io, CurlConnectionStorage& storage,
        CurlFileIo& files) {
    io.perform(multi);
    CurlCompletion completion;
    if (!io.readCompletion(multi, completion)) return;
    for (std::size_t index = 0; index < slots.size(); ++index) {
        auto* slot = slots[index];
        if (!slot || slot->handles.handle != completion.handle) continue;
        if (completion.result) {
            decodeCurlCode(completion.result, slot->diagnostic, slot->error);
            CurlNetworkError error(slot->error, slot->diagnostic);
            engine.send(error, curlNetworkErrorMessage);
            slot = slots[index];
        }
        const auto id = static_cast<int>(index);
        CurlWriteTarget target{slot->filename, slot->file};
        finishCurlDownload(target, slot->id, slot->error, slot->diagnostic, slot->receiver, files);
        close(id, engine, storage);
    }
}

CurlManager::~CurlManager() { shutDown(); }

void CurlManager::init() {
    io_.initializeGlobal(3);
    connections.multi = io_.createMulti();
    connections.active = 0;
    subscriptions_.emplace_back(listener_, engine_, gfxFrameUpdateMessage, this,
        [](void* context, const ReceivedMessage& message) {
            static_cast<CurlManager*>(context)->gotMsgUpdate(static_cast<const GfxFrameUpdate&>(message));
        });
}

void CurlManager::shutDown() { io_.cleanupGlobal(); }

void CurlManager::gotMsgUpdate(const GfxFrameUpdate& message) { tick(message.elapsed); }

void CurlManager::tick(float elapsed) { connections.tick(elapsed, engine_, io_, storage_, files_); }

HttpConnection::HttpConnection() = default;
HttpConnection::~HttpConnection() = default;

bool HttpConnection::pending() const noexcept { return status_ == 1; }
bool HttpConnection::finished() const noexcept { return status_ == 2; }
int HttpConnection::error() const noexcept { return error_; }

void HttpConnection::clear() noexcept {
    status_ = 0;
    error_ = 0;
    id_ = -1;
    bytes_.clear();
}

void HttpConnection::run(const std::string& url, CurlConnectionTable& table, CurlConnectionFactory& factory,
        MessageReceiver& engine, CurlHandleIo& handles) {
    if (pending()) return;
    clear();
    id_ = table.open(url, bytes_, {}, factory);
    subscriptions_.emplace_back(listener_, table.receiver(id_), curlFinishedDownloadMessage, this,
        [](void* context, const ReceivedMessage& value) {
            static_cast<HttpConnection*>(context)->finish(static_cast<const CurlFinishedDownload&>(value));
        });
    table.execute(id_, engine, handles);
    status_ = 1;
}

void HttpConnection::finish(const CurlFinishedDownload& message) {
    if ((status_ & ~2) == 0 || message.id != id_) return;
    status_ = 2;
    error_ = message.error;
    subscriptions_.pop_back();
    if (!bytes_.empty()) response_.append(reinterpret_cast<const char*>(bytes_.data()), bytes_.size());
}

void DailyPuzzleRefreshEffects::discardCacheFile(std::string_view filename) {
    deleteAndroidFileAtPath(filename, {}, {}, {});
}

namespace {

std::string_view numberedName(char (&buffer)[40], std::string_view prefix, int id, std::string_view suffix) {
    auto* digits = std::copy(prefix.begin(), prefix.end(), buffer);
    auto* end = std::to_chars(digits, buffer + sizeof(buffer) - suffix.size(), id).ptr;
    end = std::copy(suffix.begin(), suffix.end(), end);
    return {buffer, static_cast<std::size_t>(end - buffer)};
}

std::string dailyAssetUrl(std::string_view endpoint, int id) {
    constexpr std::string_view base = "http://www.bbbarcade.com/burntherope/potd/";
    char buffer[40];
    const auto path = numberedName(buffer, endpoint, id, "&platform=");
    std::string result;
    const auto platform = potdAndroidPlatform();
    result.reserve(base.size() + path.size() + platform.size());
    result.append(base).append(path).append(platform);
    return result;
}

void mergeDailyPuzzleCatalog(DailyPuzzleRefresh& refresh, DailyPuzzleRefreshEffects& effects) {
    struct Previous {
        int id;
        float score;
        int index;
    };
    auto& files = refresh.pending;
    auto& records = refresh.scores;
    const auto findFile = [&](int id) {
        return std::find_if(files.begin(), files.end(), [id](const auto& file) { return file.id == id; });
    };
    std::array<Previous, DailyPuzzleCatalog::capacity> onStack;
    std::vector<Previous> overflow;
    if (records.size() > onStack.size()) overflow.resize(records.size());
    auto* previous = overflow.empty() ? onStack.data() : overflow.data();
    for (std::size_t i = 0; i < records.size(); ++i) {
        auto& record = records[i];
        const auto found = findFile(record.id);
        previous[i] = {record.id, record.score, found == files.end() ? -1 : found->index};
        record.score = 0;
    }
    for (std::size_t i = 0; i < records.size(); ++i) {
        const auto& old = previous[i];
        if (old.index >= 0) records[old.index].score = old.score;
    }
    for (const auto& file : files) {
        auto& record = records[file.index];
        record.id = file.id;
        record.advertImage = file.advertImage;
        record.advertUrl = file.advertUrl;
    }
    if (files.size() <= 64) {
        std::uint64_t removed = 0;
        for (std::size_t i = 0; i < records.size(); ++i) {
            const auto& old = previous[i];
            if (old.index < 0) continue;
            std::uint64_t bit = 1;
            for (const auto& file : files) {
                if (!(removed & bit) && file.id == old.id) {
                    removed |= bit;
                    break;
                }
                bit <<= 1;
            }
        }
        if (removed) {
            const auto* start = files.data();
            files.erase(std::remove_if(files.begin(), files.end(), [&](const auto& file) {
                return (removed & (std::uint64_t{1} << (&file - start))) != 0;
            }), files.end());
        }
    } else {
        for (std::size_t i = 0; i < records.size(); ++i) {
            const auto& old = previous[i];
            if (old.index < 0) continue;
            const auto found = findFile(old.id);
            if (found != files.end()) files.erase(found);
        }
    }
    for (std::size_t i = 0; i < records.size(); ++i) {
        const auto& old = previous[i];
        if (old.index >= 0) continue;
        char buffer[40];
        effects.discardCacheFile(numberedName(buffer, "potd_", old.id, ".svg"));
        const auto found = std::find_if(records.begin(), records.end(), [&](const auto& item) { return item.id == old.id; });
        if (found == records.end()) continue;
        if (found->advertImage)
            effects.discardCacheFile(numberedName(buffer, "advert_img_", found->advertImage, ".png"));
        found->id = 0;
        found->advertImage = 0;
        found->advertUrl.clear();
    }
}

void writeDailyPercentage(DailyPuzzleMenuEffects& effects, void* label, float score) {
    constexpr float intLimit = 2147483648.0f;
    const int integer = score >= -intLimit && score < intLimit ? static_cast<int>(score) : std::numeric_limits<int>::min();
    char number[16];
    const auto* end = std::to_chars(number, number + sizeof(number), integer).ptr;
    char32_t text[16];
    auto* out = std::copy(static_cast<const char*>(number), end, text);
    *out++ = U'%';
    effects.writeDailyLabel(label, {text, static_cast<std::size_t>(out - text)});
}

}

void displayDailyPuzzleCatalog(const DailyPuzzleCatalog& catalog, const std::vector<DailySaveRecord>& scores,
        DailyPuzzleMenuEffects& effects) {
    char level[] = "level1";
    char name[] = "name1";
    const auto show = [&](void* control) {
        effects.enableMenuControl(control, true);
        effects.showMenuControl(control, true);
    };
    for (unsigned row = 0; row < DailyPuzzleCatalog::capacity; ++row, ++level[5], ++name[4]) {
        const auto& thresholds = catalog.levels[row].medals;
        float score = row < scores.size() ? scores[row].score : 0;
        std::string_view medal;
        if (score >= thresholds.gold) medal = "gold";
        else if (score >= thresholds.silver) medal = "silver";
        else if (score >= thresholds.bronze) medal = "bronze";
        else score = 0;
        if (!medal.empty()) {
            char badge[8];
            auto* digit = std::copy(medal.begin(), medal.end(), badge);
            *digit++ = level[5];
            *digit = '\0';
            effects.showMenuControl(effects.menuControl(badge), true);
        }
        if (auto* control = effects.menuControl(level)) {
            show(control);
            writeDailyPercentage(effects, effects.buttonText(control), score);
        }
        if (auto* label = effects.menuControl(name)) effects.writeDailyLabel(label, catalog.labels[row]);
    }
    if (auto* back = effects.menuControl("back")) show(back);
    if (auto* status = effects.menuControl("statusText")) effects.showMenuControl(status, false);
}

void prepareDailyMenuPresentation(std::vector<DailyMenuPresentation>& controls, const DailyPuzzleCatalog* catalog,
        const std::vector<DailySaveRecord>& scores, bool adFree) {
    struct Visuals final : DailyPuzzleMenuEffects {
        std::vector<DailyMenuPresentation>& controls;
        explicit Visuals(std::vector<DailyMenuPresentation>& controls) : controls(controls) {}
        void* menuControl(const char* name) override {
            const auto found = std::find_if(controls.begin(), controls.end(), [name](const auto& item) {
                return item.name == name;
            });
            return found == controls.end() ? nullptr : &*found;
        }
        void* buttonText(void* item) override { return item; }
        void writeDailyLabel(void* item, std::u32string_view text) override {
            if (item) static_cast<DailyMenuPresentation*>(item)->caption.emplace(text);
        }
        void enableMenuControl(void* item, bool enabled) override {
            if (item) static_cast<DailyMenuPresentation*>(item)->enabled = enabled;
        }
        void showMenuControl(void* item, bool visible) override {
            if (item) static_cast<DailyMenuPresentation*>(item)->visible = visible;
        }
    } visuals(controls);
    const auto hide = [&](const char* name) {
        if (auto* control = visuals.menuControl(name)) {
            visuals.enableMenuControl(control, false);
            visuals.showMenuControl(control, false);
        }
    };
    if (adFree) hide("unlockads");
    if (catalog) displayDailyPuzzleCatalog(*catalog, scores, visuals);
    else {
        char level[] = "level1";
        for (; level[5] <= '7'; ++level[5]) hide(level);
        if (auto* back = visuals.menuControl("back")) {
            visuals.enableMenuControl(back, true);
            visuals.showMenuControl(back, true);
        }
    }
}

namespace {

void serviceDailyDownload(GameDownload& download, DailyPuzzleRefreshEffects& effects) {
    if (download.status == 1) {
        if (effects.runRequest(download.url.c_str())) {
            download.status = 2;
            download.response.assign(effects.requestData());
            download.status = 4;
        } else {
            download.status = 3;
        }
        effects.releaseRequest();
    }
}

void advanceDailyPuzzleRefresh(DailyPuzzleRefresh& refresh, GameDownload& download,
        DailyPuzzleRefreshEffects& effects, float dt) {
    refresh.elapsed += dt;
    if (refresh.elapsed <= 1.0f || std::isnan(refresh.elapsed)) refresh.frames += 1.0f;
    else refresh.elapsed = refresh.frames = 0;

    const auto writeStatus = [&](const char* key) {
        auto* control = effects.menuControl("statusText");
        const auto text = effects.localize(key);
        if (control) effects.writeMenuText(control, text);
    };
    const auto showNetworkError = [&] {
        writeStatus("NO_INTERNET");
        if (auto* back = effects.menuControl("back")) {
            effects.enableMenuControl(back, true);
            effects.showMenuControl(back, true);
        }
        refresh.step = 0;
    };
    const auto writeCacheFile = [&](std::string_view name) {
        const auto path = effects.resolveCachePath(name);
        effects.openCacheForWrite(path.c_str());
        effects.writeCache(download.response);
        download.response.clear();
    };
    switch (refresh.step) {
    case 1:
        refresh.step = effects.loadCachedCatalog(refresh.cached) ? 3 : 2;
        break;
    case 2:
        refresh.step = 3;
        break;
    case 3:
        if (download.status == 0) {
            static const std::string url = "http://www.bbbarcade.com/burntherope/potd/getlatestlevels.php?platform=" +
                std::string(potdAndroidPlatform());
            queueGameDownload(download, url);
            writeStatus("DOWNLOADING_PUZZLES");
        } else if (download.status == 3 || download.status == 4) {
            const int nextStep = download.status + 1;
            download.status = 0;
            refresh.step = nextStep;
        }
        break;
    case 4:
        if (refresh.cached.size() == DailyPuzzleCatalog::capacity) {
            refresh.step = 12;
        } else showNetworkError();
        break;
    case 5:
        writeCacheFile("potd.xml");
        refresh.step = 6;
        effects.closeCache();
        break;
    case 6:
        if (effects.loadCachedCatalog(refresh.pending)) {
            mergeDailyPuzzleCatalog(refresh, effects);
            refresh.step = 8;
        } else refresh.step = 7;
        break;
    case 7:
    case 9:
        showNetworkError();
        break;
    case 8:
        if (refresh.pending.empty()) {
            refresh.step = 12;
            break;
        }
        if (download.status == 0) {
            queueGameDownload(download, dailyAssetUrl("getlvl.php?id=", refresh.pending.back().id));
            break;
        }
        if (download.status == 3) {
            download.status = 0;
            refresh.step = 9;
        } else if (download.status == 4) {
            download.status = 0;
            const auto& file = refresh.pending.back();
            char buffer[40];
            writeCacheFile(numberedName(buffer, "potd_", file.id, ".svg"));
            if (file.advertImage) {
                refresh.step = 10;
                queueGameDownload(download, dailyAssetUrl("view_img.php?id=", file.advertImage));
            } else refresh.pending.pop_back();
            effects.closeCache();
        }
        break;
    case 10:
        if (download.status == 3) {
            download.status = 0;
            refresh.step = 9;
        } else if (download.status == 4 && !refresh.pending.empty()) {
            download.status = 0;
            char buffer[40];
            writeCacheFile(numberedName(buffer, "advert_img_", refresh.pending.back().advertImage, ".png"));
            refresh.pending.pop_back();
            refresh.step = 8;
            effects.closeCache();
        }
        break;
    case 12:
        displayDailyPuzzleCatalog(refresh.catalog, refresh.scores, effects);
        refresh.step = 13;
        refresh.menu = nullptr;
        break;
    default:
        break;
    }
}

}

void updateDailyPuzzleRefresh(DailyPuzzleRefresh& refresh, GameDownload& download,
        DailyPuzzleRefreshEffects& effects, float dt) {
    serviceDailyDownload(download, effects);
    advanceDailyPuzzleRefresh(refresh, download, effects, dt);
}

void updateFirebugStartup(StartupFrame& frame, DailyPuzzleRefresh& refresh, GameDownload& download,
        StartupFrameEffects& effects, float dt) {
    if (frame.popup.otherPurchaseConfirmed && effects.adFree() && effects.isMenuContext(frame.gameContext)) {
        if (auto* unlock = effects.activeMenuControl(frame.gameContext, "unlockads")) {
            effects.showMenuControl(unlock, false);
            effects.enableMenuControl(unlock, false);
            frame.popup.otherPurchaseConfirmed = false;
            for (std::size_t row = 0; row < frame.dailyLevelCount; ++row)
                frame.dailyLevels[row].background = "gfx/bg_firepit01";
        }
    }
    if (frame.popup.dailyPurchaseConfirmed && effects.dailyAvailable() &&
            effects.isMenuContext(frame.gameContext) && refresh.step == 13) {
        auto* button = effects.activeMenuControl(frame.gameContext, "level1");
        auto* label = effects.activeMenuControl(frame.gameContext, "name1");
        if (button && label) {
            const float score = refresh.scores.empty() ? 0 : refresh.scores.front().score;
            effects.enableMenuControl(button, true);
            effects.showMenuControl(button, true);
            writeDailyPercentage(effects, effects.buttonText(button),
                score >= frame.dailyLevels[0].medals.bronze ? score : 0);
            effects.scaleDailyLabel(label, 0.5f);
            effects.writeDailyLabel(label, refresh.catalog.labels.front());
            frame.popup.dailyPurchaseConfirmed = true;
        }
    }
    serviceDailyDownload(download, effects);

    if (frame.gameReady && !frame.achievementsChecked) {
        frame.achievementsChecked = true;
        if (!frame.achievementsSubmitted && !frame.daily) {
            frame.achievementsSubmitted = true;
            effects.submitAchievements();
        }
    }
    effects.tickContext(frame.context, dt);
    auto& pending = frame.pendingLevel;
    if (pending.loadLevel) {
        pending.loadLevel = false;
        if (frame.context) effects.destroyContext(frame.context);
        frame.daily = pending.daily;
        frame.inContext = 1;
        frame.pack = pending.pack;
        const auto catalog = frame.pack ? StartupLevelCatalog::pack :
            frame.daily ? StartupLevelCatalog::daily : StartupLevelCatalog::campaign;
        frame.context = effects.createLevelContext(catalog, pending.index, false, pending.bonus, pending.scoreBeforeBonus);
        pending.bonus = pending.daily = pending.pack = 0;
        pending.scoreBeforeBonus = 0;
        frame.gameContext = frame.context;
    } else if (frame.loadMenu) {
        frame.loadMenu = false;
        if (frame.context) effects.destroyContext(frame.context);
        frame.daily = frame.pack = 0;
        frame.inContext = 1;
        frame.context = effects.createMenuContext(frame.pendingMenu);
        frame.gameContext = frame.context;
    }
    advanceDailyPuzzleRefresh(refresh, download, effects, dt);
}

bool loadDailyPuzzleCatalog(DailyPuzzleCatalogFile& file, std::vector<std::uint8_t>& bytes,
        std::vector<DailyPuzzleFileInfo>& files, DailyPuzzleCatalog& catalog) {
    DailyPuzzleTinyXmlInput input(file);
    return parseDailyPuzzleCatalog(input, bytes, files, catalog);
}

bool loadDailyPuzzleCatalog(const DailyPuzzleLocation& location, std::vector<std::uint8_t>& bytes,
        std::vector<DailyPuzzleFileInfo>& files, DailyPuzzleCatalog& catalog) {
    class CacheFile final : public DailyPuzzleCatalogFile {
    public:
        explicit CacheFile(const DailyPuzzleLocation& location) : location_(location) {}
        std::string resolvePath(std::string_view filename) override {
            return createAndroidFilePath(filename, location_.base, location_.prefix,
                location_.folder, location_.suffix, location_.createDirectories);
        }
        bool open(const char* path) override { return file_.open(path, false); }
        std::size_t size() override { return file_.size(); }
        void read(std::uint8_t* bytes, std::size_t count) override {
            file_.read(bytes, static_cast<std::uint32_t>(count));
        }
        void close() noexcept override { file_.close(); }
    private:
        const DailyPuzzleLocation& location_;
        GameFile file_;
    };
    CacheFile file(location);
    return loadDailyPuzzleCatalog(file, bytes, files, catalog);
}

std::string cachedDailyPuzzleFilename(int id) { return "potd_" + std::to_string(id) + ".svg"; }

namespace {
class CachedDailyPuzzleFile final : public DailyPuzzleCatalogFile {
public:
    explicit CachedDailyPuzzleFile(const std::filesystem::path& directory) : directory_(directory) {}
    std::string resolvePath(std::string_view filename) override { return (directory_ / filename).string(); }
    bool open(const char* path) override {
        file_.open(std::filesystem::path(path), std::ios::binary | std::ios::ate);
        if (!file_) return false;
        const auto end = file_.tellg();
        if (end < 0 || end > std::numeric_limits<std::uint32_t>::max()) return false;
        size_ = static_cast<std::size_t>(end);
        return static_cast<bool>(file_.seekg(0));
    }
    std::size_t size() override { return size_; }
    void read(std::uint8_t* bytes, std::size_t count) override {
        if (!file_.read(reinterpret_cast<char*>(bytes), static_cast<std::streamsize>(count)))
            throw std::runtime_error("Incomplete daily catalog");
    }
    void close() noexcept override { file_.close(); }
private:
    const std::filesystem::path& directory_;
    std::ifstream file_;
    std::size_t size_ = 0;
};
}

std::optional<CachedDailyPuzzleSelection> readCachedDailyPuzzleSelection(const std::filesystem::path& directory, int id) {
    if (directory.empty()) return std::nullopt;
    CachedDailyPuzzleFile file(directory);
    std::vector<std::uint8_t> bytes;
    std::vector<DailyPuzzleFileInfo> files;
    DailyPuzzleCatalog catalog;
    if (!loadDailyPuzzleCatalog(file, bytes, files, catalog)) return std::nullopt;
    const auto entry = std::find_if(files.begin(), files.end(), [id](const auto& value) { return value.id == id; });
    if (entry == files.end()) return std::nullopt;
    CachedDailyPuzzleSelection selection{id, entry->index, std::move(catalog.dates[entry->index]), {}};
    if (files.size() == DailyPuzzleCatalog::capacity) {
        selection.catalogIds.reserve(files.size());
        for (const auto& item : files) selection.catalogIds.push_back(item.id);
    }
    return selection;
}

bool readCachedDailyPuzzles(const std::filesystem::path& directory, std::vector<DailyPuzzleFileInfo>& files,
        DailyPuzzleCatalog& catalog) {
    if (directory.empty()) return false;
    CachedDailyPuzzleFile file(directory);
    std::vector<std::uint8_t> bytes;
    std::vector<DailyPuzzleFileInfo> loaded;
    DailyPuzzleCatalog parsed;
    if (!loadDailyPuzzleCatalog(file, bytes, loaded, parsed) || loaded.size() != DailyPuzzleCatalog::capacity) return false;
    for (const auto& level : parsed.levels) {
        if (!file.open(level.layout.c_str()) || !file.size()) return false;
        file.close();
    }
    files = std::move(loaded);
    catalog = std::move(parsed);
    return true;
}

std::filesystem::path loadDailyCacheDirectory(const std::filesystem::path& filesDirectory,
        std::vector<DailyPuzzleFileInfo>& files, DailyPuzzleCatalog& catalog) {
    if (filesDirectory.empty()) return {};
    for (const auto subdirectory : {originalSaveDirectoryName(), std::string_view("potd")}) {
        auto directory = filesDirectory / subdirectory;
        try {
            if (readCachedDailyPuzzles(directory, files, catalog)) return directory;
        } catch (const std::runtime_error&) {
            // An unreadable cache can coexist with a complete cache in the other directory.
        }
    }
    return {};
}

}
