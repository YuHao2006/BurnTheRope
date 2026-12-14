#include "legacy_curl_options.hpp"
#include "legacy_date.hpp"

#include <array>
#include <cstring>

namespace btr {
namespace {

enum class Write { none, word, boolean, inverted, milliseconds, signedLength, wide, port, signedNarrow, bufferSize, string };

struct OptionField {
    std::uint16_t arm, x86;
    Write operation;
};

struct FieldAssignment {
    std::uint32_t option;
    OptionField field;
};

// Field offsets start at SessionHandle. Both original ARM libraries use the same layout here.
constexpr FieldAssignment assignments[]{
    {0x0003, {0x00d4, 0x00e8, Write::word}},
    {0x000d, {0x0154, 0x016c, Write::milliseconds}},
    {0x000e, {0x0164, 0x017c, Write::signedLength}},
    {0x0013, {0x0168, 0x0184, Write::word}},
    {0x0014, {0x016c, 0x0188, Write::word}},
    {0x0015, {0x0178, 0x019c, Write::signedLength}},
    {0x001b, {0x0185, 0x01ad, Write::boolean}},
    {0x0020, {0x01b8, 0x01e0, Write::word}},
    {0x0021, {0x01a8, 0x01d0, Write::word}},
    {0x0022, {0x01ac, 0x01d4, Write::word}},
    {0x0029, {0x023c, 0x0268, Write::boolean}},
    {0x002a, {0x0230, 0x025c, Write::boolean}},
    {0x002c, {0x0233, 0x025f, Write::boolean}},
    {0x002d, {0x022c, 0x0258, Write::boolean}},
    {0x0030, {0x0229, 0x0255, Write::boolean}},
    {0x0032, {0x0228, 0x0254, Write::boolean}},
    {0x0033, {0x0238, 0x0264, Write::word}},
    {0x0034, {0x022d, 0x0259, Write::boolean}},
    {0x0035, {0x0227, 0x0253, Write::boolean}},
    {0x003a, {0x0232, 0x025e, Write::boolean}},
    {0x003b, {0x00c0, 0x00d4, Write::word}},
    {0x003d, {0x0226, 0x0252, Write::boolean}},
    {0x0040, {0x01c0, 0x01e8, Write::word}},
    {0x0044, {0x00e4, 0x00f8, Write::word}},
    {0x0045, {0x0225, 0x0251, Write::boolean}},
    {0x004a, {0x023f, 0x026b, Write::boolean}},
    {0x004b, {0x023e, 0x026a, Write::boolean}},
    {0x004e, {0x0158, 0x0170, Write::milliseconds}},
    {0x0051, {0x01c4, 0x01ec, Write::word}},
    {0x0054, {0x01b4, 0x01dc, Write::word}},
    {0x0055, {0x0240, 0x026c, Write::boolean}},
    {0x005b, {0x0251, 0x027d, Write::boolean}},
    {0x005c, {0x01f8, 0x0220, Write::word}},
    {0x0060, {0x0184, 0x01ac, Write::boolean}},
    {0x0062, {0x01fc, 0x0224, Write::bufferSize}},
    {0x0063, {0x0250, 0x027c, Write::boolean}},
    {0x0065, {0x01f4, 0x021c, Write::word}},
    {0x0069, {0x022f, 0x025b, Write::boolean}},
    {0x006a, {0x0241, 0x026d, Write::boolean}},
    {0x0070, {0x015c, 0x0174, Write::milliseconds}},
    {0x0071, {0x020c, 0x0234, Write::word}},
    {0x0072, {0x0210, 0x0238, Write::signedLength}},
    {0x0079, {0x0252, 0x027e, Write::boolean}},
    {0x0081, {0x0248, 0x0274, Write::word}},
    {0x0088, {0x0253, 0x027f, Write::boolean}},
    {0x0089, {0x0254, 0x0280, Write::boolean}},
    {0x008a, {0x0214, 0x0240, Write::word}},
    {0x008b, {0x00f8, 0x0110, Write::port}},
    {0x008c, {0x00fc, 0x0114, Write::signedNarrow}},
    {0x008d, {0x0255, 0x0281, Write::boolean}},
    {0x0096, {0x01f0, 0x0218, Write::boolean}},
    {0x009a, {0x024c, 0x0278, Write::word}},
    {0x009b, {0x0154, 0x016c, Write::word}},
    {0x009c, {0x0158, 0x0170, Write::word}},
    {0x009d, {0x025c, 0x0288, Write::inverted}},
    {0x009e, {0x025d, 0x0289, Write::inverted}},
    {0x009f, {0x0260, 0x028c, Write::word}},
    {0x00a0, {0x0264, 0x0290, Write::word}},
    {0x00ab, {0x0300, 0x032c, Write::word}},
    {0x00b2, {0x0160, 0x0178, Write::word}},
    {0x00b5, {0x0304, 0x0330, Write::word}},
    {0x00b6, {0x0308, 0x0334, Write::word}},
    {0x00bc, {0x0242, 0x026e, Write::boolean}},
    {0x00c1, {0x8524, 0x8588, Write::word}},
    {0x00c2, {0x8524, 0x8588, Write::word}},
    {0x00c5, {0x0318, 0x0344, Write::boolean}},
    {0x00cf, {0x022e, 0x025a, Write::boolean}},
    {0x2711, {0x00c4, 0x00d8, Write::word}},
    {0x2714, {0x02ac, 0x02d8, Write::string}},
    {0x2717, {0x02b0, 0x02dc, Write::string}},
    {0x2719, {0x00c8, 0x00dc, Write::word}},
    {0x271a, {0x00bc, 0x00d0, Write::word}},
    {0x2722, {0x02d0, 0x02fc, Write::string}},
    {0x2726, {0x0274, 0x02a0, Write::string}},
    {0x2727, {0x017c, 0x01a4, Write::word}},
    {0x2729, {0x026c, 0x0298, Write::string}},
    {0x272a, {0x0298, 0x02c4, Write::string}},
    {0x272c, {0x0188, 0x01b0, Write::word}},
    {0x272d, {0x00cc, 0x00e0, Write::word}},
    {0x2734, {0x027c, 0x02a8, Write::string}},
    {0x2737, {0x018c, 0x01b4, Write::word}},
    {0x2749, {0x014c, 0x0164, Write::word}},
    {0x274e, {0x0280, 0x02ac, Write::string}},
    {0x2751, {0x02c0, 0x02ec, Write::string}},
    {0x2756, {0x01a0, 0x01c8, Write::word}},
    {0x275c, {0x02cc, 0x02f8, Write::string}},
    {0x275d, {0x02c8, 0x02f4, Write::string}},
    {0x2763, {0x02c4, 0x02f0, Write::string}},
    {0x2766, {0x0270, 0x029c, Write::string}},
    {0x2767, {0x0294, 0x02c0, Write::string}},
    {0x2768, {0x029c, 0x02c8, Write::string}},
    {0x276d, {0x0190, 0x01b8, Write::word}},
    {0x276f, {0x00b8, 0x00cc, Write::word}},
    {0x2771, {0x02bc, 0x02e8, Write::string}},
    {0x2777, {0x0200, 0x0228, Write::word}},
    {0x2778, {0x0208, 0x0230, Write::word}},
    {0x2786, {0x02a4, 0x02d0, Write::string}},
    {0x2793, {0x0150, 0x0168, Write::word}},
    {0x2796, {0x0288, 0x02b4, Write::string}},
    {0x27a3, {0x028c, 0x02b8, Write::string}},
    {0x27a5, {0x0128, 0x0140, Write::word}},
    {0x27b4, {0x0130, 0x0148, Write::word}},
    {0x27b8, {0x013c, 0x0154, Write::word}},
    {0x27b9, {0x02d4, 0x0300, Write::string}},
    {0x27ba, {0x02d8, 0x0304, Write::string}},
    {0x27bd, {0x02dc, 0x0308, Write::string}},
    {0x27be, {0x02e0, 0x030c, Write::string}},
    {0x27bf, {0x02e4, 0x0310, Write::string}},
    {0x27c0, {0x02e8, 0x0314, Write::string}},
    {0x27c1, {0x02ec, 0x0318, Write::string}},
    {0x27ca, {0x02fc, 0x0328, Write::string}},
    {0x27cb, {0x030c, 0x0338, Write::word}},
    {0x27ce, {0x02f0, 0x031c, Write::string}},
    {0x27cf, {0x02f4, 0x0320, Write::string}},
    {0x27d0, {0x02f8, 0x0324, Write::string}},
    {0x27d3, {0x00d0, 0x00e4, Write::word}},
    {0x27d9, {0x8554, 0x85b8, Write::word}},
    {0x27da, {0x0328, 0x0354, Write::word}},
    {0x27e1, {0x0138, 0x0150, Write::word}},
    {0x4e6f, {0x0104, 0x011c, Write::word}},
    {0x4e7e, {0x011c, 0x0134, Write::word}},
    {0x4ea2, {0x0120, 0x0138, Write::word}},
    {0x4eae, {0x0140, 0x0158, Write::word}},
    {0x4eaf, {0x0144, 0x015c, Write::word}},
    {0x4eb0, {0x0148, 0x0160, Write::word}},
    {0x4eb4, {0x0124, 0x013c, Write::word}},
    {0x4ec3, {0x012c, 0x0144, Write::word}},
    {0x4ec7, {0x00f0, 0x0104, Write::word}},
    {0x4ee4, {0x0108, 0x0120, Write::word}},
    {0x4ee6, {0x031c, 0x0348, Write::word}},
    {0x4ee7, {0x0320, 0x034c, Write::word}},
    {0x4ee8, {0x0324, 0x0350, Write::word}},
    {0x4ef0, {0x0134, 0x014c, Write::word}},
    {0x75a3, {0x0164, 0x017c, Write::wide}},
    {0x75a4, {0x0178, 0x019c, Write::wide}},
    {0x75a5, {0x0210, 0x0238, Write::wide}},
    {0x75c1, {0x0170, 0x018c, Write::wide}},
    {0x75c2, {0x0174, 0x0194, Write::wide}},
};

template<std::uint32_t Base, std::size_t Count>
constexpr auto indexFields() {
    std::array<OptionField, Count> result{};
    for (const auto& assignment : assignments) {
        if (assignment.option >= Base && assignment.option - Base < Count)
            result[assignment.option - Base] = assignment.field;
    }
    return result;
}

constexpr auto scalarFields = indexFields<0, 208>();
constexpr auto pointerFields = indexFields<10000, 210>();
constexpr auto callbackFields = indexFields<20000, 210>();
constexpr auto wideFields = indexFields<30000, 149>();

OptionField findField(std::uint32_t option) {
    if (option < scalarFields.size()) return scalarFields[option];
    if (option - 10000 < pointerFields.size()) return pointerFields[option - 10000];
    if (option - 20000 < callbackFields.size()) return callbackFields[option - 20000];
    if (option - 30000 < wideFields.size()) return wideFields[option - 30000];
    return {};
}

template<class T = std::uint32_t>
T load(const std::byte* bytes, std::size_t offset) {
    T value;
    std::memcpy(&value, bytes + offset, sizeof(value));
    return value;
}

template<class T = std::uint32_t>
void store(std::byte* bytes, std::size_t offset, T value) {
    std::memcpy(bytes + offset, &value, sizeof(value));
}

void setFlag(std::byte* bytes, std::size_t offset, bool enabled) {
    bytes[offset] = std::byte(enabled);
}

struct OptionLayout {
    std::size_t method, noBody, upload, postData, copyData, postSize;
    std::size_t progressHidden, progressFlags, progressCallbackEnabled, progressCallback;
    std::size_t currentUrl, currentReferer, url, referer, form, redirectMask;
    std::size_t boundedMode, threeWayMode, feature, errorStream, write, read, writeEnabled, readEnabled;
    std::size_t auth, proxyAuth, authFlag, proxyAuthFlag, range, rangeEnabled, encodingName, encodingEnabled;
    std::size_t owner, trailingOwner, cache, firstPair, cookieFiles, cookieJar, cookieOutput, newCookieSession;
    std::size_t acceptedEncoding;
};

constexpr OptionLayout x86{
    0x1d8, 0x25f, 0x261, 0x100, 0x2d4, 0x108,
    0x257, 0x3a8, 0x3a0, 0x130,
    0x358, 0x360, 0x2e4, 0x2e0, 0x1a8, 0xfc,
    0x33c, 0x244, 0x294, 0xc8, 0x118, 0x124, 0x12c, 0x128,
    0xec, 0xf0, 0x8512, 0x8522, 0x2bc, 0x256, 0x2cc, 0x269,
    0x1cc, 0x36c, 0x46c, 0x308, 0x368, 0x370, 0x2a4, 0x1ac, 0x2b0};
constexpr OptionLayout arm{
    0x1b0, 0x233, 0x235, 0xec, 0x2a8, 0xf4,
    0x22b, 0x368, 0x360, 0x118,
    0x32c, 0x334, 0x2b8, 0x2b4, 0x180, 0xe8,
    0x310, 0x218, 0x268, 0xb4, 0x100, 0x10c, 0x114, 0x110,
    0xd8, 0xdc, 0x84b6, 0x84c6, 0x290, 0x22a, 0x2a0, 0x23d,
    0x1a4, 0x340, 0x414, 0x2dc, 0x33c, 0x344, 0x278, 0x184, 0x284};

constexpr std::uint64_t lengthWords(LegacyCurlOptionArgument argument) {
    return (static_cast<std::uint64_t>(argument.high) << 32) | argument.low;
}

int replaceWorkingString(std::byte* session, std::size_t binding, std::size_t setting, std::uint32_t value,
                         const LegacyCurlSessionMemory& memory) {
    if (session[binding + 4] != std::byte{}) {
        memory.release(memory.context, load(session, binding));
        session[binding + 4] = std::byte{};
    }
    const auto result = replaceLegacyCurlSessionString(session + setting, value, memory);
    store(session, binding, load(session, setting));
    return result;
}

void updatePostSize(std::byte* session, const OptionLayout& fields, bool isX86, std::uint64_t size,
                    const LegacyCurlSessionMemory& memory) {
    const bool growing = isX86 ? load<std::int64_t>(session, fields.postSize) < static_cast<std::int64_t>(size) :
        load<std::int32_t>(session, fields.postSize) < static_cast<std::int32_t>(size);
    if (growing && load(session, fields.postData) == load(session, fields.copyData)) {
        replaceLegacyCurlSessionString(session + fields.copyData, 0, memory);
        store(session, fields.postData, 0);
    }
    if (isX86) store(session, fields.postSize, size);
    else store(session, fields.postSize, static_cast<std::uint32_t>(size));
}

std::byte* resolve(const LegacyCurlOptionEffects& effects, std::uint32_t address) {
    return effects.resolve(effects.memory.context, address);
}

const char* optionText(const LegacyCurlOptionEffects& effects, std::uint32_t address) {
    return reinterpret_cast<const char*>(resolve(effects, address));
}

void updateSharedOptions(LegacyCurlSessionImage image, std::size_t cookieOffset, std::uint32_t next,
                         const LegacyCurlOptionEffects& effects) {
    auto* session = image.bytes;
    auto* context = effects.memory.context;
    constexpr std::size_t shareOffset = 0x10, references = 4, shareHash = 0x14, shareCookies = 0x18;
    if (load(session, shareOffset)) {
        effects.lockShare(context, image.address, 1, 2);
        if (load(session, 4) == 4) {
            store(session, 0, 0);
            store(session, 4, 0);
        }
        auto* share = resolve(effects, load(session, shareOffset));
        if (load(share, shareCookies) == load(session, cookieOffset)) store(session, cookieOffset, 0);
        store(share, references, load(share, references) - 1);
        effects.unlockShare(context, image.address, 1);
    }
    store(session, shareOffset, next);
    if (!next) return;
    effects.lockShare(context, image.address, 1, 2);
    auto* share = resolve(effects, load(session, shareOffset));
    store(share, references, load(share, references) + 1);
    if (auto hash = load(share, shareHash)) {
        if (load(session, 4) == 1) {
            effects.destroyHash(context, load(session, 0));
            share = resolve(effects, load(session, shareOffset));
            hash = load(share, shareHash);
        }
        store(session, 0, hash);
        store(session, 4, 4);
    }
    if (auto jar = load(share, shareCookies)) {
        if (const auto old = load(session, cookieOffset)) {
            effects.cleanupCookies(context, old);
            jar = load(resolve(effects, load(session, shareOffset)), shareCookies);
        }
        store(session, cookieOffset, jar);
    }
    effects.unlockShare(context, image.address, 1);
}

int updateCookieList(LegacyCurlSessionImage image, std::size_t cookieOffset, std::uint32_t value,
                     const LegacyCurlOptionEffects& effects) {
    if (!value) return 0;
    auto* context = effects.memory.context;
    auto* bytes = image.bytes;
    const auto* text = optionText(effects, value);
    if (equalLegacyAscii(text, "ALL")) {
        effects.clearCookies(context, load(bytes, cookieOffset));
        return 0;
    }
    if (equalLegacyAscii(text, "SESS")) {
        effects.clearSessionCookies(context, load(bytes, cookieOffset));
        return 0;
    }
    if (equalLegacyAscii(text, "FLUSH")) {
        effects.flushCookies(context, image.address, 0);
        return 0;
    }
    if (!load(bytes, cookieOffset)) {
        store(bytes, cookieOffset, effects.initializeCookieJar(context, image.address, 0, 0, 1));
    }
    const auto copy = effects.memory.duplicateString(context, value);
    if (!copy) return 27;
    constexpr char prefix[] = "Set-Cookie:";
    constexpr std::uint32_t prefixLength = sizeof(prefix) - 1;
    const bool isHeader = equalLegacyAsciiPrefix(prefix, optionText(effects, copy), prefixLength);
    effects.addCookie(context, image.address, load(bytes, cookieOffset), isHeader, copy + (isHeader ? prefixLength : 0));
    effects.memory.release(context, copy);
    return 0;
}

int copyPostData(std::byte* session, const OptionLayout& fields, bool isX86, std::uint32_t source,
                 const LegacyCurlOptionEffects& effects) {
    const auto& memory = effects.memory;
    auto* slot = session + fields.copyData;
    const auto size = load(session, fields.postSize);
    const auto upper = isX86 ? load(session, fields.postSize + 4) : 0;
    int result = 27;
    if (!source || (size == 0xffffffff && (!isX86 || upper == 0xffffffff))) {
        result = replaceLegacyCurlSessionString(slot, source, memory);
    } else if (isX86 ? upper == 0 : static_cast<std::int32_t>(size) >= 0) {
        replaceLegacyCurlSessionString(slot, 0, memory);
        if (const auto copied = memory.allocate(memory.context, size ? size : 1)) {
            if (size) std::memcpy(resolve(effects, copied), resolve(effects, source), size);
            store(slot, 0, copied);
            result = 0;
        }
    }
    store(session, fields.postData, load(slot, 0));
    store(session, fields.method, 2);
    return result;
}

} // namespace

int splitLegacyCurlOptionPair(std::byte* first, std::byte* second, std::uint32_t source,
                              const LegacyCurlOptionEffects& effects) {
    const auto& memory = effects.memory;
    if (!source) {
        replaceLegacyCurlSessionString(first, 0, memory);
        return replaceLegacyCurlSessionString(second, 0, memory);
    }
    const auto* text = optionText(effects, source);
    const auto* separator = std::strchr(text, ':');
    if (!separator) return replaceLegacyCurlSessionString(first, source, memory);
    const auto length = static_cast<std::size_t>(separator - text);
    const auto prefix = memory.allocate(memory.context, length + 1);
    if (!prefix) return 27;
    auto* bytes = resolve(effects, prefix);
    std::memcpy(bytes, text, length);
    bytes[length] = std::byte{};
    if (const auto old = load(first, 0)) memory.release(memory.context, old);
    store(first, 0, prefix);
    return replaceLegacyCurlSessionString(second, source + static_cast<std::uint32_t>(length) + 1, memory);
}

int setLegacyCurlOption(LegacyCurlSessionImage image, LegacyCurlSessionAbi abi, std::uint32_t option,
                        LegacyCurlOptionArgument argument, const LegacyCurlSessionDefaults& defaults,
                        const LegacyCurlOptionEffects& effects) {
    auto* session = image.bytes;
    const auto& memory = effects.memory;
    const bool isX86 = abi == LegacyCurlSessionAbi::x86;
    const auto field = findField(option);
    const auto offset = isX86 ? field.x86 : field.arm;
    auto value = argument.low;
    switch (field.operation) {
    case Write::none: break;
    case Write::word: store(session, offset, value); return 0;
    case Write::boolean: setFlag(session, offset, value != 0); return 0;
    case Write::inverted: setFlag(session, offset, value == 0); return 0;
    case Write::milliseconds: store(session, offset, value * 1000u); return 0;
    case Write::signedLength:
        if (isX86) store(session, offset, static_cast<std::int64_t>(static_cast<std::int32_t>(value)));
        else store(session, offset, value);
        return 0;
    case Write::wide:
        if (isX86) store(session, offset, lengthWords(argument));
        else store(session, offset, value);
        return 0;
    case Write::port: store(session, offset, static_cast<std::uint16_t>(value)); return 0;
    case Write::signedNarrow: store(session, offset, narrowLegacyCurlInteger<31>(value)); return 0;
    case Write::bufferSize: store(session, offset, value - 1 < 0x3fffu ? value : 0); return 0;
    case Write::string: return replaceLegacyCurlSessionString(session + offset, value, memory);
    }

    const auto& fields = isX86 ? x86 : arm;
    switch (option) {
    case 0x2b: {
        setFlag(session, fields.progressHidden, value != 0);
        const auto flags = load(session, fields.progressFlags);
        store(session, fields.progressFlags, value ? flags | 16 : flags & ~16u);
        return 0;
    }
    case 0x2e:
    case 0x36:
        setFlag(session, fields.upload, value != 0);
        store(session, fields.method, value ? 4 : 1);
        if (value) setFlag(session, fields.noBody, false);
        return 0;
    case 0x2f:
        store(session, fields.method, value ? 2 : 1);
        if (value) setFlag(session, fields.noBody, false);
        return 0;
    case 0x3c:
    case 0x75a8:
        updatePostSize(session, fields, isX86, option == 0x75a8 ? lengthWords(argument) :
                       static_cast<std::uint64_t>(static_cast<std::int32_t>(value)), memory);
        return 0;
    case 0x47:
        return effects.resizeConnectionCache(memory.context, image.address, load(session, fields.cache),
                                              static_cast<std::int32_t>(value));
    case 0x50:
        if (value) {
            store(session, fields.method, 1);
            setFlag(session, fields.upload, false);
            setFlag(session, fields.noBody, false);
        }
        return 0;
    case 0x5a: return 4;
    case 0x6b:
    case 0x6f: {
        const bool primary = option == 0x6b;
        const bool legacyFlag = (value & 16) != 0;
        setFlag(session, primary ? fields.authFlag : fields.proxyAuthFlag, legacyFlag);
        if (legacyFlag) value = (value & ~16u) | 2;
        value &= ~12u;
        if (!value) return 4;
        store(session, primary ? fields.auth : fields.proxyAuth, value);
        return 0;
    }
    case 0x6e:
        if (value > 2) return 48;
        store(session, fields.threeWayMode, value);
        return 0;
    case 0xa1:
        setFlag(session, fields.redirectMask, (value & 1) != 0);
        setFlag(session, fields.redirectMask + 1, (value & 2) != 0);
        return 0;
    case 0xa6:
        if (value > 1) return 48;
        setFlag(session, fields.feature, value != 0);
        return 0;
    case 0xbd: store(session, fields.boundedMode, value <= 11 ? value : 0); return 0;
    case 0x2712: return replaceWorkingString(session, fields.currentUrl, fields.url, value, memory);
    case 0x2715:
    case 0x2716: {
        auto* first = session + fields.firstPair + (option == 0x2715 ? 0 : 8);
        return splitLegacyCurlOptionPair(first, first + 4, value, effects);
    }
    case 0x271f:
        store(session, fields.postData, value);
        replaceLegacyCurlSessionString(session + fields.copyData, 0, memory);
        store(session, fields.method, 2);
        return 0;
    case 0x2720: return replaceWorkingString(session, fields.currentReferer, fields.referer, value, memory);
    case 0x2721:
    case 0x274f: {
        const auto slot = option == 0x2721 ? fields.range : fields.encodingName;
        const auto flag = option == 0x2721 ? fields.rangeEnabled : fields.encodingEnabled;
        const auto result = replaceLegacyCurlSessionString(session + slot, value, memory);
        setFlag(session, flag, load(session, slot) != 0);
        return result;
    }
    case 0x2728:
        store(session, fields.method, 3);
        setFlag(session, fields.noBody, false);
        store(session, fields.form, value);
        return 0;
    case 0x272f:
        if (value) {
            const auto list = effects.appendString(memory.context, load(session, fields.cookieFiles), value);
            if (!list) return 27;
            store(session, fields.cookieFiles, list);
        }
        return 0;
    case 0x2735: store(session, fields.errorStream, value ? value : defaults.standardError); return 0;
    case 0x2762: {
        const auto result = replaceLegacyCurlSessionString(session + fields.cookieOutput, value, memory);
        const auto jar = effects.initializeCookieJar(memory.context, image.address, 0, load(session, fields.cookieJar),
                                                     std::to_integer<std::uint8_t>(session[fields.newCookieSession]));
        store(session, fields.cookieJar, jar);
        return result;
    }
    case 0x2769: return value && optionText(effects, value)[0] ? 4 : 0;
    case 0x2774: updateSharedOptions(image, fields.cookieJar, value, effects); return 0;
    case 0x2776:
        if (value && !optionText(effects, value)[0]) value = effects.identityString;
        return replaceLegacyCurlSessionString(session + fields.acceptedEncoding, value, memory);
    case 0x2797: return updateCookieList(image, fields.cookieJar, value, effects);
    case 0x27b5: return copyPostData(session, fields, isX86, value, effects);
    case 0x27db:
        store(session, fields.owner, value);
        store(session, fields.trailingOwner, value);
        return 0;
    case 0x4e2b:
        store(session, fields.write, value ? value : defaults.writeFunction);
        store(session, fields.writeEnabled, static_cast<std::uint32_t>(value != 0));
        return 0;
    case 0x4e2c:
        store(session, fields.read, value ? value : defaults.readFunction);
        store(session, fields.readEnabled, static_cast<std::uint32_t>(value != 0));
        return 0;
    case 0x4e58:
        store(session, fields.progressCallback, value);
        setFlag(session, fields.progressCallbackEnabled, value != 0);
        return 0;
    default: return 48;
    }
}

int dispatchLegacyCurlEasyOption(LegacyCurlSessionImage session, std::uint32_t option, LegacyCurlOptionArgument argument,
                                 const LegacyCurlEasyOptionEffects& effects) {
    return session.address ? effects.setOption(effects.context, session, option, argument) : 43;
}

} // namespace btr
