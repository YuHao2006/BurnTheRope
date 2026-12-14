#include "legacy_curl_cookie.hpp"

#include <array>
#include <cerrno>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <string>
#include <string_view>
#include <vector>

namespace {
using namespace btr;
using Word = std::uint32_t;
constexpr std::array texts{"", "name", "value", "/", "/deep", "/deep/path", "example.test", ".example.test",
    "EXAMPLE.TEST", "sub.example.test", "elsewhere.test", "expiry", "version", "max-age", "-", "local", "second", "none",
    "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ"
    "0123456789abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789!?", "/deep/page?part=/else", "page?key=/else",
    "other"};
constexpr std::array lines{" SeT-Cookie: late=1\n", "sEt-CoOkIe:\t  demo=2; Path=/\r\n", " \t# comment\n", "", "  plain line\n"};
constexpr std::array headers{"name=value", "\tname = has spaces \t; Secure; HttpOnly", "name=value; Path=/deep; Domain=.example.test",
    "name=; Path=/; domain=example.test; MAX-AGE=123", "name=after; Max-Age=5; Expires=Thu, 01 Jan 1970 00:00:00 GMT",
    "name=value; Max-Age=\"2147483647\"; Version=1; Version=\"2\"", "name=value; expires=bad date",
    "name=value; expires=Sunday, 06-Nov-94 08:49:37 GMT; Security; HTTPONLY", "a=v; Domain=localhost; Path=/discard",
    "a=v; Domain=example.test; Path=/first; Path=\r\n", "Secure; name=value; HttpOnly; Path=/",
    "=skipped;\t Secure ; other=value; value=ignored", "name=value;Domain=elsewhere.test; Domain=.example.test",
    "Path=/only", "secure;httponly", " \t", ";;name=value; expires=Fri, 20 Jan 2030 08:49:37 GMT;;", "name=value; Max-Age=-5"};
constexpr std::array fileRecords{"example.test\tFALSE\t/deep\tTRUE\t201\tname\tvalue\n",
    "#HttpOnly_.example.test\tTRUE\t/deep\tFALSE\t0\tname\tvalue\r\n", "example.test\tTrue\tTRUE\t22\tname\tvalue",
    "example.test\tFALSE\tFALSE\t-199\tname\t", "example.test\tFALSE\t/deep\tTrue\t0\tname",
    "example.test\tFALSE\t/deep\tFALSE\t4294967296\tname\tvalue", "example.test\tFALSE\t/\tFALSE\t-9223372036854775808\tname\tx",
    "example.test\tFALSE\t\t/\tFALSE\t11\tname\tv", "example.test\tFALSE\t/\tFALSE\t1\tname\tv\tunused",
    "example.test\tFALSE\t/\tFALSE\t0", "# comment\tignore\tunused", "#HttpOnly_#comment\tignore",
    "example.test:8080\tFALSE\t/\tFALSE\t3\tname\tvalue", "", "\t\r\n", "example.test\tFALSE\ttrue\t15\tname\tx"};
constexpr std::array fields{&LegacyCurlCookie::name, &LegacyCurlCookie::value, &LegacyCurlCookie::path,
    &LegacyCurlCookie::domain, &LegacyCurlCookie::expiryText, &LegacyCurlCookie::version, &LegacyCurlCookie::maxAge};

struct Fixture {
    LegacyCurlCookieJar jar{};
    std::array<LegacyCurlCookie, 4> entries{};
    std::array<LegacyCurlStringList, 3> files{};
    LegacyCurlShare share{};
    struct alignas(std::max_align_t) Block { std::byte data[5504]; };
    std::array<Block, 32> heap{};
    std::array<char, 4> objects{};
    std::array<std::array<char, 256>, texts.size()> strings{};
    std::array<const void*, 80> pointers{};
    std::array<std::size_t, 80> sizes{};
    std::vector<Word> trace;
    Word flags{}, failure{}, op{}, allocated{}, lineIndex{};
    bool arm{};

    const char* string(Word token) const { return token ? strings.at(token - 16).data() : nullptr; }

    Word token(const void* pointer) const {
        if (!pointer) return 0;
        for (Word i = 1; i < pointers.size(); ++i) if (pointers[i] == pointer) return i;
        std::abort();
    }

    void appendText(std::vector<Word>& output, const char* text) const {
        const auto length = std::strlen(text);
        output.push_back(static_cast<Word>(length));
        for (const auto byte : std::string_view(text, length)) output.push_back(static_cast<unsigned char>(byte));
    }

    std::vector<Word> snapshot(const LegacyCurlCookieJar* result) const {
        return result ? std::vector<Word>{token(result->head), token(result->filename), result->running, result->count,
                                            result->newSession} : std::vector<Word>{};
    }

