#include "level_context.hpp"
#include "daily_puzzle.hpp"
#include "legacy_exception.hpp"
#include "level_frame_numeric.hpp"
#include "level_music.hpp"
#include "level_play.hpp"
#include "level_progress.hpp"
#include "menu_construction.hpp"
#include "sprite_font.hpp"
#include "quad_batch.hpp"
#include <algorithm>
#include <bit>
#include <charconv>
#include <cstring>
#include <limits>
#include <new>
#include <numeric>
#include <stdexcept>
#include <utility>

namespace btr {

QuadColor levelHudFontTint(const std::array<float, 3>& rgb) noexcept {
    const auto channel = [](float value) {
        return detail::levelTintChannel(detail::multiplyLevelFrameValues(value, 255.0f));
    };
    return {channel(rgb[0]), channel(rgb[1]), channel(rgb[2]), 255};
}

int levelRatingFromButton(std::string_view name) noexcept {
    if (name.size() != 10 || name.back() < '1' || name.back() > '5') return 0;
    const auto prefix = name.substr(0, 9);
    return prefix == "starfull_" || prefix == "starempty" ? name.back() - '0' : 0;
}

LegacyLevelSubscriptionNode* allocateLegacyLevelSubscription(const std::array<std::uintptr_t, 3>& registration,
        void* (*allocate)(std::size_t)) {
    auto* storage = allocate(sizeof(LegacyLevelSubscriptionNode));
    if (!storage) throw std::bad_alloc();
    auto* node = new (storage) LegacyLevelSubscriptionNode;
    node->registration = registration;
    return node;
}

namespace {
void applyLevelResultButton(std::string_view name, bool& loadBonus, bool& refreshRating) noexcept {
    if (name == "bonusWarningComplete") loadBonus = true;
    else if (name == "bonusComplete" || name == "endGameComplete") refreshRating = true;
}

std::string levelRatingRequest(int puzzle, int rating, std::string_view user) {
    constexpr std::string_view prefix = "http://www.bbbarcade.com/burntherope/potd/ratelevel.php?levelid=";
    const auto platform = potdAndroidPlatform();
    user = user.substr(0, user.find('\0'));
    std::string request;
    request.reserve(prefix.size() + user.size() + platform.size() + 40);
    char digits[16];
    const auto appendNumber = [&](int number) {
        const auto* end = std::to_chars(digits, digits + sizeof(digits), number).ptr;
        request.append(digits, static_cast<std::size_t>(end - digits));
    };
    request.append(prefix);
    appendNumber(puzzle);
    request.append("&userid=").append(user).append("&rating=");
    appendNumber(rating);
    request.append("&platform=").append(platform);
    return request;
}
}

bool updateLevelHudTextValue(int& value, bool timed, float score, float time) noexcept {
    return detail::updateLevelHudTextNumber(value, timed, score, time);
}

void formatLevelHudText(std::u32string& label, int value, bool timed) {
    char number[32];
    const char* end;
    if (timed) {
        // Below this bound the original float product rounds to the exact decimal tenth.
        constexpr int exactTenths = 1 << 19;
        if (value > -exactTenths && value < exactTenths) {
            auto* digits = number;
            if (value < 0) *digits++ = '-';
            const unsigned magnitude = static_cast<unsigned>(value < 0 ? -value : value);
            auto* suffix = std::to_chars(digits, number + sizeof(number), magnitude / 10).ptr;
            *suffix++ = '.';
            *suffix++ = static_cast<char>('0' + magnitude % 10);
            end = suffix;
        } else {
            const float seconds = static_cast<float>(value) * 0.1f;
            end = std::to_chars(number, number + sizeof(number), seconds, std::chars_format::fixed, 1).ptr;
        }
    } else {
        auto* suffix = std::to_chars(number, number + sizeof(number), value).ptr;
        *suffix++ = '%';
        end = suffix;
    }
    label.assign(static_cast<const char*>(number), end);
}

void formatInitialLevelHudTimer(std::u32string& label, float timeLimit) {
    char number[24];
    auto* limit = number + sizeof(number) - 2;
    // The original uses six significant digits. Positive integers below one million stay in decimal notation.
    const int seconds = timeLimit > 0.0f && timeLimit < 1000000.0f ? static_cast<int>(timeLimit) : 0;
    auto* end = seconds && static_cast<float>(seconds) == timeLimit ? std::to_chars(number, limit, seconds).ptr
        : std::to_chars(number, limit, static_cast<double>(timeLimit), std::chars_format::general, 6).ptr;
    *end++ = '.';
    *end++ = '0';
    label.assign(number, end);
}

void formatLevelHudText(std::u32string& label, const LevelHudText& text) {
    if (text.initialTime) formatInitialLevelHudTimer(label, *text.initialTime);
    else formatLevelHudText(label, text.value, text.timed);
}

void updateLevelHudText(LevelHudText& text, float score, float time) noexcept {
    if (updateLevelHudTextValue(text.value, text.timed, score, time)) text.initialTime.reset();
}

unsigned levelHudCaptionNumber(unsigned index, bool pack) noexcept {
    return (pack ? index % 60u : index) + 1u;
}

std::u32string levelHudCaptionText(unsigned number, const std::u32string* dailyDate) {
    if (dailyDate) return *dailyDate;
    char digits[10];
    const auto* end = std::to_chars(digits, digits + sizeof(digits), number).ptr;
    return {static_cast<const char*>(digits), end};
}

Vec2 levelHudCaptionOrigin(int x, int y, int width, bool banner) noexcept {
    const auto bits = static_cast<unsigned>(x) - static_cast<unsigned>(width);
    int offset;
    std::memcpy(&offset, &bits, sizeof(offset));
    return {static_cast<float>(offset), static_cast<float>(y) - (banner ? 40.0f : 0.0f)};
}

Vec2 levelHudTextOrigin(Vec2 center, int width, int height) noexcept {
    return {center.x - static_cast<float>(width) * 0.5f, center.y - static_cast<float>(height) * 0.5f};
}

SpriteTextDrawState levelHudSpriteTextState(const LevelHudText& text, const SpriteTextSize& size) noexcept {
    SpriteTextDrawState state;
    state.scale = text.scale;
    state.position = levelHudTextOrigin(text.center, size.width(text.scale.x), size.height(text.scale.y));
    state.worldRotation = text.angle;
#ifndef __EMSCRIPTEN__
    state.depth = levelHudTextDepth;
#endif
    return state;
}

SpriteTextDrawState levelHudCaptionSpriteTextState(const LevelHudCaption& caption, const SpriteTextSize& size) noexcept {
    SpriteTextDrawState state;
    state.scale = caption.scale;
    state.position = levelHudCaptionOrigin(caption.anchorX, caption.anchorY, size.width(caption.scale.x), false);
#ifndef __EMSCRIPTEN__
    state.depth = levelHudCaptionDepth;
#endif
    return state;
}

bool updateLevelHudTextRotation(float& angle, float target, bool dragControls, int platform) noexcept {
    return detail::advanceLevelHudTextRotation(angle, target, dragControls, platform);
}

void LevelMenuQueue::queueMenu(std::string_view name) {
    names.emplace_back(name);
    pending = true;
}

void LevelMenuQueue::onLoadMenu(std::string_view name) {
    queueMenu(name);
}

void setupRatingsMenu(LevelMenuQueue& queue, const LevelResultMenuState& state,
        bool daily, DragRotation& drag, LevelMenuHost& host) {
    queue.active.reset();
    queue.active = host.openMenu(state.progress.unlockAll || daily
        ? "xml_bin/rating_menu.bin" : "xml_bin/rating_menu_lite.bin");
    drag.enable(false);
    if (queue.active) hideUnavailableDailyRatingControls(*queue.active, daily, state.score, state.medals.bronze);
}

void hideUnavailableDailyRatingControls(LevelResultMenu& menu, bool daily, float score, float bronze) {
    if (daily && score >= bronze) return;
    constexpr std::string_view items[]{
        "potd_ratetext", "starfull_1", "starfull_2", "starfull_3", "starfull_4", "starfull_5",
        "starempty1", "starempty2", "starempty3", "starempty4", "starempty5"
    };
    for (const auto name : items) {
        if (auto* item = menu.find(name)) {
            item->show(false);
            item->enable(false);
        }
    }
}

void LevelMenuQueue::applyPendingMenu(const LevelResultMenuState& state, const LevelMenuView& view,
        DragRotation& drag, LevelMenuHost& host) {
    if (!pending) return;
    pending = false;
    active.reset();
    const auto selection = takeLevelMenuSelection(names);
    if (selection.restoreRating) {
        setupRatingsMenu(*this, state, view.daily, drag, host);
        if (active) {
            auto rating = state;
            rating.useSavedScore = view.timed;
            setupMedalsAndWickMan(rating, *active);
            setupPrevNextButtons(rating, *active);
        }
        host.showHud();
        return;
    }
    const auto name = selection.name;
    if (name.empty()) return;
    constexpr std::string_view prefix = "xml_bin/", suffix = ".bin";
    std::array<char, 64> path;
    constexpr auto affixSize = prefix.size() + suffix.size();
    if (name.size() <= path.size() - affixSize) {
        std::memcpy(path.data(), prefix.data(), prefix.size());
        std::memcpy(path.data() + prefix.size(), name.data(), name.size());
        std::memcpy(path.data() + prefix.size() + name.size(), suffix.data(), suffix.size());
        active = host.openMenu({path.data(), affixSize + name.size()});
    } else {
        std::string asset;
        asset.reserve(affixSize + name.size());
        asset.append(prefix).append(name).append(suffix);
        active = host.openMenu(asset);
    }
    if (!active) return;
    host.subscribeToLoadMenu(*active, *this);
    host.notifyInGame(*active);
    if (view.hideSpeedControl(bool(active))) {
        if (auto* checkbox = active->find("checkbox_speedup")) {
            checkbox->show(false);
            checkbox->enable(false);
        }
    }
}

void LevelMenuQueue::onResultButton(std::string_view name, bool postingRating) noexcept {
    if (postingRating) return;
    applyLevelResultButton(name, bonusLoadPending, ratingRefreshPending);
}

void consumeDailyRatingFeedback(std::uint8_t& posting, int& status, const DailyRatingFeedbackOps& ops) {
    if (!posting) return;
    const char* key;
    switch (status) {
    case 3: key = "POTD_RATEGAME_FAIL"; break;
    case 4: key = "POTD_RATEGAME_SUCCESS"; break;
    default: return;
    }
    status = 0;
    const auto popup = ops.popup;
    void* const context = ops.context;
    const char* const message = ops.localize(context, key);
    if (!message) throwLegacyLogicError("basic_string::_S_construct null not valid");
    popup(context, message, false, "", "");
    posting = 0;
}

bool takeLevelLiteNotice(bool& pending, bool unlocked) noexcept {
    if (!pending || unlocked) return false;
    pending = false;
    return true;
}

std::string_view levelSelectionMenu(char (&buffer)[32], std::uint32_t index, bool daily, bool pack) noexcept {
    if (daily) return "potd_menu";
    constexpr std::string_view suffix = "_selection";
    auto* end = std::copy_n(pack ? "pack_" : "stage_", pack ? 5 : 6, buffer);
    end = std::to_chars(end, buffer + sizeof(buffer) - suffix.size(), levelSelectionPage(index, pack)).ptr;
    end = std::copy(suffix.begin(), suffix.end(), end);
    return {buffer, static_cast<std::size_t>(end - buffer)};
}

void dispatchLegacyLevelButton(std::string_view name, LegacyLevelButtonState& state, LegacyLevelButtonEffects& effects) {
    if (state.postingRating) return;
    const auto navigate = [&](LevelNavigation action) {
        effects.loadLevel(makeLevelNavigationRequest(action, state.levelIndex, state.daily, state.pack));
    };
    if (name == "prevLevel") {
        effects.saveBeforeNavigation();
        navigate(LevelNavigation::previous);
    } else if (name == "nextLevel") {
        effects.saveBeforeNavigation();
        if (state.platform == 3) {
            for (unsigned index = 1; index <= 6; ++index) {
                if (effects.unlockNoticeVisible(index)) {
                    effects.loadMenu("level_selection");
                    return;
                }
            }
        }
        if (takeLevelLiteNotice(state.pendingLiteNotice, state.unlockAll)) {
            effects.hideHud();
            effects.queueMenu("buygame_menu_lite2");
        } else navigate(LevelNavigation::next);
    } else if (name == "replayLevel") {
        countLegacyLevelReplay(state.levelsPlayed);
        navigate(LevelNavigation::replay);
    } else if (name == "menuButton") {
        char menu[32];
        effects.loadMenu(levelSelectionMenu(menu, state.levelIndex, state.daily, state.pack));
    } else if (name == "pauseButton") effects.pause(!state.paused);
    else if (name == "checkbox_speedup") {
        if (state.dragControls) effects.setSpeedup(!state.speedup);
    } else if (name == "buyNextLevel") {
        if (effects.hasPurchasePopup()) {
            const auto index = state.levelIndex + 1u;
            effects.setPurchasePopup(effects.canAffordLevel(index), index, state.pack);
        }
    } else {
        applyLevelResultButton(name, state.bonusLoadPending, state.ratingRefreshPending);
        const auto rating = levelRatingFromButton(name);
        if (rating && rating != state.rating) {
            state.rating = rating;
            for (unsigned star = 1; star <= 5; ++star)
                effects.showRatingStar(star, star <= static_cast<unsigned>(rating));
            const auto puzzle = effects.dailyPuzzleId(state.levelIndex);
            effects.queueRating(levelRatingRequest(puzzle, rating, effects.ratingUserId()));
            state.postingRating = true;
        }
    }
}

void countLegacyLevelReplay(int& levelsPlayed) noexcept {
    if (levelsPlayed > 0) --levelsPlayed;
}

void showLegacyLevelInterstitial(int& levelsPlayed, bool daily, std::uint8_t timed, std::uint8_t titleLevel,
        bool unlockAll, LegacyInterstitialEffects& effects) {
    if (unlockAll) return;
    const auto eligible = daily ? levelsPlayed >= 1 : levelsPlayed >= 3 && timed != 1 && titleLevel != 1;
    if (eligible) {
        constexpr std::string_view placement = "interstitial";
        if (effects.placementLoaded(placement)) {
            effects.showPlacement(placement, {}, true);
            levelsPlayed = 1;
            return;
        }
        effects.loadPlacement(placement, {});
    }
    levelsPlayed = static_cast<int>(static_cast<std::uint32_t>(levelsPlayed) + 1u);
}

DeferredLevelResult takeLevelResultRequest(bool& bonusPending, bool& ratingPending) noexcept {
    if (bonusPending) {
        bonusPending = false;
        return DeferredLevelResult::launchBonus;
    }
    if (ratingPending) {
        ratingPending = false;
        return DeferredLevelResult::refreshRating;
    }
    return DeferredLevelResult::none;
}

LevelHudVisibility levelOverlayHudVisibility(LevelOverlay page) noexcept {
    switch (page) {
    case LevelOverlay::Rating:
    case LevelOverlay::BonusRating:
    case LevelOverlay::CampaignRating:
        return LevelHudVisibility::scoreOnly;
    case LevelOverlay::CampaignEnd:
    case LevelOverlay::LiteNotice:
        return LevelHudVisibility::hidden;
    default:
        return LevelHudVisibility::both;
    }
}

void LevelResultHandoff::publish(LevelOverlay page) noexcept {
    pending_.store(page, std::memory_order_release);
}

bool LevelResultHandoff::take(LevelOverlay page) noexcept {
    if (page != LevelOverlay::BonusWarning && page != LevelOverlay::BonusResult && page != LevelOverlay::CampaignEnd)
        return false;
    return pending_.compare_exchange_strong(page, LevelOverlay::Gameplay, std::memory_order_acq_rel);
}

void LevelTutorialDismissals::publish(LevelTutorialDismissal dismissal) noexcept {
    auto previous = published_.load(std::memory_order_relaxed);
    for (;;) {
        const auto hidden = static_cast<unsigned>(previous);
        const auto newlyHidden = dismissal.hidden & ~hidden;
        // The Canvas and GLES paths can acknowledge the same controls during a handoff.
        // Preserve the authored message count for fresh batches, including shared targets.
        auto messages = dismissal.messages;
        if ((dismissal.hidden & hidden) != 0) {
            messages = 0;
            for (auto remaining = newlyHidden; remaining && messages < dismissal.messages; remaining &= remaining - 1)
                ++messages;
            if (newlyHidden == 0) return;
        }
        if (published_.compare_exchange_weak(previous, (previous | dismissal.hidden) + (std::uint64_t(messages) << 32),
                std::memory_order_release, std::memory_order_relaxed)) return;
    }
}

LevelTutorialDismissal LevelTutorialDismissals::consume() noexcept {
    const auto published = published_.load(std::memory_order_acquire);
    const auto messages = static_cast<unsigned>(published >> 32);
    return {static_cast<unsigned>(published), messages - std::exchange(consumedMessages_, messages)};
}

bool LevelOverlayTransition::request(DeferredLevelResult action) noexcept {
    if (awaitingUi_ || hasPendingRequest()) return false;
    if (action == DeferredLevelResult::launchBonus && page_ == LevelOverlay::BonusWarning) {
        bonusPending_ = true;
        return true;
    }
    if (action == DeferredLevelResult::refreshRating &&
            (page_ == LevelOverlay::BonusResult || page_ == LevelOverlay::CampaignEnd)) {
        ratingPending_ = true;
        return true;
    }
    return false;
}

LevelOverlayFrame LevelOverlayTransition::beginFrame(LevelOverlay requested) noexcept {
    if (requested != uiPage_) {
        uiPage_ = page_ = requested;
        bonusPending_ = ratingPending_ = awaitingUi_ = loadingBonus_ = false;
    }
    auto action = DeferredLevelResult::none;
    if (!awaitingUi_) {
        action = takeLevelResultRequest(bonusPending_, ratingPending_);
        if (action == DeferredLevelResult::launchBonus) {
            loadingBonus_ = awaitingUi_ = true;
        } else if (action == DeferredLevelResult::refreshRating) {
            page_ = page_ == LevelOverlay::BonusResult ? LevelOverlay::BonusRating : LevelOverlay::CampaignRating;
            awaitingUi_ = true;
        }
    }
    return {page_, action, awaitingUi_, loadingBonus_};
}

bool LevelMenuQueue::processResultRequests(const LevelResultMenuState& state, bool daily, DragRotation& drag, LevelMenuHost& host) {
    const auto request = takeLevelResultRequest(bonusLoadPending, ratingRefreshPending);
    if (request == DeferredLevelResult::launchBonus) {
        host.loadBonusLevel(makeBonusLevelLoadRequest(static_cast<int>(state.levelIndex), state.score));
        return false;
    }
    if (request == DeferredLevelResult::refreshRating) {
        host.showHud();
        setupRatingsMenu(*this, state, daily, drag, host);
        if (active) {
            auto rating = state;
            rating.useSavedScore = true;
            setupMedalsAndWickMan(rating, *active);
            setupPrevNextButtons(rating, *active);
        }
    }
    return true;
}

const LevelMenuSpriteData* findLevelSpriteData(const std::vector<LevelMenuSpriteData>& sprites,
        std::string_view name) noexcept {
    for (const auto& sprite : sprites) {
        if (sprite.name == name) return &sprite;
    }
    return nullptr;
}

std::shared_ptr<LevelUiSprite> setupLevelUiItem(const std::vector<LevelMenuSpriteData>& sprites,
        const LevelMenuSpriteData*& selected, const char* name, std::vector<std::shared_ptr<LevelUiSprite>>& created,
        const LevelUiStyle& style, LevelUiSpriteFactory& factory) {
    if (name) selected = findLevelSpriteData(sprites, name);
    if (!selected) return {};
    const auto& data = *selected;
    auto sprite = factory.createSprite(data.texture);
    if (!sprite) return {};
    sprite->geometry.setMask(data.left, data.top, data.maskWidth(), data.maskHeight());
    if (data.drawWidth != 0) {
        sprite->geometry.width = static_cast<float>(data.drawWidth);
        sprite->geometry.height = static_cast<float>(data.drawHeight);
    }
    sprite->position = {static_cast<float>(data.x), static_cast<float>(data.y)};
    sprite->rotation = (static_cast<float>(data.angleDegrees) * 3.1415927f) * 0.0055555557f;
    sprite->depth = static_cast<float>(style.depth);
    sprite->visible = style.visible;
    sprite->scale = style.scale;
    sprite->tint = style.tint;
    created.push_back(sprite);
    return sprite;
}

void LevelContextFrame::hideTutorial() noexcept { ++dismissedTutorials; }
void LevelContextFrame::popupTextResult() noexcept {}
bool LevelContextFrame::hasBannerAds() const noexcept { return false; }
void LevelContextFrame::hideBannerAds() noexcept {}
void LevelContextFrame::showBannerAds() noexcept {}

void LevelContextFrame::onAdClicked(const LevelControls& controls, const LevelFrame& level, LevelContextEffects& effects) {
    if (!controls.touchBlocked && !level.finished && controls.finishHoldCount == 0 && !controls.paused) {
        effects.dispatchButtonPressed("pauseButton");
    }
}

void LevelContextFrame::beginFrame(const LevelControls& controls, const LevelFrame& level, bool tutorialPaused) {
    if ((controls.paused || tutorialPaused) && !controls.touchBlocked && !level.finished && controls.finishHoldCount == 0)
        level.pausePlayingBurnSounds();
}

void advanceLevelRotationAndBurnRate(float elapsed, bool dragControls, bool levelRotationLocked,
        LevelControls& controls, DragRotation& drag, float& burnRate) noexcept {
    detail::advanceLevelFrameRotationAndSpeed(elapsed, dragControls, levelRotationLocked, controls.timed,
        controls.speeding, controls.angularInput, controls.rotation, drag.angle, burnRate);
}

void LevelContextFrame::updateRotationAndSpeed(float elapsed, bool dragControls, bool levelRotationLocked,
        LevelControls& controls, DragRotation& drag, const LevelFrame& level, LevelContextEffects& effects) {
    advanceLevelRotationAndBurnRate(elapsed, dragControls, levelRotationLocked, controls, drag, burnRate);
    levelRotation = controls.rotation;
    effects.enableScreenSaver(controls.finishHoldCount != 0 ||
        isLevelComplete(level, controls.timed, timeLeft) || controls.paused || levelRotationLocked);
}

LevelControls makeLevelContextControls(bool embedded, bool timed) noexcept {
    LevelControls controls;
    controls.finishHoldCount = 1;
    controls.touchBlocked = embedded;
    controls.timed = timed;
    controls.touchCooldown = 1.0f;
    return controls;
}

bool initializeLevelGameplayControls(LevelResultMenu* menu, LevelControls& controls, DragRotation& drag,
        MessageReceiver& receiver, bool dragControls, bool rotationLocked,
        LevelInputGlobals& globals, LevelControlEffects& effects) {
    if (menu && (!dragControls || controls.timed)) {
        if (auto* checkbox = menu->find("checkbox_speedup")) {
            checkbox->show(false);
            checkbox->enable(false);
        }
        if (!dragControls) {
            if (auto* checkbox = menu->find("checkbox_speedup")) checkbox->enable(false);
        }
    }
    const bool listening = drag.init(receiver, dragControls, rotationLocked);
    controls.speedup(false, globals, effects);
    return listening;
}

LevelContextAssets selectLevelContextAssets(std::string_view layout, std::string_view background,
        std::string_view bonusLayout, bool bonus) noexcept {
    if (bonus) return {bonusLayout, "gfx/bonus_BG01"};
    return {layout, background};
}

std::optional<Vec2> levelOverlaySpriteSize(std::string_view asset, bool bonusWarning, Vec2 viewport) noexcept {
    if (asset == "gfx/menus/popup_menu") return viewport;
    if (bonusWarning && asset == "gfx/bonusbugs01") return Vec2{200, 60};
    return std::nullopt;
}

namespace {

LevelCanvasMenuItem artwork(const LevelMenuSpriteData& sprite, CanvasPackTileGeometry geometry) {
    bool useTextureExtent = false;
    if (sprite.animation.empty()) {
        useTextureExtent = applyCanvasStaticSpriteExtent(sprite, geometry);
        if (useTextureExtent) {
            geometry.rect[2] = geometry.scale.x;
            geometry.rect[3] = geometry.scale.y;
        }
    } else {
        geometry.rect[2] = sprite.drawWidth * geometry.scale.x;
        geometry.rect[3] = sprite.drawHeight * geometry.scale.y;
    }
    return LevelCanvasMenuItem{sprite.texture, geometry.rect, geometry.crop, sprite.animation, 0, useTextureExtent};
}

unsigned tutorialBit(const MenuTutorialData& data) noexcept {
    return data.propertyE8 < 32 ? 1u << data.propertyE8 : 0u;
}

}

std::vector<std::uint32_t> canvasLayoutSlots(std::span<const std::int32_t> priorities) {
    if (priorities.size() == 2 && priorities[0] < priorities[1]) return {1, 0};
    if (std::ranges::is_sorted(priorities, std::greater{})) {
        std::vector<std::uint32_t> slots(priorities.size());
        std::iota(slots.begin(), slots.end(), 0u);
        return slots;
    }
    // Packaged Canvas pages use small nonnegative layer numbers. Link
    // siblings from the end so a forward walk retains registration order.
    constexpr std::size_t wordCount = 8;
    constexpr auto layerCount = 64 * wordCount;
    if (std::ranges::all_of(priorities, [](auto value) { return std::uint32_t(value) < layerCount; })) {
        std::array<std::uint64_t, wordCount> active{};
        std::array<std::uint32_t, layerCount> heads;
        std::vector<std::uint32_t> next(priorities.size());
        for (auto i = priorities.size(); i > 0;) {
            const auto layer = priorities[--i];
            auto& word = active[layer / 64];
            const auto bit = std::uint64_t{1} << (layer % 64);
            next[i] = word & bit ? heads[layer] : UINT32_MAX;
            heads[layer] = static_cast<std::uint32_t>(i);
            word |= bit;
        }
        std::vector<std::uint32_t> slots;
        slots.reserve(priorities.size());
        for (auto word = active.size(); word > 0;) {
            auto bits = active[--word];
            while (bits) {
                const auto bit = 63 - std::countl_zero(bits);
                for (auto i = heads[word * 64 + bit]; i != UINT32_MAX; i = next[i]) slots.push_back(i);
                bits ^= std::uint64_t{1} << bit;
            }
        }
        return slots;
    }
    std::vector<std::uint32_t> keys;
    keys.reserve(priorities.size());
    SceneSlotIndex index;
    for (const auto priority : priorities) {
        // Descending signed layout priorities become ascending unsigned keys.
        const auto key = static_cast<std::uint32_t>(priority) ^ 0x7fffffffu;
        index.append(key);
        keys.push_back(key);
    }
    const auto order = index.ranks(keys);
    return {order.begin(), order.end()};
}

std::optional<LevelCanvasMenu> layoutLevelCanvasMenu(const MenuLayoutData& layout, int tutorial, int language,
        const LevelCanvasRating* rating, const MenuUnlockMapData* unlockMap) {
    LevelCanvasMenu menu;
    if (tutorial == canvasUnlockMapPage) {
        if (!unlockMap || unlockMap->button.sprites.empty()) return std::nullopt;
        const auto& button = unlockMap->button.sprites.front();
        const auto geometry = canvasPackTileGeometry(unlockMap->button);
        menu.sprites.push_back(artwork(button, geometry));
        menu.buttons.push_back({"unlockMap", geometry.hit});
        if (!unlockMap->sprites.empty()) {
            const auto& foreground = unlockMap->sprites.front();
            menu.sprites.push_back({foreground.texture, {float(foreground.x), float(foreground.y), 1, 1}, {}, {}, 0, true});
        }
        for (const auto& label : unlockMap->texts) menu.labels.push_back(&label);
        return menu;
    }
    if (isCanvasPurchasePage(tutorial)) {
        const auto confirmation = std::find_if(layout.confirmations.begin(), layout.confirmations.end(),
            [](const auto& item) { return item.element.name == "popUpElement"; });
        if (confirmation == layout.confirmations.end()) return std::nullopt;
        const bool affordable = tutorial == canvasPurchaseConfirmPage;
        menu.sprites.push_back(artwork(confirmation->sprite, canvasPackSpriteGeometry(confirmation->sprite, nullptr)));
        for (const auto& label : confirmation->texts) menu.labels.push_back(&label);
        for (unsigned slot : {affordable ? 1u : 0u, 2u}) {
            const auto& button = confirmation->buttons[slot];
            if (button.sprites.empty()) continue;
            const auto& sprite = button.sprites.front();
            const auto geometry = canvasPackTileGeometry(button);
            menu.sprites.push_back(artwork(sprite, geometry));
            menu.buttons.push_back({sprite.name, geometry.hit});
            if (const auto* label = menuButtonLabel(button, language)) menu.labels.push_back(label);
        }
        if (affordable) menu.sprites.push_back({"gfx/menus/flame_pack01", {144, 200, 32, 32}});
        return menu;
    }
    if (tutorial < 0) return CanvasOverlayIndex(layout).compose(tutorial, language, rating);
    const auto entry = std::find_if(layout.tutorials.begin(), layout.tutorials.end(), [tutorial](const auto& candidate) {
        return candidate.propertyE8 == static_cast<unsigned>(tutorial);
    });
    if (entry == layout.tutorials.end() || entry->button.sprites.empty()) return std::nullopt;
    const auto& button = entry->button;
    const auto& sprite = button.sprites.front();
    const auto hit = canvasPackTileGeometry(button).hit;
    menu.buttons.push_back({"tutorial", hit});
    menu.tutorialSound = button.sound;
    if (entry->propertyE8 < 32) menu.tutorialSharedPress = 1u << entry->propertyE8;
    for (const auto& peer : layout.tutorials) {
        if (&peer == &*entry || peer.propertyE8 >= 32 || peer.button.sprites.empty()) continue;
        const auto& peerSprite = peer.button.sprites.front();
        if (peerSprite.name == sprite.name && peerSprite.properties30[2] == sprite.properties30[2] &&
                peer.button.propertiesC0[1] == button.propertiesC0[1] && peer.button.sound == button.sound &&
                canvasPackTileGeometry(peer.button).hit == hit)
            menu.tutorialSharedPress |= 1u << peer.propertyE8;
    }
    dispatchMenuMessage(layout, "MsgButtonPressed", sprite.name,
        [&](std::string_view action, std::string_view target, std::string_view) {
            if (action != "MsgHideTutorial") return;
            ++menu.tutorialHideMessages;
            for (const auto& candidate : layout.tutorials) {
                if (candidate.propertyE8 < 32 && !candidate.button.sprites.empty() &&
                        matchesMenuElement(target, candidate.button.sprites.front().name))
                    menu.tutorialDismissals |= 1u << candidate.propertyE8;
            }
        });
    for (const auto& sprite : entry->sprites) menu.sprites.push_back(artwork(sprite, canvasPackSpriteGeometry(sprite, nullptr)));
    for (const auto& label : entry->texts) menu.labels.push_back(&label);
    return menu;
}

CanvasOverlayIndex::CanvasOverlayIndex(const MenuLayoutData& layout) : layout_(layout) {
    const auto capacity = layout.sprites.size() + layout.buttons.size() + !layout.currencies.empty();
    if (capacity > localSources_.size()) extraSources_.resize(capacity);
    auto* sources = extraSources_.empty() ? localSources_.data() : extraSources_.data();
    labelCapacity_ = layout.texts.size();
    // Only build an indirection table when a later source precedes an
    // earlier one. The common pause and result pages are already ordered.
    std::array<std::int32_t, 32> local;
    std::vector<std::int32_t> overflow;
    if (capacity > local.size()) overflow.resize(capacity);
    auto* priorities = overflow.empty() ? local.data() : overflow.data();
    const auto add = [&](const LevelMenuSpriteData& sprite, CanvasPackTileGeometry geometry) {
        priorities[sourceCount_] = static_cast<std::int32_t>(sprite.properties30[2]);
        sources[sourceCount_++] = {artwork(sprite, geometry), geometry.hit};
    };
    for (const auto& sprite : layout.sprites) add(sprite, canvasPackSpriteGeometry(sprite, nullptr));
    for (const auto& button : layout.buttons) {
        if (button.sprites.empty()) continue;
        add(button.sprites.front(), canvasPackTileGeometry(button));
        labelCapacity_ += !button.textGroups.front().empty();
    }
    const auto currency = std::ranges::find_if(layout.currencies, [](const auto& data) {
        return data.label.element.name == "currencyEle";
    });
    if (currency != layout.currencies.end()) {
        currency_ = &*currency;
        add(currency->icon, canvasPackSpriteGeometry(currency->icon, nullptr));
    }
    const std::span registered(priorities, sourceCount_);
    if (!std::ranges::is_sorted(registered, std::greater{})) slots_ = canvasLayoutSlots(registered);
}

LevelCanvasMenu CanvasOverlayIndex::compose(int page, int language, const LevelCanvasRating* rating) const {
    LevelCanvasMenu menu;
    const auto& layout = layout_;
    const bool flameShop = isCanvasFlameShopPage(page);
    struct Visibility {
        bool shown = false;
        int pressedControl = -1;
        int ratingStar = 0;
    };
    const auto* sources = extraSources_.empty() ? localSources_.data() : extraSources_.data();
    menu.sprites.reserve(sourceCount_);
    std::vector<Visibility> visibleSlots(slots_.size());
    const auto emit = [&](std::size_t slot, Visibility state) {
        if (state.pressedControl >= 0)
            menu.buttons[state.pressedControl].pressedSprite = static_cast<int>(menu.sprites.size());
        menu.sprites.push_back(sources[slot].item);
        menu.sprites.back().ratingStar = state.ratingStar;
    };
    const auto show = [&](std::size_t slot, int pressedControl = -1, int ratingStar = 0) {
        const Visibility state{true, pressedControl, ratingStar};
        if (slots_.empty()) emit(slot, state);
        else visibleSlots[slot] = state;
    };
    std::size_t next = 0;
    for (const auto& sprite : layout.sprites) {
        if (!rating || sprite.properties30[1] == 1 || sprite.name == rating->artwork[0]) show(next);
        ++next;
    }
    // Touch and label indices follow registration order even when artwork
    // comes from another position in the draw index.
    menu.buttons.reserve(layout.buttons.size());
    menu.labels.reserve(labelCapacity_);
    for (const auto& button : layout.buttons) {
        if (button.sprites.empty()) continue;
        const auto slot = next++;
        const auto& sprite = button.sprites.front();
        bool enabled = page != canvasLiteNoticePage || levelLiteNoticeButtonEnabled(sprite.name);
        bool visible = sprite.properties30[1] == 1;
        int ratingStar = 0;
        if (flameShop) enabled = visible && sprite.properties30[0] != 0;
        if (rating) {
            enabled = sprite.name == "menuButton" || sprite.name == "replayLevel" ||
                (sprite.name == "prevLevel" && (rating->navigation & 1)) ||
                (sprite.name == "nextLevel" && (rating->navigation & 2)) ||
                (sprite.name == "buyNextLevel" && (rating->navigation & 4)) ||
                sprite.name == rating->artwork[1] || sprite.name == rating->artwork[2];
            if (rating->showDailyRating) {
                ratingStar = levelRatingFromButton(sprite.name);
                if (ratingStar && sprite.name.compare(0, 9, "starfull_") == 0) ratingStar = -ratingStar;
            }
            enabled = enabled || ratingStar != 0;
            const bool dailyPrompt = rating->showDailyRating && sprite.name == "potd_ratetext";
            if (!enabled && !dailyPrompt) continue;
            visible = true;
        }
        const auto* label = menuButtonLabel(button, language);
        int pressedControl = -1;
        if (enabled) {
            if (button.sprites.size() == 1 && button.propertiesC0[0] != 0)
                pressedControl = static_cast<int>(menu.buttons.size());
            auto& control = menu.buttons.emplace_back(LevelCanvasMenuButton{sprite.name, sources[slot].hit});
            control.depth = static_cast<std::int32_t>(sprite.properties30[2]);
            control.sound = button.sound;
            if (pressedControl >= 0 && label) control.pressedLabel = static_cast<int>(menu.labels.size());
        }
        if (visible && !sprite.texture.empty()) show(slot, pressedControl, ratingStar);
        if (label) menu.labels.push_back(label);
    }
    if (currency_ && (rating || flameShop)) {
        menu.currency = currency_;
        show(next);
    }
    for (const auto slot : slots_) {
        const auto& state = visibleSlots[slot];
        if (state.shown) emit(slot, state);
    }
    for (const auto& label : layout.texts) menu.labels.push_back(&label);
    return menu;
}

CanvasTutorialIndex::CanvasTutorialIndex(const MenuLayoutData& layout) : layout_(layout) {
    std::vector<std::int32_t> priorities;
    priorities.reserve(layout.tutorials.size() * 4);
    entries_.reserve(layout.tutorials.size());
    for (const auto& entry : layout.tutorials) {
        const auto bit = entry.button.sprites.empty() ? 0u : tutorialBit(entry);
        entries_.push_back({bit, priorities.size()});
        if (!bit) continue;
        for (const auto& sprite : entry.sprites)
            priorities.push_back(static_cast<std::int32_t>(sprite.properties30[2]));
        for (const auto& label : entry.texts)
            priorities.push_back(static_cast<std::int32_t>(label.properties[11]));
    }
    slots_ = canvasLayoutSlots(priorities);
}

std::optional<LevelCanvasMenu> CanvasTutorialIndex::compose(unsigned visible) const {
    LevelCanvasMenu menu;
    std::size_t spriteCount = 0, labelCount = 0;
    bool found = false;
    for (std::size_t i = 0; i < entries_.size(); ++i) {
        if (!(entries_[i].bit & visible)) continue;
        found = true;
        spriteCount += layout_.tutorials[i].sprites.size();
        labelCount += layout_.tutorials[i].texts.size();
    }
    if (!found) return std::nullopt;
    menu.sprites.reserve(spriteCount);
    menu.labels.reserve(labelCount);
    constexpr auto hidden = std::numeric_limits<int>::min();
    std::vector<int> output(slots_.size(), hidden);
    for (std::size_t i = 0; i < entries_.size(); ++i) {
        const auto [bit, first] = entries_[i];
        if (!(bit & visible)) continue;
        const auto& entry = layout_.tutorials[i];
        auto slot = first;
        for (const auto& sprite : entry.sprites) {
            output[slot++] = static_cast<int>(menu.sprites.size());
            menu.sprites.push_back(artwork(sprite, canvasPackSpriteGeometry(sprite, nullptr)));
        }
        for (const auto& label : entry.texts) {
            output[slot++] = ~static_cast<int>(menu.labels.size());
            menu.labels.push_back(&label);
        }
    }
    menu.tutorialDrawOrder.reserve(menu.sprites.size() + menu.labels.size());
    for (auto slot : slots_)
        if (output[slot] != hidden) menu.tutorialDrawOrder.push_back(output[slot]);
    return menu;
}

std::optional<LevelCanvasMenu> layoutLevelCanvasTutorials(const MenuLayoutData& layout, unsigned visible) {
    return CanvasTutorialIndex(layout).compose(visible);
}

struct LevelCanvasTutorialTouch::State final : MenuTouchHost {
    struct Button : MenuTouchButton {
        Button(MenuEntityState& owner, MenuTouchHost& host, const MenuTutorialData& entry)
            : MenuTouchButton(owner, host), bit(tutorialBit(entry)) {
            const auto& sprite = entry.button.sprites.front();
            const auto hit = canvasPackTileGeometry(entry.button).hit;
            element.name = sprite.name;
            element.position = {hit[0], hit[1]};
            element.scaledPosition = {hit[2], hit[3]};
            depth = static_cast<std::int32_t>(sprite.properties30[2]);
            limitDrag = entry.button.propertiesC0[1] != 0;
            sound = entry.button.sound;
        }
        unsigned bit;
    };

