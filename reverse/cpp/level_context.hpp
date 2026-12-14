#pragma once
#include "level_controls.hpp"
#include "level_draw_frame.hpp"
#include "level_result_menu.hpp"
#include "menu_assets.hpp"
#include "sprite_animation.hpp"
#include <atomic>
#include <deque>
#include <memory>
#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <vector>

namespace btr {

struct LevelLoadRequest;

struct LegacyLevelSubscriptionNode {
    std::array<std::uintptr_t, 2> links;
    std::array<std::uintptr_t, 3> registration;
};

LegacyLevelSubscriptionNode* allocateLegacyLevelSubscription(const std::array<std::uintptr_t, 3>& registration,
    void* (*allocate)(std::size_t));

struct LevelMenuQueue;

struct LevelMenuHost {
    virtual std::unique_ptr<LevelResultMenu> openMenu(std::string_view asset) = 0;
    virtual void subscribeToLoadMenu(LevelResultMenu& menu, LevelMenuQueue& queue) = 0;
    virtual void notifyInGame(LevelResultMenu& menu) = 0;
    virtual void showHud() = 0;
    virtual void loadBonusLevel(LevelLoadRequest request) = 0;
    virtual ~LevelMenuHost() = default;
};

struct LevelMenuView {
    bool daily = false;
    bool dragControls = false;
    bool timed = false;

    constexpr bool hideSpeedControl(bool hasMenu) const noexcept {
        return hasMenu && (!dragControls || timed);
    }
};

struct LevelMenuSelection {
    std::string_view name;
    bool restoreRating = false;
};

inline LevelMenuSelection takeLevelMenuSelection(std::deque<std::string>& history) noexcept {
    if (history.empty()) return {};
    if (history.back() == "__LAST__MENU__") {
        history.pop_back();
        if (!history.empty()) history.pop_back();
        if (history.empty()) return {{}, true};
    }
    return {history.back()};
}

enum class DeferredLevelResult { none, launchBonus, refreshRating };
DeferredLevelResult takeLevelResultRequest(bool& bonusPending, bool& ratingPending) noexcept;

enum class LevelOverlay { Gameplay, Pause, Rating, BonusWarning, BonusResult, BonusRating,
    CampaignEnd, CampaignRating, Tutorials, LiteNotice };

constexpr bool isLevelRatingOverlay(LevelOverlay page) noexcept {
    return page == LevelOverlay::Rating || page == LevelOverlay::BonusRating || page == LevelOverlay::CampaignRating;
}

LevelHudVisibility levelOverlayHudVisibility(LevelOverlay page) noexcept;

struct LevelOverlayFrame {
    LevelOverlay page;
    DeferredLevelResult action;
    bool awaitingUi;
    bool loadingBonus;
};

class LevelResultHandoff {
public:
    void publish(LevelOverlay page) noexcept;
    bool take(LevelOverlay page) noexcept;
    bool blocksSimulationForBonus() const noexcept {
        return pending_.load(std::memory_order_acquire) == LevelOverlay::BonusWarning;
    }

private:
    std::atomic<LevelOverlay> pending_{LevelOverlay::Gameplay};
};

struct LevelTutorialDismissal {
    unsigned hidden = 0;
    unsigned messages = 0;
};

class LevelTutorialDismissals {
public:
    void publish(LevelTutorialDismissal dismissal) noexcept;
    unsigned hidden() const noexcept { return static_cast<unsigned>(published_.load(std::memory_order_acquire)); }
    LevelTutorialDismissal consume() noexcept;

private:
    // Both renderers publish a cumulative message count and hidden mask together.
    std::atomic<std::uint64_t> published_{0};
    unsigned consumedMessages_ = 0;
};

class LevelOverlayTransition {
public:
    bool request(DeferredLevelResult action) noexcept;
    LevelOverlayFrame beginFrame(LevelOverlay requested) noexcept;
    bool hasPendingRequest() const noexcept { return bonusPending_ || ratingPending_; }
    bool blocksSimulationForBonus() const noexcept { return bonusPending_ || loadingBonus_; }
    LevelOverlay requestedPage() const noexcept { return uiPage_; }
    bool acceptsPointer(LevelOverlay page) const noexcept { return !awaitingUi_ && page == page_; }

private:
    LevelOverlay page_ = LevelOverlay::Gameplay, uiPage_ = LevelOverlay::Gameplay;
    bool bonusPending_ = false, ratingPending_ = false, awaitingUi_ = false, loadingBonus_ = false;
};

bool updateLevelHudTextValue(int& value, bool timed, float score, float time) noexcept;
void formatLevelHudText(std::u32string& label, int value, bool timed);
void formatLevelHudText(std::u32string& label, const LevelHudText& text);
void formatInitialLevelHudTimer(std::u32string& label, float timeLimit);
void updateLevelHudText(LevelHudText& text, float score, float time) noexcept;
inline constexpr unsigned levelHudTextFormat = 0x10;
inline constexpr float levelHudTextDepth = 300.0f;
QuadColor levelHudFontTint(const std::array<float, 3>& rgb) noexcept;
unsigned levelHudCaptionNumber(unsigned index, bool pack) noexcept;
std::u32string levelHudCaptionText(unsigned number, const std::u32string* dailyDate);
inline constexpr float levelHudCaptionDepth = 21.0f;
Vec2 levelHudCaptionOrigin(int x, int y, int width, bool banner) noexcept;
Vec2 levelHudTextOrigin(Vec2 center, int width, int height) noexcept;
struct SpriteTextSize;
struct SpriteTextDrawState;
SpriteTextDrawState levelHudSpriteTextState(const LevelHudText& text, const SpriteTextSize& size) noexcept;
SpriteTextDrawState levelHudCaptionSpriteTextState(const LevelHudCaption& caption, const SpriteTextSize& size) noexcept;
bool updateLevelHudTextRotation(float& angle, float target, bool dragControls, int platform) noexcept;
void advanceLevelRotationAndBurnRate(float elapsed, bool dragControls, bool levelRotationLocked,
    LevelControls& controls, DragRotation& drag, float& burnRate) noexcept;

struct LevelMenuQueue final : LevelPauseMenu {
    std::deque<std::string> names;
    bool pending = false;
    std::unique_ptr<LevelResultMenu> active;
    bool bonusLoadPending = false;
    bool ratingRefreshPending = false;

