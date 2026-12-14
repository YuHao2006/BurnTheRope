#include "legacy_curl_timer.hpp"

#include <array>
#include <cstdlib>
#include <iostream>
#include <vector>

namespace {
using namespace btr;
using Word = std::uint32_t;

struct Fixture {
    LegacyCurlMultiTimer multi{};
    LegacyCurlSessionTimer timer{};
    LegacyCurlSplayNode other[2]{};
    LegacyCurlList list{};
    LegacyCurlListNode nodes[3]{};
    LegacyCurlTimeval values[3]{};
    std::array<std::aligned_storage_t<16, 8>, 2> heap{};
    LegacyCurlTimeval now{};
    LegacyCurlTimeval candidate{};
    char callbackContext{};
    std::array<const void*, 15> pointers{};
    std::vector<Word> trace;
    Word flags;
    int allocations = 0;

    Word token(const void* address) const {
        if (!address) return 0;
        for (Word i = 1; i < pointers.size(); ++i) if (address == pointers[i]) return i;
        std::abort();
    }
};

Fixture* fixture;

LegacyCurlTimeval getTime() { fixture->trace.push_back(1); return fixture->now; }

void* allocate(std::size_t size) {
    const auto index = ++fixture->allocations;
    const bool fails = index == static_cast<int>((fixture->flags >> 8) & 3);
    fixture->trace.insert(fixture->trace.end(), {2, static_cast<Word>(size), Word(fails ? 0 : 11 + index)});
    return fails ? nullptr : &fixture->heap.at(index - 1);
}

void release(void* value) { fixture->trace.insert(fixture->trace.end(), {3, fixture->token(value)}); }

void destroy(void* context, void* value) {
    fixture->trace.insert(fixture->trace.end(), {4, fixture->token(context), fixture->token(value)});
}

int notify(LegacyCurlMultiTimer* multi, std::int32_t delay, void* context) {
    fixture->trace.insert(fixture->trace.end(), {5, fixture->token(multi), Word(delay), fixture->token(context),
        Word(multi->lastNotification.seconds), Word(multi->lastNotification.microseconds)});
    return 17;
}

void error(void* session, int code, bool clearing) {
    fixture->trace.insert(fixture->trace.end(), {6, fixture->token(session), Word(code), Word(clearing)});
}

void run(unsigned op, Word flags, std::int32_t delay, std::int32_t seconds, std::int32_t micros) {
    Fixture f{};
    fixture = &f;
    f.flags = flags;
    f.pointers = {nullptr, &f.multi, &f.timer, &f.timer.node, &f.other[0], &f.other[1],
        &f.nodes[0], &f.nodes[1], &f.nodes[2], &f.values[0], &f.values[1], &f.values[2], &f.heap[0], &f.heap[1], &f.callbackContext};
    f.now = {seconds, micros};
    f.candidate = {100, delay};
    f.timer.deadline = flags & 1 ? LegacyCurlTimeval{100, 1000} : LegacyCurlTimeval{};
    f.timer.multi = flags & 128 ? nullptr : &f.multi;
    f.timer.pending = &f.list;
    f.timer.session = &f.timer;
    f.timer.node.key = {100, 1000};
    f.other[0].key = {flags & 8192 ? -1 : 99, 999999};
    f.other[1].key = {101, 0};
    f.other[1].smaller = &f.other[0];
    if (flags & 1) {
        f.timer.node.payload = &f.timer;
        if (flags & 4096) {
            f.other[1].key = f.timer.deadline;
            f.other[1].same = &f.timer.node;
            f.timer.node.key = {-1, -1};
            f.timer.node.smaller = &f.other[1];
        } else {
            f.other[1].smaller = &f.timer.node;
            f.timer.node.smaller = &f.other[0];
        }
    }
    f.multi.root = flags & 2 ? nullptr : &f.other[1];
    f.multi.magic = flags & 4 ? 0 : 0xbab1e;
    f.multi.notify = flags & 8 ? notify : nullptr;
    f.multi.context = &f.callbackContext;
    f.multi.lastNotification = flags & 16 ? LegacyCurlTimeval{99, 999999} :
        flags & 32 ? LegacyCurlTimeval{102, 50} : LegacyCurlTimeval{};
    f.list.destroyValue = destroy;
    for (Word i = 0; i < ((flags >> 10) & 3); ++i) {
        auto& node = f.nodes[i];
        node.value = &f.values[i];
        f.values[i] = {100, std::int32_t(900 + 1000 * i)};
        node.previous = f.list.last;
        if (f.list.last) f.list.last->next = &node;
        else f.list.first = &node;
        f.list.last = &node;
        ++f.list.size;
    }
    const LegacyCurlTimerEffects effects{getTime, allocate, release, error};
    int status = 0;
    std::int32_t result = 0x12345678;
    switch (op) {
    case 0: status = queueLegacyCurlDeadline(f.list, f.candidate, effects); break;
    case 1: result = readLegacyCurlTreeDelay(f.multi.root, getTime); break;
    case 2: status = notifyLegacyCurlTimer(f.multi, getTime); break;
    case 3: status = advanceLegacyCurlTimer(f.now, f.multi.root, f.timer, release); break;
    case 4: status = getLegacyCurlMultiTimeout(flags & 64 ? nullptr : &f.multi, &result, getTime); break;
    case 5: expireLegacyCurlTimer(f.timer, delay, effects); break;
    default: std::abort();
    }
    std::vector<Word> output{Word(status), Word(result), f.token(f.multi.root), Word(f.timer.deadline.seconds),
        Word(f.timer.deadline.microseconds), Word(f.multi.lastNotification.seconds), Word(f.multi.lastNotification.microseconds)};
    for (const auto* node : {&f.timer.node, &f.other[0], &f.other[1]}) {
        output.insert(output.end(), {f.token(node->smaller), f.token(node->larger), f.token(node->same),
            Word(node->key.seconds), Word(node->key.microseconds), f.token(node->payload)});
    }
    output.insert(output.end(), {Word(f.list.size), f.token(f.list.first), f.token(f.list.last)});
    unsigned visited = 0;
    for (auto* node = f.list.first; node; node = node->next) {
        if (++visited > 5) std::abort();
        const auto value = *static_cast<LegacyCurlTimeval*>(node->value);
        output.insert(output.end(), {f.token(node), f.token(node->previous), f.token(node->next), f.token(node->value),
            Word(value.seconds), Word(value.microseconds)});
    }
    output.insert(output.end(), f.trace.begin(), f.trace.end());
    for (Word value : output) std::cout << value << ' ';
    std::cout << '\n';
}

} // namespace

int main() {
    Word op, flags;
    std::int32_t delay, seconds, micros;
    while (std::cin >> op >> flags >> delay >> seconds >> micros) run(op, flags, delay, seconds, micros);
}
