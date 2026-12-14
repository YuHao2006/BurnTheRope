#include "legacy_curl_multi.hpp"

#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <string_view>
#include <vector>

namespace {

using namespace btr;
using Word = std::uint32_t;
constexpr Word base = 0x32000000;
constexpr Word multi = base, node = base + 0x1000, tailNode = node + 0x80, delayed = node + 0x100;
constexpr Word connection = base + 0x2000, otherConnection = connection + 0x400, cache = base + 0x3000;
constexpr Word list = base + 0x3400, timer = base + 0x3600, expireNode = timer + 0x40, output = base + 0x4000;
constexpr Word session = base + 0x6000, other = base + 0xf000;
constexpr Word socketTable = base + 0x4700, socketRecords = base + 0x4800, socketNotify = base + 0x18000;

Word checksum(const std::byte* bytes, std::size_t size) {
    Word value = 2166136261u;
    for (std::size_t i = 0; i < size; ++i) value = (value ^ std::to_integer<Word>(bytes[i])) * 16777619u;
    return value;
}

struct Fixture {
    std::array<std::byte, 0x18000> memory{};
    std::vector<Word> events;
    LegacyCurlSessionAbi abi;
    unsigned operation = 0, flags = 0, advances = 0, allocations = 0;
    Word a = 0, b = 0, c = 0, calls = 0;

    explicit Fixture(bool arm) : abi(arm ? LegacyCurlSessionAbi::arm : LegacyCurlSessionAbi::x86) {
        events.reserve(128);
    }

    std::byte* at(Word address) {
        if (address < base || address >= base + memory.size()) std::abort();
        return memory.data() + (address - base);
    }

    Word read(Word address) {
        Word value;
        std::memcpy(&value, at(address), 4);
        return value;
    }

    void write(Word address, Word value) { std::memcpy(at(address), &value, 4); }

    template<class... Values>
    static Fixture& emit(void* context, Word event, Values... values) {
        auto& fixture = *static_cast<Fixture*>(context);
        fixture.events.insert(fixture.events.end(), {event, static_cast<Word>(values)...});
        return fixture;
    }

    static std::byte* resolve(void* context, Word address) { return static_cast<Fixture*>(context)->at(address); }

    static void release(void* context, Word address) {
        auto& f = *static_cast<Fixture*>(context);
        emit(context, 1, address, f.read(multi + 0x6c));
    }

    static Word allocateList(void* context, Word destructor) {
        const auto& f = emit(context, 2, destructor);
        return f.flags & 0x100 ? 0 : list + 0xc0;
    }

    static LegacyCurlRuntimeImage callocImage(void* context, std::size_t count, std::size_t size) {
        auto& f = emit(context, 3, count, size);
        f.allocations += size == 0x14;
        if (f.flags & 0x200) return {};
        const Word address = size == 8 ? delayed + 0xc0 : size == 0x14 ?
            socketRecords + 0x100 + (f.allocations - 1) * 0x20 : node;
        std::memset(f.at(address), 0, count * size);
        return {address, f.at(address)};
    }

    static void destroyHash(void* context, Word value) { emit(context, 4, value); }
    static void removeCache(void* context, Word value) { emit(context, 5, value); }
    static void expire(void* context, Word owner, int ms) {
        auto& f = *static_cast<Fixture*>(context);
        emit(context, 6, owner, ms, f.read(multi + 0x44));
    }
    static int resize(void* context, Word owner, Word value, int maximum) {
        const auto& f = emit(context, 7, owner, value, maximum);
        return f.flags & 0x400 ? 27 : 0;
    }
    static int rollback(void* context, Word host, Word owner) {
        auto& f = *static_cast<Fixture*>(context);
        emit(context, 8, host, owner, f.read(multi + 0x40), f.read(multi + 0x44), f.read(owner + 8));
        return 0;
    }
    static void notify(void* context, Word host) {
        auto& f = *static_cast<Fixture*>(context);
        emit(context, 9, host, f.read(multi + 0x40), f.read(multi + 0x44), f.read(multi + 0x78), f.read(multi + 0x7c));
    }
    static void destroyList(void* context, Word value, Word user) { emit(context, 10, value, user); }
    static void finish(void* context, Word slot, int status, bool premature) {
        auto& f = *static_cast<Fixture*>(context);
        emit(context, 11, slot, status, premature, f.read(f.read(slot)));
        if (f.flags & 0x800) f.write(slot, 0);
    }
    static void removePipelines(void* context, Word owner, Word conn) { emit(context, 12, owner, conn); }
    static void disconnect(void* context, Word conn, int premature) { emit(context, 13, conn, premature); }
    static void report(void* context, Word owner, Word closing) { emit(context, 14, owner, closing); }
    static void close(void* context, Word owner) {
        auto& f = *static_cast<Fixture*>(context);
        emit(context, 15, owner, f.read(owner + (f.abi == LegacyCurlSessionAbi::arm ? 0x8508 : 0x8568)));
    }
    static void update(void* context, Word host, Word entry) {
        auto& f = *static_cast<Fixture*>(context);
        emit(context, 16, host, entry, f.read(entry + 0x10));
    }
    static void removeMessage(void* context, Word queue, Word entry, Word user) { emit(context, 17, queue, entry, user); }

