#include "legacy_curl_escape.hpp"
#include "legacy_curl_request.hpp"

#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <string>
#include <vector>

namespace {

using Word = std::uint32_t;
constexpr Word owner = 0x35000000, host = owner + 0xaa00, proxy = owner + 0xa500;
constexpr Word proxyUser = 0x3500b200, proxyPassword = 0x3500b600;
constexpr Word decoded = 0x35100000, proxyCopy = 0x35102000;
constexpr Word initialProtocol = 0x35104000, httpProtocol = 0x35104100;

struct Fixture {
    std::array<std::byte, 0x8700> session{};
    std::array<std::byte, 0x400> connection{};
    std::array<std::array<char, 1024>, 4> decodedStrings{};
    std::string address, configuredUser, configuredPassword;
    unsigned allocations = 0, failure = 0;
    unsigned copies = 0, copyFailure = 0;
    bool parsingProxy = false;
    std::array<std::string, 3> proxies;
    std::array<std::byte, 0x40> protocol{};
    std::vector<Word> events;
};

Fixture* current;

Word read(const std::byte* bytes, std::size_t offset) {
    Word word;
    std::memcpy(&word, bytes + offset, 4);
    return word;
}

Word checksum(std::string_view value) {
    Word hash = 2166136261u;
    for (const unsigned char byte : value) hash = (hash ^ byte) * 16777619u;
    return hash;
}

std::byte* resolve(void* context, Word address) {
    auto& f = *static_cast<Fixture*>(context);
    if (address >= host && address - host <= f.address.size())
        return reinterpret_cast<std::byte*>(f.address.data() + (address - host));
    if (address == proxyUser) return reinterpret_cast<std::byte*>(f.configuredUser.data());
    if (address == proxyPassword) return reinterpret_cast<std::byte*>(f.configuredPassword.data());
    if (address >= decoded && address < decoded + 0x1000)
        return reinterpret_cast<std::byte*>(f.decodedStrings[(address - decoded) / 0x400].data());
    if (address == initialProtocol) return f.protocol.data();
    if (address >= proxyCopy && address < proxyCopy + 0xc00) {
        auto& value = f.proxies[(address - proxyCopy) / 0x400];
        return reinterpret_cast<std::byte*>(value.data() + ((address - proxyCopy) % 0x400));
    }
    std::abort();
}

void* allocate(std::size_t size) {
    auto& f = *current;
    ++f.allocations;
    f.events.insert(f.events.end(), {2, static_cast<Word>(size)});
    if (f.allocations == f.failure) return nullptr;
    if (f.allocations > 4 || size > f.decodedStrings.front().size()) std::abort();
    return f.decodedStrings[f.allocations - 1].data();
}

Word unescape(void* context, Word session, const char* text) {
    auto& f = *static_cast<Fixture*>(context);
    if (session != owner) std::abort();
    f.events.insert(f.events.end(), {1, checksum(text), read(f.connection.data(), 0x80)});
    const auto* value = btr::unescapeLegacyCurlBytes(text, 0, nullptr, allocate);
    return value ? decoded + (f.allocations - 1) * 0x400 : 0;
}

void release(void* context, Word address) {
    auto& f = *static_cast<Fixture*>(context);
    f.events.insert(f.events.end(), {3, address});
}

Word duplicate(void* context, Word address) {
    auto& f = *static_cast<Fixture*>(context);
    if (f.parsingProxy) {
        const auto* value = reinterpret_cast<const char*>(resolve(context, address));
        f.events.insert(f.events.end(), {4, address, checksum(value)});
        ++f.copies;
        if (f.copies == f.copyFailure) return 0;
        f.proxies[f.copies] = value;
        return proxyCopy + 0x400 * f.copies;
    }
    if (address != proxy) std::abort();
    f.events.insert(f.events.end(), {4, address});
    return f.failure == 5 ? 0 : proxyCopy;
}

void fail(void* context, Word session) {
    auto& f = *static_cast<Fixture*>(context);
    if (session != owner) std::abort();
    f.events.push_back(5);
}

std::string decodeHex(const std::string& hex) {
    std::string value;
    if (hex != "-") {
        value.reserve(hex.size() / 2);
        for (std::size_t i = 0; i < hex.size(); i += 2)
            value.push_back(static_cast<char>(std::stoi(hex.substr(i, 2), nullptr, 16)));
    }
    return value;
}

void write(std::byte* bytes, std::size_t offset, Word value) { std::memcpy(bytes + offset, &value, 4); }

void printDecoded(Fixture& f) {
    for (const unsigned offset : {0x10c, 0x110}) {
        const auto value = read(f.connection.data(), offset);
        const auto hash = value >= decoded && value < decoded + 0x1000
            ? checksum(reinterpret_cast<const char*>(resolve(&f, value))) : checksum("");
        std::cout << ' ' << value << ' ' << hash;
    }
}

void printEvents(const Fixture& f) {
    for (const auto event : f.events) std::cout << ' ' << event;
    std::cout << '\n';
}

void verifyProxy() {
    unsigned intel, flags, failure, copyFailure;
    Word type, port;
    std::string input;
    while (std::cin >> intel >> flags >> failure >> copyFailure >> type >> port >> input) {
        Fixture f;
        current = &f;
        f.parsingProxy = true;
        f.failure = failure;
        f.copyFailure = copyFailure;
        f.proxies[0] = decodeHex(input);
        write(f.session.data(), intel ? 0xd4 : 0xc0, port);
        write(f.connection.data(), 0x80, host);
        write(f.connection.data(), 0x98, 0xffffffffu);
        write(f.connection.data(), 0x1c0, initialProtocol);
        write(f.connection.data(), 0x114, type);
        write(f.connection.data(), 0x10c, flags & 1 ? proxyUser : 0);
        write(f.connection.data(), 0x110, flags & 1 ? proxyPassword : 0);
        f.connection[0x196] = std::byte{1};
        f.connection[0x197] = std::byte(type <= 1);
        f.connection[0x199] = std::byte((flags & 1) != 0);
        write(f.protocol.data(), 0x38, flags & 2 ? 1 : 512);
        const btr::LegacyCurlConnectionLoginEffects io{{&f, resolve, release}, unescape, duplicate, nullptr};
        const auto abi = intel ? btr::LegacyCurlSessionAbi::x86 : btr::LegacyCurlSessionAbi::arm;
        const auto result = btr::parseLegacyCurlProxyAddress({owner, f.session.data()}, {0, f.connection.data()}, abi,
                                                           proxyCopy, httpProtocol, io, fail);
        const auto address = read(f.connection.data(), 0x88);
        std::cout << result << ' ' << read(f.connection.data(), 0x114) << ' ' << read(f.connection.data(), 0x98)
            << ' ' << read(f.connection.data(), 0x1c0) << ' ' << address << ' ' << read(f.connection.data(), 0x90)
            << ' ' << checksum(address ? reinterpret_cast<const char*>(resolve(&f, address)) : "")
            << ' ' << static_cast<unsigned>(f.connection[0x196]) << ' ' << static_cast<unsigned>(f.connection[0x197])
            << ' ' << static_cast<unsigned>(f.connection[0x199]);
        printDecoded(f);
        printEvents(f);
    }
}

} // namespace

