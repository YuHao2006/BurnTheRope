#include "legacy_curl_multi.hpp"

#include <algorithm>
#include <array>
#include <cstring>

namespace btr {
namespace {

using Word = std::uint32_t;
constexpr Word multiMagic = 0xbab1e, easyMagic = 0xc0dedbad, completed = 15;
constexpr std::size_t head = 4, tail = 8, attachedCount = 0x40, runningCount = 0x44, messages = 0x48;
constexpr std::size_t hostHash = 0x54, timerRoot = 0x58, sharedCache = 0x64, cacheLimit = 0x68, delayed = 0x6c;
constexpr std::size_t notifiedTime = 0x78, next = 0, previous = 4, easy = 8, connection = 0xc, state = 0x10;
constexpr std::size_t socketTable = 0x5c, socketCallback = 0x4c, socketCallbackUser = 0x50;
constexpr std::size_t nodeSockets = 0x24, nodeSocketCount = 0x38;

struct SessionOffsets {
    std::size_t magic, timers, cache, last, node, closeMulti, wildcardFlag, wildcardState, wildcardData, noSocket;
};

constexpr SessionOffsets x86{0x865c, 0x854c, 0x46c, 0x478, 0x22c, 0x8568, 0x344, 0x85a0, 0x85ac, 0x855d};
constexpr SessionOffsets arm{0x85f8, 0x84f0, 0x414, 0x420, 0x204, 0x8508, 0x318, 0x853c, 0x8548, 0x8501};

const SessionOffsets& offsets(LegacyCurlSessionAbi abi) { return abi == LegacyCurlSessionAbi::x86 ? x86 : arm; }

template<class T = Word>
T load(const std::byte* bytes, std::size_t offset) {
    T value;
    std::memcpy(&value, bytes + offset, sizeof(value));
    return value;
}

template<class T = Word>
void store(std::byte* bytes, std::size_t offset, T value) {
    std::memcpy(bytes + offset, &value, sizeof(value));
}

std::byte* resolve(const LegacyCurlMultiStorage& storage, Word address) {
    return storage.resolve(storage.context, address);
}

bool valid(const LegacyCurlRuntimeImage& image) {
    return image.address && load(image.bytes, 0) == multiMagic;
}

Word countPipelines(const std::byte* conn, const LegacyCurlMultiStorage& storage) {
    return load(resolve(storage, load(conn, 0x208)), 0xc) + load(resolve(storage, load(conn, 0x204)), 0xc);
}

void eraseDelayedEntry(std::byte* multi, Word session, const LegacyCurlMultiStorage& storage) {
    auto* link = multi + delayed;
    while (const auto address = load(link, 0)) {
        auto* record = resolve(storage, address);
        if (load(record, 4) == session) {
            const auto following = load(record, 0);
            storage.release(storage.context, address);
            store(link, 0, following);
            break;
        }
        link = record;
    }
}

void attachSharedState(std::byte* multi, std::byte* session, const SessionOffsets& fields,
                       const LegacyCurlMultiMembershipEffects& effects) {
    const auto& storage = effects.storage;
    if (load(session, 0) && load(session, 4) == 1) {
        effects.destroyHash(storage.context, load(session, 0));
        store(session, 0, 0);
        store(session, 4, 0);
    }
    if (!load(session, 0) || !load(session, 4)) {
        store(session, 0, load(multi, hostHash));
        store(session, 4, 3);
    }
    auto cache = load(session, fields.cache);
    if (!cache || load(resolve(storage, cache), 8) == 0) {
        if (cache) effects.removeCache(storage.context, cache);
        cache = load(multi, sharedCache);
        store(session, fields.cache, cache);
    }
    store(resolve(storage, cache), 8, 1);
}

bool hasCachedConnection(const std::byte* cache, Word owner, const LegacyCurlMultiStorage& storage) {
    const auto length = load<int>(cache, 4);
    if (length < 1) return false;
    const auto* slots = resolve(storage, load(cache, 0));
    for (int index = 0; index < length; ++index) {
        if (const auto address = load(slots, static_cast<std::size_t>(index) * 4)) {
            if (load(resolve(storage, address), 0) == owner) return true;
        }
    }
    return false;
}

bool prepareDelayedClose(LegacyCurlRuntimeImage multi, Word owner, const SessionOffsets& fields,
                         const LegacyCurlMultiMembershipEffects& effects) {
    const auto& storage = effects.storage;
    auto* link = multi.bytes + delayed;
    bool exists = false;
    while (const auto address = load(link, 0)) {
        auto* record = resolve(storage, address);
        const auto closing = load(record, 4);
        if (hasCachedConnection(resolve(storage, load(multi.bytes, sharedCache)), closing, storage)) {
            exists |= closing == owner;
            link = record;
        } else {
            const auto after = load(record, 0);
            auto* session = resolve(storage, closing);
            store(session, fields.closeMulti, 0);
            if (session[fields.closeMulti + 4] != std::byte{}) {
                effects.reportDelayed(storage.context, owner, closing);
                effects.close(storage.context, closing);
            }
            store(link, 0, after);
            storage.release(storage.context, address);
        }
    }
    if (!exists) {
        const auto record = effects.allocateZeroed(storage.context, 1, 8);
        if (!record.address) return false;
        store(record.bytes, 4, owner);
        store(record.bytes, 0, load(multi.bytes, delayed));
        store(multi.bytes, delayed, record.address);
    }
    store(resolve(storage, owner), fields.closeMulti, multi.address);
    return true;
}

void detachCachedConnections(LegacyCurlRuntimeImage multi, Word owner, const SessionOffsets& fields,
                             const LegacyCurlMultiMembershipEffects& effects) {
    const auto& storage = effects.storage;
    auto* cache = resolve(storage, load(multi.bytes, sharedCache));
    for (int i = 0; i < load<int>(cache, 4); ++i) {
        const auto offset = static_cast<std::size_t>(i) * 4;
        const auto address = load(resolve(storage, load(cache, 0)), offset);
        if (!address) continue;
        auto* conn = resolve(storage, address);
        if (load(conn, 0) != owner) continue;
        const auto* protocol = resolve(storage, load(conn, 0x1c0));
        if (!(load(protocol, 0x3c) & 4)) {
            store(conn, 0, 0);
        } else if (!prepareDelayedClose(multi, owner, fields, effects)) {
            effects.disconnect(storage.context, address, 0);
            cache = resolve(storage, load(multi.bytes, sharedCache));
            store(resolve(storage, load(cache, 0)), offset, 0);
        }
        cache = resolve(storage, load(multi.bytes, sharedCache));
    }
}

void unlinkActiveNode(LegacyCurlRuntimeImage multi, LegacyCurlRuntimeImage node, const SessionOffsets& fields,
                      const LegacyCurlMultiMembershipEffects& effects) {
    const auto& storage = effects.storage;
    const auto owner = load(node.bytes, easy);
    const auto list = load(multi.bytes, messages);
    for (auto item = load(resolve(storage, list), 0); item;) {
        const auto* record = resolve(storage, item);
        if (load(resolve(storage, load(record, 0)), 4) == owner) {
            effects.removeMessage(storage.context, list, item, 0);
            break;
        }
        item = load(record, 8);
    }
    if (const auto before = load(node.bytes, previous)) store(resolve(storage, before), 0, load(node.bytes, next));
    if (const auto after = load(node.bytes, next)) store(resolve(storage, after), 4, load(node.bytes, previous));
    auto* session = resolve(storage, load(node.bytes, easy));
    store(session, fields.node, 0);
    store(session, 0xc, 0);
    storage.release(storage.context, node.address);
}

int dispatchSocket(Word multi, bool all, int socket, Word flags, Word& running, const LegacyCurlMultiSocketDispatch& effects) {
    const auto code = effects.step(effects.context, multi, all, socket, flags, running);
    if (code < 1) effects.notify(effects.context, multi);
    return code;
}

} // namespace

std::size_t indexLegacyCurlSocketKey(const void* key, std::size_t, std::size_t slots) noexcept {
    std::int32_t descriptor;
    std::memcpy(&descriptor, key, sizeof(descriptor));
    return static_cast<std::uint32_t>(descriptor % static_cast<std::int32_t>(slots));
}

std::size_t compareLegacyCurlSocketKeys(const void* left, std::size_t, const void* right, std::size_t) noexcept {
    std::uint32_t first, second;
    std::memcpy(&first, left, sizeof(first));
    std::memcpy(&second, right, sizeof(second));
    return first == second;
}

void destroyLegacyCurlSocketEntry(void* entry, void (*release)(void*)) {
    if (entry) release(entry);
}

void keepLegacyCurlMultiMessage(void*, void*) noexcept {}

void destroyLegacyCurlMultiTimer(void*, void* timer, void (*release)(void*)) {
    release(timer);
}

int addLegacyCurlMultiHandle(LegacyCurlRuntimeImage multi, LegacyCurlSessionImage image, LegacyCurlSessionAbi abi,
                             const LegacyCurlMultiMembershipEffects& effects) {
    if (!valid(multi)) return 1;
    const auto& fields = offsets(abi);
    const auto& storage = effects.storage;
    auto* session = image.bytes;
    if (load(session, fields.magic) != easyMagic || load(session, 8)) return 2;
    const auto list = effects.allocateList(storage.context, effects.timerDestructor);
    store(session, fields.timers, list);
    if (!list) return 3;
    const auto node = effects.allocateZeroed(storage.context, 1, 0x3c);
    if (!node.address) return 3;
    eraseDelayedEntry(multi.bytes, image.address, storage);
    store(node.bytes, easy, image.address);
    store(node.bytes, state, 0);
    store(session, 0xc, node.address);
    attachSharedState(multi.bytes, session, fields, effects);
    store(node.bytes, next, multi.address + head);
    store(node.bytes, previous, load(multi.bytes, tail));
    store(multi.bytes, tail, node.address);
    store(resolve(storage, load(node.bytes, previous)), 0, node.address);
    attachLegacyCurlMulti(session, abi, multi.address);
    store(session, fields.node, node.address);
    effects.expire(storage.context, image.address, 1);
    const auto count = load(multi.bytes, attachedCount) + 1;
    store(multi.bytes, attachedCount, count);
    auto capacity = static_cast<int>(count * 4);
    const auto currentCache = load(multi.bytes, sharedCache);
    const auto existing = load<int>(resolve(storage, currentCache), 4);
    if (capacity > existing) {
        const auto limit = load<int>(multi.bytes, cacheLimit);
        if (limit && limit < capacity) capacity = limit;
        if (capacity > existing && effects.resizeCache(storage.context, image.address, currentCache, capacity)) {
            effects.removeHandle(storage.context, multi.address, image.address);
            return 3;
        }
    }
    store(multi.bytes, runningCount, load(multi.bytes, runningCount) + 1);
    std::memset(multi.bytes + notifiedTime, 0, 8);
    effects.notify(storage.context, multi.address);
    return 0;
}

int removeLegacyCurlMultiHandle(LegacyCurlRuntimeImage multi, LegacyCurlSessionImage image, LegacyCurlSessionAbi abi,
                                const LegacyCurlMultiMembershipEffects& effects) {
    if (!valid(multi)) return 1;
    const auto& fields = offsets(abi);
    const auto& storage = effects.storage;
    if (load(image.bytes, fields.magic) != easyMagic) return 2;
    const auto address = load(image.bytes, 0xc);
    if (!address) return 2;
    const LegacyCurlRuntimeImage node{address, resolve(storage, address)};
    const bool premature = load(node.bytes, state) < completed;
    const auto owner = load(node.bytes, easy);
    const auto originalConnection = load(node.bytes, connection);
    const bool owned = originalConnection && load(resolve(storage, originalConnection), 0) == owner;
    if (premature) store(multi.bytes, runningCount, load(multi.bytes, runningCount) - 1);
    if (const auto conn = load(node.bytes, connection)) {
        auto* bytes = resolve(storage, conn);
        if (countPipelines(bytes, storage) > 1 && load(node.bytes, state) - 7 < 8) {
            bytes[0x194] = std::byte{1};
            store(bytes, 0, load(node.bytes, easy));
        }
    }
    effects.expire(storage.context, load(node.bytes, easy), 0);
    if (const auto list = load(image.bytes, fields.timers)) {
        effects.destroyList(storage.context, list, 0);
        store(image.bytes, fields.timers, 0);
    }
    auto* session = resolve(storage, load(node.bytes, easy));
    if (load(session, 4) == 3) {
        store(session, 0, 0);
        store(session, 4, 0);
    }
    if (const auto conn = load(node.bytes, connection)) {
        if (owned) {
            effects.finish(storage.context, node.address + connection, load<int>(node.bytes, 0x14), premature);
            if (const auto kept = load(node.bytes, connection)) store(resolve(storage, kept), 0, load(node.bytes, easy));
        } else {
            effects.removePipelines(storage.context, load(node.bytes, easy), conn);
        }
    }
    detachCachedConnections(multi, load(node.bytes, easy), fields, effects);
    session = resolve(storage, load(node.bytes, easy));
    if (load(resolve(storage, load(session, fields.cache)), 8) == 1) {
        store(session, fields.cache, 0);
        store(session, fields.last, 0xffffffff);
        if (const auto conn = load(node.bytes, connection); conn && owned) {
            auto* bytes = resolve(storage, conn);
            if (!countPipelines(bytes, storage)) store(bytes, 0x34, 0xffffffff);
        }
    }
    store(node.bytes, state, completed);
    effects.updateSockets(storage.context, multi.address, node.address);
    attachLegacyCurlMulti(resolve(storage, load(node.bytes, easy)), abi, 0);
    unlinkActiveNode(multi, node, fields, effects);
    store(multi.bytes, attachedCount, load(multi.bytes, attachedCount) - 1);
    effects.notify(storage.context, multi.address);
    return 0;
}

namespace {

#ifdef _MSC_VER
__forceinline
#else
[[gnu::always_inline]] inline
#endif
Word queryNodeInterest(const std::byte* node, std::size_t noSocket, int* sockets,
                       const LegacyCurlMultiInterestEffects& effects) {
    const auto& storage = effects.storage;
    const auto owner = load(node, easy);
    if (resolve(storage, owner)[noSocket] != std::byte{}) return 0;
    const auto address = load(node, connection);
    if (!address) return 0;
    auto stage = load(node, state);
    std::byte* conn = nullptr;
    if (stage - 2 < 13) {
        conn = resolve(storage, address);
        store(conn, 0, owner);
        stage = load(node, state);
    }
    switch (stage) {
    case 3:
    case 4: {
        sockets[0] = load<int>(conn, 0x130);
        return conn[0x1a1] == std::byte{} ? 0x10000 : 1;
    }
    case 5: return effects.query(storage.context, LegacyCurlSocketPhase::connecting, address, sockets, 5);
    case 7:
    case 8: return effects.query(storage.context, LegacyCurlSocketPhase::doing, address, sockets, 5);
    case 9: sockets[0] = load<int>(conn, 0x134); return 0x10000;
    case 10:
    case 11:
    case 12: return effects.query(storage.context, LegacyCurlSocketPhase::active, address, sockets, 5);
    default: return 0;
    }
}

} // namespace

std::uint32_t legacyCurlMultiInterest(const std::byte* node, LegacyCurlSessionAbi abi, int* sockets,
                                     const LegacyCurlMultiInterestEffects& effects) {
    return queryNodeInterest(node, offsets(abi).noSocket, sockets, effects);
}

int legacyCurlMultiFdSets(LegacyCurlRuntimeImage multi, LegacyCurlSessionAbi abi, std::byte* readSet,
                          std::byte* writeSet, int& maximum,
                          const LegacyCurlMultiInterestEffects& effects) {
    if (!valid(multi)) return 1;
    const auto& storage = effects.storage;
    const auto noSocket = offsets(abi).noSocket;
    int highest = -1;
    const auto sentinel = multi.address + head;
    for (auto address = load(multi.bytes, head); address != sentinel;) {
        const auto* node = resolve(storage, address);
        std::array<int, 5> sockets;
        const auto mask = queryNodeInterest(node, noSocket, sockets.data(), effects);
        auto reads = mask;
        auto writes = mask >> 16;
        for (unsigned i = 0; i < sockets.size() && ((reads | writes) & 1); ++i, reads >>= 1, writes >>= 1) {
            const auto socket = sockets[i];
            if (socket < 0) break;
            const auto byte = std::byte{static_cast<unsigned char>(1u << (socket & 7))};
            if (reads & 1) readSet[socket >> 3] |= byte;
            if (writes & 1) writeSet[socket >> 3] |= byte;
            if (socket > highest) highest = socket;
        }
        address = load(node, next);
    }
    maximum = highest;
    return 0;
}

namespace {

bool transferSocketOwner(Word pipeline, Word owner, std::byte* record, const LegacyCurlMultiStorage& storage) {
    if (!pipeline) return false;
    const auto* queue = resolve(storage, pipeline);
    if (load(queue, 0xc) < 2) return false;
    if (load(record, 0) == owner) {
        const auto* first = resolve(storage, load(queue, 0));
        const auto candidate = load(first, 0);
        store(record, 0, candidate == owner ? load(resolve(storage, load(first, 8)), 0) : candidate);
    }
    return true;
}

void publishSocketAction(std::byte* multi, const std::byte* node, const std::byte* record, int socket, Word action,
                         const LegacyCurlMultiSocketTableEffects& effects) {
    effects.notify(effects.interest.storage.context, load(multi, socketCallback), load(node, easy), socket, action,
                   load(multi, socketCallbackUser), load(record, 0x10));
}

} // namespace

void updateLegacyCurlMultiSocketTable(std::byte* multi, std::byte* node, LegacyCurlSessionAbi abi,
                                      const LegacyCurlMultiSocketTableEffects& effects) {
    const auto& storage = effects.interest.storage;
    std::array<int, 5> sockets{-1, -1, -1, -1, -1};
    const auto mask = queryNodeInterest(node, offsets(abi).noSocket, sockets.data(), effects.interest);
    auto reads = mask;
    auto writes = mask >> 16;
    unsigned count = 0;
    for (; count < sockets.size() && ((reads | writes) & 1); ++count, reads >>= 1, writes >>= 1) {
        const auto key = sockets[count];
        const Word action = (reads & 1) | ((writes & 1) << 1);
        auto address = effects.pick(storage.context, load(multi, socketTable), key);
        if (address) {
            auto* entry = resolve(storage, address);
            if (load(entry, 8) != action) {
                publishSocketAction(multi, node, entry, key, action, effects);
                store(entry, 8, action);
            }
            continue;
        }
        const auto owner = load(node, easy);
        const auto table = load(multi, socketTable);
        address = effects.pick(storage.context, table, key);
        std::byte* entry;
        if (address) {
            entry = resolve(storage, address);
        } else {
            const auto allocated = effects.allocateZeroed(storage.context, 1, 0x14);
            if (!allocated.address) return;
            entry = allocated.bytes;
            store(entry, 0, owner);
            store(entry, 0xc, key);
            if (!effects.add(storage.context, table, key, allocated.address)) {
                storage.release(storage.context, allocated.address);
                return;
            }
        }
        publishSocketAction(multi, node, entry, key, action, effects);
        store(entry, 8, action);
    }
    const auto end = sockets.begin() + count;
    for (int i = 0; i < load<int>(node, nodeSocketCount); ++i) {
        const auto key = load<int>(node, nodeSockets + 4 * i);
        if (key == -1 || std::find(sockets.begin(), end, key) != end) continue;
        const auto address = effects.pick(storage.context, load(multi, socketTable), key);
        if (!address) continue;
        auto* entry = resolve(storage, address);
        const auto* ownerNode = resolve(storage, load(resolve(storage, load(entry, 0)), 0xc));
        if (const auto conn = load(ownerNode, connection)) {
            const auto* bytes = resolve(storage, conn);
            const auto owner = load(node, easy);
            const bool reader = transferSocketOwner(load(bytes, 0x208), owner, entry, storage);
            const bool writer = transferSocketOwner(load(bytes, 0x204), owner, entry, storage);
            if (reader || writer) continue;
        }
        publishSocketAction(multi, node, entry, key, 4, effects);
        const auto table = load(multi, socketTable);
        if (effects.pick(storage.context, table, key)) effects.remove(storage.context, table, key);
    }
    if (count) std::memcpy(node + nodeSockets, sockets.data(), count * sizeof(int));
    store(node, nodeSocketCount, count);
}

int advanceLegacyCurlPipeline(std::byte* conn, const LegacyCurlPipelineAdvanceEffects& effects) {
    const auto& storage = effects.storage;
    auto source = load(conn, 0x20c);
    if (!source) return 0;
    auto item = load(resolve(storage, source), 0);
    if (!item) return 0;
    auto destination = load(conn, 0x204);
    auto* queue = resolve(storage, destination);
    const auto used = load(resolve(storage, load(conn, 0x208)), 0xc) + load(queue, 0xc);
    const Word limit = conn[0x202] == std::byte{} ? 1 : 5;
    if (used >= limit) return 0;
    const auto originalHead = load(queue, 0);
    unsigned moved = 0;
    do {
        ++moved;
        effects.move(storage.context, source, item, destination, load(queue, 4));
        effects.progress(storage.context, load(resolve(storage, item), 0), 4);
        source = load(conn, 0x20c);
        item = load(resolve(storage, source), 0);
        if (!item || used + moved >= limit) break;
        destination = load(conn, 0x204);
        queue = resolve(storage, destination);
    } while (true);
    const auto now = effects.now(storage.context);
    store(conn, 0x120, now.seconds);
    store(conn, 0x124, now.microseconds);
    const auto newHead = load(resolve(storage, load(conn, 0x204)), 0);
    if (newHead != originalHead) {
        conn[0x201] = std::byte{};
        effects.expire(storage.context, load(resolve(storage, newHead), 0), 1);
    }
    return static_cast<int>(moved);
}

int performLegacyCurlMulti(LegacyCurlRuntimeImage multi, LegacyCurlSessionAbi abi, Word& running,
                           const LegacyCurlMultiPerformEffects& effects) {
    const auto& storage = effects.storage;
    const auto now = effects.now(storage.context);
    if (!valid(multi)) return 1;
    const auto& fields = offsets(abi);
    const auto sentinel = multi.address + head;
    int result = 0;
    for (auto address = load(multi.bytes, head); address != sentinel;) {
        auto* node = resolve(storage, address);
        const auto owner = load(node, easy);
        auto* session = resolve(storage, owner);
        const auto wildcard = owner + static_cast<Word>(fields.wildcardState);
        if (session[fields.wildcardFlag] != std::byte{} && !load(session, fields.wildcardData)) {
            if (effects.initWildcard(storage.context, wildcard)) return 3;
        }
        int status;
        do status = effects.run(storage.context, multi.address, now, address);
        while (status == -1);
        if (resolve(storage, load(node, easy))[fields.wildcardFlag] == std::byte{}) {
            if (status) result = status;
        } else if (load(session, fields.wildcardState) == 6 || status) {
            effects.destroyWildcard(storage.context, wildcard);
            if (status) result = status;
        }
        address = load(node, next);
    }
    for (;;) {
        Word expired = 0;
        const auto root = effects.splayBest(storage.context, now, load(multi.bytes, timerRoot), expired);
        store(multi.bytes, timerRoot, root);
        if (!expired) break;
        effects.advanceTimer(storage.context, now, multi.address + timerRoot, load(resolve(storage, expired), 0x14));
    }
    running = load(multi.bytes, runningCount);
    if (result < 1) effects.notify(storage.context, multi.address);
    return result;
}

int stepLegacyCurlMultiSocket(LegacyCurlRuntimeImage multi, LegacyCurlSessionAbi abi, bool all, int socket,
                              Word flags, Word& running, const LegacyCurlMultiSocketStepEffects& effects) {
    const auto& storage = effects.storage;
    auto now = effects.now(storage.context);
    if (all) {
        const auto result = effects.perform(storage.context, multi.address, running);
        const auto sentinel = multi.address + head;
        for (auto item = load(multi.bytes, head); item != sentinel; item = load(resolve(storage, item), next))
            effects.updateSockets(storage.context, multi.address, item);
        return result;
    }
    const auto& fields = offsets(abi);
    const auto events = abi == LegacyCurlSessionAbi::x86 ? 0x3d0 : 0x3cc;
    const auto nodeFor = [&](Word owner) { return load(resolve(storage, owner), fields.node); };
    const auto connFor = [&](Word item) { return load(resolve(storage, item), connection); };
    const auto setEvents = [&](Word conn, Word mask) {
        if (!conn) return;
        auto* bytes = resolve(storage, conn);
        if (!(load(resolve(storage, load(bytes, 0x1c0)), 0x3c) & 8)) store(bytes, events, mask);
    };
    const auto driveUntilYield = [&](Word owner, Word item) {
        int result;
        while ((result = effects.run(storage.context, multi.address, now, item)) == -1) item = nodeFor(owner);
        return result;
    };
    int result = 0;
    if (const auto record = socket == -1 ? 0u : effects.pick(storage.context, load(multi.bytes, socketTable), socket)) {
        auto owner = load(resolve(storage, record), 0);
        if (load(resolve(storage, owner), fields.magic) != easyMagic) return 4;
        auto item = nodeFor(owner);
        if (const auto conn = connFor(item)) {
            const auto* bytes = resolve(storage, conn);
            const auto first = [&](Word bit, std::size_t queue) {
                if (!(flags & bit)) return 0u;
                const auto address = load(bytes, queue);
                return address ? load(resolve(storage, address), 0) : 0u;
            };
            auto queued = first(2, 0x204);
            if (!queued) queued = first(1, 0x208);
            if (queued) {
                owner = load(resolve(storage, queued), 0);
                item = nodeFor(owner);
            }
            setEvents(connFor(item), flags);
        }
        result = driveUntilYield(owner, item);
        setEvents(connFor(nodeFor(owner)), 0);
        if (result < 1) effects.updateSockets(storage.context, multi.address, nodeFor(owner));
    }
    now.microseconds = static_cast<std::int32_t>(static_cast<Word>(now.microseconds) + 40000u);
    if (now.microseconds > 999999) {
        now.seconds = static_cast<std::int32_t>(static_cast<Word>(now.seconds) + 1u);
        now.microseconds -= 1000000;
    }
    for (;;) {
        Word expired = 0;
        const auto root = effects.splayBest(storage.context, now, load(multi.bytes, timerRoot), expired);
        store(multi.bytes, timerRoot, root);
        if (!expired) break;
        const auto owner = load(resolve(storage, expired), 0x14);
        effects.advanceTimer(storage.context, now, multi.address + timerRoot, owner);
        if (!owner) continue;
        result = driveUntilYield(owner, nodeFor(owner));
        if (result < 1) effects.updateSockets(storage.context, multi.address, nodeFor(owner));
    }
    running = load(multi.bytes, runningCount);
    return result;
}

int legacyCurlMultiSocket(Word multi, int socket, Word& running, const LegacyCurlMultiSocketDispatch& dispatch) {
    return dispatchSocket(multi, false, socket, 0, running, dispatch);
}

int legacyCurlMultiSocketAction(Word multi, int socket, Word flags, Word& running, const LegacyCurlMultiSocketDispatch& dispatch) {
    return dispatchSocket(multi, false, socket, flags, running, dispatch);
}

int legacyCurlMultiSocketAll(Word multi, Word& running, const LegacyCurlMultiSocketDispatch& dispatch) {
    return dispatchSocket(multi, true, -1, 0, running, dispatch);
}

} // namespace btr
