#include "startup_menu.hpp"
#include "menu_artwork.hpp"
#include "quad_backend.hpp"
#include "ae_animation.hpp"
#include "android_resume.hpp"
#include "daily_puzzle.hpp"
#include "level_definition.hpp"
#include "level_context.hpp"
#include "level_draw.hpp"
#include "level_frame.hpp"
#include "level_hud.hpp"
#include "level_play.hpp"
#include "menu_context_lifetime.hpp"
#include "menu_currency.hpp"
#include "menu_localization.hpp"
#include "outline_font.hpp"
#include "particle_assets.hpp"
#include "rope_ignition.hpp"

#include <algorithm>
#include <cstring>
#include <span>
#include <stdexcept>
#include <utility>

#ifdef __EMSCRIPTEN__
#include <emscripten/emscripten.h>
EM_JS(void, prepareChapterCards, (int chapter), {
    globalThis.btrPage?.prepareCards?.(chapter);
});
#endif

namespace btr {
namespace {

class MenuFlameParticles final : private ParticleSpriteFactory {
    class Sprite final : public ParticleRenderSprite {
    public:
        Sprite(GfxScene& scene, TextureStore& textures, const char* texture, float depth)
            : surface_(scene, textures, texture) {
            // The simulation owns its sprite pool for the lifetime of one emitter.
            surface_.setDepth(depth);
        }
        Vec2 size() const noexcept override { return surface_.originalSize(); }
        void setPosition(Vec2 point) noexcept override { surface_.setPosition(point); }
        void setAngle(float angle) noexcept override { surface_.setAngle(angle); }
        void setColor(std::uint32_t rgba) noexcept override {
            surface_.setColor(rgba & 255, (rgba >> 8) & 255, (rgba >> 16) & 255, rgba >> 24);
        }
        void setScale(float scale) noexcept override { surface_.setScale({scale, scale}); }
        void attach(const FlameParticles& emitter) noexcept override { setParent(emitter.parent); }
        void setBlend(unsigned mode) noexcept override { surface_.setBlendMode(mode); }
        void setParent(void* parent) noexcept override { surface_.setParent(static_cast<GfxNode*>(parent)); }
        void setVisible(bool visible) noexcept override { surface_.setVisible(visible); }

    private:
        GfxSpriteSurface surface_;
    };

    class Preview final : public MenuRadioFlamePreview {
    public:
        Preview(Flame flame, MenuFlameParticleRuntime& runtime) : flame_(flame), runtime_(runtime) {}
        ~Preview() override { runtime_.dispose(flame_); }
        void setScale(float scale) override { flame_.setScale(scale); }
        void setRotation(float angle) override { flame_.setRotation(angle); }

    private:
        Flame flame_;
        MenuFlameParticleRuntime& runtime_;
    };

public:
    MenuFlameParticles(GfxScene& scene, TextureStore& textures, const TextureStore::ReadAsset& read, FastRandom& random)
        : scene_(scene), textures_(textures), runtime_(read, *this, random) {}

    std::unique_ptr<MenuRadioFlamePreview> create(std::uint32_t color, Vec2 point, float depth, int style) {
        auto flame = runtime_.create(color, point, depth, style);
        try {
            return std::make_unique<Preview>(flame, runtime_);
        } catch (...) {
            runtime_.dispose(flame);
            throw;
        }
    }
    void setEmissionRate(float rate) noexcept { runtime_.setEmissionRate(rate); }
    void update(float step) { runtime_.update(step); }
    bool active() const noexcept { return runtime_.active(); }

private:
    std::unique_ptr<ParticleRenderSprite> makeParticleSprite(const char* texture, const FlameParticles& emitter) override {
        return std::make_unique<Sprite>(scene_, textures_, texture, emitter.depth);
    }
    GfxScene& scene_;
    TextureStore& textures_;
    MenuFlameParticleRuntime runtime_;
};

class MenuBurnSound final : public LevelBurnSound {
public:
    MenuBurnSound(MenuSoundHost& host, const char* asset) : sound_(host.makeOwnedSound(asset, false)) {}

    bool paused() const override { return paused_ && playing(); }
    bool playing() const override { return sound_ && sound_->isPlaying(); }
    void playLoop(float gain) override {
        sound_->play(gain, true, 1.0f);
        paused_ = false;
    }
    void pause(bool active) override {
        // The playback backend only acts on pause-state transitions.
        if (paused_ == active || !playing()) return;
        sound_->pause(active);
        paused_ = active;
    }
    void close() noexcept override {
        if (playing()) sound_->stop();
        sound_.reset();
        paused_ = false;
    }

private:
    std::unique_ptr<MenuOwnedSound> sound_;
    bool paused_ = false;
};

class StartupEmbeddedLevel final : public MenuLevelRun, private LevelAudioSink {
public:
    StartupEmbeddedLevel(QuadGlesApi gl, const TextureStore::ReadAsset& read, const LevelDefinition& definition,
            MenuLevelStart start, int language, FastRandom& random, MenuSoundHost& audio, float best, const TextureStore& textures,
            const SaveOptions& options, bool dragControls, bool useBuiltInArtwork)
        : StartupEmbeddedLevel(gl, read, selectLevelContextAssets(definition.layout, definition.background,
              definition.bonusLayout, start.bonus), definition, start, language, random, audio,
              {{definition.medals.bronze, definition.medals.silver, definition.medals.gold}, best, start.index + 1},
              textures, options, dragControls, useBuiltInArtwork) {}

private:
    StartupEmbeddedLevel(QuadGlesApi gl, const TextureStore::ReadAsset& read, LevelContextAssets assets,
            const LevelDefinition& definition, MenuLevelStart start, int language, FastRandom& random, MenuSoundHost& audio,
            LevelHudRecord hud, const TextureStore& textures, const SaveOptions& options, bool dragControls,
            bool useBuiltInArtwork)
        : draw_(gl, read, std::string(assets.background), definition.dark, language, false, {},
                textures.highResolution(), {}, &textures, useBuiltInArtwork),
          burnSounds_{{{audio, levelBurnSoundAssets[0]}, {audio, levelBurnSoundAssets[1]},
                       {audio, levelBurnSoundAssets[2]}, {audio, levelBurnSoundAssets[3]}}},
          play_(geometry(read, assets.layout), read, start.bonus, start.bonus ? definition.timeLimit : 0.0f,
                &hud, environment(start, definition.dark, options, dragControls), &random),
          audio_(audio), tilt_(!dragControls) {
        play_.setBurnSounds({&burnSounds_[0], &burnSounds_[1], &burnSounds_[2], &burnSounds_[3]});
        play_.bindAudioSink(*this);
    }

public:
    void tick(float elapsed) override { play_.tickAndroidScene(elapsed, tilt_); }
    void updateParticles(float step) { play_.updateAndroidParticles(step); }
    bool finished() const override { return play_.frameForSave().finished; }
    void touch(MenuPointer phase, int x, int y) {
        LevelTouchPhase touch;
        switch (phase) {
        case MenuPointer::Down: touch = LevelTouchPhase::Down; break;
        case MenuPointer::Up: touch = LevelTouchPhase::Up; break;
        case MenuPointer::Drag: touch = LevelTouchPhase::Move; break;
        case MenuPointer::Cancel: touch = LevelTouchPhase::Cancel; break;
        default: return;
        }
        play_.androidTouch(touch, x, y, tilt_, draw_.darkModeSupported());
    }
    void accelerometer(AndroidAcceleration sample, int orientation, std::uint32_t time) {
        if (tilt_) play_.androidAcceleration(sample, orientation, time);
    }
    void updateFlameOptions(const SaveOptions& options) noexcept {
        play_.setFlameOptions(options.flame, menuFlameEmissionRate(options.flameSize));
    }
    void render(const QuadRenderView& view) {
        play_.drawAndroidFrame(frame_, tilt_);
        draw_.render(frame_, view);
    }
    void restoreDrawResources() {
        draw_.restoreDrawResources();
        draw_.initializeGraphics();
    }
    void abandonContext() noexcept { draw_.abandonContext(); }

private:
    void emit(LevelAudioCue cue) override {
        if (cue.kind == LevelAudioKind::Effect) audio_.playSound(cue.path, cue.gain);
    }

    static LevelGeometry geometry(const TextureStore::ReadAsset& read, std::string_view path) {
        return buildLevelGeometry(readLevelSvg(read, path), false, path);
    }
    static LevelPlayEnvironment environment(MenuLevelStart start, bool dark, const SaveOptions& options, bool dragControls) noexcept {
        LevelPlayEnvironment view;
        view.dark = dark;
        view.embedded = start.embedded;
        view.dragControls = dragControls;
        view.useBuiltInArtwork = true;
        view.scoreBeforeBonus = start.scoreBeforeBonus;
        view.flameStyle = options.flame;
        view.particleEmissionRate = menuFlameEmissionRate(options.flameSize);
        return view;
    }

    LevelDraw draw_;
    std::array<MenuBurnSound, 4> burnSounds_;
    LevelPlay play_;
    MenuSoundHost& audio_;
    const bool tilt_;
    LevelDrawFrame frame_;
};

class OutlineMenuTextSurface final : public MenuTextSurface, public AeTextSurface, private GfxNode {
public:
    OutlineMenuTextSurface(GfxScene& scene, TextureStore& store, const QuadGlesApi& gl,
            std::shared_ptr<OutlineFont> font, std::u32string_view text, OutlineTextStyle style)
        : GfxNode(scene), store_(store), gl_(gl), text_(text), style_(style), font_(std::move(font)),
          quads_(scene.queue()) {
        layoutOutlineText(layout_, text_, style_, *font_);
        uploadText();
        resourceSubscription_.emplace(scene, static_cast<GfxNode&>(*this));
    }

    ~OutlineMenuTextSurface() override {
        quads_.clear();
        images_.fill.reset();
        images_.stroke.reset();
    }

    int textWidth() const override { return SpriteTextSize{layout_.width, layout_.height}.width(local().scale.x); }
    std::size_t lineCount() const noexcept { return layout_.lines.size(); }
    MenuLabelMetrics measure() const override {
        return {local().position, textWidth(), SpriteTextSize{layout_.width, layout_.height}.height(local().scale.y), local().depth};
    }
    void setPosition(Vec2 value) override { GfxNode::setPosition(value); }
    void setRasterScale(Vec2 value) override { GfxNode::setScale(value); }
    void setDepth(float value) override { GfxNode::setDepth(value); }
    void setVisible(bool value) override { GfxNode::setVisible(value); }
    void setColor(std::uint8_t r, std::uint8_t g, std::uint8_t b, std::uint8_t a) override { GfxNode::setColor({r, g, b, a}); }
    std::uint8_t red() const override { return local().color[0]; }
    std::uint8_t green() const override { return local().color[1]; }
    std::uint8_t blue() const override { return local().color[2]; }
    std::uint8_t alpha() const override { return local().color[3]; }
    void tickAnimation(float) override {}
    bool visible() const noexcept override { return local().visible; }
    QuadColor color() const noexcept override { return local().color; }
    void setPriority(float depth) override { setDepth(depth); }
    void setTransform(const GfxMatrix& matrix) override { GfxNode::setTransform(matrix); }
    void setColor(QuadColor value) override { GfxNode::setColor(value); }
    void setMask(int, int, int, int) override {}
    void setBlendMode(unsigned) override {}
    const std::shared_ptr<OutlineFont>& font() const noexcept override { return font_; }
    const AeLayerMetrics& metrics() const noexcept override { return aeMetrics_; }

    void changeText(std::u32string_view text) override {
        text_.assign(text);
        needsLayout_ = true;
        uploadText();
        invalidate();
    }
    void setOutline(bool enabled) override {
        if (enabled == style_.drawStroke) return;
        style_.drawStroke = enabled;
        invalidate();
    }

private:
    void recreateResources() override {
        updateOutlineTextSize(layout_, style_);
        uploadText();
        invalidate();
    }
    void uploadText() {
        if (!font_->isOpen()) {
            quads_.clear();
            images_ = {};
            aeMetrics_ = {};
            needsLayout_ = true;
            return;
        }
        if (needsLayout_) {
            layoutOutlineText(layout_, text_, style_, *font_);
            needsLayout_ = false;
        }
        aeMetrics_ = {0.0f, layout_.width, font_->metrics().pixels()};
        renderOutlineTextTextures(text_, layout_, style_, *font_, gl_, store_, quads_, images_);
    }
    void submit() override {
        const auto& state = world();
        if (!state.visible || !state.color[3]) {
            quads_.clear();
            return;
        }
        OutlineTextDrawState draw{local().position, state.scale, worldAxes(), state.color, {0, 0, 0, 200},
            state.depth, state.visible, style_.drawStroke, {}};
        if (const auto& matrix = transform()) {
            draw.projection = QuadProjection{{(*matrix)[1] + (*matrix)[0], (*matrix)[5] + (*matrix)[4]},
                {(*matrix)[3], (*matrix)[7]}};
        }
        quads_.update(images_, layout_.width, layout_.height, draw);
    }

    TextureStore& store_;
    const QuadGlesApi& gl_;
    std::optional<GfxScene::ResourceSubscription> resourceSubscription_;
    std::u32string text_;
    OutlineTextStyle style_;
    OutlineTextLayout layout_;
    AeLayerMetrics aeMetrics_;
    std::shared_ptr<OutlineFont> font_;
    OutlineTextTextures images_;
    OutlineTextQuadBatch quads_;
    bool needsLayout_ = false;
};

class GameMenuLabel final : public MenuLabelVisual, private GfxNode {
public:
    GameMenuLabel(GfxScene& scene, const MenuTextData& data, MenuTextHost& host)
        : GfxNode(scene), label_(data, host) { attachGlyphs(scene); }

    GameMenuLabel(GfxScene& scene, const MenuTextData& data, MenuTextHost& host, float totalScore)
        : GfxNode(scene), label_(data, host, totalScore) { attachGlyphs(scene); }

    MenuLabelMetrics measure() const override { return label_.measure(); }
    void setPosition(Vec2 position) { label_.surface().setPosition(position); invalidate(); }
    void move(float x, float y) { label_.move(x, y); invalidate(); }
    std::size_t lineCount() const noexcept {
        if (label_.rasterKind() == 0) return static_cast<const OutlineMenuTextSurface&>(label_.surface()).lineCount();
        return static_cast<const SpriteMenuTextSurface&>(label_.surface()).layout().lines.size();
    }
    void setVisible(bool value) override { label_.setVisible(value); invalidate(); }
    void setColor(std::uint8_t r, std::uint8_t g, std::uint8_t b, std::uint8_t a) override {
        label_.setColor(r, g, b, a);
        invalidate();
    }
    std::uint8_t red() const override { return label_.red(); }
    std::uint8_t green() const override { return label_.green(); }
    std::uint8_t blue() const override { return label_.blue(); }
    std::uint8_t alpha() const override { return label_.alpha(); }
    void tickAnimation(float dt) override { label_.tickAnimation(dt); }
    void appendResultValue(std::string_view name, const TimedBonusResult& result) {
        writeText(formatTimedBonusMenuLabel(name, label_.text(), result));
    }
    void writeText(std::u32string_view text) {
        if (glyphs_) glyphs_->clear();
        label_.writeText(text);
        if (glyphs_) glyphs_->finalizeText();
        invalidate();
    }
    void showLevelScore(MenuLevelInfoState& state, float score, const MenuTextHost& host) {
        if (glyphs_) glyphs_->clear();
        state.show(score, host, label_);
        if (glyphs_) glyphs_->finalizeText();
        invalidate();
    }

private:
    void attachGlyphs(GfxScene& scene) {
        if (label_.rasterKind() == 0) return;
        glyphs_.emplace(bitmapSurface(), scene.queue());
        resourceSubscription_.emplace(scene, static_cast<GfxNode&>(*this));
    }
    SpriteMenuTextSurface& bitmapSurface() { return static_cast<SpriteMenuTextSurface&>(label_.surface()); }
    void recreateResources() override {
        bitmapSurface().refreshFont();
        invalidate();
    }
    void submit() override {
        if (glyphs_) glyphs_->update(bitmapSurface().font().atlasImage->backing(), 0.0f, {});
    }
    MenuTextControl label_;
    std::optional<GfxScene::ResourceSubscription> resourceSubscription_;
    std::optional<SpriteTextQuadBatch> glyphs_;
};

class MenuCreditsVisual final : public MenuControl, private MenuCreditsScrollEffects {
public:
    MenuCreditsVisual(const MenuCreditsData& data, GfxScene& scene, TextureStore& textures, MenuTextHost& text,
            int platform, int viewportHeight, const MenuLayoutData& layout, const MenuAction& action)
        : layout_(layout), action_(action), platform_(platform), viewportHeight_(viewportHeight),
          width_(signedWord(data.element.properties[2])) {
        element = makeMenuElement(data.element);
        scroll_.offset = static_cast<float>(viewportHeight);
        std::memcpy(&scroll_.speed, &data.property4c, sizeof(float));
        labels_.reserve(data.lines.size());
        spacing_.reserve(data.lines.size());
        const int lineHeight = data.lines.empty() ? 0 : signedWord(data.headers.at(2).properties[1]);
        for (const auto& line : data.lines) {
            const auto& header = data.headers.at(line.property50);
            auto labelData = line.text;
            labelData.font = header.text;
            labelData.properties[0] = header.property18;
            auto label = std::make_unique<GameMenuLabel>(scene, labelData, text);
            const int wrapped = (static_cast<int>(label->lineCount()) - 1) * lineHeight;
            spacing_.push_back({signedWord(header.properties[0]), signedWord(header.properties[1]), wrapped});
            const auto labelHeight = static_cast<float>(label->measure().height);
            labels_.push_back({std::move(label), static_cast<float>(signedWord(labelData.properties[6])), labelHeight});
        }
        scroll_.calculatePositions(spacing_);
        for (std::size_t i = 0; i < labels_.size(); ++i)
            labels_[i].visual->move(0.0f, labels_[i].anchorY - scroll_.positions[i]);
        logo_.emplace(scene, textures, "gfx/burn_logo");
        logoWidth_ = logo_->originalSize().x;
        logo_->setPosition({platform == 1 ? 170.0f : static_cast<float>((width_ - static_cast<int>(logoWidth_)) / 2), 0.0f});
        logo_->setDepth(2.0f);
    }

