#include "legacy_curl_cleanup.hpp"
#include "legacy_curl_format.hpp"
#include "legacy_curl_headers.hpp"

#include <algorithm>
#include <cstdlib>
#include <cstring>
#include <limits>
#include <type_traits>

namespace btr {
namespace {

using Word = std::uint32_t;
constexpr Word invalid = 0xffffffff;
constexpr int outOfMemory = 27;

template<class T = Word>
T load(const std::byte* bytes, std::size_t offset) {
    T result;
    std::memcpy(&result, bytes + offset, sizeof(result));
    return result;
}

template<class T = Word>
void store(std::byte* bytes, std::size_t offset, T value) {
    std::memcpy(bytes + offset, &value, sizeof(value));
}

std::byte* resolve(const LegacyCurlMultiStorage& storage, Word address) {
    return storage.resolve(storage.context, address);
}

void releaseIfPresent(const std::byte* bytes, std::size_t offset, const LegacyCurlMultiStorage& storage) {
    if (const auto address = load(bytes, offset)) storage.release(storage.context, address);
}

LegacyCurlRuntimeImage imageAt(const std::byte* bytes, std::size_t offset, const LegacyCurlMultiStorage& storage) {
    const auto address = load(bytes, offset);
    return {address, resolve(storage, address)};
}

struct SessionOffsets {
    std::size_t cache, lastUsed, protocol, protocolOwner, writeFlags, pauseBuffer;
    std::size_t timers, magic, closeCount, ownedFlag;
    std::size_t firstLocal, resumeBuffer, secondaryBuffer, referer, url, header, firstResult;
};

constexpr SessionOffsets x86{0x46c, 0x478, 0x8594, 0x8598, 0xac, 0x84a0, 0x854c, 0x865c, 0x8568,
                             0x857a, 0x8570, 0x8494, 0x84ac, 0x360, 0x358, 0x47c, 0x85e4};
constexpr SessionOffsets arm{0x414, 0x420, 0x8530, 0x8534, 0x98, 0x8444, 0x84f0, 0x85f8, 0x8508,
                             0x851a, 0x8510, 0x8438, 0x8450, 0x334, 0x32c, 0x424, 0x8580};

const SessionOffsets& offsets(LegacyCurlSessionAbi abi) { return abi == LegacyCurlSessionAbi::x86 ? x86 : arm; }

void releaseFileRequest(const std::byte* request, const LegacyCurlFileEffects& effects) {
    releaseIfPresent(request, offsetof(LegacyCurlFileRequest, allocatedPath), effects.storage);
    const auto descriptor = load<std::int32_t>(request, offsetof(LegacyCurlFileRequest, descriptor));
    if (descriptor != -1) effects.close(effects.storage.context, descriptor);
}

Word firstHandle(const std::byte* pipeline, const LegacyCurlMultiStorage& storage) {
    const auto node = load(pipeline, 0);
    return node ? load(resolve(storage, node), 0) : 0;
}

template<class ResolveNode>
Word findPipelineNode(const std::byte* pipeline, Word handle, ResolveNode resolveNode) {
    for (auto address = load(pipeline, 0); address;) {
        const auto* node = resolveNode(address);
        if (load(node, 0) == handle) return address;
        address = load(node, 8);
    }
    return 0;
}

void releaseOwned(const std::byte* bytes, std::size_t flag, std::size_t pointer, const LegacyCurlMultiStorage& storage) {
    if (bytes[flag] != std::byte{}) storage.release(storage.context, load(bytes, pointer));
}

struct TransferOffsets {
    std::size_t headers, readCounter, writeCounter, internalHeader, skip, delayed, protocolMode;
    std::size_t expectState, expectTime, sourceTime;
};

constexpr TransferOffsets x86Transfer{0xc6, 0x1c, 0x28, 0x54, 0x25f, 0x855c, 0x4c, 0x90, 0x88, 0x44};
constexpr TransferOffsets armTransfer{0xb2, 0x18, 0x20, 0x44, 0x233, 0x8500, 0x3c, 0x7c, 0x74, 0x34};

} // namespace

int addLegacyCurlPipelineHandle(Word handle, LegacyCurlRuntimeImage pipeline, const LegacyCurlPipelineEffects& effects) {
    return effects.insert(effects.storage.context, pipeline.address, load(pipeline.bytes, 4), handle) ? 0 : outOfMemory;
}

bool removeLegacyCurlPipelineHandle(Word handle, LegacyCurlRuntimeImage pipeline, const LegacyCurlPipelineEffects& effects) {
    const auto& storage = effects.storage;
    Word node;
    if (effects.nodeBase) {
        const auto translation = reinterpret_cast<std::uintptr_t>(effects.nodeBase) - effects.nodeBaseAddress;
        if (translation == 0) {
            node = findPipelineNode(pipeline.bytes, handle, [](Word address) {
                return reinterpret_cast<const std::byte*>(static_cast<std::uintptr_t>(address));
            });
        } else {
            node = findPipelineNode(pipeline.bytes, handle, [translation](Word address) {
                return reinterpret_cast<const std::byte*>(translation + address);
            });
        }
    } else {
        node = findPipelineNode(pipeline.bytes, handle, [&](Word address) { return resolve(storage, address); });
    }
    if (!node) return false;
    effects.remove(storage.context, pipeline.address, node, 0);
    return true;
}

void removeLegacyCurlHandleFromPipelines(Word handle, std::byte* connection, const LegacyCurlPipelineEffects& effects) {
    const auto& storage = effects.storage;
    constexpr std::size_t sendFlag = 0x200, receiveFlag = 0x201;
    constexpr std::size_t send = 0x208, receive = 0x204;
    const bool sending = connection[sendFlag] != std::byte{} && firstHandle(imageAt(connection, send, storage).bytes, storage) == handle;
    const bool receiving = connection[receiveFlag] != std::byte{} && firstHandle(imageAt(connection, receive, storage).bytes, storage) == handle;
    if (removeLegacyCurlPipelineHandle(handle, imageAt(connection, send, storage), effects) && sending) connection[sendFlag] = std::byte{};
    if (removeLegacyCurlPipelineHandle(handle, imageAt(connection, receive, storage), effects) && receiving) connection[receiveFlag] = std::byte{};
    removeLegacyCurlPipelineHandle(handle, imageAt(connection, 0x20c, storage), effects);
    removeLegacyCurlPipelineHandle(handle, imageAt(connection, 0x210, storage), effects);
}

void resetLegacyCurlProtocolOwner(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, const LegacyCurlMultiStorage& storage) {
    const auto& fields = offsets(abi);
    auto* session = resolve(storage, load(connection.bytes, 0));
    if (const auto protocol = load(session, fields.protocol)) {
        if (load(session, fields.protocolOwner) != connection.address) {
            storage.release(storage.context, protocol);
            store(session, fields.protocol, 0);
        }
    }
    store(session, fields.protocolOwner, connection.address);
}

void deleteLegacyCurlConnection(Word address, LegacyCurlSessionAbi abi, const LegacyCurlConnectionEffects& effects) {
    if (!address) return;
    const auto& storage = effects.storage;
    const auto* bytes = resolve(storage, address);
    for (const auto offset : {0x134, 0x130}) {
        const auto socket = load<std::int32_t>(bytes, offset);
        if (socket != -1) effects.closeSocket(storage.context, address, socket);
    }
    for (const auto offset : {0x104, 0x108, 0x10c, 0x110, 0x1d4, 0x1d8, 0x1e0, 0x1dc, 0x1f8,
                              0x1e4, 0x1e8, 0x1ec, 0x1f0, 0x1f4, 0x350, 0x78, 0x88, 0x214}) {
        releaseIfPresent(bytes, offset, storage);
    }
    for (std::size_t offset = 0x204; offset <= 0x210; offset += 4) {
        effects.destroyList(storage.context, load(bytes, offset), 0);
    }
    releaseIfPresent(bytes, abi == LegacyCurlSessionAbi::x86 ? 0x3e0 : 0x3dc, storage);
    effects.freeSsl(storage.context, address + 0x158);
    storage.release(storage.context, address);
}

int evictLegacyCurlIdleConnection(LegacyCurlSessionImage session, LegacyCurlSessionAbi abi, const LegacyCurlConnectionEffects& effects) {
    const auto& storage = effects.storage;
    const auto now = effects.now(storage.context);
    const auto cacheOffset = offsets(abi).cache;
    const auto cache = load(session.bytes, cacheOffset);
    if (!cache) return -1;
    const auto* cacheBytes = resolve(storage, cache);
    const auto count = load<std::int32_t>(cacheBytes, 4);
    if (count <= 0) return -1;
    const auto* slots = resolve(storage, load(cacheBytes, 0));
    int oldest = -1;
    std::int32_t age = -1;
    for (int i = 0; i < count; ++i) {
        if (const auto address = load(slots, static_cast<std::size_t>(i) * sizeof(Word))) {
            const auto* connection = resolve(storage, address);
            if (connection[0x30] == std::byte{}) {
                const auto elapsed = differenceLegacyCurlMilliseconds(now, load<LegacyCurlTimeval>(connection, 0x120));
                if (elapsed > age) {
                    age = elapsed;
                    oldest = i;
                }
            }
        }
    }
    if (oldest != -1) {
        const auto offset = static_cast<std::size_t>(oldest) * sizeof(Word);
        const auto address = load(slots, offset);
        store(resolve(storage, address), 0, session.address);
        effects.disconnect(storage.context, address, 0);
        const auto* currentCache = resolve(storage, load(session.bytes, cacheOffset));
        store(resolve(storage, load(currentCache, 0)), offset, 0);
    }
    return oldest;
}

namespace {

template<class ResolveCache>
void insertCachedConnection(LegacyCurlSessionImage session, LegacyCurlRuntimeImage connection,
                            std::size_t cacheOffset, const LegacyCurlCacheInsertEffects& effects,
                            ResolveCache resolveCache) {
    const auto findCache = [&] { return resolveCache(load(session.bytes, cacheOffset)); };
    auto* cache = findCache();
    const auto capacity = load<int>(cache, 4);
    auto* slots = capacity > 0 ? resolveCache(load(cache, 0)) : nullptr;
    int slot = 0;
    while (slot < capacity && load(slots, slot * sizeof(Word))) ++slot;
    if (slot == capacity) {
        slot = effects.evict(effects.storage.context, session.address);
        effects.notice(effects.storage.context, session.address, slot, slot == -1 ? 0 : load<int>(findCache(), 4));
        slots = nullptr;
    }
    store(connection.bytes, 0x34, slot);
    store<std::uint8_t>(connection.bytes, 0x30, 1);
    if (slot == -1) return;
    if (!slots) slots = resolveCache(load(findCache(), 0));
    store(slots, slot * sizeof(Word), connection.address);
    store(connection.bytes, 0, session.address);
}

} // namespace

void insertLegacyCurlCachedConnection(LegacyCurlSessionImage session, LegacyCurlRuntimeImage connection,
                                      LegacyCurlSessionAbi abi, const LegacyCurlCacheInsertEffects& effects) {
    const auto cacheOffset = offsets(abi).cache;
    const auto mapping = effects.cacheMapping;
    if (mapping.bytes) {
        const auto translation = reinterpret_cast<std::uintptr_t>(mapping.bytes) - mapping.address;
        insertCachedConnection(session, connection, cacheOffset, effects, [translation](Word address) {
            return reinterpret_cast<std::byte*>(translation + address);
        });
        return;
    }
    insertCachedConnection(session, connection, cacheOffset, effects, [&](Word address) {
        return resolve(effects.storage, address);
    });
}

int resizeLegacyCurlConnectionCache(std::byte* session, LegacyCurlRuntimeImage cache, LegacyCurlSessionAbi abi, std::int32_t requested,
                                    const LegacyCurlConnectionEffects& effects) {
    const auto& storage = effects.storage;
    const auto& fields = offsets(abi);
    const auto count = std::max<std::int32_t>(requested, 1);
    if (!cache.address) {
        const auto address = effects.makeCache(storage.context, 0, count);
        store(session, fields.cache, address);
        return address ? 0 : outOfMemory;
    }
    if (count < load<std::int32_t>(cache.bytes, 4)) {
        for (auto i = count; i < load<std::int32_t>(cache.bytes, 4); ++i) {
            const auto* slots = resolve(storage, load(cache.bytes, 0));
            effects.disconnect(storage.context, load(slots, static_cast<std::size_t>(i) * sizeof(Word)), 0);
        }
        if (load<std::int32_t>(session, fields.lastUsed) <= count) store(session, fields.lastUsed, invalid);
    }
    const auto capped = std::min<std::int32_t>(count, 0x1fffffff);
    const auto address = effects.resize(storage.context, load(cache.bytes, 0), static_cast<std::size_t>(capped) * sizeof(Word));
    if (!address) return outOfMemory;
    const auto oldCount = load<std::int32_t>(cache.bytes, 4);
    if (oldCount < capped) {
        auto* slots = resolve(storage, address);
        std::memset(slots + static_cast<std::ptrdiff_t>(oldCount) * static_cast<std::ptrdiff_t>(sizeof(Word)), 0,
                    static_cast<std::size_t>(capped - oldCount) * sizeof(Word));
    }
    store(cache.bytes, 0, address);
    store(cache.bytes, 4, static_cast<Word>(capped));
    return 0;
}

int closeLegacyCurlSession(LegacyCurlSessionImage session, LegacyCurlSessionAbi abi, const LegacyCurlCloseEffects& effects) {
    const auto& storage = effects.storage;
    const auto& fields = offsets(abi);
    auto* bytes = session.bytes;
    const auto owner = load(bytes, 8);
    effects.expire(storage.context, session.address, 0);
    if (owner) effects.removeFromMulti(storage.context, load(bytes, 8), session.address);
    if (const auto timers = load(bytes, fields.timers)) {
        effects.destroyList(storage.context, timers, 0);
        store(bytes, fields.timers, 0);
    }
    store(bytes, fields.magic, 0);
    if (const auto cache = load(bytes, fields.cache)) {
        if (!load(resolve(storage, cache), 8)) {
            while (effects.evict(storage.context, session.address) != -1) {}
            effects.removeCache(storage.context, load(bytes, fields.cache));
        }
    }
    if (load(bytes, fields.closeCount)) {
        bytes[fields.closeCount + 4] = std::byte{1};
        return 0;
    }
    if (load(bytes, 4) == 1) {
        effects.destroyHash(storage.context, load(bytes, 0));
        store(bytes, 4, 0);
        store(bytes, 0, 0);
    }
    releaseOwned(bytes, fields.ownedFlag, fields.ownedFlag + 2, storage);
    releaseIfPresent(bytes, fields.firstLocal, storage);
    releaseIfPresent(bytes, fields.protocol, storage);
    releaseIfPresent(bytes, fields.resumeBuffer, storage);
    releaseIfPresent(bytes, fields.secondaryBuffer, storage);
    releaseOwned(bytes, fields.referer + 4, fields.referer, storage);
    releaseOwned(bytes, fields.url + 4, fields.url, storage);
    releaseIfPresent(bytes, fields.header, storage);
    effects.flushCookies(storage.context, session.address, 1);
    effects.cleanupDigest(storage.context, session.address);
    releaseIfPresent(bytes, fields.firstResult, storage);
    releaseIfPresent(bytes, fields.firstResult + 4, storage);
    if (load(bytes, 0x10)) {
        effects.lockShare(storage.context, session.address, 1, 2);
        auto* share = resolve(storage, load(bytes, 0x10));
        store(share, 4, load(share, 4) - 1);
        effects.unlockShare(storage.context, session.address, 1);
    }
    freeLegacyCurlSessionSettings(bytes, abi, effects.settings);
    storage.release(storage.context, session.address);
    return 0;
}

int pauseLegacyCurlSession(std::byte* session, LegacyCurlSessionAbi abi, Word options, const LegacyCurlPauseEffects& effects) {
    const auto& storage = effects.storage;
    const auto& fields = offsets(abi);
    const auto readPause = (options & 1) << 4;
    store(session, fields.writeFlags, (load(session, fields.writeFlags) & ~0x30u) | readPause | ((options & 4) << 3));
    if (readPause) return 0;
    const auto buffer = load(session, fields.pauseBuffer);
    if (!buffer) return 0;
    auto remaining = load(session, fields.pauseBuffer + 4);
    const auto kind = load(session, fields.pauseBuffer + 8);
    store(session, fields.pauseBuffer, 0);
    auto source = buffer;
    int status;
    do {
        const auto chunk = std::min<Word>(remaining, 0x4000);
        status = effects.write(storage.context, load(session, fields.protocolOwner), kind, source, chunk);
        if (status) break;
        if (const auto pending = load(session, fields.pauseBuffer)) {
            if (chunk != remaining) {
                if (const auto resized = effects.resize(storage.context, pending, remaining)) {
                    store(session, fields.pauseBuffer, resized);
                    std::memcpy(resolve(storage, resized), resolve(storage, source), remaining);
                    store(session, fields.pauseBuffer + 4, remaining);
                } else {
                    storage.release(storage.context, load(session, fields.pauseBuffer));
                    store(session, fields.pauseBuffer, 0);
                    status = outOfMemory;
                }
            }
            break;
        }
        source += chunk;
        remaining -= chunk;
    } while (remaining);
    storage.release(storage.context, buffer);
    return status;
}

void setupLegacyCurlTransfer(std::byte* connection, LegacyCurlSessionAbi abi, const LegacyCurlTransferSetup& setup,
                             const LegacyCurlSetupEffects& effects) {
    const bool isX86 = abi == LegacyCurlSessionAbi::x86;
    const auto& fields = isX86 ? x86Transfer : armTransfer;
    const auto& storage = effects.storage;
    const auto session = imageAt(connection, 0, storage);
    auto* bytes = session.bytes;
    const auto select = [&](std::int32_t slot) {
        return slot == -1 ? invalid : load(connection, static_cast<std::size_t>(0x130 + static_cast<std::int64_t>(slot) * 4));
    };
    store(connection, 0x1cc, select(setup.readIndex));
    store(connection, 0x1d0, select(setup.writeIndex));
    bytes[fields.headers] = static_cast<std::byte>(setup.headers & 255);
    const auto size = isX86 ? setup.expectedSize : static_cast<std::int32_t>(setup.expectedSize);
    if (isX86) store(bytes, 0x14, size);
    else store(bytes, 0x14, static_cast<std::int32_t>(size));
    store(bytes, fields.readCounter, setup.readCounter);
    store(bytes, fields.writeCounter, setup.writeCounter);
    auto headers = isX86 ? setup.headers & 255 : setup.headers;
    if (!headers) {
        bytes[fields.internalHeader] = std::byte{};
        if (size > 0) {
            effects.setDownloadSize(storage.context, session.address, size);
            headers = std::to_integer<Word>(bytes[fields.headers]);
        }
    }
    if (!headers && bytes[fields.skip] != std::byte{}) return;
    const auto flags = offsets(abi).writeFlags;
    if (load(connection, 0x1cc) != invalid) store(bytes, flags, load(bytes, flags) | 1);
    if (load(connection, 0x1d0) == invalid) return;
    if (bytes[fields.delayed] != std::byte{}) {
        const auto* protocol = imageAt(bytes, offsets(abi).protocol, storage).bytes;
        if (load(protocol, fields.protocolMode) == 2) {
            store(bytes, fields.expectState, 1);
            store(bytes, fields.expectTime, load<LegacyCurlTimeval>(bytes, fields.sourceTime));
            effects.expire(storage.context, session.address, 1000);
            return;
        }
        store(bytes, fields.expectState, 2);
    }
    store(bytes, flags, load(bytes, flags) | 2);
}

void legacyCurlEmptyCallback() noexcept {}

void drainLegacyCurlPipeline(Word queue, bool markBroken, LegacyCurlSessionAbi abi,
                             const LegacyCurlPipelineDrainEffects& effects) {
    if (!queue) return;
    const auto& storage = effects.storage;
    const auto broken = abi == LegacyCurlSessionAbi::x86 ? 0x855d : 0x8501;
    for (auto address = load(resolve(storage, queue), 0); address;) {
        const auto* link = resolve(storage, address);
        const auto owner = load(link, 0);
        const auto next = load(link, 8);
        if (markBroken) resolve(storage, owner)[broken] = std::byte{1};
        effects.pipeBreak(storage.context, owner);
        effects.remove(storage.context, queue, address, 0);
        address = next;
    }
}

int disconnectLegacyCurlConnection(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, Word premature,
                                    const LegacyCurlDisconnectEffects& effects) {
    if (!connection.address) return 0;
    const auto* conn = connection.bytes;
    const auto owner = load(conn, 0);
    if (!owner) return 0;
    const auto& storage = effects.pipelines.storage;
    auto* session = resolve(storage, owner);
    if (const auto hostEntry = load(conn, 0x38)) {
        effects.unlockAddress(storage.context, owner, hostEntry);
        store(connection.bytes, 0x38, 0);
    }
    effects.prune(storage.context, owner);
    const auto auth = abi == LegacyCurlSessionAbi::x86 ? 0x8504 : 0x84a8;
    const bool restoreHost = load(conn, 0x230) != 0;
    const bool restoreProxy = load(conn, 0x240) != 0;
    if (restoreHost) {
        session[auth + 0xc] = std::byte{};
        store(session, auth + 4, load(session, auth));
    }
    if (restoreProxy) {
        session[auth + 0x1c] = std::byte{};
        store(session, auth + 0x14, load(session, auth + 0x10));
    }
    if (restoreHost || restoreProxy) session[auth + 0x20] = std::byte{};
    const auto header = abi == LegacyCurlSessionAbi::x86 ? 0xb8 : 0xa4;
    if (const auto ptr = load(session, header)) {
        storage.release(storage.context, ptr);
        store(session, header, 0);
    }
    if (const auto callback = load(resolve(storage, load(conn, 0x1c0)), 0x2c))
        effects.protocol(storage.context, callback, connection.address, abi == LegacyCurlSessionAbi::x86 ? premature & 255 : premature);
    const auto& fields = offsets(abi);
    if (load(conn, 0x34) != invalid) {
        effects.report(storage.context, owner, load<int>(conn, 0x34));
        if (const auto cache = load(session, fields.cache)) {
            auto* slots = resolve(storage, load(resolve(storage, cache), 0));
            store(slots, load(conn, 0x34) * 4u, 0);
        }
    }
    if (effects.canPipeline(storage.context, owner)) {
        for (std::size_t queue = 0x204; queue <= 0x210; queue += 4)
            drainLegacyCurlPipeline(load(conn, queue), queue != 0x210, abi, effects.pipelines);
    }
    effects.destroy(storage.context, connection.address);
    store(session, fields.protocolOwner, 0);
    effects.resetSpeed(storage.context, owner);
    return 0;
}

int finishLegacyCurlHttp(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, int result,
                         Word premature, const LegacyCurlHttpDoneEffects& effects) {
    const auto& storage = effects.storage;
    auto* conn = connection.bytes;
    const auto owner = load(conn, 0);
    auto* session = resolve(storage, owner);
    const bool intel = abi == LegacyCurlSessionAbi::x86;
    const auto request = load(session, offsets(abi).protocol);
    store(conn, 0x228, load(session, intel ? 0x124 : 0x10c));
    store(conn, 0x22c, load(session, intel ? 0xdc : 0xc8));
    store(conn, 0x220, load(session, intel ? 0x104 : 0xf0));
    store(conn, 0x224, load(session, intel ? 0x154 : 0x13c));
    if (!request) return 0;
    auto* bytes = resolve(storage, request);
    const auto bufferOffset = intel ? 0x50 : 0x40;
    if (const auto buffer = load(bytes, bufferOffset)) {
        storage.release(storage.context, load(resolve(storage, buffer), 0));
        storage.release(storage.context, buffer);
        store(bytes, bufferOffset, 0);
    }
    const auto method = load(session, intel ? 0x1d8 : 0x1b0);
    if (method == 3 || method == 4) {
        if (intel) store(session, 0x2c, load<std::uint64_t>(bytes, 0x18) + load<std::uint64_t>(bytes, 0x20));
        else store(session, 0x24, load(bytes, 0x14) + load(bytes, 0x18));
        if (method == 3) {
            effects.cleanForm(storage.context, request);
            const auto fileOffset = intel ? 0x30 : 0x24;
            if (const auto file = load(bytes, fileOffset)) {
                effects.closeFile(storage.context, file);
                store(bytes, fileOffset, 0);
            }
        }
    }
    if (result) return result;
    if ((intel ? premature & 255 : premature) || conn[0x19f] != std::byte{}) return 0;
    bool empty;
    if (intel) {
        const auto header = static_cast<std::uint64_t>(static_cast<std::int64_t>(load<std::int32_t>(session, 0x3c)));
        const auto ignored = static_cast<std::uint64_t>(static_cast<std::int64_t>(load<std::int32_t>(session, 0x40)));
        empty = static_cast<std::int64_t>(load<std::uint64_t>(bytes, 0x18) + header - ignored) <= 0;
    } else {
        empty = static_cast<std::int32_t>(load(bytes, 0x14) + load(session, 0x2c) - load(session, 0x30)) <= 0;
    }
    if (!empty) return 0;
    effects.reportEmpty(storage.context, owner);
    return 52;
}

unsigned countLegacyCurlAddresses(Word address, const LegacyCurlMultiStorage& storage, LegacyCurlRuntimeImage mapping) {
    const auto count = [address](auto resolveNode) {
        unsigned result = 0;
        for (auto node = address; node; node = load(resolveNode(node), 0x1c)) ++result;
        return result;
    };
    if (mapping.bytes) {
        const auto translation = reinterpret_cast<std::uintptr_t>(mapping.bytes) - mapping.address;
        if (!translation) {
            return count([](Word node) { return reinterpret_cast<const std::byte*>(static_cast<std::uintptr_t>(node)); });
        }
        return count([translation](Word node) { return reinterpret_cast<const std::byte*>(translation + node); });
    }
    return count([&](Word node) { return resolve(storage, node); });
}

void freeLegacyCurlAddresses(Word address, const LegacyCurlMultiStorage& storage) {
    while (address) {
        const auto* entry = resolve(storage, address);
        releaseIfPresent(entry, 0x18, storage);
        releaseIfPresent(entry, 0x14, storage);
        const auto next = load(entry, 0x1c);
        storage.release(storage.context, address);
        address = next;
    }
}

bool isLegacyCurlHostEntryExpired(const std::byte* entry, std::int32_t timeout, std::int32_t now) noexcept {
    return static_cast<std::int32_t>(static_cast<Word>(now) - load(entry, 4)) >= timeout;
}

void discardLegacyCurlHostEntry(Word address, const LegacyCurlMultiStorage& storage) {
    auto* entry = resolve(storage, address);
    store(entry, 4, 0);
    if (load(entry, 8)) return;
    freeLegacyCurlAddresses(load(entry, 0), storage);
    storage.release(storage.context, address);
}

void unlockLegacyCurlHostEntry(LegacyCurlRuntimeImage session, Word address, const LegacyCurlHostEntryEffects& effects) {
    const auto& storage = effects.storage;
    if (load(session.bytes, 0x10)) effects.lock(storage.context, session.address, 3, 2);
    auto* entry = resolve(storage, address);
    const auto users = load(entry, 8) - 1;
    store(entry, 8, users);
    if (!users && !load(entry, 4)) {
        freeLegacyCurlAddresses(load(entry, 0), storage);
        storage.release(storage.context, address);
    }
    if (load(session.bytes, 0x10)) effects.unlock(storage.context, session.address, 3);
}

void pruneLegacyCurlHostCache(LegacyCurlRuntimeImage session, LegacyCurlSessionAbi abi, const LegacyCurlHostEntryEffects& effects) {
    const auto timeout = abi == LegacyCurlSessionAbi::x86 ? 0x220 : 0x1f8;
    if (load(session.bytes, timeout) == invalid || !load(session.bytes, 0)) return;
    const auto& storage = effects.storage;
    if (load(session.bytes, 0x10)) effects.lock(storage.context, session.address, 3, 2);
    const auto now = effects.now(storage.context);
    effects.clean(storage.context, load(session.bytes, 0), load<std::int32_t>(session.bytes, timeout), now,
                  isLegacyCurlHostEntryExpired);
    if (load(session.bytes, 0x10)) effects.unlock(storage.context, session.address, 3);
}

void clearLegacyCurlDigestRecord(std::byte* record, const LegacyCurlMultiStorage& storage) {
    for (const auto offset : {0, 4, 8, 0x14, 0x18, 0x1c}) {
        releaseIfPresent(record, offset, storage);
        store(record, offset, 0);
    }
    store(record, 0x20, 0);
    store(record, 0xc, 0);
    record[0x10] = std::byte{};
}

void clearLegacyCurlSessionDigest(std::byte* session, LegacyCurlSessionAbi abi, const LegacyCurlMultiStorage& storage) {
    auto* first = session + (abi == LegacyCurlSessionAbi::x86 ? 0x84bc : 0x8460);
    clearLegacyCurlDigestRecord(first, storage);
    clearLegacyCurlDigestRecord(first + 0x24, storage);
}

int finishLegacyCurlFile(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi,
        const LegacyCurlFileEffects& effects) {
    const auto session = imageAt(connection.bytes, 0, effects.storage);
    releaseFileRequest(imageAt(session.bytes, offsets(abi).protocol, effects.storage).bytes, effects);
    return 0;
}

int connectLegacyCurlFile(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, std::uint8_t& done,
        const LegacyCurlFileEffects& effects) {
    auto* context = effects.storage.context;
    const auto session = imageAt(connection.bytes, 0, effects.storage);
    const bool x86 = abi == LegacyCurlSessionAbi::x86;
    const auto pathOffset = x86 ? 0x8574 : 0x8514;
    const auto path = effects.unescape(context, session.address, load(session.bytes, pathOffset));
    if (!path) return outOfMemory;

    effects.resetProtocol(context, connection.address);
    const auto requestOffset = offsets(abi).protocol;
    auto request = load(session.bytes, requestOffset);
    std::byte* bytes;
    if (request) {
        bytes = resolve(effects.storage, request);
        releaseFileRequest(bytes, effects);
        store(bytes, offsetof(LegacyCurlFileRequest, path), Word{});
        store(bytes, offsetof(LegacyCurlFileRequest, allocatedPath), Word{});
        store(bytes, offsetof(LegacyCurlFileRequest, descriptor), invalid);
    } else {
        request = effects.allocateZeroed(context, 1, sizeof(LegacyCurlFileRequest));
        if (!request) {
            effects.storage.release(context, path);
            return outOfMemory;
        }
        store(session.bytes, requestOffset, request);
        bytes = resolve(effects.storage, request);
    }

    const auto descriptor = effects.openReadOnly(context, path);
    store(bytes, offsetof(LegacyCurlFileRequest, path), path);
    store(bytes, offsetof(LegacyCurlFileRequest, allocatedPath), path);
    store(bytes, offsetof(LegacyCurlFileRequest, descriptor), descriptor);
    if (session.bytes[x86 ? 0x261 : 0x235] == std::byte{} && descriptor == -1) {
        effects.openFailed(context, session.address, load(session.bytes, pathOffset));
        finishLegacyCurlFile(connection, abi, effects);
        return 37;
    }
    done = 1;
    return 0;
}

namespace {

template<class Offset>
struct FileTransfer {
    static constexpr bool intel = sizeof(Offset) == 8;
    static constexpr std::size_t resume = intel ? 0x8580 : 0x8520;
    static constexpr std::size_t limit = intel ? 0x20 : 0x1c;
    static constexpr std::size_t range = intel ? 0x857c : 0x851c;
    static constexpr std::size_t scratchOffset = intel ? 0x484 : 0x42c;
    static constexpr std::size_t requestOffset = intel ? 0x8594 : 0x8530;
    static constexpr int bufferSize = 0x4000;
    LegacyCurlRuntimeImage connection;
    const LegacyCurlFileTransferEffects& io;
    void* context;

