#pragma once

#include "flame_joystick.hpp"
#include "daily_puzzle.hpp"
#include "level_context.hpp"
#include "level_controls.hpp"
#include "level_draw.hpp"
#include "level_geometry.hpp"
#include "level_hud.hpp"
#include "level_music.hpp"
#include "level_play.hpp"
#include "level_svg.hpp"
#include "menu_currency.hpp"
#include "save_profile.hpp"
#include "startup_menu.hpp"

#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <fstream>
#include <stdexcept>

namespace btr {

using Clock = std::chrono::steady_clock;

inline std::string readFile(const std::filesystem::path& path) {
    std::ifstream file(path, std::ios::binary | std::ios::ate);
    if (!file) return {};
    const auto size = file.tellg();
    if (size < 0) return {};
    std::string bytes(static_cast<std::size_t>(size), '\0');
    file.seekg(0);
    if (!file.read(bytes.data(), static_cast<std::streamsize>(bytes.size()))) return {};
    return bytes;
}

enum class Group { Campaign, Pack, Daily };

inline std::string_view joystickTutorial(int language, std::string_view key) noexcept {
    if (key != "TUTORIAL_FIRST_2_IPAD" && key != "TUTORIAL_FIRST_2") return {};
    constexpr std::array<std::string_view, 7> messages{
        "Aim the flame with the lower-left joystick. Double-click it to pause.",
        "Dirige la flamme avec le joystick en bas à gauche. Double-clique dessus pour mettre en pause.",
        "Lenke die Flamme mit dem Joystick links unten. Ein Doppelklick pausiert das Spiel.",
        "Dirigi la fiamma con il joystick in basso a sinistra. Fai doppio clic per mettere in pausa.",
        "Dirige la llama con la palanca inferior izquierda. Haz doble clic para pausar.",
        "用左下角的摇杆调整火苗方向。双击摇杆暂停。",
        "왼쪽 아래 조이스틱으로 불꽃 방향을 조절하세요. 두 번 클릭하면 일시 정지합니다."};
    const auto slot = static_cast<unsigned>(language);
    return slot < messages.size() ? messages[slot] : messages.front();
}

template<class Renderer, class Audio, bool SensorControls = false>
class GameHost {
public:
    GameHost(Renderer& renderer, std::filesystem::path assets, std::filesystem::path directory, int language,
        std::chrono::milliseconds doubleClickTime)
        : renderer(renderer), assets(std::move(assets)), directory(std::move(directory)), language(language),
          textures(renderer, reader(), {language, true}),
          audio(this->assets), profile(this->directory, true) {
        if constexpr (!SensorControls) joystick.emplace(textures, doubleClickTime);
        if (!readLevelDefinitions(read("xml_bin/levels.bin"), campaign) ||
                !readLevelDefinitions(read("xml_bin/levels_pack.bin"), packs))
            throw std::runtime_error("The native game's assets folder is missing the level catalog");
        storeDefinition = read("xml_bin/store_def.bin");
        PersistentSave seed;
        seed.version = originalSaveVersion;
        seed.uuid = "windows-local";
        seed.options.dragControls = !SensorControls;
        std::filesystem::create_directories(this->directory);
        if (!profile.open({campaign.size(), packs.size(), 0, true}, std::move(seed), campaign, storeDefinition))
            throw std::runtime_error("Could not open the Windows save.xml");
        audio.setOptions(profile.data().options);
        openMenu(StartupPage::Title);
    }

    bool frame(float elapsed, const std::filesystem::path& capture = {}) {
        if (!renderer.beginFrame(view)) return false;
        redrawRequested = false;
        if (level) {
            const bool advance = !menu || menu->page() != StartupPage::Pause;
            if (advance) level->tickAndroid(elapsed, SensorControls, campaignBest());
            if (const auto result = level->takeAndroidSettlement()) settle(*result);
            if (advance || !snapshotReady) {
                level->drawAndroidFrame(snapshot, SensorControls);
                snapshotReady = true;
            }
            const auto visibility = menu && isLevelRatingOverlay(overlay) ? LevelHudVisibility::hidden : LevelHudVisibility::both;
            draw->render(snapshot, view, !SensorControls, visibility, !advance);
            if constexpr (!SensorControls) {
                if (!menu || menu->page() == StartupPage::LevelTutorials) joystick->draw(renderer, view);
            }
        }
        if (menu) menu->frame(elapsed, view);
        renderer.endFrame(capture);
        if (menu) {
            if (menu->page() == StartupPage::LevelTutorials) {
                const auto dismissal = menu->takeLevelTutorialDismissal();
                unsigned newlyHidden = dismissal.hidden & shownTutorials & ~hiddenTutorials;
                hiddenTutorials |= newlyHidden;
                unsigned count = 0;
                for (; newlyHidden; newlyHidden &= newlyHidden - 1) ++count;
                if (count) level->dismissAndroidTutorial(count);
                if (hiddenTutorials == shownTutorials) {
                    menu.reset();
                    redrawRequested = true;
                    return true;
                }
            }
            const auto commands = menu->takeCommands();
            for (const auto& command : commands) apply(command);
        }
        return true;
    }

