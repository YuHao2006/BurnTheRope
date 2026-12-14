#include "legacy_curl_escape.hpp"
#include "legacy_curl_request.hpp"

#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <string>

namespace {

constexpr char diagnostic[] = "IDN support not present, can't parse Unicode domains";
constexpr std::uint32_t sessionAddress = 0x25000000;
constexpr std::uint32_t multiAddress = 0x25000800;

struct Fixture {
    std::array<std::byte, 0x8600> session{};
    std::array<std::byte, 0x40> protocol{};
    std::array<char, 256> decoded{};
    std::array<char, 512> destination{};
    const char* output{};
    const char* input{};
    std::uint32_t length{};
    std::uint32_t modifiedMethod{};
    std::uint32_t modifiedVersion{};
    std::size_t methodOffset{};
    unsigned flags{};
    unsigned calls{};
    std::size_t requested{};
    bool released{};
};

struct Range {
    std::byte* session;
    std::size_t resume;
    unsigned flags;
    unsigned calls{};
    std::uint64_t argument{};
};

void store(std::byte* target, std::uint32_t value) {
    std::memcpy(target, &value, sizeof(value));
}

void releaseRange(void* context, std::uint32_t value) {
    auto& range = *static_cast<Range*>(context);
    if (value != 33) std::abort();
    range.calls = 1;
    if (range.flags & 1) store(range.session + range.resume, 0);
}

std::uint32_t duplicateRange(void* context, std::uint32_t value) {
    auto& range = *static_cast<Range*>(context);
    range.calls += 2;
    range.argument = value;
    return range.flags & 2 ? 0 : 41;
}

std::uint32_t formatRange(void* context, std::uint64_t value) {
    auto& range = *static_cast<Range*>(context);
    range.calls += 4;
    range.argument = value;
    return range.flags & 2 ? 0 : 42;
}

std::string fromHex(const std::string& hex) {
    std::string result;
    if (hex != "-") {
        for (std::size_t i = 0; i < hex.size(); i += 2)
            result.push_back(static_cast<char>(std::stoul(hex.substr(i, 2), nullptr, 16)));
    }
    return result;
}

void info(void* context, std::uint32_t session, const char* message) {
    auto& fixture = *static_cast<Fixture*>(context);
    if (session != sessionAddress || fixture.output != fixture.input || std::strcmp(message, diagnostic)) std::abort();
    ++fixture.calls;
}

bool enabled(void* context, std::uint32_t multi) {
    auto& fixture = *static_cast<Fixture*>(context);
    if (multi != multiAddress) std::abort();
    ++fixture.calls;
    if (fixture.flags & 2) {
        store(fixture.session.data() + fixture.methodOffset, fixture.modifiedMethod);
        store(fixture.session.data() + fixture.methodOffset + 4, fixture.modifiedVersion);
    }
    return (fixture.flags & 1) != 0;
}

char* decode(void* context, std::uint32_t session, const char* input, std::uint32_t& length) {
    auto& fixture = *static_cast<Fixture*>(context);
    if (session != sessionAddress || input != fixture.input) std::abort();
    ++fixture.calls;
    length = fixture.length;
    return fixture.flags & 1 ? nullptr : fixture.decoded.data();
}

char* allocate(void* context, std::size_t length) {
    auto& fixture = *static_cast<Fixture*>(context);
    if (fixture.calls != 1 || fixture.requested) std::abort();
    fixture.requested = length;
    return fixture.flags & 2 ? nullptr : fixture.destination.data();
}

void release(void* context, char* buffer) {
    auto& fixture = *static_cast<Fixture*>(context);
    if (buffer != fixture.decoded.data() || !fixture.requested || fixture.released) std::abort();
    fixture.released = true;
}

} // namespace

