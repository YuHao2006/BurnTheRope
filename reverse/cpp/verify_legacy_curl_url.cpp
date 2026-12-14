#include "legacy_curl_request.hpp"

#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <string>
#include <vector>

namespace {

using Word = std::uint32_t;
constexpr Word sessionAddress = 1, connectionAddress = 2, urlAddress = 3, hostAddress = 4, pathAddress = 5;
constexpr Word rewrittenAddress = 6, handlerBase = 100, nameBase = 200;

struct Handler {
    std::string name;
    std::array<std::byte, 0x40> data{};
};

struct Fixture {
    std::string url;
    std::array<char, 1024> host{}, path{};
    std::array<std::byte, 0x8700> session{};
    std::array<std::byte, 0x400> connection{};
    int event = 0;
    Word scopeAtNotice = 0;
    std::vector<Handler>* handlers = nullptr;
    std::string rewritten;
    std::string_view rejected;
    bool allocationFails = false;
    unsigned allocations = 0, frees = 0;
};

std::byte* resolve(void* context, Word address) {
    auto& f = *static_cast<Fixture*>(context);
    switch (address) {
    case urlAddress: return reinterpret_cast<std::byte*>(f.url.data());
    case hostAddress: return reinterpret_cast<std::byte*>(f.host.data());
    case pathAddress: return reinterpret_cast<std::byte*>(f.path.data());
    case rewrittenAddress: return reinterpret_cast<std::byte*>(f.rewritten.data());
    default:
        if (f.handlers && address >= nameBase && address - nameBase < f.handlers->size())
            return reinterpret_cast<std::byte*>((*f.handlers)[address - nameBase].name.data());
        if (f.handlers && address >= handlerBase && address - handlerBase < f.handlers->size())
            return (*f.handlers)[address - handlerBase].data.data();
        std::abort();
    }
}

Word scopeOf(const Fixture& f) {
    Word value;
    std::memcpy(&value, f.connection.data() + 0x70, 4);
    return value;
}

void notice(void* context, Word session, btr::LegacyCurlUrlNotice kind) {
    auto& f = *static_cast<Fixture*>(context);
    if (session != sessionAddress || f.event != 0) std::abort();
    f.event = kind == btr::LegacyCurlUrlNotice::malformed ? 1 : 2;
    f.scopeAtNotice = scopeOf(f);
}

Word checksum(std::string_view text) {
    Word hash = 2166136261u;
    for (const unsigned char byte : text) hash = (hash ^ byte) * 16777619u;
    return hash;
}

Word allocate(void* state, std::size_t size) {
    auto& f = *static_cast<Fixture*>(state);
    ++f.allocations;
    if (f.allocationFails) return 0;
    f.rewritten.resize(size);
    return rewrittenAddress;
}

void release(void* state, Word value) {
    if (value) std::abort();
    ++static_cast<Fixture*>(state)->frees;
}

void reject(void* state, Word session, std::string_view scheme) {
    auto& f = *static_cast<Fixture*>(state);
    if (session != sessionAddress) std::abort();
    f.rejected = scheme;
    f.event += 4;
}

} // namespace

int main(int argc, char**) {
    std::ios::sync_with_stdio(false);
    std::vector<Handler> handlers;
    std::vector<Word> addresses;
    if (argc > 1) {
        unsigned count;
        std::cin >> count;
        handlers.resize(count);
        for (unsigned i = 0; i < count; ++i) {
            Word bits;
            auto& handler = handlers[i];
            std::cin >> handler.name >> bits;
            const Word name = nameBase + i;
            std::memcpy(handler.data.data(), &name, 4);
            std::memcpy(handler.data.data() + 0x38, &bits, 4);
            addresses.push_back(handlerBase + i);
        }
        addresses.push_back(0);
    }
    unsigned intel, redirected;
    Word scope, initial;
    std::string hex;
    while (std::cin >> intel >> redirected >> scope >> initial >> hex) {
        Fixture f;
        f.handlers = &handlers;
        Word allowed = 0, redirects = 0;
        unsigned fails = 0;
        if (argc > 1) std::cin >> allowed >> redirects >> fails;
        f.allocationFails = fails != 0;
        if (hex != "-") {
            for (std::size_t i = 0; i < hex.size(); i += 2)
                f.url.push_back(static_cast<char>(std::stoi(hex.substr(i, 2), nullptr, 16)));
        }
        const auto store = [&](std::size_t offset, Word value) { std::memcpy(f.session.data() + offset, &value, 4); };
        store(intel ? 0x358 : 0x32c, urlAddress);
        store(intel ? 0x8574 : 0x8514, pathAddress);
        store(intel ? 0x32c : 0x300, scope);
        store(intel ? 0x330 : 0x304, allowed);
        store(intel ? 0x334 : 0x308, redirects);
        f.session[intel ? 0x8490 : 0x8434] = std::byte(redirected);
        std::memcpy(f.connection.data() + 0x80, &hostAddress, 4);
        std::memcpy(f.connection.data() + 0x70, &initial, 4);
        const btr::LegacyCurlMultiStorage storage{&f, resolve, release};
        const auto abi = intel ? btr::LegacyCurlSessionAbi::x86 : btr::LegacyCurlSessionAbi::arm;
        const auto parts = btr::parseLegacyCurlConnectionUrl({sessionAddress, f.session.data()},
            {connectionAddress, f.connection.data()}, abi, storage, notice);
        std::cout << checksum(parts.scheme) << ' ' << parts.inferred << ' ' << checksum(f.host.data()) << ' '
            << checksum(f.path.data()) << ' ' << scopeOf(f) << ' ' << f.event << ' ' << f.scopeAtNotice;
        if (argc > 1) {
            const btr::LegacyCurlConnectionAllocationEffects io{storage, 0, 0, nullptr, allocate};
            const int result = btr::selectLegacyCurlUrlProtocol({sessionAddress, f.session.data()},
                {connectionAddress, f.connection.data()}, abi, parts, addresses.data(), io, reject);
            Word handler;
            std::memcpy(&handler, f.connection.data() + 0x1c4, 4);
            std::cout << ' ' << result << ' ' << (handler ? handler - handlerBase + 1 : 0)
                << ' ' << checksum(f.rewritten.c_str()) << ' ' << f.allocations << ' ' << f.frees << ' ' << f.event
                << ' ' << static_cast<unsigned>(f.session[(intel ? 0x358 : 0x32c) + 4]) << ' ' << checksum(f.rejected);
        }
        std::cout << '\n';
    }
}
