#include "legacy_curl_cleanup.hpp"

#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <string_view>
#include <vector>

namespace {

using namespace btr;
using Word = std::uint32_t;
constexpr Word base = 0x2e000000;
constexpr Word session = base, cache = base + 0xa000, slots = base + 0xa100, grown = base + 0xa200;
constexpr Word connection = base + 0x10000, list = base + 0xc000;
constexpr Word data = base + 0x18000, paused = base + 0x28000, resized = base + 0x2a000;
constexpr Word firstKnownByte = 37;

struct Fixture {
    std::vector<std::byte> memory = std::vector<std::byte>(0x40000);
    std::vector<Word> events;
    LegacyCurlSessionAbi abi;
    unsigned op = 0, flags = 0, failure = 0, calls = 0;
    Word a = 0, b = 0, c = 0;
    Word bufferOffset, lengthOffset, magic, protocol, header, who;

    explicit Fixture(bool arm) : abi(arm ? LegacyCurlSessionAbi::arm : LegacyCurlSessionAbi::x86),
        bufferOffset(arm ? 0x8444 : 0x84a0), lengthOffset(bufferOffset + 4), magic(arm ? 0x85f8 : 0x865c),
        protocol(arm ? 0x8530 : 0x8594), header(arm ? 0xb2 : 0xc6), who(arm ? 0x414 : 0x46c) {
        events.reserve(160);
    }

    std::byte* at(Word address) {
        if (address < base || address >= base + memory.size()) std::abort();
        return memory.data() + (address - base);
    }

    Word read(Word address) {
        Word value;
        std::memcpy(&value, at(address), sizeof(value));
        return value;
    }

    void store(Word address, Word value) { std::memcpy(at(address), &value, sizeof(value)); }

    template<class... Args>
    void emit(Word event, Args... args) { events.insert(events.end(), {event, static_cast<Word>(args)...}); }

    static Fixture& self(void* context) { return *static_cast<Fixture*>(context); }
    static std::byte* resolve(void* context, Word address) { return self(context).at(address); }
    static void release(void* context, Word pointer) { self(context).emit(1, pointer); }

    static int insert(void* context, Word pipeline, Word previous, Word item) {
        auto& f = self(context);
        f.emit(2, pipeline, previous, item);
        return !f.failure;
    }

    static void remove(void* context, Word pipeline, Word node, Word custom) {
        auto& f = self(context);
        f.emit(3, pipeline, node, custom, f.read(connection + 0x200));
        const auto previous = f.read(node + 4), next = f.read(node + 8);
        f.store(previous ? previous + 8 : pipeline, next);
        f.store(next ? next + 4 : pipeline + 4, previous);
    }

    static void closeSocket(void* context, Word owner, std::int32_t socket) { self(context).emit(4, owner, socket); }
    static void destroyList(void* context, Word address, Word custom) { self(context).emit(5, address, custom); }
    static void freeSsl(void* context, Word address) { self(context).emit(6, address); }

    static LegacyCurlTimeval now(void* context) {
        auto& f = self(context);
        f.emit(7);
        return {static_cast<std::int32_t>(f.a), static_cast<std::int32_t>(f.b)};
    }

    static void disconnect(void* context, Word address, Word reason) {
        auto& f = self(context);
        f.emit(8, address, reason, address ? f.read(address) : 0);
        if (f.op == 4 && (f.flags & 64)) f.store(cache + 4, 2);
    }

    static Word makeCache(void* context, Word type, std::int32_t maximum) {
        auto& f = self(context);
        f.emit(9, type, maximum);
        return f.failure ? 0 : cache;
    }

    static Word resize(void* context, Word address, std::size_t amount) {
        auto& f = self(context);
        f.emit(10, address, amount);
        if (f.failure == 1 || (f.op == 4 && amount > 64)) return 0;
        if (f.op == 8) return resized;
        std::memcpy(f.at(grown), f.at(address), amount);
        return grown;
    }

    static void expire(void* context, Word address, std::int32_t ms) {
        auto& f = self(context);
        f.emit(11, address, ms, f.read(session + f.magic));
        if (f.op == 7 && (f.flags & 128)) f.store(session + 8, 0);
    }

    static void removeMulti(void* context, Word multi, Word address) { self(context).emit(12, multi, address); }

    static int evict(void* context, Word address) {
        auto& f = self(context);
        f.emit(13, address, f.read(session + f.magic));
        return f.calls++ < (f.flags & 3) ? static_cast<int>(f.calls) : -1;
    }

