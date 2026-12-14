#pragma once
#include "legacy_menu_assets.hpp"
#include "legacy_word_buffer.hpp"
#include "menu_runtime.hpp"
#include "rope_math.hpp"
#include <deque>
#include <functional>
#include <limits>
#include <memory>
#include <optional>
#include <utility>

namespace btr {

struct MenuControl {
    MenuControl() = default;
    explicit MenuControl(MenuElementState state) : element(std::move(state)) {}
    MenuElementState element;
    virtual ~MenuControl() = default;
    virtual void enable(bool value);
    virtual void setVisible(bool value);
    virtual void tick(float dt);
    virtual void move(float x, float y);
};

class MenuTimerElement final : public MenuControl {
public:
    MenuTimerElement(const MenuTimerData& definition, MessageReceiverRegistry& registry,
        MessageReceiver& menu, MessageListener& menuListener);
    ~MenuTimerElement() override;
    void start(const MenuTimerStart& request);
    void tick(float dt) override;
    float elapsed() const noexcept { return elapsed_; }
    float duration() const noexcept { return duration_; }

private:
    MessageListener listener_;
    MessageReceiver messages_;
    std::string originalName_;
    float elapsed_ = 0.0f;
    float duration_;
    MessageReceiver::Subscription start_, finish_;
};

inline constexpr int menuLevelDoneMessage = 91;

struct MenuLevelDone final : ReceivedMessage {
    explicit MenuLevelDone(std::string_view sender) noexcept : sender(sender) {}
    std::string_view sender;
};

struct MenuLevelRun {
    virtual void tick(float elapsed) = 0;
    virtual bool finished() const = 0;
    virtual ~MenuLevelRun() = default;
};

struct LevelDefinition;
struct MenuLevelStart {
    unsigned index;
    bool embedded;
    bool bonus;
    float scoreBeforeBonus;
};

class MenuLevelElement final : public MenuControl {
public:
    using ReadCatalog = std::function<std::string(std::string_view)>;
    using CreateLevel = std::function<std::unique_ptr<MenuLevelRun>(const LevelDefinition&, MenuLevelStart)>;

    MenuLevelElement(const MenuLevelElementData& definition, const ReadCatalog& read, const CreateLevel& create,
        MessageReceiverRegistry& registry, MessageReceiver& owner);
    MenuLevelElement(const MenuLevelElementData& definition, std::unique_ptr<MenuLevelRun> level,
        MessageReceiverRegistry& registry, MessageReceiver& owner);
    ~MenuLevelElement() override;
    void tick(float elapsed) override;
    MenuLevelRun* level() const noexcept { return level_.get(); }

private:
    void bindLevelDone(MessageReceiver& owner);
    std::unique_ptr<MenuLevelRun> level_;
    MessageReceiver messages_;
    std::optional<MessageReceiver::Subscription> forward_;
    bool sentDone_ = false;
};

struct MenuOwnedSound {
    virtual ~MenuOwnedSound() = default;
    virtual bool isPlaying() const = 0;
    virtual void stop() = 0;
    virtual void play(float volume, bool loop, float rate) = 0;
    virtual void pause(bool) {}
};

struct MenuSoundHost {
    virtual ~MenuSoundHost() = default;
    virtual void playSound(std::string_view asset, float volume) = 0;
    virtual std::unique_ptr<MenuOwnedSound> makeOwnedSound(std::string_view asset, bool streamed) = 0;
};

struct MenuEntityState {
    std::vector<MenuControl*> controls;
    std::array<MenuControl*, 2> conditionalControls{};
    Vec2 position{};
    bool acceptsInput = true;
    bool updateConditionalControls = false;
    std::vector<std::unique_ptr<MenuOwnedSound>> sounds;
};

void ignoreMenuInput(MenuEntityState& menu) noexcept;
void restoreMenuInput(MenuEntityState& menu) noexcept;
// The control entries must be owning pointers for this operation.
void clearMenuEntity(MenuEntityState& menu) noexcept;
void releaseMenuSounds(MenuEntityState& menu);
MenuControl* findMenuControl(const MenuEntityState& menu, std::string_view name) noexcept;
void hideMoreGamesButton(MenuEntityState& menu);

struct MenuUnloadNotice final : ReceivedMessage {
    static constexpr std::string_view type = "MsgOnMenuUnload";
    std::string_view sender;
};

struct MenuUnloadGlobalNotice final : ReceivedMessage {
    static constexpr std::string_view type = "MsgOnMenuUnloadGlobal";
    explicit MenuUnloadGlobalNotice(const std::string& asset) : asset(asset) {}
    std::string asset;
};

inline constexpr int menuUnloadMessage = 42;
inline constexpr int menuUnloadGlobalMessage = 43;
void unloadMenuEntity(MenuEntityState& menu, MessageReceiver& local, MessageReceiver& engine,
    const std::string& asset);

struct LegacyMenuActionNode {
    std::uint32_t color;
    LegacyMenuActionNode* parent;
    LegacyMenuActionNode* children[2];
    const char* name;
    void* action;
};

struct LegacyMenuActionDisposal {
    void (*destroyAction)(void*);
    void (*releaseName)(const char*) noexcept;
    void (*releaseNode)(void*) noexcept;
};

LegacyMenuActionNode* nextLegacyMenuActionNode(LegacyMenuActionNode* node) noexcept;
LegacyMenuActionNode* previousLegacyMenuActionNode(LegacyMenuActionNode* node) noexcept;
unsigned countLegacyBlackNodes(const LegacyMenuActionNode* start, const LegacyMenuActionNode* root) noexcept;

struct LegacyMenuActionEntry {
    const char* name;
    void* action;
};

struct LegacyMenuActionTableOps {
    const LegacyMenuAssetOps& storage;
    void* (*cloneAction)(const void*);
};

struct LegacyMenuActionTable {
    using Node = LegacyMenuActionNode;
    struct InsertPosition { Node* existing; Node* parent; };

