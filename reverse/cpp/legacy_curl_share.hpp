#pragma once

#include <cstddef>
#include <cstdint>

namespace btr {

using LegacyCurlShareLock = void (*)(void*, std::uint32_t, std::uint32_t, void*);
using LegacyCurlShareUnlock = void (*)(void*, std::uint32_t, void*);

struct LegacyCurlShare {
    std::uint32_t categories;
    std::uint32_t users;
    LegacyCurlShareLock lock;
    LegacyCurlShareUnlock unlock;
    void* context;
    void* hostCache;
    void* cookies;
};

struct LegacyCurlShareOps {
    void* (*allocateZeroed)(std::size_t, std::size_t);
    void (*release)(void*);
    void* (*createCache)();
    void (*destroyCache)(void*);
    void* (*createCookies)();
    void (*destroyCookies)(void*);
};

enum class LegacyCurlShareOption : std::uint32_t { share = 1, unshare, lock, unlock, context };

union LegacyCurlShareArgument {
    std::uint32_t category;
    LegacyCurlShareLock lock;
    LegacyCurlShareUnlock unlock;
    void* context;
};

enum class LegacyCurlShareShift { x86, arm };
#if defined(__arm__) || defined(__aarch64__) || defined(_M_ARM) || defined(_M_ARM64)
inline constexpr auto legacyCurlNativeShareShift = LegacyCurlShareShift::arm;
#else
inline constexpr auto legacyCurlNativeShareShift = LegacyCurlShareShift::x86;
#endif

LegacyCurlShare* createLegacyCurlShare(const LegacyCurlShareOps& ops);
int setLegacyCurlShareOption(LegacyCurlShare& share, LegacyCurlShareOption option,
                             LegacyCurlShareArgument argument, const LegacyCurlShareOps& ops,
                             LegacyCurlShareShift shift = legacyCurlNativeShareShift);
int destroyLegacyCurlShare(LegacyCurlShare* share, const LegacyCurlShareOps& ops);
int lockLegacyCurlShare(const LegacyCurlShare* share, void* session, std::uint32_t category, std::uint32_t access,
                        LegacyCurlShareShift shift = legacyCurlNativeShareShift);
int unlockLegacyCurlShare(const LegacyCurlShare* share, void* session, std::uint32_t category,
                          LegacyCurlShareShift shift = legacyCurlNativeShareShift);

} // namespace btr
