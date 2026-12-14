#include "level_geometry.hpp"
#include "level_geometry_numeric.hpp"
#include "quad_geometry.hpp"

#include <algorithm>
#include <array>
#include <functional>
#include <memory>
#include <optional>
#include <string_view>
#include <type_traits>
#include <utility>

#if defined(__SSE2__) || defined(_M_X64) || (defined(_M_IX86_FP) && _M_IX86_FP >= 2)
#include <emmintrin.h>
#define BTR_CROSSING_SSE2 1
#elif defined(__aarch64__)
#include <arm_neon.h>
#define BTR_CROSSING_NEON 1
#endif

namespace btr {

bool isTitleLevel(std::string_view path) noexcept { return path == "levels/menu_splash.svg"; }

const char* levelColoredBugTexture(BugKind kind, unsigned paletteIndex) noexcept {
    constexpr const char* ant[]{"gfx/ant", "gfx/ant_red", "gfx/ant_purple", "gfx/ant_pink", "gfx/ant_lightgreen",
        "gfx/ant_lightblue", "gfx/ant_darkgreen", "gfx/ant_darkblue", "gfx/ant_yellow"};
    constexpr const char* beetle[]{"gfx/beetle", "gfx/beetle_red", "gfx/beetle_purple", "gfx/beetle_pink",
        "gfx/beetle_lightgreen", "gfx/beetle_lightblue", "gfx/beetle_darkgreen", "gfx/beetle_darkblue", "gfx/beetle_yellow"};
    static_assert(std::size(ant) == std::size(levelPalette) && std::size(beetle) == std::size(levelPalette));
    switch (kind) {
    case BugKind::ant: return ant[paletteIndex];
    case BugKind::beetle: return beetle[paletteIndex];
    default: return "";
    }
}

namespace {

unsigned closestColor(std::uint32_t rgb) noexcept {
    static_assert(std::size(levelPalette) == 9);
    const int red = (rgb >> 16) & 255, green = (rgb >> 8) & 255, blue = rgb & 255;
    // Drop the input's squared magnitude, which is common to all nine distances.
    const int r127 = 127 * (127 - 2 * red), r255 = 255 * (255 - 2 * red);
    const int g127 = 127 * (127 - 2 * green), g255 = 255 * (255 - 2 * green);
    const int b127 = 127 * (127 - 2 * blue), b255 = 255 * (255 - 2 * blue);
    // Red, purple, yellow and white share red=255. Choose green and blue independently.
    constexpr int corners[]{1, 2, 8, 0};
    const int corner = corners[2 * (green >= 128) + (blue >= 128)];
    // Pack the index below the distance so exact ties keep the first original palette entry.
    int best = 16 * (r255 + std::min(0, g255) + std::min(0, b255)) + corner;
    best = std::min(best, 16 * (r255 + b127) + 3);
    best = std::min(best, 16 * (r127 + g255 + b127) + 4);
    best = std::min(best, 16 * (r127 + g127 + b255) + 5);
    best = std::min(best, 16 * g127 + 6);
    best = std::min(best, 16 * b127 + 7);
    return static_cast<unsigned>(best) & 15u;
}

std::string_view nextId(std::string_view& remainder) noexcept {
    const auto start = remainder.find_first_not_of('_');
    if (start == std::string_view::npos) {
        remainder = {};
        return {};
    }
    remainder.remove_prefix(start);
    const auto end = remainder.find('_');
    const auto token = remainder.substr(0, end);
    remainder.remove_prefix(end == std::string_view::npos ? remainder.size() : end + 1);
    return token;
}

void collectBugs(LevelGeometry& geometry, const std::vector<SvgPath>& paths) {
    constexpr std::pair<std::string_view, float> types[]{
        {"Ant", 3.0f}, {"Beetle", 4.0f}, {"Spider", 5.0f}, {"Explodabug", 5.0f},
        {"Lightningbug", 3.0f}, {"Waterbug", 5.0f}
    };
    for (const auto& path : paths) {
        if (path.points.size() != 1) continue;
        std::string_view ids = path.id;
        const auto type = nextId(ids);
        const auto name = nextId(ids);
        for (unsigned index = 0; index < std::size(types); ++index) {
            if (type != types[index].first) continue;
            // A trailing delimiter produces the same empty bug name as strtok returning null.
            if (path.id == type) break;
            const unsigned paletteIndex = index < 2 ? closestColor(path.fill) : 0;
            geometry.bugs.push_back({static_cast<BugKind>(index + 1), std::string(name),
                path.points[0], paletteIndex});
            geometry.bugValue += types[index].second;
            break;
        }
    }
}

LevelRopeSeed constructSeed(LevelGeometry& geometry, Vec2 first, Vec2 second, unsigned color,
        const LevelRopeSeed* source = nullptr) {
    const auto length = detail::ropeLengthFromDelta(detail::subtractRopePoints(first, second));
#ifdef __EMSCRIPTEN__
    return {{first, second, 0.0f, 0.0f}, length, color, {}};
#else
    geometry.lastDepth = detail::advanceRopeDepth(geometry.lastDepth);
    const auto depth = source ? source->depth : geometry.lastDepth;
    const auto order = source ? source->drawOrder : quadSortKey(0, true, depth) >> 10;
    return {{first, second, 0.0f, 0.0f}, length, depth, color, {}, order};
#endif
}

// All three original constructors allocate 0x8c bytes per source segment. The heap's
// size class affects address order, which in turn breaks ties between split groups.
struct SourceRopeSeed : LevelRopeSeed {
    std::size_t slot;
};
constexpr auto sourceBytes = std::max<std::size_t>(0x8c, sizeof(SourceRopeSeed));
static_assert(alignof(SourceRopeSeed) <= alignof(std::max_align_t));
struct ReleaseSourceRope {
    std::pmr::memory_resource* storage;
    void operator()(SourceRopeSeed* rope) const noexcept {
        rope->~SourceRopeSeed();
        if (storage) storage->deallocate(rope, sourceBytes, alignof(SourceRopeSeed));
        else ::operator delete(rope);
    }
};
using SourceRope = std::unique_ptr<SourceRopeSeed, ReleaseSourceRope>;

template<bool Indexed>
class SourceRopes {
public:
    explicit SourceRopes(std::pmr::memory_resource* storage) noexcept : storage_(storage) {}
    void reserve(std::size_t count) { slots_.reserve(count); }
    std::size_t size() const noexcept { return slots_.size(); }
    bool empty() const noexcept { return slots_.empty(); }
    SourceRopeSeed* operator[](std::size_t slot) noexcept {
        auto& source = slots_[slot];
        return source ? &*source : nullptr;
    }
    SourceRopeSeed& back() noexcept { return *slots_.back(); }
    void pop_back() noexcept { slots_.pop_back(); }
    void erase(std::size_t slot) noexcept { slots_[slot].reset(); }

