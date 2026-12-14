#pragma once
#include "menu_controls.hpp"
#include "sprite_font.hpp"
#include <memory>
#include <optional>
#include <span>

namespace btr {

struct MenuLabelMetrics {
    Vec2 position{};
    int width = 0, height = 0;
    float depth = 0.0f;
};

struct MenuLabelVisual : MenuButtonVisual {
    virtual MenuLabelMetrics measure() const = 0;
};

struct MenuTextSurface : MenuLabelVisual {
    virtual int textWidth() const = 0;
    virtual void setPosition(Vec2 position) = 0;
    virtual void setRasterScale(Vec2 scale) = 0;
    virtual void changeText(std::u32string_view text) = 0;
    virtual void setDepth(float depth) = 0;
    virtual void setOutline(bool enabled) = 0;
};

class SpriteMenuTextSurface final : public MenuTextSurface {
public:
    SpriteMenuTextSurface(std::shared_ptr<const SpriteFont> font, std::u32string_view text, int width, int height,
        unsigned format);
    int textWidth() const override;
    MenuLabelMetrics measure() const override;
    void changeText(std::u32string_view text) override;
    void refreshFont();
    void setPosition(Vec2 position) override { position_ = position; }
    void setRasterScale(Vec2 scale) override { scale_ = scale; }
    void setDepth(float depth) override { depth_ = depth; }
    void setVisible(bool visible) override { visible_ = visible; }
    void setColor(std::uint8_t red, std::uint8_t green, std::uint8_t blue, std::uint8_t alpha) override;
    std::uint8_t red() const override { return color_[0]; }
    std::uint8_t green() const override { return color_[1]; }
    std::uint8_t blue() const override { return color_[2]; }
    std::uint8_t alpha() const override { return color_[3]; }
    void setOutline(bool) override {}
    void tickAnimation(float) override {}
    bool visible() const noexcept { return visible_; }
    const SpriteFont& font() const noexcept { return *font_; }
    std::u32string_view text() const noexcept { return text_; }
    const SpriteTextLayout& layout() const noexcept { return layout_; }
    std::size_t textRevision() const noexcept { return textRevision_; }
    void buildQuads(const SpriteTextureDimensions& backing, float worldRotation,
        const std::optional<QuadProjection>& projection, std::vector<QuadGeometry>& output) const;

private:
    std::u32string text_;
    SpriteTextLayout layout_;
    std::shared_ptr<const SpriteFont> font_;
    std::size_t textRevision_ = 1;
    const int fixedWidth_, fixedHeight_;
    const unsigned format_;
    Vec2 position_{}, scale_{1.0f, 1.0f};
    float depth_ = 0.0f;
    std::array<std::uint8_t, 4> color_{255, 255, 255, 255};
    bool visible_ = true;
};

struct SpriteTextQuadSink {
    using Handle = std::uintptr_t;
    virtual ~SpriteTextQuadSink() = default;
    virtual Handle add(std::string_view atlas, float depth) = 0;
    virtual Handle addAtlas(const SpriteFont& font, float depth) { return add(font.atlasResource, depth); }
    virtual void set(Handle handle, const QuadGeometry& quad) = 0;
    virtual void submitGlyphs(const SpriteFont& font, std::span<const QuadGeometry> quads,
        std::span<Handle> handles, std::size_t& live);
    virtual void remove(Handle handle) noexcept = 0;
};

class SpriteTextQuadBatch {
public:
    SpriteTextQuadBatch(const SpriteMenuTextSurface& surface, SpriteTextQuadSink& sink);
    ~SpriteTextQuadBatch();
    SpriteTextQuadBatch(const SpriteTextQuadBatch&) = delete;
    SpriteTextQuadBatch& operator=(const SpriteTextQuadBatch&) = delete;

    void finalizeText();
    std::size_t preparedSlots() const noexcept { return handles_.size(); }
    // Call when the text, its placement, or the viewport changes.
    void update(const SpriteTextureDimensions& backing, float worldRotation,
        const std::optional<QuadProjection>& projection);
    void clear() noexcept;

private:
    void releaseQuads() noexcept;

