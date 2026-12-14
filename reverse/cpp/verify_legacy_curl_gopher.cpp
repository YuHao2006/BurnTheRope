#include "legacy_curl_cleanup.hpp"
#include "legacy_curl_request.hpp"

#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <string>
#include <vector>

namespace {

constexpr std::uint32_t connectionAddress = 0x25000000;
constexpr std::uint32_t sessionAddress = 0x25001000;
constexpr std::uint32_t sourceAddress = 0x25009a00;
constexpr char errorMessage[] = "Failed sending Gopher request";
constexpr int descriptor = -23;

struct Fixture {
    unsigned flags;
    int chunk;
    std::string path;
    std::string decoded;
    std::vector<int> events;
    unsigned writes{}, callbacks{};
    std::uint8_t done = 31;
};

void record(Fixture& f, int event, const char* bytes, int length) {
    f.events.insert(f.events.end(), {event, length});
    for (int i = 0; i < length; ++i) f.events.push_back(static_cast<unsigned char>(bytes[i]));
}

char* path(void* context, std::uint32_t address) {
    if (address != sourceAddress) std::abort();
    return static_cast<Fixture*>(context)->path.data();
}

char* unescape(void* context, std::uint32_t session, const char* selector) {
    auto& f = *static_cast<Fixture*>(context);
    if (f.done != 1 || session != sessionAddress || selector != f.path.data() + 2) std::abort();
    record(f, 1, selector, static_cast<int>(std::strlen(selector)));
    return f.flags & 1 ? nullptr : f.decoded.data();
}

void release(void* context, char* buffer) {
    auto& f = *static_cast<Fixture*>(context);
    if (buffer && buffer != f.decoded.data()) std::abort();
    f.events.insert(f.events.end(), {2, buffer != nullptr});
}

int write(void* context, std::uint32_t connection, int socket, const char* bytes, int length, int& written) {
    auto& f = *static_cast<Fixture*>(context);
    if (f.done != 1 || socket != descriptor || connection != connectionAddress) std::abort();
    record(f, 3, bytes, length);
    if (++f.writes == 1 && (f.flags & 2)) return 55;
    written = f.writes == 1 && (f.flags & 32) ? 0 : (length > f.chunk ? f.chunk : length);
    return 0;
}

int client(void* context, std::uint32_t connection, int type, const char* bytes, int length) {
    auto& f = *static_cast<Fixture*>(context);
    if (connection != connectionAddress || type != 2) std::abort();
    record(f, 4, bytes, length);
    if (++f.callbacks == 1 && (f.flags & 4)) return 23;
    return length == 2 && !std::memcmp(bytes, "\r\n", 2) && (f.flags & 16) ? 21 : 0;
}

void wait(void* context, int reader, int writer, int timeout) {
    if (reader != -1 || writer != descriptor || timeout != 100) std::abort();
    static_cast<Fixture*>(context)->events.push_back(5);
}

int end(void* context, int socket, std::uint32_t connection, const char* line) {
    auto& f = *static_cast<Fixture*>(context);
    if (socket != descriptor || connection != connectionAddress || std::strcmp(line, "\r\n")) std::abort();
    f.events.push_back(6);
    return f.flags & 8 ? 56 : 0;
}

void fail(void* context, std::uint32_t session, const char* message) {
    if (session != sessionAddress || std::strcmp(message, errorMessage)) std::abort();
    static_cast<Fixture*>(context)->events.push_back(7);
}

void setup(void* context, std::uint32_t connection, const btr::LegacyCurlTransferSetup& transfer) {
    if (connection != connectionAddress || transfer.expectedSize != -1) std::abort();
    auto& events = static_cast<Fixture*>(context)->events;
    events.insert(events.end(),
        {8, transfer.readIndex, transfer.writeIndex, static_cast<int>(transfer.headers),
         static_cast<int>(transfer.readCounter), static_cast<int>(transfer.writeCounter)});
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
    unsigned intel, flags;
    int chunk;
    std::string pathHex, decodedHex;
    while (std::cin >> intel >> flags >> chunk >> pathHex >> decodedHex) {
        Fixture fixture{flags, chunk, fromHex(pathHex), fromHex(decodedHex), {}};
        std::array<std::byte, 0x8580> session{};
        std::array<std::byte, 0x134> connection{};
        std::memcpy(session.data() + (intel ? 0x8574 : 0x8514), &sourceAddress, 4);
        std::memcpy(connection.data() + 0x130, &descriptor, 4);
        const btr::LegacyCurlGopherEffects effects{&fixture, path, unescape, release, write, client, wait, end, fail, setup};
        const auto result = btr::runLegacyCurlGopherRequest({connectionAddress, connection.data()},
            {sessionAddress, session.data()}, intel ? btr::LegacyCurlSessionAbi::x86 : btr::LegacyCurlSessionAbi::arm,
            fixture.done, effects);
        std::cout << result << ' ' << static_cast<unsigned>(fixture.done);
        for (const auto byte : fixture.path) std::cout << ' ' << static_cast<unsigned>(static_cast<unsigned char>(byte));
        for (const auto event : fixture.events) std::cout << ' ' << event;
        std::cout << '\n';
    }
}