    LevelRopeSeed& append(LevelRopeSeed seed) {
        if constexpr (Indexed) {
            return slots_.emplace_back(SourceRopeSeed{std::move(seed), size()}).value();
        } else {
            static_assert(std::is_nothrow_move_constructible_v<LevelRopeSeed>);
            auto* slot = storage_ ? storage_->allocate(sourceBytes, alignof(SourceRopeSeed)) : ::operator new(sourceBytes);
            SourceRope rope(new (slot) SourceRopeSeed{std::move(seed), size()}, ReleaseSourceRope{storage_});
            return *slots_.emplace_back(std::move(rope));
        }
    }

private:
    std::pmr::memory_resource* storage_;
    std::vector<std::conditional_t<Indexed, std::optional<SourceRopeSeed>, SourceRope>> slots_;
};

using RopeCut = detail::InitialRopeCut<SourceRopeSeed*>;

bool keepInitialChord(float length) noexcept {
    // The x86 COMISS branches keep unordered lengths. Both original ARM builds discard them.
    if constexpr (detail::armLevelFrame) return length > 2.0f;
    else return !(length <= 2.0f);
}

template<bool Indexed>
void collectRopes(LevelGeometry& geometry, SourceRopes<Indexed>& sources, const std::vector<SvgPath>& paths, bool monochrome) {
    const auto create = [&](Vec2 first, Vec2 second, unsigned color) -> LevelRopeSeed& {
        return sources.append(constructSeed(geometry, first, second, color));
    };
    std::vector<std::pair<std::string_view, std::size_t>> bugNames;
    bugNames.reserve(geometry.bugs.size());
    for (std::size_t i = 0; i < geometry.bugs.size(); ++i)
        bugNames.emplace_back(geometry.bugs[i].name, i);
    // The index breaks name ties in the original bug construction order.
    std::sort(bugNames.begin(), bugNames.end());
    std::size_t candidates = 0;
    for (const auto& path : paths)
        if (!path.points.empty()) candidates += path.points.size() - !path.closed;
    geometry.constructedRope = candidates != 0;
    sources.reserve(candidates);
    std::vector<std::size_t> membership;
    for (const auto& path : paths) {
        if (path.points.empty()) continue;
        if (path.points.size() == 1 && !path.closed) continue;
        membership.clear();
        if (path.points.size() > 1 && !bugNames.empty()) {
            std::string_view ids = path.id;
            auto name = nextId(ids);
            if (name.size() != path.id.size()) {
                for (; !name.empty(); name = nextId(ids)) {
                    auto entry = std::lower_bound(bugNames.begin(), bugNames.end(), name,
                        [](const auto& bug, std::string_view key) { return bug.first < key; });
                    for (; entry != bugNames.end() && entry->first == name; ++entry)
                        membership.push_back(entry->second);
                }
            }
        }
        const auto stroke = path.stroke & 0xffffff;
        const auto color = monochrome || stroke == 0 || stroke == 0xffffff ? 0u : closestColor(stroke);
        Vec2 first = path.points.front();
        for (std::size_t i = 1; i < path.points.size(); ++i) {
            const auto second = path.points[i];
            auto& rope = create(first, second, color);
            if (keepInitialChord(rope.length)) {
                first = second;
            } else {
                // Even a discarded chord briefly owns a source slot in the original allocator.
                sources.pop_back();
                if (i + 1 != path.points.size() || sources.empty()) continue;
                const auto previousStart = sources.back().segment.first;
                geometry.ropeLength = detail::subtractLevelTimer(geometry.ropeLength, sources.back().length);
                sources.pop_back();
                create(previousStart, second, color);
            }
            sources.back().bugs = membership;
            geometry.ropeLength = detail::addLevelFrameValues(geometry.ropeLength, sources.back().length);
        }
        if (path.closed) {
            // The join uses the SVG's last point even when preceding short chords were skipped.
            auto& closing = create(path.points.back(), path.points.front(), color);
            if (keepInitialChord(closing.length))
                geometry.ropeLength = detail::addLevelFrameValues(geometry.ropeLength, closing.length);
            else sources.pop_back();
        }
    }
}

#if defined(BTR_CROSSING_SSE2) || defined(BTR_CROSSING_NEON)
struct alignas(16) CrossingEndpoints {
    float firstX[4], firstY[4], secondX[4], secondY[4];
};

unsigned crossingSideMask(detail::ExtendedRope a, const CrossingEndpoints& b,
        float* nearOutput, float* farOutput) noexcept {
    // Match the scalar side products, including rounding and underflow before the strict comparison.
#if defined(BTR_CROSSING_SSE2)
    const auto firstX = _mm_set1_ps(a.first.x), firstY = _mm_set1_ps(a.first.y);
    const auto secondX = _mm_set1_ps(a.second.x), secondY = _mm_set1_ps(a.second.y);
    const auto bx = _mm_load_ps(b.firstX), by = _mm_load_ps(b.firstY);
    const auto ex = _mm_load_ps(b.secondX), ey = _mm_load_ps(b.secondY);
    const auto side = [&](const auto px, const auto py) {
        return _mm_add_ps(_mm_mul_ps(_mm_sub_ps(firstY, py), _mm_sub_ps(px, secondX)),
            _mm_mul_ps(_mm_sub_ps(secondY, py), _mm_sub_ps(firstX, px)));
    };
    const auto nearSides = side(bx, by), farSides = side(ex, ey);
    const auto crossesA = _mm_cmplt_ps(_mm_mul_ps(nearSides, farSides), _mm_setzero_ps());
    if (!_mm_movemask_ps(crossesA)) return 0;
    const auto otherNear = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(by, firstY), _mm_sub_ps(firstX, ex)),
        _mm_mul_ps(_mm_sub_ps(ey, firstY), _mm_sub_ps(bx, firstX)));
    const auto otherFar = _mm_sub_ps(_mm_add_ps(nearSides, otherNear), farSides);
    const auto crossesB = _mm_cmplt_ps(_mm_mul_ps(otherFar, otherNear), _mm_setzero_ps());
    const auto mask = static_cast<unsigned>(_mm_movemask_ps(_mm_and_ps(crossesA, crossesB)));
    if (mask) {
        _mm_store_ps(nearOutput, otherNear);
        _mm_store_ps(farOutput, otherFar);
    }
    return mask;
#else
    const auto firstX = vdupq_n_f32(a.first.x), firstY = vdupq_n_f32(a.first.y);
    const auto secondX = vdupq_n_f32(a.second.x), secondY = vdupq_n_f32(a.second.y);
    const auto bx = vld1q_f32(b.firstX), by = vld1q_f32(b.firstY);
    const auto ex = vld1q_f32(b.secondX), ey = vld1q_f32(b.secondY);
    const auto side = [&](const auto px, const auto py) {
        return vaddq_f32(vmulq_f32(vsubq_f32(firstY, py), vsubq_f32(px, secondX)),
            vmulq_f32(vsubq_f32(secondY, py), vsubq_f32(firstX, px)));
    };
    const auto nearSides = side(bx, by), farSides = side(ex, ey);
    const auto crossesA = vcltzq_f32(vmulq_f32(nearSides, farSides));
    if (!vmaxvq_u32(crossesA)) return 0;
    const auto otherNear = vaddq_f32(vmulq_f32(vsubq_f32(by, firstY), vsubq_f32(firstX, ex)),
        vmulq_f32(vsubq_f32(ey, firstY), vsubq_f32(bx, firstX)));
    const auto otherFar = vsubq_f32(vaddq_f32(nearSides, otherNear), farSides);
    const auto crossesB = vcltzq_f32(vmulq_f32(otherFar, otherNear));
    const auto matches = vandq_u32(crossesA, crossesB);
    const std::uint32_t laneBits[]{1, 2, 4, 8};
    const auto mask = vaddvq_u32(vandq_u32(matches, vld1q_u32(laneBits)));
    if (mask) {
        vst1q_f32(nearOutput, otherNear);
        vst1q_f32(farOutput, otherFar);
    }
    return mask;
#endif
}
#endif

