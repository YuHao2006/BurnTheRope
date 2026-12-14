#pragma once

#include "android_resume.hpp"
#include "game_state.hpp"
#include "level_music.hpp"
#include "menu_controls.hpp"
#include "menu_runtime.hpp"
#include "save_data.hpp"
#include <map>
#include <utility>

namespace btr {

enum class StartupRoute {
    frame, loadLevel, checkPackLevel, papayaScreenAction, loadMenuContext, playMusic, showLeaderboard,
    dailyMenu, buyGame, tapjoy, buyPack, buyDaily, buyAds, showAchievements, showPapayaBanner, hidePapayaBanner,
    showPapaya, papayaNews, papayaRecommend, spendPapayas, popupResult, setupDaily, moreGames, showOffers,
    menuLoad, menuLoadPost, gameActivated, background, foreground, appPlace, exit, currencyUpdate,
    boughtCurrency, boughtItem, purchaseDetails, attemptingPurchase, purchaseComplete, purchaseCancelled,
    tapjoyPoints, count
};

using StartupMessageIds = std::array<int, static_cast<std::size_t>(StartupRoute::count)>;

void ignoreStartupNotification(void*, const ReceivedMessage&) noexcept;

class FirebugStartupScene;

class FirebugMenuContext {
public:
    virtual ~FirebugMenuContext() = default;
};

class FirebugStartupHost {
public:
    virtual void accessStore() noexcept = 0;
    virtual std::uint32_t wallClockSeconds() = 0;
    virtual void seedFastRandom(std::uint32_t seconds) = 0;
    virtual void resetStartupGlobals() = 0;
    virtual std::shared_ptr<void> retainImage(std::string_view name, bool secondary) = 0;
    virtual void initializeSave() = 0;
    virtual void loadSave() = 0;
    virtual void restoreItems() = 0;
    virtual void checkUnclaimedItems() = 0;
    virtual SaveOptions& options() = 0;
    virtual void setMasterVolume(float volume, bool music) = 0;
    virtual void setEmissionRate(float rate) = 0;
    virtual void save() noexcept = 0;
    virtual std::unique_ptr<FirebugMenuContext> createMenuContext(std::string_view name) = 0;
    virtual void logGameLaunch() = 0;
    virtual std::string_view languageName() = 0;
    virtual int platform() = 0;
    virtual void requestMediation(std::string_view application, std::string_view parameters,
        const std::map<std::string, std::string>& fields, bool enabled) = 0;
    virtual void ensureAchievements() noexcept = 0;
    virtual void dispatch(FirebugStartupScene& scene, StartupRoute route, const ReceivedMessage& message) = 0;
protected:
    ~FirebugStartupHost() = default;
};

class FirebugStartupScene final : public GameStartup {
public:
    FirebugStartupScene(GameState& game, MessageReceiver& receiver, const StartupMessageIds& ids, FirebugStartupHost& host);
    ~FirebugStartupScene() override;

    StartupPopupState popup;
    StageSelectionMenu selection;
    PendingLevelLoad pendingLevel;
    DailyPuzzleMenuSetup dailyMenu;
    StartupBackgroundState background;
    bool loadMenu = false, startupFlag = false;
    float elapsed = 0, frames = 0;
    std::string pendingMenu;
    std::vector<DailyPuzzleFileInfo> cachedDaily, pendingDaily;
    void* context() const noexcept { return context_.get(); }

private:
    FirebugStartupHost& host_;
    MessageListener listener_;
    std::array<std::optional<MessageReceiver::Subscription>, std::tuple_size_v<StartupMessageIds>> subscriptions_;
    std::array<std::shared_ptr<void>, 3> images_;
    std::unique_ptr<FirebugMenuContext> context_;

    static constexpr bool ignoresNotification(StartupRoute route) noexcept {
        return route == StartupRoute::papayaScreenAction ||
            (route >= StartupRoute::showPapayaBanner && route <= StartupRoute::spendPapayas) ||
            route == StartupRoute::gameActivated || route == StartupRoute::foreground ||
            (route >= StartupRoute::currencyUpdate && route <= StartupRoute::purchaseCancelled);
    }

    template<std::size_t... I>
    static constexpr auto handlers(std::index_sequence<I...>) {
        return std::array<MessageReceiver::Handler, sizeof...(I)>{
            (ignoresNotification(static_cast<StartupRoute>(I)) ? ignoreStartupNotification :
            +[](void* target, const ReceivedMessage& message) {
                auto& scene = *static_cast<FirebugStartupScene*>(target);
                scene.host_.dispatch(scene, static_cast<StartupRoute>(I), message);
            })...};
    }
};

}
