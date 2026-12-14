#include "game_host.hpp"
#include "webgl_quad.hpp"

#include <emscripten.h>
#include <emscripten/html5.h>

namespace {

using namespace btr;

EM_JS(void, report, (const char* message), { globalThis.btrPage.report(UTF8ToString(Number(message))); });
EM_JS(int, pageLanguage, (), { return globalThis.btrPage.language(); });
EM_JS(void, audioPlay, (int channel, const char* name, int length, float gain), {
    globalThis.btrPage.play(channel, UTF8ToString(Number(name), length), gain);
});
EM_JS(void, audioPause, (int channel, int paused), { globalThis.btrPage.pause(channel, paused); });
EM_JS(void, audioOptions, (float music, float effects), { globalThis.btrPage.volume(music, effects); });
EM_JS(void, showLeaderboard, (), { globalThis.btrPage.openLeaderboard(); });
EM_JS(void, updateLeaderboardScore, (float total), { globalThis.btrPage.campaignScoreChanged(total); });

class WebAudio final : public LevelAudioSink {
    class BurnLoop final : public LevelBurnSound {
    public:
        int channel = 0;
        std::string_view asset;
        bool paused() const override { return paused_; }
        bool playing() const override { return playing_ && !paused_; }
        void playLoop(float volume) override {
            audioPlay(channel, asset.data(), asset.size(), volume);
            playing_ = true;
            paused_ = false;
        }
        void pause(bool value) override {
            paused_ = value;
            if (playing_) audioPause(channel, value);
        }
        void close() noexcept override {
            if (playing_) audioPlay(channel, "", 0, 0);
            playing_ = paused_ = false;
        }
    private:
        bool playing_ = false, paused_ = false;
    };

public:
    static void openLeaderboard() noexcept { showLeaderboard(); }
    static void campaignScoreChanged(float total) noexcept { updateLeaderboardScore(total); }

    explicit WebAudio(const std::filesystem::path&) {
        for (unsigned i = 0; i != loops_.size(); ++i) {
            loops_[i].channel = i + 1;
            loops_[i].asset = levelBurnSoundAssets[i];
        }
    }
    void emit(LevelAudioCue cue) override {
        if (cue.kind == LevelAudioKind::Effect) effect(cue.path, cue.gain);
        else music(cue.kind == LevelAudioKind::Music ? std::string_view(cue.path) : std::string_view{});
    }
    void effect(std::string_view path, float gain = 1) {
        if (!path.empty()) audioPlay(-1, path.data(), path.size(), gain);
    }
    void music(std::string_view path) {
        if (path.empty()) audioPlay(0, "", 0, 0);
        else audioPlay(0, path.data(), path.size(), 1);
    }
    void setOptions(const SaveOptions& options) {
        audioOptions(options.music ? options.musicVolume : 0, options.sfx ? options.sfxVolume : 0);
    }
    std::array<LevelBurnSound*, 4> burnSounds() noexcept { return {&loops_[0], &loops_[1], &loops_[2], &loops_[3]}; }
private:
    std::array<BurnLoop, 4> loops_;
};

using BrowserGame = GameHost<WebGlQuadRenderer, WebAudio, true>;
std::unique_ptr<WebGlQuadRenderer> renderer;
std::unique_ptr<BrowserGame> game;
bool failed = false;

void openProfile() {
    game = std::make_unique<BrowserGame>(*renderer, "/assets", "/profile", pageLanguage(), std::chrono::milliseconds(420));
    updateLeaderboardScore(game->campaignTotalScore());
}

template<class Action> void run(Action action) noexcept {
    if (failed || !game) return;
    try { action(); }
    catch (const std::exception& error) { failed = true; report(error.what()); }
}

}

extern "C" {

// Check the staged snapshot with the game's decoder before switching slots.
EMSCRIPTEN_KEEPALIVE int btr_validate_cloud_save() {
    try {
        PersistentSave data;
        return loadPersistentData(SaveData("/tmp/btr-cloud"), {0, 0, 0, true}, data);
    } catch (...) {
        return 0;
    }
}

EMSCRIPTEN_KEEPALIVE void btr_reload_profile() {
    run([] {
        game.reset();
        openProfile();
    });
}

EMSCRIPTEN_KEEPALIVE void btr_resize(int width, int height) {
    run([&] {
        if (emscripten_set_canvas_element_size("#game", width, height) != EMSCRIPTEN_RESULT_SUCCESS)
            throw std::runtime_error("Could not resize the game canvas");
        renderer->resize(width, height);
        game->redraw();
    });
}

EMSCRIPTEN_KEEPALIVE int btr_frame(double elapsed) {
    bool active = false;
    run([&] {
        if (game->quitting) game->quitting = false;
        if (game->needsFrame()) game->frame(static_cast<float>(std::clamp(elapsed, 0.0, 0.05)));
        active = game->needsFrame();
    });
    return active;
}

EMSCRIPTEN_KEEPALIVE void btr_pointer(int phase, double x, double y) {
    run([&] {
        constexpr MenuPointer phases[]{MenuPointer::Down, MenuPointer::Drag, MenuPointer::Up, MenuPointer::Cancel};
        if (phase >= 0 && phase < 4) game->pointerFramebuffer(phases[phase], x, y);
    });
}

EMSCRIPTEN_KEEPALIVE void btr_aim(float x, float y) { run([&] { game->aimFlame({x, y}); }); }
EMSCRIPTEN_KEEPALIVE void btr_back() { run([] { game->back(); }); }

}

int main() try {
    EmscriptenWebGLContextAttributes attributes;
    emscripten_webgl_init_context_attributes(&attributes);
    attributes.majorVersion = 2;
    attributes.alpha = false;
    attributes.depth = false;
    attributes.stencil = false;
    attributes.antialias = false;
    const auto context = emscripten_webgl_create_context("#game", &attributes);
    if (context <= 0 || emscripten_webgl_make_context_current(context) != EMSCRIPTEN_RESULT_SUCCESS)
        throw std::runtime_error("WebGL 2 is required to play Burn the Rope");
    renderer = std::make_unique<WebGlQuadRenderer>();
    openProfile();
    return 0;
} catch (const std::exception& error) {
    failed = true;
    report(error.what());
    return 1;
}