#ifdef __EMSCRIPTEN__
void emitSourceBodies(LevelGeometry& geometry, SourceRopes<true>& sources, std::size_t uncut) {
    auto& output = geometry.ropes;
    auto& bodies = geometry.sourceBodies;
    bodies.reserve(output.size());
    auto pieces = output.size();
    // Visit sources back to front. A split owns its contiguous range of
    // children, in the same endpoint order as the original segment.
    for (auto slot = sources.size(); slot;) {
        auto& source = *sources[--slot];
        if (source.slot < sources.size()) {
            output[--uncut] = std::move(source);
            bodies.push_back(uncut);
        } else {
            const auto first = source.slot - sources.size();
            for (auto i = first; i < pieces; ++i) bodies.push_back(i);
            pieces = first;
        }
    }
}
#endif

template<bool Indexed>
bool splitCrossings(LevelGeometry& geometry, SourceRopes<Indexed>& sources) {
    const auto count = sources.size();
    if (count < 2) return false;
    const auto& firstSegment = sources[0]->segment;
    const bool horizontal = firstSegment.first.y == firstSegment.second.y;
    const bool vertical = firstSegment.first.x == firstSegment.second.x;
    const auto alongFirstAxis = [&](const auto* source) {
        const auto& segment = source->segment;
        // A finite, positive length keeps the perpendicular extension at zero.
        const float axis = horizontal ? segment.first.y : segment.first.x;
        return axis == (horizontal ? segment.second.y : segment.second.x) && std::isfinite(axis) &&
            source->length > 0.0f && std::isfinite(source->length);
    };
    if (horizontal != vertical) {
        std::size_t slot = 0;
        while (slot < count && alongFirstAxis(sources[slot])) ++slot;
        if (slot == count) return false;
    }
    // Keep the usual sparse cut list off the heap.
    std::array<RopeCut, 32> localCuts;
    std::vector<RopeCut> largeCuts;
    std::size_t localCutCount = 0;
    // Small layouts can extend their endpoints without a heap buffer.
    std::array<detail::ExtendedRope, 32> localExtended;
    std::unique_ptr<detail::ExtendedRope[]> largeExtended;
    auto* extended = localExtended.data();
    if (count > localExtended.size()) {
        largeExtended.reset(new detail::ExtendedRope[count]);
        extended = largeExtended.get();
    }
    bool allHorizontal = true, allVertical = true;
    for (std::size_t i = 0; i < count; ++i) {
        const auto& source = sources[i];
        const auto rope = detail::extendInitialRope(source->segment.first, source->segment.second, source->length);
        extended[i] = rope;
        allHorizontal &= rope.first.y == rope.second.y;
        allVertical &= rope.first.x == rope.second.x;
    }
    // For parallel axis-aligned ropes the first two side tests cannot have opposite signs.
    if (allHorizontal || allVertical) return false;
    const auto recordCrossing = [&](Vec2 point, std::size_t first, std::size_t second) {
        const auto record = [&](SourceRopeSeed* rope) {
            const auto position = detail::initialRopeCutPosition(rope->segment.first, rope->segment.second, rope->length, point);
            if (!(position >= 0.0f)) return;
            if (localCutCount < localCuts.size()) {
                localCuts[localCutCount++] = {rope, position};
            } else {
                if (largeCuts.empty()) {
                    largeCuts.reserve(localCuts.size() * 2);
                    largeCuts.insert(largeCuts.end(), localCuts.begin(), localCuts.end());
                }
                largeCuts.push_back({rope, position});
            }
        };
        record(sources[first]);
        record(sources[second]);
    };
    const auto testPair = [&](detail::ExtendedRope a, std::size_t first, std::size_t second) {
        Vec2 point;
        if (detail::intersectInitialRopes(a, extended[second], point)) recordCrossing(point, first, second);
    };
#if defined(BTR_CROSSING_SSE2) || defined(BTR_CROSSING_NEON)
    // Small layouts have too few pairs to amortize packing the endpoints.
    const auto batchCount = count >= 16 ? count / 4 : 0;
    std::size_t horizontalCount = 0, verticalCount = 0;
    if (count >= 128) {
        for (std::size_t i = 0; i < count; ++i) {
            horizontalCount += extended[i].first.y == extended[i].second.y;
            verticalCount += extended[i].first.x == extended[i].second.x;
        }
    }
    const bool parallelHorizontal = horizontalCount >= verticalCount;
    const bool skipParallelBatches = std::max(horizontalCount, verticalCount) >= count - count / 4;
    const auto parallel = [&](const detail::ExtendedRope& rope) {
        return parallelHorizontal ? rope.first.y == rope.second.y : rope.first.x == rope.second.x;
    };
    std::vector<std::size_t> nonparallelBatches;
    std::array<CrossingEndpoints, 32> localBatches;
    std::unique_ptr<CrossingEndpoints[]> largeBatches;
    auto* batches = localBatches.data();
    if (batchCount > localBatches.size()) {
        largeBatches.reset(new CrossingEndpoints[batchCount]);
        batches = largeBatches.get();
    }
    for (std::size_t batch = 0; batch < batchCount; ++batch) {
        auto& dst = batches[batch];
        for (unsigned lane = 0; lane < 4; ++lane) {
            const auto& src = extended[batch * 4 + lane];
            dst.firstX[lane] = src.first.x;
            dst.firstY[lane] = src.first.y;
            dst.secondX[lane] = src.second.x;
            dst.secondY[lane] = src.second.y;
        }
        if (skipParallelBatches && !std::all_of(extended + batch * 4, extended + batch * 4 + 4, parallel))
            nonparallelBatches.push_back(batch);
    }
    auto nextNonparallel = nonparallelBatches.begin();
#endif
    // Rounding in the original side tests can accept a crossing outside an endpoint bounding box.
    for (std::size_t first = 0; first + 1 < count; ++first) {
        const auto a = extended[first];
        std::size_t second = first + 1;
#if defined(BTR_CROSSING_SSE2) || defined(BTR_CROSSING_NEON)
        for (; second < count && second % 4 != 0; ++second) testPair(a, first, second);
        const auto testBatch = [&](std::size_t batch) {
            alignas(16) float nearSides[4], farSides[4];
            const auto mask = crossingSideMask(a, batches[batch], nearSides, farSides);
            if (mask == 0) return;
            for (unsigned lane = 0; lane < 4; ++lane) {
                if (!(mask & (1u << lane))) continue;
                recordCrossing(detail::initialRopeIntersectionPoint(a, nearSides[lane], farSides[lane]), first, batch * 4 + lane);
            }
        };
        if (skipParallelBatches && parallel(a)) {
            // Shared-axis pairs cannot pass the strict opposite-side test. Keep all other batches in order.
            const auto firstBatch = second / 4;
            while (nextNonparallel != nonparallelBatches.end() && *nextNonparallel < firstBatch) ++nextNonparallel;
            for (auto candidate = nextNonparallel; candidate != nonparallelBatches.end(); ++candidate) testBatch(*candidate);
            second = std::max(second, batchCount * 4);
        } else {
            for (; second / 4 < batchCount; second += 4) testBatch(second / 4);
        }
#endif
        for (; second < count; ++second) testPair(a, first, second);
    }
    if (localCutCount == 0) return false;
    const auto cutCount = largeCuts.empty() ? localCutCount : largeCuts.size();
    auto* cuts = largeCuts.empty() ? localCuts.data() : largeCuts.data();
    const auto* end = cuts + cutCount;
    std::array<RopeCut, 32> localOrdered;
    std::vector<RopeCut> largeOrdered;
    if constexpr (Indexed) {
        std::array<std::size_t, 32> localOffsets{};
        std::vector<std::size_t> largeOffsets;
        auto* offsets = localOffsets.data();
        if (count > localOffsets.size()) {
            largeOffsets.resize(count);
            offsets = largeOffsets.data();
        }
        auto* ordered = localOrdered.data();
        if (cutCount > localOrdered.size()) {
            largeOrdered.resize(cutCount);
            ordered = largeOrdered.data();
        }
        for (auto cut = cuts; cut != end; ++cut) ++offsets[cut->rope->slot];
        std::size_t next = 0;
        for (std::size_t slot = 0; slot < count; ++slot) next += std::exchange(offsets[slot], next);
        for (auto cut = cuts; cut != end; ++cut) ordered[offsets[cut->rope->slot]++] = *cut;
        cuts = ordered;
        end = ordered + cutCount;
    } else {
        // The original sorts (RopeSegment*, position) pairs before appending replacement ropes.
        std::sort(cuts, cuts + cutCount, [](const RopeCut& a, const RopeCut& b) {
            if (a.rope == b.rope) return a.position < b.position;
#if defined(BTR_REPLAY_REVERSE_ROPE_ORDER)
            return a.rope->slot > b.rope->slot;
#elif defined(BTR_REPLAY_FIXED_ROPE_ORDER)
            return a.rope->slot < b.rope->slot;
#else
            return std::less<const SourceRopeSeed*>{}(a.rope, b.rope);
#endif
        });
    }
    std::size_t kept = count - 1;
    for (std::size_t i = 1; i < cutCount; ++i) kept -= cuts[i - 1].rope != cuts[i].rope;
    auto& output = geometry.ropes;
    // Leave room for the uncut ropes in source order, then append the cut groups.
    output.reserve(kept + (cutCount <= count ? 2 * cutCount : count));
    output.resize(kept);
    auto* cut = cuts;
    while (cut != end) {
        auto& rope = *cut->rope;
        auto* first = cut++;
        while (cut != end && cut->rope == &rope) ++cut;
        if constexpr (Indexed) {
            std::sort(first, cut, [](const RopeCut& a, const RopeCut& b) { return a.position < b.position; });
            // Source slots are no longer needed once the cuts are grouped.
            // Values beyond the source table identify the first child.
            rope.slot = count + output.size();
        }
        detail::appendInitialRopePieces(rope.segment.first, rope.segment.second, rope.length, first, cut,
            [&](Vec2 from, Vec2 to, bool finalPiece) {
                auto& piece = output.emplace_back(constructSeed(geometry, from, to, rope.paletteIndex, &rope));
                if (finalPiece) piece.bugs = std::move(rope.bugs);
                else piece.bugs = rope.bugs;
            });
        if constexpr (!Indexed) sources.erase(rope.slot);
    }
#ifdef __EMSCRIPTEN__
    if constexpr (Indexed) {
        emitSourceBodies(geometry, sources, kept);
        return true;
    }
#endif
    if (kept) {
        auto target = output.begin();
        for (std::size_t slot = 0; slot < count; ++slot)
            if (auto* source = sources[slot]) *target++ = std::move(*source);
    }
    return true;
}

