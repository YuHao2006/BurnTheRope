#include "legacy_curl_headers.hpp"

#include "legacy_curl_cleanup.hpp"
#include "legacy_date.hpp"
#include "legacy_md5.hpp"

#include <algorithm>
#include <charconv>
#include <cstring>
#include <string_view>

namespace btr {
namespace {

bool isSpace(char byte) noexcept { return byte == ' ' || (byte >= '\t' && byte <= '\r'); }

const char* skipSpaces(const char* text) noexcept {
    while (isSpace(*text)) ++text;
    return text;
}

template<class T = std::int32_t>
T readHeaderWord(const std::byte* source, std::size_t offset) noexcept {
    T value;
    std::memcpy(&value, source + offset, sizeof(value));
    return value;
}

void writeHeaderWord(std::byte* destination, std::uint32_t value) noexcept {
    std::memcpy(destination, &value, sizeof(value));
}

enum class DigestField { unknown, nonce, stale, realm, opaque, qop, algorithm };

DigestField digestField(std::string_view name) noexcept {
    const auto matches = [name](std::string_view field) {
        return name.size() == field.size() && equalLegacyAsciiPrefix(name.data(), field.data(), field.size());
    };
    if (name.empty()) return DigestField::unknown;
    switch (uppercaseLegacyAscii(static_cast<unsigned char>(name.front()))) {
    case 'N': return matches("nonce") ? DigestField::nonce : DigestField::unknown;
    case 'S': return matches("stale") ? DigestField::stale : DigestField::unknown;
    case 'R': return matches("realm") ? DigestField::realm : DigestField::unknown;
    case 'O': return matches("opaque") ? DigestField::opaque : DigestField::unknown;
    case 'Q': return matches("qop") ? DigestField::qop : DigestField::unknown;
    case 'A': return matches("algorithm") ? DigestField::algorithm : DigestField::unknown;
    default: return DigestField::unknown;
    }
}

std::uint32_t formatDigestText(const LegacyCurlDigestOutputOps& ops, const char* format, ...) {
    std::va_list arguments;
    va_start(arguments, format);
    const auto result = ops.format(ops.storage.context, format, arguments);
    va_end(arguments);
    return result;
}

void digestNonceSeconds(char (&result)[7], std::int32_t seconds) noexcept {
    char digits[12];
    const auto converted = std::to_chars(digits, digits + sizeof(digits), seconds);
    const auto size = static_cast<std::size_t>(converted.ptr - digits);
    if (size >= 6) {
        std::memcpy(result, digits, 6);
    } else {
        const auto sign = static_cast<std::size_t>(seconds < 0);
        if (sign) result[0] = '-';
        std::memset(result + sign, '0', 6 - size);
        std::memcpy(result + 6 - size + sign, digits + sign, size - sign);
    }
    result[6] = '\0';
}

struct HeaderDateText {
    char* next;

    void append(std::string_view text) noexcept {
        std::memcpy(next, text.data(), text.size());
        next += text.size();
    }

