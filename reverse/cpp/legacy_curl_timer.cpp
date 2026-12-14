#include "legacy_curl_timer.hpp"

#include <new>

namespace btr {
namespace {

constexpr LegacyCurlTimeval zero{};
constexpr std::uint32_t multiMagic = 0xbab1e;

bool equal(LegacyCurlTimeval first, LegacyCurlTimeval second) noexcept {
    return first.seconds == second.seconds && first.microseconds == second.microseconds;
}

bool laterThan(LegacyCurlTimeval first, LegacyCurlTimeval second) noexcept {
    return first.seconds > second.seconds || (first.seconds == second.seconds && first.microseconds > second.microseconds);
}

std::int32_t sum(std::int32_t left, std::int32_t right) noexcept {
    return static_cast<std::int32_t>(static_cast<std::uint32_t>(left) + static_cast<std::uint32_t>(right));
}

} // namespace

int queueLegacyCurlDeadline(LegacyCurlList& pending, const LegacyCurlTimeval& deadline,
                            const LegacyCurlTimerEffects& effects) {
    auto* storage = effects.allocate(sizeof(LegacyCurlTimeval));
    if (!storage) return 3;
    auto* value = ::new (storage) LegacyCurlTimeval(deadline);
    LegacyCurlListNode* previous = nullptr;
    if (pending.size) {
        for (auto* node = pending.first; node; node = node->next) {
            if (differenceLegacyCurlMilliseconds(*static_cast<LegacyCurlTimeval*>(node->value), *value) > 0) break;
            previous = node;
        }
    }
    if (insertLegacyCurlList(pending, previous, value, effects.allocate)) return 0;
    effects.release(value);
    return 3;
}

std::int32_t readLegacyCurlTreeDelay(LegacyCurlSplayNode*& root, LegacyCurlTimeval (*now)()) {
    const auto current = now();
    root = splayLegacyCurlTree(zero, root);
    if (!laterThan(root->key, current)) return 0;
    const auto delay = differenceLegacyCurlMilliseconds(root->key, current);
    return delay == 0 ? 1 : delay;
}

int notifyLegacyCurlTimer(LegacyCurlMultiTimer& multi, LegacyCurlTimeval (*now)()) {
    if (!multi.notify) return 0;
    const auto delay = multi.root ? readLegacyCurlTreeDelay(multi.root, now) : -1;
    const auto deadline = delay < 0 ? zero : multi.root->key;
    if (equal(deadline, multi.lastNotification)) return 0;
    multi.lastNotification = deadline;
    return multi.notify(&multi, delay < 0 ? -1 : delay, multi.context);
}

int advanceLegacyCurlTimer(LegacyCurlTimeval now, LegacyCurlSplayNode*& root, LegacyCurlSessionTimer& timer,
                           void (*release)(void*)) {
    auto& list = *timer.pending;
    for (auto* node = list.first; node;) {
        if (differenceLegacyCurlMilliseconds(*static_cast<LegacyCurlTimeval*>(node->value), now) > 0) break;
        auto* next = node->next;
        removeLegacyCurlList(list, node, nullptr, release);
        node = next;
    }
    if (!list.size) {
        timer.deadline = zero;
        return 0;
    }
    timer.deadline = *static_cast<LegacyCurlTimeval*>(list.first->value);
    removeLegacyCurlList(list, list.first, nullptr, release);
    root = insertLegacyCurlSplayNode(timer.deadline, root, &timer.node);
    return 0;
}

int getLegacyCurlMultiTimeout(LegacyCurlMultiTimer* multi, std::int32_t* delay, LegacyCurlTimeval (*now)()) {
    if (!multi || multi->magic != multiMagic) return 1;
    *delay = multi->root ? readLegacyCurlTreeDelay(multi->root, now) : -1;
    return 0;
}

void expireLegacyCurlTimer(LegacyCurlSessionTimer& timer, std::int32_t delay, const LegacyCurlTimerEffects& effects) {
    auto* multi = timer.multi;
    if (!multi) return;
    auto*& root = multi->root;
    if (!delay) {
        if (equal(timer.deadline, zero)) return;
        auto& list = *timer.pending;
        if (const auto status = removeLegacyCurlSplayNode(root, &timer.node, root)) {
            effects.removalError(timer.session, status, true);
        }
        while (list.size) removeLegacyCurlList(list, list.last, nullptr, effects.release);
        timer.deadline = zero;
        return;
    }
    auto next = effects.now();
    next.seconds = sum(next.seconds, delay / 1000);
    next.microseconds = sum(next.microseconds, (delay % 1000) * 1000);
    if (next.microseconds >= 1000000) {
        next.seconds = sum(next.seconds, 1);
        next.microseconds -= 1000000;
    }
    if (!equal(timer.deadline, zero)) {
        if (differenceLegacyCurlMilliseconds(next, timer.deadline) > 0) {
            queueLegacyCurlDeadline(*timer.pending, next, effects);
            return;
        }
        queueLegacyCurlDeadline(*timer.pending, timer.deadline, effects);
        if (const auto status = removeLegacyCurlSplayNode(root, &timer.node, root)) {
            effects.removalError(timer.session, status, false);
        }
    }
    timer.deadline = next;
    timer.node.payload = timer.session;
    root = insertLegacyCurlSplayNode(next, root, &timer.node);
}

} // namespace btr