void connectRopes(LevelGeometry& geometry) {
    auto& ropes = geometry.ropes;
    if (ropes.empty()) return;
    if (ropes.size() == 1) {
        const auto& rope = ropes.front();
        if (rope.length < 8.0f) {
            geometry.ropeLength = detail::subtractLevelTimer(geometry.ropeLength, rope.length);
            ropes.clear();
#ifdef __EMSCRIPTEN__
            geometry.sourceBodies.clear();
#endif
            return;
        }
        geometry.links.resize(1);
        for (auto id : rope.bugs) {
            auto& bug = geometry.bugs[id];
            if (bug.rope != noNeighbor) continue;
            float limit = detail::initialBugRopeDistanceLimit;
            if (updateClosestRopeDistance(rope.segment, bug.point, limit)) {
                bug.rope = 0;
                bug.position = detail::initialBugRopePosition(rope.segment.first, rope.segment.second, bug.point);
            }
        }
        return;
    }
    std::array<RopeSegment, 128> localSegments;
    std::unique_ptr<RopeSegment[]> largeSegments;
    auto* segments = localSegments.data();
    if (ropes.size() > localSegments.size()) {
        largeSegments.reset(new RopeSegment[ropes.size()]);
        segments = largeSegments.get();
    }
    for (std::size_t i = 0; i < ropes.size(); ++i) segments[i] = ropes[i].segment;
    auto graph = populateAdjacency(segments, ropes.size());
    struct AttachmentCandidate {
        float distance;
        std::size_t lastRope;
    };
    std::array<AttachmentCandidate, 32> localCandidates;
    std::unique_ptr<AttachmentCandidate[]> largeCandidates;
    auto* closest = localCandidates.data();
    if (geometry.bugs.size() > localCandidates.size()) {
        largeCandidates.reset(new AttachmentCandidate[geometry.bugs.size()]);
        closest = largeCandidates.get();
    }
    std::fill_n(closest, geometry.bugs.size(), AttachmentCandidate{detail::initialBugRopeDistanceLimit, noNeighbor});
    for (std::size_t i = 0; i < ropes.size(); ++i) {
        pruneAdjacency(segments, graph, i);
        for (const auto id : ropes[i].bugs) {
            // The original stops at the first membership for each bug and rope.
            auto& candidate = closest[id];
            if (candidate.lastRope == i) continue;
            candidate.lastRope = i;
            auto& bug = geometry.bugs[id];
            if (updateClosestRopeDistance(segments[i], bug.point, candidate.distance)) bug.rope = i;
        }
    }

    const auto removeRope = [&](std::size_t i) {
        return ropes[i].length < 8.0f && (graph[i][0].empty() || graph[i][1].empty());
    };
    // Collect all removals before changing any links. A short rope can lose an endpoint and survive this pass.
    std::size_t firstRemoved = 0;
    while (firstRemoved < ropes.size() && !removeRope(firstRemoved)) ++firstRemoved;
    if (firstRemoved != ropes.size()) {
        std::array<std::size_t, 128> localMap;
        std::unique_ptr<std::size_t[]> largeMap;
        auto* map = localMap.data();
        if (ropes.size() > localMap.size()) {
            largeMap.reset(new std::size_t[ropes.size()]);
            map = largeMap.get();
        }
        for (std::size_t i = 0; i < firstRemoved; ++i) map[i] = i;
        std::size_t kept = firstRemoved;
        for (std::size_t i = firstRemoved; i < ropes.size(); ++i) {
            if (removeRope(i)) {
                geometry.ropeLength = detail::subtractLevelTimer(geometry.ropeLength, ropes[i].length);
                map[i] = noNeighbor;
            } else {
                map[i] = kept++;
            }
        }
        for (std::size_t i = 0; i < ropes.size(); ++i) {
            const auto target = map[i];
            if (target == noNeighbor) continue;
            for (auto& endpoint : graph[i]) {
                std::size_t count = 0;
                for (const auto source : endpoint) {
                    if (map[source] != noNeighbor) endpoint[count++] = map[source];
                }
                endpoint.resize(count);
            }
            if (target == i) continue;
            ropes[target] = std::move(ropes[i]);
            graph[target] = std::move(graph[i]);
        }
        ropes.resize(kept);
#ifdef __EMSCRIPTEN__
        auto& bodies = geometry.sourceBodies;
        std::size_t written = 0;
        for (auto slot : bodies)
            if (map[slot] != noNeighbor) bodies[written++] = map[slot];
        bodies.resize(written);
#endif
        graph.resize(kept);
        for (auto& bug : geometry.bugs)
            if (bug.rope != noNeighbor) bug.rope = map[bug.rope];
    }
    geometry.links = std::move(graph);

    for (auto& bug : geometry.bugs) {
        if (bug.rope == noNeighbor) continue;
        const auto& segment = ropes[bug.rope].segment;
        bug.position = detail::initialBugRopePosition(segment.first, segment.second, bug.point);
    }
}