    std::uint32_t allocator;
    alignas(Node) std::uint32_t headerColor;
    Node *root, *leftmost, *rightmost;
    std::uint32_t count;

    Node* sentinel() noexcept;
    InsertPosition uniquePosition(const char* name) noexcept;
    Node* insertUnique(Node* hint, const LegacyMenuActionEntry& entry, const LegacyMenuActionTableOps& ops);
    void*& findOrInsert(const char* name, const LegacyMenuActionTableOps& ops);
    Node* detachAndBalance(Node& node) noexcept;

private:
    Node* insertAt(Node* parent, bool left, const LegacyMenuActionEntry& entry, const LegacyMenuActionTableOps& ops);
};

void destroyLegacyMenuActionPayload(const char* const& name, void* action, const LegacyMenuActionDisposal& disposal);
void eraseLegacyMenuActionSubtree(LegacyMenuActionNode* node, const LegacyMenuActionDisposal& disposal);

void*& assignLegacyMenuAction(void*& target, void* const& source, void* (*cloneAction)(const void*), void (*destroyAction)(void*));

struct LegacyMenuMemberAction {
    std::uintptr_t dispatch;
    void* object;
    std::uintptr_t member;
    std::ptrdiff_t adjustment;

    void invoke(const char* const& sender, const char* const& argument) const;
};

struct LegacyMenuActionAllocator {
    void*& instance;
    void (*makeInstance)();
    void* (*allocate)(void*, std::size_t, bool);
    void (*deallocate)(void*, void*, std::size_t);
};

LegacyMenuMemberAction* cloneLegacyMenuMemberAction(const LegacyMenuMemberAction& action, std::uintptr_t dispatch,
    const LegacyMenuActionAllocator& allocator);
void destroyLegacyMenuActionImplementation(std::uintptr_t& dispatch, std::uintptr_t baseDispatch) noexcept;
void deleteLegacyMenuActionImplementation(std::uintptr_t& dispatch, std::uintptr_t baseDispatch, std::size_t size,
    const LegacyMenuActionAllocator& allocator);

struct LegacyNamedMenuMessage;
struct LegacyNarrowStringStorage;

void constructLegacyDoneSelectionScale(LegacyNamedMenuMessage& message, const char* sender,
    std::uintptr_t dispatch, std::uintptr_t baseDispatch, const LegacyNarrowStringStorage& empty,
    void* (*allocate)(std::size_t), void (*release)(void*) noexcept);

struct LegacyMenuEntityListener {
    std::uintptr_t dispatch;
    RopeListLink subscriptions;
    bool enabled;
};

struct LegacyMenuEntity {
    std::uintptr_t dispatch;
    std::array<std::uint8_t, 8> flags;
    std::array<void*, 2> conditionalControls;
    void* context;
    LegacyWordBuffer<void*> controls;
    Vec2 position;
    LegacyMenuAssetArray<LegacyMenuAssetMessage> messages;
    LegacyMenuAssetArray<LegacyMenuAssetButtonMapping> mappings;
    std::array<std::uint32_t, 13> pressTimes;
    LegacyMenuEntityListener listener;
    alignas(void*) std::array<std::uint32_t, 16> receiver;
    LegacyMenuActionTable actions;
    const char* asset;
    std::uint32_t reservedE4;
    LegacyMenuAssetArray<void*> sounds;
    std::uint32_t reservedF4;
};

enum class MenuEntityControlKind {
    sprite, button, timer, animatedSprite, packButton, levelButton, levelSelector, scrollable, flameButton,
    zoomPicture, mapButton, levelElement, text, credits, checkbox, optionCheckbox, levelInfo, totalScore,
    unlockMap, sky, tutorial, radio, currency, confirmation
};

struct LegacyMenuEntityStartup {
    const LegacyMenuAssetOps& assets;
    std::uintptr_t menuDispatch, listenerDispatch;
    unsigned& listenerCount;
    void (*constructReceiver)(void*);
    void (*destroyReceiver)(void*);
};

void initializeLegacyMenuEntityStorage(LegacyMenuEntity& entity, void* context, const char* asset,
    const LegacyMenuEntityStartup& startup);
void constructLegacyMenuEntityControls(LegacyMenuEntity& entity, const LegacyMenuAssetRoot& layout,
    const LegacyMenuAssetOps& storage,
    void* (*construct)(MenuEntityControlKind, LegacyMenuEntity&, const void*, std::size_t),
    void (*destroy)(void*));

enum class MenuEntityRouteKind {
    load, unload, eraseProfile, exitGame, wickmanSound, checkNewGame, startNewGame, checkCasual, loadCottage,
    continueOldGame, showMusicLibrary, showMoreGames, getFullVersion, showAboutMenu, showUrl, dailyLevelOrAd,
    buyItem, popupTextResult, inputButtonUp, inputButtonDown
};

struct LegacyMenuEntityDelegate {
    LegacyMenuEntity* owner;
    std::uintptr_t member;
    std::ptrdiff_t adjustment;
};

struct LegacyMenuEntityRouteLink {
    RopeListLink links;
    std::array<std::uintptr_t, 2> registration;
    void* receiver;
};

struct LegacyMenuEntityRoute {
    int messageId;
    std::uintptr_t handler;
};

struct LegacyMenuEntityRouting {
    const LegacyMenuAssetOps& assets;
    void* engineReceiver;
    LegacyMenuEntityRoute (*resolve)(MenuEntityRouteKind);
    std::array<std::uintptr_t, 2> (*subscribe)(void*, LegacyMenuEntityListener&, int,
        const LegacyMenuEntityDelegate&, LegacyMenuEntityRouteLink&, int);
};

void registerLegacyMenuEntityRoutes(LegacyMenuEntity& entity, const LegacyMenuAssetRoot& layout,
    const LegacyMenuEntityRouting& routing);

struct LegacyMenuEntityActions {
    const LegacyMenuActionTableOps& table;
    const LegacyMenuActionAllocator& allocator;
    std::uintptr_t memberDispatch, baseDispatch;
    std::uintptr_t (*resolve)(const char*);
    const char* (*makeName)(const char*);
    void (*destroyAction)(void*);
};

struct LegacyMenuEntityConstruction {
    const LegacyMenuEntityStartup& startup;
    const LegacyMenuEntityRouting& routing;
    const LegacyMenuEntityActions& actions;
    void* (*openReader)(const char*);
    void (*readLayout)(LegacyMenuAssetRoot&, void*);
    void (*closeReader)(void*);
    void* (*constructControl)(MenuEntityControlKind, LegacyMenuEntity&, const void*, std::size_t);
    void (*destroyControl)(void*);
    void (*destroyListener)(void*);
    void (*clearTickTime)();
};

void constructLegacyMenuEntity(LegacyMenuEntity& entity, void* context, const char* asset,
    const LegacyMenuEntityConstruction& construction);

struct LegacyMenuEntityDisposal {
    const LegacyMenuAssetOps& assets;
    std::uintptr_t menuDispatch, localDispatch, globalDispatch, messageBaseDispatch;
    const char* emptyString;
    const char* (*makeNoticeName)(const char*);
    void (*assignNoticeName)(const char*&, std::string_view);
    void* (*engineReceiver)();
    void (*checkThread)();
    void (*send)(void*, LegacyNamedMenuMessage&, int id);
    void (*destroyControl)(void*);
    void (*destroyAction)(void*);
    void (*destroyReceiver)(void*);
    void (*destroyListener)(void*);
};

void destroyLegacyMenuEntity(LegacyMenuEntity& entity, const LegacyMenuEntityDisposal& disposal);
void deleteLegacyMenuEntity(LegacyMenuEntity& entity, const LegacyMenuEntityDisposal& disposal);

struct StageSelectionMenu {
    bool active = false;
    int stage = 0;

