#include "canvas_scene_order.hpp"
#include "level_context.hpp"
#include "level_draw.hpp"
#include "level_hud.hpp"
#include "level_popups.hpp"
#include <algorithm>
#include <map>
#include <stdexcept>

namespace btr {

// Keep the same packed slots and previous ranks as the scene draw queue.
// HUD and effects occupy slots because their removal can move a rope into a tied position.
struct CanvasSceneOrder::State {
    using Handoff = CanvasSceneHandoff;
    using Decoration = Handoff::Decoration;

    State(ReadAsset read, bool dark, bool border, const std::u32string* dailyDate)
        : dark(dark), border(border), dailyDate(dailyDate), readAsset(std::move(read)) {
        slotIndex.append(keys.front());
    }

    void update(const LevelDrawFrame& frame, LevelHudVisibility visibility, bool paused) {
        updateSlots(frame, visibility, paused);
        if (!ranksDirty) return;
        collectRopes(slotIndex.ranks(keys));
        ranksDirty = false;
    }

    void updateSlots(const LevelDrawFrame& frame, LevelHudVisibility visibility, bool paused) {
        while (registeredMaterials < frame.sceneMaterials.size()) {
            const auto asset = frame.sceneMaterials[registeredMaterials++];
            if (asset.id != MaterialId::GfxLight64 || dark) materialRank(asset);
        }
        const bool outline = frame.hudStartup && frame.hudStartup->fontReady && !frame.hudStartup->font.rasterKind;
        if (!outline && frame.hudText && displayedScore && !sameLevelHudLabel(*displayedScore, *frame.hudText)) clearSlots(Score);
        if (!outline && frame.hudCaption && displayedCaption && *displayedCaption != frame.hudCaption->number) clearSlots(Caption);
        locations.resize(frame.spriteIds + 1);
        seen.resize(frame.spriteIds + 1);
        spriteKeys.resize(frame.spriteIds + 1);
        ++frameNumber;
        while (retired < frame.spriteRetirements.size()) remove(frame.spriteRetirements[retired++]);
        std::size_t retained = 0;
        for (const auto& sprite : frame.sprites) {
            if (!sprite.spriteId) continue;
            seen[sprite.spriteId] = frameNumber;
            retained += locations[sprite.spriteId] != 0;
        }
        for (const auto id : frame.detachedParticles) {
            if (locations[id]) {
                seen[id] = frameNumber;
                ++retained;
            }
        }
        if (retained != active.size()) {
            const auto first = std::remove_if(active.begin(), active.end(), [&](std::uint32_t id) {
                if (!locations[id]) return true;
                if (seen[id] == frameNumber) return false;
                remove(id);
                return true;
            });
            active.erase(first, active.end());
        }
        for (const auto& sprite : frame.sprites) {
            const auto id = sprite.spriteId;
            if (!id) continue;
            if (!sprite.color[3]) {
                remove(id);
                continue;
            }
            auto& cached = spriteKeys[id];
            const bool indexedRope = sprite.asset.id == MaterialId::GfxRope && sprite.ropeOrder != UINT32_MAX;
            const auto ropeOrder = indexedRope ? sprite.ropeOrder : UINT32_MAX;
#ifdef __EMSCRIPTEN__
            if (cached.asset != sprite.asset || cached.ropeOrder != ropeOrder) {
                // The Canvas handoff uses the original 21-bit foreground group
                // for non-rope sprites, independent of the WebGL stage index.
                constexpr auto foreground = quadSortKey(0, true, 0) >> 10;
                const auto key = transparentQuadOrderKey(materialRank(sprite.asset), indexedRope ? ropeOrder : foreground);
                cached = {sprite.asset, ropeOrder, key, isRopeMaterial(sprite.asset.id)};
            }
#else
            if (cached.asset != sprite.asset || cached.ropeOrder != ropeOrder ||
                    (!indexedRope && cached.depth != sprite.depth)) {
                const auto material = materialRank(sprite.asset);
                const auto key = indexedRope ? transparentQuadOrderKey(material, ropeOrder) :
                    quadSortKey(material, true, sprite.depth);
                cached = {sprite.asset, sprite.depth, ropeOrder, key,
                    isRopeMaterial(sprite.asset.id)};
            }
#endif
            const auto key = cached.key;
            if (!locations[id]) {
                locations[id] = static_cast<unsigned>(ids.size());
                ids.push_back(id);
                appendKey(key);
                active.push_back(id);
            } else updateKey(locations[id], key);
        }
        const auto drawHudSprite = [&](unsigned slot, bool hidden = false) {
            const unsigned category = HudFirst + slot;
            const auto index = frame.hudSpriteIndices[slot];
            if (hidden || !index || !frame.hud[index - 1].color[3]) {
                clearSlots(category);
                return;
            }
            const auto& sprite = frame.hud[index - 1];
            const auto material = materialRank(sprite.asset);
            auto& identity = hudSlotMaterials[slot];
            const auto replacement = std::pair{material, sprite.mode};
            if (identity != replacement) {
                clearSlots(category);
                identity = replacement;
            }
#ifdef __EMSCRIPTEN__
            using Slot = LevelHudSpriteSlot;
            constexpr auto orders = [] {
                std::array<std::uint32_t, unsigned(Slot::count)> result{};
                result.fill(quadSortKey(0, true, levelMedalDepth) >> 10);
                for (unsigned i = 0; i < levelBarDepths.size(); ++i)
                    result[unsigned(Slot::bronzeBar) + i] = quadSortKey(0, true, levelBarDepths[i]) >> 10;
                result[unsigned(Slot::bestMarker)] = quadSortKey(0, true, levelBestMarkDepth) >> 10;
                return result;
            }();
            const auto order = slot == unsigned(Slot::pause) ? frame.canvasPauseOrder : orders[slot];
            const auto key = transparentQuadOrderKey(material, order);
#else
            const auto key = quadSortKey(material, true, sprite.depth);
#endif
            growSlots(category, key, 1);
            updateKey(decorationSlots[category].front(), key);
        };
        constexpr unsigned pauseSlot = unsigned(LevelHudSpriteSlot::pause);
        drawHudSprite(pauseSlot, paused);
        const auto* font = frame.hudStartup && frame.hudStartup->fontReady ? &frame.hudStartup->font : nullptr;
        if (visibility != LevelHudVisibility::hidden && frame.hudText) {
            if (!displayedScore || !sameLevelHudLabel(*displayedScore, *frame.hudText) || decorationSlots[Score].empty()) {
                formatLevelHudText(hudLabel, *frame.hudText);
                drawHudText(Score, hudLabel, levelHudTextDepth, font);
                displayedScore = frame.hudText;
            }
        } else clearSlots(Score);
        if (visibility == LevelHudVisibility::both && frame.hudCaption) {
            if (!displayedCaption || *displayedCaption != frame.hudCaption->number || decorationSlots[Caption].empty()) {
                drawHudText(Caption, levelHudCaptionText(frame.hudCaption->number, dailyDate), levelHudCaptionDepth, font);
                displayedCaption = frame.hudCaption->number;
            }
        } else clearSlots(Caption);
        for (unsigned slot = pauseSlot + 1; slot < frame.hudSpriteIndices.size(); ++slot) drawHudSprite(slot);
        if (border) growSlots(Border, quadSortKey(materialRank(MaterialId::GfxBordersheet), true, levelBorderDepth), 11);
        std::size_t extraCount = 0;
        for (std::size_t i = frame.hudSpriteCount; i < frame.hud.size(); ++i) {
            const auto& sprite = frame.hud[i];
            if (!sprite.color[3] || (paused && sprite.gameplayPauseControl)) continue;
#ifdef __EMSCRIPTEN__
            constexpr float depth = LevelTiltTutorial::depth;
#else
            const float depth = sprite.depth;
#endif
            growSlots(ExtraHud, quadSortKey(materialRank(sprite.asset), true, depth), ++extraCount);
        }
        constexpr std::string_view resources[]{"font/burntherope_numbers", "font/burntherope"};
        std::array<std::size_t, 2> counts{};
        if (popupGlyphs.size() < frame.popups.size()) popupGlyphs.resize(frame.popups.size());
        for (std::size_t index = 0; index < frame.popups.size(); ++index) {
            const auto& popup = frame.popups[index];
            if (popup.text.empty()) continue;
            const unsigned kind = popup.numeric ? 0u : 1u;
            auto& font = popupFonts[kind];
            openFont(font, resources[kind]);
            auto& glyphs = popupGlyphs[index];
            if (glyphs.text != popup.text || glyphs.numeric != popup.numeric) {
                auto label = decodeMenuText(popup.text);
                label.pop_back();
                glyphs.count = countGlyphs(font, label, LevelPopupStyle::format);
                glyphs.text = popup.text;
                glyphs.numeric = popup.numeric;
            }
            const auto key = quadSortKey(materialRank(font.atlasResource), true, LevelPopupStyle::depth);
            counts[kind] += glyphs.count;
            growSlots(kind, key, counts[kind]);
        }
        const auto lightCount = dark ? frame.flames.size() : 0;
        if (lightCount) growSlots(Light, quadSortKey(materialRank(MaterialId::GfxLight64), true, levelLightDepth), lightCount);
        for (const auto id : frame.detachedParticles) remove(id);
        shrinkSlots(Light, lightCount);
        shrinkSlots(ExtraHud, extraCount);
        for (unsigned kind = 0; kind < counts.size(); ++kind) shrinkSlots(kind, counts[kind]);
    }

