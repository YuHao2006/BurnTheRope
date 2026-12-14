#include "legacy_curl_request.hpp"

#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <string>
#include <vector>

namespace {

using Word = std::uint32_t;
constexpr Word connection = 0x25000000, session = 0x25000100, cache = 0x25000200, address = 0x25000300;
constexpr int fd0 = 27, fd1 = -27;

struct Fixture {
    unsigned flags, writes = 0;
    int deadline, port, socket, version, status;
    std::string host, printed;
    std::array<std::byte, 4> cacheEntry{};
    std::vector<long long> events;
    std::size_t first = 0;
};

Fixture& fixture(void* state) { return *static_cast<Fixture*>(state); }
void append(void* state, std::initializer_list<long long> values) {
    auto& events = fixture(state).events;
    events.insert(events.end(), values);
}
Word hash(const void* input, std::size_t length) {
    const auto bytes = static_cast<const unsigned char*>(input);
    Word value = 0x811c9dc5;
    for (std::size_t i = 0; i < length; ++i) value = (value ^ bytes[i]) * 16777619u;
    return value;
}
Word hash(const char* input) { return hash(input, std::strlen(input)); }

std::byte* resolve(void* state, Word pointer) {
    if (pointer != cache) std::abort();
    return fixture(state).cacheEntry.data();
}
int timeLeft(void* state, Word owner) {
    if (owner != session) std::abort();
    append(state, {1});
    return fixture(state).deadline;
}
void nonblocking(void* state, int socket, bool enabled) {
    if (socket != fixture(state).socket) std::abort();
    append(state, {2, socket, enabled});
}
int lookup(void* state, Word handle, const char* host, int port, Word& result) {
    auto& f = fixture(state);
    if (handle != connection || host != f.host.data() || port != f.port) std::abort();
    append(state, {3, port, hash(host)});
    result = f.flags & 2 ? 0 : cache;
    return f.flags & 1 ? -1 : 0;
}
void print(void* state, Word pointer, char* output, std::size_t capacity) {
    if (pointer != address || capacity != 64) std::abort();
    append(state, {4});
    const auto& text = fixture(state).printed;
    std::memcpy(output, text.c_str(), text.size() + 1);
}
void unlock(void* state, Word owner, Word entry) {
    if (owner != session || entry != cache) std::abort();
    append(state, {5});
}
int write(void* state, Word handle, int socket, const void* input, std::size_t length, Word& written) {
    auto& f = fixture(state);
    if (handle != connection || socket != f.socket) std::abort();
    append(state, {6, static_cast<long long>(length), hash(input, length)});
    const auto first = ++f.writes == 1;
    if (first) {
        f.first = length;
        if ((f.flags & 1024) && !f.host.empty()) f.host[f.host.size() / 2] = '\0';
    }
    written = static_cast<Word>(length) - ((f.flags & (first ? 32 : 128)) != 0);
    return f.flags & (first ? 16 : 64) ? 55 : 0;
}
int read(void* state, Word handle, int socket, void* output, std::size_t size, Word& received, int timeout) {
    auto& f = fixture(state);
    if (handle != connection || socket != f.socket || size != 8 || timeout != f.deadline) std::abort();
    append(state, {7, timeout});
    const unsigned char reply[]{static_cast<unsigned char>(f.version), static_cast<unsigned char>(f.status), 23, 45, 211, 22, 23, 255};
    std::memcpy(output, reply, sizeof(reply));
    received = f.flags & 512 ? 7 : 8;
    return f.flags & 256 ? 61 : 0;
}
void log(void* state, Word owner, bool failure, const char* format, std::va_list arguments) {
    if (owner != session) std::abort();
    append(state, {8, failure, hash(format)});
    if (std::strstr(format, "%s")) {
        append(state, {hash(va_arg(arguments, const char*))});
    } else if (std::strstr(format, "%d")) {
        for (unsigned i = 0; i < 6; ++i) {
            const auto value = va_arg(arguments, int);
            append(state, {i == 4 && fixture(state).first == 9 ? value & 0xff00 : value});
        }
    }
}

} // namespace

int main() {
    std::ios::sync_with_stdio(false);
    unsigned intel, remote, flags, userLength, hostLength, index;
    int timeout, port, version, status;
    std::string printable;
    while (std::cin >> intel >> remote >> flags >> userLength >> hostLength >> index >> timeout >> port >> version >> status >> printable) {
        Fixture f{flags, 0, timeout, port, index ? fd1 : fd0, version, status,
            std::string(hostLength, 'h'), printable == "-" ? "" : printable, {}, {}, 0};
        const std::string user(userLength, 'u');
        const Word resolved = flags & 4 ? 0 : address;
        std::memcpy(f.cacheEntry.data(), &resolved, sizeof(resolved));
        std::array<std::byte, 0x138> bytes{};
        std::memcpy(bytes.data(), &session, 4);
        std::memcpy(bytes.data() + 0x130, &fd0, 4);
        std::memcpy(bytes.data() + 0x134, &fd1, 4);
        const btr::LegacyCurlSocks4Effects io{{&f, resolve, nullptr}, timeLeft, nonblocking, lookup, print, unlock, write, read, log};
        const auto abi = intel ? btr::LegacyCurlSessionAbi::x86 : btr::LegacyCurlSessionAbi::arm;
        const auto result = btr::connectLegacyCurlSocks4({connection, bytes.data()}, abi,
            flags & 8 ? nullptr : user.c_str(), f.host.c_str(), port, index, static_cast<std::uint8_t>(remote), io);
        std::cout << result;
        for (const auto event : f.events) std::cout << ' ' << event;
        std::cout << '\n';
    }
}