    void beforeLoad(std::string_view asset) noexcept;
};

struct MenuSpriteControl;
struct MenuSpriteSurface;
struct MenuTouchButton;

struct MenuMapSelectorState {
    bool fadingIn = false, fadingOut = false;
    float elapsed = 0.0f;

    bool buttonReady() const noexcept;
    void zoomStarted() noexcept;
    void menuLoaded() noexcept;
    void tick(float dt, MenuTouchButton& button, MenuSpriteControl& marker);
};

enum class MenuConfirmPart { Confirm, Cancel, GetFlames, Message, Detail, Background, Flame };

constexpr std::string_view levelPurchasePrompt(bool affordable, bool detail) noexcept {
    if (detail) return affordable ? "ONE_TWENTY" : "GET_FLAMES_QUESTION";
    return affordable ? "LEVEL_PURCAHSE_CONFIRM" : "LEVEL_PURCAHSE_FAIL";
}

struct MenuConfirmPopupHost {
    virtual ~MenuConfirmPopupHost() = default;
    virtual void showPart(MenuConfirmPart part, bool visible) = 0;
    virtual void enablePart(MenuConfirmPart part, bool enabled) = 0;
    virtual void tickPart(MenuConfirmPart part, float dt) = 0;
    virtual void enableMenu(bool enabled) = 0;
    virtual void enableScroll(bool enabled) = 0;
    virtual void writePart(MenuConfirmPart part, std::string_view key) = 0;
};

struct MenuConfirmPopupActions {
    virtual ~MenuConfirmPopupActions() = default;
    virtual void disableControl(std::string_view name) = 0;
    virtual void showConfirmation(bool visible) = 0;
    virtual bool buyLevel(std::string_view group, int level) = 0;
    virtual void loadBoughtLevel(int level, bool pack) = 0;
    virtual void playPurchaseSound(std::string_view asset, float volume) = 0;
    virtual void startPurchaseFade(float length, float pi, float startPi) = 0;
    virtual void openPurchaseContext(std::string_view name) = 0;
};

struct MenuConfirmDismissHost {
    virtual ~MenuConfirmDismissHost() = default;
    virtual void writeDismissLabel(std::string_view key) = 0;
    virtual void positionDismissLabel(Vec2 position) = 0;
    virtual int dismissLabelHeight() = 0;
    virtual int dismissLabelWidth() = 0;
    virtual Vec2 dismissLabelPosition() const = 0;
    virtual void setDismissBounds(Vec2 position, Vec2 size) = 0;
};

struct MenuConfirmPopupState {
    int level = 0;
    bool pack = false;

