#include "legacy_curl_request.hpp"
#include "legacy_curl_cleanup.hpp"

#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <string>
#include <vector>

namespace {

using Word = std::uint32_t;
constexpr Word owner = 0x35000000, connection = owner + 0x9000, url = owner + 0xa100;
constexpr Word host = owner + 0xaa00, path = owner + 0xae00, urlResult = 0x35101500;
constexpr Word effective = 0x35104000, replacement = 0x35104100, original = 0x35104200, scheme = 0x35104300;
constexpr Word setupCallback = 0x35104400, recvPlain = 0x35104410, sendPlain = 0x35104420;
constexpr Word openCallback = 0x35104500, finishCallback = 0x35104510;
constexpr Word cache = 0x35104600, slots = 0x35104700, range = 0x35104800, rangeCopy = 0x35104900;

struct Fixture {
    unsigned flags = 0;
    std::array<std::byte, 0x8700> ownerBytes{};
    std::array<std::byte, 0x400> connectionBytes{};
    std::array<std::byte, 0x40> effectiveBytes{}, replacementBytes{}, originalBytes{};
    std::array<std::byte, 8> cacheBytes{}, slotBytes{};
    std::string hostText, filePath, rewritten;
    std::vector<Word> events;
};

template<class Value = Word>
Value read(const std::byte* bytes, std::size_t offset) {
    Value value;
    std::memcpy(&value, bytes + offset, sizeof(value));
    return value;
}

void write(std::byte* bytes, std::size_t offset, Word value) { std::memcpy(bytes + offset, &value, 4); }

std::byte* resolve(void* state, Word address) {
    auto& f = *static_cast<Fixture*>(state);
    switch (address) {
    case owner: return f.ownerBytes.data();
    case effective: return f.effectiveBytes.data();
    case replacement: return f.replacementBytes.data();
    case original: return f.originalBytes.data();
    case scheme: return reinterpret_cast<std::byte*>(const_cast<char*>("HTTP"));
    case path: return reinterpret_cast<std::byte*>(f.filePath.data());
    case urlResult: return reinterpret_cast<std::byte*>(f.rewritten.data());
    case cache: return f.cacheBytes.data();
    case slots: return f.slotBytes.data();
    default:
        if (address >= host && address - host <= f.hostText.size())
            return reinterpret_cast<std::byte*>(f.hostText.data() + address - host);
        std::abort();
    }
}

Word checksum(std::string_view data) {
    Word hash = 2166136261u;
    for (const unsigned char byte : data) hash = (hash ^ byte) * 16777619u;
    return hash;
}

void release(void* state, Word value) {
    auto& f = *static_cast<Fixture*>(state);
    f.events.insert(f.events.end(), {2, value});
}

int setup(void* state, Word callback, Word address) {
    auto& f = *static_cast<Fixture*>(state);
    if (callback != setupCallback || address != connection) std::abort();
    auto* bytes = f.connectionBytes.data();
    f.events.insert(f.events.end(), {1, read(bytes, 0x74), read(bytes, 0x98)});
    if (f.flags & 2) write(bytes, 0x1c0, replacement);
    return f.flags & 4 ? 41 : 0;
}

Word allocate(void* state, std::size_t size) {
    auto& f = *static_cast<Fixture*>(state);
    if (f.flags & 4096) {
        f.events.insert(f.events.end(), {3, 0});
        return 0;
    }
    f.events.insert(f.events.end(), {3, 1});
    f.rewritten.resize(size);
    return urlResult;
}

void portTooLarge(void* state, Word session, Word port) {
    auto& f = *static_cast<Fixture*>(state);
    if (session != owner) std::abort();
    f.events.insert(f.events.end(), {4, port});
}

int openFile(void* state, Word callback, Word address, std::uint8_t& ready) {
    auto& f = *static_cast<Fixture*>(state);
    if (callback != openCallback || address != connection) std::abort();
    f.events.insert(f.events.end(), {5, callback});
    write(f.connectionBytes.data(), 0, effective);
    ready = f.flags & 1;
    return f.flags & 8192 ? 37 : 0;
}

void finishFile(void* state, Word callback, Word address, int result, bool premature) {
    auto& f = *static_cast<Fixture*>(state);
    if (callback != finishCallback || address != connection || premature) std::abort();
    f.events.insert(f.events.end(), {6, static_cast<Word>(result)});
}

Word copyRange(void* state, Word address) {
    auto& f = *static_cast<Fixture*>(state);
    if (address != range) std::abort();
    f.events.insert(f.events.end(), {7, address});
    return f.flags & 32768 ? 0 : rangeCopy;
}

std::string decode(const std::string& hex) {
    std::string value;
    if (hex != "-") {
        for (std::size_t i = 0; i < hex.size(); i += 2)
            value.push_back(static_cast<char>(std::stoi(hex.substr(i, 2), nullptr, 16)));
    }
    return value;
}

} // namespace

