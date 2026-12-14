#include "legacy_curl_request.hpp"

#include "legacy_curl_cleanup.hpp"
#include "legacy_curl_escape.hpp"
#include "legacy_curl_timing.hpp"

#include <algorithm>
#include <array>
#include <charconv>
#include <cstdio>
#include <cstring>
#include <type_traits>

namespace btr {
namespace {

using Word = std::uint32_t;
constexpr std::size_t readSocket = 0x1cc, writeSocket = 0x1d0;
constexpr Word invalidSocket = 0xffffffff;
constexpr int sendError = 55;

struct Layout {
    std::size_t flags, url, requestHeader, secondaryHeader, redirectInfo, errorWritten, redirectState, retry, authPending;
    std::size_t operationTimeout, connectTimeout, cookieFiles, overrides, progressEnabled, firstResult;
    std::size_t dataPosition, headersRead, protocol, upload, noBody, protocolMode, rewindCount;
    std::size_t cache, last, forbidReuse, pendingBuffer;
    std::size_t method, expect, clock, requestClock, collectingHeaders, inputPosition, maximumSocket;
    std::size_t inputBuffer, headerPosition, headerBuffer, errorBuffer, sentHeaders;
    std::size_t primaryAddress, localAddress;
};

constexpr Layout x86{
    0xac, 0x358, 0xb8, 0xb4, 0x85e8, 0x84b0, 0x8558, 0x859c, 0x8524,
    0x16c, 0x170, 0x368, 0x36c, 0x84b8, 0x8490,
    0x2c, 0x3c, 0x8594, 0x261, 0x25f, 0x33c, 0x20,
    0x46c, 0x478, 0x26a, 0x84a0,
    0x1d8, 0x855c, 0x44, 0x4c, 0x54, 0xa0, 0xa8,
    0x484, 0x60, 0x47c, 0x4485, 0xb1,
    0x85ec, 0x8620};
constexpr Layout arm{
    0x98, 0x32c, 0xa4, 0xa0, 0x8584, 0x8454, 0x84fc, 0x8538, 0x84c8,
    0x154, 0x158, 0x33c, 0x340, 0x845c, 0x8434,
    0x24, 0x2c, 0x8530, 0x235, 0x233, 0x310, 0x18,
    0x414, 0x420, 0x23e, 0x8444,
    0x1b0, 0x8500, 0x34, 0x3c, 0x44, 0x8c, 0x94,
    0x42c, 0x50, 0x424, 0x442d, 0x9d,
    0x8588, 0x85bc};

const Layout& layout(LegacyCurlSessionAbi abi) { return abi == LegacyCurlSessionAbi::x86 ? x86 : arm; }

template<class T = Word>
T load(const std::byte* bytes, std::size_t offset) {
    T value;
    std::memcpy(&value, bytes + offset, sizeof(value));
    return value;
}

template<class T = Word>
void store(std::byte* bytes, std::size_t offset, T value) {
    std::memcpy(bytes + offset, &value, sizeof(value));
}

template<bool intel>
int prepareRange(std::byte* session, const LegacyCurlRangeEffects& effects) {
    using Offset = std::conditional_t<intel, std::uint64_t, Word>;
    constexpr std::size_t resumeSetting = intel ? 0x19c : 0x178;
    constexpr std::size_t rangeSetting = intel ? 0x2dc : 0x2b0;
    constexpr std::size_t enabled = intel ? 0x8579 : 0x8519;
    constexpr auto owned = enabled + 1;
    constexpr auto text = enabled + 3;
    constexpr auto resume = enabled + 7;
    auto offset = load<Offset>(session, resumeSetting);
    store(session, resume, offset);
    if (!offset && !load(session, rangeSetting)) {
        store<std::uint8_t>(session, enabled, 0);
        return 0;
    }
    if (load<std::uint8_t>(session, owned)) {
        effects.release(effects.context, load(session, text));
        offset = load<Offset>(session, resume);
    }
    const auto value = offset ? effects.formatOffset(effects.context, offset)
                              : effects.duplicate(effects.context, load(session, rangeSetting));
    store(session, text, value);
    if (!value) {
        store<std::uint8_t>(session, owned, 0);
        return 27;
    }
    store<std::uint8_t>(session, owned, 1);
    store<std::uint8_t>(session, enabled, 1);
    return 0;
}

std::byte* resolve(const LegacyCurlMultiStorage& storage, Word address) {
    return storage.resolve(storage.context, address);
}

std::byte* requestSession(LegacyCurlRuntimeImage connection, const LegacyCurlMultiStorage& storage) {
    return resolve(storage, load(connection.bytes, 0));
}

Word protocolCallback(LegacyCurlRuntimeImage connection, std::size_t offset, const LegacyCurlMultiStorage& storage) {
    return load(resolve(storage, load(connection.bytes, 0x1c0)), offset);
}

int pollProtocol(LegacyCurlRuntimeImage connection, std::uint8_t& done, std::size_t offset,
                 const LegacyCurlRequestEffects& effects) {
    const auto callback = connection.address ? protocolCallback(connection, offset, effects.storage) : 0;
    done = static_cast<std::uint8_t>(callback == 0);
    return callback ? effects.progress(effects.storage.context, callback, connection.address, done) : 0;
}

void releaseSlot(std::byte* image, std::size_t offset, const LegacyCurlMultiStorage& storage) {
    if (const auto address = load(image, offset)) {
        storage.release(storage.context, address);
        store(image, offset, 0);
    }
}

void updateMaximumSocket(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, const LegacyCurlMultiStorage& storage) {
    auto* session = requestSession(connection, storage);
    session[abi == LegacyCurlSessionAbi::x86 ? 0xc4 : 0xb0] = std::byte{};
    const auto maximum = std::max(load<int>(connection.bytes, readSocket), load<int>(connection.bytes, writeSocket));
    store(session, layout(abi).maximumSocket, static_cast<Word>(maximum) + 1);
}

} // namespace

void assignLegacyCurlHostname(Word session, const char* hostname, const char*& output,
                              void* context, void (*info)(void*, Word, const char*)) {
    output = hostname;
    for (auto* cursor = reinterpret_cast<const unsigned char*>(hostname); *cursor; ++cursor) {
        if (*cursor >= 0x80) {
            info(context, session, "IDN support not present, can't parse Unicode domains");
            return;
        }
    }
}

bool legacyCurlPipelineEligible(const std::byte* session, const std::byte* protocol, LegacyCurlSessionAbi abi,
                                void* context, bool (*enabled)(void*, Word)) {
    if ((load<std::uint8_t>(protocol, 0x38) & 1) == 0) return false;
    const auto multi = load(session, 8);
    if (!multi || !enabled(context, multi)) return false;
    const auto requestKind = layout(abi).method;
    return (load(session, requestKind) & ~Word{4}) == 1 && load(session, requestKind + 4) != 1;
}

bool matchesLegacyCurlProxyExclusion(const char* hostname, const char* exclusions) noexcept {
    if (!exclusions || !*exclusions) return false;
    if (exclusions[0] == '*' && exclusions[1] == '\0') return true;

    const auto port = std::strchr(hostname, ':');
    const auto hostLength = port ? static_cast<std::size_t>(port - hostname) : std::strlen(hostname);
    const auto separator = [](char byte) { return byte == ',' || byte == ' '; };
    while (*exclusions) {
        if (separator(*exclusions)) {
            ++exclusions;
            continue;
        }
        const auto first = exclusions + (*exclusions == '.');
        do {
            ++exclusions;
        } while (*exclusions && !separator(*exclusions));
        const auto length = static_cast<std::size_t>(exclusions - first);
        if (length <= hostLength) {
            const auto start = hostLength - length;
            if ((start == 0 || hostname[start - 1] == '.') &&
                equalLegacyAsciiPrefix(first, hostname + start, length)) return true;
        }
    }
    return false;
}

int prepareLegacyCurlRange(std::byte* session, LegacyCurlSessionAbi abi, const LegacyCurlRangeEffects& effects) {
    if (abi == LegacyCurlSessionAbi::x86) return prepareRange<true>(session, effects);
    return prepareRange<false>(session, effects);
}

int runLegacyCurlGopherRequest(LegacyCurlRuntimeImage connection, LegacyCurlSessionImage session,
                               LegacyCurlSessionAbi abi, std::uint8_t& done, const LegacyCurlGopherEffects& effects) {
    const auto context = effects.context;
    const auto descriptor = load<int>(connection.bytes, 0x130);
    const bool intel = abi == LegacyCurlSessionAbi::x86;
    const auto path = effects.resolvePath(context, load(session.bytes, intel ? 0x8574 : 0x8514));
    done = 1;
    char* decoded = nullptr;
    const char* selector = "";
    int remaining = 0;
    if (path[0] && path[1] && path[2]) {
        auto* query = path + 2;
        for (auto* mark = std::strchr(query, '?'); mark; mark = std::strchr(mark + 1, '?')) *mark = '\t';
        decoded = effects.unescape(context, session.address, query);
        if (!decoded) return 27;
        selector = decoded;
        remaining = static_cast<int>(std::strlen(selector) & 0x7fffffffu);
    }

    static constexpr char ending[] = "\r\n";
    static constexpr char failed[] = "Failed sending Gopher request";
    constexpr int header = 2;
    int result;
    for (;;) {
        int written;
        result = effects.write(context, connection.address, descriptor, selector, remaining, written);
        if (result) {
            effects.fail(context, session.address, failed);
            break;
        }
        result = effects.clientWrite(context, connection.address, header, selector, written);
        if (result) break;
        remaining -= written;
        if (remaining <= 0) break;
        selector += written;
        effects.wait(context, -1, descriptor, 100);
    }
    effects.release(context, decoded);
    if (result) return result;
    result = effects.sendLine(context, descriptor, connection.address, ending);
    if (result) {
        effects.fail(context, session.address, failed);
        return result;
    }
    result = effects.clientWrite(context, connection.address, header, ending, 2);
    if (!result) {
        const LegacyCurlTransferSetup setup{0, -1, -1, 0, session.address + (intel ? 0x2c : 0x24), 0};
        effects.setup(context, connection.address, setup);
    }
    return result;
}

int runLegacyCurlDictRequest(LegacyCurlRuntimeImage connection, LegacyCurlSessionImage session,
                             LegacyCurlSessionAbi abi, std::uint8_t& done, const LegacyCurlDictEffects& effects) {
    const auto context = effects.context;
    const auto descriptor = load<int>(connection.bytes, 0x130);
    const bool intel = abi == LegacyCurlSessionAbi::x86;
    const auto path = effects.resolvePath(context, load(session.bytes, intel ? 0x8574 : 0x8514));
    done = 1;

    bool match = false;
    unsigned prefixLength = 0;
    if (path[0] == '/') {
        switch (uppercaseLegacyAscii(static_cast<unsigned char>(path[1]))) {
        case 'M':
            if (path[2] == ':') prefixLength = 3;
            else if (equalLegacyAsciiPrefix(path + 1, "MATCH:", 6)) prefixLength = 7;
            match = true;
            break;
        case 'F':
            if (equalLegacyAsciiPrefix(path + 1, "FIND:", 5)) prefixLength = 6;
            match = true;
            break;
        case 'D':
            if (path[2] == ':') prefixLength = 3;
            else if (equalLegacyAsciiPrefix(path + 1, "DEFINE:", 7)) prefixLength = 8;
            break;
        case 'L':
            if (equalLegacyAsciiPrefix(path + 1, "LOOKUP:", 7)) prefixLength = 8;
            break;
        }
    }
    int result;
    if (prefixLength) {
        const auto word = path + prefixLength;
        const auto takeField = [](char* previous) -> char* {
            if (!previous) return nullptr;
            if (const auto colon = std::strchr(previous, ':')) {
                *colon = '\0';
                return colon + 1;
            }
            return nullptr;
        };
        const auto database = takeField(word);
        const auto strategy = takeField(database);
        if (match) takeField(strategy);
        const char* query = word;
        if (!*word) {
            effects.info(context, session.address, "lookup word is missing");
            query = "default";
        }
        const char* selected = database && *database ? database : "!";
        const char* method = strategy && *strategy ? strategy : ".";
        const auto escaped = escapeLegacyCurlDictWord(session.address, query, effects.escaping);
        if (!escaped) return 27;
        if (match) {
            result = effects.send(context, descriptor, connection.address,
                "CLIENT libcurl 7.21.7\r\nMATCH %s %s %s\r\nQUIT\r\n", selected, method, escaped);
        } else {
            result = effects.send(context, descriptor, connection.address,
                "CLIENT libcurl 7.21.7\r\nDEFINE %s %s\r\nQUIT\r\n", selected, escaped, nullptr);
        }
        effects.escaping.release(effects.escaping.context, escaped);
    } else {
        const auto slash = std::strchr(path, '/');
        if (!slash) return 0;
        for (auto* cursor = slash + 1; *cursor; ++cursor) {
            if (*cursor == ':') *cursor = ' ';
        }
        result = effects.send(context, descriptor, connection.address,
            "CLIENT libcurl 7.21.7\r\n%s\r\nQUIT\r\n", slash + 1, nullptr, nullptr);
    }
    if (result) {
        effects.fail(context, session.address, "Failed sending DICT request");
        return result;
    }
    const LegacyCurlTransferSetup setup{0, -1, -1, 0, session.address + (intel ? 0x2c : 0x24), 0};
    effects.setup(context, connection.address, setup);
    return 0;
}

namespace {

void logSocks(const LegacyCurlSocks4Effects& io, Word session, bool failure, const char* format, ...) {
    std::va_list arguments;
    va_start(arguments, format);
    io.log(io.storage.context, session, failure, format, arguments);
    va_end(arguments);
}

bool readSocksIpv4(const LegacyCurlSocks4Effects& io, Word session, Word entry, unsigned char* output) {
    if (!entry) return false;
    auto* context = io.storage.context;
    const auto address = load(io.storage.resolve(context, entry), 0);
    if (!address) return false;
    char text[64];
    unsigned short octets[4];
    io.printAddress(context, address, text, sizeof(text));
    const bool converted = std::sscanf(text, "%hu.%hu.%hu.%hu", &octets[0], &octets[1], &octets[2], &octets[3]) == 4;
    if (converted) {
        for (unsigned i = 0; i < 4; ++i) output[i] = static_cast<unsigned char>(octets[i]);
    }
    io.unlock(context, session, entry);
    return converted;
}

} // namespace

int connectLegacyCurlSocks4(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, const char* user,
                             const char* host, int port, int socketIndex, std::uint8_t remote,
                             const LegacyCurlSocks4Effects& io) {
    auto* context = io.storage.context;
    const auto session = load(connection.bytes, 0);
    const auto descriptor = load<int>(connection.bytes, 0x130 + socketIndex * sizeof(Word));
    const auto timeout = io.timeLeft(context, session);
    if (timeout < 0) {
        logSocks(io, session, true, "Connection time-out");
        return 28;
    }
    io.nonblocking(context, descriptor, false);

    std::array<unsigned char, 0x106> packet;
    packet[0] = 4;
    packet[1] = 1;
    packet[2] = static_cast<unsigned char>(static_cast<Word>(port) >> 8);
    packet[3] = static_cast<unsigned char>(port);
    if (remote) {
        packet[4] = packet[5] = packet[6] = 0;
        packet[7] = 1;
    } else {
        Word entry = 0;
        if (io.resolve(context, connection.address, host, port, entry) == -1) return 5;
        if (!readSocksIpv4(io, session, entry, packet.data() + 4)) {
            logSocks(io, session, true, "Failed to resolve \"%s\" for SOCKS4 connect.", host);
            return 6;
        }
    }

    const auto userLength = user ? ::strnlen(user, 253) : 0;
    // The diagnostic uses bytes 8 and 9 even when the reply overwrites only bytes 0 through 7.
    packet[9] = 0;
    if (userLength) std::memcpy(packet.data() + 8, user, userLength);
    packet[8 + userLength] = 0;
    auto length = 9 + userLength;
    bool split = false;
    if (remote) {
        const auto room = packet.size() - length;
        const auto hostnameLength = ::strnlen(host, room);
        if (hostnameLength < room) {
            std::memcpy(packet.data() + length, host, hostnameLength + 1);
            length += hostnameLength + 1;
        } else {
            split = abi == LegacyCurlSessionAbi::x86 || (remote & 1) != 0;
        }
    }
    const auto send = [&](const void* bytes, std::size_t size) {
        Word written;
        return io.write(context, connection.address, descriptor, bytes, size, written) == 0 && written == size;
    };
    if (!send(packet.data(), length) || (split && !send(host, std::strlen(host) + 1))) {
        logSocks(io, session, true, "Failed to send SOCKS4 connect request.");
        return 7;
    }
    Word received;
    if (io.read(context, connection.address, descriptor, packet.data(), 8, received, timeout) || received != 8) {
        logSocks(io, session, true, "Failed to receive SOCKS4 connect request ack.");
        return 7;
    }
    if (packet[0] != 0) {
        logSocks(io, session, true, "SOCKS4 reply has wrong version, version should be 4.");
        return 7;
    }
    if (packet[1] == 90) {
        logSocks(io, session, false, remote ? "SOCKS4a request granted.\n" : "SOCKS4 request granted.\n");
        io.nonblocking(context, descriptor, true);
        return 0;
    }
    const char* format;
    switch (packet[1]) {
    case 91:
        format = "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected or failed.";
        break;
    case 92:
        format = "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because SOCKS server cannot connect to identd on the client.";
        break;
    case 93:
        format = "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because the client program and identd report different user-ids.";
        break;
    default:
        format = "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), Unknown.";
        break;
    }
    logSocks(io, session, true, format, packet[4], packet[5], packet[6], packet[7],
              (packet[8] << 8) | packet[9], packet[1]);
    return 7;
}

namespace {

const char* socks5MethodError(unsigned method, const char* user) noexcept {
    if (method == 1) return "SOCKS5 GSSAPI per-message authentication is not supported.";
    if (method != 255) return "Undocumented SOCKS5 mode attempted to be used by server.";
    if (user && *user) return "No authentication method was acceptable.";
    return "No authentication method was acceptable. (It is quite likely that the SOCKS5 server wanted a username/password, "
           "since none was supplied to the server on this connection.)";
}

} // namespace

int connectLegacyCurlSocks5(LegacyCurlRuntimeImage connection, const char* user, const char* password,
                             const char* host, int port, int socketIndex, const LegacyCurlSocks5Effects& effects) {
    const auto& io = effects.transport;
    const auto context = io.storage.context;
    const auto handle = connection.address;
    const auto session = load(connection.bytes, 0);
    const auto descriptor = load<int>(connection.bytes, 0x130 + socketIndex * sizeof(Word));
    const auto hostLength = static_cast<std::size_t>(std::strchr(host, '\0') - host);
    bool local = load(connection.bytes, 0x114) == 5;
    if (!local && hostLength > 255) {
        logSocks(io, session, false, "SOCKS5: server resolving disabled for hostnames of length > 255 [actual len=%zu]\n",
                 hostLength);
        local = true;
    }
    const auto error = [&](const char* message, int result = 7) {
        logSocks(io, session, true, message);
        return result;
    };
    const auto readinessError = [&](const char* message, int result) {
        logSocks(io, load(connection.bytes, 0), true, message);
        return result;
    };
    const auto timeout = io.timeLeft(context, session);
    if (timeout < 0) return error("Connection time-out", 28);

    io.nonblocking(context, descriptor, true);
    const auto connected = effects.ready(context, -1, descriptor, timeout);
    if (connected == -1) return readinessError("SOCKS5: no connection here", 7);
    if (connected == 0) return readinessError("SOCKS5: connection timeout", 28);
    if (connected & 4) return readinessError("SOCKS5: error occurred during connection", 7);

    constexpr std::size_t packetCapacity = 600;
    unsigned char packet[packetCapacity];
    Word written, received;
    const Word greetingLength = user ? 4 : 3;
    packet[0] = 5;
    packet[1] = user ? 2 : 1;
    packet[2] = 0;
    packet[3] = 2;
    io.nonblocking(context, descriptor, false);
    if (io.write(context, handle, descriptor, packet, greetingLength, written) || written != greetingLength)
        return error("Unable to send initial SOCKS5 request.");
    io.nonblocking(context, descriptor, true);
    const auto readable = effects.ready(context, descriptor, -1, timeout);
    if (readable == -1) return readinessError("SOCKS5 nothing to read", 7);
    if (readable == 0) return readinessError("SOCKS5 read timeout", 28);
    if (readable & 4) return readinessError("SOCKS5 read error occurred", 56);
    io.nonblocking(context, descriptor, false);
    if (io.read(context, handle, descriptor, packet, 2, received, timeout) || received != 2)
        return error("Unable to receive initial SOCKS5 response.");
    if (packet[0] != 5) return error("Received invalid version in initial SOCKS5 response.");
    if (packet[1]) {
        if (packet[1] != 2) return error(socks5MethodError(packet[1], user));
        const auto userLength = user && password ? std::strlen(user) : 0;
        const auto passwordLength = user && password ? std::strlen(password) : 0;
        if (userLength > packetCapacity - 3 || passwordLength > packetCapacity - 3 - userLength)
            return error("Failed to send SOCKS5 sub-negotiation request.");
        packet[0] = 1;
        packet[1] = static_cast<unsigned char>(userLength);
        if (userLength) std::memcpy(packet + 2, user, userLength);
        packet[userLength + 2] = static_cast<unsigned char>(passwordLength);
        if (passwordLength) std::memcpy(packet + userLength + 3, password, passwordLength);
        const auto authLength = userLength + passwordLength + 3;
        if (io.write(context, handle, descriptor, packet, authLength, written) || written != authLength)
            return error("Failed to send SOCKS5 sub-negotiation request.");
        if (io.read(context, handle, descriptor, packet, 2, received, timeout) || received != 2)
            return error("Unable to receive SOCKS5 sub-negotiation response.");
        if (packet[1] != 0) {
            logSocks(io, session, true, "User was rejected by the SOCKS5 server (%d %d).", packet[0], packet[1]);
            return 7;
        }
    }

    packet[0] = 5;
    packet[1] = 1;
    packet[2] = 0;
    std::size_t portOffset;
    if (local) {
        Word entry = 0;
        const auto result = io.resolve(context, handle, host, port, entry);
        if (result == -1 || result == 1) return 6;
        packet[3] = 1;
        if (!readSocksIpv4(io, session, entry, packet + 4)) {
            logSocks(io, session, true, "Failed to resolve \"%s\" for SOCKS5 connect.", host);
            return 6;
        }
        portOffset = 8;
    } else {
        packet[3] = 3;
        packet[4] = static_cast<unsigned char>(hostLength);
        std::memcpy(packet + 5, host, hostLength);
        portOffset = 5 + hostLength;
    }
    packet[portOffset] = static_cast<unsigned char>(static_cast<Word>(port) >> 8);
    packet[portOffset + 1] = static_cast<unsigned char>(port);
    const auto requestLength = portOffset + 2;
    if (io.write(context, handle, descriptor, packet, requestLength, written) || written != requestLength)
        return error("Failed to send SOCKS5 connect request.");
    static constexpr char missingAck[] = "Failed to receive SOCKS5 connect request ack.";
    if (io.read(context, handle, descriptor, packet, 10, received, timeout) || received != 10)
        return error(missingAck);
    if (packet[0] != 5) return error("SOCKS5 reply has wrong version, version should be 5.");
    if (packet[1]) {
        logSocks(io, session, true, "Can't complete SOCKS5 connection to %d.%d.%d.%d:%d. (%d)",
                 packet[4], packet[5], packet[6], packet[7], (packet[8] << 8) | packet[9], packet[1]);
        return 7;
    }
    unsigned responseLength = 10;
    if (packet[3] == 3) responseLength = packet[4] + 7u;
    else if (packet[3] == 4) responseLength = 22;
    if (responseLength > 10) {
        const auto tailLength = responseLength - 10;
        if (io.read(context, handle, descriptor, packet + 10, tailLength, received, timeout) || received != tailLength)
            return error(missingAck);
    }
    io.nonblocking(context, descriptor, true);
    return 0;
}

std::size_t legacyCurlEscapedRedirectLength(const char* text) noexcept {
    const auto length = std::strlen(text);
    const auto* space = static_cast<const char*>(std::memchr(text, ' ', length));
    if (!space) return length;
    const auto* query = static_cast<const char*>(std::memchr(text, '?', length));
    const auto* end = query ? query : text + length;
    return space < end ? length + 2 * static_cast<std::size_t>(std::count(space, end, ' ')) : length;
}

void escapeLegacyCurlRedirect(char* destination, const char* text) noexcept {
    const auto* space = std::strchr(text, ' ');
    if (!space) {
        std::memcpy(destination, text, std::strlen(text) + 1);
        return;
    }
    const auto* next = std::strchr(space + 1, ' ');
    if (next && next - space < 16) {
        bool query = false;
        while (const char byte = *text++) {
            if (byte != ' ') {
                *destination++ = byte;
                if (byte == '?') query = true;
            } else if (query) {
                *destination++ = '+';
            } else {
                std::memcpy(destination, "%20", 3);
                destination += 3;
            }
        }
        *destination = '\0';
        return;
    }
    const auto* query = std::strchr(text, '?');
    while (space) {
        const auto span = static_cast<std::size_t>(space - text);
        std::memcpy(destination, text, span);
        destination += span;
        if (!query || space < query) {
            std::memcpy(destination, "%20", 3);
            destination += 3;
        } else {
            *destination++ = '+';
        }
        text = space + 1;
        space = next;
        if (space) next = std::strchr(space + 1, ' ');
    }
    std::memcpy(destination, text, std::strlen(text) + 1);
}

namespace {

bool absoluteLegacyCurlRedirect(const char* text) noexcept {
    const auto scheme = std::strcspn(text, "?&/:");
    return scheme && scheme <= 15 && std::strncmp(text + scheme, "://", 3) == 0 && text[scheme + 3];
}

struct RelativeRedirect {
    const char* suffix;
    bool slash;
};

RelativeRedirect trimLegacyCurlRedirectBase(char* base, const char* suffix) {
    auto* authority = std::strstr(base, "//");
    authority = authority ? authority + 2 : base;
    if (*suffix == '/') {
        authority[std::strcspn(authority, "/?")] = '\0';
        return {suffix, false};
    }
    if (auto* query = std::strchr(authority, '?')) *query = '\0';
    if (*suffix != '?') {
        if (auto* leaf = std::strrchr(authority, '/')) *leaf = '\0';
    }
    auto* path = std::strchr(authority, '/');
    if (path) ++path;
    if (std::strncmp(suffix, "./", 2) == 0) suffix += 2;
    while (std::strncmp(suffix, "../", 3) == 0) {
        suffix += 3;
        if (path) {
            if (auto* parent = std::strrchr(path, '/')) *parent = '\0';
            else *path = '\0';
        }
    }
    return {suffix, *suffix != '/' && *suffix != '?' && (!path || *path)};
}

}

int followLegacyCurlRedirect(LegacyCurlSessionImage session, LegacyCurlSessionAbi abi, Word target,
                             int mode, const LegacyCurlRedirectEffects& effects) {
    const auto& storage = effects.storage;
    auto* const bytes = session.bytes;
    const auto& fields = layout(abi);
    const bool intel = abi == LegacyCurlSessionAbi::x86;
    const auto ownedUrl = intel ? 0x35c : 0x330;
    if (mode == 3) {
        const auto countOffset = intel ? 0xf4 : 0xe0;
        const auto count = load<int>(bytes, countOffset);
        const auto maximum = load<int>(bytes, intel ? 0xf8 : 0xe4);
        if (maximum != -1 && maximum <= count) {
            effects.limit(storage.context, session.address, maximum);
            return 47;
        }
        store(bytes, countOffset, static_cast<Word>(count) + 1);
        bytes[fields.firstResult] = std::byte{1};
        if (bytes[intel ? 0x25e : 0x232] != std::byte{}) {
            const auto refererOffset = intel ? 0x360 : 0x334;
            const auto ownedReferer = intel ? 0x364 : 0x338;
            if (bytes[ownedReferer] != std::byte{}) storage.release(storage.context, load(bytes, refererOffset));
            const auto referer = effects.duplicate(storage.context, load(bytes, fields.url));
            store(bytes, refererOffset, referer);
            bytes[ownedReferer] = static_cast<std::byte>(referer != 0);
            if (!referer) return 27;
        }
    }

    const auto* text = reinterpret_cast<const char*>(resolve(storage, target));
    auto result = target;
    const bool absolute = absoluteLegacyCurlRedirect(text);
    if (absolute) {
        if (std::strchr(text, ' ')) {
            const auto allocation = effects.allocate(storage.context, legacyCurlEscapedRedirectLength(text) + 1);
            if (!allocation.address) return 27;
            escapeLegacyCurlRedirect(reinterpret_cast<char*>(allocation.bytes), text);
            storage.release(storage.context, target);
            result = allocation.address;
        }
    } else {
        const auto base = effects.duplicate(storage.context, load(bytes, fields.url));
        if (!base) return 27;
        auto* const baseText = reinterpret_cast<char*>(resolve(storage, base));
        const auto relative = trimLegacyCurlRedirectBase(baseText, text);
        const auto baseLength = std::strlen(baseText);
        const auto allocation = effects.allocate(storage.context, baseLength + legacyCurlEscapedRedirectLength(relative.suffix) + 2);
        if (allocation.address) {
            auto* out = reinterpret_cast<char*>(allocation.bytes);
            std::memcpy(out, baseText, baseLength);
            out += baseLength;
            if (relative.slash) *out++ = '/';
            escapeLegacyCurlRedirect(out, relative.suffix);
        }
        storage.release(storage.context, base);
        if (!allocation.address) return 27;
        storage.release(storage.context, target);
        result = allocation.address;
    }

    if (mode == 1) {
        store(bytes, fields.redirectInfo, result);
        return 0;
    }
    if (absolute) bytes[fields.progressEnabled] = std::byte{};
    if (bytes[ownedUrl] != std::byte{}) storage.release(storage.context, load(bytes, fields.url));
    else bytes[ownedUrl] = std::byte{1};
    store(bytes, fields.url, result);
    const auto notice = [&](LegacyCurlRedirectNotice event, Word argument = 0) {
        effects.notice(storage.context, session.address, event, argument);
    };
    notice(LegacyCurlRedirectNotice::changeUrl, result);
    const auto status = load<int>(bytes, intel ? 0x85bc : 0x8558);
    const auto method = load(bytes, fields.method);
    if (status == 303 && method != 1) {
        store(bytes, fields.method, Word{1});
        notice(bytes[fields.noBody] == std::byte{} ? LegacyCurlRedirectNotice::get303 : LegacyCurlRedirectNotice::head303);
    } else if ((status == 301 || status == 302) && method - 2 < 2 &&
               bytes[(intel ? 0xfc : 0xe8) + (status == 302)] == std::byte{}) {
        notice(status == 301 ? LegacyCurlRedirectNotice::post301 : LegacyCurlRedirectNotice::post302);
        store(bytes, fields.method, Word{1});
    }
    effects.markTime(storage.context, session.address, 8);
    effects.resetTimes(storage.context, session.address);
    return 0;
}

std::uint32_t legacyCurlProtocolSockets(LegacyCurlRuntimeImage connection, int* entries, int capacity,
                                       const LegacyCurlRequestEffects& effects) {
    const auto callback = protocolCallback(connection, 0x20, effects.storage);
    return callback ? effects.sockets(effects.storage.context, callback, connection.address, entries, capacity) : 0;
}

std::uint32_t legacyCurlHttpDoingSocket(const std::byte* connection, int* entries, int) noexcept {
    entries[0] = load<int>(connection, 0x130);
    return 0x10000;
}

std::uint32_t legacyCurlDoingSockets(LegacyCurlRuntimeImage connection, int* entries, int capacity,
                                    const LegacyCurlRequestEffects& effects) {
    if (!connection.address) return 0;
    const auto callback = protocolCallback(connection, 0x24, effects.storage);
    return callback ? effects.sockets(effects.storage.context, callback, connection.address, entries, capacity) : 0;
}

template<class Resolve>
static std::uint32_t singleSockets(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, int* entries, int capacity,
                                   const LegacyCurlRequestEffects& effects, Resolve resolveImage) {
    const auto sessionAddress = load(connection.bytes, 0);
    const auto callback = load(resolveImage(load(connection.bytes, 0x1c0)), 0x28);
    if (callback) return effects.sockets(effects.storage.context, callback, connection.address, entries, capacity);
    if (capacity < 2) return 0;
    const auto* session = resolveImage(sessionAddress);
    const auto flagsOffset = layout(abi).flags;
    auto flags = load(session, flagsOffset);
    const bool read = (flags & 0x15) == 1;
    if (read) {
        entries[0] = load<int>(connection.bytes, readSocket);
        flags = load(session, flagsOffset);
    }
    Word mask = read;
    if ((flags & 0x2a) == 2) {
        const auto output = load<int>(connection.bytes, writeSocket);
        const auto index = flags & 1;
        if (index && output == load<int>(connection.bytes, readSocket)) {
            mask |= 0x10000;
        } else {
            entries[index] = output;
            mask |= 0x10000u << index;
        }
    }
    return mask;
}

std::uint32_t legacyCurlSingleSockets(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, int* entries, int capacity,
                                     const LegacyCurlRequestEffects& effects) {
    if (effects.socketMapping.bytes) {
        const auto bias = reinterpret_cast<std::uintptr_t>(effects.socketMapping.bytes) - effects.socketMapping.address;
        if (bias == 0) {
            return singleSockets(connection, abi, entries, capacity, effects, [](Word address) {
                return reinterpret_cast<const std::byte*>(static_cast<std::uintptr_t>(address));
            });
        }
        return singleSockets(connection, abi, entries, capacity, effects, [bias](Word address) {
            return reinterpret_cast<const std::byte*>(bias + address);
        });
    }
    return singleSockets(connection, abi, entries, capacity, effects, [&](Word address) {
        return resolve(effects.storage, address);
    });
}

int pollLegacyCurlConnecting(LegacyCurlRuntimeImage connection, std::uint8_t& done, const LegacyCurlRequestEffects& effects) {
    return pollProtocol(connection, done, 0x18, effects);
}

int pollLegacyCurlDoing(LegacyCurlRuntimeImage connection, std::uint8_t& done, const LegacyCurlRequestEffects& effects) {
    return pollProtocol(connection, done, 0x1c, effects);
}

int prepareLegacyCurlRequest(LegacyCurlSessionImage image, LegacyCurlSessionAbi abi, const LegacyCurlRequestEffects& effects) {
    auto* session = image.bytes;
    auto* context = effects.storage.context;
    const auto& fields = layout(abi);
    const bool isX86 = abi == LegacyCurlSessionAbi::x86;
    if (!load(session, fields.url)) {
        effects.fail(context, image.address, "No URL set!");
        return 3;
    }
    store(session, isX86 ? 0xf4 : 0xe0, 0);
    session[fields.firstResult] = std::byte{};
    store(session, isX86 ? 0x8504 : 0x84a8, load(session, isX86 ? 0xec : 0xd8));
    session[fields.errorWritten] = std::byte{};
    store(session, fields.redirectState, 0);
    store(session, isX86 ? 0x8514 : 0x84b8, load(session, isX86 ? 0xf0 : 0xdc));
    session[fields.retry] = session[fields.authPending] = std::byte{};
    releaseSlot(session, fields.redirectInfo, effects.storage);
    if (load(session, fields.cookieFiles)) effects.loadCookies(context, image.address);
    if (load(session, fields.overrides)) {
        if (const auto status = effects.loadOverrides(context, image.address)) return status;
    }
    session[fields.progressEnabled] = std::byte{1};
    effects.initializeInfo(context, image.address);
    effects.startProgress(context, image.address);
    if (const auto milliseconds = load<int>(session, fields.operationTimeout)) effects.expire(context, image.address, milliseconds);
    if (const auto milliseconds = load<int>(session, fields.connectTimeout)) effects.expire(context, image.address, milliseconds);
    return 0;
}

int postLegacyCurlRequest() noexcept { return 0; }

namespace {

struct SingleTransferLayout {
    std::size_t mode, connectOnly, wildcardEnabled, wildcardState, bodyAllowed, socketOverride;
    std::size_t sendLimit, receiveLimit, sendSpeed, receiveSpeed, bufferSize;
};

constexpr SingleTransferLayout singleX86{0x468, 0x281, 0x344, 0x85a0, 0xc6, 0x3d4,
    0x18c, 0x194, 0x3bc, 0x3b4, 0x224};
constexpr SingleTransferLayout singleArm{0x410, 0x255, 0x318, 0x853c, 0xb2, 0x3d0,
    0x170, 0x174, 0x37c, 0x378, 0x1fc};
constexpr int receiveError = 56;

template<class Rate>
int pollSingleTransfer(Word connection, const std::byte* connectionBytes, Word owner, std::byte* session,
        const LegacyCurlSingleTransferEffects& effects) {
    constexpr auto& fields = sizeof(Rate) == 8 ? x86 : arm;
    constexpr auto& single = sizeof(Rate) == 8 ? singleX86 : singleArm;
    auto* const context = effects.request.storage.context;
    bool first = true;
    std::uint8_t complete = 0;
    do {
        const auto alternate = load(connectionBytes, single.socketOverride);
        auto flags = load(session, fields.flags);
        const auto enabled = alternate ? alternate & 3 : flags;
        const bool upload = session[fields.upload] != std::byte{};
        int timeout = 1000;
        const auto getSocket = [&](Word direction, std::size_t rateField, std::size_t speedField,
                std::size_t socketField, bool measureDelay) {
            const auto limit = load<Rate>(session, rateField);
            const auto speed = limit ? load<Rate>(session, speedField) : Rate{};
            const bool active = (enabled & direction) != 0;
            const bool limited = limit && speed >= limit;
            if (active) flags = (flags & ~(direction << 2)) | (limited ? direction << 2 : 0);
            if (active && !limited) return load<int>(connectionBytes, socketField);
            if (measureDelay && limited && speed != limit) {
                const int size = load<int>(session, single.bufferSize);
                const int length = size ? size : 0x4000;
                if constexpr (sizeof(Rate) == 8) timeout = std::min(timeout, calculateLegacyCurlRateDelay64(limit, speed, length));
                else timeout = std::min(timeout, calculateLegacyCurlRateDelay32(limit, speed, length));
            }
            return -1;
        };
        auto output = getSocket(2, single.sendLimit, single.sendSpeed, writeSocket, upload);
        auto input = getSocket(1, single.receiveLimit, single.receiveSpeed, readSocket, !upload);
        if (enabled & 3) store(session, fields.flags, flags);
        if (flags & 0x10) input = -1;
        if (flags & 0x20) output = -1;
        if (first && (input != -1 || output != -1)) {
            timeout = 0;
        } else {
            const int left = effects.timeLeft(context, owner, session + fields.requestClock);
            if (left < 0) return 28;
            if (left) timeout = std::min(timeout, left);
        }
        if (effects.wait(context, input, output, timeout) == -1) {
            if (effects.socketError(context) != 4) return receiveError;
        } else {
            if (const int result = effects.transfer(context, connection, complete)) return result;
            first = false;
        }
    } while (!complete);
    return 0;
}

} // namespace

int runLegacyCurlSingleTransfer(LegacyCurlSessionImage session, LegacyCurlSessionAbi abi,
        const LegacyCurlSingleTransferEffects& effects) {
    const auto& request = effects.request;
    const auto& storage = request.storage;
    auto* const context = storage.context;
    const auto& fields = layout(abi);
    const bool isX86 = abi == LegacyCurlSessionAbi::x86;
    const auto& single = isX86 ? singleX86 : singleArm;
    auto* const original = session.bytes;
    store(original, single.mode, 1u);
    if (const int result = effects.prepare(context, session.address)) return result;

    Word connection = 0, nextUrl = 0;
    const auto finish = [&](int result) {
        if (nextUrl) storage.release(context, nextUrl);
        if (result && original[fields.errorWritten] == std::byte{}) {
            effects.report(context, session.address, result, effects.errorText(context, result));
        }
        const int finalResult = effects.post(context, session.address);
        return result ? result : finalResult;
    };
    const auto failTransfer = [&](std::byte* bytes, int result) {
        bytes[0x194] = std::byte{1};
        if (const auto socket = load<int>(bytes, 0x134); socket != -1) {
            effects.close(context, connection, socket);
            store(bytes, 0x134, -1);
        }
        request.done(context, connection, result, 0);
        return finish(result);
    };

    for (;;) {
        std::uint8_t deferred = 0, ready = 1;
        request.markTime(context, session.address, 7);
        if (const int result = request.connect(context, session.address, connection, deferred, ready)) return finish(result);
        if (deferred) {
            request.disconnect(context, connection, 0);
            return finish(6);
        }
        if (original[single.connectOnly] != std::byte{}) {
            resolve(storage, connection)[0x194] = std::byte{};
            return finish(request.done(context, connection, 0, 0));
        }
        if (const int result = effects.start(context, connection, deferred)) {
            if (connection) request.done(context, connection, result, 0);
            return finish(result);
        }

        auto* const bytes = resolve(storage, connection);
        const auto owner = load(bytes, 0);
        auto* const active = owner == session.address ? original : resolve(storage, owner);
        if (active[single.wildcardEnabled] != std::byte{} && (load(active, single.wildcardState) & ~2u) == 4) {
            bytes[0x194] = std::byte{};
            return finish(request.done(context, connection, 0, 0));
        }
        int result = 0;
        if ((load<int>(bytes, readSocket) != -1 || load<int>(bytes, writeSocket) != -1) &&
                (active[single.bodyAllowed] != std::byte{} || active[fields.noBody] == std::byte{})) {
            result = isX86 ? pollSingleTransfer<std::int64_t>(connection, bytes, owner, active, effects)
                           : pollSingleTransfer<std::int32_t>(connection, bytes, owner, active, effects);
            if (result && result != receiveError) return failTransfer(bytes, result);
        }
        if (const int error = effects.retry(context, connection, nextUrl)) return failTransfer(bytes, error);

        int mode = 2;
        if (!nextUrl) {
            if (result) return failTransfer(bytes, result);
            const auto redirect = load(original, fields.requestHeader);
            const auto target = redirect ? redirect : load(original, fields.secondaryHeader);
            mode = target ? (redirect ? 3 : 1) : 0;
            if (target) {
                nextUrl = request.duplicateString(context, target);
                if (!nextUrl) return failTransfer(bytes, 27);
            }
        }
        if (const int error = request.done(context, connection, 0, 0)) return finish(error);
        if (!mode) return finish(0);
        if (const int error = effects.follow(context, session.address, nextUrl, mode)) return finish(error);
        nextUrl = 0;
        if (mode == 1) return finish(0);
    }
}

int startLegacyCurlRequest(Word& connectionAddress, LegacyCurlSessionAbi abi, std::uint8_t& done,
                           const LegacyCurlRequestEffects& effects) {
    const auto& storage = effects.storage;
    const auto& fields = layout(abi);
    LegacyCurlRuntimeImage connection{connectionAddress, resolve(storage, connectionAddress)};
    const auto sessionAddress = load(connection.bytes, 0);
    auto* session = resolve(storage, sessionAddress);
    connection.bytes[0x1a8] = connection.bytes[0x19c] = session[fields.expect] = std::byte{};
    if (session[fields.noBody] != std::byte{}) store(session, fields.method, 5);
    else if (load(session, fields.method) == 5) store(session, fields.method, 1);
    initializeLegacyCurlHandleData(session, abi);
    const auto time = effects.now(storage.context);
    store(session, fields.clock, time);
    store(session, fields.requestClock, time);
    session[fields.collectingHeaders] = std::byte{1};
    store(session, fields.inputPosition, sessionAddress + static_cast<Word>(fields.inputBuffer));
    store(session, fields.inputPosition + 4, sessionAddress + static_cast<Word>(fields.errorBuffer));
    store(session, fields.dataPosition, 0);
    if (abi == LegacyCurlSessionAbi::x86) store(session, fields.dataPosition + 4, 0);
    session[fields.sentHeaders] = std::byte{};
    store(session, fields.headerPosition, load(session, fields.headerBuffer));
    effects.markTime(storage.context, sessionAddress, 4);
    effects.resetSpeed(storage.context, sessionAddress);
    effects.setUploadCount(storage.context, sessionAddress, 0);
    effects.setDownloadCount(storage.context, sessionAddress, 0);
    const auto callback = protocolCallback(connection, 8, storage);
    if (!callback) return 0;
    auto status = effects.progress(storage.context, callback, connection.address, done);
    if (status == sendError && connection.bytes[0x195] != std::byte{} && !load(session, 8)) {
        if (const auto retry = effects.reconnect(storage.context, connectionAddress)) return retry;
        connection = {connectionAddress, resolve(storage, connectionAddress)};
        status = effects.progress(storage.context, protocolCallback(connection, 8, storage), connection.address, done);
    }
    if (!status && done) updateMaximumSocket(connection, abi, storage);
    return status;
}

int continueLegacyCurlRequest(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, const LegacyCurlRequestEffects& effects) {
    if (const auto callback = protocolCallback(connection, 0x10, effects.storage)) {
        if (const auto status = effects.more(effects.storage.context, callback, connection.address)) return status;
    }
    updateMaximumSocket(connection, abi, effects.storage);
    return 0;
}

int finishLegacyCurlRequest(Word& connectionAddress, LegacyCurlSessionAbi abi, int result, int premature,
                            const LegacyCurlRequestEffects& effects) {
    const auto& storage = effects.storage;
    const auto address = connectionAddress;
    LegacyCurlRuntimeImage connection{address, resolve(storage, address)};
    if (connection.bytes[0x1a8] != std::byte{}) return 0;
    const auto& fields = layout(abi);
    const auto sessionAddress = load(connection.bytes, 0);
    auto* session = resolve(storage, sessionAddress);
    effects.removePipelines(storage.context, sessionAddress, address);
    const auto sendCount = load(resolve(storage, load(connection.bytes, 0x208)), 0xc);
    const auto receiveCount = load(resolve(storage, load(connection.bytes, 0x204)), 0xc);
    if (sendCount + receiveCount != 0 && session[fields.forbidReuse] == std::byte{} &&
        connection.bytes[0x194] == std::byte{}) return 0;
    connection.bytes[0x1a8] = std::byte{1};
    if (abi == LegacyCurlSessionAbi::x86) premature = static_cast<std::uint8_t>(premature);
    releaseSlot(session, fields.requestHeader, storage);
    releaseSlot(session, fields.secondaryHeader, storage);
    if (const auto cacheEntry = load(connection.bytes, 0x38)) {
        effects.unlockCache(storage.context, sessionAddress, cacheEntry);
        store(connection.bytes, 0x38, 0);
    }
    int status = 0;
    if (const auto callback = protocolCallback(connection, 0xc, storage)) {
        status = effects.finish(storage.context, callback, address, result, premature);
    }
    effects.finishProgress(storage.context, address);
    releaseSlot(session, fields.pendingBuffer, storage);
    const auto index = load<int>(connection.bytes, 0x34);
    if (session[fields.forbidReuse] == std::byte{} && connection.bytes[0x194] == std::byte{} &&
        !premature && index != -1) {
        connection.bytes[0x30] = std::byte{};
        store(session, fields.last, index);
        const auto name = load(connection.bytes, connection.bytes[0x197] == std::byte{} ? 0x84 : 0x94);
        effects.reportRetained(storage.context, sessionAddress, index, name);
    } else {
        const auto disconnected = effects.disconnect(storage.context, address, premature);
        if (!status) status = disconnected;
    }
    connectionAddress = 0;
    return status;
}

int reconnectLegacyCurlRequest(Word& address, const LegacyCurlRequestEffects& effects) {
    const auto& storage = effects.storage;
    auto old = address;
    auto* connection = resolve(storage, old);
    const auto session = load(connection, 0);
    effects.info(storage.context, session, "Re-used connection seems dead, get a new one\n");
    connection[0x194] = std::byte{1};
    const auto status = effects.done(storage.context, old, 0, 0);
    if (status && status != sendError) return status;
    std::uint8_t delayed = 0, ready = 1;
    const auto connected = effects.connect(storage.context, session, address, delayed, ready);
    return connected == 0 && delayed ? 6 : connected;
}

int retryLegacyCurlRequest(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, Word& nextUrl,
                           const LegacyCurlRequestEffects& effects) {
    const auto& storage = effects.storage;
    const auto sessionAddress = load(connection.bytes, 0);
    auto* session = resolve(storage, sessionAddress);
    const auto& fields = layout(abi);
    nextUrl = 0;
    if (session[fields.upload] != std::byte{} && !(protocolCallback(connection, 0x38, storage) & 0x40001)) return 0;
    if (session[fields.retry] == std::byte{}) {
        if (connection.bytes[0x195] == std::byte{} || session[fields.noBody] != std::byte{} ||
            load(session, fields.protocolMode) == 11) return 0;
        const auto headers = load<Word>(session, fields.headersRead);
        if (abi == LegacyCurlSessionAbi::x86) {
            const auto wideHeaders = static_cast<std::uint64_t>(static_cast<std::int64_t>(static_cast<std::int32_t>(headers)));
            if (load<std::uint64_t>(session, fields.dataPosition) + wideHeaders != 0) return 0;
        } else if (load(session, fields.dataPosition) + headers != 0) return 0;
    }
    effects.info(storage.context, load(connection.bytes, 0), "Connection died, retrying a fresh connect\n");
    nextUrl = effects.duplicateString(storage.context, load(requestSession(connection, storage), fields.url));
    if (!nextUrl) return 27;
    connection.bytes[0x194] = connection.bytes[0x19f] = std::byte{1};
    const auto* protocol = resolve(storage, load(session, fields.protocol));
    if (load(protocol, fields.rewindCount) ||
        (abi == LegacyCurlSessionAbi::x86 && load(protocol, fields.rewindCount + 4))) effects.rewind(storage.context, connection.address);
    return 0;
}

void saveLegacyCurlConnectionInfo(const std::byte* connection, LegacyCurlSessionAbi abi, const LegacyCurlMultiStorage& storage) {
    auto* session = resolve(storage, load(connection, 0));
    const auto& fields = layout(abi);
    constexpr std::size_t addressBytes = 46;
    std::memcpy(session + fields.primaryAddress, connection + 0x9e, addressBytes);
    std::memcpy(session + fields.localAddress, connection + 0xd0, addressBytes);
    store(session, fields.primaryAddress + 48, load(connection, 0xcc));
    store(session, fields.localAddress + 48, load(connection, 0x100));
}

int currentLegacyCurlSocket(const std::byte* session, LegacyCurlSessionAbi abi, Word* connection,
                           const LegacyCurlRequestEffects& effects) {
    const auto& fields = layout(abi);
    const auto index = load(session, fields.last);
    if (index == invalidSocket) return -1;
    const auto& storage = effects.storage;
    const auto* cache = resolve(storage, load(session, fields.cache));
    const auto* slots = resolve(storage, load(cache, 0));
    const auto address = load(slots, static_cast<std::size_t>(index) * sizeof(Word));
    if (!address) return -1;
    if (connection) *connection = address;
    const auto* entry = resolve(storage, address);
    if (entry[0x148] != std::byte{}) return -1;
    const auto socket = load<int>(entry, 0x130);
    std::byte scratch;
    return effects.peek(storage.context, socket, &scratch, 1, 2) ? socket : -1;
}

void reportLegacyCurlConnection(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi,
                                const LegacyCurlConnectionSetupEffects& effects) {
    const auto& storage = effects.storage;
    const auto* bytes = connection.bytes;
    const auto owner = load(bytes, 0);
    if (resolve(storage, owner)[abi == LegacyCurlSessionAbi::x86 ? 0x268 : 0x23c] == std::byte{}) return;
    const bool proxy = bytes[0x196] != std::byte{};
    effects.report(storage.context, owner, true, proxy, load(bytes, proxy ? 0x94 : 0x84), connection.address + 0x40,
                   load<int>(bytes, 0x98), load<int>(bytes, 0x34));
}

int selectLegacyCurlConnectionProxy(LegacyCurlRuntimeImage connection, const LegacyCurlConnectionSetupEffects& effects) {
    const auto* bytes = connection.bytes;
    const auto proxy = load(bytes, 0x114);
    if (proxy - 4 > 3) return 0;
    const unsigned version = 4 + (proxy & 1);
    return effects.selectProxy(effects.storage.context, version, proxy == 6, connection.address,
        load(bytes, 0x10c), version == 5 ? load(bytes, 0x110) : 0, load(bytes, 0x80), load<std::uint16_t>(bytes, 0x9c));
}

int connectLegacyCurlHttp(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, std::uint8_t& done,
        const LegacyCurlHttpConnectEffects& effects) {
    auto* const bytes = connection.bytes;
    const auto session = load(bytes, 0);
    bytes[0x194] = std::byte{};
    if (bytes[0x1a0] != std::byte{} && bytes[0x197] != std::byte{}) {
        const auto result = effects.connectProxy(effects.storage.context, connection.address, 0,
            load(bytes, 0x80), load<std::uint16_t>(bytes, 0x9c));
        if (result) return result;
    }
    if (bytes[0x1a1] != std::byte{}) return 0;
    const auto* handler = resolve(effects.storage, load(bytes, 0x1c4));
    if ((std::to_integer<unsigned>(handler[0x3c]) & 1) == 0) {
        done = 1;
        return 0;
    }
    const auto* owner = resolve(effects.storage, session);
    return load(owner, abi == LegacyCurlSessionAbi::x86 ? 0x468 : 0x410) == 2 ? 7 : 4;
}

int connectLegacyCurlHost(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, const std::byte* entry,
        int& socket, std::uint32_t* chosen, std::uint8_t& connected, const LegacyCurlHostConnectEffects& effects) {
    auto* const bytes = connection.bytes;
    const auto owner = load(bytes, 0);
    void* const context = effects.storage.context;
    auto previous = effects.now(context);
    connected = 0;
    auto remaining = effects.timeLeft(context, owner, previous);
    if (remaining < 0) {
        effects.fail(context, owner, LegacyCurlHostConnectFailure::initialTimeout);
        return 28;
    }
    auto address = load(entry, 0);
    const auto count = countLegacyCurlAddresses(address, effects.storage);
    store(bytes, 0x1b8, count);
    const auto slice = count == 1 ? remaining : count ? remaining / static_cast<std::int32_t>(count) : 0;
    store(bytes, 0x1bc, slice);
    const bool isX86 = abi == LegacyCurlSessionAbi::x86;
    const auto mode = isX86 ? 0x468 : 0x410;
    auto* const session = resolve(effects.storage, owner);
    int candidate = -1;
    while (address) {
        const auto timeout = load(session, mode) == 2 ? 0 : load<std::int32_t>(bytes, 0x1bc);
        if (const int result = effects.attempt(context, connection.address, address, timeout, candidate, connected)) {
            return result;
        }
        if (candidate != -1) {
            socket = candidate;
            if (chosen) *chosen = address;
            const auto counter = isX86 ? 0x85e0 : 0x857c;
            store(session, counter, load(session, counter) + 1);
            return 0;
        }
        const auto now = effects.now(context);
        const auto elapsed = differenceLegacyCurlMilliseconds(now, previous);
        remaining = static_cast<std::int32_t>(static_cast<Word>(remaining) - static_cast<Word>(elapsed));
        if (remaining < 0) {
            effects.fail(context, owner, LegacyCurlHostConnectFailure::attemptTimeout);
            return 28;
        }
        previous = now;
        address = load(resolve(effects.storage, address), 0x1c);
    }
    socket = -1;
    effects.fail(context, owner, LegacyCurlHostConnectFailure::exhausted);
    return 7;
}

int pollLegacyCurlConnection(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, int socketIndex,
        std::uint8_t& connected, const LegacyCurlConnectPollEffects& effects) {
    auto* const bytes = connection.bytes;
    connected = 0;
    if (bytes[0x19d] != std::byte{}) {
        connected = 1;
        return 0;
    }
    const auto& host = effects.host;
    const auto& storage = host.storage;
    void* const context = storage.context;
    const auto owner = load(bytes, 0);
    const auto slot = 0x130 + static_cast<std::size_t>(socketIndex) * 4;
    const auto socket = load<int>(bytes, slot);
    const auto now = host.now(context);
    using Notice = LegacyCurlConnectPollNotice;
    const auto notify = [&](Notice notice, int number = 0, Word name = 0, const char* error = nullptr) {
        effects.notice(context, owner, notice, number, name, error);
    };
    if (host.timeLeft(context, owner, now) < 0) {
        notify(Notice::timeout);
        return 28;
    }
    const auto result = effects.wait(context, connection.address, socket, 0);
    const auto errorOffset = abi == LegacyCurlSessionAbi::x86 ? 0x84b4 : 0x8458;
    const auto errorText = [&](int error) { return effects.errorText(context, connection.address, error); };
    if (result == 1) {
        const auto delay = load<int>(bytes, 0x1bc);
        if (differenceLegacyCurlMilliseconds(now, load<LegacyCurlTimeval>(bytes, 0x1b0)) < delay) return 0;
        notify(Notice::nextAddress, delay);
    } else {
        int error = 0;
        if (result == 0) {
            if (effects.verify(context, socket, error)) {
                if (const auto proxy = effects.proxy(context, connection.address)) return proxy;
                bytes[0x19d] = std::byte{1};
                connected = 1;
                effects.markTime(context, owner, 2);
                effects.verbose(context, connection.address);
                effects.update(context, connection.address, socket);
                return 0;
            }
        } else if (result == 2) {
            effects.verify(context, socket, error);
            notify(Notice::socketError, 0, 0, errorText(error));
        } else {
            notify(Notice::failed);
        }
        if (error) {
            store(resolve(storage, owner), errorOffset, error);
            effects.socketError(context) = error;
        }
    }

    const auto oldSocket = load<int>(bytes, slot);
    store(bytes, slot, -1);
    connected = 0;
    int error = 0;
    if (!socketIndex) {
        auto next = [&](Word address) { return load(resolve(storage, address), 0x1c); };
        for (auto address = next(load(bytes, 0x3c)); address; address = next(address)) {
            int candidate = -1;
            error = host.attempt(context, connection.address, address, 0, candidate, connected);
            if (error) break;
            if (candidate != -1) {
                store(bytes, slot, candidate);
                store(bytes, 0x3c, address);
                effects.close(context, connection.address, oldSocket);
                return 0;
            }
        }
    }
    if (!error) {
        effects.close(context, connection.address, oldSocket);
        error = 7;
    }
    const auto systemError = effects.socketError(context);
    store(resolve(storage, owner), errorOffset, systemError);
    const auto name = load(bytes, 0x80);
    const auto port = load<int>(bytes, 0x98);
    notify(Notice::exhausted, port, name, errorText(systemError));
    return error;
}

int startLegacyCurlProtocolConnect(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, std::uint8_t& done,
                                   const LegacyCurlConnectionSetupEffects& effects) {
    const auto& storage = effects.storage;
    auto* bytes = connection.bytes;
    done = 0;
    if (bytes[0x19d] == std::byte{}) {
        effects.markTime(storage.context, load(bytes, 0), 2);
        reportLegacyCurlConnection(connection, abi, effects);
        if (bytes[0x19e] != std::byte{}) return 0;
    } else if (bytes[0x19e] != std::byte{}) {
        done = protocolCallback(connection, 0x18, storage) == 0;
        return 0;
    }
    if (protocolCallback(connection, 0x14, storage)) {
        const auto now = effects.now(storage.context);
        store(bytes, 0x120, now.seconds);
        store(bytes, 0x124, now.microseconds);
        const auto result = effects.handshake(storage.context, protocolCallback(connection, 0x14, storage),
                                              connection.address, done);
        if (result) return result;
    } else {
        done = 1;
    }
    bytes[0x19e] = std::byte{1};
    return 0;
}

int setupLegacyCurlConnection(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, std::uint8_t& done,
                               const LegacyCurlConnectionSetupEffects& effects) {
    const auto& storage = effects.storage;
    auto* bytes = connection.bytes;
    const auto owner = load(bytes, 0);
    effects.markTime(storage.context, owner, 1);
    if (protocolCallback(connection, 0x3c, storage) & 0x10) {
        done = 1;
        return 0;
    }
    done = 0;
    bytes[0x1aa] = std::byte{};
    auto* session = resolve(storage, owner);
    const bool intel = abi == LegacyCurlSessionAbi::x86;
    const auto agentOffset = intel ? 0x2fc : 0x2d0;
    if (load(session, agentOffset)) {
        if (const auto header = load(bytes, 0x1d8)) storage.release(storage.context, header);
        const auto header = effects.makeAgentHeader(storage.context, load(session, agentOffset));
        store(bytes, 0x1d8, header);
        if (!header) return 27;
    }
    store(session, intel ? 0x3c : 0x2c, 0);
    store(session, intel ? 0x8560 : 0x8504, 0);
    if (intel) store(session, 0x8564, 0);
    int result = 0;
    bool reused = true;
    while (load(bytes, 0x130) == invalidSocket) {
        const bool proxy = bytes[0x196] != std::byte{};
        effects.report(storage.context, owner, false, proxy, load(bytes, proxy ? 0x90 : 0x80), 0,
                       load<int>(bytes, 0x98), load<int>(bytes, 0x34));
        std::uint8_t ready = 0;
        Word endpoint = 0;
        result = effects.selectEndpoint(storage.context, connection.address, load(bytes, 0x38),
                                        connection.address + 0x130, endpoint, ready);
        if (!result) store(bytes, 0x3c, endpoint);
        if (!result && ready) result = selectLegacyCurlConnectionProxy(connection, effects);
        if (!result && ready) {
            result = startLegacyCurlProtocolConnect(connection, abi, done, effects);
            if (!result) bytes[0x19d] = std::byte{1};
        } else {
            bytes[0x19d] = std::byte{};
        }
        if (bytes[0x1aa] == std::byte{}) {
            if (result) return result;
            reused = false;
            break;
        }
        if (const auto errorBuffer = load(session, intel ? 0xd0 : 0xbc)) *resolve(storage, errorBuffer) = std::byte{};
        session[layout(abi).errorWritten] = std::byte{};
    }
    if (reused) {
        effects.markTime(storage.context, owner, 2);
        effects.markTime(storage.context, owner, 3);
        bytes[0x19d] = std::byte{1};
        done = 1;
        reportLegacyCurlConnection(connection, abi, effects);
        effects.refreshInfo(storage.context, connection.address, load<int>(bytes, 0x130));
    }
    const auto now = effects.now(storage.context);
    store(bytes, 0x120, now.seconds);
    store(bytes, 0x124, now.microseconds);
    return result;
}

int allocateLegacyCurlConnection(LegacyCurlRuntimeImage session, LegacyCurlSessionAbi abi,
        Word& result, std::uint8_t& deferred, const LegacyCurlConnectionAllocationEffects& effects) {
    constexpr int outOfMemory = 27;
    const auto& storage = effects.storage;
    const auto context = storage.context;
    const bool intel = abi == LegacyCurlSessionAbi::x86;
    const auto url = layout(abi).url;
    auto* owner = session.bytes;
    deferred = 0;
    if (!load(owner, url)) return 3;

    const auto connection = effects.allocateZeroed(context, 1, intel ? 1004 : 1000);
    if (!connection.address) return outOfMemory;
    auto* bytes = connection.bytes;
    store(bytes, 0x130, invalidSocket);
    store(bytes, 0x1c0, effects.defaultProtocol);
    store(bytes, 0x134, invalidSocket);
    store(bytes, 0x34, invalidSocket);
    store(bytes, 0x98, invalidSocket);
    bytes[0x194] = std::byte{1};
    const auto now = effects.now(context);
    store(bytes, 0x128, now.seconds);
    store(bytes, 0x12c, now.microseconds);
    store(bytes, 0, session.address);

    const auto proxyType = load(owner, intel ? 0x21c : 0x1f4);
    store(bytes, 0x114, proxyType);
    const auto proxy = load(owner, intel ? 0x2d8 : 0x2ac);
    const bool hasProxy = proxy && *resolve(storage, proxy) != std::byte{};
    bytes[0x196] = std::byte(hasProxy);
    bytes[0x197] = std::byte(hasProxy && proxyType <= 1);
    bytes[0x199] = std::byte(load(owner, intel ? 0x310 : 0x2e4) != 0);
    bytes[0x1a0] = owner[intel ? 0x252 : 0x226];
    bytes[0x198] = std::byte(load(owner, intel ? 0x308 : 0x2dc) != 0);
    bytes[0x1a4] = owner[intel ? 0x26c : 0x240];
    bytes[0x1a5] = owner[intel ? 0x26d : 0x241];
    const auto networkOptions = intel ? 0x3d8 : 0x3d4;
    store(bytes, networkOptions, load(owner, intel ? 0x1e8 : 0x1c0));
    store(bytes, networkOptions + 4, load(owner, intel ? 0x1ec : 0x1c4));
    store(bytes, 0x1c8, load(owner, intel ? 0x234 : 0x20c));

    const auto cleanup = [&] {
        for (std::size_t offset = 0x204; offset <= 0x210; offset += 4)
            effects.destroyList(context, load(bytes, offset), 0);
        storage.release(context, load(bytes, 0x214));
        storage.release(context, load(bytes, networkOptions + 8));
        storage.release(context, connection.address);
        return outOfMemory;
    };
    if (const auto multi = load(owner, 8); multi && effects.pipelineEnabled(context, multi) && !load(bytes, 0x214)) {
        const auto buffer = effects.allocateZeroed(context, 0x4000, 1);
        store(bytes, 0x214, buffer.address);
        if (!buffer.address) return cleanup();
    }
    for (std::size_t offset = 0x204; offset <= 0x210; offset += 4)
        store(bytes, offset, effects.allocateList(context, effects.listDestructor));
    if (!load(bytes, 0x204) || !load(bytes, 0x208) || !load(bytes, 0x20c) || !load(bytes, 0x210))
        return cleanup();
    if (const auto device = load(owner, intel ? 0x2ac : 0x280)) {
        const auto copy = effects.duplicate(context, device);
        store(bytes, networkOptions + 8, copy);
        if (!copy) return cleanup();
    }
    store(bytes, networkOptions + 16, load(owner, intel ? 0x114 : 0xfc));
    store(bytes, networkOptions + 12, load<std::uint16_t>(owner, intel ? 0x110 : 0xf8));
    const auto closeCallback = intel ? 0x14c : 0x134;
    store(bytes, 0x28, load(owner, closeCallback));
    store(bytes, 0x2c, load(owner, closeCallback + 4));
    result = connection.address;

    const auto* text = reinterpret_cast<const char*>(resolve(storage, load(owner, url)));
    const auto length = static_cast<std::size_t>(std::strchr(text, '\0') - text);
    const auto capacity = std::max<std::size_t>(256, length) + 2;
    const auto pathAllocation = intel ? 0x8570 : 0x8510;
    storage.release(context, load(owner, pathAllocation));
    const auto path = effects.allocate(context, capacity);
    store(owner, pathAllocation, path);
    if (!path) return outOfMemory;
    store(owner, pathAllocation + 4, path);
    const auto host = effects.allocate(context, capacity);
    store(bytes, 0x78, host);
    if (!host) return outOfMemory;
    store(bytes, 0x80, host);
    *resolve(storage, host) = std::byte{};
    return 0;
}

namespace {

unsigned char foldUrlLetter(unsigned char byte) noexcept {
    return byte >= 'A' && byte <= 'Z' ? byte + ('a' - 'A') : byte;
}

bool urlPrefixMatches(const char* text, std::string_view prefix) noexcept {
    for (const char expected : prefix) {
        if (foldUrlLetter(*text++) != foldUrlLetter(expected)) return false;
    }
    return true;
}

void copyUrlPart(char* output, const char* input, std::size_t length) noexcept {
    std::memcpy(output, input, length);
    output[length] = '\0';
}

bool splitUrlLogin(const char* host, const char* at, bool allowPasswordOnly,
        std::array<char, 256>& user, std::array<char, 256>& password) {
    const auto limit = user.size() - 1;
    const auto userLength = std::min(limit, std::strcspn(host, ":@"));
    if (!userLength && !allowPasswordOnly) return false;
    copyUrlPart(user.data(), host, userLength);
    password[0] = '\0';
    if (host[userLength] == ':') {
        const auto* start = host + userLength + 1;
        copyUrlPart(password.data(), start, std::min(limit, static_cast<std::size_t>(at - start)));
    }
    return true;
}

Word parseLegacyCurlUnsigned32(const char* text, const char*& end) noexcept {
    const auto* digits = text + std::strspn(text, " \t\n\r\v\f");
    const bool negative = *digits == '-';
    if (negative || *digits == '+') ++digits;
    Word scope = 0;
    const auto result = std::from_chars(digits, std::strchr(digits, '\0'), scope);
    end = result.ptr == digits ? text : result.ptr;
    if (result.ec == std::errc::result_out_of_range) return UINT32_MAX;
    return negative ? 0u - scope : scope;
}

} // namespace

LegacyCurlUrlParts parseLegacyCurlConnectionUrl(LegacyCurlRuntimeImage session, LegacyCurlRuntimeImage connection,
        LegacyCurlSessionAbi abi, const LegacyCurlMultiStorage& storage,
        void (*notice)(void*, Word, LegacyCurlUrlNotice)) {
    const bool intel = abi == LegacyCurlSessionAbi::x86;
    const auto* url = reinterpret_cast<const char*>(resolve(storage, load(session.bytes, layout(abi).url)));
    auto* path = reinterpret_cast<char*>(resolve(storage, load(session.bytes, intel ? 0x8574 : 0x8514)));
    auto* host = reinterpret_cast<char*>(resolve(storage, load(connection.bytes, 0x80)));
    LegacyCurlUrlParts parts{};
    if (urlPrefixMatches(url, "file:") && url[5] && url[5] != '\n') {
        parts.scheme = "file";
        copyUrlPart(path, url + 5, std::strcspn(url + 5, "\n"));
        if (path[0] == '/' && path[1] == '/')
            std::memmove(path, path + 2, std::strlen(path + 2) + 1);
        if (*path != '/') {
            if (const auto* slash = std::strchr(path, '/')) {
                const auto* start = slash + (slash[1] == '/');
                std::memmove(path, start, std::strlen(start) + 1);
            }
        }
    } else {
        const auto schemeLength = std::strcspn(url, ":\n");
        const char* authority = url;
        if (schemeLength && schemeLength <= 15 && std::strncmp(url + schemeLength, "://", 3) == 0 &&
                url[schemeLength + 3] && !std::strchr("\n/?", url[schemeLength + 3])) {
            parts.scheme = {url, schemeLength};
            authority = url + schemeLength + 3;
        }
        const auto hostLength = std::strcspn(authority, "\n/?");
        if (!hostLength) {
            *path = '\0';
            notice(storage.context, session.address, LegacyCurlUrlNotice::malformed);
            return {};
        }
        copyUrlPart(host, authority, hostLength);
        const auto* remainder = authority + hostLength;
        copyUrlPart(path, remainder, std::strcspn(remainder, "\n"));
        if (authority == url) {
            parts.inferred = true;
            if (urlPrefixMatches(host, "ftp.")) parts.scheme = "ftp";
            else if (urlPrefixMatches(host, "dict.")) parts.scheme = "DICT";
            else if (urlPrefixMatches(host, "ldap.")) parts.scheme = "LDAP";
            else if (urlPrefixMatches(host, "imap.")) parts.scheme = "IMAP";
            else parts.scheme = "http";
        }
    }

    auto* at = std::strchr(host, '@');
    if (auto* query = std::strchr(at ? at + 1 : host, '?')) {
        const auto length = std::strlen(query);
        std::memmove(path + length + 1, path, std::strlen(path) + 1);
        std::memcpy(path + 1, query, length);
        *path = '/';
        *query = '\0';
    } else if (*path == '?') {
        std::memmove(path + 1, path, std::strlen(path) + 1);
        *path = '/';
    } else if (!*path) {
        path[0] = '/';
        path[1] = '\0';
    }
    if (*host == '[') {
        if (auto* marker = std::strstr(host, "%25")) {
            const char* suffix;
            const auto scope = parseLegacyCurlUnsigned32(marker + 3, suffix);
            if (*suffix == ']') {
                std::memmove(marker, suffix, std::strlen(suffix) + 1);
                if (session.bytes[intel ? 0x8490 : 0x8434] == std::byte{})
                    store(connection.bytes, 0x70, scope);
            } else {
                notice(storage.context, session.address, LegacyCurlUrlNotice::invalidIpv6Scope);
            }
        }
    }
    if (const auto scope = load(session.bytes, intel ? 0x32c : 0x300))
        store(connection.bytes, 0x70, scope);
    if (auto* fragment = std::strchr(path, '#')) *fragment = '\0';
    return parts;
}

int selectLegacyCurlUrlProtocol(LegacyCurlRuntimeImage session, LegacyCurlRuntimeImage connection,
        LegacyCurlSessionAbi abi, LegacyCurlUrlParts parts, const Word* protocols,
        const LegacyCurlConnectionAllocationEffects& effects, void (*reject)(void*, Word, std::string_view)) {
    if (parts.scheme.empty()) return 3;
    const bool intel = abi == LegacyCurlSessionAbi::x86;
    const auto& storage = effects.storage;
    const auto context = storage.context;
    const auto* owner = session.bytes;
    const auto permitted = load(owner, intel ? 0x330 : 0x304);
    const auto redirected = owner[intel ? 0x8490 : 0x8434] != std::byte{};
    const auto redirectPermitted = load(owner, intel ? 0x334 : 0x308);
    for (; *protocols; ++protocols) {
        const auto address = *protocols;
        const auto* entry = resolve(storage, address);
        const auto* name = reinterpret_cast<const char*>(resolve(storage, load(entry, 0)));
        if (!urlPrefixMatches(name, parts.scheme) || name[parts.scheme.size()]) continue;
        const auto type = load(entry, 0x38);
        if (!(type & permitted) || (redirected && !(type & redirectPermitted))) break;

        store(connection.bytes, 0x1c4, address);
        store(connection.bytes, 0x1c0, address);
        if (!parts.inferred) return 0;

        const auto urlSlot = layout(abi).url;
        const auto* original = reinterpret_cast<const char*>(resolve(storage, load(owner, urlSlot)));
        const auto size = std::strlen(original) + 1;
        const auto prefixLength = parts.scheme.size();
        const auto rewritten = effects.allocate(context, prefixLength + 3 + size);
        if (!rewritten) {
            storage.release(context, 0);
            return 27;
        }
        auto* output = resolve(storage, rewritten);
        std::memcpy(output, name, prefixLength);
        std::memcpy(output + prefixLength, "://", 3);
        std::memcpy(output + prefixLength + 3, original, size);
        store(session.bytes, urlSlot, rewritten);
        session.bytes[urlSlot + 4] = std::byte{1};
        return 0;
    }
    reject(context, session.address, parts.scheme);
    return 1;
}

int readLegacyCurlConnectionLogin(LegacyCurlRuntimeImage session, LegacyCurlRuntimeImage connection,
        LegacyCurlSessionAbi abi, LegacyCurlConnectionLogin& login, const LegacyCurlConnectionLoginEffects& effects) {
    constexpr int outOfMemory = 27;
    const bool intel = abi == LegacyCurlSessionAbi::x86;
    const auto& storage = effects.storage;
    const auto context = storage.context;
    auto* bytes = connection.bytes;
    const auto hostAddress = load(bytes, 0x80);
    const auto* host = reinterpret_cast<const char*>(resolve(storage, hostAddress));
    login.user[0] = login.password[0] = '\0';
    login.proxy = 0;
    if (const auto* at = std::strchr(host, '@')) {
        store(bytes, 0x80, hostAddress + static_cast<Word>(at + 1 - host));
        bytes[0x1a7] = std::byte{1};
        if (load(session.bytes, intel ? 0x264 : 0x238) != 2) {
            bytes[0x198] = std::byte{1};
            splitUrlLogin(host, at, true, login.user, login.password);
            for (auto* field : {&login.user, &login.password}) {
                if (!field->front()) continue;
                const auto decoded = effects.unescape(context, session.address, field->data());
                if (!decoded) return outOfMemory;
                const auto* text = reinterpret_cast<const char*>(resolve(storage, decoded));
                const auto length = std::strlen(text);
                if (length < field->size()) copyUrlPart(field->data(), text, length);
                storage.release(context, decoded);
            }
        }
    }
    if (bytes[0x199] != std::byte{}) {
        std::array<char, 256> user{}, password{};
        const auto proxyCredentials = intel ? 0x310 : 0x2e4;
        if (const auto address = load(session.bytes, proxyCredentials)) {
            const auto* text = reinterpret_cast<const char*>(resolve(storage, address));
            std::strncpy(user.data(), text, user.size() - 1);
        }
        if (const auto address = load(session.bytes, proxyCredentials + 4)) {
            const auto* text = reinterpret_cast<const char*>(resolve(storage, address));
            std::strncpy(password.data(), text, password.size() - 1);
        }
        const auto userAddress = effects.unescape(context, session.address, user.data());
        store(bytes, 0x10c, userAddress);
        if (!userAddress) return outOfMemory;
        const auto passwordAddress = effects.unescape(context, session.address, password.data());
        store(bytes, 0x110, passwordAddress);
        if (!passwordAddress) return outOfMemory;
    }
    if (const auto source = load(session.bytes, intel ? 0x2d8 : 0x2ac)) {
        login.proxy = effects.duplicate(context, source);
        if (!login.proxy) {
            effects.proxyAllocationFailed(context, session.address);
            return outOfMemory;
        }
    }
    return 0;
}

void selectLegacyCurlProxySource(LegacyCurlRuntimeImage session, LegacyCurlRuntimeImage connection,
        LegacyCurlSessionAbi abi, Word& proxy, const LegacyCurlMultiStorage& storage,
        Word (*getEnvironment)(void*, const char*)) {
    const auto context = storage.context;
    auto* bytes = connection.bytes;
    const auto excluded = [&](Word address) {
        if (!address) return false;
        const auto* host = reinterpret_cast<const char*>(resolve(storage, load(bytes, 0x80)));
        return matchesLegacyCurlProxyExclusion(host, reinterpret_cast<const char*>(resolve(storage, address)));
    };
    const auto explicitExclusions = load(session.bytes, abi == LegacyCurlSessionAbi::x86 ? 0x318 : 0x2ec);
    const bool bypass = excluded(explicitExclusions);
    if (!bypass && !proxy) {
        auto exclusions = getEnvironment(context, "no_proxy");
        if (!exclusions) exclusions = getEnvironment(context, "NO_PROXY");
        if (!excluded(exclusions)) {
            const auto* handler = resolve(storage, load(bytes, 0x1c0));
            const auto* scheme = reinterpret_cast<const char*>(resolve(storage, load(handler, 0)));
            std::array<char, 128> key;
            const auto length = std::min(std::strlen(scheme), key.size() - sizeof("_proxy"));
            for (std::size_t i = 0; i < length; ++i) key[i] = static_cast<char>(foldUrlLetter(scheme[i]));
            std::memcpy(key.data() + length, "_proxy", sizeof("_proxy"));
            proxy = getEnvironment(context, key.data());
            if (!proxy && std::strcmp(key.data(), "http_proxy") != 0) {
                for (auto* letter = key.data(); *letter; ++letter) {
                    if (*letter >= 'a' && *letter <= 'z') *letter -= 'a' - 'A';
                }
                proxy = getEnvironment(context, key.data());
            }
            if (!proxy || *resolve(storage, proxy) == std::byte{}) {
                proxy = getEnvironment(context, "all_proxy");
                if (!proxy) proxy = getEnvironment(context, "ALL_PROXY");
            }
        }
        if (exclusions) storage.release(context, exclusions);
    }
    if (bypass || !proxy || *resolve(storage, proxy) == std::byte{} ||
            (load(resolve(storage, load(bytes, 0x1c0)), 0x3c) & 0x10)) {
        if (proxy) storage.release(context, proxy);
        proxy = 0;
        bytes[0x196] = bytes[0x197] = bytes[0x199] = bytes[0x1a0] = std::byte{};
    }
}

int parseLegacyCurlProxyAddress(LegacyCurlRuntimeImage session, LegacyCurlRuntimeImage connection,
        LegacyCurlSessionAbi abi, Word proxy, Word httpProtocol, const LegacyCurlConnectionLoginEffects& effects,
        void (*invalidIpv6)(void*, Word)) {
    if (!proxy) return 0;
    const auto& storage = effects.storage;
    const auto context = storage.context;
    auto* bytes = connection.bytes;
    auto* base = reinterpret_cast<char*>(resolve(storage, proxy));
    auto* address = base;
    if (auto* separator = std::strstr(address, "://")) {
        address = separator + 3;
        if (urlPrefixMatches(base, "socks5h")) store(bytes, 0x114, Word{7});
        else if (urlPrefixMatches(base, "socks5")) store(bytes, 0x114, Word{5});
        else if (urlPrefixMatches(base, "socks4a")) store(bytes, 0x114, Word{6});
        else if (urlPrefixMatches(base, "socks4")) store(bytes, 0x114, Word{4});
    }
    if (const auto* at = std::strchr(address, '@')) {
        std::array<char, 256> user, password;
        if (splitUrlLogin(address, at, false, user, password)) {
            storage.release(context, load(bytes, 0x10c));
            const auto decodedUser = effects.unescape(context, session.address, user.data());
            store(bytes, 0x10c, decodedUser);
            if (!decodedUser) {
                storage.release(context, proxy);
                return 27;
            }
            storage.release(context, load(bytes, 0x110));
            const auto decodedPassword = effects.unescape(context, session.address, password.data());
            store(bytes, 0x110, decodedPassword);
            if (!decodedPassword) {
                storage.release(context, proxy);
                return 27;
            }
            bytes[0x199] = std::byte{1};
            const auto host = effects.duplicate(context, proxy + static_cast<Word>(at + 1 - base));
            storage.release(context, proxy);
            if (!host) return 27;
            proxy = host;
            base = address = reinterpret_cast<char*>(resolve(storage, host));
        }
    }

    auto* host = address;
    if (*address == '[') {
        host = ++address;
        while (*address) {
            const auto byte = foldUrlLetter(*address);
            if (!((byte >= '0' && byte <= '9') || (byte >= 'a' && byte <= 'f') ||
                    byte == ':' || byte == '%' || byte == '.')) break;
            ++address;
        }
        if (*address == ']') *address++ = '\0';
        else invalidIpv6(context, session.address);
    }

    if (auto* separator = std::strchr(address, ':')) {
        *separator++ = '\0';
        const auto* start = separator + std::strspn(separator, " \t\n\r\v\f");
        if (*start == '+' && start[1] >= '0' && start[1] <= '9') ++start;
        int port = 0;
        const auto converted = std::from_chars(start, std::strchr(start, '\0'), port);
        if (converted.ec == std::errc::result_out_of_range) port = *start == '-' ? INT32_MIN : INT32_MAX;
        store(bytes, 0x98, port);
    } else {
        if (auto* slash = std::strchr(host, '/')) *slash = '\0';
        if (const auto configured = load(session.bytes, abi == LegacyCurlSessionAbi::x86 ? 0xd4 : 0xc0))
            store(bytes, 0x98, configured);
    }
    const auto result = effects.duplicate(context, proxy + static_cast<Word>(host - base));
    store(bytes, 0x88, result);
    store(bytes, 0x90, result);
    storage.release(context, proxy);
    if (!result) return 27;
    if (load(bytes, 0x114) < 2) {
        const auto* protocol = resolve(storage, load(bytes, 0x1c0));
        if (!(load(protocol, 0x38) & 1)) store(bytes, 0x1c0, httpProtocol);
        bytes[0x197] = std::byte{1};
    }
    bytes[0x196] = std::byte{1};
    return 0;
}

int initializeLegacyCurlProtocol(LegacyCurlRuntimeImage connection, bool& localFile,
                                 const LegacyCurlTargetEffects& effects) {
    const auto& storage = effects.storage;
    auto* bytes = connection.bytes;
    auto* handler = resolve(storage, load(bytes, 0x1c0));
    store(bytes, 0x74, Word{1});
    if (const auto callback = load(handler, 4)) {
        const auto result = effects.setup(storage.context, callback, connection.address);
        if (result) {
            storage.release(storage.context, 0);
            return result;
        }
        handler = resolve(storage, load(bytes, 0x1c0));
    }
    if (load<int>(bytes, 0x98) < 0) store(bytes, 0x98, load(handler, 0x34));
    const auto* originalHandler = resolve(storage, load(bytes, 0x1c4));
    const auto defaultPort = static_cast<std::uint16_t>(load(originalHandler, 0x34));
    store(bytes, 0x9c, defaultPort);
    store(bytes, 0x138, effects.receivePlain);
    store(bytes, 0x13c, effects.receivePlain);
    store(bytes, 0x140, effects.sendPlain);
    store(bytes, 0x144, effects.sendPlain);
    localFile = (load(handler, 0x3c) & 0x10) != 0;
    if (!localFile && (load(originalHandler, 0x3c) & 1) && bytes[0x197] != std::byte{})
        bytes[0x1a0] = std::byte{1};
    return 0;
}

namespace {

bool isLegacyIpv6Digit(unsigned char byte) noexcept {
    const auto lower = foldUrlLetter(byte);
    return (byte >= '0' && byte <= '9') || (lower >= 'a' && lower <= 'f') || byte == ':' || byte == '.';
}

int rewriteLegacyCurlTargetUrl(LegacyCurlRuntimeImage session, std::string_view host, std::uint16_t port,
        bool ipv6, const std::byte* connection, LegacyCurlSessionAbi abi, const LegacyCurlTargetEffects& effects) {
    const auto& storage = effects.storage;
    const bool intel = abi == LegacyCurlSessionAbi::x86;
    const auto* handler = resolve(storage, load(connection, 0x1c4));
    const std::string_view scheme(reinterpret_cast<const char*>(resolve(storage, load(handler, 0))));
    const std::string_view path(reinterpret_cast<const char*>(resolve(storage, load(session.bytes, intel ? 0x8574 : 0x8514))));
    const bool addSlash = session.bytes[intel ? 0x8578 : 0x8518] != std::byte{};
    char portText[5];
    const auto* portEnd = std::to_chars(portText, portText + sizeof(portText), port).ptr;
    const std::string_view portString(portText, static_cast<std::size_t>(portEnd - portText));
    char transferType[] = ";type=I";
    if (session.bytes[intel ? 0x253 : 0x227] != std::byte{}) transferType[6] = 'A';
    else if (session.bytes[intel ? 0x255 : 0x229] != std::byte{}) transferType[6] = 'D';
    const std::string_view suffix = connection[0x1ac] != std::byte{} ? std::string_view(transferType) : std::string_view{};
    const auto size = scheme.size() + host.size() + portString.size() + path.size() + suffix.size() +
                      5 + (ipv6 ? 2 : 0) + (addSlash ? 1 : 0);
    const auto allocation = effects.allocate(storage.context, size);
    if (!allocation) return 27;
    auto* output = reinterpret_cast<char*>(resolve(storage, allocation));
    const auto append = [&output](std::string_view part) {
        if (!part.empty()) {
            std::memcpy(output, part.data(), part.size());
            output += part.size();
        }
    };
    append(scheme);
    append("://");
    if (ipv6) *output++ = '[';
    append(host);
    if (ipv6) *output++ = ']';
    *output++ = ':';
    append(portString);
    if (addSlash) *output++ = '/';
    append(path);
    append(suffix);
    *output = '\0';

    const auto urlSlot = layout(abi).url;
    if (session.bytes[urlSlot + 4] != std::byte{}) storage.release(storage.context, load(session.bytes, urlSlot));
    store(session.bytes, urlSlot, allocation);
    session.bytes[urlSlot + 4] = std::byte{1};
    return 0;
}

} // namespace

int parseLegacyCurlTargetAddress(LegacyCurlRuntimeImage session, LegacyCurlRuntimeImage connection,
        LegacyCurlSessionAbi abi, const LegacyCurlTargetEffects& effects) {
    auto* bytes = connection.bytes;
    const auto hostAddress = load(bytes, 0x80);
    auto* host = reinterpret_cast<char*>(resolve(effects.storage, hostAddress));
    char* separator = nullptr;
    auto* closeBracket = host;
    if (*host == '[') {
        closeBracket = host + 1;
        for (unsigned digits = 0; digits < 45 && isLegacyIpv6Digit(*closeBracket); ++digits) ++closeBracket;
    }
    if (closeBracket > host + 1 && *closeBracket == ']') {
        bytes[0x19a] = std::byte{1};
        store(bytes, 0x80, hostAddress + 1);
        ++host;
        *closeBracket = '\0';
        if (closeBracket[1] == ':') separator = closeBracket + 1;
    } else {
        separator = std::strrchr(host, ':');
    }
    const bool intel = abi == LegacyCurlSessionAbi::x86;
    const auto configured = load(session.bytes, intel ? 0xe8 : 0xd4);
    if (configured && session.bytes[intel ? 0x84b8 : 0x845c] != std::byte{}) {
        const auto port = static_cast<std::uint16_t>(configured);
        store(bytes, 0x9c, port);
        if (separator) *separator = '\0';
        if (bytes[0x197] != std::byte{})
            return rewriteLegacyCurlTargetUrl(session, host, port, bytes[0x19a] != std::byte{}, bytes, abi, effects);
    } else if (separator) {
        const char* end;
        const auto* text = separator + 1;
        const auto port = parseLegacyCurlUnsigned32(text, end);
        if (end == text || *end) {
            if (!port) *separator = '\0';
        } else {
            if (port > UINT16_MAX) {
                effects.portTooLarge(effects.storage.context, session.address, port);
                return 3;
            }
            *separator = '\0';
            store(bytes, 0x9c, static_cast<std::uint16_t>(port));
        }
    }
    return 0;
}

int openLegacyCurlLocalConnection(LegacyCurlRuntimeImage session, LegacyCurlRuntimeImage connection,
        LegacyCurlSessionAbi abi, const LegacyCurlLocalFileEffects& effects) {
    const auto& storage = effects.cache.storage;
    std::uint8_t ready = 0;
    const auto open = protocolCallback(connection, 0x14, storage);
    if (const auto result = effects.open(storage.context, open, connection.address, ready)) return result;

    connection.bytes[0x19d] = std::byte{1};
    store(connection.bytes, 0, session.address);
    insertLegacyCurlCachedConnection({session.address, session.bytes}, connection, abi, effects.cache);
    if (const auto result = prepareLegacyCurlRange(session.bytes, abi, effects.range)) {
        effects.finish(storage.context, protocolCallback(connection, 0xc, storage), connection.address, result, false);
        return result;
    }
    const LegacyCurlTransferSetup file{-1, -1, -1, 0, 0, 0};
    setupLegacyCurlTransfer(connection.bytes, abi, file, effects.transfer);
    return 0;
}

int createLegacyCurlConnection(Word session, Word& connection, std::uint8_t& deferred, std::uint8_t& done,
                                const LegacyCurlConnectionSetupEffects& effects) {
    const auto& storage = effects.storage;
    deferred = 0;
    auto result = effects.create(storage.context, session, connection, deferred);
    if (!result) {
        const auto* bytes = resolve(storage, connection);
        if (load(resolve(storage, load(bytes, 0x204)), 0xc) || load(resolve(storage, load(bytes, 0x208)), 0xc)) {
            done = 1;
            return 0;
        }
        if (deferred) return 0;
        result = effects.setup(storage.context, connection, done);
    }
    if (result && connection) {
        effects.disconnect(storage.context, connection, 0);
        connection = 0;
    }
    return result;
}

void closeLegacyCurlSocket(const std::byte* connection, int socket, const LegacyCurlSocketEffects& effects) {
    if (const auto callback = connection ? load(connection, 0x28) : 0) {
        effects.closeWith(effects.context, callback, load(connection, 0x2c), socket);
    } else {
        effects.close(effects.context, socket);
    }
}

int waitLegacyCurlConnection(Word connection, int socket, int timeout, const LegacyCurlSocketEffects& effects) {
    for (;;) {
        const auto state = effects.ready(effects.context, -1, socket, std::min(timeout, 1000));
        if (effects.progress(effects.context, connection)) return 3;
        if (state == -1) return -1;
        if (state) return state & 4 ? 2 : 0;
        timeout = static_cast<int>(static_cast<Word>(timeout) - 1000u);
        if (timeout < 1) return 1;
    }
}

bool checkLegacyCurlConnection(int socket, int* result, const LegacyCurlSocketEffects& effects) {
    int error = 0;
    Word size = 4;
    if (effects.option(effects.context, socket, 1, 4, error, size)) error = effects.error(effects.context);
    if (result) *result = error;
    return error == 0 || error == 106;
}

namespace {

struct AttemptLayout {
    std::size_t mode, open, openUser, configure, configureUser, noDelay, port, portRange, device, error;
};

constexpr AttemptLayout attemptX86{0x468, 0x144, 0x148, 0x13c, 0x140, 0x27e, 0x110, 0x114, 0x2ac, 0x84b4};
constexpr AttemptLayout attemptArm{0x410, 0x12c, 0x130, 0x124, 0x128, 0x252, 0xf8, 0xfc, 0x280, 0x8458};
using AttemptNotice = LegacyCurlAttemptNotice;

bool bindLegacyCurlAttempt(LegacyCurlRuntimeImage connection, LegacyCurlRuntimeImage owner, int family, int socket,
        std::uint16_t port, Word deviceAddress, const AttemptLayout& layout, const LegacyCurlAttemptEffects& effects) {
    const auto& storage = effects.storage;
    void* const context = storage.context;
    auto* const session = owner.bytes;
    std::array<std::byte, 128> address{};
    std::uint32_t size = 0;
    auto attempts = load<int>(session, layout.portRange);
    const auto notify = [&](AttemptNotice notice, int number = 0, const char* first = nullptr,
            const char* second = nullptr, int resultFamily = 0) {
        effects.notice(context, owner.address, notice, number, first, second, resultFamily);
    };
    const auto failure = [&](AttemptNotice notice) {
        const auto error = effects.error(context);
        store(session, layout.error, error);
        notify(notice, error, effects.errorText(context, connection.address, error));
        return false;
    };
    bool ipv4 = family == 2;
    if (deviceAddress) {
        const auto* device = reinterpret_cast<const char*>(resolve(storage, deviceAddress));
        const auto length = std::strlen(device);
        if (length <= 254) {
            std::array<char, 256> text{};
            if (effects.interfaceAddress(context, family, device, text.data(), static_cast<Word>(text.size()))) {
                notify(AttemptNotice::interfaceAddress, family, device, text.data());
                if (effects.socketOption(context, socket, 1, 0x19, device, static_cast<Word>(length + 1))) {
                    const auto error = effects.error(context);
                    notify(AttemptNotice::deviceBindFailed, error, device, effects.errorText(context, connection.address, error));
                }
            } else {
                const auto previous = load(connection.bytes, 0x1c8);
                if (ipv4) store(connection.bytes, 0x1c8, 1u);
                const auto resolved = effects.resolveDevice(context, connection.address, device);
                store(connection.bytes, 0x1c8, previous);
                if (!resolved) {
                    notify(AttemptNotice::unresolved, 0, device);
                    return false;
                }
                const auto* entry = resolve(storage, resolved);
                effects.printAddress(context, load(entry, 0), text.data(), static_cast<Word>(text.size()));
                notify(AttemptNotice::resolved, family, device, text.data(), load<int>(resolve(storage, load(entry, 0)), 4));
                effects.unlock(context, owner.address, resolved);
            }
            ipv4 = ipv4 && effects.parseAddress(context, 2, text.data(), address.data() + 4) > 0;
        }
    }
    const auto writePort = [&] {
        address[2] = std::byte(port >> 8);
        address[3] = std::byte(port & 255);
    };
    if (ipv4) {
        size = 16;
        store(address.data(), 0, std::uint16_t{2});
        writePort();
    }
    while (effects.bind(context, socket, address.data(), size) < 0) {
        attempts = static_cast<int>(static_cast<Word>(attempts) - 1);
        if (attempts < 1) return failure(AttemptNotice::bindFailed);
        const auto failedPort = port++;
        notify(AttemptNotice::retryPort, failedPort);
        if (ipv4) writePort();
    }
    std::array<std::byte, 128> local{};
    size = static_cast<Word>(local.size());
    if (effects.socketName(context, socket, local.data(), size) < 0) return failure(AttemptNotice::nameFailed);
    notify(AttemptNotice::localPort, port);
    connection.bytes[0x1ab] = std::byte{1};
    return true;
}

} // namespace

int attemptLegacyCurlAddress(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, const std::byte* address,
        int timeout, int& socket, std::uint8_t& connected, const LegacyCurlAttemptEffects& effects) {
    const auto& storage = effects.storage;
    void* const context = storage.context;
    const auto& fields = abi == LegacyCurlSessionAbi::x86 ? attemptX86 : attemptArm;
    auto* const bytes = connection.bytes;
    const auto owner = load(bytes, 0);
    auto* const session = resolve(storage, owner);
    socket = -1;
    const auto type = load<int>(bytes, 0x74);
    LegacyCurlAttemptAddress remote;
    remote.family = load<int>(address, 4);
    remote.type = type;
    remote.protocol = type == 2 ? 17 : load<int>(address, 0xc);
    remote.length = std::min(load(address, 0x10), static_cast<Word>(remote.bytes.size()));
    std::memcpy(remote.bytes.data(), resolve(storage, load(address, 0x18)), remote.length);
    connected = 0;
    const auto open = load(session, fields.open);
    const int candidate = open ? effects.openWith(context, open, load(session, fields.openUser), remote)
                               : effects.open(context, remote.family, remote.type, remote.protocol);
    if (candidate == -1) return 0;
    const auto close = [&](int result) {
        effects.close(context, connection.address, candidate);
        return result;
    };
    const auto notify = [&](AttemptNotice event, int number = 0, const char* first = nullptr, const char* second = nullptr) {
        effects.notice(context, owner, event, number, first, second, 0);
    };
    const auto errorText = [&](int error) { return effects.errorText(context, connection.address, error); };

    auto port = load(bytes, 0xcc);
    auto* const display = reinterpret_cast<char*>(bytes + 0x9e);
    const bool formatted = effects.formatAddress(context, remote.bytes.data(), display, port);
    store(bytes, 0xcc, port);
    if (!formatted) {
        const auto error = effects.error(context);
        notify(AttemptNotice::badAddress, error, errorText(error));
        return close(0);
    }
    auto* const host = reinterpret_cast<char*>(bytes + 0x40);
    std::memcpy(host, display, 46);
    notify(AttemptNotice::trying, 0, host);
    effects.persist(context, connection.address);
    if (const auto noDelay = session[fields.noDelay]; noDelay != std::byte{}) {
        const auto optionOwner = load(bytes, 0);
        const auto value = std::to_integer<Word>(optionOwner == owner ? noDelay : resolve(storage, optionOwner)[fields.noDelay]);
        if (effects.socketOption(context, candidate, 6, 1, &value, sizeof(value)) < 0) {
            effects.notice(context, optionOwner, AttemptNotice::noDelayFailed, 0, errorText(effects.error(context)), nullptr, 0);
        } else {
            effects.notice(context, optionOwner, AttemptNotice::noDelaySet, 0, nullptr, nullptr, 0);
        }
    }
    int configured = 0;
    if (const auto configure = load(session, fields.configure)) {
        configured = effects.socketOptionWith(context, configure, load(session, fields.configureUser), candidate);
        if (configured != 0 && configured != 2) return close(42);
    }
    const auto bindOwner = load(bytes, 0);
    auto* const bindSession = bindOwner == owner ? session : resolve(storage, bindOwner);
    const auto localPort = load<std::uint16_t>(bindSession, fields.port);
    const auto device = load(bindSession, fields.device);
    if ((localPort || device) && !bindLegacyCurlAttempt(connection, {bindOwner, bindSession}, remote.family, candidate,
            localPort, device, fields, effects)) return close(45);
    effects.nonblocking(context, candidate, 1);
    if (configured != 2) {
        int result = 0, error = 0;
        if (load<int>(bytes, 0x74) == 1) {
            result = effects.connect(context, candidate, remote.bytes.data(), remote.length);
            const auto time = effects.now(context);
            store(bytes, 0x1b0, time.seconds);
            store(bytes, 0x1b4, time.microseconds);
            if (load<int>(bytes, 0x1b8) > 1) effects.expire(context, owner, load<int>(bytes, 0x1bc));
            if (result == -1) {
                error = effects.error(context);
                if (error == 11 || error == 115) {
                    result = effects.wait(context, connection.address, candidate, timeout);
                    if (result == 3) return close(42);
                } else {
                    notify(AttemptNotice::connectFailed, 0, host, errorText(error));
                    store(session, fields.error, error);
                }
            }
            if (result == 1 && load<int>(session, fields.mode) == 2) {
                socket = candidate;
                return 0;
            }
        }
        if (!effects.verify(context, candidate, error) || result != 0) {
            if (result == 1) {
                notify(AttemptNotice::timeout);
            } else {
                store(session, fields.error, error);
                notify(AttemptNotice::connectionError, 0, errorText(error));
            }
            return close(0);
        }
    }
    connected = 1;
    notify(AttemptNotice::connected);
    effects.update(context, connection.address, candidate);
    socket = candidate;
    return 0;
}

bool formatLegacyCurlAddress(const std::byte* address, char* text, Word& port, const LegacyCurlAddressEffects& effects) {
    const auto family = load<std::uint16_t>(address, 0);
    constexpr std::size_t textCapacity = 46;
    if (family == 1) {
        const auto* path = reinterpret_cast<const char*>(address + 2);
        const auto* end = static_cast<const char*>(std::memchr(path, 0, textCapacity - 1));
        const auto count = end ? static_cast<std::size_t>(end - path) : textCapacity - 1;
        std::memcpy(text, path, count);
        text[count] = '\0';
        port = 0;
        return true;
    }
    if (family == 2 && effects.numeric(effects.storage.context, family, address + 4, text, textCapacity)) {
        const auto value = load<std::uint16_t>(address, 2);
        port = (value & 255u) << 8 | value >> 8;
        return true;
    }
    *text = '\0';
    port = 0;
    return false;
}

void updateLegacyCurlConnectionInfo(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, int socket,
                                    const LegacyCurlAddressEffects& effects) {
    auto* bytes = connection.bytes;
    if (bytes[0x195] == std::byte{}) {
        const auto owner = load(bytes, 0);
        const auto& storage = effects.storage;
        const auto fail = [&](LegacyCurlAddressStep step) {
            const auto error = effects.error(storage.context);
            const auto text = effects.errorText(storage.context, connection.address, error);
            effects.fail(storage.context, owner, step, error, text);
        };
        std::array<std::byte, 128> peer, local;
        Word size = static_cast<Word>(peer.size());
        if (effects.name(storage.context, true, socket, peer.data(), size)) return fail(LegacyCurlAddressStep::peerName);
        size = static_cast<Word>(local.size());
        if (effects.name(storage.context, false, socket, local.data(), size)) return fail(LegacyCurlAddressStep::localName);
        Word port;
        const bool peerValid = formatLegacyCurlAddress(peer.data(), reinterpret_cast<char*>(bytes + 0x9e), port, effects);
        store(bytes, 0xcc, port);
        if (!peerValid) return fail(LegacyCurlAddressStep::peerText);
        const bool localValid = formatLegacyCurlAddress(local.data(), reinterpret_cast<char*>(bytes + 0xd0), port, effects);
        store(bytes, 0x100, port);
        if (!localValid) return fail(LegacyCurlAddressStep::localText);
    }
    saveLegacyCurlConnectionInfo(bytes, abi, effects.storage);
}

} // namespace btr
