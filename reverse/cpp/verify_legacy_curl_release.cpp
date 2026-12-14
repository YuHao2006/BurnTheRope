#include "legacy_curl_cleanup.hpp"
#include "legacy_curl_request.hpp"

#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <string_view>
#include <vector>

namespace {

using namespace btr;
using Word = std::uint32_t;
constexpr Word base = 0x35000000, session = base, other = base + 0x9000, conn = base + 0x12000;
constexpr Word queue = base + 0x12600, entry = base + 0x12a00, addresses = base + 0x12b00;
constexpr Word request = base + 0x12e00, out = base + 0x13200, callback = base + 0x14000;

struct Fixture {
    std::array<std::byte, 0x14000> memory;
    std::vector<Word> events;
    LegacyCurlSessionAbi abi;
    unsigned op, flags;
    Word a, b, c;

    explicit Fixture(bool arm) : abi(arm ? LegacyCurlSessionAbi::arm : LegacyCurlSessionAbi::x86) { events.reserve(128); }
    bool intel() const noexcept { return abi == LegacyCurlSessionAbi::x86; }
    std::byte* at(Word address) {
        if (address < base || address >= base + memory.size()) std::abort();
        return memory.data() + (address - base);
    }
    Word read(Word address) {
        Word word;
        std::memcpy(&word, at(address), 4);
        return word;
    }
    void write(Word address, Word word) { std::memcpy(at(address), &word, 4); }
    unsigned byte(Word address) { return std::to_integer<unsigned>(*at(address)); }
    template<class... T>
    static Fixture& emit(void* ctx, Word event, T... values) {
        auto& f = *static_cast<Fixture*>(ctx);
        f.events.insert(f.events.end(), {event, static_cast<Word>(values)...});
        return f;
    }
    static std::byte* resolve(void* ctx, Word address) { return static_cast<Fixture*>(ctx)->at(address); }
    static void release(void* ctx, Word address) {
        auto& f = emit(ctx, 1, address);
        if (f.op >= 9) {
            const auto first = f.op == 9 ? out : session + (f.intel() ? 0x84bc : 0x8460);
            emit(ctx, 21, f.read(first), f.read(first + 4), f.read(first + 8), f.read(first + 0x14), f.read(first + 0x24));
        } else if (f.op == 6 || f.op == 7) {
            emit(ctx, 22, f.read(entry + 4), f.read(entry + 8));
            if (f.op == 7 && address == entry && (f.flags & 0x100)) f.write(session + 0x10, 0);
        } else if (f.op == 4 && (f.flags & 0x200) && (address == out + 0x20 || address == out + 0x24)) {
            f.write(addresses + 0x1c, 0);
        }
    }
    static void pipeBreak(void* ctx, Word owner) {
        auto& f = *static_cast<Fixture*>(ctx);
        emit(ctx, 2, owner, f.byte(owner + (f.intel() ? 0x855d : 0x8501)));
    }
    static void remove(void* ctx, Word list, Word node, Word custom) {
        auto& f = emit(ctx, 3, list, node, custom);
        const auto previous = f.read(node + 4);
        const auto next = f.read(node + 8);
        f.write(previous ? previous + 8 : list, next);
        f.write(next ? next + 4 : list + 4, previous);
        f.write(node + 8, 0);
    }
    static void unlockAddress(void* ctx, Word owner, Word value) { emit(ctx, 4, owner, value); }
    static void prune(void* ctx, Word owner) {
        auto& f = *static_cast<Fixture*>(ctx);
        emit(ctx, 5, owner, f.read(conn + 0x38));
    }
    static void protocol(void* ctx, Word target, Word connection, Word premature) {
        auto& f = *static_cast<Fixture*>(ctx);
        const auto auth = session + (f.intel() ? 0x8504 : 0x84a8);
        emit(ctx, 6, target, connection, premature, f.read(auth + 4), f.read(auth + 0x14), f.byte(auth + 0x20));
    }
    static void report(void* ctx, Word owner, int index) { emit(ctx, 7, owner, index); }
    static bool canPipeline(void* ctx, Word owner) { return (emit(ctx, 8, owner).flags & 128) != 0; }
    static void destroy(void* ctx, Word connection) { emit(ctx, 9, connection); }
    static void resetSpeed(void* ctx, Word owner) {
        auto& f = *static_cast<Fixture*>(ctx);
        emit(ctx, 10, owner, f.read(owner + (f.intel() ? 0x8598 : 0x8534)));
    }
    static void cleanForm(void* ctx, Word handle) {
        auto& f = *static_cast<Fixture*>(ctx);
        emit(ctx, 11, handle, f.read(session + (f.intel() ? 0x2c : 0x24)));
        if (f.flags & 0x100) f.write(handle + (f.intel() ? 0x30 : 0x24), out + 0x3c);
    }
    static void closeFile(void* ctx, Word file) { emit(ctx, 12, file); }
    static void reportEmpty(void* ctx, Word owner) { emit(ctx, 13, owner); }
    static void lock(void* ctx, Word owner, unsigned data, unsigned access) { emit(ctx, 14, owner, data, access); }
    static void unlock(void* ctx, Word owner, unsigned data) { emit(ctx, 15, owner, data); }
    static std::int32_t now(void* ctx) {
        auto& f = emit(ctx, 16);
        if (f.flags & 128) {
            f.write(session + 0x10, 0);
            f.write(session + (f.intel() ? 0x220 : 0x1f8), f.c);
        }
        return static_cast<std::int32_t>(f.b);
    }
    static void clean(void* ctx, Word table, std::int32_t timeout, std::int32_t now,
                      bool (*expired)(const std::byte*, std::int32_t, std::int32_t) noexcept) {
        auto& f = *static_cast<Fixture*>(ctx);
        emit(ctx, 17, table, timeout, now, expired(f.at(entry), timeout, now));
    }

