#pragma once

#include "level_geometry.hpp"
#include "level_draw_frame.hpp"
#include "audio_mix.hpp"
#include <array>
#include <memory>
#include <optional>

namespace btr {

struct LevelHudRecord;
struct MenuFontDefinition;
struct MenuLayoutData;
struct AndroidAcceleration;
struct FastRandom;
class LevelFrame;
struct LevelBurnSound;
enum class LevelTouchPhase { Down, Up, Move, Cancel };
enum class LevelOverlay;

struct LevelPlayEnvironment {
    bool dark = false;
    bool daily = false;
    bool pack = false;
    bool bonusLayout = false;
    float scoreBeforeBonus = 0.0f;
    bool dragControls = false;
    bool embedded = false;
    int flameStyle = 0;
    float particleEmissionRate = 1.0f;
    bool keepTutorialLayout = false;
    bool useBuiltInArtwork = false;
};

class LevelPlay {
public:
    using ReadAsset = std::function<std::string(std::string_view)>;
    static constexpr std::size_t snapshotHeaderSize = 14;
    static constexpr std::size_t snapshotRopeSize = 12;
    static const std::vector<std::string_view>& bugTextures();

    LevelPlay(LevelGeometry geometry, ReadAsset assets, bool timed, float time, const LevelHudRecord* hud = nullptr,
        LevelPlayEnvironment environment = {}, FastRandom* engineRandom = nullptr,
        const std::array<const char*, 2>& entranceTracks = {});
    ~LevelPlay();
    LevelPlay(const LevelPlay&) = delete;
    LevelPlay& operator=(const LevelPlay&) = delete;
    void dispose() noexcept;

    bool ignite(Vec2 point, float rotation);
    void tick(float elapsed, float rotation, bool fast);
    // A nonzero direction in level coordinates keeps the view fixed and sets where fire rises.
    void setFlameDirection(Vec2 direction) noexcept;
    void setTiltDirection(Vec2 direction) noexcept;
    bool androidAcceleration(AndroidAcceleration sample, int orientation, std::uint32_t time) noexcept;
    void resetAndroidControlInput() noexcept;
    bool androidTouch(LevelTouchPhase phase, int x, int y, bool tilt, bool supportsDarkMode = false,
        bool* pauseRequested = nullptr, bool allowSpeedup = false);
    void updateAndroidOverlay(LevelOverlay page, bool ratingMenuOpened = false) noexcept;
    void tickAndroid(float elapsed, bool tilt, std::optional<float> campaignBest = std::nullopt);
    void tickAndroidScene(float elapsed, bool tilt, std::optional<float> campaignBest = std::nullopt);
    void updateAndroidParticles(float step);
    void tickIdleAndroidParticles(float elapsed, bool tilt);
    float particleTime() const noexcept;
    void setParticleTime(float remainder) noexcept;
    bool particlesPaused() const noexcept;
    std::optional<float> takeAndroidSettlement() noexcept;
    struct SaveResult {
        float score;
        bool won;
    };
    std::optional<SaveResult> androidSaveResult() const noexcept;
    int androidSettlementAward(float previousBest) const noexcept;
    bool needsAndroidFrame(bool tilt) const noexcept;
    void setAndroidTutorialCount(int count) noexcept;
    void dismissAndroidTutorial(unsigned messages = 1) noexcept;
    void setBurnSounds(const std::array<LevelBurnSound*, 4>& sounds);
    void setFlameOptions(int style, float emissionRate) noexcept;
    void setParticleEmissionRate(float rate) noexcept;
    void bindAudioSink(LevelAudioSink& sink);
    void prepareResultMusic();
    void playResultMusic(bool campaignEnded);
    bool setAndroidPaused(bool paused, bool fromActivity = false, bool unlockAll = false);
    void requestAndroidResume() noexcept;
    void drawAndroidFrame(LevelDrawFrame& frame, bool tilt) const;
    void drawAndroidHud(LevelDrawFrame& frame) const;
    std::size_t drawAndroidCanvasHud(LevelDrawFrame& frame, bool hidePause,
        std::array<const LevelHudSprite*, 16>& ordered) const;
    const LevelHudStartup* hudStartup() const noexcept;
    const std::shared_ptr<const MenuFontDefinition>& hudFontDefinition() const noexcept;
    const std::shared_ptr<const MenuLayoutData>& tutorialLayout() const noexcept;
    void drawPopups(std::vector<LevelDrawPopup>& popups) const;
    float visualRotation(bool tilt) const noexcept;
    const std::vector<float>& snapshot(bool includeScene = true, bool requireSettlement = false, bool tilt = true,
        const std::vector<std::uint32_t>* renderedRopeOrder = nullptr);
    const std::vector<float>& preparedSnapshot() const noexcept;
    void drawFrame(LevelDrawFrame& frame, float rotation, float hudAngle = 0.0f) const;
    float bonusTotal() const noexcept;
    float ratingScore(LevelOverlay overlay) const noexcept;
    TimedBonusResult bonusResult() const noexcept;
    bool canSaveBeforeNavigation() const noexcept;
    const LevelFrame& frameForSave() const noexcept;
    std::vector<LevelAudioCue> takeAudioCommands();

private:
    struct State;
    static void drawHud(const State& state, LevelDrawFrame& frame, float angle);
    void step(float elapsed, bool androidFrame);
    std::unique_ptr<State> state_;
};

}