    bool restore(const Handoff& handoff) {
        updateSlots(handoff.frame, handoff.visibility, handoff.paused);
        if (ids.size() != handoff.denseIds.size()) return false;
        std::vector<std::uint32_t> packedKeys;
        packedKeys.reserve(keys.size());
        for (const auto id : handoff.denseIds) {
            if (!id) {
                packedKeys.push_back(quadSortKey(0, true, 1023.0f));
            } else if (id & Handoff::decorationBit) {
                const auto& slots = decorationSlots[(id >> 24) & 0x7fu];
                const auto index = id & 0xffffffu;
                if (index >= slots.size()) return false;
                packedKeys.push_back(keys[slots[index]]);
            } else {
                if (id >= locations.size() || !locations[id]) return false;
                packedKeys.push_back(keys[locations[id]]);
            }
        }
        ids = handoff.denseIds;
        keys = std::move(packedKeys);
        slotIndex.reset();
        for (unsigned slot = 0; slot < ids.size(); ++slot) {
            const auto id = ids[slot];
            if (id & Handoff::decorationBit) decorationSlots[(id >> 24) & 0x7fu][id & 0xffffffu] = slot;
            else if (id) locations[id] = slot;
        }
        active = handoff.activeSprites;
        displayedScore = handoff.displayedScore;
        displayedCaption = handoff.displayedCaption;
        collectRopes(slotIndex.restore({handoff.ranks.data(), handoff.ranks.size()}, handoff.hasPreviousRanks));
        ranksDirty = false;
        return true;
    }

