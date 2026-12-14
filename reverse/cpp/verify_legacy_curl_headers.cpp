#include "legacy_curl_headers.hpp"
#include "legacy_curl_format.hpp"

#include <algorithm>
#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <string>
#include <string_view>
#include <vector>

namespace {
using Word = std::uint32_t;
using namespace btr;
constexpr std::array texts{"", "Host: example.test", "hOsT: \t\r\n", "Host: second", "Content-Type: text/plain",
    "content-length-special: 8", "ConnectionExtra: local", "Rope: Alpha\nSecond\r\n", "Rope:\v\f ALPHA Beta\nSecond",
    "Rope:\t\n\rSecond", "X-Foo:", "X-Foo", "No colon", "Rope:\t\t", "Host", "Host:", "Alpha", "Second", "Beta", ":",
    "rope:", "connection", "content-length", "abc", "X-Local: \t5", "X-Local: Alpha\rBeta", "X-Local: \xff",
    "HTTP/1.1 200 OK", "hTtP/", "HTT", "ICY 200 OK", "icy", "HTTP",
    "Expect: 100-continue", "eXpEcT: \t100-CONTINUE", "Expect: next", "Expect", "Expect:"};
constexpr std::string_view challenges[]{"", "  ", "Basic realm=test", "  bAsIc", "\tDigest realm=test",
    "\t dIgEsT", "diges", "bas", "Bearer", "DigestNext", "\v\f\r\nBasic", " \xff" "Digest"};

struct Fixture {
    std::array<std::array<char, 96>, texts.size()> text{};
    std::vector<Word> trace;
    Word flags, seed, count = 0;

