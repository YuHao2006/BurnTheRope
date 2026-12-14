#pragma once
#include "menu_assets.hpp"
#include "message_receiver.hpp"
#include "rope_math.hpp"
#include <array>
#include <cstdint>
#include <functional>
#include <list>
#include <map>
#include <optional>

namespace btr {

class MenuTree {
public:
    explicit MenuTree(MenuTree* parent = nullptr);
    virtual ~MenuTree();
    MenuTree(const MenuTree&) = delete;
    MenuTree& operator=(const MenuTree&) = delete;

    int add(MenuTree* child);
    void remove(MenuTree* child) noexcept;
    void setParent(MenuTree* parent);
    MenuTree* parent() const noexcept { return parent_; }
    virtual void handleStateChange(std::uint32_t state);
    virtual bool onTouchDown(int x, int y);
    virtual bool onTouchUp(int x, int y);
    virtual bool onTouchDrag(int x, int y);
    virtual void onUpdate(float elapsed);

protected:
    const std::list<MenuTree*>& children() const noexcept { return children_; }

private:
    std::list<MenuTree*> children_;
    MenuTree* parent_ = nullptr;
};

class MenuTreeManager;

struct MenuManagerGlobals {
    MenuTreeManager* instance = nullptr;
    unsigned listenerCount = 0;
};

class MenuTreeManager : public MenuTree {
public:
    MenuTreeManager() = default;
    MenuTreeManager(MessageReceiver& engine, MenuManagerGlobals& globals);
    ~MenuTreeManager() override;
    static void init() noexcept;
    static void initStatics() noexcept;
    static void killStatics() noexcept;

    void gotTouchDown(int x, int y);
    void gotTouchUp(int x, int y);
    void gotTouchDrag(int x, int y);
    void gotUpdate(float elapsed);
    void handleStateChange(std::uint32_t state) override;
    std::uint32_t currentState() const noexcept;

private:
    std::uint32_t state_ = 0;
    MenuManagerGlobals* globals_ = nullptr;
    MessageListener listener_;
    std::array<std::optional<MessageReceiver::Subscription>, 4> subscriptions_;
};

void tokenizeMenuParameters(std::string_view input, std::vector<std::string>& tokens);
// A matching key at the end returns the one-past-end pointer, as in EntityMenu.
const std::string* findMenuParameter(std::string_view key, const std::vector<std::string>& tokens) noexcept;
int menuIntParameter(std::string_view key, const std::vector<std::string>& tokens) noexcept;
float menuFloatParameter(std::string_view key, const std::vector<std::string>& tokens) noexcept;
const std::string* menuStringParameter(std::string_view key, const std::vector<std::string>& tokens) noexcept;

using MenuAction = std::function<void(std::string_view action, std::string_view target, std::string_view parameters)>;
void dispatchMenuMessage(const MenuLayoutData& layout, std::string_view event, std::string_view sender,
    const MenuAction& invoke);

struct MenuFade;

struct MenuContextHost {
    virtual ~MenuContextHost() = default;
    virtual bool hasMenu() const noexcept = 0;
    virtual void destroyMenu() = 0;
    virtual void createMenu(std::string_view asset) = 0;
    virtual std::optional<std::uint32_t> exitMenuValue() const noexcept { return std::nullopt; }
    virtual void tickMenu(float elapsed) = 0;
    virtual void setMenuFadeAlpha(std::uint8_t alpha) = 0;
};

inline constexpr std::string_view lastMenuName = "__LAST__MENU__";
bool isHelpMenuName(std::string_view name) noexcept;

struct MenuContextState {
    std::string asset, previousName, currentName;
    std::uint32_t hudPass = 0;
    int state = 0, previousState = 0, transition = 0;
    std::uint32_t menuExitValue = 0;
    std::vector<std::string> history;
    std::string pendingName;
    bool pending = false;

