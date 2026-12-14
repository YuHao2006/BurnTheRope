#pragma once

#include "audio_mix.hpp"
#include "level_frame.hpp"
#include "save_data.hpp"
#include <filesystem>
#include <memory>

namespace btr {

class WindowsAudio final : public LevelAudioSink {
public:
    explicit WindowsAudio(std::filesystem::path assets);
    ~WindowsAudio() override;
    void emit(LevelAudioCue cue) override;
    void effect(std::string_view path, float gain = 1.0f);
    void music(std::string_view path);
    void setOptions(const SaveOptions& options);
    std::array<LevelBurnSound*, 4> burnSounds() noexcept;

private:
    struct State;
    std::unique_ptr<State> state_;
};

}
