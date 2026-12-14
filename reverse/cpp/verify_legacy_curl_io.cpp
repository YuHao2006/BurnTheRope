#include "legacy_curl_transfer_buffer.hpp"

#include <algorithm>
#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <string_view>
#include <vector>

namespace {

using namespace btr;
using Word = std::uint32_t;
constexpr Word base = 0x36000000, replaced = base + 0x9000, conn = base + 0x12000, cache = base + 0x13200;
constexpr Word out = base + 0x13500, data = base + 0x13700, callbacks = base + 0x15000;
constexpr int errors[]{4, 11, 9, 32, 0, 106, 14, 113};
constexpr int mapped[]{0, 81, 56, 55};

struct Fixture {
    std::array<std::byte, 0x15000> memory;
    std::vector<Word> events;
    LegacyCurlSessionAbi abi;
    unsigned op, flags, clock, reads;
    Word a, b, c;
    int pollError;

    explicit Fixture(bool arm) : abi(arm ? LegacyCurlSessionAbi::arm : LegacyCurlSessionAbi::x86) { events.reserve(128); }
    std::byte* at(Word address) {
        if (address < base || address >= base + memory.size()) std::abort();
        return memory.data() + (address - base);
    }
    Word load(Word address) {
        Word result;
        std::memcpy(&result, at(address), 4);
        return result;
    }
    void store(Word address, Word value) { std::memcpy(at(address), &value, 4); }
    template<class... Values>
    static Fixture& emit(void* ctx, Word event, Values... values) {
        auto& f = *static_cast<Fixture*>(ctx);
        f.events.insert(f.events.end(), {event, static_cast<Word>(values)...});
        return f;
    }
    static std::byte* resolve(void* ctx, Word address) { return static_cast<Fixture*>(ctx)->at(address); }
    void writePattern(Word buffer, Word bytes) {
        for (Word i = 0; i < bytes; ++i) *at(buffer + i) = static_cast<std::byte>(0x31u + (i * 17u & 63u));
    }
    static int receive(void* ctx, int descriptor, Word buffer, Word size, int socketFlags) {
        auto& f = emit(ctx, 1, descriptor, buffer, size, socketFlags);
        if (const auto bytes = static_cast<int>(f.a); bytes > 0) f.writePattern(buffer, static_cast<Word>(bytes));
        return static_cast<int>(f.a);
    }
    static int send(void* ctx, int descriptor, Word buffer, Word size, int socketFlags) {
        return static_cast<int>(emit(ctx, 2, descriptor, buffer, size, socketFlags).a);
    }
    static int error(void* ctx) { return errors[emit(ctx, 3).flags >> 3 & 7]; }
    static Word text(void* ctx, Word connection, int code) {
        auto& f = emit(ctx, 4, connection, code);
        if (f.flags & 0x8000) f.store(conn, replaced);
        return out + 0x30;
    }
    static void fail(void* ctx, Word session, LegacyCurlIoFailure failure, Word text) { emit(ctx, 5, session, failure, text); }
    static bool pipeline(void* ctx, Word multi) { return emit(ctx, 6, multi).flags & 4; }
    static int transfer(void* ctx, Word callback, Word connection, unsigned slot, Word buffer, Word size, int& status) {
        auto& f = emit(ctx, 7, callback, connection, slot, buffer, size, status);
        if (f.flags & 0x100) status = mapped[f.flags >> 3 & 3];
        const auto bytes = static_cast<int>(f.a);
        if (callback < callbacks + 8 && bytes >= 0) {
            const auto amount = std::min(static_cast<Word>(bytes), size);
            f.writePattern(buffer, amount);
            return static_cast<int>(amount);
        }
        return bytes;
    }
    static int current(void* ctx, Word session, Word& connection) {
        auto& f = emit(ctx, 8, session);
        connection = conn;
        return f.flags & 4 ? -1 : static_cast<int>(f.b);
    }
    static int easyRead(void* ctx, Word connection, int descriptor, Word buffer, Word size, Word& received) {
        const auto& f = emit(ctx, 9, connection, descriptor, buffer, size);
        received = f.a;
        return mapped[f.flags >> 3 & 3];
    }
    static int easyWrite(void* ctx, Word connection, int descriptor, Word buffer, Word size, int& written) {
        const auto& f = emit(ctx, 10, connection, descriptor, buffer, size);
        written = static_cast<int>(f.a);
        return mapped[f.flags >> 3 & 3];
    }
    static LegacyCurlTimeval now(void* ctx) {
        auto& f = emit(ctx, 11);
        const auto ticks = f.clock++;
        return {30 + static_cast<int>(ticks / 8), static_cast<int>(ticks % 8) * 125000};
    }
    static int ready(void* ctx, int readDescriptor, int writeDescriptor, int timeout) {
        return emit(ctx, 12, readDescriptor, writeDescriptor, timeout).flags & 0x100 ? 0 : 5;
    }
    static int readBlock(void* ctx, int descriptor, Word buffer, Word size, int& received) {
        auto& f = emit(ctx, 13, descriptor, buffer, size);
        const auto number = f.reads++;
        if (number == 0 && (f.flags & 16)) return 81;
        if (number == 1 && (f.flags & 32)) return 56;
        auto bytes = size;
        if (f.flags & 64) bytes = 0;
        else if (f.flags & 128) bytes = std::min(size, 2u);
        f.writePattern(buffer, bytes);
        received = static_cast<int>(bytes);
        return 0;
    }
    static int control(void* ctx, int descriptor, int operation, Word value) {
        const auto& f = emit(ctx, 14, descriptor, operation, value);
        return static_cast<int>(operation == 3 ? f.a : f.c);
    }

