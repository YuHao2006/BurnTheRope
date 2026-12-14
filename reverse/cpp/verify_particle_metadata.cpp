#include "particle_assets.hpp"

#include <algorithm>

struct ParticleMetadataState {
    btr::ParticlePosition origin, previousOrigin;
    float duration;
    int mode;
    std::uint32_t blend, pointCount, pathCount;
    btr::ParticlePosition* points;
    btr::ParticlePosition* path;
};

static_assert(sizeof(ParticleMetadataState) == 52);
static_assert(sizeof(btr::ParticlePosition) == 12);

extern "C" __attribute__((visibility("default"))) void recovered_particle_metadata(
        ParticleMetadataState& state, const std::uint8_t* data, std::size_t size, bool littleEndian) {
    btr::FlameParticles emitter{};
    btr::ParticleSimulation simulation;
    emitter.origin = state.origin;
    emitter.previousOrigin = state.previousOrigin;
    simulation.blend = state.blend != 0;
    simulation.playback.duration = state.duration;
    simulation.playback.mode = state.mode;
    simulation.points.assign(state.points, state.points + state.pointCount);
    simulation.path.assign(state.path, state.path + state.pathCount);

    btr::parseParticleMetadata(emitter, simulation, data, size, littleEndian);

    state.origin = emitter.origin;
    state.previousOrigin = emitter.previousOrigin;
    state.blend = simulation.blend;
    state.duration = simulation.playback.duration;
    state.mode = simulation.playback.mode;
    state.pointCount = static_cast<std::uint32_t>(simulation.points.size());
    state.pathCount = static_cast<std::uint32_t>(simulation.path.size());
    std::copy(simulation.points.begin(), simulation.points.end(), state.points);
    std::copy(simulation.path.begin(), simulation.path.end(), state.path);
}