    std::vector<std::uint32_t> ropeOrder;

    void collectRopes(RadixRankRange ranks) {
        ropeOrder.clear();
        for (const auto slot : ranks) {
            const auto id = ids[slot];
            if (id && !(id & Handoff::decorationBit) && spriteKeys[id].rope) ropeOrder.push_back(id);
        }
    }

    void remove(std::uint32_t id) {
        const auto slot = locations[id];
        if (!slot) return;
        eraseSlot(slot);
        locations[id] = 0;
    }
    void eraseSlot(unsigned slot) {
        ranksDirty = true;
        slotIndex.remove(slot);
        if (slot + 1 != ids.size()) {
            const auto moved = ids.back();
            ids[slot] = moved;
            keys[slot] = keys.back();
            if (moved & Handoff::decorationBit) decorationSlots[(moved >> 24) & 0x7fu][moved & 0xffffffu] = slot;
            else locations[moved] = slot;
        }
        ids.pop_back();
        keys.pop_back();
    }
    static constexpr auto Score = Decoration::Score, Caption = Decoration::Caption, Border = Decoration::Border,
        Light = Decoration::Light, ExtraHud = Decoration::ExtraHud, HudFirst = Decoration::HudFirst;
    std::array<std::vector<unsigned>, HudFirst + 16> decorationSlots;
    std::array<std::pair<unsigned, unsigned>, unsigned(LevelHudSpriteSlot::count)> hudSlotMaterials{};
    std::optional<LevelHudText> displayedScore;
    std::optional<unsigned> displayedCaption;
    std::u32string hudLabel;
    SpriteTextLayout textLayout;
    SpriteFont hudFont;
    const bool dark, border;
    const std::u32string* const dailyDate;
    bool ranksDirty = true;
    void appendKey(std::uint32_t key) {
        keys.push_back(key);
        try {
            slotIndex.append(key);
        } catch (...) {
            keys.pop_back();
            throw;
        }
        ranksDirty = true;
    }

    void updateKey(unsigned slot, std::uint32_t key) noexcept {
        if (keys[slot] == key) return;
        keys[slot] = key;
        slotIndex.invalidate(slot);
        ranksDirty = true;
    }

