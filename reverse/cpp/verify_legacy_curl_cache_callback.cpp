#include "legacy_curl_address.hpp"
#include "legacy_curl_cleanup.hpp"
#include "legacy_curl_request.hpp"

#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>

namespace {

using Word = std::uint32_t;
constexpr Word base = 0x25000000, connection = base + 0x500, cache = base + 0x700, slots = base + 0x800;
constexpr Word secondCache = base + 0x900, secondSlots = base + 0xa00;
constexpr Word thirdCache = base + 0xb00, thirdSlots = base + 0xc00;

struct Fixture {
    std::array<std::byte, 0x1000> image{};
    std::size_t cacheOffset;
    unsigned flags;
    int evicted;
    std::array<int, 2> notices{};
    unsigned calls{};

    std::byte* at(Word address) { return image.data() + (address - base); }
    void write(Word address, Word word) { std::memcpy(at(address), &word, 4); }
    Word read(Word address) {
        Word word;
        std::memcpy(&word, at(address), 4);
        return word;
    }
};

std::byte* resolve(void* context, Word address) {
    return static_cast<Fixture*>(context)->at(address);
}

int evict(void* context, Word session) {
    auto& f = *static_cast<Fixture*>(context);
    if (session != base || f.calls != 0) std::abort();
    ++f.calls;
    if (f.flags & 1) f.write(base + static_cast<Word>(f.cacheOffset), secondCache);
    return f.evicted;
}

void notice(void* context, Word session, int slot, int capacity) {
    auto& f = *static_cast<Fixture*>(context);
    if (session != base || f.calls != 1 || f.read(connection + 0x34) != 55) std::abort();
    ++f.calls;
    f.notices = {slot, capacity};
    if (f.flags & 2) f.write(base + static_cast<Word>(f.cacheOffset), thirdCache);
}

struct Jump {
    Word environment;
    int result;
};

} // namespace

int main() {
    std::ios::sync_with_stdio(false);
    char mode;
    while (std::cin >> mode) {
        if (mode == 'J') {
            Word environment;
            int signal;
            std::cin >> environment >> signal;
            try {
                btr::interruptLegacyCurlLookup(signal, environment,
                    +[](Word buffer, int value) { throw Jump{buffer, value}; });
            } catch (const Jump& jump) {
                std::cout << jump.environment << ' ' << jump.result << '\n';
            }
        } else if (mode == 'S') {
            int descriptor, capacity;
            std::cin >> descriptor >> capacity;
            std::array<std::byte, 0x134> image{};
            std::memcpy(image.data() + 0x130, &descriptor, 4);
            int entries[]{123, 456};
            const auto result = btr::legacyCurlHttpDoingSocket(image.data(), entries, capacity);
            std::cout << result << ' ' << static_cast<Word>(entries[0]) << ' ' << entries[1] << '\n';
        } else {
            unsigned intel, occupied, flags;
            int capacity, index;
            std::cin >> intel >> capacity >> occupied >> index >> flags;
            Fixture f{{}, intel ? 0x46cu : 0x414u, flags, index};
            f.write(base + static_cast<Word>(f.cacheOffset), cache);
            f.write(connection, 99);
            f.write(connection + 0x30, 0xabcd1234);
            f.write(connection + 0x34, 55);
            f.write(cache, slots);
            f.write(cache + 4, capacity);
            f.write(secondCache, secondSlots);
            f.write(secondCache + 4, 19);
            f.write(thirdCache, thirdSlots);
            f.write(thirdCache + 4, 23);
            for (Word i = 0; i < 8; ++i) f.write(slots + i * 4, ((occupied >> i) & 1) ? 100 + i : 0);
            btr::LegacyCurlCacheInsertEffects effects{{&f, resolve, nullptr}, evict, notice};
            if (flags & 4) effects.cacheMapping = {base, f.at(base)};
            btr::insertLegacyCurlCachedConnection({base, f.at(base)}, {connection, f.at(connection)},
                intel ? btr::LegacyCurlSessionAbi::x86 : btr::LegacyCurlSessionAbi::arm, effects);
            std::cout << f.read(connection) << ' ' << f.read(connection + 0x30) << ' ' << f.read(connection + 0x34)
                      << ' ' << f.read(base + static_cast<Word>(f.cacheOffset)) << ' ' << f.calls
                      << ' ' << f.notices[0] << ' ' << f.notices[1];
            for (Word block : {slots, secondSlots, thirdSlots})
                for (Word i = 0; i < 8; ++i) std::cout << ' ' << f.read(block + i * 4);
            std::cout << '\n';
        }
    }
}
