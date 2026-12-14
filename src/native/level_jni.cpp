#include "level_play.hpp"
#include "level_draw.hpp"
#include "canvas_scene_order.hpp"
#include "level_controls.hpp"
#include "level_context.hpp"
#include "level_unlock_canvas.hpp"
#include "level_selector_canvas.hpp"
#include "level_hud.hpp"
#include "level_popups.hpp"
#include "level_music.hpp"
#include "legacy_startup_messages.hpp"
#include "menu_construction.hpp"
#include "menu_currency.hpp"
#include "rope_ignition.hpp"
#include "menu_localization.hpp"
#include "menu_runtime.hpp"
#include "offline_services.hpp"
#include "outline_font.hpp"
#include "startup_menu.hpp"
#include "gles_surface.hpp"
#include "daily_puzzle.hpp"
#include "particle_assets.hpp"
#include "particle_presets.hpp"
#include "random_state.hpp"
#include "save_profile.hpp"

#include "texture_image.hpp"

#include <android/asset_manager_jni.h>
#include <jni.h>
#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <exception>
#include <limits>
#include <map>
#include <mutex>
#include <stdexcept>
#include <utility>

namespace {

struct LevelAssetString {
    JNIEnv& env;
    jstring value;
    const char* chars = value ? env.GetStringUTFChars(value, nullptr) : nullptr;

    ~LevelAssetString() { if (chars) env.ReleaseStringUTFChars(value, chars); }
    bool valid() const noexcept { return !value || chars; }
    std::string_view view() const noexcept { return chars ? std::string_view(chars) : std::string_view{}; }
};

enum MenuAction { Continue = 1, Replay = 2, Leave = 4, Next = 16, Previous = 32,
    StartBonus = 64, CompleteBonus = 128, CompleteCampaign = 1 << 12, StartMenuMusic = 1 << 13,
    ContinueMenuFrames = 1 << 14, OpenWorlds = 1 << 15, PlayUnlock = 1 << 16, TutorialHidden = 1 << 17,
    PurchaseNext = 1 << 18, OpenTitle = 1 << 19, ResultMenuReady = 1 << 20, LevelFrameDrawn = 1 << 21 };
using btr::LevelOverlay;
constexpr jint selectLevelMenu = 2;
constexpr unsigned renderedPageShift = 26;
static_assert(static_cast<unsigned>(LevelOverlay::CampaignRating) < (1u << 4));
static_assert(LevelFrameDrawn < (1u << renderedPageShift));

struct LevelPresentation {
    LevelOverlay page = LevelOverlay::Gameplay;
    int flameBalance = 0, flameAward = 0, lastUnlocked = 0;
    float savedScore = 0, previousBest = 0;
};

struct LevelMenuInput {
    int actions = 0;
    unsigned wickmanRequests = 0, rating = 0, clicks = 0;

    // The high word carries the counts and rating independently of deferred action flags.
    std::uint64_t payload() const noexcept {
        return std::uint64_t((std::min(clicks, 0x1fffu) << 19) | ((rating & 7u) << 16) |
            std::min(wickmanRequests, 0xffffu)) << 32;
    }
};

struct LevelMenuDetails {
    btr::MedalThresholds medals;
    unsigned index, ratingCatalogCount;
    bool daily, pack, unlockedAdFree;
    float scoreBeforeBonus, nextThreshold;
    std::optional<int> nextOwnership;
};

struct LevelRopeOrderHandoff {
    std::uint64_t revision;
    btr::LevelHudVisibility visibility;
    bool paused;
    std::vector<std::uint32_t> order;
    std::optional<btr::CanvasSceneHandoff> scene;
};

struct LevelMailbox {
    std::mutex mutex;
    btr::LevelDrawFrame pending;
    LevelPresentation presentation;
    std::optional<std::pair<LevelOverlay, btr::UnlockMapHandoff>> unlockMap;
    std::optional<std::pair<LevelOverlay, std::uint64_t>> fallbackMenuInput;
    std::optional<std::pair<LevelOverlay, std::vector<jint>>> navigation;
    btr::LevelResultHandoff resultRequest;
    std::optional<LevelRopeOrderHandoff> ropeOrder;
    std::atomic<bool> ropeOrderAvailable{false};
    bool available = false;
    btr::LevelTutorialDismissals dismissedTutorials;
    std::atomic<bool> darkCapable{false};
    std::atomic<bool> ratingMenuOpened{false};
    std::atomic<int> dailyRating{0};
};

class AndroidLevelAudio final : public btr::SoundStreamBackend, public btr::SoundSampleBackend, public btr::LevelAudioSink {
public:
    AndroidLevelAudio(JNIEnv& env, jobject activity, float masterEffects, bool levelMusic)
        : env_(env), levelMusic_(levelMusic), mix_{masterEffects} {
        const auto activityType = env_.GetObjectClass(activity);
        if (!activityType) throw std::runtime_error("Audio host class unavailable");
        play_ = env_.GetMethodID(activityType, "playReservedSound", "(IFIF)I");
        stop_ = env_.GetMethodID(activityType, "stopOwnedSound", "(I)V");
        pause_ = env_.GetMethodID(activityType, "pauseOwnedSound", "(IZ)V");
        gain_ = env_.GetMethodID(activityType, "setOwnedSoundGain", "(IF)V");
        load_ = env_.GetMethodID(activityType, "reserveOwnedSample", "(Ljava/lang/String;)I");
        unload_ = env_.GetMethodID(activityType, "releaseOwnedSample", "(I)V");
        music_ = env_.GetMethodID(activityType, "playLevelMusic", "(Ljava/lang/String;)V");
        stopMusic_ = env_.GetMethodID(activityType, "stopLevelMusic", "()V");
        effect_ = env_.GetMethodID(activityType, "playLevelEffect", "(Ljava/lang/String;F)V");
        env_.DeleteLocalRef(activityType);
        if (!play_ || !stop_ || !pause_ || !gain_ || !load_ || !unload_ || !music_ || !stopMusic_ || !effect_)
            throw std::runtime_error("Audio host methods unavailable");
        activity_ = env_.NewGlobalRef(activity);
        if (!activity_) throw std::runtime_error("Audio host reference unavailable");
    }
    ~AndroidLevelAudio() override {
        env_.DeleteGlobalRef(activity_);
    }

    const btr::SoundMix& mix() const noexcept { return mix_; }
    void setMasterEffects(float gain) { mix_.setMasterVolume(gain, false); }

    int play(int sample, float gain, bool loop) override {
        return env_.CallIntMethod(activity_, play_, sample, gain, loop ? -1 : 0, 1.0f);
    }
    void stop(int stream) override { env_.CallVoidMethod(activity_, stop_, stream); }
    void pause(int stream, bool active) override { env_.CallVoidMethod(activity_, pause_, stream, jboolean(active)); }
    void setStreamGain(int stream, float gain) { env_.CallVoidMethod(activity_, gain_, stream, mix_.effectVolume(gain)); }
    int loadSample(const char* path) override {
        const auto name = env_.NewStringUTF(path);
        if (!name) return 0;
        const int sample = env_.CallIntMethod(activity_, load_, name);
        env_.DeleteLocalRef(name);
        return sample;
    }
    void unloadSample(int sample, bool) override { env_.CallVoidMethod(activity_, unload_, sample); }
    void emit(btr::LevelAudioCue cue) override {
        if (!levelMusic_ && cue.kind != btr::LevelAudioKind::Effect) return;
        if (cue.kind == btr::LevelAudioKind::StopMusic) {
            env_.CallVoidMethod(activity_, stopMusic_);
            return;
        }
        const bool music = cue.kind == btr::LevelAudioKind::Music;
        const auto path = music ? env_.NewStringUTF(btr::androidMp3Path(cue.path).c_str()) : env_.NewStringUTF(cue.path);
        if (!path) return;
        if (music) env_.CallVoidMethod(activity_, music_, path);
        else env_.CallVoidMethod(activity_, effect_, path, mix_.effectVolume(cue.gain));
        env_.DeleteLocalRef(path);
    }

private:
    JNIEnv& env_;
    const bool levelMusic_;
    btr::SoundMix mix_;
    jobject activity_;
    jmethodID play_, stop_, pause_, gain_, load_, unload_, music_, stopMusic_, effect_;
};

class AndroidBurnSound final : public btr::LevelBurnSound {
public:
    AndroidBurnSound(AndroidLevelAudio& audio, const char* path) : audio_(audio), sound_(audio, path, false) {}
    ~AndroidBurnSound() override { close(); }

    bool paused() const override { return sound_.paused(); }
    bool playing() const override { return sound_.playing(); }
    void playLoop(float gain) override {
        loopGain_ = gain;
        sound_.playLoop(audio_, audio_.mix(), gain);
    }
    void refreshGain() {
        if (sound_.playing()) audio_.setStreamGain(sound_.handle.channel, loopGain_);
    }
    void pause(bool active) override {
        // The Java stream owner already ignores a duplicate pause for the same handle.
        if (sound_.pauseFlag != active) sound_.pause(audio_, active);
    }
    void close() noexcept override {
        sound_.stop(audio_);
        sound_.unloadSample(audio_);
        sound_.handle = {};
    }

private:
    AndroidLevelAudio& audio_;
    btr::OwnedSound sound_;
    float loopGain_ = 1.0f;
};

struct LevelLayoutSource {
    std::string_view layout;
    std::filesystem::path cachedSvg;
    bool monochrome;

    btr::LevelGeometry load(const btr::LevelPlay::ReadAsset& read) const {
        auto paths = cachedSvg.empty() ? btr::readLevelSvg(read, layout) : btr::readSvgFile(cachedSvg.string().c_str());
        return btr::buildLevelGeometry(paths, monochrome, layout);
    }
};

jobject makeCanvasOutlineLabel(JNIEnv& env, jclass id, jmethodID ctor,
        const btr::LevelCanvasOutlineLabel& label, float depth) {
    if (label.fill.empty()) return nullptr;
    const auto makePixels = [&](const auto& pixels) {
        const auto count = static_cast<jsize>(pixels.size());
        const auto array = env.NewIntArray(count);
        if (array) env.SetIntArrayRegion(array, 0, count, pixels.data());
        return array;
    };
    const auto fill = makePixels(label.fill);
    if (!fill || env.ExceptionCheck()) return nullptr;
    const auto stroke = label.stroke.empty() ? nullptr : makePixels(label.stroke);
    if (env.ExceptionCheck()) return nullptr;
    const auto bitmap = env.NewObject(id, ctor, label.origin.x, label.origin.y,
        label.size.x, label.size.y, depth, label.width, label.height, fill, stroke);
    env.DeleteLocalRef(fill);
    if (stroke) env.DeleteLocalRef(stroke);
    return bitmap;
}

struct CanvasOutlineHud {
    btr::MenuFontDefinition definition;
    btr::OutlineFont font;
    btr::SpriteTextSize scoreSize{}, captionSize{};
    std::optional<btr::LevelHudText> scoreText;
    std::optional<unsigned> captionNumber;
    bool initialized = false;

    CanvasOutlineHud(btr::MenuFontDefinition definition, const btr::LevelPlay::ReadAsset& read)
        : definition(std::move(definition)),
          font(read(this->definition.resource + ".ttf"), btr::levelHudOutlinePointSize) {}

    bool upload(JNIEnv& env, jobjectArray output, jsize slot, std::u32string_view text, btr::SpriteTextSize& size) {
        const bool firstUpload = slot == 0 ? !scoreText.has_value() : !captionNumber.has_value();
        const auto raster = btr::rasterizeLevelHudOutlineLabel(definition, font, text, firstUpload);
        jobject bitmap = nullptr;
        if (!raster.fill.empty()) {
            const auto type = env.FindClass("local/burntherope/revived/NativeLevel$TutorialOutlineLabel");
            if (!type) return false;
            const auto init = env.GetMethodID(type, "<init>", "(FFFFFII[I[I)V");
            if (init) bitmap = makeCanvasOutlineLabel(env, type, init, raster,
                slot == 0 ? btr::levelHudTextDepth : btr::levelHudCaptionDepth);
            env.DeleteLocalRef(type);
            if (!bitmap) return false;
        }
        env.SetObjectArrayElement(output, slot, bitmap);
        if (bitmap) env.DeleteLocalRef(bitmap);
        if (env.ExceptionCheck()) return false;
        size = {raster.width, raster.height};
        return true;
    }

    bool updateScore(JNIEnv& env, jobjectArray output, const btr::LevelHudText& score, std::u32string& label) {
        if (scoreText && btr::sameLevelHudLabel(*scoreText, score)) return true;
        btr::formatLevelHudText(label, score);
        if (!upload(env, output, 0, label, scoreSize)) return false;
        scoreText = score;
        return true;
    }

    bool updateCaption(JNIEnv& env, jobjectArray output, const btr::LevelHudCaption& caption,
            const std::u32string* date) {
        if (captionNumber == caption.number) return true;
        const auto label = btr::levelHudCaptionText(caption.number, date);
        if (!upload(env, output, 1, label, captionSize)) return false;
        captionNumber = caption.number;
        return true;
    }
};

struct CanvasRatingCurrency {
    btr::MenuTextData definition;
    btr::MenuCurrencyDisplay display;
    int lastBalance;
    bool balancePending = false;
    std::optional<btr::LevelCanvasHudFont> bitmapFont;
    btr::MenuFontDefinition outlineDefinition;
    std::unique_ptr<btr::OutlineFont> outlineFont;

    CanvasRatingCurrency(const btr::MenuTextData& definition, int balance, int award)
        : definition(definition), lastBalance(balance) {
        display.setText(balance, award);
    }

    bool tick(int balance, float elapsed) {
        balancePending |= lastBalance != balance;
        lastBalance = balance;
        const bool updated = display.tick(balance);
        // The GLES menu dispatches the queued balance message only on an advancing frame.
        if (balancePending && elapsed > 0.0f) {
            balancePending = false;
            display.refresh(balance);
            return true;
        }
        return updated;
    }
    bool needsFrame() const noexcept { return display.showingAward() || balancePending; }

    jobject label(JNIEnv& env, jclass outlineClass = nullptr, jmethodID outlineCtor = nullptr) {
        jobject outline = nullptr;
        if (outlineFont) {
            if (!outlineClass) {
                outlineClass = env.FindClass("local/burntherope/revived/NativeLevel$TutorialOutlineLabel");
                if (!outlineClass) return nullptr;
                outlineCtor = env.GetMethodID(outlineClass, "<init>", "(FFFFFII[I[I)V");
                if (!outlineCtor) return nullptr;
            }
            const auto raster = btr::rasterizeLevelCanvasOutlineLabel(definition, outlineDefinition, *outlineFont, display.text());
            outline = makeCanvasOutlineLabel(env, outlineClass, outlineCtor, raster,
                float(static_cast<int>(definition.properties[11])));
            if (env.ExceptionCheck()) return nullptr;
        }
        jfloatArray glyphs = nullptr;
        if (bitmapFont) {
            std::vector<jfloat> geometry;
            bitmapFont->appendMenuGlyphs(geometry, definition, display.text());
            const auto count = static_cast<jsize>(geometry.size());
            glyphs = env.NewFloatArray(count);
            if (!glyphs) return nullptr;
            if (count) env.SetFloatArrayRegion(glyphs, 0, count, geometry.data());
            if (env.ExceptionCheck()) return nullptr;
        }
        const auto type = env.FindClass("local/burntherope/revived/NativeLevel$CanvasCurrencyLabel");
        if (!type) return nullptr;
        const auto ctor = env.GetMethodID(type, "<init>",
            "([FLlocal/burntherope/revived/NativeLevel$TutorialOutlineLabel;)V");
        return ctor ? env.NewObject(type, ctor, glyphs, outline) : nullptr;
    }
};

struct LevelSession {
    struct CanvasSpriteAnimation {
        jsize index;
        btr::SpriteAnimation frames;
    };
    JNIEnv* const environment;
    AndroidLevelAudio audio;
    std::array<AndroidBurnSound, 4> burnSounds;
    const std::string background;
    const std::optional<btr::CachedDailyPuzzleSelection> dailySelection;
    const bool dark;
    const bool daily, pack, embedded;
    const bool dragControls;
    const btr::LevelCatalogSizes catalogSizes;
    const unsigned levelIndex;
    const std::vector<int> tutorials;
    const btr::LevelPlay::ReadAsset readCanvasAsset;
    std::unique_ptr<btr::LevelCanvasHudFont> canvasHudFont;
    std::optional<CanvasOutlineHud> canvasOutlineHud;
    std::string canvasHudBitmapResource;
    std::u32string canvasHudLabel;
    btr::LevelDrawFrame canvasHud;
    std::vector<jfloat> canvasHudGeometry;
    std::vector<CanvasSpriteAnimation> canvasSpriteAnimations;
    std::unique_ptr<btr::LevelCanvasTutorialTouch> canvasTutorialTouch;
    std::optional<CanvasSpriteAnimation> titleWickman;
    std::optional<CanvasRatingCurrency> canvasRatingCurrency;
    std::optional<btr::CanvasUnlockMap> canvasUnlockMap;
    std::array<std::unique_ptr<btr::LevelCanvasHudFont>, 2> canvasPopupFonts;
    std::array<bool, 2> canvasPopupFontTried{};
    std::vector<btr::LevelDrawPopup> canvasPopups;
    std::vector<btr::LevelPopupGlyphs> canvasPopupGlyphs;
    std::vector<jfloat> canvasPopupGeometry;
    btr::FastRandom random;
    btr::LevelPlay play;
    const std::shared_ptr<const btr::MenuLayoutData> tutorialLayout;
    std::optional<btr::CanvasTutorialIndex> canvasTutorialIndex;
    struct OverlayLayout {
        std::string asset;
        btr::MenuLayoutData layout;
        std::optional<btr::CanvasOverlayIndex> index;
    };
    std::unique_ptr<OverlayLayout> canvasOverlay;
    btr::EngineFrameClock simulationClock;
    std::shared_ptr<LevelMailbox> mailbox = std::make_shared<LevelMailbox>();
    btr::LevelDrawFrame writing;
    std::uint64_t simulationRevision = 0;
    std::optional<LevelRopeOrderHandoff> canvasRopeOrder;
    std::unique_ptr<btr::CanvasSceneOrder> canvasOrder;
    btr::LevelDrawFrame canvasOrderFrame;
    const std::vector<std::uint32_t>* modeledRopeOrder = nullptr;
    btr::LevelHudVisibility orderHudVisibility = btr::LevelHudVisibility::both;
    bool orderPaused = false;
    bool canvasOrderAssetsMissing = false;
    btr::QuadRenderView touchViewport{2, 320, 480};
    int touchWidth = 0, touchHeight = 0;
    const btr::MedalThresholds medals;
    unsigned visibleTutorials() const noexcept {
        unsigned mask = 0;
        for (int id : tutorials) if (id >= 0 && id < 32) mask |= 1u << id;
        return mask & ~mailbox->dismissedTutorials.hidden();
    }
    LevelSession(JNIEnv* env, const LevelLayoutSource& layout, btr::LevelPlay::ReadAsset read, std::string_view background,
            bool timed, float time, std::vector<int> tutorials,
            const btr::LevelHudRecord& hud, btr::LevelPlayEnvironment playEnvironment, btr::FastRandom initialRandom,
            jobject activity, float masterEffects,
            int campaignCount, int packCount, unsigned levelIndex,
            std::optional<btr::CachedDailyPuzzleSelection> dailySelection)
        : environment(env), audio(*env, activity, masterEffects, !playEnvironment.embedded),
          burnSounds{{{audio, btr::levelBurnSoundAssets[0]}, {audio, btr::levelBurnSoundAssets[1]},
                      {audio, btr::levelBurnSoundAssets[2]}, {audio, btr::levelBurnSoundAssets[3]}}},
          background(background), dailySelection(std::move(dailySelection)),
          dark(playEnvironment.dark), daily(playEnvironment.daily), pack(playEnvironment.pack), embedded(playEnvironment.embedded),
          dragControls(playEnvironment.dragControls),
          catalogSizes{campaignCount, this->dailySelection ? static_cast<int>(this->dailySelection->catalogIds.size()) : 0,
              packCount},
          levelIndex(levelIndex),
          tutorials(std::move(tutorials)),
          readCanvasAsset(read),
          random(initialRandom),
          play(layout.load(readCanvasAsset), std::move(read), timed, time, &hud, playEnvironment,
            &random),
          tutorialLayout(play.tutorialLayout()),
          medals{hud.medals[0], hud.medals[1], hud.medals[2]} {
        play.setBurnSounds({&burnSounds[0], &burnSounds[1], &burnSounds[2], &burnSounds[3]});
        play.setAndroidTutorialCount(static_cast<int>(this->tutorials.size()));
    }

