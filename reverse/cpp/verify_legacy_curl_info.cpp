#include "legacy_curl_info.hpp"

#include <algorithm>
#include <array>
#include <cstring>
#include <cstdlib>
#include <iostream>
#include <vector>

namespace {

using Word = std::uint32_t;
using btr::LegacyCurlInfo;
using btr::LegacyCurlProgress;
constexpr std::array fields{&LegacyCurlInfo::responseCode, &LegacyCurlInfo::proxyResponseCode, &LegacyCurlInfo::fileTime,
    &LegacyCurlInfo::headerSize, &LegacyCurlInfo::requestSize, &LegacyCurlInfo::proxyAuthAvailable,
    &LegacyCurlInfo::httpAuthAvailable, &LegacyCurlInfo::connectionCount, &LegacyCurlInfo::sslVerifyResult,
    &LegacyCurlInfo::redirectCount, &LegacyCurlInfo::osError, &LegacyCurlInfo::rtspClientSequence,
    &LegacyCurlInfo::rtspServerSequence, &LegacyCurlInfo::rtspReceivedSequence, &LegacyCurlInfo::primaryPort,
    &LegacyCurlInfo::localPort, &LegacyCurlInfo::httpVersion};
constexpr std::array pointers{&LegacyCurlInfo::effectiveUrl, &LegacyCurlInfo::privateValue, &LegacyCurlInfo::ftpEntryPath,
    &LegacyCurlInfo::redirectUrl, &LegacyCurlInfo::rtspSessionId};

struct Probe {
    LegacyCurlInfo info{};
    LegacyCurlProgress progress{};
    std::array<char, 13> markers{};
    std::vector<std::uint64_t> events;
    Word flags;

    const void* address(Word id) const {
        switch (id) {
        case 0: return nullptr;
        case 8: return info.primaryIp;
        case 9: return info.localIp;
        case 10: return &info.certificateInfo;
        default: return &markers[id];
        }
    }

    unsigned token(const void* pointer) const {
        for (Word i = 0; i < markers.size(); ++i) if (pointer == address(i)) return i;
        if (*static_cast<const char*>(pointer) == '\0') return 13;
        std::abort();
    }

    void timing(std::vector<std::uint64_t>& output) const {
        const auto bits = [](const double& value) {
            std::uint64_t bits;
            std::memcpy(&bits, &value, sizeof(bits));
            return bits;
        };
        output.push_back(bits(progress.elapsed));
        for (const auto& item : progress.phaseTimes) output.push_back(bits(item));
        output.push_back(bits(progress.redirectTime));
    }

    void snapshot(std::vector<std::uint64_t>& output) const {
        timing(output);
        for (auto field : fields) output.push_back(static_cast<Word>(info.*field));
        for (auto field : pointers) output.push_back(token(info.*field));
        output.push_back(token(info.contentType));
        output.push_back(info.conditionUnmet);
        for (const auto* text : {info.primaryIp, info.localIp}) {
            for (int i = 0; i < 48; ++i) output.push_back(static_cast<unsigned char>(text[i]));
        }
    }

    Probe(Word seed, Word bits, bool arm) : flags(bits) {
        markers.fill('M');
        const auto word = [&seed] { seed = seed * 1664525u + 1013904223u; return seed; };
        for (auto field : fields) info.*field = static_cast<std::int32_t>(word());
        for (Word index = 0; index < pointers.size(); ++index) {
            info.*pointers[index] = flags & (1u << (index + 4)) ? nullptr : &markers[index + 1];
        }
        info.contentType = flags & 512 ? nullptr : &markers[6];
        info.conditionUnmet = static_cast<std::uint8_t>(word());
        for (auto* text : {info.primaryIp, info.localIp}) for (int i = 0; i < 48; ++i) text[i] = static_cast<char>(word() >> 24);
        const auto setTiming = [&](double& value) {
            const std::uint64_t high = word();
            const auto raw = (high << 32) | word();
            std::memcpy(&value, &raw, sizeof(raw));
        };
        setTiming(progress.elapsed);
        for (auto& value : progress.phaseTimes) setTiming(value);
        setTiming(progress.redirectTime);
        const auto count = [&] {
            const auto low = word();
            const auto high = word();
            return arm ? static_cast<std::int64_t>(static_cast<std::int32_t>(low)) :
                static_cast<std::int64_t>((static_cast<std::uint64_t>(high) << 32) | low);
        };
        progress.downloadSize = count();
        progress.uploadSize = count();
        progress.downloaded = count();
        progress.uploaded = count();
        progress.downloadSpeed = count();
        progress.uploadSpeed = count();
        progress.flags = word();
    }
};

void release(void* context, void* value) {
    auto& probe = *static_cast<Probe*>(context);
    probe.events.push_back(probe.token(value));
    probe.snapshot(probe.events);
}

std::int32_t socket(void* context) {
    auto& probe = *static_cast<Probe*>(context);
    probe.events.push_back(1);
    return probe.flags & 1024 ? -1 : static_cast<std::int32_t>(probe.flags >> 12);
}

void* cookies(void* context) {
    auto& probe = *static_cast<Probe*>(context);
    probe.events.push_back(2);
    return probe.flags & 1024 ? nullptr : &probe.markers[7];
}

void run(Word op, Word key, Word flags, Word seed, bool arm) {
    Probe probe(seed, flags, arm);
    const btr::LegacyCurlInfoEffects effects{&probe, release, socket, cookies};
    std::vector<std::uint64_t> output;
    if (op == 0) {
        output.push_back(btr::resetLegacyCurlInfo(probe.info, probe.progress, effects));
        probe.snapshot(output);
    } else {
        std::array<std::uint8_t, 24> bytes;
        bytes.fill(0xa5);
        auto* value = bytes.data() + (flags & 12);
        const auto* info = flags & 1 ? nullptr : &probe.info;
        auto* result = flags & 2 ? nullptr : value;
        const auto function = op == 1 ? btr::readLegacyCurlInfo : btr::getLegacyCurlInfo;
        const auto code = function(info, probe.progress, key, result, effects);
        output.push_back(code);
        const auto family = key & 0xf00000u;
        if (!code && (family == 0x100000 || family == 0x400000)) {
            const void* pointer;
            std::memcpy(&pointer, value, sizeof(pointer));
            const auto id = probe.token(pointer);
            std::memcpy(value, &id, sizeof(id));
        }
        output.insert(output.end(), bytes.begin(), bytes.end());
    }
    output.insert(output.end(), probe.events.begin(), probe.events.end());
    for (auto value : output) std::cout << value << ' ';
    std::cout << '\n';
}

} // namespace

int main() {
    Word arm, op, key, flags, seed;
    while (std::cin >> arm >> op >> key >> flags >> seed) run(op, key, flags, seed, arm != 0);
}
