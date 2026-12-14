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
constexpr Word sessionAddress = 0x26000000, connectionAddress = 0x26009000, auxAddress = 0x26009400;
constexpr Word alternateConnection = connectionAddress + 0x500;

struct Fixture {
    std::array<std::byte, 0xa000> memory{};
    std::vector<Word> trace;
    bool x86;
    Word op, flags, argument, sequence, calls = 0;

    std::byte* at(Word address) { return memory.data() + (address - sessionAddress); }
    Word read(Word address) {
        Word value;
        std::memcpy(&value, at(address), sizeof(value));
        return value;
    }
    void put(Word address, Word value) { std::memcpy(at(address), &value, sizeof(value)); }
    void byte(Word address, Word value) { *at(address) = std::byte(value); }
    Word mode() const { return sessionAddress + (x86 ? 0x468 : 0x410); }
    Word wildcard() const { return sessionAddress + (x86 ? 0x85a0 : 0x853c); }
    auto abi() const { return x86 ? LegacyCurlSessionAbi::x86 : LegacyCurlSessionAbi::arm; }

    int easy() {
        put(sessionAddress, flags & 1 ? 501 : 0);
        put(sessionAddress + 4, flags >> 1 & 3);
        put(sessionAddress + 0x10, flags & 8 ? auxAddress : 0);
        put(auxAddress + 0x14, flags & 16 ? 502 : 0);
        byte(sessionAddress + (x86 ? 0x27d : 0x251), flags >> 5 & 1);
        put(mode() + 4, flags & 64 ? 503 : 0);
        const LegacyCurlEasyPerformEffects effects{
            this,
            [](void* p, Word address) -> const std::byte* { return static_cast<Fixture*>(p)->at(address); },
            [](void* p, Word address) {
                auto& f = *static_cast<Fixture*>(p);
                f.trace.insert(f.trace.end(), {1, address, f.read(sessionAddress), f.read(sessionAddress + 4)});
            },
            [](void* p) {
                auto& f = *static_cast<Fixture*>(p);
                f.trace.insert(f.trace.end(), {2, f.read(sessionAddress), f.read(sessionAddress + 4)});
                return f.flags & 128 ? 504u : 0u;
            },
            [](void* p) {
                auto& f = *static_cast<Fixture*>(p);
                f.trace.insert(f.trace.end(), {3, f.read(sessionAddress), f.read(sessionAddress + 4)});
                return f.flags & 256 ? 505u : 0u;
            },
            [](void* p, Word type, std::int32_t maximum) {
                auto& f = *static_cast<Fixture*>(p);
                f.trace.insert(f.trace.end(), {4, type, static_cast<Word>(maximum), f.read(sessionAddress), f.read(sessionAddress + 4)});
                return f.flags & 512 ? 506u : 0u;
            },
            [](void* p, Word address) {
                auto& f = *static_cast<Fixture*>(p);
                f.trace.insert(f.trace.end(), {5, address, f.read(sessionAddress), f.read(sessionAddress + 4), f.read(f.mode() + 4)});
                return int(f.argument & 15);
            },
        };
        const int result = performLegacyCurlEasy({sessionAddress, flags & 1024 ? nullptr : at(sessionAddress)}, abi(), effects);
        trace.insert(trace.begin(), {read(sessionAddress), read(sessionAddress + 4), read(mode() + 4)});
        return result;
    }

    int wildcardTransfer() {
        byte(sessionAddress + (x86 ? 0x344 : 0x318), flags & 1);
        put(wildcard(), argument >> 8 & 7);
        const LegacyCurlPerformEffects effects{
            this,
            [](void* p, Word address) {
                auto& f = *static_cast<Fixture*>(p);
                f.trace.insert(f.trace.end(), {6, address, f.read(address)});
                f.put(address, f.argument >> 12 & 7);
                return int(f.argument & 15);
            },
            [](void* p, Word address) {
                auto& f = *static_cast<Fixture*>(p);
                f.trace.insert(f.trace.end(), {7, address, f.read(address)});
                f.put(address, 0xaabbccdd);
            },
            [](void* p, Word address) {
                auto& f = *static_cast<Fixture*>(p);
                f.trace.insert(f.trace.end(), {8, address, f.read(f.wildcard())});
                f.put(f.wildcard(), f.flags & 1 ? ((f.sequence >> (f.calls * 3)) & 7) : f.read(f.wildcard()));
                ++f.calls;
                return f.calls == (f.flags >> 1 & 7) ? int(f.argument >> 4 & 15) : 0;
            },
        };
        const int result = performLegacyCurlTransfer({sessionAddress, at(sessionAddress)}, abi(), effects);
        trace.insert(trace.begin(), read(wildcard()));
        return result;
    }

