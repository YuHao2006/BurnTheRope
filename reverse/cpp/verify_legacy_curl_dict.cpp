#include "legacy_curl_cleanup.hpp"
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
constexpr Word connectionAddress = 0x25000000, sessionAddress = 0x25001000, pathAddress = 0x25009a00;
constexpr int descriptor = -23;

struct Fixture {
    unsigned flags;
    std::string path, decoded;
    std::array<char, 256> output{};
    std::uint8_t done = 31;
    std::vector<int> events;
};

Fixture& fixture(void* context) { return *static_cast<Fixture*>(context); }

void bytes(Fixture& f, const char* input) {
    if (!input) {
        f.events.push_back(-1);
        return;
    }
    const auto length = std::strlen(input);
    f.events.push_back(static_cast<int>(length));
    for (std::size_t i = 0; i < length; ++i) f.events.push_back(static_cast<unsigned char>(input[i]));
}

char* path(void* context, Word address) {
    if (address != pathAddress) std::abort();
    return fixture(context).path.data();
}

char* unescape(void* context, Word session, const char* input, Word& length) {
    auto& f = fixture(context);
    if (f.done != 1 || session != sessionAddress) std::abort();
    f.events.push_back(1);
    bytes(f, input);
    if (f.flags & 8) {
        f.path[12] = '\0';
        f.path[15] = '\0';
    }
    length = static_cast<Word>(f.decoded.size());
    return f.flags & 1 ? nullptr : f.decoded.data();
}

char* allocate(void* context, std::size_t size) {
    auto& f = fixture(context);
    f.events.insert(f.events.end(), {2, static_cast<int>(size)});
    if (size > f.output.size()) std::abort();
    return f.flags & 2 ? nullptr : f.output.data();
}

void release(void* context, char* data) {
    auto& f = fixture(context);
    if (data != f.decoded.data() && data != f.output.data()) std::abort();
    f.events.insert(f.events.end(), {3, data == f.output.data()});
}

int send(void* context, int socket, Word connection, const char* format, const char* first,
         const char* second, const char* third) {
    auto& f = fixture(context);
    if (socket != descriptor || connection != connectionAddress || f.done != 1) std::abort();
    f.events.push_back(4);
    bytes(f, format);
    bytes(f, first);
    bytes(f, second);
    bytes(f, third);
    return f.flags & 4 ? 55 : 0;
}

void info(void* context, Word session, const char* message) {
    if (session != sessionAddress || std::strcmp(message, "lookup word is missing")) std::abort();
    fixture(context).events.push_back(5);
}

void fail(void* context, Word session, const char* message) {
    if (session != sessionAddress || std::strcmp(message, "Failed sending DICT request")) std::abort();
    fixture(context).events.push_back(6);
}

void setup(void* context, Word connection, const btr::LegacyCurlTransferSetup& transfer) {
    if (connection != connectionAddress || transfer.expectedSize != -1) std::abort();
    auto& e = fixture(context).events;
    e.insert(e.end(), {7, transfer.readIndex, transfer.writeIndex, static_cast<int>(transfer.headers),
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
    std::string pathHex, decodedHex;
    while (std::cin >> intel >> flags >> pathHex >> decodedHex) {
        Fixture f{flags, fromHex(pathHex), fromHex(decodedHex), {}, 31, {}};
        std::array<std::byte, 0x8580> session{};
        std::array<std::byte, 0x134> connection{};
        std::memcpy(session.data() + (intel ? 0x8574 : 0x8514), &pathAddress, 4);
        std::memcpy(connection.data() + 0x130, &descriptor, 4);
        const btr::LegacyCurlDictEscapeEffects escaping{&f, unescape, allocate, release};
        const btr::LegacyCurlDictEffects effects{&f, escaping, path, send, info, fail, setup};
        const auto result = btr::runLegacyCurlDictRequest({connectionAddress, connection.data()},
            {sessionAddress, session.data()}, intel ? btr::LegacyCurlSessionAbi::x86 : btr::LegacyCurlSessionAbi::arm,
            f.done, effects);
        std::cout << result << ' ' << static_cast<unsigned>(f.done);
        for (const auto byte : f.path) std::cout << ' ' << static_cast<unsigned>(static_cast<unsigned char>(byte));
        for (const auto value : f.events) std::cout << ' ' << value;
        std::cout << '\n';
    }
}