    void pointer(MenuPointer phase, int x, int y, Clock::time_point now = Clock::now()) {
        redrawRequested = true;
        if (menu) { menu->pointer(phase, x, y); return; }
        if (!level) return;
        if constexpr (!SensorControls) {
            switch (joystick->pointer(phase, {float(x), float(y)}, now)) {
            case FlameJoystick::Input::pause: pause(); return;
            case FlameJoystick::Input::aimed: level->setFlameDirection(joystick->direction()); return;
            case FlameJoystick::Input::handled: return;
            case FlameJoystick::Input::ignored: break;
            }
        }
        if (phase == MenuPointer::Down && (x < 0 || x >= StartupMenu::width || y < 0 || y >= StartupMenu::height)) return;
        const auto touch = phase == MenuPointer::Down ? LevelTouchPhase::Down : phase == MenuPointer::Drag
            ? LevelTouchPhase::Move : phase == MenuPointer::Up ? LevelTouchPhase::Up : LevelTouchPhase::Cancel;
        bool pauseRequested = false;
        level->androidTouch(touch, x, y, SensorControls, draw->darkModeSupported(),
            SensorControls ? &pauseRequested : nullptr, SensorControls);
        if (pauseRequested) pause();
    }

    void aimFlame(Vec2 direction) {
        if constexpr (SensorControls) {
            if (direction.x == sensorDirection.x && direction.y == sensorDirection.y) return;
            sensorDirection = direction;
            if (level) {
                level->setTiltDirection(direction);
                redrawRequested = true;
            }
        } else {
            if (!level || menu || !joystick->setDirection(direction)) return;
            level->setFlameDirection(joystick->direction());
            redrawRequested = true;
        }
    }

    void pointerFramebuffer(MenuPointer phase, double x, double y) {
        if (view.viewportScale <= 0) return;
        pointer(phase, static_cast<int>(std::floor((x - view.viewportX) / view.viewportScale)),
            static_cast<int>(std::floor((y - view.viewportY) / view.viewportScale)));
    }

    void back() {
        redrawRequested = true;
        if (!menu) { if (level) pause(); return; }
        if (menu->page() == StartupPage::Pause) { resume(); return; }
        if (level && menu->page() != StartupPage::LevelTutorials) { backToSelector(); return; }
        if (menu->page() == StartupPage::Title) { quitting = true; return; }
        menu->back();
    }

