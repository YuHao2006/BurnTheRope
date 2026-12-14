#include "legacy_curl_runtime.hpp"

#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <string_view>
#include <vector>

namespace {

using namespace btr;
using Word = std::uint32_t;
constexpr Word base = 0x2d000000;
constexpr Word multi = base, queue = base + 0x200, message = base + 0x400, cache = base + 0x600;
constexpr Word slots = base + 0x800, conn = base + 0xa00, handler = base + 0xc00, node = base + 0xe00;
constexpr Word deferred = base + 0x1000, pipeline = base + 0x1200, socket = base + 0x1400, result = base + 0x1600;
constexpr Word easy = base + 0x2000, easyTwo = base + 0x10000;
constexpr std::array<Word, 9> options{3, 6, 10002, 10005, 20001, 20004, 0, 20003, 0xffffffff};

struct Fixture {
    std::array<std::byte, 0x20000> image{};
    LegacyCurlRuntime process{};
    LegacyCurlGlobalHostCache hosts{};
    std::vector<Word> events;
    LegacyCurlSessionAbi abi;
    unsigned op = 0, flags = 0, failure = 0, allocations = 0;
    Word argument = 0, bits = 0;
    unsigned sessionCache, sessionPipeline, sessionClose;

    explicit Fixture(bool arm) : abi(arm ? LegacyCurlSessionAbi::arm : LegacyCurlSessionAbi::x86),
        sessionCache(arm ? 0x410 : 0x468), sessionPipeline(arm ? 0x204 : 0x22c), sessionClose(arm ? 0x8508 : 0x8568) {
        events.reserve(120);
    }

    std::byte* at(Word address) {
        if (!address) return nullptr;
        if (address < base || address >= base + image.size()) std::abort();
        return image.data() + (address - base);
    }

    void write(Word address, std::initializer_list<Word> words) {
        std::memcpy(at(address), words.begin(), words.size() * sizeof(Word));
    }

    Word read(Word address) {
        Word value;
        std::memcpy(&value, at(address), sizeof(value));
        return value;
    }

    std::array<Word, 7> snapshot() const {
        const auto& allocator = process.allocators;
        return {process.references, process.flags, allocator.allocate, allocator.release, allocator.resize,
                allocator.duplicate, allocator.allocateZeroed};
    }

    static Fixture& self(void* context) { return *static_cast<Fixture*>(context); }
    static std::byte* resolve(void* context, Word address) { return self(context).at(address); }

    static void seed(void* context) {
        auto& f = self(context);
        f.events.push_back(1);
        const auto words = f.snapshot();
        f.events.insert(f.events.end(), words.begin(), words.end());
    }

    static int open(void* context, Word& output) {
        auto& f = self(context);
        f.events.push_back(2);
        output = easy;
        return f.failure ? 8 : 0;
    }

    static void close(void* context, Word address) {
        auto& f = self(context);
        f.events.insert(f.events.end(), {3, address});
        if (f.op == 9) f.events.insert(f.events.end(), {f.read(address + f.sessionClose), f.read(address + f.sessionClose + 4)});
    }

    static int initHash(void* context, Word address, Word size, LegacyCurlHashCallbacks callbacks) {
        auto& f = self(context);
        if (address != f.hosts.address || callbacks.hash != 641 || callbacks.compare != 642 || callbacks.destroy != 643) std::abort();
        f.events.insert(f.events.end(), {4, size, f.hosts.initialized});
        return f.failure ? 27 : 0;
    }

    static void cleanHash(void* context, Word address) {
        auto& f = self(context);
        if (address != f.hosts.address) std::abort();
        f.events.insert(f.events.end(), {5, f.hosts.initialized, f.process.references, f.process.flags});
    }

    static Word makeHash(void* context, Word size, LegacyCurlHashCallbacks callbacks) {
        auto& f = self(context);
        f.events.insert(f.events.end(), {6, size});
        const Word first = size == 7 ? 641 : 651;
        if (callbacks.hash != first || callbacks.compare != first + 1 || callbacks.destroy != first + 2) std::abort();
        if (size == 7) return f.failure == 2 ? 0 : cache;
        return f.failure == 3 ? 0 : socket;
    }

    LegacyCurlHostCacheEffects hostEffects() {
        return {this, {641, 642, 643}, initHash, cleanHash, makeHash};
    }

    static void cleanHostCache(void* context) {
        auto& f = self(context);
        cleanupLegacyCurlGlobalHostCache(f.hosts, f.hostEffects());
    }