    void setVisible(bool visible, MenuConfirmPopupHost& host) const;
    void tick(float dt, MenuControl& base, MenuConfirmPopupHost& host) const;
    void setCanAfford(bool affordable, int index, bool isPack, MenuConfirmPopupHost& host, bool offerFlameShop = true);
    void buttonPressed(std::string_view sender, MenuConfirmPopupHost& host, MenuConfirmPopupActions& actions) const;
    void showOutOfOrder(MenuConfirmPopupHost& host, MenuConfirmDismissHost& dismiss) const;
};

struct MenuLabelMetrics;

struct MenuConfirmPopupLifetimeHost : MenuConfirmPopupHost {
    virtual void buildPopupElement(const MenuElementData& data) = 0;
    virtual void buildPopupBackground(const LevelMenuSpriteData& data) = 0;
    virtual void buildPopupButton(MenuConfirmPart part, const MenuButtonData& data) = 0;
    virtual void buildPopupText(MenuConfirmPart part, const MenuTextData& data) = 0;
    virtual MenuLabelMetrics measurePopupText(MenuConfirmPart part) const = 0;
    virtual void positionPopupDetail(Vec2 position) = 0;
    virtual void buildPopupFlame(std::string_view asset, Vec2 size, Vec2 position) = 0;
    virtual void destroyPopupPart(MenuConfirmPart part) noexcept = 0;
};

inline constexpr int confirmPopupPressedMessage = 66;

class MenuConfirmPopupLifetime {
public:
    MenuConfirmPopupLifetime(const MenuConfirmData& data, MessageReceiver& engine,
        MenuConfirmPopupLifetimeHost& host, MenuConfirmPopupActions& actions);
    ~MenuConfirmPopupLifetime();
    MenuConfirmPopupState state;

private:
    MenuConfirmPopupLifetimeHost& host_;
    MenuConfirmPopupActions& actions_;
    std::optional<MessageReceiver::Subscription> pressed_;
};

void fitMenuZoomBlur(MenuSpriteSurface& blur, Vec2 primaryPosition, Vec2 primaryScale, Vec2 blurScaleDivisor);

struct MenuZoomPose {
    Vec2 position{};
    float scale = 1.0f;
    std::uint8_t blurAlpha = 255;
};

struct MenuZoomPictureState {
    std::array<int, 2> originalPosition{}, destinationOffset{};
    Vec2 startPosition{};
    float duration = 0.0f, elapsed = 0.0f;
    float originalScale = 1.0f, zoomScale = 1.0f;
    int transition = 0, positionState = 2;

    void zoomOut(std::string_view target, std::string_view name, Vec2 position, float length) noexcept;
    void zoomIn(std::string_view target, std::string_view name, Vec2 position, std::array<int, 2> focus,
        std::array<int, 2> viewport, float length) noexcept;
    MenuZoomPose sample(float fraction) const noexcept;
    void tick(float dt, MenuSpriteControl& primary, MenuSpriteSurface& blur, Vec2 blurScaleDivisor);
};

struct SimpleSelectorState {
    SimpleSelectorState() noexcept { initialize(); }
    SimpleSelectorState(float elapsed, float fraction, int state) noexcept
        : elapsed(elapsed), fraction(fraction), state(state) {}

    float elapsed = 0;
    float fraction;
    int state;

    void initialize() noexcept { fraction = 0.0f; state = 0; }
    void setState(int next) noexcept;
    void increment(float dt, int milliseconds, int next) noexcept;
    void tick(float dt) noexcept;
};

struct MenuButtonVisual;
struct LevelProgress;
struct LevelDefinition;
struct MenuSelectorProgress;

struct MenuSelectorAccess {
    virtual ~MenuSelectorAccess() = default;
    virtual bool isLevelUnlocked(int level) = 0;
    virtual bool isAdFree() = 0;
    virtual bool haveItem(std::string_view group, int level) = 0;
};

struct MenuSelectorVisuals {
    MenuSpriteSurface& primary;
    MenuSpriteSurface& levelNumber;
    std::array<MenuSpriteSurface*, 3> purchase;
    MenuSpriteSurface& artwork;
    MenuSpriteSurface* medal = nullptr;

