#include "legacy_curl_runtime.hpp"
#include "legacy_date.hpp"

#include <cstring>

namespace btr {
namespace {

constexpr std::uint32_t multiMagic = 0xbab1e;
constexpr std::size_t multiSize = 0x80;
constexpr std::size_t activeHead = 4;
constexpr std::size_t activeTail = 8;
constexpr std::size_t messageList = 0x48;
constexpr std::size_t hostCache = 0x54;
constexpr std::size_t socketHash = 0x5c;
constexpr std::size_t pipelineEnabled = 0x60;
constexpr std::size_t connectionCache = 0x64;
constexpr std::size_t deferredCloseList = 0x6c;

std::uint32_t word(const std::byte* image, std::size_t offset) {
    std::uint32_t value;
    std::memcpy(&value, image + offset, sizeof(value));
    return value;
}

void setWord(std::byte* image, std::size_t offset, std::uint32_t value) {
    std::memcpy(image + offset, &value, sizeof(value));
}

std::byte* resolve(const LegacyCurlMultiStorage& storage, std::uint32_t address) {
    return storage.resolve(storage.context, address);
}

bool validMulti(const std::byte* multi) {
    return multi && word(multi, 0) == multiMagic;
}

void disconnectMarked(std::byte* multi, const LegacyCurlMultiEffects& effects) {
    const auto& storage = effects.storage;
    auto* cache = resolve(storage, word(multi, connectionCache));
    for (std::int32_t i = 0; i < static_cast<std::int32_t>(word(cache, 4)); ++i) {
        const auto offset = sizeof(std::uint32_t) * static_cast<std::size_t>(i);
        auto* slots = resolve(storage, word(cache, 0));
        const auto connection = word(slots, offset);
        if (!connection) continue;
        const auto* handler = resolve(storage, word(resolve(storage, connection), 0x1c0));
        if (!(std::to_integer<unsigned>(handler[0x3c]) & 4)) continue;
        effects.disconnect(storage.context, connection, 0);
        cache = resolve(storage, word(multi, connectionCache));
        setWord(resolve(storage, word(cache, 0)), offset, 0);
    }
}

void closeDeferred(std::byte* multi, LegacyCurlSessionAbi abi, const LegacyCurlMultiEffects& effects) {
    const auto& storage = effects.storage;
    const auto closeCount = abi == LegacyCurlSessionAbi::x86 ? 0x8568 : 0x8508;
    auto node = word(multi, deferredCloseList);
    while (node) {
        const auto* entry = resolve(storage, node);
        const auto session = word(entry, 4);
        auto* sessionBytes = resolve(storage, session);
        setWord(sessionBytes, closeCount, 0);
        if (sessionBytes[closeCount + 4] != std::byte{}) effects.close(storage.context, session);
        const auto next = word(entry, 0);
        storage.release(storage.context, node);
        node = next;
    }
}

void detachEasyHandles(LegacyCurlRuntimeImage multi, LegacyCurlSessionAbi abi, const LegacyCurlMultiStorage& storage) {
    const auto sentinel = multi.address + activeHead;
    for (auto node = word(multi.bytes, activeHead); node != sentinel;) {
        const auto* entry = resolve(storage, node);
        const auto next = word(entry, 0);
        auto* session = resolve(storage, word(entry, 8));
        if (word(session, 4) == 3) {
            setWord(session, 0, 0);
            setWord(session, 4, 0);
        }
        setWord(session, abi == LegacyCurlSessionAbi::x86 ? 0x46c : 0x414, 0);
        attachLegacyCurlMulti(session, abi, 0);
        storage.release(storage.context, node);
        node = next;
    }
}

} // namespace

int performLegacyCurlEasy(LegacyCurlRuntimeImage session, LegacyCurlSessionAbi abi,
        const LegacyCurlEasyPerformEffects& effects) {
    auto* const bytes = session.bytes;
    if (!bytes) return 43;
    const bool x86 = abi == LegacyCurlSessionAbi::x86;
    const auto share = word(bytes, 0x10);
    if (!share || !word(effects.resolve(effects.context, share), 0x14)) {
        const auto cacheType = word(bytes, 4);
        if (bytes[x86 ? 0x27d : 0x251] != std::byte{} && cacheType != 2) {
            if (cacheType == 1) {
                effects.destroyHash(effects.context, word(bytes, 0));
                setWord(bytes, 4, 0);
                setWord(bytes, 0, 0);
            }
            if (const auto cache = effects.globalHostCache(effects.context)) {
                setWord(bytes, 0, cache);
                setWord(bytes, 4, 2);
            }
        }
        if (!word(bytes, 0)) {
            setWord(bytes, 4, 1);
            const auto cache = effects.makeHostCache(effects.context);
            setWord(bytes, 0, cache);
            if (!cache) return 27;
        }
    }
    const auto connectionCacheOffset = x86 ? 0x46c : 0x414;
    if (!word(bytes, connectionCacheOffset)) {
        const auto cache = effects.makeConnectionCache(effects.context, 0, -1);
        setWord(bytes, connectionCacheOffset, cache);
        if (!cache) return 27;
    }
    return effects.perform(effects.context, session.address);
}

int performLegacyCurlTransfer(LegacyCurlRuntimeImage session, LegacyCurlSessionAbi abi,
        const LegacyCurlPerformEffects& effects) {
    const bool x86 = abi == LegacyCurlSessionAbi::x86;
    if (session.bytes[x86 ? 0x344 : 0x318] == std::byte{}) {
        return effects.transfer(effects.context, session.address);
    }
    const auto offset = x86 ? 0x85a0u : 0x853cu;
    const auto wildcard = session.address + offset;
    if (const auto error = effects.initializeWildcard(effects.context, wildcard)) return error;
    int result = effects.transfer(effects.context, session.address);
    const bool firstSucceeded = result == 0;
    if (firstSucceeded) {
        while (word(session.bytes, offset) != 6) {
            result = effects.transfer(effects.context, session.address);
            if (result) break;
        }
    }
    effects.destroyWildcard(effects.context, wildcard);
    if (firstSucceeded) setWord(session.bytes, offset, 0);
    return result;
}

int initializeLegacyCurlRuntime(LegacyCurlRuntime& state, std::uint32_t flags, const LegacyCurlRuntimeEffects& effects) {
    if (state.references++ == 0) {
        state.allocators = effects.defaults;
        state.flags = flags;
        effects.seed(effects.context);
    }
    return 0;
}

int initializeLegacyCurlRuntimeWithMemory(LegacyCurlRuntime& state, std::uint32_t flags, LegacyCurlAllocatorAddresses custom,
                                          const LegacyCurlRuntimeEffects& effects) {
    if (!custom.allocate || !custom.release || !custom.resize || !custom.duplicate || !custom.allocateZeroed) return 2;
    if (!state.references) {
        initializeLegacyCurlRuntime(state, flags, effects);
        state.allocators = custom;
    }
    return 0;
}

void cleanupLegacyCurlRuntime(LegacyCurlRuntime& state, const LegacyCurlRuntimeEffects& effects) {
    if (state.references && --state.references == 0) {
        effects.cleanHostCache(effects.context);
        state.flags = 0;
    }
}

std::uint32_t createLegacyCurlEasy(LegacyCurlRuntime& state, const LegacyCurlRuntimeEffects& effects) {
    if (!state.references) initializeLegacyCurlRuntime(state, 3, effects);
    std::uint32_t handle = 0;
    return effects.open(effects.context, handle) == 0 ? handle : 0;
}

void destroyLegacyCurlEasy(std::uint32_t session, const LegacyCurlRuntimeEffects& effects) {
    if (session) effects.close(effects.context, session);
}

std::uint32_t initializeLegacyCurlGlobalHostCache(LegacyCurlGlobalHostCache& cache, const LegacyCurlHostCacheEffects& effects) {
    if (!cache.initialized) {
        if (effects.initialize(effects.context, cache.address, 7, effects.callbacks)) return 0;
        cache.initialized = 1;
    }
    return cache.address;
}

void cleanupLegacyCurlGlobalHostCache(LegacyCurlGlobalHostCache& cache, const LegacyCurlHostCacheEffects& effects) {
    if (cache.initialized) {
        effects.clean(effects.context, cache.address);
        cache.initialized = 0;
    }
}

std::uint32_t allocateLegacyCurlHostCache(const LegacyCurlHostCacheEffects& effects) {
    return effects.allocate(effects.context, 7, effects.callbacks);
}

LegacyCurlRuntimeImage createLegacyCurlConnectionCache(std::uint32_t type, std::int32_t maximum,
                                                    const LegacyCurlConnectionCacheEffects& effects) {
    constexpr int largestCapacity = 0x1fffffff;
    const auto& storage = effects.storage;
    const auto cache = effects.allocateZeroed(storage.context, 1, 12);
    if (!cache.address) return {};
    const auto capacity = maximum < 1 ? (type ? 10 : 5) : (maximum > largestCapacity ? largestCapacity : maximum);
    const auto slots = effects.allocateZeroed(storage.context, static_cast<std::size_t>(capacity), sizeof(std::uint32_t));
    setWord(cache.bytes, 0, slots.address);
    if (!slots.address) {
        storage.release(storage.context, cache.address);
        return {};
    }
    setWord(cache.bytes, 4, static_cast<std::uint32_t>(capacity));
    return cache;
}

void destroyLegacyCurlConnectionCache(LegacyCurlRuntimeImage cache, const LegacyCurlConnectionCacheEffects& effects) {
    const auto& storage = effects.storage;
    auto slots = word(cache.bytes, 0);
    if (slots) {
        for (std::int32_t i = 0; i < static_cast<std::int32_t>(word(cache.bytes, 4)); ++i) {
            const auto connection = word(resolve(storage, slots), sizeof(std::uint32_t) * static_cast<std::size_t>(i));
            effects.deleteConnection(storage.context, connection);
            slots = word(cache.bytes, 0);
        }
        storage.release(storage.context, slots);
    }
    storage.release(storage.context, cache.address);
}

LegacyCurlRuntimeImage createLegacyCurlMulti(const LegacyCurlMultiEffects& effects) {
    const auto& storage = effects.storage;
    const auto multi = effects.allocateZeroed(storage.context, 1, multiSize);
    if (!multi.address) return {};
    auto* const bytes = multi.bytes;
    bool socketAllocFailed = false;
    setWord(bytes, 0, multiMagic);
    const auto hosts = effects.makeHostCache(storage.context);
    setWord(bytes, hostCache, hosts);
    if (hosts) {
        const auto sockets = effects.makeSocketHash(storage.context, 0x38f, effects.socketCallbacks);
        setWord(bytes, socketHash, sockets);
        socketAllocFailed = !sockets;
        if (sockets) {
            const auto connections = effects.makeConnectionCache(storage.context, 1, 0xffffffff);
            setWord(bytes, connectionCache, connections);
            if (connections) {
                const auto messages = effects.makeMessageList(storage.context, effects.messageDestructor);
                setWord(bytes, messageList, messages);
                if (messages) {
                    const auto sentinel = multi.address + activeHead;
                    setWord(bytes, activeHead, sentinel);
                    setWord(bytes, activeTail, sentinel);
                    return multi;
                }
            }
        }
    }
    if (!socketAllocFailed) {
        if (const auto cache = word(bytes, socketHash)) effects.destroyHash(storage.context, cache);
    }
    if (const auto cache = word(bytes, hostCache)) effects.destroyHash(storage.context, cache);
    if (const auto cache = word(bytes, connectionCache)) effects.removeConnectionCache(storage.context, cache);
    storage.release(storage.context, multi.address);
    return {};
}

int destroyLegacyCurlMulti(LegacyCurlRuntimeImage multi, LegacyCurlSessionAbi abi, const LegacyCurlMultiEffects& effects) {
    auto* const bytes = multi.bytes;
    if (!validMulti(bytes)) return 1;
    const auto& storage = effects.storage;
    setWord(bytes, 0, 0);
    effects.destroyHash(storage.context, word(bytes, hostCache));
    effects.destroyHash(storage.context, word(bytes, socketHash));
    setWord(bytes, hostCache, 0);
    setWord(bytes, socketHash, 0);
    disconnectMarked(bytes, effects);
    closeDeferred(bytes, abi, effects);
    effects.removeConnectionCache(storage.context, word(bytes, connectionCache));
    effects.destroyMessageList(storage.context, word(bytes, messageList), 0);
    detachEasyHandles(multi, abi, storage);
    storage.release(storage.context, multi.address);
    return 0;
}

std::uint8_t legacyCurlMultiCanPipeline(const std::byte* multi) {
    return std::to_integer<std::uint8_t>(multi[pipelineEnabled]);
}

std::uint8_t legacyCurlSessionCanPipeline(const std::byte* session, const LegacyCurlMultiStorage& storage) {
    if (const auto multi = word(session, 8)) return legacyCurlMultiCanPipeline(resolve(storage, multi));
    return 0;
}

void clearLegacyCurlBrokenPipeline(std::byte* session, LegacyCurlSessionAbi abi, const LegacyCurlMultiStorage& storage) {
    if (const auto state = word(session, abi == LegacyCurlSessionAbi::x86 ? 0x22c : 0x204)) {
        setWord(resolve(storage, state), 0xc, 0);
    }
}

std::uint32_t readLegacyCurlMultiMessage(const std::byte* multi, std::uint32_t& remaining, const LegacyCurlMultiListEffects& list) {
    remaining = 0;
    if (!validMulti(multi)) return 0;
    const auto handle = word(multi, messageList);
    const auto* queue = resolve(list.storage, handle);
    if (!word(queue, 0xc)) return 0;
    const auto first = word(queue, 0);
    const auto message = word(resolve(list.storage, first), 0);
    list.remove(list.storage.context, handle, first, 0);
    const auto current = word(multi, messageList);
    remaining = narrowLegacyCurlInteger<31>(word(current == handle ? queue : resolve(list.storage, current), 0xc));
    return message;
}

int setLegacyCurlMultiOption(std::byte* multi, std::uint32_t option, std::uint32_t argument) {
    if (!validMulti(multi)) return 1;
    std::size_t offset;
    switch (option) {
    case 3: multi[pipelineEnabled] = std::byte(argument != 0); return 0;
    case 6: offset = 0x68; break;
    case 10002: offset = 0x50; break;
    case 10005: offset = 0x74; break;
    case 20001: offset = 0x4c; break;
    case 20004: offset = 0x70; break;
    default: return 6;
    }
    setWord(multi, offset, argument);
    return 0;
}

int assignLegacyCurlMultiSocket(const std::byte* multi, std::int32_t socket, std::uint32_t value,
                                const LegacyCurlMultiSocketEffects& effects) {
    if (socket == -1) return 5;
    const auto entry = effects.pick(effects.storage.context, word(multi, socketHash), &socket, sizeof(socket));
    if (!entry) return 5;
    setWord(resolve(effects.storage, entry), 0x10, value);
    return 0;
}

} // namespace btr
