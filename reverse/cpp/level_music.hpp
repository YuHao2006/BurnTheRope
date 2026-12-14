#pragma once

#include <array>
#include <cstdint>
#include <string>

namespace btr {

struct FastRandom;

struct LevelLoadRequest {
    int index;
    std::uint8_t bonus, daily, pack;
    float scoreBeforeBonus;
};

LevelLoadRequest makeBonusLevelLoadRequest(int index, float score) noexcept;
enum class LevelNavigation : int { previous = -1, replay = 0, next = 1 };
LevelLoadRequest makeLevelNavigationRequest(LevelNavigation action, std::uint32_t index,
    std::uint8_t daily, std::uint8_t pack) noexcept;

struct LevelCatalogSizes {
    int campaign, daily, pack;

    constexpr unsigned ratingCount(bool useDaily) const noexcept {
        // Pack ratings use the campaign catalog, including the title entry.
        return useDaily ? static_cast<unsigned>(daily) : static_cast<unsigned>(campaign) + 1u;
    }
};

int resolveLevelLoadIndex(LevelLoadRequest request, LevelCatalogSizes sizes, bool currentDaily) noexcept;

struct PendingLevelLoad {
    int index = 0;
    bool loadLevel = false;
    std::uint8_t menuMusicStarted = 0, bonus = 0, daily = 0, pack = 0;
    float scoreBeforeBonus = 0.0f;
};

std::array<const char*, 2> receiveLevelLoad(PendingLevelLoad& pending, LevelLoadRequest request,
    LevelCatalogSizes sizes, bool currentDaily, FastRandom& random) noexcept;
std::string androidMp3Path(const char* stem);

}
