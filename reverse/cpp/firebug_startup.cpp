#include "firebug_startup.hpp"

namespace btr {

void ignoreStartupNotification(void*, const ReceivedMessage&) noexcept {}

FirebugStartupScene::FirebugStartupScene(GameState& game, MessageReceiver& receiver, const StartupMessageIds& ids,
        FirebugStartupHost& host) : host_(host) {
    host_.accessStore();
    host_.seedFastRandom(host_.wallClockSeconds());
    host_.resetStartupGlobals();
    static constexpr auto callbacks = handlers(std::make_index_sequence<std::tuple_size_v<StartupMessageIds>>{});
    for (std::size_t i = 0; i < ids.size(); ++i)
        subscriptions_[i].emplace(listener_, receiver, ids[i], this, callbacks[i]);

    images_[0] = host_.retainImage("gfx/menus/world_map_sheet", false);
    images_[1] = host_.retainImage("gfx/menus/world_map_sheet_blur", false);
    images_[2] = host_.retainImage("gfx/menus/card_bg", false);
    host_.initializeSave();
    host_.loadSave();
    host_.accessStore();
    host_.restoreItems();
    host_.accessStore();
    host_.checkUnclaimedItems();
    auto& options = host_.options();
    host_.setMasterVolume(options.music ? options.musicVolume : 0.0f, true);
    host_.save();
    host_.setMasterVolume(options.sfx ? options.sfxVolume : 0.0f, false);
    host_.save();
    if (options.music) host_.setMasterVolume(options.musicVolume, true);
    if (options.sfx) host_.setMasterVolume(options.sfxVolume, false);
    host_.setEmissionRate(options.flameSize == 1 ? 0.4f : 1.0f);
    host_.save();

    context_ = host_.createMenuContext("bbb_splash_menu");
    game.context = context_.get();
    host_.logGameLaunch();
    std::map<std::string, std::string> fields;
    fields.emplace("lang", host_.languageName());
    constexpr std::array<std::string_view, 7> platformNames{"iphone", "ipad", "android", "wii", "mac", "symbian", "bada"};
    fields.emplace("platform", platformNames.at(host_.platform()));
    fields.emplace("lite", "true");
    host_.requestMediation("", "game=btr", fields, true);
    host_.ensureAchievements();
}

FirebugStartupScene::~FirebugStartupScene() {
    host_.save();
    host_.accessStore();
    host_.ensureAchievements();
    context_.reset();
    releaseDailyPuzzleFiles(pendingDaily);
    releaseDailyPuzzleFiles(cachedDaily);
    for (auto i = images_.rbegin(); i != images_.rend(); ++i) i->reset();
    std::string().swap(pendingMenu);
    listener_.stopAllListening();
}

}
