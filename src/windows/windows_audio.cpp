#include "windows_audio.hpp"

#include <windows.h>
#include <mfapi.h>
#include <mfidl.h>
#include <mfreadwrite.h>
#include <wrl/client.h>
#include <xaudio2.h>

#include <algorithm>
#include <cstring>
#include <fstream>
#include <iterator>
#include <map>

namespace btr {
namespace {

using Microsoft::WRL::ComPtr;

struct Clip {
    std::vector<BYTE> format, samples;
};

std::uint32_t word(const BYTE* source) noexcept {
    std::uint32_t result;
    std::memcpy(&result, source, sizeof(result));
    return result;
}

Clip readWave(const std::filesystem::path& path) {
    std::ifstream input(path, std::ios::binary);
    const std::vector<BYTE> bytes{std::istreambuf_iterator<char>(input), {}};
    Clip clip;
    if (bytes.size() < 12 || std::memcmp(bytes.data(), "RIFF", 4) || std::memcmp(bytes.data() + 8, "WAVE", 4)) return clip;
    for (std::size_t at = 12; at + 8 <= bytes.size();) {
        const auto* chunk = bytes.data() + at;
        const auto size = word(chunk + 4);
        at += 8;
        if (size > bytes.size() - at) return {};
        if (size >= 16 && !std::memcmp(chunk, "fmt ", 4)) {
            clip.format.assign(bytes.begin() + at, bytes.begin() + at + size);
            if (clip.format.size() < sizeof(WAVEFORMATEX)) clip.format.resize(sizeof(WAVEFORMATEX));
        } else if (!std::memcmp(chunk, "data", 4)) {
            clip.samples.assign(bytes.begin() + at, bytes.begin() + at + size);
        }
        at += size + (size & 1u);
    }
    return clip;
}

Clip readMusic(const std::filesystem::path& path) {
    ComPtr<IMFSourceReader> reader;
    ComPtr<IMFMediaType> request, format;
    if (FAILED(MFCreateSourceReaderFromURL(path.c_str(), nullptr, &reader)) ||
        FAILED(MFCreateMediaType(&request)) || FAILED(request->SetGUID(MF_MT_MAJOR_TYPE, MFMediaType_Audio)) ||
        FAILED(request->SetGUID(MF_MT_SUBTYPE, MFAudioFormat_PCM)) ||
        FAILED(reader->SetCurrentMediaType(MF_SOURCE_READER_FIRST_AUDIO_STREAM, nullptr, request.Get())) ||
        FAILED(reader->GetCurrentMediaType(MF_SOURCE_READER_FIRST_AUDIO_STREAM, &format))) return {};
    WAVEFORMATEX* pcm = nullptr;
    UINT32 formatSize = 0;
    if (FAILED(MFCreateWaveFormatExFromMFMediaType(format.Get(), &pcm, &formatSize))) return {};
    const std::unique_ptr<WAVEFORMATEX, decltype(&CoTaskMemFree)> owned(pcm, CoTaskMemFree);
    Clip clip;
    const auto* begin = reinterpret_cast<const BYTE*>(pcm);
    clip.format.assign(begin, begin + formatSize);
    for (;;) {
        DWORD flags = 0;
        ComPtr<IMFSample> sample;
        if (FAILED(reader->ReadSample(MF_SOURCE_READER_FIRST_AUDIO_STREAM, 0, nullptr, &flags, nullptr, &sample)) ||
                (flags & MF_SOURCE_READERF_CURRENTMEDIATYPECHANGED)) return {};
        if (sample) {
            ComPtr<IMFMediaBuffer> buffer;
            BYTE* pcmData = nullptr;
            DWORD count = 0;
            if (FAILED(sample->ConvertToContiguousBuffer(&buffer)) || FAILED(buffer->Lock(&pcmData, nullptr, &count))) return {};
            clip.samples.insert(clip.samples.end(), pcmData, pcmData + count);
            buffer->Unlock();
        }
        if (flags & MF_SOURCE_READERF_ENDOFSTREAM) return clip;
    }
}

struct Voice {
    IXAudio2SourceVoice* source = nullptr;
    const Clip* format = nullptr;
    ~Voice() { discard(); }
    void discard() noexcept {
        if (source) source->DestroyVoice();
        source = nullptr;
        format = nullptr;
    }
    bool busy() const noexcept {
        XAUDIO2_VOICE_STATE state{};
        if (source) source->GetState(&state, XAUDIO2_VOICE_NOSAMPLESPLAYED);
        return state.BuffersQueued != 0;
    }
};

}

struct WindowsAudio::State {
    struct BurnLoop final : LevelBurnSound {
        State* owner = nullptr;
        const char* asset = nullptr;
        Voice voice;
        float gain = 1.0f;
        bool suspended = false;
        bool paused() const override { return suspended; }
        bool playing() const override { return voice.busy() && !suspended; }
        void playLoop(float volume) override {
            gain = volume;
            suspended = false;
            owner->play(voice, asset, volume * owner->effectsVolume, true);
        }
        void pause(bool value) override {
            suspended = value;
            if (!voice.source) return;
            if (value) voice.source->Stop();
            else voice.source->Start();
        }
        void close() noexcept override { voice.discard(); suspended = false; }
    };