    int httpConnect() {
        put(connectionAddress, sessionAddress);
        put(connectionAddress + 0x80, 701);
        put(connectionAddress + 0x9c, sequence);
        put(connectionAddress + 0x1c4, auxAddress);
        put(auxAddress + 0x3c, flags >> 3);
        put(mode(), flags >> 5 & 3);
        byte(connectionAddress + 0x194, 0xa5);
        byte(connectionAddress + 0x197, flags & 1);
        byte(connectionAddress + 0x1a0, flags >> 1 & 1);
        byte(connectionAddress + 0x1a1, flags >> 2 & 1);
        std::uint8_t done = 0x5a;
        const LegacyCurlHttpConnectEffects effects{
            {this, [](void* p, Word address) { return static_cast<Fixture*>(p)->at(address); }, nullptr},
            [](void* p, Word address, int index, Word host, std::uint16_t port) {
                auto& f = *static_cast<Fixture*>(p);
                f.trace.insert(f.trace.end(), {9, address, static_cast<Word>(index), host, static_cast<Word>(port),
                    std::to_integer<Word>(*f.at(address + 0x194))});
                f.byte(address + 0x1a1, f.argument >> 4 & 1);
                return int(f.argument & 15);
            },
        };
        const int result = connectLegacyCurlHttp({connectionAddress, at(connectionAddress)}, abi(), done, effects);
        trace.insert(trace.begin(), {done, std::to_integer<Word>(*at(connectionAddress + 0x194)),
            std::to_integer<Word>(*at(connectionAddress + 0x1a1))});
        return result;
    }

    int hostConnect() {
        constexpr auto first = auxAddress + 0x40;
        put(connectionAddress, sessionAddress);
        put(connectionAddress + 0x1b8, 0xb1);
        put(connectionAddress + 0x1bc, 0xb2);
        put(mode(), flags & 3);
        const auto counter = sessionAddress + (x86 ? 0x85e0 : 0x857c);
        put(counter, sequence);
        put(auxAddress, first);
        const auto length = (flags >> 2 & 3) + 1;
        for (unsigned i = 0; i < length; ++i) put(first + i * 32 + 0x1c, i + 1 == length ? 0 : first + (i + 1) * 32);
        int socket = 123;
        Word chosen = 753;
        std::uint8_t ready = 0x5a;
        struct State { Fixture& f; std::uint8_t& ready; int ticks; } state{*this, ready, 0};
        const LegacyCurlHostConnectEffects effects{
            {&state, [](void* p, Word address) { return static_cast<State*>(p)->f.at(address); }, nullptr},
            [](void* p) {
                auto& s = *static_cast<State*>(p);
                s.f.trace.insert(s.f.trace.end(), {10, static_cast<Word>(s.ticks), s.ready});
                return LegacyCurlTimeval{3, 1000 * s.ticks++ * int((s.f.flags >> 9 & 15) + 1)};
            },
            [](void* p, Word owner, LegacyCurlTimeval time) {
                auto& s = *static_cast<State*>(p);
                s.f.trace.insert(s.f.trace.end(), {11, owner, static_cast<Word>(time.seconds),
                    static_cast<Word>(time.microseconds), s.ready});
                return int(s.f.argument & 63) - 4;
            },
            [](void* p, Word connection, Word entry, std::int32_t timeout, int& socket, std::uint8_t& connected) {
                auto& f = static_cast<State*>(p)->f;
                f.trace.insert(f.trace.end(), {12, connection, entry, static_cast<Word>(timeout), static_cast<Word>(socket), connected});
                ++f.calls;
                if (f.calls == (f.flags >> 4 & 7)) socket = 56;
                connected = static_cast<std::uint8_t>(f.calls & 1);
                return f.calls == (f.argument >> 6 & 7) ? int(f.argument >> 9 & 15) : 0;
            },
            [](void* p, Word owner, LegacyCurlHostConnectFailure failure) {
                static_cast<State*>(p)->f.trace.insert(static_cast<State*>(p)->f.trace.end(), {13, owner, static_cast<Word>(failure)});
            },
        };
        const int result = connectLegacyCurlHost({connectionAddress, at(connectionAddress)}, abi(), at(auxAddress),
            socket, flags & 128 ? &chosen : nullptr, ready, effects);
        trace.insert(trace.begin(), {static_cast<Word>(socket), chosen, ready, read(connectionAddress + 0x1b8),
            read(connectionAddress + 0x1bc), read(counter)});
        return result;
    }