    void openStage(int stage) { leaveLevel(); openMenu(StartupPage::StageSelection, stage); }
    void openPack(int page) { leaveLevel(); openMenu(StartupPage::PackSelection, page); }
    bool needsFrame() const noexcept {
        return redrawRequested || (menu && menu->needsFrame()) ||
            (level && (!menu || menu->page() != StartupPage::Pause) && level->needsAndroidFrame(SensorControls));
    }
    void redraw() noexcept { redrawRequested = true; }
    void startLevel(unsigned target, Group newGroup = Group::Campaign, bool isBonus = false) {
        auto& definitions = newGroup == Group::Pack ? packs : campaign;
        const auto count = newGroup == Group::Pack ? definitions.size() : definitions.size() - 1;
        if (newGroup != Group::Daily && target >= count) return;
        leaveLevel();
        if (!isBonus) scoreBeforeBonus = 0;
        levelIndex = target;
        group = newGroup;
        bonus = isBonus;
        snapshotReady = false;
        flameAward = 0;
        previousBest = 0;
        const auto& definition = group == Group::Daily ? dailyDefinition : definitions[levelIndex];
        const auto context = selectLevelContextAssets(definition.layout, definition.background, definition.bonusLayout, bonus);
        auto paths = group == Group::Daily ? readSvgFile(dailyFile.string().c_str()) : readLevelSvg(reader(), context.layout);
        if (paths.empty()) throw std::runtime_error("Could not read the selected level SVG");
        auto geometry = buildLevelGeometry(paths, levelUsesMonochromeRopes(bonus, group == Group::Daily, group == Group::Pack), context.layout);
        if (geometry.ropes.empty()) throw std::runtime_error("The selected level contains no ropes");
        const auto white = std::find_if(geometry.ropes.begin(), geometry.ropes.end(), [](const auto& rope) {
            return rope.paletteIndex == 0;
        });
        const auto& first = (white == geometry.ropes.end() ? geometry.ropes.front() : *white).segment;
        firstRope = {(first.first.x + first.second.x) * 0.5f, (first.first.y + first.second.y) * 0.5f};
        unsigned seen = 0;
        for (unsigned i = 0; i < profile.data().progress.tutorialsSeen.size(); ++i)
            seen |= unsigned(profile.data().progress.tutorialsSeen[i]) << i;
        std::vector<int> ids(definition.tutorials.begin(), definition.tutorials.end());
        if constexpr (!SensorControls) seen |= speedTutorialMask;
        tutorials = selectLevelTutorials(ids.data(), ids.size(), seen, bonus);
        hiddenTutorials = 0;
        shownTutorials = 0;
        for (int id : tutorials) shownTutorials |= 1u << id;
        const auto& options = profile.data().options;
        const auto& medals = definition.medals;
        const LevelHudRecord hud{{medals.bronze, medals.silver, medals.gold}, best(),
            levelHudCaptionNumber(levelIndex, group == Group::Pack), campaignBest()};
        LevelPlayEnvironment environment;
        environment.dark = definition.dark != 0;
        environment.daily = group == Group::Daily;
        environment.pack = group == Group::Pack;
        environment.bonusLayout = !definition.bonusLayout.empty();
        environment.scoreBeforeBonus = scoreBeforeBonus;
        environment.dragControls = !SensorControls;
        environment.flameStyle = options.flame;
        environment.particleEmissionRate = menuFlameEmissionRate(options.flameSize);
        environment.keepTutorialLayout = !tutorials.empty();
        environment.useBuiltInArtwork = true;
        PendingLevelLoad pending;
        auto tracks = receiveLevelLoad(pending, {static_cast<int>(target), bonus, environment.daily, environment.pack,
            scoreBeforeBonus}, {static_cast<int>(campaign.size()), static_cast<int>(dailyCatalog.size()),
            static_cast<int>(packs.size())}, environment.daily, random);
        if (bonus) tracks[0] = "audio/music/bonus_round";
        level = std::make_unique<LevelPlay>(std::move(geometry), reader(), bonus, definition.timeLimit, &hud, environment, &random, tracks);
        if constexpr (SensorControls) level->setTiltDirection(sensorDirection);
        else {
            joystick->setDirection({0, -1});
            level->setFlameDirection(joystick->direction());
        }
        level->bindAudioSink(audio);
        level->setBurnSounds(audio.burnSounds());
        level->setParticleTime(particleTime);
        draw = std::make_unique<LevelDraw>(QuadGlesApi{}, reader(), std::string(context.background),
            environment.dark, language, true, std::nullopt, true, level->hudFontDefinition(), &textures, true);
        overlay = LevelOverlay::Gameplay;
        if (!tutorials.empty()) {
            level->setAndroidTutorialCount(static_cast<int>(tutorials.size()));
            openMenu(StartupPage::LevelTutorials);
            menu->activateLevelTutorials(tutorials);
        }
    }

    void igniteForSmoke() {
        if (menu && menu->page() == StartupPage::LevelTutorials) {
            level->dismissAndroidTutorial(static_cast<unsigned>(tutorials.size()));
            menu.reset();
        }
        if (!level) throw std::runtime_error("Could not enter the smoke-test level");
        // Level input opens after the one-second entrance cooldown and tutorial dismissal.
        for (int i = 0; i < 62; ++i)
            if (!frame(1.0f / 60)) throw std::runtime_error("Could not advance the smoke-test entrance");
        const int x = static_cast<int>(std::lround(firstRope.x));
        const int y = static_cast<int>(std::lround(firstRope.y));
        const bool ignited = level->androidTouch(LevelTouchPhase::Down, x, y, false, draw->darkModeSupported());
        level->androidTouch(LevelTouchPhase::Up, x, y, false, draw->darkModeSupported());
        if (!ignited) throw std::runtime_error("Could not ignite smoke-test rope through the pointer input");
    }

