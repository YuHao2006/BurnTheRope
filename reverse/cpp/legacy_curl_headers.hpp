#pragma once

#include "legacy_curl_list.hpp"
#include "legacy_curl_runtime.hpp"

#include <cstdarg>
#include <cstdint>

namespace btr {

struct LegacyCurlHeaderFilter {
    bool hostProvided;
    std::int32_t requestKind;
    bool omitLength;
    bool connectionProvided;
};

struct LegacyCurlHeaderWriter {
    void* context;
    // A literal header has no value argument.
    int (*append)(void*, const char* format, const char* value);
};

struct LegacyCurlHeaderCalendar {
    std::int32_t second, minute, hour, day, month, year, weekday, yearDay, daylight;
};

struct LegacyCurlHeaderTime {
    void* context;
    int (*utc)(void*, std::int32_t, LegacyCurlHeaderCalendar&);
    void (*error)(void*, const char*);
};

struct LegacyCurlAuthSelection {
    std::uint32_t wanted, picked, available;
};

bool selectLegacyCurlAuth(LegacyCurlAuthSelection& selection) noexcept;
std::uint8_t legacyCurlShouldFailResponse(const std::byte* session, LegacyCurlSessionAbi abi,
    bool originCredentials, bool proxyCredentials) noexcept;

struct LegacyCurlAuthActionOps {
    void* context;
    void (*safeFree)(void*, std::uint32_t);
    std::uint32_t (*duplicate)(void*, std::uint32_t);
    int (*rewind)(void*);
    void (*fail)(void*, std::int32_t response);
};

int applyLegacyCurlAuthResponse(std::byte* session, const std::byte* connection,
    LegacyCurlSessionAbi abi, const LegacyCurlAuthActionOps& ops);

struct LegacyCurlAuthRewindOps {
    void* context;
    const std::byte* (*resolve)(void*, std::uint32_t address);
    void (*closeNotice)(void*, std::int64_t remaining);
    int (*rewind)(void*);
};

int rewindLegacyCurlAuthUpload(std::byte* session, std::byte* connection,
    LegacyCurlSessionAbi abi, const LegacyCurlAuthRewindOps& ops);

struct LegacyCurlAuthHeaderOps {
    void* context;
    int (*readDigest)(void*, bool proxy, const char* challenge);
    void (*info)(void*, const char*);
};

int parseLegacyCurlAuthHeader(std::byte* session, LegacyCurlSessionAbi abi, std::int32_t status,
    const char* header, const LegacyCurlAuthHeaderOps& ops);

struct LegacyCurlDigestParseOps {
    LegacyCurlMultiStorage storage;
    std::uint32_t (*duplicate)(void*, const char*);
};

int parseLegacyCurlDigest(std::byte* session, LegacyCurlSessionAbi abi, bool proxy,
    const char* challenge, const LegacyCurlDigestParseOps& ops);

struct LegacyCurlDigestOutputOps {
    LegacyCurlMultiStorage storage;
    std::uint32_t (*format)(void*, const char*, std::va_list);
    std::uint32_t (*allocate)(void*, std::size_t);
    std::uint32_t (*resize)(void*, std::uint32_t, std::size_t);
    std::int32_t (*seconds)(void*);
    std::uint32_t (*encodeNonce)(void*, const char*, std::size_t);
};

int outputLegacyCurlDigest(std::byte* session, std::byte* connection, LegacyCurlSessionAbi abi,
    bool proxy, const char* method, const char* uri, const LegacyCurlDigestOutputOps& ops);

struct LegacyCurlBasicOutputOps {
    LegacyCurlMultiStorage storage;
    std::size_t (*encode)(void*, std::uint32_t session, const char*, std::size_t length, std::uint32_t& output);
    std::uint32_t (*formatHeader)(void*, const char* prefix, std::uint32_t encoded);
};

int outputLegacyCurlBasic(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, bool proxy,
                          const LegacyCurlBasicOutputOps& ops);

struct LegacyCurlAuthOutputOps {
    void* context;
    const char* (*resolve)(void*, std::uint32_t);
    bool (*hasHeader)(void*, const char*);
    int (*basic)(void*, bool proxy);
    int (*digest)(void*, bool proxy, const char* method, const char* uri);
    void (*info)(void*, const char* side, const char* scheme, const char* username);
};

int outputLegacyCurlAuth(std::byte* session, const std::byte* connection, LegacyCurlSessionAbi abi,
    const char* method, const char* uri, std::uint8_t tunnel, const LegacyCurlAuthOutputOps& ops);
int appendLegacyCurlExpectContinue(std::byte* session, LegacyCurlSessionAbi abi, std::int32_t connectionVersion,
    const LegacyCurlStringList* headers, const LegacyCurlHeaderWriter& writer);
bool matchesLegacyCurlStatusPrefix(const LegacyCurlStringList* aliases, const char* line) noexcept;

struct LegacyCurlHeaderBuffer {
    char* data;
    std::uint32_t capacity;
};

struct LegacyCurlHeaderRead {
    char* cursor;
    std::uint32_t used;
    const char* source;
};

enum class LegacyCurlHeaderFailure { tooLong, allocation };

struct LegacyCurlHeaderBufferOps {
    void* context;
    char* (*resize)(void*, char*, std::uint32_t);
    void (*fail)(void*, LegacyCurlHeaderFailure);
};

int appendLegacyCurlHeaderFragment(LegacyCurlHeaderBuffer& buffer, LegacyCurlHeaderRead& read,
    std::uint32_t length, const LegacyCurlHeaderBufferOps& ops);

const char* findLegacyCurlHeader(const LegacyCurlStringList* headers, const char* prefix) noexcept;
bool compareLegacyCurlHeader(const char* header, const char* prefix, const char* value) noexcept;
char* copyLegacyCurlHeaderValue(const char* header, void* context, char* (*allocate)(void*, std::size_t));
int appendLegacyCurlCustomHeaders(const LegacyCurlStringList* headers, const LegacyCurlHeaderFilter& filter,
                                  const LegacyCurlHeaderWriter& writer);
int appendLegacyCurlTimeCondition(std::int32_t condition, std::int32_t seconds, char* scratch, std::size_t capacity,
                                  const LegacyCurlHeaderTime& time, const LegacyCurlHeaderWriter& writer);

} // namespace btr