    const SpriteMenuTextSurface& surface_;
    SpriteTextQuadSink& sink_;
    const TextureImage* atlas_ = nullptr;
    std::size_t lastTextRevision_ = 0;
    std::size_t liveQuads_ = 0;
    std::vector<SpriteTextQuadSink::Handle> handles_;
    std::vector<QuadGeometry> quads_;
};

struct MenuFontDefinition {
    std::string resource;
    std::uint32_t rasterKind = 0;
    std::uint32_t pointSize = 0;
    std::array<float, 3> rgb{};
    std::uint32_t outline = 0;
    float lineSpacing = 1.0f;
    std::uint32_t flags = 0;
};

bool readMenuFont(std::string_view bytes, MenuFontDefinition& font);
QuadColor menuFontTint(const MenuFontDefinition& font) noexcept;
std::u32string decodeMenuText(std::string_view utf8);
std::string_view menuTextKey(std::string_view key, bool dragControls) noexcept;
const MenuTextData* menuButtonLabel(const MenuButtonData& button, int language) noexcept;

struct MenuTextHost {
    virtual ~MenuTextHost() = default;
    virtual bool dragControls() const = 0;
    virtual std::optional<std::string_view> localizedText(std::string_view key) const = 0;
    virtual int androidYear() const = 0;
    virtual int language() const = 0;
    virtual std::string_view readFontAsset(std::string_view path) const = 0;
    virtual std::unique_ptr<MenuTextSurface> createTextSurface(const MenuFontDefinition& font, std::u32string_view text,
        std::uint32_t format, int width, int height, float lineSpacing) = 0;
};

struct MenuTextControl final : MenuControl, MenuLabelVisual {
    MenuTextControl(const MenuTextData& data, std::unique_ptr<MenuTextSurface> surface);
    MenuTextControl(const MenuTextData& data, MenuTextHost& host);
    MenuTextControl(const MenuTextData& data, MenuTextHost& host, float totalScore);
    void setVisible(bool visible) override;
    void move(float x, float y) override;
    void setColor(std::uint8_t red, std::uint8_t green, std::uint8_t blue, std::uint8_t alpha) override;
    std::uint8_t red() const override { return surface_->red(); }
    std::uint8_t green() const override { return surface_->green(); }
    std::uint8_t blue() const override { return surface_->blue(); }
    std::uint8_t alpha() const override { return surface_->alpha(); }
    void tickAnimation(float dt) override { surface_->tickAnimation(dt); }
    MenuLabelMetrics measure() const override { return surface_->measure(); }
    void setRasterScale(float scale);
    void adjustPosition();
    void writeText(std::u32string_view text);
    float rasterScale() const noexcept { return rasterScale_; }
    std::u32string_view text() const noexcept { return text_; }
    std::uint32_t rasterKind() const noexcept { return rasterKind_; }
    MenuTextSurface& surface() const noexcept { return *surface_; }

private:
    std::u32string text_;
    std::unique_ptr<MenuTextSurface> surface_;
    Vec2 anchor_{};
    std::uint32_t alignment_ = 0;
    float rasterScale_ = 1.0f;
    std::uint32_t rasterKind_ = 0;
};

Vec2 levelInfoLabelOrigin(const MenuLabelMetrics& label) noexcept;

struct MenuLevelInfoScoreNotice final : ReceivedMessage {
    explicit MenuLevelInfoScoreNotice(float value) : score(value) {}
    float score;
};

class MenuLevelInfoPanel final : public MenuControl {
public:
    MenuLevelInfoPanel(const MenuTextElementData& definition, MenuTextHost& textHost,
        MessageReceiverRegistry& registry, MessageReceiver& owner, int showMessage, int hideMessage);
    ~MenuLevelInfoPanel() override;
    void tick(float dt) override;
    const MenuTextControl& label() const noexcept { return *label_; }
    const MenuLevelInfoState& state() const noexcept { return state_; }

private:
    MenuTextHost& textHost_;
    MessageListener listener_;
    std::optional<MessageReceiver> messages_;
    std::unique_ptr<MenuTextControl> label_;
    MenuLevelInfoState state_{};
    std::array<std::optional<MessageReceiver::Subscription>, 2> subscriptions_;
};

struct MenuSpriteDimensions {
    int width = 0, height = 0;
    Vec2 scale{1, 1};
};

struct MenuSpriteSurface : MenuButtonVisual {
    virtual void setPosition(Vec2 value) = 0;
    virtual Vec2 position() const = 0;
    virtual void setDepth(float value) = 0;
    virtual void setScale(Vec2 value) = 0;
    virtual void setMask(int left, int top, int width, int height) = 0;
    virtual void setWidth(int width) = 0;
    virtual void setHeight(int height) = 0;
    virtual void setAnimationSize(Vec2 value) = 0;
    virtual void loadAnimation(std::string_view path) = 0;
    virtual void playAnimation(unsigned clip) = 0;
    virtual Vec2 animationSize() const = 0;
    virtual MenuSpriteDimensions dimensions() const = 0;
    virtual MenuSpriteDimensions maskSourceDimensions() const { return dimensions(); }
    virtual float originalHeight() const = 0;
};

enum class MenuButtonListener { touchDown, touchUp, touchDrag, preTouch, pressed };

struct MenuButtonRegistration {
    virtual ~MenuButtonRegistration() = default;
};

struct MenuVisualFactory {
    virtual ~MenuVisualFactory() = default;
    virtual std::unique_ptr<MenuSpriteSurface> createSprite(std::string_view texture) = 0;
    virtual MenuTextHost& textHost() = 0;
    virtual std::unique_ptr<MenuLabelVisual> createLabel(const MenuTextData& label);
    virtual std::unique_ptr<MenuBoxVisual> createBox(const MenuBoxData& box, const MenuLabelVisual* label);
    virtual std::unique_ptr<MenuButtonRegistration> listen(MenuTouchButton& button, MenuButtonListener event) = 0;
    virtual int language() const = 0;
    virtual bool dragHelpArtwork() const = 0;
    virtual int platform() const = 0;
    virtual std::string dailyAdTexture() const = 0;
    virtual std::array<int, 2> viewportSize() const = 0;
};

bool androidDragControls() noexcept;

MenuElementState makeMenuElement(const MenuElementData& definition);

struct LegacyMenuAssetElement;
struct LegacyNarrowStringStorage;

struct LegacyMenuElement {
    struct Listener {
        std::uintptr_t dispatch;
        void* next;
        void* previous;
        bool enabled;
    };