    void startDarkForSmoke() {
        const auto dark = std::find_if(campaign.begin(), campaign.end(), [](const auto& definition) { return definition.dark != 0; });
        if (dark == campaign.end()) throw std::runtime_error("The campaign has no dark level");
        startLevel(static_cast<unsigned>(dark - campaign.begin()));
        igniteForSmoke();
    }

    bool showingTitle() const noexcept { return menu && menu->page() == StartupPage::Title; }
    float campaignTotalScore() const noexcept { return profile.data().progress.totalScore; }
    bool paused() const noexcept { return menu && menu->page() == StartupPage::Pause; }
    bool burning() const noexcept { return level && level->frameForSave().burningRopes > 0; }
    Vec2 flameDirection() const noexcept {
        if constexpr (SensorControls) return sensorDirection;
        else return joystick->direction();
    }
    float rotation() const noexcept { return snapshot.rotation; }

    void verifyFlameDirections() {
        const auto travel = [&](Vec2 end, Vec2 direction) {
            constexpr Vec2 start{155, 225};
            SvgPath path;
            path.points = {start, end};
            path.hasStroke = true;
            path.stroke = 0xffffff;
            LevelPlay scene(buildLevelGeometry({path}), reader(), false, 0.0f);
            if (!scene.ignite(start, 0.0f)) throw std::runtime_error("Could not light the direction test rope");
            scene.setFlameDirection(direction);
            for (int i = 0; i < 15; ++i) scene.tickAndroid(1.0f / 60, false);
            const auto& rope = scene.frameForSave().ropes().front()->rope.rope;
            return rope.firstBurned + rope.secondBurned;
        };
        const auto compare = [&](Vec2 end, Vec2 with, Vec2 against) {
            if (travel(end, with) <= 5.0f * travel(end, against))
                throw std::runtime_error("A flame did not burn faster in the joystick direction");
        };
        compare({240, 225}, {1, 0}, {-1, 0});
        compare({70, 225}, {-1, 0}, {1, 0});
        compare({155, 140}, {0, -1}, {0, 1});
        compare({155, 310}, {0, 1}, {0, -1});
    }

    void pause() {
        if (level && level->setAndroidPaused(true)) {
            if constexpr (SensorControls)
                level->androidTouch(LevelTouchPhase::Cancel, 0, 0, true, false, nullptr, true);
            openMenu(StartupPage::Pause);
            overlay = LevelOverlay::Pause;
        }
    }

    bool quitting = false;

private:
    std::string read(std::string_view asset) const {
        // The base rope atlas has higher-contrast strands at the same logical repeat pitch.
        if constexpr (SensorControls) {
            if (asset == "gfx/rope@2x.png") return {};
        }
        return readFile(assets / asset);
    }
    TextureStore::ReadAsset reader() { return [this](std::string_view asset) { return read(asset); }; }

    void closeMenu() {
        if (menu && !level) {
            particleTime = menu->particleTime();
            random = menu->randomState();
        }
        menu.reset();
        redrawRequested = true;
    }

    void openMenu(StartupPage page, int section = 0) {
        if constexpr (!SensorControls) joystick->cancel();
        closeMenu();
        const auto& data = profile.data();
        StartupStage stage;
        stage.fullGame = true;
        stage.useBuiltInArtwork = true;
        if constexpr (SensorControls) {
            stage.dailyEntryOpensLeaderboard = true;
            stage.overrideText = [](int language, std::string_view key) noexcept -> std::string_view {
                if (key != "PACKSELECT_POTD") return {};
                constexpr std::array<std::string_view, 7> labels{
                    "Leaderboard", "Classement", "Bestenliste", "Classifica", "Clasificación", "排行榜", "순위표"};
                return language >= 0 && language < static_cast<int>(labels.size()) ? labels[language] : labels.front();
            };
        } else stage.overrideText = joystickTutorial;
        stage.levelOverlay = level != nullptr;
        stage.filesDirectory = directory;
        stage.random = random;
        stage.options = data.options;
        if constexpr (SensorControls) stage.options.dragControls = false;
        stage.progress = data.progress;
        stage.progress.lastUnlocked = profile.campaignLastUnlocked();
        stage.flameBalance = static_cast<int>(data.currencies[0]);
        stage.dailyScores = data.daily;
        stage.number = section;
        stage.packPage = section;
        if (page == StartupPage::StageSelection || page == StartupPage::Rating) {
            stage.ownership.resize(campaign.size());
            profile.levelOwnership(false, stage.ownership.data(), stage.ownership.size());
        }
        // A menu can navigate to any pack page without rebuilding its inventory.
        stage.packScores.reserve(data.packs.size());
        for (const auto& pack : data.packs) stage.packScores.push_back(pack.score);
        stage.packOwnership.resize(data.packs.size());
        profile.levelOwnership(true, stage.packOwnership.data(), stage.packOwnership.size());
        if (page == StartupPage::LevelTutorials) stage.tutorialLayout = level->tutorialLayout();
        stage.recordOfflineAction = [](std::string_view action, std::string_view) noexcept {
            if constexpr (SensorControls) {
                if (action == "leaderboard") Audio::openLeaderboard();
            }
        };
        menu = std::make_unique<StartupMenu>(QuadGlesApi{}, reader(), language, data.progress.isNewGame(), !SensorControls, page,
            nullptr, nullptr, data.progress.unlockAll, &textures, std::move(stage), true);
        if (!level) menu->setParticleTime(particleTime);
    }