    static Word makeHosts(void* context) { return allocateLegacyCurlHostCache(self(context).hostEffects()); }

    static Word makeConnections(void* context, Word type, Word maximum) {
        auto& f = self(context);
        f.events.insert(f.events.end(), {7, type, maximum});
        if (f.failure == 4 && (f.bits & 8)) f.write(multi + 0x5c, {0});
        return f.failure == 4 ? 0 : cache + 16;
    }

    static Word makeList(void* context, Word destructor) {
        auto& f = self(context);
        if (destructor != 661) std::abort();
        f.events.push_back(8);
        return f.failure == 5 ? 0 : queue;
    }

    static void destroyHash(void* context, Word address) {
        auto& f = self(context);
        f.events.insert(f.events.end(), {9, address, f.read(multi)});
    }

    static void removeCache(void* context, Word address) {
        auto& f = self(context);
        f.events.insert(f.events.end(), {10, address});
    }

    static void destroyList(void* context, Word address, Word custom) {
        auto& f = self(context);
        f.events.insert(f.events.end(), {11, address, custom});
    }

    static void disconnect(void* context, Word address, Word reason) {
        auto& f = self(context);
        f.events.insert(f.events.end(), {12, address, reason});
    }

    static void removeMessage(void* context, Word address, Word entry, Word argumentWord) {
        auto& f = self(context);
        f.events.insert(f.events.end(), {13, address, entry, argumentWord});
        if (f.bits & 4) {
            f.write(multi + 0x48, {queue + 0x20});
            f.write(queue + 0x2c, {f.argument});
        } else {
            f.write(queue + 0xc, {f.argument});
        }
    }

    static Word findSocket(void* context, Word table, const std::int32_t* key, std::size_t length) {
        auto& f = self(context);
        f.events.insert(f.events.end(), {14, table, static_cast<Word>(*key), static_cast<Word>(length)});
        return f.failure ? 0 : socket;
    }

    static LegacyCurlRuntimeImage zero(void* context, std::size_t count, std::size_t size) {
        auto& f = self(context);
        f.events.insert(f.events.end(), {15, static_cast<Word>(count), static_cast<Word>(size)});
        if (f.op == 16) {
            const auto address = ++f.allocations == 1 ? cache : slots;
            if (f.failure == f.allocations) return {};
            f.write(address, {0, 0, 0});
            return {address, f.at(address)};
        }
        if (f.failure == 1) return {};
        std::memset(f.at(multi), 0, count * size);
        return {multi, f.at(multi)};
    }

    static void release(void* context, Word address) {
        auto& f = self(context);
        f.events.insert(f.events.end(), {16, address});
    }

    static void deleteConnection(void* context, Word address) {
        auto& f = self(context);
        f.events.insert(f.events.end(), {17, address});
        if (f.bits & 2) f.write(cache + 4, {1});
    }

    void prepare() {
        constexpr std::array<Word, 4> initial{0, 1, 5, 0xffffffff};
        process = {initial[flags & 3], bits, {701, 702, 703, 704, 705}};
        constexpr std::array<Word, 4> cached{0, 1, 2, 0xffffffff};
        hosts = {621, cached[(flags >> 2) & 3]};
        events.clear();
        allocations = 0;
        write(multi, {flags & 16 ? 0xbab1e : 0xa5a5a5a5, flags & 32 ? node : multi + 4, multi + 4});
        write(multi + 0x48, {queue, bits, argument, cache, 0, socket, bits, cache, 0, flags & 64 ? deferred : 0, 0, 0});
        write(cache, {slots, 3, 0});
        write(slots, {flags & 1 ? conn : 0, 0, flags & 2 ? conn : 0});
        write(conn + 0x1c0, {handler});
        write(handler + 0x3c, {bits});
        write(deferred, {bits & 1 ? deferred + 0x20 : 0, easy});
        write(deferred + 0x20, {0, easyTwo});
        write(node, {bits & 2 ? node + 0x20 : multi + 4, 0, easy});
        write(node + 0x20, {multi + 4, 0, easyTwo});
        write(queue, {message, message, 0, flags & 7});
        write(message, {argument});
        write(pipeline + 0xc, {bits});
        write(socket + 0x10, {bits ^ argument});
        write(easy, {cache, flags & 8 ? 3u : 2u, flags & 1 ? multi : 0});
        write(easy + sessionCache, {bits, cache});
        write(easy + sessionPipeline, {flags & 2 ? pipeline : 0});
        write(easy + sessionClose, {bits, argument});
        write(easyTwo, {cache, flags & 8 ? 2u : 3u, multi});
        write(easyTwo + sessionCache, {bits, cache});
        write(easyTwo + sessionClose, {bits, argument ^ 1});
        write(result, {703});
    }