    static int poll(void* ctx, LegacyCurlPollEntry* entries, Word count, int timeout) {
        auto& f = emit(ctx, 15, entries != nullptr, count, timeout);
        for (Word i = 0; i < count; ++i) {
            emit(ctx, entries[i].descriptor, entries[i].events, entries[i].returned);
            entries[i].returned = static_cast<std::uint16_t>((f.b >> (16 * (i & 1))) ^ (f.flags >> 8));
        }
        constexpr int outcomes[]{0, 1, 3, -2};
        if (f.reads++ < (f.flags >> 4 & 3)) return -1;
        return outcomes[f.flags >> 10 & 3];
    }

    static int& pollErrno(void* ctx) { return emit(ctx, 3).pollError; }

    static Word format(void* ctx, Word format, const Word* arguments) {
        auto& f = emit(ctx, 16, format, *arguments);
        if (f.flags & 0x10) f.store(conn, replaced);
        return f.flags & 1 ? data : 0;
    }
    static int write(void* ctx, Word connection, int descriptor, Word buffer, Word size, Word& written) {
        auto& fixture = *static_cast<Fixture*>(ctx);
        if (fixture.op == 15) {
            auto& f = emit(ctx, 17, connection, descriptor, buffer, size, 0);
            if (f.flags & 4) return 55;
            written = f.flags & 0x40 ? size : std::min(size, f.c & 127);
            return 0;
        }
        auto& f = emit(ctx, 17, connection, descriptor, buffer, size, written);
        if (f.reads++ == 1 && (f.flags & 4)) return 55;
        if (!(f.flags & 8) || f.reads != 1) written = std::min(size, 1 + (f.c & 15));
        return 0;
    }
    static void debug(void* ctx, Word session, int kind, Word buffer, Word size, Word connection) {
        emit(ctx, 18, session, kind, buffer, size, connection);
    }
    static void freeFormat(void* ctx, Word address) { emit(ctx, 19, address); }

