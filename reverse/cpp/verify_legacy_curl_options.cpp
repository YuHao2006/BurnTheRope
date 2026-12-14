#include "legacy_curl_options.hpp"

#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <string_view>
#include <utility>
#include <vector>

namespace {

using namespace btr;
using Word = std::uint32_t;
constexpr Word session = 0x2f000000, argument = session + 0x9000;
constexpr Word input = session + 0x9100, old = session + 0x9200, copied = session + 0x9300, working = session + 0x9400;
constexpr Word allocated = session + 0x9500, shareOld = session + 0x9600, shareNew = session + 0x9620;
constexpr Word jar = session + 0x9640, list = session + 0x9660, cache = session + 0x9680, hash = session + 0x96a0;
constexpr Word identity = session + 0x96c0;
constexpr LegacyCurlSessionDefaults defaults{
    argument + 0x20, argument + 0x74, argument + 0xc8, argument + 0x200, argument + 0x210};

struct Fixture {
    std::array<std::byte, 0x8660> bytes{};
    std::array<std::byte, 0x8660> before{};
    std::array<std::byte, 0x1000> external{};
    std::vector<Word> events;
    std::vector<Word> changed;
    LegacyCurlSessionAbi abi;
    unsigned failure = 0, background = 0;

    explicit Fixture(bool arm) : abi(arm ? LegacyCurlSessionAbi::arm : LegacyCurlSessionAbi::x86) {
        events.reserve(30);
        changed.reserve(40);
        constexpr std::pair<Word, const char*> strings[]{
            {input, "local setting"}, {input + 0x20, ""}, {input + 0x40, "name:value:again"}, {input + 0x60, ":"},
            {input + 0x80, "sEt-CoOkIe: setting=local"}, {input + 0xc0, "aLl"}, {input + 0xd0, "sEsS"},
            {input + 0xe0, "fLuSh"}, {identity, "identity"}
        };
        for (const auto& entry : strings)
            std::memcpy(at(entry.first), entry.second, std::strlen(entry.second) + 1);
        std::memset(at(argument + 0x800), 'l', 121);
        std::memcpy(at(argument + 0x800 + 121), ":suffix", 8);
        std::memset(at(argument + 0x900), 'n', 127);
        at(argument + 0x900)[127] = std::byte{':'};
    }

    std::byte* at(Word address) {
        if (address >= argument && address < argument + external.size()) return external.data() + (address - argument);
        if (address >= session && address < session + bytes.size()) return bytes.data() + (address - session);
        std::abort();
    }

    static std::byte* resolve(void* context, Word address) { return static_cast<Fixture*>(context)->at(address); }

    void write(Word address, Word value) { std::memcpy(at(address), &value, sizeof(value)); }

    Word read(Word address) {
        Word value;
        std::memcpy(&value, at(address), sizeof(value));
        return value;
    }

    template<class... Args>
    static Fixture& emit(void* context, Word id, Args... args) {
        auto& fixture = *static_cast<Fixture*>(context);
        fixture.events.insert(fixture.events.end(), {id, static_cast<Word>(args)...});
        return fixture;
    }

    static Word duplicate(void* context, Word source) {
        auto& fixture = emit(context, 1, source);
        if (fixture.failure & 1) return 0;
        const auto* text = reinterpret_cast<const char*>(fixture.at(source));
        std::memcpy(fixture.at(copied), text, std::strlen(text) + 1);
        return copied;
    }

    static void release(void* context, Word address) {
        emit(context, 2, address);
    }

    static int delegate(void* context, LegacyCurlSessionImage image, Word option, LegacyCurlOptionArgument args) {
        auto& fixture = *static_cast<Fixture*>(context);
        if (image.bytes != fixture.bytes.data()) std::abort();
        fixture.events.insert(fixture.events.end(), {3, image.address, option, args.low});
        if (option >= 30000) fixture.events.push_back(args.high);
        return static_cast<int>(option & 255);
    }

    static Word allocate(void* context, std::size_t size) {
        auto& f = emit(context, 4, size);
        return (f.failure & 2) || size > 128 ? 0 : allocated;
    }

    static int resizeCache(void* context, Word image, Word address, std::int32_t maximum) {
        auto& f = emit(context, 5, image, address, maximum);
        return f.failure & 4 ? 27 : 0;
    }

    static Word appendString(void* context, Word previous, Word text) {
        auto& f = emit(context, 6, previous, text);
        return f.failure & 4 ? 0 : list + 8;
    }

    static Word initCookie(void* context, Word image, Word filename, Word current, std::uint8_t newSession) {
        auto& f = emit(context, 7, image, filename, current, newSession);
        return f.failure & 4 ? 0 : jar + 8;
    }

    static void clearCookies(void* context, Word current) { emit(context, 8, current); }
    static void clearSessionCookies(void* context, Word current) { emit(context, 9, current); }
    static void flushCookies(void* context, Word image, int cleanup) { emit(context, 10, image, cleanup); }
    static void addCookie(void* context, Word image, Word current, bool header, Word text) {
        emit(context, 11, image, current, header, text);
    }
    static void cleanupCookies(void* context, Word current) {
        auto& f = emit(context, 12, current);
        if (f.background & 16) f.write(shareNew + 0x18, jar + 12);
    }
    static void destroyHash(void* context, Word current) {
        auto& f = emit(context, 13, current);
        if (f.background & 32) f.write(shareNew + 0x14, hash + 12);
    }
    static void lockShare(void* context, Word image, int data, int access) {
        auto& f = *static_cast<Fixture*>(context);
        emit(context, 14, image, data, access, f.read(session + 0x10));
    }
    static void unlockShare(void* context, Word image, int data) {
        auto& f = *static_cast<Fixture*>(context);
        emit(context, 15, image, data, f.read(session + 0x10));
    }

