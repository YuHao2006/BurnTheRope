#pragma once

#include "legacy_curl_runtime.hpp"
#include "legacy_date.hpp"

#include <array>

namespace btr {

struct LegacyCurlAddressMemory {
    LegacyCurlMultiStorage storage;
    LegacyCurlRuntimeImage (*allocate)(void*, std::uint32_t bytes, bool zero);
    std::uint32_t (*duplicate)(void*, std::uint32_t text);
};

struct LegacyCurlAddressLookup {
    LegacyCurlAddressMemory memory;
    int (*lookup)(void*, std::uint32_t host, std::uint32_t service, std::uint32_t hints, std::uint32_t& results);
    void (*releaseResults)(void*, std::uint32_t results);
};

int copyLegacyCurlLookup(std::uint32_t host, std::uint32_t service, std::uint32_t hints,
                         std::uint32_t& output, const LegacyCurlAddressLookup& effects);
std::uint32_t copyLegacyCurlHostAddresses(const std::byte* host, std::uint16_t port,
                                         const LegacyCurlAddressMemory& memory);
std::uint32_t makeLegacyCurlIpAddress(int family, const void* binary, std::uint32_t text, std::uint16_t port,
                                     const LegacyCurlAddressMemory& memory);
std::uint32_t parseLegacyCurlIpAddress(std::uint32_t text, std::uint16_t port, const LegacyCurlAddressMemory& memory,
                                      int (*parse)(void*, int, std::uint32_t, std::uint32_t&));
std::uint32_t printLegacyCurlIpAddress(const std::byte* entry, std::uint32_t text, std::uint32_t capacity,
                                      void* context, std::uint32_t (*format)(void*, int, std::uint32_t,
                                                                            std::uint32_t, std::uint32_t));
bool legacyCurlSupportsIpFamily(const std::byte* session) noexcept;

struct LegacyCurlInterfaceEffects {
    void* context;
    int (*open)(void*, int family, int type, int protocol);
    int (*query)(void*, int descriptor, std::uint32_t request, std::byte* record);
    std::uint32_t (*format)(void*, unsigned family, std::uint32_t binary, std::uint32_t text, std::uint32_t capacity);
    void (*close)(void*, int descriptor);
};

std::uint32_t describeLegacyCurlInterface(int family, const char* name, std::uint32_t text, std::uint32_t capacity,
                                           const LegacyCurlInterfaceEffects& effects);

struct LegacyCurlAddressCacheEffects {
    LegacyCurlAddressMemory memory;
    LegacyCurlRuntimeImage (*makeKey)(void*, std::uint32_t host, int port);
    void (*time)(void*, LegacyCurlRuntimeImage timestamp);
    std::uint32_t (*insert)(void*, std::uint32_t table, std::uint32_t key, std::size_t size,
                            std::uint32_t entry);
};

std::uint32_t cacheLegacyCurlAddress(const std::byte* session, std::uint32_t address, std::uint32_t host, int port,
                                     const LegacyCurlAddressCacheEffects& effects);

struct LegacyCurlResolveOverrideEffects {
    LegacyCurlMultiStorage storage;
    std::uint32_t (*parse)(void*, const char* address, int port);
    void (*invalid)(void*, std::uint32_t session, std::uint32_t entry);
    void (*added)(void*, std::uint32_t session, const char* hostname, int port, const char* address);
    void (*lock)(void*, std::uint32_t session, int data, int access);
    std::uint32_t (*cache)(void*, std::uint32_t session, std::uint32_t address, const char* hostname, int port);
    void (*unlock)(void*, std::uint32_t session, int data);
};

int loadLegacyCurlResolveOverrides(LegacyCurlSessionImage session, LegacyCurlSessionAbi abi,
                                   const LegacyCurlResolveOverrideEffects& effects);
std::uint32_t queryLegacyCurlAddress(const std::byte* connection, std::uint32_t host, int port, std::uint32_t& waiting,
                                     void* context, std::uint32_t (*query)(void*, std::uint32_t, int),
                                     void (*reportMissing)(void*, std::uint32_t, std::uint32_t));

struct LegacyCurlIpv4Effects {
    void* context;
    int (*parse)(void*, int, std::uint32_t host, std::uint32_t& binary);
    std::uint32_t (*literal)(void*, int, const std::uint32_t&, std::uint32_t host, std::uint16_t port);
    int (*lookup)(void*, std::uint32_t host, const char* service, const std::array<std::uint32_t, 8>& hints,
                  std::uint32_t& addresses);
};

std::uint32_t resolveLegacyCurlIpv4(std::uint32_t host, int port, const LegacyCurlIpv4Effects& effects);

struct LegacyCurlHostEntryEffects;

struct LegacyCurlResolveEffects {
    const LegacyCurlHostEntryEffects& cache;
    // The formatter reports the length including the terminating NUL.
    std::uint32_t (*makeKey)(void*, std::uint32_t host, int port, std::size_t& keyLength);
    LegacyCurlRuntimeImage (*pick)(void*, std::uint32_t table, std::uint32_t key, std::size_t size);
    bool (*valid)(void*, std::uint32_t connection);
    std::uint32_t (*query)(void*, std::uint32_t connection, std::uint32_t host, int port, std::uint32_t& waiting);
    std::uint32_t (*cacheAddress)(void*, std::uint32_t session, std::uint32_t addresses, std::uint32_t host, int port);
    void (*releaseAddresses)(void*, std::uint32_t addresses);
};

int resolveLegacyCurlAddress(const std::byte* connection, std::uint32_t connectionAddress, LegacyCurlSessionAbi abi,
                              std::uint32_t host, int port, std::uint32_t& output, const LegacyCurlResolveEffects& effects);

struct LegacyCurlAlarmAction {
    std::uint32_t handler, mask, flags, restorer;
};
enum class LegacyCurlLookupTimeout { lookup, previousAlarm };

[[noreturn]] void interruptLegacyCurlLookup(int signal, std::uint32_t environment,
                                            void (*signalJump)(std::uint32_t, int));

struct LegacyCurlTimeoutEffects {
    LegacyCurlMultiStorage storage;
    std::uint32_t timeoutHandler;
    void (*action)(void*, int signal, const LegacyCurlAlarmAction* install, LegacyCurlAlarmAction* previous);
    std::uint32_t (*alarm)(void*, std::uint32_t seconds);
    bool (*interrupted)(void*);
    int (*resolve)(void*, std::uint32_t connection, std::uint32_t host, int port, std::uint32_t& output);
    LegacyCurlTimeval (*now)(void*);
    void (*fail)(void*, std::uint32_t session, LegacyCurlLookupTimeout);
};

int resolveLegacyCurlWithTimeout(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, std::uint32_t host,
                                  int port, std::uint32_t& output, int milliseconds, const LegacyCurlTimeoutEffects& effects);

}
