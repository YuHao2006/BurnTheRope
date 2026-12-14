#include "legacy_curl_session.hpp"

#include <array>
#include <cstring>

namespace btr {
namespace {

constexpr std::size_t stringBytes = 37 * sizeof(std::uint32_t);
constexpr std::uint32_t invalid = 0xffffffff;
constexpr std::uint32_t sessionMagic = 0xc0dedbad;
constexpr std::uint32_t headerCapacity = 256;
constexpr int outOfMemory = 27;

struct Layout {
    std::size_t size;
    std::size_t settings, settingsSize, strings;
    std::size_t progress, progressSize, progressFlags;
    std::size_t header, headerSize, lastConnection, socket, magic;
    std::size_t firstResult, secondResult;
};

constexpr Layout x86Layout{0x8660, 0xc8, 0x290, 0x298, 0x374, 0xf4, 0x3a8,
                           0x47c, 0x480, 0x478, 0x8488, 0x865c, 0x8570, 0x8594};
constexpr Layout armLayout{0x8600, 0xb4, 0x278, 0x26c, 0x348, 0xc8, 0x368,
                           0x424, 0x428, 0x420, 0x8430, 0x85f8, 0x8510, 0x8530};

struct CloneLayout {
    std::size_t cache, progressCallbackEnabled, jar, newCookieSession, cookieFiles, url, referer;
};

constexpr CloneLayout x86Clone{0x46c, 0x3a0, 0x370, 0x1ac, 0x368, 0x358, 0x360};
constexpr CloneLayout armClone{0x414, 0x360, 0x344, 0x184, 0x33c, 0x32c, 0x334};

template<std::size_t Size, std::size_t... InvalidWords>
constexpr auto requestDefaults() {
    std::array<std::uint32_t, Size / sizeof(std::uint32_t)> words{};
    ((words[InvalidWords] = invalid), ...);
    return words;
}

constexpr auto x86RequestDefaults = requestDefaults<0xb4, 3, 4>();
constexpr auto armRequestDefaults = requestDefaults<0xa0, 2>();

const Layout& layout(LegacyCurlSessionAbi abi) {
    return abi == LegacyCurlSessionAbi::x86 ? x86Layout : armLayout;
}

std::uint32_t loadWord(const std::byte* word) {
    std::uint32_t value;
    std::memcpy(&value, word, sizeof(value));
    return value;
}

void storeWord(std::byte* word, std::uint32_t value) {
    std::memcpy(word, &value, sizeof(value));
}

template<std::size_t... Indices>
void storeWords(std::byte* settings, std::uint32_t value) {
    (storeWord(settings + Indices * sizeof(value), value), ...);
}

template<std::size_t... Offsets>
void storeBytes(std::byte* settings, std::byte value) {
    ((settings[Offsets] = value), ...);
}

void initializeX86Settings(std::byte* settings, const LegacyCurlSessionDefaults& defaults) {
    storeWords<0>(settings, defaults.standardError);
    storeWords<4>(settings, defaults.standardOutput);
    storeWords<5>(settings, defaults.standardInput);
    storeWords<0x14>(settings, defaults.writeFunction);
    storeWords<0x17>(settings, defaults.readFunction);
    storeWords<0x18, 0x19, 0xf, 0x23, 0x24, 0x25, 0x26, 0x55, 0xa0, 0xa1>(settings, 0);
    storeWords<0x44, 0x9d, 0x5e, 9, 10, 0x48>(settings, 1);
    storeWords<0x2d, 0x2e, 0x10, 0x11, 0xc, 0x6f, 0x9a>(settings, invalid);
    storeWords<0x56>(settings, 60);
    storeWords<0x51>(settings, 5);
    storeWords<3>(settings, 0x438);
    storeWords<0x49>(settings, 2);
    storeWords<0x71>(settings, 0x1a4);
    storeWords<0x72>(settings, 0x1ed);
    storeWords<0x9b>(settings, 0xfffffbef);
    storeBytes<0x1a4, 0x1a5, 0x18f, 0x150>(settings, std::byte{1});
    storeBytes<0x1a6, 0x27c>(settings, std::byte{0});
}

void initializeArmSettings(std::byte* settings, const LegacyCurlSessionDefaults& defaults) {
    storeWords<0>(settings, defaults.standardError);
    storeWords<4>(settings, defaults.standardOutput);
    storeWords<5>(settings, defaults.standardInput);
    storeWords<0x13>(settings, defaults.writeFunction);
    storeWords<0x16>(settings, defaults.readFunction);
    storeWords<0x17, 0x18, 0xf, 0x22, 0x23, 0x24, 0x25, 0x50, 0x9a, 0x9b>(settings, 0);
    storeWords<0x3f, 0x97, 0x58, 9, 10, 0x43>(settings, 1);
    storeWords<0x2c, 0x10, 0xc, 0x69, 0x94>(settings, invalid);
    storeWords<0x51>(settings, 60);
    storeWords<0x4c>(settings, 5);
    storeWords<3>(settings, 0x438);
    storeWords<0x44>(settings, 2);
    storeWords<0x6b>(settings, 0x1a4);
    storeWords<0x6c>(settings, 0x1ed);
    storeWords<0x95>(settings, 0xfffffbef);
    storeBytes<0x18c, 0x18d, 0x177, 0x13c>(settings, std::byte{1});
    storeBytes<0x18e, 0x264>(settings, std::byte{0});
}

void releaseSlot(std::byte* slot, const LegacyCurlSessionMemory& memory) {
    if (const auto address = loadWord(slot)) {
        memory.release(memory.context, address);
        storeWord(slot, 0);
    }
}

void setSocketDefaults(std::byte* session, LegacyCurlSessionAbi abi, const Layout& offsets) {
    storeWord(session + offsets.socket, invalid);
    if (abi == LegacyCurlSessionAbi::x86) storeWord(session + offsets.socket + 4, invalid);
    auto* flags = session + offsets.progressFlags;
    storeWord(flags, loadWord(flags) | 0x10);
}

bool duplicateTransientString(std::byte* target, const std::byte* source, const LegacyCurlSessionMemory& memory) {
    const auto address = loadWord(source);
    if (!address) return true;
    const auto copy = memory.duplicateString(memory.context, address);
    storeWord(target, copy);
    if (!copy) return false;
    target[4] = std::byte{1};
    return true;
}

bool cloneRuntimeSettings(std::byte* destination, LegacyCurlSessionImage source, const Layout& session,
                          const CloneLayout& offsets, const LegacyCurlSessionMemory& memory,
                          const LegacyCurlSessionCloneEffects& effects) {
    storeWord(destination + offsets.cache, 0);
    storeWord(destination + session.lastConnection, invalid);
    storeWord(destination + session.progressFlags, loadWord(source.bytes + session.progressFlags));
    destination[offsets.progressCallbackEnabled] = source.bytes[offsets.progressCallbackEnabled];
    if (const auto jar = loadWord(source.bytes + offsets.jar)) {
        const auto copy = effects.initializeCookieJar(effects.context, source.address, effects.readWord(effects.context, jar, 4),
            loadWord(destination + offsets.jar), std::to_integer<std::uint8_t>(source.bytes[offsets.newCookieSession]));
        storeWord(destination + offsets.jar, copy);
        if (!copy) return false;
    }
    if (const auto files = loadWord(source.bytes + offsets.cookieFiles)) {
        const auto copy = effects.duplicateList(effects.context, files);
        storeWord(destination + offsets.cookieFiles, copy);
        if (!copy) return false;
    }
    return duplicateTransientString(destination + offsets.url, source.bytes + offsets.url, memory) &&
        duplicateTransientString(destination + offsets.referer, source.bytes + offsets.referer, memory);
}

} // namespace

int replaceLegacyCurlSessionString(std::byte* slot, std::uint32_t source, const LegacyCurlSessionMemory& memory) {
    releaseSlot(slot, memory);
    if (!source) return 0;
    const auto copy = memory.duplicateString(memory.context, source);
    if (!copy) return outOfMemory;
    storeWord(slot, copy);
    return 0;
}

void freeLegacyCurlSessionSettings(std::byte* session, LegacyCurlSessionAbi abi, const LegacyCurlSessionMemory& memory) {
    const auto* strings = session + layout(abi).strings;
    for (std::size_t offset = 0; offset < stringBytes; offset += sizeof(std::uint32_t)) {
        if (const auto address = loadWord(strings + offset)) memory.release(memory.context, address);
    }
}

int duplicateLegacyCurlSessionSettings(std::byte* destination, const std::byte* source, LegacyCurlSessionAbi abi,
                                       const LegacyCurlSessionMemory& memory) {
    const auto& offsets = layout(abi);
    auto* destinationStrings = destination + offsets.strings;
    if (destination == source) {
        std::memset(destinationStrings, 0, stringBytes);
        return 0;
    }
    std::memcpy(destination + offsets.settings, source + offsets.settings, offsets.settingsSize);
    std::memset(destinationStrings, 0, stringBytes);
    for (std::size_t offset = 0; offset < stringBytes; offset += sizeof(std::uint32_t)) {
        const auto address = loadWord(source + offsets.strings + offset);
        if (const int status = replaceLegacyCurlSessionString(destinationStrings + offset, address, memory)) return status;
    }
    return 0;
}

int initializeLegacyCurlUserSettings(std::byte* settings, LegacyCurlSessionAbi abi, const LegacyCurlSessionDefaults& defaults) {
    if (abi == LegacyCurlSessionAbi::x86) initializeX86Settings(settings, defaults);
    else initializeArmSettings(settings, defaults);
    return 0;
}

void initializeLegacyCurlHandleData(std::byte* session, LegacyCurlSessionAbi abi) {
    if (abi == LegacyCurlSessionAbi::x86) {
        std::memcpy(session + 0x14, x86RequestDefaults.data(), sizeof(x86RequestDefaults));
    } else {
        std::memcpy(session + 0x14, armRequestDefaults.data(), sizeof(armRequestDefaults));
    }
}

void attachLegacyCurlMulti(std::byte* session, LegacyCurlSessionAbi abi, std::uint32_t multi) {
    storeWord(session + 8, multi);
    if (!multi) storeWord(session + (abi == LegacyCurlSessionAbi::x86 ? 0x468 : 0x410), 0);
}

void resetLegacyCurlSession(std::byte* session, LegacyCurlSessionAbi abi, const LegacyCurlSessionDefaults& defaults,
                            const LegacyCurlSessionMemory& memory) {
    const auto& offsets = layout(abi);
    releaseSlot(session + offsets.firstResult, memory);
    releaseSlot(session + offsets.secondResult, memory);
    freeLegacyCurlSessionSettings(session, abi, memory);
    std::memset(session + offsets.settings, 0, offsets.settingsSize);
    initializeLegacyCurlUserSettings(session + offsets.settings, abi, defaults);
    std::memset(session + offsets.progress, 0, offsets.progressSize);
    initializeLegacyCurlHandleData(session, abi);
    setSocketDefaults(session, abi, offsets);
}

int openLegacyCurlSession(LegacyCurlSessionImage& output, LegacyCurlSessionAbi abi, const LegacyCurlSessionDefaults& defaults,
                          const LegacyCurlSessionMemory& memory) {
    const auto& offsets = layout(abi);
    const auto image = memory.allocateZeroed(memory.context, 1, offsets.size);
    if (!image.address) return outOfMemory;
    auto* session = image.bytes;
    storeWord(session + offsets.magic, sessionMagic);
    const auto header = memory.allocate(memory.context, headerCapacity);
    storeWord(session + offsets.header, header);
    if (!header) {
        freeLegacyCurlSessionSettings(session, abi, memory);
        memory.release(memory.context, image.address);
        return outOfMemory;
    }
    initializeLegacyCurlHandleData(session, abi);
    initializeLegacyCurlUserSettings(session + offsets.settings, abi, defaults);
    setSocketDefaults(session, abi, offsets);
    storeWord(session + offsets.headerSize, headerCapacity);
    storeWord(session + offsets.lastConnection, invalid);
    if (abi == LegacyCurlSessionAbi::x86) storeWords<0x2168, 0x216b, 0xd4>(session, 0);
    else storeWords<0x214f, 0x2152, 0xc9>(session, 0);
    output = image;
    return 0;
}

LegacyCurlSessionImage duplicateLegacyCurlSession(LegacyCurlSessionImage source, LegacyCurlSessionAbi abi,
                                                  const LegacyCurlSessionMemory& memory,
                                                  const LegacyCurlSessionCloneEffects& effects) {
    const auto& session = layout(abi);
    const auto& clone = abi == LegacyCurlSessionAbi::x86 ? x86Clone : armClone;
    const auto image = memory.allocateZeroed(memory.context, 1, session.size);
    if (!image.address) return {};
    auto* const bytes = image.bytes;
    const auto header = memory.allocate(memory.context, headerCapacity);
    storeWord(bytes + session.header, header);
    if (header) {
        storeWord(bytes + session.headerSize, headerCapacity);
        if (!duplicateLegacyCurlSessionSettings(bytes, source.bytes, abi, memory) &&
            cloneRuntimeSettings(bytes, source, session, clone, memory, effects)) {
            initializeLegacyCurlHandleData(bytes, abi);
            storeWord(bytes + session.magic, sessionMagic);
            return image;
        }
    }

    if (const auto cache = loadWord(bytes + clone.cache)) {
        if (!effects.readWord(effects.context, cache, 8)) effects.removeConnectionCache(effects.context, cache);
    }
    if (const auto value = loadWord(bytes + session.header)) memory.release(memory.context, value);
    if (const auto value = loadWord(bytes + clone.cookieFiles)) effects.freeList(effects.context, value);
    if (const auto value = loadWord(bytes + clone.url)) memory.release(memory.context, value);
    if (const auto value = loadWord(bytes + clone.referer)) memory.release(memory.context, value);
    // Match the original failure path, which leaves an initialized jar untouched.
    freeLegacyCurlSessionSettings(bytes, abi, memory);
    memory.release(memory.context, image.address);
    return {};
}

} // namespace btr