    void setPosition(MenuElementState& element, Vec2 position, Vec2 scaledPosition, Vec2 spriteScale) const;
    void setScale(Vec2 primaryScale, Vec2 accessoryScale) const;
    void setPreviewDepth(float depth) const;
};

struct MenuSelectorSpriteState {
    Vec2 position{}, scale{}, drawScale{};
    int width = 0, height = 0;
    float artworkWidth = 0, depth = 0;
};
float selectorPreviewDepth(const MenuSelectorSpriteState& sprite) noexcept;

struct MenuSelectorFrameHost {
    virtual ~MenuSelectorFrameHost() = default;
    virtual void setPosition(Vec2 position, Vec2 scaledPosition) = 0;
    virtual void setSpriteScale(Vec2) {}
    virtual void finishSelectionScale(std::string_view name) = 0;
    virtual void tickButton(float dt) = 0;
};

struct MenuSelectorPressHost {
    virtual ~MenuSelectorPressHost() = default;
    virtual bool withinBaseButton(Vec2 point) = 0;
    virtual bool isLevelUnlocked(int level) = 0;
    virtual void baseTouchDown(int x, int y) = 0;
    virtual void baseTouchUp(int x, int y) = 0;
    virtual void baseUndoDown() = 0;
    virtual void showPurchaseNotice() = 0;
};

struct MenuSelectorPurchaseNotice {
    bool showing = false;
    void dismiss() noexcept;
};

inline constexpr int selectorLevelSelectedMessage = 57;
inline constexpr int selectorDoneScaleMessage = 58;
inline constexpr int selectorSlideInMessage = 59;
void sendMenuSelectorSlideIn(MessageReceiver& menu, std::string_view target);
inline constexpr int selectorPopupResultMessage = 60;

struct MenuSelectorActivationHost {
    virtual ~MenuSelectorActivationHost() = default;
    virtual bool isAdFree() = 0;
    virtual bool haveLevelByName(std::string_view name) = 0;
    virtual void* findPurchasePopup(MenuEntityState& menu, std::string_view name) = 0;
    virtual bool canAfford(std::string_view group, int level) = 0;
    virtual void setCanAfford(void* popup, bool affordable, int level, bool pack) = 0;
    virtual bool playingPack() const = 0;
    virtual std::array<int, 2> viewportSize() const = 0;
    virtual int platform() const = 0;
    virtual void playLevelSound(std::string_view asset, float volume) = 0;
};

struct MenuSelectorArtworkHost : MenuSelectorAccess {
    virtual std::unique_ptr<MenuSpriteSurface> createSelectorSprite(std::string_view texture) = 0;
    virtual std::unique_ptr<MenuSpriteSurface> createSelectorPrice(std::string_view font, std::u32string_view text,
        unsigned format, int width, int height, float lineSpacing) = 0;
    virtual bool haveLevelByName(std::string_view name) = 0;
};

struct MenuSelectorButtonArtwork {
    std::unique_ptr<MenuSpriteSurface> medal, price, flame, lock, number, card;
    std::array<int, 2> cardNominalSize{};

    MenuSelectorVisuals visuals(MenuSpriteSurface& primary) const noexcept;
};

float cubicInterpolate(float first, float start, float end, float last, float progress) noexcept;

struct MenuSelectorButtonState {
    SimpleSelectorState animation;
    Vec2 startPosition{};
    float startScale = 0;
    float launchTimeScale = 1.0f;
    bool slidIn = false;
    bool slidingOut = false;
    bool allowZoom = false;

    bool hasSlidIn() const noexcept;
    bool buttonReady() const noexcept;
    void setAllowZoom(bool enabled) noexcept;
    static bool withinButton(Vec2 point, Vec2 spritePosition, Vec2 drawScale, int width, int height) noexcept;
    void hideForSelection(std::string_view target, std::string_view name, Vec2 spritePosition, float spriteScale) noexcept;
    void restartIfIdle(Vec2 spritePosition, float spriteScale) noexcept;
    void slideOut(Vec2 spritePosition) noexcept;
    void slideIn(MenuControl& button, const MenuSelectorVisuals& visuals, MenuSelectorAccess& access);
    void tick(float dt, int viewportWidth, MenuElementState& element, const MenuSelectorSpriteState& sprite,
        const MenuSelectorVisuals& visuals, MenuSelectorFrameHost& host);
    void tickMotion(float dt, int viewportWidth, MenuElementState& element, const MenuSelectorSpriteState& sprite,
        MenuSelectorFrameHost& host, const MenuSelectorVisuals* visuals = nullptr);
    void touchDown(int x, int y, const MenuTouchButton& button, MenuButtonVisual& card,
        MenuSelectorPurchaseNotice& notice, MenuSelectorPressHost& host) const;
    void touchUp(int x, int y, MenuSelectorPressHost& host) const;
    void undoDown(const MenuTouchButton& button, MenuButtonVisual& card, MenuSelectorPressHost& host) const;
    void activate(std::string_view target, const MenuTouchButton& button, MessageReceiver& messages,
        const MenuSelectorProgress& data, MenuSelectorActivationHost& host);
    void initializeVisualState(MenuTouchButton& button, MenuSpriteSurface& primary, const MenuSelectorSpriteState& sprite,
        unsigned ordinal, int platform, int viewportWidth);
    MenuSelectorButtonArtwork makeArtwork(MenuTouchButton& button, MenuSpriteSurface& primary,
        const MenuSelectorSpriteState& sprite, const MenuLevelButtonData& data, int platform,
        const LevelProgress& progress, const std::vector<LevelDefinition>& catalog, MenuSelectorArtworkHost& host);

