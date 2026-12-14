#include "legacy_curl_cleanup.hpp"
#include "legacy_curl_headers.hpp"

#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <string>
#include <vector>

namespace {
using Word = std::uint32_t;
constexpr Word session = 0x25001000, connection = 0x25000000, request = 0x25009800;
constexpr Word encoded = 0x25009900, decoded = 0x25009a00, previous = 0x25009b00;

struct Fixture {
    std::array<std::byte, 0x8600> sessionBytes{};
    std::array<std::byte, 4> connectionBytes{};
    std::array<std::byte, 12> requestBytes{};
    std::vector<Word> events;
    Word flags, descriptor, priorDescriptor;
    bool x86;

    void put(Word address, unsigned offset, Word value) {
        std::memcpy(resolve(this, address) + offset, &value, 4);
    }
    Word read(Word address, unsigned offset) {
        Word value;
        std::memcpy(&value, resolve(this, address) + offset, 4);
        return value;
    }
    static std::byte* resolve(void* context, Word address) {
        auto& f = *static_cast<Fixture*>(context);
        if (address == session) return f.sessionBytes.data();
        if (address == connection) return f.connectionBytes.data();
        if (address == request) return f.requestBytes.data();
        std::abort();
    }
    static void release(void* context, Word address) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {1, address});
        if (address == previous && (f.flags & 64)) f.put(request, 8, f.priorDescriptor + 1);
    }
    static Word unescape(void* context, Word receiver, Word path) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {2, receiver, path});
        return f.flags & 1 ? 0 : decoded;
    }
    static void reset(void* context, Word address) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {3, address});
        if (f.flags & 128) f.put(session, f.x86 ? 0x8594 : 0x8530, 0);
    }
    static Word allocate(void* context, std::size_t count, std::size_t size) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {4, Word(count), Word(size)});
        if (f.flags & 2) return 0;
        f.requestBytes.fill(std::byte{});
        return request;
    }
    static int open(void* context, Word path) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {5, path, f.read(request, 0), f.read(request, 4), f.read(request, 8)});
        return static_cast<int>(f.descriptor);
    }
    static void close(void* context, int number) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {6, Word(number)});
    }
    static void fail(void* context, Word receiver, Word path) {
        auto& f = *static_cast<Fixture*>(context);
        f.events.insert(f.events.end(), {7, receiver, path});
    }
};

void runFile(unsigned mode, Word flags, Word descriptor, Word prior, bool x86) {
    Fixture f{{}, {}, {}, {}, flags, descriptor, prior, x86};
    const unsigned protocol = x86 ? 0x8594 : 0x8530;
    f.put(connection, 0, session);
    f.put(session, protocol, (mode == 0 || (flags & 4)) ? request : 0);
    f.put(session, x86 ? 0x8574 : 0x8514, encoded);
    f.sessionBytes[x86 ? 0x261 : 0x235] = std::byte(bool(flags & 8));
    f.put(request, 0, encoded);
    f.put(request, 4, flags & 16 ? 0 : previous);
    f.put(request, 8, prior);
    std::uint8_t done = flags & 32 ? 91 : 0;
    const btr::LegacyCurlFileEffects ops{{&f, Fixture::resolve, Fixture::release}, Fixture::unescape,
        Fixture::reset, Fixture::allocate, Fixture::open, Fixture::close, Fixture::fail};
    const btr::LegacyCurlRuntimeImage image{connection, f.connectionBytes.data()};
    const auto abi = x86 ? btr::LegacyCurlSessionAbi::x86 : btr::LegacyCurlSessionAbi::arm;
    const auto code = mode == 0 ? btr::finishLegacyCurlFile(image, abi, ops) : btr::connectLegacyCurlFile(image, abi, done, ops);
    std::cout << code << ' ' << unsigned(done) << ' ' << f.read(session, protocol);
    for (unsigned offset : {0, 4, 8}) std::cout << ' ' << f.read(request, offset);
    for (const auto event : f.events) std::cout << ' ' << event;
    std::cout << '\n';
}

void runHeader(unsigned deny, std::string hex) {
    std::string input;
    for (std::size_t i = 0; i < hex.size(); i += 2)
        input += static_cast<char>(std::strtoul(hex.substr(i, 2).c_str(), nullptr, 16));
    struct Output {
        std::array<char, 192> bytes;
        std::size_t size = 0;
        bool deny;
    } output{{}, 0, deny != 0};
    output.bytes.fill(static_cast<char>(0xa5));
    auto* result = btr::copyLegacyCurlHeaderValue(input.c_str(), &output, [](void* context, std::size_t size) -> char* {
        auto& out = *static_cast<Output*>(context);
        out.size = size;
        return out.deny ? nullptr : out.bytes.data();
    });
    std::cout << (result != nullptr) << ' ' << output.size;
    for (std::size_t i = 0; i <= output.size; ++i)
        std::cout << ' ' << unsigned(static_cast<unsigned char>(output.bytes[i]));
    std::cout << '\n';
}
}

int main() {
    char command;
    while (std::cin >> command) {
        if (command == 'H') {
            unsigned deny;
            std::string value;
            std::cin >> deny >> value;
            runHeader(deny, value == "-" ? "" : value);
        } else {
            unsigned mode, flags, x86;
            Word descriptor, prior;
            std::cin >> mode >> flags >> descriptor >> prior >> x86;
            runFile(mode, flags, descriptor, prior, x86 != 0);
        }
    }
}
