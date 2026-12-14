#include "legacy_curl_request.hpp"

#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <string>
#include <vector>

namespace {

using Word = std::uint32_t;
constexpr Word host = 0x3500aa00, exclusions = 0x3500b200, scheme = 0x3500b600;
constexpr Word handler = 0x3500b800, explicitProxy = 0x35102000, envStart = 0x35103000;
constexpr std::array<const char*, 4> schemes{"HTTP", "DICT", "FILE", "GOPHER"};
constexpr std::array<const char*, 4> lists{"", "example", "other.invalid", "*"};

struct Fixture {
    unsigned present, localExclusions, firstExclusions, secondExclusions, protocol;
    bool emptyProxy;
    std::array<std::byte, 0x8700> session{};
    std::array<std::byte, 0x400> connection{};
    std::array<std::byte, 0x40> handlerData{};
    std::string lower, upper;
    std::vector<Word> events;
};

std::byte* bytes(const char* text) { return reinterpret_cast<std::byte*>(const_cast<char*>(text)); }

std::byte* resolve(void* state, Word address) {
    auto& f = *static_cast<Fixture*>(state);
    switch (address) {
    case host: return bytes("example");
    case handler: return f.handlerData.data();
    case scheme: return bytes(schemes[f.protocol]);
    case exclusions: return bytes(lists[f.localExclusions]);
    case explicitProxy: return bytes(f.emptyProxy ? "" : "proxy.local");
    case envStart: return bytes(lists[f.firstExclusions]);
    case envStart + 4: return bytes(lists[f.secondExclusions]);
    default:
        if (address >= envStart + 8 && address <= envStart + 20) return bytes("proxy.local");
        std::abort();
    }
}

void release(void* state, Word address) {
    auto& f = *static_cast<Fixture*>(state);
    f.events.insert(f.events.end(), {2, address});
}

Word environment(void* state, const char* name) {
    auto& f = *static_cast<Fixture*>(state);
    const std::array<const char*, 6> names{"no_proxy", "NO_PROXY", f.lower.c_str(), f.upper.c_str(), "all_proxy", "ALL_PROXY"};
    for (unsigned i = 0; i < names.size(); ++i) {
        if (std::strcmp(name, names[i])) continue;
        f.events.insert(f.events.end(), {1, i});
        if ((f.present & (1u << i)) == 0) return 0;
        if ((i == 0 && !f.firstExclusions) || (i == 1 && !f.secondExclusions)) return 0;
        return envStart + 4 * i;
    }
    std::abort();
}

} // namespace

int main() {
    std::ios::sync_with_stdio(false);
    unsigned intel, mode;
    Word flags;
    Fixture f{};
    while (std::cin >> intel >> f.protocol >> flags >> mode >> f.present >> f.localExclusions
        >> f.firstExclusions >> f.secondExclusions) {
        f.events.clear();
        f.emptyProxy = mode == 2;
        f.upper = std::string(schemes[f.protocol]) + "_PROXY";
        f.lower = f.upper;
        for (auto& byte : f.lower) if (byte >= 'A' && byte <= 'Z') byte += 'a' - 'A';
        const Word exclusion = f.localExclusions ? exclusions : 0;
        std::memcpy(f.session.data() + (intel ? 0x318 : 0x2ec), &exclusion, 4);
        std::memcpy(f.connection.data() + 0x80, &host, 4);
        std::memcpy(f.connection.data() + 0x1c0, &handler, 4);
        std::memcpy(f.handlerData.data(), &scheme, 4);
        std::memcpy(f.handlerData.data() + 0x3c, &flags, 4);
        f.connection[0x196] = f.connection[0x197] = std::byte(mode == 1);
        f.connection[0x199] = std::byte{};
        f.connection[0x1a0] = std::byte{123};
        auto proxy = mode ? explicitProxy : 0;
        const btr::LegacyCurlMultiStorage storage{&f, resolve, release};
        const auto abi = intel ? btr::LegacyCurlSessionAbi::x86 : btr::LegacyCurlSessionAbi::arm;
        btr::selectLegacyCurlProxySource({0, f.session.data()}, {0, f.connection.data()}, abi, proxy, storage, environment);
        std::cout << proxy << ' ' << static_cast<unsigned>(f.connection[0x196]) << ' '
            << static_cast<unsigned>(f.connection[0x197]) << ' ' << static_cast<unsigned>(f.connection[0x199])
            << ' ' << static_cast<unsigned>(f.connection[0x1a0]);
        for (const auto event : f.events) std::cout << ' ' << event;
        std::cout << '\n';
    }
}