    ~MenuCreditsVisual() override {
        while (!labels_.empty()) labels_.pop_back();
        logo_.reset();
    }

    void tick(float elapsed) override {
        scroll_.tick(elapsed, spacing_, platform_, viewportHeight_, width_, logoWidth_, *this);
    }
    bool scrolling() const noexcept { return !scroll_.finished; }

private:
    static int signedWord(std::uint32_t word) noexcept { return static_cast<std::int32_t>(word); }
    void moveCreditLine(std::size_t i, float y) override {
        auto& label = labels_[i];
        const float top = label.anchorY + y;
        const bool visible = top < static_cast<float>(viewportHeight_) && top + label.height > 0.0f;
        if (visible != label.visible) {
            label.visible = visible;
            label.visual->setVisible(visible);
        }
        if (visible) label.visual->move(0.0f, y);
    }
    void moveCreditsLogo(Vec2 position) override { logo_->setPosition(position); }
    void finishCredits() override { dispatchMenuMessage(layout_, "MsgButtonPressed", "back", action_); }

    struct CreditLabel {
        std::unique_ptr<GameMenuLabel> visual;
        float anchorY, height;
        bool visible = true;
    };

    std::optional<GfxSpriteSurface> logo_;
    const MenuLayoutData& layout_;
    const MenuAction& action_;
    const int platform_, viewportHeight_, width_;
    float logoWidth_ = 0.0f;
    MenuCreditsScroll scroll_;
    std::vector<MenuCreditsLineSpacing> spacing_;
    std::vector<CreditLabel> labels_;
};

class SelectorPriceSurface final : public MenuSpriteSurface, private GfxNode {
public:
    SelectorPriceSurface(GfxScene& scene, std::shared_ptr<const SpriteFont> font, std::u32string_view text, int width,
            int height, unsigned format)
        : GfxNode(scene), text_(std::move(font), text, width, height, format), batch_(text_, scene.queue()),
          subscription_(scene, static_cast<GfxNode&>(*this)) {}

    void setPosition(Vec2 p) override { GfxNode::setPosition(p); }
    Vec2 position() const override { return local().position; }
    void setDepth(float value) override { GfxNode::setDepth(value); }
    void setScale(Vec2 scale) override { GfxNode::setScale(scale); }
    void setVisible(bool visible) override { GfxNode::setVisible(visible); }
    void setColor(std::uint8_t r, std::uint8_t g, std::uint8_t b, std::uint8_t a) override { GfxNode::setColor({r,g,b,a}); }
    std::uint8_t red() const override { return local().color[0]; }
    std::uint8_t green() const override { return local().color[1]; }
    std::uint8_t blue() const override { return local().color[2]; }
    std::uint8_t alpha() const override { return local().color[3]; }
    void setMask(int, int, int, int) override {}
    void setWidth(int) override {}
    void setHeight(int) override {}
    void setAnimationSize(Vec2) override {}
    void loadAnimation(std::string_view) override {}
    void playAnimation(unsigned) override {}
    void tickAnimation(float) override {}
    Vec2 animationSize() const override {
        const auto metrics = text_.measure();
        return {static_cast<float>(metrics.width), static_cast<float>(metrics.height)};
    }
    MenuSpriteDimensions dimensions() const override {
        const auto metrics = text_.measure();
        return {metrics.width, metrics.height, local().scale};
    }
    float originalHeight() const override { return static_cast<float>(text_.measure().height); }

private:
    void recreateResources() override { text_.refreshFont(); invalidate(); }
    void submit() override {
        const auto& state = world();
        text_.setPosition(state.position);
        text_.setRasterScale(state.scale);
        text_.setDepth(state.depth);
        text_.setVisible(state.visible);
        text_.setColor(state.color[0], state.color[1], state.color[2], state.color[3]);
        batch_.update(text_.font().atlasImage->backing(), state.angle, {});
    }
    SpriteMenuTextSurface text_;
    SpriteTextQuadBatch batch_;
    GfxScene::ResourceSubscription subscription_;
};

class ConfirmPopupVisual final : public MenuControl, private MenuConfirmPopupLifetimeHost {
public:
    ConfirmPopupVisual(GfxScene& scene, const MenuConfirmData& data, MenuTouchHost& touch, MenuVisualFactory& factory,
            MenuEntityState& underlying, MenuConfirmPopupActions& actions, bool offerFlameShop)
        : scene_(scene), touch_(touch), factory_(factory), underlying_(underlying), offerFlameShop_(offerFlameShop) {
        lifetime_.emplace(data, scene_.messages(), static_cast<MenuConfirmPopupLifetimeHost&>(*this), actions);
    }

    void setVisible(bool visible) override {
        lifetime_->state.setVisible(visible, *this);
        open_ = visible;
    }
    void tick(float dt) override { lifetime_->state.tick(dt, *this, *this); }
    void open(bool affordable, int index, bool pack) {
        lifetime_->state.setCanAfford(affordable, index, pack, *this, offerFlameShop_);
        if (!offerFlameShop_) {
            const auto key = affordable ? "MAIN_NO" : "DISMISS";
            if (auto* label = dynamic_cast<GameMenuLabel*>(buttons_[static_cast<unsigned>(MenuConfirmPart::Cancel)]->label))
                label->writeText(decodeMenuText(factory_.textHost().localizedText(key).value_or(key)));
        }
        open_ = true;
    }
    bool isOpen() const noexcept { return open_; }
    std::array<MenuTouchButton*, 3> buttons() noexcept { return {&*buttons_[0], &*buttons_[1], &*buttons_[2]}; }

private:
    void showPart(MenuConfirmPart part, bool visible) override {
        switch (part) {
        case MenuConfirmPart::Confirm:
        case MenuConfirmPart::Cancel:
        case MenuConfirmPart::GetFlames: buttons_[static_cast<unsigned>(part)]->setVisible(visible); break;
        case MenuConfirmPart::Message: texts_[0]->setVisible(visible); break;
        case MenuConfirmPart::Detail: texts_[1]->setVisible(visible); break;
        case MenuConfirmPart::Background: background_->setVisible(visible); break;
        case MenuConfirmPart::Flame: flame_->setVisible(visible); break;
        }
    }
    void enablePart(MenuConfirmPart part, bool enabled) override {
        buttons_[static_cast<unsigned>(part)]->enable(enabled);
    }
    void tickPart(MenuConfirmPart part, float dt) override {
        if (part == MenuConfirmPart::Message) texts_[0]->tickAnimation(dt);
        else buttons_[static_cast<unsigned>(part)]->tick(dt);
    }
    void enableMenu(bool enabled) override {
        enableMenuEntity(underlying_, enabled);
        underlying_.acceptsInput = enabled;
    }
    void enableScroll(bool enabled) override {
        MenuSelectorScrollNotice notice(enabled);
        scene_.messages().send(notice, selectorScrollMessage);
    }
    void writePart(MenuConfirmPart part, std::string_view key) override {
        texts_[part == MenuConfirmPart::Detail]->writeText(decodeMenuText(factory_.textHost().localizedText(key).value_or(key)));
    }

    void buildPopupElement(const MenuElementData& data) override { element = makeMenuElement(data); }
    void buildPopupBackground(const LevelMenuSpriteData& data) override { background_.emplace(data, factory_); }
    void buildPopupButton(MenuConfirmPart part, const MenuButtonData& data) override {
        buttons_[static_cast<unsigned>(part)].emplace(owner_, touch_, data, factory_);
    }
    void buildPopupText(MenuConfirmPart part, const MenuTextData& data) override {
        texts_[part == MenuConfirmPart::Detail].emplace(scene_, data, factory_.textHost());
    }
    MenuLabelMetrics measurePopupText(MenuConfirmPart part) const override { return texts_[part == MenuConfirmPart::Detail]->measure(); }
    void positionPopupDetail(Vec2 position) override { texts_[1]->setPosition(position); }
    void buildPopupFlame(std::string_view asset, Vec2 size, Vec2 position) override {
        flame_ = factory_.createSprite(asset);
        flame_->setAnimationSize(size);
        flame_->setPosition(position);
    }
    void destroyPopupPart(MenuConfirmPart part) noexcept override {
        switch (part) {
        case MenuConfirmPart::Confirm:
        case MenuConfirmPart::Cancel:
        case MenuConfirmPart::GetFlames: buttons_[static_cast<unsigned>(part)].reset(); break;
        case MenuConfirmPart::Message: texts_[0].reset(); break;
        case MenuConfirmPart::Detail: texts_[1].reset(); break;
        case MenuConfirmPart::Background: background_.reset(); break;
        case MenuConfirmPart::Flame: flame_.reset(); break;
        }
    }

    MenuEntityState owner_;
    GfxScene& scene_;
    MenuTouchHost& touch_;
    MenuVisualFactory& factory_;
    std::optional<MenuSpriteControl> background_;
    std::array<std::optional<MenuConstructedButton>, 3> buttons_;
    std::array<std::optional<GameMenuLabel>, 2> texts_;
    std::unique_ptr<MenuSpriteSurface> flame_;
    MenuEntityState& underlying_;
    const bool offerFlameShop_;
    bool open_ = false;
    std::optional<MenuConfirmPopupLifetime> lifetime_;
};

class GlesSelectorButton final : public MenuConstructedButton, public MenuSelectorBaseButton {
public:
    GlesSelectorButton(MenuEntityState& owner, MenuTouchHost& host, const MenuButtonData& data, MenuVisualFactory& factory,
            const MenuSelectorButtonState& state)
        : MenuConstructedButton(owner, host, data, factory), state_(state),
          primary_(*static_cast<GfxSpriteSurface*>(artwork)) {}

    MenuTouchButton& control() override { return *this; }
    MenuSpriteSurface& primary() override { return primary_; }
    void bindSelector(MenuSelectorButtonLifetime& selector) noexcept override { selector_ = &selector; }
    bool buttonReady() const noexcept override { return state_.buttonReady(); }
    bool withinButton(Vec2 point) const noexcept override {
        const auto& geometry = sprite();
        return state_.withinButton(point, geometry.position, geometry.drawScale, geometry.width, geometry.height);
    }
    void undoDown() override {
        if (selector_) selector_->cancelTouch();
        else MenuTouchButton::undoDown();
    }
    const MenuSelectorSpriteState& sprite() const noexcept override {
        const auto& gfx = primary_.local();
        const auto dimensions = primary_.dimensions();
        geometry_ = {gfx.position, gfx.scale, dimensions.scale, dimensions.width, dimensions.height,
            primary_.animationSize().x, gfx.depth};
        return geometry_;
    }

private:
    const MenuSelectorButtonState& state_;
    GfxSpriteSurface& primary_;
    MenuSelectorButtonLifetime* selector_ = nullptr;
    mutable MenuSelectorSpriteState geometry_;
};

const char* menuName(StartupPage page) noexcept {
    constexpr auto layouts = [] consteval {
        std::array<const char*, std::to_underlying(StartupPage::LiteNotice) + 1> result{};
        result.fill("title_menu");
        result[std::to_underlying(StartupPage::Story)] = "story_menu";
        result[std::to_underlying(StartupPage::Packs)] = "packselection";
        result[std::to_underlying(StartupPage::Help)] = "help_menu";
        result[std::to_underlying(StartupPage::Options)] = "options_menu";
        result[std::to_underlying(StartupPage::Credits)] = "credits_menu";
        result[std::to_underlying(StartupPage::EraseConfirm)] = "erase_confirm";
        result[std::to_underlying(StartupPage::Daily)] = "potd_menu";
        result[std::to_underlying(StartupPage::Pause)] = "pause_menu";
        result[std::to_underlying(StartupPage::Rating)] = "rating_menu";
        result[std::to_underlying(StartupPage::BonusWarning)] = "bonus_warning_menu";
        result[std::to_underlying(StartupPage::BonusResult)] = "bonus_menu";
        result[std::to_underlying(StartupPage::BuyFlames)] = "buy_flames";
        result[std::to_underlying(StartupPage::BuyFlamesPause)] = "buy_flames_pause";
        result[std::to_underlying(StartupPage::Splash)] = "bbb_splash_menu";
        result[std::to_underlying(StartupPage::WorldMap)] = "level_selection";
        result[std::to_underlying(StartupPage::About)] = "about_menu";
        result[std::to_underlying(StartupPage::LiteNotice)] = "buygame_menu_lite2";
        return result;
    }();
    const auto index = static_cast<std::size_t>(std::to_underlying(page));
    return index < layouts.size() ? layouts[index] : layouts.front();
}

std::optional<StartupPage> menuPageForName(std::string_view name) noexcept {
    if (name == "pause_menu_unlocked") return StartupPage::Pause;
    constexpr std::string_view prefix = "stage_", suffix = "_selection";
    if (name.size() == prefix.size() + 1 + suffix.size() && name.starts_with(prefix) &&
            name.ends_with(suffix) && name[prefix.size()] >= '1' && name[prefix.size()] <= '8')
        return StartupPage::StageSelection;
    constexpr std::string_view packPrefix = "pack_";
    if (name.size() == packPrefix.size() + 1 + suffix.size() && name.starts_with(packPrefix) && name.ends_with(suffix) &&
            name[packPrefix.size()] >= '1' && name[packPrefix.size()] <= '4')
        return StartupPage::PackSelection;
    if (isHelpMenuName(name) && name != "help_menu10") return StartupPage::Help;
    for (auto page : {StartupPage::Title, StartupPage::Story, StartupPage::Packs, StartupPage::Options,
            StartupPage::Credits, StartupPage::About, StartupPage::EraseConfirm, StartupPage::Daily, StartupPage::Pause,
            StartupPage::Rating, StartupPage::BonusWarning, StartupPage::BonusResult, StartupPage::BuyFlames,
            StartupPage::BuyFlamesPause, StartupPage::Splash, StartupPage::WorldMap, StartupPage::LiteNotice}) {
        if (name == menuName(page)) return page;
    }
    return std::nullopt;
}

bool offlineButton(StartupPage page, std::string_view name) noexcept {
    using namespace std::string_view_literals;
    static constexpr std::array common{"startButton"sv, "forward"sv, "back"sv, "cottage"sv, "potd"sv,
        "options"sv, "help"sv, "privacyPolicy"sv, "facebook"sv, "twitter"sv, "wickman"sv};
    static constexpr std::array packs{"soon"sv, "pack2"sv};
    static constexpr std::array help{"menu"sv, "back"sv, "forward"sv};
    static constexpr std::array options{"back"sv, "credits"sv, "erase"sv};
    static constexpr std::array back{"back"sv};
    static constexpr std::array erase{"cancel"sv, "confirm"sv};
    static constexpr std::array pause{"pauseButton"sv, "menuButton"sv, "replayLevel"sv, "getflames"sv};
    static constexpr std::array rating{"menuButton"sv, "replayLevel"sv, "prevLevel"sv, "nextLevel"sv};
    static constexpr std::array bonusWarning{"bonusWarningComplete"sv};
    static constexpr std::array bonusResult{"bonusComplete"sv};
    static constexpr std::array campaignEnd{"endGameComplete"sv};
    struct Rule {
        std::span<const std::string_view> names;
        bool allowAll = false;
        bool includeCommon = false;
    };
    static constexpr Rule defaults{common};
    static constexpr Rule all{{}, true};
    static constexpr auto rules = [] consteval {
        std::array<Rule, std::to_underlying(StartupPage::LiteNotice) + 1> result{};
        result.fill(defaults);
        result[std::to_underlying(StartupPage::Packs)] = {packs, false, true};
        result[std::to_underlying(StartupPage::PackSelection)] = all;
        result[std::to_underlying(StartupPage::StageSelection)] = all;
        result[std::to_underlying(StartupPage::BuyFlames)] = all;
        result[std::to_underlying(StartupPage::BuyFlamesPause)] = all;
        result[std::to_underlying(StartupPage::Daily)] = all;
        result[std::to_underlying(StartupPage::Help)] = {help};
        result[std::to_underlying(StartupPage::Options)] = {options};
        result[std::to_underlying(StartupPage::Credits)] = {back};
        result[std::to_underlying(StartupPage::About)] = {back};
        result[std::to_underlying(StartupPage::EraseConfirm)] = {erase};
        result[std::to_underlying(StartupPage::Pause)] = {pause};
        result[std::to_underlying(StartupPage::Rating)] = {rating};
        result[std::to_underlying(StartupPage::DailyRating)] = {rating};
        result[std::to_underlying(StartupPage::BonusWarning)] = {bonusWarning};
        result[std::to_underlying(StartupPage::BonusResult)] = {bonusResult};
        result[std::to_underlying(StartupPage::CampaignEnd)] = {campaignEnd};
        return result;
    }();
    if (page == StartupPage::LiteNotice) return levelLiteNoticeButtonEnabled(name);
    if (page == StartupPage::Title && name == "currencyButton") return true;
    const auto index = static_cast<std::size_t>(std::to_underlying(page));
    const auto& rule = index < rules.size() ? rules[index] : defaults;
    return rule.allowAll || std::ranges::find(rule.names, name) != rule.names.end() ||
        (rule.includeCommon && std::ranges::find(common, name) != common.end());
}

class UnlockMapVisual final : private UnlockMapHost {
    class Button final : public MenuConstructedButton {
    public:
        Button(UnlockMapVisual& map, MenuEntityState& entity, MenuTouchHost& touch,
                const MenuButtonData& definition, MenuVisualFactory& visuals)
            : MenuConstructedButton(entity, touch, definition, visuals), map_(map) {}
        void activate() override { map_.playback_.touchUp(host.platform(), map_); }
    private:
        UnlockMapVisual& map_;
    };
public:
    UnlockMapVisual(const MenuUnlockMapData& definition, MenuEntityState& entity, MenuTouchHost& touch,
            MenuVisualFactory& visuals, GfxScene& scene, TextureStore& textures, AeAssetStore& aeAssets,
            const UnlockMapInitialization& result, std::function<void(bool)> navigation)
        : button_(*this, entity, touch, definition.button, visuals), engine_(scene.messages()),
          navigation_(std::move(navigation)) {
        struct Construction final : UnlockMapConstructionHost {
            UnlockMapVisual& map;
            const MenuUnlockMapData& definition;
            MenuTextHost& text;
            GfxScene& scene;
            TextureStore& textures;
            AeAssetStore& assets;

            Construction(UnlockMapVisual& map, const MenuUnlockMapData& definition, MenuTextHost& text, GfxScene& scene,
                    TextureStore& textures, AeAssetStore& assets)
                : map(map), definition(definition), text(text), scene(scene), textures(textures), assets(assets) {}

            void clearArtworkAlpha() override { map.button_.artwork->setColor(255, 255, 255, 0); }
            void createTransparentLabel(std::size_t index) override {
                auto label = std::make_unique<GameMenuLabel>(scene, definition.texts[index], text);
                label->setColor(255, 255, 255, 0);
                map.labels_.push_back(std::move(label));
            }
            void hideLabelsAndArtwork() override {
                for (const auto& label : map.labels_) label->setVisible(false);
                map.button_.artwork->setVisible(false);
            }
            void disableButton() override { map.button_.enable(false); }
            void disableNavigation() override { map.navigation_(false); }
            void createForeground() override {
                if (definition.sprites.empty()) return;
                const auto& sprite = definition.sprites.front();
                auto& foreground = map.foreground_ = std::make_unique<GfxSpriteSurface>(scene, textures, sprite.texture);
                foreground->setDepth(static_cast<float>(static_cast<std::int32_t>(sprite.properties30[2])));
                foreground->setPosition({static_cast<float>(sprite.x), static_cast<float>(sprite.y)});
                foreground->setOriginalSize({static_cast<float>(sprite.drawWidth), static_cast<float>(sprite.drawHeight)});
                foreground->setColor(255, 255, 255, 0);
            }
            void createDance() override {
                if (auto asset = assets.acquire("xml_bin/level_complete_dance.bin"); asset && !asset->compositions.empty())
                    map.dance_ = std::make_unique<AeSpriteAnimation>(scene, textures, std::move(asset), "", Vec2{-100, -100}, 1);
            }
        };
        labels_.reserve(definition.texts.size());
        Construction host(*this, definition, visuals.textHost(), scene, textures, aeAssets);
        earned_ = playback_.initialize(result, definition.texts.size(), button_.element.enabled, host);
    }

