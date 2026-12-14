#pragma once

#include "daily_puzzle.hpp"
#include "level_geometry.hpp"
#include <array>
#include <list>
#include <memory>

namespace btr {

struct GameState {
    explicit GameState(GameState*& singleton);

    static constexpr auto& palette = levelPalette;
    static constexpr float defaultBurnRate = 32.0f;
    static constexpr float initialDepth = 1010.0f;

    void* context = nullptr;
    std::array<int, std::size(palette)> flameCounters{};
    float rotation = 0.0f;
    std::array<std::uint32_t, 2> wordsAfterRotation{};
    bool ready = false;
    bool leaderboardPending = false;
    bool achievementsPending = false;
    bool daily = false;
    bool monochrome = false;
    bool inContext = false;
    bool pack = false;
    std::list<int> pendingAchievements;
    float burnRate = defaultBurnRate;
    float depth = initialDepth;
    GameDownload download;
    std::uint8_t byteBeforeLaunchNews = 0;
    std::uint8_t launchNewsPending = 1;
};

void initializeGameStatics() noexcept;
void killGameStatics() noexcept;

struct LegacyStartupContextBase {
    const void* dispatch;
};

class GameStartup {
public:
    virtual ~GameStartup() = default;
};

class GameStartupFactory {
public:
    virtual std::unique_ptr<GameStartup> create(GameState& game) = 0;
protected:
    ~GameStartupFactory() = default;
};

class GameRuntime {
public:
    GameRuntime() = default;
    GameRuntime(const GameRuntime&) = delete;
    GameRuntime& operator=(const GameRuntime&) = delete;

    void start(GameStartupFactory& factory);
    void stop() noexcept;
    GameState* game() const noexcept { return gameInstance_; }

private:
    GameState* gameInstance_ = nullptr;
    std::unique_ptr<GameState> game_;
    std::unique_ptr<GameStartup> startup_;
};

}
