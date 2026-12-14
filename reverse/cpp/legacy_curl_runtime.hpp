#pragma once

#include "legacy_curl_session.hpp"

namespace btr {

struct LegacyCurlAllocatorAddresses {
    std::uint32_t allocate, release, resize, duplicate, allocateZeroed;
};

struct LegacyCurlRuntime {
    std::uint32_t references, flags;
    LegacyCurlAllocatorAddresses allocators;
};

struct LegacyCurlRuntimeEffects {
    void* context;
    LegacyCurlAllocatorAddresses defaults;
    void (*seed)(void*);
    void (*cleanHostCache)(void*);
    int (*open)(void*, std::uint32_t&);
    void (*close)(void*, std::uint32_t);
};

struct LegacyCurlGlobalHostCache {
    std::uint32_t address, initialized;
};

struct LegacyCurlHashCallbacks {
    std::uint32_t hash, compare, destroy;
};

struct LegacyCurlHostCacheEffects {
    void* context;
    LegacyCurlHashCallbacks callbacks;
    int (*initialize)(void*, std::uint32_t, std::uint32_t, LegacyCurlHashCallbacks);
    void (*clean)(void*, std::uint32_t);
    std::uint32_t (*allocate)(void*, std::uint32_t, LegacyCurlHashCallbacks);
};

int initializeLegacyCurlRuntime(LegacyCurlRuntime& state, std::uint32_t flags, const LegacyCurlRuntimeEffects& effects);
int initializeLegacyCurlRuntimeWithMemory(LegacyCurlRuntime& state, std::uint32_t flags, LegacyCurlAllocatorAddresses custom,
                                          const LegacyCurlRuntimeEffects& effects);
void cleanupLegacyCurlRuntime(LegacyCurlRuntime& state, const LegacyCurlRuntimeEffects& effects);
std::uint32_t createLegacyCurlEasy(LegacyCurlRuntime& state, const LegacyCurlRuntimeEffects& effects);
void destroyLegacyCurlEasy(std::uint32_t session, const LegacyCurlRuntimeEffects& effects);
std::uint32_t initializeLegacyCurlGlobalHostCache(LegacyCurlGlobalHostCache& cache, const LegacyCurlHostCacheEffects& effects);
void cleanupLegacyCurlGlobalHostCache(LegacyCurlGlobalHostCache& cache, const LegacyCurlHostCacheEffects& effects);
std::uint32_t allocateLegacyCurlHostCache(const LegacyCurlHostCacheEffects& effects);

struct LegacyCurlRuntimeImage {
    std::uint32_t address;
    std::byte* bytes;
};

struct LegacyCurlEasyPerformEffects {
    void* context;
    const std::byte* (*resolve)(void*, std::uint32_t);
    void (*destroyHash)(void*, std::uint32_t);
    std::uint32_t (*globalHostCache)(void*);
    std::uint32_t (*makeHostCache)(void*);
    std::uint32_t (*makeConnectionCache)(void*, std::uint32_t type, std::int32_t maximum);
    int (*perform)(void*, std::uint32_t session);
};

int performLegacyCurlEasy(LegacyCurlRuntimeImage session, LegacyCurlSessionAbi abi,
                          const LegacyCurlEasyPerformEffects& effects);

struct LegacyCurlPerformEffects {
    void* context;
    int (*initializeWildcard)(void*, std::uint32_t);
    void (*destroyWildcard)(void*, std::uint32_t);
    int (*transfer)(void*, std::uint32_t session);
};

int performLegacyCurlTransfer(LegacyCurlRuntimeImage session, LegacyCurlSessionAbi abi,
                              const LegacyCurlPerformEffects& effects);

struct LegacyCurlMultiStorage {
    void* context;
    std::byte* (*resolve)(void*, std::uint32_t);
    void (*release)(void*, std::uint32_t);
};

struct LegacyCurlMultiEffects {
    LegacyCurlMultiStorage storage;
    LegacyCurlHashCallbacks socketCallbacks;
    std::uint32_t messageDestructor;
    LegacyCurlRuntimeImage (*allocateZeroed)(void*, std::size_t, std::size_t);
    std::uint32_t (*makeHostCache)(void*);
    std::uint32_t (*makeSocketHash)(void*, std::uint32_t, LegacyCurlHashCallbacks);
    std::uint32_t (*makeConnectionCache)(void*, std::uint32_t, std::uint32_t);
    std::uint32_t (*makeMessageList)(void*, std::uint32_t);
    void (*destroyHash)(void*, std::uint32_t);
    void (*removeConnectionCache)(void*, std::uint32_t);
    void (*destroyMessageList)(void*, std::uint32_t, std::uint32_t);
    void (*disconnect)(void*, std::uint32_t, std::uint32_t);
    void (*close)(void*, std::uint32_t);
};

struct LegacyCurlMultiListEffects {
    LegacyCurlMultiStorage storage;
    void (*remove)(void*, std::uint32_t, std::uint32_t, std::uint32_t);
};

struct LegacyCurlMultiSocketEffects {
    LegacyCurlMultiStorage storage;
    std::uint32_t (*pick)(void*, std::uint32_t, const std::int32_t*, std::size_t);
};

struct LegacyCurlConnectionCacheEffects {
    LegacyCurlMultiStorage storage;
    LegacyCurlRuntimeImage (*allocateZeroed)(void*, std::size_t, std::size_t);
    void (*deleteConnection)(void*, std::uint32_t);
};

LegacyCurlRuntimeImage createLegacyCurlConnectionCache(std::uint32_t type, std::int32_t maximum,
                                                    const LegacyCurlConnectionCacheEffects& effects);
void destroyLegacyCurlConnectionCache(LegacyCurlRuntimeImage cache, const LegacyCurlConnectionCacheEffects& effects);
LegacyCurlRuntimeImage createLegacyCurlMulti(const LegacyCurlMultiEffects& effects);
int destroyLegacyCurlMulti(LegacyCurlRuntimeImage multi, LegacyCurlSessionAbi abi, const LegacyCurlMultiEffects& effects);
std::uint8_t legacyCurlMultiCanPipeline(const std::byte* multi);
std::uint8_t legacyCurlSessionCanPipeline(const std::byte* session, const LegacyCurlMultiStorage& storage);
void clearLegacyCurlBrokenPipeline(std::byte* session, LegacyCurlSessionAbi abi, const LegacyCurlMultiStorage& storage);
std::uint32_t readLegacyCurlMultiMessage(const std::byte* multi, std::uint32_t& remaining, const LegacyCurlMultiListEffects& list);
int setLegacyCurlMultiOption(std::byte* multi, std::uint32_t option, std::uint32_t argument);
int assignLegacyCurlMultiSocket(const std::byte* multi, std::int32_t socket, std::uint32_t value,
                                const LegacyCurlMultiSocketEffects& effects);

} // namespace btr
