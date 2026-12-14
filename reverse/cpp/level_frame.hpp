#pragma once
#include "bug.hpp"

namespace btr {

struct LevelRope {
    explicit LevelRope(RopeIgnition& rope, bool visible = true, std::size_t id = noNeighbor) noexcept
        : rope(rope), visible(visible), id(id) {}
    RopeIgnition& rope;
    bool visible;
    std::size_t id;

private:
    friend class LevelFrame;
    std::size_t slot_ = noNeighbor;
    bool queued_ = false;
};

struct LevelBurnSound {
    virtual bool paused() const = 0;
    virtual bool playing() const = 0;
    virtual void playLoop(float volume) = 0;
    virtual void pause(bool paused) = 0;
    virtual void close() noexcept {}
    virtual ~LevelBurnSound() = default;
};

inline constexpr std::array<const char*, 4> levelBurnSoundAssets{
    "audio/sfx/fire1.wav", "audio/sfx/fire2.wav", "audio/sfx/fire3.wav", "audio/sfx/fire4.wav",
};
inline constexpr std::size_t levelBugCountSlots = 7; // Slot zero is unused by the six bug kinds.

class LevelFrame;
class LevelPopups;

struct LegacyLevelDisposalNode {
    LegacyLevelDisposalNode* next;
    void* object;
};

struct LegacyLevelGraphicReference {
    std::uint32_t references;
};

struct LegacyGraphicReferenceNode : RopeListLink {
    LegacyLevelGraphicReference* graphic = nullptr;
};

struct LegacyLevelGraphicsBuffer {
    using Allocate = void* (*)(std::size_t);
    using Release = void (*)(void*) noexcept;
    using Destroy = void (*)(LegacyLevelGraphicReference*) noexcept;

    LegacyLevelGraphicReference **first = nullptr, **last = nullptr, **capacity = nullptr;
    void append(LegacyLevelGraphicReference* const& graphic, Allocate allocate, Release release);
    void insert(std::size_t offset, LegacyLevelGraphicReference* const& graphic, Allocate allocate, Release release);
    void destroy(Release release, Destroy destroyGraphic) noexcept;
};

void destroyGraphicReferenceNodes(const RopeListLink& list, LegacyLevelGraphicsBuffer::Release release,
    LegacyLevelGraphicsBuffer::Destroy destroyGraphic) noexcept;

struct LegacyLevelDisposal {
    using Release = void (*)(void*) noexcept;
    struct Effects {
        Release stopSound, destroySound, destroyBug, destroyRope, clearPopups, freeStorage, releaseName;
        void (*destroyGraphic)(LegacyLevelGraphicReference*) noexcept;
    };

    void* nameStorage = nullptr;
    LegacyLevelDisposalNode *activeRopes = nullptr, *pendingRopes = nullptr, *bugs = nullptr;
    void* bugCounts = nullptr;
    LegacyLevelGraphicsBuffer backgrounds;
    LegacyLevelGraphicReference* parent = nullptr;
    void **sounds = nullptr, **soundEnd = nullptr;
    void* popups = nullptr;

    void dispose(int* flameCounts, std::size_t flameColorCount, const Effects& effects) noexcept;
};

struct LevelDisposalEffects {
    virtual void destroyLevelBug(BugActor& actor) noexcept = 0;
    virtual void destroyLevelRope(LevelRope& rope) noexcept = 0;
    virtual ~LevelDisposalEffects() = default;
};

struct LevelFrameEffects {
    virtual void beginBatchRopeRelease() {}
    virtual void releaseRope(LevelRope& rope) = 0;
    virtual void finishRopeReleases() {}
    virtual void tickRope(LevelFrame& level, LevelRope& rope, float elapsed) = 0;
    virtual void tickBug(BugActor& actor, float elapsed) = 0;
    virtual void releaseBug(BugActor& actor) = 0;
    virtual void tickPopups(float elapsed) = 0;
    virtual void addPopup(Vec2 point, float points, std::uint32_t rgb) = 0;
    virtual ~LevelFrameEffects() = default;
};

std::uint32_t popupTextColor(std::string_view colorName) noexcept;

inline bool beetleOutsidePlayfield(Vec2 position) noexcept {
    return position.y > 480.0f || position.y < 0.0f ||
        position.x > 320.0f || position.x < 0.0f;
}

class LevelFrame {
public:
    float totalRopeLength = 0.0f;
    float score = 0.0f;
    float bugPoints = 0.0f;
    float ropePenalty = 0.0f;
    bool finished = false;
    std::size_t burningRopes = 0;
    std::size_t peakFlameColors = 0;
    std::array<unsigned, levelBugCountSlots - 1> bugsBurned{};
    std::vector<LevelBurnSound*> burnSounds;

    LevelFrame() = default;
    LevelFrame(const LevelFrame&) = delete;
    LevelFrame& operator=(const LevelFrame&) = delete;

    void reserveLayout(std::size_t ropeCount, std::size_t bugCount);
    void appendRope(LevelRope& rope);
    void queueRemoval(LevelRope& rope);
    void appendBug(BugActor& bug);
    void tick(float elapsed, const int& finishHoldCount, const int* flameCounts, std::size_t flameColorCount,
        const LevelScale& scale, LevelFrameEffects& effects);
    void pausePlayingBurnSounds() const;
    void dispose(int* flameCounts, std::size_t flameColorCount, LevelPopups& popups,
        LevelDisposalEffects& effects) noexcept;

    const std::vector<LevelRope*>& ropes() const noexcept { return ropes_; }
    const std::vector<BugActor*>& bugs() const noexcept { return bugs_; }

private:
    void releaseQueuedRopes(LevelFrameEffects& effects);
    void advanceBugs(float elapsed, const LevelScale& scale, LevelFrameEffects& effects);
    void updateBurnSounds();

    std::vector<LevelRope*> ropes_;
    std::vector<LevelRope*> removedRopes_;
    std::vector<BugActor*> bugs_;
};

}