    ~UnlockMapVisual() override { releaseUnlockMapVisuals(foreground_, labels_, dance_); }

    MenuTouchButton& button() noexcept { return button_; }
    bool earned() const noexcept { return earned_; }
    bool acceptsConfirmation() const noexcept {
        return playback_.time > playback_.fadeInEnd && !playback_.acknowledged;
    }
    void tick(float elapsed) { playback_.tick(elapsed, StartupMenu::width, StartupMenu::height, *this); }
    bool animating() const noexcept {
        return earned_ && (dance_ || playback_.time < playback_.fadeInEnd ||
            (playback_.acknowledged && playback_.time < playback_.fadeOutEnd));
    }
    UnlockMapHandoff handoff() const noexcept {
        return {playback_, dance_ ? dance_->time() : 0.0f, alpha_, dance_ != nullptr, danceAdvanced_};
    }

private:
    void tickButton(float elapsed) override { button_.tick(elapsed); }
    void pressButton() override { button_.MenuConstructedButton::activate(); }
    bool hasDance() const noexcept override { return dance_ != nullptr; }
    bool hasForeground() const noexcept override { return foreground_ != nullptr; }
    bool advanceDance(float elapsed) override {
        danceAdvanced_ = true;
        return dance_->advance(elapsed);
    }
    void startDance(float x, float y) override { dance_->startAt({x, y}); }
    void releaseDance() override { dance_.reset(); }
    void setAlpha(std::uint8_t alpha) override {
        alpha_ = alpha;
        const auto tint = [alpha](MenuButtonVisual& item) {
            if (item.alpha() != alpha) item.setColor(item.red(), item.green(), item.blue(), alpha);
        };
        if (button_.artwork) tint(*button_.artwork);
        for (const auto& label : labels_) tint(*label);
        if (foreground_) tint(*foreground_);
    }
    void playUnlockSound() override { button_.host.playSound("audio/sfx/unlock_world.wav", 1.0f); }
    void loadLevelSelection() override {
        MenuMusicRequest request("level_selection");
        engine_.send(request, loadMenuContextMessage);
    }
    void enableNavigation() override { navigation_(true); }

    UnlockMapPlayback playback_;
    std::uint8_t alpha_ = 0;
    bool earned_ = false;
    bool danceAdvanced_ = false;
    Button button_;
    MessageReceiver& engine_;
    std::function<void(bool)> navigation_;
    std::vector<std::unique_ptr<GameMenuLabel>> labels_;
    std::unique_ptr<GfxSpriteSurface> foreground_;
    std::unique_ptr<AeSpriteAnimation> dance_;
};

class ResultMenuElement final : public LevelResultElement {
public:
    MenuControl* control = nullptr;
    void show(bool visible) override { control->setVisible(visible); }
    void enable(bool enabled) override { control->enable(enabled); }
};

class BitmapMenuCurrency final : public LevelResultElement {
    class Construction final : public MenuCurrencyConstruction {
    public:
        Construction(BitmapMenuCurrency& target, GfxScene& scene, const MenuCurrencyData& data, MenuVisualFactory& factory)
            : target_(target), scene_(scene), data_(data), factory_(factory) {}

        void createLabel() override { target_.label_.emplace(scene_, data_.label.text, factory_.textHost()); }
        void writeLabel(std::u32string_view text) override { target_.label_->writeText(text); }
        MenuLabelMetrics measureLabel() const override { return target_.label_->measure(); }
        void positionLabel(Vec2 position) override { target_.label_->setPosition(position); }
        int flameBalance() const override { return target_.balance_; }
        void showLabel(bool visible) override { target_.label_->setVisible(visible); }
        void createIcon() override { target_.icon_.emplace(data_.icon, factory_); }
        void showIcon(bool visible) override { target_.icon_->setVisible(visible); }
        void listenForBalance(int message) override {
            auto& subscription = target_.subscriptions_[message == currencyUpdateMessage];
            subscription.emplace(target_.listener_, scene_.messages(), message, &target_,
                [](void* context, const ReceivedMessage&) { static_cast<BitmapMenuCurrency*>(context)->setText(0); });
        }

    private:
        BitmapMenuCurrency& target_;
        GfxScene& scene_;
        const MenuCurrencyData& data_;
        MenuVisualFactory& factory_;
    };

public:
    BitmapMenuCurrency(GfxScene& scene, const MenuCurrencyData& data, MenuVisualFactory& factory,
            const int& balance, bool adFree)
        : name(data.label.element.name), balance_(balance) {
        Construction host(*this, scene, data, factory);
        initializeMenuCurrency(display_, data.propertyD8 != 0, adFree, host);
    }

    ~BitmapMenuCurrency() override {
        label_.reset();
        icon_.reset();
    }

    void show(bool visible) override {
        icon_->setVisible(visible);
        label_->setVisible(visible);
    }
    void enable(bool enabled) override { icon_->enable(enabled); }
    void setText(int award) {
        display_.setText(balance_, award);
        label_->writeText(display_.text());
    }
    void tick(float elapsed) {
        label_->tickAnimation(elapsed);
        if (display_.tick(balance_)) label_->writeText(display_.text());
    }
    bool showingAward() const noexcept { return display_.showingAward(); }

