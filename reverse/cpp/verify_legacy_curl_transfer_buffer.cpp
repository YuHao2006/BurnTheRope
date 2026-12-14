#include "legacy_curl_diagnostic.hpp"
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
constexpr std::array dataCases{std::string_view{}, std::string_view{"\n"}, std::string_view{"\r"},
    std::string_view{"a\r\nb\rc\r"}, std::string_view{"\n\r\n\r\n"}, std::string_view{"a\0b\r\n\0c", 7},
    std::string_view{"line without conversion"}, std::string_view{"\r\r\r\n\r\n\r"}};

struct Fixture {
    Word flags, seed, length, kind;
    std::array<char, 8> objects{};
    char data[256], pending[256], allocated[256];
    char scratch[16384], errorOutput[256], longText[17001];
    std::vector<Word> events;
    int writes = 0;
    int reads = 0;
    int allocates = 0;

    Word token(const void* pointer) const {
        if (!pointer) return 0;
        for (Word i = 1; i < objects.size(); ++i) if (pointer == &objects[i]) return i;
        if (pointer == pending) return 8;
        if (pointer == allocated) return 9;
        std::abort();
    }

    void bytes(const char* text, std::size_t size) {
        Word hash = 2166136261u;
        for (std::size_t i = 0; i < size; ++i) hash = (hash ^ static_cast<unsigned char>(text[i])) * 16777619u;
        events.insert(events.end(), {static_cast<Word>(size), hash});
    }
    void string(const char* message) { bytes(message, std::strlen(message)); }
};

Fixture* fixture;

std::size_t fileWrite(const void* data, std::size_t size, std::size_t count, void* output) {
    auto& f = *fixture;
    f.events.insert(f.events.end(), {1, Word(size), Word(count), f.token(output)});
    f.bytes(static_cast<const char*>(data), size * count);
    return f.flags & 128 ? 0 : count;
}

int diagnostic(void* session, Word kind, const char* data, std::size_t size, void* context) {
    auto& f = *fixture;
    f.events.insert(f.events.end(), {2, f.token(session), kind, f.token(context)});
    f.bytes(data, size);
    return (++f.writes == 1 && (f.flags & 32)) ? static_cast<int>(f.seed & 255) + 1 : 0;
}

std::size_t input(char* data, std::size_t size, std::size_t count, void* context) {
    auto& f = *fixture;
    f.events.insert(f.events.end(), {3, static_cast<Word>(data - f.data), Word(size), Word(count), f.token(context)});
    ++f.reads;
    switch ((f.flags >> 5) & 7) {
    case 0: return 0x10000000u;
    case 1: return 0x10000001u;
    case 2: return count + 1;
    case 3: return 0;
    default: {
        const auto written = std::min<std::size_t>(count, f.seed & 63);
        for (std::size_t i = 0; i < written; ++i) data[i] = static_cast<char>((i * 17 + f.seed) & 255);
        return written;
    }
    }
}

void failure(void* context, const char* message, std::size_t a, std::size_t b) {
    auto& f = *fixture;
    f.events.insert(f.events.end(), {4, f.token(context), Word(a), Word(b)});
    f.string(message);
}

void information(void* context, const char* message, int code) {
    auto& f = *fixture;
    f.events.insert(f.events.end(), {5, f.token(context), Word(code)});
    f.string(message);
}

std::size_t dummyRead(char*, std::size_t, std::size_t, void*) { std::abort(); }

int seek(void* context, std::int64_t offset, int origin) {
    auto& f = *fixture;
    f.events.insert(f.events.end(), {6, f.token(context), Word(offset), Word(origin)});
    return static_cast<int>((f.seed >> 12) & 3) - 1;
}

int control(void* session, int command, void* context) {
    auto& f = *fixture;
    f.events.insert(f.events.end(), {7, f.token(session), Word(command), f.token(context)});
    return static_cast<int>((f.seed >> 12) & 3) - 1;
}

int fileSeek(void* context, std::int32_t offset, int origin) { return seek(context, offset, origin); }

std::size_t writeBytes(char* data, std::size_t unit, std::size_t size, void* context, bool header) {
    auto& f = *fixture;
    f.events.insert(f.events.end(), {header ? 9u : 8u, Word(unit), Word(size), f.token(context)});
    f.bytes(data, size);
    const auto mode = (f.flags >> (f.token(context) == 3 ? 11 : 9)) & 3;
    if (mode == 0) return 0x10000001;
    if (mode == 1) return size + 1;
    return size;
}

std::size_t body(char* data, std::size_t unit, std::size_t size, void* context) { return writeBytes(data, unit, size, context, false); }
std::size_t header(char* data, std::size_t unit, std::size_t size, void* context) { return writeBytes(data, unit, size, context, true); }

void* allocate(std::size_t size) {
    auto& f = *fixture;
    f.events.insert(f.events.end(), {10, Word(size)});
    if (++f.allocates > 1 || size > sizeof(f.allocated)) std::abort();
    return f.flags & 8192 ? nullptr : f.allocated;
}

void* resize(void* old, std::size_t size) {
    auto& f = *fixture;
    f.events.insert(f.events.end(), {11, f.token(old), Word(size)});
    auto* target = allocate(size);
    if (target) std::memcpy(target, old, sizeof(f.pending));
    return target;
}