    void leaveLevel() {
        closeMenu();
        if (!level) return;
        if (level->canSaveBeforeNavigation() && group == Group::Campaign)
            profile.recordBeforeNavigation(levelIndex, level->frameForSave().score);
        particleTime = level->particleTime();
        level.reset();
        draw.reset();
    }

    void resume() {
        level->setAndroidPaused(false);
        menu.reset();
        overlay = LevelOverlay::Gameplay;
    }

    void backToSelector() {
        const auto which = group;
        const auto index = levelIndex;
        leaveLevel();
        if (which == Group::Campaign) openStage(1 + int(index / 16));
        else if (which == Group::Pack) openPack(1 + int(index / 30));
        else openMenu(StartupPage::Daily);
        audio.music("audio/music/main_menu");
    }

    void openRating() {
        const auto& definition = group == Group::Daily ? dailyDefinition : (group == Group::Pack ? packs : campaign)[levelIndex];
        const auto page = group == Group::Daily ? StartupPage::DailyRating : StartupPage::Rating;
        openMenu(page);
        overlay = bonus ? LevelOverlay::BonusRating : LevelOverlay::Rating;
        auto progress = profile.data().progress;
        progress.lastUnlocked = profile.campaignLastUnlocked();
        menu->prepareRating({progress, levelIndex, static_cast<unsigned>(campaign.size()), resultScore, definition.medals,
            scoreBeforeBonus, definition.medals, flameAward, bonus, group == Group::Pack, group == Group::Campaign},
            group == Group::Campaign, static_cast<int>(profile.data().currencies[0]));
        if (group == Group::Campaign && !bonus && levelIndex + 1 < campaign.size())
            menu->prepareUnlockMap(levelIndex, previousBest, best(), definition.medals.bronze);
    }

    void settle(float score) {
        const bool pack = group == Group::Pack;
        const auto& definition = group == Group::Daily ? dailyDefinition : (pack ? packs : campaign)[levelIndex];
        const auto result = level->androidSaveResult();
        if (!result) return;
        resultScore = score;
        const bool ending = group == Group::Campaign && !bonus && result->won && profile.showsCampaignEnding(levelIndex, score);
        if (group == Group::Daily) {
            profile.recordDaily(dailyId, result->score, dailyCatalog);
        } else {
            previousBest = profile.previousBestForSettlement(pack, levelIndex, bonus);
            flameAward = level->androidSettlementAward(previousBest);
            const auto previousTotal = campaignTotalScore();
            const bool saved = profile.record(pack, levelIndex, bonus, result->won, result->score, flameAward,
                &level->frameForSave());
            if constexpr (SensorControls) {
                const auto total = campaignTotalScore();
                if (saved && !pack && total > previousTotal) Audio::campaignScoreChanged(total);
            }
        }
        level->prepareResultMusic();
        level->playResultMusic(ending);
        if (bonus) {
            overlay = LevelOverlay::BonusResult;
            openMenu(StartupPage::BonusResult);
            menu->prepareBonus(level->bonusResult());
        } else if (group == Group::Campaign && result->won && !definition.bonusLayout.empty()) {
            scoreBeforeBonus = score;
            overlay = LevelOverlay::BonusWarning;
            openMenu(StartupPage::BonusWarning);
        } else if (ending) {
            overlay = LevelOverlay::CampaignEnd;
            openMenu(StartupPage::CampaignEnd);
        } else openRating();
    }

