#pragma once

#include "legacy_startup_messages.hpp"
#include "legacy_static_init_tables.hpp"

#include <array>
#include <cstddef>
#include <cstdint>
#include <iterator>
#include <utility>

#if defined(__SSE2__) || (defined(_M_IX86_FP) && _M_IX86_FP >= 2) || defined(_M_X64)
#include <emmintrin.h>
#endif

namespace btr {

enum class LegacyStaticAbi { oldArm, armV7, x86 };
enum class LegacyStaticProfile { menuUnload, menuLoad, frameUpdate, levelRoutes, levelContext, stringsOnly, adMessages };

struct LegacyStaticMessageSequence {
    const LegacyStaticMessageSlot* slots;
    std::size_t count;
};

extern const std::array<LegacyStaticImage, 3> legacyStaticImages;
extern const std::array<std::array<LegacyStaticMessageSequence, 7>, 3> legacyStaticMessageSequences;

namespace detail {

template<class Effects, std::size_t... index>
void constructX86StaticStrings(std::uint32_t slot, Effects& effects, std::index_sequence<index...>) {
    const auto construct = [&](std::size_t i) {
        const auto object = slot - static_cast<std::uint32_t>(i * 4);
        effects.construct(object, x86StaticImage.stringAddresses[i]);
        effects.registerDestructor(object, x86StaticImage.stringDestructor, x86StaticImage.dso);
    };
    (construct(index), ...);
}

template<bool Intel, class Effects>
inline void initializeStaticMessage(const LegacyStaticMessageSlot& message, Effects& effects) {
    if (effects.readByte(message.guard) & (Intel ? 0xff : 1)) return;
    if constexpr (Intel) effects.writeByte(message.guard, 1);
    else effects.writeWord(message.guard, 1);
    effects.writeWord(message.id, effects.initializeMessage(message.guard));
}

#if defined(__SSE2__) || (defined(_M_IX86_FP) && _M_IX86_FP >= 2) || defined(_M_X64)
// A window covers two consecutive eight-byte guards. Only the first byte of each slot participates.
template<std::size_t start, class Effects, std::size_t... offset>
inline __m128i readX86LevelRouteGuardWindows(Effects& effects, std::index_sequence<offset...>) {
    auto result = _mm_set1_epi8(-1);
    ((result = _mm_min_epu8(result, _mm_loadu_si128(reinterpret_cast<const __m128i*>(
        effects.guardWindow(x86LevelRouteGuardWindows.pairs[start + offset]))))), ...);
    return result;
}

template<class Effects>
auto x86LevelRouteGuardsInitialized(Effects& effects, int) -> decltype(effects.guardWindow(0), bool()) {
    if (!effects.readByte(x86StaticImage.messageSlots[levelRoutes[0]].guard)) return false;
    constexpr std::size_t size = x86LevelRouteGuardWindows.pairCount;
    const auto a = readX86LevelRouteGuardWindows<0>(effects, std::make_index_sequence<size / 4>{});
    const auto b = readX86LevelRouteGuardWindows<size / 4>(effects, std::make_index_sequence<size / 4>{});
    const auto c = readX86LevelRouteGuardWindows<2 * (size / 4)>(effects, std::make_index_sequence<size / 4>{});
    const auto d = readX86LevelRouteGuardWindows<3 * (size / 4)>(effects, std::make_index_sequence<size - 3 * (size / 4)>{});
    const auto minimum = _mm_min_epu8(_mm_min_epu8(a, b), _mm_min_epu8(c, d));
    if (_mm_movemask_epi8(_mm_cmpeq_epi8(minimum, _mm_setzero_si128())) & 0x101) return false;
    for (std::size_t i = 0; i < x86LevelRouteGuardWindows.singleCount; ++i) {
        if (!effects.readByte(x86LevelRouteGuardWindows.singles[i])) return false;
    }
    return true;
}
#endif

template<class Effects>
bool x86LevelRouteGuardsInitialized(Effects&, long) { return false; }

}

// Image addresses are virtual offsets. An optional guardWindow method exposes 16 readable bytes of guard storage.
// Effects provide placement construction and the original ID producer.
template<class Effects>
void initializeLegacyStatics(LegacyStaticAbi abi, LegacyStaticProfile profile, Effects& effects) {
    const auto index = static_cast<std::size_t>(profile);
    const auto& image = legacyStaticImages[static_cast<std::size_t>(abi)];
    const bool intel = abi == LegacyStaticAbi::x86;
    const auto slot = image.firstStringSlots[index];
    if (index < image.modeMarkers.size()) {
        const auto marker = effects.readByte(image.modeMarkers[index]);
        effects.writeWord(intel ? slot + 4 : slot - 4, legacyStartupByteOrder(marker));
    }
    if (intel) {
        detail::constructX86StaticStrings(slot, effects, std::make_index_sequence<std::size(detail::x86StaticImage.stringAddresses)>{});
    } else {
        constexpr std::array<int, 12> ascending{0, 4, 8, 12, 16, 20, 24, 28, 32, 36, 40, 44};
        constexpr std::array<int, 12> armRoutes{0, -12, 4, 8, 12, 16, 20, 24, 28, 32, 36, 40};
        const auto& offsets = profile == LegacyStaticProfile::levelRoutes ? armRoutes : ascending;
        for (std::size_t i = 0; i < image.stringAddresses.size(); ++i) {
            const auto object = slot + static_cast<std::uint32_t>(offsets[i]);
            effects.construct(object, image.stringAddresses[i]);
            effects.registerDestructor(object, image.stringDestructor, image.dso);
        }
    }

    if (profile == LegacyStaticProfile::levelContext) {
        const auto ambient = image.ambient;
        effects.writeWord(ambient + 24, 0);
        effects.writeWord(ambient + 28, 0);
        if (!intel) effects.writeWord(ambient + 32, 0);
        constexpr std::uint32_t one = 0x3f800000;
        for (unsigned component = 0; component < 12; component += 4) effects.writeWord(ambient + 12 + component, one);
        for (unsigned component = 0; component < 12; component += 4) effects.writeWord(ambient + component, one);
        if (intel) effects.writeWord(ambient + 32, 0);
    }
    if (intel && profile == LegacyStaticProfile::levelRoutes && detail::x86LevelRouteGuardsInitialized(effects, 0)) return;
    const auto sequence = legacyStaticMessageSequences[static_cast<std::size_t>(abi)][index];
    const auto registerMessage = [&](const LegacyStaticMessageSlot& message) {
        if (intel) detail::initializeStaticMessage<true>(message, effects);
        else detail::initializeStaticMessage<false>(message, effects);
    };
    std::size_t i = 0;
    for (; sequence.count - i >= 4; i += 4) {
        registerMessage(sequence.slots[i]);
        registerMessage(sequence.slots[i + 1]);
        registerMessage(sequence.slots[i + 2]);
        registerMessage(sequence.slots[i + 3]);
    }
    for (; i < sequence.count; ++i) registerMessage(sequence.slots[i]);
}

}
