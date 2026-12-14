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
constexpr Word base = 0x34000000, owner = base, conn = base + 0x9000, handler = base + 0x9500;
constexpr Word out = base + 0x9700, callback = base + 0xa000, peer = out + 0x40, local = out + 0xc0;
constexpr std::string_view numericText = "10.2.3.4";
constexpr int errorCodes[]{0, 106, 113, 5};

struct Fixture {
    alignas(4) std::array<std::byte, 0xb000> data;
    std::vector<Word> events;
    LegacyCurlSessionAbi abi;
    unsigned op = 0, flags = 0, attempts = 0;
    Word a = 0, b = 0, c = 0;

    explicit Fixture(bool arm) : abi(arm ? LegacyCurlSessionAbi::arm : LegacyCurlSessionAbi::x86) { events.reserve(192); }
    std::byte* at(Word addr) {
        if (addr < base || addr >= base + data.size()) std::abort();
        return data.data() + (addr - base);
    }
    Word read(Word addr) {
        Word value;
        std::memcpy(&value, at(addr), 4);
        return value;
    }
    void write(Word addr, Word value) { std::memcpy(at(addr), &value, 4); }
    std::uint8_t byte(Word addr) { return std::to_integer<std::uint8_t>(*at(addr)); }
    template<class... Values>
    static Fixture& emit(void* ctx, Word event, Values... values) {
        auto& f = *static_cast<Fixture*>(ctx);
        f.events.insert(f.events.end(), {event, static_cast<Word>(values)...});
        return f;
    }
    static std::byte* resolve(void* ctx, Word addr) { return static_cast<Fixture*>(ctx)->at(addr); }
    static void release(void* ctx, Word address) { emit(ctx, 1, address); }
    static void mark(void* ctx, Word session, int phase) { emit(ctx, 2, session, phase); }
    static LegacyCurlTimeval now(void* ctx) {
        auto& f = emit(ctx, 3);
        if ((f.op == 2 || f.op == 3) && (f.flags & 0x2000)) f.write(handler + 0x14, callback + 12);
        return {static_cast<int>(f.b), static_cast<int>(f.c)};
    }
    static void report(void* ctx, Word session, bool live, bool proxy, Word host, Word ip, int port, int index) {
        emit(ctx, 4, session, live, proxy, host, ip, port, index);
    }
    static int proxy(void* ctx, unsigned version, bool viaName, Word connection, Word user, Word password, Word host,
                     std::uint16_t port) {
        const auto& f = emit(ctx, 5, version, viaName, connection, user, password, host, port);
        return f.flags & 0x8000 ? 11 : 0;
    }
    static int handshake(void* ctx, Word target, Word connection, std::uint8_t& done) {
        auto& f = *static_cast<Fixture*>(ctx);
        emit(ctx, 6, target, connection, done, f.read(conn + 0x120), f.read(conn + 0x124), f.byte(conn + 0x19e));
        done = static_cast<std::uint8_t>(f.b);
        return f.flags & 0x4000 ? 7 : 0;
    }
    static Word agent(void* ctx, Word value) {
        const auto& f = emit(ctx, 7, value);
        return f.flags & 512 ? 0 : out + 0x20;
    }
    static int endpoint(void* ctx, Word connection, Word host, Word socket, Word& result, std::uint8_t& ready) {
        auto& f = emit(ctx, 8, connection, host, socket, ready);
        const bool retry = (f.flags & 128) && f.attempts++ == 0;
        *f.at(conn + 0x1aa) = std::byte{retry};
        f.write(socket, retry && (f.flags & 4096) ? UINT32_MAX : 20);
        result = f.c;
        ready = (f.flags & 1024) != 0;
        return f.flags & 2048 ? 9 : 0;
    }
    static void refresh(void* ctx, Word connection, int socket) { emit(ctx, 9, connection, socket); }
    static int create(void* ctx, Word session, Word& connection, std::uint8_t& deferred) {
        auto& f = emit(ctx, 10, session, connection, deferred);
        connection = (f.flags & 3) == 3 ? 0 : conn;
        deferred = f.flags & 4 ? 11 : 0;
        return f.flags & 1 ? 13 : 0;
    }
    static int setup(void* ctx, Word connection, std::uint8_t& done) {
        const auto& f = emit(ctx, 11, connection, done);
        done = static_cast<std::uint8_t>(f.c);
        return f.flags & 32 ? 17 : 0;
    }
    static void disconnect(void* ctx, Word connection, int premature) { emit(ctx, 12, connection, premature); }
    static void close(void* ctx, int socket) { emit(ctx, 13, socket); }
    static void closeWith(void* ctx, Word target, Word user, int socket) { emit(ctx, 14, target, user, socket); }
    static int ready(void* ctx, int input, int output, int timeout) {
        auto& f = emit(ctx, 15, input, output, timeout);
        return f.attempts++ < (f.flags >> 4 & 3) ? 0 : static_cast<int>(f.a);
    }
    static int progress(void* ctx, Word connection) { return emit(ctx, 16, connection).flags & 2 ? 1 : 0; }
    static int option(void* ctx, int socket, int level, int option, int& value, Word& size) {
        const auto& f = emit(ctx, 17, socket, level, option, value, size);
        value = static_cast<int>(f.a);
        size = 3;
        return f.flags & 1 ? -1 : 0;
    }
    static int error(void* ctx) {
        const auto& f = emit(ctx, 18);
        return errorCodes[f.flags >> 2 & 3];
    }
    static int name(void* ctx, bool remote, int socket, std::byte* address, Word& size) {
        auto& f = emit(ctx, 19, remote, socket, size);
        std::memcpy(address, f.at(remote ? peer : local), 128);
        size = 16;
        return f.flags & (remote ? 16 : 32) ? -1 : 0;
    }
    static bool numeric(void* ctx, int family, const std::byte* raw, char* text, Word capacity) {
        Word value;
        std::memcpy(&value, raw, 4);
        auto& f = emit(ctx, 20, family, value, capacity);
        if (f.flags & (value == f.b ? 64 : 128)) return false;
        std::memcpy(text, numericText.data(), numericText.size() + 1);
        return true;
    }
    static Word errorText(void* ctx, Word connection, int err) { emit(ctx, 21, connection, err); return out + 0x30; }
    static void fail(void* ctx, Word session, LegacyCurlAddressStep step, int err, Word text) {
        emit(ctx, 22, session, step, err, text);
    }

