#pragma once

#include "legacy_menu_messages.hpp"

namespace btr {

inline constexpr std::array<unsigned, 3> legacyFlameLightRgb{255, 240, 200};

inline constexpr unsigned legacyStartupByteOrder(std::uint8_t marker) noexcept {
    return marker == 0xde ? 0u : marker == 0xef ? 1u : 2u;
}

void initializeLegacyStartupGuards(std::array<std::uint8_t, 12>& guards) noexcept;
void resetLegacyStartupWord(unsigned& word) noexcept;

enum class LegacyStartupMessagePhase {
    init2,
    init4,
    init5,
    init6,
    init7,
    input,
    update,
    init13,
    gfx,
    touch,
    animation,
    menu,
    options,
    init24,
    init26,
    init27,
    init28,
    init29,
    init30,
    init31,
    init32,
    init33,
    init34,
    init35,
    init36,
    init37,
    init38,
    init39,
    init40,
    init41,
    init42,
    init43,
    init44,
    init45,
    init46,
    init47,
    init48,
    init49,
    init57,
    init61,
    init63,
    init65,
    init67,
    init62,
    init70,
    init68,
};

struct LegacyStartupMessageId {
    std::uint8_t guard = 0;
    int id = 0;
};

class LegacyStartupMessageState {
public:
    static constexpr std::size_t messageCount = 111;
    using MessageMask = std::array<std::uint32_t, (messageCount + 31) / 32>;

    const LegacyStartupMessageId& message(std::size_t index) const noexcept { return ids_[index]; }

    void setMessage(std::size_t index, LegacyStartupMessageId id) noexcept {
        ids_[index] = id;
        const auto bit = std::uint32_t{1} << (index % 32);
        auto& word = initialized_[index / 32];
        word = id.guard ? word | bit : word & ~bit;
    }

    void setMessageId(std::size_t index, int id) noexcept { ids_[index].id = id; }

    bool containsMessages(const MessageMask& mask) const noexcept {
        std::uint32_t missing = 0;
        for (std::size_t i = 0; i < mask.size(); ++i)
            missing |= mask[i] & ~initialized_[i];
        return missing == 0;
    }

    std::array<unsigned, 40> byteOrders{};
    std::array<unsigned, 3> flameLightRgb{};
    std::string archivePath;

private:
    std::array<LegacyStartupMessageId, messageCount> ids_{};
    MessageMask initialized_{};
};

using LegacyStartupMessageInitializer = void (*)(std::uint8_t, LegacyMessageTypeRegistry&, LegacyStartupMessageState&);
LegacyStartupMessageInitializer legacyStartupMessageInitializer(LegacyStartupMessagePhase phase) noexcept;

}  // namespace btr
