#pragma once
#include "rope_ignition.hpp"
#include <array>
#include <limits>
#include <vector>

namespace btr {

using RopeLinks = std::array<std::vector<std::size_t>, 2>;
using RopeGraph = std::vector<RopeLinks>;

struct BugRopeState;
using RopeBugList = std::vector<BugRopeState*>;
using RopeBugMembership = std::vector<RopeBugList>;

inline constexpr auto noNeighbor = std::numeric_limits<std::size_t>::max();

RopeGraph populateAdjacency(const RopeSegment* ropes, std::size_t count);
void pruneAdjacency(const RopeSegment* ropes, RopeGraph& graph, std::size_t source);
std::size_t adjacentAllowed(const RopeLinks& source, RopeEnd end, const RopeBugMembership& membership,
    const BugRopeState* bug, FastRandom& random) noexcept;

}
