#include "legacy_curl_cookie.hpp"

#include "legacy_date.hpp"

#include <algorithm>
#include <cerrno>
#include <cstdlib>
#include <cstring>
#include <ctime>
#include <new>
#include <string_view>

namespace btr {
namespace {

constexpr std::size_t nameCapacity = 1024, valueCapacity = 5000;

bool horizontalSpace(char value) noexcept { return value == ' ' || value == '\t'; }

const char* skipHorizontalSpace(const char* text) noexcept {
    while (horizontalSpace(*text)) ++text;
    return text;
}

bool assignText(char*& field, const char* text, const LegacyCurlFormatOps& ops) {
    if (field) ops.memory.release(field);
    field = ops.duplicate(text);
    return field != nullptr;
}

bool equalOptionalText(const char* first, const char* second) noexcept {
    return first == second || (first && second && equalLegacyAscii(first, second));
}

std::int32_t readWordTime(const char* text) {
    const auto value = std::strtoll(text, nullptr, 10);
    if (value < INT32_MIN || value > INT32_MAX) errno = ERANGE;
    return static_cast<std::int32_t>(std::clamp(value, static_cast<long long>(INT32_MIN),
                                               static_cast<long long>(INT32_MAX)));
}

bool hasDomainDot(const char* domain) noexcept {
    while (const auto* dot = std::strchr(domain, '.')) {
        if (dot != domain) return true;
        domain = dot + 1;
    }
    return false;
}

struct HeaderFields {
    LegacyCurlCookie& cookie;
    const LegacyCurlFormatOps& ops;
    const LegacyCurlCookieParseEffects& effects;
    void* session;
    const char* hostname;
    std::int32_t now;
    bool domainRejected = false;

    bool addDomain(const char* value) {
        const auto* suffix = value + (*value == '.');
        if (!hasDomainDot(suffix)) {
            if (effects.notice) effects.notice(session, LegacyCurlCookieNotice::illegalDomain, value, nullptr);
            domainRejected = true;
        } else if (hostname && !legacyCurlCookieTailMatches(suffix, hostname)) {
            if (effects.notice) effects.notice(session, LegacyCurlCookieNotice::domainMismatch, suffix, nullptr);
            domainRejected = true;
        } else {
            if (!assignText(cookie.domain, suffix + (*suffix == '.'), ops)) return false;
            cookie.tailMatch = 1;
        }
        return true;
    }