    Word run() {
        const LegacyCurlMultiStorage storage{this, resolve, release};
        const LegacyCurlPipelineDrainEffects drain{storage, pipeBreak, remove};
        const LegacyCurlDisconnectEffects disconnect{drain, unlockAddress, prune, protocol, report, canPipeline, destroy, resetSpeed};
        const LegacyCurlHttpDoneEffects http{storage, cleanForm, closeFile, reportEmpty};
        const LegacyCurlHostEntryEffects host{storage, lock, unlock, now, clean};
        const LegacyCurlRuntimeImage handle{conn, at(conn)}, owner{session, at(session)};
        switch (op) {
        case 0: drainLegacyCurlPipeline(flags & 1 ? queue : 0, (flags & 2) != 0, abi, drain); return 0;
        case 1: return disconnectLegacyCurlConnection(flags & 1 ? handle : LegacyCurlRuntimeImage{}, abi, c, disconnect);
        case 2: return finishLegacyCurlHttp(handle, abi, flags & 1 ? static_cast<int>(a) : 0, flags & 2 ? b : 0, http);
        case 3: return countLegacyCurlAddresses(flags & 1 ? addresses : 0, storage,
                                                flags & 2 ? LegacyCurlRuntimeImage{base, at(base)} : LegacyCurlRuntimeImage{});
        case 4: freeLegacyCurlAddresses(flags & 1 ? addresses : 0, storage); return 0;
        case 5: return isLegacyCurlHostEntryExpired(at(entry), static_cast<int>(a), static_cast<int>(b));
        case 6: discardLegacyCurlHostEntry(entry, storage); return 0;
        case 7: unlockLegacyCurlHostEntry(owner, entry, host); return 0;
        case 8: pruneLegacyCurlHostCache(owner, abi, host); return 0;
        case 9: clearLegacyCurlDigestRecord(at(out), storage); return 0;
        case 10: clearLegacyCurlSessionDigest(at(session), abi, storage); return 0;
        default: std::abort();
        }
    }

    void compare() {
        memory.fill(std::byte{0xa5});
        events.clear();
        unsigned writes, ranges;
        std::cin >> writes >> ranges;
        for (unsigned i = 0; i < writes; ++i) {
            Word address, value;
            std::cin >> address >> value;
            write(address, value);
        }
        std::cout << run();
        for (unsigned i = 0; i < ranges; ++i) {
            Word address, size;
            std::cin >> address >> size;
            Word hash = 2166136261u;
            for (Word j = 0; j < size; ++j) hash = (hash ^ byte(address + j)) * 16777619u;
            std::cout << ' ' << hash;
        }
        for (const auto event : events) std::cout << ' ' << event;
        std::cout << '\n';
    }
};

} // namespace

int main(int argc, char** argv) {
    if (argc != 2) return 2;
    std::ios::sync_with_stdio(false);
    Fixture fixture(std::string_view(argv[1]) != "x86");
    while (std::cin >> fixture.op >> fixture.flags >> fixture.a >> fixture.b >> fixture.c) fixture.compare();
}
