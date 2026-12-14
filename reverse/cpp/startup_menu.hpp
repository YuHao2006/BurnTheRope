#pragma once

#include "gfx_sprite.hpp"
#include "level_result_menu.hpp"
#include "level_progress.hpp"
#include "level_settlement.hpp"
#include "menu_runtime.hpp"
#include "rope_ignition.hpp"
#include "save_data.hpp"
#include <list>
#include <optional>

namespace btr {

enum class GraphicsResumeMessage;
struct LevelTutorialDismissal;
struct MenuLayoutData;
struct AndroidAcceleration;
enum class StartupPage { Title, Story, Packs, PackSelection, Help, Options, Credits, EraseConfirm, Daily, Pause, Rating, DailyRating, BonusWarning, BonusResult, CampaignEnd,
    BuyFlames, BuyFlamesPause, Splash, StageSelection, WorldMap, LevelTutorials, About, LiteNotice };
enum class MenuPointer { Down, Up, Drag, Cancel };
constexpr bool isLegacyPromotionControl(std::string_view name) noexcept {
    return name == "titlebuyGameButton" || name == "buyGameButton" || name == "levelBuyGameButton" ||
        name == "unlockads" || name == "bbbmoregames" || name == "moreGamesButton" || name == "tapjoy" ||
        name == "currencyButton" || name == "getflames" || name == "getFlamesButton" || name == "freeflames";
}
constexpr bool isLegacyTitleLink(std::string_view name) noexcept {
    return name == "facebook" || name == "twitter" || name == "privacyPolicy";
}
class AndroidStoreBridge;
class OfferWall;

struct StartupStage {
    int number = 0;
    int flameBalance = 0;
    LevelProgress progress;
    std::vector<int> ownership;
    std::vector<float> packScores;
    std::vector<int> packOwnership;
    int packPage = 0;
    SaveOptions options;
    std::filesystem::path filesDirectory;
    std::vector<DailySaveRecord> dailyScores;
    FastRandom random;
    bool levelOverlay = false;
    bool fullGame = false;
    bool hostSettings = false;
    bool dailyEntryOpensLeaderboard = false;
    bool useBuiltInArtwork = false;
    std::size_t firstOwnershipIndex = 0;
    std::shared_ptr<const MenuLayoutData> tutorialLayout;
    std::string_view (*overrideText)(int language, std::string_view key) noexcept = nullptr;
    void (*recordOfflineAction)(std::string_view action, std::string_view detail) noexcept = nullptr;
    void (*recordEmbeddedLevel)(bool timed, bool title, bool unlockAll) noexcept = nullptr;
};

class StartupMenu {
public:
    static constexpr int width = 320, height = 480;

    StartupMenu(QuadGlesApi api, TextureStore::ReadAsset read, int language, bool newGame,
        bool dragControls, StartupPage initial, AndroidStoreBridge* storeBridge = nullptr, OfferWall* offerWall = nullptr,
        bool unlockedAdFree = false, const TextureStore* sharedTextures = nullptr, StartupStage stage = {},
        bool highResolution = false);
    ~StartupMenu();
    void frame(float elapsed, const QuadRenderView& view);
    void advanceFrame(float elapsed);
    void pointer(MenuPointer phase, int x, int y);
    void accelerometer(AndroidAcceleration sample, int orientation, std::uint32_t time);
    bool back();
    void dismissStageNotice();
    std::string takeCommand();
    std::list<std::string> takeCommands();
    FastRandom randomState() const noexcept;
    float particleTime() const noexcept;
    void setParticleTime(float remainder) noexcept;
    void setParticlesPaused(bool paused) noexcept;
    StartupPage page() const noexcept;
    bool needsFrame() const noexcept;
    void prepareRating(const LevelResultMenuState& result, bool allowNavigation, int flameBalance = 0);
    void restoreDailyRating(int rating);
    void prepareUnlockMap(unsigned level, float previousScore, float newScore, float nextThreshold, bool eligible = true);
    std::optional<UnlockMapHandoff> unlockMapHandoff() const noexcept;
    std::optional<FlameShopExitHandoff> flameShopExitHandoff() const noexcept;
    const MenuFade* activeFade() const noexcept;
    void updateCurrencyBalance(int flameBalance);
    void prepareBonus(const TimedBonusResult& result);
    void activateLevelTutorials(const std::vector<int>& tutorials, unsigned dismissed = 0);
    void dismissLevelTutorials(unsigned dismissed);
    LevelTutorialDismissal takeLevelTutorialDismissal() noexcept;
    void restoreContext(void (*setupGl)(int, int) = nullptr);
    void restoreSceneResources();
    void notifyContextResume(GraphicsResumeMessage message);
    void invalidateFramebuffer() noexcept;
    void abandonContext() noexcept;

private:
    class State;
    std::unique_ptr<State> state_;
};

}
