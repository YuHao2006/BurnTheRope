#pragma once

#include <cstdint>
#include <vector>

namespace btr {

struct LegacyArchiveOps;

enum class AndroidAudioResult { none, integer, boolean };

struct AndroidAudioArguments {
    void* string = nullptr;
    int id = 0;
    float volume = 0.0f;
    bool flag = false;
};

class AndroidAudioBridge {
public:
    virtual void* activity() = 0;
    virtual void* environment() = 0;
    virtual void* lookup(void* activity, const char* name, const char* signature) = 0;
    virtual void* newString(void* environment, const char* name) = 0;
    virtual int call(void* environment, void* activity, void* method, AndroidAudioResult result,
        const AndroidAudioArguments& arguments) = 0;
protected:
    ~AndroidAudioBridge() = default;
};

void playAndroidMusic(AndroidAudioBridge& audio, const char* path);
void stopAndroidMusic(AndroidAudioBridge& audio);
bool isAndroidMusicPlaying(AndroidAudioBridge& audio);
void initializeSoundManagerStatics() noexcept;
void killSoundManagerStatics() noexcept;
void setAndroidMusicVolume(AndroidAudioBridge& audio, float volume);
int loadAndroidSound(AndroidAudioBridge& audio, const char* path);
void unloadAndroidSound(AndroidAudioBridge& audio, int sample, bool immediately);
int playAndroidSound(AndroidAudioBridge& audio, int sample, float volume, bool loop);
void stopAndroidSound(AndroidAudioBridge& audio, int stream);
void pauseAndroidSound(AndroidAudioBridge& audio, int stream, bool paused);
void playAndroidSound(AndroidAudioBridge& audio, const char* path, float volume);
void cacheAndroidSound(AndroidAudioBridge& audio, const char* path);

struct AndroidAudioArchive {
    const LegacyArchiveOps& archive;
    unsigned (*count)(void*) noexcept;
    const char* (*name)(void*, unsigned, int) noexcept;
};

void preloadAndroidSounds(const char* archivePath, const AndroidAudioArchive& archive, void (*cache)(const char*));

struct SoundMix {
    float effects = 1.0f;
    float music = 1.0f;

    void setMasterVolume(float gain, bool isMusic, void (*applyMusicVolume)(float) = nullptr);
    float masterVolume(bool isMusic) const noexcept;
    float effectVolume(float gain) const noexcept;
};

struct LegacySoundManager {
    std::uintptr_t dispatch;
    SoundMix mix;
};

void initializeLegacySoundManager(LegacySoundManager& manager, LegacySoundManager*& active,
    std::uintptr_t dispatch) noexcept;
void destroyLegacySoundManager(LegacySoundManager& manager, std::uintptr_t dispatch) noexcept;

struct SoundStreamBackend {
    virtual int play(int sample, float gain, bool loop) = 0;
    virtual void stop(int stream) = 0;
    virtual void pause(int stream, bool active) = 0;
    virtual ~SoundStreamBackend() = default;
};

struct SoundSampleBackend {
    virtual int loadSample(const char* path) = 0;
    virtual void unloadSample(int sample, bool immediately) = 0;
    virtual ~SoundSampleBackend() = default;
};

struct SoundHandle {
    int sample, channel;
    SoundHandle(int sample = 0, int channel = 0) noexcept;
    SoundHandle(const SoundHandle& source) noexcept;
    ~SoundHandle() = default;
    SoundHandle& operator=(const SoundHandle& source) noexcept;
    void set(const SoundHandle& source) noexcept;
    bool valid() const noexcept;
};

SoundHandle loadSound(SoundSampleBackend& backend, const char* path);

struct OwnedSound {
    SoundHandle handle;
    bool pauseFlag = false;
    bool unloadImmediately = false;

    explicit OwnedSound(SoundHandle sample, bool paused = false) noexcept;
    OwnedSound(SoundSampleBackend& backend, const char* path, bool immediately);
    void unloadSample(SoundSampleBackend& backend) const;

    bool playing() const noexcept;
    bool paused() const noexcept;
    void stop(SoundStreamBackend& backend);
    void pause(SoundStreamBackend& backend, bool active);
    void play(SoundStreamBackend& backend, const SoundMix& mix, float gain, bool loop, float pitch);
    void playLoop(SoundStreamBackend& backend, const SoundMix& mix, float gain);
};

enum class LevelAudioKind { Effect, Music, StopMusic };

struct LevelAudioCue {
    const char* path;
    float gain = 1.0f;
    LevelAudioKind kind = LevelAudioKind::Effect;
};

struct LevelAudioSink {
    virtual void emit(LevelAudioCue cue) = 0;
    virtual ~LevelAudioSink() = default;
};

class LevelAudioQueue {
public:
    void bind(LevelAudioSink& sink);
    void emit(LevelAudioCue cue);
    std::vector<LevelAudioCue> take() noexcept;

private:
    LevelAudioSink* sink_ = nullptr;
    std::vector<LevelAudioCue> pending_;
};

void stopPlayingMp3(LevelAudioQueue& audio);

}