    int singleTransfer() {
        const auto path = argument & 31;
        put(mode(), 0xa1);
        put(connectionAddress, sessionAddress);
        put(connectionAddress + 0x134, flags & 1 ? 13 : static_cast<Word>(-1));
        put(connectionAddress + 0x1cc, flags & 2 ? 17 : static_cast<Word>(-1));
        put(connectionAddress + 0x1d0, flags & 4 ? 19 : static_cast<Word>(-1));
        put(connectionAddress + (x86 ? 0x3d4 : 0x3d0), flags >> 3 & 7);
        byte(connectionAddress + 0x194, 0xa5);
        const auto logicalFlags = sessionAddress + (x86 ? 0xac : 0x98);
        put(logicalFlags, flags >> 6 & 0x3f);
        byte(sessionAddress + (x86 ? 0x281 : 0x255), path == 3);
        byte(sessionAddress + (x86 ? 0x344 : 0x318), path == 6 || path == 7);
        put(wildcard(), path == 7 ? 6 : 4);
        byte(sessionAddress + (x86 ? 0xc6 : 0xb2), path == 21);
        byte(sessionAddress + (x86 ? 0x25f : 0x233), path >= 20 && path <= 22);
        if (path == 20) {
            put(connectionAddress + 0x1cc, static_cast<Word>(-1));
            put(connectionAddress + 0x1d0, static_cast<Word>(-1));
        }
        byte(sessionAddress + (x86 ? 0x261 : 0x235), flags >> 12 & 1);
        byte(sessionAddress + (x86 ? 0x84b0 : 0x8454), flags >> 13 & 1);
        put(sessionAddress + (x86 ? 0xb8 : 0xa4), path >= 16 && path <= 19 ? 401 : 0);
        put(sessionAddress + (x86 ? 0xb4 : 0xa0), path >= 15 && path <= 19 ? 402 : 0);
        put(sessionAddress + (x86 ? 0x224 : 0x1fc), flags & 0x4000 ? 3800 : 0);
        put(sessionAddress + (x86 ? 0x4c : 0x3c), 123);
        put(sessionAddress + (x86 ? 0x50 : 0x40), 456);
        const auto rate = [&](Word x86field, Word armField, unsigned index) {
            const auto value = (sequence >> (index * 2) & 3) * 20;
            put(sessionAddress + (x86 ? x86field : armField), value);
            if (x86) put(sessionAddress + x86field + 4, sequence & (1u << 31) ? (sequence >> (16 + index) & 1) : 0);
        };
        rate(0x18c, 0x170, 0);
        rate(0x194, 0x174, 1);
        rate(0x3bc, 0x37c, 2);
        rate(0x3b4, 0x378, 3);
        std::memcpy(at(alternateConnection), at(connectionAddress), 0x400);
        byte(alternateConnection + 0x194, 0x4a);

        struct State {
            Fixture& f;
            Word path, logicalFlags, iterations = 0, polls = 0, transfers = 0;
            void record(std::initializer_list<Word> values) { f.trace.insert(f.trace.end(), values); }
        } state{*this, path, logicalFlags};

        LegacyCurlRequestEffects request{};
        request.storage = {&state,
            [](void* p, Word address) { return static_cast<State*>(p)->f.at(address); },
            [](void* p, Word address) { static_cast<State*>(p)->record({14, address}); }};
        request.markTime = [](void* p, Word owner, int timer) {
            auto& s = *static_cast<State*>(p);
            s.record({15, owner, static_cast<Word>(timer), ++s.iterations});
        };
        request.connect = [](void* p, Word owner, Word& connection, std::uint8_t& deferred, std::uint8_t& ready) {
            auto& s = *static_cast<State*>(p);
            s.record({16, owner, connection, ready});
            connection = connectionAddress;
            deferred = s.path == 2;
            return s.path == 1 ? 7 : 0;
        };
        request.disconnect = [](void* p, Word connection, int premature) {
            static_cast<State*>(p)->record({17, connection, static_cast<Word>(premature)});
            return 0;
        };
        request.done = [](void* p, Word& connection, int result, int premature) {
            auto& s = *static_cast<State*>(p);
            s.record({18, connection, static_cast<Word>(result), static_cast<Word>(premature),
                std::to_integer<Word>(*s.f.at(connection + 0x194)), s.f.read(connection + 0x134)});
            if (s.f.flags & 0x8000) connection = 0;
            return s.path == 18 || (s.path == 3 && (s.f.flags & 16)) ? 23 : 0;
        };
        request.duplicateString = [](void* p, Word target) {
            auto& s = *static_cast<State*>(p);
            s.record({19, target});
            return s.path == 17 ? 0u : 403u;
        };
        const LegacyCurlSingleTransferEffects single{
            request,
            [](void* p, Word owner) {
                auto& s = *static_cast<State*>(p);
                s.record({20, owner, s.f.read(s.f.mode())});
                return s.path == 0 ? 27 : 0;
            },
            [](void* p, Word& connection, std::uint8_t&) {
                auto& s = *static_cast<State*>(p);
                s.record({21, connection});
                if (s.path == 5) connection = 0;
                else if (s.f.flags & 0x40000) connection = alternateConnection;
                return s.path == 4 || s.path == 5 ? 25 : 0;
            },
            [](void* p, Word owner, const std::byte* time) {
                auto& s = *static_cast<State*>(p);
                Word seconds, micros;
                std::memcpy(&seconds, time, 4);
                std::memcpy(&micros, time + 4, 4);
                s.record({22, owner, seconds, micros, s.f.read(s.logicalFlags)});
                return s.path == 13 ? -1 : (s.f.flags & 0x10000 ? 0 : 57);
            },
            [](void* p, int input, int output, int time) {
                auto& s = *static_cast<State*>(p);
                s.record({23, static_cast<Word>(input), static_cast<Word>(output), static_cast<Word>(time), s.f.read(s.logicalFlags)});
                return ++s.polls == 1 && (s.path == 11 || s.path == 12) ? -1 : 0;
            },
            [](void* p) {
                auto& s = *static_cast<State*>(p);
                s.record({24});
                return s.path == 12 ? 4 : 5;
            },
            [](void* p, Word connection, std::uint8_t& complete) {
                auto& s = *static_cast<State*>(p);
                s.record({25, connection, complete});
                complete = ++s.transfers % 2 == 0 || s.path == 26;
                if (s.iterations == 1) {
                    if (s.path == 8 || s.path == 9) return 56;
                    if (s.path == 10) return 47;
                }
                return 0;
            },
            [](void* p, Word connection, Word& next) {
                auto& s = *static_cast<State*>(p);
                s.record({26, connection, next});
                if (s.iterations == 1 && (s.path == 9 || s.path == 14)) next = 404;
                return s.path == 14 ? 65 : 0;
            },
            [](void* p, Word connection, int socket) {
                auto& s = *static_cast<State*>(p);
                s.record({27, connection, static_cast<Word>(socket), std::to_integer<Word>(*s.f.at(connection + 0x194))});
            },
            [](void* p, Word owner, Word url, int mode) {
                auto& s = *static_cast<State*>(p);
                s.record({28, owner, url, static_cast<Word>(mode)});
                s.f.put(sessionAddress + (s.f.x86 ? 0xb8 : 0xa4), 0);
                s.f.put(sessionAddress + (s.f.x86 ? 0xb4 : 0xa0), 0);
                return s.path == 19 ? 8 : 0;
            },
            [](void* p, int result) -> const char* {
                auto& s = *static_cast<State*>(p);
                s.record({29, static_cast<Word>(result)});
                return s.f.flags & 0x20000 ? "fixture" : nullptr;
            },
            [](void* p, Word owner, int result, const char* message) {
                static_cast<State*>(p)->record({30, owner, message ? 1u : 0u, message ? 0u : static_cast<Word>(result)});
            },
            [](void* p, Word owner) {
                static_cast<State*>(p)->record({31, owner});
                return 0;
            },
        };
        const int result = runLegacyCurlSingleTransfer({sessionAddress, at(sessionAddress)}, abi(), single);
        trace.insert(trace.begin(), {read(mode()), read(logicalFlags), read(connectionAddress + 0x134),
            std::to_integer<Word>(*at(connectionAddress + 0x194)), read(alternateConnection + 0x134),
            std::to_integer<Word>(*at(alternateConnection + 0x194))});
        return result;
    }
};
} // namespace

int main(int argc, char** argv) {
    if (argc != 2) return 2;
    Fixture fixture{};
    fixture.x86 = std::string_view(argv[1]) == "x86";
    while (std::cin >> fixture.op >> fixture.flags >> fixture.argument >> fixture.sequence) {
        fixture.calls = 0;
        fixture.trace.clear();
        int result;
        switch (fixture.op) {
        case 0: result = fixture.easy(); break;
        case 1: result = fixture.wildcardTransfer(); break;
        case 2: result = fixture.httpConnect(); break;
        case 3: result = fixture.hostConnect(); break;
        case 4: result = fixture.singleTransfer(); break;
        default: return 2;
        }
        std::cout << result;
        for (const auto value : fixture.trace) std::cout << ' ' << value;
        std::cout << '\n';
    }
}
