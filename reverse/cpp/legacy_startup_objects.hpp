#pragma once

#include "legacy_menu_assets.hpp"
#include "particle_assets.hpp"
#include "quad_batch.hpp"
#include "rope_ignition.hpp"

namespace btr {

enum class LegacyStartupObject { ParticleCache, ByteVector, Random, Receivers, VboPool, QuadPool, TextureIds };
using LegacyStartupCleanup = void (*)(void* context, LegacyStartupObject object, void* address);

struct LegacyStartupTextureIds {
    LegacyMenuAssetArray<std::uint32_t> available;
    std::uint32_t next = 0;
};

struct LegacyStartupObjects {
    unsigned particleByteOrder = 0;
    LegacyParticlePresetTree particleCache{};
    LegacyMenuAssetArray<std::uint8_t*> byteVector;
    FastRandom random;
    RopeListLink receivers;
    LegacyQuadPool vboPool{}, quadPool{};
    LegacyStartupTextureIds textureIds;
};

void initializeLegacyStartupParticleCache(LegacyStartupObjects&, LegacyStartupCleanup, void*, std::uint8_t);
void initializeLegacyStartupByteVector(LegacyStartupObjects&, LegacyStartupCleanup, void*, std::uint8_t);
void initializeLegacyStartupRandom(LegacyStartupObjects&, LegacyStartupCleanup, void*, std::uint8_t);
void initializeLegacyStartupReceivers(LegacyStartupObjects&, LegacyStartupCleanup, void*, std::uint8_t);
void initializeLegacyStartupGraphicsPools(LegacyStartupObjects&, LegacyStartupCleanup, void*, std::uint8_t);
void initializeLegacyStartupTextureIds(LegacyStartupObjects&, LegacyStartupCleanup, void*, std::uint8_t);

}  // namespace btr
