#include "level_music.hpp"
#include "rope_ignition.hpp"

namespace btr {
namespace {

std::array<const char*, 2> chooseLevelMusic(std::uint32_t index, bool daily, bool pack,
        FastRandom& random) noexcept {
    constexpr auto music1 = "audio/music/Music1", music2 = "audio/music/Music2";
    constexpr auto music4 = "audio/music/Music4", music5 = "audio/music/music5";
    constexpr const char* campaign[][2]{{music5, music2}, {music1, music4}, {music5, music1}, {music2, music4}};
    constexpr std::array<std::array<const char*, 2>, 4> alternate{{
        {music1, music5}, {music2, music5}, {music4, nullptr}, {music5, nullptr}
    }};
    const unsigned world = index >> 4;
    const auto draw = random.next();
    if (!daily && !pack && world < std::size(campaign)) return {campaign[world][draw & 1], nullptr};
    return alternate[draw & 3];
}

}

LevelLoadRequest makeBonusLevelLoadRequest(int index, float score) noexcept {
    return {index, 1, 0, 0, score};
}

LevelLoadRequest makeLevelNavigationRequest(LevelNavigation action, std::uint32_t index,
        std::uint8_t daily, std::uint8_t pack) noexcept {
    if (action == LevelNavigation::replay)
        return {static_cast<int>(index), 0, daily, pack, 0.0f};
    return {static_cast<int>(index + static_cast<std::uint32_t>(action)), 0, 0, 0, 0.0f};
}

int resolveLevelLoadIndex(LevelLoadRequest request, LevelCatalogSizes sizes, bool currentDaily) noexcept {
    if (request.daily) return request.index;
    const int count = request.pack ? sizes.pack : currentDaily ? sizes.daily : sizes.campaign;
    if (request.index < 0) return static_cast<int>(static_cast<std::uint32_t>(count) - 1u);
    return request.index < count ? request.index : 0;
}

std::array<const char*, 2> receiveLevelLoad(PendingLevelLoad& pending, LevelLoadRequest request,
        LevelCatalogSizes sizes, bool currentDaily, FastRandom& random) noexcept {
    const int index = resolveLevelLoadIndex(request, sizes, currentDaily);
    pending = {index, true, 0, request.bonus, request.daily, request.pack, request.scoreBeforeBonus};
    if (pending.bonus) return {};
    return chooseLevelMusic(static_cast<std::uint32_t>(pending.index), pending.daily != 0,
        pending.pack != 0, random);
}

std::string androidMp3Path(const char* stem) {
    return std::string(stem).append(".mp3");
}

}
