#include "legacy_curl_address.hpp"
#include "legacy_curl_cleanup.hpp"

#include <array>
#include <charconv>
#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace btr {
namespace {

using Word = std::uint32_t;
constexpr int ipv4 = 2;
constexpr Word entrySize = 32, addressSize = 16;
constexpr int memoryError = 6, noAddress = 8;

template<class T = Word>
T load(const std::byte* bytes, std::size_t offset) {
    T value;
    std::memcpy(&value, bytes + offset, sizeof(value));
    return value;
}

template<class T>
void store(std::byte* bytes, std::size_t offset, T value) {
    std::memcpy(bytes + offset, &value, sizeof(value));
}

struct AddressList {
    Word head = 0;
    std::byte* tail = nullptr;

    void append(LegacyCurlRuntimeImage entry) noexcept {
        if (tail) store(tail, 0x1c, entry.address);
        else head = entry.address;
        tail = entry.bytes;
    }
};

}

int copyLegacyCurlLookup(Word host, Word service, Word hints, Word& output, const LegacyCurlAddressLookup& effects) {
    const auto& memory = effects.memory;
    const auto& storage = memory.storage;
    output = 0;
    Word source;
    const auto status = effects.lookup(storage.context, host, service, hints, source);
    if (status) return status;
    if (!source) {
        output = 0;
        return noAddress;
    }

    AddressList list;
    bool failed = false;
    for (auto token = source; token;) {
        const auto* item = storage.resolve(storage.context, token);
        if (load(item, 4) == ipv4 && load(item, 0x18) && load<std::int32_t>(item, 0x10) >= 16) {
            const auto entry = memory.allocate(storage.context, entrySize, false);
            if (!entry.address) {
                failed = true;
                break;
            }
            std::memcpy(entry.bytes, item, 16);
            const std::array<Word, 4> fields{addressSize, 0, 0, 0};
            std::memcpy(entry.bytes + 16, fields.data(), sizeof(fields));
            const auto address = memory.allocate(storage.context, addressSize, false);
            store(entry.bytes, 0x18, address.address);
            if (!address.address) {
                storage.release(storage.context, entry.address);
                failed = true;
                break;
            }
            std::memcpy(address.bytes, storage.resolve(storage.context, load(item, 0x18)), addressSize);
            if (const auto canonical = load(item, 0x14)) {
                const auto name = memory.duplicate(storage.context, canonical);
                store(entry.bytes, 0x14, name);
                if (!name) {
                    storage.release(storage.context, load(entry.bytes, 0x18));
                    storage.release(storage.context, entry.address);
                    failed = true;
                    break;
                }
            }
            list.append(entry);
        }
        token = load(item, 0x1c);
    }
    effects.releaseResults(storage.context, source);
    if (failed) {
        freeLegacyCurlAddresses(list.head, storage);
        output = 0;
        return memoryError;
    }
    output = list.head;
    return output ? 0 : noAddress;
}

Word copyLegacyCurlHostAddresses(const std::byte* host, std::uint16_t port, const LegacyCurlAddressMemory& memory) {
    if (!host) return 0;
    const auto& storage = memory.storage;
    const auto* pointers = storage.resolve(storage.context, load(host, 0x10));
    AddressList list;
    auto binary = load(pointers, 0);
    while (binary) {
        const auto entry = memory.allocate(storage.context, entrySize, true);
        if (!entry.address) break;
        const auto name = memory.duplicate(storage.context, load(host, 0));
        store(entry.bytes, 0x14, name);
        if (!name) {
            storage.release(storage.context, entry.address);
            break;
        }
        const auto address = memory.allocate(storage.context, addressSize, true);
        store(entry.bytes, 0x18, address.address);
        if (!address.address) {
            storage.release(storage.context, load(entry.bytes, 0x14));
            storage.release(storage.context, entry.address);
            break;
        }
        list.append(entry);
        const auto family = load(host, 8);
        store(entry.bytes, 4, family);
        store(entry.bytes, 8, Word{1});
        store(entry.bytes, 0x10, addressSize);
        if (family == ipv4) {
            std::memcpy(address.bytes + 4, storage.resolve(storage.context, binary), 4);
            store(address.bytes, 0, static_cast<std::uint16_t>(family));
            store(address.bytes, 2, static_cast<std::uint16_t>(port >> 8 | port << 8));
        }
        pointers += sizeof(Word);
        binary = load(pointers, 0);
        if (!binary) return list.head;
    }
    freeLegacyCurlAddresses(list.head, storage);
    return 0;
}

Word makeLegacyCurlIpAddress(int family, const void* binary, Word text, std::uint16_t port,
                             const LegacyCurlAddressMemory& memory) {
    const auto& storage = memory.storage;
    const auto host = memory.allocate(storage.context, entrySize, false);
    if (!host.address) return 0;
    const auto name = memory.duplicate(storage.context, text);
    Word result = 0;
    if (name) {
        if (family == ipv4) {
            Word address;
            std::memcpy(&address, binary, sizeof(address));
            const std::array<Word, 8> fields{name, 0, ipv4, 4, host.address + 24, address, host.address + 20, 0};
            std::memcpy(host.bytes, fields.data(), sizeof(fields));
            result = copyLegacyCurlHostAddresses(host.bytes, port, memory);
        }
        storage.release(storage.context, name);
    }
    storage.release(storage.context, host.address);
    return result;
}