    bool add(const char* name, const char* value) {
        if (equalLegacyAscii(name, "path")) return assignText(cookie.path, value, ops);
        if (equalLegacyAscii(name, "domain")) return addDomain(value);
        if (equalLegacyAscii(name, "version")) return assignText(cookie.version, value, ops);
        if (equalLegacyAscii(name, "max-age")) {
            if (!assignText(cookie.maxAge, value, ops)) return false;
            const auto offset = readWordTime(cookie.maxAge + (*cookie.maxAge == '"'));
            const auto seconds = static_cast<std::uint32_t>(now) + static_cast<std::uint32_t>(offset);
            cookie.expires = static_cast<std::int32_t>(seconds);
        } else if (equalLegacyAscii(name, "expires")) {
            if (!assignText(cookie.expiryText, value, ops)) return false;
            const auto seconds = parseLegacyCurlDate(value);
            cookie.expires = seconds == 0 ? 1 : std::max(seconds, 0);
        } else if (!cookie.name) {
            cookie.name = ops.duplicate(name);
            cookie.value = ops.duplicate(value);
            return cookie.name && cookie.value;
        }
        return true;
    }
};

bool readHeaderFields(HeaderFields& fields, const char* text, char* value) {
    char name[nameCapacity];
    const char* field = skipHorizontalSpace(text);
    do {
        const auto* separator = std::strchr(field, ';');
        const auto* equals = std::strchr(field, '=');
        if (equals && (!separator || equals < separator)) {
            if (equals != field) {
                const auto nameLength = std::min(static_cast<std::size_t>(equals - field), nameCapacity - 1);
                std::memcpy(name, field, nameLength);
                name[nameLength] = '\0';
                auto length = nameLength == static_cast<std::size_t>(equals - field) ?
                    std::min(std::strcspn(equals + 1, ";\r\n"), valueCapacity - 1) : 0;
                while (length && horizontalSpace(equals[length])) --length;
                if (length) std::memcpy(value, equals + 1, length);
                value[length] = '\0';
                if (!fields.add(name, skipHorizontalSpace(value))) return false;
            }
        } else {
            const auto length = std::strcspn(field, ";\r\n");
            if (length == 6 && equalLegacyAsciiPrefix(field, "secure", length)) fields.cookie.secure = 1;
            if (length == 8 && equalLegacyAsciiPrefix(field, "httponly", length)) fields.cookie.httpOnly = 1;
        }
        if (!separator) break;
        field = skipHorizontalSpace(separator + 1);
    } while (*field);
    return !fields.domainRejected;
}

bool assignDefaults(LegacyCurlCookie& cookie, const char* host, const char* path, const LegacyCurlFormatOps& ops) {
    if (!cookie.domain && host && !assignText(cookie.domain, host, ops)) return false;
    if (cookie.path || !path) return true;
    const std::string_view request(path);
    const auto beforeQuery = request.substr(0, request.find('?'));
    const auto lastSlash = beforeQuery.rfind('/');
    if (lastSlash == std::string_view::npos) return true;
    const auto length = lastSlash + 1;
    cookie.path = static_cast<char*>(ops.memory.allocate(length + 1));
    if (!cookie.path) return false;
    std::memcpy(cookie.path, path, length);
    cookie.path[length] = '\0';
    return true;
}

char* nextTabField(char*& position) noexcept {
    while (*position == '\t') ++position;
    if (!*position) return nullptr;
    auto* first = position;
    while (*position && *position != '\t') ++position;
    if (*position) *position++ = '\0';
    return first;
}

enum class FileRecord { ignored, invalid, complete };

FileRecord readFileFields(LegacyCurlCookie& cookie, char* text, const LegacyCurlFormatOps& ops, LegacyCurlFormatAbi abi) {
    constexpr char httpOnly[] = "#HttpOnly_";
    if (std::strncmp(text, httpOnly, sizeof(httpOnly) - 1) == 0) {
        cookie.httpOnly = 1;
        text += sizeof(httpOnly) - 1;
    }
    if (*text == '#') return FileRecord::ignored;
    if (auto* cr = std::strchr(text, '\r')) *cr = '\0';
    if (auto* lf = std::strchr(text, '\n')) *lf = '\0';
    auto* field = nextTabField(text);
    if (!field || std::strchr(field, ':')) return FileRecord::ignored;
    unsigned column = 0;
    bool success = true;
    do {
        switch (column++) {
        case 0: success = assignText(cookie.domain, field + (*field == '.'), ops); break;
        case 1: cookie.tailMatch = equalLegacyAscii(field, "TRUE"); break;
        case 2:
            if (std::strcmp(field, "TRUE") && std::strcmp(field, "FALSE")) {
                success = assignText(cookie.path, field, ops);
                break;
            }
            success = assignText(cookie.path, "/", ops);
            ++column;
            [[fallthrough]];
        case 3: cookie.secure = equalLegacyAscii(field, "TRUE"); break;
        case 4: cookie.expires = abi == LegacyCurlFormatAbi::arm ? readWordTime(field) : std::strtoll(field, nullptr, 10); break;
        case 5: success = assignText(cookie.name, field, ops); break;
        case 6: success = assignText(cookie.value, field, ops); break;
        default: break;
        }
        field = nextTabField(text);
    } while (field && success);
    if (column == 6) success = assignText(cookie.value, "", ops) && success;
    return success && (column == 6 || column == 7) ? FileRecord::complete : FileRecord::invalid;
}

void replaceRecord(LegacyCurlCookie& old, LegacyCurlCookie& replacement, void (*release)(void*)) {
    replacement.next = old.next;
    release(old.name);
    constexpr char* LegacyCurlCookie::* fields[]{&LegacyCurlCookie::value, &LegacyCurlCookie::domain,
        &LegacyCurlCookie::path, &LegacyCurlCookie::expiryText, &LegacyCurlCookie::version, &LegacyCurlCookie::maxAge};
    for (auto field : fields) if (old.*field) release(old.*field);
    old = replacement;
    release(&replacement);
}

LegacyCurlCookie* commitRecord(void* session, LegacyCurlCookieJar& jar, LegacyCurlCookie& incoming,
    void (*release)(void*), const LegacyCurlCookieParseEffects& effects) {
    if (!jar.running && jar.newSession && !incoming.expires) {
        destroyLegacyCurlCookie(incoming, release);
        return nullptr;
    }
    incoming.live = jar.running;
    auto** slot = &jar.head;
    for (auto* old = jar.head; old; old = old->next) {
        if (equalOptionalText(old->name, incoming.name) && equalOptionalText(old->domain, incoming.domain) &&
            equalOptionalText(old->path, incoming.path)) {
            if (!incoming.live && old->live) {
                destroyLegacyCurlCookie(incoming, release);
                return nullptr;
            }
            replaceRecord(*old, incoming, release);
            if (jar.running && effects.notice) effects.notice(session, LegacyCurlCookieNotice::replaced, nullptr, old);
            ++jar.count;
            return old;
        }
        slot = &old->next;
    }
    if (jar.running && effects.notice) effects.notice(session, LegacyCurlCookieNotice::added, nullptr, &incoming);
    *slot = &incoming;
    ++jar.count;
    return &incoming;
}

} // namespace

LegacyCurlCookie* addLegacyCurlCookie(void* session, LegacyCurlCookieJar& jar, bool header, char* line,
    const char* hostname, const char* requestPath, const LegacyCurlFormatOps& ops, LegacyCurlFormatAbi abi,
    const LegacyCurlCookieParseEffects& effects) {
    const auto now = effects.now ? effects.now(nullptr) : static_cast<std::int32_t>(std::time(nullptr));
    auto* storage = ops.allocateZeroed(1, sizeof(LegacyCurlCookie));
    if (!storage) return nullptr;
    auto* cookie = ::new (storage) LegacyCurlCookie;
    if (!header) {
        const auto record = readFileFields(*cookie, line, ops, abi);
        if (record == FileRecord::complete) return commitRecord(session, jar, *cookie, ops.memory.release, effects);
        if (record == FileRecord::ignored) ops.memory.release(cookie);
        else destroyLegacyCurlCookie(*cookie, ops.memory.release);
        return nullptr;
    }
    auto* value = static_cast<char*>(ops.memory.allocate(valueCapacity));
    if (!value) {
        ops.memory.release(cookie);
        return nullptr;
    }
    HeaderFields fields{*cookie, ops, effects, session, hostname, now};
    const bool parsed = readHeaderFields(fields, line, value) && assignDefaults(*cookie, hostname, requestPath, ops);
    ops.memory.release(value);
    if (parsed && cookie->name) return commitRecord(session, jar, *cookie, ops.memory.release, effects);
    destroyLegacyCurlCookie(*cookie, ops.memory.release);
    return nullptr;
}

} // namespace btr
