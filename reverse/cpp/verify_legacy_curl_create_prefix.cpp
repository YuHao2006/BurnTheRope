#include "legacy_curl_request.hpp"

#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <string>
#include <vector>

namespace {

using Word = std::uint32_t;
constexpr Word owner = 0x35000000, connection = owner + 0x9000, out = owner + 0xa000;
constexpr Word url = out + 0x100, proxy = out + 0x500, host = out + 0xa00, path = host + 0x400;
constexpr Word device = proxy + 0x100, oldPath = out + 0x20, multi = out + 0x40, pipe = out + 0x48, copy = out + 0x50;

struct Fixture {
    unsigned flags, failure, lists = 0, allocations = 0;
    Word seconds, microseconds, result = 0xdeadbeef;
    std::uint8_t deferred = 0xaa;
    bool intel;
    std::array<std::byte, 0x8700> session{};
    std::array<std::byte, 1004> connectionData{};
    std::string urlText;
    std::byte proxyFirst, hostFirst{0x58};
    std::vector<Word> events;

    unsigned objectSize() const { return intel ? 1004 : 1000; }
    std::size_t pathSlot() const { return intel ? 0x8570 : 0x8510; }
};

Fixture& fixture(void* context) { return *static_cast<Fixture*>(context); }

Word checksum(const std::byte* data, std::size_t size) {
    Word hash = 2166136261u;
    for (std::size_t i = 0; i < size; ++i) hash = (hash ^ static_cast<unsigned>(data[i])) * 16777619u;
    return hash;
}

void emit(void* context, std::initializer_list<Word> values) {
    auto& events = fixture(context).events;
    events.insert(events.end(), values.begin(), values.end());
}

std::byte* resolve(void* context, Word address) {
    auto& f = fixture(context);
    if (address == url) {
        if (f.result != connection) std::abort();
        return reinterpret_cast<std::byte*>(f.urlText.data());
    }
    if (address == proxy) return &f.proxyFirst;
    if (address == host) return &f.hostFirst;
    std::abort();
}

btr::LegacyCurlRuntimeImage allocateZeroed(void* context, std::size_t count, std::size_t size) {
    auto& f = fixture(context);
    if (f.deferred) std::abort();
    emit(context, {1, static_cast<Word>(count), static_cast<Word>(size)});
    if (count != 1) return {f.failure == 2 ? 0 : pipe, nullptr};
    return f.failure == 1 ? btr::LegacyCurlRuntimeImage{} : btr::LegacyCurlRuntimeImage{connection, f.connectionData.data()};
}

btr::LegacyCurlTimeval now(void* context) {
    auto& f = fixture(context);
    emit(context, {2, checksum(f.connectionData.data(), f.objectSize())});
    return {static_cast<std::int32_t>(f.seconds), static_cast<std::int32_t>(f.microseconds)};
}

bool pipeline(void* context, Word address) {
    if (address != multi) std::abort();
    emit(context, {3});
    return (fixture(context).flags & 4) != 0;
}

Word list(void* context, Word destructor) {
    if (destructor != 0x20) std::abort();
    auto& f = fixture(context);
    ++f.lists;
    emit(context, {4, f.lists});
    return f.failure == 2 + f.lists ? 0 : out + 0x80 + 4 * f.lists;
}

void destroy(void* context, Word address, Word user) { emit(context, {5, address, user}); }
void release(void* context, Word address) { emit(context, {6, address}); }

Word duplicate(void* context, Word address) {
    if (address != device) std::abort();
    emit(context, {7});
    return fixture(context).failure == 7 ? 0 : copy;
}

Word allocate(void* context, std::size_t size) {
    auto& f = fixture(context);
    ++f.allocations;
    emit(context, {8, f.allocations, static_cast<Word>(size)});
    if (f.failure == 7 + f.allocations) return 0;
    return f.allocations == 1 ? path : host;
}

} // namespace

int main() {
    std::ios::sync_with_stdio(false);
    unsigned intel, flags, failure, length;
    Word proxyType, seconds, microseconds;
    while (std::cin >> intel >> flags >> failure >> length >> proxyType >> seconds >> microseconds) {
        Fixture f{};
        f.intel = intel != 0;
        f.flags = flags;
        f.failure = failure;
        f.seconds = seconds;
        f.microseconds = microseconds;
        f.urlText.assign(length, 'h');
        f.proxyFirst = flags & 16 ? std::byte{'p'} : std::byte{};
        const auto store = [&](std::size_t offset, Word value) { std::memcpy(f.session.data() + offset, &value, 4); };
        const auto load = [&](std::size_t offset) {
            Word value;
            std::memcpy(&value, f.session.data() + offset, 4);
            return value;
        };
        store(intel ? 0x358 : 0x32c, flags & 1 ? url : 0);
        store(f.pathSlot(), oldPath);
        store(f.pathSlot() + 4, oldPath + 1);
        store(8, flags & 2 ? multi : 0);
        store(intel ? 0x21c : 0x1f4, proxyType);
        store(intel ? 0x2d8 : 0x2ac, flags & 8 ? proxy : 0);
        store(intel ? 0x2ac : 0x280, flags & 32 ? device : 0);
        store(intel ? 0x310 : 0x2e4, flags & 64);
        store(intel ? 0x308 : 0x2dc, flags & 128);
        store(intel ? 0x26c : 0x240, seconds);
        store(intel ? 0x252 : 0x226, microseconds);
        store(intel ? 0x1e8 : 0x1c0, microseconds);
        store(intel ? 0x1ec : 0x1c4, seconds);
        store(intel ? 0x234 : 0x20c, 83);
        store(intel ? 0x110 : 0xf8, 0x11223344);
        store(intel ? 0x114 : 0xfc, 0x98765432);
        store(intel ? 0x14c : 0x134, 0xabc4321);
        store(intel ? 0x150 : 0x138, 0xdead052);
        const btr::LegacyCurlConnectionAllocationEffects effects{{&f, resolve, release}, 0, 0x20,
            allocateZeroed, allocate, duplicate, now, pipeline, list, destroy};
        const auto abi = intel ? btr::LegacyCurlSessionAbi::x86 : btr::LegacyCurlSessionAbi::arm;
        const auto result = btr::allocateLegacyCurlConnection({owner, f.session.data()}, abi, f.result, f.deferred, effects);
        std::cout << result << ' ' << f.result << ' ' << (0x77889900u | f.deferred) << ' ' << load(f.pathSlot())
            << ' ' << load(f.pathSlot() + 4) << ' ' << static_cast<unsigned>(f.hostFirst) << ' '
            << checksum(f.connectionData.data(), f.objectSize());
        for (const auto event : f.events) std::cout << ' ' << event;
        std::cout << '\n';
    }
}
