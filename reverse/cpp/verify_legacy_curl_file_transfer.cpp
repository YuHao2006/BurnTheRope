#include "legacy_curl_cleanup.hpp"
#include "legacy_curl_headers.hpp"

#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <string>
#include <vector>

namespace {

using Word = std::uint32_t;
using Number = long long;
constexpr Word base = 0x25000000, owner = base + 0x1000, request = base + 0x9800;
constexpr Word path = base + 0x9900, range = base + 0x9a00, stream = base + 0x9b00;
constexpr int inputFd = 22, outputFd = 17, createdFd = 31;
constexpr std::int32_t timestamp = 1001;

struct Fixture {
    std::array<std::byte, 0xa000> image{};
    unsigned flags{}, reads{}, fills{}, updates{}, callbacks{}, timeReads{}, chunk{}, repeat{};
    std::int64_t size{};
    std::uint8_t done = 31;
    std::vector<Number> events;

    std::byte* at(Word address) { return image.data() + address - base; }
    template<class T> void put(Word address, T value) { std::memcpy(at(address), &value, sizeof(value)); }
    template<class T> T get(Word address) {
        T value;
        std::memcpy(&value, at(address), sizeof(value));
        return value;
    }
};

Fixture& fixture(void* context) { return *static_cast<Fixture*>(context); }
void event(void* context, std::initializer_list<Number> values) {
    auto& e = fixture(context).events;
    e.insert(e.end(), values);
}
std::byte* resolve(void* context, Word address) { return fixture(context).at(address); }
Word checksum(const char* bytes, std::uint32_t length) {
    Word result = 2166136261u;
    for (Word i = 0; i < length; ++i) result = (result ^ static_cast<unsigned char>(bytes[i])) * 16777619u;
    return result;
}
btr::LegacyCurlTimeval now(void* context) {
    auto& f = fixture(context);
    event(context, {1, ++f.timeReads, f.done});
    return {static_cast<int>(f.timeReads + 10), 123};
}
void initialize(void* context, Word session) {
    if (session != owner || fixture(context).done != 1) std::abort();
    event(context, {2});
}
void start(void* context, Word session) {
    if (session != owner) std::abort();
    event(context, {3});
}
int stat(void* context, int fd, btr::LegacyCurlLocalFileStat& stat) {
    if (fd != ((fixture(context).flags & 1) ? outputFd : inputFd)) std::abort();
    event(context, {4, fd});
    stat = {fixture(context).size, timestamp};
    return fixture(context).flags & 2 ? -1 : 0;
}
bool condition(void* context, Word session, std::int32_t modified) {
    if (session != owner || modified != timestamp) std::abort();
    event(context, {5, modified});
    fixture(context).done = 83;
    return (fixture(context).flags & 16) == 0;
}
int utc(void* context, std::int32_t modified, btr::LegacyCurlHeaderCalendar& date) {
    if (modified != timestamp) std::abort();
    event(context, {6, modified});
    date = {44, 33, 12, 8, 1, 117, 0, 0, 0};
    return fixture(context).flags & 16384 ? 43 : 0;
}
void size(void* context, Word session, bool upload, std::int64_t size) {
    if (session != owner) std::abort();
    event(context, {7, upload, size});
}
void count(void* context, Word session, bool upload, std::int64_t count) {
    if (session != owner) std::abort();
    event(context, {8, upload, count});
}
void mark(void* context, Word session, int timer) {
    if (session != owner || timer != 5) std::abort();
    event(context, {9});
}
int seek(void* context, int descriptor, std::int32_t offset) {
    if (descriptor != inputFd) std::abort();
    event(context, {10, offset});
    return fixture(context).flags & 64 ? -1 : offset;
}
int read(void* context, int descriptor, char* output, Word length) {
    if (descriptor != inputFd) std::abort();
    event(context, {11, length});
    auto& f = fixture(context);
    if (f.reads++ >= f.repeat || !length) return f.flags & 65536 ? -1 : 0;
    const auto count = std::min(f.chunk, length);
    std::memset(output, 'a' + f.reads, count);
    return static_cast<int>(count);
}
int client(void* context, Word connection, int type, const char* data, Word length) {
    if (connection != base) std::abort();
    auto& f = fixture(context);
    event(context, {12, type, length, checksum(data, length ? length : static_cast<Word>(std::strlen(data)))});
    ++f.callbacks;
    return (f.flags & 32 && f.callbacks == 1) || (f.flags & 32768 && f.callbacks == 3) ? 48 : 0;
}
int progress(void* context, Word connection) {
    if (connection != base) std::abort();
    auto& f = fixture(context);
    event(context, {13, ++f.updates});
    return f.flags & 128 && f.updates == 1 ? 6 : 0;
}
int speed(void* context, Word session, btr::LegacyCurlTimeval time) {
    if (session != owner) std::abort();
    event(context, {14, time.seconds, time.microseconds});
    return fixture(context).flags & 256 ? 28 : 0;
}
void fail(void* context, Word session, const char* message, Word pathAddress) {
    if (session != owner) std::abort();
    event(context, {15, checksum(message, static_cast<Word>(std::strlen(message))), pathAddress});
}
int create(void* context, Word pathAddress, int flags, Word perms) {
    if (pathAddress != path || flags != 0x241) std::abort();
    event(context, {16, perms});
    return fixture(context).flags & 512 ? -1 : createdFd;
}
void closeDescriptor(void* context, int descriptor) {
    if (descriptor != createdFd) std::abort();
    event(context, {17});
}
Word openStream(void* context, Word pathAddress, const char* mode) {
    if (pathAddress != path || (std::strcmp(mode, "ab") && std::strcmp(mode, "wb"))) std::abort();
    event(context, {18, mode[0]});
    return fixture(context).flags & 1024 ? 0 : stream;
}
int streamDescriptor(void*, Word address) {
    if (address != stream) std::abort();
    return outputFd;
}
void closeStream(void* context, Word address) {
    if (address != stream) std::abort();
    event(context, {19});
}
int fill(void* context, Word connection, int capacity, int& length) {
    if (connection != base || capacity != 0x4000) std::abort();
    auto& f = fixture(context);
    event(context, {20, ++f.fills});
    if (f.flags & 2048) return 54;
    length = f.fills <= f.repeat ? static_cast<int>(f.chunk) : 0;
    const auto address = f.get<Word>(owner + ((f.flags & 131072) ? 0xc0 : 0xac));
    std::memset(f.at(address), 'A' + f.fills, length);
    return 0;
}
Word write(void* context, Word address, const char* data, Word length) {
    if (address != stream) std::abort();
    event(context, {21, length, checksum(data, length)});
    return fixture(context).flags & 4096 && length ? length - 1 : length;
}

} // namespace