    Word call() {
        const LegacyCurlRuntimeEffects runtime{this, {601, 602, 603, 604, 605}, seed, cleanHostCache, open, close};
        const LegacyCurlMultiStorage storage{this, resolve, release};
        const LegacyCurlMultiEffects effects{storage, {651, 652, 653}, 661, zero, makeHosts, makeHash,
                                            makeConnections, makeList, destroyHash, removeCache, destroyList, disconnect, close};
        auto* selected = at(flags & 128 ? multi : 0);
        switch (op) {
        case 0: return initializeLegacyCurlRuntime(process, argument, runtime);
        case 1: {
            const LegacyCurlAllocatorAddresses custom{bits & 1 ? 801u : 0, bits & 2 ? 802u : 0, bits & 4 ? 803u : 0,
                                                      bits & 8 ? 804u : 0, bits & 16 ? 805u : 0};
            return initializeLegacyCurlRuntimeWithMemory(process, argument, custom, runtime);
        }
        case 2: cleanupLegacyCurlRuntime(process, runtime); return 0;
        case 3: return createLegacyCurlEasy(process, runtime);
        case 4: destroyLegacyCurlEasy(flags & 1 ? easy : 0, runtime); return 0;
        case 5: return initializeLegacyCurlGlobalHostCache(hosts, hostEffects()) != 0;
        case 6: cleanupLegacyCurlGlobalHostCache(hosts, hostEffects()); return 0;
        case 7: return allocateLegacyCurlHostCache(hostEffects());
        case 8: return createLegacyCurlMulti(effects).address;
        case 9: return destroyLegacyCurlMulti({selected ? multi : 0, selected}, abi, effects);
        case 10: return legacyCurlMultiCanPipeline(at(multi));
        case 11: return legacyCurlSessionCanPipeline(at(easy), storage);
        case 12: clearLegacyCurlBrokenPipeline(at(easy), abi, storage); return 0;
        case 13: {
            Word size = read(result);
            const Word output = readLegacyCurlMultiMessage(selected, size, {storage, removeMessage});
            write(result, {size});
            return output;
        }
        case 14: return setLegacyCurlMultiOption(selected, options[bits % options.size()], argument);
        case 15: return assignLegacyCurlMultiSocket(at(multi), flags & 1 ? -1 : static_cast<std::int32_t>(bits),
                                                    argument, {storage, findSocket});
        case 16: {
            const std::array<Word, 8> capacity{argument, 0, 1, 5, 0x1fffffff, 0x20000000, 0x7fffffff, 0xffffffff};
            return createLegacyCurlConnectionCache(flags & 3, static_cast<std::int32_t>(capacity[flags & 7]),
                                                   {storage, zero, deleteConnection}).address;
        }
        case 17: {
            constexpr std::array<Word, 4> length{0, 1, 3, 0xffffffff};
            write(cache, {flags & 1 ? slots : 0, length[(flags >> 1) & 3]});
            destroyLegacyCurlConnectionCache({cache, at(cache)}, {storage, zero, deleteConnection});
            return 0;
        }
        default: std::abort();
        }
    }

    void print(Word address, Word count) {
        for (Word i = 0; i < count; ++i) std::cout << ' ' << read(address + i * 4);
    }

    void run() {
        prepare();
        std::cout << call();
        if (op < 8) {
            for (auto word : snapshot()) std::cout << ' ' << word;
            std::cout << ' ' << hosts.initialized;
        }
        print(multi, 32);
        print(slots, 3);
        print(queue, 4);
        print(pipeline + 0xc, 1);
        print(socket + 0x10, 1);
        print(easy, 3);
        print(easy + sessionCache, 2);
        print(easy + sessionClose, 2);
        print(result, 1);
        print(easyTwo, 3);
        print(easyTwo + sessionCache, 2);
        print(easyTwo + sessionClose, 2);
        print(cache, 3);
        for (auto value : events) std::cout << ' ' << value;
        std::cout << '\n';
    }
};

} // namespace

int main(int argc, char** argv) {
    if (argc != 2) return 2;
    Fixture fixture(std::string_view(argv[1]) != "x86");
    while (std::cin >> fixture.op >> fixture.flags >> fixture.argument >> fixture.bits >> fixture.failure) fixture.run();
}
