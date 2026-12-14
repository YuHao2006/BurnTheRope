#include "legacy_startup_objects.hpp"
#include "legacy_startup_messages.hpp"

namespace btr {

void initializeLegacyStartupParticleCache(LegacyStartupObjects& state, LegacyStartupCleanup cleanup,
    void* context, std::uint8_t marker) {
    state.particleByteOrder = legacyStartupByteOrder(marker);
    auto& cache = state.particleCache;
    cache.headerColor = 0;
    cache.root = nullptr;
    cache.leftmost = cache.rightmost = cache.sentinel();
    cache.size = 0;
    cleanup(context, LegacyStartupObject::ParticleCache, &cache);
}

void initializeLegacyStartupByteVector(LegacyStartupObjects& state, LegacyStartupCleanup cleanup,
    void* context, std::uint8_t) {
    state.byteVector = {};
    cleanup(context, LegacyStartupObject::ByteVector, &state.byteVector);
}

void initializeLegacyStartupRandom(LegacyStartupObjects& state, LegacyStartupCleanup cleanup,
    void* context, std::uint8_t) {
    state.random = {};
    cleanup(context, LegacyStartupObject::Random, &state.random);
}

void initializeLegacyStartupReceivers(LegacyStartupObjects& state, LegacyStartupCleanup cleanup,
    void* context, std::uint8_t) {
    state.receivers.next = state.receivers.previous = &state.receivers;
    cleanup(context, LegacyStartupObject::Receivers, &state.receivers);
}

void initializeLegacyStartupGraphicsPools(LegacyStartupObjects& state, LegacyStartupCleanup cleanup,
    void* context, std::uint8_t) {
    state.vboPool = {};
    cleanup(context, LegacyStartupObject::VboPool, &state.vboPool);
    state.quadPool = {};
    cleanup(context, LegacyStartupObject::QuadPool, &state.quadPool);
}

void initializeLegacyStartupTextureIds(LegacyStartupObjects& state, LegacyStartupCleanup cleanup,
    void* context, std::uint8_t) {
    state.textureIds = {};
    cleanup(context, LegacyStartupObject::TextureIds, &state.textureIds);
}

}  // namespace btr
