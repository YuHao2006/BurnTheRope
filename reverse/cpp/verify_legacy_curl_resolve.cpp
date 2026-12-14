#include "legacy_curl_address.hpp"
#include "legacy_curl_cleanup.hpp"

#include <array>
#include <charconv>
#include <cstring>
#include <iostream>
#include <string_view>
#include <vector>

namespace {

using namespace btr;
using Word = std::uint32_t;
constexpr Word base = 0x36000000, connection = base + 0x9000, outputAddress = base + 0x9400;
constexpr Word host = base + 0x9500, cacheEntry = base + 0x9600, key = base + 0x9700, addresses = base + 0x9800;
constexpr LegacyCurlAlarmAction oldAction{0x50500, 0xa8a8a8a8, 0x1a7e40f3, 0xb12c0};

Word hash(const std::byte* bytes, std::size_t length) {
    Word result = 2166136261u;
    for (std::size_t i = 0; i < length; ++i) result = (result ^ std::to_integer<Word>(bytes[i])) * 16777619u;
    return result;
}

struct Fixture {
    std::array<std::byte, 0xa000> bytes;
    std::vector<Word> events;
    Word flags, value, timer, alarmCalls;
    LegacyCurlSessionAbi abi;

    explicit Fixture(bool arm) : abi(arm ? LegacyCurlSessionAbi::arm : LegacyCurlSessionAbi::x86) {}

