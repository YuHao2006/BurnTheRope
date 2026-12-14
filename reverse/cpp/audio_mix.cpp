#include "audio_mix.hpp"
#include "game_file.hpp"
#include <string_view>

namespace btr {

namespace {

int callAndroidAudio(AndroidAudioBridge& audio, const char* name, const char* signature,
        AndroidAudioResult result = AndroidAudioResult::none, AndroidAudioArguments arguments = {}) {
    auto* method = audio.lookup(audio.activity(), name, signature);
    auto* activity = audio.activity();
    return audio.call(audio.environment(), activity, method, result, arguments);
}

}

void playAndroidMusic(AndroidAudioBridge& audio, const char* path) {
    if (auto* text = audio.newString(audio.environment(), path))
        callAndroidAudio(audio, "playMusic", "(Ljava/lang/String;)V", AndroidAudioResult::none, {text});
}

void stopAndroidMusic(AndroidAudioBridge& audio) { callAndroidAudio(audio, "stopMusic", "()V"); }

bool isAndroidMusicPlaying(AndroidAudioBridge& audio) {
    return callAndroidAudio(audio, "isMusicPlaying", "()Z", AndroidAudioResult::boolean) == 1;
}

void initializeSoundManagerStatics() noexcept {}
void killSoundManagerStatics() noexcept {}

void initializeLegacySoundManager(LegacySoundManager& manager, LegacySoundManager*& active,
        std::uintptr_t dispatch) noexcept {
    active = nullptr;
    manager.mix = {};
    manager.dispatch = dispatch;
}

void destroyLegacySoundManager(LegacySoundManager& manager, std::uintptr_t dispatch) noexcept {
    manager.dispatch = dispatch;
}

void setAndroidMusicVolume(AndroidAudioBridge& audio, float volume) {
    callAndroidAudio(audio, "setMusicVolume", "(F)V", AndroidAudioResult::none, {nullptr, 0, volume});
}

int loadAndroidSound(AndroidAudioBridge& audio, const char* path) {
    auto* text = audio.newString(audio.environment(), path);
    return text ? callAndroidAudio(audio, "loadSound", "(Ljava/lang/String;)I", AndroidAudioResult::integer, {text}) : 0;
}

void unloadAndroidSound(AndroidAudioBridge& audio, int sample, bool immediately) {
    if (sample > 0) callAndroidAudio(audio, "unloadSound", "(IZ)V", AndroidAudioResult::none, {nullptr, sample, 0, immediately});
}

int playAndroidSound(AndroidAudioBridge& audio, int sample, float volume, bool loop) {
    return sample > 0 ? callAndroidAudio(audio, "playSound", "(IFZ)I", AndroidAudioResult::integer, {nullptr, sample, volume, loop}) : 0;
}

void stopAndroidSound(AndroidAudioBridge& audio, int stream) {
    if (stream > 0) callAndroidAudio(audio, "stopSound", "(I)V", AndroidAudioResult::none, {nullptr, stream});
}

void pauseAndroidSound(AndroidAudioBridge& audio, int stream, bool paused) {
    if (stream > 0) callAndroidAudio(audio, "pauseSound", "(IZ)V", AndroidAudioResult::none, {nullptr, stream, 0, paused});
}

void playAndroidSound(AndroidAudioBridge& audio, const char* path, float volume) {
    if (auto* text = audio.newString(audio.environment(), path))
        callAndroidAudio(audio, "playSound", "(Ljava/lang/String;F)V", AndroidAudioResult::none, {text, 0, volume});
}

void cacheAndroidSound(AndroidAudioBridge& audio, const char* path) {
    if (auto* text = audio.newString(audio.environment(), path))
        callAndroidAudio(audio, "cacheSoundData", "(Ljava/lang/String;)V", AndroidAudioResult::none, {text});
}

void preloadAndroidSounds(const char* archivePath, const AndroidAudioArchive& files, void (*cache)(const char*)) {
    auto* archive = files.archive.open(archivePath, 0, nullptr);
    if (!archive) return;
    constexpr std::string_view prefix = "assets/", suffix = ".wav";
    const auto count = files.count(archive);
    for (unsigned i = 0; i < count; ++i) {
        const auto* path = files.name(archive, i, 0);
        if (!path) continue;
        const std::string_view name(path);
        if (name.size() > prefix.size() && name.substr(0, prefix.size()) == prefix &&
                name.substr(name.size() - suffix.size()) == suffix)
            cache(path + prefix.size());
    }
    files.archive.close(archive);
}

void SoundMix::setMasterVolume(float gain, bool isMusic, void (*applyMusicVolume)(float)) {
#if defined(__aarch64__) || defined(_M_ARM64)
    // ARMv7 preserves signed zero. Both original clamp paths map unordered values to zero.
    if (!(gain >= 0.0f)) gain = 0.0f;
#else
    if (!(gain > 0.0f)) gain = 0.0f;
#endif
    if (gain > 1.0f) gain = 1.0f;
    if (isMusic) {
        music = gain;
        if (applyMusicVolume) applyMusicVolume(gain);
    } else effects = gain;
}

float SoundMix::masterVolume(bool isMusic) const noexcept { return isMusic ? music : effects; }

float SoundMix::effectVolume(float gain) const noexcept { return masterVolume(false) * gain; }

SoundHandle::SoundHandle(int sample, int channel) noexcept : sample(sample), channel(channel) {}

SoundHandle::SoundHandle(const SoundHandle& source) noexcept { set(source); }

SoundHandle& SoundHandle::operator=(const SoundHandle& source) noexcept {
    set(source);
    return *this;
}

void SoundHandle::set(const SoundHandle& source) noexcept {
    sample = source.sample;
    channel = source.channel;
}

bool SoundHandle::valid() const noexcept { return sample != 0; }

SoundHandle loadSound(SoundSampleBackend& backend, const char* path) {
    return {backend.loadSample(path), 0};
}

OwnedSound::OwnedSound(SoundHandle sample, bool paused) noexcept : handle(sample), pauseFlag(paused) {}

OwnedSound::OwnedSound(SoundSampleBackend& backend, const char* path, bool immediately)
    : unloadImmediately(immediately) {
    if (path && *path) handle = loadSound(backend, path);
}

void OwnedSound::unloadSample(SoundSampleBackend& backend) const {
    if (handle.valid()) backend.unloadSample(handle.sample, unloadImmediately);
}

bool OwnedSound::playing() const noexcept { return handle.valid() && handle.channel != 0; }

bool OwnedSound::paused() const noexcept { return playing() && pauseFlag; }

void OwnedSound::stop(SoundStreamBackend& backend) {
    if (!playing()) return;
    backend.stop(handle.channel);
    handle.channel = 0;
    pauseFlag = false;
}

void OwnedSound::pause(SoundStreamBackend& backend, bool active) {
    if (!playing()) return;
    backend.pause(handle.channel, active);
    pauseFlag = active;
}

void OwnedSound::play(SoundStreamBackend& backend, const SoundMix& mix, float gain, bool loop, float) {
    stop(backend);
    if (!handle.valid()) return;
    handle.channel = backend.play(handle.sample, mix.effectVolume(gain), loop);
    pauseFlag = false;
}

void OwnedSound::playLoop(SoundStreamBackend& backend, const SoundMix& mix, float gain) {
    play(backend, mix, gain, true, 1.0f);
}

void LevelAudioQueue::bind(LevelAudioSink& sink) {
    sink_ = &sink;
    for (const auto& cue : take()) sink.emit(cue);
}

void LevelAudioQueue::emit(LevelAudioCue cue) {
    if (sink_) sink_->emit(cue);
    else pending_.push_back(cue);
}

std::vector<LevelAudioCue> LevelAudioQueue::take() noexcept {
    std::vector<LevelAudioCue> result;
    result.swap(pending_);
    return result;
}

void stopPlayingMp3(LevelAudioQueue& audio) { audio.emit({nullptr, 1.0f, LevelAudioKind::StopMusic}); }

}