    void publish(bool tilt, LevelPresentation presentation) {
        play.drawAndroidFrame(writing, tilt);
        writing.simulationRevision = simulationRevision;
        // A GL redraw can happen between any two UI calls. Publish the scene and its menu together.
        std::lock_guard<std::mutex> lock(mailbox->mutex);
        std::swap(writing, mailbox->pending);
        mailbox->presentation = presentation;
        mailbox->available = true;
    }

    void receiveCanvasRopeOrder() {
        if (mailbox->ropeOrderAvailable.load(std::memory_order_acquire)) {
            std::lock_guard<std::mutex> lock(mailbox->mutex);
            canvasRopeOrder = std::move(mailbox->ropeOrder);
            mailbox->ropeOrder.reset();
            mailbox->ropeOrderAvailable.store(false, std::memory_order_relaxed);
        }
    }

    const std::vector<std::uint32_t>* canvasDrawOrder(bool tilt, LevelOverlay overlay) {
        receiveCanvasRopeOrder();
        const auto visibility = btr::levelOverlayHudVisibility(overlay);
        const bool paused = overlay != LevelOverlay::Gameplay;
        const auto createOrder = [&] {
            return std::make_unique<btr::CanvasSceneOrder>(readCanvasAsset, dark, !embedded,
                dailySelection ? &dailySelection->date : nullptr);
        };
        try {
            if (!canvasOrderAssetsMissing) {
                if (canvasRopeOrder && canvasRopeOrder->scene && canvasRopeOrder->revision <= simulationRevision) {
                    const auto& handoff = *canvasRopeOrder->scene;
                    if (!modeledRopeOrder || canvasOrderFrame.simulationRevision <= canvasRopeOrder->revision) {
                        auto imported = createOrder();
                        if (const auto* order = imported->restore(handoff)) {
                            canvasOrder = std::move(imported);
                            modeledRopeOrder = order;
                            canvasOrderFrame.simulationRevision = canvasRopeOrder->revision;
                            orderPaused = handoff.paused;
                            orderHudVisibility = handoff.visibility;
                        }
                    }
                    canvasRopeOrder->scene.reset();
                }
                if (!canvasOrder) canvasOrder = createOrder();
                if (!modeledRopeOrder || canvasOrderFrame.simulationRevision != simulationRevision ||
                        orderPaused != paused || orderHudVisibility != visibility) {
                    play.drawAndroidFrame(canvasOrderFrame, tilt);
                    modeledRopeOrder = &canvasOrder->update(canvasOrderFrame, visibility, paused);
                    canvasOrderFrame.simulationRevision = simulationRevision;
                    orderPaused = paused;
                    orderHudVisibility = visibility;
                }
            }
        } catch (const std::runtime_error&) {
            canvasOrderAssetsMissing = true;
            modeledRopeOrder = nullptr;
            canvasOrder.reset();
        }
        if (canvasRopeOrder && canvasRopeOrder->revision <= simulationRevision) {
            if (canvasRopeOrder->revision == simulationRevision && canvasRopeOrder->paused == paused &&
                    canvasRopeOrder->visibility == visibility && !canvasRopeOrder->order.empty())
                return &canvasRopeOrder->order;
            canvasRopeOrder.reset();
        }
        return modeledRopeOrder;
    }
};

struct LevelRenderer {
    std::shared_ptr<LevelMailbox> mailbox;
    btr::TextureStore::ReadAsset read;
    btr::LevelDraw draw;
    std::unique_ptr<btr::StartupMenu> menu;
    btr::LevelDrawFrame reading, staging;
    LevelPresentation presentation;
    bool hasPublishedFrame = false;
    bool snapshotDirty = false;
    std::optional<LevelOverlay> submittedOverlay;
    btr::QuadRenderView view{5, 320, 480};
    const int language;
    const LevelMenuDetails details;
    const bool dragControls;
    const std::vector<int> tutorials;
    const std::shared_ptr<const btr::MenuLayoutData> tutorialLayout;
    LevelOverlay overlay = LevelOverlay::Gameplay;
    int lastDailyRating = 0;
    btr::EngineFrameClock overlayClock;
    bool animateOverlay = false;
    bool menuMusicRequested = false;
    bool publishedUnlockMap = false;
    btr::LevelOverlayTransition transition;
    int heldMenuActions = 0;
    unsigned hiddenTutorials = 0;

    LevelRenderer(std::shared_ptr<LevelMailbox> mailbox, btr::TextureStore::ReadAsset read, const char* background,
            bool dark, bool embedded, int language, LevelMenuDetails details, bool dragControls, const std::vector<int>& tutorials,
            std::optional<std::u32string> dailyDate, btr::QuadRenderView initialViewport,
            std::shared_ptr<const btr::MenuFontDefinition> hudFontDefinition,
            std::shared_ptr<const btr::MenuLayoutData> tutorialLayout)
        : mailbox(std::move(mailbox)), read(std::move(read)),
          draw(btr::androidQuadGlesApi(), this->read, background, dark, language, !embedded, std::move(dailyDate),
              btr::androidUsesHighResolution(initialViewport.viewportScale), std::move(hudFontDefinition), nullptr, true),
          view(initialViewport), language(language), details(details),
          dragControls(dragControls), tutorials(tutorials), tutorialLayout(std::move(tutorialLayout)) {
        this->mailbox->darkCapable.store(draw.darkModeSupported(), std::memory_order_relaxed);
    }

    std::uint64_t render(bool baselineOverlayClock) {
        if (!view.viewportWidth || !view.viewportHeight) return 0;
        {
            std::lock_guard<std::mutex> lock(mailbox->mutex);
            if (mailbox->available) {
                std::swap(mailbox->pending, staging);
                presentation = mailbox->presentation;
                mailbox->available = false;
                hasPublishedFrame = true;
                snapshotDirty = true;
            }
        }
        // A surface can draw before the UI thread has published the first simulation frame.
        if (!hasPublishedFrame) return 0;
        const auto& scene = snapshotDirty ? staging : reading;
        const auto& [requested, flameBalance, flameAward, lastUnlocked, savedScore, previousBest] = presentation;
        if (requested != transition.requestedPage()) {
            mailbox->resultRequest.take(transition.requestedPage());
            std::lock_guard<std::mutex> lock(mailbox->mutex);
            if (mailbox->navigation && mailbox->navigation->first != requested) mailbox->navigation.reset();
        }
        const auto frame = transition.beginFrame(requested);
        if (frame.loadingBonus) return frame.action == btr::DeferredLevelResult::launchBonus ? StartBonus : 0;
        const auto next = frame.page;
        const auto dismissedTutorials = next == LevelOverlay::Tutorials
            ? mailbox->dismissedTutorials.hidden() : 0;
        const bool refreshRating = frame.action == btr::DeferredLevelResult::refreshRating;
        float elapsed = 0.0f;
        if (next != LevelOverlay::Gameplay)
            elapsed = overlayClock.tick(readAndroidTickTime(), baselineOverlayClock ||
                (!refreshRating && (!animateOverlay || next != overlay))).value_or(0.0f);
        if (next != overlay) {
            if (publishedUnlockMap) {
                std::lock_guard<std::mutex> lock(mailbox->mutex);
                mailbox->unlockMap.reset();
                publishedUnlockMap = false;
            }
            if (menu) menu->pointer(btr::MenuPointer::Cancel, 0, 0);
            menu.reset();
            heldMenuActions = 0;
            hiddenTutorials = dismissedTutorials;
            if (next != LevelOverlay::Gameplay)
                openMenu(scene, next, flameBalance, flameAward, savedScore, previousBest, lastUnlocked);
            overlay = next;
        } else if (const auto newlyDismissed = dismissedTutorials & ~hiddenTutorials) {
            menu->dismissLevelTutorials(newlyDismissed);
            hiddenTutorials |= newlyDismissed;
        }
        clearLevelViewport(view);
        // The draw can mutate the packed queue. Until it starts, the last successful scene is still exportable.
        submittedOverlay.reset();
        try {
            draw.render(scene, view, overlay != LevelOverlay::Gameplay,
                btr::levelOverlayHudVisibility(overlay), !snapshotDirty);
        } catch (...) {
            // The CPU queue can be complete even when drawing one of its batches fails.
            advanceMenuForCanvas(scene, flameBalance, elapsed);
            if (draw.hasPackedScene(scene)) commitRenderedScene();
            throw;
        }
        commitRenderedScene();
        if (overlay == LevelOverlay::Gameplay) {
            animateOverlay = false;
            return LevelFrameDrawn | std::exchange(heldMenuActions, 0);
        }
        try {
            updateMenuPresentation(reading, flameBalance);
            glDepthMask(GL_TRUE);
            glClear(GL_DEPTH_BUFFER_BIT);
            menu->frame(elapsed, view);
        } catch (...) {
            // Menu state can advance before artwork is submitted.
            saveMenuInputForCanvas();
            throw;
        }
        publishMenuVisualHandoffs();
        animateOverlay = menu->needsFrame();
        const auto input = takeActions();
        heldMenuActions |= input.actions;
        const auto menuPayload = input.payload();
        if (frame.awaitingUi) {
            if (!refreshRating) return menuPayload | LevelFrameDrawn;
            return menuPayload | LevelFrameDrawn |
                (next == LevelOverlay::BonusRating ? CompleteBonus : CompleteCampaign);
        }
        return menuPayload | LevelFrameDrawn | std::exchange(heldMenuActions, 0) |
            (animateOverlay || transition.hasPendingRequest() ? ContinueMenuFrames : 0);
    }

    void commitRenderedScene() noexcept {
        if (snapshotDirty) std::swap(reading, staging);
        submittedOverlay = overlay;
        snapshotDirty = false;
    }

    void updateMenuPresentation(const btr::LevelDrawFrame& scene, int flameBalance) {
        menu->updateCurrencyBalance(flameBalance);
        if (details.daily && btr::isLevelRatingOverlay(overlay)) {
            const auto rating = mailbox->dailyRating.load(std::memory_order_relaxed);
            if (rating != lastDailyRating) {
                menu->restoreDailyRating(rating);
                lastDailyRating = rating;
            }
        }
        menu->setParticlesPaused(scene.particlesPaused);
    }

    void advanceMenuForCanvas(const btr::LevelDrawFrame& scene, int flameBalance, float elapsed) noexcept {
        if (!menu || overlay != transition.requestedPage()) return;
        try {
            updateMenuPresentation(scene, flameBalance);
            menu->advanceFrame(elapsed);
        } catch (...) {
            // Keep the original graphics error and preserve any action already dispatched.
        }
        saveMenuInputForCanvas();
    }

    void saveMenuInputForCanvas() noexcept {
        if (overlay != transition.requestedPage()) return;
        try {
            publishMenuVisualHandoffs();
        } catch (...) {}
        try {
            const auto input = takeActions();
            const auto actions = (input.actions | heldMenuActions) & ~ResultMenuReady;
            if (const auto packed = input.payload() | actions) {
                std::lock_guard<std::mutex> lock(mailbox->mutex);
                mailbox->fallbackMenuInput.emplace(overlay, packed);
            }
            heldMenuActions = 0;
        } catch (...) {}
    }

    void publishMenuVisualHandoffs() {
        if (const auto handoff = menu->unlockMapHandoff()) {
            std::lock_guard<std::mutex> lock(mailbox->mutex);
            mailbox->unlockMap.emplace(overlay, *handoff);
            publishedUnlockMap = true;
        }
    }

    void openMenu(const btr::LevelDrawFrame& scene, LevelOverlay next, int flameBalance, int flameAward,
            float bestScore, float previousBest, int lastUnlocked) {
        using btr::StartupPage;
        const bool bonusRating = next == LevelOverlay::BonusRating;
        const bool savedRating = bonusRating || next == LevelOverlay::CampaignRating;
        const bool rating = btr::isLevelRatingOverlay(next);
        const auto page = rating ? (details.daily ? StartupPage::DailyRating : StartupPage::Rating)
            : next == LevelOverlay::BonusWarning ? StartupPage::BonusWarning
            : next == LevelOverlay::BonusResult ? StartupPage::BonusResult
            : next == LevelOverlay::CampaignEnd ? StartupPage::CampaignEnd
            : next == LevelOverlay::Tutorials ? StartupPage::LevelTutorials : StartupPage::Pause;
        btr::StartupStage stage;
        stage.recordOfflineAction = recordAndroidOfflineAction;
        stage.fullGame = true;
        stage.useBuiltInArtwork = true;
        stage.hostSettings = true;
        stage.levelOverlay = true;
        if (page == StartupPage::LevelTutorials) {
            draw.prepareTutorialMenu(scene);
            stage.tutorialLayout = tutorialLayout;
        }
        if (rating && !details.pack && details.nextOwnership) {
            stage.firstOwnershipIndex = details.index + 1;
            stage.ownership.push_back(*details.nextOwnership);
        }
        menu = std::make_unique<btr::StartupMenu>(btr::androidQuadGlesApi(), read, language, false, dragControls, page,
            nullptr, nullptr, details.unlockedAdFree, &draw.textureStore(), std::move(stage));
        if (rating) {
            lastDailyRating = 0;
            mailbox->ratingMenuOpened.store(true, std::memory_order_relaxed);
            btr::LevelProgress progress;
            progress.unlockAll = details.unlockedAdFree;
            progress.lastUnlocked = lastUnlocked;
            const bool campaign = !details.daily && !details.pack;
            const float savedScore = bonusRating ? details.scoreBeforeBonus : scene.scoreAtSettlement;
            menu->prepareRating({progress, details.index, details.ratingCatalogCount, scene.score, details.medals,
                savedScore, details.medals, flameAward, savedRating, details.pack}, campaign, flameBalance);
            menu->prepareUnlockMap(details.index, previousBest, bestScore, details.nextThreshold, campaign);
        } else if (page == StartupPage::BonusResult) menu->prepareBonus(scene.bonus);
        else if (page == StartupPage::LevelTutorials) menu->activateLevelTutorials(tutorials, hiddenTutorials);
        if (rating || page == StartupPage::BonusResult || page == StartupPage::BonusWarning || page == StartupPage::CampaignEnd)
            heldMenuActions |= ResultMenuReady;
    }

    void menuPointer(LevelOverlay page, int phase, float x, float y) {
        if (!menu || !transition.acceptsPointer(page) || phase < 0 || phase > 3) return;
        const auto point = btr::androidTouchMessagePoint(view, {x, y});
        menu->pointer(static_cast<btr::MenuPointer>(phase), point[0], point[1]);
    }

    void requestResult(btr::DeferredLevelResult action) noexcept {
        if (!transition.request(action)) return;
        // Keep the outgoing simulation frozen while either renderer can still receive the request.
        mailbox->resultRequest.publish(overlay);
    }

    LevelMenuInput takeActions() {
        LevelMenuInput input;
        auto& events = input.actions;
        std::vector<jint> navigation;
        if (overlay == LevelOverlay::Tutorials) {
            const auto dismissal = menu->takeLevelTutorialDismissal();
            if (dismissal.messages) {
                hiddenTutorials |= dismissal.hidden;
                mailbox->dismissedTutorials.publish(dismissal);
                events |= TutorialHidden;
            }
        }
        for (auto action = menu->takeCommand(); !action.empty(); action = menu->takeCommand()) {
            if (action == "continue") events |= Continue;
            else if (action == "replay") {
                navigation.push_back(0);
                events |= Replay;
            }
            else if (action == "menu") {
                navigation.push_back(selectLevelMenu);
                events |= Leave;
            }
            else if (action == "worlds") events |= OpenWorlds;
            else if (action == "sound:audio/sfx/DE_Flipper_1.wav") ++input.clicks;
            else if (action == "sound:audio/sfx/unlock_world.wav") events |= PlayUnlock;
            else if (action == "next") {
                navigation.push_back(1);
                events |= Next;
            } else if (action == "previous") {
                navigation.push_back(-1);
                events |= Previous;
            }
            else if (action.rfind("purchase-level:", 0) == 0) events |= PurchaseNext;
            else if (action == "title") events |= OpenTitle;
            else if (action == "bonus:start") requestResult(btr::DeferredLevelResult::launchBonus);
            else if (action == "bonus:complete" || action == "campaign:complete")
                requestResult(btr::DeferredLevelResult::refreshRating);
            else if (action == "music:audio/music/main_menu" && !menuMusicRequested) {
                events |= StartMenuMusic;
                menuMusicRequested = true;
            } else if (action == "wickman-voice") ++input.wickmanRequests;
            else if (action.rfind("daily-rating:", 0) == 0) {
                lastDailyRating = input.rating = action.back() - '0';
                mailbox->dailyRating.store(lastDailyRating, std::memory_order_relaxed);
            }
        }
        if (!navigation.empty()) {
            std::lock_guard<std::mutex> lock(mailbox->mutex);
            auto& queued = mailbox->navigation;
            const auto page = transition.requestedPage();
            if (queued && queued->first == page)
                queued->second.insert(queued->second.end(), navigation.begin(), navigation.end());
            else queued.emplace(page, std::move(navigation));
        }
        return input;
    }