    MenuLayoutData actions;
    LevelAudioSink& audio;
    MenuEntityState owner;
    std::vector<Button> buttons;
    LevelTutorialDismissal dismissal;

    State(const MenuLayoutData& layout, LevelAudioSink& audio) : audio(audio) {
        actions.messages = layout.messages;
        buttons.reserve(layout.tutorials.size());
        for (const auto& entry : layout.tutorials) {
            if (tutorialBit(entry) && !entry.button.sprites.empty()) buttons.emplace_back(owner, *this, entry);
        }
    }
    int platform() const override { return 2; }
    void playSound(std::string_view sound, float gain) override { audio.emit({sound.data(), gain}); }
    int dailyAdIndex() const override { return 0; }
    std::string_view dailyAdUrl(int) const override { return {}; }
    void openUrl(std::string_view) override {}
    void loadDailyAdLevel(int) override {}

    void send(MenuTouchRoute route, std::string_view event, std::string_view sender, int depth) override {
        if (route == MenuTouchRoute::menu && event == "MsgPreTouch") {
            for (auto& button : buttons) button.preTouch(depth);
        } else if (route == MenuTouchRoute::button) {
            dispatchMenuMessage(actions, event, sender, [&](std::string_view action, std::string_view target, std::string_view) {
                if (action != "MsgHideTutorial") return;
                ++dismissal.messages;
                for (auto& button : buttons) {
                    if (!button.element.enabled || !matchesMenuElement(target, button.element.name)) continue;
                    button.element.enabled = false;
                    dismissal.hidden |= button.bit;
                }
            });
        }
    }
};

LevelCanvasTutorialTouch::LevelCanvasTutorialTouch(const MenuLayoutData& layout, LevelAudioSink& audio)
    : state_(std::make_unique<State>(layout, audio)) {}
LevelCanvasTutorialTouch::~LevelCanvasTutorialTouch() = default;

LevelTutorialDismissal LevelCanvasTutorialTouch::pointer(LevelTouchPhase phase, int x, int y, unsigned visible) {
    auto& state = *state_;
    for (auto& button : state.buttons) {
        button.element.enabled = (visible & button.bit) != 0;
        if (!button.element.enabled || phase == LevelTouchPhase::Cancel) {
            button.undoDown();
            continue;
        }
        switch (phase) {
        case LevelTouchPhase::Down: button.touchDown(x, y); break;
        case LevelTouchPhase::Up: button.touchUp(x, y); break;
        case LevelTouchPhase::Move: button.touchDrag(x, y); break;
        case LevelTouchPhase::Cancel: break;
        }
    }
    // Equal-depth activations were queued before the first one could hide its peers.
    if (phase == LevelTouchPhase::Up) for (auto& button : state.buttons) button.tick(0);
    return std::exchange(state.dismissal, {});
}

LevelTiltTutorial::LevelTiltTutorial(std::string_view animationBytes) {
    animation_.texture = {1, 1, false};
    if (!animation_.load(animationBytes) || animation_.clips.size() < 2 ||
            animation_.clips[0].cells.empty() || animation_.clips[1].cells.empty()) {
        throw std::runtime_error("Missing level tilt tutorial animation");
    }
    playFirst(animation_);
}

void LevelTiltTutorial::tick(float elapsed, bool finished) noexcept {
    advance(animation_, elapsed, finished);
}

LevelHudSprite LevelTiltTutorial::sprite() const noexcept {
    return {MaterialId::GfxTutorialSheet01, origin, {animation_.width, animation_.height}, 0.0f,
#ifndef __EMSCRIPTEN__
        depth,
#endif
        animation_.uv,
        {255, 255, 255, 255}};
}

void LevelContextDisposal::dispose() const noexcept {
    menu.run();
    resumeParticles.run();
    resetAmbient.run();
    caption.run();
    score.run();
    level.run();
    particles.run();
    dragListener.run();
    barDescriptor.run();
    menuHistory.run();
    medalThresholds.run();
    tiltTutorial.run();
    ignitionIndicator.run();
    ignitionSprites.run();
    borderSprites.run();
    medalMarkers.run();
    medals.run();
    bars.run();
    listener.run();
    scene.run();
}

bool advanceTimedCountdown(float& remaining, float elapsed, float limit, bool pausedOrFinished) noexcept {
    return detail::decrementLevelCountdown(remaining, elapsed, levelTimePending, limit, pausedOrFinished);
}

void LevelContextFrame::updateTimedHud(float elapsed, float timeLimit, const LevelHudLayout& layout,
        const LevelControls& controls, const LevelFrame& level, LevelContextEffects& effects) {
    if (controls.timed) updateTimedLevelHud(timeLeft, elapsed, timeLimit, controls.finishHoldCount,
        controls.paused || level.finished, layout, effects);
}

void updateTimedLevelHud(float& remaining, float elapsed, float limit, int holdCount, bool pausedOrFinished,
        const LevelHudLayout& layout, LevelContextEffects& effects) {
    if (holdCount != 0 || !advanceTimedCountdown(remaining, elapsed, limit, pausedOrFinished)) return;
    effects.setProgressMask(0, layout.x, layout.y, detail::levelTimedMaskWidth(layout.width, remaining, limit), layout.height);
}

bool LevelContextFrame::updateScoreHud(float elapsed, const float& score, float savedScore, const LevelHudLayout* layout,
        std::array<LevelHudMedal, 3>& medals, LevelContextEffects& effects) {
    constexpr const char* sounds[]{"audio/sfx/bronze_medal.wav", "audio/sfx/silver_medal.wav", "audio/sfx/gold_medal.wav"};
    const float scaleStep = detail::multiplyLevelFrameValues(elapsed, 8.0f);
    bool settled = true;
    for (unsigned i = 0; i < medals.size(); ++i) {
        auto& medal = medals[i];
        const float startingScore = score;
        const float threshold = medal.threshold;
        const bool awarded = startingScore >= threshold;
        if (awarded && !medal.visible) {
            settled = false;
            medal.visible = true;
            effects.showMedal(i, true, true);
            effects.showMedal(i, false, false);
            effects.playSound(sounds[i], 1.0f);
        }
        if (medal.visible && detail::levelMedalScaleActive(medal.scale)) {
            float scale = medal.scale;
            const auto alpha = detail::advanceLevelMedalScale(scale, scaleStep);
            effects.setMedalAlpha(i, alpha);
            medal.scale = scale;
            effects.setMedalScale(i, scale);
            settled &= !detail::levelMedalScaleActive(medal.scale);
        }
        if (layout) {
            const bool gold = i == 2;
            // Bronze and silver retain their comparison input. Gold reads the live score after its effects.
            const float progress = gold ? score : awarded ? threshold : startingScore;
            const float width = static_cast<float>(layout->width);
            effects.setProgressMask(i, layout->x, detail::levelScoreMaskTop(layout->y, layout->height, i),
                detail::levelScoreMaskWidth(width, gold ? 0.0f : width * 0.01f, progress, gold), layout->height);
        }
    }
    if (!highScoreAnnounced && (savedScore < 0.0f || savedScore > 0.0f) && score > savedScore) {
        highScoreAnnounced = true;
        effects.playSound("audio/sfx/new_highscore.wav", 1.0f);
        settled = false;
    }
    return settled;
}

void LevelContextFrame::updateMenu(float elapsed, bool hasMenu, LevelContextEffects& effects) {
    if (hasMenu) effects.tickMenu(elapsed);
}

void LevelContextFrame::advanceTouchCooldown(float elapsed, LevelControls& controls) noexcept {
    detail::decrementTouchCooldown(controls.touchCooldown, elapsed);
}

bool LevelContextFrame::consumeTutorialDismissals(int& pending, std::uint32_t dismissed) noexcept {
    if (!tutorialDismissalsComplete(pending, dismissed)) return false;
    pending = 0;
    return true;
}

void LevelContextFrame::resumeAfterTutorial(LevelControls& controls) noexcept {
    if (consumeTutorialDismissals(tutorialsToDismiss, dismissedTutorials)) controls.paused = false;
}

std::optional<std::array<std::uint8_t, 2>> LevelBorderTint::advance(float elapsed, bool speeding,
        std::optional<std::uint8_t> firstBlue) noexcept {
    return detail::advanceLevelBorderTint(elapsed, speeding, firstBlue, phase, remaining);
}

void LevelContextFrame::updateSpeedTint(float elapsed, bool speeding) {
    if (speeding && borderTint.phase == 0) {
        borderTint.phase = 1;
        borderTint.remaining = speedTintSprites.empty() ? 0.0f
            : detail::initialLevelBorderTintTime(speedTintSprites.front()->blue());
        return;
    }
    if (speeding) {
        if (!detail::advanceActiveLevelBorderTint(elapsed, borderTint.phase, borderTint.remaining)) return;
    } else if (speedTintSprites.empty() || speedTintSprites.front()->blue() == 255) {
        return;
    }

    const int phase = borderTint.phase;
    for (std::size_t i = 0; i < speedTintSprites.size(); ++i) {
        auto* sprite = speedTintSprites[i];
        std::uint8_t red, alpha;
        float remaining;
        // Both versions sample the timer between their two channel reads.
        if constexpr (detail::armLevelFrame) {
            red = sprite->red();
            remaining = borderTint.remaining;
            alpha = speedTintSprites[i]->alpha();
        } else {
            alpha = sprite->alpha();
            remaining = borderTint.remaining;
            red = speedTintSprites[i]->red();
        }
        const auto tint = speeding ? detail::levelBorderTintChannels(phase, remaining)
            : std::array<std::uint8_t, 2>{255, 255};
        sprite->setColor(red, tint[0], tint[1], alpha);
    }
    if (!speeding) borderTint.phase = 0;
}

void LevelContextFrame::tickTutorialSprite(float elapsed) noexcept {
    if (tutorialSprite) LevelTiltTutorial::advance(*tutorialSprite, elapsed);
}

void updateLevelIgnitionFade(float elapsed, float& remaining, std::vector<LevelTintSprite*>& sprites) {
    if (!detail::decrementIgnitionFade(remaining, elapsed)) return;
    for (std::size_t i = 0; i < sprites.size(); ++i) {
        auto* sprite = sprites[i];
        std::uint8_t red, green, blue;
        float fade;
        // The setter retains the original receiver. The later getters reread the slot.
        if constexpr (detail::armLevelFrame) {
            red = sprite->red();
            green = sprites[i]->green();
            blue = sprites[i]->blue();
            fade = remaining;
        } else {
            fade = remaining;
            blue = sprite->blue();
            green = sprites[i]->green();
            red = sprites[i]->red();
        }
        sprite->setColor(red, green, blue, detail::levelIgnitionFadeAlpha(fade));
    }
    if (remaining < 0.0f) {
        remaining = 0.0f;
        for (auto*& sprite : sprites) {
            if (!sprite) continue;
            sprite->release();
            sprite = nullptr;
        }
        sprites.clear();
    }
}

void LevelContextFrame::tickSimulation(float elapsed, LevelControls& controls, LevelFrame& level,
        const int* flameCounts, std::size_t flameColorCount, const LevelScale& scale, LevelFrameEffects& effects) {
    if (controls.paused) {
        resumeAfterTutorial(controls);
        return;
    }
    if (!controls.timed && !controls.touchBlocked) updateSpeedTint(elapsed, controls.speeding && !level.finished);
    if (!level.finished) tickTutorialSprite(elapsed);
    advanceTouchCooldown(elapsed, controls);
    level.tick(elapsed, controls.finishHoldCount, flameCounts, flameColorCount, scale, effects);
    updateLevelIgnitionFade(elapsed, controls.ignitionTimer, ignitionSprites);
}

}