    void queueMenu(std::string_view name) override;
    void onLoadMenu(std::string_view name);
    void applyPendingMenu(const LevelResultMenuState& state, const LevelMenuView& view, DragRotation& drag, LevelMenuHost& host);
    void onResultButton(std::string_view name, bool postingRating) noexcept;
    bool processResultRequests(const LevelResultMenuState& state, bool daily, DragRotation& drag, LevelMenuHost& host);
};

void setupRatingsMenu(LevelMenuQueue& queue, const LevelResultMenuState& state,
    bool daily, DragRotation& drag, LevelMenuHost& host);
void hideUnavailableDailyRatingControls(LevelResultMenu& menu, bool daily, float score, float bronze);
int levelRatingFromButton(std::string_view name) noexcept;

struct DailyRatingFeedbackOps {
    void* context;
    const char* (*localize)(void* context, const char* key);
    void (*popup)(void* context, const char* message, bool requestResult, const char* title, const char* button);
};

void consumeDailyRatingFeedback(std::uint8_t& posting, int& status, const DailyRatingFeedbackOps& ops);

struct LegacyLevelButtonState {
    std::uint32_t levelIndex = 0;
    int levelsPlayed = 0;
    int platform = 0;
    std::uint8_t daily = 0, pack = 0;
    bool postingRating = false;
    bool paused = false, dragControls = false, speedup = false;
    bool pendingLiteNotice = false, unlockAll = false;
    bool bonusLoadPending = false, ratingRefreshPending = false;
    int rating = -1;
};

constexpr bool levelHasLiteNotice(unsigned index) noexcept { return (index & 7u) == 7u; }
bool takeLevelLiteNotice(bool& pending, bool unlocked) noexcept;

struct LegacyLevelButtonEffects {
    virtual void saveBeforeNavigation() = 0;
    virtual void loadLevel(LevelLoadRequest request) = 0;
    virtual void loadMenu(std::string_view name) = 0;
    virtual bool unlockNoticeVisible(unsigned number) = 0;
    virtual void hideHud() = 0;
    virtual void queueMenu(std::string_view name) = 0;
    virtual void pause(bool paused) = 0;
    virtual void setSpeedup(bool enabled) = 0;
    virtual bool hasPurchasePopup() = 0;
    virtual bool canAffordLevel(std::uint32_t index) = 0;
    virtual void setPurchasePopup(bool affordable, std::uint32_t index, bool pack) = 0;
    virtual void showRatingStar(unsigned star, bool visible) = 0;
    virtual int dailyPuzzleId(std::uint32_t index) = 0;
    virtual std::string_view ratingUserId() = 0;
    virtual void queueRating(std::string_view request) = 0;
    virtual ~LegacyLevelButtonEffects() = default;
};

void dispatchLegacyLevelButton(std::string_view name, LegacyLevelButtonState& state, LegacyLevelButtonEffects& effects);
void countLegacyLevelReplay(int& levelsPlayed) noexcept;
constexpr unsigned levelSelectionPage(std::uint32_t index, bool pack) noexcept {
    return index / (pack ? 30u : 16u) + 1u;
}
std::string_view levelSelectionMenu(char (&buffer)[32], std::uint32_t index, bool daily, bool pack) noexcept;

struct LegacyInterstitialEffects {
    virtual bool placementLoaded(std::string_view name) = 0;
    virtual void showPlacement(std::string_view name, std::string_view context, bool fullscreen) = 0;
    virtual void loadPlacement(std::string_view name, std::string_view context) = 0;
    virtual ~LegacyInterstitialEffects() = default;
};

void showLegacyLevelInterstitial(int& levelsPlayed, bool daily, std::uint8_t timed, std::uint8_t titleLevel,
    bool unlockAll, LegacyInterstitialEffects& effects);

const LevelMenuSpriteData* findLevelSpriteData(const std::vector<LevelMenuSpriteData>& sprites,
    std::string_view name) noexcept;

struct LevelUiStyle {
    int depth = 0;
    bool visible = true;
    Vec2 scale{1.0f, 1.0f};
    std::array<std::uint8_t, 4> tint{255, 255, 255, 255};
};

struct LevelUiSprite {
    SpriteAnimation geometry;
    Vec2 position{};
    float rotation = 0.0f;
    float depth = 0.0f;
    bool visible = true;
    Vec2 scale{1.0f, 1.0f};
    std::array<std::uint8_t, 4> tint{};
    virtual ~LevelUiSprite() = default;
};

struct LevelUiSpriteFactory {
    virtual std::shared_ptr<LevelUiSprite> createSprite(std::string_view texture) = 0;
    virtual ~LevelUiSpriteFactory() = default;
};

std::shared_ptr<LevelUiSprite> setupLevelUiItem(const std::vector<LevelMenuSpriteData>& sprites,
    const LevelMenuSpriteData*& selected, const char* name, std::vector<std::shared_ptr<LevelUiSprite>>& created,
    const LevelUiStyle& style, LevelUiSpriteFactory& factory);

struct LevelContextEffects {
    virtual void enableScreenSaver(bool enabled) = 0;
    virtual void setProgressMask(unsigned band, int x, int y, int width, int height) = 0;
    virtual void showMedal(unsigned index, bool earned, bool visible) = 0;
    virtual void setMedalAlpha(unsigned index, std::uint8_t alpha) = 0;
    virtual void setMedalScale(unsigned index, float scale) = 0;
    virtual void playSound(const char* asset, float volume) = 0;
    virtual void tickMenu(float elapsed) = 0;
    virtual void dispatchButtonPressed(const char* name) = 0;
    virtual ~LevelContextEffects() = default;
};

struct LevelHudLayout {
    int x, y, width, height;
};

struct LevelHudMedal {
    float threshold = 0.0f;
    float scale = 1.0f;
    bool visible = false;
};

struct LevelTintSprite {
    virtual std::array<std::uint8_t, 4> color() const = 0;
    virtual std::uint8_t red() const { return color()[0]; }
    virtual std::uint8_t green() const { return color()[1]; }
    virtual std::uint8_t blue() const { return color()[2]; }
    virtual std::uint8_t alpha() const { return color()[3]; }
    virtual void setColor(std::uint8_t red, std::uint8_t green, std::uint8_t blue, std::uint8_t alpha) = 0;
    virtual void release() = 0;
    virtual ~LevelTintSprite() = default;
};

void updateLevelIgnitionFade(float elapsed, float& remaining, std::vector<LevelTintSprite*>& sprites);

inline constexpr float levelTimePending = -1.0f;
inline constexpr float initialLevelBurnRate(bool timed) noexcept { return timed ? 64.0f : 32.0f; }
LevelControls makeLevelContextControls(bool embedded, bool timed) noexcept;
bool initializeLevelGameplayControls(LevelResultMenu* menu, LevelControls& controls, DragRotation& drag,
    MessageReceiver& receiver, bool dragControls, bool rotationLocked,
    LevelInputGlobals& globals, LevelControlEffects& effects);

struct LevelContextAssets {
    std::string_view layout;
    std::string_view background;
};

LevelContextAssets selectLevelContextAssets(std::string_view layout, std::string_view background,
    std::string_view bonusLayout, bool bonus) noexcept;
constexpr std::array<float, 3> levelAmbientColor(bool dark, bool darkCapable) noexcept {
    const float channel = dark && darkCapable ? 0.0f : 1.0f;
    return {channel, channel, channel};
}

struct LevelCanvasMenuItem {
    std::string_view name;
    std::array<float, 4> rect;
    std::array<float, 4> crop{};
    std::string_view animation{};
    int ratingStar = 0; // Positive for empty stars and negative for filled stars.
    bool useTextureExtent = false;
};

struct LevelCanvasMenuButton {
    std::string_view name;
    std::array<float, 4> rect;
    int pressedSprite = -1;
    int pressedLabel = -1;
    int depth = 0;
    std::string_view sound;
};

struct LevelCanvasRating {
    std::array<std::string_view, 3> artwork;
    unsigned navigation;
    bool showDailyRating;
};

struct LevelCanvasMenu {
    std::vector<LevelCanvasMenuItem> sprites;
    std::vector<LevelCanvasMenuButton> buttons;
    std::vector<const MenuTextData*> labels;
    // Nonnegative indices refer to sprites. Negative indices encode labels as ~index.
    std::vector<int> tutorialDrawOrder;
    const MenuCurrencyData* currency = nullptr;
    unsigned tutorialDismissals = 0;
    unsigned tutorialHideMessages = 0;
    unsigned tutorialSharedPress = 0;
    std::string_view tutorialSound;
};

inline constexpr int canvasPausePage = -1, canvasBonusWarningPage = -2, canvasBonusResultPage = -3;
inline constexpr int canvasCampaignEndPage = -4, canvasLiteNoticePage = -5;
inline constexpr int canvasRatingPage = -6, canvasBonusRatingPage = -7, canvasCampaignRatingPage = -8;
inline constexpr int canvasPurchaseConfirmPage = -9, canvasPurchaseFlamesPage = -10;
inline constexpr int canvasUnlockMapPage = -11;
inline constexpr int canvasRatingFlameShopPage = -12, canvasPausedFlameShopPage = -13;
constexpr bool isCanvasFlameShopPage(int page) noexcept {
    return page == canvasRatingFlameShopPage || page == canvasPausedFlameShopPage;
}
constexpr bool isCanvasPurchasePage(int page) noexcept {
    return page == canvasPurchaseConfirmPage || page == canvasPurchaseFlamesPage;
}
constexpr bool levelLiteNoticeButtonEnabled(std::string_view name) noexcept { return name == "nextLevel"; }
std::optional<Vec2> levelOverlaySpriteSize(std::string_view asset, bool bonusWarning, Vec2 viewport) noexcept;
std::optional<LevelCanvasMenu> layoutLevelCanvasMenu(const MenuLayoutData& layout, int tutorial, int language,
    const LevelCanvasRating* rating = nullptr, const MenuUnlockMapData* unlockMap = nullptr);
std::optional<LevelCanvasMenu> layoutLevelCanvasTutorials(const MenuLayoutData& layout, unsigned visible);

// Slot numbers index the original resource order, including equal-priority siblings.
std::vector<std::uint32_t> canvasLayoutSlots(std::span<const std::int32_t> priorities);

// Both indexes borrow an immutable layout for the lifetime of the page.
class CanvasOverlayIndex {
public:
    explicit CanvasOverlayIndex(const MenuLayoutData& layout);
    LevelCanvasMenu compose(int page, int language, const LevelCanvasRating* rating) const;

private:
    struct Source {
        LevelCanvasMenuItem item;
        std::array<float, 4> hit{};
    };
    const MenuLayoutData& layout_;
    const MenuCurrencyData* currency_ = nullptr;
    std::size_t labelCapacity_ = 0;
    std::array<Source, 2> localSources_{};
    std::vector<Source> extraSources_;
    std::size_t sourceCount_ = 0;
    std::vector<std::uint32_t> slots_;
};

class CanvasTutorialIndex {
public:
    explicit CanvasTutorialIndex(const MenuLayoutData& layout);
    std::optional<LevelCanvasMenu> compose(unsigned visible) const;

private:
    struct Entry {
        unsigned bit;
        std::size_t first;
    };
    const MenuLayoutData& layout_;
    std::vector<Entry> entries_;
    std::vector<std::uint32_t> slots_;
};

struct LevelAudioSink;
enum class LevelTouchPhase;

class LevelCanvasTutorialTouch {
public:
    LevelCanvasTutorialTouch(const MenuLayoutData& layout, LevelAudioSink& audio);
    ~LevelCanvasTutorialTouch();
    LevelTutorialDismissal pointer(LevelTouchPhase phase, int x, int y, unsigned visible);

private:
    struct State;
    std::unique_ptr<State> state_;
};

inline constexpr unsigned speedTutorialMask = 1u << 9;

inline std::vector<int> selectLevelTutorials(const int* tutorials, std::size_t count, unsigned seenMask, bool monochrome) {
    if (!count) return {};
    constexpr unsigned colorTutorial = 1u << 2;
    const unsigned excluded = seenMask | (monochrome ? colorTutorial : 0u);
    constexpr unsigned catalogMask = (1u << 10) - 1;
    if ((excluded & catalogMask) == catalogMask) return {};
    const auto eligible = [excluded](unsigned id) { return id < 10 && !(excluded & (1u << id)); };
    std::size_t i = 0;
    while (i < count && !eligible(static_cast<unsigned>(tutorials[i]))) ++i;
    if (i == count) return {};
    std::vector<int> active;
    active.reserve(count - i);
    active.push_back(tutorials[i++]);
    for (; i < count; ++i) {
        const int tutorial = tutorials[i];
        if (eligible(static_cast<unsigned>(tutorial))) active.push_back(tutorial);
    }
    return active;
}

struct LevelTiltTutorial {
    static constexpr std::string_view texture = "gfx/tutorial_sheet01";
    static constexpr std::string_view animationAsset = "xml_bin/anitut_anim.bin";
    static constexpr Vec2 origin{20.0f, 50.0f};
    static constexpr Vec2 firstSize{128.0f, 99.0f}, secondSize{100.0f, 135.0f};
    static constexpr float depth = 900.0f;

