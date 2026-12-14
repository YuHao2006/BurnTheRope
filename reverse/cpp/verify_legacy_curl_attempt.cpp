#include "legacy_curl_request.hpp"

#include <array>
#include <cstring>
#include <iostream>
#include <string_view>
#include <vector>

namespace {
using namespace btr;
using Word = std::uint32_t;
constexpr Word session = 0x26000000, connection = session + 0x9000, entry = connection + 0x400;
constexpr Word source = connection + 0x500, device = connection + 0x600, resolved = connection + 0x800;
constexpr Word openFunction = connection + 0x900, optionFunction = connection + 0x910;

struct Fixture {
    std::array<std::byte, 0xa000> bytes{};
    std::vector<Word> trace;
    bool x86;
    Word flags, options, seed, binds = 0;
    std::uint8_t connected = 99;
    int socket = 123;

    std::byte* at(Word address) { return bytes.data() + (address - session); }
    template<class T = Word> T read(Word address) { T value; std::memcpy(&value, at(address), sizeof(T)); return value; }
    template<class T = Word> void put(Word address, T value) { std::memcpy(at(address), &value, sizeof(T)); }
    bool flag(unsigned bit) const { return (flags & (1u << bit)) != 0; }
    Word offset(Word x, Word arm) const { return x86 ? x : arm; }
    Word errorOffset() const { return session + offset(0x84b4, 0x8458); }
    int error() const { return std::array{11, 115, 22, 106}[options >> 4 & 3]; }
    void emit(std::initializer_list<Word> values) { trace.insert(trace.end(), values); }
    void emitBytes(const std::byte* data, Word count) {
        for (Word i = 0; i < count; ++i) trace.push_back(std::to_integer<Word>(data[i]));
    }

    void prepare() {
        trace.clear();
        binds = 0;
        connected = 99;
        socket = 123;
        put(connection, session);
        put(connection + 0x74, flag(15) ? 2u : 1u);
        put(connection + 0xcc, 999u);
        put(connection + 0x1ab, std::uint8_t{0x5a});
        put(connection + 0x1b0, 901u);
        put(connection + 0x1b4, 902u);
        put(connection + 0x1b8, flag(17) ? 3u : 1u);
        put(connection + 0x1bc, 77u);
        put(connection + 0x1c8, 12u);
        put(session + offset(0x468, 0x410), flag(16) ? 2u : 1u);
        put(session + offset(0x144, 0x12c), flag(0) ? openFunction : 0);
        put(session + offset(0x148, 0x130), 1001u);
        put(session + offset(0x13c, 0x124), flag(6) ? optionFunction : 0);
        put(session + offset(0x140, 0x128), 1002u);
        put(session + offset(0x27e, 0x252), flag(4) ? std::uint8_t{3} : std::uint8_t{0});
        put(session + offset(0x110, 0xf8), flag(19) ? std::uint16_t{65534} : std::uint16_t{0});
        put(session + offset(0x114, 0xfc), options >> 11 & 3);
        put(session + offset(0x2ac, 0x280), flag(7) ? device : 0);
        put(errorOffset(), 1444u);
        put(entry + 4, flag(18) ? 1u : 2u);
        put(entry + 0xc, 6u);
        put(entry + 0x10, (seed & 255) + 2);
        put(entry + 0x18, source);
        for (Word i = 0; i < 128; ++i) put(source + i, static_cast<std::uint8_t>(i + 17));
        std::memset(at(connection + 0x40), 0x66, 46);
        std::memset(at(connection + 0x9e), 0x55, 46);
        if (flag(8)) {
            const auto size = flag(20) ? 254u : 255u;
            std::memset(at(device), 'd', size);
            put(device + size, std::uint8_t{});
        } else {
            std::memcpy(at(device), "rope", 5);
        }
        put(resolved, entry + 0x40);
        put(entry + 0x44, 10u);
    }

