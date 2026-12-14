#pragma once

#include "menu_runtime.hpp"
#include <memory>

namespace btr {

class MenuXmlHost {
public:
    virtual void beforeMenuXml(std::string_view asset) = 0;
    virtual void buildMenuXml(std::string_view asset) = 0;
    virtual void afterMenuXml(std::string_view asset) = 0;
    virtual void bindMenuLoadRoute() = 0;
    virtual void bindMenuFadeRoute() = 0;
    virtual void sendMenuLoaded() = 0;
    virtual void refreshMenuXmlBatchers() = 0;
protected:
    ~MenuXmlHost() = default;
};

void createMenuXml(std::string_view asset, MenuXmlHost& host);

struct MenuFadeRequest final : ReceivedMessage {
    MenuFadeRequest(std::string_view sender, float length, float pi, float startPi)
        : sender(sender), length(length), pi(pi), startPi(startPi) {}
    std::string_view sender;
    float length, pi, startPi;
};

inline constexpr int menuFadeMessage = 41;
void sendMenuFade(MessageReceiver& receiver, std::string_view sender, const std::vector<std::string>& tokens);

struct MenuZoomRequest final : ReceivedMessage {
    MenuZoomRequest(std::string_view target, float length, std::array<int, 2> focus = {})
        : target(target), length(length), focus(focus) {}
    std::string_view target;
    float length;
    std::array<int, 2> focus;
};

inline constexpr int menuZoomInMessage = 61, menuZoomOutMessage = 62, menuLoadedMessage = 63;
void sendMenuZoomIn(MessageReceiver& receiver, std::string_view target, const std::vector<std::string>& tokens);
void sendMenuZoomOut(MessageReceiver& receiver, std::string_view target, const std::vector<std::string>& tokens);

struct MenuTutorialRequest final : ReceivedMessage {
    MenuTutorialRequest(std::string_view target, int tutorial = 0) : target(target), tutorial(tutorial) {}
    std::string_view target;
    int tutorial;
};

inline constexpr int menuActivateTutorialMessage = 64, menuHideTutorialMessage = 65;
void sendMenuActivateTutorial(MessageReceiver& receiver, std::string_view target, const std::vector<std::string>& tokens);
void sendMenuHideTutorial(MessageReceiver& receiver, std::string_view target);

class MenuContextLifetimeHost : public MenuContextHost {
public:
    virtual Vec2 logicalSize() const = 0;
    virtual void createFadeSprite(std::string_view asset, std::string_view variant) = 0;
    virtual void configureFadeSprite(Vec2 size, bool absoluteSize) = 0;
    virtual void setFadeSpriteColor(std::uint8_t r, std::uint8_t g, std::uint8_t b, std::uint8_t alpha) = 0;
    virtual void showFadeSprite(bool visible) = 0;
    virtual void destroyFadeSprite() = 0;
    virtual void enableMenu(bool enabled) = 0;
    virtual void removeBatcher(void* batcher) = 0;
    virtual void addBatcher(void* batcher) = 0;
};

class MenuContextLifetime {
public:
    MenuContextLifetime(std::string_view name, bool unlockedAdFree, MessageReceiverRegistry& registry,
        MessageReceiver& engine, MenuContextLifetimeHost& host);
    ~MenuContextLifetime();

    void enable(bool enabled);
    void refreshBatchers();
    MessageReceiver& messages() noexcept { return *messages_; }

    MenuContextState menu;
    MenuFade fade;
    std::vector<std::shared_ptr<void>> batchers;
    bool enabled = true;

private:
    MenuContextLifetimeHost& host_;
    bool unlockedAdFree_;
    MessageListener listener_;
    std::optional<MessageReceiver> messages_;
    std::optional<MessageReceiver::Subscription> frameSubscription_;
};

}