    void bytes(std::string_view value) {
        trace.push_back(static_cast<Word>(value.size()));
        for (const unsigned char byte : value) trace.push_back(byte);
    }
};

int append(void* state, const char* format, const char* value) {
    auto& f = *static_cast<Fixture*>(state);
    f.trace.push_back(1);
    f.bytes(format);
    f.bytes(value ? value : "");
    return ++f.count == ((f.flags >> 5) & 7) ? static_cast<int>(f.seed & 255) + 1 : 0;
}

int utc(void* state, std::int32_t seconds, LegacyCurlHeaderCalendar& out) {
    auto& f = *static_cast<Fixture*>(state);
    const auto seed = f.seed;
    f.trace.insert(f.trace.end(), {2, Word(seconds)});
    if (f.flags & 4) return static_cast<int>((seed >> 4) & 31) + 1;
    const auto year = f.flags & 16 ? static_cast<std::int32_t>(seed) : static_cast<std::int32_t>(seed % 4000) - 2000;
    out = {static_cast<std::int32_t>(seed % 61), static_cast<std::int32_t>((seed >> 4) % 60),
        static_cast<std::int32_t>((seed >> 7) % 24), static_cast<std::int32_t>(((seed >> 12) % 31) + 1),
        static_cast<std::int32_t>((seed >> 18) % 12), year, static_cast<std::int32_t>((seed >> 20) % 7), 0, 0};
    return 0;
}

void error(void* state, const char* message) {
    auto& f = *static_cast<Fixture*>(state);
    f.trace.push_back(3);
    f.bytes(message);
}

void runHeaderFragment(Word flags, Word capacity, Word used, Word length, Word seed) {
    struct Buffers {
        std::array<char, 0x40000> before{}, after{};
        std::array<char, 256> source{};
        Word requested = 0, failure = 0;
        bool deny;
    };
    static Buffers buffers;
    buffers.deny = (flags & 1) != 0;
    buffers.requested = buffers.failure = 0;
    const auto at = used + (flags >> 1 & 7);
    std::fill_n(buffers.before.data() + at - 1, length + 3, static_cast<char>(0xa5));
    for (Word i = 0; i < length; ++i) buffers.source[i] = static_cast<char>(seed + i * 29);
    LegacyCurlHeaderBuffer destination{buffers.before.data(), capacity};
    LegacyCurlHeaderRead read{destination.data + at, used, buffers.source.data()};
    const LegacyCurlHeaderBufferOps ops{
        &buffers,
        [](void* context, char* old, Word requested) -> char* {
            auto& b = *static_cast<Buffers*>(context);
            if (old != b.before.data() || b.requested) std::abort();
            b.requested = requested;
            if (b.deny) return nullptr;
            b.after = b.before;
            return b.after.data();
        },
        [](void* context, LegacyCurlHeaderFailure failure) {
            static_cast<Buffers*>(context)->failure = failure == LegacyCurlHeaderFailure::tooLong ? 1u : 2u;
        }
    };
    const auto result = appendLegacyCurlHeaderFragment(destination, read, length, ops);
    std::cout << result << ' ' << destination.capacity << ' ' << read.used << ' ' << read.cursor - destination.data << ' '
              << (destination.data == buffers.after.data()) << ' ' << buffers.requested << ' ' << buffers.failure << ' ';
    for (Word i = 0; i < length + 3; ++i)
        std::cout << unsigned(static_cast<unsigned char>(destination.data[at - 1 + i])) << ' ';
    std::cout << '\n';
}

void runAuthResponse(Word flags, Word code, Word request, Word bits, Word options) {
    struct AuthFixture {
        std::array<std::byte, 0x8600> session{};
        std::array<std::byte, 0x1a4> connection{};
        std::vector<Word> events;
        Word flags, options;
        unsigned activeUrl, nextUrl, response;

        void write(unsigned offset, Word value) { std::memcpy(session.data() + offset, &value, sizeof(value)); }
        Word read(unsigned offset) const {
            Word value;
            std::memcpy(&value, session.data() + offset, sizeof(value));
            return value;
        }
    };
    const bool x86 = (flags & 1024) != 0;
    const unsigned origin = x86 ? 0x8504 : 0x84a8;
    const unsigned proxy = x86 ? 0x8514 : 0x84b8;
    const unsigned failed = x86 ? 0x8524 : 0x84c8;
    AuthFixture f{};
    f.flags = flags;
    f.options = options;
    f.activeUrl = x86 ? 0x358 : 0x32c;
    f.nextUrl = x86 ? 0xb8 : 0xa4;
    f.response = x86 ? 0x84 : 0x70;
    f.write(f.activeUrl, 71);
    f.write(f.nextUrl, options & 256 ? 73 : 0);
    f.write(f.response, code);
    f.write(x86 ? 0x1d8 : 0x1b0, request);
    f.write(x86 ? 0x8580 : 0x8520, options & 512);
    f.connection[0x198] = std::byte(bool(flags & 1));
    f.connection[0x199] = std::byte(bool(flags & 2));
    f.connection[0x1a2] = std::byte(bool(flags & 4));
    f.connection[0x1a3] = std::byte(bool(flags & 8));
    f.session[failed] = std::byte(flags & 16 ? 7 : 0);
    f.session[x86 ? 0x258 : 0x22c] = std::byte(bool(flags & 32));
    f.session[origin + 12] = std::byte(bool(flags & 64));
    f.write(origin, bits & 15);
    f.write(origin + 4, 33);
    f.write(origin + 8, bits >> 4 & 15);
    f.write(proxy, bits >> 8 & 15);
    f.write(proxy + 4, 67);
    f.write(proxy + 8, bits >> 12 & 15);
    const LegacyCurlAuthActionOps ops{
        &f,
        [](void* context, Word value) {
            auto& f = *static_cast<AuthFixture*>(context);
            f.events.insert(f.events.end(), {1, value});
            if (f.flags & 256) f.write(f.activeUrl, 72);
        },
        [](void* context, Word value) -> Word {
            auto& f = *static_cast<AuthFixture*>(context);
            f.events.insert(f.events.end(), {2, value});
            return f.flags & 128 ? 0 : 74;
        },
        [](void* context) {
            auto& f = *static_cast<AuthFixture*>(context);
            f.events.insert(f.events.end(), {3, f.read(f.nextUrl)});
            if (f.flags & 512) f.write(f.response, 500);
            return static_cast<int>(f.options & 15);
        },
        [](void* context, std::int32_t status) {
            auto& f = *static_cast<AuthFixture*>(context);
            f.events.insert(f.events.end(), {4, static_cast<Word>(status)});
        }
    };
    const auto abi = x86 ? LegacyCurlSessionAbi::x86 : LegacyCurlSessionAbi::arm;
    const int result = applyLegacyCurlAuthResponse(f.session.data(), f.connection.data(), abi, ops);
    std::cout << result << ' ' << f.read(origin) << ' ' << f.read(origin + 4) << ' ' << f.read(origin + 8) << ' '
              << f.read(proxy) << ' ' << f.read(proxy + 4) << ' ' << f.read(proxy + 8) << ' ' << f.read(f.nextUrl) << ' '
              << f.read(f.response) << ' ' << f.read(f.activeUrl) << ' ' << unsigned(f.session[origin + 12]) << ' '
              << unsigned(f.session[failed]) << ' ';
    for (const auto event : f.events) std::cout << event << ' ';
    std::cout << '\n';
}

void runAuthHeader(Word flags, Word status, Word available, Word picked, Word advertised) {
    struct AuthHeaderFixture {
        std::array<std::byte, 0x8600> session{};
        std::vector<Word> trace;
        unsigned failed;
        Word result;

        std::uint8_t error() const { return std::to_integer<std::uint8_t>(session[failed]); }
    };
    const bool x86 = flags & 1024, proxy = status == 407;
    const unsigned selection = (x86 ? 0x8504 : 0x84a8) + (proxy ? 16 : 0);
    const unsigned info = (x86 ? 0x85d8 : 0x8574) + (proxy ? 0 : 4);
    AuthHeaderFixture f{};
    f.failed = x86 ? 0x8524 : 0x84c8;
    f.result = (flags >> 4) & 7;
    f.session[f.failed] = std::byte(flags & 128 ? 7 : 0);
    std::memcpy(f.session.data() + selection + 4, &picked, 4);
    std::memcpy(f.session.data() + selection + 8, &available, 4);
    std::memcpy(f.session.data() + info, &advertised, 4);
    std::string header = proxy ? "Proxy-Authenticate:" : "WWW-Authenticate:";
    header.append(challenges[(flags & 15) % std::size(challenges)]);
    const LegacyCurlAuthHeaderOps ops{
        &f,
        [](void* context, bool proxy, const char* text) {
            auto& f = *static_cast<AuthHeaderFixture*>(context);
            f.trace.insert(f.trace.end(), {1, proxy, f.error(), static_cast<Word>(std::strlen(text))});
            for (; *text; ++text) f.trace.push_back(static_cast<unsigned char>(*text));
            return static_cast<int>(f.result);
        },
        [](void* context, const char* text) {
            auto& f = *static_cast<AuthHeaderFixture*>(context);
            f.trace.insert(f.trace.end(), {2, f.error(), static_cast<Word>(std::strlen(text))});
            for (; *text; ++text) f.trace.push_back(static_cast<unsigned char>(*text));
        }
    };
    const auto result = parseLegacyCurlAuthHeader(f.session.data(),
        x86 ? LegacyCurlSessionAbi::x86 : LegacyCurlSessionAbi::arm, static_cast<int>(status), header.c_str(), ops);
    std::memcpy(&picked, f.session.data() + selection + 4, 4);
    std::memcpy(&available, f.session.data() + selection + 8, 4);
    std::memcpy(&advertised, f.session.data() + info, 4);
    std::cout << result << ' ' << picked << ' ' << available << ' ' << advertised << ' ' << unsigned(f.error()) << ' ';
    for (const auto event : f.trace) std::cout << event << ' ';
    std::cout << '\n';
}

void runAuthRewind(Word flags, Word sent, Word size, Word sentHigh, Word sizeHigh) {
    struct RewindFixture {
        std::array<std::byte, 0x8600> session{};
        std::array<std::byte, 0x234> connection{};
        std::array<std::byte, 0x28> transfer{};
        std::string contents;
        std::vector<Word> trace;
        unsigned error;

        void capture(Word action) {
            Word pending;
            std::memcpy(&pending, session.data() + 0x14, 4);
            trace.insert(trace.end(), {action, unsigned(connection[0x194]), unsigned(connection[0x1a3]), pending});
        }
    };
    RewindFixture f;
    const bool x86 = (flags & 1024) != 0;
    f.contents.assign((flags >> 20) & 4095, 'p');
    f.error = flags >> 16 & 15;
    const auto write = [](auto& memory, unsigned offset, Word value) {
        std::memcpy(memory.data() + offset, &value, sizeof(value));
    };
    write(f.session, 0x14, 0xa2a1a0a3);
    write(f.session, 0x18, 0xa6a5a4a7);
    write(f.session, x86 ? 0x8594 : 0x8530, flags & 32 ? 81 : 0);
    write(f.session, x86 ? 0x1d8 : 0x1b0, flags & 7);
    write(f.session, x86 ? 0x100 : 0xec, flags & 16 ? 82 : 0);
    for (const auto offset : {x86 ? 0x108u : 0xf4u, x86 ? 0x17cu : 0x164u}) {
        write(f.session, offset, size);
        if (x86) write(f.session, offset + 4, sizeHigh);
    }
    write(f.session, x86 ? 0x8508 : 0x84ac, flags & 256 ? 8 : 0);
    write(f.session, x86 ? 0x8518 : 0x84bc, flags & 512 ? 8 : 0);
    write(f.transfer, 4, size);
    write(f.transfer, 8, sizeHigh);
    write(f.transfer, x86 ? 0x20 : 0x18, sent);
    if (x86) write(f.transfer, 0x24, sentHigh);
    write(f.connection, 0x230, flags & 128);
    f.connection[0x194] = std::byte(flags & 64 ? 5 : 0);
    f.connection[0x1a2] = std::byte(flags & 8 ? 7 : 0);
    f.connection[0x1a3] = std::byte(flags & 2048 ? 9 : 0);
    const LegacyCurlAuthRewindOps ops{
        &f,
        [](void* context, Word address) -> const std::byte* {
            auto& f = *static_cast<RewindFixture*>(context);
            if (address == 81) return f.transfer.data();
            if (address != 82) std::abort();
            return reinterpret_cast<const std::byte*>(f.contents.c_str());
        },
        [](void* context, std::int64_t remaining) {
            auto& f = *static_cast<RewindFixture*>(context);
            f.capture(1);
            f.trace.push_back(static_cast<Word>(remaining));
            f.trace.push_back(static_cast<Word>(static_cast<std::uint64_t>(remaining) >> 32));
        },
        [](void* context) {
            auto& f = *static_cast<RewindFixture*>(context);
            f.capture(2);
            return static_cast<int>(f.error);
        }
    };
    const auto result = rewindLegacyCurlAuthUpload(f.session.data(), f.connection.data(),
        x86 ? LegacyCurlSessionAbi::x86 : LegacyCurlSessionAbi::arm, ops);
    Word low, high;
    std::memcpy(&low, f.session.data() + 0x14, 4);
    std::memcpy(&high, f.session.data() + 0x18, 4);
    std::cout << result << ' ' << unsigned(f.connection[0x194]) << ' ' << unsigned(f.connection[0x1a3]) << ' '
              << low << ' ' << high << ' ';
    for (const auto value : f.trace) std::cout << value << ' ';
    std::cout << '\n';
}

void run(Word op, Word flags, Word seed, Word one, Word two, Word three) {
    if (op == 5) {
        LegacyCurlAuthSelection selection{seed, one, two};
        const auto matched = selectLegacyCurlAuth(selection);
        std::cout << matched << ' ' << selection.wanted << ' ' << selection.picked << ' ' << selection.available << '\n';
        return;
    }
    if (op == 6) {
        static std::array<std::byte, 0x8600> session{};
        const bool x86 = (flags & 1024) != 0;
        const auto put = [&](std::size_t offset, Word value) { std::memcpy(session.data() + offset, &value, sizeof(value)); };
        session[x86 ? 0x258 : 0x22c] = static_cast<std::byte>(flags & 255);
        session[x86 ? 0x8524 : 0x84c8] = static_cast<std::byte>(three & 255);
        put(x86 ? 0x84 : 0x70, seed);
        put(x86 ? 0x1d8 : 0x1b0, one);
        put(x86 ? 0x8580 : 0x8520, two);
        put(0x8584, three >> 8);
        std::cout << unsigned(legacyCurlShouldFailResponse(session.data(),
            x86 ? LegacyCurlSessionAbi::x86 : LegacyCurlSessionAbi::arm, flags & 256, flags & 512)) << '\n';
        return;
    }
    if (op == 7) {
        runHeaderFragment(flags, seed, one, two, three);
        return;
    }
    if (op == 8) {
        runAuthResponse(flags, seed, one, two, three);
        return;
    }
    if (op == 10) {
        runAuthHeader(flags, seed, one, two, three);
        return;
    }
    if (op == 11) {
        runAuthRewind(flags, seed, one, two, three);
        return;
    }
    Fixture f{};
    f.flags = flags;
    f.seed = seed;
    for (std::size_t i = 0; i < texts.size(); ++i) std::strcpy(f.text[i].data(), texts[i]);
    const auto text = [&](Word i) { return f.text.at(i).data(); };
    std::array<LegacyCurlStringList, 6> headers{};
    const auto count = flags & 7;
    auto word = seed;
    for (Word i = 0; i < headers.size(); ++i) {
        word = word * 1664525u + 1013904223u;
        headers[i] = {text(i < 3 ? std::array{one, two, three}[i] : (word >> 16) % texts.size()),
            i + 1 < count && i + 1 < headers.size() ? &headers[i + 1] : nullptr};
    }
    const auto* list = count ? &headers.front() : nullptr;
    const LegacyCurlHeaderWriter output{&f, append};
    if (op == 0) {
        const auto* found = findLegacyCurlHeader(list, text(three));
        Word result = 0;
        for (Word i = 0; i < texts.size(); ++i) if (found == text(i)) result = i + 1;
        std::cout << result << ' ';
    } else if (op == 1) {
        std::cout << compareLegacyCurlHeader(text(one), text(two), text(three)) << ' ';
    } else if (op == 2) {
        const LegacyCurlHeaderFilter filter{bool(flags & 8), static_cast<std::int32_t>(one & 7), bool(flags & 16), bool(flags & 256)};
        std::cout << appendLegacyCurlCustomHeaders(list, filter, output) << ' ';
    } else if (op == 4) {
        std::cout << matchesLegacyCurlStatusPrefix(list, text((flags >> 3) % texts.size())) << ' ';
    } else if (op == 9) {
        static std::array<std::byte, 0x8600> session{};
        const bool x86 = (flags & 1024) != 0;
        const Word setting = seed % 5, recordedVersion = (seed >> 4) % 13;
        std::memcpy(session.data() + (x86 ? 0x1dc : 0x1b4), &setting, 4);
        std::memcpy(session.data() + (x86 ? 0x8558 : 0x84fc), &recordedVersion, 4);
        auto& state = session[x86 ? 0x855c : 0x8500];
        state = std::byte{0xa5};
        const auto abi = x86 ? LegacyCurlSessionAbi::x86 : LegacyCurlSessionAbi::arm;
        const auto result = appendLegacyCurlExpectContinue(session.data(), abi, (seed >> 12) % 13, list, output);
        std::cout << result << ' ' << unsigned(state) << ' ';
    } else {
        std::array<char, 0x3fff> scratch;
        scratch.fill(static_cast<char>(0xa5));
        const LegacyCurlHeaderTime time{&f, utc, error};
        std::cout << appendLegacyCurlTimeCondition(static_cast<std::int32_t>(one & 7), static_cast<std::int32_t>(seed),
            scratch.data(), scratch.size(), time, output) << ' ';
        for (std::size_t i = 0; i < 96; ++i) std::cout << static_cast<unsigned>(static_cast<unsigned char>(scratch[i])) << ' ';
    }
    for (const auto value : f.trace) std::cout << value << ' ';
    std::cout << '\n';
}

} // namespace

