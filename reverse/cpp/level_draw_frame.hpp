#pragma once

#include "quad_geometry.hpp"
#include "level_materials.hpp"
#include "level_settlement.hpp"
#include <memory>
#include <optional>
#include <string>
#include <string_view>

namespace btr {

struct LevelHudStartup;

inline constexpr int levelLightViewportWidth = 160;
inline constexpr int levelLightViewportHeight = 240;
inline constexpr float levelLightDepth = 991.0f;
inline constexpr QuadColor titleRopeBodyColor{255, 255, 255, 0};

enum class LevelHudSpriteSlot : std::uint8_t {
    none, pause, bronzeBar, silverBar, goldBar, bronzeMedal, bronzeMarker, silverMedal, silverMarker,
    goldMedal, goldMarker, bestMarker, count
};

// Original layout values for native drawing and Canvas handoff.
inline constexpr std::array levelBarDepths{903.f, 904.f, 905.f};
inline constexpr float levelMedalDepth = 902.f;
inline constexpr float levelBestMarkDepth = 901.f;

struct LevelDrawSprite {
    LevelMaterial asset;
    Vec2 origin, size;
    float angle, depth;
    QuadUv uv;
    QuadColor color;
    unsigned mode = 0;
    bool normalizedUv = false;
    bool centerOnTextureSize = false;
    bool gameplayPauseControl = false;
    bool scaleTextureSize = false; // When set, size contains the XY display scale.
    std::uint32_t spriteId = 0;
    LevelSceneLayer sceneLayer = LevelSceneLayer::count;
    std::uint32_t ropeOrder = UINT32_MAX;
};

#ifdef __EMSCRIPTEN__
// WebGL consumes sprites in simulation traversal order.
// HUD-only attributes stay in LevelDrawSprite.
struct LevelSceneSprite {
    static constexpr bool scaleTextureSize = false;
    LevelMaterial asset;
    Vec2 origin, size;
    float angle;
    QuadUv uv;
    QuadColor color;
    unsigned mode = 0;
    bool normalizedUv = false;
    bool centerOnTextureSize = false;
    std::uint32_t spriteId = 0;
    static constexpr std::uint32_t ropeOrder = UINT32_MAX;
};
static_assert(sizeof(LevelSceneSprite) < sizeof(LevelDrawSprite));

// HUD records have a fixed role in hudSpriteIndices, or are tilt tips.
// They never own a scene identity, rope group or floating-point depth.
struct LevelHudSprite {
    LevelMaterial asset;
    Vec2 origin, size;
    float angle;
    QuadUv uv;
    QuadColor color;
    bool normalizedUv = false;
    bool gameplayPauseControl = false;
    bool scaleTextureSize = false;
    static constexpr bool centerOnTextureSize = false;
    static constexpr unsigned mode = 0;
    static constexpr std::uint32_t spriteId = 0;
};
static_assert(sizeof(LevelHudSprite) < sizeof(LevelSceneSprite));
#else
using LevelSceneSprite = LevelDrawSprite;
using LevelHudSprite = LevelDrawSprite;
#endif

struct LevelHudText {
    int value;
    bool timed;
    Vec2 center, scale;
    float angle = 0.0f;
    std::optional<float> initialTime;
};

struct LevelHudCaption {
    unsigned number;
    int anchorX, anchorY;
    Vec2 scale;
};

enum class LevelHudVisibility { hidden, scoreOnly, both };

struct LevelDrawPopup {
    Vec2 center;
    float angle;
    QuadColor color;
    std::string text;
    bool numeric;
};

struct LevelDrawFrame {
    float rotation = 0;
    float score = 0;
    float scoreAtSettlement = 0;
    TimedBonusResult bonus{};
    QuadColor borderColor{255, 255, 255, 255};
    std::vector<LevelMaterial> sceneMaterials;
    std::size_t precedingBorderMaterials = 0;
    std::shared_ptr<const LevelHudStartup> hudStartup;
    std::vector<LevelSceneSprite> sprites;
    // Sprite identities are allocated within one simulation scene.
    std::uint64_t spriteScene = 0;
    std::uint32_t spriteIds = 0;
    // A scene's ordered retirement history survives dropped snapshots.
    std::vector<std::uint32_t> spriteRetirements;
    // Pooled particles are detached and visited as roots after the level scene.
    std::vector<std::uint32_t> detachedParticles;
    std::vector<Vec2> flames;
    std::vector<LevelHudSprite> hud;
#ifdef __EMSCRIPTEN__
    std::uint32_t canvasPauseOrder = 0;
#endif
    // One-based indices into the authored HUD prefix. Zero means the root is hidden.
    std::array<std::uint8_t, unsigned(LevelHudSpriteSlot::count)> hudSpriteIndices{};
    std::uint8_t hudSpriteCount = 0;
    // One-based index into hud, separate from the authored prefix.
    std::size_t tiltTutorialIndex = 0;
    std::shared_ptr<const std::vector<std::string>> hudAlternateTextures;
    std::optional<LevelHudText> hudText;
    std::optional<LevelHudCaption> hudCaption;
    std::vector<LevelDrawPopup> popups;
    bool particlesPaused = false;
    std::uint64_t simulationRevision = 0;
};

}
