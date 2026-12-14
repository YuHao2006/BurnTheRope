#include "legacy_curl_config.hpp"

#include "legacy_curl_escape.hpp"
#include "legacy_date.hpp"

#include <algorithm>
#include <cstring>

#ifndef _WIN32
#include <strings.h>
#endif

namespace btr {

bool equalLegacyCurlOptionalAscii(const char* first, const char* second) noexcept {
    return first == second || (first && second && equalLegacyAscii(first, second));
}

bool matchesLegacyCurlSslConfig(const LegacyCurlSslConfig& first, const LegacyCurlSslConfig& second) noexcept {
    return first.version == second.version && first.verifyPeer == second.verifyPeer && first.verifyHost == second.verifyHost
        && equalLegacyCurlOptionalAscii(first.caPath, second.caPath)
        && equalLegacyCurlOptionalAscii(first.caFile, second.caFile)
        && equalLegacyCurlOptionalAscii(first.randomFile, second.randomFile)
        && equalLegacyCurlOptionalAscii(first.egdSocket, second.egdSocket)
        && equalLegacyCurlOptionalAscii(first.cipherList, second.cipherList);
}

bool cloneLegacyCurlSslConfig(const LegacyCurlSslConfig& source, LegacyCurlSslConfig& destination,
                              char* (*duplicate)(const char*)) {
    destination.useSessionId = source.useSessionId;
    destination.verifyHost = source.verifyHost;
    destination.verifyPeer = source.verifyPeer;
    destination.version = source.version;

    const auto copy = [duplicate](const char* original, char*& clone) {
        if (!original) {
            clone = nullptr;
            return true;
        }
        clone = duplicate(original);
        return clone != nullptr;
    };
    return copy(source.caFile, destination.caFile)
        && copy(source.caPath, destination.caPath)
        && copy(source.cipherList, destination.cipherList)
        && copy(source.egdSocket, destination.egdSocket)
        && copy(source.randomFile, destination.randomFile);
}

void freeLegacyCurlSslConfig(const LegacyCurlSslConfig& config, void (*release)(void*)) {
    freeLegacyCurlBuffer(config.caFile, release);
    freeLegacyCurlBuffer(config.caPath, release);
    freeLegacyCurlBuffer(config.cipherList, release);
    freeLegacyCurlBuffer(config.egdSocket, release);
    freeLegacyCurlBuffer(config.randomFile, release);
}

bool equalLegacyCurlString(const char* first, const char* second) noexcept {
#ifdef _WIN32
    return _stricmp(first, second) == 0;
#else
    return ::strcasecmp(first, second) == 0;
#endif
}

bool equalLegacyCurlStringPrefix(const char* first, const char* second, std::size_t count) noexcept {
#ifdef _WIN32
    return _strnicmp(first, second, count) == 0;
#else
    return ::strncasecmp(first, second, count) == 0;
#endif
}

namespace {

constexpr bool netrcDelimiter(char value) noexcept { return value == ' ' || value == '\t' || value == '\n'; }

int readNetrcRecords(const char* host, char* login, char* password, bool matchLogin, void* file,
        const LegacyCurlNetrcEffects& effects) {
    enum class Field { inactive, host, record, login, password };
    Field field = Field::inactive;
    bool loginMatches = false;
    int result = 1;
    char line[256];
    while (effects.line(effects.context, file, line, sizeof(line))) {
        auto* cursor = line;
        while (true) {
            while (netrcDelimiter(*cursor)) ++cursor;
            if (!*cursor) break;
            if (*login && *password) return result;
            auto* const token = cursor;
            do { ++cursor; } while (*cursor && !netrcDelimiter(*cursor));
            const auto length = static_cast<std::size_t>(cursor - token);
            if (*cursor) *cursor++ = '\0';
            const auto copy = [token, length](char* buffer) {
                constexpr std::size_t maximum = 63;
                const auto size = std::min(length, maximum);
                std::memcpy(buffer, token, size);
                if (size < maximum) std::memset(buffer + size, 0, maximum - size);
            };
            switch (field) {
            case Field::inactive:
                if (length == 7 && equalLegacyAscii(token, "machine")) field = Field::host;
                break;
            case Field::host:
                if (equalLegacyAscii(host, token)) {
                    field = Field::record;
                    result = 0;
                } else {
                    field = Field::inactive;
                }
                break;
            case Field::record:
                if (length == 5 && equalLegacyAscii(token, "login")) field = Field::login;
                else if (length == 8 && equalLegacyAscii(token, "password")) field = Field::password;
                else if (length == 7 && equalLegacyAscii(token, "machine")) {
                    field = Field::host;
                    loginMatches = false;
                }
                break;
            case Field::login:
                if (matchLogin) loginMatches = equalLegacyAscii(login, token);
                else copy(login);
                field = Field::record;
                break;
            case Field::password:
                if (!matchLogin || loginMatches) copy(password);
                field = Field::record;
                break;
            }
        }
    }
    return result;
}

} // namespace

int parseLegacyCurlNetrc(const char* host, char* login, char* password, const char* path,
        const LegacyCurlNetrcEffects& effects) {
    void* const context = effects.context;
    const bool matchLogin = *login != '\0';
    char* environment = nullptr;
    char* generatedPath = nullptr;
    if (!path) {
        environment = effects.environment(context, "HOME");
        const char* home = environment ? environment : effects.accountHome(context, effects.effectiveUser(context));
        if (home) generatedPath = effects.makePath(context, home, "/", ".netrc");
        if (!generatedPath) {
            if (environment) effects.release(context, environment);
            return -1;
        }
        path = generatedPath;
    }
    int result = 1;
    if (auto* file = effects.open(context, path)) {
        result = readNetrcRecords(host, login, password, matchLogin, file, effects);
        effects.close(context, file);
    }
    if (environment) effects.release(context, environment);
    if (generatedPath) effects.release(context, generatedPath);
    return result;
}

} // namespace btr
