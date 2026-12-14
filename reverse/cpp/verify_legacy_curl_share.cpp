#include "legacy_curl_share.hpp"
#include "legacy_md5.hpp"

#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <vector>

namespace {

using Word = std::uint32_t;
using btr::LegacyCurlShare;
static_assert(sizeof(LegacyCurlShare) == 28 && offsetof(LegacyCurlShare, cookies) == 24);

LegacyCurlShare share;
std::array<char, 10> markers{};
std::vector<Word> events;
Word flags, operation;

void* marker(Word id) { return id ? &markers.at(id) : nullptr; }
Word token(void* pointer) {
    if (!pointer) return 0;
    if (pointer == &share) return 10;
    for (Word id = 1; id < markers.size(); ++id) if (pointer == marker(id)) return id;
    std::abort();
}

void lock(void* session, Word category, Word access, void* context) {
    events.insert(events.end(), {1, token(session), category, access, token(context)});
    if (operation == 2 && (flags & 128)) {
        share.users ^= 1;
        share.context = marker(9);
    }
}

void unlock(void* session, Word category, void* context) {
    events.insert(events.end(), {2, token(session), category, token(context), token(share.hostCache), token(share.cookies)});
}

void* allocate(std::size_t count, std::size_t size) {
    events.insert(events.end(), {3, static_cast<Word>(count), static_cast<Word>(size)});
    return flags & 64 ? nullptr : &share;
}

void release(void* value) { events.insert(events.end(), {4, token(value)}); }
void* createCache() { events.insert(events.end(), {5, share.categories}); return flags & 64 ? nullptr : marker(6); }
void* createCookies() { events.insert(events.end(), {6, share.categories}); return flags & 64 ? nullptr : marker(7); }
void destroyCache(void* value) { events.insert(events.end(), {7, token(value), token(share.hostCache), token(share.cookies)}); }
void destroyCookies(void* value) { events.insert(events.end(), {8, token(value), token(share.hostCache), token(share.cookies)}); }

const btr::LegacyCurlShareOps ops{allocate, release, createCache, destroyCache, createCookies, destroyCookies};

void runShare(Word arm, Word option, Word arg, Word mask) {
    share = {mask, (flags >> 1) & 1, flags & 4 ? lock : nullptr, flags & 8 ? unlock : nullptr,
             marker(3), marker(flags & 16 ? 4 : 0), marker(flags & 32 ? 5 : 0)};
    events.clear();
    auto* present = flags & 1 ? &share : nullptr;
    const auto shift = arm ? btr::LegacyCurlShareShift::arm : btr::LegacyCurlShareShift::x86;
    Word result;
    switch (operation) {
    case 0:
        result = token(btr::createLegacyCurlShare(ops));
        break;
    case 1: {
        btr::LegacyCurlShareArgument value{};
        switch (option) {
        case 3: value.lock = arg ? lock : nullptr; break;
        case 4: value.unlock = arg ? unlock : nullptr; break;
        case 5: value.context = marker(arg ? 8 : 0); break;
        default: value.category = arg; break;
        }
        result = btr::setLegacyCurlShareOption(share, static_cast<btr::LegacyCurlShareOption>(option), value, ops, shift);
        break;
    }
    case 2: result = btr::destroyLegacyCurlShare(present, ops); break;
    case 3: result = btr::lockLegacyCurlShare(present, marker(1), arg, option, shift); break;
    case 4: result = btr::unlockLegacyCurlShare(present, marker(1), arg, shift); break;
    default: std::abort();
    }
    std::cout << result << ' ' << share.categories << ' ' << share.users << ' ' << bool(share.lock) << ' '
              << bool(share.unlock) << ' ' << token(share.context) << ' ' << token(share.hostCache) << ' '
              << token(share.cookies);
    for (auto event : events) std::cout << ' ' << event;
    std::cout << '\n';
}

void runMd5(Word seed, Word length, Word terminator) {
    std::vector<char> storage(length + 8);
    auto* input = storage.data() + (flags & 7);
    for (Word i = 0; i < length; ++i) input[i] = static_cast<char>(1 + (i * 37 + seed) % 255);
    input[terminator] = '\0';
    std::array<std::uint8_t, 24> output;
    output.fill(0xa5);
    btr::digestLegacyMd5String(output.data() + (flags & 7), input);
    for (auto byte : output) std::cout << static_cast<unsigned>(byte) << ' ';
    std::cout << '\n';
}

void runMd5State(Word seed, Word length, Word lowCount) {
    if (operation == 11) {
        std::array<std::uint8_t, 128> area;
        for (auto& byte : area) {
            seed = seed * 1664525u + 1013904223u;
            byte = static_cast<std::uint8_t>(seed >> 24);
        }
        btr::formatLegacyCurlMd5Hex(area.data() + 48, reinterpret_cast<char*>(area.data() + 16 + (flags & 63)));
        for (const auto byte : area) std::cout << static_cast<unsigned>(byte) << ' ';
        std::cout << '\n';
        return;
    }
    btr::LegacyCurlMd5State state;
    static_assert(sizeof(state) == 88 && offsetof(btr::LegacyCurlMd5State, bitCount) == 16);
    std::array<std::uint8_t, 1040> input;
    auto next = [&seed] { seed = seed * 1664525u + 1013904223u; return seed; };
    for (auto& word : state.digest) word = next();
    state.bitCount = {lowCount, next()};
    for (auto& byte : state.pending) byte = static_cast<std::uint8_t>(next() >> 24);
    for (auto& byte : input) byte = static_cast<std::uint8_t>(next() >> 24);
    std::array<std::uint8_t, 100> output;
    output.fill(0xa5);
    const auto alignment = flags & 7;
    auto* target = output.data() + alignment;
    const auto* source = flags & 8 ? input.data() + alignment : state.pending.data();
    switch (operation) {
    case 6: {
        std::array<Word, 22> words;
        std::memcpy(words.data(), &state, sizeof(state));
        const auto* read = words.data();
        if (flags & 16) {
            target = reinterpret_cast<std::uint8_t*>(words.data()) + alignment;
            read += (flags >> 5) & 1;
        }
        btr::encodeLegacyCurlMd5Words(target, read, length);
        std::memcpy(&state, words.data(), sizeof(state));
        break;
    }
    case 7: btr::processLegacyCurlMd5Block(state.digest.data(), source); break;
    case 8: btr::appendLegacyCurlMd5(state, input.data() + alignment, length); break;
    case 9: btr::finishLegacyCurlMd5(target, state); break;
    case 10: btr::initializeLegacyCurlMd5(state); break;
    default: std::abort();
    }
    for (auto byte : output) std::cout << static_cast<unsigned>(byte) << ' ';
    const auto* stateBytes = reinterpret_cast<const std::uint8_t*>(&state);
    for (std::size_t i = 0; i < sizeof(state); ++i) std::cout << static_cast<unsigned>(stateBytes[i]) << ' ';
    std::cout << '\n';
}

} // namespace

int main() {
    Word arm, option, arg, mask;
    while (std::cin >> arm >> operation >> flags >> option >> arg >> mask) {
        if (operation < 5) runShare(arm, option, arg, mask);
        else if (operation == 5) runMd5(option, arg, mask);
        else runMd5State(option, arg, mask);
    }
}
