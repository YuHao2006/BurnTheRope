#include "level_play.hpp"

#include "bug_death.hpp"
#include "gfx_sprite.hpp"
#include "level_context.hpp"
#include "level_controls.hpp"
#include "level_frame.hpp"
#include "level_frame_numeric.hpp"
#include "level_hud.hpp"
#include "level_ignition.hpp"
#include "level_popups.hpp"
#include "level_progress.hpp"
#include "menu_construction.hpp"
#include "particle_assets.hpp"
#include "quad_geometry.hpp"
#include "rope_end_sprites.hpp"
#include "rope_lifetime.hpp"
#include "sprite_animation.hpp"

#include <algorithm>
#include <atomic>
#include <bit>
#include <cmath>
#include <list>
#include <numeric>
#include <optional>
#include <ranges>
#include <stdexcept>
#include <utility>

namespace btr {
namespace {

std::atomic<std::uint64_t> nextSpriteScene{1};

constexpr std::uint32_t white = 0xffffff;
constexpr RopeEnd ends[]{RopeEnd::first, RopeEnd::second};
constexpr QuadUv fullTexture{0, 0, 1, 1};
constexpr QuadColor untinted{255, 255, 255, 255};
constexpr std::size_t bugTextureCount = std::size(levelPalette) * 2 + levelUncoloredBugTextures.size() + 1;

const SpriteAnimation& loadLevelAnimation(std::optional<SpriteAnimation>& cache, const char* asset,
        const LevelPlay::ReadAsset& read) {
    if (!cache) {
        SpriteAnimation loaded;
        if (!loaded.load(read(asset))) throw std::runtime_error(asset);
        loaded.texture = {1, 1, false};
        cache.emplace(std::move(loaded));
    }
    return *cache;
}

LevelSceneSprite sceneSprite(LevelMaterial asset, Vec2 origin, Vec2 size, float angle, QuadUv uv,
        QuadColor color, unsigned mode = 0, bool normalized = false, bool centered = false) noexcept {
#ifdef __EMSCRIPTEN__
    return {asset, origin, size, angle, uv, color, mode, normalized, centered};
#else
    return {asset, origin, size, angle, 0, uv, color, mode, normalized, centered};
#endif
}

struct LevelPlayBugSprite final : BugAppearanceSprite {
    LevelPlayBugSprite(const LevelPlay::ReadAsset& read, std::optional<SpriteAnimation>& source,
            std::string_view asset, std::size_t ownerSlot, std::size_t textureIndex, std::uint32_t id)
        : read(read), source(source), asset(asset), ownerSlot(ownerSlot), textureIndex(textureIndex), id(id) {}
    SpriteAnimation animation;
    const LevelPlay::ReadAsset& read;
    std::optional<SpriteAnimation>& source;
    LevelMaterial asset;
    const std::size_t ownerSlot;
    const std::size_t textureIndex;
    const std::uint32_t id;
    const LevelPlayBugSprite* nextCanvasSprite = nullptr;
    std::list<LightningSparkState>::iterator sparkSlot;
    Vec2 dimensions{}, origin{};
    float angle = 0.0f;
#ifndef __EMSCRIPTEN__
    float depth = 0.0f;
#endif
    bool shown = true;

    Vec2 size() const noexcept override { return dimensions; }
    Vec2 position() const noexcept override { return origin; }
    float rotation() const noexcept override { return angle; }
    void setPosition(Vec2 point) noexcept override { origin = point; }
    void setSize(Vec2 size) override { dimensions = size; }
    void setAngle(float value) override { angle = value; }
    void setVisible(bool value) override { shown = value; }
    void setParent(void*) override {}
#ifndef __EMSCRIPTEN__
    void setDepth(float value) override { depth = value; }
#endif
    void loadAnimation(const char* path) override {
        const auto& loaded = loadLevelAnimation(source, path, read);
        animation.texture = loaded.texture;
        animation.dirty = loaded.dirty;
    }
    void playAnimation(unsigned index) override { animation.play(index, source->clips); }
    bool animationPlaying() const override { return animation.active; }
    void advanceAnimation(float time) override { animation.tick(time, source->clips); }
    LevelSceneSprite visual() const {
        auto sprite = sceneSprite(asset, origin, dimensions, angle, animation.uv, untinted);
#ifndef __EMSCRIPTEN__
        sprite.depth = depth;
#endif
        sprite.spriteId = id;
#ifndef __EMSCRIPTEN__
        sprite.sceneLayer = LevelSceneLayer::bugsAndSparks;
#endif
        return sprite;
    }
};

struct LevelPlayBug {
    BugActor actor;
    std::vector<std::size_t> memberRopes;
};

struct LevelParticleSprite final : CanvasParticleSprite {
    struct Chain {
        LevelParticleSprite* first = nullptr;
        LevelParticleSprite** tail = &first;
    };
    struct Order {
        Chain scene;
        std::array<Chain, std::size(particleTextures)> materials;
        bool canvasIndexed = false;
    };
    struct Link {
        LevelParticleSprite* next = nullptr;
        LevelParticleSprite** previous = nullptr;

        void append(Chain& chain, LevelParticleSprite* sprite) noexcept {
            previous = chain.tail;
            *previous = sprite;
            chain.tail = &next;
        }
        void remove(Chain& chain, Link LevelParticleSprite::* member) noexcept {
            if (!previous) return;
            *previous = next;
            if (next) (next->*member).previous = previous;
            else chain.tail = previous;
            next = nullptr;
            previous = nullptr;
        }
    };

    LevelParticleSprite(unsigned texture, std::uint32_t id,
            std::vector<std::uint32_t>& retirements, Order& order)
        : CanvasParticleSprite(texture), id(id), retirements(retirements), order(order) {}
    ~LevelParticleSprite() override {
        unlink();
        retirements.push_back(id);
    }
    void attach(const FlameParticles& emitter) noexcept override {
#ifndef __EMSCRIPTEN__
        depth = emitter.depth;
#endif
        setParent(emitter.parent);
    }
    void setParent(void*) noexcept override {
        // Hidden pool members still participate in the scene retirement walk.
        unlink();
        scene.append(order.scene, this);
        if (order.canvasIndexed) indexMaterial();
    }
    void indexMaterial() noexcept {
        if (shown && texture < order.materials.size()) material.append(order.materials[texture], this);
    }
    void unlink() noexcept {
        scene.remove(order.scene, &LevelParticleSprite::scene);
        if (material.previous) material.remove(order.materials[texture], &LevelParticleSprite::material);
    }

    const std::uint32_t id;
    std::vector<std::uint32_t>& retirements;
    Order& order;
    Link scene, material;
#ifndef __EMSCRIPTEN__
    float depth = 0;
#endif
};

struct LevelPlayRopeBody final : RopeBodySprite, RopeConstructionEffects {
    // Rope UVs use atlas pixels. The GLES renderer knows which backing texture was selected.
    LevelSceneSprite visual = sceneSprite(MaterialId::GfxRope, {}, {}, 0, fullTexture, untinted);
    bool visible = true;
    void setParent(void*) override {}
    CharSpriteMetrics metrics() const override { return {visual.size.y, 1, 1, 1, 1}; }
    void setHeight(float height) override { visual.size.y = height; }
    void setWidth(float width) override { visual.size.x = width; }
    void setPosition(Vec2 origin) override { visual.origin = origin; }
    void setAngle(float angle) override { visual.angle = angle; }
    void setTextureCoordinates(float left, float top, float right, float bottom) override {
        visual.uv = {left, top, right, bottom};
    }
#ifndef __EMSCRIPTEN__
    void setDepth(float depth) override { visual.depth = depth; }
#endif
    void setVisible(bool shown) override { visible = shown; }
    void retainParent(void*) noexcept override {}
    RopeBodySprite& createBodySprite(const char*) override { return *this; }
    void releaseBodySprite() noexcept override {}
    void releaseParent(void*) noexcept override {}
};

struct LevelPlayEndSprite final : RopeEndSprite {
    LevelSceneSprite visual;
    SpriteAnimation animation;
    const std::vector<SpriteAnimationClip>* clips = nullptr;
    bool shown = true;
    LevelPlayEndSprite(MaterialId asset, Vec2 size, bool charred)
        : visual(sceneSprite(asset, {}, size, 0, fullTexture, untinted, 0, !charred, !charred)) {
#ifndef __EMSCRIPTEN__
        visual.sceneLayer = LevelSceneLayer::ropeEnds;
#endif
    }
    void setParent(void*) override {}
    Vec2 size() const override { return visual.size; }
    void setSize(Vec2 value) override { visual.size = value; }
    void setPosition(Vec2 value) override { visual.origin = value; }
#ifndef __EMSCRIPTEN__
    void setDepth(float value) override { visual.depth = value; }
#endif
    void setAngle(float value) override { visual.angle = value; }
    void setVisible(bool value) override { shown = value; }
    void setColor(std::uint8_t r, std::uint8_t g, std::uint8_t b, std::uint8_t a) override {
        visual.color = {r, g, b, a};
    }
    void bindAnimation(const SpriteAnimation& clip) noexcept {
        clips = &clip.clips;
        animation.texture = clip.texture;
        animation.dirty = clip.dirty;
    }
    void playAnimation(unsigned index) override {
        if (clips) animation.play(index, *clips);
        visual.uv = animation.uv;
    }
    void tick(float elapsed) {
        if (!animation.active) return;
        animation.tick(elapsed, *clips);
        visual.uv = animation.uv;
    }
};

struct LevelPlayRope final : RopeIgnition {
    enum class SpriteKind : unsigned char { body, web, charred };

    explicit LevelPlayRope(std::size_t id) : RopeIgnition{}, id(id), entry(*this, true, id) {}

    const std::size_t id;
    LevelRope entry;
    LevelPlayRopeBody body;
    RopeEndSprites ends;
    std::uint32_t bugMark = 0;
    bool pending = false;

    bool bodyVisible() const noexcept { return entry.visible && body.visual.color[3]; }

    template<class Visit>
    void visitEnds(Visit&& visit) const {
        for (unsigned side = 0; side < 2; ++side) {
            const auto* web = static_cast<const LevelPlayEndSprite*>(ends.webs[side].get());
            if (web) visit(*web, SpriteKind::web);
            const auto* cap = static_cast<const LevelPlayEndSprite*>(ends.chars[side].get());
            if (cap) visit(*cap, SpriteKind::charred);
        }
    }