    void growSlots(unsigned category, std::uint32_t key, std::size_t count) {
        auto& slots = decorationSlots[category];
        while (slots.size() < count) {
            const auto id = Handoff::decorationId(category, slots.size());
            slots.push_back(static_cast<unsigned>(ids.size()));
            ids.push_back(id);
            appendKey(key);
        }
    }
    void shrinkSlots(unsigned category, std::size_t count) {
        auto& slots = decorationSlots[category];
        while (slots.size() > count) {
            eraseSlot(slots.back());
            slots.pop_back();
        }
    }
    void clearSlots(unsigned category) {
        auto& slots = decorationSlots[category];
        for (const auto slot : slots) eraseSlot(slot);
        slots.clear();
    }
    void openFont(SpriteFont& font, std::string_view resource) {
        if (font.opened) return;
        std::string bytes;
        if (!font.open(resource, [&](std::string_view asset) -> std::string_view {
                bytes = readAsset(asset);
                return bytes;
            }, [](std::string_view) -> std::optional<SpriteTextureDimensions> {
                return SpriteTextureDimensions{256, 256, false};
            })) throw std::runtime_error("Cannot read queue font metrics");
    }
    std::size_t countGlyphs(const SpriteFont& font, std::u32string_view text, unsigned format) {
        layoutSpriteText(textLayout, font, text, 0, 0, format);
        std::size_t count = 0;
        for (const auto& line : textLayout.lines) {
            for (const auto character : text.substr(line.offset, line.length)) {
                const auto index = static_cast<unsigned>(font.indexOf(static_cast<std::uint8_t>(character)));
                count += character != U' ' && index < font.glyphs.size();
            }
        }
        return count;
    }
    void drawHudText(unsigned category, std::u32string_view text, float depth, const MenuFontDefinition* definition) {
        if (definition && !definition->rasterKind) {
            clearSlots(category);
            // An outline label is one fill quad and optionally one stroke quad.
            growSlots(category, quadSortKey(materialRank(definition->resource), true, depth), 1);
            if (definition->outline == 1)
                growSlots(category, quadSortKey(materialRank(definition->resource), true, depth + 0.1f), 2);
            return;
        }
        openFont(hudFont, definition ? std::string_view(definition->resource) : "font/burntherope");
        const auto count = countGlyphs(hudFont, text, levelHudTextFormat);
        shrinkSlots(category, count);
        growSlots(category, quadSortKey(materialRank(hudFont.atlasResource), true, depth), count);
    }
    std::array<SpriteFont, 2> popupFonts;
    ReadAsset readAsset;
    std::size_t registeredMaterials = 0;
    const std::pair<const std::string, unsigned>& registerMaterial(std::string_view name) {
        if (const auto found = materialIds.find(name); found != materialIds.end()) return *found;
        return *materialIds.emplace(name, static_cast<unsigned>(materialIds.size()) + 1).first;
    }
    unsigned materialRank(LevelMaterial material) {
        if (!isBuiltInMaterial(material.id)) return registerMaterial(material.path()).second;
        auto& rank = materialRanks[materialIndex(material.id)];
        if (!rank) rank = registerMaterial(materialPath(material.id)).second;
        return rank;
    }
    struct PopupGlyphCount {
        std::string text;
        std::size_t count = 0;
        bool numeric = false;
    };
    std::vector<PopupGlyphCount> popupGlyphs;
    unsigned retired = 0, frameNumber = 0;
    std::vector<std::uint32_t> ids{0};
    std::vector<std::uint32_t> keys{quadSortKey(0, true, 1023.0f)};
    std::vector<std::uint32_t> locations, active, seen;
    struct CachedKey {
        LevelMaterial asset;
#ifndef __EMSCRIPTEN__
        float depth = 0;
#endif
        std::uint32_t ropeOrder = UINT32_MAX;
        std::uint32_t key = 0;
        bool rope = false;
    };
    std::vector<CachedKey> spriteKeys;
    std::map<std::string, unsigned, std::less<>> materialIds;
    std::array<unsigned, materialPaths.size()> materialRanks{};
    SceneSlotIndex slotIndex;
};

CanvasSceneOrder::CanvasSceneOrder(ReadAsset read, bool dark, bool border, const std::u32string* dailyDate)
    : state_(std::make_unique<State>(std::move(read), dark, border, dailyDate)) {}
CanvasSceneOrder::~CanvasSceneOrder() = default;

const std::vector<std::uint32_t>* CanvasSceneOrder::restore(const CanvasSceneHandoff& handoff) {
    return state_->restore(handoff) ? &state_->ropeOrder : nullptr;
}

const std::vector<std::uint32_t>& CanvasSceneOrder::update(const LevelDrawFrame& frame, LevelHudVisibility visibility,
        bool paused) {
    state_->update(frame, visibility, paused);
    return state_->ropeOrder;
}

}