    void run() {
        prepare();
        const LegacyCurlAttemptEffects effects{
            {this, [](void* p, Word address) { return static_cast<Fixture*>(p)->at(address); }, nullptr},
            [](void* p, int family, int type, int protocol) {
                auto& f = *static_cast<Fixture*>(p);
                f.emit({1, Word(family), Word(type), Word(protocol), Word(f.socket), f.connected});
                return f.flag(2) ? -1 : 55;
            },
            [](void* p, Word callback, Word user, LegacyCurlAttemptAddress& remote) {
                auto& f = *static_cast<Fixture*>(p);
                f.emit({2, callback, user, Word(remote.family), Word(remote.type), Word(remote.protocol), remote.length, Word(f.socket), f.connected});
                f.emitBytes(remote.bytes.data(), remote.length);
                if (f.flag(1)) {
                    remote.family = remote.family == 2 ? 1 : 2;
                    remote.length = 2;
                    remote.bytes[0] = std::byte{0x33};
                }
                return f.flag(2) ? -1 : 55;
            },
            [](void* p, int socket, int level, int option, const void* data, Word length) {
                auto& f = *static_cast<Fixture*>(p);
                f.emit({3, Word(socket), Word(level), Word(option), length});
                f.emitBytes(static_cast<const std::byte*>(data), length);
                return (level == 6 ? f.flag(5) : f.flag(10)) ? -1 : 0;
            },
            [](void* p, Word cb, Word user, int socket) {
                auto& f = *static_cast<Fixture*>(p);
                f.emit({4, cb, user, Word(socket)});
                return int(f.options & 3);
            },
            [](void* p, const std::byte* remote, char* text, Word& port) {
                auto& f = *static_cast<Fixture*>(p);
                f.emit({5}); f.emitBytes(remote, 2);
                std::memcpy(text, "candidate", 10);
                port = 4040;
                return !f.flag(3);
            },
            [](void* p, Word c) { static_cast<Fixture*>(p)->emit({6, c}); },
            [](void* p, int family, const char* name, char* text, Word size) {
                auto& f = *static_cast<Fixture*>(p);
                f.emit({7, Word(family), Word(*name), size});
                if (f.flag(9)) std::memcpy(text, "iface", 6);
                return f.flag(9);
            },
            [](void* p, Word c, const char* name) {
                auto& f = *static_cast<Fixture*>(p);
                f.emit({8, c, Word(*name), f.read(connection + 0x1c8)});
                return f.flag(11) ? resolved : 0u;
            },
            [](void* p, Word address, char* text, Word size) {
                static_cast<Fixture*>(p)->emit({9, address, size});
                std::memcpy(text, "resolved", 9);
            },
            [](void* p, Word owner, Word cache) { static_cast<Fixture*>(p)->emit({10, owner, cache}); },
            [](void* p, int family, const char* text, std::byte* out) {
                auto& f = *static_cast<Fixture*>(p);
                f.emit({11, Word(family), Word(*text)});
                if (!f.flag(12)) return 0;
                constexpr std::array address{std::byte{1}, std::byte{2}, std::byte{3}, std::byte{4}};
                std::memcpy(out, address.data(), address.size());
                return 1;
            },
            [](void* p, int socket, const std::byte* address, Word size) {
                auto& f = *static_cast<Fixture*>(p);
                f.emit({12, Word(socket), size}); f.emitBytes(address, 8);
                return ++f.binds <= (f.options >> 9 & 3) ? -1 : 0;
            },
            [](void* p, int socket, std::byte* address, Word& size) {
                auto& f = *static_cast<Fixture*>(p);
                f.emit({13, Word(socket), size}); f.emitBytes(address, 8);
                return f.flag(13) ? -1 : 0;
            },
            [](void* p, int socket, int enabled) { static_cast<Fixture*>(p)->emit({14, Word(socket), Word(enabled)}); },
            [](void* p, int socket, const std::byte* address, Word size) {
                auto& f = *static_cast<Fixture*>(p);
                f.emit({15, Word(socket), size}); f.emitBytes(address, size);
                return int(f.options >> 2 & 3) - 1;
            },
            [](void* p) { static_cast<Fixture*>(p)->emit({16}); return LegacyCurlTimeval{5, 4000}; },
            [](void* p, Word owner, int delay) { static_cast<Fixture*>(p)->emit({17, owner, Word(delay)}); },
            [](void* p, Word c, int socket, int timeout) {
                auto& f = *static_cast<Fixture*>(p);
                f.emit({18, c, Word(socket), Word(timeout)});
                return std::array{0, 1, 2, 3, -1, 0, 1, 3}[f.options >> 6 & 7];
            },
            [](void* p, int socket, int& error) {
                auto& f = *static_cast<Fixture*>(p);
                f.emit({19, Word(socket)});
                error = f.flag(14) ? 81 : 0;
                return !f.flag(14);
            },
            [](void* p) { auto& f = *static_cast<Fixture*>(p); f.emit({20}); return f.error(); },
            [](void* p, Word c, int code) {
                auto& f = *static_cast<Fixture*>(p);
                f.emit({21, c, Word(code), f.read(f.errorOffset())});
                return "error";
            },
            [](void* p, Word owner, LegacyCurlAttemptNotice notice, int number, const char* first, const char* second, int family) {
                static_cast<Fixture*>(p)->emit({22, owner, Word(notice), Word(number), first ? Word(*first) : 0,
                    second ? Word(*second) : 0, Word(family)});
            },
            [](void* p, Word c, int socket) { static_cast<Fixture*>(p)->emit({23, c, Word(socket)}); },
            [](void* p, Word c, int socket) {
                auto& f = *static_cast<Fixture*>(p);
                f.emit({24, c, Word(socket), f.connected, Word(f.socket)});
            },
        };
        const int result = attemptLegacyCurlAddress({connection, at(connection)},
            x86 ? LegacyCurlSessionAbi::x86 : LegacyCurlSessionAbi::arm, at(entry), int(seed >> 16), socket, connected, effects);
        std::cout << result << ' ' << Word(socket) << ' ' << unsigned(connected) << ' ' << read(errorOffset()) << ' '
                  << read(connection + 0x1b0) << ' ' << read(connection + 0x1b4) << ' ' << read(connection + 0xcc) << ' '
                  << read(connection + 0x1c8) << ' ' << unsigned(read<std::uint8_t>(connection + 0x1ab));
        emitBytes(at(connection + 0x40), 46);
        emitBytes(at(connection + 0x9e), 46);
        for (Word value : trace) std::cout << ' ' << value;
        std::cout << '\n';
    }