    static constexpr bool applies(unsigned index, bool daily, bool pack, bool dragControls, int platform) noexcept {
        return index == 0 && !daily && !pack && !dragControls && platform != 3;
    }
    static void playFirst(SpriteAnimation& animation) noexcept {
        animation.width = firstSize.x;
        animation.height = firstSize.y;
        animation.play(0);
    }
    static void advance(SpriteAnimation& animation, float elapsed, bool finished = false) noexcept {
        if (finished) return;
        animation.tick(elapsed);
        if (animation.active) return;
        const bool second = animation.clip == 0;
        const auto size = second ? secondSize : firstSize;
        animation.width = size.x;
        animation.height = size.y;
        animation.dirty = true;
        animation.play(second ? 1 : 0);
    }
    explicit LevelTiltTutorial(std::string_view animationBytes);
    void tick(float elapsed, bool finished) noexcept;
    LevelHudSprite sprite() const noexcept;

private:
    SpriteAnimation animation_;
};

struct LevelContextRelease {
    void* object = nullptr;
    void (*destroy)(void*) noexcept = nullptr;

    void run() const noexcept { if (destroy) destroy(object); }
};

struct LevelContextDisposal {
    LevelContextRelease menu, resumeParticles, resetAmbient, caption, score;
    LevelContextRelease level, particles, dragListener;
    LevelContextRelease barDescriptor, menuHistory, medalThresholds, tiltTutorial, ignitionIndicator;
    LevelContextRelease ignitionSprites, borderSprites, medalMarkers, medals, bars, listener, scene;