void run(Word arm, Word op, Word flags, Word seed, Word variant) {
    Fixture f;
    fixture = &f;
    f.flags = flags;
    f.seed = seed;
    f.kind = variant & 7;
    std::memset(f.data, 0xa5, sizeof(f.data));
    std::memset(f.scratch, 0xa5, sizeof(f.scratch));
    std::memset(f.errorOutput, 0xa5, sizeof(f.errorOutput));
    std::memset(f.longText, 'z', sizeof(f.longText) - 1);
    f.longText[sizeof(f.longText) - 1] = '\0';
    for (unsigned i = 0; i < sizeof(f.pending); ++i) f.pending[i] = static_cast<char>((seed + i) & 255);
    const auto bytes = dataCases[variant & 7];
    f.length = static_cast<Word>(bytes.size());
    if (op == 6 && (variant & 16)) {
        f.length = 24 + ((seed >> 16) % 173);
        const auto spacing = 2 + (variant & 7) * 9;
        for (Word i = 0; i < f.length; ++i) {
            const auto position = i % spacing;
            f.data[i] = position == 0 ? '\r' : (position == 1 && (seed & 2048)) ? '\n' :
                (i == f.length / 2 && (seed & 4096)) ? '\0' : static_cast<char>('a' + ((seed + i) % 26));
        }
    } else if (!bytes.empty()) {
        std::memcpy(f.data, bytes.data(), bytes.size());
    }
    f.data[f.length] = '\0';
    const LegacyCurlDiagnosticEffects diagnostics{fileWrite};
    LegacyCurlDiagnosticState diag{&f.objects[1], &f.objects[2], &f.objects[3], flags & 1 ? diagnostic : nullptr,
        flags & 2 ? f.errorOutput : nullptr, bool(flags & 4), bool(flags & 8), bool(flags & 16)};
    const LegacyCurlTransferNotice notice{&f.objects[1], failure, information};
    Word status = 0;
    if (op == 0) {
        status = dispatchLegacyCurlDiagnostic(diag, f.kind, f.data, f.length, diagnostics);
    } else if (op == 1) {
        const auto* host = (flags & 64) ? ((variant & 8) ? f.longText : "example.test") : nullptr;
        emitLegacyCurlDiagnostic(diag, f.kind, f.data, f.length, host, diagnostics);
    } else if (op == 2 || op == 3) {
        const auto* message = variant & 8 ? f.longText : "local buffer";
        constexpr char format[] = "%s | %08x %c tail";
        if (op == 2) logLegacyCurlInfo(flags & 64 ? nullptr : &diag, diagnostics, format, message, seed, flags & 256 ? 0 : '!');
        else logLegacyCurlFailure(diag, f.scratch, diagnostics, format, message, seed, flags & 256 ? 0 : '!');
    } else if (op == 4) {
        LegacyCurlReadBuffer state{f.data + 16, seed, bool(flags & 1), bool(flags & 2), bool(flags & 4), bool(flags & 8),
            bool(flags & 16), input, &f.objects[4]};
        Word copied = 0x98765432;
        const auto capacity = (variant & 127) + 12u;
        status = fillLegacyCurlReadBuffer(state, capacity, copied, notice);
        f.events.insert(f.events.end(), {12, static_cast<Word>(state.cursor - f.data), state.flags, Word(state.finalChunk), copied});
        f.bytes(f.data, sizeof(f.data));
    } else if (op == 5) {
        LegacyCurlRewindState state{bool(flags & 1), seed, flags & 2 ? f.data : nullptr, std::int32_t(variant & 7),
            &f.objects[1], flags & 4 ? seek : nullptr, &f.objects[4], flags & 8 ? control : nullptr, &f.objects[5],
            flags & 16 ? dummyRead : input, &f.objects[6]};
        const LegacyCurlRewindFile file{dummyRead, fileSeek};
        status = rewindLegacyCurlReadBuffer(state, file, notice);
        f.events.insert(f.events.end(), {13, Word(state.rewindPending), state.flags});
    } else if (op == 6) {
        const auto base = flags & 16384 ? std::uint64_t{0x7afffffffe} : seed;
        const auto pending = (seed >> 8) & 31;
        LegacyCurlWriteBuffer state{f.pending, pending, Word((flags >> 6) & 7), (seed & ~16u) | (flags & 16),
            bool(flags & 1), bool(flags & 2), arm ? Word(base) : base, body, &f.objects[2], flags & 4 ? header : nullptr,
            flags & 8 ? &f.objects[3] : nullptr, arm != 0};
        const LegacyCurlEscapeMemory memory{allocate, resize, nullptr};
        const bool chained = flags & 32768;
        status = writeLegacyCurlClientBuffer(state, chained ? 1 : f.kind, f.data, flags & 32 ? 0 : f.length, memory, notice);
        if (chained) {
            f.events.insert(f.events.end(), {16, status, Word(state.pendingCarriageReturn)});
            f.bytes(f.data, sizeof(f.data));
            const auto next = dataCases[seed & 1 ? 1 : 4];
            std::memset(f.data, 0xa5, sizeof(f.data));
            std::memcpy(f.data, next.data(), next.size());
            f.data[next.size()] = '\0';
            status = writeLegacyCurlClientBuffer(state, 1, f.data, next.size(), memory, notice);
        }
        const auto counter = state.removedNewlines;
        f.events.insert(f.events.end(), {14, f.token(state.pending), Word(state.pendingSize), state.pendingKind, state.flags,
            Word(state.pendingCarriageReturn), Word(counter), Word(counter >> 32)});
        f.bytes(f.data, sizeof(f.data));
        f.bytes(state.pending, state.pendingSize);
    }
    if (op == 3) {
        f.events.insert(f.events.end(), {15, Word(diag.firstErrorWritten)});
        f.bytes(f.scratch, sizeof(f.scratch));
        f.bytes(f.errorOutput, sizeof(f.errorOutput));
    }
    std::cout << status << ' ';
    for (const auto word : f.events) std::cout << word << ' ';
    std::cout << '\n';
}
} // namespace

int main() {
    Word arm, op, flags, seed, variant;
    while (std::cin >> arm >> op >> flags >> seed >> variant) run(arm, op, flags, seed, variant);
}
