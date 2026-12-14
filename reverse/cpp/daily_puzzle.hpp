#pragma once

#include "level_definition.hpp"
#include "message_receiver.hpp"
#include <array>
#include <cstddef>
#include <cstdint>
#include <filesystem>
#include <list>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

namespace btr {

struct DailySaveRecord;
struct PendingLevelLoad;
struct StartupPopupState;
struct GfxFrameUpdate;

std::string_view potdAndroidPlatform() noexcept;

std::string createAndroidFilePath(std::string_view filename, std::string_view base, std::string_view prefix,
    std::string_view folder, std::string_view suffix, void (*createDirectories)(const char*));

struct DailyPuzzleFileInfo {
    std::string name;
    int id = 0;
    int index = 0;
    int advertImage = 0;
    std::string advertUrl;
};

void insertDailyPuzzleFile(std::vector<DailyPuzzleFileInfo>& files, std::size_t offset, DailyPuzzleFileInfo value);
DailyPuzzleFileInfo* copyDailyPuzzleFiles(const DailyPuzzleFileInfo* start, const DailyPuzzleFileInfo* end,
    DailyPuzzleFileInfo* destination);

template<class File>
void releaseDailyPuzzleFile(File& file) noexcept {
    decltype(file.advertUrl){}.swap(file.advertUrl);
    decltype(file.name){}.swap(file.name);
}

template<class File, class Allocator>
void releaseDailyPuzzleFiles(std::vector<File, Allocator>& files) noexcept {
    for (auto& file : files) releaseDailyPuzzleFile(file);
    std::vector<File, Allocator>{files.get_allocator()}.swap(files);
}

struct DailyPuzzleCatalog {
    static constexpr unsigned capacity = 7;
    std::array<LevelDefinition, capacity> levels;
    std::array<std::u32string, capacity> labels;
    std::array<std::u32string, capacity> dates;
};

class DailyPuzzleCatalogFile {
public:
    virtual std::string resolvePath(std::string_view filename) = 0;
    virtual bool open(const char* path) = 0;
    virtual std::size_t size() = 0;
    virtual void read(std::uint8_t* bytes, std::size_t count) = 0;
    virtual void close() noexcept = 0;
protected:
    ~DailyPuzzleCatalogFile() = default;
};

class DailyPuzzleCatalogInput : public DailyPuzzleCatalogFile {
public:
    using Element = const void*;
    virtual Element parse(const char* bytes) = 0;
    virtual Element firstChild(Element parent, const char* name) = 0;
    virtual Element nextSibling(Element element, const char* name) = 0;
    virtual void intAttribute(Element element, const char* name, int& value) = 0;
    virtual const char* textAttribute(Element element, const char* name) = 0;
    virtual void releaseDocument() noexcept = 0;
protected:
    ~DailyPuzzleCatalogInput() = default;
};

bool parseDailyPuzzleCatalog(DailyPuzzleCatalogInput& input, std::vector<std::uint8_t>& bytes,
    std::vector<DailyPuzzleFileInfo>& files, DailyPuzzleCatalog& catalog);
bool loadDailyPuzzleCatalog(DailyPuzzleCatalogFile& file, std::vector<std::uint8_t>& bytes,
    std::vector<DailyPuzzleFileInfo>& files, DailyPuzzleCatalog& catalog);

struct DailyPuzzleLocation {
    std::string_view base, prefix, folder, suffix;
    void (*createDirectories)(const char*);
};

bool loadDailyPuzzleCatalog(const DailyPuzzleLocation& location, std::vector<std::uint8_t>& bytes,
    std::vector<DailyPuzzleFileInfo>& files, DailyPuzzleCatalog& catalog);
bool readCachedDailyPuzzles(const std::filesystem::path& directory, std::vector<DailyPuzzleFileInfo>& files,
    DailyPuzzleCatalog& catalog);
struct CachedDailyPuzzleSelection {
    int id;
    int row;
    std::u32string date;
    std::vector<int> catalogIds;
};

std::optional<CachedDailyPuzzleSelection> readCachedDailyPuzzleSelection(const std::filesystem::path& directory, int id);
std::filesystem::path loadDailyCacheDirectory(const std::filesystem::path& filesDirectory,
    std::vector<DailyPuzzleFileInfo>& files, DailyPuzzleCatalog& catalog);
std::string cachedDailyPuzzleFilename(int id);

struct GameDownload {
    int status = 0;
    std::string url;
    std::string response;
};

void queueGameDownload(GameDownload& download, const std::string& url);

struct LegacyUrlConnectionImage {
    std::uint32_t initialWord;
    std::array<std::byte, 0x200> storage;
    std::uint32_t responseAddress;
};

static_assert(offsetof(LegacyUrlConnectionImage, responseAddress) == 0x204);
static_assert(sizeof(LegacyUrlConnectionImage) == 0x208);

inline void initializeLegacyUrlConnection(LegacyUrlConnectionImage& image, std::uint32_t emptyResponse) noexcept {
    image.initialWord = 0;
    image.responseAddress = emptyResponse;
}

class UrlConnection {
public:
    using Receive = void (*)(const char* url, std::vector<std::uint8_t>& bytes);
    UrlConnection();
    bool run(const char* url, Receive receive);
    const std::string& data() const noexcept;
    static bool init(void*& handle, const char* url) noexcept;
    static std::uint32_t writer(const char* bytes, std::uint32_t size, std::uint32_t count, std::string* output);
private:
    std::string response_;
};

class AndroidUrlBridge {
public:
    virtual bool ready() = 0;
    virtual void* newString(const char* url) = 0;
    virtual void clearException() = 0;
    virtual void* lookup(const char* name, const char* signature) = 0;
    virtual void* invoke(void* method, void* url) = 0;
    virtual bool exceptionOccurred() = 0;
    virtual void describeException() = 0;
    virtual std::size_t length(void* array) = 0;
    virtual void copyBytes(void* array, std::uint8_t* destination, std::size_t size) = 0;
protected:
    ~AndroidUrlBridge() = default;
};

void runAndroidUrlConnect(const char* url, std::vector<std::uint8_t>& output, AndroidUrlBridge& bridge);
void decodeCurlCode(int code, std::string& message, int& error);

struct CurlWriteTarget {
    std::string_view filename;
    void* file = nullptr;
    std::vector<std::uint8_t>* buffer = nullptr;
};

class CurlFileIo {
public:
    virtual void* open(std::string_view name, const char* mode) = 0;
    virtual std::uint32_t write(void* file, const void* data, std::uint32_t size, std::uint32_t count) = 0;
    virtual void close(void* file) = 0;
protected:
    ~CurlFileIo() = default;
};

std::uint32_t writeCurlResponse(CurlWriteTarget& target, const void* data, std::uint32_t size, std::uint32_t count,
    CurlFileIo& io);

inline constexpr int curlDownloadProgressMessage = 106;
struct CurlDownloadProgress final : QueuedMessage {
    CurlDownloadProgress(int id, float current, float total) noexcept : id(id), current(current), total(total) {}
    int messageId() const override { return curlDownloadProgressMessage; }
    std::unique_ptr<QueuedMessage> clone() const;
    int id;
    float current, total;
};
int reportCurlDownloadProgress(MessageReceiver& receiver, int id, double total, double current);

class CurlHandleIo {
public:
    virtual void add(void* multi, void* handle) = 0;
    virtual void remove(void* multi, void* handle) = 0;
    virtual void dispose(void* handle) = 0;
protected:
    ~CurlHandleIo() = default;
};

struct CurlHandles {
    void* multi = nullptr;
    void* handle = nullptr;
    void downloadFile(CurlHandleIo& io) const;
    void cleanup(CurlHandleIo& io) const;
};

inline constexpr int curlFinishedDownloadMessage = 107;
struct CurlFinishedDownload final : QueuedMessage {
    CurlFinishedDownload(int id, int error, std::string_view filename, std::string_view diagnostic)
        : id(id), error(error), filename(filename), diagnostic(diagnostic) {}
    int messageId() const override { return curlFinishedDownloadMessage; }
    std::unique_ptr<QueuedMessage> clone() const;
    int id, error;
    std::string filename, diagnostic;
};
void finishCurlDownload(CurlWriteTarget& target, int id, int error, std::string_view diagnostic,
    MessageReceiver& receiver, CurlFileIo& io);

inline constexpr int curlTransferEndMessage = 108;
inline constexpr int curlTransferBeginMessage = 109;
inline constexpr int curlNetworkErrorMessage = 110;
struct CurlTransferState : QueuedMessage {
    CurlTransferState(int id, int active) noexcept : id(id), active(active) {}
    int id, active;
};

template<int Id>
struct CurlTransferMessage final : CurlTransferState {
    using CurlTransferState::CurlTransferState;
    int messageId() const override { return Id; }
    std::unique_ptr<QueuedMessage> clone() const {
        return std::make_unique<CurlTransferMessage>(*this);
    }
};

using CurlTransferBegin = CurlTransferMessage<curlTransferBeginMessage>;
using CurlTransferEnd = CurlTransferMessage<curlTransferEndMessage>;

struct CurlNetworkError final : QueuedMessage {
    CurlNetworkError(int error, const std::string& diagnostic) : error(error), diagnostic(diagnostic) {}
    int messageId() const override { return curlNetworkErrorMessage; }
    std::unique_ptr<QueuedMessage> clone() const;
    int error;
    std::string diagnostic;
};

class CurlEasyIo;
class CurlOwnedConnections;

struct CurlConnectionSlot {
    explicit CurlConnectionSlot(MessageReceiverRegistry& registry) : receiver(registry) {}
    CurlConnectionSlot(MessageReceiverRegistry& registry, std::string_view address, std::string_view name,
        std::string_view body, void* multi, int connectionId, CurlEasyIo& io,
        std::string_view base, void (*createDirectories)(const char*));
    CurlConnectionSlot(MessageReceiverRegistry& registry, std::string_view address, std::vector<std::uint8_t>& output,
        std::string_view body, void* multi, int connectionId, CurlEasyIo& io);
    ~CurlConnectionSlot();
    std::string filename;
    std::string url, post, diagnostic;
    CurlHandles handles;
    void* file = nullptr;
    std::vector<std::uint8_t>* buffer = nullptr;
    int id = 0;
    int error = 0;
    char* errorBuffer = nullptr;
    MessageListener listener;
    MessageReceiver receiver;

private:
    friend class CurlOwnedConnections;
    CurlOwnedConnections* owner_ = nullptr;
};

enum class CurlOption : int {
    noProgress = 43, failOnError = 45, post = 47, postSize = 60, connectTimeout = 78,
    writeData = 10001, url = 10002, errorBuffer = 10010, postFields = 10015, progressData = 10057,
    writeFunction = 20011, progressFunction = 20056,
};

class CurlEasyIo {
public:
    virtual void* createEasy() = 0;
    virtual void setNumber(void* handle, CurlOption option, long value) = 0;
    virtual void setPointer(void* handle, CurlOption option, const void* value) = 0;
    virtual void setCallback(void* handle, CurlOption option) = 0;
protected:
    ~CurlEasyIo() = default;
};

bool initializeCurlEasy(CurlConnectionSlot& slot, CurlEasyIo& io);

class CurlConnectionFactory {
public:
    virtual CurlConnectionSlot& create(std::string_view url, std::string_view filename, std::string_view post,
        void* multi, int id) = 0;
    virtual CurlConnectionSlot& create(std::string_view url, std::vector<std::uint8_t>& buffer, std::string_view post,
        void* multi, int id) = 0;
protected:
    ~CurlConnectionFactory() = default;
};

class CurlConnectionStorage {
public:
    virtual void destroy(CurlConnectionSlot& slot) = 0;
protected:
    ~CurlConnectionStorage() = default;
};

class CurlOwnedConnections final : public CurlConnectionFactory, public CurlConnectionStorage {
public:
    CurlOwnedConnections(MessageReceiverRegistry& registry, CurlEasyIo& easy, CurlHandleIo& handles,
        std::string_view base, void (*createDirectories)(const char*))
        : registry_(registry), easy_(easy), handles_(handles), base_(base), createDirectories_(createDirectories) {}
    CurlOwnedConnections(const CurlOwnedConnections&) = delete;
    CurlOwnedConnections& operator=(const CurlOwnedConnections&) = delete;

