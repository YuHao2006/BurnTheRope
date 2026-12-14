#include "legacy_curl_info.hpp"

#include <cstring>

namespace btr {
namespace {

constexpr int ok = 0, badArgument = 43;
constexpr std::uint32_t stringKey = 0x100000, integerKey = 0x200000, doubleKey = 0x300000, listKey = 0x400000;

template<class Value>
int writeInfo(void* output, const Value& value) noexcept {
    std::memcpy(output, &value, sizeof(value));
    return ok;
}

} // namespace

int resetLegacyCurlInfo(LegacyCurlInfo& info, LegacyCurlProgress& progress, const LegacyCurlInfoEffects& effects) {
    resetLegacyCurlProgressTimes(progress);
    progress.elapsed = 0;
    progress.redirectTime = 0;
    info.responseCode = 0;
    info.httpVersion = 0;
    info.fileTime = -1;
    if (info.contentType) effects.release(effects.context, info.contentType);
    info.contentType = nullptr;
    info.headerSize = 0;
    info.requestSize = 0;
    info.connectionCount = 0;
    info.primaryIp[0] = '\0';
    info.localIp[0] = '\0';
    info.primaryPort = 0;
    info.localPort = 0;
    return ok;
}

int readLegacyCurlInfo(const LegacyCurlInfo* info, const LegacyCurlProgress& progress, std::uint32_t key,
                       void* output, const LegacyCurlInfoEffects& effects) {
    if (!info || !output) return badArgument;
    switch (key) {
    case stringKey + 1: return writeInfo(output, info->effectiveUrl ? info->effectiveUrl : "");
    case stringKey + 18: return writeInfo(output, static_cast<const char*>(info->contentType));
    case stringKey + 21: return writeInfo(output, info->privateValue);
    case stringKey + 30: return writeInfo(output, info->ftpEntryPath);
    case stringKey + 31: return writeInfo(output, info->redirectUrl);
    case stringKey + 32: return writeInfo(output, static_cast<const char*>(info->primaryIp));
    case stringKey + 36: return writeInfo(output, info->rtspSessionId);
    case stringKey + 41: return writeInfo(output, static_cast<const char*>(info->localIp));
    case integerKey + 2: return writeInfo(output, info->responseCode);
    case integerKey + 11: return writeInfo(output, info->headerSize);
    case integerKey + 12: return writeInfo(output, info->requestSize);
    case integerKey + 13: return writeInfo(output, info->sslVerifyResult);
    case integerKey + 14: return writeInfo(output, info->fileTime);
    case integerKey + 20: return writeInfo(output, info->redirectCount);
    case integerKey + 22: return writeInfo(output, info->proxyResponseCode);
    case integerKey + 23: return writeInfo(output, info->httpAuthAvailable);
    case integerKey + 24: return writeInfo(output, info->proxyAuthAvailable);
    case integerKey + 25: return writeInfo(output, info->osError);
    case integerKey + 26: return writeInfo(output, info->connectionCount);
    case integerKey + 29: return writeInfo(output, effects.lastSocket(effects.context));
    case integerKey + 35: return writeInfo(output, static_cast<std::int32_t>(info->conditionUnmet));
    case integerKey + 37: return writeInfo(output, info->rtspClientSequence);
    case integerKey + 38: return writeInfo(output, info->rtspServerSequence);
    case integerKey + 39: return writeInfo(output, info->rtspReceivedSequence);
    case integerKey + 40: return writeInfo(output, info->primaryPort);
    case integerKey + 42: return writeInfo(output, info->localPort);
    case doubleKey + 3: return writeInfo(output, progress.elapsed);
    case doubleKey + 4: return writeInfo(output, progress.phaseTimes[0]);
    case doubleKey + 5: return writeInfo(output, progress.phaseTimes[1]);
    case doubleKey + 6: return writeInfo(output, progress.phaseTimes[3]);
    case doubleKey + 7: return writeInfo(output, static_cast<double>(progress.uploaded));
    case doubleKey + 8: return writeInfo(output, static_cast<double>(progress.downloaded));
    case doubleKey + 9: return writeInfo(output, static_cast<double>(progress.downloadSpeed));
    case doubleKey + 10: return writeInfo(output, static_cast<double>(progress.uploadSpeed));
    case doubleKey + 15: return writeInfo(output, progress.flags & 0x40 ? static_cast<double>(progress.downloadSize) : -1.0);
    case doubleKey + 16: return writeInfo(output, progress.flags & 0x20 ? static_cast<double>(progress.uploadSize) : -1.0);
    case doubleKey + 17: return writeInfo(output, progress.phaseTimes[4]);
    case doubleKey + 19: return writeInfo(output, progress.redirectTime);
    case doubleKey + 33: return writeInfo(output, progress.phaseTimes[2]);
    case listKey + 27: return writeInfo(output, static_cast<void*>(nullptr));
    case listKey + 28: return writeInfo(output, effects.cookieList(effects.context));
    case listKey + 34: return writeInfo(output, &info->certificateInfo);
    default: return badArgument;
    }
}

int getLegacyCurlInfo(const LegacyCurlInfo* info, const LegacyCurlProgress& progress, std::uint32_t key,
                      void* output, const LegacyCurlInfoEffects& effects) {
    return readLegacyCurlInfo(info, progress, key, output, effects);
}

} // namespace btr
