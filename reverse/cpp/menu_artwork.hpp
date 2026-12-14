#pragma once

#include "menu_assets.hpp"

namespace btr {

struct AeAsset;

enum class MenuArtworkField { texture, animation };

// Keep the traversal shared by the native exporter and the loader. Indices are
// layout positions, including empty fields, so geometry can keep its original layout.
template<class Layout, class Visit>
bool visitMenuArtwork(Layout& layout, Visit visit) {
    const auto sprite = [&](auto& data) {
        return visit(MenuArtworkField::texture, data.texture) && visit(MenuArtworkField::animation, data.animation);
    };
    const auto sprites = [&](auto& items) {
        for (auto& item : items) if (!sprite(item)) return false;
        return true;
    };
    const auto box = [&](auto& data) {
        for (auto& texture : data.textures) if (!visit(MenuArtworkField::texture, texture)) return false;
        return true;
    };
    const auto button = [&](auto& data) {
        return sprites(data.sprites) && box(data.box) && sprites(data.overlaySprites);
    };
    const auto buttons = [&](auto& items) {
        for (auto& item : items) if (!button(item)) return false;
        return true;
    };
    const auto checkbox = [&](auto& data) { return button(data.button) && sprites(data.sprites); };

    for (auto& item : layout.boxes) if (!box(item)) return false;
    if (!buttons(layout.buttons) || !sprites(layout.sprites)) return false;
    for (auto& item : layout.animatedSprites) if (!visit(MenuArtworkField::animation, item.animation)) return false;
    for (auto& item : layout.zoomPictures) if (!sprites(item.sprites)) return false;
    for (auto& kind : layout.levelButtons) {
        for (auto& item : kind) if (!button(item.button)) return false;
    }
    for (auto& item : layout.levelSelectors) {
        if (!button(item.button)) return false;
        for (auto& level : item.levelButtons) if (!button(level.button)) return false;
    }
    if (!buttons(layout.scrollables)) return false;
    for (auto& item : layout.mapButtons) if (!button(item.button) || !sprite(item.marker)) return false;
    if (!buttons(layout.flameButtons)) return false;
    for (auto& item : layout.checkboxes) if (!checkbox(item)) return false;
    for (auto& item : layout.optionCheckboxes) if (!checkbox(item.checkbox)) return false;
    for (auto& radio : layout.radios) {
        for (auto& item : radio.choices) if (!checkbox(item.checkbox)) return false;
    }
    for (auto& item : layout.currencies) if (!sprite(item.icon)) return false;
    for (auto& item : layout.confirmations) if (!sprite(item.sprite) || !buttons(item.buttons)) return false;
    for (auto& item : layout.unlockMaps) if (!button(item.button) || !sprites(item.sprites)) return false;
    for (auto& item : layout.skies) if (!sprites(item.sprites)) return false;
    for (auto& item : layout.tutorials) if (!sprites(item.sprites) || !button(item.button)) return false;
    return true;
}

bool bindBuiltInMenuArtwork(std::string_view layoutPath, MenuLayoutData& layout);
bool bindBuiltInAeArtwork(std::string_view assetPath, AeAsset& asset);

}