    LegacyCurlRuntimeImage session() const {
        return imageAt(connection.bytes, 0, io.storage);
    }

    const std::byte* request(const std::byte* owner) const {
        return resolve(io.storage, load(owner, requestOffset));
    }

    static Offset difference(Offset first, Offset second, int extra = 0) {
        using Unsigned = std::make_unsigned_t<Offset>;
        return static_cast<Offset>(static_cast<Unsigned>(first) - static_cast<Unsigned>(second) + extra);
    }

    static Offset parse(const char* first, char*& end) {
        const auto value = std::strtoll(first, &end, 0);
        if constexpr (intel) return value;
        return static_cast<Offset>(std::clamp(value,
            static_cast<long long>(std::numeric_limits<Offset>::min()),
            static_cast<long long>(std::numeric_limits<Offset>::max())));
    }

    void applyRange(std::byte* bytes) const {
        const auto active = load<std::uint8_t>(bytes, range - 3);
        const auto address = active ? load(bytes, range) : 0;
        if (!address) {
            store<Offset>(bytes, limit, -1);
            return;
        }
        const auto text = reinterpret_cast<const char*>(resolve(io.storage, address));
        char* cursor;
        const auto start = parse(text, cursor);
        while (*cursor == '-' || *cursor == ' ' || (*cursor >= '\t' && *cursor <= '\r')) ++cursor;
        char* end;
        auto stop = parse(cursor, end);
        const bool open = end == cursor ? (intel ? active != 0 : (active & 1) != 0) : stop == -1;
        if (end == cursor) stop = -1;
        if (start < 0) store(bytes, limit, difference(0, start));
        else if (!open) store(bytes, limit, difference(stop, start, 1));
        store(bytes, resume, start);
    }

