#include "legacy_curl_request.hpp"

#include <array>
#include <charconv>
#include <cstring>
#include <iostream>
#include <string>
#include <string_view>
#include <vector>

namespace {

using namespace btr;
using Word = std::uint32_t;
constexpr Word arena = 0x24000000, stride = 0x200, memory = 0x37000000;
constexpr Word source = memory + 0x8700, target = memory + 0x8900, output = memory + 0x8b00;

Word checksum(const std::byte* bytes, std::size_t count) {
    Word result = 2166136261u;
    for (std::size_t i = 0; i < count; ++i) result = (result ^ std::to_integer<Word>(bytes[i])) * 16777619u;
    return result;
}

struct Fixture {
    std::array<std::byte, 0x9000> fields;
    std::array<std::byte, 0x1000> blocks;
    std::vector<Word> events;
    Word calls, failure;

    static std::byte* resolve(void* context, Word address) {
        auto& fixture = *static_cast<Fixture*>(context);
        return address >= memory ? fixture.fields.data() + (address - memory)
                                 : fixture.blocks.data() + (address - arena);
    }

    Word reserve(Word kind, std::size_t size) {
        const auto result = ++calls == failure || size > stride ? 0 : arena + (calls + 1) * stride;
        events.insert(events.end(), {kind, static_cast<Word>(size), result});
        return result;
    }
    static LegacyCurlRuntimeImage allocate(void* context, std::size_t size) {
        auto& f = *static_cast<Fixture*>(context);
        const auto address = f.reserve(1, size);
        return {address, address ? resolve(context, address) : nullptr};
    }
    static Word duplicate(void* context, Word input) {
        auto& f = *static_cast<Fixture*>(context);
        const auto* text = reinterpret_cast<const char*>(resolve(context, input));
        const auto size = std::strlen(text) + 1;
        const auto address = f.reserve(2, size);
        if (address) std::memcpy(resolve(context, address), text, size);
        return address;
    }
    static void release(void* context, Word address) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {3, address});
    }
    static void limit(void* context, Word self, int maximum) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {4, self, static_cast<Word>(maximum)});
    }
    static void notice(void* context, Word self, LegacyCurlRedirectNotice kind, Word value) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {5, self, static_cast<Word>(kind), value});
    }
    static void mark(void* context, Word self, int timer) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {6, self, static_cast<Word>(timer)});
    }
    static void reset(void* context, Word self) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {7, self});
    }

    void readText(Word address) {
        std::string encoded;
        std::cin >> encoded;
        auto* dest = resolve(this, address);
        if (encoded == "-") {
            *dest = std::byte{};
            return;
        }
        for (std::size_t i = 0; i < encoded.size(); i += 2) {
            unsigned byte = 0;
            std::from_chars(encoded.data() + i, encoded.data() + i + 2, byte, 16);
            *dest++ = static_cast<std::byte>(byte);
        }
        *dest = std::byte{};
    }

    void run(LegacyCurlSessionAbi abi, Word op) {
        fields.fill(std::byte{0xa5});
        blocks.fill(std::byte{0xa5});
        events.clear();
        calls = 0;
        int mode;
        unsigned words;
        std::cin >> mode >> failure >> words;
        for (unsigned i = 0; i < words; ++i) {
            Word offset, value;
            std::cin >> offset >> value;
            std::memcpy(fields.data() + offset, &value, sizeof(value));
        }
        readText(source);
        readText(target);
        const auto* text = reinterpret_cast<const char*>(resolve(this, target));
        Word status = 0;
        if (op == 0) {
            status = static_cast<Word>(legacyCurlEscapedRedirectLength(text));
        } else if (op == 1) {
            escapeLegacyCurlRedirect(reinterpret_cast<char*>(resolve(this, output)), text);
        } else {
            const LegacyCurlRedirectEffects effects{{this, resolve, release}, allocate, duplicate, limit, notice, mark, reset};
            status = followLegacyCurlRedirect({memory, fields.data()}, abi, target, mode, effects);
        }
        std::cout << status << ' ' << checksum(fields.data(), 0x400) << ' ' << checksum(fields.data() + 0x8400, 0x220)
                  << ' ' << checksum(fields.data() + (output - memory), stride);
        for (Word i = 1; i <= calls; ++i)
            std::cout << ' ' << checksum(blocks.data() + (i + 1) * stride, stride);
        for (Word event : events) std::cout << ' ' << event;
        std::cout << '\n';
    }
};

}

int main(int argc, char** argv) {
    if (argc != 2) return 2;
    std::ios::sync_with_stdio(false);
    const auto abi = std::string_view(argv[1]) == "x86" ? LegacyCurlSessionAbi::x86 : LegacyCurlSessionAbi::arm;
    Fixture fixture;
    for (Word op; std::cin >> op;) fixture.run(abi, op);
}
