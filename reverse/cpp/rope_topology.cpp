#include "rope_topology.hpp"
#include "level_frame_numeric.hpp"
#include <algorithm>
#include <cmath>
#include <memory>

namespace btr {
namespace {

float squaredDistance(Vec2 first, Vec2 second) noexcept {
    if constexpr (detail::oldArmLevelFrame) {
        const float x = detail::subtractLevelTimer(first.x, second.x);
        const float y = detail::subtractLevelTimer(first.y, second.y);
        return detail::addLevelFrameValues(detail::multiplyLevelFrameValues(y, y), detail::multiplyLevelFrameValues(x, x));
    }
    const float x = first.x - second.x;
    const float y = first.y - second.y;
    return x * x + y * y;
}

float endpointDistance(Vec2 point, const RopeSegment& rope) noexcept {
    const float first = squaredDistance(point, rope.first);
    const float second = squaredDistance(point, rope.second);
    // The native comparison keeps the first endpoint distance when unordered.
    return std::min(first, second);
}

void includeNeighbor(RopeLinks& links, float first, float second, std::size_t id) {
    if (first < 16.0f && first < second) links[0].push_back(id);
    else if (second < 16.0f && second <= first) links[1].push_back(id);
}

void connectPair(RopeGraph& graph, const RopeSegment* ropes, std::size_t id, std::size_t other) {
    const auto& a = ropes[id];
    const auto& b = ropes[other];
    const float firstFirst = squaredDistance(a.first, b.first);
    const float firstSecond = squaredDistance(a.first, b.second);
    const float secondFirst = squaredDistance(a.second, b.first);
    const float secondSecond = squaredDistance(a.second, b.second);
    includeNeighbor(graph[id], std::min(firstFirst, firstSecond), std::min(secondFirst, secondSecond), other);
    includeNeighbor(graph[other], std::min(firstFirst, secondFirst), std::min(firstSecond, secondSecond), id);
}

bool gridCoordinate(Vec2 point) noexcept {
    return std::fabs(point.x) <= 268435456.0f && std::fabs(point.y) <= 268435456.0f;
}

std::int32_t bucket(float component) noexcept {
    const auto scaled = static_cast<double>(component) * 0.25;
    const auto whole = static_cast<std::int32_t>(scaled);
    return whole - (whole > scaled);
}

std::uint64_t bucketKey(std::int32_t x, std::int32_t y) noexcept {
    return (static_cast<std::uint64_t>(static_cast<std::uint32_t>(x)) << 32) |
        static_cast<std::uint32_t>(y);
}

class EndpointBuckets {
public:
    explicit EndpointBuckets(std::size_t endpoints) {
        std::size_t capacity = 1;
        while (capacity / 2 < endpoints) capacity *= 2;
        cells_.resize(capacity);
    }

    std::size_t& insert(std::int32_t x, std::int32_t y) noexcept {
        auto& cell = cells_[slot(x, y)];
        cell.key = bucketKey(x, y);
        return cell.head;
    }

    std::size_t find(std::int32_t x, std::int32_t y) const noexcept { return cells_[slot(x, y)].head; }

private:
    struct Cell {
        std::uint64_t key = 0;
        std::size_t head = noNeighbor;
    };
    std::vector<Cell> cells_;

    std::size_t slot(std::int32_t x, std::int32_t y) const noexcept {
        const auto key = bucketKey(x, y);
        const auto hash = (static_cast<std::uint32_t>(x) * 0x9e3779b1u) ^ (static_cast<std::uint32_t>(y) * 0x85ebca6bu);
        const auto mask = cells_.size() - 1;
        auto index = (hash ^ (hash >> 16)) & mask;
        while (cells_[index].head != noNeighbor && cells_[index].key != key) index = (index + 1) & mask;
        return index;
    }
};

class DenseEndpointBuckets {
public:
    DenseEndpointBuckets(std::int32_t left, std::int32_t top, std::size_t width, std::size_t height)
        : left_(left), top_(top), width_(width), heads_(width * height, noNeighbor) {}

    std::size_t& insert(std::int32_t x, std::int32_t y) noexcept { return heads_[index(x, y)]; }
    std::size_t find(std::int32_t x, std::int32_t y) const noexcept { return heads_[index(x, y)]; }

private:
    std::size_t index(std::int32_t x, std::int32_t y) const noexcept {
        return static_cast<std::size_t>(y - top_) * width_ + static_cast<std::size_t>(x - left_);
    }

