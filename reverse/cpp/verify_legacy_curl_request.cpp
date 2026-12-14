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
constexpr Word base = 0x31000000;
constexpr Word session = base, secondary = base + 0x9000, connection = base + 0x12000, replacement = base + 0x12400;
constexpr Word handler = base + 0x12800, queues = base + 0x12900, slots = base + 0x12a00, output = base + 0x12b00;
constexpr Word callbacks = base + 0x13000;

Word checksum(const std::byte* bytes, std::size_t size) {
    Word value = 2166136261u;
    for (std::size_t i = 0; i < size; ++i) value = (value ^ std::to_integer<Word>(bytes[i])) * 16777619u;
    return value;
}

struct Fixture {
    std::array<std::byte, 0x14000> memory{};
    std::vector<Word> events;
    LegacyCurlSessionAbi abi;
    unsigned operation = 0, flags = 0;
    Word a = 0, b = 0, c = 0;

    explicit Fixture(bool arm) : abi(arm ? LegacyCurlSessionAbi::arm : LegacyCurlSessionAbi::x86) {
        events.reserve(96);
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

    void write(Word address, Word word) { std::memcpy(at(address), &word, 4); }

    template<class... Args>
    static Fixture& event(void* context, Word id, Args... args) {
        auto& fixture = *static_cast<Fixture*>(context);
        fixture.events.insert(fixture.events.end(), {id, static_cast<Word>(args)...});
        return fixture;
    }

    static std::byte* resolve(void* context, Word address) { return static_cast<Fixture*>(context)->at(address); }
    static void release(void* context, Word address) { event(context, 1, address); }

    static Word socketQuery(void* context, Word callback, Word address, int* entries, int capacity) {
        const auto& f = event(context, 2, callback, address, capacity, entries[0]);
        if (capacity > 0) entries[0] = static_cast<int>(f.b);
        return f.c;
    }

    static int progress(void* context, Word callback, Word address, std::uint8_t& done) {
        const auto& f = event(context, 3, callback, address, done);
        done = static_cast<std::uint8_t>((f.flags >> 5) & 7);
        return static_cast<int>(address == replacement ? f.b : f.a);
    }

    static int more(void* context, Word callback, Word address) {
        return static_cast<int>(event(context, 4, callback, address).a);
    }

    static int finish(void* context, Word callback, Word address, int result, int premature) {
        return static_cast<int>(event(context, 5, callback, address, result, premature).b);
    }

    static void removePipelines(void* context, Word owner, Word address) {
        auto& f = event(context, 6, owner, address);
        if (f.flags & 128) f.write(queues + 0xc, 0);
    }

    static void unlockCache(void* context, Word owner, Word entry) { event(context, 7, owner, entry); }

    static int disconnect(void* context, Word address, int premature) {
        return static_cast<int>(event(context, 8, address, premature).c >> 8 & 31);
    }

    static int reconnect(void* context, Word& address) {
        const auto& f = event(context, 9, address, 1);
        if (!(f.flags & 64)) address = replacement;
        return f.flags & 64 ? 17 : 0;
    }

    static int done(void* context, Word& address, int result, int premature) {
        const auto& f = event(context, 10, address, 0, result, premature);
        address = 0;
        return static_cast<int>(f.a);
    }

    static int connect(void* context, Word owner, Word& address, std::uint8_t& delayed, std::uint8_t& ready) {
        const auto& f = event(context, 11, owner, address, ready);
        delayed = (f.flags & 8) != 0;
        address = replacement;
        return static_cast<int>(f.b);
    }

    static void finishProgress(void* context, Word address) { event(context, 12, address); }
    static LegacyCurlTimeval now(void* context) {
        const auto& f = event(context, 13);
        return {static_cast<int>(f.b), static_cast<int>(f.c)};
    }
    static void markTime(void* context, Word owner, int phase) { event(context, 14, owner, phase); }
    static void resetSpeed(void* context, Word owner) { event(context, 15, owner); }
    static void setUploadCount(void* context, Word owner, std::int64_t value) { event(context, 16, owner, value); }
    static void setDownloadCount(void* context, Word owner, std::int64_t value) { event(context, 17, owner, value); }

    static void fail(void* context, Word owner, const char* message) {
        if (std::string_view(message) != "No URL set!") std::abort();
        event(context, 18, owner);
    }

    static void info(void* context, Word owner, const char* message) {
        const std::string_view value(message);
        if (value == "Re-used connection seems dead, get a new one\n") event(context, 19, owner, 1);
        else if (value == "Connection died, retrying a fresh connect\n") event(context, 19, owner, 2);
        else std::abort();
    }

    static void retained(void* context, Word owner, int index, Word name) { event(context, 20, owner, index, name); }
    static void cookies(void* context, Word owner) { event(context, 21, owner); }
    static int overrides(void* context, Word owner) { return static_cast<int>(event(context, 22, owner).a); }
    static void initializeInfo(void* context, Word owner) { event(context, 23, owner); }
    static void startProgress(void* context, Word owner) { event(context, 24, owner); }
    static void expire(void* context, Word owner, int time) { event(context, 25, owner, time); }
    static Word duplicate(void* context, Word address) {
        const auto& f = event(context, 26, address);
        return f.flags & 128 ? 0 : base + 0x12f00;
    }
    static int rewind(void* context, Word address) { return static_cast<int>(event(context, 27, address).b); }
    static int peek(void* context, int socket, std::byte*, std::size_t count, int mode) {
        return static_cast<int>(event(context, 28, socket, count, mode).a);
    }

    Word run() {
        const LegacyCurlMultiStorage storage{this, resolve, release};
        const LegacyCurlRequestEffects effects{storage, socketQuery, progress, more, finish, removePipelines, unlockCache,
            disconnect, reconnect, done, connect, finishProgress, now, markTime, resetSpeed, setUploadCount, setDownloadCount,
            fail, info, retained, cookies, overrides, initializeInfo, startProgress, expire, duplicate, rewind, peek,
            flags & 128 ? LegacyCurlRuntimeImage{base, at(base)} : LegacyCurlRuntimeImage{}};
        auto* const bytes = at(output);
        auto& doneByte = *reinterpret_cast<std::uint8_t*>(bytes + 12);
        auto* entries = reinterpret_cast<int*>(bytes + 20);
        const LegacyCurlRuntimeImage image{connection, at(connection)};
        const LegacyCurlRuntimeImage optional = flags & 1 ? image : LegacyCurlRuntimeImage{};
        const LegacyCurlSessionImage mainSession{session, at(session)};
        auto active = read(output);
        auto returned = read(output + 4);
        const int capacity = static_cast<int>((flags >> 2) & 7) - 2;
        Word result = 0;
        switch (operation) {
        case 0: result = legacyCurlProtocolSockets(image, entries, capacity, effects); break;
        case 1: result = legacyCurlDoingSockets(optional, entries, capacity, effects); break;
        case 2: result = legacyCurlSingleSockets(image, abi, entries, capacity, effects); break;
        case 3: result = pollLegacyCurlConnecting(optional, doneByte, effects); break;
        case 4: result = pollLegacyCurlDoing(optional, doneByte, effects); break;
        case 5: result = prepareLegacyCurlRequest(mainSession, abi, effects); break;
        case 6: result = postLegacyCurlRequest(); break;
        case 7: result = startLegacyCurlRequest(active, abi, doneByte, effects); break;
        case 8: result = continueLegacyCurlRequest(image, abi, effects); break;
        case 9: result = finishLegacyCurlRequest(active, abi, static_cast<int>(a), static_cast<int>(c & 511), effects); break;
        case 10: result = reconnectLegacyCurlRequest(active, effects); break;
        case 11: result = retryLegacyCurlRequest(image, abi, returned, effects); break;
        case 12: saveLegacyCurlConnectionInfo(image.bytes, abi, storage); break;
        case 13: result = currentLegacyCurlSocket(mainSession.bytes, abi, flags & 1 ? &returned : nullptr, effects); break;
        default: std::abort();
        }
        write(output, active);
        write(output + 4, returned);
        return result;
    }

    void compare() {
        std::memset(memory.data(), 0xa5, memory.size());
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
    Fixture fixture(std::string_view(argv[1]) != "x86");
    while (std::cin >> fixture.operation >> fixture.flags >> fixture.a >> fixture.b >> fixture.c) fixture.compare();
}