    std::uintptr_t dispatch;
    void* owner;
    std::int32_t depth;
    bool enabled, visible;
    Listener listener;
    alignas(void*) std::array<std::uint32_t, 16> receiver;
    const char* name;
    std::array<std::uint32_t, 4> rgba;
    Vec2 position, scaledPosition, offset, scale;

    void setColor(std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t) noexcept {}
};

struct LegacyMenuElementOps {
    std::uintptr_t elementDispatch, listenerDispatch;
    unsigned& listenerCount;
    const LegacyNarrowStringStorage& emptyName;
    void (*constructReceiver)(void*);
    void (*destroyReceiver)(void*);
    void (*destroyListener)(LegacyMenuElement::Listener&);
    void* (*allocate)(std::size_t);
    void (*release)(void*) noexcept;
};

void initializeLegacyMenuElement(LegacyMenuElement& element, void* owner,
    const LegacyMenuAssetElement& definition, const LegacyMenuElementOps& ops);
void destroyLegacyMenuElement(LegacyMenuElement& element, const LegacyMenuElementOps& ops);
void deleteLegacyMenuElement(LegacyMenuElement& element, const LegacyMenuElementOps& ops);

struct LegacyMenuSpriteElement {
    LegacyMenuElement element;
    void* sprite;
    bool animated;