    int level = 0;
    bool showNumber = false;
    bool showPurchasedNumber = false;
    std::array<int, 2> center{};
    Vec2 returnPosition{}, selectionPosition{};
    float returnScale = 0;
    float pulseElapsed = 0;
    bool pulseReversed = false;
    unsigned ordinal = 0;
    int selectionDepth = 0;
};

struct MenuSelectorEntry {
    MenuSelectorButtonState& state;
    MenuElementState& element;
    const MenuSelectorSpriteState& sprite;
    MenuControl& control;
    MenuSelectorFrameHost& frame;
};

struct LevelProgress;
struct LevelDefinition;
struct MedalThresholds;
std::array<int, 2> selectorBadgeCell(float score, const MedalThresholds& medals, bool showPurchasedNumber) noexcept;

struct MenuSelectorCollectionHost {
    virtual ~MenuSelectorCollectionHost() = default;
    virtual void hideLevelInfo() = 0;
    virtual void showLevelInfo(float highScore, const MedalThresholds& medals) = 0;
    virtual void hideCurrency() = 0;
    virtual void showCurrencyWithoutAward() = 0;
    virtual void deselectBack(std::string_view sender) = 0;
    virtual void resetCollectionMotion() = 0;
    virtual void enableCollection(bool enabled) = 0;
    virtual void updateBaseMomentum() = 0;
    virtual void tickScrollable(float dt) = 0;
};

struct MenuSelectorProgress {
    const LevelProgress& progress;
    const std::vector<LevelDefinition>& catalog;
};

struct MenuScrollableHost {
    virtual ~MenuScrollableHost() = default;
    virtual bool containsTouch(Vec2 point) const = 0;
    virtual void newMomentum() {}
    virtual void updateMomentum() = 0;
    virtual void zeroMomentum() = 0;
};

struct MenuScrollableState {
    Vec2 dragOrigin{}, olderDrag{}, previousVelocity{};
    float dragX = 0, dragY = 0, previousDragX = 0, previousDragY = 0;
    float momentum = 0, verticalMomentum = 0;
    float dragRange = 0, accumulator = 0, dragOffset = 0;
    bool stepped = false, sampleNextDrag = false;
    bool pressed = false, snapped = false, constrainDirection = false;
    float wrapWidth = 0;

    void initialize(Vec2 position, Vec2 size) noexcept;
    bool withinRange(Vec2 point) const noexcept;
    void touchDown(int x, int y, const MenuEntityState& owner, const MenuScrollableHost& host);
    void touchDrag(int x, int y, const MenuEntityState& owner, const MenuScrollableHost& host);
    void touchUp(int x, int y, const MenuEntityState& owner, MenuScrollableHost& host);
    void tick(float dt, MenuScrollableHost& host);
    void updateMomentum(MenuScrollableHost& host);
    void zeroMomentum() noexcept;
};

struct MenuSelectorCollectionState : MenuScrollableState {
    bool changeLevelInfoSelection(int index) noexcept;
    void noteHorizontalDrag(int x, MenuSelectorCollectionHost& host);
    std::vector<MenuSelectorEntry> buttons;
    std::string name;
    float selectedX = 0;
    float swipeSnapDistance = 0;
    std::uint32_t selected = 0, spacing = 0;
    std::uint32_t hovered = std::numeric_limits<std::uint32_t>::max();
    int touchX = 0, pendingSelection = 0;
    bool zoomed = false, scrolling = false, touching = false;
    bool directSwipe = false, swiping = false;
#ifdef __EMSCRIPTEN__
    bool wrappedCards = false;
#endif
    MessageReceiver* collectionMessages = nullptr;

