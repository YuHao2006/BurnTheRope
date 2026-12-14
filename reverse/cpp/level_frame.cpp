#include "level_frame.hpp"
#include "engine_ref.hpp"
#include "level_frame_numeric.hpp"
#include "level_popups.hpp"
#include <algorithm>
#include <cstring>
#include <limits>
#include <new>
#include <stdexcept>

namespace btr {

std::uint32_t popupTextColor(std::string_view colorName) noexcept {
    constexpr std::uint32_t white = 0xffffff;
    switch (colorName.size()) {
    case 3: return colorName == "red" ? 0x0e13dd : white;
    case 4: return colorName == "pink" ? 0xa544f9 : white;
    case 6:
        if (colorName == "purple") return 0xff0f88;
        return colorName == "yellow" ? 0x00ffff : white;
    case 8: return colorName == "darkblue" ? 0xff6807 : white;
    case 9:
        if (colorName == "lightblue") return 0xe1f123;
        return colorName == "darkgreen" ? 0x01b029 : white;
    case 10: return colorName == "lightgreen" ? 0x00e0ac : white;
    default: return white;
    }
}

void LevelFrame::reserveLayout(std::size_t ropeCount, std::size_t bugCount) {
    ropes_.reserve(ropeCount);
    bugs_.reserve(bugCount);
}

void LevelFrame::appendRope(LevelRope& rope) {
    if (rope.slot_ < ropes_.size() && ropes_[rope.slot_] == &rope) return;
    ropes_.push_back(&rope);
    rope.slot_ = ropes_.size() - 1;
    rope.queued_ = false;
}

void LevelFrame::queueRemoval(LevelRope& rope) {
    if (rope.queued_ || rope.slot_ >= ropes_.size() || ropes_[rope.slot_] != &rope) return;
    removedRopes_.push_back(&rope);
    rope.queued_ = true;
}

void LevelFrame::appendBug(BugActor& bug) { bugs_.push_back(&bug); }

void LegacyLevelGraphicsBuffer::append(LegacyLevelGraphicReference* const& graphic, Allocate allocate, Release release) {
    if (last == capacity) {
        insert(first ? static_cast<std::size_t>(last - first) : 0, graphic, allocate, release);
        return;
    }
    auto* value = graphic;
    *last = value;
    if (value) ++value->references;
    ++last;
}

void LegacyLevelGraphicsBuffer::insert(std::size_t offset, LegacyLevelGraphicReference* const& graphic,
        Allocate allocate, Release release) {
    auto* value = graphic;
    if (last != capacity) {
        auto** position = first + offset;
        // Shift ownership with the pointers. The only additional owner is the inserted slot.
        if (position != last) std::memmove(position + 1, position, (last - position) * sizeof(*first));
        *position = value;
        ++last;
        if (value) ++value->references;
        return;
    }
    const auto count = first ? static_cast<std::size_t>(last - first) : 0;
    constexpr auto limit = std::numeric_limits<std::uint32_t>::max() / 4;
    if (count == limit) throw std::length_error("Level graphics buffer is too large");
    const auto length = std::min(count ? count * 2 : 1, static_cast<std::size_t>(limit));
    auto** next = static_cast<LegacyLevelGraphicReference**>(allocate(length * sizeof(*first)));
    if (!next) throw std::bad_alloc();
    if (offset) std::memcpy(next, first, offset * sizeof(*first));
    if (offset < count) std::memcpy(next + offset + 1, first + offset, (count - offset) * sizeof(*first));
    next[offset] = value;
    if (value) ++value->references;
    if (first) release(first);
    first = next;
    last = next + count + 1;
    capacity = next + length;
}

void LegacyLevelGraphicsBuffer::destroy(Release release, Destroy destroyGraphic) noexcept {
    for (auto* graphic = first; graphic != last; ++graphic) releaseEngineReference(*graphic, destroyGraphic);
    if (first) release(first);
}

void destroyGraphicReferenceNodes(const RopeListLink& list, LegacyLevelGraphicsBuffer::Release release,
        LegacyLevelGraphicsBuffer::Destroy destroyGraphic) noexcept {
    auto* link = list.next;
    while (link != &list) {
        auto* node = static_cast<LegacyGraphicReferenceNode*>(link);
        link = node->next;
        releaseEngineReference(node->graphic, destroyGraphic);
        release(node);
    }
}

void LegacyLevelDisposal::dispose(int* flameCounts, std::size_t flameColorCount, const Effects& effects) noexcept {
    for (auto* sound = sounds; sound != soundEnd; ++sound) {
        effects.stopSound(*sound);
        if (*sound) effects.destroySound(*sound);
    }
    for (auto* bug = bugs; bug; bug = bug->next) {
        if (bug->object) effects.destroyBug(bug->object);
    }
    for (auto* ropes : {pendingRopes, activeRopes}) {
        for (auto* rope = ropes; rope; rope = rope->next) {
            if (!rope->object) continue;
            effects.destroyRope(rope->object);
            effects.freeStorage(rope->object);
        }
    }
    if (flameColorCount) std::fill_n(flameCounts, flameColorCount, 0);
    effects.clearPopups(popups);
    if (sounds) effects.freeStorage(sounds);
    releaseEngineReference(parent, effects.destroyGraphic);
    backgrounds.destroy(effects.freeStorage, effects.destroyGraphic);
    if (bugCounts) effects.freeStorage(bugCounts);
    for (auto* nodes : {bugs, pendingRopes, activeRopes}) {
        while (nodes) {
            auto* next = nodes->next;
            effects.freeStorage(nodes);
            nodes = next;
        }
    }
    effects.releaseName(nameStorage);
}

void LevelFrame::dispose(int* flameCounts, std::size_t flameColorCount, LevelPopups& popups,
        LevelDisposalEffects& effects) noexcept {
    for (auto* sound : burnSounds) sound->close();
    for (auto* bug : bugs_) effects.destroyLevelBug(*bug);
    for (auto* rope : removedRopes_) {
        ropes_[rope->slot_] = nullptr;
        effects.destroyLevelRope(*rope);
    }
    for (auto* rope : ropes_) if (rope) effects.destroyLevelRope(*rope);
    if (flameColorCount) std::fill_n(flameCounts, flameColorCount, 0);
    popups.clear();
    burnSounds.clear();
    bugs_.clear();
    removedRopes_.clear();
    ropes_.clear();
}

void LevelFrame::releaseQueuedRopes(LevelFrameEffects& effects) {
    if (removedRopes_.empty()) return;
    if (removedRopes_.size() > 1) effects.beginBatchRopeRelease();
    auto firstRemoved = ropes_.size();
    for (std::size_t i = 0; i < removedRopes_.size(); ++i) {
        auto& rope = *removedRopes_[i];
        const auto slot = rope.slot_;
        effects.releaseRope(rope);
        ropes_[slot] = nullptr;
        firstRemoved = std::min(firstRemoved, slot);
    }
    auto kept = firstRemoved;
    if (removedRopes_.size() == 1) {
        for (auto i = firstRemoved + 1; i < ropes_.size(); ++i) {
            auto* rope = ropes_[i];
            ropes_[kept] = rope;
            rope->slot_ = kept++;
        }
    } else {
        for (auto i = firstRemoved + 1; i < ropes_.size(); ++i) {
            auto* rope = ropes_[i];
            if (!rope) continue;
            ropes_[kept] = rope;
            rope->slot_ = kept++;
        }
    }
    removedRopes_.clear();
    ropes_.resize(kept);
    effects.finishRopeReleases();
}

void LevelFrame::advanceBugs(float elapsed, const LevelScale& scale, LevelFrameEffects& effects) {
    auto firstRemoved = noNeighbor;
    for (std::size_t i = 0; i < bugs_.size(); ++i) {
        auto* actor = bugs_[i];
        auto& bug = actor->bug;
        effects.tickBug(*actor, elapsed);
        if (!bug.destroyed) continue;

        const auto kind = static_cast<BugKind>(bug.type);
        float bonus = 0.0f;
        std::uint32_t color = 0;
        switch (kind) {
        case BugKind::ant:
            bonus = 3.0f;
            color = popupTextColor(bug.colorName);
            break;
        case BugKind::beetle:
            if (actor->fall.matchedColor) {
                bonus = 4.0f;
                color = popupTextColor(bug.colorName);
            } else if (!beetleOutsidePlayfield(bug.position)) {
                auto& fall = actor->fall;
                bug.setPos(detail::advanceBeetleFall(bug.position, fall.velocity, fall.acceleration, elapsed),
                    actor->sprite, scale);
                continue;
            }
            break;
        case BugKind::spider:
            bonus = 5.0f;
            color = 0x0ae1e6;
            break;
        case BugKind::explodabug:
            bonus = 5.0f;
            color = 0x06f29e;
            break;
        case BugKind::lightningbug:
        case BugKind::waterbug:
            if (actor->sprite.animationPlaying()) continue;
            bonus = kind == BugKind::lightningbug ? 3.0f : 5.0f;
            color = kind == BugKind::lightningbug ? 0xd1ccb5 : 0xd4d091;
            break;
        default:
            continue;
        }

        if (bonus != 0.0f) {
            effects.addPopup(bug.position, bonus, color);
            bugPoints = detail::addLevelFrameValues(bugPoints, bonus);
            if (kind == BugKind::beetle) ++bugsBurned[static_cast<unsigned>(kind) - 1];
        }
        effects.releaseBug(*actor);
        bugs_[i] = nullptr;
        firstRemoved = std::min(firstRemoved, i);
        if (bonus != 0.0f && kind != BugKind::beetle) ++bugsBurned[static_cast<unsigned>(kind) - 1];
    }
    if (firstRemoved != noNeighbor) {
        const auto removed = bugs_.begin() + firstRemoved;
        bugs_.erase(std::remove(removed, bugs_.end(), nullptr), bugs_.end());
    }
}

void LevelFrame::pausePlayingBurnSounds() const {
    for (std::size_t i = 0; i < burnSounds.size(); ++i) {
        // The query may replace this slot or change the end of the bank.
        if (burnSounds[i]->playing() && i < burnSounds.size()) burnSounds[i]->pause(true);
    }
}

void LevelFrame::updateBurnSounds() {
    for (std::size_t i = 0; i < burningRopes && i < burnSounds.size(); ++i) {
        // Sound callbacks can change the active bank. Fetch each target after the preceding call.
        if (burnSounds[i]->paused()) {
            if (i < burnSounds.size()) burnSounds[i]->pause(false);
        } else if (i < burnSounds.size() && !burnSounds[i]->playing() && i < burnSounds.size()) {
            burnSounds[i]->playLoop(1.0f);
        }
    }
    for (std::size_t i = burningRopes; i < burnSounds.size(); ++i) {
        if (!burnSounds[i]->paused() && i < burnSounds.size()) burnSounds[i]->pause(true);
    }
}

void LevelFrame::tick(float elapsed, const int& finishHoldCount, const int* flameCounts, std::size_t flameColorCount,
        const LevelScale& scale, LevelFrameEffects& effects) {
    if (finished) return;
    releaseQueuedRopes(effects);
    const auto oldBurning = burningRopes;
    score = 0.0f;
    burningRopes = 0;
    effects.tickPopups(elapsed);
    advanceBugs(elapsed, scale, effects);

    bool visibleRope = false;
    for (std::size_t i = 0; i < ropes_.size(); ++i) {
        auto& entry = *ropes_[i];
        const auto& rope = entry.rope;
        if (entry.visible &&
            (rope.tips[0].state == RopeTipState::burning || rope.tips[1].state == RopeTipState::burning)) {
            ++burningRopes;
        }
        effects.tickRope(*this, entry, elapsed);
        if (rope.atlasRow == 9) continue;
        visibleRope |= entry.visible;
        score = detail::updateLevelBurnedLength<false>(score, rope.length,
            rope.rope.secondBurned, rope.rope.firstBurned, entry.visible);
    }
    for (auto* entry : removedRopes_) {
        const auto& rope = entry->rope;
        if (rope.atlasRow != 9) score = detail::updateLevelBurnedLength<true>(score, rope.length,
            rope.rope.secondBurned, rope.rope.firstBurned, entry->visible);
    }

    std::size_t activeColors = 0;
    for (std::size_t i = 0; i < flameColorCount; ++i) activeColors += flameCounts[i] != 0;
    peakFlameColors = std::max(peakFlameColors, activeColors);
    score = detail::finishLevelScore(score, totalRopeLength, bugPoints, ropePenalty, visibleRope);

    if (burningRopes == 0 && finishHoldCount == 0) finished = true;
    if (burningRopes != oldBurning) updateBurnSounds();
}

}
