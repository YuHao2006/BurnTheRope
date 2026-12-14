#pragma once

#include "legacy_curl_session.hpp"

namespace btr {

struct LegacyCurlOptionArgument {
    std::uint32_t low, high;
};

struct LegacyCurlOptionEffects {
    LegacyCurlSessionMemory memory;
    std::byte* (*resolve)(void*, std::uint32_t);
    std::uint32_t identityString;
    int (*resizeConnectionCache)(void*, std::uint32_t session, std::uint32_t cache, std::int32_t);
    std::uint32_t (*appendString)(void*, std::uint32_t list, std::uint32_t value);
    std::uint32_t (*initializeCookieJar)(void*, std::uint32_t session, std::uint32_t filename,
                                         std::uint32_t jar, std::uint8_t newSession);
    void (*clearCookies)(void*, std::uint32_t jar);
    void (*clearSessionCookies)(void*, std::uint32_t jar);
    void (*flushCookies)(void*, std::uint32_t session, int cleanup);
    void (*addCookie)(void*, std::uint32_t session, std::uint32_t jar, bool header, std::uint32_t text);
    void (*cleanupCookies)(void*, std::uint32_t jar);
    void (*destroyHash)(void*, std::uint32_t);
    void (*lockShare)(void*, std::uint32_t session, int data, int access);
    void (*unlockShare)(void*, std::uint32_t session, int data);
};

int splitLegacyCurlOptionPair(std::byte* first, std::byte* second, std::uint32_t source,
                              const LegacyCurlOptionEffects& effects);

// The original 32-bit argument words have already been decoded by the caller.
int setLegacyCurlOption(LegacyCurlSessionImage session, LegacyCurlSessionAbi abi, std::uint32_t option,
                        LegacyCurlOptionArgument argument, const LegacyCurlSessionDefaults& defaults,
                        const LegacyCurlOptionEffects& effects);

struct LegacyCurlEasyOptionEffects {
    void* context;
    int (*setOption)(void*, LegacyCurlSessionImage, std::uint32_t, LegacyCurlOptionArgument);
};

int dispatchLegacyCurlEasyOption(LegacyCurlSessionImage session, std::uint32_t option, LegacyCurlOptionArgument argument,
                                 const LegacyCurlEasyOptionEffects& effects);

} // namespace btr
