#pragma once

#include "legacy_curl_progress.hpp"

namespace btr {

struct LegacyCurlCertificateInfo {
    std::int32_t count;
    void** certificates;
};

struct LegacyCurlInfo {
    const char* effectiveUrl;
    const char* privateValue;
    const char* ftpEntryPath;
    const char* redirectUrl;
    char* contentType;
    std::int32_t responseCode;
    std::int32_t proxyResponseCode;
    std::int32_t httpVersion;
    std::int32_t fileTime;
    std::uint8_t conditionUnmet;
    std::int32_t headerSize;
    std::int32_t requestSize;
    std::int32_t proxyAuthAvailable;
    std::int32_t httpAuthAvailable;
    std::int32_t connectionCount;
    std::int32_t sslVerifyResult;
    std::int32_t redirectCount;
    std::int32_t osError;
    const char* rtspSessionId;
    std::int32_t rtspClientSequence;
    std::int32_t rtspServerSequence;
    std::int32_t rtspReceivedSequence;
    char primaryIp[48];
    std::int32_t primaryPort;
    char localIp[48];
    std::int32_t localPort;
    LegacyCurlCertificateInfo certificateInfo;
};

struct LegacyCurlInfoEffects {
    void* context;
    void (*release)(void*, void*);
    std::int32_t (*lastSocket)(void*);
    void* (*cookieList)(void*);
};

int resetLegacyCurlInfo(LegacyCurlInfo& info, LegacyCurlProgress& progress, const LegacyCurlInfoEffects& effects);
int readLegacyCurlInfo(const LegacyCurlInfo* info, const LegacyCurlProgress& progress, std::uint32_t key,
                       void* output, const LegacyCurlInfoEffects& effects);
int getLegacyCurlInfo(const LegacyCurlInfo* info, const LegacyCurlProgress& progress, std::uint32_t key,
                      void* output, const LegacyCurlInfoEffects& effects);

} // namespace btr