    void queueNewMenu(std::string_view name);
    void onLoadMenu(std::string_view name);
    void loadMenuFromXml(const std::string& name, bool unlockedAdFree, MenuContextHost& host);
    bool loadHud(MenuContextHost& host);
    bool unloadHud(MenuContextHost& host);
    void load(MenuContextHost& host);
    void unload(MenuContextHost& host);
    void update(float dt, bool unlockedAdFree, MenuContextHost& host, MenuFade& fade);
};

inline constexpr int menuBuyItemMessage = 9;
inline constexpr int showTapjoyMessage = 10;
inline constexpr int showOffersMessage = 11;
inline constexpr int playMenuMusicMessage = 12;
inline constexpr int loadMenuContextMessage = 13;
inline constexpr int loadMenuMessage = 14;
inline constexpr int loadLevelMessage = 15;
inline constexpr int wickmanSoundMessage = 16;
inline constexpr int showBuyPackMessage = 21;
inline constexpr int checkPackLevelMessage = 22;
inline constexpr int openDailyMenuMessage = 23;
inline constexpr int showBuyDailyMessage = 24;
inline constexpr int openDailyLevelMessage = 25;
inline constexpr int setupDailyMessage = 26;
inline constexpr int exitAndroidMessage = 27;
inline constexpr int loadAppPlaceMessage = 28;
inline constexpr int showLeaderboardMessage = 29;
inline constexpr int showMoreGamesMessage = 30;
inline constexpr int showAchievementsMessage = 31;
inline constexpr int showPapayaBannerMessage = 32;
inline constexpr int hidePapayaBannerMessage = 33;
inline constexpr int showPapayaMessage = 34;
inline constexpr int papayaScreenActionMessage = 35;
inline constexpr int papayaNewsMessage = 36;
inline constexpr int papayaRecommendMessage = 37;
inline constexpr int spendPapayasMessage = 38;
inline constexpr std::string_view mainMenuTrack = "audio/music/main_menu";

struct MenuEntityState;
class AndroidActivityBridge;
struct MenuSoundHost;
struct FastRandom;

struct MenuLoadRequest final : ReceivedMessage {
    explicit MenuLoadRequest(std::string_view name) : name(name) {}
    std::string_view name;
};

struct MenuLevelRequest final : ReceivedMessage {
    MenuLevelRequest(int index, bool daily, bool pack) : index(index), daily(daily), pack(pack) {}
    int index;
    bool daily, pack;
};

void sendMenuLoad(MenuEntityState& menu, MessageReceiver& receiver, const std::vector<std::string>& tokens);
void sendMenuLevel(MessageReceiver& engine, const std::vector<std::string>& tokens);

struct MenuTargetNotice final : ReceivedMessage {
    MenuTargetNotice(std::string_view event, std::string_view sender) : event(event), sender(sender) {}
    std::string_view event, sender;
};

enum class MenuLocalAction : int {
    exitGame = 71, showAboutMenu, showMoreGames, showMusicLibrary, showUrl
};
inline constexpr int getFullVersionMessage = 76, showBuyAdsMessage = 77, showBuyGameMessage = 78;

struct MenuBuyGameRequest final : ReceivedMessage {
    explicit MenuBuyGameRequest(std::string_view checkoutMethod) noexcept : checkoutMethod(checkoutMethod) {}
    std::string_view checkoutMethod;
};

enum class MenuSystemRequest { exit, mediaLibrary, fullVersion };
struct MenuPlatformActions {
    virtual ~MenuPlatformActions() = default;
    virtual void requestMenuSystemAction(MenuSystemRequest request) = 0;
    virtual std::optional<std::string_view> localizedText(std::string_view key) const = 0;
    virtual void openMenuUrl(std::string_view url) = 0;
};

void sendMenuLocalAction(MessageReceiver& menu, MenuLocalAction action, std::string_view target);
inline constexpr std::string_view menuFacebookUrl = "https://www.facebook.com/BurnTheRope";
inline constexpr std::string_view menuTwitterUrl = "http://mobile.twitter.com/burntherope";
void sendMenuFacebook(MessageReceiver& menu);
void sendMenuTwitter(MessageReceiver& menu);
void sendMenuGetFullVersion(MessageReceiver& menu);
void sendMenuShowBuyAds(MessageReceiver& engine);
void sendMenuShowBuyGame(MessageReceiver& engine, const std::vector<std::string>& tokens);
void receiveMenuSystemRequest(MenuPlatformActions& platform, MenuSystemRequest request);
void receiveMenuShowAbout(MessageReceiver& menu);
void receiveMenuShowMoreGames(MenuPlatformActions& platform);
void receiveMenuShowUrl(MenuPlatformActions& platform, std::string_view url);
void ignoreMenuPopup() noexcept;

inline constexpr int swapCheckboxMessage = 67;
void sendMenuSwapCheckbox(MessageReceiver& menu, std::string_view target);
inline constexpr int switchFlameSizeMessage = 68;
void sendMenuSwitchFlameSize(MessageReceiver& menu, std::string_view target);
inline constexpr int eraseProfileMessage = 69;
void sendMenuEraseProfile(MessageReceiver& menu, std::string_view target);

inline constexpr int checkNewGameMessage = 44;
inline constexpr int checkCasualMessage = 45;
inline constexpr int continueOldGameMessage = 46;
inline constexpr int startNewGameMessage = 47;
inline constexpr int loadCottageMessage = 48;
void sendMenuCheckNewGame(MessageReceiver& menu, std::string_view sender);
void sendMenuCheckCasual(MessageReceiver& menu, std::string_view sender);
void receiveMenuCheckNewGame(MessageReceiver& menu, bool newGame);
void receiveMenuCheckCasual(MessageReceiver& menu);

struct MenuHideLevelButtonsNotice final : ReceivedMessage {
    static constexpr std::string_view type = "MsgHideAllLevelButtons";
    explicit MenuHideLevelButtonsNotice(std::uint32_t index, std::string_view sender = {})
        : sender(sender), index(index) {}
    std::string_view sender;
    std::uint32_t index;
};

inline constexpr int activateLevelButtonMessage = 49;
inline constexpr int deselectLevelButtonMessage = 50;
inline constexpr int hideLevelButtonsMessage = 51;
void sendMenuActivateLevelButton(MessageReceiver& menu, std::string_view target);
void sendMenuDeselectLevelButton(MessageReceiver& menu, std::string_view target);
void forwardMenuHideLevelButtons(MessageReceiver& menu, const MenuHideLevelButtonsNotice& incoming);

struct MenuShowPackRequest final : ReceivedMessage {
    explicit MenuShowPackRequest(int pack) : pack(pack) {}
    int pack;
};

struct MenuCheckPackLevelRequest final : ReceivedMessage {
    MenuCheckPackLevelRequest(int index, MenuEntityState& menu) : index(index), menu(menu) {}
    int index;
    MenuEntityState& menu;
};

struct PackLevelAccess {
    virtual bool haveItem(std::string_view group, int index) = 0;
    virtual void* findPopup(MenuEntityState& menu, std::string_view name) = 0;
    virtual bool canAfford(std::string_view group, int index) = 0;
    virtual void setCanAfford(void* popup, bool affordable, int index, bool pack) = 0;
    virtual ~PackLevelAccess() = default;
};

void sendMenuShowBuyPack(MessageReceiver& engine, std::string_view parameters);
void sendMenuCheckPackLevel(MessageReceiver& engine, MenuEntityState& menu, const std::vector<std::string>& tokens);
void receiveMenuShowBuyPack(MessageReceiver& engine, const MenuShowPackRequest& request);
void receiveMenuCheckPackLevel(MessageReceiver& engine, const MenuCheckPackLevelRequest& request,
    bool unlockedAdFree, PackLevelAccess& access);

struct MenuTextPopup {
    virtual std::string_view localize(std::string_view key) = 0;
    virtual void show(std::string_view text, int buttons, std::string_view first, std::string_view second) = 0;
    virtual ~MenuTextPopup() = default;
};

struct DailyPurchaseHost : MenuTextPopup {
    virtual bool available() = 0;
    virtual MessageReceiver* activeMenu() = 0;
};

template<int Id>
struct DailyMenuSignal final : QueuedMessage {
    int messageId() const override { return Id; }
    std::unique_ptr<QueuedMessage> clone() const {
        return std::make_unique<DailyMenuSignal>(*this);
    }
};

using OpenDailyMenu = DailyMenuSignal<openDailyMenuMessage>;
using BuyDailyPuzzle = DailyMenuSignal<showBuyDailyMessage>;

struct MenuDailyLevelRequest : QueuedMessage {
    static constexpr std::string_view type = "MsgGoToPOTD_Level_Or_Ad";
    MenuDailyLevelRequest(std::string_view target = {}, int index = 0) noexcept : target(target), index(index) {}
    int messageId() const override { return openDailyLevelMessage; }
    std::unique_ptr<QueuedMessage> clone() const;
    std::string_view target;
    std::string_view event = type;
    int index;
};

struct MenuSetupDailyRequest : QueuedMessage {
    static constexpr std::string_view type = "MsgSetupPOTD";
    MenuSetupDailyRequest(MenuEntityState& source, std::string_view target) noexcept : source(source), target(target) {}
    int messageId() const override { return setupDailyMessage; }
    std::unique_ptr<QueuedMessage> clone() const;
    MenuEntityState& source;
    std::string_view target;
    std::string_view event = type;
};

void sendMenuOpenDaily(MessageReceiver& engine);
void sendMenuBuyDaily(MessageReceiver& engine);
void receiveMenuOpenDaily(bool& pending, MenuTextPopup& popup);
void receiveMenuBuyDaily(bool& pending, DailyPurchaseHost& host);
void sendMenuSetupDaily(MessageReceiver& engine, MenuEntityState& source, std::string_view parameters);
void sendMenuOpenDailyLevel(MessageReceiver& menu, std::string_view target, const std::vector<std::string>& tokens);
void receiveMenuDailyLevel(MessageReceiver& engine, const MenuDailyLevelRequest& request);

struct StartupPopupState {
    bool checkout = false, firstConsent = false, secondConsent = false;
    bool dailyPurchase = false, otherPurchase = false, dailyTutorial = false, dismissOnly = false;
    bool otherPurchaseConfirmed = false, dailyPurchaseConfirmed = false;
    std::string_view checkoutProvider;
};

struct StartupPurchaseHost : MenuTextPopup {
    virtual bool checkAdsPurchase() = 0;
    virtual void buyGameProduct(std::string_view group, int index) = 0;
};

void receiveMenuBuyGame(StartupPopupState& state, StartupPurchaseHost& host);
void receiveMenuBuyAds(StartupPopupState& state, StartupPurchaseHost& host);

struct StartupPopupEffects {
    virtual void initGoogleCheckout() = 0;
    virtual void confirmFirstConsent(bool enabled) = 0;
    virtual void confirmSecondConsent(bool enabled) = 0;
    virtual void confirmDailyPurchase(bool enabled) = 0;
    virtual void confirmOtherPurchase(bool enabled) = 0;
    virtual ~StartupPopupEffects() = default;
};

void receiveStartupPopupResult(StartupPopupState& state, bool accepted, MessageReceiver& engine,
    StartupPopupEffects& effects);

struct MenuWickmanSound final : ReceivedMessage {
    explicit MenuWickmanSound(std::string_view name) : name(name) {}
    std::string_view name;
};

void sendMenuWickmanSound(MessageReceiver& menu, std::string_view name);
unsigned nextMenuWickmanVoice(FastRandom& random) noexcept;
void receiveMenuWickmanSound(MenuEntityState& menu, const MenuWickmanSound& message, FastRandom& random,
    MenuSoundHost& audio);

struct MenuMusicRequest final : ReceivedMessage {
    explicit MenuMusicRequest(std::string_view value) : value(value) {}
    std::string_view value;
};

void sendMenuMusic(MessageReceiver& engine, const std::vector<std::string>& tokens);
void sendMenuContext(MessageReceiver& engine, const std::vector<std::string>& tokens);

using MenuMusic = std::function<void(std::string_view)>;

class MenuStartupMusic {
public:
    void play(std::string_view track, const MenuMusic& playback);
    void loadContext(std::string_view menu, const MenuMusic& playback);
    std::optional<std::string> takeContext();
    bool hasPendingContext() const noexcept { return context_.has_value(); }

private:
    bool musicStarted_ = false;
    std::optional<std::string> context_;
};

class OfferWall {
public:
    virtual ~OfferWall() = default;
    virtual void showPlacement(std::string_view placement, std::string_view application, bool modal) = 0;
};

void sendMenuOfferWall(MessageReceiver& engine, int messageId);
void receiveMenuOfferWall(OfferWall& offerWall);
void sendMenuMoreGames(MessageReceiver& engine);
void receiveMenuMoreGames(OfferWall& offerWall);
std::uint8_t showLaunchNews(std::uint8_t& pending, OfferWall& offerWall);

struct PapayaScreenAction final : ReceivedMessage {
    explicit PapayaScreenAction(int actionType) : actionType(actionType) {}
    int actionType;
};

struct PapayaNews final : ReceivedMessage {
    PapayaNews(std::string_view message, std::string_view address) : message(message), address(address) {}
    std::string_view message, address;
};

struct PapayaRecommend final : ReceivedMessage {
    explicit PapayaRecommend(std::string_view message) : message(message) {}
    std::string_view message;
};

struct SpendPapayas final : ReceivedMessage {
    SpendPapayas(std::string_view title, std::string_view description, int amount)
        : title(title), description(description), amount(amount) {}
    std::string_view title, description;
    int amount;
};

void sendMenuSignal(MessageReceiver& engine, int messageId);
void sendPapayaScreenAction(MessageReceiver& engine, std::string_view parameters);
void sendPapayaNews(MessageReceiver& engine, std::string_view parameters);
void sendPapayaRecommend(MessageReceiver& engine, std::string_view parameters);
void sendSpendPapayas(MessageReceiver& engine, std::string_view parameters);
void receiveAndroidPapayaMessage() noexcept;

class AndroidAdPlacementBridge {
public:
    virtual void* findClass(const char* name) = 0;
    virtual void* environment() = 0;
    virtual void* newString(void* environment, std::string_view modifiedUtf8) = 0;
    virtual void report(const char* action, std::string_view placement);
    virtual void* findStaticMethod(void* activityClass, const char* name, const char* signature) = 0;
    virtual void callStaticVoid(void* environment, void* activityClass, void* method, void* first, void* second,
        std::optional<bool> modal) = 0;
    virtual std::uint8_t callStaticBoolean(void* environment, void* activityClass, void* method, void* argument) = 0;
protected:
    ~AndroidAdPlacementBridge() = default;
};

class AndroidAdPlacements final : public OfferWall {
public:
    explicit AndroidAdPlacements(AndroidAdPlacementBridge& bridge) noexcept : bridge_(bridge) {}

