#pragma once
#include "rope_topology.hpp"

namespace btr {

struct SpiderWebEffects {
    virtual RopeIgnition& rope(std::size_t id) = 0;
    virtual bool ropeVisible(std::size_t id) const = 0;
    virtual std::size_t makeWeb(Vec2 first, Vec2 second, void* parent) = 0;
    virtual std::array<std::size_t, 2> splitForWeb(std::size_t id, float fraction, bool ignite, std::uint32_t color) = 0;
    virtual void hideRope(std::size_t id) = 0;
    virtual void queueRopeRemoval(std::size_t id) = 0;
    virtual ~SpiderWebEffects() = default;
};

struct SpiderWebContext {
    std::vector<std::size_t>& active;
    RopeGraph& graph;
    SpiderWebEffects& effects;
    void* parent;
};

std::size_t shootWeb(std::size_t spiderRope, Vec2 from, Vec2 to, RopeEnd attach, SpiderWebContext& level);

}