int main(int argc, char**) {
    std::ios::sync_with_stdio(false);
    unsigned intel, flags;
    Word port, configured;
    std::string hostHex, pathHex;
    while (std::cin >> intel >> flags >> port >> configured >> hostHex >> pathHex) {
        Fixture f;
        f.flags = flags;
        f.hostText = decode(hostHex);
        f.filePath = decode(pathHex);
        auto* session = f.ownerBytes.data();
        auto* bytes = f.connectionBytes.data();
        const auto urlSlot = intel ? 0x358 : 0x32c;
        write(session, urlSlot, url);
        session[urlSlot + 4] = std::byte((flags & 2048) != 0);
        write(session, intel ? 0xe8 : 0xd4, configured);
        session[intel ? 0x84b8 : 0x845c] = std::byte((flags & 64) != 0);
        write(session, intel ? 0x8574 : 0x8514, path);
        session[intel ? 0x8578 : 0x8518] = std::byte((flags & 128) != 0);
        session[intel ? 0x253 : 0x227] = std::byte((flags & 512) != 0);
        session[intel ? 0x255 : 0x229] = std::byte((flags & 1024) != 0);
        write(bytes, 0x80, host);
        write(bytes, 0x98, port);
        write(bytes, 0x1c0, effective);
        write(bytes, 0x1c4, original);
        bytes[0x197] = std::byte((flags & 32) != 0);
        bytes[0x1ac] = std::byte((flags & 256) != 0);
        write(f.effectiveBytes.data(), 4, flags & 1 ? setupCallback : 0);
        write(f.effectiveBytes.data(), 0x34, 8081);
        write(f.replacementBytes.data(), 0x34, 65542);
        write(f.effectiveBytes.data(), 0x3c, flags & 8 ? 0x10 : 0);
        write(f.replacementBytes.data(), 0x3c, flags & 8 ? 0 : 0x10);
        write(f.originalBytes.data(), 0, scheme);
        write(f.originalBytes.data(), 0x34, 0x1234fdef);
        write(f.originalBytes.data(), 0x3c, flags & 16 ? 1 : 0);
        const btr::LegacyCurlMultiStorage storage{&f, resolve, release};
        const btr::LegacyCurlTargetEffects effects{storage, recvPlain, sendPlain, setup, allocate, portTooLarge};
        const auto abi = intel ? btr::LegacyCurlSessionAbi::x86 : btr::LegacyCurlSessionAbi::arm;
        const auto rangeEnabled = intel ? 0x8579 : 0x8519;
        if (argc > 1) {
            write(bytes, 0, owner);
            write(bytes, 0x34, 0xffffffffu);
            write(f.effectiveBytes.data(), 0x14, openCallback);
            write(f.effectiveBytes.data(), 0xc, finishCallback);
            write(session, intel ? 0x46c : 0x414, cache);
            write(session, intel ? 0x2dc : 0x2b0, flags & 16384 ? range : 0);
            write(f.cacheBytes.data(), 0, slots);
            write(f.cacheBytes.data(), 4, 2);
            if (flags & 65536) write(f.slotBytes.data(), 0, 9);
        }
        bool local = false;
        int result = btr::initializeLegacyCurlProtocol({connection, bytes}, local, effects);
        if (!result && !local)
            result = btr::parseLegacyCurlTargetAddress({owner, session}, {connection, bytes}, abi, effects);
        if (!result && local && argc > 1) {
            const btr::LegacyCurlCacheInsertEffects cacheEffects{storage, nullptr, nullptr};
            const btr::LegacyCurlRangeEffects rangeEffects{&f, release, copyRange, nullptr};
            const btr::LegacyCurlSetupEffects transfer{storage, nullptr, nullptr};
            const btr::LegacyCurlLocalFileEffects file{cacheEffects, rangeEffects, transfer, openFile, finishFile};
            result = btr::openLegacyCurlLocalConnection({owner, session}, {connection, bytes}, abi, file);
        }
        const auto address = read(bytes, 0x80);
        std::cout << result << ' ' << local << ' ' << read(bytes, 0x74) << ' ' << read(bytes, 0x98) << ' '
            << read<std::uint16_t>(bytes, 0x9c) << ' ' << read(bytes, 0x1c0) << ' ' << address << ' '
            << checksum(reinterpret_cast<const char*>(resolve(&f, address))) << ' '
            << static_cast<unsigned>(bytes[0x19a]) << ' ' << static_cast<unsigned>(bytes[0x1a0]) << ' '
            << read(bytes, 0x138) << ' ' << read(bytes, 0x13c) << ' ' << read(bytes, 0x140) << ' ' << read(bytes, 0x144)
            << ' ' << read(session, urlSlot) << ' ' << static_cast<unsigned>(session[urlSlot + 4]) << ' '
            << checksum(f.rewritten.c_str());
        if (argc > 1) {
            std::cout << ' ' << read(bytes, 0) << ' ' << read(bytes, 0x34)
                << ' ' << static_cast<unsigned>(bytes[0x19d]) << ' ' << read(bytes, 0x1cc) << ' ' << read(bytes, 0x1d0)
                << ' ' << read(session, 0x14) << ' ' << static_cast<unsigned>(session[rangeEnabled])
                << ' ' << read(session, rangeEnabled + 3)
                << ' ' << read(f.slotBytes.data(), 0) << ' ' << read(f.slotBytes.data(), 4);
        }
        for (const auto event : f.events) std::cout << ' ' << event;
        std::cout << '\n';
    }
}