void compareDigestFixture(bool x86, bool proxy, unsigned failure, Word seed, std::string_view hex) {
    struct DigestFixture {
        std::array<std::array<std::byte, 1024>, 16> entries{};
        std::vector<Word> events;
        unsigned allocations = 0, failure;

        static Word address(unsigned index) { return 0x2a1a0000u + index * 1024; }
    };
    DigestFixture f{};
    f.failure = failure;
    std::array<std::byte, 0x8600> session{};
    const auto offset = x86 ? 0x84bc : 0x8460;
    auto* const states = session.data() + offset;
    std::array<Word, 18> initial{};
    for (unsigned slot = 0; slot < initial.size(); ++slot) {
        const auto field = slot % 9;
        if (field == 3 || field == 4 || field == 8) initial[slot] = 0xa5000000 | (slot + 4);
        else if (seed >> slot & 1) initial[slot] = 200 + slot;
    }
    std::memcpy(states, initial.data(), sizeof(initial));

    const auto digit = [](char value) { return value <= '9' ? value - '0' : value - 'a' + 10; };
    std::string challenge;
    for (std::size_t i = 0; i < hex.size(); i += 2)
        challenge.push_back(static_cast<char>(digit(hex[i]) * 16 + digit(hex[i + 1])));
    const LegacyCurlDigestParseOps ops{
        {&f,
            [](void* context, Word address) {
                return static_cast<DigestFixture*>(context)->entries.at((address - DigestFixture::address(0)) / 1024).data();
            },
            [](void* context, Word address) {
                static_cast<DigestFixture*>(context)->events.insert(static_cast<DigestFixture*>(context)->events.end(),
                    {2, address});
            }},
        [](void* context, const char* text) -> Word {
            auto& f = *static_cast<DigestFixture*>(context);
            const auto size = std::strlen(text);
            const unsigned index = ++f.allocations;
            const bool failed = index == f.failure;
            f.events.insert(f.events.end(), {1, failed ? 0 : DigestFixture::address(index), static_cast<Word>(size)});
            for (std::size_t i = 0; i < size; ++i) f.events.push_back(static_cast<unsigned char>(text[i]));
            if (failed) return 0;
            std::memcpy(f.entries.at(index).data(), text, size + 1);
            return DigestFixture::address(index);
        }
    };
    const auto result = parseLegacyCurlDigest(session.data(), x86 ? LegacyCurlSessionAbi::x86 : LegacyCurlSessionAbi::arm,
        proxy, challenge.c_str(), ops);
    std::cout << result << ' ';
    for (std::size_t i = 0; i < sizeof(initial); ++i) std::cout << std::to_integer<unsigned>(states[i]) << ' ';
    for (const auto event : f.events) std::cout << event << ' ';
    std::cout << '\n';
}

