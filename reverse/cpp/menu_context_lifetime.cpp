#include "menu_context_lifetime.hpp"
#include "gfx_sprite.hpp"

namespace btr {

void createMenuXml(std::string_view asset, MenuXmlHost& host) {
    host.beforeMenuXml(asset);
    host.buildMenuXml(asset);
    host.afterMenuXml(asset);
    host.bindMenuLoadRoute();
    host.bindMenuFadeRoute();
    host.sendMenuLoaded();
    host.refreshMenuXmlBatchers();
}

void sendMenuFade(MessageReceiver& receiver, std::string_view sender, const std::vector<std::string>& tokens) {
    const float angle = findMenuParameter("piVal", tokens) ? menuFloatParameter("piVal", tokens) : 3.1415927f;
    MenuFadeRequest message(sender, menuFloatParameter("faderLength", tokens), angle, menuFloatParameter("startPi", tokens));
    receiver.send(message, menuFadeMessage);
}

void sendMenuZoomIn(MessageReceiver& receiver, std::string_view target, const std::vector<std::string>& tokens) {
    const float length = findMenuParameter("time", tokens) ? menuFloatParameter("time", tokens) : 1.0f;
    MenuZoomRequest request(target, length, {menuIntParameter("zoomX", tokens), menuIntParameter("zoomY", tokens)});
    receiver.send(request, menuZoomInMessage);
}

void sendMenuZoomOut(MessageReceiver& receiver, std::string_view target, const std::vector<std::string>& tokens) {
    const float length = findMenuParameter("time", tokens) ? menuFloatParameter("time", tokens) : 1.0f;
    MenuZoomRequest request(target, length);
    receiver.send(request, menuZoomOutMessage);
}

void sendMenuActivateTutorial(MessageReceiver& receiver, std::string_view target, const std::vector<std::string>& tokens) {
    MenuTutorialRequest request(target, menuIntParameter("tutorialID", tokens));
    receiver.send(request, menuActivateTutorialMessage);
}

void sendMenuHideTutorial(MessageReceiver& receiver, std::string_view target) {
    MenuTutorialRequest request(target);
    receiver.send(request, menuHideTutorialMessage);
}

MenuContextLifetime::MenuContextLifetime(std::string_view name, bool unlockedAdFree, MessageReceiverRegistry& registry,
        MessageReceiver& engine, MenuContextLifetimeHost& host)
    : host_(host), unlockedAdFree_(unlockedAdFree), messages_(std::in_place, registry) {
    bool fadeCreated = false;
    try {
        std::string initialName(name);
        menu.loadMenuFromXml(initialName, unlockedAdFree_, host_);
        menu.hudPass = 0;
        menu.previousState = menu.state;
        menu.state = 5;
        host_.createFadeSprite("gfx/ParticleBlack", {});
        fadeCreated = true;
        host_.configureFadeSprite(host_.logicalSize(), true);
        host_.setFadeSpriteColor(255, 255, 255, 0);
        host_.showFadeSprite(false);
        frameSubscription_.emplace(listener_, engine, gfxFrameUpdateMessage, this,
            [](void* target, const ReceivedMessage& message) {
                auto& context = *static_cast<MenuContextLifetime*>(target);
                context.menu.update(static_cast<const GfxFrameUpdate&>(message).elapsed,
                    context.unlockedAdFree_, context.host_, context.fade);
            });
        menu.history.push_back(std::move(initialName));
    } catch (...) {
        if (fadeCreated) host_.destroyFadeSprite();
        if (host_.hasMenu()) host_.destroyMenu();
        throw;
    }
}

MenuContextLifetime::~MenuContextLifetime() {
    host_.destroyFadeSprite();
    if (host_.hasMenu()) host_.destroyMenu();
    std::vector<std::string>().swap(menu.history);
    for (auto& batcher : batchers) batcher.reset();
    std::vector<std::shared_ptr<void>>().swap(batchers);
    messages_.reset();
    listener_.stopAllListening();
}

void MenuContextLifetime::enable(bool enabled) {
    this->enabled = enabled;
    if (host_.hasMenu()) host_.enableMenu(enabled);
}

void MenuContextLifetime::refreshBatchers() {
    for (std::size_t i = 0; i < batchers.size(); ++i) host_.removeBatcher(batchers[i].get());
    for (std::size_t i = 0; i < batchers.size(); ++i) host_.addBatcher(batchers[i].get());
}

}