    void saveRopeOrderForCanvas() noexcept {
        if (!submittedOverlay) return;
        try {
            std::vector<std::uint32_t> order;
            std::optional<btr::CanvasSceneHandoff> scene;
            try {
                scene = draw.captureCanvasScene(reading, &order);
            } catch (const std::exception&) {
                // The current rope order still supports a same-frame fallback.
            }
            if (!scene) order = draw.renderedRopeOrder(reading);
            if (order.empty() && !scene) return;
            std::lock_guard<std::mutex> lock(mailbox->mutex);
            mailbox->ropeOrder.emplace(LevelRopeOrderHandoff{reading.simulationRevision,
                btr::levelOverlayHudVisibility(*submittedOverlay), *submittedOverlay != LevelOverlay::Gameplay,
                std::move(order), std::move(scene)});
            mailbox->ropeOrderAvailable.store(true, std::memory_order_release);
            submittedOverlay.reset();
        } catch (const std::exception&) {
            // Canvas can still draw using its own ordering when no handoff is available.
        }
    }

    void restoreContext() {
        saveRopeOrderForCanvas();
        submittedOverlay.reset();
        if (menu) menu->pointer(btr::MenuPointer::Cancel, 0, 0);
        draw.textureStore().invalidate();
        btr::resumeAndroidGraphics(*draw.textureStore().resources(),
            [this] {
                draw.restoreDrawResources();
                if (menu) menu->invalidateFramebuffer();
            },
            [this] {
                initializeLevelGl(view.logicalWidth, view.logicalHeight);
                draw.initializeGraphics();
                mailbox->darkCapable.store(draw.darkModeSupported(), std::memory_order_relaxed);
            },
            [this](btr::GraphicsResumeMessage message) {
                if (menu) menu->notifyContextResume(message);
            });
        overlayClock.clearTickTime(readAndroidTickTime());
    }

    void abandonContext() noexcept {
        mailbox->darkCapable.store(false, std::memory_order_relaxed);
        draw.abandonContext();
        if (menu) menu->abandonContext();
    }
};

template<class T>
T& handleRef(jlong handle) noexcept {
    return *reinterpret_cast<T*>(static_cast<std::uintptr_t>(handle));
}

void failure(JNIEnv& env, const char* error) {
    if (!env.ExceptionCheck()) {
        if (const auto type = env.FindClass("java/lang/IllegalStateException")) env.ThrowNew(type, error);
    }
}

}

int levelSettlementAward(jlong handle, float previousBest) noexcept {
    return handle ? handleRef<LevelSession>(handle).play.androidSettlementAward(previousBest) : 0;
}

std::optional<btr::LevelPlay::SaveResult> levelResultForSave(jlong handle) noexcept {
    return handle ? handleRef<LevelSession>(handle).play.androidSaveResult() : std::nullopt;
}

extern "C" JNIEXPORT jint JNICALL
Java_local_burntherope_revived_NativeLevel_flameAward(JNIEnv*, jclass, jlong handle, jfloat previousBest) {
    return levelSettlementAward(handle, previousBest);
}