    void store(std::size_t offset, Word value) { std::memcpy(bytes.data() + offset, &value, sizeof(value)); }

    std::size_t pairOffset(Word option) const {
        return (abi == LegacyCurlSessionAbi::arm ? 0x2dc : 0x308) + (option == 0x2716 ? 8 : 0);
    }

    void prepare(Word option, Word high, std::byte base) {
        bytes.fill(base);
        background = std::to_integer<Word>(base);
        const bool arm = abi == LegacyCurlSessionAbi::arm;
        if (option == 0x2712 || option == 0x2720) {
            const bool url = option == 0x2712;
            const auto binding = arm ? (url ? 0x32c : 0x334) : (url ? 0x358 : 0x360);
            const auto slot = arm ? (url ? 0x2b8 : 0x2b4) : (url ? 0x2e4 : 0x2e0);
            store(binding, working);
            store(binding + 4, background);
            store(slot, high & 1 ? old : 0);
        } else if (option == 0x3c || option == 0x75a8 || option == 0x271f || option == 0x27b5) {
            constexpr std::array<Word, 8> sizes{0xffffffff, 0, 7, 0x7fffffff, 0xfffffffe, 1, 14, 5};
            store(arm ? 0xec : 0x100, background & 1 ? working : old);
            store(arm ? 0x2a8 : 0x2d4, old);
            const auto previous = sizes[background & 7];
            store(arm ? 0xf4 : 0x108, previous);
            if (!arm) store(0x10c, previous & 0x80000000 ? 0xffffffff : (background >> 3) & 1);
        } else if (option == 0x2715 || option == 0x2716) {
            const auto offset = pairOffset(option);
            store(offset, background & 1 ? old : 0);
            store(offset + 4, background & 2 ? working : 0);
        } else if (option == 0x47) {
            store(arm ? 0x414 : 0x46c, background & 1 ? cache : 0);
        } else if (option == 0x2762 || option == 0x2774 || option == 0x2797) {
            store(arm ? 0x344 : 0x370, background & 1 ? jar : 0);
            if (option == 0x2774) {
                constexpr std::array<Word, 4> types{0, 1, 4, 3};
                store(0, hash);
                store(4, types[(background >> 2) & 3]);
                store(0x10, background & 2 ? shareOld : 0);
            }
        } else if (option == 0x272f) {
            store(arm ? 0x33c : 0x368, background & 1 ? list : 0);
        }
        std::memset(at(allocated), 0x7d, 128);
        write(shareOld + 4, high);
        write(shareOld + 0x14, hash + 4);
        write(shareOld + 0x18, background & 1 ? jar : jar + 4);
        write(shareNew + 4, high ^ 0xffffffff);
        write(shareNew + 0x14, background & 16 ? hash + 8 : 0);
        write(shareNew + 0x18, background & 32 ? jar + 8 : 0);
        before = bytes;
    }

    void run(unsigned mode, Word option, LegacyCurlOptionArgument args, unsigned failures, std::byte base) {
        failure = failures;
        events.clear();
        if (mode == 1) {
            const LegacyCurlSessionImage image{failure ? 0 : session, failure ? nullptr : bytes.data()};
            std::cout << dispatchLegacyCurlEasyOption(image, option, args, {this, delegate});
        } else {
            prepare(option, args.high, base);
            const LegacyCurlOptionEffects effects{{this, nullptr, allocate, duplicate, release}, resolve, identity,
                resizeCache, appendString, initCookie, clearCookies, clearSessionCookies, flushCookies, addCookie,
                cleanupCookies, destroyHash, lockShare, unlockShare};
            auto* pair = bytes.data() + pairOffset(option);
            const auto result = mode == 2 ? splitLegacyCurlOptionPair(pair, pair + 4, args.low, effects) :
                setLegacyCurlOption({session, bytes.data()}, abi, option, args, defaults, effects);
            changed.clear();
            if (std::memcmp(bytes.data(), before.data(), bytes.size()) != 0) {
                for (std::size_t i = 0; i < bytes.size(); ++i) {
                    if (bytes[i] != before[i])
                        changed.insert(changed.end(), {static_cast<Word>(i), std::to_integer<Word>(bytes[i])});
                }
            }
            std::cout << result << ' ' << changed.size();
            for (auto value : changed) std::cout << ' ' << value;
            if (option == 0x2715 || option == 0x2716 || option == 0x27b5) {
                for (std::size_t i = 0; i < 128; ++i) std::cout << ' ' << std::to_integer<Word>(at(allocated)[i]);
            }
            if (option == 0x2774) {
                for (const auto address : {shareOld, shareNew}) {
                    std::cout << ' ' << read(address + 4) << ' ' << read(address + 0x14) << ' ' << read(address + 0x18);
                }
            }
        }
        for (auto event : events) std::cout << ' ' << event;
        std::cout << '\n';
    }
};

} // namespace

int main(int argc, char** argv) {
    if (argc != 2) return 2;
    std::ios::sync_with_stdio(false);
    Fixture fixture(std::string_view(argv[1]) != "x86");
    unsigned wrapper = 0, failure = 0, background = 0;
    Word option = 0;
    LegacyCurlOptionArgument argumentWords{};
    while (std::cin >> wrapper >> option >> argumentWords.low >> argumentWords.high >> failure >> background)
        fixture.run(wrapper, option, argumentWords, failure, static_cast<std::byte>(background));
}