    void destroy(std::uintptr_t dispatch, void (*destroySprite)(void*), const LegacyMenuElementOps& ops);
    void destroyAndRelease(std::uintptr_t dispatch, void (*destroySprite)(void*), const LegacyMenuElementOps& ops);
};

struct LegacyMenuButtonElement {
    LegacyMenuSpriteElement sprite;
    std::array<std::uint8_t, 4> pressFlags;
    const char* sound;
    void* pressedArtwork;
    void* idleOverlay;
    void* pressedOverlay;
    void* label;
    void* box;
};

struct LegacyMenuButtonDisposal {
    const LegacyMenuElementOps& element;
    std::uintptr_t spriteDispatch, buttonDispatch, scrollableDispatch;
    void (*destroySprite)(void*);
    void (*destroyControl)(void*);
};

void destroyLegacyMenuButtonElement(LegacyMenuButtonElement& button, const LegacyMenuButtonDisposal& ops, bool deleting);
void destroyLegacyMenuScrollableElement(LegacyMenuButtonElement& button, const LegacyMenuButtonDisposal& ops, bool deleting);

struct LegacyMenuCreditsLogo {
    std::uintptr_t dispatch;
    std::uint32_t references;
};

struct LegacyMenuCreditsElement {
    LegacyMenuElement element;
    std::uint32_t reserved;
    LegacyMenuAssetCredits definition;
    float offset, speed, completion;
    LegacyMenuAssetArray<float> positions;
    LegacyMenuAssetArray<void*> labels;
    bool finished;
    float elapsed;
    LegacyMenuCreditsLogo* logo;
};

struct LegacyMenuCreditsConstruction {
    const LegacyMenuElementOps& element;
    const LegacyMenuAssetOps& assets;
    std::uintptr_t dispatch;
    int viewportHeight, platform;
    void* (*createLabel)(void*, const LegacyMenuAssetText&);
    int (*lineCount)(const void*);
    void (*moveLabel)(void*, float, float);
    void (*registerFinished)(LegacyMenuCreditsElement&, void*);
    LegacyMenuCreditsLogo* (*createLogo)(const char*);
    int (*logoWidth)(const LegacyMenuCreditsLogo&);
    void (*moveLogo)(LegacyMenuCreditsLogo&, float, float);
    void (*setLogoDepth)(LegacyMenuCreditsLogo&, float);
    void (*destroyLabel)(void*);
    void (*destroyLogo)(LegacyMenuCreditsLogo*);
};

void initializeLegacyMenuCreditsElement(LegacyMenuCreditsElement& credits, void* owner,
    const LegacyMenuAssetCredits& definition, const LegacyMenuCreditsConstruction& ops);
void destroyLegacyMenuCreditsElement(LegacyMenuCreditsElement& credits, std::uintptr_t dispatch,
    const LegacyMenuElementOps& elementOps, const LegacyMenuAssetOps& assetOps, void (*destroyLabel)(void*),
    void (*destroyLogo)(LegacyMenuCreditsLogo*), bool deleting);
void destroyLegacyMenuTotalScore(LegacyMenuElement& text, std::uintptr_t dispatch,
    void (*destroyText)(LegacyMenuElement&), void (*release)(void*) noexcept, bool deleting);

struct MenuSpriteControl : MenuControl {
    MenuSpriteControl(const LevelMenuSpriteData& definition, MenuVisualFactory& factory, bool useTextureSize = false);
    std::unique_ptr<MenuSpriteSurface> surface;
    bool animated = false;