    template<class Append>
    void drawEnds(Append&& append) const {
        visitEnds([&](const LevelPlayEndSprite& end, SpriteKind kind) {
            if (end.shown) append(end.visual, kind);
        });
    }
};

class LevelPlayFlameLight final : public FlameLightSprite {
public:
    Vec2 textureSize() const noexcept override { return {64, 64}; }
    Vec2 textureScale() const noexcept override { return {1, 1}; }
    void setParent(void*) override {}
#ifndef __EMSCRIPTEN__
    void setDepth(float) override {}
#endif
    void setAdditiveBlend() override {}
    void setPosition(Vec2) noexcept override {}
    void setVisible(bool) noexcept override {}
    void setScale(Vec2) noexcept override {}
    void setColor(std::uint32_t) noexcept override {}
    void dispose() noexcept override { delete this; }
};

struct LevelPlayPopup final : PopupTextSprite {
    LevelPlayPopup(std::string_view text, Vec2 origin, std::uint32_t rgb, float angle, bool numeric)
        : visual{origin, angle, {}, std::string(text), numeric} { setColor(rgb | 0xff000000); }
    LevelDrawPopup visual;
    std::uint32_t rgba = 0;
    std::uint32_t rgb() const noexcept override { return rgba & 0xffffff; }
    void setColor(std::uint32_t color) noexcept override {
        rgba = color;
        visual.color = {std::uint8_t(color), std::uint8_t(color >> 8), std::uint8_t(color >> 16), std::uint8_t(color >> 24)};
    }
    void setPosition(Vec2 point) noexcept override { visual.center = point; }
};

}

struct LevelPlay::State final : LevelIgnitionEffects, LevelFrameEffects, LevelDisposalEffects, BugDisposalEffects,
        RopeSplitEffects, LightningBugEffects,
        LightningDeathEffects, ExplodabugDeathEffects, SpiderDeathEffects, FlameConstructionEffects,
        BugSpriteFactory, ParticleAssetSource, ParticleSpriteFactory, LevelPopupFactory, LevelControlEffects {
    ReadAsset read;
    const bool timed;
    const LevelPlayEnvironment environment;
    const bool titleLayout;
    MedalThresholds resultMedals{};
    float scoreAtSettlement = 0.0f;
    TimedBonusResult timedBonusAtSettlement{};
    bool resultReady = false, resultMusicPrepared = false, resultMusicStarted = false;
    bool resultTaken = false;
    bool resultJustPosted = false;
    bool resumeRequested = false;
    bool gfxSupportsDarkMode = false;
    const float timeLimit;
    float time = levelTimePending, rotation = 0.0f, speed;
    std::optional<float> flameDirectionAngle;
    float screenAngle = 0.0f, popupParentAngle = 0.0f, hudAngle = 0.0f;
    GfxSpriteParent popupParent{{1, 0}, {}};
    QuadColor borderColor = untinted;
    LevelBorderTint borderTint;
    LevelControls controls;
    int tutorialsToDismiss = 0;
    std::uint32_t dismissedTutorials = 0;
    DragRotation drag;
    LevelInputGlobals input;
    const LevelScale scale{0};
    const FlameViewport viewport{0, 320, 480, 320, 480, 1.0f};
    const FlamePalette palette;
    std::array<int, std::size(gameFlameColors)> counts{};
    FastRandom localRandom;
    FastRandom& random;
    const bool collectFlameLights = levelAllowsFlameLights(environment.dark, environment.pack);
    std::vector<const Flame*> flameLights;
    std::array<unsigned, std::size(particleTextures)> particleMaterialOrder{};
    std::array<bool, std::size(particleTextures)> particleMaterialSeen{};
    std::size_t particleMaterialCount = 0;
    std::vector<LevelMaterial> sceneMaterials;
    std::size_t precedingBorderMaterials = 0;
    bool registeredLight = false;
    int flameStyle = environment.flameStyle;
    float particleEmissionRate = environment.particleEmissionRate;
    const std::uint64_t spriteScene = nextSpriteScene.fetch_add(1, std::memory_order_relaxed);
    std::uint32_t spriteIds = 0;
    std::vector<std::uint32_t> spriteRetirements;
    LevelParticleSprite::Order particleOrder;
    SimulationParticleRuntime particleRuntime{*this, *this, random, particleEmissionRate};
    ParticleManager particles{particleRuntime, engineParticleRate};
    LevelPopups popups;
    // Sprite playback borrows these clips until the final sprite is destroyed.
    std::array<std::optional<SpriteAnimation>, static_cast<unsigned>(BugKind::waterbug)> bugAnimations;
    std::optional<SpriteAnimation> charAnimation, sparkAnimation;
    LevelFrame level;
    std::vector<std::unique_ptr<LevelPlayRope>> ropes;
    std::vector<std::size_t> active;
#ifndef __EMSCRIPTEN__
    // New split pieces normally precede the entire band. Store it backwards
    // so that adding them never shifts the existing members.
    static constexpr auto canvasEndGroup = quadSortKey(0, true, RopeEndSprites::depth) >> 10;
    std::array<std::vector<std::size_t>, 2> canvasBodies;
#endif
    std::vector<std::size_t> removedWithBugs;
    std::uint32_t ropeBugMark = 0;
    bool batchRopeReleases = false;
    RopeGraph graph;
    RopeBugMembership membership;
    std::vector<Bug*> bugs;
    std::vector<BugRopeState*> attached;
    std::vector<std::optional<LevelPlayBug>> actors;
    std::vector<std::unique_ptr<LevelPlayBugSprite>> sprites;
    std::list<LightningSparkState> sparks;
    std::optional<SpriteAnimation>* loading = nullptr;
    std::vector<float> display;
    struct CanvasRope {
        const LevelSceneSprite* sprite;
        LevelPlayRope::SpriteKind kind;
    };
    std::vector<std::uint32_t> canvasRopeIndices;
    std::array<std::vector<CanvasRope>, 3> canvasEnds;
    std::array<unsigned, 3> ropeMaterialOrder{};
    unsigned nextRopeEndMaterial = 1;
    struct CanvasBugMaterial {
        const LevelPlayBugSprite* first = nullptr;
        const LevelPlayBugSprite** tail = nullptr;
        bool registered = false;
    };
    std::array<CanvasBugMaterial, bugTextureCount> canvasBugMaterials;
    std::array<std::size_t, bugTextureCount> canvasBugMaterialOrder{};
    std::size_t canvasBugMaterialCount = 0;
    bool canvasBugOrderDirty = true;
    LevelAudioQueue sounds;
    std::optional<LevelHud> hud;
    std::optional<LevelHud::CanvasSlots> canvasHudSlots;
    std::shared_ptr<const LevelHudStartup> hudStartup;
    std::shared_ptr<const MenuFontDefinition> hudFontDefinition;
    std::shared_ptr<const MenuLayoutData> tutorialLayout;
    std::optional<LevelTiltTutorial> tiltTutorial;
#ifndef __EMSCRIPTEN__
    float ropeCursor{};
#else
    std::vector<std::uint32_t> sourceBodies;
    std::size_t initialRopeCount = 0;
#endif

    State(LevelGeometry&& geometry, ReadAsset assets, bool timed, float time, const LevelHudRecord* scoreRecord,
            LevelPlayEnvironment environment, FastRandom* engineRandom, const std::array<const char*, 2>& entranceTracks)
        : read(std::move(assets)), timed(timed), environment(environment), titleLayout(geometry.titleLayout),
          timeLimit(time), speed(initialLevelBurnRate(timed)), controls(makeLevelContextControls(environment.embedded, timed)),
          random(engineRandom ? *engineRandom : localRandom) {
        // Initial placement needs both endpoints of each bug's chosen rope.
        for (const auto& bug : geometry.bugs) {
            if (bug.rope >= geometry.ropes.size())
                throw std::invalid_argument("No initial rope for level bug: " + bug.name);
        }
        for (const char* path : entranceTracks)
            if (path) playMusic(path);
        level.totalRopeLength = geometry.ropeLength;
        level.ropePenalty = geometry.bugValue;
        const auto ropeCapacity = geometry.ropes.size() + 2;
        level.reserveLayout(ropeCapacity, geometry.bugs.size());
        // The frame and rope lists keep actor addresses. Retiring a slot cannot move another actor.
        actors.resize(geometry.bugs.size());
        bugs.reserve(geometry.bugs.size());
        attached.reserve(geometry.bugs.size());
        sprites.reserve(geometry.bugs.size());
        for (std::size_t slot = 0; slot < geometry.bugs.size(); ++slot) {
            const auto& seed = geometry.bugs[slot];
            const auto kind = static_cast<unsigned>(seed.kind) - 1;
            if (kind >= bugAnimations.size()) throw std::invalid_argument("Unknown level bug kind");
            loading = &bugAnimations[kind];
            const auto& color = gameFlameColors[seed.paletteIndex];
            const ColoredBugAssets colored{levelColoredBugTexture(seed.kind, seed.paletteIndex), color.name, color.rgb};
            auto& actor = actors[slot].emplace(LevelPlayBug{createBug(seed.kind, seed.name.c_str(), seed.point, nullptr,
                scale, random, *this, &colored), {}}).actor;
            auto& bug = actor.bug;
            bug.levelActorSlot = slot;
            level.appendBug(actor);
            bugs.push_back(&bug);
            attached.push_back(&bug);
        }
        // The original constructs the actors before it builds the rope bodies.
        if (geometry.constructedRope || !geometry.ropes.empty()) sceneMaterials.emplace_back(MaterialId::GfxRope);
        ropes.reserve(ropeCapacity);
        active.reserve(ropeCapacity);
        membership.resize(geometry.ropes.size());
        for (const auto& seed : geometry.ropes) {
#ifdef __EMSCRIPTEN__
            const RopePlacement placement{seed.length};
#else
            const RopePlacement placement{seed.length, seed.depth, seed.drawOrder};
#endif
            const auto id = createRope(seed.segment.first, seed.segment.second, seed.paletteIndex,
                gameFlameColors[seed.paletteIndex].rgb, &placement);
            appendRope(id);
            auto& list = membership[id];
            list.reserve(seed.bugs.size());
            for (const auto bug : seed.bugs) list.push_back(bugs[bug]);
            registerMembership(id);
        }
#ifdef __EMSCRIPTEN__
        initialRopeCount = ropes.size();
        sourceBodies = std::move(geometry.sourceBodies);
        if (sourceBodies.empty()) {
            sourceBodies.resize(initialRopeCount);
            std::iota(sourceBodies.rbegin(), sourceBodies.rend(), 0u);
        }
#else
        ropeCursor = geometry.lastDepth;
#endif
        graph = std::move(geometry.links);
        // The original attaches the initial actors after the membership pass, then hides the title ropes.
        for (std::size_t i = 0; i < geometry.bugs.size(); ++i) {
            const auto& seed = geometry.bugs[i];
            auto& actor = *level.bugs()[i];
            actor.bug.attachToInitialRope(seed.rope, rope(seed.rope), seed.position, actor.sprite, scale);
        }
        if (titleLayout) {
            for (const auto id : active) makeRopeTransparent(id);
        }
        if (scoreRecord) {
            resultMedals = {scoreRecord->medals[0], scoreRecord->medals[1], scoreRecord->medals[2]};
            auto startup = std::make_shared<LevelHudStartup>();
            hud.emplace(read, timed, time, *scoreRecord, environment.embedded,
                environment.keepTutorialLayout ? &tutorialLayout : nullptr, &sceneMaterials, startup.get(),
                environment.useBuiltInArtwork);
            if (startup->fontReady) {
                hudFontDefinition = std::shared_ptr<const MenuFontDefinition>(startup, &startup->font);
                hudStartup = std::move(startup);
            }
            precedingBorderMaterials = sceneMaterials.size();
            if (scoreRecord->number && LevelTiltTutorial::applies(scoreRecord->number - 1,
                    environment.daily, environment.pack, environment.dragControls, 2)) {
                tiltTutorial.emplace(read(LevelTiltTutorial::animationAsset));
                sceneMaterials.push_back(MaterialId::GfxTutorialSheet01);
            }
        } else {
            precedingBorderMaterials = sceneMaterials.size();
        }
        // The packaged Android gameplay menu has no acceleration checkbox.
        drag.enable(true);
        controls.speedup(false, input, *this);
    }

    ~State() override {
        LevelContextDisposal cleanup;
        cleanup.resumeParticles = {&particles, [](void* object) noexcept {
            static_cast<ParticleManager*>(object)->setPaused(false);
        }};
        cleanup.level = {this, [](void* object) noexcept {
            auto& state = *static_cast<State*>(object);
            state.level.dispose(state.counts.data(), state.counts.size(), state.popups, state);
            for (auto& entry : state.ropes) if (entry) state.retire(*entry);
        }};
        cleanup.particles = {&particles, [](void* object) noexcept { static_cast<ParticleManager*>(object)->killAll(); }};
        cleanup.tiltTutorial = {&tiltTutorial, [](void* object) noexcept {
            static_cast<std::optional<LevelTiltTutorial>*>(object)->reset();
        }};
        cleanup.dispose();
    }

    void updateProgress(float elapsed, bool paused, std::optional<float> campaignBest = std::nullopt) {
        if (hud) hud->updateProgress(elapsed, time, controls.finishHoldCount, paused, level, sounds, campaignBest);
        else if (timed && controls.finishHoldCount == 0)
            advanceTimedCountdown(time, elapsed, timeLimit, paused || level.finished);
    }

    bool hudRotationPending() const noexcept {
        return hud && !environment.embedded && !detail::levelFrameMatches(hudAngle, controls.rotation);
    }

    bool valid(std::size_t id) const { return id < ropes.size() && ropes[id] != nullptr; }

    void retire(RopeIgnition& entry) noexcept {
        for (const unsigned index : {1u, 0u}) {
            auto*& flame = entry.flames[index];
            if (!flame) continue;
            flame->dispose(counts.data());
            freeTemporaryFlame(flame);
            flame = nullptr;
        }
    }

    void destroyLevelRope(LevelRope& entry) noexcept override {
        const std::size_t id = entry.id;
        retire(entry.rope);
        if (id < membership.size()) RopeBugMembership::value_type{}.swap(membership[id]);
        if (id < graph.size()) {
            std::vector<std::size_t>{}.swap(graph[id][1]);
            std::vector<std::size_t>{}.swap(graph[id][0]);
        }
        discardRopeStorage(id);
    }

    void discardRopeStorage(std::size_t id) noexcept {
        ropes[id].reset();
    }

    bool hasBugOnRope(std::size_t id) const noexcept {
        return std::any_of(attached.begin(), attached.end(), [id](const auto* bug) { return bug->segment == id; });
    }

    void markPendingRopesWithBugs() noexcept {
        // Bugs can change ropes between the removal pass and the post-tick cleanup.
        if (++ropeBugMark == 0) {
            for (auto& rope : ropes) if (rope) rope->bugMark = 0;
            ++ropeBugMark;
        }
        for (const auto* bug : attached) {
            const auto id = bug->segment;
            if (valid(id) && ropes[id]->pending) ropes[id]->bugMark = ropeBugMark;
        }
    }

    bool retainsRopeGeometry(std::size_t id, bool batch) const noexcept {
        return batch ? ropes[id]->bugMark == ropeBugMark : hasBugOnRope(id);
    }

    void discardUnreferencedRopes() noexcept {
        const bool batch = removedWithBugs.size() > 1;
        if (batch) markPendingRopesWithBugs();
        const auto kept = std::remove_if(removedWithBugs.begin(), removedWithBugs.end(), [&](std::size_t id) {
            if (retainsRopeGeometry(id, batch)) return false;
            discardRopeStorage(id);
            return true;
        });
        removedWithBugs.erase(kept, removedWithBugs.end());
    }

    void destroyLevelBug(BugActor& actor) noexcept override {
        const auto slot = actor.bug.levelActorSlot;
        actor.dispose(*this);
        actors[slot].reset();
    }

    LevelPlayBug& levelBug(const Bug& bug) noexcept { return *actors[bug.levelActorSlot]; }

    BugAppearanceSprite& createSprite(const char* asset) override {
        const auto& textures = LevelPlay::bugTextures();
        const auto textureIndex = static_cast<std::size_t>(std::find(textures.begin(), textures.end(), asset) - textures.begin());
        auto& sprite = *sprites.emplace_back(
            std::make_unique<LevelPlayBugSprite>(read, *loading, asset, sprites.size(), textureIndex, allocateSpriteId()));
        canvasBugOrderDirty = true;
        if (textureIndex < bugTextureCount && !canvasBugMaterials[textureIndex].registered) {
            sceneMaterials.push_back(sprite.asset);
            canvasBugMaterials[textureIndex].registered = true;
            canvasBugMaterialOrder[canvasBugMaterialCount++] = textureIndex;
        }
        return sprite;
    }

    void releaseAppearance(BugTickSprite& sprite) noexcept override {
        canvasBugOrderDirty = true;
        const auto& appearance = static_cast<const LevelPlayBugSprite&>(sprite);
        spriteRetirements.push_back(appearance.id);
        sprites[appearance.ownerSlot].reset();
    }
    std::vector<std::uint8_t> readParticleAsset(const char* path) override {
        const auto bytes = read(path);
        return {bytes.begin(), bytes.end()};
    }
    std::unique_ptr<ParticleRenderSprite> makeParticleSprite(const char* texture, const FlameParticles&) override {
        const auto index = CanvasParticleSprite::textureIndex(texture);
        auto sprite = std::make_unique<LevelParticleSprite>(index, allocateSpriteId(),
            spriteRetirements, particleOrder);
        if (index < std::size(particleTextures) && !particleMaterialSeen[index]) {
            sceneMaterials.push_back(particleMaterials[index]);
            particleMaterialSeen[index] = true;
            particleMaterialOrder[particleMaterialCount++] = index;
        }
        return sprite;
    }

    unsigned appendCanvasBugs() {
        unsigned count = 0;
        const auto append = [&](const LevelPlayBugSprite& sprite) {
            if (!sprite.shown) return;
            const auto& uv = sprite.animation.uv;
            display.insert(display.end(), {float(sprite.textureIndex), sprite.origin.x, sprite.origin.y,
                sprite.dimensions.x, sprite.dimensions.y, sprite.angle, uv[0], uv[1], uv[2], uv[3]});
            ++count;
        };
        const auto forEachSprite = [&](const auto& visitor) {
            const auto visit = [&](BugTickSprite& appearance) {
                auto& sprite = static_cast<LevelPlayBugSprite&>(appearance);
                if (sprite.textureIndex != bugTextureCount) visitor(sprite);
            };
            for (const auto* actor : level.bugs()) visit(actor->sprite);
            for (const auto& spark : sparks) visit(spark.sprite);
        };
        if (canvasBugMaterialCount <= 1) {
            forEachSprite(append);
            return count;
        }
        if (canvasBugOrderDirty) {
            for (std::size_t rank = 0; rank < canvasBugMaterialCount; ++rank) {
                auto& material = canvasBugMaterials[canvasBugMaterialOrder[rank]];
                material.tail = &material.first;
            }
            forEachSprite([&](LevelPlayBugSprite& sprite) {
                auto& material = canvasBugMaterials[sprite.textureIndex];
                *material.tail = &sprite;
                material.tail = &sprite.nextCanvasSprite;
            });
            for (std::size_t rank = 0; rank < canvasBugMaterialCount; ++rank)
                *canvasBugMaterials[canvasBugMaterialOrder[rank]].tail = nullptr;
            canvasBugOrderDirty = false;
        }
        // GLES breaks equal-depth ties by texture allocation order. Visibility can change without moving a sprite.
        for (std::size_t rank = 0; rank < canvasBugMaterialCount; ++rank) {
            const auto& material = canvasBugMaterials[canvasBugMaterialOrder[rank]];
            for (const auto* sprite = material.first; sprite; sprite = sprite->nextCanvasSprite) append(*sprite);
        }
        return count;
    }

    void visitVisibleParticles(const auto& visit) {
        if (!particleOrder.scene.first) return;
        if (!particleOrder.canvasIndexed) {
            for (auto* p = particleOrder.scene.first; p; p = p->scene.next) p->indexMaterial();
            particleOrder.canvasIndexed = true;
        }
        for (std::size_t rank = 0; rank < particleMaterialCount; ++rank) {
            const auto texture = particleMaterialOrder[rank];
            for (auto* particle = particleOrder.materials[texture].first; particle; particle = particle->material.next)
                if (particle->drawable() && particle->scale > 0) visit(particle);
        }
    }

    unsigned appendCanvasParticles() {
        unsigned count = 0;
        visitVisibleParticles([&](const auto* particle) {
            particle->appendCanvasRecord(display, particleTextureSizes[particle->texture] * particle->scale);
            ++count;
        });
        return count;
    }

    FlameParticles& spawnParticles(const char* preset, const char* texture, ParticlePosition position,
            bool oneShot, float z, void* parent) override {
        return particles.spawnParticles(preset, texture, position, oneShot, z, parent);
    }
    FlameLightSprite& createLight(const char*) override { return *new LevelPlayFlameLight{}; }
    Flame* createTemporaryFlame(std::uint32_t color, Vec2 point, float z, int style, void* parent, bool special) override {
        auto flame = std::make_unique<Flame>();
        const FlameLighting lighting{viewport, true, true, false, false};
        if (collectFlameLights) {
            // The original requests the light before constructing the flame's particle emitter.
            if (!registeredLight) {
                sceneMaterials.emplace_back(MaterialId::GfxLight64);
                registeredLight = true;
            }
            flameLights.push_back(flame.get());
        }
        try {
            *flame = createFlame(color, point, z, style, parent, special, lighting, palette, flameStyle, counts.data(), *this);
        } catch (...) {
            if (collectFlameLights) flameLights.pop_back();
            throw;
        }
        return flame.release();
    }
    void freeTemporaryFlame(Flame* flame) noexcept override {
        if (collectFlameLights) {
            const auto found = std::find(flameLights.begin(), flameLights.end(), flame);
            if (found != flameLights.end()) flameLights.erase(found);
        }
        delete flame;
    }

    std::uint32_t allocateSpriteId() {
        // Every issued identity can be retired once, without allocating during release.
        const auto capacity = spriteRetirements.capacity();
        if (spriteIds == capacity) spriteRetirements.reserve(std::max<std::size_t>(64, 2 * capacity));
        return ++spriteIds;
    }

    std::size_t createRope(Vec2 first, Vec2 second, std::uint32_t atlas, std::uint32_t color,
            const RopePlacement* placement) {
        const auto id = ropes.size();
        auto entry = std::make_unique<LevelPlayRope>(id);
#ifdef __EMSCRIPTEN__
        constructRope(*entry, first, second, atlas, color, nullptr, scale, entry->body, placement);
#else
        constructRope(*entry, first, second, atlas, color, nullptr, ropeCursor, scale, entry->body, placement);
        entry->body.visual.ropeOrder = placement && placement->order != UINT32_MAX
            ? placement->order : quadSortKey(0, true, entry->body.visual.depth) >> 10;
#endif
        entry->body.visual.spriteId = allocateSpriteId();
        entry->entry.visible = entry->body.visible;
        ropes.push_back(std::move(entry));
        return id;
    }

    std::size_t makeRope(Vec2 first, Vec2 second, std::uint32_t atlas, std::uint32_t color, void*) override {
        return createRope(first, second, atlas, color, nullptr);
    }
    RopeIgnition& rope(std::size_t id) override { return *ropes[id]; }
    const RopeIgnition& rope(std::size_t id) const override { return *ropes[id]; }
    bool ropeVisible(std::size_t id) const override { return valid(id) && ropes[id]->entry.visible; }
    void showRope(std::size_t id) override { ropes[id]->entry.visible = true; }
    void hideRope(std::size_t id) override { ropes[id]->entry.visible = false; }
    static LevelPlayEndSprite* sprite(const std::unique_ptr<RopeEndSprite>& value) noexcept {
        return static_cast<LevelPlayEndSprite*>(value.get());
    }
    bool webVisible(std::size_t id, RopeEnd end) const override {
        const auto* cap = sprite(ropes[id]->ends.webs[static_cast<unsigned>(end)]);
        return cap && cap->shown;
    }
    struct EndFactory final : RopeEndSpriteFactory {
        State& state;
        LevelPlayRope& entry;
        const MaterialId material;
        EndFactory(State& state, LevelPlayRope& entry, MaterialId material)
            : state(state), entry(entry), material(material) {}
        std::unique_ptr<RopeEndSprite> makeSprite(const char*) override {
            const bool charred = material == MaterialId::GfxCharred;
            auto sprite = std::make_unique<LevelPlayEndSprite>(material, Vec2{32, 32}, charred);
            sprite->visual.spriteId = state.allocateSpriteId();
            const auto kind = charred ? LevelPlayRope::SpriteKind::charred : LevelPlayRope::SpriteKind::web;
            auto& rank = state.ropeMaterialOrder[static_cast<unsigned>(kind)];
            if (!rank) {
                state.sceneMaterials.push_back(material);
                rank = state.nextRopeEndMaterial++;
            }
            return sprite;
        }
        void loadAnimation(RopeEndSprite& sprite, const char* asset) override {
            const auto& animation = loadLevelAnimation(state.charAnimation, asset, state.read);
            static_cast<LevelPlayEndSprite&>(sprite).bindAnimation(animation);
        }
        bool mainRopeVisible() const override { return entry.entry.visible; }
    };
    void createWebEnd(std::size_t id, RopeEnd end) override {
        auto& entry = *ropes[id];
        const auto* previous = sprite(entry.ends.webs[static_cast<unsigned>(end)]);
        const auto retired = previous ? previous->visual.spriteId : 0;
        EndFactory factory(*this, entry, MaterialId::GfxWebEnd);
        entry.ends.createWebEnd(entry, end, nullptr, scale, factory);
        if (retired) spriteRetirements.push_back(retired);
    }
    void createCharEnd(std::size_t id, RopeEnd end) override {
        auto& entry = *ropes[id];
        EndFactory factory(*this, entry, MaterialId::GfxCharred);
        entry.ends.createCharEnd(entry, end, nullptr, scale, factory);
    }
    void makeRopeTransparent(std::size_t id) override { ropes[id]->body.visual.color = titleRopeBodyColor; }

#ifdef __EMSCRIPTEN__
    void visitBodies(const auto& visit) const {
        for (auto id : std::views::reverse(active)) {
            if (id < initialRopeCount) break;
            visit(id);
        }
        for (auto id : sourceBodies) visit(id);
    }
#else
    void indexCanvasBodies() {
        struct Member {
            std::uint32_t group;
            std::size_t next;
        };
        std::vector<Member> members;
        members.reserve(active.size());
        std::size_t early = 0;
        std::uint32_t varying = 0;
        for (auto id : std::views::reverse(active)) {
            const auto group = ropes[id]->body.visual.ropeOrder;
            members.push_back({group, members.size() + 1});
            early += group <= canvasEndGroup;
            varying |= group ^ members.front().group;
        }
        canvasBodies[0].reserve(early);
        canvasBodies[1].reserve(active.size() - early);
        for (auto& band : canvasBodies) band.clear();
        // Each live group is an active-slot chain. Split shared prefixes
        // only where they differ, reusing the same links at every level.
        const auto emit = [&](auto&& self, std::size_t head, std::uint32_t varying) -> void {
            if (!varying) {
                auto& band = canvasBodies[members[head].group > canvasEndGroup];
                for (auto i = head; i != members.size(); i = members[i].next)
                    band.push_back(active[active.size() - 1 - i]);
                return;
            }
            const auto shift = std::max(0, std::bit_width(varying) - 6);
            struct Chain {
                std::size_t first, last;
                std::uint32_t varying;
            };
            std::array<Chain, 64> chains;
            std::uint64_t occupied = 0;
            for (auto i = head; i != members.size(); i = members[i].next) {
                const auto lane = (members[i].group >> shift) & 63u;
                const auto bit = std::uint64_t{1} << lane;
                auto& chain = chains[lane];
                if (occupied & bit) {
                    members[chain.last].next = i;
                    chain.last = i;
                    chain.varying |= members[chain.first].group ^ members[i].group;
                } else {
                    occupied |= bit;
                    chain = {i, i, 0};
                }
            }
            while (occupied) {
                const auto lane = 63 - std::countl_zero(occupied);
                occupied ^= std::uint64_t{1} << lane;
                const auto& chain = chains[lane];
                members[chain.last].next = members.size();
                self(self, chain.first, chain.varying);
            }
        };
        emit(emit, 0, varying);
    }

#endif

    static auto canvasRopeRow(const LevelSceneSprite& sprite, LevelPlayRope::SpriteKind kind) {
        const auto& uv = sprite.uv;
        const auto& c = sprite.color;
        const auto rgb = unsigned(c[0]) << 16 | unsigned(c[1]) << 8 | unsigned(c[2]);
        const std::array values{float(kind), sprite.origin.x, sprite.origin.y, sprite.size.x, sprite.size.y,
            sprite.angle, uv[0], uv[1], uv[2], uv[3], float(rgb), float(c[3])};
        static_assert(std::size(values) == snapshotRopeSize);
        return values;
    }

    bool writeCanvasHandoff(std::span<const std::uint32_t> order) {
        if (order.empty() || order.size() > spriteIds) return false;
        const auto start = display.size();
        if (order.size() > (display.max_size() - start) / snapshotRopeSize) return false;
        // Reserve first so a failed allocation cannot leave a partial ID map.
        display.reserve(start + order.size() * snapshotRopeSize);
        auto& positions = canvasRopeIndices;
        positions.resize(spriteIds + 1);
        for (std::size_t i = 0; i < order.size(); ++i) {
            const auto id = order[i];
            if (!id || id > spriteIds || positions[id]) {
                for (auto used : order.first(i)) positions[used] = 0;
                return false;
            }
            positions[id] = static_cast<std::uint32_t>(i + 1);
        }

        display.resize(start + order.size() * snapshotRopeSize);
        std::size_t written = 0;
        bool complete = true;
        const auto emit = [&](const LevelSceneSprite& sprite, LevelPlayRope::SpriteKind kind) {
            if (!sprite.color[3]) return;
            const auto position = std::exchange(positions[sprite.spriteId], 0u);
            if (!position) {
                complete = false;
                return;
            }
            std::ranges::copy(canvasRopeRow(sprite, kind), display.data() + start + (position - 1) * snapshotRopeSize);
            ++written;
        };
        for (const auto id : active) {
            const auto& rope = *ropes[id];
            if (rope.pending) continue;
            if (rope.entry.visible) emit(rope.body.visual, LevelPlayRope::SpriteKind::body);
            rope.drawEnds(emit);
        }
        if (complete && written == order.size()) return true;
        for (auto id : order) positions[id] = 0;
        display.resize(start);
        return false;
    }

    void appendLocalCanvasRopes() {
#ifndef __EMSCRIPTEN__
        if (canvasBodies[0].size() + canvasBodies[1].size() != active.size()) indexCanvasBodies();
#endif
        std::size_t count = 0;
        for (auto& group : canvasEnds) group.clear();
        for (const auto id : active) {
            const auto& rope = *ropes[id];
            if (rope.pending) continue;
            count += rope.bodyVisible();
            rope.drawEnds([&](const LevelSceneSprite& sprite, LevelPlayRope::SpriteKind kind) {
                if (sprite.color[3]) canvasEnds[ropeMaterialOrder[static_cast<unsigned>(kind)]].push_back({&sprite, kind});
            });
        }
        for (const auto& group : canvasEnds) count += group.size();
        const auto start = display.size();
        display.resize(start + count * snapshotRopeSize);
        auto* output = display.data() + start;
        const auto appendBody = [&](auto id) {
            const auto& rope = *ropes[id];
            if (!rope.pending && rope.bodyVisible())
                output = std::ranges::copy(canvasRopeRow(rope.body.visual, LevelPlayRope::SpriteKind::body), output).out;
        };
#ifdef __EMSCRIPTEN__
        visitBodies(appendBody);
#else
        for (auto id : std::views::reverse(canvasBodies.front())) appendBody(id);
#endif
        for (const auto& group : canvasEnds)
            for (const auto& row : group)
                output = std::ranges::copy(canvasRopeRow(*row.sprite, row.kind), output).out;
#ifndef __EMSCRIPTEN__
        for (auto id : std::views::reverse(canvasBodies.back())) appendBody(id);
#endif
    }

    void appendRope(std::size_t id) override {
        active.push_back(id);
#ifndef __EMSCRIPTEN__
        const auto indexed = canvasBodies[0].size() + canvasBodies[1].size();
        if (indexed && indexed + 1 == active.size()) {
            const auto key = ropes[id]->body.visual.ropeOrder;
            auto& band = canvasBodies[key > canvasEndGroup];
            // Store a new peer before older peers in the reversed band.
            // Out-of-band additions leave a size mismatch for the next snapshot.
            auto position = band.end();
            while (position != band.begin() && ropes[position[-1]] &&
                    ropes[position[-1]]->body.visual.ropeOrder == key) --position;
            if (position == band.begin() || (ropes[position[-1]] &&
                    key < ropes[position[-1]]->body.visual.ropeOrder))
                band.insert(position, id);
        }
#endif
        level.appendRope(ropes[id]->entry);
    }
    std::size_t makeWeb(Vec2 first, Vec2 second, void* parent) override {
        const auto id = makeRope(first, second, 9, white, parent);
        level.appendRope(ropes[id]->entry);
        membership.resize(ropes.size());
        return id;
    }
    void queueRopeRemoval(std::size_t id) override {
        auto& item = *ropes[id];
        if (item.pending) return;
        item.pending = true;
        level.queueRemoval(item.entry);
    }
    void beginBatchRopeRelease() override {
        markPendingRopesWithBugs();
        batchRopeReleases = true;
    }
    void releaseRope(LevelRope& entry) override {
        const auto id = entry.id;
        retire(entry.rope);
        auto& rope = *ropes[id];
        auto& ends = rope.ends;
        for (auto& links : graph[id]) {
            for (const auto neighbor : links) {
                if (neighbor == id) continue;
                for (auto& side : graph[neighbor]) side.erase(std::remove(side.begin(), side.end(), id), side.end());
            }
            std::vector<std::size_t>{}.swap(links);
        }
        RopeBugMembership::value_type{}.swap(membership[id]);
        const auto releaseEnd = [this](std::unique_ptr<RopeEndSprite>& end) noexcept {
            if (const auto* item = sprite(end)) spriteRetirements.push_back(item->visual.spriteId);
            end.reset();
        };
        releaseEnd(ends.chars[1]);
        releaseEnd(ends.chars[0]);
        releaseEnd(ends.webs[1]);
        releaseEnd(ends.webs[0]);
        spriteRetirements.push_back(rope.body.visual.spriteId);
        // A bug can still read this geometry during its death handler later in this frame.
        if (retainsRopeGeometry(id, batchRopeReleases)) removedWithBugs.push_back(id);
        else discardRopeStorage(id);
    }

    void finishRopeReleases() override {
        batchRopeReleases = false;
        const auto released = [&](auto id) { return !ropes[id] || ropes[id]->pending; };
        std::erase_if(active, released);
#ifdef __EMSCRIPTEN__
        std::erase_if(sourceBodies, released);
#else
        for (auto& band : canvasBodies) std::erase_if(band, released);
#endif
    }
    void registerMembership(std::size_t id) {
        for (auto* bug : membership[id]) levelBug(static_cast<const Bug&>(*bug)).memberRopes.push_back(id);
    }
    void setBugRope(BugRopeState& bug, std::size_t id, float fraction) override {
        auto& actor = levelBug(static_cast<const Bug&>(bug)).actor;
        bug.setRope(id, rope(id), fraction, actor.sprite, scale);
    }

    struct RopeEffects final : RopeTickEffects {
        State& state;
        LevelPlayRope& context;
        RopeEffects(State& state, LevelPlayRope& context) : state(state), context(context) {}
        void setRopeVisible(bool shown) override { context.entry.visible = shown; }
        void hideCap(RopeEnd end) override {
            if (auto* cap = sprite(context.ends.chars[static_cast<unsigned>(end)])) cap->shown = false;
        }
        void hideWeb(RopeEnd end) override {
            if (auto* web = sprite(context.ends.webs[static_cast<unsigned>(end)])) web->shown = false;
        }
        Flame* spawnFlame(std::uint32_t color, Vec2 point, float z, int style, void* parent, bool special) override {
            return state.createTemporaryFlame(color, point, z, style, parent, special);
        }
        void freeFlame(Flame* flame) override { state.freeTemporaryFlame(flame); }
        CharSpriteMetrics charMetrics() const override { return context.body.metrics(); }
        void applyCharLayout(const CharSpriteLayout& layout) override {
            context.body.setPosition(layout.position);
            context.body.setWidth(layout.width);
            context.body.setTextureCoordinates(layout.left, layout.top, layout.right, layout.bottom);
        }
        void createCharEnd(RopeEnd end) override { state.createCharEnd(context.id, end); }
        void animateCharEnd(RopeEnd end, float elapsed) override {
            if (auto* cap = sprite(context.ends.chars[static_cast<unsigned>(end)]); cap && cap->shown)
                cap->tick(elapsed);
        }
        void createWebEnd(RopeEnd end) override { state.createWebEnd(context.id, end); }
        void kill(Bug& bug, Flame* flame) override { state.kill(bug, flame); }
        unsigned lightNeighbors(RopeEnd end, Flame* flame) override {
            return state.lightAdjacent(context, end, flame);
        }
        void flameOut(unsigned variant) override {
            constexpr const char* files[]{"audio/sfx/fire_go_out1.wav", "audio/sfx/fire_go_out2.wav",
                "audio/sfx/fire_go_out3.wav"};
            state.playSound(files[variant]);
        }
    };

    // Ignition callbacks receive the LevelPlayRope returned by closestRope().
    void light(RopeIgnition& entry, RopeEnd end, float progress, float decay, std::uint32_t color, bool force) override {
        light(static_cast<LevelPlayRope&>(entry), end, progress, decay, color, force);
    }
    void light(LevelPlayRope& entry, RopeEnd end, float progress, float decay, std::uint32_t color, bool force) {
        RopeEffects effects(*this, entry);
        lightRopeEnd(entry, end, progress, decay, color, force, rotation, scale, counts.data(), effects);
    }
    void light(std::size_t id, RopeEnd end, float progress, float decay, std::uint32_t color) override {
        light(*ropes[id], end, progress, decay, color, false);
    }
    void lightRope(std::size_t id, RopeEnd end, float progress, std::uint32_t color, bool force) override {
        light(*ropes[id], end, progress, 0, color, force);
    }
    void lightWeb(std::size_t id, RopeEnd end, std::uint32_t color) override {
        auto& entry = *ropes[id];
        const auto& current = entry.rope;
        light(entry, end, end == RopeEnd::first ? current.firstBurned : current.secondBurned, 0, color, false);
    }
    void recolorRopeEnd(std::size_t id, RopeEnd end, std::uint32_t color) override {
        rope(id).setFlameColor(end, color, palette, flameStyle, counts.data(), particles);
    }
    int lightAdjacent(RopeIgnition& source, RopeEnd end, Flame* flame) override {
        return lightAdjacent(static_cast<const LevelPlayRope&>(source), end, flame);
    }
    int lightAdjacent(const LevelPlayRope& entry, RopeEnd end, Flame* flame) {
        // The native call with no Flame still tries eligible neighbors with white fire.
        const auto& links = graph[entry.id][static_cast<unsigned>(end)];
        if (links.empty()) return 0;
        const RopeFireFront front(entry.rope, end);
        const auto color = flame ? flame->color & white : white;
        const auto& opposite = entry.tips[1 - static_cast<unsigned>(end)];
        int attempts = 0;
        for (const auto id : links) {
            auto& neighbor = *ropes[id];
            if (!neighbor.entry.visible) continue;
            if (const auto side = front.reaches(neighbor.rope, neighbor.length,
                    neighbor.tips[0].state == RopeTipState::burning, neighbor.tips[1].state == RopeTipState::burning)) {
                const float progress = *side == RopeEnd::first ? neighbor.rope.firstBurned : neighbor.rope.secondBurned;
                light(neighbor, *side, progress, opposite.decay, color, false);
                ++attempts;
            }
        }
        return attempts;
    }
    RopeIgnition* closestRope(Vec2 point) override {
        RopeIgnition* selected = nullptr;
        float best = 1024.0f;
        for (const auto id : active) {
            const auto& candidate = ropes[id];
            if (!candidate || !candidate->entry.visible) continue;
            auto& entry = *candidate;
            if (updateClosestRopeDistance(entry.rope, entry.color, point, best)) {
                selected = &entry;
            }
        }
        return selected;
    }
    void catchFire(unsigned variant) override {
        constexpr const char* files[]{"audio/sfx/catch_fire1.wav", "audio/sfx/catch_fire2.wav", "audio/sfx/catch_fire3.wav"};
        playSound(files[variant]);
    }
    void playSound(const char* path) override { playSound(path, 1.0f); }
    void playSound(const char* path, float gain) override { sounds.emit({path, gain}); }
    void toggleSpeedCheckbox() override {}
    bool supportsDarkMode() override { return gfxSupportsDarkMode; }
    void playMusic(const char* path) override { sounds.emit({path, 1.0f, LevelAudioKind::Music}); }

    std::array<std::size_t, 2> cut(std::size_t id, float fraction, bool ignite, std::uint32_t color) {
        const auto children = btr::splitRope(id, fraction, ignite, color, titleLayout, graph, membership,
            attached.data(), attached.size(), *this);
        for (const auto child : children) registerMembership(child);
        return children;
    }
    void splitRope(RopeIgnition& entry, float fraction, bool ignite, std::uint32_t color) override {
        cut(static_cast<const LevelPlayRope&>(entry).id, fraction, ignite, color);
    }
    void removeSplitSource(RopeIgnition& entry) override {
        const auto id = static_cast<const LevelPlayRope&>(entry).id;
        hideRope(id);
        queueRopeRemoval(id);
    }
    void splitRope(std::size_t id, float fraction, bool ignite, std::uint32_t color) override {
        cut(id, fraction, ignite, color);
    }
    std::array<std::size_t, 2> splitAtBlast(std::size_t id, float fraction) override {
        return cut(id, fraction, false, white);
    }
    std::array<std::size_t, 2> splitForWeb(std::size_t id, float fraction, bool ignite, std::uint32_t color) override {
        return cut(id, fraction, ignite, color);
    }
    void resizeRope(std::size_t id) override {
        auto& entry = *ropes[id];
        RopeEffects effects(*this, entry);
        btr::resizeRope(entry, scale, viewport, effects);
    }
    void destroyRope(std::size_t id) override {
        auto& entry = *ropes[id];
        RopeEffects effects(*this, entry);
        btr::destroyRope(entry, counts.data(), effects);
    }

    void kill(Bug& bug, Flame* flame) override {
        auto& actor = levelBug(bug).actor;
        auto& effects = static_cast<LightningDeathEffects&>(*this);
        const BugDeathParameters parameters{scale, palette, random, nullptr, flameStyle, counts.data()};
        switch (static_cast<BugKind>(bug.type)) {
        case BugKind::ant: destroyAnt(bug, actor.sprite, bug.color, flame, parameters, effects); break;
        case BugKind::beetle:
            destroyBeetle(bug, actor.sprite, bug.color, flame, rotation, actor.fall, parameters, effects);
            break;
        case BugKind::spider: {
            if (!valid(bug.segment)) { bug.destroy(actor.sprite); break; }
            SpiderWebContext context{active, graph, *this, nullptr};
            destroySpider(bug, actor.sprite, flame, context, parameters, *this);
            break;
        }
        case BugKind::explodabug:
            destroyExplodabug(bug, actor.sprite, flame, active, bugs.data(), bugs.size(), parameters, *this);
            break;
        case BugKind::lightningbug:
            destroyLightningBug(bug, actor.sprite, flame, actor.spark, bugs.data(), bugs.size(), parameters, *this);
            break;
        case BugKind::waterbug:
            if (valid(bug.segment)) destroyWaterbug(bug, actor.sprite, rope(bug.segment), flame, parameters, effects);
            else bug.destroy(actor.sprite);
            break;
        }
    }
    LightningSparkState* createSpark(Vec2 from, Vec2 to, float duration, void* parent) override {
        loading = &sparkAnimation;
        const auto slot = sparks.insert(sparks.end(), createLightningSpark(from, to, duration, parent, scale, *this));
        static_cast<LevelPlayBugSprite&>(slot->sprite).sparkSlot = slot;
        return &*slot;
    }
    void releaseSpark(LightningSparkState* spark) noexcept override {
        const auto slot = static_cast<LevelPlayBugSprite&>(spark->sprite).sparkSlot;
        spark->dispose(*this);
        sparks.erase(slot);
    }
    void tickBug(BugActor& actor, float elapsed) override {
        const BugTickParameters parameters{graph, membership, scale, random};
        if (actor.bug.type == static_cast<unsigned>(BugKind::lightningbug))
            tickLightningBug(actor.bug, actor.sprite, actor.spark, elapsed, parameters, *this);
        else
            tickAnimatedBug(actor.bug, actor.sprite, elapsed, parameters, *this);
    }
    void releaseBug(BugActor& actor) override {
        auto* bug = &actor.bug;
        const auto found = std::find(bugs.begin(), bugs.end(), bug);
        if (found != bugs.end()) {
            // Both views hold the same actors in construction order.
            attached.erase(attached.begin() + (found - bugs.begin()));
            bugs.erase(found);
        }
        for (const auto id : levelBug(*bug).memberRopes) {
            auto& members = membership[id];
            members.erase(std::remove(members.begin(), members.end(), bug), members.end());
        }
        destroyLevelBug(actor);
    }
    void tickRope(LevelFrame&, LevelRope& entry, float elapsed) override {
        const auto id = entry.id;
        auto& context = *ropes[id];
        const auto& ends = context.ends;
        const bool hasCharEnds = ends.chars[0] || ends.chars[1];
        if (entry.rope.atlasRow != 9 && !entry.rope.flames[0] && !entry.rope.flames[1] && !hasCharEnds) return;
        RopeEffects effects(*this, context);
        btr::tickRope(entry.rope, {elapsed, rotation, speed, flameStyle != 4, !timed, hasCharEnds,
            scale, viewport, counts.data(), random, id, bugs.data(), bugs.size()}, effects);
    }
    void tickPopups(float elapsed) override { popups.tick(elapsed, UIScale(0)); }
    void addPopup(Vec2 point, float score, std::uint32_t rgb) override {
        popups.addScore(point, score, rgb, scale, *this);
    }
    Vec2 mapToScreen(Vec2 point) override {
        if (popupParentAngle != screenAngle) {
            popupParentAngle = screenAngle;
            popupParent = GfxSpriteParent::around({160, 240}, popupParentAngle);
        }
        return popupParent.transformPoint(point);
    }
    LevelPopupText makePopup(Vec2 point, std::string_view text, std::string_view font, std::uint32_t rgb) override {
        const LevelPopupStyle style(flameDirectionAngle ? 0.0f : rotation);
        auto sprite = std::make_unique<LevelPlayPopup>(text, point, rgb, style.textAngle, font == "burntherope_numbers");
        LevelPopupText popup(std::move(sprite), point, style.driftAngle);
        popup.placeInitially();
        return popup;
    }
};

LevelPlay::LevelPlay(LevelGeometry geometry, ReadAsset assets, bool timed, float time, const LevelHudRecord* hud,
        LevelPlayEnvironment environment, FastRandom* engineRandom, const std::array<const char*, 2>& entranceTracks)
    : state_(std::make_unique<State>(std::move(geometry), std::move(assets), timed, time, hud, environment,
        engineRandom, entranceTracks)) {}
LevelPlay::~LevelPlay() = default;

const LevelHudStartup* LevelPlay::hudStartup() const noexcept {
    return state_->hudStartup.get();
}

const std::shared_ptr<const MenuFontDefinition>& LevelPlay::hudFontDefinition() const noexcept {
    return state_->hudFontDefinition;
}

const std::shared_ptr<const MenuLayoutData>& LevelPlay::tutorialLayout() const noexcept {
    return state_->tutorialLayout;
}

const std::vector<std::string_view>& LevelPlay::bugTextures() {
    static const auto textures = [] {
        std::vector<std::string_view> result;
        result.reserve(bugTextureCount);
        for (auto kind : {BugKind::ant, BugKind::beetle}) {
            for (unsigned i = 0; i < std::size(levelPalette); ++i)
                result.push_back(levelColoredBugTexture(kind, i));
        }
        result.insert(result.end(), levelUncoloredBugTextures.begin(), levelUncoloredBugTextures.end());
        result.push_back(levelLightningSparkTexture);
        return result;
    }();
    return textures;
}

void LevelPlay::dispose() noexcept { state_.reset(); }

bool LevelPlay::ignite(Vec2 point, float rotation) {
    auto& state = *state_;
    if (state.level.finished || state.controls.finishHoldCount == 0) return false;
    state.rotation = state.flameDirectionAngle.value_or(rotation);
    state.screenAngle = state.flameDirectionAngle ? 0.0f : rotation;
    if (!lightLevelRope(point, state.random, state)) return false;
    --state.controls.finishHoldCount;
    state.playSound("audio/sfx/startfire.wav");
    return true;
}

void LevelPlay::setFlameDirection(Vec2 direction) noexcept {
    if (direction.x == 0 && direction.y == 0) return;
    auto& state = *state_;
    // The simulation measures clockwise from screen up.
    state.flameDirectionAngle = state.rotation = std::atan2(direction.x, -direction.y);
    state.screenAngle = state.hudAngle = 0.0f;
}

void LevelPlay::setTiltDirection(Vec2 direction) noexcept {
    state_->controls.rotation = std::atan2(direction.x, -direction.y);
}

bool LevelPlay::androidAcceleration(AndroidAcceleration sample, int orientation, std::uint32_t time) noexcept {
    auto& state = *state_;
    const auto axes = transformAndroidAcceleration(sample, orientation);
    state.controls.accelerometer({axes.x, axes.y}, time, false);
    return state.hudRotationPending();
}

void LevelPlay::resetAndroidControlInput() noexcept {
    auto& state = *state_;
    auto& controls = state.controls;
    state.drag.touchUp();
    state.drag.angle = 0.0f;
    controls.rotation = 0.0f;
    controls.angularInput = 0.0f;
    controls.acceleration.fill({0.0f, -1.0f});
    controls.sampleTime.fill(0);
    controls.sampleSlot = 0;
    controls.average = {0.0f, -1.0f};
    controls.speeding = state.input.speeding = false;
    state.rotation = state.flameDirectionAngle.value_or(0.0f);
    state.screenAngle = state.hudAngle = 0.0f;
}

void LevelPlay::updateAndroidOverlay(LevelOverlay page, bool ratingMenuOpened) noexcept {
    if (ratingMenuOpened || isLevelRatingOverlay(page)) state_->drag.enable(false);
}

bool LevelPlay::androidTouch(LevelTouchPhase phase, int x, int y, bool tilt, bool supportsDarkMode,
        bool* pauseRequested, bool allowSpeedup) {
    auto& state = *state_;
    const auto& environment = state.environment;
    const LevelControlView view{2, !tilt, environment.daily, environment.pack, environment.dark, false, allowSpeedup};
    if (pauseRequested) *pauseRequested = false;
    const bool tutorialPaused = state.tutorialsToDismiss > 0;
    const bool routePause = state.hud && pauseRequested && !tutorialPaused && !state.controls.paused &&
        !state.resultReady;
    const bool routeDrag = view.dragControls && !state.titleLayout && !state.flameDirectionAngle;
    switch (phase) {
    case LevelTouchPhase::Down: {
        if (routeDrag) state.drag.touchDown(x, y);
        if (tutorialPaused || state.resultReady) return false;
        if (state.level.finished) {
            if (routePause) state.hud->pauseTouch(phase, x, y);
            return false;
        }
        const int before = state.controls.finishHoldCount;
        state.rotation = state.flameDirectionAngle.value_or(state.controls.rotation);
        state.screenAngle = visualRotation(tilt);
        state.gfxSupportsDarkMode = supportsDarkMode;
        state.controls.touchDownAndroid(x, y, view, state.screenAngle, state.level, state.random, state, state.input, state);
        if (routePause) state.hud->pauseTouch(phase, x, y);
        return state.controls.finishHoldCount != before;
    }
    case LevelTouchPhase::Move:
        if (routeDrag) state.drag.touchDrag(x, y, 320, 480);
        state.controls.touchDrag(x, y, state.input);
        if (routePause) state.hud->pauseTouch(phase, x, y);
        break;
    case LevelTouchPhase::Up:
    case LevelTouchPhase::Cancel:
        state.drag.touchUp();
        state.controls.touchUp(view, state.input, state);
        if (routePause) *pauseRequested = state.hud->pauseTouch(phase, x, y);
        else if (state.hud) state.hud->pauseTouch(LevelTouchPhase::Cancel, x, y);
        break;
    }
    return false;
}

void LevelPlay::tickAndroid(float elapsed, bool tilt, std::optional<float> campaignBest) {
    tickAndroidScene(elapsed, tilt, campaignBest);
    // The engine advances particles after the level update has evaluated settlement.
    state_->particles.tick(elapsed);
}

void LevelPlay::tickAndroidScene(float elapsed, bool tilt, std::optional<float> campaignBest) {
    auto& state = *state_;
    state.resultJustPosted = false;
    LevelContextFrame::beginFrame(state.controls, state.level, state.tutorialsToDismiss > 0);
    advanceLevelRotationAndBurnRate(elapsed, !tilt, state.titleLayout || state.flameDirectionAngle.has_value(),
        state.controls, state.drag, state.speed);
    state.rotation = state.flameDirectionAngle.value_or(state.controls.rotation);
    state.screenAngle = visualRotation(tilt);
    const bool paused = state.controls.paused || state.tutorialsToDismiss > 0;
    state.updateProgress(elapsed, paused || state.resultReady, campaignBest);

    if (state.resumeRequested) setAndroidPaused(false);
    else if (!state.controls.paused && state.tutorialsToDismiss <= 0 && !state.resultReady &&
            state.hud && state.hud->tickPauseButton(elapsed, state.sounds))
        setAndroidPaused(true);

    // On the result screen an unpaused frame still restores the border and advances the timers.
    if (state.tutorialsToDismiss > 0 || state.controls.paused) {
        LevelContextFrame::consumeTutorialDismissals(state.tutorialsToDismiss, state.dismissedTutorials);
    } else {
        step(elapsed, true);
        detail::advanceIgnitionFadeTimer(elapsed, state.controls.ignitionTimer);
    }
    if (state.hud) {
        state.hud->updateText(state.time, state.level);
        constexpr int androidPlatform = 2;
        if (!state.environment.embedded && !state.flameDirectionAngle)
            updateLevelHudTextRotation(state.hudAngle, state.controls.rotation, !tilt, androidPlatform);
    }
    if (!state.environment.embedded && !state.resultReady &&
            readyToSettle(state.level, state.particles, state.timed, state.time)) {
        if (state.timed) {
            stopPlayingMp3(state.sounds);
            beginTimedSettlement(state.resultReady, state.controls, state.level, state.particles);
            state.timedBonusAtSettlement = timedBonusResult(state.level, state.time);
        } else state.resultReady = true;
        state.scoreAtSettlement = state.level.score;
        state.resultJustPosted = true;
        const auto* cue = settlementSound(state.timed ? state.environment.scoreBeforeBonus : state.level.score,
            state.resultMedals, state.timed, !state.environment.pack && state.environment.bonusLayout);
        if (cue) state.playSound(cue);
        if (!state.timed && (state.environment.daily || state.environment.pack)) stopPlayingMp3(state.sounds);
    }
}

void LevelPlay::updateAndroidParticles(float step) {
    if (!state_->particles.paused()) state_->particles.update(step);
}

void LevelPlay::tickIdleAndroidParticles(float elapsed, bool tilt) {
    if (!state_->particles.paused() && !needsAndroidFrame(tilt)) state_->particles.tick(elapsed);
}

float LevelPlay::particleTime() const noexcept { return state_->particles.accumulatedTime(); }
void LevelPlay::setParticleTime(float remainder) noexcept { state_->particles.setAccumulatedTime(remainder); }
bool LevelPlay::particlesPaused() const noexcept { return state_->particles.paused(); }

std::optional<float> LevelPlay::takeAndroidSettlement() noexcept {
    auto& state = *state_;
    if (!state.resultReady || state.resultTaken) return std::nullopt;
    state.resultTaken = true;
    return state.scoreAtSettlement;
}

int LevelPlay::androidSettlementAward(float previousBest) const noexcept {
    const auto& state = *state_;
    if (!state.resultReady) return 0;
    if (state.timed)
        return timedFlameAward(state.environment.scoreBeforeBonus, previousBest, state.resultMedals, state.environment.daily);
    return ordinaryFlameAward(state.scoreAtSettlement, previousBest, state.resultMedals,
        state.environment.daily, !state.environment.pack && state.environment.bonusLayout);
}

std::optional<LevelPlay::SaveResult> LevelPlay::androidSaveResult() const noexcept {
    const auto& state = *state_;
    if (!state.resultReady) return std::nullopt;
    return SaveResult{state.timed ? state.timedBonusAtSettlement.total : state.scoreAtSettlement,
        state.scoreAtSettlement >= state.resultMedals.bronze};
}

bool LevelPlay::needsAndroidFrame(bool tilt) const noexcept {
    const auto& state = *state_;
    if ((!state.controls.paused && state.tutorialsToDismiss <= 0 && !state.resultReady) ||
            state.resultJustPosted || state.resumeRequested) return true;
    if (LevelContextFrame::tutorialDismissalsComplete(state.tutorialsToDismiss, state.dismissedTutorials)) return true;
    // The first redraw after an idle period only seeds the clock. The next frame updates the tilt HUD.
    if (!state.flameDirectionAngle && tilt && state.hudRotationPending()) return true;
    const bool followDrag = !tilt && !state.titleLayout && !state.flameDirectionAngle;
    const float angularInput = state.controls.angularInput;
    if ((tilt || followDrag) && (angularInput < 0.0f || angularInput > 0.0f)) return true;
    if (followDrag) {
        const float angle = followDragRotation(state.controls.rotation, state.drag.angle);
        if (angle < state.controls.rotation || angle > state.controls.rotation) return true;
    }
    if (state.hud && state.hud->needsScoreAnimation(state.level.score)) return true;
    if (!state.controls.paused && state.tutorialsToDismiss <= 0) {
        const float fade = state.controls.ignitionTimer;
        if (fade < 0.0f || fade > 0.0f) return true;
        if (!state.timed && !state.controls.touchBlocked && state.level.finished && state.borderColor[2] != 255)
            return true;
    }
    return !state.particles.paused() && state.particles.hasActiveSystems();
}

void LevelPlay::setAndroidTutorialCount(int count) noexcept {
    state_->tutorialsToDismiss = count;
    state_->dismissedTutorials = 0;
}

void LevelPlay::dismissAndroidTutorial(unsigned messages) noexcept {
    state_->dismissedTutorials += messages;
}

void LevelPlay::setBurnSounds(const std::array<LevelBurnSound*, 4>& sounds) {
    state_->level.burnSounds.assign(sounds.begin(), sounds.end());
}

void LevelPlay::setFlameOptions(int style, float emissionRate) noexcept {
    state_->flameStyle = style;
    setParticleEmissionRate(emissionRate);
}

void LevelPlay::setParticleEmissionRate(float rate) noexcept {
    state_->particleEmissionRate = rate;
}

void LevelPlay::bindAudioSink(LevelAudioSink& sink) { state_->sounds.bind(sink); }

void LevelPlay::prepareResultMusic() {
    auto& state = *state_;
    if (!state.resultReady || state.resultMusicPrepared) return;
    state.resultMusicPrepared = true;
    if (!state.timed && !state.environment.daily && !state.environment.pack) stopPlayingMp3(state.sounds);
}

void LevelPlay::playResultMusic(bool campaignEnded) {
    auto& state = *state_;
    if (!state.resultReady || state.resultMusicStarted) return;
    prepareResultMusic();
    state.resultMusicStarted = true;
    const bool campaign = !state.environment.daily && !state.environment.pack;
    state.playMusic(settlementMusic(state.scoreAtSettlement, state.resultMedals, state.timed,
        campaign && state.environment.bonusLayout, campaignEnded));
}

bool LevelPlay::setAndroidPaused(bool paused, bool fromActivity, bool unlockAll) {
    auto& state = *state_;
    state.resumeRequested = false;
    if (paused && state.hud) state.hud->pauseTouch(LevelTouchPhase::Cancel, 0, 0);
    if (state.controls.paused == paused) return paused;
    // The Android view opens the overlay on the GLES thread after receiving the pause state.
    struct AndroidPauseMenu final : LevelPauseMenu {
        void queueMenu(std::string_view) override {}
    } menu;
    const LevelPauseView view{2, unlockAll, false, state.time};
    if (fromActivity) {
        state.controls.onPauseMessage(paused, true, view, state.level, state.particles, state.drag, menu);
    } else {
        state.controls.pauseWithMenu(paused, view, state.level, state.particles, state.drag, menu);
    }
    return state.controls.paused;
}

void LevelPlay::requestAndroidResume() noexcept {
    auto& state = *state_;
    state.resumeRequested = state.controls.paused && !state.resultReady;
}

float LevelPlay::visualRotation(bool tilt) const noexcept {
    // The recovered physics angle is measured oppositely to the Y-down Android canvas.
    return tilt || state_->flameDirectionAngle ? 0.0f : -state_->controls.rotation;
}

void LevelPlay::drawAndroidFrame(LevelDrawFrame& frame, bool tilt) const {
    drawFrame(frame, visualRotation(tilt), state_->hudAngle);
}

void LevelPlay::tick(float elapsed, float rotation, bool) {
    auto& state = *state_;
    state.rotation = state.flameDirectionAngle.value_or(rotation);
    state.screenAngle = state.flameDirectionAngle ? 0.0f : rotation;
    state.updateProgress(elapsed, state.controls.paused);
    step(elapsed, false);
    if (state.hud) state.hud->updateText(state.time, state.level);
    state.particles.tick(elapsed);
}

void LevelPlay::step(float elapsed, bool androidFrame) {
    auto& state = *state_;
    if (androidFrame) {
        const bool speeding = state.controls.speeding && !state.level.finished;
        if ((speeding || state.borderColor[2] != 255) && !state.controls.timed && !state.controls.touchBlocked) {
            if (const auto tint = state.borderTint.advance(elapsed, speeding, state.borderColor[2])) {
                state.borderColor[1] = (*tint)[0];
                state.borderColor[2] = (*tint)[1];
            }
        }
        if (state.tiltTutorial) state.tiltTutorial->tick(elapsed, state.level.finished);
        LevelContextFrame::advanceTouchCooldown(elapsed, state.controls);
    }
    state.level.tick(elapsed, state.controls.finishHoldCount, state.counts.data(), state.counts.size(), state.scale, state);
    if (!state.removedWithBugs.empty()) state.discardUnreferencedRopes();
}

const std::vector<float>& LevelPlay::snapshot(bool includeScene, bool requireSettlement, bool tilt,
        const std::vector<std::uint32_t>* renderedRopeOrder) {
    auto& state = *state_;
    auto& data = state.display;
    data.clear();
    const auto collected = std::accumulate(state.level.bugsBurned.begin(), state.level.bugsBurned.end(), 0u);
    const bool finished = requireSettlement ? state.resultReady : state.level.finished ||
        (state.timed && state.controls.finishHoldCount == 0 && isLevelComplete(state.level, true, state.time));
    const auto& border = state.borderColor;
    const auto borderRgb = unsigned(border[0]) << 16 | unsigned(border[1]) << 8 | unsigned(border[2]);
    data.insert(data.end(), {state.level.score, state.time == levelTimePending ? state.timeLimit : state.time,
        float(state.controls.finishHoldCount == 0), float(finished),
        float(collected), 0, 0, 0, 0, 0,
        float(state.level.burningRopes), float(borderRgb), float(needsAndroidFrame(tilt)), float(state.controls.paused)});
    unsigned bugs = 0, flames = 0, particles = 0;
    if (includeScene) {
        if (!renderedRopeOrder || !state.writeCanvasHandoff(*renderedRopeOrder))
            state.appendLocalCanvasRopes();
        data[5] = float((data.size() - snapshotHeaderSize) / snapshotRopeSize);
        bugs = state.appendCanvasBugs();
        if (!state.flameLights.empty()) {
            std::optional<GfxSpriteParent> lightParent;
            const float lightRotation = visualRotation(tilt);
            for (const auto* flame : state.flameLights) {
                if (!flame->lightVisible) continue;
                if (lightRotation != 0.0f && !lightParent)
                    lightParent = GfxSpriteParent::around({160, 240}, lightRotation);
                const auto point = lightParent ? lightParent->transformCorner(flame->position) : flame->position;
                data.insert(data.end(), {point.x, point.y});
                ++flames;
            }
        }
        particles = state.appendCanvasParticles();
    }
    if (includeScene) data[9] = float(state.popups.entries().size());
    data[6] = float(bugs);
    data[7] = float(flames);
    data[8] = float(particles);
    return data;
}

const std::vector<float>& LevelPlay::preparedSnapshot() const noexcept { return state_->display; }

#if defined(_MSC_VER)
__forceinline
#else
[[gnu::always_inline]] inline
#endif
void LevelPlay::drawHud(const State& state, LevelDrawFrame& frame, float angle) {
    if (state.hud) state.hud->draw(frame, state.resultReady);
    else {
        frame.hud.clear();
        frame.hudSpriteIndices.fill(0);
        frame.hudSpriteCount = 0;
        frame.hudAlternateTextures.reset();
        frame.hudText.reset();
        frame.hudCaption.reset();
    }
    if (frame.hudText) frame.hudText->angle = angle;
    frame.tiltTutorialIndex = 0;
    if (state.tiltTutorial) {
        frame.hud.push_back(state.tiltTutorial->sprite());
        frame.tiltTutorialIndex = frame.hud.size();
    }
}

void LevelPlay::drawAndroidHud(LevelDrawFrame& frame) const {
    const auto& state = *state_;
    drawHud(state, frame, state.hudAngle);
}

std::size_t LevelPlay::drawAndroidCanvasHud(LevelDrawFrame& frame, bool hidePause,
        std::array<const LevelHudSprite*, 16>& ordered) const {
    drawAndroidHud(frame);
    auto& state = *state_;
    if (!state.hud) return 0;
    if (!state.canvasHudSlots) state.canvasHudSlots = state.hud->canvasSlots(state.sceneMaterials);
    static_assert(unsigned(LevelHudSpriteSlot::count) <= 16);
    std::size_t count = 0;
    const auto& slots = *state.canvasHudSlots;
    for (unsigned i = 0; i < slots.count; ++i) {
        const auto slot = slots.roles[i];
        const auto index = slot == LevelHudSpriteSlot::none
            ? frame.tiltTutorialIndex : frame.hudSpriteIndices[unsigned(slot)];
        if (!index) continue;
        const auto& sprite = frame.hud[index - 1];
        if (!sprite.color[3] || sprite.size.x == 0 || (hidePause && sprite.gameplayPauseControl)) continue;
        ordered[count++] = &sprite;
    }
    return count;
}

void LevelPlay::drawPopups(std::vector<LevelDrawPopup>& popups) const {
    popups.clear();
    for (const auto& entry : state_->popups.entries()) {
        const auto& popup = static_cast<const LevelPlayPopup&>(entry.sprite());
        if (popup.visual.color[3]) popups.push_back(popup.visual);
    }
}

void LevelPlay::drawFrame(LevelDrawFrame& frame, float rotation, float hudAngle) const {
    auto& state = *state_;
    frame.rotation = rotation;
    frame.score = state.level.score;
    frame.scoreAtSettlement = state.scoreAtSettlement;
    frame.bonus = state.timedBonusAtSettlement;
    frame.particlesPaused = state.particles.paused();
    frame.borderColor = state.borderColor;
    if (frame.spriteScene != state.spriteScene) {
        frame.sceneMaterials.clear();
        frame.spriteRetirements.clear();
    }
    // Material registrations and sprite retirements are append-only within one scene.
    if (frame.sceneMaterials.size() < state.sceneMaterials.size()) {
        const auto suffix = state.sceneMaterials.begin() + frame.sceneMaterials.size();
        frame.sceneMaterials.insert(frame.sceneMaterials.end(), suffix, state.sceneMaterials.end());
    }
#ifndef __EMSCRIPTEN__
    if (frame.spriteRetirements.size() < state.spriteRetirements.size()) {
        const auto suffix = state.spriteRetirements.begin() + frame.spriteRetirements.size();
        frame.spriteRetirements.insert(frame.spriteRetirements.end(), suffix, state.spriteRetirements.end());
    }
#endif
    frame.spriteScene = state.spriteScene;
    frame.spriteIds = state.spriteIds;
    frame.precedingBorderMaterials = state.precedingBorderMaterials;
    if (frame.hudStartup != state.hudStartup) frame.hudStartup = state.hudStartup;
    auto& sprites = frame.sprites;
    sprites.clear();
    frame.detachedParticles.clear();
    frame.flames.clear();
    drawPopups(frame.popups);
    drawHud(state, frame, hudAngle);
#ifdef __EMSCRIPTEN__
    // The active list appends new cuts and webs in creation order. Keep
    // those behind the original bodies, whose source order is immutable.
    const auto body = [&](std::size_t id) {
        const auto& rope = *state.ropes[id];
        if (!rope.pending && rope.bodyVisible()) sprites.push_back(rope.body.visual);
    };
    state.visitBodies(body);
    for (auto& ends : state.canvasEnds) ends.clear();
    for (auto id : state.active) {
        const auto& rope = *state.ropes[id];
        if (rope.pending) continue;
        rope.drawEnds([&](const auto& sprite, auto kind) {
            if (sprite.color[3]) state.canvasEnds[state.ropeMaterialOrder[unsigned(kind)]].push_back({&sprite, kind});
        });
    }
    for (const auto& ends : state.canvasEnds)
        for (const auto& end : ends) sprites.push_back(*end.sprite);
#else
    for (const auto id : state.active) {
        const auto& entry = *state.ropes[id];
        if (entry.pending) continue;
        if (entry.bodyVisible()) sprites.push_back(entry.body.visual);
        entry.visitEnds([&](const LevelPlayEndSprite& end, LevelPlayRope::SpriteKind) {
            if (end.shown) sprites.push_back(end.visual);
        });
    }
#endif
    for (const auto* flame : state.flameLights)
        if (flame->lightVisible) frame.flames.push_back(flame->position);
    for (const auto* actor : state.level.bugs()) {
        const auto& sprite = static_cast<const LevelPlayBugSprite&>(actor->sprite);
        if (sprite.shown) sprites.push_back(sprite.visual());
    }
    for (const auto& spark : state.sparks) {
        const auto& sprite = static_cast<const LevelPlayBugSprite&>(spark.sprite);
        if (sprite.shown) sprites.push_back(sprite.visual());
    }
    const auto emitParticle = [&](const LevelParticleSprite* particle) {
        const float side = particle->size().x * particle->scale;
        const auto rgba = particle->rgba;
        auto sprite = sceneSprite(particleMaterials[particle->texture], particle->origin, {side, side}, particle->angle,
            fullTexture, {std::uint8_t(rgba), std::uint8_t(rgba >> 8), std::uint8_t(rgba >> 16),
                side > 0 ? std::uint8_t(rgba >> 24) : std::uint8_t{}}, particle->blend, true);
#ifndef __EMSCRIPTEN__
        sprite.depth = particle->depth;
#endif
        sprite.spriteId = particle->id;
#ifndef __EMSCRIPTEN__
        sprite.sceneLayer = LevelSceneLayer::particles;
#endif
        sprites.push_back(sprite);
    };
#ifdef __EMSCRIPTEN__
    state.visitVisibleParticles(emitParticle);
#else
    for (auto* particle = state.particleOrder.scene.first; particle; particle = particle->scene.next) {
        if (!particle->shown) frame.detachedParticles.push_back(particle->id);
        else if (particle->texture < std::size(particleTextures)) emitParticle(particle);
    }
#endif
}

float LevelPlay::bonusTotal() const noexcept {
    return bonusResult().total;
}

float LevelPlay::ratingScore(LevelOverlay overlay) const noexcept {
    if (overlay == LevelOverlay::BonusRating) return state_->environment.scoreBeforeBonus;
    if (overlay == LevelOverlay::CampaignRating) return state_->scoreAtSettlement;
    return state_->level.score;
}

TimedBonusResult LevelPlay::bonusResult() const noexcept {
    const auto& state = *state_;
    if (state.timed && state.resultReady) return state.timedBonusAtSettlement;
    return timedBonusResult(state.level, state.timed ? state.time : state.timeLimit);
}

bool LevelPlay::canSaveBeforeNavigation() const noexcept {
    return state_ && canSaveBeforeLevelChange(state_->controls, state_->level, state_->resultMedals.bronze);
}

const LevelFrame& LevelPlay::frameForSave() const noexcept { return state_->level; }

std::vector<LevelAudioCue> LevelPlay::takeAudioCommands() {
    return state_->sounds.take();
}

}