    Word run() {
        const LegacyCurlMultiStorage storage{this, resolve, nullptr};
        const LegacyCurlRuntimeImage connection{conn, at(conn)};
        const LegacyCurlSessionImage session = flags & 1 ? LegacyCurlSessionImage{base, at(base)} : LegacyCurlSessionImage{};
        const LegacyCurlDirectIoEffects raw{storage, receive, send, error, text, fail};
        const LegacyCurlBufferedIoEffects buffered{storage, pipeline, transfer};
        const LegacyCurlEasyIoEffects easy{this, current, fail, easyRead, easyWrite};
        const LegacyCurlBlockingReadEffects all{this, now, ready, readBlock};
        const LegacyCurlPollEffects waiting{this, poll, pollErrno, now};
        const LegacyCurlWriteEffects formatted{{this, resolve, freeFormat}, format, write, debug};
        const auto descriptor = static_cast<int>(flags & 2 ? b ^ 0x11 : b);
        auto unsignedCount = load(out);
        auto signedCount = static_cast<int>(unsignedCount);
        auto address = load(out + 4);
        Word result;
        switch (op) {
        case 0: result = readLegacyCurlPlain(descriptor, data, c, signedCount, raw); break;
        case 1: result = receiveLegacyCurlPlain(connection, abi, flags & 1, data, c, signedCount, raw); break;
        case 2: result = sendLegacyCurlPlain(connection, abi, flags & 1, data, c, signedCount, raw); break;
        case 3: result = writeLegacyCurlPlain(connection, abi, descriptor, data, c, signedCount, raw); break;
        case 4: result = readLegacyCurlBuffered(connection, abi, descriptor, data, c, unsignedCount, buffered); break;
        case 5: result = writeLegacyCurlBuffered(connection, descriptor, data, c, signedCount, buffered); break;
        case 6: result = findLegacyCurlEasySocket(session, abi, signedCount, address, easy); break;
        case 7: result = readLegacyCurlEasy(session, abi, data, c, unsignedCount, easy); break;
        case 8: result = writeLegacyCurlEasy(session, abi, data, c, unsignedCount, easy); break;
        case 9: result = readAllLegacyCurlBytes(at(conn), descriptor, data, c, unsignedCount, static_cast<int>(b), all); break;
        case 10: result = setLegacyCurlNonblocking(descriptor, flags & 1, this, control); break;
        case 11: result = waitLegacyCurlMilliseconds(static_cast<int>(c), waiting); break;
        case 12: {
            std::array<LegacyCurlPollEntry, 4> entries;
            std::memcpy(entries.data(), at(cache), sizeof(entries));
            result = pollLegacyCurlEntries(flags & 1 ? entries.data() : nullptr, flags >> 6 & 3,
                                            static_cast<int>(c), waiting);
            std::memcpy(at(cache), entries.data(), sizeof(entries));
            break;
        }
        case 13: result = legacyCurlDescriptorReady(flags & 1 ? -1 : static_cast<int>(a),
                                                      flags & 2 ? -1 : static_cast<int>(b), static_cast<int>(c), waiting); break;
        case 14: result = writeLegacyCurlFormatted(descriptor, connection, abi, out + 0x2c, &a, formatted); break;
        case 15: result = writeLegacyCurlOwnedBuffer({cache, at(cache)}, connection, abi, unsignedCount,
                                                   flags & 1 ? std::min(a, c & 63) : 0, flags >> 3 & 1,
                                                   load(out + 0x34), formatted); break;
        case 16: result = readLegacyCurlOwnedBuffer(at(data), a, c, at(conn), abi, storage); break;
        default: std::abort();
        }
        store(out, op < 4 || op == 5 || op == 6 ? static_cast<Word>(signedCount) : unsignedCount);
        store(out + 4, address);
        if (op >= 11 && op <= 13) store(out + 8, static_cast<Word>(pollError));
        return result;
    }

    void compare() {
        memory.fill(std::byte{0xa5});
        events.clear();
        clock = reads = 0;
        unsigned writes, ranges;
        std::cin >> writes >> ranges;
        for (unsigned i = 0; i < writes; ++i) {
            Word address, value;
            std::cin >> address >> value;
            store(address, value);
        }
        pollError = static_cast<int>(load(out + 8));
        std::cout << run();
        for (unsigned i = 0; i < ranges; ++i) {
            Word address, size;
            std::cin >> address >> size;
            Word hash = 2166136261u;
            for (Word j = 0; j < size; ++j) hash = (hash ^ std::to_integer<Word>(*at(address + j))) * 16777619u;
            std::cout << ' ' << hash;
        }
        for (const auto event : events) std::cout << ' ' << event;
        std::cout << '\n';
    }
};

} // namespace

int main(int argc, char** argv) {
    if (argc != 2) return 2;
    std::ios::sync_with_stdio(false);
    Fixture fixture(std::string_view(argv[1]) != "x86");
    while (std::cin >> fixture.op >> fixture.flags >> fixture.a >> fixture.b >> fixture.c) fixture.compare();
}