    static Word select(void* context, LegacyCurlSocketPhase phase, Word conn, int* sockets, int capacity) {
        const auto& f = emit(context, 18, phase, conn, capacity);
        for (int i = 0; i < capacity; ++i)
            sockets[i] = f.operation == 8 ? 8 + i : static_cast<int>((f.b + i * 103 + (conn & 4095)) & 1023);
        return f.c;
    }
    static LegacyCurlTimeval now(void* context) {
        const auto& f = emit(context, 20);
        return {static_cast<int>(f.b), static_cast<int>(f.c)};
    }
    static int wildcardInit(void* context, Word value) {
        return emit(context, 21, value).flags & 0x100 ? 4 : 0;
    }
    static void wildcardFinish(void* context, Word value) { emit(context, 22, value); }
    static int drive(void* context, Word host, LegacyCurlTimeval time, Word entry) {
        auto& f = emit(context, 23, host, time.seconds, time.microseconds, entry);
        if (f.operation == 10) {
            const auto conn = f.read(entry + 0xc);
            const auto offset = f.abi == LegacyCurlSessionAbi::x86 ? 0x3d0 : 0x3cc;
            emit(context, 34, conn ? f.read(conn + offset) : 0);
        }
        const bool retry = (f.flags & 0x200) && !(f.calls++ & 1);
        if (f.operation == 10 && retry && (f.flags & 0x1000)) {
            const auto owner = f.read(entry + 8);
            f.write(owner + (f.abi == LegacyCurlSessionAbi::arm ? 0x204 : 0x22c), tailNode);
        }
        return retry ? -1 : entry == node ? static_cast<int>(f.a) : static_cast<int>(f.a >> 4);
    }
    static Word splay(void* context, LegacyCurlTimeval time, Word root, Word& expired) {
        auto& f = emit(context, 24, time.seconds, time.microseconds, root);
        expired = f.advances++ < (f.flags >> 10 & 3) ? expireNode : 0;
        return expired ? timer + f.advances * 4 : 0;
    }
    static void advance(void* context, LegacyCurlTimeval time, Word rootSlot, Word owner) {
        emit(context, 25, time.seconds, time.microseconds, rootSlot, owner);
    }
    static int step(void* context, Word host, bool all, int socket, Word mask, Word& running) {
        const auto& f = emit(context, 26, host, all, socket, mask, running);
        running = f.c;
        return static_cast<int>(f.a);
    }

    static Word socketSlot(int socket) { return socketTable + 4 * (static_cast<Word>(socket) & 7); }
    static Word pick(void* context, Word table, int socket) {
        auto& f = *static_cast<Fixture*>(context);
        const auto address = f.read(socketSlot(socket));
        emit(context, 27, table, socket, address);
        if (f.operation == 8 && socket == 12 && !address && (f.flags & 0x8000))
            f.write(socketSlot(socket), socketRecords + 4 * 0x20);
        return address;
    }
    static Word add(void* context, Word table, int socket, Word entry) {
        auto& f = emit(context, 28, table, socket, entry);
        if (f.flags & 0x400) return 0;
        f.write(socketSlot(socket), entry);
        return entry;
    }
    static void remove(void* context, Word table, int socket) {
        emit(context, 29, table, socket).write(socketSlot(socket), 0);
    }
    static void publish(void* context, Word callback, Word owner, int socket, Word action, Word user, Word item) {
        auto& f = *static_cast<Fixture*>(context);
        emit(context, 30, callback, owner, socket, action, user, item, f.read(f.read(socketSlot(socket)) + 8));
        if (action == 4 && (f.flags & 0x4000)) f.write(socketSlot(socket), 0);
    }
    static void move(void* context, Word source, Word entry, Word destination, Word after) {
        auto& f = emit(context, 31, source, entry, destination, after);
        f.write(source, f.read(entry + 8));
        if (!after) f.write(destination, entry);
        f.write(destination + 4, entry);
    }
    static void progress(void* context, Word owner, int timerKind) { emit(context, 32, owner, timerKind); }
    static int performAll(void* context, Word host, Word& running) {
        const auto& f = emit(context, 33, host, running);
        running = f.c;
        return static_cast<int>(f.a);
    }

