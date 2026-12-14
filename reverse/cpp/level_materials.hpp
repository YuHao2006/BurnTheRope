#pragma once

#include <array>
#include <cstddef>
#include <cstdint>
#include <string>
#include <string_view>
#include <utility>

namespace btr {

enum class MaterialId : std::uint16_t {
#define BTR_LEVEL_MATERIAL(id, path) id,
#include "level_materials.inc"
#undef BTR_LEVEL_MATERIAL
    Count,
    None,
    External,
};

constexpr std::size_t materialIndex(MaterialId id) noexcept {
    return std::to_underlying(id);
}

inline constexpr std::array<std::string_view, materialIndex(MaterialId::Count)> materialPaths{{
#define BTR_LEVEL_MATERIAL(id, path) path,
#include "level_materials.inc"
#undef BTR_LEVEL_MATERIAL
}};

constexpr bool materialPathsAreSorted() noexcept {
    for (std::size_t i = 1; i < materialPaths.size(); ++i) {
        if (materialPaths[i - 1] >= materialPaths[i]) return false;
    }
    return true;
}
static_assert(materialPathsAreSorted(), "Material paths must be unique and ordered by their exact spelling");

constexpr bool isBuiltInMaterial(MaterialId id) noexcept {
    return materialIndex(id) < materialPaths.size();
}

constexpr std::string_view materialPath(MaterialId id) noexcept {
    return isBuiltInMaterial(id) ? materialPaths[materialIndex(id)] : std::string_view{};
}

constexpr std::size_t materialPathBound(std::string_view key, bool afterPrefix = false) noexcept {
    std::size_t first = 0;
    std::size_t last = materialPaths.size();
    while (first < last) {
        const auto middle = first + (last - first) / 2;
        const auto path = materialPaths[middle];
        const bool before = afterPrefix ? path.substr(0, key.size()) <= key : path < key;
        if (before) first = middle + 1;
        else last = middle;
    }
    return first;
}

constexpr MaterialId materialId(std::string_view path) noexcept {
    if (path.empty()) return MaterialId::None;
    const auto index = materialPathBound(path);
    return index < materialPaths.size() && materialPaths[index] == path
        ? static_cast<MaterialId>(index) : MaterialId::External;
}

struct MaterialRange {
    std::size_t first, last;
    constexpr bool contains(MaterialId id) const noexcept {
        const auto index = materialIndex(id);
        return index >= first && index < last;
    }
};

consteval MaterialRange materialPrefixRange(std::string_view prefix) noexcept {
    return {materialPathBound(prefix), materialPathBound(prefix, true)};
}

constexpr bool isRopeMaterial(MaterialId id) noexcept {
    return id == MaterialId::GfxRope || id == MaterialId::GfxWebEnd || id == MaterialId::GfxCharred;
}

// External level artwork and legacy renderer fixtures may use an unlisted path.
// Bundled materials only need an enum. The string view is empty for those IDs.
struct LevelMaterial {
    MaterialId id = MaterialId::None;
    std::string_view externalPath;

    constexpr LevelMaterial() noexcept = default;
    constexpr LevelMaterial(MaterialId value) noexcept : id(value) {}
    constexpr LevelMaterial(std::string_view path) noexcept
        : id(materialId(path)), externalPath(id == MaterialId::External ? path : std::string_view{}) {}
    constexpr LevelMaterial(const char* path) noexcept : LevelMaterial(std::string_view(path)) {}
    LevelMaterial(const std::string& path) noexcept : LevelMaterial(std::string_view(path)) {}

    constexpr std::string_view path() const noexcept {
        return id == MaterialId::External ? externalPath : materialPath(id);
    }
    constexpr operator std::string_view() const noexcept { return path(); }
    constexpr bool empty() const noexcept { return id == MaterialId::None; }
    constexpr const char* data() const noexcept { return path().data(); }
    constexpr std::size_t size() const noexcept { return path().size(); }

    friend constexpr bool operator==(LevelMaterial left, LevelMaterial right) noexcept {
        return left.id == right.id && (left.id != MaterialId::External || left.externalPath == right.externalPath);
    }
    friend constexpr bool operator!=(LevelMaterial left, LevelMaterial right) noexcept { return !(left == right); }
};

static_assert(materialPrefixRange("gfx/particle").contains(materialId("gfx/particle_smoke2")));
static_assert(!materialPrefixRange("gfx/particle").contains(materialId("gfx/rope")));

}