int main() {
    std::ios::sync_with_stdio(false);
    unsigned intel, flags, chunk, repeat;
    std::int64_t sizeValue, startAt, maximum, incoming;
    std::string rangeText, pathText;
    while (std::cin >> intel >> flags >> sizeValue >> startAt >> maximum >> incoming >> chunk >> repeat >> rangeText >> pathText) {
        Fixture f;
        f.flags = flags | (intel ? 131072u : 0u);
        f.size = sizeValue;
        f.chunk = chunk;
        f.repeat = repeat;
        if (rangeText == "_") rangeText.clear();
        if (pathText == "_") pathText.clear();
        for (auto& byte : rangeText) if (byte == '|') byte = ' ';
        f.put(base, owner);
        f.put(owner + (intel ? 0x8594 : 0x8530), request);
        f.put(request, path);
        f.put(request + 8, inputFd);
        std::memcpy(f.at(path), pathText.c_str(), pathText.size() + 1);
        std::memcpy(f.at(range), rangeText.c_str(), rangeText.size() + 1);
        f.put(owner + (intel ? 0x261 : 0x235), static_cast<std::uint8_t>(flags & 1));
        f.put(owner + (intel ? 0x25f : 0x233), static_cast<std::uint8_t>((flags & 4) != 0));
        f.put(owner + (intel ? 0x25c : 0x230), static_cast<std::uint8_t>((flags & 4) != 0));
        f.put(owner + (intel ? 0x1d0 : 0x1a8), static_cast<Word>((flags & 8) != 0));
        f.put(owner + (intel ? 0x857c : 0x851c), rangeText.empty() ? 0 : range);
        f.put(owner + (intel ? 0x8579 : 0x8519), static_cast<std::uint8_t>(!rangeText.empty()));
        f.put(owner + (intel ? 0x28c : 0x260), Word{0600});
        f.put(owner + (intel ? 0x124 : 0x10c), Word{45});
        f.put(owner + (intel ? 0xdc : 0xc8), Word{46});
        const auto putOffset = [&](Word address, auto value) {
            if (intel) f.put(address, value);
            else f.put(address, static_cast<std::int32_t>(value));
        };
        const auto getOffset = [&](Word address) -> std::int64_t {
            return intel ? f.get<std::int64_t>(address) : f.get<std::int32_t>(address);
        };
        const auto resume = owner + (intel ? 0x8580 : 0x8520);
        const auto limit = owner + (intel ? 0x20 : 0x1c);
        putOffset(resume, startAt);
        putOffset(limit, maximum);
        putOffset(owner + (intel ? 0x17c : 0x164), incoming);
        f.put(owner + (intel ? 0x85c8 : 0x8564), Word{39});
        const btr::LegacyCurlFileTransferEffects io{{&f, resolve, nullptr}, now, initialize, start, stat, condition,
            utc, size, count, mark, seek, read, client, progress, speed, fail, create, closeDescriptor,
            openStream, streamDescriptor, closeStream, fill, write};
        const auto result = btr::transferLegacyCurlFile({base, f.at(base)},
            intel ? btr::LegacyCurlSessionAbi::x86 : btr::LegacyCurlSessionAbi::arm, f.done, io);
        std::cout << result << ' ' << static_cast<unsigned>(f.done) << ' ' << getOffset(resume) << ' ' << getOffset(limit)
                  << ' ' << f.get<Word>(owner + (intel ? 0x85c8 : 0x8564))
                  << ' ' << f.get<Word>(owner + (intel ? 0xc0 : 0xac)) << ' ' << f.get<Word>(base + 0x228)
                  << ' ' << f.get<Word>(base + 0x22c);
        for (auto value : f.events) std::cout << ' ' << value;
        std::cout << '\n';
    }
}
