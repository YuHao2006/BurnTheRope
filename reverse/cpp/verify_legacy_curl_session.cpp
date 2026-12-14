#include "legacy_curl_session.hpp"

#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <string_view>
#include <vector>

namespace {

using namespace btr;
using Word = std::uint32_t;
constexpr Word sessionAddress = 0x2c000000;
constexpr Word sourceAddress = 0x2c010000;
constexpr Word outputAddress = 0x2c020000;
constexpr Word stdioAddress = outputAddress + 0x100;
constexpr Word allocatedAddress = outputAddress + 0x400;
constexpr Word jarAddress = outputAddress + 0x700, listAddress = jarAddress + 0x20;
constexpr Word urlAddress = listAddress + 0x20, refererAddress = urlAddress + 0x20, cacheAddress = refererAddress + 0x20;
constexpr LegacyCurlSessionDefaults defaults{stdioAddress, stdioAddress + 0x54, stdioAddress + 0xa8,
                                             outputAddress + 0x300, outputAddress + 0x310};

Word checksum(const std::byte* first, const std::byte* last) {
    Word state = 2166136261u;
    for (; first != last; ++first) state = (state ^ std::to_integer<Word>(*first)) * 16777619u;
    return state;
}

struct Fixture {
    using Image = std::array<std::byte, 0x8700>;
    Image session{}, source{};
    std::vector<Word> events;
    unsigned operation = 0, failure = 0, allocations = 0, flags = 0;
    LegacyCurlSessionAbi abi;
    unsigned settings, strings, firstResult, secondResult, magic, cache, jar, files, url, referer;

    explicit Fixture(bool arm) : abi(arm ? LegacyCurlSessionAbi::arm : LegacyCurlSessionAbi::x86),
        settings(arm ? 0xb4 : 0xc8), strings(arm ? 0x26c : 0x298),
        firstResult(arm ? 0x8510 : 0x8570), secondResult(arm ? 0x8530 : 0x8594), magic(arm ? 0x85f8 : 0x865c),
        cache(arm ? 0x414 : 0x46c), jar(arm ? 0x344 : 0x370), files(arm ? 0x33c : 0x368),
        url(arm ? 0x32c : 0x358), referer(arm ? 0x334 : 0x360) {
        events.reserve(128);
    }

    static void write(Image& image, std::size_t offset, Word word) {
        std::memcpy(image.data() + offset, &word, sizeof(word));
    }

    Word read(std::size_t offset) const {
        Word value;
        std::memcpy(&value, session.data() + offset, sizeof(value));
        return value;
    }