    CurlConnectionSlot& create(std::string_view url, std::string_view filename, std::string_view post,
        void* multi, int id) override;
    CurlConnectionSlot& create(std::string_view url, std::vector<std::uint8_t>& buffer, std::string_view post,
        void* multi, int id) override;
    void destroy(CurlConnectionSlot& slot) override;
    inline static int progress = 0;

private:
    friend struct CurlConnectionSlot;
    MessageReceiverRegistry& registry_;
    CurlEasyIo& easy_;
    CurlHandleIo& handles_;
    std::string base_;
    void (*createDirectories_)(const char*);
};

struct CurlCompletion {
    void* handle;
    int result;
};

class CurlMultiIo {
public:
    virtual void perform(void* multi) = 0;
    virtual bool readCompletion(void* multi, CurlCompletion& completion) = 0;
protected:
    ~CurlMultiIo() = default;
};

struct CurlConnectionTable {
    std::vector<CurlConnectionSlot*> slots;
    std::uint32_t active = 0;
    void* multi = nullptr;
    bool validId(int id) const noexcept;
    int freeId();
    std::string filename(int id) const;
    MessageListener& listener(int id) const noexcept;
    MessageReceiver& receiver(int id) const noexcept;
    int open(std::string_view url, std::string_view filename, std::string_view post, CurlConnectionFactory& factory);
    int open(std::string_view url, std::vector<std::uint8_t>& buffer, std::string_view post,
        CurlConnectionFactory& factory);
    void execute(int id, MessageReceiver& engine, CurlHandleIo& io);
    void close(int id, MessageReceiver& engine, CurlConnectionStorage& storage);
    void tick(float elapsed, MessageReceiver& engine, CurlMultiIo& io, CurlConnectionStorage& storage,
        CurlFileIo& files);
};

class CurlManagerIo : public CurlMultiIo {
public:
    virtual void initializeGlobal(long flags) = 0;
    virtual void* createMulti() = 0;
    virtual void cleanupGlobal() = 0;
protected:
    ~CurlManagerIo() = default;
};

class CurlManager {
public:
    CurlManager(MessageReceiver& engine, CurlManagerIo& io, CurlConnectionStorage& storage, CurlFileIo& files)
        : engine_(engine), io_(io), storage_(storage), files_(files) {}
    virtual ~CurlManager();
    void init();
    void shutDown();
    void gotMsgUpdate(const GfxFrameUpdate& message);
    virtual void tick(float elapsed);

private:
    MessageReceiver& engine_;
    CurlManagerIo& io_;
    CurlConnectionStorage& storage_;
    CurlFileIo& files_;
    MessageListener listener_;
    std::list<MessageReceiver::Subscription> subscriptions_;

public:
    CurlConnectionTable connections;
};

class HttpConnection {
public:
    HttpConnection();
    ~HttpConnection();
    void run(const std::string& url, CurlConnectionTable& table, CurlConnectionFactory& factory,
        MessageReceiver& engine, CurlHandleIo& handles);
    bool pending() const noexcept;
    bool finished() const noexcept;
    int error() const noexcept;
    void clear() noexcept;
    const std::string& data() const noexcept { return response_; }

private:
    void finish(const CurlFinishedDownload& message);