    void poll() {
        prepare();
        const int index = flag(0) ? 1 : 0;
        const auto count = options & 3;
        put(connection + 0x130, 51u);
        put(connection + 0x134, 52u);
        put(connection + 0x3c, entry);
        put(connection + 0x80, device);
        put(connection + 0x98, 7443u);
        put(connection + 0x19d, std::uint8_t(flag(1)));
        put(connection + 0x1b0, flag(2) ? 101u : 99u);
        put(connection + 0x1b4, seed & 0xffffu);
        put(connection + 0x1bc, flag(3) ? 2000u : 14u);
        for (Word i = 0; i <= count; ++i) put(entry + i * 32 + 0x1c, i < count ? entry + (i + 1) * 32 : 0);
        struct State { Fixture& f; int lastError; Word candidate = 0; } state{*this, error()};
        const LegacyCurlHostConnectEffects host{
            {&state, [](void* p, Word address) { return static_cast<State*>(p)->f.at(address); }, nullptr},
            [](void* p) { static_cast<State*>(p)->f.emit({30}); return LegacyCurlTimeval{100, 22000}; },
            [](void* p, Word owner, LegacyCurlTimeval now) {
                auto& f = static_cast<State*>(p)->f;
                f.emit({31, owner, Word(now.seconds), Word(now.microseconds), f.connected});
                return f.flag(4) ? -1 : 73;
            },
            [](void* p, Word c, Word address, int timeout, int& candidate, std::uint8_t& done) {
                auto& s = *static_cast<State*>(p);
                auto& f = s.f;
                f.emit({32, c, address, Word(timeout), f.read(connection + 0x130), done});
                ++s.candidate;
                candidate = s.candidate == (f.options >> 2 & 3) ? 55 : -1;
                done = f.flag(10) && candidate != -1;
                s.lastError = 91 + int(s.candidate);
                return s.candidate == (f.options >> 6 & 3) ? 42 : 0;
            },
            nullptr,
        };
        const LegacyCurlConnectPollEffects effects{
            host,
            [](void* p, Word c, int socket, int timeout) {
                auto& f = static_cast<State*>(p)->f;
                f.emit({33, c, Word(socket), Word(timeout)});
                if (f.flag(13)) f.put(connection + 0x130, 71u);
                return std::array{0, 1, 2, -1, 3, 0, 1, 2}[f.flags >> 5 & 7];
            },
            [](void* p, int socket, int& error) {
                auto& f = static_cast<State*>(p)->f;
                f.emit({34, Word(socket), Word(error)});
                error = f.flag(8) ? 81 : 0;
                return !f.flag(9);
            },
            [](void* p, Word c) {
                auto& f = static_cast<State*>(p)->f;
                f.emit({35, c});
                return f.flag(11) ? 45 : 0;
            },
            [](void* p, Word owner, int phase) {
                auto& f = static_cast<State*>(p)->f;
                f.emit({36, owner, Word(phase), f.read<std::uint8_t>(connection + 0x19d), f.connected});
            },
            [](void* p, Word c) { static_cast<State*>(p)->f.emit({37, c}); },
            [](void* p, Word c, int socket) { static_cast<State*>(p)->f.emit({38, c, Word(socket)}); },
            [](void* p, Word c, int socket) {
                auto& f = static_cast<State*>(p)->f;
                f.emit({39, c, Word(socket), f.read(connection + 0x130), f.read(connection + 0x134), f.read(connection + 0x3c)});
                if (f.flag(12)) static_cast<State*>(p)->lastError = 94;
            },
            [](void* p) -> int& {
                auto& s = *static_cast<State*>(p);
                s.f.emit({40, Word(s.lastError), s.f.read(s.f.errorOffset())});
                return s.lastError;
            },
            [](void* p, Word c, int error) {
                auto& f = static_cast<State*>(p)->f;
                f.emit({41, c, Word(error), f.read(f.errorOffset())});
                return "failure";
            },
            [](void* p, Word owner, LegacyCurlConnectPollNotice event, int number, Word name, const char* text) {
                static_cast<State*>(p)->f.emit({42, owner, Word(event), Word(number), name, text ? Word(*text) : 0});
            },
        };
        const int result = pollLegacyCurlConnection({connection, at(connection)},
            x86 ? LegacyCurlSessionAbi::x86 : LegacyCurlSessionAbi::arm, index, connected, effects);
        std::cout << result << ' ' << unsigned(connected) << ' ' << read(errorOffset()) << ' '
                  << state.lastError << ' ' << read(connection + 0x130) << ' ' << read(connection + 0x134) << ' '
                  << read(connection + 0x3c) << ' ' << unsigned(read<std::uint8_t>(connection + 0x19d));
        for (Word value : trace) std::cout << ' ' << value;
        std::cout << '\n';
    }
};
} // namespace

int main(int argc, char** argv) {
    if (argc < 2 || argc > 3) return 2;
    Fixture fixture{};
    fixture.x86 = std::string_view(argv[1]) == "x86";
    const bool poll = argc == 3 && std::string_view(argv[2]) == "poll";
    while (std::cin >> fixture.flags >> fixture.options >> fixture.seed) {
        if (poll) fixture.poll();
        else fixture.run();
    }
}