    std::int32_t left_, top_;
    std::size_t width_;
    std::vector<std::size_t> heads_;
};

bool contains(const RopeBugList& membership, const BugRopeState* bug) noexcept {
    return std::find(membership.begin(), membership.end(), bug) != membership.end();
}

#if defined(_MSC_VER)
__declspec(noinline)
#elif defined(__GNUC__)
[[gnu::noinline]]
#endif
bool isExactJunction(const RopeSegment* ropes, const std::vector<std::size_t>& neighbors, Vec2 origin) noexcept {
    return std::all_of(neighbors.begin(), neighbors.end(), [&](std::size_t id) {
        const auto& target = ropes[id];
        return (origin.x == target.first.x && origin.y == target.first.y) ||
            (origin.x == target.second.x && origin.y == target.second.y);
    });
}

template<bool CacheDistances>
void pruneEndpoint(const RopeSegment* ropes, RopeGraph& graph, std::size_t source,
        std::vector<std::size_t>& neighbors, Vec2 origin, float* distances) {
    for (std::size_t witness = 0; witness < neighbors.size(); ++witness) {
        const auto& via = ropes[neighbors[witness]];
        const float first = squaredDistance(origin, via.first);
        const float second = squaredDistance(origin, via.second);
        const bool firstIsCloser = first < second;
        const float distance = firstIsCloser ? first : second;
        const Vec2 farEnd = firstIsCloser ? via.second : via.first;
        std::size_t candidate = 0;
        while (candidate < neighbors.size()) {
            const auto target = neighbors[candidate];
            const auto directDistance = [&] {
                if constexpr (CacheDistances) return distances[candidate];
                else return endpointDistance(origin, ropes[target]);
            };
            if (candidate == witness || (CacheDistances && !(distances[candidate] > 0.0f)) ||
                    !(detail::addLevelFrameValues(endpointDistance(farEnd, ropes[target]), distance) < directDistance())) {
                ++candidate;
                continue;
            }
            for (auto& reciprocal : graph[target]) {
                reciprocal.erase(std::remove(reciprocal.begin(), reciprocal.end(), source), reciprocal.end());
            }
            neighbors.erase(neighbors.begin() + candidate);
            if constexpr (CacheDistances)
                std::move(distances + candidate + 1, distances + neighbors.size() + 1, distances + candidate);
            if (candidate < witness) --witness;
        }
    }
}

constexpr std::size_t maxCachedDistances = 128;

#if defined(_MSC_VER)
__declspec(noinline)
#elif defined(__GNUC__)
[[gnu::noinline]]
#endif
void pruneCachedEndpoint(const RopeSegment* ropes, RopeGraph& graph, std::size_t source,
        std::vector<std::size_t>& neighbors, Vec2 origin) {
    std::array<float, maxCachedDistances> distances;
    for (std::size_t i = 0; i < neighbors.size(); ++i)
        distances[i] = endpointDistance(origin, ropes[neighbors[i]]);
    pruneEndpoint<true>(ropes, graph, source, neighbors, origin, distances.data());
}

struct GridEndpoint {
    std::int32_t x, y;
    std::size_t next;
};

template<class Buckets>
void connectGrid(RopeGraph& graph, const RopeSegment* ropes, std::size_t count, GridEndpoint* endpoints, Buckets& buckets) {
    for (std::size_t i = 0; i < count * 2; ++i) {
        auto& endpoint = endpoints[i];
        auto& head = buckets.insert(endpoint.x, endpoint.y);
        endpoint.next = head;
        head = i;
    }
    constexpr std::size_t localCapacity = 128;
    std::array<std::size_t, localCapacity * 2> local;
    std::unique_ptr<std::size_t[]> large;
    auto* seen = local.data();
    if (count > localCapacity) {
        large.reset(new std::size_t[count * 2]);
        seen = large.get();
    }
    // A pass appends each larger rope ID at most once, so count slots cover all candidates.
    auto* const candidates = seen + count;
    std::fill_n(seen, count, noNeighbor);
    for (std::size_t id = 0; id < count; ++id) {
        auto* candidateEnd = candidates;
        const auto visit = [&](int left, int right, int top, int bottom) {
            for (int y = top; y < bottom; ++y) {
                for (int x = left; x < right; ++x) {
                    for (auto endpoint = buckets.find(x, y); endpoint != noNeighbor; endpoint = endpoints[endpoint].next) {
                        const auto other = endpoint / 2;
                        // Endpoints were pushed onto each bucket in increasing ID order.
                        if (other <= id) break;
                        if (seen[other] == id) continue;
                        seen[other] = id;
                        *candidateEnd++ = other;
                    }
                }
            }
        };
        const auto& first = endpoints[id * 2];
        const auto& second = endpoints[id * 2 + 1];
        const auto firstX = first.x, firstY = first.y;
        const auto secondX = second.x, secondY = second.y;
        visit(firstX - 1, firstX + 2, firstY - 1, firstY + 2);
        if (std::abs(firstX - secondX) >= 3 || std::abs(firstY - secondY) >= 3) {
            visit(secondX - 1, secondX + 2, secondY - 1, secondY + 2);
        } else if (firstX != secondX || firstY != secondY) {
            const int sharedTop = std::max(firstY, secondY) - 1;
            const int sharedBottom = std::min(firstY, secondY) + 2;
            if (secondY < firstY) visit(secondX - 1, secondX + 2, secondY - 1, sharedTop);
            if (secondY > firstY) visit(secondX - 1, secondX + 2, sharedBottom, secondY + 2);
            if (secondX < firstX) visit(secondX - 1, firstX - 1, sharedTop, sharedBottom);
            if (secondX > firstX) visit(firstX + 2, secondX + 2, sharedTop, sharedBottom);
        }
        // Earlier passes already appended smaller neighbors in order. Sort the larger ones before appending.
        std::sort(candidates, candidateEnd);
        for (auto* candidate = candidates; candidate != candidateEnd; ++candidate)
            connectPair(graph, ropes, id, *candidate);
    }
}

void connectGridAdjacency(RopeGraph& graph, const RopeSegment* ropes, std::size_t count) {
    std::unique_ptr<GridEndpoint[]> endpoints(new GridEndpoint[count * 2]);
    // Store the cell once for the bounds, insertion and query passes.
    auto left = std::numeric_limits<std::int32_t>::max(), top = left;
    auto right = std::numeric_limits<std::int32_t>::min(), bottom = right;
    for (std::size_t id = 0; id < count; ++id) {
        const auto& rope = ropes[id];
        auto& first = endpoints[id * 2];
        first.x = bucket(rope.first.x);
        first.y = bucket(rope.first.y);
        auto& second = endpoints[id * 2 + 1];
        second.x = bucket(rope.second.x);
        second.y = bucket(rope.second.y);
        left = std::min(left, std::min(first.x, second.x));
        top = std::min(top, std::min(first.y, second.y));
        right = std::max(right, std::max(first.x, second.x));
        bottom = std::max(bottom, std::max(first.y, second.y));
    }
    // The one-cell border includes all neighbor lookups without a bounds check.
    --left;
    --top;
    const auto width = static_cast<std::size_t>(right - left + 2);
    const auto height = static_cast<std::size_t>(bottom - top + 2);
    if (static_cast<std::uint64_t>(width) * height <= static_cast<std::uint64_t>(count) * 36u) {
        DenseEndpointBuckets buckets(left, top, width, height);
        connectGrid(graph, ropes, count, endpoints.get(), buckets);
    } else {
        EndpointBuckets buckets(count * 2);
        connectGrid(graph, ropes, count, endpoints.get(), buckets);
    }
}

}

RopeGraph populateAdjacency(const RopeSegment* ropes, std::size_t count) {
    RopeGraph graph(count);
    if (count <= 24 || !std::all_of(ropes, ropes + count, [](const RopeSegment& rope) {
            return gridCoordinate(rope.first) && gridCoordinate(rope.second);
        })) {
        // Even outside the grid, the two directions can share the four squared distances.
        for (std::size_t id = 0; id < count; ++id) {
            for (auto other = id + 1; other < count; ++other) connectPair(graph, ropes, id, other);
        }
    } else {
        connectGridAdjacency(graph, ropes, count);
    }
    return graph;
}

void pruneAdjacency(const RopeSegment* ropes, RopeGraph& graph, std::size_t source) {
    const Vec2 ends[]{ropes[source].first, ropes[source].second};
    for (unsigned end = 0; end < 2; ++end) {
        auto& neighbors = graph[source][end];
        if (neighbors.size() < 2) continue;
        const Vec2 origin = ends[end];
        if (neighbors.size() >= 8) {
            // A detour with non-negative terms cannot beat an exact endpoint match.
            if (isExactJunction(ropes, neighbors, origin)) continue;
            if (neighbors.size() <= maxCachedDistances) {
                pruneCachedEndpoint(ropes, graph, source, neighbors, origin);
                continue;
            }
        }
        pruneEndpoint<false>(ropes, graph, source, neighbors, origin, nullptr);
    }
}

std::size_t adjacentAllowed(const RopeLinks& source, RopeEnd end, const RopeBugMembership& membership,
        const BugRopeState* bug, FastRandom& random) noexcept {
    const auto& neighbors = source[static_cast<unsigned>(end)];
    std::size_t eligible = 0;
    for (auto neighbor : neighbors) eligible += contains(membership[neighbor], bug);
    if (!eligible) return noNeighbor;
    auto selected = random.next() % eligible;
    for (auto neighbor : neighbors) {
        if (contains(membership[neighbor], bug) && selected-- == 0) return neighbor;
    }
    return noNeighbor;
}

}