    void setVisible(bool visible) override;
    void tick(float dt) override;
    void setPosition(Vec2 position, Vec2 scaledPosition);
    void setColor(std::uint8_t red, std::uint8_t green, std::uint8_t blue, std::uint8_t alpha);
    void playAnimation(const char* path);
};

class MenuZoomPicture : public MenuSpriteControl {
public:
    MenuZoomPicture(const MenuZoomPictureData& data, MenuVisualFactory& factory, MessageReceiver& messages);
    ~MenuZoomPicture() override;
    void tick(float dt) override;
    const MenuZoomPictureState& state() const noexcept { return state_; }

protected:
    MenuZoomPicture(const std::array<LevelMenuSpriteData, 2>& sprites, const std::uint32_t* properties,
        MenuVisualFactory& factory, MessageReceiver& messages);

private:
    MenuVisualFactory& factory_;
    MenuZoomPictureState state_;
    std::optional<MenuSpriteControl> blur_;
    Vec2 blurScaleDivisor_{};
    MessageReceiver::Subscription zoomInRoute_;
    std::optional<MessageReceiver::Subscription> zoomOutRoute_;
};

class MenuSky final : public MenuZoomPicture {
public:
    MenuSky(const MenuSkyData& data, MenuVisualFactory& factory, MessageReceiver& messages);
    ~MenuSky() override;
    void tick(float dt) override;
    Vec2 maskOffset() const noexcept { return offset_; }
    std::array<int, 2> maskSize() const noexcept { return size_; }

private:
    Vec2 velocity_, offset_{};
    std::array<int, 2> size_;
};

void applyMenuButtonHitBox(MenuElementState& element, const MenuButtonData& definition) noexcept;

struct CanvasPackTileGeometry {
    std::array<float, 4> rect, crop, hit;
    Vec2 scale;
};
CanvasPackTileGeometry canvasPackTileGeometry(const MenuButtonData& button);
CanvasPackTileGeometry canvasPackSpriteGeometry(const LevelMenuSpriteData& sprite, const MenuButtonData* button);
// Returns true when drawing needs the selected texture's logical dimensions.
bool applyCanvasStaticSpriteExtent(const LevelMenuSpriteData& sprite, CanvasPackTileGeometry& geometry) noexcept;
Vec2 presetMenuZoomPosition(std::array<int, 2> viewport, const std::uint32_t* properties) noexcept;
CanvasPackTileGeometry canvasPackZoomGeometry(const MenuZoomPictureData& picture, bool blur);
bool menuSpriteUsesTextureSize(const LevelMenuSpriteData& sprite) noexcept;

struct CanvasPackRoute {
    std::string destination;
    float timer = -1, fadeLength = 0, angle = 3.1415927f, startAngle = 0;
    bool ignoreInput = false;
    bool restoreInput = false;
    int dailyRow = -1;
    int levelIndex = -1;
};
CanvasPackRoute canvasPackRoute(const MenuLayoutData& layout, std::string_view name,
    std::string_view event = "MsgButtonPressed", std::optional<bool> newGame = {});
std::optional<std::array<float, 8>> canvasCampaignExitLayout(const MenuLayoutData& layout);
std::optional<float> canvasCampaignEntryDelay(const MenuLayoutData& layout);
std::optional<std::array<float, 7>> canvasWorldMapZoom(const MenuLayoutData& layout, std::string_view button);
const MenuTutorialData* canvasWorldMapTutorial(const MenuLayoutData& layout, unsigned seenTutorials);
struct MenuMapAccess { bool showArtwork, showMarker, disable; };
MenuMapAccess menuMapAccess(std::uint32_t gate, const MenuSelectorProgress& progress, bool adFree) noexcept;

struct MenuConstructedButton : MenuTouchButton {
    MenuConstructedButton(MenuEntityState& owner, MenuTouchHost& host, const MenuButtonData& definition,
        MenuVisualFactory& factory, bool useTextureSize = false);
    ~MenuConstructedButton() override;

