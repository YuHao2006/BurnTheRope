#include "menu_controls.hpp"
#include "float_conversion.hpp"
#include "legacy_menu_messages.hpp"
#include "level_definition.hpp"
#include "level_progress.hpp"
#include "menu_construction.hpp"
#include "resource_index.hpp"
#include <algorithm>
#include <charconv>
#include <cmath>
#include <cstring>

namespace btr {
namespace {

constexpr char doneSelectionScaleEvent[] = "MsgDoneSelectionScale";

std::array<std::uint8_t, 3> readColor(const MenuButtonVisual& visual) {
    const auto blue = visual.blue();
    const auto green = visual.green();
    return {visual.red(), green, blue};
}

void applyColor(MenuButtonVisual& visual, const std::array<std::uint8_t, 3>& color, unsigned quarters) {
    const auto alpha = visual.alpha();
    visual.setColor(color[0] * quarters / 4, color[1] * quarters / 4, color[2] * quarters / 4, alpha);
}

Vec2 touchPoint(int x, int y) {
    return {static_cast<float>(x), static_cast<float>(y)};
}

bool advanceSelectorClock(SimpleSelectorState& clock, float dt, float seconds) noexcept {
    const float elapsed = dt + clock.elapsed;
    const float fraction = elapsed / seconds;
    if (fraction >= 1.0f) {
        clock.elapsed = 0.0f;
        clock.fraction = 1.0f;
        return true;
    }
    clock.elapsed = elapsed;
    clock.fraction = fraction;
    return false;
}

}

void MenuControl::enable(bool value) {
    enableMenuElement(element, value);
}

void MenuControl::setVisible(bool value) {
    showMenuElement(element, value);
}

void MenuControl::tick(float) {}

MenuTimerElement::MenuTimerElement(const MenuTimerData& definition, MessageReceiverRegistry& registry,
        MessageReceiver& menu, MessageListener& menuListener)
    : MenuControl(makeMenuElement(definition.element)), messages_(registry), originalName_(element.name),
      duration_(0.0f),
      start_(listener_, menu, startMenuTimerMessage, this, [](void* owner, const ReceivedMessage& value) {
          static_cast<MenuTimerElement*>(owner)->start(static_cast<const MenuTimerStart&>(value));
      }),
      finish_(menuListener, messages_, menuTimerFinishedMessage, &menu, [](void* owner, const ReceivedMessage& value) {
          MenuTimerFinished message(static_cast<const MenuTimerFinished&>(value).sender);
          static_cast<MessageReceiver*>(owner)->send(message, menuTimerFinishedMessage);
      }) {
    static_assert(sizeof(duration_) == sizeof(definition.durationBits));
    std::memcpy(&duration_, &definition.durationBits, sizeof(duration_));
}

MenuTimerElement::~MenuTimerElement() {
    std::string{}.swap(originalName_);
    std::string{}.swap(element.name);
}

void MenuTimerElement::start(const MenuTimerStart& request) {
    if (duration_ < 0.0f && matchesMenuElement(request.target, element.name)) {
        elapsed_ = 0.0f;
        duration_ = request.duration;
        if (!request.temporaryName.empty() && request.temporaryName.front() != '\0')
            element.name = request.temporaryName;
    }
}

void MenuTimerElement::tick(float dt) {
    MenuControl::tick(dt);
    if (duration_ < elapsed_ && duration_ >= 0.0f) {
        duration_ = -1.0f;
        // A synchronous action may restart and rename this timer before sending returns.
        const auto sender = element.name;
        MenuTimerFinished message(sender);
        messages_.send(message, menuTimerFinishedMessage);
        element.name = originalName_;
    }
    elapsed_ += dt;
}

void MenuLevelElement::bindLevelDone(MessageReceiver& owner) {
    if (!level_) return;
    forward_.emplace(messages_, menuLevelDoneMessage, &owner,
        [](void* owner, const ReceivedMessage& message) {
            auto notice = static_cast<const MenuLevelDone&>(message);
            static_cast<MessageReceiver*>(owner)->send(notice, menuLevelDoneMessage);
        });
}

MenuLevelElement::MenuLevelElement(const MenuLevelElementData& definition, std::unique_ptr<MenuLevelRun> level,
        MessageReceiverRegistry& registry, MessageReceiver& owner)
    : level_(std::move(level)), messages_(registry) {
    element = makeMenuElement(definition.element);
    bindLevelDone(owner);
}

MenuLevelElement::MenuLevelElement(const MenuLevelElementData& definition, const ReadCatalog& read,
        const CreateLevel& create, MessageReceiverRegistry& registry, MessageReceiver& owner)
    : MenuLevelElement(definition, nullptr, registry, owner) {
    LevelDefinition last;
    unsigned index;
    const auto catalog = read("xml_bin/levels.bin");
    if (!readLastLevelDefinition(catalog, last, index)) return;
    level_ = create(last, {index, true, false, 0.0f});
    bindLevelDone(owner);
}

MenuLevelElement::~MenuLevelElement() {
    level_.reset();
    std::string{}.swap(element.name);
}

void MenuLevelElement::tick(float elapsed) {
    MenuControl::tick(elapsed);
    if (!level_) return;
    level_->tick(elapsed);
    if (!level_->finished() || sentDone_) return;
    sentDone_ = true;
    MenuLevelDone message(element.name);
    messages_.send(message, menuLevelDoneMessage);
}

void MenuControl::move(float x, float y) {
    moveMenuElement(element, x, y);
}

void ignoreMenuInput(MenuEntityState& menu) noexcept { menu.acceptsInput = false; }

void restoreMenuInput(MenuEntityState& menu) noexcept { menu.acceptsInput = true; }

void clearMenuEntity(MenuEntityState& menu) noexcept {
    for (auto control = menu.controls.rbegin(); control != menu.controls.rend(); ++control) {
        delete *control;
    }
    menu.controls.clear();
}

void unloadMenuEntity(MenuEntityState& menu, MessageReceiver& local, MessageReceiver& engine, const std::string& asset) {
    MenuUnloadNotice localNotice;
    local.send(localNotice, menuUnloadMessage);
    MenuUnloadGlobalNotice globalNotice(asset);
    engine.send(globalNotice, menuUnloadGlobalMessage);
    clearMenuEntity(menu);
}

LegacyMenuActionNode* nextLegacyMenuActionNode(LegacyMenuActionNode* node) noexcept {
    return detail::nextLegacyTreeNode(node);
}

LegacyMenuActionNode* previousLegacyMenuActionNode(LegacyMenuActionNode* node) noexcept {
    return detail::previousLegacyTreeNode(node);
}

unsigned countLegacyBlackNodes(const LegacyMenuActionNode* start, const LegacyMenuActionNode* root) noexcept {
    if (!start) return 0;
    unsigned count = 0;
    for (auto* node = start;; node = node->parent) {
        count += node->color == 1;
        if (node == root) return count;
    }
}

namespace {

std::string_view actionName(const char* name) noexcept {
    return {name, legacyNarrowStringHeader(name).length};
}

}

LegacyMenuActionTable::Node* LegacyMenuActionTable::sentinel() noexcept {
    return reinterpret_cast<Node*>(&headerColor);
}

LegacyMenuActionTable::InsertPosition LegacyMenuActionTable::uniquePosition(const char* name) noexcept {
    return detail::legacyUniqueTreePosition(*this, actionName(name),
        [](const Node& node) { return actionName(node.name); });
}

LegacyMenuActionTable::Node* LegacyMenuActionTable::insertAt(Node* parent, bool left,
        const LegacyMenuActionEntry& entry, const LegacyMenuActionTableOps& ops) {
    auto* storage = ops.storage.allocate(sizeof(Node));
    if (!storage) throw std::bad_alloc();
    const char* name;
    void* action;
    try {
        name = ops.storage.copyString(entry.name);
        try {
            action = entry.action ? ops.cloneAction(entry.action) : nullptr;
        } catch (...) {
            ops.storage.releaseString(name);
            throw;
        }
    } catch (...) {
        ops.storage.releaseStorage(storage);
        throw;
    }
    auto* node = new (storage) Node{0, parent, {nullptr, nullptr}, name, action};
    auto* end = sentinel();
    if (parent == end) {
        root = leftmost = rightmost = node;
    } else {
        parent->children[!left] = node;
        auto*& extreme = left ? leftmost : rightmost;
        if (extreme == parent) extreme = node;
    }
    detail::balanceTreeInsertion<&Node::color, 0u, 1u>(root, end, node);
    ++count;
    return node;
}

LegacyMenuActionTable::Node* LegacyMenuActionTable::insertUnique(Node* hint,
        const LegacyMenuActionEntry& entry, const LegacyMenuActionTableOps& ops) {
    return detail::insertUniqueLegacyTreeNode(*this, hint, actionName(entry.name),
        [](const Node& node) { return actionName(node.name); },
        [&](Node* parent, bool left) { return insertAt(parent, left, entry, ops); });
}

void*& LegacyMenuActionTable::findOrInsert(const char* name, const LegacyMenuActionTableOps& ops) {
    const auto key = actionName(name);
    auto* end = sentinel();
    auto* lower = end;
    for (auto* node = root; node;) {
        if (actionName(node->name) < key) {
            node = node->children[1];
        } else {
            lower = node;
            node = node->children[0];
        }
    }
    if (lower != end && key == actionName(lower->name)) return lower->action;
    const LegacyMenuActionEntry entry{ops.storage.copyString(name), nullptr};
    Node* node;
    try {
        node = insertUnique(lower, entry, ops);
    } catch (...) {
        ops.storage.releaseString(entry.name);
        throw;
    }
    ops.storage.releaseString(entry.name);
    return node->action;
}

LegacyMenuActionTable::Node* LegacyMenuActionTable::detachAndBalance(Node& node) noexcept {
    if (leftmost == &node)
        leftmost = node.children[1] ? detail::extremeTreeNode(node.children[1], 0) : node.parent;
    if (rightmost == &node)
        rightmost = node.children[0] ? detail::extremeTreeNode(node.children[0], 1) : node.parent;
    detail::detachTreeNode<&Node::color, 0u, 1u>(root, sentinel(), &node);
    return &node;
}

void destroyLegacyMenuActionPayload(const char* const& name, void* action, const LegacyMenuActionDisposal& disposal) {
    try {
        if (action) disposal.destroyAction(action);
    } catch (...) {
        disposal.releaseName(name);
        throw;
    }
    disposal.releaseName(name);
}

void eraseLegacyMenuActionSubtree(LegacyMenuActionNode* node, const LegacyMenuActionDisposal& disposal) {
    while (node) {
        if (node->children[1]) eraseLegacyMenuActionSubtree(node->children[1], disposal);
        auto* left = node->children[0];
        destroyLegacyMenuActionPayload(node->name, node->action, disposal);
        disposal.releaseNode(node);
        node = left;
    }
}

void*& assignLegacyMenuAction(void*& target, void* const& source, void* (*cloneAction)(const void*), void (*destroyAction)(void*)) {
    auto* replacement = source ? cloneAction(source) : nullptr;
    auto* previous = std::exchange(target, replacement);
    if (previous) destroyAction(previous);
    return target;
}

void LegacyMenuMemberAction::invoke(const char* const& sender, const char* const& argument) const {
    using Member = void (*)(void*, const char* const&, const char* const&);
    auto* adjusted = static_cast<char*>(object) + adjustment;
    auto callback = reinterpret_cast<Member>(member);
    if (member & 1) {
        const char* table;
        std::memcpy(&table, adjusted, sizeof(table));
        std::memcpy(&callback, table + (member - 1), sizeof(callback));
    }
    callback(adjusted, sender, argument);
}

LegacyMenuMemberAction* cloneLegacyMenuMemberAction(const LegacyMenuMemberAction& action, std::uintptr_t dispatch,
        const LegacyMenuActionAllocator& allocator) {
    if (!allocator.instance) allocator.makeInstance();
    auto* storage = allocator.allocate(allocator.instance, sizeof(LegacyMenuMemberAction), true);
    if (!storage) throw std::bad_alloc();
    return new (storage) LegacyMenuMemberAction{dispatch, action.object, action.member, action.adjustment};
}

void destroyLegacyMenuActionImplementation(std::uintptr_t& dispatch, std::uintptr_t baseDispatch) noexcept {
    dispatch = baseDispatch;
}

void deleteLegacyMenuActionImplementation(std::uintptr_t& dispatch, std::uintptr_t baseDispatch, std::size_t size,
        const LegacyMenuActionAllocator& allocator) {
    destroyLegacyMenuActionImplementation(dispatch, baseDispatch);
    if (!allocator.instance) allocator.makeInstance();
    allocator.deallocate(allocator.instance, &dispatch, size);
}

namespace {

template<class Cleanup>
struct MenuCleanup {
    Cleanup run;
    ~MenuCleanup() noexcept(noexcept(run())) { run(); }
};

template<class Cleanup>
MenuCleanup(Cleanup) -> MenuCleanup<Cleanup>;

}

void initializeLegacyMenuEntityStorage(LegacyMenuEntity& entity, void* context, const char* asset,
        const LegacyMenuEntityStartup& startup) {
    entity.context = context;
    entity.flags = {0, 0, 1};
    entity.conditionalControls = {};
    entity.controls = {};
    entity.position = {};
    entity.messages = {};
    entity.mappings = {};
    entity.dispatch = startup.menuDispatch;
    auto& links = entity.listener.subscriptions;
    entity.listener.dispatch = startup.listenerDispatch;
    links.next = links.previous = &links;
    entity.listener.enabled = true;
    ++startup.listenerCount;
    try {
        startup.constructReceiver(entity.receiver.data());
        entity.actions.headerColor = 0;
        entity.actions.root = nullptr;
        entity.actions.leftmost = entity.actions.rightmost = entity.actions.sentinel();
        entity.actions.count = 0;
        try {
            entity.asset = startup.assets.copyString(asset);
        } catch (...) {
            startup.destroyReceiver(entity.receiver.data());
            throw;
        }
    } catch (...) {
        --startup.listenerCount;
        throw;
    }
    entity.reservedE4 = entity.reservedF4 = 0;
    entity.sounds = {};
}

void constructLegacyMenuEntityControls(LegacyMenuEntity& entity, const LegacyMenuAssetRoot& layout,
        const LegacyMenuAssetOps& storage,
        void* (*construct)(MenuEntityControlKind, LegacyMenuEntity&, const void*, std::size_t), void (*destroy)(void*)) {
    using Kind = MenuEntityControlKind;
    const auto build = [&](Kind kind, const auto& entries) {
        std::size_t index = 0;
        for (const auto* entry = entries.first; entry != entries.last; ++entry, ++index) {
            auto* control = construct(kind, entity, entry, index);
            try {
                entity.controls.pushBack(control, storage.allocate, storage.releaseStorage);
            } catch (...) {
                if (control) destroy(control);
                throw;
            }
        }
    };
    try {
        build(Kind::sprite, layout.sprites);
        build(Kind::button, layout.buttons);
        build(Kind::timer, layout.timers);
        build(Kind::animatedSprite, layout.animatedSprites);
        build(Kind::packButton, layout.levelButtons[0]);
        build(Kind::levelButton, layout.levelButtons[1]);
        build(Kind::levelSelector, layout.levelSelectors);
        build(Kind::scrollable, layout.scrollables);
        build(Kind::flameButton, layout.flameButtons);
        build(Kind::zoomPicture, layout.zoomPictures);
        build(Kind::mapButton, layout.mapButtons);
        build(Kind::levelElement, layout.levelElements);
        build(Kind::text, layout.texts);
        build(Kind::credits, layout.credits);
        build(Kind::checkbox, layout.checkboxes);
        build(Kind::optionCheckbox, layout.optionCheckboxes);
        build(Kind::levelInfo, layout.levelInfo);
        build(Kind::totalScore, layout.totalScores);
        build(Kind::unlockMap, layout.unlockMaps);
        build(Kind::sky, layout.skies);
        build(Kind::tutorial, layout.tutorials);
        build(Kind::radio, layout.radios);
        build(Kind::currency, layout.currencies);
        build(Kind::confirmation, layout.confirmations);
    } catch (...) {
        while (entity.controls.last != entity.controls.first) {
            if (auto* control = *--entity.controls.last) destroy(control);
        }
        if (entity.controls.first) storage.releaseStorage(entity.controls.first);
        entity.controls = {};
        throw;
    }
}

void registerLegacyMenuEntityRoutes(LegacyMenuEntity& entity, const LegacyMenuAssetRoot& layout,
        const LegacyMenuEntityRouting& routing) {
    using Kind = MenuEntityRouteKind;
    constexpr std::array localRoutes{Kind::load, Kind::unload, Kind::eraseProfile, Kind::exitGame, Kind::wickmanSound,
        Kind::checkNewGame, Kind::startNewGame, Kind::checkCasual, Kind::loadCottage, Kind::continueOldGame,
        Kind::showMusicLibrary, Kind::showMoreGames, Kind::getFullVersion, Kind::showAboutMenu, Kind::showUrl,
        Kind::dailyLevelOrAd, Kind::buyItem};
    constexpr std::array engineRoutes{Kind::popupTextResult, Kind::inputButtonUp, Kind::inputButtonDown};
    const auto subscribe = [&](Kind kind, void* receiver) {
        auto* storage = routing.assets.allocate(sizeof(LegacyMenuEntityRouteLink));
        if (!storage) throw std::bad_alloc();
        auto* link = new (storage) LegacyMenuEntityRouteLink;
        link->registration = {};
        link->receiver = nullptr;
        link->links.linkBefore(entity.listener.subscriptions);
        const auto route = routing.resolve(kind);
        link->registration = routing.subscribe(receiver, entity.listener, route.messageId, {&entity, route.handler, 0}, *link, 0);
        link->receiver = receiver;
    };
    for (const auto kind : localRoutes) subscribe(kind, entity.receiver.data());
    for (const auto kind : engineRoutes) subscribe(kind, routing.engineReceiver);
    assignLegacyMenuMessages(entity.messages, layout.messages, routing.assets);
}

namespace {

void registerLegacyMenuEntityActions(LegacyMenuEntity& entity, const LegacyMenuEntityActions& actions) {
    constexpr const char* names[]{
        "MsgStartFader", "MsgIgnoreInput", "MsgRestoreInput", "MsgStartAEAnim", "MsgStartMenuTimer",
        "MsgLoadMenu", "MsgLoadLevel", "MsgCheckPackLevel", "MsgPapayaScreenAction", "MsgPlayMusic",
        "MsgLoadMenuContext", "MsgActivateLevelButton", "MsgDeselectButton", "MsgZoomPic", "MsgSlideIn",
        "MsgZoomOut", "MsgSwapCheckbox", "MsgEraseProfile", "MsgExitGame", "MsgWickmanSound",
        "MsgHideTutorial", "MsgActivateTutorial", "MsgCheckNewGame", "MsgShowTapjoy", "MsgCheckCasual",
        "MsgPopupJunk", "MsgShowLeaderboard", "MsgGoToPOTDMenu", "MsgShowBuyGame", "MsgShowBuyPack",
        "MsgShowBuyPOTD", "MsgShowBuyAds", "MsgShowAchievements", "MsgShowPapayaBanner", "MsgHidePapayaBanner",
        "MsgShowPapaya", "MsgPapayaNews", "MsgPapayaRecommend", "MsgSpendPapayas", "MsgShowMusicLibrary",
        "MsgShowMoreGames", "MsgLoadAppPlace", "MsgExitGameAndroid", "MsgGetFullVersion", "MsgSwitchFlameSize",
        "MsgShowBBBMoreGames", "MsgShowOffers", "MsgShowAboutMenu", "MsgShowUrl", "MsgShowFacebook",
        "MsgShowTwitter", "MsgGoToPOTD_Level_Or_Ad", "MsgGameButtonShow", "MsgSetupPOTD", "MsgBuyItem"
    };
    for (auto* name : names) {
        void* temporary = cloneLegacyMenuMemberAction({0, &entity, actions.resolve(name), 0},
            actions.memberDispatch, actions.allocator);
        const MenuCleanup dropAction{[&] {
            auto& action = *static_cast<LegacyMenuMemberAction*>(temporary);
            deleteLegacyMenuActionImplementation(action.dispatch, actions.baseDispatch, sizeof(action), actions.allocator);
        }};
        const auto* key = actions.makeName(name);
        const MenuCleanup dropName{[&]() noexcept { actions.table.storage.releaseString(key); }};
        auto& slot = entity.actions.findOrInsert(key, actions.table);
        assignLegacyMenuAction(slot, temporary, actions.table.cloneAction, actions.destroyAction);
    }
}

}

void constructLegacyMenuEntity(LegacyMenuEntity& entity, void* context, const char* asset,
        const LegacyMenuEntityConstruction& construction) {
    const auto& assets = construction.startup.assets;
    initializeLegacyMenuEntityStorage(entity, context, asset, construction.startup);
    try {
        auto* storage = assets.allocate(sizeof(LegacyMenuAssetRoot));
        if (!storage) throw std::bad_alloc();
        auto& root = *new (storage) LegacyMenuAssetRoot{};
        const auto releaseRoot = [&]() noexcept {
            destroyLegacyMenuRoot(root, assets);
            assets.releaseStorage(&root);
        };
        void* reader;
        try {
            reader = construction.openReader(asset);
        } catch (...) {
            releaseRoot();
            throw;
        }
        const MenuCleanup close{[&] { construction.closeReader(reader); }};
        try {
            construction.readLayout(root, reader);
            constructLegacyMenuEntityControls(entity, root, assets, construction.constructControl, construction.destroyControl);
            registerLegacyMenuEntityRoutes(entity, root, construction.routing);
            registerLegacyMenuEntityActions(entity, construction.actions);
            assignLegacyMenuButtonMappings(entity.mappings, root.buttonMappings, assets);
            entity.pressTimes.fill(0);
        } catch (...) {
            releaseRoot();
            throw;
        }
        releaseRoot();
        construction.clearTickTime();
    } catch (...) {
        while (entity.controls.last != entity.controls.first) {
            if (auto* control = *--entity.controls.last) construction.destroyControl(control);
        }
        if (entity.controls.first) assets.releaseStorage(entity.controls.first);
        destroyLegacyMenuMessages(entity.messages, assets);
        destroyLegacyMenuButtonMappings(entity.mappings, assets);
        eraseLegacyMenuActionSubtree(entity.actions.root, {construction.actions.destroyAction, assets.releaseString, assets.releaseStorage});
        assets.releaseString(entity.asset);
        construction.startup.destroyReceiver(entity.receiver.data());
        construction.destroyListener(&entity.listener);
        throw;
    }
}

void destroyLegacyMenuEntity(LegacyMenuEntity& entity, const LegacyMenuEntityDisposal& disposal) {
    const auto& assets = disposal.assets;
    entity.dispatch = disposal.menuDispatch;
    // The original unwinds members in this same reverse order if a notification or destructor throws.
    const MenuCleanup controls{[&]() noexcept {
        if (entity.controls.first) assets.releaseStorage(entity.controls.first);
    }};
    const MenuCleanup messages{[&]() noexcept { destroyLegacyMenuMessages(entity.messages, assets); }};
    const MenuCleanup mappings{[&]() noexcept { destroyLegacyMenuButtonMappings(entity.mappings, assets); }};
    const MenuCleanup listener{[&] { disposal.destroyListener(&entity.listener); }};
    const MenuCleanup receiver{[&] { disposal.destroyReceiver(entity.receiver.data()); }};
    const MenuCleanup tree{[&] {
        eraseLegacyMenuActionSubtree(entity.actions.root, {disposal.destroyAction, assets.releaseString, assets.releaseStorage});
    }};
    const MenuCleanup asset{[&]() noexcept { assets.releaseString(entity.asset); }};
    const MenuCleanup sounds{[&]() noexcept {
        if (entity.sounds.first) assets.releaseStorage(entity.sounds.first);
    }};
    const auto makeNotice = [&](std::uintptr_t dispatch, const char* name) -> LegacyNamedMenuMessage {
        try {
            return {{dispatch, 0}, disposal.emptyString, disposal.makeNoticeName(name)};
        } catch (...) {
            assets.releaseString(disposal.emptyString);
            throw;
        }
    };
    {
        auto notice = makeNotice(disposal.localDispatch, MenuUnloadNotice::type.data());
        const MenuCleanup releaseNotice{[&]() noexcept {
            destroyLegacyNamedMenuMessage(notice, disposal.localDispatch, disposal.messageBaseDispatch, assets, false);
        }};
        disposal.checkThread();
        disposal.send(entity.receiver.data(), notice, menuUnloadMessage);
    }
    auto notice = makeNotice(disposal.globalDispatch, MenuUnloadGlobalNotice::type.data());
    const MenuCleanup releaseNotice{[&]() noexcept {
        destroyLegacyNamedMenuMessage(notice, disposal.globalDispatch, disposal.messageBaseDispatch, assets, false);
    }};
    disposal.assignNoticeName(notice.event, MenuUnloadGlobalNotice::type);
    assets.assignString(notice.sender, entity.asset);
    auto* engine = disposal.engineReceiver();
    disposal.checkThread();
    disposal.send(engine, notice, menuUnloadGlobalMessage);
    if (entity.controls.first) {
        auto remaining = entity.controls.last - entity.controls.first;
        while (remaining) {
            if (auto* control = entity.controls.first[--remaining]) disposal.destroyControl(control);
        }
        entity.controls.last = entity.controls.first;
    }
}

void deleteLegacyMenuEntity(LegacyMenuEntity& entity, const LegacyMenuEntityDisposal& disposal) {
    destroyLegacyMenuEntity(entity, disposal);
    disposal.assets.releaseStorage(&entity);
}

void releaseMenuSounds(MenuEntityState& menu) {
    for (auto& sound : menu.sounds) {
        if (sound->isPlaying()) sound->stop();
        sound.reset();
    }
    menu.sounds.clear();
}

MenuControl* findMenuControl(const MenuEntityState& menu, std::string_view name) noexcept {
    for (auto* control : menu.controls) {
        if (control->element.name == name) return control;
    }
    return nullptr;
}

void hideMoreGamesButton(MenuEntityState& menu) {
    if (auto* button = findMenuControl(menu, "moreGamesButton")) {
        button->enable(false);
        button->setVisible(false);
    }
}

void StageSelectionMenu::beforeLoad(std::string_view asset) noexcept {
    constexpr std::string_view prefix = "xml_bin/stage_", suffix = "_selection.bin";
    active = asset.size() == prefix.size() + 1 + suffix.size() &&
        asset.substr(0, prefix.size()) == prefix && asset.substr(prefix.size() + 1) == suffix &&
        asset[prefix.size()] >= '1' && asset[prefix.size()] <= '8';
    if (active) stage = asset[prefix.size()] - '0';
}

void SimpleSelectorState::setState(int next) noexcept {
    elapsed = 0.0f;
    state = next;
}

void SimpleSelectorState::increment(float dt, int milliseconds, int next) noexcept {
    if (advanceSelectorClock(*this, dt, static_cast<float>(milliseconds) * 0.001f)) state = next;
}

void SimpleSelectorState::tick(float dt) noexcept {
    if (!advanceSelectorClock(*this, dt, 0.5f)) return;
    static constexpr std::array<std::uint8_t, 10> next{0, 0, 3, 4, 0, 3, 0, 0, 0, 9};
    state = static_cast<unsigned>(state) < next.size() ? next[state] : 0;
}

bool MenuSelectorButtonState::hasSlidIn() const noexcept { return slidIn; }

void MenuSelectorPurchaseNotice::dismiss() noexcept { showing = false; }

void MenuSelectorButtonState::touchDown(int x, int y, const MenuTouchButton& button, MenuButtonVisual& card,
        MenuSelectorPurchaseNotice& notice, MenuSelectorPressHost& host) const {
    const auto point = touchPoint(x, y);
    if (host.withinBaseButton(point) && !host.isLevelUnlocked(level)) {
        host.baseTouchDown(x, y);
        if (!notice.showing) {
            notice.showing = true;
            host.showPurchaseNotice();
        }
        return;
    }
    if (host.withinBaseButton(point) && button.owner.acceptsInput && !button.pressedArtwork && button.darken)
        card.setColor(191, 191, 191, card.alpha());
    host.baseTouchDown(x, y);
}

void MenuSelectorButtonState::touchUp(int x, int y, MenuSelectorPressHost& host) const {
    host.baseTouchUp(x, y);
}

void MenuSelectorButtonState::undoDown(const MenuTouchButton& button, MenuButtonVisual& card,
        MenuSelectorPressHost& host) const {
    if (!host.isLevelUnlocked(level)) return;
    if (!button.pressedArtwork && button.darken && button.down && button.owner.acceptsInput)
        card.setColor(255, 255, 255, card.alpha());
    host.baseUndoDown();
}

void MenuSelectorButtonState::activate(std::string_view target, const MenuTouchButton& button, MessageReceiver& messages,
        const MenuSelectorProgress& data, MenuSelectorActivationHost& host) {
    const auto& name = button.element.name;
    if (!matchesMenuElement(target, name)) return;
    if (allowZoom) {
        if (animation.state == 0 || animation.state == 9) {
            MenuHideLevelButtonsNotice notice(ordinal);
            messages.send(notice, hideLevelButtonsMessage);
            return;
        }
        if (animation.state != 4 && animation.state != 7) return;
    }
    const auto preceding = static_cast<std::uint32_t>(level) - 1;
    const auto& scores = data.progress.levels;
    const float score = preceding < scores.size() ? scores[preceding].score : 0.0f;
    const float bronze = level != 0 ? data.catalog[preceding].medals.bronze : 0.0f;
    if (!host.isAdFree() && bronze < score && host.haveLevelByName(name)) showPurchasedNumber = false;
    if (showPurchasedNumber) {
        if (host.isAdFree() || host.haveLevelByName(name) || !(score > bronze)) return;
        if (auto* popup = host.findPurchasePopup(button.owner, "popUpElement")) {
            const bool pack = host.playingPack();
            const bool affordable = host.canAfford("levels", level);
            host.setCanAfford(popup, affordable, level, pack);
        }
        return;
    }
    if (!allowZoom) {
        MenuHideLevelButtonsNotice notice(ordinal);
        messages.send(notice, hideLevelButtonsMessage);
    }
    MenuTargetNotice notice("MsgLevelSelected", name);
    messages.send(notice, selectorLevelSelectedMessage);
    startScale = 1.0f;
    animation.setState(6);
    const auto view = host.viewportSize();
    startPosition = {static_cast<float>(view[0] / 2), static_cast<float>(view[1] / 2)};
    if (host.platform() != 5) host.playLevelSound("audio/sfx/start_level.wav", 1.0f);
}

MenuSelectorVisuals MenuSelectorButtonArtwork::visuals(MenuSpriteSurface& primary) const noexcept {
    return {primary, *number, {lock.get(), flame.get(), price.get()}, *card, medal.get()};
}

void MenuSelectorButtonState::initializeVisualState(MenuTouchButton& button, MenuSpriteSurface& primary,
        const MenuSelectorSpriteState& sprite, unsigned index, int platform, int viewportWidth) {
    ordinal = index;
    pulseElapsed = 0.0f;
    animation.fraction = 0.0f;
    selectionPosition = {};
    slidIn = slidingOut = false;
    pulseReversed = allowZoom = true;
    center = platform == 1 ? std::array{384, 512} : std::array{160, 240};
    selectionDepth = platform == 1 ? 20 : 10;
    button.MenuControl::enable(false);
    primary.setVisible(false);
    animation.setState(0);
    startPosition = {sprite.position.x - static_cast<float>(viewportWidth), sprite.position.y};
    returnPosition = sprite.position;
    primary.setColor(255, 255, 255, 255);
    startScale = returnScale = sprite.scale.x;
}

std::array<int, 2> selectorBadgeCell(float score, const MedalThresholds& medals, bool showPurchasedNumber) noexcept {
    if (!(score < medals.gold)) return {2, 0};
    if (!(score < medals.silver)) return {1, 0};
    return {0, showPurchasedNumber ? 1 : 0};
}

MenuSelectorButtonArtwork MenuSelectorButtonState::makeArtwork(MenuTouchButton& button, MenuSpriteSurface& primary,
        const MenuSelectorSpriteState& sprite, const MenuLevelButtonData& data, int platform,
        const LevelProgress& progress, const std::vector<LevelDefinition>& catalog, MenuSelectorArtworkHost& host) {
    level = static_cast<int>(data.levelIndex);
    const auto index = data.levelIndex;
    const auto getScore = [&](std::uint32_t i) { return i < progress.levels.size() ? progress.levels[i].score : 0.0f; };
    const float score = getScore(index);
    const auto& info = catalog[index];
    const float precedingScore = index ? getScore(index - 1) : 0.0f;
    const float precedingBronze = index ? catalog[index - 1].medals.bronze : 0.0f;
    showPurchasedNumber = needsPreviousLevelBronze(index, precedingScore, precedingBronze);
    showNumber = score >= info.medals.bronze;
    const int badgeWidth = platform == 1 ? 290 : 145, badgeHeight = platform == 1 ? 494 : 247;
    const auto [badgeX, badgeY] = selectorBadgeCell(score, info.medals, showPurchasedNumber);

    MenuSelectorButtonArtwork art;
    const auto place = [&](MenuSpriteSurface& image, float depth, Vec2 position, Vec2 scale) {
        image.setVisible(false);
        image.setDepth(depth);
        image.setPosition(position);
        image.setScale(scale);
    };
    const float baseDepth = static_cast<float>(static_cast<int>(static_cast<unsigned>(button.depth) + ordinal + 1));
    art.number = host.createSelectorSprite("gfx/menus/hud_parts01");
    art.number->setMask(badgeX * badgeWidth, badgeY * badgeHeight, badgeWidth, badgeHeight);
    art.number->setVisible(false);
    primary.setDepth(baseDepth);
    art.number->setDepth(baseDepth - 1.0f);
    art.number->setPosition(sprite.position);
    art.number->setScale(sprite.scale);
    if (!info.bonusLayout.empty() && info.bonusLayout.front() != '\0') {
        art.medal = host.createSelectorSprite("gfx/menus/hud_parts01");
        art.medal->setMask(badgeWidth, badgeHeight, badgeWidth, badgeHeight / 4);
        place(*art.medal, baseDepth - 2.0f, sprite.position, sprite.scale);
    }
    const auto& image = data.button.sprites.front();
    const int maskWidth = image.right - image.left, maskHeight = image.bottom - image.top;
    const Vec2 cardSize{static_cast<float>(maskWidth), static_cast<float>(maskHeight)};
    art.card = host.createSelectorSprite("gfx/menus/card_bg");
    art.card->setVisible(false);
    art.card->setDepth(static_cast<float>(static_cast<int>(static_cast<unsigned>(button.depth) + ordinal + 2)));
    art.card->setPosition({static_cast<float>(image.x), static_cast<float>(image.y)});
    art.card->setMask(image.left, image.top, maskWidth, maskHeight);
    art.cardNominalSize = {image.drawWidth, image.drawHeight};
    art.card->setScale(button.element.scale);

    art.lock = host.createSelectorSprite("gfx/menus/lock");
    const Vec2 lockSize = art.lock->animationSize();
    place(*art.lock, baseDepth - 1.0f, {
        cardSize.x * sprite.scale.x * 0.5f + sprite.position.x - lockSize.x * sprite.scale.x * 0.5f,
        cardSize.y * sprite.scale.y * 0.5f + sprite.position.y - lockSize.y * sprite.scale.y * 0.5f
    }, sprite.scale);
    art.price = host.createSelectorPrice("font/burntherope", {U"120", 4}, 8, 100, 100, 1.0f);
    place(*art.price, baseDepth - 1.0f, {
        35.0f * sprite.scale.x + sprite.position.x, (cardSize.y - 45.0f) * sprite.scale.y + sprite.position.y
    }, {sprite.scale.x, sprite.scale.x});
    art.flame = host.createSelectorSprite("gfx/Flame_01");
    const Vec2 flameSize = art.flame->animationSize();
    place(*art.flame, baseDepth - 1.0f, {
        sprite.scale.x * 0.5f * (flameSize.x + 4.0f) + sprite.position.x,
        ((cardSize.y - 15.0f) - flameSize.y) * sprite.scale.y + sprite.position.y
    }, sprite.scale);
    const bool unlocked = host.isLevelUnlocked(level);
    if (!host.isAdFree() && (index == 0 || (precedingScore > precedingBronze && host.haveLevelByName(button.element.name))))
        return art;
    if (!unlocked) {
        primary.setVisible(false);
        button.MenuControl::enable(false);
        showPurchasedNumber = true;
        primary.setColor(151, 151, 151, art.card->alpha() / 2);
        art.card->setColor(151, 151, 151, art.card->alpha() / 2);
        if (art.medal) art.medal->setColor(151, 151, 151, art.card->alpha() / 2);
    }
    return art;
}

void sendMenuSelectorSlideIn(MessageReceiver& menu, std::string_view target) {
    MenuTargetNotice notice("MsgSlideIn", target);
    menu.send(notice, selectorSlideInMessage);
}

bool MenuSelectorButtonState::buttonReady() const noexcept {
    return (static_cast<unsigned>(animation.state) & ~4u) == 0 || animation.state == 9;
}

void MenuSelectorButtonState::setAllowZoom(bool enabled) noexcept { allowZoom = enabled; }

bool MenuSelectorButtonState::withinButton(Vec2 point, Vec2 spritePosition, Vec2 drawScale, int width, int height) noexcept {
    return point.x >= spritePosition.x &&
        point.x <= spritePosition.x + static_cast<float>(truncateFloatToInt(static_cast<float>(width) * drawScale.x)) &&
        point.y >= spritePosition.y &&
        point.y <= spritePosition.y + static_cast<float>(truncateFloatToInt(static_cast<float>(height) * drawScale.y));
}

float cubicInterpolate(float first, float start, float end, float last, float progress) noexcept {
    const float curvature = (start - first) + (last - end);
    return ((end - first) + ((first - start) + (curvature * progress - curvature)) * progress) * progress + start;
}

void MenuZoomPictureState::zoomOut(std::string_view target, std::string_view name, Vec2 position, float length) noexcept {
    if (!matchesMenuElement(target, name) || positionState != 1 || transition == 2) return;
    elapsed = 0.0f;
    startPosition = position;
    destinationOffset = {-originalPosition[0], -originalPosition[1]};
    duration = length;
    transition = 2;
}

void MenuZoomPictureState::zoomIn(std::string_view target, std::string_view name, Vec2 position,
        std::array<int, 2> focus, std::array<int, 2> viewport, float length) noexcept {
    if (!matchesMenuElement(target, name) || positionState != 2 || transition == 1) return;
    elapsed = 0.0f;
    startPosition = position;
    destinationOffset = {
        std::max(0, truncateFloatToInt(static_cast<float>(focus[0]) * zoomScale) - viewport[0] / 2),
        std::max(0, truncateFloatToInt(static_cast<float>(focus[1]) * zoomScale) - viewport[1] / 2)
    };
    duration = length;
    transition = 1;
}

bool MenuMapSelectorState::buttonReady() const noexcept { return !fadingOut && !fadingIn; }

void MenuMapSelectorState::zoomStarted() noexcept {
    elapsed = 0.0f;
    fadingOut = true;
    fadingIn = false;
}

void MenuMapSelectorState::menuLoaded() noexcept {
    elapsed = 0.0f;
    fadingIn = true;
    fadingOut = false;
}

void MenuConfirmPopupState::setVisible(bool visible, MenuConfirmPopupHost& host) const {
    using Part = MenuConfirmPart;
    host.showPart(Part::Confirm, visible);
    host.enablePart(Part::Confirm, visible);
    host.showPart(Part::Cancel, visible);
    host.enablePart(Part::Cancel, visible);
    host.showPart(Part::Message, visible);
    host.showPart(Part::Background, visible);
    host.showPart(Part::Detail, visible);
    host.showPart(Part::Flame, visible);
}

void MenuConfirmPopupState::tick(float dt, MenuControl& base, MenuConfirmPopupHost& host) const {
    using Part = MenuConfirmPart;
    base.MenuControl::tick(dt);
    host.tickPart(Part::Confirm, dt);
    host.tickPart(Part::Cancel, dt);
    host.tickPart(Part::GetFlames, dt);
    host.tickPart(Part::Message, dt);
}

void MenuConfirmPopupState::setCanAfford(bool affordable, int index, bool isPack, MenuConfirmPopupHost& host,
        bool offerFlameShop) {
    using Part = MenuConfirmPart;
    pack = isPack;
    level = index;
    host.enableMenu(false);
    host.enableScroll(false);
    if (affordable) {
        host.writePart(Part::Message, levelPurchasePrompt(true, false));
        host.writePart(Part::Detail, levelPurchasePrompt(true, true));
        host.enablePart(Part::Cancel, true);
        setVisible(true, host);
        return;
    }
    host.showPart(Part::Flame, false);
    host.showPart(Part::Confirm, false);
    host.enablePart(Part::Confirm, false);
    host.showPart(Part::Cancel, true);
    host.showPart(Part::Background, true);
    host.writePart(Part::Message, levelPurchasePrompt(false, false));
    if (offerFlameShop) host.writePart(Part::Detail, levelPurchasePrompt(false, true));
    host.showPart(Part::Detail, offerFlameShop);
    host.enablePart(Part::Cancel, true);
    host.showPart(Part::Message, true);
    host.enablePart(Part::GetFlames, offerFlameShop);
    host.showPart(Part::GetFlames, offerFlameShop);
}

void MenuConfirmPopupState::buttonPressed(std::string_view sender, MenuConfirmPopupHost& host,
        MenuConfirmPopupActions& actions) const {
    using Part = MenuConfirmPart;
    if (sender == "confirmButton") {
        host.enableScroll(true);
        if (actions.buyLevel(pack ? "pack_levels" : "levels", level)) {
            actions.loadBoughtLevel(level, pack);
            actions.playPurchaseSound("audio/sfx/start_level.wav", 1.0f);
        }
    } else if (sender == "cancelButton") {
        host.enablePart(Part::GetFlames, false);
        host.showPart(Part::GetFlames, false);
        host.enableMenu(true);
        for (const auto name : {"nextLevel", "unlock1", "unlock2", "unlock3", "unlock4", "unlock5"})
            actions.disableControl(name);
        actions.showConfirmation(false);
        host.enableScroll(true);
    } else if (sender == "getFlamesButton") {
        actions.startPurchaseFade(1.0f, 0.0f, 0.0f);
        actions.openPurchaseContext("buy_flames");
    }
}

void MenuConfirmPopupState::showOutOfOrder(MenuConfirmPopupHost& host, MenuConfirmDismissHost& dismiss) const {
    using Part = MenuConfirmPart;
    host.enableMenu(false);
    host.enableScroll(false);
    host.showPart(Part::Confirm, false);
    host.enablePart(Part::Confirm, false);
    host.showPart(Part::Cancel, true);
    host.enablePart(Part::Cancel, true);
    host.showPart(Part::Background, true);
    host.writePart(Part::Message, "LEVEL_PURCAHSE_OUT_OF_ORDER");
    dismiss.writeDismissLabel("DISMISS");
    dismiss.positionDismissLabel({120.0f, 300.0f});
    const float height = static_cast<float>(dismiss.dismissLabelHeight());
    const float width = static_cast<float>(dismiss.dismissLabelWidth());
    dismiss.setDismissBounds(dismiss.dismissLabelPosition(), {width, height});
    host.showPart(Part::Message, true);
}

MenuConfirmPopupLifetime::MenuConfirmPopupLifetime(const MenuConfirmData& data, MessageReceiver& engine,
        MenuConfirmPopupLifetimeHost& host, MenuConfirmPopupActions& actions)
    : host_(host), actions_(actions) {
    using Part = MenuConfirmPart;
    host_.buildPopupElement(data.element);
    host_.buildPopupBackground(data.sprite);
    host_.buildPopupButton(Part::Confirm, data.buttons[1]);
    host_.buildPopupButton(Part::Cancel, data.buttons[2]);
    host_.buildPopupButton(Part::GetFlames, data.buttons[0]);
    host_.buildPopupText(Part::Message, data.texts[0]);
    host_.buildPopupText(Part::Detail, data.texts[1]);
    const auto message = host_.measurePopupText(Part::Message);
    const auto detail = host_.measurePopupText(Part::Detail);
    host_.positionPopupDetail({detail.position.x,
        (static_cast<float>(message.height) + message.position.y) + static_cast<float>(detail.height)});
    host_.buildPopupFlame("gfx/menus/flame_pack01", {32.0f, 32.0f}, {144.0f, 200.0f});
    state.setVisible(false, host_);
    pressed_.emplace(engine, confirmPopupPressedMessage, this, [](void* target, const ReceivedMessage& message) {
        auto& self = *static_cast<MenuConfirmPopupLifetime*>(target);
        self.state.buttonPressed(static_cast<const MenuTargetNotice&>(message).sender, self.host_, self.actions_);
    });
    host_.enablePart(Part::GetFlames, false);
    host_.showPart(Part::GetFlames, false);
}

MenuConfirmPopupLifetime::~MenuConfirmPopupLifetime() {
    using Part = MenuConfirmPart;
    for (const auto part : {Part::Confirm, Part::Cancel, Part::Message, Part::Background, Part::Detail, Part::Flame, Part::GetFlames})
        host_.destroyPopupPart(part);
}

void MenuMapSelectorState::tick(float dt, MenuTouchButton& button, MenuSpriteControl& marker) {
    button.MenuTouchButton::tick(dt);
    if (!fadingIn && !fadingOut) return;
    elapsed += dt;
    const float fraction = std::min(1.0f, elapsed * 5.0f);
    const float opacity = fadingOut ? 1.0f - fraction : fraction;
    const auto alpha = static_cast<std::uint8_t>(truncateFloatToInt(opacity * 255.0f));
    button.artwork->setColor(255, 255, 255, alpha);
    marker.setColor(255, 255, 255, alpha);
    if (opacity >= 1.0f) fadingIn = fadingOut = false;
}

void fitMenuZoomBlur(MenuSpriteSurface& blur, Vec2 primaryPosition, Vec2 primaryScale, Vec2 blurScaleDivisor) {
    blur.setScale({primaryScale.x / blurScaleDivisor.x, primaryScale.y / blurScaleDivisor.y});
    blur.setPosition(primaryPosition);
}

MenuZoomPose MenuZoomPictureState::sample(float fraction) const noexcept {
    const float t = fraction < 1.0f ? fraction : 1.0f;
    const auto ease = [t](float from, float to) { return cubicInterpolate(from, from, to, from, t); };
    const bool zoomingOut = transition == 2;
    const float scale = zoomingOut ? ease(zoomScale, originalScale) : ease(originalScale, zoomScale);
    const Vec2 position{ease(startPosition.x, static_cast<float>(-destinationOffset[0])),
        ease(startPosition.y, static_cast<float>(-destinationOffset[1]))};
    const auto alpha = truncateFloatToInt((zoomingOut ? 1.0f - t : t) * 255.0f);
    return {position, scale, static_cast<std::uint8_t>(alpha)};
}

void MenuZoomPictureState::tick(float dt, MenuSpriteControl& primary, MenuSpriteSurface& blur, Vec2 blurScaleDivisor) {
    primary.MenuSpriteControl::tick(dt);
    if (transition == 0) return;
    elapsed += dt;
    const float fraction = elapsed / duration;
    const auto [position, scale, alpha] = sample(fraction);
    primary.surface->setScale({scale, scale});
    primary.surface->setPosition(position);
    blur.setColor(255, 255, 255, alpha);
    fitMenuZoomBlur(blur, position, {scale, scale}, blurScaleDivisor);
    if (!(fraction < 1.0f)) {
        positionState = transition;
        transition = 0;
    }
}

void MenuSelectorButtonState::hideForSelection(std::string_view target, std::string_view name, Vec2 spritePosition,
        float spriteScale) noexcept {
    if (!matchesMenuElement(target, name) || (animation.state != 0 && animation.state != 9)) return;
    animation.setState(5);
    startPosition = spritePosition;
    startScale = spriteScale;
}

void MenuSelectorButtonState::restartIfIdle(Vec2 spritePosition, float spriteScale) noexcept {
    if (animation.state != 4) return;
    animation.setState(7);
    startPosition = spritePosition;
    startScale = spriteScale;
}

void MenuSelectorButtonState::slideOut(Vec2 spritePosition) noexcept {
    slidingOut = true;
    startPosition = spritePosition;
    animation.setState(8);
}

void MenuSelectorVisuals::setPosition(MenuElementState& element, Vec2 position, Vec2 scaledPosition, Vec2 spriteScale) const {
    setMenuElementPosition(element, position, scaledPosition);
    primary.setPosition(position);
    levelNumber.setPosition(position);
    const Vec2 artworkSize = artwork.animationSize();
    const Vec2 lockSize = purchase[0]->animationSize();
    purchase[0]->setPosition({
        artworkSize.x * spriteScale.x * 0.5f + position.x - lockSize.x * spriteScale.x * 0.5f,
        artworkSize.y * spriteScale.y * 0.5f + position.y - lockSize.y * spriteScale.y * 0.5f
    });
    const Vec2 costSize = purchase[1]->animationSize();
    purchase[1]->setPosition({
        0.5f * spriteScale.x * (costSize.x + 4.0f) + position.x,
        ((artworkSize.y - 15.0f) - costSize.y) * spriteScale.y + position.y
    });
    purchase[2]->setPosition({35.0f * spriteScale.x + position.x, (artworkSize.y - 45.0f) * spriteScale.y + position.y});
    artwork.setPosition(position);
    if (medal) medal->setPosition(position);
}

void MenuSelectorVisuals::setScale(Vec2 primaryScale, Vec2 accessoryScale) const {
    primary.setScale(primaryScale);
    levelNumber.setScale(accessoryScale);
    for (auto* visual : purchase) visual->setScale(accessoryScale);
    artwork.setScale(accessoryScale);
    if (medal) medal->setScale(accessoryScale);
}

void MenuSelectorButtonState::slideIn(MenuControl& button, const MenuSelectorVisuals& visuals, MenuSelectorAccess& access) {
    button.enable(true);
    animation.setState(1);
    visuals.primary.setVisible(true);
    const bool hasNumber = showNumber || showPurchasedNumber;
    visuals.levelNumber.setVisible(hasNumber && access.isLevelUnlocked(level));
    if (!access.isAdFree()) {
        visuals.levelNumber.setVisible(hasNumber && access.haveItem("levels", level));
        for (auto* visual : visuals.purchase) visual->setVisible(!access.haveItem("levels", level));
    }
    visuals.artwork.setVisible(true);
    if (visuals.medal) visuals.medal->setVisible(true);
    slidIn = true;
}

float selectorPreviewDepth(const MenuSelectorSpriteState& sprite) noexcept {
    const float distance = std::abs((sprite.position.x - 160.0f) + sprite.artworkWidth * 0.5f);
    return static_cast<float>(static_cast<double>(distance) * 0.01 + 10.0);
}

void MenuSelectorVisuals::setPreviewDepth(float depth) const {
    primary.setDepth(depth);
    levelNumber.setDepth(depth - 1.0f);
    for (auto* visual : purchase) visual->setDepth(depth - 1.0f);
    artwork.setDepth(depth + 1.0f);
    if (medal) medal->setDepth(depth - 2.0f);
}

void MenuSelectorButtonState::tick(float dt, int viewportWidth, MenuElementState& element,
        const MenuSelectorSpriteState& sprite, const MenuSelectorVisuals& visuals, MenuSelectorFrameHost& host) {
    const int state = animation.state;
#ifdef __EMSCRIPTEN__
    if (state != 4) {
        tickMotion(dt, viewportWidth, element, sprite, host, &visuals);
        if (animation.state == 4) visuals.setPreviewDepth(10.0f);
    }
#else
    if (state == 4) {
        const float depth = selectorPreviewDepth(sprite);
        if (std::islessgreater(depth, sprite.depth)) visuals.setPreviewDepth(depth);
    } else {
        tickMotion(dt, viewportWidth, element, sprite, host, &visuals);
    }
#endif
    host.tickButton(dt);
}

void MenuSelectorButtonState::tickMotion(float dt, int viewportWidth, MenuElementState& element,
        const MenuSelectorSpriteState& sprite, MenuSelectorFrameHost& host, const MenuSelectorVisuals* visuals) {
    const int state = animation.state;
    if (state >= 1 && state <= 9 && state != 4) {
        animation.tick(state == 6 ? dt / launchTimeScale : dt);
        const float t = animation.fraction;
        const auto ease = [t](float start, float end) { return cubicInterpolate(start, start, end, start, t); };
        const auto place = [&](Vec2 position) { host.setPosition(position, element.scaledPosition); };
        const auto scale = [&](float value) {
            const Vec2 size{value, value};
            if (visuals) visuals->setScale(size, size);
            else host.setSpriteScale(size);
            element.scale = size;
        };
        const auto halfDrawSize = [&] {
            return std::array{
                truncateFloatToInt(static_cast<float>(sprite.width) * sprite.drawScale.x) / 2,
                truncateFloatToInt(static_cast<float>(sprite.height) * sprite.drawScale.y) / 2
            };
        };
        switch (state) {
        case 1:
        case 8:
            place({ease(startPosition.x, static_cast<float>(viewportWidth) + startPosition.x), startPosition.y});
            if (state == 1) {
                const Vec2 slideScale{startScale * t, startScale};
                if (visuals) visuals->setScale(slideScale, slideScale);
                else host.setSpriteScale(slideScale);
            }
            break;
        case 2:
        case 5: {
            Vec2 destination = selectionPosition;
            if (state == 2) {
                const auto half = halfDrawSize();
                destination = {
                    static_cast<float>(static_cast<int>(static_cast<unsigned>(center[0]) - static_cast<unsigned>(half[0]))),
                    static_cast<float>(static_cast<int>(static_cast<unsigned>(center[1]) - static_cast<unsigned>(half[1])))
                };
            }
            place({ease(startPosition.x, destination.x), ease(startPosition.y, destination.y)});
            if (t >= 1.0f) {
                const auto half = halfDrawSize();
                startPosition = {static_cast<float>(half[0]) + sprite.position.x, static_cast<float>(half[1]) + sprite.position.y};
                if (state == 5) startScale = sprite.scale.x;
            }
            break;
        }
        case 3:
        case 6: {
            const float value = state == 3 ? cubicInterpolate(0.0f, startScale, 1.0f, startScale, t) : ease(startScale, 2.0f);
            scale(value);
            place({startPosition.x - static_cast<float>(sprite.width) * 0.5f * value,
                startPosition.y - static_cast<float>(sprite.height) * 0.5f * value});
            if (t >= 1.0f) {
                if (state == 3) {
                    startPosition = sprite.position;
                    startScale = sprite.scale.x;
                } else host.finishSelectionScale(element.name);
            }
            break;
        }
        case 7:
            scale(ease(startScale, returnScale));
            place({ease(startPosition.x, returnPosition.x), ease(startPosition.y, returnPosition.y)});
            break;
        case 9: {
            const float v = startScale, crest = v + 0.1f, low = v + 0.025f, high = v + 0.075f;
            const float value = pulseReversed ? cubicInterpolate(v, low, high, crest, t) : cubicInterpolate(crest, high, low, v, t);
            if (t >= 1.0f) {
                pulseElapsed = 0;
                pulseReversed = !pulseReversed;
            }
            scale(value);
            const float difference = v - value;
            place({static_cast<float>(sprite.width) * 0.5f * difference + returnPosition.x,
                static_cast<float>(sprite.height) * 0.5f * difference + returnPosition.y});
            break;
        }
        }
    }
}

void MenuScrollableState::initialize(Vec2 position, Vec2 size) noexcept {
    dragOrigin = olderDrag = position;
    dragX = previousDragX = position.x;
    dragY = previousDragY = position.y;
    previousVelocity = {};
    momentum = verticalMomentum = 0.0f;
    accumulator = dragOffset = 0.0f;
    stepped = sampleNextDrag = false;
    dragRange = std::sqrt(size.y * size.y + size.x * size.x);
}

bool MenuScrollableState::withinRange(Vec2 point) const noexcept {
    const float dx = dragOrigin.x - point.x, dy = dragOrigin.y - point.y;
    return !(std::sqrt(dy * dy + dx * dx) >= dragRange);
}

void MenuScrollableState::touchDown(int x, int y, const MenuEntityState& owner, const MenuScrollableHost& host) {
    const Vec2 point = touchPoint(x, y);
    if (!host.containsTouch(point) || !owner.acceptsInput) return;
    dragOrigin = olderDrag = point;
    dragX = previousDragX = point.x;
    dragY = previousDragY = point.y;
    momentum = verticalMomentum = 0.0f;
    sampleNextDrag = false;
}

void MenuScrollableState::touchDrag(int x, int y, const MenuEntityState& owner, const MenuScrollableHost& host) {
    if (!pressed || !owner.acceptsInput) return;
    const Vec2 point = touchPoint(x, y);
    if (!withinRange(point) && !host.containsTouch(point)) return;
    if (sampleNextDrag) {
        olderDrag = {previousDragX, previousDragY};
        previousDragX = dragX;
        previousDragY = dragY;
        sampleNextDrag = false;
    }
    dragX = point.x;
    dragY = point.y;
}

void MenuScrollableState::touchUp(int x, int y, const MenuEntityState& owner, MenuScrollableHost& host) {
    if (!pressed) return;
    const Vec2 point = touchPoint(x, y);
    if ((!withinRange(point) && !host.containsTouch(point)) || !owner.acceptsInput) return;
    verticalMomentum = (point.y - olderDrag.y) * 5.0f;
    momentum = (point.x - olderDrag.x) * 5.0f;
    host.newMomentum();
    olderDrag = {previousDragX, previousDragY};
    previousDragX = dragX;
    previousDragY = dragY;
    dragX = point.x;
    dragY = point.y;
}

void MenuScrollableState::tick(float dt, MenuScrollableHost& host) {
    constexpr float step = 0.005f;
    accumulator = dt + accumulator;
    stepped = false;
    previousVelocity = {momentum, verticalMomentum};
    previousDragX = dragX;
    previousDragY = dragY;
    while (accumulator > step) {
        host.updateMomentum();
        accumulator -= step;
        stepped = true;
    }
    sampleNextDrag = true;
}

void MenuScrollableState::updateMomentum(MenuScrollableHost& host) {
    momentum *= 0.99f;
    verticalMomentum *= 0.99f;
    if (std::abs(momentum) < 0.01f && momentum != 0.0f) host.zeroMomentum();
}

void MenuScrollableState::zeroMomentum() noexcept { momentum = 0.0f; }

MenuScrollableLifetime::MenuScrollableLifetime(MenuScrollableState& state, const MenuElementState& button,
        const MenuEntityState& owner, MessageReceiver& engine, MessageListener& listener, MenuScrollableHost& host)
    : state_(state), owner_(owner), host_(host),
      down_(listener, engine, selectorTouchDownMessage, this,
          [](void* context, const ReceivedMessage& message) {
              auto& self = *static_cast<MenuScrollableLifetime*>(context);
              const auto& touch = static_cast<const MenuSelectorTouchNotice&>(message);
              self.state_.touchDown(touch.x, touch.y, self.owner_, self.host_);
          }),
      up_(listener, engine, selectorTouchUpMessage, this,
          [](void* context, const ReceivedMessage& message) {
              auto& self = *static_cast<MenuScrollableLifetime*>(context);
              const auto& touch = static_cast<const MenuSelectorTouchNotice&>(message);
              self.state_.touchUp(touch.x, touch.y, self.owner_, self.host_);
          }),
      drag_(listener, engine, selectorTouchDragMessage, this,
          [](void* context, const ReceivedMessage& message) {
              auto& self = *static_cast<MenuScrollableLifetime*>(context);
              const auto& touch = static_cast<const MenuSelectorTouchNotice&>(message);
              self.state_.touchDrag(touch.x, touch.y, self.owner_, self.host_);
          }) {
    state_.initialize(button.position, button.scaledPosition);
}

void MenuSelectorCollectionState::touchDown(int x) noexcept {
    touching = true;
    touchX = x;
}

bool MenuSelectorCollectionState::beginSwipe(int x) noexcept {
    if (!scrolling || !zoomed || buttons.empty() || buttons.back().state.animation.state != 4) return false;
    touchDown(x);
    dragX = static_cast<float>(x);
    pressed = true;
    swiping = false;
    if (swipeSnapDistance != 0.0f) snapped = false;
    swipeSnapDistance = 0.0f;
    return true;
}

bool MenuSelectorCollectionState::dragSwipe(int x, float center, MenuSelectorCollectionHost& host) {
    const float current = static_cast<float>(x);
    if (!pressed || (!swiping && std::abs(current - static_cast<float>(touchX)) <= 8.0f)) return false;
    noteHorizontalDrag(x, host);
    const float distance = current - dragX;
    if (distance != 0.0f && buttons.size() > 1) moveCards(distance, center);
    dragX = current;
    swiping = true;
    snapped = false;
    return true;
}

void MenuSelectorCollectionState::endSwipe() noexcept {
    pressed = swiping = touching = false;
}

void MenuSelectorCollectionState::moveCards(float distance, float center) {
#ifdef __EMSCRIPTEN__
    wrappedCards = true;
#endif
    const float halfWrap = wrapWidth * 0.5f;
    for (const auto& button : buttons) {
        const auto& sprite = button.sprite;
        const float cardCenter = sprite.position.x + sprite.artworkWidth * 0.5f;
        const float offset = (cardCenter - center) + distance;
        const float wrapped = wrapWidth > 0.0f && std::abs(offset) > halfWrap
            ? std::remainder(offset, wrapWidth) : offset;
        const float x = (center - sprite.artworkWidth * 0.5f) + wrapped;
        button.frame.setPosition({x, sprite.position.y}, button.element.scaledPosition);
    }
}

void MenuSelectorCollectionState::tickSwipeSnap(float dt, float center, MenuSelectorCollectionHost& host) {
    if (!scrolling || !zoomed || pressed || buttons.empty()) return;
    if (!snapped) {
        float nearest = std::numeric_limits<float>::max();
        for (std::size_t i = 0; i < buttons.size(); ++i) {
            const auto& sprite = buttons[i].sprite;
            const float distance = center - (sprite.position.x + sprite.artworkWidth * 0.5f);
            if (std::abs(distance) >= nearest) continue;
            nearest = std::abs(distance);
            swipeSnapDistance = distance;
            selected = static_cast<std::uint32_t>(i);
        }
        snapped = true;
        if (swipeSnapDistance == 0.0f) host.resetCollectionMotion();
    }
    if (swipeSnapDistance == 0.0f || dt <= 0.0f) return;
    const float remaining = swipeSnapDistance * std::exp(-20.0f * dt);
    const float next = std::abs(remaining) <= 0.25f ? 0.0f : remaining;
    moveCards(swipeSnapDistance - next, center);
    swipeSnapDistance = next;
    if (next == 0.0f) host.resetCollectionMotion();
}

bool MenuSelectorCollectionState::changeLevelInfoSelection(int index) noexcept {
    if (pendingSelection == index) return false;
    pendingSelection = index;
    touching = false;
    return true;
}

void MenuSelectorCollectionState::setLevelInfo(int index, const MenuSelectorProgress& data,
        MenuSelectorCollectionHost& host) {
    if (!changeLevelInfoSelection(index)) return;
    const auto level = static_cast<std::uint32_t>(buttons[index].state.level);
    const auto& levels = data.progress.levels;
    const auto score = level < levels.size() ? levels[level] : LevelRecord{};
    host.showLevelInfo(score.score + score.timedScore, data.catalog[level].medals);
}

void MenuSelectorCollectionState::touchDrag(int x, int y, int platform, const MenuEntityState& owner,
        const MenuSelectorProgress& progress, MenuSelectorCollectionHost& host) {
    if (!scrolling) return;
    if (platform == 4 || platform == 3) {
        const Vec2 point = touchPoint(x, y);
        bool hit = false;
        for (std::uint32_t i = 0; i < buttons.size(); ++i) {
            const auto& button = buttons[i];
            const auto& sprite = button.sprite;
            if (!MenuSelectorButtonState::withinButton(point, sprite.position, sprite.drawScale, sprite.width, sprite.height) ||
                    !owner.acceptsInput || !button.state.hasSlidIn()) continue;
            hit = true;
            if (hovered != i) {
                setLevelInfo(static_cast<int>(i), progress, host);
                hovered = i;
            }
        }
        if (!hit) {
            host.hideLevelInfo();
            hovered = std::numeric_limits<std::uint32_t>::max();
        }
    }
    noteHorizontalDrag(x, host);
}

void MenuSelectorCollectionState::noteHorizontalDrag(int x, MenuSelectorCollectionHost& host) {
    const auto movement = static_cast<std::uint32_t>(x) - static_cast<std::uint32_t>(touchX);
    if (touching && movement > 8 && movement < 0xfffffff8u && movement != 0x80000000u) {
        touching = false;
        pendingSelection = -3;
        host.hideLevelInfo();
    }
}

void MenuSelectorCollectionState::enableScrolling(bool enabled) {
    scrolling = enabled;
    for (std::size_t i = 0; i < buttons.size(); ++i) buttons[i].control.enable(enabled);
}

void MenuSelectorCollectionState::hideForSelection(std::uint32_t index, int width, int height, bool adFree,
        MenuSelectorCollectionHost& host) {
    if (!adFree) host.showCurrencyWithoutAward();
    selected = index;
    const auto& sprite = buttons[index].sprite;
    selectedX = static_cast<float>(width / 2 - truncateFloatToInt(static_cast<float>(sprite.width) * sprite.drawScale.x) / 2);
    const float y = static_cast<float>(height / 2 - truncateFloatToInt(static_cast<float>(sprite.height) * sprite.drawScale.y) / 2);
    zoomed = true;
#ifdef __EMSCRIPTEN__
    wrappedCards = false;
#endif
    if (directSwipe) {
        endSwipe();
        swipeSnapDistance = 0.0f;
        snapped = true;
    }
    host.resetCollectionMotion();
    const auto count = buttons.size();
    if (count == 1) {
        // The original wraps its single entry using a negative infinite factor.
        buttons[0].state.selectionPosition = {directSwipe ? selectedX : std::numeric_limits<float>::quiet_NaN(), y};
    } else if (count > 1) {
        auto button = index % count;
        const auto last = count - 1;
        for (std::size_t i = 0; i < count; ++i) {
            const float offset = static_cast<float>(static_cast<std::uint32_t>(i) * spacing);
            const float factor = i == last ? -1.0f / static_cast<float>(last) : 1.0f;
            buttons[button].state.selectionPosition = {offset * factor + selectedX, y};
            if (++button == count) button = 0;
        }
    }
    host.enableCollection(true);
}

void MenuSelectorCollectionState::deselect(const MenuEntityState& owner, MenuSelectorCollectionHost& host) {
    for (std::size_t i = 0; i < buttons.size(); ++i) {
        const auto& state = buttons[i].state;
        if (!state.hasSlidIn() || !state.buttonReady() || !owner.acceptsInput) return;
    }
    if (directSwipe) endSwipe();
    touching = false;
    pendingSelection = -3;
    host.hideLevelInfo();
    host.hideCurrency();
    if (!zoomed) {
        if (collectionMessages) {
            MenuTargetNotice notice("MsgDeselectBack", name);
            collectionMessages->send(notice, selectorDeselectBackMessage);
        } else host.deselectBack(name);
    }
    for (std::size_t i = 0; i < buttons.size(); ++i) {
        const auto& button = buttons[i];
        if (!zoomed) button.state.slideOut(button.sprite.position);
        button.state.restartIfIdle(button.sprite.position, button.sprite.scale.x);
    }
    zoomed = false;
    host.enableCollection(false);
}

void MenuSelectorCollectionState::forceMomentumGoto(float positionX, float width) noexcept {
    if (!scrolling || buttons.empty() || buttons.back().state.animation.state != 4) return;
    const float center = width * 0.5f + positionX;
    float nearest = std::numeric_limits<float>::max();
    float target = 0.0f;
    std::size_t index = 0;
    for (std::size_t i = 0; i < buttons.size(); ++i) {
        const auto& sprite = buttons[i].sprite;
        const float centered = center - sprite.artworkWidth * 0.5f;
        const float distance = std::abs(sprite.position.x - centered);
        if (distance < nearest) {
            nearest = distance;
            index = i;
            target = centered;
        }
    }
    const float current = buttons[index].sprite.position.x;
    if (nearest != std::numeric_limits<float>::max() && wrapWidth > 0.0f) {
        const float projectedOffset = momentum * 100.0001f;
        const float projected = current + projectedOffset;
        const float step = projectedOffset > 0.0f ? wrapWidth : -wrapWidth;
        for (;;) {
            const float next = target + step;
            const bool beforeProjected = projectedOffset > 0.0f ? next < projected : next > projected;
            if (!beforeProjected || next == target) break;
            target = next;
        }
    }
    selected = static_cast<std::uint32_t>(index);
    momentum = (target - current) * 0.00999999f;
}

void MenuSelectorCollectionState::updateMomentum(MenuSelectorCollectionHost& host) {
    if (!pressed) {
        for (std::size_t i = 0; i < buttons.size(); ++i) {
            const auto& button = buttons[i];
            button.frame.setPosition({button.sprite.position.x + momentum, button.sprite.position.y}, button.element.scaledPosition);
        }
    }
    host.updateBaseMomentum();
}

void MenuSelectorCollectionState::zeroMomentum(int platform, const MenuSelectorProgress& progress, MenuSelectorCollectionHost& host) {
    MenuScrollableState::zeroMomentum();
    if (platform != 4 && platform != 3) setLevelInfo(static_cast<int>(selected), progress, host);
}

void MenuSelectorCollectionState::tick(float dt, float positionX, float width, MenuSelectorCollectionHost& host) {
    for (std::size_t i = 0; i < buttons.size(); ++i) buttons[i].control.tick(dt);
    if (directSwipe) {
        tickSwipeSnap(dt, positionX + width * 0.5f, host);
        return;
    }
    if (scrolling && zoomed) {
        if (pressed) {
            const float previousOffset = dragOffset;
            snapped = false;
            dragOffset = (dragX + previousOffset) - previousDragX;
            for (std::size_t i = 0; i < buttons.size(); ++i) {
                const auto& button = buttons[i];
                button.frame.setPosition({(button.sprite.position.x - previousOffset) + dragOffset, button.sprite.position.y},
                    button.element.scaledPosition);
            }
        }
        if (!pressed && !snapped && momentum == 0.0f) {
            forceMomentumGoto(positionX, width);
            snapped = true;
        }
        const float left = (width - wrapWidth) * 0.5f;
        const float right = (wrapWidth + width) * 0.5f;
        for (std::size_t i = 0; i < buttons.size(); ++i) {
            const auto& button = buttons[i];
            const float pastLeft = (button.sprite.position.x + button.sprite.artworkWidth) - left;
            if (pastLeft < 0.0f) {
                button.frame.setPosition({(right - button.sprite.artworkWidth) + pastLeft, button.sprite.position.y},
                    button.element.scaledPosition);
            }
            const auto& wrapped = buttons[i];
            const float pastRight = wrapped.sprite.position.x - right;
            if (pastRight > 0.0f) {
                wrapped.frame.setPosition({left + pastRight, wrapped.sprite.position.y}, wrapped.element.scaledPosition);
            }
        }
    }
    host.tickScrollable(dt);
}

MenuSelectorButtonLifetime::MenuSelectorButtonLifetime(MenuEntityState& owner, const MenuLevelButtonData& data,
        unsigned ordinal, MessageReceiverRegistry& registry, MessageReceiver& engine, MessageReceiver& menu,
        MessageListener& menuListener, MenuSelectorButtonHost& host)
    : host_(host), messages_(registry), base_(host.makeBaseButton(owner, data.button, state_)) {
    auto& control = base_->control();
    auto& primary = base_->primary();
    const auto& sprite = base_->sprite();
    const int platform = host_.platform();
    state_.initializeVisualState(control, primary, sprite, ordinal, platform, host_.viewportSize()[0]);

    subscriptions_[0].emplace(listener_, menu, activateLevelButtonMessage, this,
        [](void* ptr, const ReceivedMessage& message) {
            auto& self = *static_cast<MenuSelectorButtonLifetime*>(ptr);
            self.state_.activate(static_cast<const MenuTargetNotice&>(message).sender, self.base_->control(),
                self.messages_, self.host_.progress(), self.host_);
        });
    subscriptions_[1].emplace(listener_, menu, hideLevelButtonsMessage, this,
        [](void* ptr, const ReceivedMessage& message) {
            auto& self = *static_cast<MenuSelectorButtonLifetime*>(ptr);
            const auto& sprite = self.base_->sprite();
            self.state_.hideForSelection(static_cast<const MenuHideLevelButtonsNotice&>(message).sender,
                self.base_->control().element.name, sprite.position, sprite.scale.x);
#ifdef __EMSCRIPTEN__
            // Cards can overlap as they converge on the carousel.
            if (self.state_.animation.state == 5)
                self.visuals().setPreviewDepth(static_cast<float>(self.base_->control().depth + self.state_.ordinal + 1));
#endif
        });
    subscriptions_[2].emplace(listener_, menu, selectorSlideInMessage, this,
        [](void* ptr, const ReceivedMessage&) {
            auto& self = *static_cast<MenuSelectorButtonLifetime*>(ptr);
            self.state_.slideIn(self.base_->control(), self.visuals(), self.host_);
#ifdef __EMSCRIPTEN__
            // The grid slides as a unit. Share one draw sequence per part
            // until the player opens a card and the grid starts to collapse.
            self.visuals().setPreviewDepth(static_cast<float>(self.base_->control().depth + 1));
#endif
        });
    subscriptions_[3].emplace(listener_, engine, selectorPopupResultMessage, this,
        [](void* ptr, const ReceivedMessage&) { static_cast<MenuSelectorButtonLifetime*>(ptr)->host_.purchaseNotice().dismiss(); });
    subscriptions_[4].emplace(menuListener, messages_, hideLevelButtonsMessage, &menu,
        [](void* ptr, const ReceivedMessage& message) {
            forwardMenuHideLevelButtons(*static_cast<MessageReceiver*>(ptr), static_cast<const MenuHideLevelButtonsNotice&>(message));
        });
    constexpr std::array forwarded{selectorLevelSelectedMessage, selectorDoneScaleMessage, selectorDeselectBackMessage};
    for (std::size_t i = 0; i < forwarded.size(); ++i) {
        subscriptions_[5 + i].emplace(menuListener, messages_, forwarded[i], &host_,
            [](void* ptr, const ReceivedMessage& message) {
                static_cast<MenuSelectorButtonHost*>(ptr)->forwardButtonNotice(static_cast<const MenuTargetNotice&>(message));
            });
    }
    const auto dataView = host_.progress();
    art_ = state_.makeArtwork(control, primary, sprite, data, platform, dataView.progress, dataView.catalog, host_);
    base_->bindSelector(*this);
}

MenuSelectorButtonLifetime::~MenuSelectorButtonLifetime() = default;

MenuSelectorEntry MenuSelectorButtonLifetime::entry() {
    auto& control = base_->control();
    return {state_, control.element, base_->sprite(), *this, *this};
}

void MenuSelectorButtonLifetime::enable(bool value) { base_->control().enable(value); }
void MenuSelectorButtonLifetime::preTouch(int depth) noexcept { base_->control().preTouch(depth); }
void MenuSelectorButtonLifetime::touchDown(int x, int y) {
    state_.touchDown(x, y, base_->control(), *art_.card, host_.purchaseNotice(), *this);
}
void MenuSelectorButtonLifetime::touchDrag(int x, int y) { base_->control().touchDrag(x, y); }
void MenuSelectorButtonLifetime::touchUp(int x, int y) { state_.touchUp(x, y, *this); }
void MenuSelectorButtonLifetime::cancelTouch() { state_.undoDown(base_->control(), *art_.card, *this); }

void MenuSelectorButtonLifetime::tick(float dt) {
    state_.tick(dt, host_.viewportSize()[0], base_->control().element, base_->sprite(), visuals(), *this);
}
void MenuSelectorButtonLifetime::setPosition(Vec2 position, Vec2 scaledPosition) {
    visuals().setPosition(base_->control().element, position, scaledPosition, base_->sprite().scale);
    base_->sprite();
}
void constructLegacyDoneSelectionScale(LegacyNamedMenuMessage& message, const char* sender,
        std::uintptr_t dispatch, std::uintptr_t baseDispatch, const LegacyNarrowStringStorage& empty,
        LegacyStringAllocate allocate, LegacyStringRelease release) {
    message.base = {dispatch, 0};
    try {
        message.sender = copyLegacyNarrowString(sender, empty, allocate);
        try {
            constructLegacyNarrowCString(message.event, doneSelectionScaleEvent, empty, allocate);
        } catch (...) {
            destroyLegacyNarrowStringSlot(message.sender, empty, release);
            throw;
        }
    } catch (...) {
        message.base.dispatch = baseDispatch;
        throw;
    }
}

void MenuSelectorButtonLifetime::finishSelectionScale(std::string_view name) {
    MenuTargetNotice notice(doneSelectionScaleEvent, name);
    messages_.send(notice, selectorDoneScaleMessage);
}
void MenuSelectorButtonLifetime::tickButton(float dt) { base_->control().MenuTouchButton::tick(dt); }
bool MenuSelectorButtonLifetime::withinBaseButton(Vec2 point) { return base_->control().MenuTouchButton::withinButton(point); }
bool MenuSelectorButtonLifetime::isLevelUnlocked(int level) { return host_.isLevelUnlocked(level); }
void MenuSelectorButtonLifetime::baseTouchDown(int x, int y) { base_->control().MenuTouchButton::touchDown(x, y); }
void MenuSelectorButtonLifetime::baseTouchUp(int x, int y) {
    // The base release dispatches undoDown virtually on the underlying button.
    base_->control().MenuTouchButton::touchUp(x, y);
}
void MenuSelectorButtonLifetime::baseUndoDown() { base_->control().MenuTouchButton::undoDown(); }
void MenuSelectorButtonLifetime::showPurchaseNotice() { host_.showPurchaseNotice(); }

MenuSelectorCollectionLifetime::MenuSelectorCollectionLifetime(MenuEntityState& owner, const MenuLevelSelectorData& data,
        MessageReceiverRegistry& registry, MessageReceiver& engine, MessageReceiver& menu, MessageListener& menuListener,
        MenuSelectorCollectionLifetimeHost& host)
    : owner_(owner), host_(host), messages_(registry) {
    if (!data.button.sprites.empty()) state.name = data.button.sprites.front().name;
    state.collectionMessages = &messages_;
    const auto& button = host_.buildScrollable(state, owner, data.button);
    try {
        scrollable_.emplace(state, button, owner_, engine, listener_, host_);
        state.selected = 0;
        state.hovered = std::numeric_limits<std::uint32_t>::max();
        state.scrolling = true;
        const int platform = host_.platform();
        state.spacing = platform == 1 || platform == 4 ? 400 : 200;
        state.touching = false;
        state.pendingSelection = -3;
        state.zoomed = false;
        state.wrapWidth = 0.0f;
        children_.reserve(data.levelButtons.size());
        state.buttons.reserve(data.levelButtons.size());
        for (const auto& definition : data.levelButtons) {
            auto& child = *children_.emplace_back(host_.makeSelectorButton(owner, definition, static_cast<unsigned>(children_.size())));
            state.buttons.push_back(child.entry());
            state.buttons.back().state.setAllowZoom(data.propertyDC != 0);
            subscriptions_.emplace_back(listener_, child.messages(), hideLevelButtonsMessage, this,
                [](void* context, const ReceivedMessage& message) {
                    auto& self = *static_cast<MenuSelectorCollectionLifetime*>(context);
                    const auto& notice = static_cast<const MenuHideLevelButtonsNotice&>(message);
                    const auto view = self.host_.viewportSize();
                    self.state.hideForSelection(notice.index, view[0], view[1], self.host_.adFree(), self.host_);
                });
        }
        subscriptions_.emplace_back(listener_, engine, selectorTouchDownMessage, this,
            [](void* context, const ReceivedMessage& message) {
                static_cast<MenuSelectorCollectionLifetime*>(context)->state.touchDown(static_cast<const MenuSelectorTouchNotice&>(message).x);
            });
        subscriptions_.emplace_back(listener_, menu, deselectLevelButtonMessage, this,
            [](void* context, const ReceivedMessage&) {
                auto& self = *static_cast<MenuSelectorCollectionLifetime*>(context);
                self.state.deselect(self.owner_, self.host_);
            });
        subscriptions_.emplace_back(listener_, engine, selectorTouchDragMessage, this,
            [](void* context, const ReceivedMessage& message) {
                auto& self = *static_cast<MenuSelectorCollectionLifetime*>(context);
                if (!self.state.scrolling) return;
                const auto& touch = static_cast<const MenuSelectorTouchNotice&>(message);
                self.state.touchDrag(touch.x, touch.y, self.host_.platform(), self.owner_, self.host_.progress(), self.host_);
            });
        subscriptions_.emplace_back(listener_, engine, selectorScrollMessage, this,
            [](void* context, const ReceivedMessage& message) {
                static_cast<MenuSelectorCollectionLifetime*>(context)->state.enableScrolling(
                    static_cast<const MenuSelectorScrollNotice&>(message).enabled);
            });
        state.constrainDirection = true;
        state.snapped = true;
        state.wrapWidth = static_cast<float>(static_cast<std::uint32_t>(state.buttons.size()) * state.spacing);
        host_.enableCollection(false);
        subscriptions_.emplace_back(menuListener, messages_, selectorDeselectBackMessage, &host_,
            [](void* context, const ReceivedMessage& message) {
                static_cast<MenuSelectorCollectionLifetimeHost*>(context)->forwardDeselectBack(
                    static_cast<const MenuTargetNotice&>(message).sender);
            });
    } catch (...) {
        destroyChildren();
        host_.destroyScrollable(state);
        throw;
    }
}

void MenuSelectorCollectionLifetime::destroyChildren() noexcept {
    state.buttons.clear();
    for (auto& child : children_) child.reset();
    std::vector<MenuSelectorEntry>().swap(state.buttons);
    std::vector<std::unique_ptr<MenuSelectorChild>>().swap(children_);
}

MenuSelectorCollectionLifetime::~MenuSelectorCollectionLifetime() {
    destroyChildren();
    host_.destroyScrollable(state);
}

std::u32string formatLevelHighScore(std::string_view prefix, float score) {
    prefix = prefix.substr(0, prefix.find('\0'));
    char digits[12];
    const auto count = std::to_chars(digits, digits + sizeof(digits), truncateFloatToInt(score)).ptr - digits;
    std::string message;
    message.reserve(prefix.size() + 3 + count);
    message.append(prefix).append(" : ").append(digits, count);
    return decodeMenuText(message);
}

void MenuLevelInfoState::show(float highScore, const MenuTextHost& text, MenuTextControl& label) {
    label.writeText(formatLevelHighScore(text.localizedText("LEVEL_DETAIL_HIGHSCORE").value_or(std::string_view{}), highScore));
    beginShow();
}

void MenuLevelInfoState::beginShow() noexcept {
    elapsed = 0.0f;
    fadingIn = true;
    fadingOut = false;
    showing = true;
}

void MenuLevelInfoState::hide() noexcept {
    if (!showing) return;
    elapsed = 0.0f;
    fadingOut = true;
    fadingIn = showing = false;
}

std::optional<std::uint8_t> MenuLevelInfoState::advanceFade(float dt, MenuButtonVisual* label) {
    if (!fadingIn && !fadingOut) return std::nullopt;
    elapsed = dt + elapsed;
    const float fraction = elapsed * 5.0f;
    const bool ended = fraction > 1.0f;
    const float clamped = ended ? 1.0f : fraction;
    const float opacity = fadingOut ? 1.0f - clamped : clamped;
    const auto alpha = static_cast<std::uint8_t>(truncateFloatToInt(opacity * 255.0f));
    if (label) label->setColor(255, 255, 255, alpha);
    if (ended) fadingIn = fadingOut = false;
    return alpha;
}

void MenuLevelInfoState::tick(float dt, MenuButtonVisual& label) {
    label.tickAnimation(dt);
    advanceFade(dt, &label);
}

void afterMenuLoad(std::string_view asset, bool unlockedAdFree, MenuEntityState& menu, void (*hideBanner)()) {
    if (asset == "xml_bin/title_menu_papaya_cn.bin" || asset == "xml_bin/title_menu_free.bin" ||
        asset == "xml_bin/title_menu_currency.bin") {
        if (!unlockedAdFree) return;
        for (std::string_view name : {"titlebuyGameButton", "currencyButton"}) {
            if (auto* control = findMenuControl(menu, name)) {
                control->enable(false);
                control->setVisible(false);
            }
        }
    } else if (asset == "xml_bin/level_selection.bin" || asset == "xml_bin/level_selection_lite.bin" ||
               asset == "xml_bin/packselection.bin" || asset == "xml_bin/upsell_menu_google.bin") {
        hideBanner();
    }
}

void hideAndroidPapayaBanner() noexcept {}

void receiveMenuSetupDaily(DailyPuzzleMenuSetup& setup, const MenuSetupDailyRequest& request,
        const std::function<bool()>& isAdFree) {
    setup.menu = &request.source;
    const auto hide = [](MenuControl& control) {
        control.setVisible(false);
        control.enable(false);
    };
    char level[] = "level1";
    for (; level[5] <= '7'; ++level[5]) hide(*findMenuControl(*setup.menu, {level, 6}));
    hide(*findMenuControl(*setup.menu, "back"));
    if (isAdFree()) {
        if (auto* unlock = findMenuControl(*setup.menu, "unlockads")) hide(*unlock);
    }
    setup.step = 1;
}

void tickMenuEntity(MenuEntityState& menu, float dt, const bool& conditionalVisible) {
    for (std::size_t i = 0; i < menu.controls.size(); ++i) menu.controls[i]->tick(dt);
    const bool visible = conditionalVisible;
    if (!menu.updateConditionalControls || !menu.conditionalControls[0] ||
        menu.conditionalControls[0]->element.enabled == visible) return;
    for (auto*& control : menu.conditionalControls) {
        if (visible) {
            control->enable(true);
            control->setVisible(true);
        } else {
            control->setVisible(false);
            control->enable(false);
        }
    }
}

void enableMenuEntity(MenuEntityState& menu, bool enabled) {
    for (std::size_t i = 0; i < menu.controls.size(); ++i) menu.controls[i]->enable(enabled);
}

void moveMenuEntity(MenuEntityState& menu, float x, float y) {
    for (std::size_t i = 0; i < menu.controls.size(); ++i) {
        menu.controls[i]->move(x - menu.position.x, y - menu.position.y);
    }
    menu.position = {x, y};
}

MenuResizableBoxControl::~MenuResizableBoxControl() {
    const auto pairs = std::min(idleTiles.size(), pressedTiles.size());
    for (std::size_t i = 0; i < pairs; ++i) {
        idleTiles[i].reset();
        pressedTiles[i].reset();
    }
    for (std::size_t i = pairs; i < idleTiles.size(); ++i) idleTiles[i].reset();
    for (std::size_t i = pairs; i < pressedTiles.size(); ++i) pressedTiles[i].reset();
    decltype(pressedTiles){}.swap(pressedTiles);
    decltype(idleTiles){}.swap(idleTiles);
}

void MenuResizableBoxControl::setVisible(bool visible) {
    for (std::size_t i = 0; i < idleTiles.size(); ++i) {
        idleTiles[i]->setVisible(visible);
        if (hasPressedTiles) pressedTiles[i]->setVisible(false);
    }
}

void MenuResizableBoxControl::showPressed(bool pressed) {
    if (!hasPressedTiles) return;
    for (std::size_t i = 0; i < idleTiles.size(); ++i) {
        idleTiles[i]->setVisible(!pressed);
        pressedTiles[i]->setVisible(pressed);
    }
}

std::string_view chooseMenuBoxPiece(int x, int y, int right, int bottom) noexcept {
    if (y == 0) {
        if (x == 0) return "tl";
        if (x == right) return "tr";
        if (x > 0 && x < right) return "tm";
    }
    if (y == bottom) {
        if (x == 0) return "bl";
        if (x == right) return "br";
        if (x > 0 && x < right) return "bm";
    }
    if (y > 0 && y < bottom) {
        if (x == 0) return "ml";
        if (x == right) return "mr";
    }
    return "mm";
}

bool MenuTouchButton::buttonReady() const noexcept {
    return true;
}

void MenuTouchButton::setVisible(bool value) {
    if (artwork) artwork->setVisible(value);
    if (label) label->setVisible(value);
    if (box) box->setVisible(value);
    if (pressedArtwork) pressedArtwork->setVisible(value);
    if (idleOverlay) idleOverlay->setVisible(value);
    if (pressedOverlay) pressedOverlay->setVisible(value);
}

bool MenuTouchButton::withinButton(Vec2 point) const noexcept {
    const auto [x, y] = element.position;
    const auto [width, height] = element.scaledPosition;
    return x <= point.x && point.x <= hitScale.x * width + x &&
        y <= point.y && point.y <= hitScale.y * height + y;
}

void MenuTouchButton::preTouch(int otherDepth) noexcept {
    frontDepth = std::min(frontDepth, otherDepth);
}

void MenuTouchButton::undoDown() {
    if (down && owner.acceptsInput) {
        if (pressedArtwork) {
            pressedArtwork->setVisible(false);
            setVisible(true);
        } else if (darken) {
            applyColor(*artwork, artworkColor, 4);
            if (label) applyColor(*label, labelColor, 4);
        }
    }
    if (box) box->showPressed(false);
    if (pressedOverlay && down && owner.acceptsInput) {
        pressedOverlay->setVisible(false);
        idleOverlay->setVisible(true);
    }
    down = false;
}

void MenuTouchButton::tick(float dt) {
    if (animated) artwork->tickAnimation(dt);
    if (frontDepth < 0) return;
    if (frontDepth == depth && buttonReady() && pending) activate();
    frontDepth = std::numeric_limits<int>::max();
    pending = false;
}

void MenuTouchButton::touchDown(int x, int y) {
    if (!withinButton(touchPoint(x, y)) || !owner.acceptsInput) return;
    down = true;
    downX = x;
    downY = y;
    if (pressedArtwork) {
        pressedArtwork->setVisible(true);
        setVisible(false);
    } else if (darken) {
        if (!colorsSaved) {
            colorsSaved = true;
            artworkColor = readColor(*artwork);
            if (label) labelColor = readColor(*label);
        }
        applyColor(*artwork, artworkColor, 3);
        if (label) applyColor(*label, labelColor, 3);
    }
    if (box) box->showPressed(true);
    if (pressedOverlay) {
        pressedOverlay->setVisible(true);
        idleOverlay->setVisible(false);
    }
}

void MenuTouchButton::touchDrag(int x, int y) {
    const bool hits = withinButton(touchPoint(x, y)) && owner.acceptsInput;
    if (hits == inside) return;
    const std::string sender = element.name;
    host.send(MenuTouchRoute::global, hits ? "MsgButtonOnEnter" : "MsgButtonOnExit", sender, 0);
    inside = hits;
    if (!hits && down) undoDown();
}

void MenuTouchButton::touchUp(int x, int y) {
    if (element.enabled && down && withinButton(touchPoint(x, y)) && owner.acceptsInput) {
        bool accepted = true;
        if (limitDrag && host.platform() != 3) {
            const auto point = touchPoint(x, y);
            const auto origin = touchPoint(downX, downY);
            const auto dx = point.x - origin.x;
            const auto dy = point.y - origin.y;
            accepted = std::sqrt(dy * dy + dx * dx) < 15.0f;
        }
        if (accepted) {
            pending = true;
            const std::string sender = element.name;
            host.send(MenuTouchRoute::menu, "MsgPreTouch", sender, depth);
        }
    }
    undoDown();
}

void MenuTouchButton::activate() {
    if (!sound.empty()) host.playSound(sound.c_str(), 1.0f);
    {
        const std::string sender = element.name;
        host.send(MenuTouchRoute::button, "MsgButtonPressed", sender, 0);
    }
    {
        const std::string sender = element.name;
        host.send(MenuTouchRoute::global, "MsgButtonPressed", sender, 0);
    }
    if (element.name == "SPECIALHACK_potd_ad_img") {
        const auto url = host.dailyAdUrl(host.dailyAdIndex());
        if (!url.empty()) host.openUrl(url);
    }
    if (element.name == "SPECIALHACK_potd_goforward") host.loadDailyAdLevel(host.dailyAdIndex());
}

}