    int headers(Word owner, char* scratch, Offset size, std::int32_t modified) const {
        legacyCurlFormatBounded(scratch, bufferSize + 1, renderLegacyCurlFormat,
            "Content-Length: %lld\r\n", static_cast<long long>(size));
        if (const auto result = io.clientWrite(context, connection.address, 3, scratch, 0)) return result;
        if (const auto result = io.clientWrite(context, connection.address, 3, "Accept-ranges: bytes\r\n", 0)) return result;
        LegacyCurlHeaderCalendar date;
        if (const auto result = io.utc(context, modified, date)) return result;
        static constexpr const char* weekdays[]{"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat"};
        static constexpr const char* months[]{"Jan", "Feb", "Mar", "Apr", "May", "Jun",
                                               "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};
        legacyCurlFormatBounded(scratch, bufferSize - 1, renderLegacyCurlFormat,
            "Last-Modified: %s, %02d %s %4d %02d:%02d:%02d GMT\r\n", weekdays[date.weekday], date.day,
            months[date.month], date.year + 1900, date.hour, date.minute, date.second);
        const auto result = io.clientWrite(context, connection.address, 3, scratch, 0);
        io.setSize(context, owner, false, size);
        return result;
    }

    int download(LegacyCurlRuntimeImage owner, LegacyCurlTimeval start, std::uint8_t& done) const {
        const auto descriptor = load<int>(request(session().bytes), offsetof(LegacyCurlFileRequest, descriptor));
        LegacyCurlLocalFileStat metadata{};
        const auto known = io.stat(context, descriptor, metadata) != -1;
        const auto size = known ? static_cast<Offset>(metadata.size) : Offset{};
        if (known) {
            store(owner.bytes, intel ? 0x85c8 : 0x8564, metadata.modified);
            if (!load(owner.bytes, range) && load(owner.bytes, intel ? 0x1d0 : 0x1a8) &&
                    !io.timeCondition(context, owner.address, metadata.modified)) {
                done = 1;
                return 0;
            }
        }
        auto* scratch = reinterpret_cast<char*>(owner.bytes + scratchOffset);
        if (known && load<std::uint8_t>(owner.bytes, intel ? 0x25f : 0x233) &&
                load<std::uint8_t>(owner.bytes, intel ? 0x25c : 0x230))
            return headers(owner.address, scratch, size, metadata.modified);

        applyRange(session().bytes);
        auto offset = load<Offset>(owner.bytes, resume);
        if (offset < 0) {
            if (!known) {
                io.fail(context, owner.address, "Can't get the size of file.", 0);
                return 26;
            }
            offset = difference(size, difference(0, offset));
            store(owner.bytes, resume, offset);
        }
        if (size < offset) {
            io.fail(context, owner.address, "failed to resume file:// transfer", 0);
            return 36;
        }
        auto remaining = load<Offset>(owner.bytes, limit);
        if (remaining <= 0) remaining = difference(size, offset);
        if (known) {
            if (!remaining) return 0;
            io.setSize(context, owner.address, false, remaining);
            offset = load<Offset>(owner.bytes, resume);
        }
        if (offset && io.seek(context, descriptor, static_cast<std::int32_t>(offset)) != offset) return 36;

        io.markTime(context, owner.address, 5);
        Offset transferred = 0;
        int result = 0;
        for (;;) {
            const auto length = static_cast<Word>(std::min<Offset>(remaining, bufferSize - 1));
            const auto count = io.read(context, descriptor, scratch, length);
            if (count <= 0) break;
            scratch[count] = '\0';
            if (!remaining) break;
            transferred = difference(transferred, -count);
            remaining = difference(remaining, count);
            if (const auto callback = io.clientWrite(context, connection.address, 1, scratch, count)) return callback;
            io.setCount(context, owner.address, false, transferred);
            result = io.progress(context, connection.address) ? 42 : io.speed(context, owner.address, start);
            if (result) break;
        }
        return io.progress(context, connection.address) ? 42 : result;
    }

    int upload(LegacyCurlRuntimeImage owner) const {
        const auto file = request(owner.bytes);
        const auto path = [&] { return load(file, offsetof(LegacyCurlFileRequest, path)); };
        const auto text = reinterpret_cast<const char*>(resolve(io.storage, path()));
        const auto slash = std::strchr(text, '/');
        const auto start = io.now(context);
        auto* scratch = reinterpret_cast<char*>(owner.bytes + scratchOffset);
        store(connection.bytes, 0x228, load(owner.bytes, intel ? 0x124 : 0x10c));
        store(connection.bytes, 0x22c, load(owner.bytes, intel ? 0xdc : 0xc8));
        store(session().bytes, intel ? 0xc0 : 0xac, owner.address + static_cast<Word>(scratchOffset));
        if (!slash || !slash[1]) return 37;

        const bool append = load<Offset>(owner.bytes, resume) != 0;
        if (!append) {
            const auto descriptor = io.create(context, path(), 0x241, load(session().bytes, intel ? 0x28c : 0x260));
            if (descriptor < 0) {
                io.fail(context, owner.address, "Can't open %s for writing", path());
                return 23;
            }
            io.closeDescriptor(context, descriptor);
        }
        const auto stream = io.openStream(context, path(), append ? "ab" : "wb");
        if (!stream) {
            io.fail(context, owner.address, "Can't open %s for writing", path());
            return 23;
        }
        const auto fileSize = load<Offset>(owner.bytes, intel ? 0x17c : 0x164);
        if (fileSize != -1) io.setSize(context, owner.address, true, fileSize);
        if (load<Offset>(owner.bytes, resume) < 0) {
            LegacyCurlLocalFileStat metadata;
            if (io.stat(context, io.streamDescriptor(context, stream), metadata)) {
                io.closeStream(context, stream);
                io.fail(context, owner.address, "Can't get the size of %s", path());
                return 23;
            }
            store(owner.bytes, resume, static_cast<Offset>(metadata.size));
        }

        Offset transferred = 0;
        int result;
        for (;;) {
            int length;
            result = io.fill(context, connection.address, bufferSize, length);
            if (result) break;
            if (length <= 0) {
                result = io.progress(context, connection.address) ? 42 : 0;
                break;
            }
            const auto offset = load<Offset>(owner.bytes, resume);
            const char* data = scratch;
            if (offset) {
                if (offset < length) {
                    data += static_cast<std::int32_t>(offset);
                    length = static_cast<std::int32_t>(difference(length, offset));
                    store<Offset>(owner.bytes, resume, 0);
                } else {
                    store(owner.bytes, resume, difference(offset, length));
                    length = 0;
                }
            }
            if (io.write(context, stream, data, length) != static_cast<Word>(length)) {
                result = 55;
                break;
            }
            transferred = difference(transferred, -length);
            io.setCount(context, owner.address, true, transferred);
            result = io.progress(context, connection.address) ? 42 : io.speed(context, owner.address, start);
            if (result) break;
        }
        io.closeStream(context, stream);
        return result;
    }

    int run(std::uint8_t& done) const {
        const auto owner = session();
        const auto start = io.now(context);
        done = 1;
        io.initializeInfo(context, owner.address);
        io.startProgress(context, owner.address);
        if (load<std::uint8_t>(owner.bytes, intel ? 0x261 : 0x235)) return upload(session());
        return download(owner, start, done);
    }
};

} // namespace

int transferLegacyCurlFile(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, std::uint8_t& done,
                           const LegacyCurlFileTransferEffects& effects) {
    if (abi == LegacyCurlSessionAbi::x86)
        return FileTransfer<std::int64_t>{connection, effects, effects.storage.context}.run(done);
    return FileTransfer<std::int32_t>{connection, effects, effects.storage.context}.run(done);
}

} // namespace btr
