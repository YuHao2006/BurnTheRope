#include "legacy_curl_transfer_buffer.hpp"

#include <array>
#include <cerrno>
#include <charconv>
#include <cstring>
#include <iostream>
#include <string>
#include <string_view>
#include <vector>

namespace {

using namespace btr;
using Word = std::uint32_t;
constexpr Word arena = 0x36000000, connection = arena + 0x1000, heap = arena + 0x2000, stride = 0x800;

Word hash(const std::byte* bytes, Word length) {
    Word state = 2166136261u;
    for (Word i = 0; i < length; ++i)
        state = (state ^ std::to_integer<Word>(bytes[i])) * 16777619u;
    return state;
}

struct Fixture {
    std::array<std::byte, 0x6000> memory;
    std::vector<Word> events;
    Word flags, readFailure, allocationFailure, writes, allocations;

    static std::byte* resolve(void* context, Word address) {
        return static_cast<Fixture*>(context)->memory.data() + (address - arena);
    }
    Word load(Word address) {
        Word value;
        std::memcpy(&value, resolve(this, address), sizeof(value));
        return value;
    }
    void store(Word address, Word value) { std::memcpy(resolve(this, address), &value, sizeof(value)); }

    static Word resize(void* context, Word previous, Word capacity) {
        auto& f = *static_cast<Fixture*>(context);
        const auto next = ++f.allocations == f.allocationFailure ? 0 : heap + f.allocations * stride;
        f.events.insert(f.events.end(), {1, previous, capacity, next});
        if (next && previous) std::memcpy(resolve(context, next), resolve(context, previous), stride);
        return next;
    }
    static int write(void* context, Word connectionToken, int kind, const std::byte* bytes, Word length) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {2, connectionToken, static_cast<Word>(kind), length, hash(bytes, length),
                                       f.load(connection + 0x1c), f.load(connection + 0x358)});
        return ++f.writes == f.readFailure ? 23 : 0;
    }

    void run(LegacyCurlSessionAbi abi, Word operation) {
        Word state, prefix, amount, slices;
        std::cin >> flags >> state >> prefix >> amount >> readFailure >> allocationFailure >> slices;
        memory.fill(std::byte{0xa5});
        store(connection, arena);
        store(connection + 0x18, prefix);
        store(connection + 0x1c, state);
        store(connection + 0x20, amount);
        store(connection + 0x24, 0xdeadbeefu);
        store(connection + 0x350, 0);
        store(connection + 0x354, 0);
        store(connection + 0x358, 0);
        std::fill_n(resolve(this, connection + 4), prefix, std::byte{'0'});
        const bool intel = abi == LegacyCurlSessionAbi::x86;
        *resolve(this, arena + (intel ? 0xb1 : 0x9d)) = static_cast<std::byte>((flags & 1) != 0);
        *resolve(this, arena + (intel ? 0x288 : 0x25c)) = static_cast<std::byte>((flags & 2) != 0);
        writes = allocations = 0;
        errno = 41;
        if (operation == 0) initializeLegacyCurlChunk(resolve(this, connection));
        const LegacyCurlChunkEffects effects{{this, resolve, nullptr}, resize, write};
        for (Word i = 0; i < (slices ? slices : 1); ++i) {
            Word delivered = 0x99887766;
            int status = 0;
            events.clear();
            if (slices) {
                std::string encoded;
                std::cin >> encoded;
                std::vector<std::byte> input;
                if (encoded != "-") {
                    input.reserve(encoded.size() / 2);
                    for (std::size_t j = 0; j < encoded.size(); j += 2) {
                        unsigned value = 0;
                        std::from_chars(encoded.data() + j, encoded.data() + j + 2, value, 16);
                        input.push_back(static_cast<std::byte>(value));
                    }
                }
                status = readLegacyCurlChunk({connection, resolve(this, connection)}, abi, input.data(),
                                             static_cast<Word>(input.size()), delivered, effects);
            }
            std::cout << status << ' ' << delivered << ' ' << errno << ' '
                      << hash(resolve(this, connection), 0x28) << ' '
                      << hash(resolve(this, connection + 0x350), 12);
            for (Word block = 1; block <= allocations; ++block)
                std::cout << ' ' << hash(resolve(this, heap + block * stride), stride);
            for (Word event : events) std::cout << ' ' << event;
            std::cout << '\n';
            if (status) {
                std::string discard;
                while (++i < slices) std::cin >> discard;
                break;
            }
        }
    }
};

}

int main(int argc, char** argv) {
    if (argc != 2) return 2;
    const auto abi = std::string_view(argv[1]) == "x86" ? LegacyCurlSessionAbi::x86 : LegacyCurlSessionAbi::arm;
    Fixture fixture;
    std::ios::sync_with_stdio(false);
    for (Word operation; std::cin >> operation;) fixture.run(abi, operation);
}
