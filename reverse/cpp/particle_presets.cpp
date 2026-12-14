#include "particle_presets.hpp"
#include <array>

namespace btr {
namespace {

constexpr std::array flameKinds{"fire.psi", "sparks.psi", "smoke.psi", "weld.psi", "everlast.psi", "explosion.psi"};

constexpr auto makePresetPaths() {
    std::array<std::array<std::array<char, 48>, flameKinds.size()>, std::size(gameFlameColors)> paths{};
    for (std::size_t slot = 0; slot < paths.size(); ++slot) {
        for (std::size_t kind = 0; kind < flameKinds.size(); ++kind) {
            auto out = paths[slot][kind].begin();
            for (char c : std::string_view("particles/")) *out++ = c;
            auto color = gameFlameColors[slot].name;
            if (slot == 0 && kind == 5) color = "white";
            for (char c : color) *out++ = c;
            if (!color.empty()) *out++ = '_';
            for (char c : std::string_view(flameKinds[kind])) *out++ = c;
        }
    }
    return paths;
}

constexpr auto presetPaths = makePresetPaths();

}

std::size_t FlamePalette::find(std::uint32_t rgb) const noexcept {
    rgb &= 0x00ffffff;
    for (std::size_t slot = 0; slot < std::size(gameFlameColors); ++slot) {
        if (gameFlameColors[slot].rgb == rgb) return slot;
    }
    return missing;
}

const char* FlamePalette::flamePreset(std::size_t slot, unsigned style) const noexcept {
    return presetPaths[slot][style].data();
}

const char* FlamePalette::explosionPreset(std::size_t slot) const noexcept {
    return presetPaths[slot].back().data();
}

}