    explicit State(std::filesystem::path assets) : assets(std::move(assets)) {
        const auto com = CoInitializeEx(nullptr, COINIT_MULTITHREADED);
        ownsCom = SUCCEEDED(com);
        media = SUCCEEDED(MFStartup(MF_VERSION));
        if (SUCCEEDED(XAudio2Create(&engine, 0))) engine->CreateMasteringVoice(&mix);
        for (std::size_t i = 0; i < burns.size(); ++i) {
            burns[i].owner = this;
            burns[i].asset = levelBurnSoundAssets[i];
        }
    }
    ~State() {
        for (auto& burn : burns) burn.close();
        for (auto& voice : voices) voice.discard();
        track.discard();
        if (mix) mix->DestroyVoice();
        engine.Reset();
        if (media) MFShutdown();
        if (ownsCom) CoUninitialize();
    }
    void play(Voice& voice, std::string_view name, float gain, bool loop) {
        if (!mix) return;
        auto [where, created] = cache.try_emplace(std::string(name));
        auto& clip = where->second;
        if (created) {
            const auto path = assets / where->first;
            if (path.extension() == L".wav") clip = readWave(path);
            else if (media) clip = readMusic(path);
        }
        if (clip.format.empty() || clip.samples.empty() || clip.samples.size() > UINT32_MAX) return;
        if (voice.source && voice.format->format == clip.format) {
            voice.source->Stop();
            voice.source->FlushSourceBuffers();
        } else {
            voice.discard();
            if (FAILED(engine->CreateSourceVoice(&voice.source, reinterpret_cast<const WAVEFORMATEX*>(clip.format.data())))) return;
        }
        voice.format = &clip;
        XAUDIO2_BUFFER buffer{};
        buffer.Flags = XAUDIO2_END_OF_STREAM;
        buffer.AudioBytes = static_cast<UINT32>(clip.samples.size());
        buffer.pAudioData = clip.samples.data();
        buffer.LoopCount = loop ? XAUDIO2_LOOP_INFINITE : 0;
        voice.source->SetVolume(gain);
        if (SUCCEEDED(voice.source->SubmitSourceBuffer(&buffer))) voice.source->Start();
    }

    std::filesystem::path assets;
    ComPtr<IXAudio2> engine;
    IXAudio2MasteringVoice* mix = nullptr;
    bool ownsCom = false, media = false;
    float effectsVolume = 1.0f, musicVolume = 1.0f;
    std::map<std::string, Clip, std::less<>> cache;
    std::array<Voice, 16> voices;
    std::array<BurnLoop, 4> burns;
    Voice track;
    std::string playing;
};

WindowsAudio::WindowsAudio(std::filesystem::path assets) : state_(std::make_unique<State>(std::move(assets))) {}
WindowsAudio::~WindowsAudio() = default;
void WindowsAudio::emit(LevelAudioCue cue) {
    switch (cue.kind) {
    case LevelAudioKind::Effect: effect(cue.path, cue.gain); break;
    case LevelAudioKind::Music: music(cue.path); break;
    case LevelAudioKind::StopMusic: music({}); break;
    }
}
void WindowsAudio::effect(std::string_view path, float gain) {
    if (path.empty() || state_->effectsVolume <= 0) return;
    const auto free = std::find_if(state_->voices.begin(), state_->voices.end(), [](const Voice& voice) { return !voice.busy(); });
    if (free != state_->voices.end()) state_->play(*free, path, gain * state_->effectsVolume, false);
}
void WindowsAudio::music(std::string_view path) {
    std::string name(path);
    if (!name.empty() && std::filesystem::path(name).extension().empty()) name += ".mp3";
    if (name == state_->playing) return;
    state_->playing = std::move(name);
    state_->track.discard();
    if (!state_->playing.empty()) state_->play(state_->track, state_->playing, state_->musicVolume, true);
}
void WindowsAudio::setOptions(const SaveOptions& options) {
    state_->effectsVolume = options.sfx ? options.sfxVolume : 0.0f;
    state_->musicVolume = options.music ? options.musicVolume : 0.0f;
    if (state_->track.source) state_->track.source->SetVolume(state_->musicVolume);
    for (auto& burn : state_->burns) if (burn.voice.source) burn.voice.source->SetVolume(burn.gain * state_->effectsVolume);
}
std::array<LevelBurnSound*, 4> WindowsAudio::burnSounds() noexcept {
    return {&state_->burns[0], &state_->burns[1], &state_->burns[2], &state_->burns[3]};
}

}