extern "C" JNIEXPORT jint JNICALL
Java_local_burntherope_revived_NativeLevel_nextWickmanVoice(JNIEnv*, jclass, jlong handle) {
    return 1 + btr::nextMenuWickmanVoice(handleRef<LevelSession>(handle).random);
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_NativeLevel_setDailyRating(JNIEnv*, jclass, jlong handle, jint rating) {
    handleRef<LevelSession>(handle).mailbox->dailyRating.store(rating, std::memory_order_relaxed);
}

const btr::LevelFrame* levelFrameForSave(jlong handle) noexcept {
    return handle ? &handleRef<LevelSession>(handle).play.frameForSave() : nullptr;
}

const btr::LevelFrame* levelFrameForNavigation(jlong handle, unsigned& index) noexcept {
    if (!handle) return nullptr;
    const auto& level = handleRef<LevelSession>(handle);
    if (!level.play.canSaveBeforeNavigation()) return nullptr;
    index = level.levelIndex;
    return &level.play.frameForSave();
}

unsigned levelRatingNavigation(jlong handle, const btr::SaveProfile& save, bool savedRating) noexcept {
    const auto& level = handleRef<LevelSession>(handle);
    return save.ratingNavigation(level.levelIndex, level.catalogSizes.ratingCount(level.daily),
        level.play.frameForSave().score, level.medals, savedRating, level.daily, level.pack);
}

const btr::CachedDailyPuzzleSelection* levelDailySelection(jlong handle) noexcept {
    if (!handle) return nullptr;
    const auto& selection = handleRef<LevelSession>(handle).dailySelection;
    return selection ? &*selection : nullptr;
}

extern "C" JNIEXPORT jobjectArray JNICALL
Java_local_burntherope_revived_NativeLevel_entranceMusic(JNIEnv* env, jclass, jlong outgoing, jint index,
        jboolean daily, jboolean pack, jint campaignCount, jint packCount, jintArray randomState) {
    try {
        btr::FastRandom menuRandom;
        auto* level = outgoing ? &handleRef<LevelSession>(outgoing) : nullptr;
        if (!level) {
            menuRandom = readRandomState(*env, randomState);
            if (env->ExceptionCheck()) return nullptr;
        }
        btr::PendingLevelLoad pending;
        const auto tracks = btr::receiveLevelLoad(pending, {index, 0, daily, pack, 0.0f},
            {campaignCount, int(btr::DailyPuzzleCatalog::capacity), packCount}, level && level->daily,
            level ? level->random : menuRandom);
        if (!level) {
            writeRandomState(*env, randomState, menuRandom);
            if (env->ExceptionCheck()) return nullptr;
        }
        const auto stringClass = env->FindClass("java/lang/String");
        if (!stringClass) return nullptr;
        const jsize count = tracks[1] ? 2 : 1;
        const auto result = env->NewObjectArray(count, stringClass, nullptr);
        if (!result) return nullptr;
        for (jsize i = 0; i < count; ++i) {
            const auto value = env->NewStringUTF(btr::androidMp3Path(tracks[i]).c_str());
            if (!value) return nullptr;
            env->SetObjectArrayElement(result, i, value);
            if (env->ExceptionCheck()) return nullptr;
        }
        return result;
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return nullptr;
    }
}

extern "C" JNIEXPORT jfloat JNICALL
Java_local_burntherope_revived_NativeLevel_bonusTotal(JNIEnv*, jclass, jlong handle) {
    return handleRef<LevelSession>(handle).play.bonusTotal();
}

extern "C" JNIEXPORT jobjectArray JNICALL
Java_local_burntherope_revived_NativeLevel_bonusTextValues(JNIEnv* env, jclass, jlong handle) {
    try {
        const auto result = handleRef<LevelSession>(handle).play.bonusResult();
        const std::array values{btr::formatTimedBonusField(U"", result.bugs),
            btr::formatTimedBonusField(U"", result.timeBonus), btr::formatTimedBonusField(U"", result.total)};
        const auto stringClass = env->FindClass("java/lang/String");
        if (!stringClass) return nullptr;
        const auto output = env->NewObjectArray(static_cast<jsize>(values.size()), stringClass, nullptr);
        if (!output) return nullptr;
        for (jsize i = 0; i < static_cast<jsize>(values.size()); ++i) {
            const std::string ascii(values[i].begin(), values[i].end());
            const auto value = env->NewStringUTF(ascii.c_str());
            if (!value) return nullptr;
            env->SetObjectArrayElement(output, i, value);
            if (env->ExceptionCheck()) return nullptr;
        }
        return output;
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return nullptr;
    }
}

extern "C" JNIEXPORT jlong JNICALL
Java_local_burntherope_revived_NativeLevel_create(JNIEnv* env, jclass, jobject manager, jstring path,
        jstring background, jstring bonusPath, jintArray tutorialIds, jint seenTutorials,
        jboolean timed, jfloat time, jfloat bronze, jfloat silver, jfloat gold, jfloat best, jfloat campaignBest,
        jboolean dark, jboolean pack, jint index, jint campaignCount, jint packCount, jfloat scoreBeforeBonus,
        jboolean bonusLayout, jboolean dragControls, jint flameStyle, jint flameSize, jobject activity,
        jfloat masterEffects, jboolean daily, jint dailyId, jstring directory, jintArray randomState, jfloat particleTime) {
    auto* assets = AAssetManager_fromJava(env, manager);
    if (!assets) return 0;
    const auto request = timed ? btr::makeBonusLevelLoadRequest(index, scoreBeforeBonus)
        : btr::LevelLoadRequest{index, 0, daily, pack, scoreBeforeBonus};
    const LevelAssetString normalLayout{*env, request.bonus ? nullptr : path};
    if (!normalLayout.valid()) return 0;
    const LevelAssetString normalBackground{*env, request.bonus ? nullptr : background};
    if (!normalBackground.valid()) return 0;
    const LevelAssetString bonusLayoutPath{*env, request.bonus ? bonusPath : nullptr};
    if (!bonusLayoutPath.valid()) return 0;
    const LevelAssetString dailyDirectory{*env, request.daily ? directory : nullptr};
    if (!dailyDirectory.valid()) return 0;
    const auto contextAssets = btr::selectLevelContextAssets(normalLayout.view(), normalBackground.view(),
        bonusLayoutPath.view(), request.bonus != 0);
    try {
        std::vector<jint> identifiers(static_cast<std::size_t>(env->GetArrayLength(tutorialIds)));
        if (!identifiers.empty())
            env->GetIntArrayRegion(tutorialIds, 0, static_cast<jsize>(identifiers.size()), identifiers.data());
        if (env->ExceptionCheck()) return 0;
        auto tutorials = btr::selectLevelTutorials(identifiers.data(), identifiers.size(), seenTutorials | btr::speedTutorialMask, request.bonus != 0);
        const bool keepTutorialLayout = !tutorials.empty();
        auto read = btr::androidTextureReader(*assets);
        std::optional<btr::CachedDailyPuzzleSelection> dailySelection;
        LevelLayoutSource layout{contextAssets.layout, {},
            btr::levelUsesMonochromeRopes(request.bonus != 0, request.daily != 0, request.pack != 0)};
        if (request.daily) {
            const std::filesystem::path directory(dailyDirectory.view());
            dailySelection = btr::readCachedDailyPuzzleSelection(directory, dailyId);
            if (!dailySelection || dailySelection->catalogIds.empty())
                throw std::runtime_error("Daily puzzle no longer belongs to a complete cached catalog");
            layout.cachedSvg = directory / btr::cachedDailyPuzzleFilename(dailyId);
        }
        // Level simulation and its audio requests run on this UI thread. GLES reads published frames only.
        auto random = readRandomState(*env, randomState);
        if (env->ExceptionCheck()) return 0;
        const auto levelIndex = dailySelection ? dailySelection->row : btr::resolveLevelLoadIndex(request,
            {campaignCount, int(btr::DailyPuzzleCatalog::capacity), packCount}, daily != JNI_FALSE);
        const auto game = new LevelSession(env, layout, std::move(read), contextAssets.background,
            request.bonus != 0, time, std::move(tutorials),
            {{bronze, silver, gold}, best, btr::levelHudCaptionNumber(static_cast<unsigned>(levelIndex), request.pack != 0),
                campaignBest},
            {dark != JNI_FALSE, request.daily != 0, request.pack != 0,
                bonusLayout != JNI_FALSE, request.scoreBeforeBonus, dragControls != JNI_FALSE, false, flameStyle,
                btr::menuFlameEmissionRate(flameSize), keepTutorialLayout, true}, random,
            activity, masterEffects, campaignCount, packCount, static_cast<unsigned>(levelIndex),
            std::move(dailySelection));
        game->play.setParticleTime(particleTime);
        return static_cast<jlong>(reinterpret_cast<std::uintptr_t>(game));
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return 0;
    }
}

extern "C" JNIEXPORT jlong JNICALL
Java_local_burntherope_revived_NativeLevel_createTitleLevel(JNIEnv* env, jclass, jobject manager,
        jobject activity, jfloat best, jboolean dragControls, jint flameStyle, jint flameSize, jfloat masterEffects, jintArray randomState,
        jfloat particleTime) {
    auto* assets = AAssetManager_fromJava(env, manager);
    if (!assets) return 0;
    try {
        auto read = btr::androidTextureReader(*assets);
        btr::LevelDefinition definition;
        unsigned index;
        if (!btr::readLastLevelDefinition(read("xml_bin/levels.bin"), definition, index)) return 0;
        auto random = readRandomState(*env, randomState);
        if (env->ExceptionCheck()) return 0;
        btr::LevelPlayEnvironment view;
        view.embedded = true;
        view.dragControls = dragControls != JNI_FALSE;
        view.dark = definition.dark;
        view.flameStyle = flameStyle;
        view.useBuiltInArtwork = true;
        view.particleEmissionRate = btr::menuFlameEmissionRate(flameSize);
        const LevelLayoutSource layout{definition.layout, {}, false};
        const auto game = new LevelSession(env, layout, std::move(read), definition.background,
            false, 0.0f, {}, {{definition.medals.bronze, definition.medals.silver, definition.medals.gold}, best, index + 1},
            view, random, activity, masterEffects, 0, 0, index, std::nullopt);
        game->play.setParticleTime(particleTime);
        return reinterpret_cast<jlong>(game);
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return 0;
    }
}

extern "C" JNIEXPORT jint JNICALL
Java_local_burntherope_revived_NativeLevel_readLevelIndex(JNIEnv*, jclass, jlong handle) {
    return static_cast<jint>(handleRef<LevelSession>(handle).levelIndex);
}

extern "C" JNIEXPORT jstring JNICALL
Java_local_burntherope_revived_NativeLevel_readCanvasBackground(JNIEnv* env, jclass, jlong handle) {
    const auto& asset = handleRef<LevelSession>(handle).background;
    return env->NewStringUTF(asset.c_str());
}

extern "C" JNIEXPORT jintArray JNICALL
Java_local_burntherope_revived_NativeLevel_readTutorials(JNIEnv* env, jclass, jlong handle) {
    const auto& tutorials = handleRef<LevelSession>(handle).tutorials;
    const auto count = static_cast<jsize>(tutorials.size());
    const auto result = env->NewIntArray(count);
    if (result && count) env->SetIntArrayRegion(result, 0, count, tutorials.data());
    return result;
}

extern "C" JNIEXPORT jobject JNICALL
Java_local_burntherope_revived_NativeLevel_loadCanvasMenuLayout(JNIEnv* env, jclass, jlong handle, jint id,
        jboolean unlockedAdFree, jstring locale, jint atlasWidth, jint atlasHeight, jint navigation,
        jint balance, jint award, jint unlockIndex, jint unlockOverlay,
        jfloat previousScore, jfloat savedScore, jfloat nextThreshold) {
    try {
        auto& session = handleRef<LevelSession>(handle);
        const bool purchasePopup = btr::isCanvasPurchasePage(id);
        const bool unlockPopup = id == btr::canvasUnlockMapPage;
        const bool separateOverlay = purchasePopup || unlockPopup;
        if (!separateOverlay) {
            session.canvasRatingCurrency.reset();
            session.canvasSpriteAnimations.clear();
        }
        std::string asset;
        std::optional<btr::LevelCanvasRating> rating;
        switch (id) {
        case btr::canvasPausePage: asset = "xml_bin/pause_menu_unlocked.bin"; break;
        case btr::canvasBonusWarningPage: asset = "xml_bin/bonus_warning_menu.bin"; break;
        case btr::canvasBonusResultPage: asset = "xml_bin/bonus_menu.bin"; break;
        case btr::canvasCampaignEndPage: asset = "xml_bin/endgame_menu.bin"; break;
        case btr::canvasPurchaseConfirmPage: asset = "xml_bin/rating_menu_lite.bin"; break;
        case btr::canvasUnlockMapPage:
            asset = unlockedAdFree ? "xml_bin/rating_menu.bin" : "xml_bin/rating_menu_lite.bin";
            break;
        case btr::canvasRatingPage:
        case btr::canvasBonusRatingPage:
        case btr::canvasCampaignRatingPage: {
            asset = session.daily || unlockedAdFree ? "xml_bin/rating_menu.bin" : "xml_bin/rating_menu_lite.bin";
            const auto page = id == btr::canvasBonusRatingPage ? LevelOverlay::BonusRating
                : id == btr::canvasCampaignRatingPage ? LevelOverlay::CampaignRating : LevelOverlay::Rating;
            const float score = session.play.ratingScore(page);
            rating = btr::LevelCanvasRating{btr::levelResultArtwork(score, session.medals),
                static_cast<unsigned>(navigation), session.daily && score >= session.medals.bronze};
            break;
        }
        default:
            if (id < 0) return nullptr;
            asset = "xml_bin/level_menu.bin";
        }
        const auto* prepared = id >= 0 ? session.tutorialLayout.get() : nullptr;
        if (!prepared && (!session.canvasOverlay || session.canvasOverlay->asset != asset)) {
            auto page = std::make_unique<LevelSession::OverlayLayout>();
            page->asset = asset;
            const auto bytes = session.readCanvasAsset(asset);
            btr::MenuBinaryReader reader(bytes);
            if (!btr::readMenuLayout(reader, page->layout)) return nullptr;
            auto& buttons = page->layout.buttons;
            buttons.erase(std::remove_if(buttons.begin(), buttons.end(), [](const auto& button) {
                return !button.sprites.empty() && btr::isLegacyPromotionControl(button.sprites.front().name);
            }), buttons.end());
            session.canvasOverlay = std::move(page);
        }
        const auto& layout = prepared ? *prepared : session.canvasOverlay->layout;
        const btr::MenuUnlockMapData* unlockMap = nullptr;
        if (unlockPopup) {
            const auto item = std::find_if(layout.unlockMaps.begin(), layout.unlockMaps.end(), [&](const auto& map) {
                return btr::unlockMapEarned(static_cast<unsigned>(unlockIndex), map.properties[0], previousScore,
                    savedScore, nextThreshold, unlockIndex >= 0 && !session.daily && !session.pack);
            });
            if (item == layout.unlockMaps.end()) return nullptr;
            unlockMap = &*item;
        }

        const LevelAssetString languageName{*env, locale};
        if (!languageName.valid()) return nullptr;
        const int language = btr::menuLanguageForLocale(languageName.view());
        const auto menu = [&]() -> std::optional<btr::LevelCanvasMenu> {
            if (separateOverlay) return btr::layoutLevelCanvasMenu(layout, id, language, nullptr, unlockMap);
            if (id < 0) {
                auto& index = session.canvasOverlay->index;
                if (!index) index.emplace(layout);
                return index->compose(id, language, rating ? &*rating : nullptr);
            }
            const auto visible = session.visibleTutorials();
            if (!prepared) return btr::layoutLevelCanvasTutorials(layout, visible);
            if (!session.canvasTutorialIndex) session.canvasTutorialIndex.emplace(*prepared);
            return session.canvasTutorialIndex->compose(visible);
        }();
        if (!menu) return nullptr;
        if (id >= 0 && !session.canvasTutorialTouch)
            session.canvasTutorialTouch = std::make_unique<btr::LevelCanvasTutorialTouch>(layout, session.audio);
        btr::LevelCanvasHudFont font;
        btr::MenuLocalization localization;
        if (!localization.loadFromAssets(language, session.readCanvasAsset)) return nullptr;
        const bool outlineLocale = language == 5 || language == 6;
        const bool bitmapLabels = !outlineLocale && atlasWidth > 0 && atlasHeight > 0 &&
            font.open(session.readCanvasAsset, atlasWidth, atlasHeight);
        btr::MenuFontDefinition outlineDefinition;
        std::unique_ptr<btr::OutlineFont> outlineFont;
        if (outlineLocale && btr::readMenuFont(session.readCanvasAsset(language == 5
                ? "xml_bin/burntherope_zh.bin" : "xml_bin/burntherope_ko.bin"), outlineDefinition)) {
            if (unlockPopup) outlineDefinition.rgb = {1.0f, 1.0f, 1.0f};
            outlineFont = std::make_unique<btr::OutlineFont>(
                session.readCanvasAsset(outlineDefinition.resource + ".ttf"), outlineDefinition.pointSize);
        }
        jobjectArray outlines = nullptr;
        jclass outlineClass = nullptr;
        jmethodID outlineCtor = nullptr;
        const auto textCount = static_cast<jsize>(menu->labels.size());
        if (outlineFont && outlineFont->isOpen()) {
            outlineClass = env->FindClass("local/burntherope/revived/NativeLevel$TutorialOutlineLabel");
            if (!outlineClass) return nullptr;
            outlineCtor = env->GetMethodID(outlineClass, "<init>", "(FFFFFII[I[I)V");
            if (!outlineCtor) return nullptr;
            outlines = env->NewObjectArray(textCount, outlineClass, nullptr);
            if (!outlines) return nullptr;
        }

        std::vector<jfloat> geometry;
        std::vector<jfloat> glyphs;
        std::vector<jfloat> crops;
        geometry.reserve(menu->sprites.size() * 6 + menu->labels.size() * 5);
        crops.reserve(menu->sprites.size() * 4);
        const auto spriteCount = static_cast<jint>(menu->sprites.size());
        const auto stringClass = env->FindClass("java/lang/String");
        if (!stringClass) return nullptr;
        const auto names = env->NewObjectArray(spriteCount + textCount, stringClass, nullptr);
        if (!names) return nullptr;
        jsize index = 0;
        const auto appendName = [&](jobjectArray target, jsize slot, const char* name) {
            const auto value = env->NewStringUTF(name);
            if (!value) return false;
            env->SetObjectArrayElement(target, slot, value);
            env->DeleteLocalRef(value);
            return !env->ExceptionCheck();
        };
        for (const auto& sprite : menu->sprites) {
            if (!appendName(names, index++, sprite.name.data())) return nullptr;
            geometry.insert(geometry.end(), sprite.rect.begin(), sprite.rect.end());
            geometry.insert(geometry.end(), {float(sprite.ratingStar), float(sprite.useTextureExtent)});
            auto crop = sprite.crop;
            if (!separateOverlay && !sprite.animation.empty()) {
                btr::SpriteAnimation frames;
                frames.texture = {1, 1, false}; // Canvas consumes logical atlas pixels.
                if (frames.load(session.readCanvasAsset(sprite.animation))) {
                    frames.play(0);
                    if (frames.active) {
                        crop = frames.uv;
                        session.canvasSpriteAnimations.push_back({(index - 1) * 4, std::move(frames)});
                    }
                }
            }
            crops.insert(crops.end(), crop.begin(), crop.end());
        }
        const auto bonus = id == btr::canvasBonusResultPage ? std::optional{session.play.bonusResult()} : std::nullopt;
        const bool hasPressArtwork = std::any_of(menu->buttons.begin(), menu->buttons.end(), [](const auto& button) {
            return button.pressedSprite >= 0 || button.pressedLabel >= 0;
        });
        std::vector<jchar> utf16;
        std::vector<jint> labelGlyphEnds;
        const bool trackGlyphEnds = bitmapLabels && (purchasePopup || id >= 0 || hasPressArtwork);
        if (trackGlyphEnds) labelGlyphEnds.reserve(menu->labels.size());
        for (const auto* labelData : menu->labels) {
            const auto& text = *labelData;
            const int labelIndex = index - spriteCount;
            const auto key = purchasePopup && labelIndex < 2
                ? btr::levelPurchasePrompt(id == btr::canvasPurchaseConfirmPage, labelIndex == 1)
                : btr::menuTextKey(text.text, session.dragControls);
            auto caption = btr::decodeMenuText(localization.textViewByKey(key));
            if (bonus) caption = btr::formatTimedBonusMenuLabel(text.name, caption, *bonus);
            const auto display = std::u32string_view(caption).substr(0, caption.find(U'\0'));
            utf16.assign(display.begin(), display.end());
            const auto rendered = env->NewString(utf16.data(), static_cast<jsize>(utf16.size()));
            if (!rendered) return nullptr;
            env->SetObjectArrayElement(names, index++, rendered);
            env->DeleteLocalRef(rendered);
            if (env->ExceptionCheck()) return nullptr;
            const auto& p = text.properties;
            float scale;
            std::memcpy(&scale, &p[2], sizeof(scale));
            geometry.insert(geometry.end(), {float(static_cast<int>(p[5])), float(static_cast<int>(p[6])),
                float(static_cast<int>(p[7])), scale, float(p[4])});
            if (bitmapLabels) {
                font.appendMenuGlyphs(glyphs, text, caption);
                if (trackGlyphEnds) labelGlyphEnds.push_back(static_cast<jint>(glyphs.size()));
            } else if (outlines) {
                const auto label = btr::rasterizeLevelCanvasOutlineLabel(text, outlineDefinition, *outlineFont, caption);
                const auto bitmap = makeCanvasOutlineLabel(*env, outlineClass, outlineCtor, label, float(static_cast<int>(p[11])));
                if (env->ExceptionCheck()) return nullptr;
                if (!bitmap) continue;
                env->SetObjectArrayElement(outlines, index - spriteCount - 1, bitmap);
                env->DeleteLocalRef(bitmap);
                if (env->ExceptionCheck()) return nullptr;
            }
        }
        jobject currencyLabel = nullptr;
        if (menu->currency && (bitmapLabels || outlines)) {
            auto& currency = session.canvasRatingCurrency.emplace(menu->currency->label.text, balance,
                award);
            if (bitmapLabels) currency.bitmapFont.emplace(std::move(font));
            else {
                currency.outlineDefinition = std::move(outlineDefinition);
                currency.outlineFont = std::move(outlineFont);
            }
            currencyLabel = currency.label(*env, outlineClass, outlineCtor);
            if (!currencyLabel || env->ExceptionCheck()) return nullptr;
        }
        const auto classId = env->FindClass("local/burntherope/revived/NativeLevel$CanvasMenuLayout");
        if (!classId) return nullptr;
        const auto ctor = env->GetMethodID(classId, "<init>",
            "(I[Ljava/lang/String;[F[F[Llocal/burntherope/revived/NativeLevel$TutorialOutlineLabel;[Ljava/lang/String;[F[FZ"
            "Llocal/burntherope/revived/NativeLevel$CanvasCurrencyLabel;[I[I[I[I[Ljava/lang/String;)V");
        if (!ctor) return nullptr;
        const auto layoutArray = env->NewFloatArray(static_cast<jsize>(geometry.size()));
        if (!layoutArray) return nullptr;
        env->SetFloatArrayRegion(layoutArray, 0, static_cast<jsize>(geometry.size()), geometry.data());
        if (env->ExceptionCheck()) return nullptr;
        const auto glyphArray = env->NewFloatArray(static_cast<jsize>(glyphs.size()));
        if (!glyphArray) return nullptr;
        if (!glyphs.empty()) env->SetFloatArrayRegion(glyphArray, 0, static_cast<jsize>(glyphs.size()), glyphs.data());
        if (env->ExceptionCheck()) return nullptr;
        const auto controlCount = static_cast<jsize>(menu->buttons.size());
        const auto controlArray = env->NewObjectArray(controlCount, stringClass, nullptr);
        if (!controlArray) return nullptr;
        std::vector<jfloat> hitRects;
        hitRects.reserve(menu->buttons.size() * 4);
        for (jsize i = 0; i < controlCount; ++i) {
            const auto& button = menu->buttons[i];
            if (!appendName(controlArray, i, button.name.data())) return nullptr;
            hitRects.insert(hitRects.end(), button.rect.begin(), button.rect.end());
        }
        const auto hitArray = env->NewFloatArray(static_cast<jsize>(hitRects.size()));
        if (!hitArray) return nullptr;
        if (!hitRects.empty()) env->SetFloatArrayRegion(hitArray, 0, static_cast<jsize>(hitRects.size()), hitRects.data());
        if (env->ExceptionCheck()) return nullptr;
        const auto cropArray = env->NewFloatArray(static_cast<jsize>(crops.size()));
        if (!cropArray) return nullptr;
        if (!crops.empty()) env->SetFloatArrayRegion(cropArray, 0, static_cast<jsize>(crops.size()), crops.data());
        jintArray glyphEnds = nullptr;
        if (!labelGlyphEnds.empty()) {
            const auto count = static_cast<jsize>(labelGlyphEnds.size());
            glyphEnds = env->NewIntArray(count);
            if (!glyphEnds) return nullptr;
            env->SetIntArrayRegion(glyphEnds, 0, count, labelGlyphEnds.data());
        }
        if (unlockMap && !env->ExceptionCheck()) {
            float fadeStart, fadeDuration;
            std::memcpy(&fadeStart, &unlockMap->properties[1], sizeof(fadeStart));
            std::memcpy(&fadeDuration, &unlockMap->properties[2], sizeof(fadeDuration));
            session.canvasUnlockMap.emplace(fadeStart, fadeDuration, !unlockMap->sprites.empty(),
                session.readCanvasAsset("xml_bin/level_complete_dance.bin"));
            std::optional<btr::UnlockMapHandoff> handoff;
            {
                std::lock_guard<std::mutex> lock(session.mailbox->mutex);
                auto& published = session.mailbox->unlockMap;
                if (published && published->first == static_cast<LevelOverlay>(unlockOverlay))
                    handoff = published->second;
            }
            if (handoff) session.canvasUnlockMap->resume(*handoff);
        }
        if (env->ExceptionCheck()) return nullptr;
        jintArray tutorialDrawOrder = nullptr;
        if (id >= 0) {
            const auto count = static_cast<jsize>(menu->tutorialDrawOrder.size());
            tutorialDrawOrder = env->NewIntArray(count);
            if (!tutorialDrawOrder) return nullptr;
            if (count) env->SetIntArrayRegion(tutorialDrawOrder, 0, count, menu->tutorialDrawOrder.data());
        }
        if (env->ExceptionCheck()) return nullptr;
        jintArray pressedArtwork = nullptr;
        if (hasPressArtwork) {
            std::vector<jint> indices;
            indices.reserve(menu->buttons.size() * 2);
            for (const auto& button : menu->buttons) {
                indices.push_back(button.pressedSprite);
                indices.push_back(button.pressedLabel);
            }
            const auto count = static_cast<jsize>(indices.size());
            pressedArtwork = env->NewIntArray(count);
            if (!pressedArtwork) return nullptr;
            env->SetIntArrayRegion(pressedArtwork, 0, count, indices.data());
            if (env->ExceptionCheck()) return nullptr;
        }
        jintArray controlDepths = nullptr;
        jobjectArray controlSounds = nullptr;
        if (id < 0 && !separateOverlay && controlCount != 0) {
            controlDepths = env->NewIntArray(controlCount);
            if (!controlDepths) return nullptr;
            controlSounds = env->NewObjectArray(controlCount, stringClass, nullptr);
            if (!controlSounds) return nullptr;
            std::vector<jint> depths;
            depths.reserve(menu->buttons.size());
            for (jsize i = 0; i < controlCount; ++i) {
                const auto& button = menu->buttons[i];
                depths.push_back(button.depth);
                if (!button.sound.empty() && !appendName(controlSounds, i, button.sound.data())) return nullptr;
            }
            env->SetIntArrayRegion(controlDepths, 0, controlCount, depths.data());
            if (env->ExceptionCheck()) return nullptr;
        }
        const auto result = env->NewObject(classId, ctor, spriteCount, names, layoutArray, glyphArray, outlines,
            controlArray, hitArray, cropArray, jboolean(!separateOverlay && (!session.canvasSpriteAnimations.empty() ||
                (session.canvasRatingCurrency && session.canvasRatingCurrency->needsFrame()))), currencyLabel, glyphEnds,
            tutorialDrawOrder, pressedArtwork, controlDepths, controlSounds);
        if (result && rating) session.play.updateAndroidOverlay(LevelOverlay::Rating);
        return result;
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return nullptr;
    }
}

extern "C" JNIEXPORT jint JNICALL
Java_local_burntherope_revived_NativeLevel_advanceCanvasUnlockMap(JNIEnv* env, jclass, jlong handle,
        jfloat elapsed, jboolean dismiss, jfloatArray dance) {
    auto& map = handleRef<LevelSession>(handle).canvasUnlockMap;
    if (!map) return 0;
    if (dismiss) map->requestDismiss();
    const auto& frame = map->tick(elapsed);
    if (!frame.dance.empty())
        env->SetFloatArrayRegion(dance, 0, static_cast<jsize>(frame.dance.size()), frame.dance.data());
    return static_cast<jint>(frame.alpha | (frame.sound ? 256 : 0) | (frame.leave ? 512 : 0) |
        (frame.animating ? 1024 : 0) | (static_cast<unsigned>(frame.dance.size() / 9) << 11));
}

extern "C" JNIEXPORT jboolean JNICALL
Java_local_burntherope_revived_NativeLevel_takePendingResultRequest(JNIEnv*, jclass, jlong handle, jint page) {
    return handleRef<LevelSession>(handle).mailbox->resultRequest.take(static_cast<LevelOverlay>(page));
}

extern "C" JNIEXPORT jintArray JNICALL
Java_local_burntherope_revived_NativeLevel_takeMenuNavigation(JNIEnv* env, jclass, jlong handle, jint page) {
    auto& mailbox = *handleRef<LevelSession>(handle).mailbox;
    std::lock_guard<std::mutex> lock(mailbox.mutex);
    auto& queued = mailbox.navigation;
    if (!queued || queued->first != static_cast<LevelOverlay>(page)) return nullptr;
    const auto count = static_cast<jsize>(queued->second.size());
    const auto result = env->NewIntArray(count);
    if (result) {
        env->SetIntArrayRegion(result, 0, count, queued->second.data());
        if (!env->ExceptionCheck()) queued.reset();
    }
    return result;
}

extern "C" JNIEXPORT jlong JNICALL
Java_local_burntherope_revived_NativeLevel_takeFallbackMenuInput(JNIEnv*, jclass, jlong handle, jint page) {
    auto& mailbox = *handleRef<LevelSession>(handle).mailbox;
    std::lock_guard<std::mutex> lock(mailbox.mutex);
    const auto input = std::exchange(mailbox.fallbackMenuInput, std::nullopt);
    return input && (input->first == static_cast<LevelOverlay>(page) || (input->second & TutorialHidden))
        ? static_cast<jlong>(input->second) : 0;
}

extern "C" JNIEXPORT jint JNICALL
Java_local_burntherope_revived_NativeLevel_advanceCanvasMenuAnimations(JNIEnv* env, jclass, jlong handle,
        jfloat elapsed, jfloatArray crops, jint balance) {
    try {
        auto& session = handleRef<LevelSession>(handle);
        bool active = false;
        for (auto& item : session.canvasSpriteAnimations) {
            if (!item.frames.active) continue;
            item.frames.dirty = false;
            item.frames.tick(elapsed);
            if (item.frames.dirty) {
                env->SetFloatArrayRegion(crops, item.index, static_cast<jsize>(item.frames.uv.size()), item.frames.uv.data());
                if (env->ExceptionCheck()) return 0;
            }
            active |= item.frames.active;
        }
        bool updated = false;
        if (auto& currency = session.canvasRatingCurrency) {
            updated = currency->tick(balance, elapsed);
            active |= currency->needsFrame();
        }
        return (active ? 1 : 0) | (updated ? 2 : 0);
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return 0;
    }
}

extern "C" JNIEXPORT jobject JNICALL
Java_local_burntherope_revived_NativeLevel_readCanvasCurrencyLabel(JNIEnv* env, jclass, jlong handle) {
    try {
        auto& currency = handleRef<LevelSession>(handle).canvasRatingCurrency;
        return currency ? currency->label(*env) : nullptr;
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return nullptr;
    }
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_NativeLevel_destroy(JNIEnv*, jclass, jlong handle) {
    delete &handleRef<LevelSession>(handle);
}

extern "C" JNIEXPORT jintArray JNICALL
Java_local_burntherope_revived_NativeLevel_readBorderPieces(JNIEnv* env, jclass) {
    try {
        std::vector<btr::LevelDrawSprite> sprites;
        btr::addLevelBorderSprites(sprites, 2, false, false, btr::levelBorderDepth);
        std::vector<jint> pieces;
        pieces.reserve(sprites.size() * 6);
        for (const auto& sprite : sprites) {
            pieces.insert(pieces.end(), {jint(sprite.origin.x), jint(sprite.origin.y), jint(sprite.uv[0]),
                jint(sprite.uv[1]), jint(sprite.size.x), jint(sprite.size.y)});
        }
        const auto count = static_cast<jsize>(pieces.size());
        const auto result = env->NewIntArray(count);
        if (result && count) env->SetIntArrayRegion(result, 0, count, pieces.data());
        return result;
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return nullptr;
    }
}

extern "C" JNIEXPORT jfloat JNICALL
Java_local_burntherope_revived_NativeLevel_disposeSimulation(JNIEnv* env, jclass, jlong handle, jintArray randomState) {
    auto& session = handleRef<LevelSession>(handle);
    const float remainder = session.play.particleTime();
    session.play.dispose();
    writeRandomState(*env, randomState, session.random);
    return remainder;
}

extern "C" JNIEXPORT jboolean JNICALL
Java_local_burntherope_revived_NativeLevel_pause(JNIEnv*, jclass, jlong handle, jboolean active,
        jboolean fromActivity, jboolean unlockAll) {
    return handleRef<LevelSession>(handle).play.setAndroidPaused(active != JNI_FALSE,
        fromActivity != JNI_FALSE, unlockAll != JNI_FALSE);
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_NativeLevel_requestResume(JNIEnv*, jclass, jlong handle) {
    handleRef<LevelSession>(handle).play.requestAndroidResume();
}

extern "C" JNIEXPORT jint JNICALL
Java_local_burntherope_revived_NativeLevel_touch(JNIEnv* env, jclass, jlong handle,
        jint phase, jfloat x, jfloat y, jint width, jint height, jboolean tilt, jint overlay, jboolean canvasLighting,
        jboolean canvasTutorial) {
    try {
        if (!handle || phase < 0 || phase > 3) return false;
        const auto action = static_cast<btr::LevelTouchPhase>(phase);
        auto& session = handleRef<LevelSession>(handle);
        if (!btr::androidJniEnvironmentValid(session.environment, env)) return false;
        std::array<int, 2> point{};
        if (action != btr::LevelTouchPhase::Cancel) {
            if (width <= 0 || height <= 0) return false;
            if (session.touchWidth != width || session.touchHeight != height) {
                btr::resizeAndroidViewport(session.touchViewport, width, height);
                session.touchWidth = width;
                session.touchHeight = height;
            }
            point = btr::androidTouchMessagePoint(session.touchViewport, {x, y});
        }
        const auto page = static_cast<LevelOverlay>(overlay);
        session.play.updateAndroidOverlay(page, session.mailbox->ratingMenuOpened.load(std::memory_order_relaxed));
        bool pause = false;
        const bool ignited = session.play.androidTouch(action, point[0], point[1], tilt != JNI_FALSE,
            action == btr::LevelTouchPhase::Down && (canvasLighting != JNI_FALSE ||
                session.mailbox->darkCapable.load(std::memory_order_relaxed)),
            page == LevelOverlay::Gameplay ? &pause : nullptr);
        if (ignited) ++session.simulationRevision;
        if (session.canvasTutorialTouch) {
            if (page == LevelOverlay::Tutorials && canvasTutorial) {
                const auto dismissal = session.canvasTutorialTouch->pointer(action, point[0], point[1],
                    session.visibleTutorials());
                if (dismissal.messages) session.mailbox->dismissedTutorials.publish(dismissal);
                return dismissal.messages ? 4 : 0;
            }
            if (action == btr::LevelTouchPhase::Cancel || action == btr::LevelTouchPhase::Down)
                session.canvasTutorialTouch->pointer(btr::LevelTouchPhase::Cancel, 0, 0, 0);
        }
        return static_cast<jint>(ignited) | (pause ? 2 : 0);
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return false;
    }
}

extern "C" JNIEXPORT jfloatArray JNICALL
Java_local_burntherope_revived_NativeLevel_readLightStyle(JNIEnv* env, jclass) {
    const auto& rgb = btr::legacyFlameLightRgb;
    const jfloat style[]{float(btr::levelLightViewportWidth), float(btr::levelLightViewportHeight),
        btr::legacyFlameLightScale, float(rgb[0] << 16 | rgb[1] << 8 | rgb[2])};
    constexpr auto count = static_cast<jsize>(std::size(style));
    const auto output = env->NewFloatArray(count);
    if (output) env->SetFloatArrayRegion(output, 0, count, style);
    return output;
}

extern "C" JNIEXPORT jobjectArray JNICALL
Java_local_burntherope_revived_NativeLevel_readBugTextures(JNIEnv* env, jclass) {
    try {
        const auto& textures = btr::LevelPlay::bugTextures();
        const auto stringClass = env->FindClass("java/lang/String");
        if (!stringClass) return nullptr;
        const auto count = static_cast<jsize>(textures.size());
        const auto output = env->NewObjectArray(count, stringClass, nullptr);
        env->DeleteLocalRef(stringClass);
        if (!output) return nullptr;
        for (jsize i = 0; i < count; ++i) {
            const std::string asset(textures[i].substr(4));
            const auto name = env->NewStringUTF(asset.c_str());
            if (!name) return nullptr;
            env->SetObjectArrayElement(output, i, name);
            env->DeleteLocalRef(name);
            if (env->ExceptionCheck()) return nullptr;
        }
        return output;
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return nullptr;
    }
}

extern "C" JNIEXPORT jboolean JNICALL
Java_local_burntherope_revived_NativeLevel_accelerometer(JNIEnv* env, jclass, jlong handle,
        jfloat x, jfloat y, jfloat z, jint orientation) {
    if (!handle) return JNI_FALSE;
    auto& session = handleRef<LevelSession>(handle);
    return btr::androidJniEnvironmentValid(session.environment, env) &&
        session.play.androidAcceleration({x, y, z}, orientation, readAndroidTickTime());
}

extern "C" JNIEXPORT jfloat JNICALL
Java_local_burntherope_revived_NativeLevel_visualRotation(JNIEnv*, jclass, jlong handle, jboolean tilt) {
    return handleRef<LevelSession>(handle).play.visualRotation(tilt != JNI_FALSE);
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_NativeLevel_resetControlInput(JNIEnv*, jclass, jlong handle) {
    handleRef<LevelSession>(handle).play.resetAndroidControlInput();
}

extern "C" JNIEXPORT jlong JNICALL
Java_local_burntherope_revived_NativeLevel_resolveNavigation(JNIEnv*, jclass, jlong level, jint action) {
    auto& session = handleRef<LevelSession>(level);
    const auto navigation = static_cast<btr::LevelNavigation>(action);
    const auto request = btr::makeLevelNavigationRequest(navigation, session.levelIndex, session.daily, session.pack);
    const int destination = btr::resolveLevelLoadIndex(request, session.catalogSizes, session.daily);
    const jlong group = request.daily ? 2 : request.pack ? 1 : 0;
    return (group << 32) | static_cast<std::uint32_t>(destination);
}

extern "C" JNIEXPORT jint JNICALL
Java_local_burntherope_revived_NativeLevel_selectionPage(JNIEnv*, jclass, jint index, jboolean pack) {
    return static_cast<jint>(btr::levelSelectionPage(static_cast<std::uint32_t>(index), pack != JNI_FALSE));
}

namespace {

jobject readCanvasSelectionMenu(JNIEnv* env, jobject manager, int page, jstring locale, jint atlasWidth,
        jint atlasHeight, const std::filesystem::path& filesDirectory = {}, const std::vector<jint>& savedScores = {},
        bool adFree = false, const std::vector<jfloat>& campaignScores = {}, jfloat totalScore = 0,
        unsigned seenTutorials = 0, std::string_view standaloneMenu = {}, bool newGame = false,
        LevelSession* titleLevel = nullptr) {
    auto* assets = AAssetManager_fromJava(env, manager);
    if (!assets) return nullptr;
    try {
        const auto read = btr::androidTextureReader(*assets);
        const bool daily = page == -1;
        const bool world = page == -2;
        const bool campaign = page > 4;
        const bool help = btr::isHelpMenuName(standaloneMenu);
        const bool options = standaloneMenu == "options_menu";
        const bool erase = standaloneMenu == "erase_confirm";
        const bool credits = standaloneMenu == "credits_menu";
        const bool title = standaloneMenu == "title_menu_currency";
        const bool story = standaloneMenu == "story_menu";
        const bool packs = page == 0 && standaloneMenu.empty();
        const auto bytes = read(!standaloneMenu.empty() ? "xml_bin/" + std::string(standaloneMenu) + ".bin"
            : world ? (adFree ? "xml_bin/level_selection.bin" : "xml_bin/level_selection_lite.bin")
            : daily ? "xml_bin/potd_menu.bin"
            : page == 0 ? "xml_bin/packselection.bin"
            : campaign ? "xml_bin/stage_" + std::to_string(page - 4) + "_selection.bin"
            : "xml_bin/pack_" + std::to_string(page) + "_selection.bin");
        btr::MenuBinaryReader reader(bytes);
        btr::MenuLayoutData layout;
        if (!btr::readMenuLayout(reader, layout) || (campaign ? layout.levelSelectors.size() != 1
                : page > 0 && layout.levelButtons[0].empty())) return nullptr;
        const LevelAssetString iso3{*env, locale};
        if (!iso3.valid()) return nullptr;
        const int language = btr::menuLanguageForLocale(iso3.view());
        struct Item {
            const btr::LevelMenuSpriteData* sprite;
            const btr::MenuButtonData* button;
            const btr::MenuTextData* text;
            int level, depth;
            const btr::MenuZoomPictureData* zoom = nullptr;
            bool zoomBlur = false;
            bool levelInfo = false;
            bool selectorPrice = false;
            bool mapSign = false, mapMarker = false, mapTotal = false;
            bool hidden = false, disabled = false;
            bool worldTutorial = false;
            int optionRole = -1;
            const char* textKey = nullptr;
            const char* action = nullptr;
            int creditLine = -1;
            bool optionFlames = false;
            bool titleCompletion = false;
        };
        std::vector<Item> items;
        std::vector<btr::MenuTextData> creditLabels;
        std::vector<jfloat> creditLayout;
        std::vector<jfloat> optionFlameLayout;
        btr::LevelMenuSpriteData creditLogo{};
        const auto addButton = [&](const btr::MenuButtonData& button, int level) {
            if (button.sprites.empty()) return;
            const auto& sprite = button.sprites.front();
            items.push_back({&sprite, &button, btr::menuButtonLabel(button, language), level,
                static_cast<int>(sprite.properties30[2])});
        };
        for (const auto& sprite : layout.sprites)
            items.push_back({&sprite, nullptr, nullptr, -1, static_cast<int>(sprite.properties30[2])});
        for (const auto& text : layout.texts)
            items.push_back({nullptr, nullptr, &text, -1, static_cast<int>(text.properties[11])});
        for (const auto& button : layout.buttons) {
            if (button.sprites.empty() || btr::isLegacyPromotionControl(button.sprites.front().name)) continue;
            if (title) {
                const auto& name = button.sprites.front().name;
                if (name != "startButton" && name != "wickman") continue;
            }
            if (help && !button.sprites.empty()) {
                const auto& name = button.sprites.front().name;
                if (name != "menu" && name != "back" && name != "forward") continue;
            }
            addButton(button, -1);
            if (erase && !button.sprites.empty() && button.sprites.front().name == "confirm")
                items.back().action = "options-erase-confirm";
        }
        if (title && !layout.levelElements.empty()) {
            items.push_back({nullptr, nullptr, nullptr, -1, 0});
            items.back().titleCompletion = true;
        }
        if (credits) {
            if (layout.credits.size() != 1) return nullptr;
            const auto& credit = layout.credits.front();
            if (credit.headers.size() < 3) return nullptr;
            float speed;
            std::memcpy(&speed, &credit.property4c, sizeof(speed));
            creditLayout = {speed, float(static_cast<int>(credit.element.properties[2])),
                float(static_cast<int>(credit.headers[2].properties[1]))};
            creditLabels.reserve(credit.lines.size());
            for (const auto& line : credit.lines) {
                if (line.property50 >= credit.headers.size()) return nullptr;
                const auto& header = credit.headers[line.property50];
                auto& label = creditLabels.emplace_back(line.text);
                label.font = header.text;
                label.properties[0] = header.property18;
                label.properties[4] = 0x10;
                items.push_back({nullptr, nullptr, &label, -1, static_cast<int>(label.properties[11])});
                items.back().creditLine = static_cast<int>(creditLabels.size() - 1);
                creditLayout.insert(creditLayout.end(), {float(static_cast<int>(header.properties[0])),
                    float(static_cast<int>(header.properties[1])), 0.0f});
            }
            creditLogo.texture = "gfx/burn_logo";
            creditLogo.properties30[1] = 1;
            items.push_back({&creditLogo, nullptr, nullptr, -1, 2});
        }
        if (options) {
            const auto addChoice = [&](const btr::MenuCheckboxData& checkbox, int option, const char* action) {
                if (checkbox.button.sprites.empty()) return;
                addButton(checkbox.button, -1);
                items.back().action = action;
                for (int state = 0; state < 2; ++state) {
                    const auto& sprite = checkbox.sprites[1 - state];
                    items.emplace_back(Item{&sprite, nullptr, nullptr, -1, static_cast<int>(sprite.properties30[2])});
                    items.back().optionRole = option * 2 + state;
                }
            };
            for (const auto& checkbox : layout.optionCheckboxes) {
                if (checkbox.option < 2) addChoice(checkbox.checkbox, static_cast<int>(checkbox.option),
                    checkbox.option == 0 ? "options-music" : "options-sound");
            }
            constexpr std::array flameActions{"options-flame:0", "options-flame:1", "options-flame:2", "options-flame:3"};
            for (const auto& radio : layout.radios) {
                constexpr int platform = 2;
                for (std::size_t i = 0, count = btr::menuRadioFlameCount(radio); i < count; ++i) {
                    const auto flame = btr::menuRadioFlameAt(radio, platform, i);
                    optionFlameLayout.insert(optionFlameLayout.end(), {flame.position.x, flame.position.y,
                        flame.depth, float(flame.style), btr::menuRadioFlameScale(platform)});
                    const auto depth = static_cast<int>(flame.depth);
                    if (std::none_of(items.begin(), items.end(), [depth](const Item& item) {
                            return item.optionFlames && item.depth == depth;
                        })) {
                        items.push_back({nullptr, nullptr, nullptr, -1, depth});
                        items.back().optionFlames = true;
                    }
                }
                for (std::size_t i = 0; i < std::min(flameActions.size(), radio.choices.size()); ++i)
                    addChoice(radio.choices[i].checkbox, static_cast<int>(i) + 2, flameActions[i]);
            }
            for (const auto& button : layout.flameButtons) {
                if (button.sprites.empty()) continue;
                addButton(button, -1);
                auto& control = items.back();
                control.action = "options-flame-size";
                const auto* text = std::exchange(control.text, nullptr);
                if (!text) continue;
                for (int state = 0; state < 2; ++state) {
                    items.emplace_back(Item{nullptr, nullptr, text, -1, static_cast<int>(text->properties[11])});
                    items.back().optionRole = 12 + state;
                    items.back().textKey = state == 1 ? "FLAME_LOW" : "FLAME_HIGH";
                }
            }
        }
        if (credits || erase) {
            items.push_back({nullptr, nullptr, nullptr, -1, 101});
            items.back().optionFlames = true;
        }
        for (const auto& tile : layout.levelButtons[0]) addButton(tile.button, static_cast<int>(tile.levelIndex));
        if (campaign || world) {
            for (const auto& zoom : layout.zoomPictures) {
                const auto& sprite = zoom.sprites[0];
                items.push_back({&sprite, nullptr, nullptr, -1, static_cast<int>(sprite.properties30[2]), &zoom});
                if (zoom.properties[3] != 0 || world) {
                    const auto& blur = zoom.sprites[1];
                    items.push_back({&blur, nullptr, nullptr, -1, static_cast<int>(blur.properties30[2]), &zoom, true});
                }
            }
        }
        if (world) {
            std::vector<btr::LevelDefinition> catalog;
            if (!btr::readLevelDefinitions(read("xml_bin/levels.bin"), catalog)) return nullptr;
            btr::LevelProgress progress;
            progress.levels.reserve(campaignScores.size());
            for (float score : campaignScores) progress.levels.push_back({score, 0});
            for (const auto& map : layout.mapButtons) {
                if (map.button.sprites.empty()) continue;
                const auto access = btr::menuMapAccess(map.property124, {progress, catalog}, adFree);
                addButton(map.button, -1);
                auto& sign = items.back();
                sign.mapSign = true;
                sign.hidden = !access.showArtwork;
                sign.disabled = access.disable;
                const auto& marker = map.marker;
                auto& badge = items.emplace_back(Item{&marker, nullptr, nullptr, -1, static_cast<int>(marker.properties30[2])});
                badge.mapMarker = true;
                badge.hidden = !access.showMarker;
            }
            for (const auto& score : layout.totalScores) {
                auto& label = items.emplace_back(Item{nullptr, nullptr, &score, -1, static_cast<int>(score.properties[11])});
                label.mapTotal = true;
            }
            if (const auto* tutorial = btr::canvasWorldMapTutorial(layout, seenTutorials)) {
                addButton(tutorial->button, -1);
                items.back().worldTutorial = true;
                for (const auto& sprite : tutorial->sprites) {
                    auto& row = items.emplace_back(Item{&sprite, nullptr, nullptr, -1, static_cast<int>(sprite.properties30[2])});
                    row.worldTutorial = true;
                }
                for (const auto& text : tutorial->texts) {
                    auto& row = items.emplace_back(Item{nullptr, nullptr, &text, -1, static_cast<int>(text.properties[11])});
                    row.worldTutorial = true;
                }
            }
        }
        if (campaign) {
            for (const auto& tile : layout.levelSelectors.front().levelButtons) {
                addButton(tile.button, static_cast<int>(tile.levelIndex));
                if (layout.levelInfo.size() == 1) {
                    const auto& label = layout.levelInfo.front().text;
                    items.push_back({nullptr, nullptr, &label, static_cast<int>(tile.levelIndex),
                        static_cast<int>(label.properties[11]), nullptr, false, true});
                }
            }
            if (!adFree) items.push_back({nullptr, nullptr, nullptr, -1, 10, nullptr, false, false, true});
        }
        std::vector<std::int32_t> priorities;
        priorities.reserve(items.size());
        for (const auto& item : items) priorities.push_back(item.depth);
        const auto drawSlots = btr::canvasLayoutSlots(priorities);
        const auto count = static_cast<jsize>(items.size());
        std::vector<btr::DailyMenuPresentation> dailyPresentation;
        std::vector<btr::DailyPuzzleFileInfo> dailyFiles;
        std::filesystem::path dailyDirectory;
        if (daily) {
            btr::DailyPuzzleCatalog catalog;
            dailyDirectory = btr::loadDailyCacheDirectory(filesDirectory, dailyFiles, catalog);
            std::vector<btr::DailySaveRecord> ordered(dailyFiles.size());
            for (std::size_t row = 0; row < dailyFiles.size(); ++row) {
                for (std::size_t i = 0; i + 1 < savedScores.size(); i += 2) {
                    if (savedScores[i] != dailyFiles[row].id) continue;
                    std::memcpy(&ordered[row].score, &savedScores[i + 1], sizeof(float));
                    break;
                }
            }
            dailyPresentation.reserve(items.size());
            for (auto slot : drawSlots) {
                const auto& item = items[slot];
                dailyPresentation.push_back({item.sprite ? item.sprite->name : item.text->name});
            }
            btr::prepareDailyMenuPresentation(dailyPresentation, dailyDirectory.empty() ? nullptr : &catalog, ordered, true);
        }
        btr::MenuLocalization localization;
        const bool localized = std::any_of(items.begin(), items.end(), [](const auto& item) { return item.text; }) &&
            localization.loadFromAssets(language, read);
        btr::LevelCanvasHudFont font;
        btr::MenuFontDefinition definition;
        std::unique_ptr<btr::OutlineFont> outlineFont;
        const bool outlineLocale = language == 5 || language == 6;
        const bool bitmapLabels = localized && !outlineLocale && atlasWidth > 0 && atlasHeight > 0 &&
            font.open(read, atlasWidth, atlasHeight);
        const bool bitmapPrice = campaign && !adFree && (bitmapLabels || (atlasWidth > 0 && atlasHeight > 0 &&
            font.open(read, atlasWidth, atlasHeight)));
        jobjectArray outlines = nullptr;
        jclass outlineClass = nullptr;
        jmethodID outlineCtor = nullptr;
        if (localized && outlineLocale && btr::readMenuFont(read(language == 5
                ? "xml_bin/burntherope_zh.bin" : "xml_bin/burntherope_ko.bin"), definition)) {
            outlineFont = std::make_unique<btr::OutlineFont>(read(definition.resource + ".ttf"), definition.pointSize);
            if (outlineFont->isOpen()) {
                outlineClass = env->FindClass("local/burntherope/revived/NativeLevel$TutorialOutlineLabel");
                if (!outlineClass) return nullptr;
                outlineCtor = env->GetMethodID(outlineClass, "<init>", "(FFFFFII[I[I)V");
                if (!outlineCtor) return nullptr;
                outlines = env->NewObjectArray(count, outlineClass, nullptr);
                if (!outlines) return nullptr;
            }
        }
        const auto stringClass = env->FindClass("java/lang/String");
        if (!stringClass) return nullptr;
        const auto names = env->NewObjectArray(count, stringClass, nullptr);
        const auto destinations = env->NewObjectArray(count, stringClass, nullptr);
        const auto sounds = env->NewObjectArray(count, stringClass, nullptr);
        if (!names || !destinations || !sounds) return nullptr;
        const auto putString = [&](jobjectArray array, jsize index, const std::string& text) {
            if (text.empty()) return true;
            const auto value = env->NewStringUTF(text.c_str());
            if (!value) return false;
            env->SetObjectArrayElement(array, index, value);
            env->DeleteLocalRef(value);
            return !env->ExceptionCheck();
        };
        std::vector<jfloat> values, glyphs, routeTimings;
        std::vector<jfloat> worldZoom(world ? items.size() * 7 : 0);
        std::vector<jint> glyphEnds(items.size());
        std::map<std::u32string, jsize> scoreOutlines;
        constexpr std::size_t tileStride = 19;
        values.reserve(items.size() * tileStride);
        routeTimings.reserve(items.size() * 5);
        for (jsize i = 0; i < count; ++i) {
            const auto& item = items[drawSlots[i]];
            const auto* sprite = item.sprite;
            const auto* dailyItem = daily ? &dailyPresentation[i] : nullptr;
            auto geometry = item.zoom ? btr::canvasPackZoomGeometry(*item.zoom, item.zoomBlur)
                : item.button ? btr::canvasPackTileGeometry(*item.button)
                : sprite ? btr::canvasPackSpriteGeometry(*sprite, nullptr)
                : btr::CanvasPackTileGeometry{};
            const auto rowOffset = values.size();
            const bool stageCard = campaign && item.level >= 0 && !item.levelInfo;
            const bool useTextureExtent = sprite && sprite->animation.empty() && !stageCard && !item.zoom &&
                btr::applyCanvasStaticSpriteExtent(*sprite, geometry);
            if (stageCard) {
                // Selector buttons test the truncated size of the preview, independently of the base button rectangle.
                geometry.hit = {geometry.rect[0], geometry.rect[1],
                    std::trunc(geometry.rect[2]), std::trunc(geometry.rect[3])};
            }
            if (item.selectorPrice && bitmapPrice) {
                const auto size = font.appendSelectorPrice(glyphs);
                geometry.rect[2] = size.x;
                geometry.rect[3] = size.y;
            }
            if (item.optionFlames) geometry.rect[0] = options ? static_cast<float>(item.depth)
                : std::numeric_limits<float>::quiet_NaN();
            btr::CanvasPackRoute route;
            if (item.titleCompletion) {
                route = btr::canvasPackRoute(layout, layout.levelElements.front().element.name, "MsgMenuLevelDone", newGame);
                if (!putString(destinations, i, route.destination)) return nullptr;
            }
            if (sprite && !putString(names, i, sprite->texture)) return nullptr;
            if (item.button) {
                if (item.level < 0) route = btr::canvasPackRoute(layout, sprite->name, "MsgButtonPressed",
                    title ? std::optional<bool>(newGame) : std::nullopt);
                else if (campaign) route = btr::canvasPackRoute(layout, sprite->name, "MsgLevelSelected");
                if (item.worldTutorial) route.destination = "world-tutorial-dismiss";
                if (item.action) route.destination = item.action;
                if (title && sprite->name == "wickman") {
                    route.destination = "title-wickman";
                    if (titleLevel && !sprite->animation.empty()) {
                        btr::SpriteAnimation frames;
                        frames.texture = {1, 1, false};
                        if (frames.load(read(sprite->animation))) {
                            frames.play(0);
                            if (frames.active) {
                                geometry.crop = frames.uv;
                                titleLevel->titleWickman.emplace(LevelSession::CanvasSpriteAnimation{
                                    static_cast<jsize>(rowOffset + 5), std::move(frames)});
                            }
                        }
                    }
                }
                if (story && route.levelIndex >= 0) route.destination = "story-level:" + std::to_string(route.levelIndex);
                if (daily && route.dailyRow >= 0 && static_cast<std::size_t>(route.dailyRow) < dailyFiles.size()) {
                    route.destination = "daily-level:" + std::to_string(route.dailyRow) + ':' +
                        std::to_string(dailyFiles[route.dailyRow].id) + ':' + dailyDirectory.filename().string();
                }
                if (!putString(destinations, i, route.destination) || !putString(sounds, i, item.button->sound))
                    return nullptr;
            }
            if (item.mapSign) {
                if (const auto zoom = btr::canvasWorldMapZoom(layout, sprite->name))
                    std::copy(zoom->begin(), zoom->end(), worldZoom.begin() + i * 7);
                const auto bounds = item.button->propertiesC0[3];
                if ((bounds & 0xffffu) == 0 || (bounds >> 16u) == 0)
                    geometry.hit[2] = std::numeric_limits<float>::quiet_NaN();
            }
            if (route.fadeLength > 0.0f) {
                route.timer *= btr::menuTransitionTimeScale;
                route.fadeLength *= btr::menuTransitionTimeScale;
            }
            if (stageCard) route.timer = static_cast<float>(item.depth); // Cards use this slot for the authored button depth.
            routeTimings.insert(routeTimings.end(), {route.timer, route.fadeLength, route.angle, route.startAngle,
                float(route.ignoreInput)});
            values.push_back(static_cast<float>(item.level));
            values.insert(values.end(), geometry.rect.begin(), geometry.rect.end());
            values.insert(values.end(), geometry.crop.begin(), geometry.crop.end());
            values.insert(values.end(), geometry.hit.begin(), geometry.hit.end());
            const bool enabled = item.button && !item.disabled && (stageCard || item.worldTutorial || sprite->properties30[0] != 0);
            const bool visible = sprite ? stageCard || (item.worldTutorial && !item.button) || sprite->properties30[1] == 1
                : !item.selectorPrice && (!daily || item.text->properties[10] != 0);
            const bool show = !item.hidden && (dailyItem ? dailyItem->visible.value_or(visible) : visible);
            const bool darkenOnPress = item.button && item.button->sprites.size() == 1 && item.button->propertiesC0[0] != 0;
            const float spriteRole = item.optionRole >= 0 ? -20.0f - item.optionRole
                : item.titleCompletion ? -12.0f
                : item.creditLine >= 0 ? -9.0f : sprite == &creditLogo ? -10.0f : item.optionFlames ? -11.0f
                : sprite && (options || erase || credits) && btr::menuSpriteUsesTextureSize(*sprite) ? -8.0f
                : item.worldTutorial ? -7.0f : item.mapSign ? (darkenOnPress ? -13.0f : -5.0f) : item.mapMarker ? -6.0f
                : item.selectorPrice ? -4.0f : item.levelInfo ? -3.0f
                : item.zoom ? (item.zoomBlur ? -2.0f : -1.0f)
                : float(darkenOnPress);
            values.insert(values.end(), {geometry.scale.x, geometry.scale.y,
                float(dailyItem ? dailyItem->enabled.value_or(enabled) : enabled), float(show),
                spriteRole, float(useTextureExtent)});
            if (const auto* text = item.text; text && (bitmapLabels || outlines) && (!daily || show)) {
                const auto key = item.textKey ? std::string_view(item.textKey)
                    : dailyItem && dailyDirectory.empty() && dailyItem->name == "statusText"
                    ? std::string_view("NO_INTERNET") : std::string_view(text->text);
                auto caption = item.levelInfo ? btr::formatLevelHighScore(
                    localization.textViewByKey("LEVEL_DETAIL_HIGHSCORE"),
                    static_cast<std::size_t>(item.level) < campaignScores.size() ? campaignScores[item.level] : 0.0f)
                    : dailyItem && dailyItem->caption ? *dailyItem->caption : btr::decodeMenuText(localization.textViewByKey(key));
                if (item.mapTotal) {
                    char value[50];
                    std::snprintf(value, sizeof(value), "%.0f", static_cast<double>(totalScore));
                    caption = btr::decodeMenuText(value);
                }
                int lineCount = 0, labelHeight = 0;
                if (bitmapLabels) {
                    const auto metrics = font.appendMenuGlyphs(glyphs, *text, caption);
                    lineCount = metrics.first;
                    labelHeight = metrics.second;
                }
                else {
                    auto cached = scoreOutlines.end();
                    if (item.levelInfo) cached = scoreOutlines.try_emplace(caption, i).first;
                    jobject label;
                    if (cached != scoreOutlines.end() && cached->second != i) {
                        label = env->GetObjectArrayElement(outlines, cached->second);
                    } else {
                        const auto raster = btr::rasterizeLevelCanvasOutlineLabel(*text, definition, *outlineFont, caption);
                        lineCount = raster.lines;
                        labelHeight = static_cast<int>(raster.size.y);
                        label = makeCanvasOutlineLabel(*env, outlineClass, outlineCtor, raster,
                            float(static_cast<int>(text->properties[11])));
                    }
                    if (env->ExceptionCheck()) return nullptr;
                    if (label) {
                        env->SetObjectArrayElement(outlines, static_cast<jsize>(i), label);
                        env->DeleteLocalRef(label);
                        if (env->ExceptionCheck()) return nullptr;
                    }
                }
                if (item.creditLine >= 0) {
                    creditLayout[5 + 3 * item.creditLine] = (lineCount - 1) * creditLayout[2];
                    values[rowOffset + 1] = float(item.creditLine);
                    values[rowOffset + 2] = float(static_cast<int>(text->properties[6]));
                    values[rowOffset + 3] = float(labelHeight);
                }
            }
            glyphEnds[i] = static_cast<jint>(glyphs.size());
        }
        const auto data = env->NewFloatArray(static_cast<jsize>(values.size()));
        if (!data) return nullptr;
        env->SetFloatArrayRegion(data, 0, static_cast<jsize>(values.size()), values.data());
        if (env->ExceptionCheck()) return nullptr;
        const auto glyphArray = env->NewFloatArray(static_cast<jsize>(glyphs.size()));
        if (!glyphArray) return nullptr;
        if (!glyphs.empty()) env->SetFloatArrayRegion(glyphArray, 0, static_cast<jsize>(glyphs.size()), glyphs.data());
        if (env->ExceptionCheck()) return nullptr;
        const auto ends = env->NewIntArray(count);
        if (!ends) return nullptr;
        env->SetIntArrayRegion(ends, 0, count, glyphEnds.data());
        if (env->ExceptionCheck()) return nullptr;
        const auto timings = env->NewFloatArray(static_cast<jsize>(routeTimings.size()));
        if (!timings) return nullptr;
        env->SetFloatArrayRegion(timings, 0, static_cast<jsize>(routeTimings.size()), routeTimings.data());
        if (env->ExceptionCheck()) return nullptr;
        jfloatArray scroll = nullptr;
        if (help || packs) {
            const auto opening = btr::canvasPackRoute(layout, {}, "MsgOnMenuLoad");
            const jfloat delay = opening.ignoreInput && opening.restoreInput
                ? opening.timer * btr::menuTransitionTimeScale : -1.0f;
            scroll = env->NewFloatArray(1);
            if (!scroll) return nullptr;
            env->SetFloatArrayRegion(scroll, 0, 1, &delay);
            if (env->ExceptionCheck()) return nullptr;
        } else if (credits) {
            const auto length = static_cast<jsize>(creditLayout.size());
            scroll = env->NewFloatArray(length);
            if (!scroll) return nullptr;
            env->SetFloatArrayRegion(scroll, 0, length, creditLayout.data());
            if (env->ExceptionCheck()) return nullptr;
        } else if (options && !optionFlameLayout.empty()) {
            const auto length = static_cast<jsize>(optionFlameLayout.size());
            scroll = env->NewFloatArray(length);
            if (!scroll) return nullptr;
            env->SetFloatArrayRegion(scroll, 0, length, optionFlameLayout.data());
            if (env->ExceptionCheck()) return nullptr;
        } else if (world) {
            const auto length = static_cast<jsize>(worldZoom.size());
            scroll = env->NewFloatArray(length);
            if (!scroll) return nullptr;
            env->SetFloatArrayRegion(scroll, 0, length, worldZoom.data());
            if (env->ExceptionCheck()) return nullptr;
        } else if (campaign && !layout.levelSelectors.front().button.sprites.empty()) {
            const auto geometry = btr::canvasPackTileGeometry(layout.levelSelectors.front().button);
            if (geometry.scale.x > 0 && geometry.scale.y > 0) {
                jfloat bounds[15]{geometry.hit[0], geometry.hit[1], geometry.hit[2] / geometry.scale.x,
                    geometry.hit[3] / geometry.scale.y, geometry.scale.x, geometry.scale.y};
                const auto exit = btr::canvasCampaignExitLayout(layout);
                if (exit) std::copy(exit->begin(), exit->end(), bounds + 6);
                else bounds[12] = -1.0f;
                bounds[14] = btr::canvasCampaignEntryDelay(layout).value_or(-1.0f);
                const auto count = static_cast<jsize>(std::size(bounds));
                scroll = env->NewFloatArray(count);
                if (!scroll) return nullptr;
                env->SetFloatArrayRegion(scroll, 0, count, bounds);
                if (env->ExceptionCheck()) return nullptr;
            }
        }
        const auto type = env->FindClass("local/burntherope/revived/NativeLevel$CanvasPackTiles");
        if (!type) return nullptr;
        const auto ctor = env->GetMethodID(type, "<init>",
            "([Ljava/lang/String;[F[F[I[Llocal/burntherope/revived/NativeLevel$TutorialOutlineLabel;"
            "[Ljava/lang/String;[Ljava/lang/String;[F[F)V");
        return ctor ? env->NewObject(type, ctor, names, data, glyphArray, ends, outlines, destinations, sounds, timings, scroll)
            : nullptr;
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return nullptr;
    }
}

}

extern "C" JNIEXPORT jobject JNICALL
Java_local_burntherope_revived_NativeLevel_readCanvasPackTiles(JNIEnv* env, jclass, jobject manager, jint page,
        jstring locale, jint atlasWidth, jint atlasHeight) {
    return page >= 0 && page <= 4
        ? readCanvasSelectionMenu(env, manager, page, locale, atlasWidth, atlasHeight) : nullptr;
}

extern "C" JNIEXPORT jobject JNICALL
Java_local_burntherope_revived_NativeLevel_readCanvasOptionsMenu(JNIEnv* env, jclass, jobject manager,
        jint page, jstring locale, jint atlasWidth, jint atlasHeight) {
    constexpr std::array names{"options_menu", "erase_confirm", "credits_menu"};
    if (page < 0 || static_cast<std::size_t>(page) >= names.size()) return nullptr;
    return readCanvasSelectionMenu(env, manager, 0, locale, atlasWidth, atlasHeight, {}, {}, false, {}, 0, 0,
        names[page]);
}

extern "C" JNIEXPORT jobject JNICALL
Java_local_burntherope_revived_NativeLevel_readCanvasTitleMenu(JNIEnv* env, jclass, jobject manager,
        jboolean story, jboolean newGame, jboolean adFree, jstring locale, jint atlasWidth, jint atlasHeight, jlong titleLevel) {
    return readCanvasSelectionMenu(env, manager, 0, locale, atlasWidth, atlasHeight, {}, {}, adFree != JNI_FALSE, {}, 0, 0,
        story != JNI_FALSE ? "story_menu" : "title_menu_currency", newGame != JNI_FALSE,
        titleLevel ? &handleRef<LevelSession>(titleLevel) : nullptr);
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_NativeLevel_advanceTitleWickman(JNIEnv* env, jclass, jlong handle, jfloat elapsed,
        jfloatArray geometry) {
    auto& sprite = handleRef<LevelSession>(handle).titleWickman;
    if (!sprite || !sprite->frames.active) return;
    sprite->frames.dirty = false;
    sprite->frames.tick(elapsed);
    if (sprite->frames.dirty)
        env->SetFloatArrayRegion(geometry, sprite->index, static_cast<jsize>(sprite->frames.uv.size()), sprite->frames.uv.data());
}

namespace {
struct CanvasCredits : btr::MenuCreditsScrollEffects {
    btr::MenuCreditsScroll scroll;
    std::vector<btr::MenuCreditsLineSpacing> spacing;
    std::vector<jfloat> positions;
    int width;

    explicit CanvasCredits(std::vector<jfloat> layout) : positions(2 + (layout.size() - 3) / 3),
            width(static_cast<int>(layout[1])) {
        scroll.offset = 480.0f;
        scroll.speed = layout[0];
        spacing.reserve(positions.size() - 2);
        for (std::size_t i = 3; i < layout.size(); i += 3)
            spacing.push_back({static_cast<int>(layout[i]), static_cast<int>(layout[i + 1]), static_cast<int>(layout[i + 2])});
        scroll.calculatePositions(spacing);
        for (std::size_t i = 0; i < spacing.size(); ++i) positions[i + 2] = -scroll.positions[i];
    }

    void moveCreditLine(std::size_t index, float y) override { positions[index + 2] = y; }
    void moveCreditsLogo(btr::Vec2 p) override { positions[0] = p.x; positions[1] = p.y; }
    void finishCredits() override {}
};

struct CanvasOptionFlames {
    btr::FastRandom menuRandom;
    LevelSession* const level;
    bool emitting = false;
    btr::CanvasMenuFlames flames;

    CanvasOptionFlames(AAssetManager& assets, btr::FastRandom random, LevelSession* level, float particleTime)
        : menuRandom(random), level(level), flames(btr::androidTextureReader(assets), level ? level->random : menuRandom) {
        flames.setParticleTime(level ? level->play.particleTime() : particleTime);
    }

    bool start(JNIEnv& env, jfloatArray data, int flameSize) {
        const auto size = env.GetArrayLength(data);
        if (size == 0 || size % 5 != 0) return false;
        std::vector<jfloat> layout(size);
        env.GetFloatArrayRegion(data, 0, size, layout.data());
        if (env.ExceptionCheck()) return false;
        emitting = true;
        flames.setEmissionRate(btr::menuFlameEmissionRate(flameSize));
        for (std::size_t i = 0; i < layout.size(); i += 5)
            flames.add({layout[i], layout[i + 1]}, layout[i + 2], static_cast<int>(layout[i + 3]), layout[i + 4]);
        return true;
    }

    void stop(JNIEnv& env, jintArray randomState) {
        if (!emitting) return;
        flames.stop();
        emitting = false;
        if (!level) writeRandomState(env, randomState, menuRandom);
    }
};
}

extern "C" JNIEXPORT jlong JNICALL
Java_local_burntherope_revived_NativeLevel_openCanvasCredits(JNIEnv* env, jclass, jfloatArray data) {
    const auto size = env->GetArrayLength(data);
    if (size < 3 || size % 3 != 0) return 0;
    try {
        std::vector<jfloat> layout(size);
        env->GetFloatArrayRegion(data, 0, size, layout.data());
        if (env->ExceptionCheck()) return 0;
        return reinterpret_cast<jlong>(new CanvasCredits(std::move(layout)));
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return 0;
    }
}

extern "C" JNIEXPORT jboolean JNICALL
Java_local_burntherope_revived_NativeLevel_stepCanvasCredits(JNIEnv* env, jclass, jlong handle,
        jfloat elapsed, jfloat logoWidth, jfloatArray output) {
    auto& credits = handleRef<CanvasCredits>(handle);
    credits.scroll.tick(elapsed, credits.spacing, 2, 480, credits.width, logoWidth, credits);
    env->SetFloatArrayRegion(output, 0, static_cast<jsize>(credits.positions.size()), credits.positions.data());
    return credits.scroll.finished ? JNI_TRUE : JNI_FALSE;
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_NativeLevel_closeCanvasCredits(JNIEnv*, jclass, jlong handle) {
    delete reinterpret_cast<CanvasCredits*>(handle);
}

extern "C" JNIEXPORT jlong JNICALL
Java_local_burntherope_revived_NativeLevel_openCanvasOptionFlames(JNIEnv* env, jclass, jobject manager,
        jfloatArray data, jint flameSize, jlong levelHandle, jintArray randomState, jfloat particleTime) {
    auto* assets = AAssetManager_fromJava(env, manager);
    if (!assets) return 0;
    try {
        auto* level = levelHandle ? &handleRef<LevelSession>(levelHandle) : nullptr;
        const auto random = level ? btr::FastRandom{} : readRandomState(*env, randomState);
        if (env->ExceptionCheck()) return 0;
        auto session = std::make_unique<CanvasOptionFlames>(*assets, random, level, particleTime);
        return session->start(*env, data, flameSize) ? reinterpret_cast<jlong>(session.release()) : 0;
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return 0;
    }
}

extern "C" JNIEXPORT jboolean JNICALL
Java_local_burntherope_revived_NativeLevel_restartCanvasOptionFlames(JNIEnv* env, jclass, jlong handle,
        jfloatArray data, jint flameSize, jintArray randomState, jfloat particleTime, jboolean takeParticleTime) {
    try {
        auto& session = handleRef<CanvasOptionFlames>(handle);
        if (!session.level) session.menuRandom = readRandomState(*env, randomState);
        if (env->ExceptionCheck() || !session.start(*env, data, flameSize)) return JNI_FALSE;
        if (takeParticleTime) session.flames.setParticleTime(session.level ? session.level->play.particleTime() : particleTime);
        return JNI_TRUE;
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return JNI_FALSE;
    }
}

extern "C" JNIEXPORT jfloat JNICALL
Java_local_burntherope_revived_NativeLevel_canvasOptionParticleTime(JNIEnv*, jclass, jlong handle) {
    const auto& session = handleRef<CanvasOptionFlames>(handle);
    return session.level ? std::numeric_limits<float>::quiet_NaN() : session.flames.particleTime();
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_NativeLevel_stopCanvasOptionFlames(JNIEnv* env, jclass, jlong handle, jintArray randomState) {
    handleRef<CanvasOptionFlames>(handle).stop(*env, randomState);
}

extern "C" JNIEXPORT jfloatArray JNICALL
Java_local_burntherope_revived_NativeLevel_stepCanvasOptionFlames(JNIEnv* env, jclass, jlong handle,
        jfloat elapsed, jint flameSize, jfloatArray buffer) {
    try {
        auto& session = handleRef<CanvasOptionFlames>(handle);
        auto& flames = session.flames;
        flames.setEmissionRate(btr::menuFlameEmissionRate(flameSize));
        const auto& frame = flames.frame(elapsed, session.level && session.level->play.particlesPaused());
        if (!flames.active()) return nullptr;
        const auto size = static_cast<jsize>(frame.size());
        if (!buffer || env->GetArrayLength(buffer) < size) buffer = env->NewFloatArray(size + size / 2);
        if (buffer) env->SetFloatArrayRegion(buffer, 0, size, frame.data());
        return buffer;
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return nullptr;
    }
}

extern "C" JNIEXPORT jfloat JNICALL
Java_local_burntherope_revived_NativeLevel_closeCanvasOptionFlames(JNIEnv* env, jclass, jlong handle, jintArray randomState) {
    std::unique_ptr<CanvasOptionFlames> session(&handleRef<CanvasOptionFlames>(handle));
    session->stop(*env, randomState);
    const auto remainder = session->flames.particleTime();
    if (!session->level) return remainder;
    session->level->play.setParticleTime(remainder);
    return std::numeric_limits<float>::quiet_NaN();
}

extern "C" JNIEXPORT jfloat JNICALL
Java_local_burntherope_revived_NativeLevel_advanceIdleParticles(JNIEnv* env, jclass, jlong handle,
        jfloat remainder, jint previous, jint now, jboolean tilt) {
    btr::EngineFrameClock clock;
    clock.clearTickTime(static_cast<std::uint32_t>(previous));
    const auto elapsed = clock.tick(static_cast<std::uint32_t>(now));
    if (!elapsed) return remainder;
    if (!handle) return btr::advanceIdleParticleTime(remainder, *elapsed);
    try {
        auto& session = handleRef<LevelSession>(handle);
        if (!session.mailbox->resultRequest.blocksSimulationForBonus()) {
            session.play.tickIdleAndroidParticles(*elapsed, tilt != JNI_FALSE);
            ++session.simulationRevision;
        }
    } catch (const std::exception& error) {
        failure(*env, error.what());
    }
    return remainder;
}

extern "C" JNIEXPORT jobject JNICALL
Java_local_burntherope_revived_NativeLevel_readCanvasHelpMenu(JNIEnv* env, jclass, jobject manager,
        jint page, jstring locale, jint atlasWidth, jint atlasHeight) {
    if (page < 1 || page > 9) return nullptr;
    try {
        std::string name = "help_menu";
        if (page != 1) name += std::to_string(page);
        return readCanvasSelectionMenu(env, manager, 0, locale, atlasWidth, atlasHeight, {}, {}, false, {}, 0, 0, name);
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return nullptr;
    }
}

extern "C" JNIEXPORT jobject JNICALL
Java_local_burntherope_revived_NativeLevel_readCanvasWorldMap(JNIEnv* env, jclass, jobject manager,
        jstring locale, jint atlasWidth, jint atlasHeight, jfloatArray scores, jboolean adFree, jfloat totalScore,
        jint seenTutorials) {
    if (!scores) return nullptr;
    try {
        const auto count = env->GetArrayLength(scores);
        std::vector<jfloat> saved(count);
        if (count > 0) env->GetFloatArrayRegion(scores, 0, count, saved.data());
        if (env->ExceptionCheck()) return nullptr;
        return readCanvasSelectionMenu(env, manager, -2, locale, atlasWidth, atlasHeight, {}, {},
            adFree != JNI_FALSE, saved, totalScore, static_cast<unsigned>(seenTutorials));
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return nullptr;
    }
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_NativeLevel_sampleCanvasWorldMap(JNIEnv* env, jclass, jfloatArray routes,
        jint item, jfloat elapsed, jfloatArray output) {
    constexpr jsize stride = 7;
    if (!routes || !output || item < 0 || item >= env->GetArrayLength(routes) / stride ||
            env->GetArrayLength(output) != 5) return;
    jfloat pose[stride];
    env->GetFloatArrayRegion(routes, item * stride, stride, pose);
    if (env->ExceptionCheck() || !(pose[2] > 0.0f) || !(pose[3] > 0.0f)) return;
    btr::MenuZoomPictureState zoom;
    zoom.originalScale = pose[2];
    zoom.zoomScale = pose[3];
    zoom.zoomIn({}, {}, {pose[0], pose[1]}, {static_cast<int>(pose[4]), static_cast<int>(pose[5])},
        {320, 480}, pose[6]);
    const auto sample = zoom.sample(elapsed / zoom.duration);
    const jfloat frame[]{sample.position.x, sample.position.y, sample.scale / zoom.originalScale,
        static_cast<float>(sample.blurAlpha), static_cast<float>(static_cast<int>((1.0f - std::min(1.0f, elapsed * 5.0f)) * 255.0f))};
    env->SetFloatArrayRegion(output, 0, static_cast<jsize>(std::size(frame)), frame);
}

extern "C" JNIEXPORT jobject JNICALL
Java_local_burntherope_revived_NativeLevel_readCanvasCampaignMenu(JNIEnv* env, jclass, jobject manager,
        jint stage, jstring locale, jint atlasWidth, jint atlasHeight, jfloatArray scores, jboolean adFree) {
    if (stage < 1 || stage > 7 || !scores) return nullptr;
    try {
        const auto count = env->GetArrayLength(scores);
        std::vector<jfloat> saved(count);
        if (count > 0) env->GetFloatArrayRegion(scores, 0, count, saved.data());
        if (env->ExceptionCheck()) return nullptr;
        return readCanvasSelectionMenu(env, manager, stage + 4, locale, atlasWidth, atlasHeight, {}, {}, adFree != JNI_FALSE, saved);
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return nullptr;
    }
}

extern "C" JNIEXPORT jlong JNICALL
Java_local_burntherope_revived_NativeLevel_createCanvasCampaignScroll(JNIEnv* env, jclass, jfloatArray layout,
        jint focused, jfloatArray scroll) {
    if (!layout || !scroll) return 0;
    const auto scrollLength = env->GetArrayLength(scroll);
    if (scrollLength != 15) return 0;
    const auto length = env->GetArrayLength(layout);
    constexpr jsize stride = 8;
    if ((length % stride) != 0 || length == 0 || focused < -2 || focused >= length / stride) return 0;
    try {
        std::vector<jfloat> raw(static_cast<std::size_t>(length));
        jfloat bounds[15];
        env->GetFloatArrayRegion(layout, 0, length, raw.data());
        env->GetFloatArrayRegion(scroll, 0, scrollLength, bounds);
        if (env->ExceptionCheck()) return 0;
        if ((focused == -1 && !(bounds[12] >= 0.0f)) || (focused == -2 && !(bounds[14] >= 0.0f))) return 0;
        std::vector<btr::CanvasLevelSelector::CardLayout> cards;
        cards.reserve(raw.size() / stride);
        for (std::size_t i = 0; i < raw.size(); i += stride) {
            const float width = raw[i + 2], height = raw[i + 3];
            if (!std::isfinite(width) || !std::isfinite(height) || width <= 0 || height <= 0 ||
                    width >= float(std::numeric_limits<int>::max()) || height >= float(std::numeric_limits<int>::max()))
                return 0;
            if (!std::isfinite(raw[i]) || !std::isfinite(raw[i + 1]) ||
                    !std::isfinite(raw[i + 4]) || !std::isfinite(raw[i + 5]) || raw[i + 4] <= 0 || raw[i + 5] <= 0)
                return 0;
            const float depth = raw[i + 6], artworkWidth = raw[i + 7];
            if (!std::isfinite(depth) || depth < float(std::numeric_limits<int>::min()) ||
                    depth >= float(std::numeric_limits<int>::max()) || !std::isfinite(artworkWidth)) return 0;
            cards.push_back({{raw[i], raw[i + 1]}, {width, height}, {raw[i + 4], raw[i + 5]},
                static_cast<std::uint32_t>(static_cast<int>(depth)), artworkWidth});
        }
        auto selector = std::make_unique<btr::CanvasLevelSelector>(cards, std::max(focused, -1), btr::Vec2{bounds[0], bounds[1]},
            btr::Vec2{bounds[2], bounds[3]}, btr::Vec2{bounds[4], bounds[5]}, true);
        if (focused == -1) {
            const btr::CanvasLevelSelector::ExitLayout exit{{bounds[6], bounds[7]}, {bounds[8], bounds[9]},
                bounds[10], bounds[11], bounds[12], bounds[13]};
            selector->exitToMap(exit);
        } else if (focused == -2) selector->enterStage(bounds[14]);
        return static_cast<jlong>(reinterpret_cast<std::uintptr_t>(selector.release()));
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return 0;
    }
}

extern "C" JNIEXPORT jboolean JNICALL
Java_local_burntherope_revived_NativeLevel_touchCanvasCampaignScroll(JNIEnv*, jclass, jlong handle,
        jint phase, jint x, jint y) {
    return handle && phase >= 0 && phase <= 3 && handleRef<btr::CanvasLevelSelector>(handle).touch(
        static_cast<btr::CanvasLevelSelector::Touch>(phase), x, y);
}

extern "C" JNIEXPORT jint JNICALL
Java_local_burntherope_revived_NativeLevel_stepCanvasCampaignScroll(JNIEnv* env, jclass, jlong handle,
        jfloat elapsed, jfloatArray output) {
    auto& selector = handleRef<btr::CanvasLevelSelector>(handle);
    selector.tick(elapsed);
    const auto& poses = selector.poses();
    if (static_cast<jsize>(poses.size()) == env->GetArrayLength(output))
        env->SetFloatArrayRegion(output, 0, static_cast<jsize>(poses.size()), poses.data());
    return static_cast<jint>((selector.selected() << 4u) | (selector.confirmed() ? 8u : 0u) |
        (selector.returned() ? 4u : 0u) | (selector.canConfirm() ? 2u : 0u) | unsigned(selector.moving()));
}

extern "C" JNIEXPORT jboolean JNICALL
Java_local_burntherope_revived_NativeLevel_deselectCanvasCampaignScroll(JNIEnv*, jclass, jlong handle) {
    return handle && handleRef<btr::CanvasLevelSelector>(handle).deselect();
}

extern "C" JNIEXPORT jboolean JNICALL
Java_local_burntherope_revived_NativeLevel_confirmCanvasCampaignScroll(JNIEnv*, jclass, jlong handle, jint card) {
    return handle && card >= 0 && handleRef<btr::CanvasLevelSelector>(handle).confirm(static_cast<unsigned>(card));
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_NativeLevel_closeCanvasCampaignScroll(JNIEnv*, jclass, jlong handle) {
    if (handle) delete &handleRef<btr::CanvasLevelSelector>(handle);
}

extern "C" JNIEXPORT jobject JNICALL
Java_local_burntherope_revived_NativeLevel_readCanvasDailyMenu(JNIEnv* env, jclass, jobject manager,
        jstring directory, jintArray scores, jboolean adFree, jstring locale, jint atlasWidth, jint atlasHeight) {
    try {
        const LevelAssetString path{*env, directory};
        if (!path.valid()) return nullptr;
        std::vector<jint> saved(static_cast<std::size_t>(env->GetArrayLength(scores)));
        if (!saved.empty()) env->GetIntArrayRegion(scores, 0, static_cast<jsize>(saved.size()), saved.data());
        if (env->ExceptionCheck()) return nullptr;
        return readCanvasSelectionMenu(env, manager, -1, locale, atlasWidth, atlasHeight, path.view(), saved, adFree != JNI_FALSE);
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return nullptr;
    }
}

extern "C" JNIEXPORT jint JNICALL
Java_local_burntherope_revived_NativeLevel_canvasPackFade(JNIEnv*, jclass, jfloat elapsed, jfloat length,
        jfloat angle, jfloat startAngle) {
    btr::MenuFade fade{elapsed, length, angle, startAngle};
    fade.update(0);
    return fade.alpha;
}

extern "C" JNIEXPORT jstring JNICALL
Java_local_burntherope_revived_NativeLevel_canvasHudAtlas(JNIEnv* env, jclass, jlong handle) {
    try {
        auto& session = handleRef<LevelSession>(handle);
        if (const auto& definition = session.play.hudFontDefinition()) {
            if (definition->rasterKind) session.canvasHudBitmapResource = definition->resource;
            else if (!session.canvasOutlineHud.emplace(*definition, session.readCanvasAsset).font.isOpen())
                session.canvasOutlineHud.reset();
        }
        if (session.canvasHudBitmapResource.empty()) return env->NewStringUTF("");
        const auto atlas = btr::spriteFontAtlasAsset(session.canvasHudBitmapResource);
        return env->NewStringUTF(atlas.c_str() + sizeof("gfx/") - 1);
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return nullptr;
    }
}

extern "C" JNIEXPORT jobjectArray JNICALL
Java_local_burntherope_revived_NativeLevel_canvasHudAlternateTextures(JNIEnv* env, jclass, jlong handle) {
    const auto& names = handleRef<LevelSession>(handle).canvasHud.hudAlternateTextures;
    if (!names) return nullptr;
    const auto stringClass = env->FindClass("java/lang/String");
    if (!stringClass) return nullptr;
    const auto count = static_cast<jsize>(names->size());
    const auto output = env->NewObjectArray(count, stringClass, nullptr);
    env->DeleteLocalRef(stringClass);
    if (!output) return nullptr;
    for (jsize i = 0; i < count; ++i) {
        const auto name = env->NewStringUTF((*names)[i].c_str());
        if (!name) return nullptr;
        env->SetObjectArrayElement(output, i, name);
        env->DeleteLocalRef(name);
        if (env->ExceptionCheck()) return nullptr;
    }
    return output;
}

extern "C" JNIEXPORT jstring JNICALL
Java_local_burntherope_revived_NativeLevel_readHud(JNIEnv* env, jclass, jlong handle, jfloatArray output,
        jint atlasWidth, jint atlasHeight, jint overlay, jobjectArray outlineLabels, jboolean copyPrepared) {
    try {
        auto& session = handleRef<LevelSession>(handle);
        auto& geometry = session.canvasHudGeometry;
        if (copyPrepared != JNI_FALSE) {
            env->SetFloatArrayRegion(output, 0, static_cast<jsize>(geometry.size()), geometry.data());
            return nullptr;
        }
        auto& frame = session.canvasHud;
        const auto page = static_cast<LevelOverlay>(overlay);
        const auto visibility = btr::levelOverlayHudVisibility(page);
        const auto* captionDate = session.dailySelection ? &session.dailySelection->date : nullptr;
        if (session.canvasOutlineHud && !session.canvasOutlineHud->initialized) {
            auto& hud = *session.canvasOutlineHud;
            if (const auto* startup = session.play.hudStartup()) {
                if (!hud.updateScore(*env, outlineLabels, startup->text, session.canvasHudLabel)) return nullptr;
                if (startup->caption && !hud.updateCaption(*env, outlineLabels, *startup->caption, captionDate)) return nullptr;
            }
            hud.initialized = true;
        }
        if (!session.canvasHudBitmapResource.empty() && atlasWidth > 0 && atlasHeight > 0) {
            auto font = std::make_unique<btr::LevelCanvasHudFont>();
            if (font->openBitmap(session.readCanvasAsset, session.canvasHudBitmapResource, atlasWidth, atlasHeight)) {
                if (const auto* startup = session.play.hudStartup()) {
                    font->glyphs(startup->text);
                    if (startup->caption) font->captionGlyphs(*startup->caption, captionDate);
                }
                session.canvasHudFont = std::move(font);
            }
            session.canvasHudBitmapResource.clear();
        }
        std::array<const btr::LevelDrawSprite*, 16> ordered;
        const auto count = session.play.drawAndroidCanvasHud(frame, page != LevelOverlay::Gameplay, ordered);
        constexpr std::size_t headerSize = 6;
        geometry.assign(headerSize, 0.0f);
        for (std::size_t i = 0; i < count; ++i) {
            const auto& sprite = *ordered[i];
            float asset;
            if (sprite.asset.id == btr::MaterialId::GfxBarSheet) asset = 0.0f;
            else if (sprite.asset.id == btr::MaterialId::GfxPause) asset = 1.0f;
            else if (sprite.asset.id == btr::MaterialId::GfxTutorialSheet01) asset = 2.0f;
            else {
                if (!frame.hudAlternateTextures) throw std::runtime_error("Missing Canvas HUD texture names");
                const auto& names = *frame.hudAlternateTextures;
                const auto found = std::find(names.begin(), names.end(), sprite.asset.path());
                if (found == names.end()) throw std::runtime_error("Unknown Canvas HUD texture");
                asset = 3.0f + float(found - names.begin());
            }
            const auto& c = sprite.color;
            const auto rgb = unsigned(c[0]) << 16 | unsigned(c[1]) << 8 | unsigned(c[2]);
            const float textureMode = sprite.scaleTextureSize ? 2.0f : float(sprite.normalizedUv);
            geometry.insert(geometry.end(), {asset, sprite.origin.x, sprite.origin.y, sprite.size.x, sprite.size.y,
                sprite.angle, sprite.uv[0], sprite.uv[1], sprite.uv[2], sprite.uv[3], textureMode,
                float(rgb), float(c[3])});
        }
        geometry[0] = float(count);
        const auto appendGlyphs = [&](const std::vector<btr::LevelCanvasHudFont::Glyph>& glyphs, unsigned slot) {
            geometry[slot] = float(glyphs.size());
            for (const auto& glyph : glyphs) geometry.insert(geometry.end(), glyph.begin(), glyph.end());
        };
        const bool useAtlas = session.canvasHudFont && atlasWidth > 0 && atlasHeight > 0;
        std::string fallback;
        if (session.canvasOutlineHud) {
            auto& hud = *session.canvasOutlineHud;
            geometry[1] = -1.0f; // Outline positions follow the sprite records instead of bitmap glyphs.
            const auto appendPose = [&](const btr::SpriteTextDrawState& pose, const btr::SpriteTextSize& size) {
                geometry.insert(geometry.end(), {pose.position.x, pose.position.y,
                    float(size.unscaledWidth) * pose.scale.x, float(size.unscaledHeight) * pose.scale.y, pose.worldRotation});
            };
            if (visibility != btr::LevelHudVisibility::hidden && frame.hudText) {
                const auto& score = *frame.hudText;
                if (!hud.updateScore(*env, outlineLabels, score, session.canvasHudLabel)) return nullptr;
                appendPose(btr::levelHudSpriteTextState(score, hud.scoreSize), hud.scoreSize);
            } else {
                geometry.insert(geometry.end(), 5, 0.0f);
            }
            if (visibility == btr::LevelHudVisibility::both && frame.hudCaption) {
                const auto& caption = *frame.hudCaption;
                if (!hud.updateCaption(*env, outlineLabels, caption, captionDate)) return nullptr;
                appendPose(btr::levelHudCaptionSpriteTextState(caption, hud.captionSize), hud.captionSize);
            } else {
                geometry.insert(geometry.end(), 5, 0.0f);
            }
        } else if (visibility != btr::LevelHudVisibility::hidden && frame.hudText) {
            const auto& score = *frame.hudText;
            if (useAtlas) appendGlyphs(session.canvasHudFont->glyphs(score), 1);
            else {
                auto& label = session.canvasHudLabel;
                btr::formatLevelHudText(label, score);
                geometry[3] = score.center.x;
                geometry[4] = score.center.y;
                geometry[5] = score.angle;
                fallback.assign(label.begin(), label.end());
            }
        }
        if (useAtlas && visibility == btr::LevelHudVisibility::both && frame.hudCaption)
            appendGlyphs(session.canvasHudFont->captionGlyphs(*frame.hudCaption, captionDate), 2);
        if (geometry.size() > static_cast<std::size_t>(env->GetArrayLength(output))) {
            const jfloat required = -static_cast<jfloat>(geometry.size());
            env->SetFloatArrayRegion(output, 0, 1, &required);
        } else {
            env->SetFloatArrayRegion(output, 0, static_cast<jsize>(geometry.size()), geometry.data());
        }
        return fallback.empty() || env->ExceptionCheck() ? nullptr : env->NewStringUTF(fallback.c_str());
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return nullptr;
    }
}

extern "C" JNIEXPORT jint JNICALL
Java_local_burntherope_revived_NativeLevel_readPopups(JNIEnv* env, jclass, jlong handle, jfloatArray output,
        jint literalWidth, jint literalHeight, jint numericWidth, jint numericHeight, jboolean copyPrepared) {
    try {
        auto& session = handleRef<LevelSession>(handle);
        auto& geometry = session.canvasPopupGeometry;
        if (copyPrepared == JNI_FALSE) {
            auto& popups = session.canvasPopups;
            session.play.drawPopups(popups);
            geometry.clear();
            auto& cache = session.canvasPopupGlyphs;
            if (cache.size() < popups.size()) cache.resize(popups.size());
            for (std::size_t i = 0; i < popups.size(); ++i) {
                const auto& popup = popups[i];
                if (popup.text.empty()) continue;
                const auto width = popup.numeric ? numericWidth : literalWidth;
                const auto height = popup.numeric ? numericHeight : literalHeight;
                if (width <= 0 || height <= 0) continue;
                auto& font = session.canvasPopupFonts[popup.numeric];
                if (!session.canvasPopupFontTried[popup.numeric]) {
                    session.canvasPopupFontTried[popup.numeric] = true;
                    auto candidate = std::make_unique<btr::LevelCanvasHudFont>();
                    if (candidate->openBitmap(session.readCanvasAsset,
                            popup.numeric ? "font/burntherope_numbers" : "font/burntherope", width, height))
                        font = std::move(candidate);
                }
                if (font) font->appendPopup(geometry, popup, cache[i]);
            }
        }
        const auto size = static_cast<jsize>(geometry.size());
        if (size && size <= env->GetArrayLength(output)) env->SetFloatArrayRegion(output, 0, size, geometry.data());
        return size;
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return 0;
    }
}

extern "C" JNIEXPORT jint JNICALL
Java_local_burntherope_revived_NativeLevel_frame(JNIEnv* env, jclass, jlong handle, jint action,
        jboolean tilt, jboolean canvasScene,
        jfloat campaignBest, jfloatArray output, jlong canvasOptionTail, jint overlay) {
    try {
        auto& session = handleRef<LevelSession>(handle);
        auto& game = session.play;
        const auto mode = static_cast<btr::LevelFrameAction>(action);
        const bool copy = mode == btr::LevelFrameAction::copySnapshot;
        if (!copy) {
            if (session.mailbox->ratingMenuOpened.load(std::memory_order_relaxed))
                game.updateAndroidOverlay(LevelOverlay::Rating);
            const bool loadingBonus = session.mailbox->resultRequest.blocksSimulationForBonus();
            if (mode != btr::LevelFrameAction::snapshot) {
                const auto now = readAndroidTickTime();
                if (loadingBonus) session.simulationClock.clearTickTime(now);
                else if (const auto elapsed = btr::sampleLevelFrameClock(session.simulationClock, mode, now)) {
                    ++session.simulationRevision;
                    if (canvasOptionTail) {
                        auto& tail = handleRef<CanvasOptionFlames>(canvasOptionTail);
                        tail.flames.advanceTitleFrame(game, *elapsed, tilt != JNI_FALSE);
                    } else game.tickAndroid(*elapsed, tilt != JNI_FALSE,
                        session.embedded ? std::nullopt : std::optional<float>(campaignBest));
                }
            }
        }
        const auto& data = copy ? game.preparedSnapshot() : game.snapshot(canvasScene != JNI_FALSE,
            !session.embedded, tilt != JNI_FALSE,
            canvasScene != JNI_FALSE ? session.canvasDrawOrder(tilt != JNI_FALSE, static_cast<LevelOverlay>(overlay)) : nullptr);
        const auto count = static_cast<jsize>(data.size());
        if (count <= env->GetArrayLength(output)) env->SetFloatArrayRegion(output, 0, count, data.data());
        return count;
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return 0;
    }
}

extern "C" JNIEXPORT jboolean JNICALL
Java_local_burntherope_revived_LevelSurface_publishFrame(JNIEnv* env, jclass, jlong handle, jboolean tilt,
        jint page, jint flameBalance, jint flameAward, jfloat savedScore, jfloat previousBest, jint lastUnlocked) {
    try {
        auto& session = handleRef<LevelSession>(handle);
        if (session.mailbox->resultRequest.blocksSimulationForBonus()) return JNI_FALSE;
        session.publish(tilt != JNI_FALSE, {static_cast<LevelOverlay>(page), flameBalance, flameAward, lastUnlocked,
            savedScore, previousBest});
        return JNI_TRUE;
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return JNI_FALSE;
    }
}

extern "C" JNIEXPORT jint JNICALL
Java_local_burntherope_revived_NativeLevel_syncTutorialDismissals(JNIEnv*, jclass, jlong handle, jint mask, jint messages) {
    auto& session = handleRef<LevelSession>(handle);
    auto& dismissals = session.mailbox->dismissedTutorials;
    if (messages > 0) dismissals.publish({static_cast<unsigned>(mask), static_cast<unsigned>(messages)});
    const auto dismissal = dismissals.consume();
    session.play.dismissAndroidTutorial(dismissal.messages);
    return static_cast<jint>(dismissal.hidden);
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_NativeLevel_updateEffectsVolume(JNIEnv*, jclass, jlong handle, jfloat gain) {
    auto& session = handleRef<LevelSession>(handle);
    session.audio.setMasterEffects(gain);
    for (auto& sound : session.burnSounds) sound.refreshGain();
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_NativeLevel_updateFlameOptions(JNIEnv*, jclass, jlong handle, jint style, jint size) {
    handleRef<LevelSession>(handle).play.setFlameOptions(style, btr::menuFlameEmissionRate(size));
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_NativeLevel_activateAudio(JNIEnv* env, jclass, jlong handle) {
    try {
        auto& session = handleRef<LevelSession>(handle);
        session.play.bindAudioSink(session.audio);
    } catch (const std::exception& error) {
        failure(*env, error.what());
    }
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_NativeLevel_prepareResultMusic(JNIEnv* env, jclass, jlong handle) {
    try {
        handleRef<LevelSession>(handle).play.prepareResultMusic();
    } catch (const std::exception& error) {
        failure(*env, error.what());
    }
}

extern "C" JNIEXPORT jlong JNICALL
Java_local_burntherope_revived_NativeLevel_takeSettlementNative(JNIEnv*, jclass, jlong handle) {
    const auto score = handleRef<LevelSession>(handle).play.takeAndroidSettlement();
    if (!score) return 0;
    std::uint32_t bits;
    std::memcpy(&bits, &*score, sizeof(bits));
    return (jlong{1} << 32) | bits;
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_NativeLevel_playResultMusic(JNIEnv* env, jclass, jlong handle, jboolean campaignEnded) {
    try {
        handleRef<LevelSession>(handle).play.playResultMusic(campaignEnded != JNI_FALSE);
    } catch (const std::exception& error) {
        failure(*env, error.what());
    }
}

extern "C" JNIEXPORT jlong JNICALL
Java_local_burntherope_revived_LevelSurface_createRenderer(JNIEnv* env, jclass, jobject manager, jlong game,
        jstring locale, jfloat scoreBeforeBonus,
        jboolean unlockedAdFree, jfloat nextThreshold, jlong nextOwnership, jint width, jint height) {
    auto* assets = AAssetManager_fromJava(env, manager);
    if (!assets) return 0;
    const auto* iso3 = env->GetStringUTFChars(locale, nullptr);
    if (!iso3) return 0;
    const int language = btr::menuLanguageForLocale(iso3);
    env->ReleaseStringUTFChars(locale, iso3);
    try {
        initializeLevelGl(320, 480);
        const auto& level = handleRef<LevelSession>(game);
        const unsigned ratingCatalogCount = level.catalogSizes.ratingCount(level.daily);
        btr::QuadRenderView viewport{5, 320, 480};
        btr::resizeAndroidViewport(viewport, width, height);
        std::optional<int> ownership;
        if (nextOwnership != std::numeric_limits<jlong>::min()) ownership = static_cast<int>(nextOwnership);
        const auto renderer = new LevelRenderer(level.mailbox, btr::androidTextureReader(*assets), level.background.c_str(),
            level.dark, level.embedded, language, {level.medals, level.levelIndex, ratingCatalogCount,
                level.daily, level.pack, unlockedAdFree != JNI_FALSE, scoreBeforeBonus, nextThreshold, ownership},
            level.dragControls, level.tutorials,
            level.dailySelection ? std::make_optional(level.dailySelection->date) : std::nullopt, viewport,
            level.play.hudFontDefinition(), level.tutorialLayout);
        return static_cast<jlong>(reinterpret_cast<std::uintptr_t>(renderer));
    } catch (const std::exception& error) {
        failure(*env, error.what());
        return 0;
    }
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_LevelSurface_restoreRenderer(JNIEnv* env, jclass, jlong handle) {
    try {
        handleRef<LevelRenderer>(handle).restoreContext();
    } catch (const std::exception& error) {
        failure(*env, error.what());
    }
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_LevelSurface_resizeRenderer(JNIEnv*, jclass, jlong handle, jint width, jint height) {
    btr::resizeAndroidViewport(handleRef<LevelRenderer>(handle).view, width, height);
}

extern "C" JNIEXPORT jlong JNICALL
Java_local_burntherope_revived_LevelSurface_drawRenderer(JNIEnv* env, jclass, jlong handle, jboolean baselineOverlayClock) {
    try {
        auto& renderer = handleRef<LevelRenderer>(handle);
        const auto result = renderer.render(baselineOverlayClock != JNI_FALSE);
        return result ? result | (std::uint64_t(renderer.presentation.page) << renderedPageShift) : 0;
    } catch (const std::exception& error) {
        handleRef<LevelRenderer>(handle).saveRopeOrderForCanvas();
        failure(*env, error.what());
        return 0;
    }
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_LevelSurface_menuPointer(JNIEnv* env, jclass, jlong handle,
        jint page, jint phase, jfloat x, jfloat y) {
    try {
        handleRef<LevelRenderer>(handle).menuPointer(static_cast<LevelOverlay>(page), phase, x, y);
    } catch (const std::exception& error) {
        handleRef<LevelRenderer>(handle).saveRopeOrderForCanvas();
        failure(*env, error.what());
    }
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_LevelSurface_destroyRenderer(JNIEnv*, jclass, jlong handle) {
    auto& renderer = handleRef<LevelRenderer>(handle);
    renderer.saveRopeOrderForCanvas();
    // Closing the GLSurfaceView destroys its private EGL context and all of its objects.
    renderer.abandonContext();
    delete &renderer;
}