    static LegacyCurlSessionImage zero(void* context, std::size_t count, std::size_t size) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {1, static_cast<Word>(count), static_cast<Word>(size)});
        if (f.failure == 1) return {};
        std::memset(f.session.data(), 0, count * size);
        return {sessionAddress, f.session.data()};
    }

    static Word allocate(void* context, std::size_t size) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {2, static_cast<Word>(size), f.read(f.magic)});
        if (f.operation == 8 && f.failure == 2 && (f.flags & 64)) write(f.session, f.cache, cacheAddress);
        return f.failure == 2 ? 0 : allocatedAddress;
    }

    static Word duplicate(void* context, Word sourceWord) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {3, sourceWord});
        ++f.allocations;
        const unsigned failure = f.operation == 8 ? f.failure - 4 : f.failure;
        return failure == f.allocations ? 0 : allocatedAddress + f.allocations * 4;
    }

    static void release(void* context, Word address) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {4, address});
        if (f.operation == 0) f.events.push_back(f.read(f.strings));
        if (f.operation == 6 && (address == outputAddress + 8 || address == outputAddress + 12)) {
            f.events.insert(f.events.end(), {f.read(f.firstResult), f.read(f.secondResult)});
        }
    }

    static std::byte pattern(Word seed, std::size_t offset) {
        return static_cast<std::byte>((seed + offset * 17) & 255);
    }

    static Word readWord(void* context, Word address, std::size_t offset) {
        auto& f = *static_cast<Fixture*>(context);
        if (address == jarAddress && offset == 4) return jarAddress + 0x10;
        if (address == cacheAddress && offset == 8) return (f.flags >> 7) & 1;
        std::abort();
    }

    static Word initCookie(void* context, Word sessionWord, Word name, Word jarWord, std::uint8_t newSession) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {5, sessionWord, name, jarWord, newSession});
        return f.failure == 3 ? 0 : jarAddress + 8;
    }

    static Word copyList(void* context, Word list) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {6, list});
        return f.failure == 4 ? 0 : listAddress + 8;
    }

    static void freeList(void* context, Word list) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {7, list});
    }

    static void removeCache(void* context, Word cacheWord) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {8, cacheWord});
    }

    void run(unsigned seed, Word bits) {
        for (std::size_t i = 0; i < session.size(); ++i) {
            session[i] = pattern(seed, i);
            source[i] = pattern(seed + 103, i);
        }
        for (unsigned i = 0; i < 37; ++i) {
            write(session, strings + i * 4, bits & (1u << (i % 32)) ? outputAddress + 0x80 + i * 4 : 0);
            write(source, strings + i * 4, bits & (1u << ((i + 13) % 32)) ? outputAddress + 0x500 + i * 4 : 0);
        }
        write(session, firstResult, flags & 1 ? outputAddress + 8 : 0);
        write(session, secondResult, flags & 2 ? outputAddress + 12 : 0);
        allocations = 0;
        events.clear();
        const LegacyCurlSessionMemory memory{this, zero, allocate, duplicate, release};
        auto* const bytes = session.data();
        LegacyCurlSessionImage output{outputAddress + 4, nullptr};
        int code = 0;
        switch (operation) {
        case 0: code = replaceLegacyCurlSessionString(bytes + strings, flags & 4 ? outputAddress + 0x500 : 0, memory); break;
        case 1: freeLegacyCurlSessionSettings(bytes, abi, memory); break;
        case 2: code = duplicateLegacyCurlSessionSettings(bytes, flags & 4 ? bytes : source.data(), abi, memory); break;
        case 3: code = initializeLegacyCurlUserSettings(bytes + settings, abi, defaults); break;
        case 4: initializeLegacyCurlHandleData(bytes, abi); break;
        case 5: attachLegacyCurlMulti(bytes, abi, flags & 4 ? outputAddress : 0); break;
        case 6: resetLegacyCurlSession(bytes, abi, defaults, memory); break;
        case 7: code = openLegacyCurlSession(output, abi, defaults, memory); break;
        case 8: {
            write(source, jar, flags & 4 ? jarAddress : 0);
            write(source, files, flags & 32 ? listAddress : 0);
            write(source, url, flags & 8 ? urlAddress : 0);
            write(source, referer, flags & 16 ? refererAddress : 0);
            const LegacyCurlSessionCloneEffects effects{this, readWord, initCookie, copyList, freeList, removeCache};
            output = duplicateLegacyCurlSession({sourceAddress, source.data()}, abi, memory, effects);
            break;
        }
        default: std::abort();
        }
        const bool zeroed = operation >= 7 && failure != 1;
        for (std::size_t i = 0x500; i < 0x8400; ++i) {
            if (session[i] != (zeroed ? std::byte{} : pattern(seed, i))) std::abort();
        }
        const bool opened = operation == 8 ? output.address != 0 : operation == 7 && code == 0;
        if (output.bytes != (opened ? bytes : nullptr)) std::abort();
        std::cout << code << ' ' << output.address << ' ' << checksum(bytes, bytes + 0x500)
                  << ' ' << checksum(bytes + 0x8400, bytes + session.size());
        for (const auto event : events) std::cout << ' ' << event;
        std::cout << '\n';
    }
};

} // namespace

int main(int argc, char** argv) {
    if (argc != 2) return 2;
    Fixture fixture(std::string_view(argv[1]) != "x86");
    unsigned seed = 0;
    Word bits = 0;
    while (std::cin >> fixture.operation >> seed >> fixture.flags >> fixture.failure >> bits) fixture.run(seed, bits);
}