    int id_ = -1;
    int status_ = 0;
    int error_ = 0;
    MessageListener listener_;
    std::list<MessageReceiver::Subscription> subscriptions_;
    std::string response_;
    std::vector<std::uint8_t> bytes_;
};

struct DailyPuzzleRefresh {
    int& step;
    std::vector<DailyPuzzleFileInfo>& cached;
    std::vector<DailyPuzzleFileInfo>& pending;
    std::vector<DailySaveRecord>& scores;
    const DailyPuzzleCatalog& catalog;
    float elapsed = 0;
    float frames = 0;
    void* menu = nullptr;
};

class DailyPuzzleMenuEffects {
public:
    virtual void* menuControl(const char* name) = 0;
    virtual void* buttonText(void* control) = 0;
    virtual void writeDailyLabel(void* control, std::u32string_view text) = 0;
    virtual void enableMenuControl(void* control, bool enabled) = 0;
    virtual void showMenuControl(void* control, bool visible) = 0;
protected:
    ~DailyPuzzleMenuEffects() = default;
};

void displayDailyPuzzleCatalog(const DailyPuzzleCatalog& catalog, const std::vector<DailySaveRecord>& scores,
    DailyPuzzleMenuEffects& effects);

struct DailyMenuPresentation {
    std::string_view name;
    std::optional<bool> enabled, visible;
    std::optional<std::u32string> caption;
};

void prepareDailyMenuPresentation(std::vector<DailyMenuPresentation>& controls, const DailyPuzzleCatalog* catalog,
    const std::vector<DailySaveRecord>& scores, bool adFree);

class DailyPuzzleRefreshEffects : public DailyPuzzleMenuEffects {
public:
    virtual bool runRequest(const char* url) = 0;
    virtual std::string_view requestData() = 0;
    virtual void releaseRequest() = 0;
    virtual bool loadCachedCatalog(std::vector<DailyPuzzleFileInfo>& files) = 0;
    virtual std::string_view localize(const char* key) = 0;
    virtual void writeMenuText(void* control, std::string_view text) = 0;
    virtual std::string resolveCachePath(std::string_view name) = 0;
    virtual void openCacheForWrite(const char* path) = 0;
    virtual void writeCache(std::string_view bytes) = 0;
    virtual void closeCache() = 0;
    virtual void discardCacheFile(std::string_view filename);
protected:
    ~DailyPuzzleRefreshEffects() = default;
};

void updateDailyPuzzleRefresh(DailyPuzzleRefresh& refresh, GameDownload& download,
    DailyPuzzleRefreshEffects& effects, float dt);

struct StartupFrame {
    StartupPopupState& popup;
    PendingLevelLoad& pendingLevel;
    bool& achievementsSubmitted;
    LevelDefinition* dailyLevels;
    std::size_t dailyLevelCount;
    void* context = nullptr;
    void* gameContext = nullptr;
    std::string_view pendingMenu;
    bool loadMenu = false;
    bool gameReady = false;
    bool achievementsChecked = false;
    std::uint8_t daily = 0, inContext = 0, pack = 0;
};

enum class StartupLevelCatalog { campaign, daily, pack };

class StartupFrameEffects : public DailyPuzzleRefreshEffects {
public:
    virtual bool adFree() = 0;
    virtual bool dailyAvailable() = 0;
    virtual bool isMenuContext(void* context) = 0;
    virtual void* activeMenuControl(void* context, const char* name) = 0;
    virtual void scaleDailyLabel(void* label, float scale) = 0;
    virtual void submitAchievements() = 0;
    virtual void tickContext(void* context, float dt) = 0;
    virtual void destroyContext(void* context) = 0;
    virtual void* createMenuContext(std::string_view layout) = 0;
    virtual void* createLevelContext(StartupLevelCatalog catalog, int index, bool showAd,
        std::uint8_t bonus, float scoreBeforeBonus) = 0;
};

void updateFirebugStartup(StartupFrame& frame, DailyPuzzleRefresh& refresh, GameDownload& download,
    StartupFrameEffects& effects, float dt);

}
