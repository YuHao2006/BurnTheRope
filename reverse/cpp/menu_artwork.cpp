#include "menu_artwork.hpp"

#include "ae_animation.hpp"
#include "level_materials.hpp"

#include <algorithm>

namespace btr {
namespace {

struct ArtworkSlot {
    MaterialId material;
    std::string_view animationOrSound;
};

struct ArtworkTable {
    std::string_view path;
    const ArtworkSlot* slots;
    std::size_t size;
};

#include "menu_artwork.inc"

template<std::size_t Size>
const ArtworkTable* findArtwork(const ArtworkTable (&tables)[Size], std::string_view path) {
    const auto* table = std::lower_bound(std::begin(tables), std::end(tables), path,
        [](const ArtworkTable& entry, std::string_view name) { return entry.path < name; });
    return table != std::end(tables) && table->path == path ? table : nullptr;
}

}

bool bindBuiltInMenuArtwork(std::string_view layoutPath, MenuLayoutData& layout) {
    const auto* table = findArtwork(menus, layoutPath);
    std::size_t index = 0;
    const bool bound = visitMenuArtwork(layout, [&](MenuArtworkField field, std::string& value) {
        if (!table || index == table->size) return false;
        const auto& slot = table->slots[index++];
        value = field == MenuArtworkField::texture ? materialPath(slot.material) : slot.animationOrSound;
        return true;
    });
    return bound && (!table || index == table->size);
}

bool bindBuiltInAeArtwork(std::string_view assetPath, AeAsset& asset) {
    const auto* table = findArtwork(aeFiles, assetPath);
    if (!table) return asset.images.empty();
    if (asset.images.size() != table->size) return false;
    for (std::size_t i = 0; i < asset.images.size(); ++i) {
        const auto& slot = table->slots[i];
        asset.images[i].name = slot.material == MaterialId::None ? slot.animationOrSound : materialPath(slot.material);
    }
    return true;
}

}
