#pragma once

#include "legacy_curl_runtime.hpp"
#include "legacy_date.hpp"

#include "legacy_curl_escape.hpp"

#include <cstdint>

namespace btr {

using LegacyCurlReadBytes = std::size_t (*)(char*, std::size_t, std::size_t, void*);

struct LegacyCurlTransferNotice {
    void* context;
    void (*failure)(void*, const char*, std::size_t, std::size_t);
    void (*information)(void*, const char*, int);
};

struct LegacyCurlReadBuffer {
    char* cursor;
    std::uint32_t flags;
    bool chunked;
    bool raw;
    bool shortLineEnd;
    bool convertLineEnd;
    bool finalChunk;
    LegacyCurlReadBytes read;
    void* context;
};

struct LegacyCurlRewindState {
    bool rewindPending;
    std::uint32_t flags;
    const void* inlineContents;
    std::int32_t requestKind;
    void* session;
    int (*seek)(void*, std::int64_t, int);
    void* seekContext;
    int (*control)(void*, int, void*);
    void* controlContext;
    LegacyCurlReadBytes read;
    void* readFile;
};

struct LegacyCurlRewindFile {
    LegacyCurlReadBytes read;
    int (*seek)(void*, std::int32_t, int);
};

struct LegacyCurlWriteBuffer {
    char* pending;
    std::size_t pendingSize;
    std::uint32_t pendingKind;
    std::uint32_t flags;
    bool textConversion;
    bool pendingCarriageReturn;
    std::uint64_t removedNewlines;
    LegacyCurlReadBytes body;
    void* bodyContext;
    LegacyCurlReadBytes header;
    void* headerContext;
#if defined(__arm__) || defined(__aarch64__) || defined(_M_ARM) || defined(_M_ARM64)
    bool narrowNewlineCounter = true;
#else
    bool narrowNewlineCounter = false;
#endif
};

int fillLegacyCurlReadBuffer(LegacyCurlReadBuffer& state, std::uint32_t capacity, std::uint32_t& copied,
                             const LegacyCurlTransferNotice& notice);
int rewindLegacyCurlReadBuffer(LegacyCurlRewindState& state, const LegacyCurlRewindFile& file,
                               const LegacyCurlTransferNotice& notice);
int writeLegacyCurlClientBuffer(LegacyCurlWriteBuffer& state, std::uint32_t type, char* data, std::size_t size,
                                const LegacyCurlEscapeMemory& memory, const LegacyCurlTransferNotice& notice);

enum class LegacyCurlIoFailure { receive, send, connectOnlyRequired, noRecentSocket };

struct LegacyCurlDirectIoEffects {
    LegacyCurlMultiStorage storage;
    int (*receive)(void*, int descriptor, std::uint32_t buffer, std::uint32_t size, int flags);
    int (*send)(void*, int descriptor, std::uint32_t buffer, std::uint32_t size, int flags);
    int (*error)(void*);
    std::uint32_t (*errorText)(void*, std::uint32_t connection, int error);
    void (*fail)(void*, std::uint32_t session, LegacyCurlIoFailure failure, std::uint32_t errorText);
};

int readLegacyCurlPlain(int descriptor, std::uint32_t buffer, std::uint32_t size, int& received,
                        const LegacyCurlDirectIoEffects& effects);
int receiveLegacyCurlPlain(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, unsigned slot,
                           std::uint32_t buffer, std::uint32_t size, int& status, const LegacyCurlDirectIoEffects& effects);
int sendLegacyCurlPlain(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, unsigned slot,
                        std::uint32_t buffer, std::uint32_t size, int& status, const LegacyCurlDirectIoEffects& effects);
int writeLegacyCurlPlain(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, int descriptor,
                         std::uint32_t buffer, std::uint32_t size, int& written, const LegacyCurlDirectIoEffects& effects);

struct LegacyCurlBufferedIoEffects {
    LegacyCurlMultiStorage storage;
    bool (*pipelineEnabled)(void*, std::uint32_t multi);
    int (*transfer)(void*, std::uint32_t callback, std::uint32_t connection, unsigned slot,
                    std::uint32_t buffer, std::uint32_t size, int& status);
};

int readLegacyCurlBuffered(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, int descriptor,
                            std::uint32_t buffer, std::uint32_t size, std::uint32_t& received,
                            const LegacyCurlBufferedIoEffects& effects);
int writeLegacyCurlBuffered(LegacyCurlRuntimeImage connection, int descriptor, std::uint32_t buffer,
                             std::uint32_t size, int& written, const LegacyCurlBufferedIoEffects& effects);

struct LegacyCurlEasyIoEffects {
    void* context;
    int (*currentSocket)(void*, std::uint32_t session, std::uint32_t& connection);
    void (*fail)(void*, std::uint32_t session, LegacyCurlIoFailure reason, std::uint32_t errorText);
    int (*read)(void*, std::uint32_t connection, int descriptor, std::uint32_t buffer, std::uint32_t size,
                std::uint32_t& received);
    int (*write)(void*, std::uint32_t connection, int descriptor, std::uint32_t buffer, std::uint32_t size,
                 int& written);
};

int findLegacyCurlEasySocket(LegacyCurlSessionImage session, LegacyCurlSessionAbi abi, int& descriptor,
                             std::uint32_t& connection, const LegacyCurlEasyIoEffects& effects);
int readLegacyCurlEasy(LegacyCurlSessionImage session, LegacyCurlSessionAbi abi, std::uint32_t buffer,
                       std::uint32_t size, std::uint32_t& received, const LegacyCurlEasyIoEffects& effects);
int writeLegacyCurlEasy(LegacyCurlSessionImage session, LegacyCurlSessionAbi abi, std::uint32_t buffer,
                        std::uint32_t size, std::uint32_t& written, const LegacyCurlEasyIoEffects& effects);

struct LegacyCurlBlockingReadEffects {
    void* context;
    LegacyCurlTimeval (*now)(void*);
    int (*ready)(void*, int readDescriptor, int writeDescriptor, int timeout);
    int (*readPlain)(void*, int descriptor, std::uint32_t buffer, std::uint32_t size, int& received);
};

int readAllLegacyCurlBytes(const std::byte* connection, int descriptor, std::uint32_t buffer,
                           std::uint32_t size, std::uint32_t& received, int timeout,
                           const LegacyCurlBlockingReadEffects& effects);
int setLegacyCurlNonblocking(int descriptor, bool enabled, void* context,
                             int (*control)(void*, int descriptor, int operation, std::uint32_t value));

struct LegacyCurlPollEntry {
    std::int32_t descriptor;
    std::uint16_t events;
    std::uint16_t returned;
};

struct LegacyCurlPollEffects {
    void* context;
    int (*poll)(void*, LegacyCurlPollEntry*, std::uint32_t count, int timeout);
    int& (*error)(void*);
    LegacyCurlTimeval (*now)(void*);
};

int waitLegacyCurlMilliseconds(int timeout, const LegacyCurlPollEffects& effects);
int pollLegacyCurlEntries(LegacyCurlPollEntry* entries, std::uint32_t count, int timeout,
                          const LegacyCurlPollEffects& effects);
int legacyCurlDescriptorReady(int input, int output, int timeout, const LegacyCurlPollEffects& effects);

struct LegacyCurlWriteEffects {
    LegacyCurlMultiStorage storage;
    std::uint32_t (*format)(void*, std::uint32_t format, const std::uint32_t* arguments);
    int (*write)(void*, std::uint32_t connection, int descriptor, std::uint32_t buffer, std::uint32_t size,
                  std::uint32_t& written);
    void (*debug)(void*, std::uint32_t session, int kind, std::uint32_t buffer, std::uint32_t size,
                  std::uint32_t connection);
};

int writeLegacyCurlFormatted(int descriptor, LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi,
                              std::uint32_t format, const std::uint32_t* arguments,
                              const LegacyCurlWriteEffects& effects);
int writeLegacyCurlOwnedBuffer(LegacyCurlRuntimeImage buffer, LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi,
                               std::uint32_t& totalWritten, std::uint32_t bodySize, unsigned slot, std::uint32_t resumeReader,
                               const LegacyCurlWriteEffects& effects);
std::uint32_t readLegacyCurlOwnedBuffer(std::byte* output, std::uint32_t size, std::uint32_t count,
                                       std::byte* connection, LegacyCurlSessionAbi abi, const LegacyCurlMultiStorage& storage);

struct LegacyCurlChunkEffects {
    LegacyCurlMultiStorage storage;
    std::uint32_t (*resizeTrailer)(void*, std::uint32_t previous, std::uint32_t capacity);
    int (*clientWrite)(void*, std::uint32_t connection, int kind, const std::byte* bytes, std::uint32_t length);
};

void initializeLegacyCurlChunk(std::byte* connection) noexcept;
int readLegacyCurlChunk(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, const std::byte* input,
                        std::uint32_t length, std::uint32_t& delivered, const LegacyCurlChunkEffects& effects);

} // namespace btr