template<bool Indexed>
LevelGeometry constructLevelGeometry(const std::vector<SvgPath>& paths, bool monochrome, std::string_view layout,
        std::pmr::memory_resource* sourceRopeStorage) {
    LevelGeometry geometry;
    geometry.titleLayout = isTitleLevel(layout);
    collectBugs(geometry, paths);
    {
        SourceRopes<Indexed> sources(sourceRopeStorage);
        collectRopes(geometry, sources, paths, monochrome);
        if (!splitCrossings(geometry, sources)) {
#ifdef __EMSCRIPTEN__
            if constexpr (Indexed) {
                geometry.ropes.resize(sources.size());
                emitSourceBodies(geometry, sources, sources.size());
            } else
#endif
            {
                geometry.ropes.reserve(sources.size());
                for (std::size_t slot = 0; slot < sources.size(); ++slot)
                    geometry.ropes.push_back(std::move(*sources[slot]));
            }
        }
    }
    connectRopes(geometry);
    return geometry;
}

}

LevelGeometry buildLevelGeometry(const std::vector<SvgPath>& paths, bool monochrome, std::string_view layout) {
#if defined(__EMSCRIPTEN__) && !defined(BTR_REPLAY_FIXED_ROPE_ORDER) && !defined(BTR_REPLAY_REVERSE_ROPE_ORDER)
    return constructLevelGeometry<true>(paths, monochrome, layout, nullptr);
#else
    return constructLevelGeometry<false>(paths, monochrome, layout, nullptr);
#endif
}

LevelGeometry buildLevelGeometry(const std::vector<SvgPath>& paths, bool monochrome, std::string_view layout,
        std::pmr::memory_resource& sourceRopeStorage) {
    return constructLevelGeometry<false>(paths, monochrome, layout, &sourceRopeStorage);
}

}