    void touchDown(int x) noexcept;
    bool beginSwipe(int x) noexcept;
    bool dragSwipe(int x, float center, MenuSelectorCollectionHost& host);
    void endSwipe() noexcept;
    void touchDrag(int x, int y, int platform, const MenuEntityState& owner, const MenuSelectorProgress& progress,
        MenuSelectorCollectionHost& host);
    void setLevelInfo(int index, const MenuSelectorProgress& progress, MenuSelectorCollectionHost& host);
    void enableScrolling(bool enabled);
    void hideForSelection(std::uint32_t index, int width, int height, bool adFree, MenuSelectorCollectionHost& host);
    void deselect(const MenuEntityState& owner, MenuSelectorCollectionHost& host);
    void forceMomentumGoto(float positionX, float width) noexcept;
    void updateMomentum(MenuSelectorCollectionHost& host);
    void zeroMomentum(int platform, const MenuSelectorProgress& progress, MenuSelectorCollectionHost& host);
    void tick(float dt, float positionX, float width, MenuSelectorCollectionHost& host);

private:
    void moveCards(float distance, float center);
    void tickSwipeSnap(float dt, float center, MenuSelectorCollectionHost& host);
};

struct MenuSelectorTouchNotice final : ReceivedMessage {
    MenuSelectorTouchNotice(int x, int y) : x(x), y(y) {}
    int x, y;
};

struct MenuSelectorScrollNotice final : ReceivedMessage {
    explicit MenuSelectorScrollNotice(bool enabled) : enabled(enabled) {}
    bool enabled;
};

inline constexpr int selectorTouchDownMessage = touchDownMessage, selectorTouchDragMessage = touchDragMessage;
inline constexpr int selectorScrollMessage = 54, selectorDeselectBackMessage = 55;
inline constexpr int selectorTouchUpMessage = touchUpMessage;

class MenuScrollableLifetime {
public:
    MenuScrollableLifetime(MenuScrollableState& state, const MenuElementState& button, const MenuEntityState& owner,
        MessageReceiver& engine, MessageListener& listener, MenuScrollableHost& host);

private:
    MenuScrollableState& state_;
    const MenuEntityState& owner_;
    MenuScrollableHost& host_;
    MessageReceiver::Subscription down_, up_, drag_;
};

struct MenuSelectorChild {
    virtual ~MenuSelectorChild() = default;
    virtual MenuSelectorEntry entry() = 0;
    virtual MessageReceiver& messages() = 0;
};

class MenuSelectorButtonLifetime;

class MenuSelectorBaseButton {
public:
    virtual ~MenuSelectorBaseButton() = default;
    virtual MenuTouchButton& control() = 0;
    virtual MenuSpriteSurface& primary() = 0;
    virtual const MenuSelectorSpriteState& sprite() const = 0;
    virtual void bindSelector(MenuSelectorButtonLifetime& selector) noexcept = 0;
};

class MenuSelectorButtonHost : public MenuSelectorArtworkHost, public MenuSelectorActivationHost {
public:
    bool isAdFree() override = 0;
    bool haveLevelByName(std::string_view name) override = 0;
    virtual std::unique_ptr<MenuSelectorBaseButton> makeBaseButton(MenuEntityState& owner, const MenuButtonData& data,
        const MenuSelectorButtonState& selector) = 0;
    virtual MenuSelectorProgress progress() const = 0;
    virtual MenuSelectorPurchaseNotice& purchaseNotice() = 0;
    virtual void showPurchaseNotice() = 0;
    virtual void forwardButtonNotice(const MenuTargetNotice& notice) = 0;
};

class MenuSelectorButtonLifetime final : public MenuSelectorChild, private MenuControl,
        private MenuSelectorFrameHost, private MenuSelectorPressHost {
public:
    MenuSelectorButtonLifetime(MenuEntityState& owner, const MenuLevelButtonData& data, unsigned ordinal,
        MessageReceiverRegistry& registry, MessageReceiver& engine, MessageReceiver& menu, MessageListener& menuListener,
        MenuSelectorButtonHost& host);
    ~MenuSelectorButtonLifetime() override;

    MenuSelectorEntry entry() override;
    MessageReceiver& messages() override { return messages_; }
    MenuSelectorVisuals visuals() noexcept { return art_.visuals(base_->primary()); }
    void preTouch(int depth) noexcept;
    void touchDown(int x, int y);
    void touchDrag(int x, int y);
    void touchUp(int x, int y);
    void cancelTouch();

private:
    void enable(bool value) override;
    void tick(float dt) override;
    void setPosition(Vec2 position, Vec2 scaledPosition) override;
    void finishSelectionScale(std::string_view name) override;
    void tickButton(float dt) override;
    bool withinBaseButton(Vec2 point) override;
    bool isLevelUnlocked(int level) override;
    void baseTouchDown(int x, int y) override;
    void baseTouchUp(int x, int y) override;
    void baseUndoDown() override;
    void showPurchaseNotice() override;

    MenuSelectorButtonHost& host_;
    MessageListener listener_;
    MessageReceiver messages_;
    MenuSelectorButtonState state_;
    std::unique_ptr<MenuSelectorBaseButton> base_;
    std::array<std::optional<MessageReceiver::Subscription>, 8> subscriptions_;
    MenuSelectorButtonArtwork art_;
};

class MenuSelectorCollectionLifetimeHost : public MenuSelectorCollectionHost, public MenuScrollableHost {
public:
    virtual const MenuElementState& buildScrollable(MenuSelectorCollectionState& state, MenuEntityState& owner,
        const MenuButtonData& data) = 0;
    virtual void destroyScrollable(MenuSelectorCollectionState& state) noexcept = 0;
    virtual std::unique_ptr<MenuSelectorChild> makeSelectorButton(MenuEntityState& owner, const MenuLevelButtonData& data,
        unsigned ordinal) = 0;
    virtual int platform() const = 0;
    virtual std::array<int, 2> viewportSize() const = 0;
    virtual bool adFree() const = 0;
    virtual MenuSelectorProgress progress() const = 0;
    virtual void forwardDeselectBack(std::string_view sender) = 0;
};

class MenuSelectorCollectionLifetime {
public:
    MenuSelectorCollectionLifetime(MenuEntityState& owner, const MenuLevelSelectorData& data,
        MessageReceiverRegistry& registry, MessageReceiver& engine, MessageReceiver& menu, MessageListener& menuListener,
        MenuSelectorCollectionLifetimeHost& host);
    ~MenuSelectorCollectionLifetime();

