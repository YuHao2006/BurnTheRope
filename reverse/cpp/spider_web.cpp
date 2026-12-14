#include "spider_web.hpp"
#include <cmath>

namespace btr {
namespace {

struct WebHit {
    std::size_t rope;
    Vec2 point;
};

WebHit findWebHit(std::size_t ownRope, Vec2 from, Vec2 to, bool towardSecond, const SpiderWebContext& level) {
    WebHit hit{noNeighbor, {}};
    float nearest = towardSecond ? 2.0f : -1.0f;
    for (const auto id : level.active) {
        if (id == ownRope || !level.effects.ropeVisible(id)) continue;
        const auto& rope = level.effects.rope(id).rope;
        const Vec2 delta{rope.second.x - rope.first.x, rope.second.y - rope.first.y};
        const Vec2 first{rope.first.x + delta.x * rope.firstBurned, rope.first.y + delta.y * rope.firstBurned};
        const Vec2 second{rope.second.x - delta.x * rope.secondBurned, rope.second.y - delta.y * rope.secondBurned};
        const float sideFirst = (from.y - first.y) * (first.x - to.x) + (to.y - first.y) * (from.x - first.x);
        const float sideSecond = (from.y - second.y) * (second.x - to.x) + (to.y - second.y) * (from.x - second.x);
        if (!(sideFirst * sideSecond < 0.0f)) continue;
        const float sideFrom = (first.y - from.y) * (from.x - second.x) + (second.y - from.y) * (first.x - from.x);
        const float sideTo = (sideFirst + sideFrom) - sideSecond;
        if (!(sideTo * sideFrom < 0.0f)) continue;
        const float fraction = sideFrom / (sideFrom - sideTo);
        if (towardSecond ? !(fraction < nearest) : !(fraction > nearest)) continue;
        nearest = fraction;
        hit = {id, {from.x + (to.x - from.x) * fraction, from.y + (to.y - from.y) * fraction}};
    }
    return hit;
}

float distanceSquared(Vec2 point, Vec2 end) noexcept {
    const float x = point.x - end.x;
    const float y = point.y - end.y;
    return y * y + x * x;
}

}

std::size_t shootWeb(std::size_t spiderRope, Vec2 from, Vec2 to, RopeEnd attach, SpiderWebContext& level) {
    const unsigned webEnd = static_cast<unsigned>(attach);
    const bool towardSecond = attach == RopeEnd::second;
    const auto hit = findWebHit(spiderRope, from, to, towardSecond, level);
    if (hit.rope == noNeighbor) return noNeighbor;

    const auto webId = level.effects.makeWeb(towardSecond ? from : hit.point,
        towardSecond ? hit.point : to, level.parent);
    auto& web = level.effects.rope(webId).rope;
    (towardSecond ? web.secondBurned : web.firstBurned) = 0.9f;
    level.active.push_back(webId);
    if (webId >= level.graph.size()) level.graph.resize(webId + 1);

    const auto& target = level.effects.rope(hit.rope);
    const float first = distanceSquared(hit.point, target.rope.first);
    const float second = distanceSquared(hit.point, target.rope.second);
    const float length = target.length;
    if (first > 16.0f && second > 16.0f && length * length > 16.0f) {
        const float fromFirst = std::sqrt(first);
        const float fraction = fromFirst / (std::sqrt(second) + fromFirst);
        if (length * (fraction > 0.5f ? 1.0f - fraction : fraction) > 1.0f) {
            const auto children = level.effects.splitForWeb(hit.rope, fraction, false, 0x00ffffff);
            level.graph[children[0]][1].push_back(webId);
            level.graph[webId][webEnd].push_back(children[0]);
            level.graph[children[1]][0].push_back(webId);
            level.graph[webId][webEnd].push_back(children[1]);
            level.effects.hideRope(hit.rope);
            level.effects.queueRopeRemoval(hit.rope);
            return webId;
        }
    }

    const unsigned targetEnd = !(second > first);
    const RopeSegmentTip locator{0, 0, hit.point};
    for (const auto neighbor : level.graph[hit.rope][targetEnd]) {
        const auto end = static_cast<unsigned>(locator.measureEnds(level.effects.rope(neighbor).rope));
        level.graph[neighbor][end].push_back(webId);
        level.graph[webId][webEnd].push_back(neighbor);
    }
    level.graph[hit.rope][targetEnd].push_back(webId);
    level.graph[webId][webEnd].push_back(hit.rope);
    return webId;
}

}
