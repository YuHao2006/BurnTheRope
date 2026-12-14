#include "menu_runtime.hpp"
#include "android_resume.hpp"
#include "gfx_sprite.hpp"
#include "menu_controls.hpp"
#include "menu_currency.hpp"
#include "rope_ignition.hpp"
#include <cmath>
#include <cstdlib>
#include <iterator>
#include <utility>

namespace btr {

MenuTree::MenuTree(MenuTree* parent) {
    setParent(parent);
}

MenuTree::~MenuTree() {
    for (auto next = children_.begin(); next != children_.end();) {
        auto* child = *next;
        if (child->parent_ != this) {
            child->setParent(nullptr);
            ++next;
            continue;
        }

        // Detaching a child erases every matching list entry. Earlier entries have already been visited.
        const bool first = next == children_.begin();
        const auto previous = first ? children_.end() : std::prev(next);
        child->setParent(nullptr);
        next = first ? children_.begin() : std::next(previous);
    }
    while (!children_.empty()) children_.pop_front();
}

int MenuTree::add(MenuTree* child) {
    children_.push_back(child);
    return static_cast<int>(children_.size() - 1);
}

void MenuTree::remove(MenuTree* child) noexcept {
    children_.remove(child);
}

void MenuTree::setParent(MenuTree* parent) {
    if (parent_) parent_->remove(this);
    parent_ = parent;
    if (parent_) parent_->add(this);
}

void MenuTree::handleStateChange(std::uint32_t) {}

bool MenuTree::onTouchDown(int x, int y) {
    for (auto* child : children_) if (child->onTouchDown(x, y)) return true;
    return false;
}

bool MenuTree::onTouchUp(int x, int y) {
    for (auto* child : children_) if (child->onTouchUp(x, y)) return true;
    return false;
}

bool MenuTree::onTouchDrag(int x, int y) {
    for (auto* child : children_) if (child->onTouchDrag(x, y)) return true;
    return false;
}

void MenuTree::onUpdate(float elapsed) {
    for (auto* child : children_) child->onUpdate(elapsed);
}

MenuTreeManager::MenuTreeManager(MessageReceiver& engine, MenuManagerGlobals& globals) : globals_(&globals) {
    globals.instance = nullptr;
    ++globals.listenerCount;
    try {
        subscriptions_[0].emplace(listener_, engine, touchDownMessage, this,
            [](void* object, const ReceivedMessage& request) {
                const auto& touch = static_cast<const MenuSelectorTouchNotice&>(request);
                static_cast<MenuTreeManager*>(object)->gotTouchDown(touch.x, touch.y);
            });
        subscriptions_[1].emplace(listener_, engine, touchUpMessage, this,
            [](void* object, const ReceivedMessage& request) {
                const auto& touch = static_cast<const MenuSelectorTouchNotice&>(request);
                static_cast<MenuTreeManager*>(object)->gotTouchUp(touch.x, touch.y);
            });
        subscriptions_[2].emplace(listener_, engine, touchDragMessage, this,
            [](void* object, const ReceivedMessage& request) {
                const auto& touch = static_cast<const MenuSelectorTouchNotice&>(request);
                static_cast<MenuTreeManager*>(object)->gotTouchDrag(touch.x, touch.y);
            });
        subscriptions_[3].emplace(listener_, engine, gfxFrameUpdateMessage, this,
            [](void* object, const ReceivedMessage& request) {
                static_cast<MenuTreeManager*>(object)->gotUpdate(static_cast<const GfxFrameUpdate&>(request).elapsed);
            });
    } catch (...) {
        listener_.stopAllListening();
        --globals.listenerCount;
        throw;
    }
}

MenuTreeManager::~MenuTreeManager() {
    listener_.stopAllListening();
    if (globals_) --globals_->listenerCount;
}

void MenuTreeManager::init() noexcept {}
void MenuTreeManager::initStatics() noexcept {}
void MenuTreeManager::killStatics() noexcept {}

void MenuTreeManager::gotTouchDown(int x, int y) { onTouchDown(x, y); }
void MenuTreeManager::gotTouchUp(int x, int y) { onTouchUp(x, y); }
void MenuTreeManager::gotTouchDrag(int x, int y) { onTouchDrag(x, y); }
void MenuTreeManager::gotUpdate(float elapsed) { onUpdate(elapsed); }

void MenuTreeManager::handleStateChange(std::uint32_t state) {
    state_ = state;
    for (auto* child : children()) child->handleStateChange(state_);
}

std::uint32_t MenuTreeManager::currentState() const noexcept { return state_; }

void tokenizeMenuParameters(std::string_view input, std::vector<std::string>& tokens) {
    for (std::size_t start = 0; ; ) {
        const auto separator = input.find_first_of(" :", start);
        tokens.emplace_back(input.substr(start, separator - start));
        if (separator == std::string_view::npos) return;
        start = separator + 1;
    }
}

const std::string* findMenuParameter(std::string_view key, const std::vector<std::string>& tokens) noexcept {
    for (std::size_t i = 0; i < tokens.size(); ++i) {
        if (tokens[i] == key) return tokens.data() + i + 1;
    }
    return nullptr;
}

int menuIntParameter(std::string_view key, const std::vector<std::string>& tokens) noexcept {
    const auto* value = findMenuParameter(key, tokens);
    return value && value != tokens.data() + tokens.size() ? std::atoi(value->c_str()) : 0;
}

float menuFloatParameter(std::string_view key, const std::vector<std::string>& tokens) noexcept {
    const auto* value = findMenuParameter(key, tokens);
    return value && value != tokens.data() + tokens.size() ?
        static_cast<float>(std::strtod(value->c_str(), nullptr)) : 0.0f;
}

const std::string* menuStringParameter(std::string_view key, const std::vector<std::string>& tokens) noexcept {
    const auto* value = findMenuParameter(key, tokens);
    if (tokens.empty()) return nullptr;
    return value && value != tokens.data() + tokens.size() ? value : tokens.data();
}

void dispatchMenuMessage(const MenuLayoutData& layout, std::string_view event, std::string_view sender,
        const MenuAction& invoke) {
    const bool broadcast = sender.empty() || sender.front() == '\0';
    for (std::size_t i = 0; i < layout.messages.size(); ++i) {
        const auto& [message, source, action, target, parameters] = layout.messages[i].fields;
        if (message == event && (broadcast || source == sender)) invoke(action, target, parameters);
    }
}

bool isHelpMenuName(std::string_view name) noexcept {
    constexpr std::string_view base = "help_menu";
    if (name.size() <= base.size()) return name == base;
    if (name.substr(0, base.size()) != base) return false;
    const auto number = name.substr(base.size());
    return number == "10" || (number.size() == 1 && number[0] >= '2' && number[0] <= '9');
}

void MenuContextState::queueNewMenu(std::string_view name) {
    pendingName.assign(name);
    pending = true;
}

void MenuContextState::onLoadMenu(std::string_view name) {
    if (name != lastMenuName) {
        history.emplace_back(name);
        queueNewMenu(history.back());
        return;
    }
    if (history.size() < 2) return;
    do {
        history.pop_back();
    } while (history.size() > 1 && isHelpMenuName(history.back()));
    queueNewMenu(history.back());
}

void MenuContextState::loadMenuFromXml(const std::string& name, bool unlockedAdFree, MenuContextHost& host) {
    previousName = currentName;
    currentName = name;
    if (host.hasMenu()) host.destroyMenu();
    asset.clear();
    if (!currentName.empty()) {
        std::string_view suffix;
        if (currentName == "title_menu") suffix = "_currency";
        else if (currentName == "upsell_menu") suffix = "_google";
        else if (!unlockedAdFree && (currentName == "endgame_menu" || currentName == "rating_menu" ||
                 currentName == "level_selection")) suffix = "_lite";
        constexpr std::string_view directory = "xml_bin/", extension = ".bin";
        asset.reserve(directory.size() + currentName.size() + suffix.size() + extension.size());
        asset.append(directory).append(currentName).append(suffix).append(extension);
    }
    host.createMenu(asset);
}

bool MenuContextState::loadHud(MenuContextHost& host) {
    if (state != 2) return false;
    if (hudPass != 0) return hudPass == 1;
    if (!asset.empty()) host.createMenu(asset);
    return false;
}

bool MenuContextState::unloadHud(MenuContextHost& host) {
    if (state != 3) return false;
    if (hudPass != 0) return hudPass == 1;
    if (host.hasMenu()) host.destroyMenu();
    return false;
}

void MenuContextState::load(MenuContextHost& host) {
    if (transition < 0 || transition > 3) return;
    if (transition == 0 && !loadHud(host)) {
        ++hudPass;
        return;
    }
    transition = 4;
    hudPass = 0;
    previousState = state;
    state = 4;
}

void MenuContextState::unload(MenuContextHost& host) {
    if (transition < 0 || transition > 3) return;
    if (transition == 0 && !unloadHud(host)) {
        ++hudPass;
        return;
    }
    transition = 4;
    hudPass = 0;
    previousState = state;
    state = 6;
}

void MenuContextState::update(float dt, bool unlockedAdFree, MenuContextHost& host, MenuFade& fade) {
    if (state == 2) load(host);
    else if (state == 3) unload(host);
    else if (state == 5 && host.hasMenu()) {
        if (const auto exit = host.exitMenuValue()) {
            menuExitValue = *exit;
            previousState = state;
            state = 1;
        } else if (pending) {
            loadMenuFromXml(pendingName, unlockedAdFree, host);
            pending = false;
        }
    }
    if (host.hasMenu()) host.tickMenu(dt);
    if (0.0f <= fade.elapsed) {
        fade.update(dt);
        host.setMenuFadeAlpha(fade.alpha);
    }
}

void sendMenuBuyItem(MessageReceiver& receiver, std::string_view group, const std::vector<std::string>& tokens) {
    MenuBuyItem message(group, menuIntParameter("index", tokens));
    receiver.send(message, menuBuyItemMessage);
}

void sendMenuCheckNewGame(MessageReceiver& menu, std::string_view sender) {
    MenuTargetNotice notice("MsgCheckNewGame", sender);
    menu.send(notice, checkNewGameMessage);
}

void sendMenuCheckCasual(MessageReceiver& menu, std::string_view sender) {
    MenuTargetNotice notice("MsgCheckCasual", sender);
    menu.send(notice, checkCasualMessage);
}

void receiveMenuCheckNewGame(MessageReceiver& menu, bool newGame) {
    MenuTargetNotice notice(newGame ? "MsgStartNewGame" : "MsgContinueOldGame", {});
    menu.send(notice, newGame ? startNewGameMessage : continueOldGameMessage);
}

void receiveMenuCheckCasual(MessageReceiver& menu) {
    MenuTargetNotice notice("MsgLoadCottage", {});
    menu.send(notice, loadCottageMessage);
}

void sendMenuLocalAction(MessageReceiver& menu, MenuLocalAction action, std::string_view target) {
    static constexpr std::array<std::string_view, 5> events{
        "MsgExitGame", "MsgShowAboutMenu", "MsgShowMoreGames", "MsgShowMusicLibrary", "MsgShowUrl"
    };
    const int id = static_cast<int>(action);
    MenuTargetNotice notice(events[id - static_cast<int>(MenuLocalAction::exitGame)], target);
    menu.send(notice, id);
}

void sendMenuFacebook(MessageReceiver& menu) {
    sendMenuLocalAction(menu, MenuLocalAction::showUrl, menuFacebookUrl);
}

void sendMenuTwitter(MessageReceiver& menu) {
    sendMenuLocalAction(menu, MenuLocalAction::showUrl, menuTwitterUrl);
}

void sendMenuGetFullVersion(MessageReceiver& menu) {
    ReceivedMessage message;
    menu.send(message, getFullVersionMessage);
}

void sendMenuShowBuyAds(MessageReceiver& engine) {
    ReceivedMessage message;
    engine.send(message, showBuyAdsMessage);
}

void sendMenuShowBuyGame(MessageReceiver& engine, const std::vector<std::string>& tokens) {
    const auto* checkoutMethod = menuStringParameter("checkoutMethod", tokens);
    MenuBuyGameRequest message(checkoutMethod ? std::string_view(*checkoutMethod) : std::string_view{});
    engine.send(message, showBuyGameMessage);
}

void receiveMenuSystemRequest(MenuPlatformActions& platform, MenuSystemRequest request) {
    platform.requestMenuSystemAction(request);
}

void receiveMenuShowAbout(MessageReceiver& menu) {
    MenuLoadRequest message("about_menu");
    menu.send(message, loadMenuMessage);
}

void receiveMenuShowMoreGames(MenuPlatformActions& platform) {
    platform.openMenuUrl("http://www.bbbarcade.com/iphone/");
}

void receiveMenuShowUrl(MenuPlatformActions& platform, std::string_view url) {
    if (url.substr(0, 4) == "LOC:") {
        const auto key = url.substr(4);
        url = platform.localizedText(key.substr(0, key.find('\0'))).value_or(std::string_view{});
    }
    platform.openMenuUrl(url);
}

void ignoreMenuPopup() noexcept {}

void sendMenuActivateLevelButton(MessageReceiver& menu, std::string_view target) {
    MenuTargetNotice notice("MsgActivateLevelButton", target);
    menu.send(notice, activateLevelButtonMessage);
}

void sendMenuDeselectLevelButton(MessageReceiver& menu, std::string_view target) {
    MenuTargetNotice notice("MsgDeselectButton", target);
    menu.send(notice, deselectLevelButtonMessage);
}

void forwardMenuHideLevelButtons(MessageReceiver& menu, const MenuHideLevelButtonsNotice& incoming) {
    MenuHideLevelButtonsNotice notice(incoming.index);
    menu.send(notice, hideLevelButtonsMessage);
}

void sendMenuLoad(MenuEntityState& menu, MessageReceiver& receiver, const std::vector<std::string>& tokens) {
    const auto* name = menuStringParameter("menuName", tokens);
    MenuLoadRequest message(name ? std::string_view(*name) : std::string_view{});
    receiver.send(message, loadMenuMessage);
    ignoreMenuInput(menu);
    releaseMenuSounds(menu);
}

void sendMenuLevel(MessageReceiver& engine, const std::vector<std::string>& tokens) {
    MenuLevelRequest message(menuIntParameter("levelNumber", tokens),
        findMenuParameter("potd", tokens) != nullptr, findMenuParameter("pack", tokens) != nullptr);
    engine.send(message, loadLevelMessage);
}

void sendMenuShowBuyPack(MessageReceiver& engine, std::string_view parameters) {
    if (parameters.size() != 1 || (parameters[0] != '1' && parameters[0] != '2')) return;
    MenuShowPackRequest request(parameters[0] - '0');
    engine.send(request, showBuyPackMessage);
}

void sendMenuCheckPackLevel(MessageReceiver& engine, MenuEntityState& menu, const std::vector<std::string>& tokens) {
    MenuCheckPackLevelRequest request(menuIntParameter("levelNumber", tokens), menu);
    engine.send(request, checkPackLevelMessage);
}

void receiveMenuShowBuyPack(MessageReceiver& engine, const MenuShowPackRequest& request) {
    if (request.pack != 1 && request.pack != 2) return;
    MenuMusicRequest context(request.pack == 1 ? "pack_1_selection" : "pack_3_selection");
    engine.send(context, loadMenuContextMessage);
}

void receiveMenuCheckPackLevel(MessageReceiver& engine, const MenuCheckPackLevelRequest& request,
        bool unlockedAdFree, PackLevelAccess& access) {
    constexpr std::string_view group = "pack_levels";
    if (unlockedAdFree || access.haveItem(group, request.index)) {
        MenuLevelRequest level(request.index, false, true);
        engine.send(level, loadLevelMessage);
    } else if (auto* popup = access.findPopup(request.menu, "popUpElement")) {
        const bool affordable = access.canAfford(group, request.index);
        access.setCanAfford(popup, affordable, request.index, true);
    }
}

namespace {

template<class Request>
class OwnedDailyMenuRequest final : public Request {
public:
    explicit OwnedDailyMenuRequest(const Request& request)
        : Request(request), target_(request.target), event_(request.event) {
        this->target = target_;
        this->event = event_;
    }
private:
    std::string target_, event_;
};

}

std::unique_ptr<QueuedMessage> MenuDailyLevelRequest::clone() const {
    return std::make_unique<OwnedDailyMenuRequest<MenuDailyLevelRequest>>(*this);
}

std::unique_ptr<QueuedMessage> MenuSetupDailyRequest::clone() const {
    return std::make_unique<OwnedDailyMenuRequest<MenuSetupDailyRequest>>(*this);
}

void sendMenuOpenDaily(MessageReceiver& engine) {
    OpenDailyMenu request;
    engine.send(request, request.messageId());
}

void sendMenuBuyDaily(MessageReceiver& engine) {
    BuyDailyPuzzle request;
    engine.send(request, request.messageId());
}

void receiveMenuOpenDaily(bool& pending, MenuTextPopup& popup) {
    pending = true;
    popup.show(popup.localize("POTD_TUTORIAL_POPUP"), 1, {}, {});
}

void receiveMenuBuyDaily(bool& pending, DailyPurchaseHost& host) {
    if (!host.available()) {
        pending = true;
        host.show(host.localize("POPUP_TOMORROW"), 1, {}, {});
    } else if (auto* menu = host.activeMenu()) {
        MenuDailyLevelRequest request;
        menu->send(request, request.messageId());
    }
}

void sendMenuSetupDaily(MessageReceiver& engine, MenuEntityState& source, std::string_view parameters) {
    MenuSetupDailyRequest request(source, parameters);
    engine.send(request, request.messageId());
}

void sendMenuOpenDailyLevel(MessageReceiver& menu, std::string_view target, const std::vector<std::string>& tokens) {
    MenuDailyLevelRequest request(target, menuIntParameter("potdIndex", tokens));
    menu.send(request, request.messageId());
}

void receiveMenuDailyLevel(MessageReceiver& engine, const MenuDailyLevelRequest& request) {
    MenuLevelRequest load(request.index, true, false);
    engine.send(load, loadLevelMessage);
}

void sendMenuExitAndroid(MessageReceiver& engine, std::string_view target) {
    MenuExitAndroid request(target);
    engine.send(request, exitAndroidMessage);
}

void sendMenuLoadAppPlace(MessageReceiver& engine, std::string_view target) {
    MenuLoadAppPlace request(target);
    engine.send(request, loadAppPlaceMessage);
}

void sendMenuShowLeaderboard(MessageReceiver& engine) {
    MenuShowLeaderboard request;
    engine.send(request, showLeaderboardMessage);
}

void receiveMenuExitAndroid(AndroidActivityBridge& bridge) { exitGameAndroid(bridge); }
void receiveMenuLoadAppPlace(AndroidActivityBridge& bridge) { launchAppPlace(bridge); }

void receiveMenuBuyGame(StartupPopupState& state, StartupPurchaseHost& host) {
    state.checkout = true;
    host.buyGameProduct("fullversion", 0);
}

void receiveMenuBuyAds(StartupPopupState& state, StartupPurchaseHost& host) {
    if (host.checkAdsPurchase()) return;
    state.otherPurchase = true;
    host.show(host.localize("POPUP_REMOVE_ADS"), 1, {}, {});
}

void receiveStartupPopupResult(StartupPopupState& state, bool accepted, MessageReceiver& engine,
        StartupPopupEffects& effects) {
    if (state.dailyTutorial) {
        state.dailyTutorial = false;
        MenuMusicRequest menu(accepted ? "level_selection" : "potd_menu");
        engine.send(menu, loadMenuContextMessage);
    }
    if (state.checkout) {
        if (accepted && state.checkoutProvider == "Google") effects.initGoogleCheckout();
        state.checkout = false;
    }
    if (state.firstConsent) {
        if (accepted) effects.confirmFirstConsent(true);
        state.firstConsent = false;
    }
    if (state.secondConsent) {
        if (accepted) effects.confirmSecondConsent(true);
        state.secondConsent = false;
    }
    if (state.dailyPurchase) {
        if (accepted) {
            effects.confirmDailyPurchase(true);
            state.dailyPurchaseConfirmed = true;
        }
        state.dailyPurchase = false;
    }
    if (state.otherPurchase) {
        if (accepted) {
            effects.confirmOtherPurchase(true);
            state.otherPurchaseConfirmed = true;
        }
        state.otherPurchase = false;
    }
    state.dismissOnly = false;
}

void sendMenuWickmanSound(MessageReceiver& menu, std::string_view name) {
    MenuWickmanSound message(name);
    menu.send(message, wickmanSoundMessage);
}

unsigned nextMenuWickmanVoice(FastRandom& random) noexcept {
    return random.next() % 5;
}

void receiveMenuWickmanSound(MenuEntityState& menu, const MenuWickmanSound& message, FastRandom& random,
        MenuSoundHost& audio) {
    if (message.name == "bbb_logo_sound") {
        audio.playSound("audio/sfx/startfire.wav", 1.0f);
        menu.sounds.push_back(audio.makeOwnedSound("audio/sfx/fire4.wav", false));
        menu.sounds.back()->play(1.0f, false, 1.0f);
        return;
    }
    constexpr std::array<std::string_view, 5> voices{"audio/sfx/wickman1.wav", "audio/sfx/wickman2.wav",
        "audio/sfx/wickman3.wav", "audio/sfx/wickman4.wav", "audio/sfx/wickman5.wav"};
    audio.playSound(voices[nextMenuWickmanVoice(random)], 1.0f);
}

void sendMenuMusic(MessageReceiver& engine, const std::vector<std::string>& tokens) {
    const auto* track = menuStringParameter("musicName", tokens);
    MenuMusicRequest message(track ? std::string_view(*track) : std::string_view{});
    engine.send(message, playMenuMusicMessage);
}

void sendMenuContext(MessageReceiver& engine, const std::vector<std::string>& tokens) {
    const auto* menu = menuStringParameter("menuName", tokens);
    MenuMusicRequest message(menu ? std::string_view(*menu) : std::string_view{});
    engine.send(message, loadMenuContextMessage);
}

void MenuStartupMusic::play(std::string_view track, const MenuMusic& playback) {
    if (musicStarted_) return;
    musicStarted_ = true;
    playback(track.substr(0, track.find('\0')));
}

void MenuStartupMusic::loadContext(std::string_view menu, const MenuMusic& playback) {
    context_.emplace(menu);
    play(mainMenuTrack, playback);
}

std::optional<std::string> MenuStartupMusic::takeContext() {
    return std::exchange(context_, std::nullopt);
}

void sendMenuOfferWall(MessageReceiver& engine, int messageId) {
    ReceivedMessage message;
    engine.send(message, messageId);
}

void receiveMenuOfferWall(OfferWall& offerWall) {
    offerWall.showPlacement("tapjoy_offer_wall", "c01e30ba-fc93-41ec-9de5-bbee48a72c73", false);
}

void sendMenuMoreGames(MessageReceiver& engine) {
    sendMenuSignal(engine, showMoreGamesMessage);
}

void receiveMenuMoreGames(OfferWall& offerWall) { offerWall.showPlacement("more_games", "nopreload", false); }

std::uint8_t showLaunchNews(std::uint8_t& pending, OfferWall& offerWall) {
    const auto previous = pending;
    if (previous) {
        offerWall.showPlacement("news_on_launch", "nopreload", false);
        pending = 0;
    }
    return previous;
}

void sendMenuSignal(MessageReceiver& engine, int messageId) {
    ReceivedMessage message;
    engine.send(message, messageId);
}

void sendPapayaScreenAction(MessageReceiver& engine, std::string_view parameters) {
    std::vector<std::string> tokens;
    tokenizeMenuParameters(parameters, tokens);
    PapayaScreenAction message(menuIntParameter("actionType", tokens));
    engine.send(message, papayaScreenActionMessage);
}

void sendPapayaNews(MessageReceiver& engine, std::string_view parameters) {
    std::vector<std::string> tokens;
    tokenizeMenuParameters(parameters, tokens);
    PapayaNews message(*menuStringParameter("message", tokens), *menuStringParameter("address", tokens));
    engine.send(message, papayaNewsMessage);
}

void sendPapayaRecommend(MessageReceiver& engine, std::string_view parameters) {
    std::vector<std::string> tokens;
    tokenizeMenuParameters(parameters, tokens);
    PapayaRecommend message(*menuStringParameter("message", tokens));
    engine.send(message, papayaRecommendMessage);
}

void sendSpendPapayas(MessageReceiver& engine, std::string_view parameters) {
    std::vector<std::string> tokens;
    tokenizeMenuParameters(parameters, tokens);
    SpendPapayas message(*menuStringParameter("title", tokens), *menuStringParameter("description", tokens),
        menuIntParameter("amount", tokens));
    engine.send(message, spendPapayasMessage);
}

void receiveAndroidPapayaMessage() noexcept {}

namespace {
constexpr char mediatorClassName[] = "com/bigbluebubble/ads/BBBMediator";

void* makeAndroidAdArgument(AndroidAdPlacementBridge& bridge, std::string_view value) {
    return bridge.newString(bridge.environment(), value.substr(0, value.find('\0')));
}
}

void AndroidAdPlacementBridge::report(const char* action, std::string_view placement) {
    auto* reporter = findClass("com/bigbluebubble/ads/BBBReporter");
    auto* first = makeAndroidAdArgument(*this, action);
    if (!first) return;
    auto* second = makeAndroidAdArgument(*this, placement);
    if (!second) return;
    auto* method = findStaticMethod(reporter, "createSuperReport", "(Ljava/lang/String;Ljava/lang/String;)V");
    callStaticVoid(environment(), reporter, method, first, second, std::nullopt);
}

void* AndroidAdPlacements::makeArgument(std::string_view value) {
    return makeAndroidAdArgument(bridge_, value);
}

void AndroidAdPlacements::invoke(const char* methodName, std::string_view first, std::string_view second,
        const char* reportAction, std::optional<bool> flag) {
    auto* mediator = bridge_.findClass(mediatorClassName);
    auto* firstArgument = makeArgument(first);
    if (!firstArgument) return;
    auto* secondArgument = makeArgument(second);
    if (!secondArgument) return;
    if (reportAction) bridge_.report(reportAction, first);
    const auto* signature = flag ? "(Ljava/lang/String;Ljava/lang/String;Z)V" : "(Ljava/lang/String;Ljava/lang/String;)V";
    auto* method = bridge_.findStaticMethod(mediator, methodName, signature);
    bridge_.callStaticVoid(bridge_.environment(), mediator, method, firstArgument, secondArgument, flag);
}

bool AndroidAdPlacements::query(const char* methodName, std::string_view placement) {
    auto* mediator = bridge_.findClass(mediatorClassName);
    auto* argument = makeArgument(placement);
    if (!argument) return false;
    auto* method = bridge_.findStaticMethod(mediator, methodName, "(Ljava/lang/String;)Z");
    return bridge_.callStaticBoolean(bridge_.environment(), mediator, method, argument) == 1;
}

void AndroidAdPlacements::loadPlacement(std::string_view placement, std::string_view application) {
    invoke("loadPlacement", placement, application, "load", std::nullopt);
}

void AndroidAdPlacements::showPlacement(std::string_view placement, std::string_view application, bool modal) {
    invoke("showPlacement", placement, application, "show", modal);
}

bool AndroidAdPlacements::isPlacementLoaded(std::string_view placement) { return query("isPlacementLoaded", placement); }
bool AndroidAdPlacements::hasPlacement(std::string_view placement) { return query("hasPlacement", placement); }

void AndroidAdPlacements::requestMediationData(std::string_view application, std::string_view parameters, bool flag) {
    invoke("getMediationData", application, parameters, nullptr, flag);
}

void AndroidAdPlacements::requestMediationData(std::string_view application, std::string_view parameters,
        const std::map<std::string, std::string>& fields, bool flag) {
    if (fields.empty()) {
        requestMediationData(application, parameters, flag);
        return;
    }
    std::size_t length = parameters.size();
    for (const auto& [key, value] : fields) length += 2 + key.size() + value.size();
    std::string query;
    query.reserve(length);
    query.append(parameters);
    for (const auto& [key, value] : fields) {
        query.push_back('&');
        query.append(key);
        query.push_back('=');
        query.append(value);
    }
    requestMediationData(application, query, flag);
}

void AndroidAdPlacements::clearMediationData() {
    auto* mediator = bridge_.findClass(mediatorClassName);
    auto* method = bridge_.findStaticMethod(mediator, "clearMediationData", "()V");
    bridge_.callStaticVoid(bridge_.environment(), mediator, method, nullptr, nullptr, std::nullopt);
}

void AndroidAdPlacements::completeAction(std::string_view provider, std::string_view action) {
    invoke("completeAction", provider, action, nullptr, std::nullopt);
}

void AndroidAdPlacements::completeTapjoyAction(std::string_view action) {
    completeAction("Tapjoy", action);
}

void receiveMenuBuyItem(const MenuBuyItem& message, CurrencyInventory& inventory, MessageReceiver& receiver,
        AndroidStore* android) {
    if (android) android->buyItem(message.group, message.index, receiver);
    else inventory.buyItem(message.group, message.index, receiver);
}

void pressMenuButton(MenuButtonInput& input, std::uint32_t key, const MenuClock& now) {
    const auto index = key - 800u;
    if (index < input.pressTimes.size()) input.pressTimes[index] = now();
}

void releaseMenuButton(const MenuButtonInput& input, const MenuLayoutData& layout, std::uint32_t key,
        const MenuClock& now, const MenuAction& invoke) {
    const auto index = key - 800u;
    if (index >= input.pressTimes.size() || now() - input.pressTimes[index] >= 176u) return;
    for (std::size_t i = 0; i < layout.buttonMappings.size(); ++i) {
        const auto& mapping = layout.buttonMappings[i];
        if (mapping.key == key) {
            const std::string sender = mapping.button;
            dispatchMenuMessage(layout, "MsgButtonPressed", sender, invoke);
        }
    }
}

void sendMenuSwapCheckbox(MessageReceiver& menu, std::string_view target) {
    MenuTargetNotice notice("MsgSwapCheckbox", target);
    menu.send(notice, swapCheckboxMessage);
}

void sendMenuSwitchFlameSize(MessageReceiver& menu, std::string_view target) {
    MenuTargetNotice notice("MsgSwitchFlameSize", target);
    menu.send(notice, switchFlameSizeMessage);
}

void sendMenuEraseProfile(MessageReceiver& menu, std::string_view target) {
    MenuTargetNotice notice("MsgEraseProfile", target);
    menu.send(notice, eraseProfileMessage);
}

bool matchesMenuElement(std::string_view target, std::string_view name) noexcept {
    return target.empty() || target == name;
}

MenuElementState* findMenuElement(const std::vector<MenuElementState*>& elements, std::string_view name) noexcept {
    for (auto* element : elements) {
        if (element->name == name) return element;
    }
    return nullptr;
}

void moveMenuElement(MenuElementState& element, float x, float y) noexcept {
    element.offset = {x, y};
}

void setMenuElementPosition(MenuElementState& element, Vec2 position, Vec2 scaledPosition) noexcept {
    element.position = position;
    element.scaledPosition = scaledPosition;
}

void enableMenuElement(MenuElementState& element, bool enabled) noexcept {
    element.enabled = enabled;
}

void showMenuElement(MenuElementState& element, bool visible) noexcept {
    element.visible = visible;
}

bool isFadingMenuTimer(const MenuLayoutData& layout, std::string_view target, std::string_view parameters) {
    for (const auto& row : layout.messages) {
        const auto& [event, source, action, timer, settings] = row.fields;
        if (action != MenuTimerStart::event || timer != target || settings != parameters) continue;
        for (const auto& related : layout.messages) {
            const auto& fields = related.fields;
            if (fields[0] == event && fields[1] == source && fields[2] == "MsgStartFader") return true;
        }
    }
    return false;
}

void sendMenuTimerStart(MessageReceiver& menu, std::string_view target, const std::vector<std::string>& tokens,
        float timeScale) {
    const float duration = menuFloatParameter("timerLength", tokens) * timeScale;
    const auto* optionalName = findMenuParameter("setTimerTempName", tokens);
    const std::string_view temporaryName = optionalName && optionalName != tokens.data() + tokens.size()
        ? std::string_view(*optionalName)
        : std::string_view{};
    MenuTimerStart request(target, temporaryName, duration);
    menu.send(request, startMenuTimerMessage);
}

bool MenuFade::start(float length, float pi, float startPi) noexcept {
    if (0.0f <= elapsed) return false;
    elapsed = 0.0f;
    duration = length;
    angle = pi;
    startAngle = startPi;
    return true;
}

void MenuFade::update(float dt) noexcept {
    float clock = elapsed;
    if (!(0.0f <= clock)) return;
    float phase = clock / duration;
    if (1.0f <= phase) {
        clock = -1.0f;
        phase = 1.0f;
    }
    const auto value = std::sin(static_cast<double>(phase * angle + startAngle)) * 255.0;
    // The sine is bounded. An unordered result is the only value that cannot be converted.
    alpha = value == value ? static_cast<std::uint8_t>(static_cast<int>(value)) : 0;
    elapsed = clock + dt;
}

void CanvasFlameShopExit::start(const FlameShopExitTiming& timing) noexcept {
    if (!finished_ && fade_.start(timing.fadeLength, timing.angle, timing.startAngle)) {
        timerElapsed_ = 0.0f;
        timerDuration_ = timing.timerDuration;
    }
}

void CanvasFlameShopExit::resume(const FlameShopExitHandoff& handoff) noexcept {
    fade_ = handoff.fade;
    timerElapsed_ = handoff.timerElapsed;
    timerDuration_ = handoff.timerDuration;
    resumedFrame_ = true;
    exitQueued_ = handoff.exitQueued;
    finished_ = false;
}

void CanvasFlameShopExit::resumePausedFade(const MenuFade& fade) noexcept {
    fade_ = fade;
    resumedFrame_ = true;
    exitQueued_ = false;
    finished_ = true;
}

bool CanvasFlameShopExit::tick(float dt) noexcept {
    if (resumedFrame_) {
        resumedFrame_ = false;
        if (exitQueued_) finished_ = true;
        return exitQueued_;
    }
    if (finished_) {
        fade_.update(dt);
        return false;
    }
    if (timerElapsed_ < 0.0f) return false;
    // The shop timer checks its previous elapsed time before adding the current frame.
    finished_ = timerDuration_ < timerElapsed_;
    timerElapsed_ += dt;
    fade_.update(dt);
    return finished_;
}

}