    Word run() {
        const LegacyCurlMultiStorage storage{this, resolve, release};
        const LegacyCurlRuntimeImage handle{multi, at(multi)};
        const LegacyCurlRuntimeImage optional = flags & 1 ? handle : LegacyCurlRuntimeImage{};
        const LegacyCurlSessionImage owner{session, at(session)};
        const LegacyCurlMultiMembershipEffects members{storage, 761, allocateList, callocImage, destroyHash, removeCache,
            expire, resize, rollback, notify, destroyList, finish, removePipelines, disconnect, report, close, update, removeMessage};
        const LegacyCurlMultiInterestEffects interests{storage, select};
        const LegacyCurlMultiPerformEffects perform{storage, now, wildcardInit, wildcardFinish, drive, splay, advance, notify};
        const LegacyCurlMultiSocketDispatch dispatch{this, step, notify};
        const LegacyCurlMultiSocketTableEffects socketEffects{interests, pick, callocImage, add, remove, publish};
        const LegacyCurlPipelineAdvanceEffects pipeline{storage, move, progress, now, expire};
        const LegacyCurlMultiSocketStepEffects socketStep{storage, now, performAll, update, pick, drive, splay, advance};
        auto running = read(output);
        Word code = 0;
        switch (operation) {
        case 0: code = addLegacyCurlMultiHandle(optional, owner, abi, members); break;
        case 1: code = removeLegacyCurlMultiHandle(optional, owner, abi, members); break;
        case 2: code = legacyCurlMultiInterest(at(node), abi, reinterpret_cast<int*>(at(output + 4)), interests); break;
        case 3: {
            int maximum = static_cast<int>(running);
            code = legacyCurlMultiFdSets(optional, abi, at(output + 0x80), at(output + 0x100), maximum, interests);
            running = static_cast<Word>(maximum);
            break;
        }
        case 4: code = performLegacyCurlMulti(optional, abi, running, perform); break;
        case 5: code = legacyCurlMultiSocket(multi, static_cast<int>(b), running, dispatch); break;
        case 6: code = legacyCurlMultiSocketAction(multi, static_cast<int>(b), flags, running, dispatch); break;
        case 7: code = legacyCurlMultiSocketAll(multi, running, dispatch); break;
        case 8: updateLegacyCurlMultiSocketTable(at(multi), at(node), abi, socketEffects); break;
        case 9: code = advanceLegacyCurlPipeline(at(connection), pipeline); break;
        case 10:
            code = stepLegacyCurlMultiSocket(handle, abi, flags & 1, flags & 4 ? -1 : 8, flags >> 3 & 7,
                                             running, socketStep);
            break;
        default: std::abort();
        }
        write(output, running);
        return code;
    }

    void compare() {
        std::memset(memory.data(), 0xa5, memory.size());
        advances = calls = allocations = 0;
        events.clear();
        unsigned writes = 0, watched = 0;
        std::cin >> writes >> watched;
        for (unsigned i = 0; i < writes; ++i) {
            Word address = 0, value = 0;
            std::cin >> address >> value;
            write(address, value);
        }
        std::cout << run();
        for (unsigned i = 0; i < watched; ++i) {
            Word address = 0, length = 0;
            std::cin >> address >> length;
            std::cout << ' ' << checksum(at(address), length);
        }
        for (auto value : events) std::cout << ' ' << value;
        std::cout << '\n';
    }
};

} // namespace

int main(int argc, char** argv) {
    if (argc != 2) return 2;
    std::ios::sync_with_stdio(false);
    if (std::string_view(argv[1]) == "callbacks") {
        static std::uint32_t releases, released;
        const auto release = +[](void* address) {
            ++releases;
            released = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(address));
        };
        unsigned operation;
        std::uint32_t left, right, length, slots, user, value;
        while (std::cin >> operation >> left >> right >> length >> slots >> user >> value) {
            releases = released = 0;
            std::size_t result = 0;
            auto* context = reinterpret_cast<void*>(static_cast<std::uintptr_t>(user));
            auto* item = reinterpret_cast<void*>(static_cast<std::uintptr_t>(value));
            switch (operation) {
            case 0: result = btr::indexLegacyCurlSocketKey(&left, length, slots); break;
            case 1: result = btr::compareLegacyCurlSocketKeys(&left, length, &right, slots); break;
            case 2: btr::destroyLegacyCurlSocketEntry(item, release); break;
            case 3: btr::keepLegacyCurlMultiMessage(context, item); break;
            case 4: btr::destroyLegacyCurlMultiTimer(context, item, release); break;
            default: return 1;
            }
            std::cout << result << ' ' << releases << ' ' << released << ' ' << left << ' ' << right << '\n';
        }
        return 0;
    }
    Fixture fixture(std::string_view(argv[1]) != "x86");
    while (std::cin >> fixture.operation >> fixture.flags >> fixture.a >> fixture.b >> fixture.c) fixture.compare();
}
