#pragma once

#include "bug.hpp"
#include "level_svg.hpp"
#include <memory_resource>

namespace btr {

struct LevelRopeSeed {
    RopeSegment segment;
    float length;
#ifndef __EMSCRIPTEN__
    float depth;
#endif
    unsigned paletteIndex;
    std::vector<std::size_t> bugs;
#ifndef __EMSCRIPTEN__
    std::uint32_t drawOrder = UINT32_MAX;
#endif
};

struct LevelBugSeed {
    BugKind kind;
    std::string name;
    Vec2 point;
    unsigned paletteIndex = 0;
    std::size_t rope = noNeighbor;
    float position = 0.0f;
};

struct LevelGeometry {
    std::vector<LevelRopeSeed> ropes;
    std::vector<LevelBugSeed> bugs;
    RopeGraph links;
    float ropeLength = 0.0f;
    float bugValue = 0.0f;
#ifdef __EMSCRIPTEN__
    std::vector<std::uint32_t> sourceBodies;
#else
    float lastDepth = 1010.0f;
#endif
    bool titleLayout = false;
    bool constructedRope = false;
};

struct LevelPaletteEntry {
    const char* name;
    std::uint32_t rgb;
};

inline constexpr LevelPaletteEntry levelPalette[] = {
    {"", 0xffffff}, {"red", 0xff0000}, {"purple", 0xff00ff},
    {"pink", 0xff007f}, {"lightgreen", 0x7fff7f}, {"lightblue", 0x7f7fff},
    {"darkgreen", 0x007f00}, {"darkblue", 0x00007f}, {"yellow", 0xffff00},
};

LevelGeometry buildLevelGeometry(const std::vector<SvgPath>& paths, bool monochrome = false, std::string_view layout = {});
LevelGeometry buildLevelGeometry(const std::vector<SvgPath>& paths, bool monochrome, std::string_view layout,
    std::pmr::memory_resource& sourceRopeStorage);
constexpr bool levelUsesMonochromeRopes(bool bonus, bool daily, bool pack) noexcept { return bonus && !daily && !pack; }
const char* levelColoredBugTexture(BugKind kind, unsigned paletteIndex) noexcept;
bool isTitleLevel(std::string_view path) noexcept;

}
