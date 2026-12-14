#include "legacy_curl_address.hpp"

#include <algorithm>
#include <cstring>
#include <iostream>
#include <vector>

namespace {
using namespace btr;
using Word = std::uint32_t;
constexpr Word memoryBase = 0x25000000, arena = 0x24000000, stride = 0x200;
constexpr Word outputAddress = memoryBase + 0x40, host = memoryBase + 0x100, first = memoryBase + 0x200;
constexpr Word name = memoryBase + 0x500, text = memoryBase + 0x640, binary = memoryBase + 0x800;
constexpr Word session = memoryBase + 0x900;

struct Fixture {
    std::vector<std::byte> data = std::vector<std::byte>(0x1000, std::byte{0xa5});
    std::vector<std::byte> allocations = std::vector<std::byte>(0x4000, std::byte{0xa5});
    std::vector<Word> events;
    Word flags, family, value, port, failure, calls = 0;

    static std::byte* resolve(void* context, Word token) {
        auto& fixture = *static_cast<Fixture*>(context);
        return token >= memoryBase ? fixture.data.data() + (token - memoryBase)
                                   : fixture.allocations.data() + (token - arena);
    }

    static Word token(Word address) { return address ? 1 + (address - arena) / stride : 0; }

    Word block(Word kind, Word size) {
        ++calls;
        const Word id = calls == failure ? 0 : calls + 2;
        events.insert(events.end(), {kind, size, 0, id});
        return id ? arena + (id - 1) * stride : 0;
    }

    static LegacyCurlRuntimeImage allocate(void* context, Word size, bool zero) {
        auto& fixture = *static_cast<Fixture*>(context);
        const auto address = fixture.block(zero ? 1 : 2, size);
        if (!address) return {};
        auto* bytes = resolve(context, address);
        if (zero) std::fill_n(bytes, size, std::byte{});
        return {address, bytes};
    }

    static Word duplicate(void* context, Word source) {
        auto& fixture = *static_cast<Fixture*>(context);
        const auto* input = reinterpret_cast<const char*>(resolve(context, source));
        const auto size = static_cast<Word>(std::strlen(input) + 1);
        const auto address = fixture.block(5, size);
        if (address) std::memcpy(resolve(context, address), input, size);
        return address;
    }

    static void release(void* context, Word address) {
        auto& fixture = *static_cast<Fixture*>(context);
        fixture.events.insert(fixture.events.end(), {4, 0, token(address), 0});
    }

    static int lookup(void* context, Word hostName, Word service, Word hints, Word& source) {
        auto& fixture = *static_cast<Fixture*>(context);
        fixture.events.insert(fixture.events.end(), {6, hostName, service, hints});
        source = fixture.flags & 1 ? first : 0;
        return fixture.flags & 2 ? -7 : 0;
    }

    static void freeSource(void* context, Word source) {
        auto& fixture = *static_cast<Fixture*>(context);
        fixture.events.insert(fixture.events.end(), {7, source});
    }

    static int parse(void* context, int family, Word input, Word& output) {
        auto& fixture = *static_cast<Fixture*>(context);
        fixture.events.insert(fixture.events.end(), {8, static_cast<Word>(family), input});
        output = fixture.value;
        return static_cast<int>(fixture.flags & 3) - 1;
    }

    static Word format(void* context, int family, Word address, Word output, Word capacity) {
        auto& fixture = *static_cast<Fixture*>(context);
        fixture.events.insert(fixture.events.end(), {9, static_cast<Word>(family), address, output, capacity});
        if (capacity < 9) return 0;
        std::memcpy(resolve(context, output), "10.2.3.4", 9);
        return output;
    }

    static LegacyCurlRuntimeImage makeKey(void* context, Word source, int port) {
        auto& fixture = *static_cast<Fixture*>(context);
        fixture.events.insert(fixture.events.end(), {10, source, static_cast<Word>(port)});
        const auto address = fixture.block(11, 10);
        if (!address) return {};
        auto* data = resolve(context, address);
        std::memcpy(data, "node:8080", 10);
        return {address, data};
    }

    static void time(void* context, LegacyCurlRuntimeImage field) {
        auto& fixture = *static_cast<Fixture*>(context);
        fixture.events.insert(fixture.events.end(), {12, field.address});
        const Word now = fixture.flags & 4 ? fixture.value : 0;
        std::memcpy(field.bytes, &now, sizeof(now));
    }

    static Word insert(void* context, Word table, Word key, std::size_t length, Word entry) {
        auto& fixture = *static_cast<Fixture*>(context);
        Word stamp;
        std::memcpy(&stamp, resolve(context, entry + 4), sizeof(stamp));
        fixture.events.insert(fixture.events.end(), {13, table, key, static_cast<Word>(length), entry, stamp});
        return fixture.flags & 2 ? first : fixture.flags & 1 ? entry : 0;
    }