    void playAnimation(const char* path);

private:
    std::array<std::unique_ptr<MenuSpriteSurface>, 4> surfaces_;
    std::unique_ptr<MenuLabelVisual> label_;
    std::unique_ptr<MenuBoxVisual> box_;
    std::array<std::unique_ptr<MenuButtonRegistration>, 5> registrations_;
};

class MenuCheckBox : public MenuConstructedButton {
public:
    MenuCheckBox(MenuEntityState& owner, MenuTouchHost& host, MenuVisualFactory& factory,
        const MenuCheckboxData& data, MessageReceiver& menu, bool subscribe = true);
    ~MenuCheckBox() override;
    void setVisible(bool visible) override;
    void tick(float dt) override;
    void setActiveOption(int option);
    virtual void swapState();
    void receiveSwap(std::string_view target);

protected:
    int state_ = 0;

private:
    std::array<std::optional<MenuSpriteControl>, 2> choices_;
    std::optional<MessageReceiver::Subscription> swapRoute_;
};

struct SaveOptions;

struct MenuCreditsLineSpacing {
    int before, after, wrapped;
};

struct MenuCreditsScrollEffects {
    virtual ~MenuCreditsScrollEffects() = default;
    virtual void moveCreditLine(std::size_t index, float y) = 0;
    virtual void moveCreditsLogo(Vec2 position) = 0;
    virtual void finishCredits() = 0;
};

struct MenuCreditsScroll {
    float offset = 0.0f, speed = 0.0f, completion = -1.0f, elapsed = 0.0f;
    bool finished = false;
    std::vector<float> positions;

