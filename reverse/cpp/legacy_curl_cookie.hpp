#pragma once

#include "legacy_curl_format.hpp"
#include "legacy_curl_list.hpp"
#include "legacy_curl_share.hpp"

#include <cstdint>

namespace btr {

struct LegacyCurlCookie {
    LegacyCurlCookie* next;
    char* name;
    char* value;
    char* path;
    char* domain;
    std::int64_t expires;
    char* expiryText;
    char* version;
    char* maxAge;
    std::uint8_t tailMatch;
    std::uint8_t secure;
    std::uint8_t live;
    std::uint8_t httpOnly;
};

struct LegacyCurlCookieJar {
    LegacyCurlCookie* head;
    char* filename;
    std::uint8_t running;
    std::uint32_t count;
    std::uint8_t newSession;
};

struct LegacyCurlCookieFiles {
    LegacyCurlStringList* files;
    LegacyCurlCookieJar* jar;
    LegacyCurlShare* share;
    std::uint8_t newSession;
    void* session;
    const char* outputFilename = nullptr;
};

enum class LegacyCurlCookieNotice { illegalDomain, domainMismatch, added, replaced };

struct LegacyCurlCookieParseEffects {
    std::int32_t (*now)(std::int32_t*) = nullptr;
    void (*notice)(void*, LegacyCurlCookieNotice, const char*, const LegacyCurlCookie*) = nullptr;
};

struct LegacyCurlCookieImport {
    void* standardInput;
    void* (*open)(const char*, const char*);
    char* (*readLine)(char*, int, void*);
    void (*close)(void*);
    void (*add)(void*, LegacyCurlCookieJar*, int, char*, const char*, const char*);
    LegacyCurlCookieParseEffects parser{};
#if defined(__arm__) || defined(__aarch64__) || defined(_M_ARM) || defined(_M_ARM64)
    LegacyCurlFormatAbi abi = LegacyCurlFormatAbi::arm;
#else
    LegacyCurlFormatAbi abi = LegacyCurlFormatAbi::x86;
#endif
};

struct LegacyCurlCookieExport {
    void* standardOutput;
    void* (*open)(const char*, const char*);
    std::size_t (*write)(void*, const char*, std::size_t);
    void (*close)(void*);
    void (*warning)(void*, const char*);
};

LegacyCurlCookie* addLegacyCurlCookie(void* session, LegacyCurlCookieJar& jar, bool header, char* line,
    const char* hostname, const char* requestPath, const LegacyCurlFormatOps& ops, LegacyCurlFormatAbi abi,
    const LegacyCurlCookieParseEffects& effects);

void destroyLegacyCurlCookie(LegacyCurlCookie& cookie, void (*release)(void*));
int compareLegacyCurlCookiePath(const LegacyCurlCookie& first, const LegacyCurlCookie& second) noexcept;
bool legacyCurlCookieTailMatches(const char* suffix, const char* hostname) noexcept;
char* formatLegacyCurlCookie(const LegacyCurlCookie& cookie, const LegacyCurlFormatOps& ops, LegacyCurlFormatAbi abi);

void freeLegacyCurlCookies(LegacyCurlCookie* first, bool withFields, void (*release)(void*));
void clearLegacyCurlCookies(LegacyCurlCookieJar* jar, void (*release)(void*));
void clearLegacyCurlSessionCookies(LegacyCurlCookieJar* jar, void (*release)(void*));
void destroyLegacyCurlCookieJar(LegacyCurlCookieJar* jar, void (*release)(void*));
LegacyCurlCookie* findLegacyCurlCookies(const LegacyCurlCookieJar* jar, const char* hostname, const char* path,
    bool secure, std::int32_t (*now)(std::int32_t*), const LegacyCurlEscapeMemory& memory);
LegacyCurlStringList* listLegacyCurlCookies(const LegacyCurlCookieJar* jar, const LegacyCurlFormatOps& ops,
    LegacyCurlFormatAbi abi);
LegacyCurlCookieJar* initializeLegacyCurlCookieJar(void* session, const char* filename, LegacyCurlCookieJar* jar,
    std::uint8_t newSession, const LegacyCurlFormatOps& ops, const LegacyCurlCookieImport& input);
void loadLegacyCurlCookieFiles(LegacyCurlCookieFiles& state, const LegacyCurlFormatOps& ops,
    const LegacyCurlCookieImport& input);
void flushLegacyCurlCookies(LegacyCurlCookieFiles& state, bool clean, const LegacyCurlFormatOps& ops,
    const LegacyCurlCookieImport& input, const LegacyCurlCookieExport& output);

} // namespace btr