    const std::string name;

private:
    const int& balance_;
    MenuCurrencyDisplay display_;
    std::optional<GameMenuLabel> label_;
    std::optional<MenuSpriteControl> icon_;
    MessageListener listener_;
    std::array<std::optional<MessageReceiver::Subscription>, 2> subscriptions_;
};

}

class StartupMenu::State final : private MenuVisualFactory, private MenuTouchHost, private MenuTextHost,
        private LevelResultMenu, private MenuContextHost, private MenuXmlHost, private MenuSoundHost,
        private MenuSelectorButtonHost, private MenuSelectorCollectionLifetimeHost, private MenuConfirmPopupActions,
        private PackLevelAccess, private MenuOptionCheckBoxEffects, private MenuOptionRadioEffects,
        private MenuOptionRadioConstruction, private MenuFlameSizeEffects, private MenuPlatformActions,
        private StartupPurchaseHost, private StartupPopupEffects {
    class FadeSurface final : private GfxNode {
    public:
        FadeSurface(GfxScene& scene, TextureStore& textures)
            : GfxNode(scene), texture_(textures.acquire("gfx/ParticleBlack")) {
            SpriteAnimation mask;
            mask.texture = texture_->backing();
            const auto shift = static_cast<unsigned>(mask.texture.halfSize);
            mask.setMask(0, 0, texture_->width() >> shift, texture_->height() >> shift);
            uv_ = mask.uv;
            setAlpha(0);
        }

        ~FadeSurface() override {
            if (handle_) scene().queue().remove(handle_);
        }

        void setAlpha(std::uint8_t alpha) noexcept {
            if (alpha != local().color[3]) setColor({255, 255, 255, alpha});
        }
        QuadBatch::Handle quadHandle() const noexcept { return handle_; }

    private:
        void submit() override {
            auto& queue = scene().queue();
            const auto& color = world().color;
            if (!color[3]) {
                if (handle_) queue.remove(std::exchange(handle_, 0));
            } else if (handle_) {
                queue.setColor(handle_, color);
            } else {
                handle_ = queue.addMenuFade(texture_);
                queue.setFixedQuad(handle_, {{{{0, 0}, {width, 0}, {0, height}, {width, height}}}, uv_, color});
            }
        }

        std::shared_ptr<TextureImage> texture_;
        QuadUv uv_;
        QuadBatch::Handle handle_ = 0;
    };

    class QueuedSound final : public MenuOwnedSound {
    public:
        QueuedSound(State& owner, std::string_view asset)
            : owner_(owner), asset_(asset), id_(std::to_string(++owner.soundSerial_)) {
            release_.emplace_back("release-owned-sound:" + id_);
            owner_.commands_.emplace_back("reserve-owned-sound:" + id_ + ':' + asset_);
        }
        ~QueuedSound() override {
            // Queue the release during teardown without allocating.
            owner_.commands_.splice(owner_.commands_.end(), release_);
        }
        bool isPlaying() const override { return playing_; }
        void stop() override {
            owner_.commands_.emplace_back("stop-owned-sound:" + id_);
            playing_ = false;
        }
        void play(float volume, bool loop, float rate) override {
            owner_.commands_.emplace_back("owned-sound:" + id_ + ':' + std::to_string(volume) + ':' +
                (loop ? "1:" : "0:") + std::to_string(rate) + ':' + asset_);
            playing_ = true;
        }
        void pause(bool active) override {
            owner_.commands_.emplace_back((active ? "pause-owned-sound:" : "resume-owned-sound:") + id_);
        }

    private:
        State& owner_;
        std::string asset_;
        std::string id_;
        std::list<std::string> release_;
        bool playing_ = false;
    };

public:
    State(QuadGlesApi api, TextureStore::ReadAsset read, int language, bool newGame, bool dragControls, StartupPage initial,
            AndroidStoreBridge* storeBridge, OfferWall* offerWall, bool unlockedAdFree, const TextureStore* sharedTextures,
            StartupStage&& stage, bool highResolution)
        : read_(std::move(read)), language_(language),
          dragControls_(dragControls), newGame_(newGame), unlockedAdFree_(unlockedAdFree), gl_(api),
          textures_(sharedTextures ? sharedTextures->share() : TextureStore(api, read_, {language, highResolution})),
          aeAssets_(read_, textures_.resources(), stage.useBuiltInArtwork),
          renderer_(api, imageTextureName), scene_(queue_, read_),
          fonts_(textures_, read_), outlineFonts_(read_, textures_.resources()),
          store_(currencyInventory_, scene_.messages(), stage.recordOfflineAction ? nullptr : storeBridge),
          random_(stage.random), stage_(std::move(stage)) {
        if (const auto* backend = textures_.backend(); backend && backend->recordsFixedLevelQuads())
            queue_.enableMenuIndex();
        if (!localization_.loadFromAssets(language_, read_))
            throw std::runtime_error("Missing original menu localization");
        if (!store_.createInventory("xml_bin/store_def.bin", read_) ||
                !(flameCurrency_ = currencyInventory_.findCurrency("flame")))
            throw std::runtime_error("Missing original flame currency record");
        flameCurrency_->amount = stage_.flameBalance;
        if (auto* levels = currencyInventory_.findGroup("levels");
                levels && stage_.firstOwnershipIndex < levels->items.size()) {
            const auto count = std::min(levels->items.size() - stage_.firstOwnershipIndex, stage_.ownership.size());
            for (std::size_t i = 0; i < count; ++i)
                levels->items[stage_.firstOwnershipIndex + i].ownership = stage_.ownership[i];
        }
        if (auto* levels = currencyInventory_.findGroup("pack_levels")) {
            const auto count = std::min(levels->items.size(), stage_.packOwnership.size());
            for (std::size_t i = 0; i < count; ++i)
                levels->items[i].ownership = stage_.packOwnership[i];
        }
        if (offerWall && !stage_.recordOfflineAction) {
            const auto handle = [](void* service, const ReceivedMessage&) { receiveMenuOfferWall(*static_cast<OfferWall*>(service)); };
            tapjoyListener_.emplace(scene_.messages(), showTapjoyMessage, offerWall, handle);
            offersListener_.emplace(scene_.messages(), showOffersMessage, offerWall, handle);
            moreGamesListener_.emplace(scene_.messages(), showMoreGamesMessage, offerWall,
                [](void* service, const ReceivedMessage&) { receiveMenuMoreGames(*static_cast<OfferWall*>(service)); });
        }
        purchaseListener_.emplace(scene_.messages(), menuBuyItemMessage, this,
            [](void* context, const ReceivedMessage& value) {
                const auto& request = static_cast<const MenuBuyItem&>(value);
                static_cast<State*>(context)->buyGameProduct(request.group, request.index);
            });
        buyGameListener_.emplace(scene_.messages(), showBuyGameMessage, this,
            [](void* context, const ReceivedMessage&) {
                auto& self = *static_cast<State*>(context);
                receiveMenuBuyGame(self.startupPopup_, self);
            });
        buyAdsListener_.emplace(scene_.messages(), showBuyAdsMessage, this,
            [](void* context, const ReceivedMessage&) {
                auto& self = *static_cast<State*>(context);
                receiveMenuBuyAds(self.startupPopup_, self);
            });
        popupResultListener_.emplace(scene_.messages(), androidPopupResultMessage, this,
            [](void* context, const ReceivedMessage& message) {
                auto& self = *static_cast<State*>(context);
                receiveStartupPopupResult(self.startupPopup_, static_cast<const AndroidPopupResult&>(message).accepted,
                    self.scene_.messages(), self);
            });
        playMusicListener_.emplace(scene_.messages(), playMenuMusicMessage, this,
            [](void* context, const ReceivedMessage& value) {
                auto& self = *static_cast<State*>(context);
                self.music_.play(static_cast<const MenuMusicRequest&>(value).value, self.playMusic_);
            });
        loadContextListener_.emplace(scene_.messages(), loadMenuContextMessage, this,
            [](void* context, const ReceivedMessage& value) {
                auto& self = *static_cast<State*>(context);
                self.music_.loadContext(static_cast<const MenuMusicRequest&>(value).value, self.playMusic_);
            });
        frameUpdateListener_.emplace(scene_.messages(), gfxFrameUpdateMessage, this,
            [](void* context, const ReceivedMessage& value) {
                auto& self = *static_cast<State*>(context);
                self.updateMenu(static_cast<const GfxFrameUpdate&>(value).elapsed);
            });
        loadLevelListener_.emplace(scene_.messages(), loadLevelMessage, this,
            [](void* context, const ReceivedMessage& value) {
                auto& self = *static_cast<State*>(context);
                const auto& request = static_cast<const MenuLevelRequest&>(value);
                if (request.daily) {
                    const auto row = static_cast<std::size_t>(request.index);
                    if (row < self.dailyFiles_.size())
                        self.commands_.emplace_back("daily-level:" + std::to_string(row) + ':' +
                            std::to_string(self.dailyFiles_[row].id) + ':' + self.dailyCacheDirectory_.filename().string());
                } else {
                    self.commands_.emplace_back((request.pack ? "pack-level:" : "level:") + std::to_string(request.index));
                }
            });
        showBuyPackListener_.emplace(scene_.messages(), showBuyPackMessage, this,
            [](void* context, const ReceivedMessage& value) {
                auto& self = *static_cast<State*>(context);
                receiveMenuShowBuyPack(self.scene_.messages(), static_cast<const MenuShowPackRequest&>(value));
            });
        checkPackLevelListener_.emplace(scene_.messages(), checkPackLevelMessage, this,
            [](void* context, const ReceivedMessage& value) {
                auto& self = *static_cast<State*>(context);
                receiveMenuCheckPackLevel(self.scene_.messages(), static_cast<const MenuCheckPackLevelRequest&>(value),
                    self.unlockedAdFree_, self);
            });
        setupDailyListener_.emplace(scene_.messages(), setupDailyMessage, this,
            [](void* context, const ReceivedMessage& value) {
                auto& self = *static_cast<State*>(context);
                self.setupDaily(static_cast<const MenuSetupDailyRequest&>(value));
            });
        fader_ = std::make_unique<FadeSurface>(scene_, textures_);
        menuContext_.history.emplace_back(menuName(initial));
        loadInitial(initial);
        menuContext_.state = 5;
        if (initial == StartupPage::Packs || initial == StartupPage::PackSelection) music_.play(mainMenuTrack, playMusic_);
    }

    ~State() override {
        if (menuLoaded_) destroyMenu();
    }

    void advanceFrame(float dt) {
        if (auto context = music_.takeContext()) {
            if (stage_.levelOverlay && *context == "level_selection") commands_.emplace_back("worlds");
            else if (menuPageForName(*context)) menuContext_.queueNewMenu(*context);
        }
        if (dt > 0.0f) {
            scene_.sendFrameUpdate(dt);
            if (!particlesPaused_) {
                if (const auto step = particleClock_.begin(dt)) {
                    for (auto* level : embeddedLevels_) level->updateParticles(*step);
                    if (optionParticles_) optionParticles_->update(*step);
                    particleClock_.finishFixedFrame();
                }
            }
            scene_.sendQueuedMessages();
        } else {
            updateMenu(dt);
        }
    }

    void frame(float dt, const QuadRenderView& view) {
        advanceFrame(dt);
        for (auto* level : embeddedLevels_) level->render(view);
        if (auto* backend = textures_.backend()) {
            scene_.update();
            if (backend->recordsFixedLevelQuads()) {
                const auto* background = background_ ? background_.get() : authoredBackground_;
                LevelQuadEnds ends{};
                ends.menuBackground = skyBackgrounds_[0] ? skyBackgrounds_[0]->quadHandle() : 0;
                ends.menuBackgroundSecond = skyBackgrounds_[1] ? skyBackgrounds_[1]->quadHandle() : 0;
                if (!ends.menuBackground) ends.menuBackground = std::exchange(ends.menuBackgroundSecond, 0);
                if (!ends.menuBackground && background) ends.menuBackground = background->quadHandle();
                ends.menuFade = fader_->quadHandle();
#ifdef __EMSCRIPTEN__
                ends.cardMenu = stageCollection_ != nullptr;
#endif
                backend->drawLevelQuads(queue_, view, renderer_.registeredLights(), ends);
            } else {
                backend->drawQuads(queue_, view, renderer_.registeredLights());
            }
        }
#ifdef __EMSCRIPTEN__
        else throw std::logic_error("Web menu rendering requires a quad backend");
#else
        else scene_.render(renderer_, view);
#endif
    }

    void updateMenu(float dt) {
        if (stage_.levelOverlay && page_ == StartupPage::BuyFlames && flameShopExitQueued_) {
            commands_.emplace_back("title");
            flameShopExitQueued_ = false;
            return;
        }
#ifdef __EMSCRIPTEN__
        // Both pages use the same zoom surfaces. Hold them across the
        // destroy/create pair so the outgoing page cannot evict them.
        std::array<std::shared_ptr<TextureImage>, 2> mapTextures;
        if (menuContext_.pending && stage_.useBuiltInArtwork) {
            const auto next = menuPageForName(menuContext_.pendingName);
            if ((page_ == StartupPage::WorldMap && next == StartupPage::StageSelection) ||
                    (page_ == StartupPage::StageSelection && next == StartupPage::WorldMap)) {
                mapTextures[0] = textures_.acquire(materialPath(MaterialId::GfxMenusWorldMapSheet));
                mapTextures[1] = textures_.acquire(materialPath(MaterialId::GfxMenusWorldMapSheetBlur));
            }
        }
#endif
        menuContext_.update(dt, unlockedAdFree_, *this, fade_);
    }
    float particleTime() const noexcept { return particleClock_.remainder(); }
    void setParticleTime(float remainder) noexcept { particleClock_.setRemainder(remainder); }
    void setParticlesPaused(bool paused) noexcept { particlesPaused_ = paused; }

    void tickMenu(float dt) override {
        tickMenuEntity(entity_, dt, false);
        if (stageCollection_) {
            const auto& element = stageScrollButton_->element;
            if (!stageCollection_->state.directSwipe) stageCollection_->state.pressed = stageScrollButton_->down;
            stageCollection_->state.tick(dt, element.position.x, element.scaledPosition.x, *this);
        }
        for (auto& panel : stageInfo_) panel.state.tick(dt, *panel.label);
        if (purchasePopup_) purchasePopup_->tick(dt);
        for (const auto& map : unlockMaps_) map->tick(dt);
        for (auto& currency : currencies_) currency->tick(dt);
        for (const auto& animation : animatedSprites_) animation->dispatchCompletion();
    }

    void setMenuFadeAlpha(std::uint8_t alpha) override {
        fader_->setAlpha(alpha);
    }

    void accelerometer(AndroidAcceleration sample, int orientation, std::uint32_t time) {
        for (auto* level : embeddedLevels_) level->accelerometer(sample, orientation, time);
    }

    void pointer(MenuPointer phase, int x, int y) {
        for (auto* level : embeddedLevels_) level->touch(phase, x, y);
        const auto route = [&phase, x, y](MenuTouchButton& button) {
            if (!button.element.enabled) return;
            switch (phase) {
            case MenuPointer::Down: button.touchDown(x, y); break;
            case MenuPointer::Up: button.touchUp(x, y); break;
            case MenuPointer::Drag: button.touchDrag(x, y); break;
            case MenuPointer::Cancel: button.undoDown(); break;
            }
        };
        // The unlock sheet is constructed before its delayed fade-in. Consume
        // touches during the transition so only a fresh press can dismiss it.
        if (stage_.fullGame) {
            for (const auto& map : unlockMaps_) {
                if (!map->earned()) continue;
                if (map->acceptsConfirmation()) route(map->button());
                return;
            }
        }
        if (purchasePopup_ && purchasePopup_->isOpen()) {
            for (auto* button : purchasePopup_->buttons()) route(*button);
            return;
        }
        if (stageCollection_) {
            const auto touch = [&phase, x, y](MenuSelectorButtonLifetime& button) {
                if (!button.entry().element.enabled) return;
                switch (phase) {
                case MenuPointer::Down: button.touchDown(x, y); break;
                case MenuPointer::Drag: button.touchDrag(x, y); break;
                case MenuPointer::Up: button.touchUp(x, y); break;
                case MenuPointer::Cancel: button.cancelTouch(); break;
                }
            };
            auto& selector = stageCollection_->state;
            if (selector.directSwipe) {
                if (phase == MenuPointer::Down) {
                    if (stageScrollButton_->element.enabled && entity_.acceptsInput &&
                            containsTouch({static_cast<float>(x), static_cast<float>(y)})) selector.beginSwipe(x);
                } else {
                    const auto& element = stageScrollButton_->element;
                    const float center = element.position.x + element.scaledPosition.x * 0.5f;
                    const bool dragged = phase != MenuPointer::Cancel && selector.dragSwipe(x, center, *this);
                    if (phase != MenuPointer::Drag) selector.endSwipe();
                    if (dragged) phase = MenuPointer::Cancel;
                }
            } else {
                MenuSelectorTouchNotice message(x, y);
                auto& engine = scene_.messages();
                if (phase == MenuPointer::Down) {
                    stageScrollButton_->touchDown(x, y);
                    selector.pressed = stageScrollButton_->down;
                    engine.send(message, selectorTouchDownMessage);
                } else if (phase == MenuPointer::Drag) {
                    selector.pressed = stageScrollButton_->down;
                    engine.send(message, selectorTouchDragMessage);
                    stageScrollButton_->touchDrag(x, y);
                } else if (phase == MenuPointer::Up) {
                    selector.pressed = stageScrollButton_->down;
                    engine.send(message, selectorTouchUpMessage);
                    stageScrollButton_->touchUp(x, y);
                } else stageScrollButton_->undoDown();
            }
            for (auto* button : stageButtons_) touch(*button);
        }
        for (const auto& button : buttons_) route(*button);
        for (const auto& map : unlockMaps_)
            if (map->earned()) route(map->button());
    }

    bool back() {
        if (page_ == StartupPage::EraseConfirm) {
            dispatchMenuMessage(activeLayout(), "MsgButtonPressed", "cancel", action_);
            return true;
        }
        if (page_ == StartupPage::PackSelection) {
            if (purchasePopup_ && purchasePopup_->isOpen()) send(MenuTouchRoute::global, "MsgButtonPressed", "cancelButton", 0);
            else dispatchMenuMessage(activeLayout(), "MsgButtonPressed", "back", action_);
            return true;
        }
        if (page_ == StartupPage::WorldMap || page_ == StartupPage::Options || page_ == StartupPage::Credits ||
                page_ == StartupPage::Daily) {
            dispatchMenuMessage(activeLayout(), "MsgButtonPressed", "back", action_);
            return true;
        }
        if (page_ == StartupPage::StageSelection) {
            if (purchasePopup_ && purchasePopup_->isOpen()) send(MenuTouchRoute::global, "MsgButtonPressed", "cancelButton", 0);
            else sendMenuDeselectLevelButton(*menuMessages_, {});
            return true;
        }
        if (page_ == StartupPage::BuyFlames || page_ == StartupPage::BuyFlamesPause) {
            if (page_ == StartupPage::BuyFlames)
                menuContext_.onLoadMenu(menuContext_.history.size() > 1 ? lastMenuName : "title_menu");
            else if (menuContext_.history.size() > 1) menuContext_.onLoadMenu(lastMenuName);
            else menuContext_.onLoadMenu(levelPauseMenuName(true, unlockedAdFree_, false));
            return true;
        }
        if (page_ == StartupPage::Help) {
            if (menuContext_.history.size() > 1) menuContext_.onLoadMenu(lastMenuName);
            else menuContext_.onLoadMenu("packselection");
            return true;
        }
        if (page_ == StartupPage::Title || page_ >= StartupPage::Pause) return false;
        menuContext_.onLoadMenu("title_menu");
        return true;
    }

    std::string takeCommand() {
        if (commands_.empty()) return {};
        auto command = std::move(commands_.front());
        commands_.pop_front();
        return command;
    }
    std::list<std::string> takeCommands() {
        std::list<std::string> commands;
        commands.swap(commands_);
        return commands;
    }
    FastRandom randomState() const noexcept { return random_; }

    StartupPage page() const noexcept { return page_; }
    void dismissStageNotice() {
        ReceivedMessage notice;
        scene_.messages().send(notice, selectorPopupResultMessage);
    }
    bool needsFrame() const noexcept {
        return stageCollection_ || !embeddedLevels_.empty() ||
            scene_.messages().hasQueuedMessages() ||
            std::any_of(mapButtons_.begin(), mapButtons_.end(), [](const auto* button) { return button->needsFrame(); }) ||
            std::any_of(unlockMaps_.begin(), unlockMaps_.end(), [](const auto& map) { return map->animating(); }) ||
            (!particlesPaused_ && optionParticles_ && optionParticles_->active()) ||
            (credits_ && credits_->scrolling()) ||
            menuContext_.pending || music_.hasPendingContext() ||
            (stage_.levelOverlay && page_ == StartupPage::BuyFlames && flameShopExitQueued_) ||
            (fade_.elapsed >= 0.0f) ||
            std::any_of(currencies_.begin(), currencies_.end(), [](const auto& currency) { return currency->showingAward(); }) ||
            std::any_of(buttons_.begin(), buttons_.end(), [](const auto& button) {
                if (!button->animated) return false;
                const auto* sprite = dynamic_cast<const GfxSpriteSurface*>(button->artwork);
                return sprite && sprite->local().visible && sprite->animationActive();
            }) ||
            std::any_of(animatedSprites_.begin(), animatedSprites_.end(),
                [](const auto& animation) { return animation->playing(); }) ||
            std::any_of(timers_.begin(), timers_.end(), [](const auto* timer) { return timer->duration() >= 0.0f; });
    }
    void restoreDailyRating(int rating) {
        if (dailyRatingAvailable_ && dailyRating_ != rating) showDailyRatingStars(rating);
    }
    void prepareRating(const LevelResultMenuState& result, bool allowNavigation, int flameBalance) {
        flameCurrency_->amount = flameBalance;
        nextRatingLevel_ = page_ == StartupPage::Rating && allowNavigation ? static_cast<int>(result.levelIndex + 1) : -1;
        const bool daily = page_ == StartupPage::DailyRating;
        dailyRatingAvailable_ = daily && result.score >= result.medals.bronze;
        hideUnavailableDailyRatingControls(*this, daily, result.score, result.medals.bronze);
        if (dailyRatingAvailable_) showDailyRatingStars(0);
        setupMedalsAndWickMan(result, *this);
        if (!allowNavigation) hideSettledLevelNavigation(*this);
        setupPrevNextButtons(result, *this);
        for (auto* button : buttons_) {
            if (button->element.name.compare(0, 7, "wickman") != 0) continue;
            const auto* sprite = dynamic_cast<const GfxSpriteSurface*>(button->artwork);
            button->animated = sprite && sprite->local().visible && sprite->animationActive();
        }
    }

    void prepareUnlockMap(unsigned level, float previousScore, float newScore, float nextThreshold, bool eligible) {
        if (!unlockMaps_.empty()) return;
        unlockMaps_.reserve(activeLayout().unlockMaps.size());
        for (const auto& map : activeLayout().unlockMaps) {
            UnlockMapInitialization result{level, map.properties[0], previousScore, newScore, nextThreshold, 0, 0, eligible};
            std::memcpy(&result.fadeStart, &map.properties[1], sizeof(float));
            std::memcpy(&result.fadeDuration, &map.properties[2], sizeof(float));
            unlockMaps_.push_back(std::make_unique<UnlockMapVisual>(map, entity_, *static_cast<MenuTouchHost*>(this),
                *static_cast<MenuVisualFactory*>(this), scene_, textures_, aeAssets_, result, [this](bool enabled) {
                    for (const auto& name : {"nextLevel", "prevLevel", "replayLevel", "buyNextLevel", "buyGameButton"})
                        if (auto* item = find(name)) item->enable(enabled);
                }));
        }
    }

    std::optional<UnlockMapHandoff> unlockMapHandoff() const noexcept {
        for (const auto& map : unlockMaps_) {
            if (map->earned()) return map->handoff();
        }
        return std::nullopt;
    }

    std::optional<FlameShopExitHandoff> flameShopExitHandoff() const noexcept {
        if (page_ != StartupPage::BuyFlames && page_ != StartupPage::BuyFlamesPause) return std::nullopt;
        if (flameShopExitQueued_) return FlameShopExitHandoff{fade_, 0.0f, 0.0f, true};
        for (const auto* timer : timers_) {
            if (timer->duration() >= 0.0f && timer->element.name == "loadTimer_back")
                return FlameShopExitHandoff{fade_, timer->elapsed(), timer->duration(), false};
        }
        return std::nullopt;
    }

    const MenuFade* activeFade() const noexcept {
        return fade_.elapsed >= 0.0f ? &fade_ : nullptr;
    }

    void updateCurrencyBalance(int flameBalance) {
        if (flameCurrency_->amount != flameBalance)
            setCurrencyAmount(flameCurrency_->amount, flameBalance, scene_.messages());
    }

    void activateLevelTutorials(const std::vector<int>& tutorials, unsigned dismissed) {
        for (int tutorial : tutorials) {
            if (tutorial < 0 || tutorial >= 32 || (dismissed & (1u << tutorial))) continue;
            MenuTutorialRequest request({}, tutorial);
            menuMessages_->send(request, menuActivateTutorialMessage);
        }
    }

    void dismissLevelTutorials(unsigned dismissed) {
        for (auto* button : buttons_) {
            if (!button->element.enabled) continue;
            auto* tutorial = dynamic_cast<MenuTutorialButton*>(button);
            if (!tutorial || tutorial->tutorialId() >= 32 || !(dismissed & (1u << tutorial->tutorialId()))) continue;
            tutorial->undoDown();
            tutorial->pending = false;
            tutorial->hideTutorial(tutorial->element.name);
        }
    }

    LevelTutorialDismissal takeLevelTutorialDismissal() noexcept {
        return std::exchange(levelTutorialDismissal_, {});
    }

    void prepareBonus(const TimedBonusResult& result) {
        constexpr auto& names = timedBonusFieldNames;
        std::array<GameMenuLabel*, names.size()> fields{};
        unsigned missing = fields.size();
        for (const auto& [name, label] : standaloneLabels_) {
            const auto match = std::find(names.begin(), names.end(), name);
            if (match == names.end()) continue;
            auto& field = fields[match - names.begin()];
            if (field) continue;
            field = label.get();
            if (--missing == 0) break;
        }
        for (std::size_t i = 0; i < fields.size(); ++i) {
            if (fields[i]) fields[i]->appendResultValue(names[i], result);
        }
    }

    void restoreContext(void (*setupGl)(int, int)) {
        textures_.invalidate();
        resumeAndroidGraphics(*textures_.resources(),
            [this] { invalidateFramebuffer(); },
            [setupGl] { if (setupGl) setupGl(width, height); },
            [this](GraphicsResumeMessage message) { notifyContextResume(message); });
    }
    void restoreSceneResources() {
        scene_.restoreResources();
        for (auto* level : embeddedLevels_) level->restoreDrawResources();
    }
    void notifyContextResume(GraphicsResumeMessage message) {
        if (message == GraphicsResumeMessage::Initialize) restoreSceneResources();
        else scene_.notifyForeground();
    }
    void invalidateFramebuffer() noexcept { renderer_.invalidateFramebuffer(); }
    void abandonContext() noexcept {
        textures_.invalidate();
        for (auto* level : embeddedLevels_) level->abandonContext();
        invalidateFramebuffer();
    }

private:
    void showDailyRatingStars(int rating) {
        dailyRating_ = rating;
        for (auto* button : buttons_) {
            const std::string_view name = button->element.name;
            const int star = levelRatingFromButton(name);
            if (!star) continue;
            const bool visible = (star <= rating) == (name.substr(0, 9) == "starfull_");
            button->setVisible(visible);
            button->enable(visible);
        }
    }

    void hideLevelCaption() override {} // The overlay selects HUD visibility in LevelDraw.
    LevelResultElement* find(std::string_view name) override {
        for (auto& currency : currencies_) {
            if (currency->name == name) return currency.get();
        }
        resultElement_.control = findMenuControl(entity_, name);
        if (!resultElement_.control) return nullptr;
        return &resultElement_;
    }
    void setCurrency(LevelResultElement& element, int award) override {
        if (auto* currency = dynamic_cast<BitmapMenuCurrency*>(&element)) currency->setText(award);
    }
    bool ownsLevel(std::uint32_t index) override {
        return store_.hasItem("levels", static_cast<int>(index));
    }

    int platform() const override { return 2; }
    int language() const override { return language_; }
    bool dragControls() const override { return dragControls_; }

    bool isAdFree() override { return adFree(); }
    bool adFree() const override { return unlockedAdFree_ || (stage_.fullGame && page_ == StartupPage::StageSelection); }
    bool playingPack() const override { return false; }
    bool isLevelUnlocked(int level) override { return stage_.progress.isUnlocked(level); }
    bool haveItem(std::string_view group, int level) override { return store_.hasItem(group, level); }
    bool haveLevelByName(std::string_view name) override { return store_.hasItem("levels", name); }
    bool canAfford(std::string_view group, int level) override { return store_.canAfford(group, level); }
    void* findPurchasePopup(MenuEntityState&, std::string_view name) override {
        return purchasePopup_ && purchasePopup_->element.name == name ? purchasePopup_.get() : nullptr;
    }
    void* findPopup(MenuEntityState& owner, std::string_view name) override {
        return &owner == &entity_ ? findPurchasePopup(owner, name) : nullptr;
    }
    void setCanAfford(void* popup, bool affordable, int index, bool pack) override {
        static_cast<ConfirmPopupVisual*>(popup)->open(affordable, index, pack);
    }
    void disableControl(std::string_view name) override {
        if (auto* item = findMenuControl(entity_, name)) item->enable(false);
    }
    void showConfirmation(bool visible) override { purchasePopup_->setVisible(visible); }
    bool buyLevel(std::string_view group, int level) override {
        return (group == "levels" || group == "pack_levels") && currencyInventory_.canAfford(group, level);
    }
    void loadBoughtLevel(int level, bool pack) override {
        commands_.emplace_back((pack ? "purchase-pack-level:" : "purchase-level:") + std::to_string(level));
    }
    // The Android host plays this sound after it commits the purchase.
    void playPurchaseSound(std::string_view, float) override {}
    void startPurchaseFade(float length, float pi, float startPi) override { fade_.start(length, pi, startPi); }
    void openPurchaseContext(std::string_view name) override {
        if (!stage_.fullGame) menuContext_.onLoadMenu(name);
    }
    void playLevelSound(std::string_view asset, float volume) override { playSound(asset, volume); }
    MenuSelectorProgress progress() const override { return {stage_.progress, stageCatalog_}; }
    MenuSelectorPurchaseNotice& purchaseNotice() override { return stagePurchase_; }
    void showPurchaseNotice() override {
        if (!stage_.fullGame) {
            if (auto text = localizedText("PURCHASE_TEXT")) {
                commands_.emplace_back("selector-notice:" + std::string(*text));
                return;
            }
        }
        stagePurchase_.dismiss();
    }
    std::unique_ptr<MenuSpriteSurface> createSelectorSprite(std::string_view name) override { return createSprite(name); }
    std::unique_ptr<MenuSpriteSurface> createSelectorPrice(std::string_view font, std::u32string_view text,
            unsigned format, int width, int height, float) override {
        auto resource = fonts_.acquire(font);
        if (!resource || !resource->opened) throw std::runtime_error("Missing selector price font");
        return std::make_unique<SelectorPriceSurface>(scene_, std::move(resource), text, width, height, format);
    }
    std::unique_ptr<MenuSelectorBaseButton> makeBaseButton(MenuEntityState& owner, const MenuButtonData& data,
            const MenuSelectorButtonState& selector) override {
        return std::make_unique<GlesSelectorButton>(owner, static_cast<MenuTouchHost&>(*this), data,
            static_cast<MenuVisualFactory&>(*this), selector);
    }
    const MenuElementState& buildScrollable(MenuSelectorCollectionState&, MenuEntityState& owner,
            const MenuButtonData& data) override {
        stageScrollButton_ = std::make_unique<MenuConstructedButton>(owner, static_cast<MenuTouchHost&>(*this),
            data, static_cast<MenuVisualFactory&>(*this));
        return stageScrollButton_->element;
    }
    void destroyScrollable(MenuSelectorCollectionState&) noexcept override { stageScrollButton_.reset(); }
    std::unique_ptr<MenuSelectorChild> makeSelectorButton(MenuEntityState& owner, const MenuLevelButtonData& data,
            unsigned ordinal) override {
        auto child = std::make_unique<MenuSelectorButtonLifetime>(owner, data, ordinal, scene_.messageRegistry(), scene_.messages(),
            *menuMessages_, stageMenuListener_, static_cast<MenuSelectorButtonHost&>(*this));
        stageButtons_.push_back(child.get());
        return child;
    }
    bool containsTouch(Vec2 point) const override { return stageScrollButton_->withinButton(point); }
    void newMomentum() override {
        const auto& element = stageScrollButton_->element;
        stageCollection_->state.forceMomentumGoto(element.position.x, element.scaledPosition.x);
    }
    void updateMomentum() override { stageCollection_->state.updateMomentum(*this); }
    void zeroMomentum() override { stageCollection_->state.zeroMomentum(platform(), progress(), *this); }
    void resetCollectionMotion() override { zeroMomentum(); }
    void updateBaseMomentum() override { stageCollection_->state.MenuScrollableState::updateMomentum(*this); }
    void tickScrollable(float dt) override { stageCollection_->state.MenuScrollableState::tick(dt, *this); }
    void enableCollection(bool enabled) override {
        stageScrollButton_->enable(enabled);
#ifdef __EMSCRIPTEN__
        if (enabled || !stageCollection_) return;
        const auto& carousel = stageCollection_->state;
        const auto count = stageButtons_.size();
        const bool aligned = carousel.directSwipe && carousel.snapped &&
            carousel.swipeSnapDistance == 0 && carousel.spacing == 200;
        for (std::size_t i = 0; i < count; ++i) {
            const auto& card = carousel.buttons[i];
            if (card.state.animation.state != 7) continue;
            if (!aligned) {
                stageButtons_[i]->visuals().setPreviewDepth(selectorPreviewDepth(card.sprite));
                continue;
            }
            // The initial layout puts only the last card on the left.
            // Swiping wraps the row around the selected column.
            const auto right = (i + count - carousel.selected) % count;
            const auto left = count - right;
            const auto column = carousel.wrappedCards || left == 1 ? std::min(left, right) : right;
            stageButtons_[i]->visuals().setPreviewDepth(10.0f + 2.0f * column);
        }
#endif
    }
    void hideLevelInfo() override { for (auto& panel : stageInfo_) panel.state.hide(); }
    void showLevelInfo(float score, const MedalThresholds&) override {
        for (auto& panel : stageInfo_) panel.label->showLevelScore(panel.state, score, *this);
    }
    void hideCurrency() override {
        for (auto& display : currencies_) if (display->name == "currencyEle") { display->show(false); break; }
    }
    void showCurrencyWithoutAward() override {
        for (auto& display : currencies_) if (display->name == "currencyEle") {
            display->show(true);
            display->setText(0);
            break;
        }
    }
    void forwardButtonNotice(const MenuTargetNotice& notice) override {
#ifdef __EMSCRIPTEN__
        if (notice.event == "MsgLevelSelected" && stageCollection_) {
            const auto& carousel = stageCollection_->state;
            if (carousel.directSwipe && carousel.snapped && carousel.swipeSnapDistance == 0 &&
                    carousel.selected < carousel.buttons.size() &&
                    carousel.buttons[carousel.selected].state.animation.state == 4 &&
                    carousel.buttons[carousel.selected].element.name == notice.sender) {
                // At the snap point only the two adjacent cards can overlap
                // the expanding center. Their centers are 200 units away.
                const auto count = stageButtons_.size();
                if (count > 1) {
                    const auto previous = (carousel.selected + count - 1) % count;
                    const auto next = (carousel.selected + 1) % count;
                    stageButtons_[previous]->visuals().setPreviewDepth(12.0f);
                    if (previous != next) stageButtons_[next]->visuals().setPreviewDepth(12.0f);
                }
            } else {
                for (auto* button : stageButtons_) {
                    const auto entry = button->entry();
                    if (entry.state.animation.state != 4) continue;
                    // A tap can interrupt snapping. Include one full step
                    // outside the viewport for cards still moving into it.
                    const auto& sprite = entry.sprite;
                    const float margin = static_cast<float>(carousel.spacing);
                    if (carousel.directSwipe && entry.element.name != notice.sender &&
                            (sprite.position.x > width + margin ||
                             sprite.position.x + sprite.artworkWidth < -margin)) continue;
                    button->visuals().setPreviewDepth(selectorPreviewDepth(sprite));
                }
            }
        }
#endif
        dispatchMenuMessage(activeLayout(), notice.event, notice.sender, action_);
    }
    void forwardDeselectBack(std::string_view sender) override { dispatchMenuMessage(activeLayout(), "MsgDeselectBack", sender, action_); }
    void deselectBack(std::string_view sender) override { forwardDeselectBack(sender); }
    bool dragHelpArtwork() const override { return androidDragControls(); }
    int androidYear() const override { return 2012; }
    std::string dailyAdTexture() const override { return {}; }
    std::array<int, 2> viewportSize() const override { return {width, height}; }
    int dailyAdIndex() const override { return -1; }
    std::string_view dailyAdUrl(int) const override { return {}; }
    void loadDailyAdLevel(int) override {}
    MenuTextHost& textHost() override { return *this; }

    std::unique_ptr<MenuSpriteSurface> createSprite(std::string_view name) override {
        return std::make_unique<GfxSpriteSurface>(scene_, textures_, name);
    }

    std::unique_ptr<MenuButtonRegistration> listen(MenuTouchButton&, MenuButtonListener) override { return {}; }

    std::optional<std::string_view> localizedText(std::string_view key) const override {
        if (stage_.overrideText) {
            const auto text = stage_.overrideText(language_, key);
            if (!text.empty()) return text;
        }
        return localization_.textViewByKey(key);
    }

    std::string_view readFontAsset(std::string_view path) const override {
        const auto entry = metadata_.find(path);
        if (entry != metadata_.end()) return entry->second;
        return metadata_.emplace(std::string(path), read_(path)).first->second;
    }

    std::unique_ptr<MenuLabelVisual> createLabel(const MenuTextData& label) override {
        return std::make_unique<GameMenuLabel>(scene_, label, static_cast<MenuTextHost&>(*this));
    }

    std::unique_ptr<MenuTextSurface> createTextSurface(const MenuFontDefinition& definition, std::u32string_view text,
            std::uint32_t format, int w, int h, float spacing) override {
        if (definition.rasterKind == 0) {
            auto font = outlineFonts_.acquire(definition.resource, definition.pointSize);
            if (!font || !font->isOpen()) throw std::runtime_error("Missing original TrueType face");
            return std::make_unique<OutlineMenuTextSurface>(scene_, textures_, gl_, font, text,
                menuOutlineTextStyle(*font, format, w, h, spacing));
        }
        auto font = fonts_.acquire(definition.resource);
        if (!font || !font->opened) throw std::runtime_error("Missing original bitmap font");
        return std::make_unique<SpriteMenuTextSurface>(std::move(font), text, w, h, format);
    }

    void loadInitial(StartupPage page) {
        page_ = page;
        if (page == StartupPage::Pause) {
            const auto* name = levelPauseMenuName(true, unlockedAdFree_ || stage_.fullGame, false);
            menuContext_.history.back() = name;
            menuContext_.loadMenuFromXml(name, unlockedAdFree_, *this);
            return;
        }
        if (page == StartupPage::LevelTutorials) {
            createPage("xml_bin/level_menu.bin");
            return;
        }
        if (page == StartupPage::StageSelection) {
            if (stage_.number < 1 || stage_.number > 8) throw std::invalid_argument("Invalid stage number");
            const auto name = "stage_" + std::to_string(stage_.number) + "_selection";
            menuContext_.history.back() = name;
            menuContext_.loadMenuFromXml(name, unlockedAdFree_, *this);
            return;
        }
        if (page == StartupPage::PackSelection) {
            if (stage_.packPage < 1 || stage_.packPage > 4) throw std::invalid_argument("Invalid pack page");
            const auto name = "pack_" + std::to_string(stage_.packPage) + "_selection";
            menuContext_.history.back() = name;
            menuContext_.loadMenuFromXml(name, unlockedAdFree_, *this);
            return;
        }
        // The level settlement opens these two layouts by their full asset paths.
        if (page == StartupPage::DailyRating || page == StartupPage::CampaignEnd) {
            createPage(page == StartupPage::DailyRating ? "xml_bin/rating_menu.bin" : "xml_bin/endgame_menu.bin");
            return;
        }
        menuContext_.loadMenuFromXml(menuName(page), unlockedAdFree_, *this);
    }

    bool hasMenu() const noexcept override { return menuLoaded_; }

    void destroyMenu() override {
        authoredBackground_ = nullptr;
        skyBackgrounds_ = {};
        unloadMenuEntity(entity_, *menuMessages_, scene_.messages(), loadedAsset_);
        menuLoaded_ = false;
        releaseMenuSounds(entity_);
        loadedAsset_.clear();
        stageButtons_.clear();
        purchasePopup_.reset();
        stageCollection_.reset();
        stageInfo_.clear();
        stagePurchase_.dismiss();
        buttons_.clear();
        mapButtons_.clear();
        credits_ = nullptr;
        unlockMaps_.clear();
        animatedSprites_.clear();
        embeddedLevels_.clear();
        standaloneLabels_.clear();
        eraseProfileRoute_.reset();
        dailyLevelRoute_.reset();
        dailyFiles_.clear();
        dailyCacheDirectory_.clear();
        currencies_.clear();
        background_.reset();
        queue_.resetMenuIndex();
        for (auto& route : platformMenuRoutes_) route.reset();
        timers_.clear();
        flameShopExitQueued_ = false;
        menuMessages_.reset();
        loadMenuListener_.reset();
        fadeMenuListener_.reset();
        wickmanSoundListener_.reset();
        finishAnimationListener_.reset();
        menuUnloadListener_.reset();
        embeddedLevelDoneListener_.reset();
        for (auto& route : profileRoutes_) route.reset();
        currentLayout_ = &ownedLayout_;
        ownedLayout_ = {};
        static_cast<MenuEntityState&>(entity_) = {};
    }

    void createMenu(std::string_view asset) override {
        const auto& name = menuContext_.currentName;
        if (auto page = menuPageForName(name)) {
            page_ = *page;
            createPage(asset);
        }
    }

    void createPage(std::string_view asset) { createMenuXml(asset, *this); }

    void beforeMenuXml(std::string_view asset) override { stageSelection_.beforeLoad(asset); }

    void buildMenuXml(std::string_view asset) override {
        const auto page = page_;
        const bool shop = page == StartupPage::BuyFlames || page == StartupPage::BuyFlamesPause;
        MenuLayoutData layout;
        const auto* tutorialLayout = page == StartupPage::LevelTutorials && asset == "xml_bin/level_menu.bin"
            ? stage_.tutorialLayout.get() : nullptr;
        if (!tutorialLayout) {
            MenuBinaryReader reader(readFontAsset(asset));
            if (!readMenuLayout(reader, layout)) throw std::runtime_error("Missing original startup menu layout");
        }
        if (stage_.useBuiltInArtwork) {
            if (tutorialLayout) {
                layout = *tutorialLayout;
                tutorialLayout = nullptr;
            }
            if (!bindBuiltInMenuArtwork(asset, layout))
                throw std::runtime_error("Built-in menu artwork does not match " + std::string(asset));
        }
        auto& messages = menuMessages_.emplace(scene_.messageRegistry());
        if (page == StartupPage::Daily) {
            dailyLevelRoute_.emplace(messages, openDailyLevelMessage, &scene_.messages(),
                [](void* context, const ReceivedMessage& value) {
                    receiveMenuDailyLevel(*static_cast<MessageReceiver*>(context),
                        static_cast<const MenuDailyLevelRequest&>(value));
                });
        }
        if (page == StartupPage::EraseConfirm) {
            eraseProfileRoute_.emplace(messages, eraseProfileMessage, this,
                [](void* context, const ReceivedMessage&) {
                    static_cast<State*>(context)->commands_.emplace_back("erase-profile");
                });
        }
        wickmanSoundListener_.emplace(messages, wickmanSoundMessage, this,
            [](void* context, const ReceivedMessage& value) {
                auto& self = *static_cast<State*>(context);
                const auto& sound = static_cast<const MenuWickmanSound&>(value);
                if (self.stage_.levelOverlay && sound.name != "bbb_logo_sound")
                    self.commands_.emplace_back("wickman-voice");
                else
                    receiveMenuWickmanSound(self.entity_, sound, self.random_, self);
            });
        platformMenuRoutes_[0].emplace(messages, static_cast<int>(MenuLocalAction::showUrl), this,
            [](void* context, const ReceivedMessage& value) {
                receiveMenuShowUrl(*static_cast<State*>(context), static_cast<const MenuTargetNotice&>(value).sender);
            });
        platformMenuRoutes_[1].emplace(messages, static_cast<int>(MenuLocalAction::showMoreGames), this,
            [](void* context, const ReceivedMessage&) { receiveMenuShowMoreGames(*static_cast<State*>(context)); });
        platformMenuRoutes_[2].emplace(messages, static_cast<int>(MenuLocalAction::showAboutMenu), &messages,
            [](void* context, const ReceivedMessage&) { receiveMenuShowAbout(*static_cast<MessageReceiver*>(context)); });
        constexpr std::array systemRoutes{
            std::pair{static_cast<int>(MenuLocalAction::exitGame), MenuSystemRequest::exit},
            std::pair{static_cast<int>(MenuLocalAction::showMusicLibrary), MenuSystemRequest::mediaLibrary},
            std::pair{getFullVersionMessage, MenuSystemRequest::fullVersion}
        };
        for (std::size_t i = 0; i < systemRoutes.size(); ++i) {
            const auto [id, request] = systemRoutes[i];
            platformMenuRoutes_[i + 3].emplace(messages, id, this,
                [](void* context, const ReceivedMessage& value) {
                    receiveMenuSystemRequest(*static_cast<State*>(context),
                        static_cast<MenuSystemRequest>(value.listenerParameter));
                }, static_cast<int>(request));
        }
        finishAnimationListener_.emplace(messages, menuTimerFinishedMessage, this,
            [](void* context, const ReceivedMessage& value) {
                auto& self = *static_cast<State*>(context);
                dispatchMenuMessage(self.activeLayout(), "MsgTimerFinished",
                    static_cast<const MenuTimerFinished&>(value).sender, self.action_);
            });
        menuUnloadListener_.emplace(messages, menuUnloadMessage, this,
            [](void* context, const ReceivedMessage& value) {
                auto& self = *static_cast<State*>(context);
                dispatchMenuMessage(self.activeLayout(), MenuUnloadNotice::type,
                    static_cast<const MenuUnloadNotice&>(value).sender, self.action_);
            });
        profileRoutes_[0].emplace(messages, checkNewGameMessage, this,
            [](void* context, const ReceivedMessage&) {
                auto& self = *static_cast<State*>(context);
                receiveMenuCheckNewGame(*self.menuMessages_, self.newGame_);
            });
        profileRoutes_[1].emplace(messages, checkCasualMessage, &messages,
            [](void* context, const ReceivedMessage&) { receiveMenuCheckCasual(*static_cast<MessageReceiver*>(context)); });
        constexpr std::array results{continueOldGameMessage, startNewGameMessage, loadCottageMessage};
        for (std::size_t i = 0; i < results.size(); ++i) {
            profileRoutes_[i + 2].emplace(messages, results[i], this,
                [](void* context, const ReceivedMessage& value) {
                    auto& self = *static_cast<State*>(context);
                    const auto& notice = static_cast<const MenuTargetNotice&>(value);
                    dispatchMenuMessage(self.activeLayout(), notice.event, notice.sender, self.action_);
                });
        }
        if (page == StartupPage::Pause || page == StartupPage::Rating || page == StartupPage::DailyRating ||
            page == StartupPage::BonusWarning) {
            for (auto& sprite : layout.sprites) {
                if (const auto size = levelOverlaySpriteSize(sprite.texture, page == StartupPage::BonusWarning, {width, height})) {
                    sprite.drawWidth = static_cast<int>(size->x);
                    sprite.drawHeight = static_cast<int>(size->y);
                }
            }
        }
        if (tutorialLayout) currentLayout_ = tutorialLayout;
        else {
            ownedLayout_ = std::move(layout);
            currentLayout_ = &ownedLayout_;
        }
        if (!activeLayout().levelElements.empty()) {
            embeddedLevelDoneListener_.emplace(messages, menuLevelDoneMessage, this,
                [](void* context, const ReceivedMessage& message) {
                    auto& self = *static_cast<State*>(context);
                    dispatchMenuMessage(self.activeLayout(), "MsgMenuLevelDone", static_cast<const MenuLevelDone&>(message).sender,
                        self.action_);
                });
            embeddedLevels_.reserve(activeLayout().levelElements.size());
            const MenuLevelElement::CreateLevel create = [this](const LevelDefinition& level, MenuLevelStart start) {
                const auto& scores = stage_.progress.levels;
                const float best = start.index < scores.size() ? scores[start.index].score : 0.0f;
                const auto* backend = textures_.backend();
                const bool builtInStages = stage_.useBuiltInArtwork && backend && backend->recordsFixedLevelQuads();
                auto playback = std::make_unique<StartupEmbeddedLevel>(gl_, read_, level, start, language_, random_,
                    static_cast<MenuSoundHost&>(*this), best, textures_, stage_.options, dragControls_, builtInStages);
                if (stage_.recordEmbeddedLevel)
                    stage_.recordEmbeddedLevel(start.bonus, isTitleLevel(start.bonus ? level.bonusLayout : level.layout), unlockedAdFree_);
                return playback;
            };
            for (const auto& definition : activeLayout().levelElements) {
                auto element = std::make_unique<MenuLevelElement>(definition, read_, create,
                    scene_.messageRegistry(), messages);
                if (!element->level()) continue;
                auto* playback = static_cast<StartupEmbeddedLevel*>(element->level());
                entity_.controls.push_back(element.get());
                element.release();
                embeddedLevels_.push_back(playback);
            }
        }
        if (page == StartupPage::Title && embeddedLevels_.empty()) {
            background_ = std::make_unique<GfxSpriteSurface>(scene_, textures_, "gfx/titlescreen");
            background_->setAnimationSize({width, height});
            background_->setDepth(1023);
        }
        auto buttonCount = activeLayout().buttons.size() + activeLayout().checkboxes.size() + activeLayout().tutorials.size() + activeLayout().levelButtons[0].size() +
            (page == StartupPage::WorldMap ? activeLayout().mapButtons.size() : 0);
        if (page == StartupPage::Options) {
            buttonCount += activeLayout().flameButtons.size() + activeLayout().optionCheckboxes.size();
            for (const auto& radio : activeLayout().radios) buttonCount += radio.choices.size();
        }
        entity_.controls.reserve(entity_.controls.size() + activeLayout().sprites.size() + buttonCount + activeLayout().zoomPictures.size() +
            activeLayout().radios.size() + activeLayout().skies.size());
        buttons_.reserve(buttonCount);
        for (const auto& definition : activeLayout().sprites) {
            // Some Android layouts store 128x32 for the full-page wooden background.
            const bool useTextureSize = menuSpriteUsesTextureSize(definition);
            auto sprite = std::make_unique<MenuSpriteControl>(definition, static_cast<MenuVisualFactory&>(*this),
                useTextureSize);
            if (useTextureSize && !authoredBackground_)
                authoredBackground_ = static_cast<const GfxSpriteSurface*>(sprite->surface.get());
            entity_.controls.push_back(sprite.get());
            sprite.release();
        }
        if (page == StartupPage::Credits) {
            for (const auto& definition : activeLayout().credits) {
                auto credits = std::make_unique<MenuCreditsVisual>(definition, scene_, textures_,
                    static_cast<MenuTextHost&>(*this), platform(), height, activeLayout(), action_);
                entity_.controls.push_back(credits.get());
                credits_ = credits.release();
            }
        }
        timers_.reserve(activeLayout().timers.size());
        for (const auto& definition : activeLayout().timers) {
            auto timer = std::make_unique<MenuTimerElement>(definition, scene_.messageRegistry(), messages, stageMenuListener_);
            entity_.controls.push_back(timer.get());
            timers_.push_back(timer.release());
        }
        for (const auto& definition : activeLayout().animatedSprites) {
            auto animation = aeAssets_.acquire(definition.animation);
            if (!animation || animation->compositions.empty()) continue;
            const auto& element = definition.element;
            const auto coordinate = [](std::uint32_t value) { return static_cast<float>(static_cast<std::int32_t>(value)); };
            const Vec2 position{coordinate(element.properties[0]), coordinate(element.properties[1])};
            AeTextAssets text{
                [this](std::string_view path, unsigned pixels) -> std::shared_ptr<OutlineFont> {
                    if (pixels == 0 || pixels > 127) return {};
                    return outlineFonts_.acquire(path, pixels);
                },
                [this](std::u32string_view value, const std::shared_ptr<OutlineFont>& face) -> std::unique_ptr<AeTextSurface> {
                    if (!face || !face->isOpen()) return {};
                    return std::make_unique<OutlineMenuTextSurface>(scene_, textures_, gl_, face, value,
                        OutlineTextStyle{0, 0, face->scaledAscender26_6(), face->metrics().scaledHeight26_6,
                            2, 1.0f, 0x10, face->hasKerning(), true});
                }
            };
            animatedSprites_.push_back(std::make_unique<AeSpriteAnimation>(scene_, textures_, std::move(animation),
                element.name, position, element.properties[7], std::move(text), &messages));
        }
        if (shop || page == StartupPage::Help || page == StartupPage::Options || page == StartupPage::About || page == StartupPage::EraseConfirm ||
                page == StartupPage::Daily ||
                page == StartupPage::StageSelection || page == StartupPage::PackSelection || page == StartupPage::WorldMap ||
                page == StartupPage::BonusWarning || page == StartupPage::BonusResult || page == StartupPage::CampaignEnd ||
                page == StartupPage::LiteNotice) {
            for (const auto& label : activeLayout().texts) {
                standaloneLabels_.emplace_back(label.name, std::make_unique<GameMenuLabel>(scene_, label,
                    static_cast<MenuTextHost&>(*this)));
            }
        }
        if (shop || page == StartupPage::Rating || page == StartupPage::DailyRating ||
                page == StartupPage::StageSelection || page == StartupPage::PackSelection) {
            for (const auto& currency : activeLayout().currencies) {
                currencies_.push_back(std::make_unique<BitmapMenuCurrency>(scene_, currency,
                    static_cast<MenuVisualFactory&>(*this), flameCurrency_->amount, unlockedAdFree_));
                if (shop) {
                    currencies_.back()->setText(0);
                    currencies_.back()->show(true);
                }
            }
        }
        for (const auto& definition : activeLayout().buttons) {
            if (definition.sprites.empty()) continue;
            const auto& control = definition.sprites.front().name;
            if (stage_.fullGame && (isLegacyPromotionControl(control) ||
                    (page == StartupPage::Title && isLegacyTitleLink(control)))) continue;
            auto button = std::make_unique<MenuConstructedButton>(entity_, static_cast<MenuTouchHost&>(*this),
                definition, static_cast<MenuVisualFactory&>(*this));
            const auto& name = button->element.name;
            const bool instrumentedMoreGames = stage_.recordOfflineAction && page == StartupPage::Title &&
                name == "bbbmoregames";
            if (!instrumentedMoreGames && !offlineButton(page, name)) {
                button->enable(false);
                const bool dailyRatingControl = page == StartupPage::DailyRating &&
                    (name == "potd_ratetext" || levelRatingFromButton(name));
                if (!dailyRatingControl && name != "soon" && name != "pack2" &&
                    name != "bbbmoregames" && name != "levelBuyGameButton")
                    button->setVisible(false);
            }
            entity_.controls.push_back(button.get());
            buttons_.push_back(button.release());
        }
        for (const auto& definition : activeLayout().checkboxes) {
            if (definition.button.sprites.empty()) continue;
            auto checkbox = std::make_unique<MenuCheckBox>(entity_, static_cast<MenuTouchHost&>(*this),
                static_cast<MenuVisualFactory&>(*this), definition, messages);
            entity_.controls.push_back(checkbox.get());
            buttons_.push_back(checkbox.release());
        }
        if (page == StartupPage::Options) {
            for (const auto& definition : activeLayout().flameButtons) {
                auto button = std::make_unique<MenuFlameSizeButton>(entity_, static_cast<MenuTouchHost&>(*this),
                    static_cast<MenuVisualFactory&>(*this), definition, messages, stage_.options,
                    static_cast<MenuFlameSizeEffects&>(*this));
                buttons_.push_back(button.get());
                entity_.controls.push_back(button.release());
            }
            for (const auto& definition : activeLayout().optionCheckboxes) {
                auto checkbox = std::make_unique<MenuOptionCheckBox>(entity_, static_cast<MenuTouchHost&>(*this),
                    static_cast<MenuVisualFactory&>(*this), definition, messages, stage_.options, false,
                    static_cast<MenuOptionCheckBoxEffects&>(*this));
                buttons_.push_back(checkbox.get());
                entity_.controls.push_back(checkbox.release());
            }
            for (const auto& definition : activeLayout().radios) {
                auto radio = std::make_unique<MenuOptionRadio>(definition, messages, scene_.messages(), stage_.options,
                    static_cast<MenuOptionCheckBoxEffects&>(*this), static_cast<MenuOptionRadioEffects&>(*this),
                    static_cast<MenuOptionRadioConstruction&>(*this));
                entity_.controls.push_back(radio.get());
                radio.release();
            }
        }
        if (!activeLayout().levelButtons[0].empty()) {
            if (packCatalog_.empty() && !readLevelDefinitions(readFontAsset("xml_bin/levels_pack.bin"), packCatalog_))
                throw std::runtime_error("Missing original pack level catalog");
            for (const auto& data : activeLayout().levelButtons[0]) {
                if (data.button.sprites.empty() || data.levelIndex >= packCatalog_.size()) continue;
                const auto index = data.levelIndex;
                const float score = index < stage_.packScores.size() ? stage_.packScores[index] : 0.0f;
                const bool owned = currencyInventory_.hasItemAt("pack_levels", static_cast<int>(index));
                auto button = std::make_unique<MenuPackSelectorButton>(entity_, static_cast<MenuTouchHost&>(*this),
                    static_cast<MenuVisualFactory&>(*this), data, score, packCatalog_[index].medals, owned, unlockedAdFree_);
                buttons_.push_back(button.get());
                entity_.controls.push_back(button.release());
            }
        }
        if (page == StartupPage::StageSelection || page == StartupPage::WorldMap) {
            if (stageCatalog_.empty() && !readLevelDefinitions(readFontAsset("xml_bin/levels.bin"), stageCatalog_))
                throw std::runtime_error("Missing original stage level catalog");
            for (const auto& picture : activeLayout().zoomPictures) {
                auto control = std::make_unique<MenuZoomPicture>(picture, static_cast<MenuVisualFactory&>(*this), messages);
                if (picture.sprites.front().name == "background")
                    authoredBackground_ = static_cast<const GfxSpriteSurface*>(control->surface.get());
                entity_.controls.push_back(control.release());
            }
        }
        if (page == StartupPage::WorldMap) {
            for (const auto& data : activeLayout().mapButtons) {
                auto button = std::make_unique<MenuMapSelectorButton>(entity_, static_cast<MenuTouchHost&>(*this),
                    static_cast<MenuVisualFactory&>(*this), data, progress(), unlockedAdFree_, messages, true);
                mapButtons_.push_back(button.get());
                buttons_.push_back(button.get());
                entity_.controls.push_back(button.release());
            }
            for (const auto& data : activeLayout().totalScores) {
                auto label = std::make_unique<GameMenuLabel>(scene_, data, static_cast<MenuTextHost&>(*this), stage_.progress.totalScore);
                standaloneLabels_.emplace_back(data.name, std::move(label));
            }
        }
        if (page == StartupPage::StageSelection) {
            if (activeLayout().levelSelectors.size() != 1) throw std::runtime_error("Unexpected stage selector collection count");
            for (const auto& entry : activeLayout().levelSelectors.front().levelButtons)
                if (entry.levelIndex >= stageCatalog_.size()) throw std::runtime_error("Stage level is missing from the catalog");
            for (const auto& info : activeLayout().levelInfo) {
                auto label = std::make_unique<GameMenuLabel>(scene_, info.text, static_cast<MenuTextHost&>(*this));
                label->writeText(U"99");
                label->setPosition(levelInfoLabelOrigin(label->measure()));
                label->setColor(255, 255, 255, 0);
                stageInfo_.push_back({{}, std::move(label)});
            }
            stageCollection_ = std::make_unique<MenuSelectorCollectionLifetime>(entity_, activeLayout().levelSelectors.front(),
                scene_.messageRegistry(), scene_.messages(), messages, stageMenuListener_,
                static_cast<MenuSelectorCollectionLifetimeHost&>(*this));
            if (stage_.fullGame) {
                stageCollection_->state.directSwipe = true;
                for (const auto& button : stageCollection_->state.buttons)
                    button.state.launchTimeScale = menuTransitionTimeScale;
            }
        }
        if (page == StartupPage::StageSelection || page == StartupPage::PackSelection || page == StartupPage::Rating) {
            for (const auto& popup : activeLayout().confirmations) {
                if (popup.element.name != "popUpElement") continue;
                purchasePopup_ = std::make_unique<ConfirmPopupVisual>(scene_, popup, static_cast<MenuTouchHost&>(*this),
                    static_cast<MenuVisualFactory&>(*this), entity_, static_cast<MenuConfirmPopupActions&>(*this), !stage_.fullGame);
                break;
            }
        }
        for (const auto& definition : activeLayout().skies) {
            auto sky = std::make_unique<MenuSky>(definition, static_cast<MenuVisualFactory&>(*this), messages);
            const auto* sprite = static_cast<const GfxSpriteSurface*>(sky->surface.get());
            if (definition.sprites.front().name == "background_sky") skyBackgrounds_[0] = sprite;
            if (definition.sprites.front().name == "background_sky2") skyBackgrounds_[1] = sprite;
            entity_.controls.push_back(sky.get());
            sky.release();
        }
        for (const auto& definition : activeLayout().tutorials) {
            auto tutorial = std::make_unique<MenuTutorialButton>(entity_, static_cast<MenuTouchHost&>(*this),
                static_cast<MenuVisualFactory&>(*this), definition, stage_.progress, messages);
            entity_.controls.push_back(tutorial.get());
            buttons_.push_back(tutorial.release());
        }
        loadedAsset_ = asset;
        menuLoaded_ = true;
    }

    void afterMenuXml(std::string_view asset) override {
        afterMenuLoad(asset, unlockedAdFree_, entity_, hideAndroidPapayaBanner);
    }

    void bindMenuLoadRoute() override {
        loadMenuListener_.emplace(*menuMessages_, loadMenuMessage, this,
            [](void* context, const ReceivedMessage& value) {
                auto& self = *static_cast<State*>(context);
                self.menuContext_.onLoadMenu(static_cast<const MenuLoadRequest&>(value).name);
            });
    }

    void bindMenuFadeRoute() override {
        fadeMenuListener_.emplace(*menuMessages_, menuFadeMessage, this,
            [](void* context, const ReceivedMessage& value) {
                auto& self = *static_cast<State*>(context);
                const auto& request = static_cast<const MenuFadeRequest&>(value);
                const float timeScale = self.stage_.fullGame ? menuTransitionTimeScale : 1.0f;
                self.fade_.start(request.length * timeScale, request.pi, request.startPi);
            });
    }

    void sendMenuLoaded() override {
        ReceivedMessage signal;
        menuMessages_->send(signal, menuLoadedMessage);
        dispatchMenuMessage(activeLayout(), "MsgOnMenuLoad", {}, action_);
    }
    void refreshMenuXmlBatchers() override {}

    void send(MenuTouchRoute route, std::string_view event, std::string_view sender, int depth) override {
        if (route == MenuTouchRoute::menu && event == "MsgPreTouch") {
            if (purchasePopup_ && purchasePopup_->isOpen()) {
                for (auto* button : purchasePopup_->buttons()) if (button->element.enabled) button->preTouch(depth);
                return;
            }
            for (const auto& button : buttons_) button->preTouch(depth);
            for (auto* button : stageButtons_) button->preTouch(depth);
            for (const auto& map : unlockMaps_)
                if (map->earned()) map->button().preTouch(depth);
        } else if (route == MenuTouchRoute::global && event == "MsgButtonPressed") {
            if (purchasePopup_ && purchasePopup_->isOpen()) {
                MenuTargetNotice notice(event, sender);
                scene_.messages().send(notice, confirmPopupPressedMessage);
            }
        } else if (route == MenuTouchRoute::button) {
            if (purchasePopup_ && purchasePopup_->isOpen() && event == "MsgButtonPressed") return;
            if (stage_.dailyEntryOpensLeaderboard && event == "MsgButtonPressed" &&
                    (sender == "potd" || sender == "puzzleoftheday")) {
                recordOfflineAction("leaderboard");
                return;
            }
            dispatchMenuMessage(activeLayout(), event, sender, action_);
            if (page_ >= StartupPage::Pause && event == "MsgButtonPressed") {
                if (sender == "pauseButton") commands_.emplace_back("continue");
                else if (sender == "menuButton") commands_.emplace_back("menu");
                else if (sender == "replayLevel") commands_.emplace_back("replay");
                else if (sender == "prevLevel") commands_.emplace_back("previous");
                else if (sender == "nextLevel") commands_.emplace_back("next");
                else if (sender == "buyNextLevel" && page_ == StartupPage::Rating && purchasePopup_ && nextRatingLevel_ >= 0)
                    purchasePopup_->open(store_.canAfford("levels", nextRatingLevel_), nextRatingLevel_, false);
                else if (sender == "bonusWarningComplete") commands_.emplace_back("bonus:start");
                else if (sender == "bonusComplete") commands_.emplace_back("bonus:complete");
                else if (sender == "endGameComplete") commands_.emplace_back("campaign:complete");
                else if (dailyRatingAvailable_) {
                    const int rating = levelRatingFromButton(sender);
                    if (rating && rating != dailyRating_) {
                        showDailyRatingStars(rating);
                        commands_.emplace_back("daily-rating:" + std::to_string(rating));
                    }
                }
            }
        }
    }

    void setMasterVolume(float gain, bool music) override {
        if (music) commands_.emplace_back("music-gain:" + std::to_string(gain));
    }
    void saveOptions(const SaveOptions& options) override {
        for (auto* level : embeddedLevels_) level->updateFlameOptions(options);
        unsigned unlocked = 0;
        for (unsigned i = 0; i < options.unlockedFlames.size(); ++i) unlocked |= unsigned(options.unlockedFlames[i]) << i;
        const int flags = int(options.sfx) | (int(options.music) << 1) | (int(options.fullscreen) << 2);
        commands_.emplace_back("menu-options:" + std::to_string(flags) + ':' + std::to_string(options.flame) + ':' +
            std::to_string(unlocked) + ':' + std::to_string(options.flameSize));
    }
    void applyFullscreen() override { toggleEngineFullscreen(); }
    void setFlameEmissionRate(float rate) override {
        if (optionParticles_) optionParticles_->setEmissionRate(rate);
    }
    std::string_view localizeFlameSizeText(std::string_view key) const override {
        return localization_.textViewByKey(key);
    }
    void writeFlameSizeText(MenuButtonVisual* label, std::u32string_view text) override {
        if (label) static_cast<GameMenuLabel*>(label)->writeText(text);
    }
    bool canUseFifthFlame() override { return false; }
    const char* localizeFlameOption(std::string_view key) override {
        const auto text = localization_.textViewByKey(key);
        return text.empty() ? "" : text.data();
    }
    void showFlameUnlock(const char*) override { popupAndroidText(true, scene_.messages()); }
    void composeFlameUnlockEmail(const char*, const char*, const char*) override {
        recordOfflineAction("flame-unlock-email");
    }
    int radioPlatform() const override { return platform(); }
    MenuCheckBox& createRadioChoice(const MenuOptionCheckboxData& definition) override {
        auto checkbox = std::make_unique<MenuCheckBox>(entity_, static_cast<MenuTouchHost&>(*this),
            static_cast<MenuVisualFactory&>(*this), definition.checkbox, *menuMessages_, false);
        auto& choice = *checkbox;
        buttons_.push_back(&choice);
        entity_.controls.push_back(checkbox.release());
        return choice;
    }
    std::unique_ptr<MenuRadioFlamePreview> createRadioFlame(std::uint32_t color, Vec2 position,
            float depth, int style) override {
        if (!optionParticles_) {
            optionParticles_.emplace(scene_, textures_, read_, random_);
            optionParticles_->setEmissionRate(menuFlameEmissionRate(stage_.options.flameSize));
        }
        return optionParticles_->create(color, position, depth, style);
    }

    void playSound(std::string_view asset, float) override { commands_.emplace_back("sound:" + std::string(asset)); }
    std::unique_ptr<MenuOwnedSound> makeOwnedSound(std::string_view asset, bool) override {
        return std::make_unique<QueuedSound>(*this, asset);
    }
    void openUrl(std::string_view url) override { receiveMenuShowUrl(*this, url); }
    void requestMenuSystemAction(MenuSystemRequest) override { ignoreAndroidPlatformRequest(); }
    bool checkAdsPurchase() override { return checkEnginePurchase(); }
    std::string_view localize(std::string_view key) override { return localization_.textViewByKey(key); }
    void show(std::string_view, int reportResult, std::string_view, std::string_view) override {
        popupAndroidText(reportResult != 0, scene_.messages());
    }
    void buyGameProduct(std::string_view group, int index) override {
        if (stage_.fullGame) return;
        if (stage_.recordOfflineAction) {
            const auto* entry = currencyInventory_.findGroup(group);
            if (entry && entry->currency == "real") {
                if (const auto* item = CurrencyInventory::itemAt(*entry, index))
                    recordOfflineAction("store-purchase", item->name);
                return;
            }
        }
        store_.buyItem(group, index);
    }
    void initGoogleCheckout() override { recordOfflineAction("store-checkout-start"); }
    void confirmFirstConsent(bool) override { ignoreAndroidPlatformRequest(); }
    void confirmSecondConsent(bool) override { ignoreAndroidPlatformRequest(); }
    void confirmDailyPurchase(bool accepted) override {
        if (accepted) recordOfflineAction("store-daily-confirm");
    }
    void confirmOtherPurchase(bool accepted) override {
        if (accepted) recordOfflineAction("store-other-confirm");
    }
    void openMenuUrl(std::string_view url) override {
        if (url.substr(0, 8) != "https://" && url.substr(0, 7) != "http://") return;
        if (!recordOfflineAction("external-link", url)) commands_.emplace_back("url:" + std::string(url));
    }

    bool recordOfflineAction(std::string_view action, std::string_view detail = {}) const noexcept {
        if (!stage_.recordOfflineAction) return false;
        stage_.recordOfflineAction(action, detail);
        return true;
    }

    void setupDaily(const MenuSetupDailyRequest& request) {
        recordOfflineAction("daily-refresh");
        DailyPuzzleMenuSetup setup;
        receiveMenuSetupDaily(setup, request, [this] { return unlockedAdFree_ || stage_.fullGame; });
        DailyPuzzleCatalog catalog;
        try {
            dailyCacheDirectory_ = loadDailyCacheDirectory(stage_.filesDirectory, dailyFiles_, catalog);
            if (!dailyCacheDirectory_.empty()) {
                showDailyCatalog(catalog);
                return;
            }
        } catch (const std::runtime_error&) {
            dailyCacheDirectory_.clear();
        }
        dailyFiles_.clear();
        for (auto& [name, label] : standaloneLabels_) {
            if (name == "statusText") {
                label->writeText(decodeMenuText(localization_.textViewByKey("NO_INTERNET")));
                break;
            }
        }
        if (auto* back = findMenuControl(*setup.menu, "back")) {
            back->enable(true);
            back->setVisible(true);
        }
    }

    void showDailyCatalog(const DailyPuzzleCatalog& catalog) {
        class Visuals final : public DailyPuzzleMenuEffects {
        public:
            struct Item {
                std::string_view name;
                MenuControl* control;
                GameMenuLabel* label;
            };
            std::vector<Item> items;
            void* menuControl(const char* name) override {
                const auto found = std::find_if(items.begin(), items.end(), [name](const Item& item) { return item.name == name; });
                return found == items.end() ? nullptr : &*found;
            }
            void* buttonText(void* item) override { return item; }
            void writeDailyLabel(void* item, std::u32string_view text) override {
                if (auto* label = static_cast<Item*>(item)->label) label->writeText(text);
            }
            void enableMenuControl(void* item, bool enabled) override {
                if (item && static_cast<Item*>(item)->control) static_cast<Item*>(item)->control->enable(enabled);
            }
            void showMenuControl(void* item, bool visible) override {
                if (!item) return;
                const auto& visual = *static_cast<Item*>(item);
                if (visual.control) visual.control->setVisible(visible);
                else if (visual.label) visual.label->setVisible(visible);
            }
        } visuals;
        visuals.items.reserve(entity_.controls.size() + standaloneLabels_.size());
        for (auto* control : entity_.controls) {
            auto* button = dynamic_cast<MenuConstructedButton*>(control);
            auto* label = button ? static_cast<GameMenuLabel*>(button->label) : nullptr;
            visuals.items.push_back({control->element.name, control, label});
        }
        for (auto& [name, label] : standaloneLabels_) visuals.items.push_back({name, nullptr, label.get()});
        std::vector<DailySaveRecord> ordered(dailyFiles_.size());
        for (std::size_t i = 0; i < dailyFiles_.size(); ++i) {
            const auto score = std::find_if(stage_.dailyScores.begin(), stage_.dailyScores.end(),
                [&](const DailySaveRecord& saved) { return saved.id == dailyFiles_[i].id; });
            if (score != stage_.dailyScores.end()) ordered[i].score = score->score;
        }
        displayDailyPuzzleCatalog(catalog, ordered, visuals);
    }

    void dispatch(std::string_view action, std::string_view target, std::string_view parameters) {
        if (stage_.fullGame && (action == "MsgShowBuyGame" || action == "MsgGetFullVersion" ||
                action == "MsgShowBuyAds" || action == "MsgShowTapjoy" || action == "MsgTapJoyShow" || action == "MsgShowOffers" ||
                action == "MsgShowMoreGames" || action == "MsgShowBBBMoreGames" || action == "MsgAndroidGetMoreGames" ||
                action == "MsgShowPapayaBanner" || action == "MsgHidePapayaBanner")) return;
        if (action == "MsgSlideIn") {
            sendMenuSelectorSlideIn(*menuMessages_, target);
            return;
        }
        if (action == "MsgActivateLevelButton" && stageCollection_) { sendMenuActivateLevelButton(*menuMessages_, target); return; }
        if (action == "MsgDeselectButton" && stageCollection_) { sendMenuDeselectLevelButton(*menuMessages_, target); return; }
        if (action == "MsgIgnoreInput") { ignoreMenuInput(entity_); return; }
        if (action == "MsgRestoreInput") { restoreMenuInput(entity_); return; }
        if (action == "MsgCheckNewGame") { sendMenuCheckNewGame(*menuMessages_, target); return; }
        if (action == "MsgCheckCasual") { sendMenuCheckCasual(*menuMessages_, target); return; }
        if (action == "MsgShowBuyPack") { sendMenuShowBuyPack(scene_.messages(), parameters); return; }
        if (action == "MsgSetupPOTD" && page_ == StartupPage::Daily) {
            sendMenuSetupDaily(scene_.messages(), entity_, target);
            return;
        }
        if (action == "MsgSwapCheckbox") { sendMenuSwapCheckbox(*menuMessages_, target); return; }
        if (action == "MsgSwitchFlameSize" && page_ == StartupPage::Options) {
            sendMenuSwitchFlameSize(*menuMessages_, target);
            return;
        }
        if (action == "MsgEraseProfile" && page_ == StartupPage::EraseConfirm) {
            sendMenuEraseProfile(*menuMessages_, target);
            return;
        }
        if (action == "MsgShowUrl") { sendMenuLocalAction(*menuMessages_, MenuLocalAction::showUrl, target); return; }
        if (action == "MsgShowFacebook") { sendMenuFacebook(*menuMessages_); return; }
        if (action == "MsgShowTwitter") { sendMenuTwitter(*menuMessages_); return; }
        if (action == "MsgExitGame") { sendMenuLocalAction(*menuMessages_, MenuLocalAction::exitGame, target); return; }
        if (action == "MsgShowAboutMenu") { sendMenuLocalAction(*menuMessages_, MenuLocalAction::showAboutMenu, target); return; }
        if (action == "MsgShowMoreGames") {
            if (!recordOfflineAction("more-games", action)) sendMenuLocalAction(*menuMessages_, MenuLocalAction::showMoreGames, target);
            return;
        }
        if (action == "MsgShowMusicLibrary") { sendMenuLocalAction(*menuMessages_, MenuLocalAction::showMusicLibrary, target); return; }
        if (action == "MsgGetFullVersion") {
            if (!recordOfflineAction("store-full-version")) sendMenuGetFullVersion(*menuMessages_);
            return;
        }
        if (action == "MsgShowBuyAds") {
            if (!recordOfflineAction("store-remove-ads")) sendMenuShowBuyAds(scene_.messages());
            return;
        }
        if (action == "MsgPopupJunk") { ignoreMenuPopup(); return; }
        if (action == "MsgShowTapjoy" || action == "MsgShowOffers") {
            if (!recordOfflineAction("offer-wall", action))
                sendMenuOfferWall(scene_.messages(), action == "MsgShowTapjoy" ? showTapjoyMessage : showOffersMessage);
            return;
        }
        if (action == "MsgShowBBBMoreGames") {
            if (!recordOfflineAction("more-games", action)) sendMenuMoreGames(scene_.messages());
            return;
        }
        if (action == "MsgAndroidGetMoreGames") {
            recordOfflineAction("more-games", action);
            return;
        }
        if (action == "MsgShowLeaderboard") {
            recordOfflineAction("leaderboard");
            return;
        }
        if (stage_.recordOfflineAction && (action == "MsgShowAchievements" || action == "MsgShowPapaya" ||
                action == "MsgPapayaScreenAction" || action == "MsgPapayaNews" || action == "MsgPapayaRecommend" ||
                action == "MsgSpendPapayas")) {
            recordOfflineAction("social-service", action);
            return;
        }
        if (action == "MsgShowAchievements") { sendMenuSignal(scene_.messages(), showAchievementsMessage); return; }
        if (action == "MsgShowPapayaBanner") {
            if (!recordOfflineAction("social-banner-show")) sendMenuSignal(scene_.messages(), showPapayaBannerMessage);
            return;
        }
        if (action == "MsgHidePapayaBanner") {
            if (!recordOfflineAction("social-banner-hide")) sendMenuSignal(scene_.messages(), hidePapayaBannerMessage);
            return;
        }
        if (action == "MsgShowPapaya") { sendMenuSignal(scene_.messages(), showPapayaMessage); return; }
        if (action == "MsgPapayaScreenAction") { sendPapayaScreenAction(scene_.messages(), parameters); return; }
        if (action == "MsgPapayaNews") { sendPapayaNews(scene_.messages(), parameters); return; }
        if (action == "MsgPapayaRecommend") { sendPapayaRecommend(scene_.messages(), parameters); return; }
        if (action == "MsgSpendPapayas") { sendSpendPapayas(scene_.messages(), parameters); return; }
        if (action == "MsgWickmanSound") {
            sendMenuWickmanSound(*menuMessages_, target);
            return;
        }
        if (action == "MsgStartAEAnim") {
            sendStartAeAnimation(*menuMessages_, target);
            return;
        }
        if (action == "MsgGameButtonShow") { hideMoreGamesButton(entity_); return; }
        if (action == "MsgHideTutorial") {
            const bool seen = stage_.progress.tutorialsSeen[5];
            if (page_ == StartupPage::LevelTutorials) {
                ++levelTutorialDismissal_.messages;
                for (auto* button : buttons_) {
                    if (!button->element.enabled || !matchesMenuElement(target, button->element.name)) continue;
                    const auto* tutorial = dynamic_cast<const MenuTutorialButton*>(button);
                    if (tutorial && tutorial->tutorialId() < 32)
                        levelTutorialDismissal_.hidden |= 1u << tutorial->tutorialId();
                }
            }
            sendMenuHideTutorial(*menuMessages_, target);
            if (!seen && stage_.progress.tutorialsSeen[5]) {
                newGame_ = false;
                commands_.emplace_back("map-tutorial-seen");
            }
            return;
        }
        tokens_.clear();
        tokenizeMenuParameters(parameters, tokens_);
        if (action == "MsgActivateTutorial") {
            sendMenuActivateTutorial(*menuMessages_, target, tokens_);
        } else if (action == "MsgZoomPic" && page_ == StartupPage::WorldMap) {
            sendMenuZoomIn(*menuMessages_, target, tokens_);
        } else if (action == "MsgZoomOut" && stageCollection_) {
            sendMenuZoomOut(*menuMessages_, target, tokens_);
        } else if (action == MenuTimerStart::event) {
            const auto* alias = findMenuParameter("setTimerTempName", tokens_);
#ifdef __EMSCRIPTEN__
            if (page_ == StartupPage::WorldMap && stage_.useBuiltInArtwork && textures_.highResolution() &&
                    alias && alias != tokens_.data() + tokens_.size()) {
                const std::string_view timer = *alias;
                if (timer.size() == 11 && timer.starts_with("loadTimer_") && timer.back() >= '1' && timer.back() <= '8')
                    prepareChapterCards(timer.back() - '0');
            }
#endif
            const bool inputDelay = alias && alias != tokens_.data() + tokens_.size() && *alias == "loadTimer_ignore";
            const float timeScale = stage_.fullGame && (inputDelay || isFadingMenuTimer(activeLayout(), target, parameters))
                ? menuTransitionTimeScale : 1.0f;
            sendMenuTimerStart(*menuMessages_, target, tokens_, timeScale);
        } else if (action == "MsgStartFader") {
            sendMenuFade(*menuMessages_, target, tokens_);
        } else if (action == "MsgGoToPOTD_Level_Or_Ad" && page_ == StartupPage::Daily) {
            sendMenuOpenDailyLevel(*menuMessages_, target, tokens_);
        } else if (action == "MsgShowBuyGame") {
            if (!recordOfflineAction("store-full-version")) sendMenuShowBuyGame(scene_.messages(), tokens_);
        } else if (action == "MsgLoadMenu") {
            const auto* name = menuStringParameter("menuName", tokens_);
            if (stage_.hostSettings && name && *name == "options_menu") {
                commands_.emplace_back(page_ == StartupPage::WorldMap ? "settings:worlds" : "settings");
                return;
            }
            if (stage_.fullGame && name && (*name == "buy_flames" || *name == "buy_flames_pause" ||
                    *name == "buygame_menu_lite2")) return;
            if (name && *name == lastMenuName && page_ == StartupPage::BuyFlamesPause) {
                flameShopExitQueued_ = true;
                if (!stage_.levelOverlay) {
                    commands_.emplace_back("level-pause");
                    return;
                }
            }
            if (name && *name == "title_menu") {
                if (page_ == StartupPage::EraseConfirm) return;
                if (page_ == StartupPage::BuyFlames) {
                    flameShopExitQueued_ = true;
                    if (stage_.levelOverlay) {
                        // The host replaces the level on the next menu update.
                        return;
                    }
                }
            }
            if (name && (*name == lastMenuName || menuPageForName(*name)))
                sendMenuLoad(entity_, *menuMessages_, tokens_);
        } else if (action == "MsgPlayMusic") {
            sendMenuMusic(scene_.messages(), tokens_);
        } else if (action == "MsgLoadMenuContext") {
            sendMenuContext(scene_.messages(), tokens_);
        } else if (action == "MsgLoadLevel") {
            sendMenuLevel(scene_.messages(), tokens_);
        } else if (action == "MsgCheckPackLevel") {
            sendMenuCheckPackLevel(scene_.messages(), entity_, tokens_);
        } else if (action == MenuBuyItem::type) {
            sendMenuBuyItem(scene_.messages(), target, tokens_);
        }
    }

    // Owned sounds can enqueue releases while the rest of the menu state is destroyed.
    std::list<std::string> commands_;
    TextureStore::ReadAsset read_;
    const int language_;
    bool dragControls_, newGame_;
    const bool unlockedAdFree_;
    StageSelectionMenu stageSelection_;
    MenuContextState menuContext_;
    bool menuLoaded_ = false;
    std::string loadedAsset_;
    mutable std::map<std::string, std::string, std::less<>> metadata_;
    MenuLocalization localization_;
    const QuadGlesApi gl_;
    TextureStore textures_;
    AeAssetStore aeAssets_;
    QuadGlesRenderer renderer_;
    QuadBatch queue_;
    GfxScene scene_;
    std::optional<MessageReceiver> menuMessages_;
    SpriteFontStore fonts_;
    OutlineFontStore outlineFonts_;
    std::unique_ptr<FadeSurface> fader_;
    std::unique_ptr<GfxSpriteSurface> background_;
    const GfxSpriteSurface* authoredBackground_ = nullptr;
    std::array<const GfxSpriteSurface*, 2> skyBackgrounds_{};
    std::vector<std::unique_ptr<AeSpriteAnimation>> animatedSprites_;
    std::vector<StartupEmbeddedLevel*> embeddedLevels_;
    std::vector<std::unique_ptr<UnlockMapVisual>> unlockMaps_;
    std::vector<MenuConstructedButton*> buttons_;
    std::vector<MenuMapSelectorButton*> mapButtons_;
    LevelTutorialDismissal levelTutorialDismissal_;
    int dailyRating_ = 0;
    bool dailyRatingAvailable_ = false;
    MenuCreditsVisual* credits_ = nullptr;
    std::vector<std::pair<std::string, std::unique_ptr<GameMenuLabel>>> standaloneLabels_;
    CurrencyInventory currencyInventory_;
    StoreWrapper store_;
    std::optional<MessageReceiver::Subscription> purchaseListener_, showBuyPackListener_, checkPackLevelListener_;
    StartupPopupState startupPopup_;
    std::optional<MessageReceiver::Subscription> buyGameListener_, buyAdsListener_, popupResultListener_;
    std::optional<MessageReceiver::Subscription> setupDailyListener_;
    std::optional<MessageReceiver::Subscription> dailyLevelRoute_;
    std::vector<DailyPuzzleFileInfo> dailyFiles_;
    std::filesystem::path dailyCacheDirectory_;
    std::optional<MessageReceiver::Subscription> tapjoyListener_, offersListener_, moreGamesListener_;
    std::optional<MessageReceiver::Subscription> playMusicListener_, loadContextListener_;
    std::optional<MessageReceiver::Subscription> loadMenuListener_, fadeMenuListener_, loadLevelListener_, wickmanSoundListener_;
    std::optional<MessageReceiver::Subscription> finishAnimationListener_;
    std::array<std::optional<MessageReceiver::Subscription>, 6> platformMenuRoutes_;
    std::optional<MessageReceiver::Subscription> eraseProfileRoute_;
    std::optional<MessageReceiver::Subscription> menuUnloadListener_;
    std::optional<MessageReceiver::Subscription> embeddedLevelDoneListener_;
    std::array<std::optional<MessageReceiver::Subscription>, 5> profileRoutes_;
    std::optional<MessageReceiver::Subscription> frameUpdateListener_;
    VirtualCurrency* flameCurrency_ = nullptr;
    std::vector<std::unique_ptr<BitmapMenuCurrency>> currencies_;
    ResultMenuElement resultElement_;
    FastRandom random_;
    StartupStage stage_;
    ParticleFrameClock particleClock_{engineParticleRate};
    bool particlesPaused_ = false;
    std::optional<MenuFlameParticles> optionParticles_;
    struct OwnedMenuEntity : MenuEntityState {
        ~OwnedMenuEntity() { clearMenuEntity(*this); }
    } entity_;
    const MenuLayoutData& activeLayout() const noexcept { return *currentLayout_; }
    MenuLayoutData ownedLayout_;
    const MenuLayoutData* currentLayout_ = &ownedLayout_;
    std::vector<MenuTimerElement*> timers_;
    std::vector<std::string> tokens_;
    MenuFade fade_;
    bool flameShopExitQueued_ = false;
    std::uint32_t soundSerial_ = 0;
    StartupPage page_ = StartupPage::Title;
    MenuStartupMusic music_;
    MenuMusic playMusic_ = [this](std::string_view track) {
        if (!track.empty()) commands_.emplace_back("music:" + std::string(track));
    };
    MenuAction action_ = [this](auto action, auto target, auto parameters) { dispatch(action, target, parameters); };
    std::vector<LevelDefinition> stageCatalog_, packCatalog_;
    MenuSelectorPurchaseNotice stagePurchase_;
    MessageListener stageMenuListener_;
    struct StageInfoPanel { MenuLevelInfoState state; std::unique_ptr<GameMenuLabel> label; };
    std::vector<StageInfoPanel> stageInfo_;
    std::unique_ptr<ConfirmPopupVisual> purchasePopup_;
    int nextRatingLevel_ = -1;
    std::vector<MenuSelectorButtonLifetime*> stageButtons_;
    std::unique_ptr<MenuConstructedButton> stageScrollButton_;
    std::unique_ptr<MenuSelectorCollectionLifetime> stageCollection_;
};

StartupMenu::StartupMenu(QuadGlesApi api, TextureStore::ReadAsset read, int language, bool newGame,
        bool dragControls, StartupPage initial, AndroidStoreBridge* storeBridge, OfferWall* offerWall, bool unlockedAdFree,
        const TextureStore* sharedTextures, StartupStage stage, bool highResolution)
    : state_(std::make_unique<State>(api, std::move(read), language, newGame, dragControls, initial, storeBridge, offerWall,
          unlockedAdFree, sharedTextures, std::move(stage), highResolution)) {}
StartupMenu::~StartupMenu() = default;
void StartupMenu::frame(float elapsed, const QuadRenderView& view) { state_->frame(elapsed, view); }
void StartupMenu::advanceFrame(float elapsed) { state_->advanceFrame(elapsed); }
void StartupMenu::pointer(MenuPointer phase, int x, int y) { state_->pointer(phase, x, y); }
void StartupMenu::accelerometer(AndroidAcceleration sample, int orientation, std::uint32_t time) {
    state_->accelerometer(sample, orientation, time);
}
bool StartupMenu::back() { return state_->back(); }
void StartupMenu::dismissStageNotice() { state_->dismissStageNotice(); }
StartupPage StartupMenu::page() const noexcept { return state_->page(); }
bool StartupMenu::needsFrame() const noexcept { return state_->needsFrame(); }
void StartupMenu::prepareRating(const LevelResultMenuState& result, bool allowNavigation, int flameBalance) {
    state_->prepareRating(result, allowNavigation, flameBalance);
}

void StartupMenu::restoreDailyRating(int rating) { state_->restoreDailyRating(rating); }
void StartupMenu::prepareUnlockMap(unsigned level, float previousScore, float newScore, float nextThreshold, bool eligible) {
    state_->prepareUnlockMap(level, previousScore, newScore, nextThreshold, eligible);
}
std::optional<UnlockMapHandoff> StartupMenu::unlockMapHandoff() const noexcept {
    return state_->unlockMapHandoff();
}

std::optional<FlameShopExitHandoff> StartupMenu::flameShopExitHandoff() const noexcept {
    return state_->flameShopExitHandoff();
}

const MenuFade* StartupMenu::activeFade() const noexcept { return state_->activeFade(); }

void StartupMenu::updateCurrencyBalance(int flameBalance) { state_->updateCurrencyBalance(flameBalance); }
void StartupMenu::prepareBonus(const TimedBonusResult& result) { state_->prepareBonus(result); }
void StartupMenu::activateLevelTutorials(const std::vector<int>& tutorials, unsigned dismissed) {
    state_->activateLevelTutorials(tutorials, dismissed);
}
void StartupMenu::dismissLevelTutorials(unsigned dismissed) { state_->dismissLevelTutorials(dismissed); }

LevelTutorialDismissal StartupMenu::takeLevelTutorialDismissal() noexcept { return state_->takeLevelTutorialDismissal(); }
std::string StartupMenu::takeCommand() { return state_->takeCommand(); }
std::list<std::string> StartupMenu::takeCommands() { return state_->takeCommands(); }
FastRandom StartupMenu::randomState() const noexcept { return state_->randomState(); }
float StartupMenu::particleTime() const noexcept { return state_->particleTime(); }
void StartupMenu::setParticleTime(float remainder) noexcept { state_->setParticleTime(remainder); }
void StartupMenu::setParticlesPaused(bool paused) noexcept { state_->setParticlesPaused(paused); }
void StartupMenu::restoreContext(void (*setupGl)(int, int)) { state_->restoreContext(setupGl); }
void StartupMenu::restoreSceneResources() { state_->restoreSceneResources(); }
void StartupMenu::notifyContextResume(GraphicsResumeMessage message) { state_->notifyContextResume(message); }
void StartupMenu::invalidateFramebuffer() noexcept { state_->invalidateFramebuffer(); }
void StartupMenu::abandonContext() noexcept { state_->abandonContext(); }

}