int main() {
    std::ios::sync_with_stdio(false);
    char mode;
    while (std::cin >> mode) {
        Fixture fixture;
        if (mode == 'N') {
            std::string host, exclusions;
            std::cin >> host >> exclusions;
            const auto pattern = exclusions == "null" ? std::string{} : fromHex(exclusions);
            std::cout << btr::matchesLegacyCurlProxyExclusion(fromHex(host).c_str(),
                                                               exclusions == "null" ? nullptr : pattern.c_str()) << '\n';
            continue;
        }
        if (mode == 'R') {
            unsigned intel, flags, low, high, option, owner, active;
            std::cin >> intel >> flags >> low >> high >> option >> owner >> active;
            const std::size_t setting = intel ? 0x19c : 0x178;
            const std::size_t enabled = intel ? 0x8579 : 0x8519;
            store(fixture.session.data() + setting, low);
            if (intel) store(fixture.session.data() + setting + 4, high);
            store(fixture.session.data() + (intel ? 0x2dc : 0x2b0), option);
            fixture.session[enabled] = static_cast<std::byte>(active);
            fixture.session[enabled + 1] = static_cast<std::byte>(owner);
            store(fixture.session.data() + enabled + 3, 33);
            Range range{fixture.session.data(), enabled + 7, flags};
            const btr::LegacyCurlRangeEffects effects{&range, releaseRange, duplicateRange, formatRange};
            const auto result = btr::prepareLegacyCurlRange(range.session,
                intel ? btr::LegacyCurlSessionAbi::x86 : btr::LegacyCurlSessionAbi::arm, effects);
            std::uint64_t resume = 0;
            std::uint32_t text;
            std::memcpy(&resume, range.session + range.resume, intel ? 8 : 4);
            std::memcpy(&text, range.session + enabled + 3, 4);
            std::cout << result << ' ' << range.calls << ' ' << range.argument << ' ' << resume << ' ' << text
                      << ' ' << std::to_integer<unsigned>(fixture.session[enabled])
                      << ' ' << std::to_integer<unsigned>(fixture.session[enabled + 1]) << '\n';
            continue;
        }
        if (mode == 'P') {
            unsigned intel;
            std::uint32_t protocol, multi, method, version;
            std::cin >> intel >> protocol >> multi >> method >> version >> fixture.flags
                     >> fixture.modifiedMethod >> fixture.modifiedVersion;
            fixture.methodOffset = intel ? 0x1d8 : 0x1b0;
            store(fixture.protocol.data() + 0x38, protocol);
            store(fixture.session.data() + 8, multi ? multiAddress : 0);
            store(fixture.session.data() + fixture.methodOffset, method);
            store(fixture.session.data() + fixture.methodOffset + 4, version);
            const auto abi = intel ? btr::LegacyCurlSessionAbi::x86 : btr::LegacyCurlSessionAbi::arm;
            const auto result = btr::legacyCurlPipelineEligible(fixture.session.data(), fixture.protocol.data(),
                                                                abi, &fixture, enabled);
            std::cout << result << ' ' << fixture.calls << '\n';
            continue;
        }
        std::string hex;
        std::cin >> fixture.flags >> hex;
        if (hex != "-") {
            fixture.length = static_cast<std::uint32_t>(hex.size() / 2);
            for (std::size_t i = 0; i < fixture.length; ++i)
                fixture.decoded[i] = static_cast<char>(std::stoul(hex.substr(i * 2, 2), nullptr, 16));
        }
        if (mode == 'H') {
            fixture.input = fixture.decoded.data();
            btr::assignLegacyCurlHostname(sessionAddress, fixture.input, fixture.output, &fixture, info);
            std::cout << (fixture.output == fixture.input) << ' ' << fixture.calls << '\n';
            continue;
        }
        fixture.input = "encoded";
        fixture.destination.fill(static_cast<char>(0xa5));
        const btr::LegacyCurlDictEscapeEffects effects{&fixture, decode, allocate, release};
        const auto result = btr::escapeLegacyCurlDictWord(sessionAddress, fixture.input, effects);
        if (result && result != fixture.destination.data()) std::abort();
        std::cout << (result != nullptr) << ' ' << fixture.calls << ' ' << fixture.requested << ' ' << fixture.released;
        for (std::size_t i = 0; i <= fixture.requested; ++i)
            std::cout << ' ' << static_cast<unsigned>(static_cast<unsigned char>(fixture.destination[i]));
        std::cout << '\n';
    }
}
