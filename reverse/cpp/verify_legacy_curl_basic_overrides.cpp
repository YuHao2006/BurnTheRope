#include "legacy_curl_address.hpp"
#include "legacy_curl_headers.hpp"

#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <string>
#include <vector>

namespace {

using Word = std::uint32_t;
constexpr Word image = 0x25000000, connection = image + 0x5000;
constexpr Word firstNode = image + 0x900, firstText = image + 0x1000;
constexpr Word userAddress = image + 0x9000, passwordAddress = image + 0xe000;
constexpr Word encodedAddress = 99;

struct Fixture {
    std::array<std::byte, 0x14000> bytes{};
    unsigned flags{};
    Word slot{};
    std::vector<Word> events;

    std::byte* at(Word address) { return bytes.data() + (address - image); }
    void put(Word address, Word value) { std::memcpy(at(address), &value, sizeof(value)); }
    Word get(Word address) {
        Word value;
        std::memcpy(&value, at(address), sizeof(value));
        return value;
    }
};

Word hash(const char* input, std::size_t length) {
    Word result = 2166136261u;
    for (std::size_t i = 0; i < length; ++i) result = (result ^ static_cast<unsigned char>(input[i])) * 16777619u;
    return result;
}

Word hash(const char* input) { return hash(input, std::strlen(input)); }

std::byte* resolve(void* context, Word address) {
    return static_cast<Fixture*>(context)->at(address);
}

std::size_t encode(void* context, Word session, const char* value, std::size_t length, Word& result) {
    auto& f = *static_cast<Fixture*>(context);
    if (session != image || value[length]) std::abort();
    f.events.insert(f.events.end(), {1, static_cast<Word>(length), hash(value, length)});
    result = encodedAddress;
    return f.flags & 8 ? 0 : 2;
}

void release(void* context, Word value) {
    auto& f = *static_cast<Fixture*>(context);
    f.events.insert(f.events.end(), {2, value, f.get(f.slot)});
    if (value == encodedAddress && (f.flags & 32)) f.put(f.slot, 0);
}

Word format(void* context, const char* prefix, Word value) {
    auto& f = *static_cast<Fixture*>(context);
    if (value != encodedAddress) std::abort();
    f.events.insert(f.events.end(), {3, hash(prefix), f.get(f.slot)});
    return f.flags & 16 ? 0 : 101;
}

Word parse(void* context, const char* address, int port) {
    auto& f = *static_cast<Fixture*>(context);
    f.events.insert(f.events.end(), {1, hash(address), static_cast<Word>(port)});
    return std::strcmp(address, "invalid") == 0 ? 0 : 31;
}

void invalid(void* context, Word session, Word text) {
    if (session != image) std::abort();
    auto& events = static_cast<Fixture*>(context)->events;
    events.insert(events.end(), {2, text});
}

void added(void* context, Word session, const char* host, int port, const char* address) {
    auto& f = *static_cast<Fixture*>(context);
    if (session != image) std::abort();
    f.events.insert(f.events.end(), {3, hash(host), static_cast<Word>(port), hash(address)});
    if (f.flags & 2) f.put(image + 0x10, 1);
}

void lock(void* context, Word session, int data, int access) {
    if (session != image || data != 3 || access != 2) std::abort();
    static_cast<Fixture*>(context)->events.push_back(4);
}

Word cache(void* context, Word session, Word address, const char* host, int port) {
    auto& f = *static_cast<Fixture*>(context);
    if (session != image || address != 31) std::abort();
    f.events.insert(f.events.end(), {5, hash(host), static_cast<Word>(port)});
    if (f.flags & 4) f.put(image + 0x10, 0);
    return f.flags & 8 ? 0 : 41;
}

void unlock(void* context, Word session, int data) {
    if (session != image || data != 3) std::abort();
    static_cast<Fixture*>(context)->events.push_back(6);
}

std::string fromHex(const std::string& hex) {
    std::string result;
    if (hex != "-") {
        for (std::size_t i = 0; i < hex.size(); i += 2)
            result.push_back(static_cast<char>(std::stoul(hex.substr(i, 2), nullptr, 16)));
    }
    return result;
}

} // namespace

int main() {
    std::ios::sync_with_stdio(false);
    char mode;
    unsigned intel;
    while (std::cin >> mode >> intel) {
        Fixture fixture;
        std::cin >> fixture.flags;
        const auto abi = intel ? btr::LegacyCurlSessionAbi::x86 : btr::LegacyCurlSessionAbi::arm;
        if (mode == 'B') {
            unsigned proxy;
            std::string first, second;
            std::cin >> proxy >> first >> second;
            const auto user = fromHex(first);
            const auto password = fromHex(second);
            std::memcpy(fixture.at(userAddress), user.c_str(), user.size() + 1);
            std::memcpy(fixture.at(passwordAddress), password.c_str(), password.size() + 1);
            fixture.put(connection, image);
            fixture.put(connection + (proxy ? 0x10c : 0x104), fixture.flags & 1 ? 0 : userAddress);
            fixture.put(connection + (proxy ? 0x110 : 0x108), fixture.flags & 2 ? 0 : passwordAddress);
            fixture.slot = connection + (proxy ? 0x1d4 : 0x1e0);
            fixture.put(fixture.slot, fixture.flags & 4 ? 55 : 0);
            fixture.put(connection + (proxy ? 0x1e0 : 0x1d4), 73);
            const auto scratch = image + (intel ? 0x484 : 0x42c);
            std::memset(fixture.at(scratch), 0xa5, 0x4002);
            const btr::LegacyCurlBasicOutputOps ops{{&fixture, resolve, release}, encode, format};
            const auto result = btr::outputLegacyCurlBasic({connection, fixture.at(connection)}, abi, proxy != 0, ops);
            const auto* resultText = reinterpret_cast<const char*>(fixture.at(scratch));
            const auto length = std::strlen(resultText);
            std::cout << result << ' ' << fixture.get(fixture.slot) << ' ' << length << ' ' << hash(resultText, length)
                      << ' ' << static_cast<unsigned>(static_cast<unsigned char>(resultText[length + 1]));
        } else {
            unsigned count;
            std::cin >> count;
            fixture.slot = image + (intel ? 0x36c : 0x340);
            fixture.put(fixture.slot, count ? firstNode : 0);
            fixture.put(image + 0x10, fixture.flags & 1);
            for (unsigned i = 0; i < count; ++i) {
                std::string hex;
                std::cin >> hex;
                const auto node = firstNode + i * 8;
                const auto text = firstText + i * 1024;
                if (hex != "null") {
                    const auto value = fromHex(hex);
                    std::memcpy(fixture.at(text), value.c_str(), value.size() + 1);
                    fixture.put(node, text);
                }
                fixture.put(node + 4, i + 1 < count ? node + 8 : 0);
            }
            const btr::LegacyCurlResolveOverrideEffects ops{{&fixture, resolve, nullptr}, parse, invalid, added, lock, cache, unlock};
            const auto result = btr::loadLegacyCurlResolveOverrides({image, fixture.at(image)}, abi, ops);
            std::cout << result << ' ' << fixture.get(fixture.slot) << ' ' << fixture.get(image + 0x10);
        }
        for (const auto event : fixture.events) std::cout << ' ' << event;
        std::cout << '\n';
    }
}