void compareDigestOutput(bool x86, Word flags, std::int32_t seconds, Word variant, unsigned failure, Word count) {
    struct OutputFixture {
        std::array<std::array<char, 512>, 32> slots{};
        std::vector<Word> events;
        unsigned failure, attempts = 0;
        std::int32_t seconds;

        static Word address(unsigned index) { return 0x2a1a0000u + index * 512; }
        char* text(Word pointer) { return slots.at((pointer - address(0)) / 512).data(); }
        Word next() { return ++attempts == failure ? 0 : address(16 + attempts); }
        void record(const char* source, std::size_t size) {
            events.push_back(static_cast<Word>(size));
            for (std::size_t i = 0; i < size; ++i) events.push_back(static_cast<unsigned char>(source[i]));
        }
    };
    OutputFixture f{};
    f.seconds = seconds;
    f.failure = failure;
    constexpr const char* fields[]{"old", "server-nonce", "prior-client", "Rope", "fixture", "MD5-sess", "guest", "password",
        "auth", "auth-int", "AUTH"};
    for (unsigned i = 0; i < std::size(fields); ++i) std::strcpy(f.slots[i].data(), fields[i]);
    std::array<std::byte, 0x8600> session{};
    std::array<std::byte, 0x1e4> connection{};
    const bool proxy = flags & 1;
    auto* record = session.data() + (x86 ? 0x84bc : 0x8460) + (proxy ? 36 : 0);
    auto* auth = session.data() + (x86 ? 0x8504 : 0x84a8) + (proxy ? 16 : 0);
    auto* header = connection.data() + (proxy ? 0x1d4 : 0x1e0);
    const auto write = [](std::byte* target, Word value) { std::memcpy(target, &value, 4); };
    write(header, flags & 512 ? f.address(0) : 0);
    write(record, flags & 2 ? f.address(1) : 0);
    write(record + 4, flags & 4 ? f.address(2) : 0);
    write(record + 8, flags & 8 ? f.address(3) : 0);
    write(record + 12, (variant >> 2) & 1);
    write(record + 20, flags & 64 ? f.address(4) : 0);
    write(record + 24, variant & 3 ? f.address(7 + (variant & 3)) : 0);
    write(record + 28, flags & 128 ? f.address(5) : 0);
    write(record + 32, count);
    write(connection.data() + (proxy ? 0x10c : 0x104), flags & 16 ? f.address(6) : 0);
    write(connection.data() + (proxy ? 0x110 : 0x108), flags & 32 ? f.address(7) : 0);
    auth[12] = std::byte{0xa5};
    auth[14] = std::byte(bool(flags & 256));
    const LegacyCurlDigestOutputOps ops{
        { &f,
          [](void* context, Word address) { return reinterpret_cast<std::byte*>(static_cast<OutputFixture*>(context)->text(address)); },
          [](void* context, Word address) {
              auto& f = *static_cast<OutputFixture*>(context);
              f.events.insert(f.events.end(), {3, address});
          }},
        [](void* context, const char* format, std::va_list arguments) {
            auto& f = *static_cast<OutputFixture*>(context);
            char output[512]{};
            btr::legacyCurlVFormatBounded(output, sizeof(output), btr::renderLegacyCurlFormat, format, arguments);
            const auto address = f.next();
            f.events.insert(f.events.end(), {1, address});
            f.record(output, std::strlen(output));
            if (address) std::strcpy(f.text(address), output);
            return address;
        },
        [](void* context, std::size_t size) {
            auto& f = *static_cast<OutputFixture*>(context);
            const auto address = f.next();
            f.events.insert(f.events.end(), {2, address, static_cast<Word>(size)});
            return address;
        },
        [](void* context, Word old, std::size_t size) {
            auto& f = *static_cast<OutputFixture*>(context);
            const auto address = f.next();
            f.events.insert(f.events.end(), {4, old, address, static_cast<Word>(size)});
            if (address) std::strcpy(f.text(address), f.text(old));
            return address;
        },
        [](void* context) {
            auto& f = *static_cast<OutputFixture*>(context);
            f.events.insert(f.events.end(), {5, static_cast<Word>(f.seconds)});
            return f.seconds;
        },
        [](void* context, const char* input, std::size_t size) {
            auto& f = *static_cast<OutputFixture*>(context);
            const auto address = f.next();
            f.events.insert(f.events.end(), {6, address});
            f.record(input, size);
            if (address) std::strcpy(f.text(address), "Y2xpZW50");
            return address;
        }
    };
    const auto result = outputLegacyCurlDigest(session.data(), connection.data(),
        x86 ? LegacyCurlSessionAbi::x86 : LegacyCurlSessionAbi::arm, proxy,
        (variant & 16) ? "POST" : "GET", (variant & 8) ? "/file?f=1" : "/file", ops);
    Word address, nonce;
    std::memcpy(&address, header, 4);
    std::memcpy(&nonce, record + 4, 4);
    std::memcpy(&count, record + 32, 4);
    std::cout << result << ' ' << address << ' ' << nonce << ' ' << count << ' ' << unsigned(auth[12]) << ' ';
    const auto* output = address ? f.text(address) : "";
    std::cout << std::strlen(output) << ' ';
    for (; *output; ++output) std::cout << unsigned(static_cast<unsigned char>(*output)) << ' ';
    for (const auto event : f.events) std::cout << event << ' ';
    std::cout << '\n';
}