    MessageReceiver& messages() noexcept { return messages_; }
    MenuSelectorCollectionState state;

private:
    void destroyChildren() noexcept;
    MenuEntityState& owner_;
    MenuSelectorCollectionLifetimeHost& host_;
    MessageListener listener_;
    MessageReceiver messages_;
    std::optional<MenuScrollableLifetime> scrollable_;
    std::vector<std::unique_ptr<MenuSelectorChild>> children_;
    std::deque<MessageReceiver::Subscription> subscriptions_;
};

struct MenuButtonVisual;
struct MenuTextHost;
struct MenuTextControl;

struct MenuLevelInfoState {
    float elapsed = 0;
    bool fadingIn = false, fadingOut = false, showing = false;
    void show(float highScore, const MenuTextHost& text, MenuTextControl& label);
    void beginShow() noexcept;
    void hide() noexcept;
    std::optional<std::uint8_t> advanceFade(float dt, MenuButtonVisual* label = nullptr);
    void tick(float dt, MenuButtonVisual& label);
};
std::u32string formatLevelHighScore(std::string_view prefix, float score);

void afterMenuLoad(std::string_view asset, bool unlockedAdFree, MenuEntityState& menu, void (*hideBanner)());
void hideAndroidPapayaBanner() noexcept;

struct DailyPuzzleMenuSetup {
    int step = 0;
    MenuEntityState* menu = nullptr;
};

void receiveMenuSetupDaily(DailyPuzzleMenuSetup& setup, const MenuSetupDailyRequest& request,
    const std::function<bool()>& isAdFree);

void tickMenuEntity(MenuEntityState& menu, float dt, const bool& conditionalVisible);
void enableMenuEntity(MenuEntityState& menu, bool enabled);
void moveMenuEntity(MenuEntityState& menu, float x, float y);

struct MenuButtonVisual {
    virtual ~MenuButtonVisual() = default;
    virtual void setVisible(bool visible) = 0;
    virtual void setColor(std::uint8_t red, std::uint8_t green, std::uint8_t blue, std::uint8_t alpha) = 0;
    virtual std::uint8_t red() const = 0;
    virtual std::uint8_t green() const = 0;
    virtual std::uint8_t blue() const = 0;
    virtual std::uint8_t alpha() const = 0;
    virtual void tickAnimation(float dt) = 0;
};

struct MenuBoxVisual {
    virtual ~MenuBoxVisual() = default;
    virtual void setVisible(bool visible) = 0;
    virtual void showPressed(bool pressed) = 0;
};

struct MenuLabelMetrics;
struct MenuVisualFactory;

struct MenuResizableBoxControl final : MenuBoxVisual {
    MenuResizableBoxControl() = default;
    MenuResizableBoxControl(const MenuBoxData& data, const MenuLabelMetrics& label, MenuVisualFactory& factory);
    ~MenuResizableBoxControl() override;
    MenuElementState element;
    std::vector<std::unique_ptr<MenuButtonVisual>> idleTiles, pressedTiles;
    bool hasPressedTiles = false;
    void setVisible(bool visible) override;
    void showPressed(bool pressed) override;

    void createTiles(const MenuLabelMetrics& label, MenuVisualFactory& factory);
    const MenuBoxData& definition() const noexcept { return definition_; }

private:
    MenuBoxData definition_;
};

std::string_view chooseMenuBoxPiece(int x, int y, int right, int bottom) noexcept;

enum class MenuTouchRoute { menu, global, button };

struct MenuTouchHost {
    virtual ~MenuTouchHost() = default;
    virtual int platform() const = 0;
    virtual void send(MenuTouchRoute route, std::string_view event, std::string_view sender, int depth) = 0;
    virtual void playSound(std::string_view sound, float volume) = 0;
    virtual int dailyAdIndex() const = 0;
    virtual std::string_view dailyAdUrl(int index) const = 0;
    virtual void openUrl(std::string_view url) = 0;
    virtual void loadDailyAdLevel(int index) = 0;
};

struct MenuTouchButton : MenuControl {
    MenuTouchButton(MenuEntityState& owner, MenuTouchHost& host) : owner(owner), host(host) {}
    MenuEntityState& owner;
    MenuTouchHost& host;
    MenuButtonVisual* artwork = nullptr;
    MenuButtonVisual* pressedArtwork = nullptr;
    MenuButtonVisual* idleOverlay = nullptr;
    MenuButtonVisual* pressedOverlay = nullptr;
    MenuButtonVisual* label = nullptr;
    MenuBoxVisual* box = nullptr;
    std::string sound;
    Vec2 hitScale{1, 1};
    int depth = 0, frontDepth = std::numeric_limits<int>::max();
    int downX = 0, downY = 0;
    bool animated = false, down = false, pending = false, darken = false, limitDrag = false, inside = false;
    bool colorsSaved = false;
    std::array<std::uint8_t, 3> artworkColor{255, 255, 255}, labelColor{255, 255, 255};

    void setVisible(bool value) override;
    void tick(float dt) override;
    virtual bool withinButton(Vec2 point) const noexcept;
    virtual bool buttonReady() const noexcept;
    virtual void undoDown();
    virtual void activate();
    void preTouch(int otherDepth) noexcept;
    void touchDown(int x, int y);
    void touchDrag(int x, int y);
    void touchUp(int x, int y);
};

}