    template<class... Values>
    static Fixture& emit(void* context, Word id, Values... values) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {id, static_cast<Word>(values)...});
        return f;
    }
    static std::byte* at(void* context, Word address) {
        return static_cast<Fixture*>(context)->bytes.data() + (address - base);
    }
    Word load(Word address) {
        Word result;
        std::memcpy(&result, at(this, address), sizeof(result));
        return result;
    }
    void store(Word address, Word data) { std::memcpy(at(this, address), &data, sizeof(data)); }
    static int parse(void* context, int family, Word name, Word& binary) {
        const auto& f = emit(context, 1, family, name);
        binary = f.value;
        return static_cast<int>(f.flags & 3) - 1;
    }
    static Word literal(void* context, int family, const Word& binary, Word name, std::uint16_t port) {
        const auto& f = emit(context, 2, family, binary, name, port);
        return f.flags & 4 ? addresses : 0;
    }
    static int lookup(void* context, Word name, const char* service, const std::array<Word, 8>& hints, Word& output) {
        auto& f = emit(context, 3, name, service != nullptr, output);
        if (service) {
            const auto length = static_cast<Word>(std::strlen(service));
            emit(context, length, hash(reinterpret_cast<const std::byte*>(service), length));
        }
        f.events.insert(f.events.end(), hints.begin(), hints.end());
        if (f.flags & 8) output = addresses;
        return f.flags & 4 ? 6 : 0;
    }
    static Word makeKey(void* context, Word name, int port, std::size_t& keyLength) {
        const auto& f = emit(context, 4, name, port);
        if (f.flags & 1) return 0;
        auto* text = reinterpret_cast<char*>(at(context, key));
        constexpr std::string_view prefix = "echost:";
        std::memcpy(text, prefix.data(), prefix.size());
        auto* end = std::to_chars(text + prefix.size(), text + 31, port).ptr;
        *end = '\0';
        keyLength = static_cast<std::size_t>(end - text) + 1;
        return key;
    }
    static LegacyCurlRuntimeImage pick(void* context, Word table, Word name, std::size_t length) {
        const auto& f = emit(context, 5, table, name, length);
        return f.flags & 2 ? LegacyCurlRuntimeImage{cacheEntry, at(context, cacheEntry)} : LegacyCurlRuntimeImage{};
    }
    static void release(void* context, Word resource) { emit(context, 6, resource); }
    static void lock(void* context, Word session, unsigned data, unsigned access) {
        auto& f = emit(context, 7, session, data, access);
        if (f.flags & 0x400) f.store(base + 0x10, 0);
    }
    static void unlock(void* context, Word session, unsigned data) { emit(context, 8, session, data); }
    static std::int32_t cacheTime(void* context) {
        auto& f = emit(context, 9);
        if (f.flags & 0x800) f.store(base + (f.abi == LegacyCurlSessionAbi::x86 ? 0x220 : 0x1f8), 1);
        return static_cast<std::int32_t>(f.value);
    }
    static void clean(void* context, Word table, std::int32_t maximum, std::int32_t now,
                      bool (*expired)(const std::byte*, std::int32_t, std::int32_t) noexcept) {
        emit(context, 10, table, maximum, now, expired(at(context, cacheEntry), maximum, now));
    }
    static bool valid(void* context, Word address) { return (emit(context, 11, address).flags & 4) == 0; }
    static Word query(void* context, Word address, Word name, int port, Word& waiting) {
        const auto& f = emit(context, 12, address, name, port);
        waiting = (f.flags >> 4) & 1;
        return f.flags & 8 ? addresses : 0;
    }
    static Word cache(void* context, Word session, Word list, Word name, int port) {
        const auto& f = emit(context, 13, session, list, name, port);
        return f.flags & 0x20 ? cacheEntry : 0;
    }
    static void releaseAddresses(void* context, Word address) { emit(context, 14, address); }

    static void action(void* context, int signal, const LegacyCurlAlarmAction* install, LegacyCurlAlarmAction* previous) {
        emit(context, 15, signal, install != nullptr);
        if (previous) *previous = oldAction;
        if (install) emit(context, install->handler, install->mask, install->flags, install->restorer);
    }
    static Word alarm(void* context, Word seconds) {
        auto& f = emit(context, 16, seconds);
        return f.alarmCalls++ ? 23 : f.timer;
    }
    static bool interrupted(void* context) { return emit(context, 17).flags & 2; }
    static int resolve(void* context, Word address, Word name, int port, Word& output) {
        const auto& f = emit(context, 18, address, name, port, output);
        output = f.flags & 4 ? cacheEntry : 0;
        return f.flags & 8 ? 0 : -1;
    }
    static LegacyCurlTimeval now(void* context) {
        const auto& f = emit(context, 19);
        return {static_cast<int>(f.value), 60000};
    }
    static void fail(void* context, Word session, LegacyCurlLookupTimeout reason) { emit(context, 20, session, reason); }

    void run(unsigned operation) {
        int argument;
        unsigned count;
        std::cin >> flags >> value >> timer >> argument >> count;
        bytes.fill(std::byte{0xa5});
        events.clear();
        alarmCalls = 0;
        for (unsigned i = 0; i < count; ++i) {
            Word address, word;
            std::cin >> address >> word;
            store(address, word);
        }
        Word output = load(outputAddress);
        Word status;
        if (operation == 0) {
            status = resolveLegacyCurlIpv4(host, argument, {this, parse, literal, lookup});
        } else if (operation == 1) {
            const LegacyCurlHostEntryEffects hostCache{{this, at, release}, lock, unlock, cacheTime, clean};
            status = resolveLegacyCurlAddress(at(this, connection), connection, abi, host, argument, output,
                                               {hostCache, makeKey, pick, valid, query, cache, releaseAddresses});
        } else {
            status = resolveLegacyCurlWithTimeout({connection, at(this, connection)}, abi, host, 137, output, argument,
                    {{this, at, release}, load(outputAddress + 4), action, alarm, interrupted, resolve, now, fail});
        }
        std::cout << status << ' ' << output << ' ' << hash(bytes.data(), 0x300) << ' '
                  << hash(at(this, cacheEntry), 12);
        for (auto event : events) std::cout << ' ' << event;
        std::cout << '\n';
    }
};

}

int main(int argc, char** argv) {
    if (argc != 2) return 2;
    std::ios::sync_with_stdio(false);
    Fixture fixture(std::string_view(argv[1]) != "x86");
    for (unsigned operation; std::cin >> operation;) fixture.run(operation);
}