Word parseLegacyCurlIpAddress(Word text, std::uint16_t port, const LegacyCurlAddressMemory& memory,
                              int (*parse)(void*, int, Word, Word&)) {
    Word binary;
    if (parse(memory.storage.context, ipv4, text, binary) < 1) return 0;
    return makeLegacyCurlIpAddress(ipv4, &binary, text, port, memory);
}

Word printLegacyCurlIpAddress(const std::byte* entry, Word text, Word capacity, void* context,
                              Word (*format)(void*, int, Word, Word, Word)) {
    if (load(entry, 4) != ipv4) return 0;
    return format(context, ipv4, load(entry, 0x18) + 4, text, capacity);
}

bool legacyCurlSupportsIpFamily(const std::byte* session) noexcept {
    return load(session, 0x1c8) != ipv4;
}

Word describeLegacyCurlInterface(int family, const char* name, Word text, Word capacity,
                                  const LegacyCurlInterfaceEffects& effects) {
    if (!name || family != ipv4) return 0;
    const auto length = std::strlen(name);
    if (length >= 16) return 0;
    const auto descriptor = effects.open(effects.context, ipv4, 1, 0);
    if (descriptor == -1) return 0;
    std::array<std::byte, 32> record{};
    std::memcpy(record.data(), name, length + 1);
    store(record.data(), 16, std::uint16_t{ipv4});
    const auto status = effects.query(effects.context, descriptor, 0x8915, record.data());
    const auto result = status < 0 ? 0 : effects.format(effects.context, load<std::uint16_t>(record.data(), 16),
                                                        load(record.data(), 20), text, capacity);
    effects.close(effects.context, descriptor);
    return result;
}

Word cacheLegacyCurlAddress(const std::byte* session, Word address, Word host, int port,
                            const LegacyCurlAddressCacheEffects& effects) {
    const auto& storage = effects.memory.storage;
    const auto key = effects.makeKey(storage.context, host, port);
    if (!key.address) return 0;
    const auto size = std::strlen(reinterpret_cast<const char*>(key.bytes)) + 1;
    const auto entry = effects.memory.allocate(storage.context, 12, true);
    Word result = 0;
    if (entry.address) {
        store(entry.bytes, 0, address);
        store(entry.bytes, 8, Word{0});
        effects.time(storage.context, {entry.address + 4, entry.bytes + 4});
        if (!load(entry.bytes, 4)) store(entry.bytes, 4, Word{1});
        result = effects.insert(storage.context, load(session, 0), key.address, size, entry.address);
        if (result) {
            auto* retained = result == entry.address ? entry.bytes : storage.resolve(storage.context, result);
            store(retained, 8, load(retained, 8) + 1);
        } else {
            storage.release(storage.context, entry.address);
        }
    }
    storage.release(storage.context, key.address);
    return result;
}

int loadLegacyCurlResolveOverrides(LegacyCurlSessionImage session, LegacyCurlSessionAbi abi,
                                   const LegacyCurlResolveOverrideEffects& effects) {
    const auto& storage = effects.storage;
    const auto context = storage.context;
    const auto slot = abi == LegacyCurlSessionAbi::x86 ? 0x36c : 0x340;
    auto item = load(session.bytes, slot);
    while (item) {
        const auto* node = storage.resolve(context, item);
        if (const auto value = load(node, 0)) {
            const auto entry = reinterpret_cast<const char*>(storage.resolve(context, value));
            char hostname[256], address[256];
            int port;
            if (*entry != '-' && std::sscanf(entry, "%255[^:]:%d:%255s", hostname, &port, address) == 3) {
                if (const auto parsed = effects.parse(context, address, port)) {
                    effects.added(context, session.address, hostname, port, address);
                    if (load(session.bytes, 0x10)) effects.lock(context, session.address, 3, 2);
                    const auto cached = effects.cache(context, session.address, parsed, hostname, port);
                    if (load(session.bytes, 0x10)) effects.unlock(context, session.address, 3);
                    if (!cached) return 27;
                } else {
                    effects.invalid(context, session.address, load(node, 0));
                }
            }
        }
        item = load(node, 4);
    }
    store(session.bytes, slot, Word{0});
    return 0;
}

Word queryLegacyCurlAddress(const std::byte* connection, Word host, int port, Word& waiting, void* context,
                            Word (*query)(void*, Word, int), void (*reportMissing)(void*, Word, Word)) {
    waiting = 0;
    const auto result = query(context, host, port);
    if (!result) reportMissing(context, load(connection, 0), host);
    return result;
}