    static void removeCache(void* context, Word address) { self(context).emit(14, address); }
    static void destroyHash(void* context, Word address) { self(context).emit(15, address); }
    static void flush(void* context, Word address, Word remove) { self(context).emit(16, address, remove); }
    static void digest(void* context, Word address) { self(context).emit(17, address); }
    static void lock(void* context, Word address, Word which, Word access) { self(context).emit(18, address, which, access); }

    static void unlock(void* context, Word address, Word which) {
        auto& f = self(context);
        f.emit(19, address, which, f.read(f.read(session + 0x10) + 4));
    }

    static int write(void* context, Word owner, Word kind, Word address, std::size_t amount) {
        auto& f = self(context);
        f.emit(20, owner, kind, address, amount, f.read(session + f.bufferOffset));
        if (++f.calls == (f.flags & 3) + 1) {
            if (f.failure == 2) return 23;
            if (f.flags & 4) {
                f.store(session + f.bufferOffset, paused);
                f.store(session + f.lengthOffset, static_cast<Word>(amount));
            }
        }
        return 0;
    }

    static void downloadSize(void* context, Word address, std::int64_t size) {
        auto& f = self(context);
        f.emit(21, address, size, static_cast<std::uint64_t>(size) >> 32);
        if (f.flags & 64) f.at(session)[f.header] = std::byte{21};
    }

    Word execute() {
        const LegacyCurlMultiStorage storage{this, resolve, release};
        const LegacyCurlPipelineEffects pipeline{storage, insert, remove, flags & 64 ? at(list) : nullptr, list};
        const LegacyCurlConnectionEffects conn{storage, closeSocket, destroyList, freeSsl, now, disconnect, makeCache, resize};
        switch (op) {
        case 0: return addLegacyCurlPipelineHandle(a, {list, at(list)}, pipeline);
        case 1: return removeLegacyCurlPipelineHandle(a, {list, at(list)}, pipeline);
        case 2: removeLegacyCurlHandleFromPipelines(a, at(connection), pipeline); return 0;
        case 3: resetLegacyCurlProtocolOwner({connection, at(connection)}, abi, storage); return 0;
        case 4: return resizeLegacyCurlConnectionCache(at(session), {flags & 1 ? cache : 0, at(cache)}, abi,
                                                       static_cast<std::int32_t>(a), conn);
        case 5: deleteLegacyCurlConnection(flags & 1 ? connection : 0, abi, conn); return 0;
        case 6: return evictLegacyCurlIdleConnection({session, at(session)}, abi, conn);
        case 7: {
            const LegacyCurlSessionMemory settings{this, nullptr, nullptr, nullptr, release};
            const LegacyCurlCloseEffects effects{storage, settings, expire, removeMulti, destroyList, evict, removeCache,
                                                 destroyHash, flush, digest, lock, unlock};
            return closeLegacyCurlSession({session, at(session)}, abi, effects);
        }
        case 8: return pauseLegacyCurlSession(at(session), abi, a, {storage, write, resize});
        case 9: {
            constexpr std::array<Word, 4> headers{0, 1, 256, 255};
            const auto size = static_cast<std::int64_t>((static_cast<std::uint64_t>(b) << 32) | a);
            const LegacyCurlTransferSetup setup{static_cast<int>(flags % 3) - 1, static_cast<int>((flags >> 2) % 3) - 1,
                                                size, headers[(flags >> 4) & 3], c, c ^ 0x87654321};
            setupLegacyCurlTransfer(at(connection), abi, setup, {storage, downloadSize, expire});
            return 0;
        }
        default: std::abort();
        }
    }

    void run() {
        std::memset(at(base), 0, 0x14000);
        if (op == 8) {
            for (std::size_t i = 0; i < 0x9000; ++i) at(data)[i] = static_cast<std::byte>((a + firstKnownByte + 17 * i) & 255);
            std::memset(at(resized), 0, 0x9000);
        }
        events.clear();
        calls = 0;
        unsigned initial = 0, observed = 0;
        Word address = 0, value = 0;
        std::cin >> initial >> observed;
        for (unsigned i = 0; i < initial; ++i) {
            std::cin >> address >> value;
            store(address, value);
        }
        std::cout << execute();
        for (unsigned i = 0; i < observed; ++i) {
            std::cin >> address;
            std::cout << ' ' << read(address);
        }
        for (auto event : events) std::cout << ' ' << event;
        std::cout << '\n';
    }
};

} // namespace

int main(int argc, char** argv) {
    if (argc != 2) return 2;
    std::ios::sync_with_stdio(false);
    Fixture fixture(std::string_view(argv[1]) != "x86");
    while (std::cin >> fixture.op >> fixture.flags >> fixture.failure >> fixture.a >> fixture.b >> fixture.c) fixture.run();
}
