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
    unsigned flags, fault, writes = 0, reads = 0, readiness = 0;
    int deadline, port, socket;
    int greetVersion, method, authStatus, replyVersion, status, addressType, domainLength;
    int lookupResult, readyResults[2];
    std::string host, printed;
    std::array<std::byte, 4> cacheEntry{};
    std::vector<long long> events;
    unsigned char* replyPointer = nullptr;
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
    result = f.flags & 4 ? 0 : cache;
    return f.lookupResult;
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
    ++f.writes;
    if (f.writes == 1 && (f.flags & 16) && !f.host.empty()) f.host[f.host.size() / 2] = '\0';
    written = static_cast<Word>(length) - (f.fault == 2 * f.writes - 1);
    return f.fault == 2 * f.writes ? 55 : 0;
}
int ready(void* state, int readSocket, int writeSocket, int timeout) {
    auto& f = fixture(state);
    if (timeout != f.deadline || readSocket != (f.readiness ? f.socket : -1) ||
        writeSocket != (f.readiness ? -1 : f.socket)) std::abort();
    append(state, {9, readSocket, writeSocket, timeout});
    return f.readyResults[f.readiness++];
}
int read(void* state, Word handle, int socket, void* output, std::size_t size, Word& received, int timeout) {
    auto& f = fixture(state);
    if (handle != connection || socket != f.socket || timeout != f.deadline) std::abort();
    append(state, {7, static_cast<long long>(size), timeout});
    auto* reply = static_cast<unsigned char*>(output);
    ++f.reads;
    if (f.reads == 1) {
        if (size != 2) std::abort();
        reply[0] = static_cast<unsigned char>(f.greetVersion);
        reply[1] = static_cast<unsigned char>(f.method);
    } else if (f.reads == 2 && f.method == 2) {
        if (size != 2) std::abort();
        reply[0] = 243;
        reply[1] = static_cast<unsigned char>(f.authStatus);
    } else if (f.reads == (f.method == 2 ? 3u : 2u)) {
        if (size != 10) std::abort();
        const unsigned char header[]{static_cast<unsigned char>(f.replyVersion), static_cast<unsigned char>(f.status),
            99, static_cast<unsigned char>(f.addressType), static_cast<unsigned char>(f.domainLength), 22, 23, 255, 177, 12};
        std::memcpy(output, header, sizeof(header));
        f.replyPointer = reply;
    } else {
        const auto tail = f.addressType == 4 ? 12 : f.domainLength - 3;
        if (reply != f.replyPointer + 10 || size != static_cast<std::size_t>(tail)) std::abort();
        std::memset(output, 0, size);
    }
    received = static_cast<Word>(size) - (f.fault == 2 * f.reads + 5);
    return f.fault == 2 * f.reads + 6 ? 61 : 0;
}
void log(void* state, Word owner, bool failure, const char* format, std::va_list arguments) {
    if (owner != session) std::abort();
    append(state, {8, failure, hash(format)});
    if (std::strstr(format, "%s")) {
        append(state, {hash(va_arg(arguments, const char*))});
    } else if (std::strstr(format, "%zu")) {
        append(state, {static_cast<long long>(va_arg(arguments, std::size_t))});
    } else {
        for (auto* specifier = format; (specifier = std::strstr(specifier, "%d")); specifier += 2)
            append(state, {va_arg(arguments, int)});
    }
}

} // namespace

int main() {
    std::ios::sync_with_stdio(false);
    unsigned remote, userLength, passwordLength, hostLength, index;
    Fixture f{};
    while (std::cin >> remote >> f.flags >> f.fault >> userLength >> passwordLength >> hostLength >> index
        >> f.deadline >> f.port >> f.readyResults[0] >> f.readyResults[1] >> f.greetVersion >> f.method
        >> f.authStatus >> f.replyVersion >> f.status >> f.addressType >> f.domainLength >> f.lookupResult >> f.printed) {
        f.events.clear();
        f.reads = f.writes = f.readiness = 0;
        f.socket = index ? fd1 : fd0;
        f.host.assign(hostLength, 'h');
        if (f.printed == "-") f.printed.clear();
        const std::string user(userLength, 'u'), password(passwordLength, 'p');
        const Word resolved = f.flags & 8 ? 0 : address;
        std::memcpy(f.cacheEntry.data(), &resolved, sizeof(resolved));
        std::array<std::byte, 0x138> bytes{};
        std::memcpy(bytes.data(), &session, 4);
        std::memcpy(bytes.data() + 0x130, &fd0, 4);
        std::memcpy(bytes.data() + 0x134, &fd1, 4);
        const Word proxy = remote ? 7 : 5;
        std::memcpy(bytes.data() + 0x114, &proxy, sizeof(proxy));
        const btr::LegacyCurlSocks5Effects io{
            {{&f, resolve, nullptr}, timeLeft, nonblocking, lookup, print, unlock, write, read, log}, ready};
        const auto result = btr::connectLegacyCurlSocks5({connection, bytes.data()},
            f.flags & 1 ? nullptr : user.c_str(), f.flags & 2 ? nullptr : password.c_str(),
            f.host.c_str(), f.port, index, io);
        std::cout << result;
        for (const auto event : f.events) std::cout << ' ' << event;
        std::cout << '\n';
    }
}
