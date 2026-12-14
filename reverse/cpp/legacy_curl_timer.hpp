#pragma once

#include "legacy_curl_list.hpp"
#include "legacy_curl_splay.hpp"

namespace btr {

struct LegacyCurlMultiTimer {
    std::uint32_t magic;
    LegacyCurlSplayNode* root;
    int (*notify)(LegacyCurlMultiTimer*, std::int32_t, void*);
    void* context;
    LegacyCurlTimeval lastNotification;
};

struct LegacyCurlSessionTimer {
    LegacyCurlMultiTimer* multi;
    LegacyCurlTimeval deadline;
    LegacyCurlSplayNode node;
    LegacyCurlList* pending;
    void* session;
};

struct LegacyCurlTimerEffects {
    LegacyCurlTimeval (*now)();
    void* (*allocate)(std::size_t);
    void (*release)(void*);
    void (*removalError)(void* session, int code, bool clearing);
};

int queueLegacyCurlDeadline(LegacyCurlList& pending, const LegacyCurlTimeval& deadline,
                            const LegacyCurlTimerEffects& effects);
std::int32_t readLegacyCurlTreeDelay(LegacyCurlSplayNode*& root, LegacyCurlTimeval (*now)());
int notifyLegacyCurlTimer(LegacyCurlMultiTimer& multi, LegacyCurlTimeval (*now)());
int advanceLegacyCurlTimer(LegacyCurlTimeval now, LegacyCurlSplayNode*& root, LegacyCurlSessionTimer& timer,
                           void (*release)(void*));
int getLegacyCurlMultiTimeout(LegacyCurlMultiTimer* multi, std::int32_t* delay, LegacyCurlTimeval (*now)());
void expireLegacyCurlTimer(LegacyCurlSessionTimer& timer, std::int32_t delay, const LegacyCurlTimerEffects& effects);

} // namespace btr
