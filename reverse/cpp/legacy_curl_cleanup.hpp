#pragma once

#include "legacy_curl_runtime.hpp"
#include "legacy_date.hpp"

namespace btr {

struct LegacyCurlPipelineEffects {
    LegacyCurlMultiStorage storage;
    int (*insert)(void*, std::uint32_t, std::uint32_t, std::uint32_t);
    void (*remove)(void*, std::uint32_t, std::uint32_t, std::uint32_t);
    // Supply these when all nodes are stored in one contiguous address range.
    const std::byte* nodeBase = nullptr;
    std::uint32_t nodeBaseAddress = 0;
};

struct LegacyCurlConnectionEffects {
    LegacyCurlMultiStorage storage;
    void (*closeSocket)(void*, std::uint32_t, std::int32_t);
    void (*destroyList)(void*, std::uint32_t, std::uint32_t);
    void (*freeSsl)(void*, std::uint32_t);
    LegacyCurlTimeval (*now)(void*);
    void (*disconnect)(void*, std::uint32_t, std::uint32_t);
    std::uint32_t (*makeCache)(void*, std::uint32_t, std::int32_t);
    std::uint32_t (*resize)(void*, std::uint32_t, std::size_t);
};

struct LegacyCurlCloseEffects {
    LegacyCurlMultiStorage storage;
    LegacyCurlSessionMemory settings;
    void (*expire)(void*, std::uint32_t, std::int32_t);
    void (*removeFromMulti)(void*, std::uint32_t, std::uint32_t);
    void (*destroyList)(void*, std::uint32_t, std::uint32_t);
    int (*evict)(void*, std::uint32_t);
    void (*removeCache)(void*, std::uint32_t);
    void (*destroyHash)(void*, std::uint32_t);
    void (*flushCookies)(void*, std::uint32_t, std::uint32_t);
    void (*cleanupDigest)(void*, std::uint32_t);
    void (*lockShare)(void*, std::uint32_t, std::uint32_t, std::uint32_t);
    void (*unlockShare)(void*, std::uint32_t, std::uint32_t);
};

struct LegacyCurlPauseEffects {
    LegacyCurlMultiStorage storage;
    int (*write)(void*, std::uint32_t, std::uint32_t, std::uint32_t, std::size_t);
    std::uint32_t (*resize)(void*, std::uint32_t, std::size_t);
};

struct LegacyCurlTransferSetup {
    std::int32_t readIndex, writeIndex;
    std::int64_t expectedSize;
    std::uint32_t headers, readCounter, writeCounter;
};

struct LegacyCurlSetupEffects {
    LegacyCurlMultiStorage storage;
    void (*setDownloadSize)(void*, std::uint32_t, std::int64_t);
    void (*expire)(void*, std::uint32_t, std::int32_t);
};

int addLegacyCurlPipelineHandle(std::uint32_t handle, LegacyCurlRuntimeImage pipeline, const LegacyCurlPipelineEffects& effects);
bool removeLegacyCurlPipelineHandle(std::uint32_t handle, LegacyCurlRuntimeImage pipeline, const LegacyCurlPipelineEffects& effects);
void removeLegacyCurlHandleFromPipelines(std::uint32_t handle, std::byte* connection, const LegacyCurlPipelineEffects& effects);
void resetLegacyCurlProtocolOwner(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, const LegacyCurlMultiStorage& storage);
void deleteLegacyCurlConnection(std::uint32_t address, LegacyCurlSessionAbi abi, const LegacyCurlConnectionEffects& effects);
int evictLegacyCurlIdleConnection(LegacyCurlSessionImage session, LegacyCurlSessionAbi abi, const LegacyCurlConnectionEffects& effects);

struct LegacyCurlCacheInsertEffects {
    LegacyCurlMultiStorage storage;
    int (*evict)(void*, std::uint32_t session);
    void (*notice)(void*, std::uint32_t session, int slot, int capacity);
    // Optional when every cache header and slot array belongs to one linear image.
    LegacyCurlRuntimeImage cacheMapping{};
};

void insertLegacyCurlCachedConnection(LegacyCurlSessionImage session, LegacyCurlRuntimeImage connection,
                                      LegacyCurlSessionAbi abi, const LegacyCurlCacheInsertEffects& effects);
int resizeLegacyCurlConnectionCache(std::byte* session, LegacyCurlRuntimeImage cache, LegacyCurlSessionAbi abi,
                                    std::int32_t requested, const LegacyCurlConnectionEffects& effects);
int closeLegacyCurlSession(LegacyCurlSessionImage session, LegacyCurlSessionAbi abi, const LegacyCurlCloseEffects& effects);
int pauseLegacyCurlSession(std::byte* session, LegacyCurlSessionAbi abi, std::uint32_t options, const LegacyCurlPauseEffects& effects);
void setupLegacyCurlTransfer(std::byte* connection, LegacyCurlSessionAbi abi, const LegacyCurlTransferSetup& setup,
                             const LegacyCurlSetupEffects& effects);

struct LegacyCurlPipelineDrainEffects {
    LegacyCurlMultiStorage storage;
    void (*pipeBreak)(void*, std::uint32_t session);
    void (*remove)(void*, std::uint32_t queue, std::uint32_t node, std::uint32_t user);
};

struct LegacyCurlDisconnectEffects {
    LegacyCurlPipelineDrainEffects pipelines;
    void (*unlockAddress)(void*, std::uint32_t session, std::uint32_t entry);
    void (*prune)(void*, std::uint32_t session);
    void (*protocol)(void*, std::uint32_t callback, std::uint32_t connection, std::uint32_t premature);
    void (*report)(void*, std::uint32_t session, int index);
    bool (*canPipeline)(void*, std::uint32_t session);
    void (*destroy)(void*, std::uint32_t connection);
    void (*resetSpeed)(void*, std::uint32_t session);
};

void drainLegacyCurlPipeline(std::uint32_t queue, bool markBroken, LegacyCurlSessionAbi abi,
                             const LegacyCurlPipelineDrainEffects& effects);
void legacyCurlEmptyCallback() noexcept;
int disconnectLegacyCurlConnection(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi,
                                    std::uint32_t premature, const LegacyCurlDisconnectEffects& effects);

struct LegacyCurlHttpDoneEffects {
    LegacyCurlMultiStorage storage;
    void (*cleanForm)(void*, std::uint32_t request);
    void (*closeFile)(void*, std::uint32_t file);
    void (*reportEmpty)(void*, std::uint32_t session);
};

int finishLegacyCurlHttp(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, int result,
                         std::uint32_t premature, const LegacyCurlHttpDoneEffects& effects);

struct LegacyCurlFileRequest {
    std::uint32_t path, allocatedPath;
    std::int32_t descriptor;
};
static_assert(sizeof(LegacyCurlFileRequest) == 12);

struct LegacyCurlFileEffects {
    LegacyCurlMultiStorage storage;
    std::uint32_t (*unescape)(void*, std::uint32_t session, std::uint32_t path);
    void (*resetProtocol)(void*, std::uint32_t connection);
    std::uint32_t (*allocateZeroed)(void*, std::size_t count, std::size_t size);
    int (*openReadOnly)(void*, std::uint32_t path);
    void (*close)(void*, int descriptor);
    void (*openFailed)(void*, std::uint32_t session, std::uint32_t path);
};

int finishLegacyCurlFile(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi,
                         const LegacyCurlFileEffects& effects);
int connectLegacyCurlFile(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, std::uint8_t& done,
                          const LegacyCurlFileEffects& effects);

struct LegacyCurlHeaderCalendar;
struct LegacyCurlLocalFileStat {
    std::int64_t size;
    std::int32_t modified;
};

struct LegacyCurlFileTransferEffects {
    LegacyCurlMultiStorage storage;
    LegacyCurlTimeval (*now)(void*);
    void (*initializeInfo)(void*, std::uint32_t session);
    void (*startProgress)(void*, std::uint32_t session);
    int (*stat)(void*, int descriptor, LegacyCurlLocalFileStat&);
    bool (*timeCondition)(void*, std::uint32_t session, std::int32_t modified);
    int (*utc)(void*, std::int32_t modified, LegacyCurlHeaderCalendar&);
    void (*setSize)(void*, std::uint32_t session, bool upload, std::int64_t);
    void (*setCount)(void*, std::uint32_t session, bool upload, std::int64_t);
    void (*markTime)(void*, std::uint32_t session, int);
    int (*seek)(void*, int descriptor, std::int32_t offset);
    int (*read)(void*, int descriptor, char*, std::uint32_t length);
    int (*clientWrite)(void*, std::uint32_t connection, int type, const char*, std::uint32_t length);
    int (*progress)(void*, std::uint32_t connection);
    int (*speed)(void*, std::uint32_t session, LegacyCurlTimeval now);
    void (*fail)(void*, std::uint32_t session, const char* message, std::uint32_t path);
    int (*create)(void*, std::uint32_t path, int flags, std::uint32_t permissions);
    void (*closeDescriptor)(void*, int descriptor);
    std::uint32_t (*openStream)(void*, std::uint32_t path, const char* mode);
    int (*streamDescriptor)(void*, std::uint32_t stream);
    void (*closeStream)(void*, std::uint32_t stream);
    int (*fill)(void*, std::uint32_t connection, int capacity, int& length);
    std::uint32_t (*write)(void*, std::uint32_t stream, const char*, std::uint32_t length);
};

int transferLegacyCurlFile(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, std::uint8_t& done,
                           const LegacyCurlFileTransferEffects& effects);

struct LegacyCurlHostEntryEffects {
    LegacyCurlMultiStorage storage;
    void (*lock)(void*, std::uint32_t session, unsigned data, unsigned access);
    void (*unlock)(void*, std::uint32_t session, unsigned data);
    std::int32_t (*now)(void*);
    void (*clean)(void*, std::uint32_t cache, std::int32_t timeout, std::int32_t now,
                  bool (*expired)(const std::byte*, std::int32_t, std::int32_t) noexcept);
};

// The mapping is optional for address lists backed by one linear range of host memory.
unsigned countLegacyCurlAddresses(std::uint32_t address, const LegacyCurlMultiStorage& storage,
                                  LegacyCurlRuntimeImage mapping = {});
void freeLegacyCurlAddresses(std::uint32_t address, const LegacyCurlMultiStorage& storage);
bool isLegacyCurlHostEntryExpired(const std::byte* entry, std::int32_t timeout, std::int32_t now) noexcept;
void discardLegacyCurlHostEntry(std::uint32_t address, const LegacyCurlMultiStorage& storage);
void unlockLegacyCurlHostEntry(LegacyCurlRuntimeImage session, std::uint32_t address, const LegacyCurlHostEntryEffects& effects);
void pruneLegacyCurlHostCache(LegacyCurlRuntimeImage session, LegacyCurlSessionAbi abi, const LegacyCurlHostEntryEffects& effects);

void clearLegacyCurlDigestRecord(std::byte* record, const LegacyCurlMultiStorage& storage);
void clearLegacyCurlSessionDigest(std::byte* session, LegacyCurlSessionAbi abi, const LegacyCurlMultiStorage& storage);

} // namespace btr