    static Word query(void* context, Word source, int port) {
        auto& fixture = *static_cast<Fixture*>(context);
        fixture.events.insert(fixture.events.end(), {14, source, static_cast<Word>(port)});
        return fixture.flags & 1 ? first : 0;
    }

    static void missing(void* context, Word owner, Word source) {
        auto& fixture = *static_cast<Fixture*>(context);
        fixture.events.insert(fixture.events.end(), {15, owner, source});
    }

    static int openInterface(void* context, int family, int type, int protocol) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {16, static_cast<Word>(family), static_cast<Word>(type), static_cast<Word>(protocol)});
        return f.flags & 2 ? -1 : 610;
    }
    static int readInterface(void* context, int descriptor, Word code, std::byte* record) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {17, static_cast<Word>(descriptor), code});
        for (unsigned i = 0; i < 32; ++i) f.events.push_back(std::to_integer<Word>(record[i]));
        const auto type = static_cast<std::uint16_t>(f.port >> 16);
        std::memcpy(record + 16, &type, sizeof(type));
        std::memcpy(record + 20, &f.value, sizeof(f.value));
        return f.flags & 4 ? -2 : 1;
    }
    static Word formatInterface(void* context, unsigned family, Word address, Word output, Word capacity) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {18, family, address, output, capacity});
        if (capacity < 9) return 0;
        std::memcpy(resolve(context, output), "10.2.3.4", 9);
        return output;
    }
    static void closeInterface(void* context, int descriptor) {
        auto& events = static_cast<Fixture*>(context)->events;
        events.insert(events.end(), {19, static_cast<Word>(descriptor)});
    }
};
}

int main() {
    unsigned operation, count;
    while (std::cin >> operation) {
        Fixture f;
        if (!(std::cin >> f.flags >> f.family >> f.value >> f.port >> f.failure >> count)) return 2;
        for (unsigned i = 0; i < count; ++i) {
            Word address, word;
            if (!(std::cin >> address >> word)) return 2;
            std::memcpy(Fixture::resolve(&f, address), &word, sizeof(word));
        }
        const LegacyCurlAddressMemory memory{{&f, Fixture::resolve, Fixture::release},
                                            Fixture::allocate, Fixture::duplicate};
        const auto port = static_cast<std::uint16_t>(f.port);
        Word result, output = 0x12345678;
        switch (operation) {
        case 0: result = copyLegacyCurlLookup(name, text, outputAddress + 4, output,
                                              {memory, Fixture::lookup, Fixture::freeSource}); break;
        case 1: result = copyLegacyCurlHostAddresses(f.flags & 1 ? Fixture::resolve(&f, host) : nullptr, port, memory); break;
        case 2: result = makeLegacyCurlIpAddress(f.family, Fixture::resolve(&f, binary), name, port, memory); break;
        case 3: result = parseLegacyCurlIpAddress(name, port, memory, Fixture::parse); break;
        case 4: result = printLegacyCurlIpAddress(Fixture::resolve(&f, first), text, f.port & 15, &f, Fixture::format); break;
        case 5: result = legacyCurlSupportsIpFamily(Fixture::resolve(&f, session)); break;
        case 6: result = cacheLegacyCurlAddress(Fixture::resolve(&f, session), binary, name, static_cast<int>(f.port),
                                                {memory, Fixture::makeKey, Fixture::time, Fixture::insert}); break;
        case 7: result = queryLegacyCurlAddress(Fixture::resolve(&f, session), name, static_cast<int>(f.port), output,
                                                &f, Fixture::query, Fixture::missing); break;
        case 8: result = describeLegacyCurlInterface(f.family,
                            f.flags & 1 ? nullptr : reinterpret_cast<const char*>(Fixture::resolve(&f, name)),
                            text, f.port & 15, {&f, Fixture::openInterface, Fixture::readInterface,
                                                Fixture::formatInterface, Fixture::closeInterface}); break;
        default: return 2;
        }
        Word retained;
        std::memcpy(&retained, Fixture::resolve(&f, first + 8), sizeof(retained));
        std::cout << result << ' ' << output << ' ' << retained;
        for (unsigned i = 0; i < 16; ++i)
            std::cout << ' ' << std::to_integer<unsigned>(*Fixture::resolve(&f, text + i));
        for (Word id = 3; id < f.calls + 3; ++id) {
            for (unsigned i = 0; i < 32; ++i)
                std::cout << ' ' << std::to_integer<unsigned>(*Fixture::resolve(&f, arena + (id - 1) * stride + i));
        }
        for (Word event : f.events) std::cout << ' ' << event;
        std::cout << '\n';
    }
}
