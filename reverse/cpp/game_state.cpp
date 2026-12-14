#include "game_state.hpp"

namespace btr {

GameState::GameState(GameState*& singleton) {
    singleton = nullptr;
}

void initializeGameStatics() noexcept {}
void killGameStatics() noexcept {}

void GameRuntime::start(GameStartupFactory& factory) {
    game_ = std::make_unique<GameState>(gameInstance_);
    gameInstance_ = game_.get();
    initializeGameStatics();
    startup_ = factory.create(*gameInstance_);
}

void GameRuntime::stop() noexcept {
    startup_.reset();
    killGameStatics();
    game_.reset();
    gameInstance_ = nullptr;
}

}