    void loadPlacement(std::string_view placement, std::string_view application);
    void showPlacement(std::string_view placement, std::string_view application, bool modal) override;
    bool isPlacementLoaded(std::string_view placement);
    bool hasPlacement(std::string_view placement);
    void requestMediationData(std::string_view application, std::string_view parameters, bool flag);
    void requestMediationData(std::string_view application, std::string_view parameters,
        const std::map<std::string, std::string>& fields, bool flag);
    void clearMediationData();
    void completeAction(std::string_view provider, std::string_view action);
    void completeTapjoyAction(std::string_view action);

private:
    void* makeArgument(std::string_view value);
    void invoke(const char* methodName, std::string_view first, std::string_view second,
        const char* reportAction, std::optional<bool> flag);
    bool query(const char* methodName, std::string_view placement);

    AndroidAdPlacementBridge& bridge_;
};

struct MenuBuyItem final : ReceivedMessage {
    MenuBuyItem(std::string_view group, int index) : group(group), index(index) {}
    static constexpr std::string_view type = "MsgBuyItem";
    std::string_view group;
    int index;
};

class CurrencyInventory;
class AndroidStore;

struct MenuExitAndroid final : ReceivedMessage {
    explicit MenuExitAndroid(std::string_view target) noexcept : target(target) {}
    static constexpr std::string_view type = "MsgExitGameAndroid";
    std::string_view target;
};

struct MenuLoadAppPlace final : ReceivedMessage {
    explicit MenuLoadAppPlace(std::string_view target) noexcept : target(target) {}
    static constexpr std::string_view type = "MsgLoadAppPlace";
    std::string_view target;
};

struct MenuShowLeaderboard final : ReceivedMessage {};

void sendMenuExitAndroid(MessageReceiver& engine, std::string_view target);
void sendMenuLoadAppPlace(MessageReceiver& engine, std::string_view target);
void sendMenuShowLeaderboard(MessageReceiver& engine);
void receiveMenuExitAndroid(AndroidActivityBridge& bridge);
void receiveMenuLoadAppPlace(AndroidActivityBridge& bridge);
void sendMenuBuyItem(MessageReceiver& receiver, std::string_view group, const std::vector<std::string>& tokens);
void receiveMenuBuyItem(const MenuBuyItem& message, CurrencyInventory& inventory, MessageReceiver& receiver,
    AndroidStore* android);

struct MenuButtonInput {
    std::array<std::uint32_t, 13> pressTimes{};
};

using MenuClock = std::function<std::uint32_t()>;
void pressMenuButton(MenuButtonInput& input, std::uint32_t key, const MenuClock& now);
void releaseMenuButton(const MenuButtonInput& input, const MenuLayoutData& layout, std::uint32_t key,
    const MenuClock& now, const MenuAction& invoke);

struct MenuElementState {
    std::string name;
    Vec2 position{}, scaledPosition{}, offset{};
    bool enabled = false, visible = false;
    Vec2 scale{1, 1};
    std::int32_t depth = 0;
    std::array<std::uint8_t, 4> rgba{255, 255, 255, 255};
};

bool matchesMenuElement(std::string_view target, std::string_view name) noexcept;
MenuElementState* findMenuElement(const std::vector<MenuElementState*>& elements, std::string_view name) noexcept;
void moveMenuElement(MenuElementState& element, float x, float y) noexcept;
void setMenuElementPosition(MenuElementState& element, Vec2 position, Vec2 scaledPosition) noexcept;
void enableMenuElement(MenuElementState& element, bool enabled) noexcept;
void showMenuElement(MenuElementState& element, bool visible) noexcept;

struct MenuTimerStart final : ReceivedMessage {
    MenuTimerStart(std::string_view target, std::string_view temporaryName, float duration) noexcept
        : target(target), temporaryName(temporaryName), duration(duration) {}
    static constexpr std::string_view event = "MsgStartMenuTimer";
    std::string_view target, temporaryName;
    float duration;
};

struct MenuTimerFinished final : ReceivedMessage {
    explicit MenuTimerFinished(std::string_view sender) noexcept : sender(sender) {}
    std::string_view sender;
};

inline constexpr int menuTimerFinishedMessage = 18;
inline constexpr int startMenuTimerMessage = 70;
constexpr float menuTransitionTimeScale = 0.5f;
bool isFadingMenuTimer(const MenuLayoutData& layout, std::string_view target, std::string_view parameters);
void sendMenuTimerStart(MessageReceiver& menu, std::string_view target, const std::vector<std::string>& tokens,
    float timeScale = 1.0f);

struct MenuFade {
    float elapsed = -1.0f, duration = 0.0f, angle = 0.0f, startAngle = 0.0f;
    std::uint8_t alpha = 0;

    bool start(float length, float pi, float startPi) noexcept;
    void update(float dt) noexcept;
};

struct FlameShopExitHandoff {
    MenuFade fade;
    float timerElapsed;
    float timerDuration;
    bool exitQueued;
};

struct FlameShopExitTiming {
    float timerDuration = 1.0f;
    float fadeLength = 2.0f;
    float angle = 3.1415927f;
    float startAngle = 0.0f;
};

class CanvasFlameShopExit {
public:
    void start(const FlameShopExitTiming& timing) noexcept;
    void resume(const FlameShopExitHandoff& handoff) noexcept;
    void resumePausedFade(const MenuFade& fade) noexcept;
    bool tick(float dt) noexcept;
    std::uint8_t alpha() const noexcept { return fade_.alpha; }
    bool fading() const noexcept { return fade_.elapsed >= 0.0f; }

private:
    MenuFade fade_;
    float timerElapsed_ = -1.0f;
    float timerDuration_ = 0.0f;
    bool resumedFrame_ = false;
    bool exitQueued_ = false;
    bool finished_ = false;
};

}