    Word run() {
        const LegacyCurlMultiStorage storage{this, resolve, release};
        const LegacyCurlRuntimeImage image{conn, at(conn)};
        const LegacyCurlConnectionSetupEffects connection{storage, mark, now, report, proxy, handshake, agent, endpoint,
            refresh, create, setup, disconnect};
        const LegacyCurlSocketEffects sockets{this, close, closeWith, ready, progress, option, error};
        const LegacyCurlAddressEffects address{storage, name, numeric, error, errorText, fail};
        auto done = byte(out + 4);
        Word result = 0;
        switch (op) {
        case 0: reportLegacyCurlConnection(image, abi, connection); break;
        case 1: result = selectLegacyCurlConnectionProxy(image, connection); break;
        case 2: result = startLegacyCurlProtocolConnect(image, abi, done, connection); break;
        case 3: result = setupLegacyCurlConnection(image, abi, done, connection); break;
        case 4: {
            auto slot = read(out);
            auto deferred = byte(out + 5);
            result = createLegacyCurlConnection(owner, slot, deferred, done, connection);
            write(out, slot);
            *at(out + 5) = std::byte{deferred};
            break;
        }
        case 5: closeLegacyCurlSocket(flags & 1 ? at(conn) : nullptr, static_cast<int>(b), sockets); break;
        case 6: result = waitLegacyCurlConnection(conn, static_cast<int>(b), static_cast<int>(c), sockets); break;
        case 7: {
            int value = static_cast<int>(read(out + 8));
            result = checkLegacyCurlConnection(static_cast<int>(b), flags & 2 ? &value : nullptr, sockets);
            write(out + 8, static_cast<Word>(value));
            break;
        }
        case 8: {
            Word port;
            result = formatLegacyCurlAddress(at(peer), reinterpret_cast<char*>(at(out + 0x150)), port, address);
            write(out + 8, port);
            break;
        }
        case 9: updateLegacyCurlConnectionInfo(image, abi, static_cast<int>(c), address); break;
        default: std::abort();
        }
        *at(out + 4) = std::byte{done};
        return result;
    }

    void compare() {
        data.fill(std::byte{0xa5});
        events.clear();
        attempts = 0;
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