    void calculatePositions(const std::vector<MenuCreditsLineSpacing>& lines);
    void tick(float dt, const std::vector<MenuCreditsLineSpacing>& lines, int platform, int viewportHeight,
        int width, float logoWidth, MenuCreditsScrollEffects& effects);
};

struct MenuOptionCheckBoxEffects {
    virtual ~MenuOptionCheckBoxEffects() = default;
    virtual void setMasterVolume(float gain, bool music) = 0;
    virtual void saveOptions(const SaveOptions& options) = 0;
    virtual void applyFullscreen() = 0;
};

struct MenuFlameSizeEffects {
    virtual ~MenuFlameSizeEffects() = default;
    virtual void setFlameEmissionRate(float rate) = 0;
    virtual void saveOptions(const SaveOptions& options) = 0;
    virtual std::string_view localizeFlameSizeText(std::string_view key) const = 0;
    virtual void writeFlameSizeText(MenuButtonVisual* label, std::u32string_view text) = 0;
};

constexpr float menuFlameEmissionRate(int size) noexcept { return size == 1 ? 0.4f : 1.0f; }
void updateMenuFlameSizeText(int size, MenuFlameSizeEffects& effects, MenuButtonVisual* label);
void switchMenuFlameSize(SaveOptions& options, MenuFlameSizeEffects& effects, MenuButtonVisual* label);

class MenuFlameSizeButton final : public MenuConstructedButton {
public:
    MenuFlameSizeButton(MenuEntityState& owner, MenuTouchHost& host, MenuVisualFactory& factory,
        const MenuButtonData& data, MessageReceiver& menu, SaveOptions& options, MenuFlameSizeEffects& effects);
    ~MenuFlameSizeButton() override;

private:
    SaveOptions& options_;
    MenuFlameSizeEffects& effects_;
    MessageReceiver::Subscription route_;
};

class MenuOptionCheckBox final : public MenuCheckBox {
public:
    MenuOptionCheckBox(MenuEntityState& owner, MenuTouchHost& host, MenuVisualFactory& factory,
        const MenuOptionCheckboxData& data, MessageReceiver& menu, SaveOptions& options, bool speedUp,
        MenuOptionCheckBoxEffects& effects);
    ~MenuOptionCheckBox() override = default;
    void swapState() override;

private:
    std::uint32_t option_;
    SaveOptions& options_;
    MenuOptionCheckBoxEffects& effects_;
};

struct MenuOptionRadioEffects {
    virtual ~MenuOptionRadioEffects() = default;
    virtual bool canUseFifthFlame() = 0;
    virtual const char* localizeFlameOption(std::string_view key) = 0;
    virtual void showFlameUnlock(const char* text) = 0;
    virtual void composeFlameUnlockEmail(const char* recipient, const char* subject, const char* body) = 0;
};

struct MenuRadioFlamePreview {
    virtual ~MenuRadioFlamePreview() = default;
    virtual void setScale(float scale) = 0;
    virtual void setRotation(float angle) = 0;
};

struct MenuRadioFlameDefinition {
    Vec2 position;
    float depth;
    int style;
};

inline std::size_t menuRadioFlameCount(const MenuRadioData& data) noexcept {
    return data.flames.empty() ? 4 : data.flames.size();
}
MenuRadioFlameDefinition menuRadioFlameAt(const MenuRadioData& data, int platform, std::size_t index) noexcept;
constexpr float menuRadioFlameScale(int platform) noexcept { return platform == 1 || platform == 4 ? 2.0f : 1.0f; }

struct MenuOptionRadioConstruction {
    virtual ~MenuOptionRadioConstruction() = default;
    virtual MenuCheckBox& createRadioChoice(const MenuOptionCheckboxData& definition) = 0;
    virtual std::unique_ptr<MenuRadioFlamePreview> createRadioFlame(std::uint32_t color, Vec2 position,
        float depth, int style) = 0;
    virtual int radioPlatform() const = 0;
};

class MenuOptionRadio final : public MenuControl {
public:
    MenuOptionRadio(std::vector<MenuCheckBox*> choices, SaveOptions& options, MenuOptionCheckBoxEffects& settingsEffects,
        MenuOptionRadioEffects& radioEffects);
    MenuOptionRadio(const MenuRadioData& data, MessageReceiver& menu, MessageReceiver& engine, SaveOptions& options,
        MenuOptionCheckBoxEffects& settingsEffects, MenuOptionRadioEffects& radioEffects, MenuOptionRadioConstruction& host);
    ~MenuOptionRadio() override;
    void tick(float dt) override;
    void setRadioIndex(int index);
    void receiveSwap(std::string_view target);
    void receivePopupResult(bool accepted);

private:
    std::vector<MenuCheckBox*> choices_;
    std::vector<std::unique_ptr<MenuRadioFlamePreview>> previews_;
    SaveOptions& options_;
    MenuOptionCheckBoxEffects& settingsEffects_;
    MenuOptionRadioEffects& radioEffects_;
    int pending_ = 0;
    std::optional<MessageReceiver::Subscription> swapRoute_, popupRoute_;
};

class MenuMapSelectorButton final : public MenuConstructedButton {
public:
    MenuMapSelectorButton(MenuEntityState& owner, MenuTouchHost& host, MenuVisualFactory& factory,
        const MenuMapButtonData& data, const MenuSelectorProgress& progress, bool adFree, MessageReceiver& messages,
        bool useTextureSize = false);
    ~MenuMapSelectorButton() override;
    bool buttonReady() const noexcept override;
    bool needsFrame() const noexcept;
    void tick(float dt) override;

private:
    MenuMapSelectorState state_;
    MessageReceiver::Subscription zoomRoute_, loadRoute_;
    std::optional<MenuSpriteControl> marker_;
};

class MenuPackSelectorButton final : public MenuConstructedButton {
public:
    MenuPackSelectorButton(MenuEntityState& owner, MenuTouchHost& host, MenuVisualFactory& factory,
        const MenuLevelButtonData& data, float score, const MedalThresholds& medals, bool owned, bool adFree);
    ~MenuPackSelectorButton() override;
    std::uint32_t levelIndex() const noexcept { return levelIndex_; }

private:
    std::uint32_t levelIndex_;
    std::unique_ptr<MenuSpriteSurface> medal_, lock_;
};

class MenuTutorialButton final : public MenuConstructedButton {
public:
    MenuTutorialButton(MenuEntityState& owner, MenuTouchHost& host, MenuVisualFactory& factory,
        const MenuTutorialData& definition, LevelProgress& progress, MessageReceiver& messages);
    ~MenuTutorialButton() override;
    void activateTutorial(int tutorial);
    void hideTutorial(std::string_view target);
    void tick(float dt) override;
    unsigned tutorialId() const noexcept { return tutorial_; }

private:
    void showTutorial(bool visible);
    LevelProgress& progress_;
    unsigned tutorial_;
    std::vector<std::unique_ptr<MenuLabelVisual>> texts_;
    std::vector<std::unique_ptr<MenuSpriteSurface>> sprites_;
    std::optional<MessageReceiver::Subscription> activateRoute_, hideRoute_;
};

}