    void number(std::int32_t value, unsigned width, char pad) noexcept {
        if (width == 2 && static_cast<std::uint32_t>(value) <= 99) {
            *next++ = static_cast<char>('0' + value / 10);
            *next++ = static_cast<char>('0' + value % 10);
            return;
        }
        char digits[12];
        const auto result = std::to_chars(digits, digits + sizeof(digits), value);
        const auto length = static_cast<unsigned>(result.ptr - digits);
        if (width > length) {
            std::memset(next, pad, width - length);
            next += width - length;
        }
        append({digits, length});
    }
};

} // namespace

bool selectLegacyCurlAuth(LegacyCurlAuthSelection& selection) noexcept {
    constexpr std::uint32_t none = 0x40000000;
    const auto available = selection.wanted & selection.available;
    if (available & 4) selection.picked = 4;
    else if (available & 2) selection.picked = 2;
    else if (available & 8) selection.picked = 8;
    else if (available & 1) selection.picked = 1;
    else selection.picked = none;
    selection.available = 0;
    return selection.picked != none;
}

std::uint8_t legacyCurlShouldFailResponse(const std::byte* session, LegacyCurlSessionAbi abi,
        bool originCredentials, bool proxyCredentials) noexcept {
    const bool x86 = abi == LegacyCurlSessionAbi::x86;
    if (session[x86 ? 0x258 : 0x22c] == std::byte{}) return 0;
    const auto response = readHeaderWord(session, x86 ? 0x84 : 0x70);
    if (response < 400) return 0;
    if (response == 416 && readHeaderWord(session, x86 ? 0x1d8 : 0x1b0) == 1 &&
            (readHeaderWord(session, x86 ? 0x8580 : 0x8520) != 0 || (x86 && readHeaderWord(session, 0x8584) != 0))) return 0;
    if ((response == 401 && originCredentials) || (response == 407 && proxyCredentials))
        return std::to_integer<std::uint8_t>(session[x86 ? 0x8524 : 0x84c8]);
    return 1;
}

int applyLegacyCurlAuthResponse(std::byte* session, const std::byte* connection,
        LegacyCurlSessionAbi abi, const LegacyCurlAuthActionOps& ops) {
    const bool x86 = abi == LegacyCurlSessionAbi::x86;
    const auto responseOffset = x86 ? 0x84 : 0x70;
    const auto response = readHeaderWord(session, responseOffset);
    if (static_cast<std::uint32_t>(response) - 100 < 100) return 0;
    auto& authError = session[x86 ? 0x8524 : 0x84c8];
    if (authError != std::byte{}) return session[x86 ? 0x258 : 0x22c] != std::byte{} ? 22 : 0;

    const auto origin = x86 ? 0x8504 : 0x84a8;
    const auto proxy = x86 ? 0x8514 : 0x84b8;
    const auto pick = [&](std::size_t offset) {
        auto selection = readHeaderWord<LegacyCurlAuthSelection>(session, offset);
        const bool selected = selectLegacyCurlAuth(selection);
        writeHeaderWord(session + offset + 4, selection.picked);
        writeHeaderWord(session + offset + 8, selection.available);
        if (!selected) authError = std::byte{1};
        return selected;
    };
    const bool negotiating = connection[0x1a2] != std::byte{};
    bool retry = false;
    if (connection[0x198] != std::byte{} && (response == 401 || (negotiating && response < 300))) retry = pick(origin);
    if (connection[0x199] != std::byte{} && (response == 407 || (negotiating && response < 300))) {
        retry = pick(proxy) || retry;
    }

    const auto nextUrlOffset = x86 ? 0xb8 : 0xa4;
    const auto duplicateUrl = [&] {
        const auto url = ops.duplicate(ops.context, readHeaderWord<std::uint32_t>(session, x86 ? 0x358 : 0x32c));
        std::memcpy(session + nextUrlOffset, &url, sizeof(url));
        return url != 0;
    };
    const auto hasBody = [&] { return (readHeaderWord<std::uint32_t>(session, x86 ? 0x1d8 : 0x1b0) & ~4u) != 1; };
    if (retry) {
        ops.safeFree(ops.context, readHeaderWord<std::uint32_t>(session, nextUrlOffset));
        if (!duplicateUrl()) return 27;
        if (hasBody() && connection[0x1a3] == std::byte{}) {
            if (const int error = ops.rewind(ops.context)) return error;
        }
    } else if (response < 300 && session[origin + 12] == std::byte{} && negotiating && hasBody()) {
        if (!duplicateUrl()) return 27;
        session[origin + 12] = std::byte{1};
    }
    if (!legacyCurlShouldFailResponse(session, abi, connection[0x198] != std::byte{}, connection[0x199] != std::byte{}))
        return 0;
    ops.fail(ops.context, readHeaderWord(session, responseOffset));
    return 22;
}

int rewindLegacyCurlAuthUpload(std::byte* session, std::byte* connection,
        LegacyCurlSessionAbi abi, const LegacyCurlAuthRewindOps& ops) {
    const bool x86 = abi == LegacyCurlSessionAbi::x86;
    const auto transferAddress = readHeaderWord<std::uint32_t>(session, x86 ? 0x8594 : 0x8530);
    if (!transferAddress) return 0;
    const auto kind = readHeaderWord(session, x86 ? 0x1d8 : 0x1b0);
    if (kind == 1 || kind == 5) return 0;

    const auto* transfer = ops.resolve(ops.context, transferAddress);
    const auto counter = [x86](const std::byte* source, std::size_t low) -> std::int64_t {
        if (!x86) return readHeaderWord(source, low);
        const auto bits = std::uint64_t(readHeaderWord<std::uint32_t>(source, low)) |
            (std::uint64_t(readHeaderWord<std::uint32_t>(source, low + 4)) << 32);
        return static_cast<std::int64_t>(bits);
    };
    const auto sent = counter(transfer, x86 ? 0x20 : 0x18);
    const bool negotiating = connection[0x1a2] != std::byte{};
    std::int64_t expected = 0;
    if (!negotiating) {
        expected = -1;
        if (kind == 3) expected = counter(transfer, 4);
        else if (kind == 4) expected = counter(session, x86 ? 0x17c : 0x164);
        else if (kind == 2) {
            expected = counter(session, x86 ? 0x108 : 0xf4);
            if (expected == -1) {
                const auto contents = readHeaderWord<std::uint32_t>(session, x86 ? 0x100 : 0xec);
                if (contents) expected = static_cast<std::int64_t>(
                    std::strlen(reinterpret_cast<const char*>(ops.resolve(ops.context, contents))));
            }
        }
    }
    connection[0x1a3] = std::byte{};
    if (expected == -1 || expected > sent) {
        if (readHeaderWord(session, x86 ? 0x8518 : 0x84bc) == 8 ||
                readHeaderWord(session, x86 ? 0x8508 : 0x84ac) == 8) {
            const auto difference = static_cast<std::uint64_t>(expected) - static_cast<std::uint64_t>(sent);
            const auto remaining = x86 ? static_cast<std::int64_t>(difference) : static_cast<std::int32_t>(difference);
            if (remaining < 2000 || readHeaderWord(connection, 0x230) != 0) {
                if (!negotiating) connection[0x1a3] = std::byte{1};
                return 0;
            }
            if (connection[0x194] != std::byte{}) return 0;
            ops.closeNotice(ops.context, remaining);
        }
        connection[0x194] = std::byte{1};
        writeHeaderWord(session + 0x14, 0);
        if (x86) writeHeaderWord(session + 0x18, 0);
    }
    return sent != 0 ? ops.rewind(ops.context) : 0;
}

int parseLegacyCurlAuthHeader(std::byte* session, LegacyCurlSessionAbi abi, std::int32_t status,
        const char* header, const LegacyCurlAuthHeaderOps& ops) {
    const bool x86 = abi == LegacyCurlSessionAbi::x86;
    const bool proxy = status == 407;
    const auto* challenge = skipSpaces(header + (proxy ? 19 : 17));
    auto* selection = session + (x86 ? 0x8504 : 0x84a8) + (proxy ? 16 : 0);
    auto* advertised = session + (x86 ? 0x85d8 : 0x8574) + (proxy ? 0 : 4);
    const auto type = equalLegacyAsciiPrefix("Digest", challenge, 6) ? 2u
        : equalLegacyAsciiPrefix("Basic", challenge, 5) ? 1u : 0u;
    if (!type) return 0;
    const auto available = readHeaderWord<std::uint32_t>(selection, 8);
    if (type == 2 && (available & 2)) {
        ops.info(ops.context, "Ignoring duplicate digest auth header.\n");
        return 0;
    }
    writeHeaderWord(advertised, readHeaderWord<std::uint32_t>(advertised, 0) | type);
    writeHeaderWord(selection + 8, available | type);
    if (type == 2) {
        if (ops.readDigest(ops.context, proxy, challenge) == 4) return 0;
    } else {
        if (readHeaderWord(selection, 4) != 1) return 0;
        writeHeaderWord(selection + 8, 0);
    }
    ops.info(ops.context, "Authentication problem. Ignoring this.\n");
    session[x86 ? 0x8524 : 0x84c8] = std::byte{1};
    return 0;
}

int outputLegacyCurlBasic(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, bool proxy,
                          const LegacyCurlBasicOutputOps& ops) {
    using Word = std::uint32_t;
    const auto& storage = ops.storage;
    const auto context = storage.context;
    const auto sessionAddress = readHeaderWord<Word>(connection.bytes, 0);
    auto* session = storage.resolve(context, sessionAddress);
    auto* scratch = reinterpret_cast<char*>(session + (abi == LegacyCurlSessionAbi::x86 ? 0x484 : 0x42c));
    const auto credentials = proxy ? 0x10c : 0x104;
    const auto resolveText = [&](std::size_t offset) {
        const auto address = readHeaderWord<Word>(connection.bytes, offset);
        return address ? reinterpret_cast<const char*>(storage.resolve(context, address)) : "(nil)";
    };
    const auto user = resolveText(credentials);
    const auto password = resolveText(credentials + 4);
    constexpr std::size_t limit = 0x4000;
    auto used = std::min(std::strlen(user), limit);
    std::memcpy(scratch, user, used);
    if (used < limit) {
        scratch[used++] = ':';
        const auto length = std::min(std::strlen(password), limit - used);
        std::memcpy(scratch + used, password, length);
        used += length;
    }
    scratch[used] = '\0';

    Word encoded;
    if (!ops.encode(context, sessionAddress, scratch, used, encoded)) return 27;
    auto* destination = connection.bytes + (proxy ? 0x1d4 : 0x1e0);
    if (const auto previous = readHeaderWord<Word>(destination, 0)) storage.release(context, previous);
    const auto header = ops.formatHeader(context, proxy ? "Proxy-" : "", encoded);
    writeHeaderWord(destination, header);
    storage.release(context, encoded);
    return readHeaderWord<Word>(destination, 0) ? 0 : 27;
}

int parseLegacyCurlDigest(std::byte* session, LegacyCurlSessionAbi abi, bool proxy,
        const char* challenge, const LegacyCurlDigestParseOps& ops) {
    const char* cursor = skipSpaces(challenge);
    if (!equalLegacyAsciiPrefix("Digest", cursor, 6)) return 0;
    cursor += 6;
    auto* record = session + (abi == LegacyCurlSessionAbi::x86 ? 0x84bc : 0x8460) + (proxy ? 0x24 : 0);
    const bool hadNonce = readHeaderWord(record, 0) != 0;
    clearLegacyCurlDigestRecord(record, ops.storage);

    bool auth = false, authInt = false;
    const auto duplicate = [&](const char* text) { return ops.duplicate(ops.storage.context, text); };
    const auto save = [&](std::size_t offset, const char* text) {
        const auto value = duplicate(text);
        writeHeaderWord(record + offset, value);
        return value != 0;
    };
    char value[1024];
    while (*cursor) {
        cursor = skipSpaces(cursor);
        const char* name = cursor;
        while (*cursor && *cursor != '=' && cursor - name < 255) ++cursor;
        if (*cursor != '=') break;
        const auto field = digestField({name, static_cast<std::size_t>(cursor - name)});
        ++cursor;

        const bool quoted = *cursor == '"';
        if (quoted) ++cursor;
        const char* start = cursor;
        bool escaped = false;
        while (*cursor && cursor - start < 1023) {
            const auto byte = *cursor;
            if (byte == '\r' || byte == '\n' || (quoted ? byte == '"' && !escaped : byte == ',')) break;
            escaped = byte == '\\' && !escaped;
            ++cursor;
        }
        const auto length = static_cast<std::size_t>(cursor - start);
        if (*cursor && length < 1023) ++cursor;
        if (field != DigestField::unknown && field != DigestField::stale) {
            std::memcpy(value, start, length);
            value[length] = '\0';
        }
        switch (field) {
        case DigestField::stale:
            if (length == 4 && equalLegacyAsciiPrefix(start, "true", 4)) {
                record[0x10] = std::byte{1};
                writeHeaderWord(record + 0x20, 1);
            }
            break;
        case DigestField::nonce:
            if (!save(0, value)) return 3;
            break;
        case DigestField::realm:
            if (!save(8, value)) return 3;
            break;
        case DigestField::opaque:
            if (!save(0x14, value)) return 3;
            break;
        case DigestField::qop: {
            const auto list = duplicate(value);
            if (!list) return 3;
            auto* token = reinterpret_cast<char*>(ops.storage.resolve(ops.storage.context, list));
            while (*token) {
                if (*token == ',') {
                    ++token;
                    continue;
                }
                auto* separator = std::strchr(token, ',');
                if (separator) *separator = '\0';
                if (equalLegacyAscii(token, "auth")) auth = true;
                else if (equalLegacyAscii(token, "auth-int")) authInt = true;
                if (!separator) break;
                token = separator + 1;
            }
            ops.storage.release(ops.storage.context, list);
            if ((auth || authInt) && !save(0x18, auth ? "auth" : "auth-int")) return 3;
            break;
        }
        case DigestField::algorithm:
            if (!save(0x1c, value)) return 3;
            if (equalLegacyAscii(value, "MD5-sess")) writeHeaderWord(record + 0xc, 1);
            else if (equalLegacyAscii(value, "MD5")) writeHeaderWord(record + 0xc, 0);
            else return 2;
            break;
        default:
            break;
        }
        cursor = skipSpaces(cursor);
        if (*cursor == ',') ++cursor;
    }
    if (hadNonce && record[0x10] == std::byte{}) return 1;
    return readHeaderWord(record, 0) ? 4 : 1;
}

int outputLegacyCurlDigest(std::byte* session, std::byte* connection, LegacyCurlSessionAbi abi,
        bool proxy, const char* method, const char* uri, const LegacyCurlDigestOutputOps& ops) {
    constexpr int noMemory = 27;
    const bool x86 = abi == LegacyCurlSessionAbi::x86;
    auto* record = session + (x86 ? 0x84bc : 0x8460) + (proxy ? 36 : 0);
    auto* auth = session + (x86 ? 0x8504 : 0x84a8) + (proxy ? 16 : 0);
    auto* headerSlot = connection + (proxy ? 0x1d4 : 0x1e0);
    const auto user = readHeaderWord<std::uint32_t>(connection, proxy ? 0x10c : 0x104);
    const auto password = readHeaderWord<std::uint32_t>(connection, proxy ? 0x110 : 0x108);
    void* const context = ops.storage.context;
    const auto text = [&](std::uint32_t address) -> char* {
        return address ? reinterpret_cast<char*>(ops.storage.resolve(context, address)) : nullptr;
    };
    const auto field = [&](unsigned offset) { return readHeaderWord<std::uint32_t>(record, offset); };
    if (const auto previous = readHeaderWord<std::uint32_t>(headerSlot, 0)) {
        ops.storage.release(context, previous);
        writeHeaderWord(headerSlot, 0);
    }
    auth[12] = std::byte(field(0) != 0);
    if (auth[12] == std::byte{}) return 0;
    if (!field(32)) writeHeaderWord(record + 32, 1);
    if (!field(4)) {
        char seconds[7];
        digestNonceSeconds(seconds, ops.seconds(context));
        const auto nonce = ops.encodeNonce(context, seconds, 6);
        if (!nonce) return noMemory;
        writeHeaderWord(record + 4, nonce);
    }

    constexpr char triplet[] = "%s:%s:%s";
    auto digestInput = formatDigestText(ops, triplet, user ? text(user) : "", text(field(8)), password ? text(password) : "");
    if (!digestInput) return noMemory;
    std::uint8_t digest[16];
    const auto consumeDigest = [&](std::uint32_t address) {
        digestLegacyMd5String(digest, text(address));
        ops.storage.release(context, address);
    };
    consumeDigest(digestInput);
    const auto firstHash = ops.allocate(context, 33);
    if (!firstHash) return noMemory;
    formatLegacyCurlMd5Hex(digest, text(firstHash));
    if (field(12) == 1) {
        digestInput = formatDigestText(ops, triplet, text(firstHash), text(field(0)), text(field(4)));
        if (!digestInput) return noMemory;
        consumeDigest(digestInput);
        formatLegacyCurlMd5Hex(digest, text(firstHash));
    }

    const char* query = auth[14] != std::byte{} ? std::strchr(uri, '?') : nullptr;
    digestInput = query ? formatDigestText(ops, "%s:%.*s", method, static_cast<int>(query - uri), uri)
                        : formatDigestText(ops, "%s:%s", method, uri);
    if (!digestInput) {
        ops.storage.release(context, firstHash);
        return noMemory;
    }
    consumeDigest(digestInput);
    char secondHash[33], response[33];
    formatLegacyCurlMd5Hex(digest, secondHash);
    if (const auto qop = field(24)) {
        digestInput = formatDigestText(ops, "%s:%s:%08x:%s:%s:%s",
            text(firstHash), text(field(0)), readHeaderWord(record, 32), text(field(4)), text(qop), secondHash);
    } else {
        digestInput = formatDigestText(ops, triplet, text(firstHash), text(field(0)), secondHash);
    }
    ops.storage.release(context, firstHash);
    if (!digestInput) return noMemory;
    consumeDigest(digestInput);
    formatLegacyCurlMd5Hex(digest, response);

    constexpr char noQopHeader[] =
        "%sAuthorization: Digest username=\"%s\", realm=\"%s\", nonce=\"%s\", uri=\"%s\", response=\"%s\"";
    constexpr char qopHeader[] =
        "%sAuthorization: Digest username=\"%s\", realm=\"%s\", nonce=\"%s\", uri=\"%s\", "
        "cnonce=\"%s\", nc=%08x, qop=\"%s\", response=\"%s\"";
    const auto* prefix = proxy ? "Proxy-" : "";
    const char* username = user ? text(user) : "";
    std::uint32_t header;
    if (const auto qop = field(24)) {
        header = formatDigestText(ops, qopHeader, prefix, username, text(field(8)), text(field(0)), uri,
            text(field(4)), readHeaderWord(record, 32), text(qop), response);
        writeHeaderWord(headerSlot, header);
        if (equalLegacyAscii(text(field(24)), "auth")) writeHeaderWord(record + 32, field(32) + 1);
    } else {
        header = formatDigestText(ops, noQopHeader, prefix, username, text(field(8)), text(field(0)), uri, response);
        writeHeaderWord(headerSlot, header);
    }
    if (!header) return noMemory;
    for (const auto offset : {20u, 28u}) {
        const auto option = field(offset);
        if (!option) continue;
        const auto next = formatDigestText(ops, offset == 20 ? "%s, opaque=\"%s\"" : "%s, algorithm=\"%s\"",
            text(header), text(option));
        if (!next) return noMemory;
        ops.storage.release(context, readHeaderWord<std::uint32_t>(headerSlot, 0));
        header = next;
        writeHeaderWord(headerSlot, header);
    }
    const auto length = std::strlen(text(header));
    header = ops.resize(context, header, length + 3);
    if (!header) return noMemory;
    std::memcpy(text(header) + length, "\r\n", 3);
    writeHeaderWord(headerSlot, header);
    return 0;
}

int outputLegacyCurlAuth(std::byte* session, const std::byte* connection, LegacyCurlSessionAbi abi,
        const char* method, const char* uri, std::uint8_t tunnel, const LegacyCurlAuthOutputOps& ops) {
    const bool x86 = abi == LegacyCurlSessionAbi::x86;
    auto* origin = session + (x86 ? 0x8504 : 0x84a8);
    auto* proxy = origin + 16;
    const bool usingProxy = connection[0x197] != std::byte{};
    if ((!usingProxy || connection[0x199] == std::byte{}) && connection[0x198] == std::byte{}) {
        origin[12] = proxy[12] = std::byte{1};
        return 0;
    }
    const auto select = [](std::byte* auth) {
        const auto picked = readHeaderWord<std::uint32_t>(auth, 4);
        if (picked) return picked;
        const auto wanted = readHeaderWord<std::uint32_t>(auth, 0);
        if (wanted) writeHeaderWord(auth + 4, wanted);
        return wanted;
    };
    select(origin);
    const auto proxyScheme = select(proxy);
    const auto send = [&](std::byte* auth, std::uint32_t scheme, bool viaProxy) {
        const char* label;
        if (scheme == 2) {
            if (const int result = ops.digest(ops.context, viaProxy, method, uri)) return result;
            label = "Digest";
        } else if (scheme == 1) {
            if (connection[viaProxy ? 0x199 : 0x198] == std::byte{} ||
                    ops.hasHeader(ops.context, viaProxy ? "Proxy-authorization:" : "Authorization:")) {
                auth[12] = std::byte{1};
                auth[13] = std::byte{};
                return 0;
            }
            if (const int result = ops.basic(ops.context, viaProxy)) return result;
            auth[12] = std::byte{1};
            label = "Basic";
        } else {
            auth[13] = std::byte{};
            return 0;
        }
        const auto username = readHeaderWord<std::uint32_t>(connection, viaProxy ? 0x10c : 0x104);
        ops.info(ops.context, viaProxy ? "Proxy" : "Server", label, username ? ops.resolve(ops.context, username) : "");
        auth[13] = auth[12] ^ std::byte{1};
        return 0;
    };
    if (!usingProxy || connection[0x1a0] != std::byte{tunnel}) {
        proxy[12] = std::byte{1};
    } else if (const int result = send(proxy, proxyScheme, true)) {
        return result;
    }
    const auto host = x86 ? 0x8490 : 0x8434;
    if (session[host] != std::byte{} && connection[0x1a6] == std::byte{} &&
            session[x86 ? 0x25b : 0x22f] == std::byte{}) {
        const auto initialHost = readHeaderWord<std::uint32_t>(session, host + 4);
        if (initialHost && !equalLegacyAscii(ops.resolve(ops.context, initialHost),
                ops.resolve(ops.context, readHeaderWord<std::uint32_t>(connection, 0x80)))) {
            origin[12] = std::byte{1};
            return 0;
        }
    }
    return send(origin, readHeaderWord<std::uint32_t>(origin, 4), false);
}

int appendLegacyCurlExpectContinue(std::byte* session, LegacyCurlSessionAbi abi, std::int32_t connectionVersion,
        const LegacyCurlStringList* headers, const LegacyCurlHeaderWriter& writer) {
    const bool x86 = abi == LegacyCurlSessionAbi::x86;
    auto& enabled = session[x86 ? 0x855c : 0x8500];
    enabled = std::byte{};
    const auto setting = readHeaderWord(session, x86 ? 0x1dc : 0x1b4);
    if (setting != 2 && (setting == 1 || (connectionVersion != 11 &&
            (connectionVersion == 10 || readHeaderWord(session, x86 ? 0x8558 : 0x84fc) == 10)))) return 0;
    if (const auto* header = findLegacyCurlHeader(headers, "Expect:")) {
        enabled = std::byte(compareLegacyCurlHeader(header, "Expect:", "100-continue"));
        return 0;
    }
    const int result = writer.append(writer.context, "Expect: 100-continue\r\n", nullptr);
    if (!result) enabled = std::byte{1};
    return result;
}

bool matchesLegacyCurlStatusPrefix(const LegacyCurlStringList* aliases, const char* line) noexcept {
    for (auto* node = aliases; node; node = node->next) {
        if (equalLegacyAsciiPrefix(node->text, line, std::strlen(node->text))) return true;
    }
    return equalLegacyAsciiPrefix("HTTP/", line, 5);
}

int appendLegacyCurlHeaderFragment(LegacyCurlHeaderBuffer& buffer, LegacyCurlHeaderRead& read,
        std::uint32_t length, const LegacyCurlHeaderBufferOps& ops) {
    const auto required = read.used + length;
    if (required >= buffer.capacity) {
        constexpr std::uint32_t limit = 0x19000;
        if (required > limit) {
            ops.fail(ops.context, LegacyCurlHeaderFailure::tooLong);
            return 27;
        }
        const auto capacity = std::max(buffer.capacity * 2, required * 3 / 2);
        const auto offset = read.cursor - buffer.data;
        auto* grown = ops.resize(ops.context, buffer.data, capacity);
        if (!grown) {
            ops.fail(ops.context, LegacyCurlHeaderFailure::allocation);
            return 27;
        }
        buffer = {grown, capacity};
        read.cursor = grown + offset;
    }
    if (length) std::memcpy(read.cursor, read.source, length);
    read.used += length;
    read.cursor += length;
    *read.cursor = '\0';
    return 0;
}

const char* findLegacyCurlHeader(const LegacyCurlStringList* headers, const char* prefix) noexcept {
    const auto length = std::strlen(prefix);
    for (auto* node = headers; node; node = node->next) {
        if (equalLegacyAsciiPrefix(node->text, prefix, length)) return node->text;
    }
    return nullptr;
}

bool compareLegacyCurlHeader(const char* header, const char* prefix, const char* value) noexcept {
    const auto nameLength = std::strlen(prefix);
    if (!equalLegacyAsciiPrefix(header, prefix, nameLength)) return false;
    const auto* first = skipSpaces(header + nameLength);
    const auto* end = std::strchr(first, '\r');
    if (!end) end = std::strchr(first, '\n');
    if (!end) end = first + std::strlen(first);
    const auto length = std::strlen(value);
    if (!length) return true;
    if (length > static_cast<std::size_t>(end - first)) return false;
    const auto needle = uppercaseLegacyAscii(static_cast<unsigned char>(*value));
    for (const auto* last = end - length; first <= last; ++first) {
        if (uppercaseLegacyAscii(static_cast<unsigned char>(*first)) == needle &&
            equalLegacyAsciiPrefix(first + 1, value + 1, length - 1)) return true;
    }
    return false;
}

int appendLegacyCurlCustomHeaders(const LegacyCurlStringList* headers, const LegacyCurlHeaderFilter& filter,
                                  const LegacyCurlHeaderWriter& writer) {
    for (auto* node = headers; node; node = node->next) {
        const auto* line = node->text;
        const auto* colon = std::strchr(line, ':');
        if (!colon || !*skipSpaces(colon + 1)) continue;
        if (filter.hostProvided && equalLegacyAsciiPrefix(line, "Host:", 5)) continue;
        if (filter.requestKind == 3 && equalLegacyAsciiPrefix(line, "Content-Type:", 13)) continue;
        if (filter.omitLength && equalLegacyAsciiPrefix(line, "Content-Length", 14)) continue;
        if (filter.connectionProvided && equalLegacyAsciiPrefix(line, "Connection", 10)) continue;
        if (const auto result = writer.append(writer.context, "%s\r\n", line)) return result;
    }
    return 0;
}

int appendLegacyCurlTimeCondition(std::int32_t condition, std::int32_t seconds, char* scratch, std::size_t capacity,
                                  const LegacyCurlHeaderTime& time, const LegacyCurlHeaderWriter& writer) {
    LegacyCurlHeaderCalendar date;
    if (const auto error = time.utc(time.context, seconds, date)) {
        time.error(time.context, "Invalid TIMEVALUE\n");
        return error;
    }
    constexpr const char* weekdays[]{"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat"};
    constexpr const char* months[]{"Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};
    const auto year = static_cast<std::int32_t>(static_cast<std::uint32_t>(date.year) + 1900u);
    char dateText[80];
    HeaderDateText formatted{dateText};
    formatted.append(weekdays[date.weekday]);
    formatted.append(", ");
    formatted.number(date.day, 2, '0');
    formatted.append(" ");
    formatted.append(months[date.month]);
    formatted.append(" ");
    formatted.number(year, 4, ' ');
    formatted.append(" ");
    formatted.number(date.hour, 2, '0');
    formatted.append(":");
    formatted.number(date.minute, 2, '0');
    formatted.append(":");
    formatted.number(date.second, 2, '0');
    formatted.append(" GMT");
    if (capacity) {
        const auto length = std::min(capacity - 1, static_cast<std::size_t>(formatted.next - dateText));
        std::memcpy(scratch, dateText, length);
        scratch[length] = '\0';
    }
    const char* format = "If-Modified-Since: %s\r\n";
    if (condition == 2) format = "If-Unmodified-Since: %s\r\n";
    else if (condition == 3) format = "Last-Modified: %s\r\n";
    return writer.append(writer.context, format, scratch);
}

char* copyLegacyCurlHeaderValue(const char* header, void* context, char* (*allocate)(void*, std::size_t)) {
    while (*header && *header != ':') ++header;
    const auto* first = skipSpaces(header + (*header == ':'));
    const auto* last = std::strchr(first, '\r');
    if (!last) last = std::strchr(first, '\n');
    if (!last) last = first + std::strlen(first);
    while (last != first && isSpace(*last)) --last;
    const auto length = static_cast<std::size_t>(last - first) + 1;
    auto* value = allocate(context, length + 1);
    if (value) {
        std::memcpy(value, first, length);
        value[length] = '\0';
    }
    return value;
}

} // namespace btr