    void dumpCookie(std::vector<Word>& output, const LegacyCurlCookie& cookie) const {
        output.insert(output.end(), {token(cookie.next), static_cast<Word>(cookie.expires),
            static_cast<Word>(static_cast<std::uint64_t>(cookie.expires) >> 32), cookie.tailMatch, cookie.secure,
            cookie.live, cookie.httpOnly});
        for (auto field : fields) output.push_back(token(cookie.*field));
    }

    void dumpChain(std::vector<Word>& output, const LegacyCurlCookie* first) const {
        for (auto* item = first; item; item = item->next) {
            output.push_back(token(item));
            dumpCookie(output, *item);
            for (auto field : fields) if (item->*field) appendText(output, item->*field);
        }
    }
};

Fixture* fixture;

void* allocate(Word kind, std::size_t size, Word extra = 0) {
    auto& f = *fixture;
    const auto requested = static_cast<Word>(size);
    const Word sizeOnArm = f.arm && (f.op == 8 || f.op == 12 || f.op == 13 || f.op == 15) &&
        requested == sizeof(LegacyCurlCookie) ? 44 : requested;
    ++f.allocated;
    if (f.allocated == f.failure) {
        f.trace.insert(f.trace.end(), {kind, sizeOnArm, extra, 0});
        return nullptr;
    }
    const Word id = 47 + f.allocated;
    f.trace.insert(f.trace.end(), {kind, sizeOnArm, extra, id});
    auto& block = f.heap.at(f.allocated - 1);
    f.pointers[id] = &block;
    f.sizes[id] = size;
    if (size > sizeof(block)) std::abort();
    std::memset(&block, kind == 1 ? 0 : 0xa5, sizeof(block));
    return &block;
}

void* malloc(std::size_t size) { return allocate(2, size); }
void* calloc(std::size_t count, std::size_t size) { return allocate(1, count * size); }
void release(void* value) { fixture->trace.insert(fixture->trace.end(), {4, fixture->token(value)}); }

void* resize(void* prior, std::size_t size) {
    const auto id = fixture->token(prior);
    auto* result = allocate(3, size, id);
    if (prior) {
        const auto* bytes = static_cast<const std::uint8_t*>(prior);
        fixture->trace.insert(fixture->trace.end(), bytes, bytes + fixture->sizes[id]);
        if (result) std::memcpy(result, prior, sizeof(Fixture::Block));
    }
    return result;
}

char* duplicate(const char* text) {
    const auto count = std::strlen(text) + 1;
    auto* copy = static_cast<char*>(allocate(5, count));
    fixture->appendText(fixture->trace, text);
    if (copy) std::memcpy(copy, text, count);
    return copy;
}

void* open(const char* name, const char* mode) {
    auto& f = *fixture;
    if (std::strcmp(mode, "r") == 0) {
        f.trace.insert(f.trace.end(), {6, f.token(name)});
        f.lineIndex = 0;
    } else if (std::strcmp(mode, "w") == 0) {
        f.trace.insert(f.trace.end(), {16, f.token(name)});
    } else {
        std::abort();
    }
    return f.flags & 0x800 ? nullptr : &f.objects[1];
}

char* readLine(char* line, int count, void* input) {
    auto& f = *fixture;
    f.trace.insert(f.trace.end(), {7, Word(count), f.token(input)});
    if (f.lineIndex == ((f.flags >> 12) & 3) + 2) return nullptr;
    std::strcpy(line, lines.at(f.lineIndex++));
    return line;
}

void close(void* file) { fixture->trace.insert(fixture->trace.end(), {8, fixture->token(file)}); }

void add(void* session, LegacyCurlCookieJar* jar, int header, char* body, const char* host, const char* path) {
    if (host || path) std::abort();
    auto& f = *fixture;
    f.trace.insert(f.trace.end(), {9, f.token(session), f.token(jar), Word(header), jar->running, jar->newSession});
    f.appendText(f.trace, body);
    ++jar->count;
}

void lock(void* session, Word category, Word access, void* context) {
    auto& f = *fixture;
    f.trace.insert(f.trace.end(), {10, f.token(session), category, access, f.token(context)});
}

void unlock(void* session, Word category, void* context) {
    auto& f = *fixture;
    f.trace.insert(f.trace.end(), {11, f.token(session), category, f.token(context)});
}

std::int32_t now(std::int32_t* output) {
    if (output) std::abort();
    fixture->trace.push_back(12);
    return fixture->flags & 0x400 ? -200 : 200;
}

void notice(void* session, LegacyCurlCookieNotice kind, const char* field, const LegacyCurlCookie* item) {
    auto& f = *fixture;
    f.trace.insert(f.trace.end(), {13, f.token(session), static_cast<Word>(kind), f.token(f.jar.head), f.jar.count});
    if (field) f.appendText(f.trace, field);
    if (item) {
        f.trace.insert(f.trace.end(), {f.token(item->name), f.token(item->value), f.token(item->domain), f.token(item->path),
            Word(item->expires), Word(static_cast<std::uint64_t>(item->expires) >> 32)});
    }
}

std::size_t write(void* stream, const char* text, std::size_t length) {
    auto& f = *fixture;
    f.trace.insert(f.trace.end(), {14, f.token(stream), static_cast<Word>(length)});
    for (const auto byte : std::string_view(text, length)) f.trace.push_back(static_cast<unsigned char>(byte));
    return length;
}

void warn(void* session, const char* filename) {
    fixture->trace.insert(fixture->trace.end(), {15, fixture->token(session), fixture->token(filename)});
}

void run(Word op, Word flags, Word seed, Word failure, bool arm) {
    Fixture f;
    fixture = &f;
    f.op = op;
    f.flags = flags;
    f.failure = failure;
    f.arm = arm;
    f.pointers[1] = &f.jar;
    const auto word = [&seed] { seed = seed * 1664525u + 1013904223u; return seed >> 16; };
    for (Word i = 0; i < texts.size(); ++i) {
        std::strcpy(f.strings[i].data(), texts[i]);
        f.pointers[i + 16] = f.strings[i].data();
    }
    auto* session = &f.objects[2];
    f.pointers[42] = &f.objects[3];
    for (Word i = 0; i < 3; ++i) f.pointers[43 + i] = &f.objects[i];
    const auto count = flags & 7u;
    for (Word i = 0; i < f.entries.size(); ++i) {
        auto& item = f.entries[i];
        f.pointers[i + 2] = &item;
        item.next = i + 1 < count && i + 1 < f.entries.size() ? &f.entries[i + 1] : nullptr;
        constexpr std::array start{17u, 18u, 19u, 22u, 27u, 28u, 29u};
        constexpr std::array width{1u, 1u, 3u, 5u, 1u, 1u, 1u};
        for (Word j = 0; j < fields.size(); ++j) {
            const auto choice = word() % (width[j] + 1);
            item.*fields[j] = choice ? const_cast<char*>(f.string(start[j] + choice - 1)) : nullptr;
        }
        const auto selector = word() % 8;
        constexpr std::array<std::int64_t, 8> expiries{0, 0, 199, 200, 201, -199, 4294967296LL, -9223372036854775807LL - 1};
        item.expires = arm ? static_cast<std::int32_t>(expiries[selector]) : expiries[selector];
        item.tailMatch = static_cast<std::uint8_t>(word() & 3);
        item.secure = static_cast<std::uint8_t>(word() & 3);
        item.live = static_cast<std::uint8_t>(word());
        item.httpOnly = static_cast<std::uint8_t>(word() & 3);
        if ((op == 3 || op == 9) && (flags & 0x4000) && (i & 1) == 0) item.value = const_cast<char*>(f.string(34));
    }
    auto* first = count ? &f.entries.front() : nullptr;
    f.jar = {first, flags & 16 ? const_cast<char*>(f.string(31)) : nullptr, 55,
        flags & 32 ? 0 : Word(count), 77};
    if (op == 12 || op == 13 || op == 15) {
        f.jar.running = flags & 0x4000 ? 55 : 0;
        f.jar.newSession = flags & 0x8000 ? 77 : 0;
        for (Word i = 0; i < f.entries.size(); ++i) {
            auto& item = f.entries[i];
            item.name = const_cast<char*>(f.string(i & 1 ? 37 : 17));
            item.domain = const_cast<char*>(f.string(flags & 0x2000 ? 0 : 22));
            item.path = const_cast<char*>(f.string(flags & 0x1000 ? 20 : 19));
            item.live = flags & 0x800 ? 1 : 0;
        }
    }
    auto* jar = flags & 8 ? nullptr : &f.jar;
    for (Word i = 0; i < f.files.size(); ++i) {
        f.pointers[i + 6] = &f.files[i];
        f.files[i] = {const_cast<char*>(f.string(i == 1 ? 30 : 31 + i / 2)),
            i + 1 < f.files.size() ? &f.files[i + 1] : nullptr};
    }
    f.share.categories = 4;
    f.share.context = &f.objects[1];
    f.share.lock = lock;
    f.share.unlock = unlock;
    const auto abi = arm ? LegacyCurlFormatAbi::arm : LegacyCurlFormatAbi::x86;
    const LegacyCurlFormatOps ops{{malloc, resize, release}, calloc, duplicate, nullptr};
    const LegacyCurlCookieImport input{&f.objects[0], open, readLine, close, add, {}, abi};
    constexpr std::array filenames{0u, 16u, 30u, 31u};
    LegacyCurlCookieFiles state{flags & 64 ? nullptr : &f.files.front(), jar, &f.share, std::uint8_t(flags >> 24), session};
    std::vector<Word> result;
    errno = 75;
    switch (op) {
    case 0: destroyLegacyCurlCookie(f.entries.front(), release); break;
    case 1: result.push_back(static_cast<Word>(compareLegacyCurlCookiePath(f.entries[0], f.entries[1]))); break;
    case 2: result.push_back(legacyCurlCookieTailMatches(f.string(22 + ((flags >> 4) % 5)), f.string(22 + ((flags >> 7) % 5)))); break;
    case 3: {
        auto* line = formatLegacyCurlCookie(f.entries.front(), ops, abi);
        result.push_back(f.token(line));
        if (line) f.appendText(result, line);
        break;
    }
    case 4: freeLegacyCurlCookies(first, flags & 128, release); break;
    case 5: clearLegacyCurlCookies(jar, release); break;
    case 6: clearLegacyCurlSessionCookies(jar, release); break;
    case 7: destroyLegacyCurlCookieJar(jar, release); break;
    case 8: {
        const auto* host = f.string(22 + ((flags >> 4) % 5));
        const auto* path = f.string(19 + ((flags >> 8) % 3));
        auto* selected = findLegacyCurlCookies(jar, host, path, flags & 512, now, ops.memory);
        result.push_back(f.token(selected));
        for (auto* entry = selected; entry; entry = entry->next) {
            result.push_back(f.token(entry));
            f.dumpCookie(result, *entry);
        }
        break;
    }
    case 9: {
        auto* list = listLegacyCurlCookies(jar, ops, abi);
        result.push_back(f.token(list));
        for (auto* item = list; item; item = item->next) {
            result.push_back(f.token(item));
            result.push_back(f.token(item->text));
            f.appendText(result, item->text);
        }
        break;
    }
    case 10: state.jar = initializeLegacyCurlCookieJar(session, f.string(filenames[(flags >> 6) & 3]),
        state.jar, state.newSession, ops, input); break;
    case 11: loadLegacyCurlCookieFiles(state, ops, input); break;
    case 12: case 13: {
        const auto row = (flags >> 16) & 255;
        std::string selected = op == 12 ? headers[row % headers.size()] : fileRecords[row % fileRecords.size()];
        if (op == 12 && (flags >> 26) == 63) {
            if (row & 1) selected = std::string(1022 + (row % 4), 'n') + "=val; Path=/deep";
            else selected = "name=" + std::string(4997 + (row % 5), 'v') + "  ; HttpOnly";
        }
        char line[5504];
        std::memcpy(line, selected.c_str(), selected.size() + 1);
        constexpr std::array hosts{0u, 22u, 25u, 26u};
        constexpr std::array paths{0u, 20u, 35u, 36u};
        const LegacyCurlCookieParseEffects effects{now, notice};
        auto* record = addLegacyCurlCookie(session, f.jar, op == 12, line, f.string(hosts[(flags >> 6) & 3]),
            f.string(paths[(flags >> 8) & 3]), ops, abi, effects);
        result.push_back(f.token(record));
        for (std::size_t i = 0; i <= selected.size(); ++i) result.push_back(static_cast<unsigned char>(line[i]));
        f.dumpChain(result, f.jar.head);
        break;
    }
    case 14: {
        state.outputFilename = f.string(filenames[(flags >> 6) & 3]);
        f.share.cookies = flags & 0x8000 ? jar : nullptr;
        const LegacyCurlCookieExport output{&f.objects[3], open, write, close, warn};
        flushLegacyCurlCookies(state, flags & 0x4000, ops, input, output);
        break;
    }
    case 15: {
        const LegacyCurlCookieImport parseInput{&f.objects[0], open, readLine, close, nullptr, {now, notice}, abi};
        state.jar = initializeLegacyCurlCookieJar(session, f.string(filenames[(flags >> 6) & 3]), state.jar,
            flags & 512 ? state.newSession : 0, ops, parseInput);
        if (state.jar) f.dumpChain(result, state.jar->head);
        break;
    }
    default: std::abort();
    }
    result.insert(result.end(), {f.token(state.jar), f.token(state.files)});
    const auto initial = f.snapshot(&f.jar);
    result.insert(result.end(), initial.begin(), initial.end());
    if (state.jar && state.jar != &f.jar) {
        const auto created = f.snapshot(state.jar);
        result.insert(result.end(), created.begin(), created.end());
    }
    for (const auto& entry : f.entries) f.dumpCookie(result, entry);
    if (op == 12 || op == 13) result.push_back(static_cast<Word>(errno));
    result.insert(result.end(), f.trace.begin(), f.trace.end());
    for (auto value : result) std::cout << value << ' ';
    std::cout << '\n';
}
} // namespace

int main() {
    Word op, flags, seed, fail, arm;
    while (std::cin >> op >> flags >> seed >> fail >> arm) run(op, flags, seed, fail, arm != 0);
}