    void startDaily(std::string_view parameters) {
        const auto first = parameters.find(':'), second = parameters.find(':', first + 1);
        if (first == std::string_view::npos || second == std::string_view::npos) return;
        dailyId = std::stoi(std::string(parameters.substr(first + 1, second - first - 1)));
        const auto cache = directory / parameters.substr(second + 1);
        const auto selection = readCachedDailyPuzzleSelection(cache, dailyId);
        if (!selection) return;
        dailyCatalog = selection->catalogIds;
        dailyFile = cache / cachedDailyPuzzleFilename(dailyId);
        dailyDefinition.layout = dailyFile.filename().string();
        dailyDefinition.background = "gfx/bg_firepit01";
        dailyDefinition.medals = {60, 80, 95};
        startLevel(selection->row, Group::Daily);
    }

    void apply(std::string_view command) {
        const auto colon = command.find(':');
        const auto type = command.substr(0, colon);
        const auto argument = colon == std::string_view::npos ? std::string_view{} : command.substr(colon + 1);
        if (type == "sound") audio.effect(argument);
        else if (type == "music") audio.music(argument);
        else if (type == "map-tutorial-seen") profile.markMapTutorialSeen();
        else if (type == "level" || type == "pack-level" || type == "purchase-pack-level" || type == "purchase-level") {
            const auto target = std::stoi(std::string(argument));
            const bool pack = type == "pack-level" || type == "purchase-pack-level";
            if (type.substr(0, 8) == "purchase" && profile.purchaseLevel(pack, target) < 0) return;
            startLevel(static_cast<unsigned>(target), pack ? Group::Pack : Group::Campaign);
        } else if (type == "daily-level") startDaily(argument);
        else if (type == "worlds" && level) {
            leaveLevel();
            openMenu(StartupPage::WorldMap);
        }
        else if (type == "menu" && level) backToSelector();
        else if (type == "continue" && level) resume();
        else if (type == "replay" && level) startLevel(levelIndex, group);
        else if (type == "next" && level) startLevel(levelIndex + 1, group);
        else if (type == "previous" && level && levelIndex > 0) startLevel(levelIndex - 1, group);
        else if (command == "bonus:start" && level) startLevel(levelIndex, group, true);
        else if ((command == "bonus:complete" || command == "campaign:complete") && level) openRating();
        else if (type == "erase-profile" && profile.eraseProgress(storeDefinition)) openMenu(StartupPage::Title);
        else if (type == "menu-options") {
            int flags = 0, selected = 0, styles = 0, size = 0;
            if (std::sscanf(std::string(argument).c_str(), "%d:%d:%d:%d", &flags, &selected, &styles, &size) == 4) {
                std::array<bool, 4> allowed{};
                for (unsigned i = 0; i < allowed.size(); ++i) allowed[i] = (styles & (1 << i)) != 0;
                profile.setMenuOptions(flags & 1, flags & 2, flags & 4, selected, size, allowed);
                audio.setOptions(profile.data().options);
            }
        }
    }

    float best() const noexcept {
        const auto& data = profile.data();
        if (group == Group::Daily) {
            for (const auto& item : data.daily) if (item.id == dailyId) return item.score;
            return 0;
        }
        const auto& score = (group == Group::Pack ? data.packs : data.progress.levels)[levelIndex];
        return bonus ? score.timedScore : score.score;
    }
    std::optional<float> campaignBest() const noexcept {
        if (group != Group::Campaign) return {};
        return profile.data().progress.levels[levelIndex].score;
    }

    Renderer& renderer;
    std::filesystem::path assets, directory, dailyFile;
    int language;
    TextureStore textures;
    std::optional<FlameJoystick> joystick;
    Vec2 sensorDirection{0, -1};
    Audio audio;
    SaveProfile profile;
    std::vector<LevelDefinition> campaign, packs;
    std::vector<int> tutorials, dailyCatalog;
    LevelDefinition dailyDefinition;
    std::string storeDefinition;
    QuadRenderView view{5, 320, 480};
    FastRandom random;
    std::unique_ptr<StartupMenu> menu;
    std::unique_ptr<LevelPlay> level;
    std::unique_ptr<LevelDraw> draw;
    LevelDrawFrame snapshot;
    Group group = Group::Campaign;
    LevelOverlay overlay = LevelOverlay::Gameplay;
    unsigned levelIndex = 0, hiddenTutorials = 0, shownTutorials = 0;
    int dailyId = 0, flameAward = 0;
    bool bonus = false;
    bool redrawRequested = true;
    bool snapshotReady = false;
    float particleTime = 0.0f, scoreBeforeBonus = 0.0f, resultScore = 0.0f, previousBest = 0.0f;
    Vec2 firstRope{};
};

}