Word resolveLegacyCurlIpv4(Word host, int port, const LegacyCurlIpv4Effects& effects) {
    Word binary;
    if (effects.parse(effects.context, ipv4, host, binary) > 0)
        return effects.literal(effects.context, ipv4, binary, host, static_cast<std::uint16_t>(port));

    constexpr std::array<Word, 8> hints{0, ipv4, 1, 0, 0, 0, 0, 0};
    char service[12];
    const char* text = nullptr;
    if (port) {
        *std::to_chars(service, service + sizeof(service) - 1, port).ptr = '\0';
        text = service;
    }
    Word result = 0;
    effects.lookup(effects.context, host, text, hints, result);
    return result;
}

int resolveLegacyCurlAddress(const std::byte* connection, Word connectionAddress, LegacyCurlSessionAbi abi,
                              Word host, int port, Word& output, const LegacyCurlResolveEffects& effects) {
    const auto& cache = effects.cache;
    const auto& storage = cache.storage;
    const auto sessionAddress = load(connection, 0);
    const auto* session = storage.resolve(storage.context, sessionAddress);
    const auto timeout = abi == LegacyCurlSessionAbi::x86 ? 0x220 : 0x1f8;
    output = 0;
    std::size_t keyLength;
    const auto key = effects.makeKey(storage.context, host, port, keyLength);
    if (!key) return -1;
    if (load(session, 0x10)) cache.lock(storage.context, sessionAddress, 3, 2);
    auto selected = effects.pick(storage.context, load(session, 0), key, keyLength);
    storage.release(storage.context, key);
    if (selected.address) {
        auto* entry = selected.bytes;
        if (load<int>(session, timeout) != -1 && load(session, 0)) {
            const auto now = cache.now(storage.context);
            const auto maximumAge = load<int>(session, timeout);
            if (isLegacyCurlHostEntryExpired(entry, maximumAge, now)) {
                selected = {};
                cache.clean(storage.context, load(session, 0), maximumAge, now, isLegacyCurlHostEntryExpired);
            }
        }
        if (selected.address) store(entry, 8, load(entry, 8) + 1);
    }
    if (load(session, 0x10)) cache.unlock(storage.context, sessionAddress, 3);
    auto found = selected.address;
    if (!found) {
        if (!effects.valid(storage.context, connectionAddress)) return -1;
        Word waiting;
        const auto addresses = effects.query(storage.context, connectionAddress, host, port, waiting);
        if (addresses) {
            if (load(session, 0x10)) cache.lock(storage.context, sessionAddress, 3, 2);
            found = effects.cacheAddress(storage.context, sessionAddress, addresses, host, port);
            if (load(session, 0x10)) cache.unlock(storage.context, sessionAddress, 3);
            if (!found) effects.releaseAddresses(storage.context, addresses);
        } else if (waiting) {
            return -1;
        }
    }
    output = found;
    return found ? 0 : -1;
}

[[noreturn]] void interruptLegacyCurlLookup(int, std::uint32_t environment,
                                            void (*signalJump)(std::uint32_t, int)) {
    signalJump(environment, 1);
    std::abort();
}

int resolveLegacyCurlWithTimeout(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, Word host, int port,
                                  Word& output, int milliseconds, const LegacyCurlTimeoutEffects& effects) {
    const auto& storage = effects.storage;
    const auto sessionAddress = load(connection.bytes, 0);
    const auto* session = storage.resolve(storage.context, sessionAddress);
    output = 0;
    if (!milliseconds || session[abi == LegacyCurlSessionAbi::x86 ? 0x27c : 0x250] != std::byte{})
        return effects.resolve(storage.context, connection.address, host, port, output);
    if (milliseconds < 1000) return -2;

    constexpr int alarmSignal = 14;
    LegacyCurlAlarmAction previous{};
    effects.action(storage.context, alarmSignal, nullptr, &previous);
    auto temporary = previous;
    temporary.handler = effects.timeoutHandler;
    temporary.flags &= ~0x10000000u;
    effects.action(storage.context, alarmSignal, &temporary, nullptr);
    const auto originalSeconds = effects.alarm(storage.context, static_cast<Word>(milliseconds / 1000));
    int result = -1;
    if (!effects.interrupted(storage.context)) result = effects.resolve(storage.context, connection.address, host, port, output);
    else effects.fail(storage.context, sessionAddress, LegacyCurlLookupTimeout::lookup);
    if (!originalSeconds) effects.alarm(storage.context, 0);
    effects.action(storage.context, alarmSignal, &previous, nullptr);
    if (originalSeconds) {
        const auto now = effects.now(storage.context);
        const auto elapsed = static_cast<Word>(differenceLegacyCurlMilliseconds(
            now, load<LegacyCurlTimeval>(connection.bytes, 0x128))) / 1000u;
        const auto left = originalSeconds - elapsed;
        if (!left || (static_cast<int>(left) < 0 && static_cast<int>(originalSeconds) >= 0)) {
            effects.alarm(storage.context, 1);
            effects.fail(storage.context, sessionAddress, LegacyCurlLookupTimeout::previousAlarm);
            return -2;
        }
        effects.alarm(storage.context, left);
    }
    return result;
}

}
