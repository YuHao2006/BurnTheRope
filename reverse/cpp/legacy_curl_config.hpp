#pragma once

#include <cstddef>
#include <cstdint>

namespace btr {

struct LegacyCurlSslConfig {
    std::int32_t version;
    std::int32_t certificateVerifyResult;
    std::int32_t verifyPeer;
    std::int32_t verifyHost;
    char* caPath;
    char* caFile;
    const char* crlFile;
    const char* issuerCertificate;
    char* randomFile;
    char* egdSocket;
    char* cipherList;
    std::int32_t sessionLimit;
    int (*contextCallback)(void*, void*, void*);
    void* context;
    unsigned char useSessionId;
    unsigned char collectCertificateInfo;
};

bool equalLegacyCurlOptionalAscii(const char* first, const char* second) noexcept;
bool matchesLegacyCurlSslConfig(const LegacyCurlSslConfig& first, const LegacyCurlSslConfig& second) noexcept;
bool cloneLegacyCurlSslConfig(const LegacyCurlSslConfig& source, LegacyCurlSslConfig& destination,
                              char* (*duplicate)(const char*));
void freeLegacyCurlSslConfig(const LegacyCurlSslConfig& config, void (*release)(void*));
bool equalLegacyCurlString(const char* first, const char* second) noexcept;
bool equalLegacyCurlStringPrefix(const char* first, const char* second, std::size_t count) noexcept;

struct LegacyCurlNetrcEffects {
    void* context;
    char* (*environment)(void*, const char* name);
    std::uint32_t (*effectiveUser)(void*);
    const char* (*accountHome)(void*, std::uint32_t user);
    char* (*makePath)(void*, const char* directory, const char* separator, const char* filename);
    void* (*open)(void*, const char* path);
    bool (*line)(void*, void* file, char* output, std::size_t capacity);
    void (*close)(void*, void* file);
    void (*release)(void*, char*);
};

int parseLegacyCurlNetrc(const char* host, char* login, char* password, const char* path,
                        const LegacyCurlNetrcEffects& effects);

} // namespace btr