int main(int argc, char**) {
    std::ios::sync_with_stdio(false);
    if (argc > 1) {
        verifyProxy();
        return 0;
    }
    unsigned intel, flags, netrc, failure;
    std::string address, user, password;
    while (std::cin >> intel >> flags >> netrc >> failure >> address >> user >> password) {
        Fixture f;
        current = &f;
        f.failure = failure;
        f.address = decodeHex(address);
        f.configuredUser = decodeHex(user);
        f.configuredPassword = decodeHex(password);
        const auto store = [&](std::size_t offset, Word value) { std::memcpy(f.session.data() + offset, &value, 4); };
        const auto proxyCredentials = intel ? 0x310 : 0x2e4;
        store(intel ? 0x264 : 0x238, netrc);
        store(proxyCredentials, flags & 1 ? proxyUser : 0);
        store(proxyCredentials + 4, flags & 2 ? proxyPassword : 0);
        store(intel ? 0x2d8 : 0x2ac, flags & 4 ? proxy : 0);
        f.connection[0x199] = std::byte((flags & 1) != 0);
        f.connection[0x198] = std::byte((flags & 8) != 0);
        std::memcpy(f.connection.data() + 0x80, &host, 4);
        const btr::LegacyCurlConnectionLoginEffects io{{&f, resolve, release}, unescape, duplicate, fail};
        btr::LegacyCurlConnectionLogin login;
        const auto abi = intel ? btr::LegacyCurlSessionAbi::x86 : btr::LegacyCurlSessionAbi::arm;
        const auto result = btr::readLegacyCurlConnectionLogin({owner, f.session.data()}, {0, f.connection.data()}, abi, login, io);
        std::cout << result << ' ' << read(f.connection.data(), 0x80) << ' '
            << static_cast<unsigned>(f.connection[0x198]) << ' ' << static_cast<unsigned>(f.connection[0x1a7])
            << ' ' << checksum(login.user.data()) << ' ' << checksum(login.password.data());
        printDecoded(f);
        std::cout << ' ' << login.proxy;
        printEvents(f);
    }
}
