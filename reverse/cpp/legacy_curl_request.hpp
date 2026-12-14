#pragma once

#include "legacy_curl_runtime.hpp"
#include "legacy_date.hpp"

#include <array>
#include <cstdarg>
#include <string_view>

namespace btr {

enum class LegacyCurlRedirectNotice { changeUrl, post301, post302, get303, head303 };

void assignLegacyCurlHostname(std::uint32_t session, const char* hostname, const char*& output,
                              void* context, void (*info)(void*, std::uint32_t, const char*));
bool legacyCurlPipelineEligible(const std::byte* session, const std::byte* protocol, LegacyCurlSessionAbi abi,
                                void* context, bool (*enabled)(void*, std::uint32_t));
bool matchesLegacyCurlProxyExclusion(const char* hostname, const char* exclusions) noexcept;

struct LegacyCurlRangeEffects {
    void* context;
    void (*release)(void*, std::uint32_t);
    std::uint32_t (*duplicate)(void*, std::uint32_t);
    std::uint32_t (*formatOffset)(void*, std::uint64_t);
};

int prepareLegacyCurlRange(std::byte* session, LegacyCurlSessionAbi abi, const LegacyCurlRangeEffects& effects);

struct LegacyCurlTransferSetup;
struct LegacyCurlGopherEffects {
    void* context;
    char* (*resolvePath)(void*, std::uint32_t);
    char* (*unescape)(void*, std::uint32_t session, const char* path);
    void (*release)(void*, char*);
    int (*write)(void*, std::uint32_t connection, int descriptor, const char*, int length, int& written);
    int (*clientWrite)(void*, std::uint32_t connection, int type, const char*, int length);
    void (*wait)(void*, int readSocket, int writeSocket, int milliseconds);
    int (*sendLine)(void*, int descriptor, std::uint32_t connection, const char*);
    void (*fail)(void*, std::uint32_t session, const char*);
    void (*setup)(void*, std::uint32_t connection, const LegacyCurlTransferSetup&);
};

int runLegacyCurlGopherRequest(LegacyCurlRuntimeImage connection, LegacyCurlSessionImage session,
                               LegacyCurlSessionAbi abi, std::uint8_t& done, const LegacyCurlGopherEffects& effects);

struct LegacyCurlDictEscapeEffects;
struct LegacyCurlDictEffects {
    void* context;
    const LegacyCurlDictEscapeEffects& escaping;
    char* (*resolvePath)(void*, std::uint32_t);
    int (*send)(void*, int descriptor, std::uint32_t connection, const char* format,
                const char* first, const char* second, const char* third);
    void (*info)(void*, std::uint32_t session, const char*);
    void (*fail)(void*, std::uint32_t session, const char*);
    void (*setup)(void*, std::uint32_t connection, const LegacyCurlTransferSetup&);
};

int runLegacyCurlDictRequest(LegacyCurlRuntimeImage connection, LegacyCurlSessionImage session,
                             LegacyCurlSessionAbi abi, std::uint8_t& done, const LegacyCurlDictEffects& effects);

struct LegacyCurlSocks4Effects {
    LegacyCurlMultiStorage storage;
    int (*timeLeft)(void*, std::uint32_t session);
    void (*nonblocking)(void*, int descriptor, bool active);
    int (*resolve)(void*, std::uint32_t connection, const char* host, int port, std::uint32_t& entry);
    void (*printAddress)(void*, std::uint32_t address, char* buffer, std::size_t capacity);
    void (*unlock)(void*, std::uint32_t session, std::uint32_t entry);
    int (*write)(void*, std::uint32_t connection, int descriptor, const void*, std::size_t length, std::uint32_t& written);
    int (*read)(void*, std::uint32_t connection, int descriptor, void*, std::size_t length, std::uint32_t& read, int timeout);
    void (*log)(void*, std::uint32_t session, bool failure, const char* format, std::va_list args);
};

int connectLegacyCurlSocks4(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, const char* user,
                             const char* host, int port, int socketIndex, std::uint8_t remote,
                             const LegacyCurlSocks4Effects& io);

struct LegacyCurlSocks5Effects {
    LegacyCurlSocks4Effects transport;
    int (*ready)(void*, int readDescriptor, int writeDescriptor, int timeout);
};

int connectLegacyCurlSocks5(LegacyCurlRuntimeImage connection, const char* user, const char* password,
                             const char* host, int port, int socketIndex, const LegacyCurlSocks5Effects& effects);

struct LegacyCurlRedirectEffects {
    LegacyCurlMultiStorage storage;
    LegacyCurlRuntimeImage (*allocate)(void*, std::size_t size);
    std::uint32_t (*duplicate)(void*, std::uint32_t text);
    void (*limit)(void*, std::uint32_t session, int maximum);
    void (*notice)(void*, std::uint32_t session, LegacyCurlRedirectNotice notice, std::uint32_t target);
    void (*markTime)(void*, std::uint32_t session, int timer);
    void (*resetTimes)(void*, std::uint32_t session);
};

std::size_t legacyCurlEscapedRedirectLength(const char* text) noexcept;
void escapeLegacyCurlRedirect(char* destination, const char* text) noexcept;
int followLegacyCurlRedirect(LegacyCurlSessionImage session, LegacyCurlSessionAbi abi, std::uint32_t target,
                             int mode, const LegacyCurlRedirectEffects& effects);

struct LegacyCurlRequestEffects {
    LegacyCurlMultiStorage storage;
    std::uint32_t (*sockets)(void*, std::uint32_t callback, std::uint32_t connection, int* entries, int capacity);
    int (*progress)(void*, std::uint32_t callback, std::uint32_t connection, std::uint8_t& done);
    int (*more)(void*, std::uint32_t callback, std::uint32_t connection);
    int (*finish)(void*, std::uint32_t callback, std::uint32_t connection, int result, int premature);
    void (*removePipelines)(void*, std::uint32_t session, std::uint32_t connection);
    void (*unlockCache)(void*, std::uint32_t session, std::uint32_t entry);
    int (*disconnect)(void*, std::uint32_t connection, int premature);
    int (*reconnect)(void*, std::uint32_t& connection);
    int (*done)(void*, std::uint32_t& connection, int result, int premature);
    int (*connect)(void*, std::uint32_t session, std::uint32_t& connection, std::uint8_t& deferred, std::uint8_t& ready);
    void (*finishProgress)(void*, std::uint32_t connection);
    LegacyCurlTimeval (*now)(void*);
    void (*markTime)(void*, std::uint32_t session, int timer);
    void (*resetSpeed)(void*, std::uint32_t session);
    void (*setUploadCount)(void*, std::uint32_t session, std::int64_t);
    void (*setDownloadCount)(void*, std::uint32_t session, std::int64_t);
    void (*fail)(void*, std::uint32_t session, const char* message);
    void (*info)(void*, std::uint32_t session, const char* message);
    void (*reportRetained)(void*, std::uint32_t session, int index, std::uint32_t name);
    void (*loadCookies)(void*, std::uint32_t session);
    int (*loadOverrides)(void*, std::uint32_t session);
    void (*initializeInfo)(void*, std::uint32_t session);
    void (*startProgress)(void*, std::uint32_t session);
    void (*expire)(void*, std::uint32_t session, int milliseconds);
    std::uint32_t (*duplicateString)(void*, std::uint32_t);
    int (*rewind)(void*, std::uint32_t connection);
    int (*peek)(void*, int socket, std::byte* buffer, std::size_t size, int flags);
    // Optional address translation shared by both images in the socket-mask query.
    LegacyCurlRuntimeImage socketMapping{};
};

std::uint32_t legacyCurlProtocolSockets(LegacyCurlRuntimeImage connection, int* entries, int capacity,
                                       const LegacyCurlRequestEffects& effects);
std::uint32_t legacyCurlDoingSockets(LegacyCurlRuntimeImage connection, int* entries, int capacity,
                                    const LegacyCurlRequestEffects& effects);
std::uint32_t legacyCurlHttpDoingSocket(const std::byte* connection, int* entries, int capacity) noexcept;
std::uint32_t legacyCurlSingleSockets(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, int* entries, int capacity,
                                     const LegacyCurlRequestEffects& effects);
int pollLegacyCurlConnecting(LegacyCurlRuntimeImage connection, std::uint8_t& done, const LegacyCurlRequestEffects& effects);
int pollLegacyCurlDoing(LegacyCurlRuntimeImage connection, std::uint8_t& done, const LegacyCurlRequestEffects& effects);
int prepareLegacyCurlRequest(LegacyCurlSessionImage session, LegacyCurlSessionAbi abi, const LegacyCurlRequestEffects& effects);
int postLegacyCurlRequest() noexcept;

struct LegacyCurlSingleTransferEffects {
    const LegacyCurlRequestEffects& request;
    int (*prepare)(void*, std::uint32_t session);
    int (*start)(void*, std::uint32_t& connection, std::uint8_t& deferred);
    int (*timeLeft)(void*, std::uint32_t session, const std::byte* time);
    int (*wait)(void*, int input, int output, int milliseconds);
    int (*socketError)(void*);
    int (*transfer)(void*, std::uint32_t connection, std::uint8_t& complete);
    int (*retry)(void*, std::uint32_t connection, std::uint32_t& nextUrl);
    void (*close)(void*, std::uint32_t connection, int socket);
    int (*follow)(void*, std::uint32_t session, std::uint32_t url, int mode);
    const char* (*errorText)(void*, int result);
    void (*report)(void*, std::uint32_t session, int result, const char* text);
    int (*post)(void*, std::uint32_t session);
};

int runLegacyCurlSingleTransfer(LegacyCurlSessionImage session, LegacyCurlSessionAbi abi,
                                const LegacyCurlSingleTransferEffects& effects);

int startLegacyCurlRequest(std::uint32_t& connection, LegacyCurlSessionAbi abi, std::uint8_t& done,
                           const LegacyCurlRequestEffects& effects);
int continueLegacyCurlRequest(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, const LegacyCurlRequestEffects& effects);
int finishLegacyCurlRequest(std::uint32_t& connection, LegacyCurlSessionAbi abi, int result, int premature,
                            const LegacyCurlRequestEffects& effects);
int reconnectLegacyCurlRequest(std::uint32_t& connection, const LegacyCurlRequestEffects& effects);
int retryLegacyCurlRequest(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, std::uint32_t& nextUrl,
                           const LegacyCurlRequestEffects& effects);
void saveLegacyCurlConnectionInfo(const std::byte* connection, LegacyCurlSessionAbi abi, const LegacyCurlMultiStorage& storage);
int currentLegacyCurlSocket(const std::byte* session, LegacyCurlSessionAbi abi, std::uint32_t* connection,
                            const LegacyCurlRequestEffects& effects);

struct LegacyCurlConnectionSetupEffects {
    LegacyCurlMultiStorage storage;
    void (*markTime)(void*, std::uint32_t owner, int phase);
    LegacyCurlTimeval (*now)(void*);
    void (*report)(void*, std::uint32_t owner, bool connected, bool proxy, std::uint32_t hostname,
                   std::uint32_t addressText, int port, int index);
    int (*selectProxy)(void*, unsigned version, bool proxyName, std::uint32_t connection,
                       std::uint32_t user, std::uint32_t password, std::uint32_t host, std::uint16_t port);
    int (*handshake)(void*, std::uint32_t callback, std::uint32_t connection, std::uint8_t& done);
    std::uint32_t (*makeAgentHeader)(void*, std::uint32_t agent);
    int (*selectEndpoint)(void*, std::uint32_t connection, std::uint32_t host,
                           std::uint32_t socketSlot, std::uint32_t& endpoint, std::uint8_t& ready);
    void (*refreshInfo)(void*, std::uint32_t connection, int socket);
    int (*create)(void*, std::uint32_t session, std::uint32_t& connection, std::uint8_t& deferred);
    int (*setup)(void*, std::uint32_t connection, std::uint8_t& done);
    void (*disconnect)(void*, std::uint32_t connection, int premature);
};

void reportLegacyCurlConnection(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi,
                                const LegacyCurlConnectionSetupEffects& effects);
int selectLegacyCurlConnectionProxy(LegacyCurlRuntimeImage connection, const LegacyCurlConnectionSetupEffects& effects);
int startLegacyCurlProtocolConnect(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, std::uint8_t& done,
                                   const LegacyCurlConnectionSetupEffects& effects);

struct LegacyCurlHttpConnectEffects {
    LegacyCurlMultiStorage storage;
    int (*connectProxy)(void*, std::uint32_t connection, int socketIndex, std::uint32_t host, std::uint16_t port);
};

int connectLegacyCurlHttp(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, std::uint8_t& done,
                          const LegacyCurlHttpConnectEffects& effects);

enum class LegacyCurlHostConnectFailure { initialTimeout, attemptTimeout, exhausted };

struct LegacyCurlHostConnectEffects {
    LegacyCurlMultiStorage storage;
    LegacyCurlTimeval (*now)(void*);
    std::int32_t (*timeLeft)(void*, std::uint32_t session, LegacyCurlTimeval);
    int (*attempt)(void*, std::uint32_t connection, std::uint32_t address, std::int32_t timeout,
                   int& socket, std::uint8_t& connected);
    void (*fail)(void*, std::uint32_t session, LegacyCurlHostConnectFailure);
};

int connectLegacyCurlHost(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, const std::byte* entry,
                          int& socket, std::uint32_t* chosen, std::uint8_t& connected,
                          const LegacyCurlHostConnectEffects& effects);

enum class LegacyCurlConnectPollNotice { timeout, nextAddress, socketError, failed, exhausted };

struct LegacyCurlConnectPollEffects {
    const LegacyCurlHostConnectEffects& host;
    int (*wait)(void*, std::uint32_t connection, int socket, int timeout);
    bool (*verify)(void*, int socket, int& error);
    int (*proxy)(void*, std::uint32_t connection);
    void (*markTime)(void*, std::uint32_t owner, int phase);
    void (*verbose)(void*, std::uint32_t connection);
    void (*update)(void*, std::uint32_t connection, int socket);
    void (*close)(void*, std::uint32_t connection, int socket);
    int& (*socketError)(void*);
    const char* (*errorText)(void*, std::uint32_t connection, int error);
    void (*notice)(void*, std::uint32_t owner, LegacyCurlConnectPollNotice, int number, std::uint32_t name, const char* error);
};

int pollLegacyCurlConnection(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, int socketIndex,
                             std::uint8_t& connected, const LegacyCurlConnectPollEffects& effects);

int setupLegacyCurlConnection(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, std::uint8_t& done,
                               const LegacyCurlConnectionSetupEffects& effects);

struct LegacyCurlConnectionAllocationEffects {
    LegacyCurlMultiStorage storage;
    std::uint32_t defaultProtocol;
    std::uint32_t listDestructor;
    LegacyCurlRuntimeImage (*allocateZeroed)(void*, std::size_t count, std::size_t size);
    std::uint32_t (*allocate)(void*, std::size_t size);
    std::uint32_t (*duplicate)(void*, std::uint32_t text);
    LegacyCurlTimeval (*now)(void*);
    bool (*pipelineEnabled)(void*, std::uint32_t multi);
    std::uint32_t (*allocateList)(void*, std::uint32_t destructor);
    void (*destroyList)(void*, std::uint32_t list, std::uint32_t user);
};

int allocateLegacyCurlConnection(LegacyCurlRuntimeImage session, LegacyCurlSessionAbi abi,
        std::uint32_t& result, std::uint8_t& deferred, const LegacyCurlConnectionAllocationEffects& effects);

enum class LegacyCurlUrlNotice { malformed, invalidIpv6Scope };

struct LegacyCurlUrlParts {
    std::string_view scheme;
    bool inferred;
};

LegacyCurlUrlParts parseLegacyCurlConnectionUrl(LegacyCurlRuntimeImage session, LegacyCurlRuntimeImage connection,
        LegacyCurlSessionAbi abi, const LegacyCurlMultiStorage& storage,
        void (*notice)(void*, std::uint32_t session, LegacyCurlUrlNotice));

int selectLegacyCurlUrlProtocol(LegacyCurlRuntimeImage session, LegacyCurlRuntimeImage connection,
        LegacyCurlSessionAbi abi, LegacyCurlUrlParts parts, const std::uint32_t* protocols,
        const LegacyCurlConnectionAllocationEffects& effects,
        void (*reject)(void*, std::uint32_t session, std::string_view scheme));

struct LegacyCurlConnectionLogin {
    std::array<char, 256> user, password;
    std::uint32_t proxy;
};

struct LegacyCurlConnectionLoginEffects {
    LegacyCurlMultiStorage storage;
    std::uint32_t (*unescape)(void*, std::uint32_t session, const char* text);
    std::uint32_t (*duplicate)(void*, std::uint32_t text);
    void (*proxyAllocationFailed)(void*, std::uint32_t session);
};

int readLegacyCurlConnectionLogin(LegacyCurlRuntimeImage session, LegacyCurlRuntimeImage connection,
        LegacyCurlSessionAbi abi, LegacyCurlConnectionLogin& login, const LegacyCurlConnectionLoginEffects& effects);

void selectLegacyCurlProxySource(LegacyCurlRuntimeImage session, LegacyCurlRuntimeImage connection,
        LegacyCurlSessionAbi abi, std::uint32_t& proxy, const LegacyCurlMultiStorage& storage,
        std::uint32_t (*getEnvironment)(void*, const char* name));

int parseLegacyCurlProxyAddress(LegacyCurlRuntimeImage session, LegacyCurlRuntimeImage connection,
        LegacyCurlSessionAbi abi, std::uint32_t proxy, std::uint32_t httpProtocol,
        const LegacyCurlConnectionLoginEffects& effects, void (*invalidIpv6)(void*, std::uint32_t session));

struct LegacyCurlTargetEffects {
    LegacyCurlMultiStorage storage;
    std::uint32_t receivePlain, sendPlain;
    int (*setup)(void*, std::uint32_t callback, std::uint32_t connection);
    std::uint32_t (*allocate)(void*, std::size_t size);
    void (*portTooLarge)(void*, std::uint32_t session, std::uint32_t port);
};

int initializeLegacyCurlProtocol(LegacyCurlRuntimeImage connection, bool& localFile,
                                 const LegacyCurlTargetEffects& effects);
int parseLegacyCurlTargetAddress(LegacyCurlRuntimeImage session, LegacyCurlRuntimeImage connection,
        LegacyCurlSessionAbi abi, const LegacyCurlTargetEffects& effects);

struct LegacyCurlCacheInsertEffects;
struct LegacyCurlSetupEffects;

struct LegacyCurlLocalFileEffects {
    const LegacyCurlCacheInsertEffects& cache;
    const LegacyCurlRangeEffects& range;
    const LegacyCurlSetupEffects& transfer;
    int (*open)(void*, std::uint32_t callback, std::uint32_t connection, std::uint8_t& ready);
    void (*finish)(void*, std::uint32_t callback, std::uint32_t connection, int status, bool premature);
};

int openLegacyCurlLocalConnection(LegacyCurlRuntimeImage session, LegacyCurlRuntimeImage connection,
        LegacyCurlSessionAbi abi, const LegacyCurlLocalFileEffects& effects);

int createLegacyCurlConnection(std::uint32_t session, std::uint32_t& connection, std::uint8_t& deferred,
                                std::uint8_t& done, const LegacyCurlConnectionSetupEffects& effects);

struct LegacyCurlSocketEffects {
    void* context;
    void (*close)(void*, int socket);
    void (*closeWith)(void*, std::uint32_t callback, std::uint32_t user, int socket);
    int (*ready)(void*, int input, int output, int timeout);
    int (*progress)(void*, std::uint32_t connection);
    int (*option)(void*, int socket, int level, int option, int& value, std::uint32_t& length);
    int (*error)(void*);
};

void closeLegacyCurlSocket(const std::byte* connection, int socket, const LegacyCurlSocketEffects& effects);
int waitLegacyCurlConnection(std::uint32_t connection, int socket, int timeout, const LegacyCurlSocketEffects& effects);
bool checkLegacyCurlConnection(int socket, int* result, const LegacyCurlSocketEffects& effects);

struct LegacyCurlAttemptAddress {
    int family, type, protocol;
    std::uint32_t length;
    std::array<std::byte, 128> bytes;
};

enum class LegacyCurlAttemptNotice {
    badAddress, trying, noDelayFailed, noDelaySet, interfaceAddress, deviceBindFailed,
    resolved, unresolved, bindFailed, retryPort, nameFailed, localPort, connectFailed,
    timeout, connectionError, connected
};

struct LegacyCurlAttemptEffects {
    LegacyCurlMultiStorage storage;
    int (*open)(void*, int family, int type, int protocol);
    int (*openWith)(void*, std::uint32_t callback, std::uint32_t user, LegacyCurlAttemptAddress&);
    int (*socketOption)(void*, int socket, int level, int option, const void*, std::uint32_t length);
    int (*socketOptionWith)(void*, std::uint32_t callback, std::uint32_t user, int socket);
    bool (*formatAddress)(void*, const std::byte* address, char* text, std::uint32_t& port);
    void (*persist)(void*, std::uint32_t connection);
    bool (*interfaceAddress)(void*, int family, const char* device, char* text, std::uint32_t size);
    std::uint32_t (*resolveDevice)(void*, std::uint32_t connection, const char* device);
    void (*printAddress)(void*, std::uint32_t address, char* text, std::uint32_t size);
    void (*unlock)(void*, std::uint32_t owner, std::uint32_t resolved);
    int (*parseAddress)(void*, int family, const char* text, std::byte* output);
    int (*bind)(void*, int socket, const std::byte* address, std::uint32_t length);
    int (*socketName)(void*, int socket, std::byte* address, std::uint32_t& length);
    void (*nonblocking)(void*, int socket, int enabled);
    int (*connect)(void*, int socket, const std::byte* address, std::uint32_t length);
    LegacyCurlTimeval (*now)(void*);
    void (*expire)(void*, std::uint32_t owner, int timeout);
    int (*wait)(void*, std::uint32_t connection, int socket, int timeout);
    bool (*verify)(void*, int socket, int& error);
    int (*error)(void*);
    const char* (*errorText)(void*, std::uint32_t connection, int error);
    void (*notice)(void*, std::uint32_t owner, LegacyCurlAttemptNotice, int number, const char* first,
                   const char* second, int family);
    void (*close)(void*, std::uint32_t connection, int socket);
    void (*update)(void*, std::uint32_t connection, int socket);
};

int attemptLegacyCurlAddress(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, const std::byte* address,
                             int timeout, int& socket, std::uint8_t& connected, const LegacyCurlAttemptEffects& effects);

enum class LegacyCurlAddressStep { peerName, localName, peerText, localText };

struct LegacyCurlAddressEffects {
    LegacyCurlMultiStorage storage;
    int (*name)(void*, bool peer, int socket, std::byte* address, std::uint32_t& size);
    bool (*numeric)(void*, int family, const std::byte* address, char* text, std::uint32_t capacity);
    int (*error)(void*);
    std::uint32_t (*errorText)(void*, std::uint32_t connection, int error);
    void (*fail)(void*, std::uint32_t owner, LegacyCurlAddressStep step, int error, std::uint32_t text);
};

bool formatLegacyCurlAddress(const std::byte* address, char* text, std::uint32_t& port,
                             const LegacyCurlAddressEffects& effects);
void updateLegacyCurlConnectionInfo(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, int socket,
                                    const LegacyCurlAddressEffects& effects);

} // namespace btr
