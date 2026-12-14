#include "legacy_curl_share.hpp"

#include <new>

namespace btr {
namespace {

constexpr std::uint32_t shareCategory = 1, cookieCategory = 2, hostCategory = 3, exclusive = 2;
constexpr int ok = 0, invalidOption = 1, inUse = 2, noShare = 3, outOfMemory = 4;

std::uint32_t categoryBit(std::uint32_t category, LegacyCurlShareShift shift) noexcept {
    const auto bit = category & (shift == LegacyCurlShareShift::x86 ? 31u : 255u);
    return bit < 32 ? 1u << bit : 0;
}

} // namespace

LegacyCurlShare* createLegacyCurlShare(const LegacyCurlShareOps& ops) {
    auto* storage = ops.allocateZeroed(1, sizeof(LegacyCurlShare));
    if (!storage) return nullptr;
    auto* share = ::new (storage) LegacyCurlShare;
    share->categories |= 1u << shareCategory;
    return share;
}

int setLegacyCurlShareOption(LegacyCurlShare& share, LegacyCurlShareOption option,
                             LegacyCurlShareArgument argument, const LegacyCurlShareOps& ops,
                             LegacyCurlShareShift shift) {
    if (share.users) return inUse;
    switch (option) {
    case LegacyCurlShareOption::share:
        share.categories |= categoryBit(argument.category, shift);
        switch (argument.category) {
        case cookieCategory:
            if (!share.cookies) share.cookies = ops.createCookies();
            return share.cookies ? ok : outOfMemory;
        case hostCategory:
            if (!share.hostCache) share.hostCache = ops.createCache();
            return share.hostCache ? ok : outOfMemory;
        default:
            return invalidOption;
        }
    case LegacyCurlShareOption::unshare:
        share.categories &= ~categoryBit(argument.category, shift);
        switch (argument.category) {
        case cookieCategory:
            if (share.cookies) ops.destroyCookies(share.cookies);
            share.cookies = nullptr;
            return ok;
        case hostCategory:
            if (share.hostCache) ops.destroyCache(share.hostCache);
            share.hostCache = nullptr;
            return ok;
        case 4: case 5:
            return ok;
        default:
            return invalidOption;
        }
    case LegacyCurlShareOption::lock: share.lock = argument.lock; return ok;
    case LegacyCurlShareOption::unlock: share.unlock = argument.unlock; return ok;
    case LegacyCurlShareOption::context: share.context = argument.context; return ok;
    default: return invalidOption;
    }
}

int destroyLegacyCurlShare(LegacyCurlShare* share, const LegacyCurlShareOps& ops) {
    if (!share) return noShare;
    if (share->lock) share->lock(nullptr, shareCategory, exclusive, share->context);
    const bool busy = share->users != 0;
    if (!busy) {
        if (share->hostCache) {
            ops.destroyCache(share->hostCache);
            share->hostCache = nullptr;
        }
        if (share->cookies) ops.destroyCookies(share->cookies);
    }
    if (share->unlock) share->unlock(nullptr, shareCategory, share->context);
    if (busy) return inUse;
    ops.release(share);
    return ok;
}

int lockLegacyCurlShare(const LegacyCurlShare* share, void* session, std::uint32_t category, std::uint32_t access,
                        LegacyCurlShareShift shift) {
    if (!share) return noShare;
    if ((share->categories & categoryBit(category, shift)) && share->lock)
        share->lock(session, category, access, share->context);
    return ok;
}

int unlockLegacyCurlShare(const LegacyCurlShare* share, void* session, std::uint32_t category,
                          LegacyCurlShareShift shift) {
    if (!share) return noShare;
    if ((share->categories & categoryBit(category, shift)) && share->unlock)
        share->unlock(session, category, share->context);
    return ok;
}

} // namespace btr