void compareAuthOutput(bool x86, Word flags, Word schemes, Word responses) {
    std::array<std::byte, 0x8600> session{};
    std::array<std::byte, 0x1e4> connection{};
    auto* origin = session.data() + (x86 ? 0x8504 : 0x84a8);
    auto* proxy = origin + 16;
    const auto write = [](std::byte* dest, Word value) { std::memcpy(dest, &value, 4); };
    for (unsigned i = 0; i < 4; ++i) write(origin + (i / 2) * 16 + (i % 2) * 4, schemes >> (i * 4) & 15);
    origin[12] = proxy[12] = std::byte{0x36};
    origin[13] = proxy[13] = std::byte{0x67};
    connection[0x197] = std::byte(bool(flags & 1));
    connection[0x198] = std::byte(bool(flags & 2));
    connection[0x199] = std::byte(bool(flags & 4));
    connection[0x1a0] = std::byte(bool(flags & 8));
    connection[0x1a6] = std::byte(bool(flags & 16));
    const auto host = x86 ? 0x8490 : 0x8434;
    session[host] = std::byte(bool(flags & 32));
    session[x86 ? 0x25b : 0x22f] = std::byte(bool(flags & 64));
    write(session.data() + host + 4, flags & 128 ? 1 : 0);
    write(connection.data() + 0x80, flags & 256 ? 2 : 3);
    write(connection.data() + 0x104, flags & 512 ? 4 : 0);
    write(connection.data() + 0x10c, flags & 1024 ? 5 : 0);
    struct Fixture {
        Word flags, responses;
        std::byte* origin;
        std::vector<Word> trace;
    } fixture{flags, responses, origin, {}};
    const LegacyCurlAuthOutputOps ops{
        &fixture,
        [](void*, Word address) { return std::array{"", "ROPE", "rope", "other", "guest", "agent"}.at(address); },
        [](void* context, const char* name) {
            auto& f = *static_cast<Fixture*>(context);
            const bool proxy = std::strcmp(name, "Proxy-authorization:") == 0;
            f.trace.insert(f.trace.end(), {1, proxy});
            return (f.flags >> (11 + proxy) & 1) != 0;
        },
        [](void* context, bool proxy) {
            auto& f = *static_cast<Fixture*>(context);
            f.trace.insert(f.trace.end(), {2, proxy});
            return int(f.responses >> (proxy * 4) & 15);
        },
        [](void* context, bool proxy, const char* method, const char* uri) {
            auto& f = *static_cast<Fixture*>(context);
            f.trace.insert(f.trace.end(), {3, proxy, unsigned(std::strcmp(method, "POST") == 0),
                unsigned(std::strcmp(uri, "/rope") == 0)});
            f.origin[proxy * 16 + 12] = std::byte(f.flags >> (14 + proxy) & 1);
            return int(f.responses >> (8 + proxy * 4) & 15);
        },
        [](void* context, const char* side, const char* scheme, const char* username) {
            auto& f = *static_cast<Fixture*>(context);
            const bool proxy = std::strcmp(side, "Proxy") == 0;
            auto& done = f.origin[proxy * 16 + 12];
            f.trace.insert(f.trace.end(), {4, proxy, unsigned(std::strcmp(scheme, "Digest") == 0),
                unsigned(static_cast<unsigned char>(*username)), unsigned(done)});
            if (f.flags & (1u << 16)) done = std::byte{3};
        },
    };
    const auto result = outputLegacyCurlAuth(session.data(), connection.data(),
        x86 ? LegacyCurlSessionAbi::x86 : LegacyCurlSessionAbi::arm, "POST", "/rope", (flags >> 13) & 1, ops);
    std::cout << result << ' ';
    for (unsigned i = 0; i < 32; ++i) std::cout << unsigned(origin[i]) << ' ';
    for (const auto value : fixture.trace) std::cout << value << ' ';
    std::cout << '\n';
}

int main(int argc, char** argv) {
    if (argc == 2 && std::string_view(argv[1]) == "auth-output") {
        bool x86;
        Word flags, schemes, responses;
        while (std::cin >> x86 >> flags >> schemes >> responses) compareAuthOutput(x86, flags, schemes, responses);
        return 0;
    }
    if (argc == 2 && std::string_view(argv[1]) == "digest-output") {
        bool x86;
        Word flags, variant, count;
        std::int32_t seconds;
        unsigned failure;
        while (std::cin >> x86 >> flags >> seconds >> variant >> failure >> count)
            compareDigestOutput(x86, flags, seconds, variant, failure, count);
        return 0;
    }
    if (argc == 2 && std::string_view(argv[1]) == "digest") {
        bool x86, proxy;
        unsigned failure;
        Word seed;
        std::string challenge;
        while (std::cin >> x86 >> proxy >> failure >> seed >> challenge)
            compareDigestFixture(x86, proxy, failure, seed, challenge);
        return 0;
    }
    Word op, flags, seed, one, two, three;
    while (std::cin >> op >> flags >> seed >> one >> two >> three) run(op, flags, seed, one, two, three);
}