    void dispose() const noexcept;
};

bool advanceTimedCountdown(float& remaining, float elapsed, float limit, bool pausedOrFinished) noexcept;
void updateTimedLevelHud(float& remaining, float elapsed, float limit, int holdCount, bool pausedOrFinished,
    const LevelHudLayout& layout, LevelContextEffects& effects);

struct LevelBorderTint {
    int phase = 0;
    float remaining = 0.0f;

    std::optional<std::array<std::uint8_t, 2>> advance(float elapsed, bool speeding,
        std::optional<std::uint8_t> firstBlue) noexcept;
};

struct LevelContextFrame {
    float burnRate = 32.0f;
    float levelRotation = 0.0f;
    float timeLeft = levelTimePending;
    std::uint32_t dismissedTutorials = 0;
    int tutorialsToDismiss = 0;
    bool highScoreAnnounced = false;
    LevelBorderTint borderTint;
    std::vector<LevelTintSprite*> speedTintSprites;
    std::vector<LevelTintSprite*> ignitionSprites;
    SpriteAnimation* tutorialSprite = nullptr;

    void hideTutorial() noexcept;
    void popupTextResult() noexcept;
    bool hasBannerAds() const noexcept;
    void hideBannerAds() noexcept;
    void showBannerAds() noexcept;
    void onAdClicked(const LevelControls& controls, const LevelFrame& level, LevelContextEffects& effects);
    static void beginFrame(const LevelControls& controls, const LevelFrame& level, bool tutorialPaused = false);
    void updateRotationAndSpeed(float elapsed, bool dragControls, bool levelRotationLocked,
        LevelControls& controls, DragRotation& drag, const LevelFrame& level, LevelContextEffects& effects);
    void updateTimedHud(float elapsed, float timeLimit, const LevelHudLayout& layout,
        const LevelControls& controls, const LevelFrame& level, LevelContextEffects& effects);
    // True when no medal animation remains and no sound callback ran.
    bool updateScoreHud(float elapsed, const float& score, float savedScore, const LevelHudLayout* layout,
        std::array<LevelHudMedal, 3>& medals, LevelContextEffects& effects);
    void updateMenu(float elapsed, bool hasMenu, LevelContextEffects& effects);
    static void advanceTouchCooldown(float elapsed, LevelControls& controls) noexcept;
    static bool tutorialDismissalsComplete(int pending, std::uint32_t dismissed) noexcept {
        return pending > 0 && static_cast<std::uint32_t>(pending) == dismissed;
    }
    static bool consumeTutorialDismissals(int& pending, std::uint32_t dismissed) noexcept;
    void resumeAfterTutorial(LevelControls& controls) noexcept;
    void updateSpeedTint(float elapsed, bool speeding);
    void tickSimulation(float elapsed, LevelControls& controls, LevelFrame& level,
        const int* flameCounts, std::size_t flameColorCount, const LevelScale& scale, LevelFrameEffects& effects);

private:
    void tickTutorialSprite(float elapsed) noexcept;
};

}
