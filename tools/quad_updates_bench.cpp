#include "quad_batch.hpp"
#include "quad_gles.hpp"
#include "texture_image.hpp"

#define NOMINMAX
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

#include <algorithm>
#include <numeric>
#include <ranges>
#include <bit>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <limits>
#include <stdexcept>
#include <string_view>

namespace {

using namespace btr;
constexpr unsigned itemCount = 384;
constexpr unsigned frames = 12000;
constexpr unsigned rounds = 9;
using Handles = std::array<QuadBatch::Handle, itemCount>;
using Geometry = std::array<QuadGeometry, itemCount>;

template<class T>
void hash(std::uint64_t& value, T word) {
    value = (value ^ static_cast<std::uint64_t>(word)) * 1099511628211ull;
}

std::uint64_t fingerprint(QuadBatch& queue, bool skipBackground = false) {
    std::uint64_t result = 14695981039346656037ull;
    auto batches = std::span<const QuadDrawBatch>(queue.prepare());
    if (skipBackground) {
        if (batches.empty() || batches.front().count != 1 || queue.orderedHandle(0) != 1)
            throw std::logic_error("Missing original stage background");
        batches = batches.subspan(1);
    }
    for (const auto& batch : batches) {
        hash(result, batch.count);
        for (std::size_t rank = batch.first; rank < batch.first + batch.count; ++rank) {
            const auto& quad = queue.quadAt(rank);
            hash(result, quad.sortKey);
            hash(result, queue.orderedHandle(rank) - skipBackground);
            for (const auto& vertex : quad.vertices) {
                for (float value : {vertex.x, vertex.y, vertex.z, vertex.u, vertex.v})
                    hash(result, std::bit_cast<std::uint32_t>(value));
                for (auto value : vertex.rgba) hash(result, value);
            }
        }
    }
    return result;
}

void init(QuadBatch& queue, Handles& handles, Geometry& geometry) {
    for (unsigned i = 0; i < itemCount; ++i) {
        const float x = float(i * 37 % 320);
        const float y = float(i * 59 % 480);
        geometry[i] = {{{{x, y}, {x + 8, y + 1}, {x + 1, y + 9}, {x + 9, y + 10}}},
            {0.125f, -0.0f, 0.5f, 0.75f}, {255, 63, 127, 255}, float(i % 29) + 1000.0f};
        handles[i] = queue.addQuad({i % 5 + 1, 0, i % 5 + 1, i % 3 != 0, 0}, geometry[i].depth);
        queue.set(handles[i], geometry[i]);
    }
}

std::uint64_t lifecycle() {
    QuadBatch queue(2.0f);
    Handles handles;
    Geometry geometry;
    init(queue, handles, geometry);
    std::uint64_t checksum = fingerprint(queue);
    const std::array depths{-0.0f, 0.0f, -3.0f, std::numeric_limits<float>::infinity(),
        std::numeric_limits<float>::quiet_NaN(), 2147484.0f, 1005.5f};
    for (const auto depth : depths) {
        for (unsigned i = 0; i < itemCount; ++i) {
            geometry[i].depth = depth;
            if (i % 2) queue.setDepth(handles[i], depth);
            else queue.set(handles[i], geometry[i]);
        }
        hash(checksum, fingerprint(queue));
    }
    for (unsigned i = 0; i < itemCount; i += 3) {
        queue.remove(handles[i]);
        handles[i] = queue.addQuad({6, 0, 6, true, 0}, 1020);
        queue.setPositions(handles[i], geometry[i].corners);
    }
    hash(checksum, fingerprint(queue));
    for (unsigned i = 0; i < itemCount; i += 3) queue.setDepth(handles[i], 1020);
    hash(checksum, fingerprint(queue));
    return checksum;
}

void run(std::string_view name, std::string_view variant, unsigned step, unsigned round) {
    QuadBatch queue(2.0f);
    Handles handles;
    Geometry geometry;
    init(queue, handles, geometry);
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        if (step) for (unsigned i = 0; i < itemCount; i += step)
            geometry[i].depth = 1000.0f + float((frame + i) % 29);
        for (unsigned i = 0; i < itemCount; ++i) queue.set(handles[i], geometry[i]);
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    const auto checksum = fingerprint(queue);
    if (round) std::printf("%.*s,%u,%.*s,0x4000,%.3f,%llu\n", static_cast<int>(name.size()), name.data(), round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / (frames * itemCount),
        static_cast<unsigned long long>(checksum));
}

enum class PrepareWorkload { one, four, crossing, membership };

void runPrepare(std::string_view name, std::string_view variant, PrepareWorkload workload, unsigned round) {
    QuadBatch queue;
    Handles handles;
    const QuadMaterial material{1, 0, 1, true, 0};
    for (unsigned i = 0; i < itemCount; ++i)
        handles[i] = queue.addQuad(material, float(i));
    queue.prepare();
    std::uint64_t checksum = 14695981039346656037ull;
    const unsigned edits = workload == PrepareWorkload::four ? 4 : 1;
    const float motion = workload == PrepareWorkload::crossing ? 1.5f : 0.125f;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        for (unsigned edit = 0; edit < edits; ++edit) {
            const unsigned index = 64 + 72 * edit;
            const float depth = float(index) + (frame % 2 ? -motion : motion);
            if (workload == PrepareWorkload::membership) {
                queue.remove(handles[index]);
                handles[index] = queue.addQuad(material, depth);
            } else {
                queue.setDepth(handles[index], depth);
            }
        }
        hash(checksum, queue.prepare().size());
        hash(checksum, queue.orderedHandle(itemCount - 65));
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    hash(checksum, fingerprint(queue));
    if (round) std::printf("%.*s,%u,%.*s,0x4000,%.3f,%llu\n", static_cast<int>(name.size()), name.data(), round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames,
        static_cast<unsigned long long>(checksum));
}

void verifyDeferredDepthChanges() {
    QuadBatch queue;
    IntegerRadixRanks original;
    constexpr QuadMaterial material{1, 0, 1, true, 0};
    std::vector<std::uint32_t> keys;
    std::vector<QuadBatch::Handle> handles;
    const auto key = [](float depth) { return quadSortKey(1, true, depth); };
    const auto add = [&](float depth) {
        handles.push_back(queue.addQuad(material, depth));
        keys.push_back(key(depth));
    };
    const auto set = [&](std::size_t item, float depth) {
        const auto handle = handles[item];
        keys[queue.denseIndex(handle)] = key(depth);
        queue.setDepth(handle, depth);
    };
    const auto remove = [&](std::size_t item) {
        const auto handle = handles[item];
        keys[queue.denseIndex(handle)] = keys.back();
        keys.pop_back();
        queue.remove(handle);
        handles.erase(handles.begin() + item);
    };
    const auto check = [&] {
        const auto expected = original.sort(keys);
        const auto& batches = queue.prepare();
        if (keys.empty()) {
            if (!batches.empty()) throw std::logic_error("Empty queue retained draw batches");
        } else if (batches.size() != 1 || batches.front().count != keys.size() ||
                !std::equal(expected.begin(), expected.end(), queue.packedRanks().begin(), queue.packedRanks().end()) ||
                queue.hasPreviousRanks() != original.hasPreviousRanks()) {
            throw std::logic_error("Order differed after pending depth changes");
        }
    };
    for (unsigned i = 0; i < 48; ++i) add(float(i));
    check();
    for (unsigned i = 0; i < 16; ++i) {
        set(handles.size() - 1, 47.0f + float(i % 2 ? 0.25f : 0.5f));
        set(9, 9.5f);
        set(9, 9.0f);
        check();
    }
    remove(9); // A changed tail moves into the hole before the next prepare.
    add(45.0f);
    check();
    for (unsigned i = 0; i < 15; ++i) set(i, float(30 - i));
    check();
    set(1, 21.25f);
    set(1, 22.0f);
    add(22.0f);
    check();
    while (!handles.empty()) remove(handles.size() - 1);
    check();
    add(47.0f);
    add(0.0f);
    check();
    add(20.0f);
    add(20.0f);
    add(10.0f);
    add(10.0f);
    check();
    // Updates enter a tied group in previous rank order, independent of update order.
    set(5, 20.0f);
    set(4, 20.0f);
    check();
    set(0, 20.0f);
    set(1, 20.0f);
    check();
    set(5, 15.0f);
    set(2, 25.0f);
    check();
    remove(3);
    add(15.0f);
    check();

    for (unsigned i = 0; i < 58; ++i) add(static_cast<float>(i % 9));
    check();
    for (unsigned frame = 0; frame < 512; ++frame) {
        const auto index = (frame * 37 + 11) % handles.size();
        switch (frame % 8) {
        case 0:
            remove(index);
            add(static_cast<float>((frame / 8) % 9));
            break;
        case 3:
            remove(index);
            break;
        case 4:
            add(static_cast<float>(frame % 9));
            break;
        default:
            set(index, static_cast<float>(frame % 11));
            if (frame % 2) set((index + 17) % handles.size(), static_cast<float>((frame + 2) % 11));
            break;
        }
        check();
    }

    while (!handles.empty()) remove(handles.size() - 1);
    check();
    add(1023.0f);
    add(1005.0f);
    add(1010.0f);
    add(21.0f);
    check();
    add(21.0f); // Tied endpoints must still follow the normal order.
    check();
    remove(2);
    check();
    add(1023.5f); // The known first slot is no longer the first draw.
    check();
}

void verifyFixedRankEnds() {
    IntegerRadixRanks original, staged;
    std::uint32_t rng = 317;
    for (unsigned size : {2u, 4u, 31u, 33u, 96u, 2047u, 2048u}) {
        std::vector<std::uint32_t> keys;
        for (unsigned frame = 0; frame < 96; ++frame) {
            if (frame % 8 <= 1) {
                keys.resize(size + frame % 2);
                for (auto& key : keys) {
                    rng = rng * 1664525u + 1013904223u;
                    key = 1 + rng % 153;
                }
            }
            const auto first = frame % 3 ? 0u : 1u;
            const auto last = static_cast<std::uint32_t>(keys.size() - 1);
            keys[first] = frame % 7 ? 0 : keys[last];
            if (last != first) keys[last] = frame % 6 ? 511 : keys[0];
            if (keys.size() > 3) keys[2] = frame % 5 ? 125 : keys[first];
            const auto expected = original.sort(keys);
            const auto actual = staged.sortLevel(keys, frame % 9 ? first : IntegerRadixRanks::noSlot,
                frame % 11 ? last : IntegerRadixRanks::noSlot);
            if (!std::equal(expected.begin(), expected.end(), actual.begin(), actual.end()) ||
                    staged.hits() != original.hits() || staged.calls() != original.calls() ||
                    staged.hasPreviousRanks() != original.hasPreviousRanks())
                throw std::logic_error("Fixed end placement differed from the full ranking");
        }
    }
    for (unsigned size : {4u, 31u, 33u, 96u, 2047u, 2048u}) {
        std::vector<std::uint32_t> keys;
        for (unsigned frame = 0; frame < 96; ++frame) {
            keys.resize(size + (frame / 4) % 2);
            for (auto& key : keys) {
                rng = rng * 1664525u + 1013904223u;
                key = 1 + rng % 153;
            }
            const auto pause = static_cast<std::uint32_t>(keys.size() - 1);
            const auto glyph = frame % 5 ? 2u : pause - 1;
            std::array<std::uint32_t, 2> caption{1, glyph};
            keys[0] = 0;
            keys[1] = 481;
            keys[glyph] = frame % 3 ? 481 : 480;
            keys[pause] = frame % 7 ? 511 : 481;
            if (keys.size() > 4 && frame % 11 == 0) keys[pause - 1] = 481;
            if (frame % 13 == 0) caption[1] = caption[0];
            if (frame % 17 == 0) std::swap(caption[0], caption[1]);
            const auto expected = original.sort(keys);
            const auto actual = staged.sortLevel(keys, frame % 19 ? 0 : IntegerRadixRanks::noSlot,
                frame % 7 ? pause : IntegerRadixRanks::noSlot, caption);
            if (!std::equal(expected.begin(), expected.end(), actual.begin(), actual.end()) ||
                    staged.hits() != original.hits() || staged.calls() != original.calls() ||
                    staged.hasPreviousRanks() != original.hasPreviousRanks())
                throw std::logic_error("Caption placement differed from the full ranking");
        }
    }
}

void runChurn(std::string_view name, std::string_view variant, bool varying, bool manyKeys, unsigned round,
        bool fixedStages = false, bool stageCaption = false, bool compareBackground = false,
        bool menuEnds = false, bool indexedMenu = false, bool compareMenuTail = false, bool compareMenuHead = false) {
    constexpr unsigned actors = 96;
    QuadBatch queue;
    const bool useMenuIndex = indexedMenu && (variant == "after" || compareMenuTail || compareMenuHead);
    if (useMenuIndex) queue.enableMenuIndex();
    std::array<QuadBatch::Handle, actors + 4> handles{};
    constexpr QuadMaterial frameMaterial{9, 0, 9, true, 0};
    const bool directBackground = compareBackground && variant == "after";
    const auto background = fixedStages && !directBackground ? queue.addQuad(frameMaterial, 1023) : 0;
    const auto secondBackground = menuEnds ? queue.addQuad(frameMaterial, 1023) : 0;
    const auto add = [&](unsigned seed) {
        const auto texture = 1u + seed % 7;
        const QuadMaterial material{texture, 0, texture, true, seed % 4};
        const float depth = manyKeys ? (stageCaption ? 22.0f : 5.0f) + float(seed % 401) : 1000.0f + float(seed % 4);
        return queue.addQuad(material, depth);
    };
    for (unsigned i = 0; i < actors; ++i) handles[i] = add(i * 13);
    std::array<QuadBatch::Handle, 2> caption{};
    if (stageCaption) {
        for (auto& glyph : caption) glyph = queue.addQuad(frameMaterial, 21);
    }
    const auto pause = fixedStages ? queue.addQuad(frameMaterial, menuEnds ? 0.0f : 1.0f) : 0;
    MenuQuadEndpoints directMenu;
    if (variant == "after") {
        if (compareMenuTail) directMenu.tail = pause;
        if (compareMenuHead) directMenu.head = {background, secondBackground};
    }
    const auto prepare = [&]() -> const auto& {
        if (menuEnds) {
            if (useMenuIndex) return queue.prepareIndexedMenu(directMenu);
            return queue.prepare();
        }
        if (stageCaption) return queue.prepare(background, pause, compareBackground || variant == "after"
            ? std::span<const QuadBatch::Handle>(caption) : std::span<const QuadBatch::Handle>{});
        return fixedStages && variant == "after" ? queue.prepare(background, pause) : queue.prepare();
    };
    prepare();
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        for (unsigned edit = 0; edit < 4; ++edit) {
            const unsigned index = (frame * 17 + 29 * edit) % actors;
            queue.remove(handles[index]);
            handles[index] = add(101 + frame * 31 + edit * 11);
            if (varying) {
                if (frame % 2) queue.remove(handles[actors + edit]);
                else handles[actors + edit] = add(131 + frame * 27 + edit * 7);
            }
        }
        if (indexedMenu && frame % 1024 == 0) queue.resetMenuIndex();
        hash(checksum, prepare().size() + directBackground + (queue.preparedMenuTail() != 0) +
            (queue.preparedMenuHeadCount() != 0));
        const bool legacyBackground = compareBackground && !directBackground;
        hash(checksum, queue.orderedHandle(frame % actors + legacyBackground) - legacyBackground);
        hash(checksum, queue.hasPreviousRanks());
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    hash(checksum, fingerprint(queue, compareBackground && !directBackground));
    if (round) std::printf("%.*s,%u,%.*s,0x4000,%.3f,%llu\n", static_cast<int>(name.size()), name.data(), round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames,
        static_cast<unsigned long long>(checksum));
}

void runMenuFade(std::string_view variant, unsigned round) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    const auto foreground = textures.adopt(1, 1, 0);
    QuadBatch queue;
    queue.enableMenuIndex();
    for (unsigned i = 0; i < 64; ++i) queue.addQuad(image, {}, true, 0, float(i));
    QuadGeometry quad{{{{0, 0}, {320, 0}, {0, 480}, {320, 480}}}, {0, 0, 1, 1}};
    QuadBatch::Handle fade = 0, control = 0;
    const bool fixed = variant == "after";
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        const auto phase = frame % 32;
        if (phase == 0) {
            fade = fixed ? queue.addMenuFade(image) : queue.addQuad(image, {}, true, 0, 0);
            if (frame % 64 == 0) control = queue.addQuad(foreground, {}, true, 0, 0);
        }
        quad.rgba[3] = std::uint8_t(8 * std::min(phase + 1, 31 - phase));
        if (!quad.rgba[3]) {
            queue.remove(fade);
            fade = 0;
            if (control) queue.remove(std::exchange(control, 0));
        } else if (!fixed) queue.set(fade, quad);
        else if (phase == 0) queue.setFixedQuad(fade, quad);
        else queue.setColor(fade, quad.rgba);
        const auto& batches = queue.prepareIndexedMenu({{}, fade});
        hash(checksum, batches.size());
        hash(checksum, queue.preparedMenuTail());
        if (fade) hash(checksum, queue.quadForHandle(fade).corner(3).rgba[3]);
        if (!round) {
            for (auto slot : queue.packedRanks()) hash(checksum, slot);
            if (fade && !queue.quadForHandle(fade).visibleInWebClip())
                throw std::logic_error("Clipped menu fade");
        }
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    std::printf("fade_alpha,%u,%.*s,0x4000,%.3f,%llu\n", round, static_cast<int>(variant.size()), variant.data(),
        elapsed.count() / frames, static_cast<unsigned long long>(checksum));
}

void verifyMenuIndex() {
    // A prepared level can be handed to the menu without a dirty frame.
    // Every reader must use the imported order immediately after handoff.
    for (auto count : {1u, 64u, 65u, 256u, 257u}) {
        QuadBatch queue;
        const QuadMaterial material{1, 0, 1, true, 0};
        for (unsigned i = 0; i < count; ++i) {
            const auto handle = queue.addQuad(material, float(i % 9));
            queue.setRectPositions(handle, {float(i), 0}, {float(i + 1), 1});
        }
        queue.prepare();
        const auto ranks = queue.packedRanks();
        const std::vector<std::uint32_t> expected(ranks.begin(), ranks.end());
        const bool valid = queue.hasPreviousRanks();
        queue.enableMenuIndex();
        const auto& batches = queue.prepareIndexedMenu({});
        if (batches.size() != 1 || !std::ranges::equal(queue.packedRanks(), expected) ||
                queue.hasPreviousRanks() != valid)
            throw std::logic_error("Menu lost the prepared draw order");
        std::vector<QuadVertex2D> vertices(count * 4);
        queue.copyIndexedVertices(batches.front(), vertices.data());
        for (unsigned rank = 0; rank < count; ++rank) {
            if (vertices[rank * 4].x != expected[rank] ||
                    queue.denseIndex(queue.orderedHandle(rank)) != expected[rank])
                throw std::logic_error("Menu read vertices from the wrong slot after handoff");
        }
    }
    // Shrink after reserving the largest draw. Alternating edits move
    // intact groups in both directions across the in-place output.
    for (auto count : {64u, 65u, 128u, 129u, 192u, 256u, 257u, 4097u}) {
        SceneSlotIndex index;
        IntegerRadixRanks reference;
        std::vector<std::uint32_t> keys;
        for (unsigned slot = 0; slot < count; ++slot) {
            keys.push_back(1 + slot % 13);
            index.append(keys.back());
        }
        const auto* buffer = index.ranks(keys).data;
        reference.sort(keys);
        for (unsigned frame = 0; frame < 96; ++frame) {
            const auto slot = frame * 17 % (count - 1);
            if (frame % 8 == 6) {
                index.remove(slot);
                keys[slot] = keys.back();
                keys.pop_back();
            } else if (frame % 8 == 7) {
                keys.push_back(7);
                index.append(keys.back());
            } else {
                index.invalidate(slot);
                keys[slot] = frame % 2 ? 0 : 14;
            }
            const auto actual = index.ranks(keys);
            if (actual.data != buffer || !std::ranges::equal(reference.sort(keys), actual) ||
                    reference.hits() != index.hits() ||
                    reference.hasPreviousRanks() != index.hasPreviousRanks())
                throw std::logic_error("In-place scene edit changed the rank buffer or slot order");
        }
    }
    // Exercise every inherited order of a four-member group spanning the
    // inline mask and overflow links, then merge it with a fifth member.
    for (unsigned count : {66u, 129u, 256u, 257u, 4097u}) {
        SceneSlotIndex index;
        IntegerRadixRanks reference;
        std::vector<std::uint32_t> keys(count), seed(count);
        std::iota(keys.begin(), keys.end(), 1u);
        std::array slots{0u, 63u, 64u, count - 1};
        for (auto slot : slots) keys[slot] = 0;
        for (auto key : keys) index.append(key);
        do {
            std::iota(seed.begin(), seed.end(), 0u);
            seed[0] = slots[0];
            seed[63] = slots[1];
            seed[64] = slots[2];
            seed.back() = slots[3];
            reference.restoreIntegerRanks({seed.data(), count}, true);
            index.restore({seed.data(), count}, true);
            for (auto key : {2u, 0u, 2u}) {
                index.invalidate(1);
                keys[1] = key;
                if (!std::ranges::equal(reference.sort(keys), index.ranks(keys)) ||
                        reference.hits() != index.hits() ||
                        reference.hasPreviousRanks() != index.hasPreviousRanks())
                    throw std::logic_error("Menu member order changed across a four-way tie");
            }
        } while (std::ranges::next_permutation(slots).found);
    }
    // An edit that stays between its neighbours can skip preparation. The
    // next edit crosses groups and must still see the last submitted slots.
    for (auto count : {18u, 64u, 65u, 128u, 192u, 256u, 257u, 4097u}) {
        QuadBatch menu, reference;
        menu.enableMenuIndex();
        const QuadMaterial material{1, 0, 1, true, 0};
        std::vector<QuadBatch::Handle> handles;
        for (unsigned i = 0; i < count; ++i) {
            const auto depth = float(i % 31) * 4;
            handles.push_back(menu.addQuad(material, depth));
            reference.addQuad(material, depth);
        }
        const auto check = [&] {
            reference.prepare();
            menu.prepareIndexedMenu({});
            if (!std::ranges::equal(reference.packedRanks(), menu.packedRanks()) ||
                    reference.hasPreviousRanks() != menu.hasPreviousRanks())
                throw std::logic_error("Menu neighbour check used a stale slot position");
        };
        check();
        for (unsigned frame = 0; frame < 96; ++frame) {
            const auto handle = frame % 3 == 0 ? menu.orderedHandle(0) : handles[(frame * 37) % count];
            const float depth = frame % 3 == 0 ? 200.0f + frame : float((frame * 13) % 31) * 4;
            menu.setDepth(handle, depth);
            reference.setDepth(handle, depth);
            check();
        }
    }
    // Replacing a live Canvas order must discard both peer masks and cached
    // runs even when the keys, slots and number of members are unchanged.
    for (auto count : {18u, 64u, 65u, 128u, 192u, 256u, 257u}) {
        SceneSlotIndex index;
        IntegerRadixRanks reference;
        std::vector<std::uint32_t> keys(count), seed(count);
        std::iota(seed.begin(), seed.end(), 0u);
        for (unsigned i = 0; i < count; ++i) {
            keys[i] = i % 9;
            index.append(keys[i]);
        }
        for (unsigned frame = 0; frame < 48; ++frame) {
            if (frame % 3 == 0) {
                std::ranges::reverse(seed);
                std::rotate(seed.begin(), seed.begin() + frame % count, seed.end());
                const bool valid = frame % 12 != 0;
                reference.restoreIntegerRanks({seed.data(), count}, valid);
                if (!std::ranges::equal(index.restore({seed.data(), count}, valid), seed))
                    throw std::logic_error("Canvas handoff changed imported ranks");
            }
            if (frame % 3 == 2) {
                const auto slot = frame % count;
                index.invalidate(slot);
                keys[slot] = (keys[slot] + 1) % 9;
            }
            if (!std::ranges::equal(reference.sort(keys), index.ranks(keys)) ||
                    reference.hasPreviousRanks() != index.hasPreviousRanks() ||
                    reference.hits() != index.hits())
                throw std::logic_error("Canvas handoff reused a stale peer or group run");
        }
    }
    // Enabling the menu may hand off an already submitted level. Keep the
    // original transparent order and retire stage membership on edits.
    {
        TextureStore textures(QuadGlesApi{}, {}, {});
        const auto image = textures.adopt(1, 1, 0);
        QuadBatch menu, reference;
        for (auto* queue : {&menu, &reference}) {
            queue->addIndexedRope(image, 2);
            queue->addIndexedRope(image, 1);
            queue->addFixedScene(image, 0, LevelSceneLayer::particles);
        }
        if (!menu.prepareDirectScene()) throw std::logic_error("Missing level before menu handoff");
        reference.prepare();
        menu.enableMenuIndex();
        reference.enableMenuIndex();
        for (auto* queue : {&menu, &reference}) {
            const auto first = queue->orderedHandle(0);
            const auto particle = queue->orderedHandle(2);
            queue->setDepth(particle, 7);
            queue->remove(first);
            queue->addQuad(image, {}, true, 0, 7);
            queue->prepareIndexedMenu({});
            if (queue->indexedRopeCount() != 1 || queue->fixedSceneCount() != 0)
                throw std::logic_error("Menu retained edited stage members");
        }
        if (!std::ranges::equal(menu.packedRanks(), reference.packedRanks()))
            throw std::logic_error("Menu handoff changed slot order");
    }
    // Change the seed, tie density and queue size around cached menu runs.
    // Tail swaps must invalidate both source and destination groups.
    {
        QuadBatch reference, menu;
        menu.enableMenuIndex();
        std::vector<QuadBatch::Handle> handles;
        const QuadMaterial image{1, 0, 1, true, 0};
        constexpr unsigned sizes[]{256, 192, 192, 193, 192, 128, 129, 129, 65, 64, 65, 257, 256};
        for (unsigned frame = 0; frame < 260; ++frame) {
            const auto count = sizes[frame % std::size(sizes)];
            while (handles.size() > count) {
                const auto slot = (frame * 17 + handles.size()) % 60;
                reference.remove(handles[slot]);
                menu.remove(handles[slot]);
                handles[slot] = handles.back();
                handles.pop_back();
            }
            while (handles.size() < count) {
                const auto depth = float(handles.size() % 19);
                handles.push_back(reference.addQuad(image, depth));
                if (menu.addQuad(image, depth) != handles.back())
                    throw std::logic_error("Menu run handle mismatch");
            }
            const auto edits = frame % 5 == 0 ? count : 4u;
            for (unsigned edit = 0; edit < edits; ++edit) {
                const auto slot = (frame + edit) % count;
                const auto depth = float(slot % (frame % 10 == 0 ? 7 : 19));
                reference.setDepth(handles[slot], depth);
                menu.setDepth(handles[slot], depth);
            }
            if (frame % 17 == 0) menu.resetMenuIndex();
            reference.prepare();
            menu.prepareIndexedMenu({});
            if (!std::ranges::equal(reference.packedRanks(), menu.packedRanks()) ||
                    reference.hasPreviousRanks() != menu.hasPreviousRanks())
                throw std::logic_error("Menu run reuse changed transparent order");
        }
    }
    // Force a split at each bit, including above an existing inactive subtree.
    {
        SceneSlotIndex index;
        IntegerRadixRanks reference;
        std::vector<std::uint32_t> keys;
        const auto check = [&] {
            const auto expected = reference.sort(keys);
            const auto actual = index.ranks(keys);
            if (!std::ranges::equal(expected, actual) ||
                    reference.hasPreviousRanks() != index.hasPreviousRanks())
                throw std::logic_error("Menu prefix split changed slot order");
        };
        for (auto base : {0u, UINT32_MAX, 0x55555555u, 0xaaaaaaaau}) {
            for (unsigned bit = 0; bit < 32; ++bit) {
                for (auto key : {base, base ^ (1u << bit)}) {
                    index.append(key);
                    keys.push_back(key);
                }
                check();
                index.invalidate(keys.size() - 1);
                keys.back() = base;
                check();
            }
            index.reset();
            check();
        }
        // Repeatedly switch between unique and tied keys. Remove a middle
        // member so the tail moves, then reuse or split the vacated group.
        for (unsigned i = 0; i < keys.size(); ++i) {
            index.invalidate(i);
            keys[i] = i * 0x9e3779b9u;
        }
        check();
        for (unsigned i = 0; i < 256; ++i) {
            const auto slot = i % (keys.size() - 1);
            const auto old = keys[slot];
            index.remove(slot);
            keys[slot] = keys.back();
            keys.back() = i % 2 ? old : old ^ 0x100u;
            index.append(keys.back());
            check();
            const auto replacement = keys.back();
            index.invalidate(keys.size() - 1);
            keys.back() = keys[slot];
            check();
            index.invalidate(keys.size() - 1);
            keys.back() = replacement;
            check();
        }
    }
    // Move tail members across the slot-63 boundary, including a pending
    // key change and a hole filled by a member of the same group.
    {
        SceneSlotIndex index;
        IntegerRadixRanks reference;
        std::vector<std::uint32_t> keys;
        const auto check = [&] {
            const auto expected = reference.sort(keys);
            const auto actual = index.ranks(keys);
            if (!std::ranges::equal(expected, actual) ||
                    reference.hasPreviousRanks() != index.hasPreviousRanks())
                throw std::logic_error("Menu group mask lost a member at the word boundary");
        };
        for (unsigned cycle = 0; cycle < 32; ++cycle) {
            while (keys.size() < 67) {
                keys.push_back(static_cast<unsigned>((keys.size() + cycle) % 5));
                index.append(keys.back());
                check();
            }
            if (cycle % 3 == 0) index.reset();
            while (keys.size() > 60) {
                const auto slot = (keys.size() + cycle * 7) % 60;
                if (cycle % 2) {
                    index.invalidate(keys.size() - 1);
                    keys.back() = keys[slot];
                }
                index.remove(slot);
                keys[slot] = keys.back();
                keys.pop_back();
                check();
            }
        }
    }
    // Exercise inline, linked and hierarchical membership with restored ties.
    for (auto count : {127u, 128u, 129u, 255u, 256u, 257u, 4095u, 4096u, 4097u, 8193u}) {
        SceneSlotIndex index;
        IntegerRadixRanks reference;
        std::vector<std::uint32_t> keys, seed(count);
        for (unsigned slot = 0; slot < count; ++slot) {
            keys.push_back(slot % 17);
            index.append(keys.back());
            seed[slot] = count - slot - 1;
        }
        reference.restoreIntegerRanks({seed.data(), count}, true);
        index.restore({seed.data(), count}, true);
        for (unsigned frame = 0; frame < 32; ++frame) {
            if (frame % 8 == 1) index.reset();
            const auto slot = (frame * 197u + 63) % keys.size();
            if (frame % 3 == 1) {
                index.remove(slot);
                keys[slot] = keys.back();
                keys.pop_back();
            } else if (frame % 3 == 2) {
                keys.push_back(frame % 17);
                index.append(keys.back());
            } else {
                index.invalidate(slot);
                keys[slot] = frame + 100;
            }
            const auto actual = index.ranks(keys);
            if (!std::ranges::equal(reference.sort(keys), actual) ||
                    reference.hasPreviousRanks() != index.hasPreviousRanks() ||
                    reference.hits() != index.hits())
                throw std::logic_error("Large menu group changed order or cache validity");
        }
    }
    // Alternately leave the fade last, tie it with a wrapped texture ID,
    // move it into a hole, and put another foreground control above it.
    {
        TextureStore textures(QuadGlesApi{}, {}, {});
        const auto image = textures.adopt(1, 1, 0);
        QuadBatch original, menu;
        menu.enableMenuIndex();
        const auto check = [&](QuadBatch::Handle fade) {
            original.prepare();
            menu.prepareIndexedMenu({{}, fade});
            if (!std::ranges::equal(original.packedRanks(), menu.packedRanks()) ||
                    original.hasPreviousRanks() != menu.hasPreviousRanks() ||
                    menu.preparedMenuTail() != (original.orderedHandle(original.size() - 1) == fade ? fade : 0))
                throw std::logic_error("Menu fade changed retained slot order");
        };
        for (unsigned cycle = 0; cycle < 32; ++cycle) {
            const QuadMaterial tied{1, 0, image->uniqueId() + 1024, true, 0};
            const QuadMaterial above{2, 0, image->uniqueId() + 1, true, 0};
            const auto add = [&](QuadMaterial material, float depth) {
                const auto handle = original.addQuad(material, depth);
                if (menu.addQuad(material, depth) != handle) throw std::logic_error("Menu control handle mismatch");
                return handle;
            };
            const auto remove = [&](auto handle) {
                original.remove(handle);
                menu.remove(handle);
            };
            const auto bottom = add(tied, 1023);
            const auto peer = add(tied, 0);
            const auto top = add(above, cycle % 2 ? 0 : 1);
            const auto fade = menu.addMenuFade(image);
            if (original.addQuad(image, {}, true, 0, 0) != fade) throw std::logic_error("Menu fade handle mismatch");
            if (cycle % 3 == 0) menu.resetMenuIndex();
            check(fade);
            for (float depth : {0.0f, 10.0f, 0.0f}) {
                original.setDepth(top, depth);
                menu.setDepth(top, depth);
                check(fade);
            }
            menu.resetMenuIndex();
            remove(bottom);
            check(fade);
            remove(top);
            remove(peer);
            check(fade);
            remove(fade);
        }
    }
    QuadBatch reference, indexed;
    indexed.enableMenuIndex();
    std::array<QuadBatch::Handle, 68> handles{};
    const auto add = [&](unsigned i, float depth) {
        // Include distinct textures that alias under the original ten-bit key mask.
        const auto texture = 1 + i % 10 + 1024 * (i / 10 % 2);
        const QuadMaterial material{texture, 0, texture, i % 23 != 0, i % 2};
        const auto handle = reference.addQuad(material, depth);
        if (indexed.addQuad(material, depth) != handle) throw std::logic_error("Menu handle allocation differed");
        return handle;
    };
    for (unsigned frame = 0; frame < 384; ++frame) {
        if (frame % 96 == 0) {
            for (auto& handle : handles) {
                if (handle) { reference.remove(handle); indexed.remove(handle); }
                handle = 0;
            }
        } else {
            if (frame % 19 == 5 && reference.size() >= 2) {
                const auto tail = std::find_if(handles.begin(), handles.end(), [&](auto handle) {
                    return handle && reference.denseIndex(handle) + 1 == reference.size();
                });
                auto moved = std::find_if(handles.begin(), handles.end(), [&](auto handle) {
                    return handle && reference.denseIndex(handle) == 0;
                });
                reference.setDepth(*tail, 812.0f);
                indexed.setDepth(*tail, 812.0f);
                reference.remove(*moved);
                indexed.remove(*moved);
                *moved = 0;
            }
            const unsigned edits = frame % 29 == 7 ? 24 : 8;
            for (unsigned edit = 0; edit < edits; ++edit) {
                auto& handle = handles[(frame * 7 + edit * 13) % handles.size()];
                const auto depth = float((frame + edit * 17) % 31) * 0.125f;
                if (handle) {
                    reference.setDepth(handle, depth);
                    indexed.setDepth(handle, depth);
                }
                if (!handle || edit % 2 == 0) {
                    if (handle) { reference.remove(handle); indexed.remove(handle); }
                    handle = add(frame * 3 + edit, depth);
                }
            }
        }
        if (frame % 23 == 0) {
            indexed.resetMenuIndex();
            // Both the removed slot and the slot that fills its place await registration.
            if (reference.size() >= 2) {
                const auto first = std::find_if(handles.begin(), handles.end(), [&](auto handle) {
                    return handle && reference.denseIndex(handle) == 0;
                });
                reference.remove(*first);
                indexed.remove(*first);
                *first = add(frame, 2.0f);
            }
        }
        const auto& before = reference.prepare();
        const auto& after = indexed.prepare();
        if (before.size() != after.size() ||
                reference.hasPreviousRanks() != indexed.hasPreviousRanks() ||
                !std::equal(reference.packedRanks().begin(), reference.packedRanks().end(), indexed.packedRanks().begin(),
                    indexed.packedRanks().end()))
        {
            const auto mismatch = std::mismatch(reference.packedRanks().begin(), reference.packedRanks().end(),
                indexed.packedRanks().begin(), indexed.packedRanks().end());
            throw std::logic_error("Menu index changed order at frame " + std::to_string(frame) +
                " rank " + std::to_string(mismatch.first - reference.packedRanks().begin()) +
                " slots " + std::to_string(*mismatch.first) + "/" + std::to_string(*mismatch.second));
        }
        for (std::size_t i = 0; i < before.size(); ++i) {
            if (before[i].material != after[i].material || before[i].first != after[i].first || before[i].count != after[i].count)
                throw std::logic_error("Menu index changed the draw batches");
        }
        if (reference.size()) {
            const auto last = reference.orderedHandle(reference.size() - 1);
            const auto candidate = frame % 2 ? last : reference.orderedHandle(0);
            const auto& prefix = indexed.prepareIndexedMenu({{}, candidate});
            const auto excluded = candidate == last;
            if (indexed.preparedMenuTail() != (excluded ? candidate : 0) ||
                    !std::equal(reference.packedRanks().begin(), reference.packedRanks().end(),
                        indexed.packedRanks().begin(), indexed.packedRanks().end()))
                throw std::logic_error("Menu tail changed the original ranks");
            const auto expectedBatches = before.size() - (excluded && before.back().count == 1);
            if (prefix.size() != expectedBatches) throw std::logic_error("Menu tail changed batch count");
            for (std::size_t i = 0; i < prefix.size(); ++i) {
                const auto count = before[i].count - (excluded && i + 1 == before.size());
                if (prefix[i].first != before[i].first || prefix[i].count != count || prefix[i].material != before[i].material)
                    throw std::logic_error("Menu tail changed a batch before the endpoint");
            }
            const auto first = reference.orderedHandle(0);
            const auto second = reference.size() > 1 ? reference.orderedHandle(1) : 0;
            MenuQuadEndpoints backgrounds;
            if (frame % 3 == 0) backgrounds.head = {first, 0};
            else if (frame % 3 == 1 && second) backgrounds.head = {second, first};
            else backgrounds.head = {last, 0};
            std::size_t headCount = backgrounds.head[1] ? 2 : backgrounds.head[0] == first ? 1 : 0;
            for (std::size_t rank = 0; rank < headCount; ++rank) {
                const QuadDrawBatch batch{reference.materialAt(rank), rank, 1};
                if (!batch.material.transparent || batch.pass() != QuadPass::Regular) headCount = 0;
            }
            const auto& middle = indexed.prepareIndexedMenu(backgrounds);
            if (indexed.preparedMenuTail() || indexed.preparedMenuHeadCount() != headCount ||
                    !std::equal(reference.packedRanks().begin(), reference.packedRanks().end(),
                        indexed.packedRanks().begin(), indexed.packedRanks().end()))
                throw std::logic_error("Menu backgrounds changed the original ranks");
            for (const auto& batch : middle) {
                if (batch.first != headCount) throw std::logic_error("Menu background split left a gap");
                for (auto rank = batch.first; rank < batch.first + batch.count; ++rank)
                    if (reference.materialAt(rank) != batch.material)
                        throw std::logic_error("Menu background split changed material");
                headCount += batch.count;
            }
            if (headCount != reference.size()) throw std::logic_error("Menu background split omitted sprites");
            if (backgrounds.head[1]) {
                const auto preparedCount = indexed.preparedMenuHeadCount();
                const auto expected = middle;
                std::swap(backgrounds.head[0], backgrounds.head[1]);
                const auto& swapped = indexed.prepareIndexedMenu(backgrounds);
                if (indexed.preparedMenuHeadCount() != preparedCount ||
                        !std::ranges::equal(swapped, expected, [](const auto& a, const auto& b) {
                            return a.material == b.material && a.first == b.first && a.count == b.count;
                        }))
                    throw std::logic_error("Swapping menu backgrounds changed batches");
            }
        }
    }
    {
        QuadBatch menu, reference;
        menu.enableMenuIndex();
        constexpr unsigned count = 128, first = 10, second = 90;
        const QuadMaterial material{1, 0, 1, true, 0};
        std::array<QuadBatch::Handle, count> handles{};
        for (unsigned slot = 0; slot < count; ++slot) {
            handles[slot] = menu.addQuad(material, float(slot * 8));
            reference.addQuad(material, float(slot * 8));
        }
        menu.prepareIndexedMenu({});
        reference.prepare();
        for (unsigned frame = 0; frame < 128; ++frame) {
            const auto firstDepth = float((frame & 1u ? second : first) * 8);
            const auto secondDepth = float((frame & 1u ? first : second) * 8);
            menu.setDepth(handles[first], firstDepth);
            menu.setDepth(handles[second], secondDepth);
            reference.setDepth(handles[first], firstDepth);
            reference.setDepth(handles[second], secondDepth);
            const auto& actual = menu.prepareIndexedMenu({});
            const auto& expected = reference.prepare();
            if (!std::ranges::equal(menu.packedRanks(), reference.packedRanks()) ||
                    !std::ranges::equal(actual, expected, [](const auto& a, const auto& b) {
                        return a.material == b.material && a.first == b.first && a.count == b.count;
                    }))
                throw std::logic_error("Two-slot menu rebind changed the unique-key order");
        }
    }
}

void runMenuBackgroundSwitch(unsigned count, std::string_view variant, unsigned round) {
    QuadBatch menu;
    menu.enableMenuIndex();
    const QuadMaterial material{1, 0, 1, true, 0};
    for (unsigned slot = 0; slot < count; ++slot)
        menu.addQuad(material, slot < 3 ? float(count - slot) : float(slot % 8));
    menu.prepareIndexedMenu({});
    const auto first = menu.orderedHandle(0);
    const auto second = menu.orderedHandle(1);
    const auto fade = menu.orderedHandle(count - 1);
    const std::vector<std::uint32_t> expected(menu.packedRanks().begin(), menu.packedRanks().end());
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        const std::size_t head = 1 + (frame & 1u);
        const auto& batches = menu.prepareIndexedMenu({{first, head == 2 ? second : 0}, fade});
        if (!round && (menu.preparedMenuHeadCount() != head || menu.preparedMenuTail() != fade ||
                !std::ranges::equal(menu.packedRanks(), expected) || batches.size() != 1 ||
                batches.front().first != head || batches.front().count != count - head - 1 ||
                batches.front().material != material))
            throw std::logic_error("Menu background switch changed rank or batch bounds");
        hash(checksum, batches.front().first);
        hash(checksum, batches.front().count);
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    std::printf("background_switch_%u,%u,%.*s,0x4000,%.3f,%llu\n", count, round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames,
        static_cast<unsigned long long>(checksum));
}

void runMenuPeers(unsigned count, std::string_view variant, unsigned round) {
    QuadBatch menu, reference;
    menu.enableMenuIndex();
    const QuadMaterial material{1, 0, 1, true, 0};
    std::vector<QuadBatch::Handle> handles;
    for (unsigned i = 0; i < count; ++i) {
        const auto depth = float(i < 12 ? i % 3 : i);
        handles.push_back(menu.addQuad(material, depth));
        if (!round) reference.addQuad(material, depth);
    }
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        const auto i = (frame * 17) % count;
        const auto depth = float((frame / count + i) % 9);
        if (frame % 7 == 0) {
            if (!round) {
                reference.remove(handles[i]);
                reference.addQuad(material, depth);
            }
            menu.remove(handles[i]);
            handles[i] = menu.addQuad(material, depth);
        } else {
            menu.setDepth(handles[i], depth);
            if (!round) reference.setDepth(handles[i], depth);
        }
        if (frame % 257 == 0) menu.resetMenuIndex();
        menu.prepareIndexedMenu({});
        if (!round) {
            reference.prepare();
            if (!std::ranges::equal(reference.packedRanks(), menu.packedRanks()) ||
                    reference.hasPreviousRanks() != menu.hasPreviousRanks())
                throw std::logic_error("Menu peer order differs from reference");
            for (auto slot : menu.packedRanks()) hash(checksum, slot);
        }
        hash(checksum, menu.orderedHandle(i));
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    std::printf("peers_%u,%u,%.*s,0x4000,%.3f,%llu\n", count, round, static_cast<int>(variant.size()), variant.data(),
        elapsed.count() / frames, static_cast<unsigned long long>(checksum));
}

void runMenuTies(unsigned count, std::string_view variant, unsigned round) {
    SceneSlotIndex index;
    IntegerRadixRanks reference;
    std::vector<std::uint32_t> keys(count), seed(count);
    for (unsigned slot = 0; slot < count; ++slot) {
        keys[slot] = slot < 10 ? slot / 2 : slot;
        index.append(keys[slot]);
        seed[slot] = count - 1 - slot;
    }
    // A restored Canvas can have reverse-order ties unrelated to the current slots.
    index.restore({seed.data(), count}, true);
    reference.restoreIntegerRanks({seed.data(), count}, true);
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        const auto slot = frame % count;
        index.invalidate(slot);
        keys[slot] = (frame / count) % 2 ? slot : (slot + 3) % count;
        keys[slot] = keys[slot] < 10 ? keys[slot] / 2 : keys[slot];
        const auto actual = index.ranks(keys);
        if (!round) {
            if (!std::ranges::equal(reference.sort(keys), actual) ||
                    reference.hasPreviousRanks() != index.hasPreviousRanks())
                throw std::logic_error("Retained menu ties changed order");
            for (auto member : actual) hash(checksum, member);
        }
        hash(checksum, actual[slot]);
        hash(checksum, index.hits());
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    std::printf("ties_%u,%u,%.*s,0x4000,%.3f,%llu\n", count, round, static_cast<int>(variant.size()), variant.data(),
        elapsed.count() / frames, static_cast<unsigned long long>(checksum));
}

void runMenuDepthEdits(std::string_view name, std::string_view variant, unsigned round, unsigned edits,
        bool movePendingTail = false) {
    QuadBatch queue;
    queue.enableMenuIndex();
    std::array<QuadBatch::Handle, 192> handles;
    const QuadMaterial material{1, 0, 1, true, 0};
    for (unsigned i = 0; i < handles.size(); ++i) handles[i] = queue.addQuad(material, float(i % 19));
    auto tail = handles.back();
    queue.prepare();
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        for (unsigned i = 0; i < edits; ++i) {
            const auto handle = handles[(frame * 7 + i * 13) % handles.size()];
            queue.setDepth(handle, float((frame * 31 + i * 5) % 64));
        }
        if (movePendingTail) {
            queue.setDepth(tail, float(frame % 24));
            auto& replaced = handles[frame % (handles.size() - 1)];
            queue.remove(replaced);
            tail = replaced = queue.addQuad(material, float(frame % 17));
        }
        queue.prepare();
        if (!round) for (const auto rank : queue.packedRanks()) hash(checksum, rank);
        hash(checksum, queue.orderedHandle(frame % handles.size()));
        hash(checksum, queue.hasPreviousRanks());
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    hash(checksum, fingerprint(queue));
    std::printf("%.*s,%u,%.*s,0x4000,%.3f,%llu\n", static_cast<int>(name.size()), name.data(), round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames, static_cast<unsigned long long>(checksum));
}

void verifyMenuCrossings() {
    for (unsigned count : {64u, 65u, 128u, 129u, 192u, 193u, 256u, 257u}) {
        QuadBatch menu, reference;
        menu.enableMenuIndex();
        std::vector<QuadBatch::Handle> handles;
        for (unsigned i = 0; i < count; ++i) {
            const QuadMaterial material{1, 0, 1, true, 0};
            handles.push_back(menu.addQuad(material, float(count - i)));
            reference.addQuad(material, float(count - i));
        }
        const auto check = [&] {
            menu.prepareIndexedMenu({});
            reference.prepare();
            if (!std::ranges::equal(menu.packedRanks(), reference.packedRanks()) ||
                    menu.hasPreviousRanks() != reference.hasPreviousRanks())
                throw std::logic_error("Menu crossing changed slot order");
        };
        check();
        // Cross word boundaries and then merge the pairs into ties.
        for (unsigned phase = 0; phase < 4; ++phase) {
            for (unsigned i = 0; i < count; ++i) {
                const auto start = i ? ((i - 1) & ~1u) + 1 : 0;
                auto target = i;
                if (start && start + 1 < count) {
                    if (phase == 0) target = start + 1 - (i - start);
                    if (phase == 1) target = start;
                }
                if (phase == 2 && i == count - 1) target = 0;
                const auto depth = float(count - target + phase * 2);
                menu.setDepth(handles[i], depth);
                reference.setDepth(handles[i], depth);
            }
            check();
        }
        // Include a full reversal to exhaust the local crossing budget,
        // then verify that ties and subsequent slot reuse still agree.
        for (unsigned width : {3u, 8u, 16u, 17u, count}) {
            for (unsigned i = 0; i < count; ++i) {
                const auto depth = float(2 * count - (i / width) * width + i % width);
                menu.setDepth(handles[i], depth);
                reference.setDepth(handles[i], depth);
            }
            check();
            for (unsigned i = 0; i < count; ++i) {
                const auto depth = float(count - i / 3);
                menu.setDepth(handles[i], depth);
                reference.setDepth(handles[i], depth);
            }
            check();
            const auto removed = width % count;
            menu.remove(handles[removed]);
            reference.remove(handles[removed]);
            check();
            const QuadMaterial material{1, 0, 1, true, 0};
            handles[removed] = menu.addQuad(material, 7.f);
            reference.addQuad(material, 7.f);
            check();
        }
        // A swipe hides two controls, then restores them while cards move.
        for (unsigned pass = 0; pass < 2; ++pass) {
            for (unsigned i = 0; i < handles.size(); ++i) {
                const float depth = float(count * (pass + 2) - i / 4);
                menu.setDepth(handles[i], depth);
                reference.setDepth(handles[i], depth);
            }
            if (pass == 0) {
                for (unsigned i = 0; i < 2; ++i) {
                    menu.remove(handles.back());
                    reference.remove(handles.back());
                    handles.pop_back();
                }
            } else {
                const QuadMaterial material{1, 0, 1, true, 0};
                while (handles.size() < count) {
                    handles.push_back(menu.addQuad(material, float(count * 3)));
                    reference.addQuad(material, float(count * 3));
                }
            }
            check();
        }
    }
}

void runMenuSwipe(std::string_view variant, unsigned round, unsigned cards, unsigned travel) {
    QuadBatch menu, reference;
    menu.enableMenuIndex();
    std::vector<QuadBatch::Handle> handles;
    constexpr std::array offsets{0.f, 1.f, -1.f, -1.f, -2.f};
    for (unsigned i = 0; i < cards * offsets.size() + 8; ++i) {
        const auto texture = 1 + i % 4;
        const QuadMaterial material{texture, 0, texture, true, 0};
        handles.push_back(menu.addQuad(material, float(i)));
        if (!round) reference.addQuad(material, float(i));
    }
    std::uint64_t checksum = 0;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        const auto phase = int(frame % (2 * travel)) - int(travel);
        const auto shift = std::abs(phase) * 2.0f;
        for (unsigned card = 0; card < cards; ++card) {
            const auto distance = std::abs((int(card) - int(cards / 2)) * 200.f + shift);
            const float base = static_cast<float>(distance * 0.01 + 10.0);
            for (unsigned part = 0; part < offsets.size(); ++part) {
                const auto handle = handles[card * offsets.size() + part];
                menu.setDepth(handle, base + offsets[part]);
                if (!round) reference.setDepth(handle, base + offsets[part]);
            }
        }
        const auto& batches = menu.prepareIndexedMenu({});
        if (!round) {
            const auto& expected = reference.prepare();
            if (!std::ranges::equal(menu.packedRanks(), reference.packedRanks()) ||
                    !std::ranges::equal(batches, expected, [](const auto& a, const auto& b) {
                        return a.material == b.material && a.first == b.first && a.count == b.count;
                    }))
                throw std::logic_error("Card swipe changed the draw order");
        }
        hash(checksum, menu.orderedHandle(frame % handles.size()));
        hash(checksum, batches.size());
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    std::printf("swipe_%u_travel%u,%u,%.*s,0x4000,%.3f,%llu\n", cards, travel, round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames,
        static_cast<unsigned long long>(checksum));
}

void runMenuRepeatedDepthEdits(std::string_view name, std::string_view variant, unsigned round,
        unsigned editedSlots, bool crossLayers) {
    QuadBatch menu, reference;
    menu.enableMenuIndex();
    constexpr unsigned count = 64;
    const QuadMaterial material{1, 0, 1, true, 0};
    std::vector<QuadBatch::Handle> handles(count);
    for (unsigned i = 0; i < count; ++i) {
        handles[i] = menu.addQuad(material, float(i * 8));
        if (!round) reference.addQuad(material, float(i * 8));
    }
    menu.prepareIndexedMenu({});
    if (!round) reference.prepare();
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        for (unsigned pass = 0; pass < 4; ++pass) {
            for (unsigned i = 0; i < editedSlots; ++i) {
                const auto slot = 8 + i * 3;
                const auto offset = crossLayers && (frame & 1u) ? 8u : 0u;
                const auto depth = float(slot * 8 + offset + pass);
                menu.setDepth(handles[slot], depth);
                if (!round) reference.setDepth(handles[slot], depth);
            }
        }
        const auto& batches = menu.prepareIndexedMenu({});
        if (!round) {
            const auto& expected = reference.prepare();
            if (!std::ranges::equal(menu.packedRanks(), reference.packedRanks()) ||
                    menu.hasPreviousRanks() != reference.hasPreviousRanks() ||
                    !std::ranges::equal(batches, expected, [](const auto& a, const auto& b) {
                        return a.material == b.material && a.first == b.first && a.count == b.count;
                    }))
                throw std::logic_error("Repeated menu depth edits changed the draw order");
        }
        hash(checksum, menu.orderedHandle(frame % count));
        hash(checksum, batches.size());
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    std::printf("%.*s,%u,%.*s,0x4000,%.3f,%llu\n", static_cast<int>(name.size()), name.data(), round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames, static_cast<unsigned long long>(checksum));
}

void runMenuSingleRoundTrip(std::string_view variant, unsigned round, unsigned offset, bool peerLayer,
        unsigned count = 64) {
    QuadBatch menu, reference;
    menu.enableMenuIndex();
    constexpr unsigned slot = 23, peer = 24;
    const QuadMaterial material{1, 0, 1, true, 0};
    std::vector<QuadBatch::Handle> handles(count);
    for (unsigned i = 0; i < count; ++i) {
        handles[i] = menu.addQuad(material, float(i * 8));
        if (!round) reference.addQuad(material, float(i * 8));
    }
    menu.prepareIndexedMenu({});
    if (!round) reference.prepare();
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        const auto depth = float(slot * 8 + ((frame & 1u) ? 0u : offset));
        if (peerLayer) {
            const auto peerDepth = float(peer * 8 + ((frame & 1u) ? 0u : offset));
            menu.setDepth(handles[peer], peerDepth);
            if (!round) reference.setDepth(handles[peer], peerDepth);
        }
        menu.setDepth(handles[slot], depth);
        if (!round) reference.setDepth(handles[slot], depth);
        const auto& batches = menu.prepareIndexedMenu({});
        if (!round) {
            const auto& expected = reference.prepare();
            if (!std::ranges::equal(menu.packedRanks(), reference.packedRanks()) ||
                    menu.hasPreviousRanks() != reference.hasPreviousRanks() ||
                    !std::ranges::equal(batches, expected, [](const auto& a, const auto& b) {
                        return a.material == b.material && a.first == b.first && a.count == b.count;
                    }))
                throw std::logic_error("Single menu round-trip changed rank order");
        }
        hash(checksum, menu.orderedHandle(frame % count));
        hash(checksum, batches.size());
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    std::printf("single_round_trip_%s_%u_count%u,%u,after,0x4000,%.3f,%llu\n",
        peerLayer ? "peer" : "solo", offset, count, round,
        elapsed.count() / frames, static_cast<unsigned long long>(checksum));
}

void runMenuTwoSlotSwap(std::string_view variant, unsigned round) {
    QuadBatch menu, reference;
    menu.enableMenuIndex();
    constexpr unsigned count = 128, first = 10, second = 90;
    const QuadMaterial material{1, 0, 1, true, 0};
    std::array<QuadBatch::Handle, count> handles{};
    for (unsigned slot = 0; slot < count; ++slot) {
        handles[slot] = menu.addQuad(material, float(slot * 8));
        if (!round) reference.addQuad(material, float(slot * 8));
    }
    menu.prepareIndexedMenu({});
    if (!round) reference.prepare();
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        const auto firstDepth = float((frame & 1u ? second : first) * 8);
        const auto secondDepth = float((frame & 1u ? first : second) * 8);
        menu.setDepth(handles[first], firstDepth);
        menu.setDepth(handles[second], secondDepth);
        if (!round) {
            reference.setDepth(handles[first], firstDepth);
            reference.setDepth(handles[second], secondDepth);
        }
        const auto& batches = menu.prepareIndexedMenu({});
        if (!round) {
            const auto& expected = reference.prepare();
            if (!std::ranges::equal(menu.packedRanks(), reference.packedRanks()) ||
                    !std::ranges::equal(batches, expected, [](const auto& a, const auto& b) {
                        return a.material == b.material && a.first == b.first && a.count == b.count;
                    }))
                throw std::logic_error("Two-slot menu rebind changed the unique-key order");
        }
        hash(checksum, menu.orderedHandle(frame % count));
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    std::printf("two_slot_unique_swap,%u,%.*s,0x4000,%.3f,%llu\n", round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames,
        static_cast<unsigned long long>(checksum));
}

void runMenuSparseBatch(std::string_view variant, unsigned round, unsigned edits, unsigned pattern) {
    QuadBatch menu, reference;
    menu.enableMenuIndex();
    constexpr unsigned count = 128, first = 24;
    const QuadMaterial material{1, 0, 1, true, 0};
    std::array<QuadBatch::Handle, count> handles{};
    for (unsigned slot = 0; slot < count; ++slot) {
        handles[slot] = menu.addQuad(material, float(slot * 8));
        if (!round) reference.addQuad(material, float(slot * 8));
    }
    menu.prepareIndexedMenu({});
    if (!round) reference.prepare();
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        for (unsigned i = 0; i < edits; ++i) {
            const auto slot = first + i * 7;
            const auto target = pattern == 0 ? slot : pattern == 1
                ? first + ((i + (frame & 1u ? 1u : edits - 1u)) % edits) * 7
                : first + ((i + (frame & 1u ? 1u : 1u)) % edits) * 7;
            const auto depth = float(target * 8 + ((pattern == 2 && i == 0) ? 0 : 1));
            menu.setDepth(handles[slot], depth);
            if (!round) reference.setDepth(handles[slot], depth);
        }
        const auto& batches = menu.prepareIndexedMenu({});
        if (!round) {
            const auto& expected = reference.prepare();
            if (!std::ranges::equal(menu.packedRanks(), reference.packedRanks()) ||
                    !std::ranges::equal(batches, expected, [](const auto& a, const auto& b) {
                        return a.material == b.material && a.first == b.first && a.count == b.count;
                    }))
                throw std::logic_error("Sparse menu batch changed ordered slots");
        }
        hash(checksum, menu.orderedHandle(frame % count));
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    std::printf("sparse_batch_%u_pattern%u,%u,%.*s,0x4000,%.3f,%llu\n", edits, pattern, round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames,
        static_cast<unsigned long long>(checksum));
}

void runMenuTiedRoundTrip(std::string_view variant, unsigned round, unsigned offset, unsigned peerCount) {
    QuadBatch menu, reference;
    menu.enableMenuIndex();
    constexpr unsigned count = 64, movingSlot = 23;
    constexpr std::array<float, 3> depths{23.f * 8.f, 23.f * 8.f, 23.f * 8.f + 8.f};
    const QuadMaterial material{1, 0, 1, true, 0};
    std::array<QuadBatch::Handle, count> handles;
    for (unsigned i = 0; i < count; ++i) {
        const bool tiedPeer = i != movingSlot && i >= 20 && i < 20 + peerCount;
        const auto depth = tiedPeer ? float(movingSlot * 8) : float(i * 8);
        handles[i] = menu.addQuad(material, depth);
        if (!round) reference.addQuad(material, depth);
    }
    menu.prepareIndexedMenu({});
    if (!round) reference.prepare();
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        const auto depth = depths[(frame & 1u) ? 0 : (offset == 8 ? 1 : 2)];
        menu.setDepth(handles[movingSlot], depth);
        if (!round) reference.setDepth(handles[movingSlot], depth);
        const auto& batches = menu.prepareIndexedMenu({});
        if (!round) {
            const auto& expected = reference.prepare();
            if (!std::ranges::equal(menu.packedRanks(), reference.packedRanks()) ||
                    menu.hasPreviousRanks() != reference.hasPreviousRanks() ||
                    !std::ranges::equal(batches, expected, [](const auto& a, const auto& b) {
                        return a.material == b.material && a.first == b.first && a.count == b.count;
                    }))
                throw std::logic_error("Tied transparent menu edit changed draw order");
        }
        hash(checksum, menu.orderedHandle(frame % count));
        hash(checksum, batches.size());
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    std::printf("tied_round_trip_%u_peers%u,%u,after,0x4000,%.3f,%llu\n", offset, peerCount, round,
        elapsed.count() / frames, static_cast<unsigned long long>(checksum));
}

void verifyMenuIndexedDestination(unsigned count) {
    QuadBatch menu, reference;
    menu.enableMenuIndex();
    const QuadMaterial material{1, 0, 1, true, 0};
    std::vector<QuadBatch::Handle> handles;
    for (unsigned i = 0; i < count; ++i) {
        const float depth = float(i % 7 + 1);
        handles.push_back(menu.addQuad(material, depth));
        reference.addQuad(material, depth);
    }
    menu.prepareIndexedMenu({});
    reference.prepare();
    for (unsigned frame = 0; frame < count * 4; ++frame) {
        const auto handle = handles[(frame * 37) % count];
        const float depth = float((frame * 13 + frame / count) % 10);
        menu.setDepth(handle, depth);
        reference.setDepth(handle, depth);
        menu.prepareIndexedMenu({});
        reference.prepare();
        if (!std::ranges::equal(menu.packedRanks(), reference.packedRanks()) ||
                menu.hasPreviousRanks() != reference.hasPreviousRanks())
            throw std::logic_error("Menu group prefix changed the inherited order");
    }
}

void verifyMenuMoveWithTies() {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    QuadBatch menu, reference;
    menu.enableMenuIndex();
    const auto add = [&](float depth) {
        reference.addQuad(image, {}, true, 0, depth);
        return menu.addQuad(image, {}, true, 0, depth);
    };
    const auto moving = add(100);
    for (float depth : {60.f, 60.f, 20.f, 20.f, 120.f}) add(depth);
    const auto fade = menu.addMenuFade(image);
    reference.addMenuFade(image);
    menu.prepareIndexedMenu({{}, fade});
    reference.prepare();
    for (unsigned frame = 0; frame < 128; ++frame) {
        constexpr std::array depths{20.f, 60.f, 100.f, 60.f, 10.f, 20.f, 60.f, 120.f};
        const auto depth = depths[frame % depths.size()];
        menu.setDepth(moving, depth);
        reference.setDepth(moving, depth);
        const auto& batches = menu.prepareIndexedMenu({{}, fade});
        reference.prepare();
        if (!std::ranges::equal(menu.packedRanks(), reference.packedRanks()) ||
                menu.hasPreviousRanks() != reference.hasPreviousRanks() ||
                menu.preparedMenuTail() != fade || batches.size() != 1 ||
                batches.front().first != 0 || batches.front().count != 6)
            throw std::logic_error("Menu edit changed transparent peer order or the fade batch boundary");
    }
}

void runMenuSingletonLayers(std::string_view name, std::string_view variant, unsigned round, bool tie) {
    QuadBatch queue;
    queue.enableMenuIndex();
    constexpr unsigned itemCount = 160;
    const QuadMaterial material{1, 0, 1, true, 0};
    const auto add = [&](unsigned i) { return queue.addQuad(material, float(i * 2)); };
    std::array<QuadBatch::Handle, itemCount> handles;
    for (unsigned i = 0; i < itemCount; ++i) handles[i] = add(i);
    if (tie) queue.setDepth(handles.front(), 2);
    queue.prepare();
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        for (unsigned edit = 0; edit < 4; ++edit) {
            const auto i = 2 + (frame * 13 + edit * 31) % (itemCount - 2);
            queue.remove(handles[i]);
            handles[i] = add(i);
        }
        if (tie) queue.setDepth(handles.front(), frame & 1 ? 2.0f : 0.0f);
        queue.prepare();
        if (!round) for (const auto rank : queue.packedRanks()) hash(checksum, rank);
        hash(checksum, queue.orderedHandle(frame % handles.size()));
        hash(checksum, queue.hasPreviousRanks());
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    hash(checksum, fingerprint(queue));
    std::printf("%.*s,%u,%.*s,0x4000,%.3f,%llu\n", static_cast<int>(name.size()), name.data(), round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames, static_cast<unsigned long long>(checksum));
}

void runMenuLayerInserts(std::string_view name, std::string_view variant, unsigned round, bool splitPages) {
    QuadBatch queue;
    queue.enableMenuIndex();
    const auto add = [&](unsigned key) {
        const QuadMaterial material{1, 0, key, true, 0};
        const auto depth = splitPages && (key & 1) ? 32.0f : 0.0f;
        return queue.addQuad(material, depth);
    };
    std::array<QuadBatch::Handle, 160> handles;
    for (unsigned i = 0; i < handles.size(); ++i) handles[i] = add(i * 5);
    queue.prepare();
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        for (unsigned edit = 0; edit < 4; ++edit) {
            auto& handle = handles[(frame * 7 + edit * 31) % handles.size()];
            queue.remove(handle);
            handle = add((frame * 19 + edit * 79) % 1024);
        }
        if (frame % 256 == 0) queue.resetMenuIndex();
        queue.prepare();
        if (!round) for (const auto rank : queue.packedRanks()) hash(checksum, rank);
        hash(checksum, queue.orderedHandle(frame % handles.size()));
        hash(checksum, queue.hasPreviousRanks());
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    hash(checksum, fingerprint(queue));
    std::printf("%.*s,%u,%.*s,0x4000,%.3f,%llu\n", static_cast<int>(name.size()), name.data(), round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames, static_cast<unsigned long long>(checksum));
}

void runMenuActiveWords(std::string_view name, std::string_view variant, unsigned round, unsigned history) {
    QuadBatch queue;
    queue.enableMenuIndex();
    const auto add = [&](unsigned key, bool newLayer = false) {
        const QuadMaterial material{1, 0, (key % 512) * 2 + newLayer, true, 0};
        return queue.addQuad(material, 4.0f - float(key / 512) * 0.125f);
    };
    for (unsigned i = 0; i < history; ++i) queue.remove(add(i));
    std::array<QuadBatch::Handle, 16> handles;
    for (unsigned i = 0; i < handles.size(); ++i) handles[i] = add(i * history / handles.size());
    queue.prepare();
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        auto& handle = handles[frame % handles.size()];
        queue.remove(handle);
        // Insert occasional keys between registered layers while there are live groups on both sides.
        handle = add((frame * 109 + 7) % history, frame % 113 == 0);
        queue.prepare();
        if (!round) for (const auto rank : queue.packedRanks()) hash(checksum, rank);
        hash(checksum, queue.orderedHandle(frame % handles.size()));
        hash(checksum, queue.hasPreviousRanks());
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    hash(checksum, fingerprint(queue));
    std::printf("%.*s,%u,%.*s,0x4000,%.3f,%llu\n", static_cast<int>(name.size()), name.data(), round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames, static_cast<unsigned long long>(checksum));
}

void runHudRanks(std::string_view name, std::string_view variant, bool varying, bool manyKeys, unsigned round,
        bool compareCaption, bool compareScore = false) {
    IntegerRadixRanks sorter;
    const bool fixed = variant == "after";
    constexpr auto noSlot = IntegerRadixRanks::noSlot;
    const unsigned baseCount = compareScore ? 101 : 99;
    std::vector<std::uint32_t> keys(baseCount);
    keys.reserve(baseCount + 4);
    const std::array<std::uint32_t, 2> caption{baseCount - 3, baseCount - 2};
    constexpr std::array<std::uint32_t, 2> score{96, 97};
    keys[caption[0]] = keys[caption[1]] = compareScore || (compareCaption && fixed) ? IntegerRadixRanks::captionFillKey :
        quadSortKey(9, true, 21);
    if (compareScore) keys[score[0]] = keys[score[1]] = fixed ? IntegerRadixRanks::scoreFillKey : quadSortKey(9, true, 300);
    for (unsigned i = 0; i < 96; ++i) keys[i] = 1 + (i * 17) % 33;
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        keys.resize(baseCount + (varying ? 4 * (frame % 2) : 0));
        const auto pause = static_cast<std::uint32_t>(keys.size() - 1);
        keys[pause] = compareScore || compareCaption || fixed ? UINT32_MAX : quadSortKey(9, true, 1);
        for (unsigned edit = 0; edit < 4; ++edit) {
            const auto key = 1 + (frame * 31 + edit * 11) % (manyKeys ? 401 : 4);
            keys[(frame * 17 + 29 * edit) % 96] = key;
            if (pause >= baseCount) keys[baseCount - 1 + edit] = key;
        }
        const auto ranks = compareScore || (compareCaption && fixed) ? sorter.sortFixedText(keys,
            compareScore && fixed ? std::span<const std::uint32_t>(score) : std::span<const std::uint32_t>{}, caption, pause) :
            sorter.sortLevel(keys, noSlot, pause, caption, compareCaption || fixed);
        if (!round) {
            if (ranks[ranks.size() - 1] != pause) throw std::logic_error("Pause slot was not last");
            for (const auto rank : ranks) hash(checksum, rank);
        }
        hash(checksum, ranks[frame % 96]);
        hash(checksum, sorter.hasPreviousRanks());
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    for (const auto rank : sorter.ranks()) hash(checksum, rank);
    std::printf("%.*s,%u,%.*s,0x4000,%.3f,%llu\n", static_cast<int>(name.size()), name.data(), round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames, static_cast<unsigned long long>(checksum));
}

void verifyFixedTextQueue(bool outline, bool withScore) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    QuadBatch original, staged;
    std::array<QuadBatch::Handle, 96> actors;
    std::array<QuadBatch::Handle, 3> glyphs{};
    std::array<QuadBatch::Handle, 2> score{};
    const auto addActor = [&](unsigned seed) {
        const float depth = 1000 + float(seed % 5);
        const auto before = original.addQuad(image, {}, true, 0, depth);
        const auto after = staged.addQuad(image, {}, true, 0, depth);
        if (before != after) throw std::logic_error("Fixed caption changed actor handles");
        return before;
    };
    const auto remove = [&](QuadBatch::Handle handle) {
        original.remove(handle);
        staged.remove(handle);
    };
    for (unsigned i = 0; i < actors.size(); ++i) actors[i] = addActor(i);
    auto pause = original.addQuad(image, {}, true, 0, 1);
    if (staged.addFixedTail(image) != pause) throw std::logic_error("Pause handles differed");
    const auto addGlyph = [&](LevelTextStage stage, float depth, bool stroke) {
        QuadGeometry geometry;
        geometry.depth = depth;
        const auto handle = original.addQuad(image, {}, true, 0, depth);
        if (staged.addFixedText(image, stage, stroke) != handle)
            throw std::logic_error("Fixed text changed glyph handles");
        original.set(handle, geometry);
        staged.setFixedQuad(handle, geometry);
        return handle;
    };
    for (unsigned frame = 0; frame < 120; ++frame) {
        if (frame % 4 == 0) {
            for (auto& glyph : glyphs) {
                if (glyph) remove(glyph);
                glyph = 0;
            }
            const auto count = outline ? 2u : 2 + (frame / 4) % 2;
            for (unsigned i = 0; i < count; ++i) {
                const bool stroke = outline && i == 1;
                glyphs[i] = addGlyph(LevelTextStage::caption, stroke ? 21.1f : 21.0f, stroke);
            }
        }
        if (withScore && frame % 3 == 0) {
            if (score[0]) {
                remove(score[0]);
                remove(score[1]);
                score = {};
            } else {
                score[0] = addGlyph(LevelTextStage::score, 300.0f, false);
                score[1] = addGlyph(LevelTextStage::score, outline ? 300.1f : 300.0f, outline);
            }
        }
        if (frame % 7 == 2) {
            remove(pause);
            pause = 0;
        } else if (frame % 7 == 3) {
            pause = original.addQuad(image, {}, true, 0, 1);
            if (staged.addFixedTail(image) != pause) throw std::logic_error("Pause handles differed");
        }
        auto& replaced = actors[frame * 31 % actors.size()];
        remove(replaced);
        replaced = addActor(frame);
        original.prepare();
        const auto& batches = staged.prepare(0, 0, glyphs, true, score);
        const auto expected = original.packedRanks(), actual = staged.packedRanks();
        if (!std::equal(expected.begin(), expected.end(), actual.begin(), actual.end()) ||
                original.hasPreviousRanks() != staged.hasPreviousRanks())
            throw std::logic_error("Fixed text changed full ranks after a swap or membership change");
        std::size_t submitted = 0;
        for (const auto& batch : batches) submitted += batch.count;
        if (submitted != actors.size()) throw std::logic_error("Fixed text leaked into main draw batches");
        for (auto handles : {std::span<const QuadBatch::Handle>(glyphs), std::span<const QuadBatch::Handle>(score)})
            for (auto glyph : handles)
                if (glyph && staged.quadForHandle(glyph).vertices[0].z != 0)
                    throw std::logic_error("Fixed text retained vertex depth");
    }
}

constexpr std::array hudDepths{906.0f, 905.0f, 904.0f, 903.0f, 902.0f, 901.0f, 900.0f};

void verifyFixedHudQueue() {
    {
        constexpr auto key = IntegerRadixRanks::firstHudKey;
        const std::vector<std::uint32_t> keys{key, 1, key};
        const std::array<std::uint32_t, 3> oldRanks{2, 1, 0};
        const std::array<std::uint32_t, 2> hud{0, 2};
        const std::array<std::uint32_t, 3> expected{1, 2, 0};
        IntegerRadixRanks ranks;
        ranks.restoreIntegerRanks({oldRanks.data(), oldRanks.size()}, true);
        if (!std::ranges::equal(ranks.sortFixedText(keys, {}, {}, IntegerRadixRanks::noSlot, hud), expected))
            throw std::logic_error("A displaced HUD pair lost its previous tie order");
    }
    {
        constexpr auto key = IntegerRadixRanks::firstHudKey;
        const std::vector<std::uint32_t> keys{key, 1, key, 2, key, 3};
        const std::array<std::uint32_t, 6> oldRanks{4, 2, 1, 0, 3, 5};
        const std::array<std::uint32_t, 3> hud{0, 2, 4};
        IntegerRadixRanks ranks, reference;
        const RadixRankRange seed{oldRanks.data(), oldRanks.size()};
        ranks.restoreIntegerRanks(seed, true);
        reference.restoreIntegerRanks(seed, true);
        if (!std::ranges::equal(ranks.sortFixedText(keys, {}, {}, IntegerRadixRanks::noSlot, hud), reference.sort(keys)))
            throw std::logic_error("A displaced HUD group lost its previous tie order");
    }
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto texture = textures.adopt(1, 1, 0);
    QuadBatch original, staged;
    std::array<QuadBatch::Handle, 96> actors;
    std::array<QuadBatch::Handle, hudDepths.size()> primary;
    std::array<QuadBatch::Handle, 5> markers{};
    const auto addActor = [&](float depth) {
        const auto handle = original.addQuad(texture, {}, true, 0, depth);
        if (staged.addQuad(texture, {}, true, 0, depth) != handle) throw std::logic_error("Actor handles differed");
        return handle;
    };
    const auto addHud = [&](unsigned layer) {
        const auto handle = original.addQuad(texture, {}, true, 0, hudDepths[layer]);
        if (staged.addFixedHud(texture, static_cast<LevelHudLayer>(layer)) != handle) throw std::logic_error("HUD handles differed");
        QuadGeometry geometry;
        geometry.depth = hudDepths[layer];
        original.set(handle, geometry);
        staged.setFixedQuad(handle, geometry);
        if (staged.quadForHandle(handle).vertices[0].z != 0) throw std::logic_error("Fixed HUD retained vertex depth");
        return handle;
    };
    const auto remove = [&](auto handle) { original.remove(handle); staged.remove(handle); };
    for (auto& actor : actors) actor = addActor(1000);
    for (unsigned layer = 0; layer < primary.size(); ++layer) primary[layer] = addHud(layer);
    constexpr auto medals = static_cast<unsigned>(LevelHudLayer::medals);
    for (unsigned frame = 0; frame < 96; ++frame) {
        auto& marker = markers[frame % markers.size()];
        if (marker) remove(marker);
        marker = frame % 3 ? addHud(medals) : 0;
        auto& actor = actors[frame * 31 % actors.size()];
        remove(actor);
        actor = addActor(1000 + float(frame % 5));
        auto fixed = std::array<QuadBatch::Handle, primary.size() + markers.size()>{};
        auto end = std::copy_n(primary.begin(), medals + 1, fixed.begin());
        end = std::copy_if(markers.begin(), markers.end(), end, [](auto handle) { return handle != 0; });
        end = std::copy(primary.begin() + medals + 1, primary.end(), end);
        original.prepare();
        const auto& batches = staged.prepare(0, 0, {}, false, {}, std::span(fixed.begin(), end));
        const auto expected = original.packedRanks(), actual = staged.packedRanks();
        if (!std::equal(expected.begin(), expected.end(), actual.begin(), actual.end()) ||
                original.hasPreviousRanks() != staged.hasPreviousRanks())
            throw std::logic_error("Fixed HUD changed dense rank ties");
        std::size_t submitted = 0;
        for (const auto& batch : batches) submitted += batch.count;
        if (submitted != actors.size()) throw std::logic_error("Fixed HUD leaked into main draw batches");
    }
}

void verifyPopupRanks(bool sharedScene = false) {
    for (const auto secondId : {5u, 12u, 1031u}) {
        IntegerRadixRanks original, staged;
        std::vector<std::uint32_t> keys(170), fixedKeys(170);
        for (unsigned frame = 0; frame < 48; ++frame) {
            const auto count = 170 + (frame / 4) % 2;
            keys.resize(count);
            fixedKeys.resize(count);
            for (unsigned i = 0; i < count; ++i) keys[i] = fixedKeys[i] = i % 17;
            const std::array<LevelPopupLayer, 2> layers{{{7, 28 + frame % 3}, {secondId, 35}}};
            std::array<std::uint64_t, 3> sceneWords{};
            unsigned index = 0;
            for (const auto layer : layers) {
                for (std::size_t glyph = 0; glyph < layer.glyphs; ++glyph, ++index) {
                    const auto slot = (index * 29 + frame * 13) % count;
                    keys[slot] = quadSortKey(layer.key, true, 970);
                    fixedKeys[slot] = IntegerRadixRanks::firstPopupKey + layer.key;
                    sceneWords[slot / 64] |= std::uint64_t{1} << (slot % 64);
                }
            }
            constexpr unsigned sceneTexture = 11;
            constexpr auto sceneKey = IntegerRadixRanks::sceneKey(LevelSceneLayer::particles, sceneTexture);
            const std::array sceneGroups{IntegerRadixRanks::SceneGroup{sceneKey, 12}};
            if (sharedScene) {
                unsigned remaining = sceneGroups.front().count;
                for (unsigned i = 0; i < count && remaining; ++i) {
                    if (fixedKeys[i] >= IntegerRadixRanks::firstPopupKey) continue;
                    keys[i] = quadSortKey(sceneTexture, true, 1000);
                    fixedKeys[i] = sceneKey;
                    sceneWords[i / 64] |= std::uint64_t{1} << (i % 64);
                    --remaining;
                }
                if (remaining) throw std::logic_error("Expected a complete fixed scene fixture");
            }
            const auto scene = sharedScene ? std::span<const IntegerRadixRanks::SceneGroup>(sceneGroups) :
                std::span<const IntegerRadixRanks::SceneGroup>{};
            const auto sceneCount = sharedScene ? sceneGroups.front().count : 0;
            const auto expected = original.sort(keys);
            const auto actual = staged.sortFixedText(fixedKeys, {}, {}, IntegerRadixRanks::noSlot, {}, layers,
                0, sceneCount, {}, scene, sceneWords);
            if (!std::equal(expected.begin(), expected.end(), actual.begin(), actual.end()) ||
                    original.hasPreviousRanks() != staged.hasPreviousRanks()) throw std::logic_error("Fixed popup atlas or tie order differed");
        }
    }
}

void verifyFixedLightQueue() {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    QuadBatch original, staged;
    std::array<QuadBatch::Handle, 96> actors;
    std::array<QuadBatch::Handle, 9> lights{};
    const auto addActor = [&](float depth) {
        const auto handle = original.addQuad(image, {}, true, 0, depth);
        if (staged.addQuad(image, {}, true, 0, depth) != handle) throw std::logic_error("Actor handles differed");
        return handle;
    };
    const auto remove = [&](auto handle) { original.remove(handle); staged.remove(handle); };
    for (auto& actor : actors) actor = addActor(1001);
    for (unsigned frame = 0; frame < 96; ++frame) {
        if (frame % 12 == 0) {
            for (auto& light : lights) {
                if (light) remove(light);
                light = 0;
            }
        } else {
            auto& light = lights[frame % lights.size()];
            if (light) remove(light);
            QuadGeometry quad;
            quad.depth = 991;
            light = original.addQuad(image, {}, true, 3, quad.depth);
            if (staged.addFixedLight(image) != light) throw std::logic_error("Light handles differed");
            original.set(light, quad);
            staged.setFixedQuad(light, quad);
        }
        auto& actor = actors[frame * 31 % actors.size()];
        remove(actor);
        actor = addActor(1001 + float(frame % 5));
        const auto count = static_cast<std::size_t>(std::count_if(lights.begin(), lights.end(), [](auto light) { return light != 0; }));
        original.prepare();
        const auto& batches = staged.prepare(0, 0, {}, false, {}, {}, {}, count);
        const auto expected = original.packedRanks(), actual = staged.packedRanks();
        if (!std::equal(expected.begin(), expected.end(), actual.begin(), actual.end()) ||
                original.hasPreviousRanks() != staged.hasPreviousRanks()) throw std::logic_error("Fixed light ranks differed");
        std::size_t processed = 0;
        for (const auto& batch : batches) {
            if (batch.pass() == QuadPass::Light) throw std::logic_error("Fixed lights leaked into the main batches");
            processed += batch.count;
        }
        if (processed != actors.size()) throw std::logic_error("Some scene quads were omitted");
        for (auto rank = actual.size() - count; rank < actual.size(); ++rank) {
            if (staged.materialAt(rank).mode != 3 || staged.quadAt(rank).vertices[0].z != 0)
                throw std::logic_error("Fixed light geometry or blend mode differed");
        }
    }
}

void verifyFixedSceneQueue(bool indexRopes) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const std::array images{textures.adopt(1, 1, 0), textures.adopt(1, 1, 0), textures.adopt(1, 1, 0)};
    std::vector<std::shared_ptr<TextureImage>> padding;
    for (unsigned i = images.size(); i < 1024; ++i) padding.push_back(textures.adopt(1, 1, 0));
    const auto collision = textures.adopt(1, 1, 0);
    if ((collision->uniqueId() & 1023) != (images.front()->uniqueId() & 1023))
        throw std::logic_error("Expected wrapped scene materials");
    if (indexRopes) {
        // Exercise every bit, then prune empty words and reinsert across them.
        std::array<std::shared_ptr<TextureImage>, 1024> byId;
        for (const auto& image : images) byId[image->uniqueId() & 1023] = image;
        for (const auto& image : padding) byId[image->uniqueId() & 1023] = image;
        QuadBatch queue;
        std::array<QuadBatch::Handle, IntegerRadixRanks::sceneKeyCount> handles{};
        const auto check = [&] {
            if (!queue.prepareDirectScene()) throw std::logic_error("Expected direct scene groups");
            std::size_t rank = 0;
            const auto batches = queue.fixedSceneBatches(0);
            for (unsigned i = 0; i < handles.size(); ++i) {
                if (!handles[i]) continue;
                if (rank >= batches.size() || batches[rank].first != rank || batches[rank].count != 1 ||
                        batches[rank].material.textureId != byId[i % 1024]->uniqueId() ||
                        queue.directArtworkMaterialAt(rank) != batches[rank].material)
                    throw std::logic_error("Scene group index changed the material sequence");
                ++rank;
            }
            if (rank != batches.size()) throw std::logic_error("Unexpected extra scene group");
        };
        for (unsigned pass = 0; pass < 2; ++pass) {
            for (unsigned j = 0; j < handles.size(); ++j) {
                const auto i = (j * 977u) % handles.size();
                if (!handles[i])
                    handles[i] = queue.addFixedScene(byId[i % 1024], 0, static_cast<LevelSceneLayer>(i / 1024));
            }
            check();
            for (unsigned i = 0; i < handles.size(); ++i)
                if (i % 127) queue.remove(std::exchange(handles[i], 0));
            check();
        }
    }
    if (indexRopes) {
        QuadBatch direct, shared;
        const std::array layers{LevelPopupLayer{images.front()->uniqueId(), 2},
            LevelPopupLayer{collision->uniqueId(), 2}};
        for (auto* queue : {&direct, &shared}) {
            queue->addFixedPopup(images.front());
            queue->addFixedScene(images[1], 0, LevelSceneLayer::particles);
            queue->addFixedPopup(collision);
            queue->addFixedPopup(images.front());
            queue->addFixedPopup(collision);
        }
        for (unsigned frame = 0; frame < 32; ++frame) {
            for (auto* queue : {&direct, &shared}) {
                queue->remove(1);
                queue->addFixedPopup(images.front());
            }
            if (!direct.prepareDirectScene({}, {}, {}, layers))
                throw std::logic_error("Expected indexed popup collision");
            shared.prepare(0, 0, {}, false, {}, {}, layers);
            for (unsigned i = 0; i < shared.size(); ++i)
                if (direct.directArtworkMaterialAt(i) != shared.materialAt(i))
                    throw std::logic_error("Popup texture key collision changed atlas order");
        }
    }
    constexpr std::array depths{1009.0f, 1005.0f, 1001.0f};
    QuadBatch original, staged;
    if (indexRopes) {
        QuadBatch ranked, deferred;
        for (const auto key : {30u, 10u, 20u}) {
            ranked.addIndexedRope(images.front(), key);
            deferred.addIndexedRope(images.front(), key);
        }
        ranked.prepare();
        if (!deferred.deferUniqueRopeRanks() || deferred.hasPreparedOrder())
            throw std::logic_error("Unique rope ranks were not deferred");
        ranked.remove(1);
        deferred.remove(1);
        ranked.addIndexedRope(images.front(), 20);
        deferred.addIndexedRope(images.front(), 20);
        ranked.prepare();
        deferred.prepare();
        const auto expected = ranked.packedRanks();
        const auto actual = deferred.packedRanks();
        if (!std::equal(expected.begin(), expected.end(), actual.begin(), actual.end()) ||
                ranked.hasPreviousRanks() != deferred.hasPreviousRanks())
            throw std::logic_error("Deferred rope ranks changed the tie order");
    }
    std::array<QuadBatch::Handle, 64> ropes;
    std::array<QuadBatch::Handle, 27> sprites{};
    const auto addRope = [&](float depth) {
        const auto handle = original.addQuad(images.front(), {}, true, 0, depth);
        const auto indexed = indexRopes ? staged.addIndexedRope(images.front(), quadSortKey(0, true, depth) >> 10) :
            staged.addQuad(images.front(), {}, true, 0, depth);
        if (indexed != handle)
            throw std::logic_error("Scene stages changed rope handles");
        QuadGeometry quad;
        quad.depth = depth;
        original.set(handle, quad);
        if (indexRopes) staged.setFixedQuad(handle, quad);
        else staged.set(handle, quad);
        return handle;
    };
    for (auto& handle : ropes) handle = addRope(1010);
    const auto remove = [&](auto handle) { original.remove(handle); staged.remove(handle); };
    for (unsigned frame = 0; frame < 96; ++frame) {
        auto& rope = ropes[frame * 17 % ropes.size()];
        remove(rope);
        rope = addRope(1010.0f + float(frame % 7) * 0.001f);
        for (std::size_t i = 0; i < sprites.size(); ++i) {
            auto& handle = sprites[i];
            if (i % 4 != frame % 4 && frame % 24 != 0) continue;
            if (handle) remove(handle);
            handle = 0;
            if (frame % 24 == 0 || (i + frame) % 7 == 0) continue;
            const auto layer = (i + frame / 4) % depths.size();
            const auto atlas = i / depths.size() % images.size();
            const auto& image = atlas == 0 && (i + frame) % 3 == 0 ? collision : images[atlas];
            const unsigned mode = (i + frame) % 2;
            QuadGeometry quad;
            quad.depth = depths[layer];
            quad.rgba = {std::uint8_t(i + 1), std::uint8_t(frame), 0, 255};
            handle = original.addQuad(image, {}, true, mode, quad.depth);
            if (staged.addFixedScene(image, mode, static_cast<LevelSceneLayer>(layer)) != handle)
                throw std::logic_error("Scene stages changed sprite handles");
            original.set(handle, quad);
            staged.setFixedQuad(handle, quad);
        }
        original.prepare();
        if (indexRopes) {
            if (!staged.prepareDirectScene()) throw std::logic_error("Expected direct scene slot index");
            for (std::size_t rank = ropes.size(); rank < original.size(); ++rank) {
                if (staged.directArtworkMaterialAt(rank) != original.materialAt(rank) ||
                        staged.directArtworkQuadAt(rank).corner(0).rgba != original.quadAt(rank).corner(0).rgba)
                    throw std::logic_error("Scene index changed a mixed-material slot");
            }
        }
        const auto& batches = staged.prepare();
        const auto expected = original.packedRanks(), actual = staged.packedRanks();
        if (!std::equal(expected.begin(), expected.end(), actual.begin(), actual.end()) ||
                original.hasPreviousRanks() != staged.hasPreviousRanks()) {
            const auto mismatch = std::mismatch(expected.begin(), expected.end(), actual.begin(), actual.end());
            const auto rank = static_cast<std::size_t>(mismatch.first - expected.begin());
            const auto expectedPosition = std::find(expected.begin(), expected.end(), *mismatch.first) - expected.begin();
            const auto actualPosition = std::find(expected.begin(), expected.end(), *mismatch.second) - expected.begin();
            const auto expectedKey = quadSortKey(original.materialAt(expectedPosition).textureId, true,
                original.quadAt(expectedPosition).vertices[0].z);
            const auto actualKey = quadSortKey(original.materialAt(actualPosition).textureId, true,
                original.quadAt(actualPosition).vertices[0].z);
            throw std::logic_error("Scene stages changed dense rank ties at frame " + std::to_string(frame) +
                ", rank " + std::to_string(rank) + ", expected slot " + std::to_string(*mismatch.first) +
                " key " + std::to_string(expectedKey) + ", actual slot " + std::to_string(*mismatch.second) +
                " key " + std::to_string(actualKey));
        }
        std::size_t middle = 0;
        for (const auto& batch : batches) middle += batch.count;
        const auto indexed = indexRopes ? ropes.size() : 0;
        if (middle != ropes.size() - indexed || staged.indexedRopeCount() != indexed ||
                staged.fixedSceneCount() != actual.size() - ropes.size())
            throw std::logic_error("Scene stage membership disagreed with the draw batches");
        for (auto rank = middle; rank < actual.size(); ++rank) {
            if (staged.materialAt(rank) != original.materialAt(rank) || staged.quadAt(rank).vertices[0].z != 0)
                throw std::logic_error("Scene stages changed material or retained vertex depth");
        }
        const auto firstScene = middle + indexed;
        for (int replay = 0; replay < 2; ++replay) {
            auto first = firstScene;
            for (const auto& batch : staged.fixedSceneBatches(firstScene)) {
                const auto& material = original.materialAt(first);
                auto next = first + 1;
                while (next < expected.size() && original.materialAt(next) == material) ++next;
                if (batch.first != first - firstScene || batch.count != next - first || batch.material != material)
                    throw std::logic_error("Fixed scene batching changed a material run");
                first = next;
            }
            if (first != actual.size()) throw std::logic_error("Fixed scene batches omitted sprites");
        }
    }
}

void runRetainedRopes(std::string_view name, std::string_view variant, unsigned round, bool varyCount, unsigned ropeEditPeriod,
        bool multipleLayers = false, bool animatedPopups = false, bool sceneBatches = false, bool stableScene = false,
        bool singletonScene = false, bool sparseRopes = false, bool uniqueRopes = false, bool movingSceneStart = false,
        bool singleGlyph = false, bool retiredSceneGroups = false, bool singleSceneGroup = false,
        bool ropeOnly = false) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const std::array images{textures.adopt(1, 1, 0), textures.adopt(1, 1, 0), textures.adopt(1, 1, 0)};
    QuadBatch queue;
    if (retiredSceneGroups) {
        std::array<QuadBatch::Handle, 192> retired;
        for (auto& handle : retired)
            handle = queue.addFixedScene(textures.adopt(1, 1, 0), 1, LevelSceneLayer::particles);
        for (const auto handle : retired) queue.remove(handle);
    }
    const auto addRope = [&](unsigned group) {
        if (sparseRopes) return queue.addIndexedRope(images.front(), group * 16000);
        return queue.addIndexedRope(images.front(), quadSortKey(0, true, 1010.0f - float(group) * 0.001f) >> 10);
    };
    std::size_t particleTexture = 0;
    std::array<std::shared_ptr<TextureImage>, 64> sceneImages;
    if (singletonScene)
        for (auto& image : sceneImages) image = textures.adopt(1, 1, 0);
    const auto addParticle = [&] {
        if (singleSceneGroup) return queue.addFixedScene(images.front(), 1, LevelSceneLayer::particles);
        const auto ordinal = particleTexture++;
        if (singletonScene) return queue.addFixedScene(sceneImages[ordinal % sceneImages.size()], 1, LevelSceneLayer::particles);
        const auto layer = multipleLayers ? static_cast<LevelSceneLayer>((ordinal / images.size()) %
            static_cast<unsigned>(LevelSceneLayer::count)) : LevelSceneLayer::particles;
        return queue.addFixedScene(images[ordinal % images.size()], 1, layer);
    };
    std::array<QuadBatch::Handle, 80> ropes;
    std::array<QuadBatch::Handle, 60> particles;
    std::array<QuadBatch::Handle, 4> extra{};
    std::array<QuadBatch::Handle, 14> glyphStorage;
    auto glyphs = std::span(glyphStorage).first(singleGlyph ? 1 : glyphStorage.size());
    std::array<LevelPopupLayer, 2> layers{{{images.back()->uniqueId(), singleGlyph ? 1u : 8u}, {images[1]->uniqueId(), 6}}};
    const auto addGlyph = [&](std::size_t index) {
        return queue.addFixedPopup(index < layers.front().glyphs ? images.back() : images[1]);
    };
    const auto popupGroups = std::span<const LevelPopupLayer>(layers).first(animatedPopups ? (singleGlyph ? 1 : 2) : 0);
    for (unsigned i = 0; i < ropes.size(); ++i) {
        ropes[i] = addRope(uniqueRopes ? i * 4 : i * 17 % 33);
        if (!ropeOnly && i < particles.size()) particles[i] = addParticle();
    }
    if (animatedPopups)
        for (std::size_t i = 0; i < glyphs.size(); ++i) glyphs[i] = addGlyph(i);
    queue.prepare(0, 0, {}, false, {}, {}, popupGroups);
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    QuadBatch::Handle foregroundPrefix = 0;
    for (unsigned frame = 0; frame < frames; ++frame) {
        if (movingSceneStart) {
            if (foregroundPrefix) queue.remove(std::exchange(foregroundPrefix, 0));
            else foregroundPrefix = queue.addQuad(images.front(), {}, true, 0, 1020.0f);
        }
        if (ropeEditPeriod && frame % ropeEditPeriod == 0) {
            const auto edit = frame / ropeEditPeriod;
            auto& rope = ropes[edit * 17 % ropes.size()];
            queue.remove(rope);
            const auto index = edit * 17 % ropes.size();
            rope = addRope(uniqueRopes ? static_cast<unsigned>(index * 4 + ((edit / ropes.size()) & 1 ? 0 : 400)) :
                (edit * 11) % 64);
        }
        if (ropeOnly) {
            if (extra[0]) queue.remove(std::exchange(extra[0], 0));
            else extra[0] = addRope(800);
        } else if (!stableScene) {
            for (unsigned i = 0; i < extra.size(); ++i) {
                auto& particle = varyCount ? extra[i] : particles[(frame * 29 + i * 11) % particles.size()];
                if (particle) queue.remove(particle);
                particle = !varyCount || (frame & 1) ? addParticle() : 0;
            }
        }
        if (animatedPopups) {
            const auto index = frame % glyphs.size();
            queue.remove(glyphs[index]);
            glyphs[index] = addGlyph(index);
        }
        queue.prepare(0, 0, {}, false, {}, {}, popupGroups);
        const auto ranks = queue.packedRanks();
        if (sceneBatches) {
            const auto consume = [&](const QuadDrawBatch& batch) {
                hash(checksum, batch.material.textureId);
                hash(checksum, batch.first);
                hash(checksum, batch.count);
            };
            const auto firstScene = ropes.size() + (foregroundPrefix != 0);
            if (variant == "after") {
                for (auto batch : queue.fixedSceneBatches(firstScene)) {
                    batch.first += firstScene;
                    consume(batch);
                }
            } else {
                const auto end = firstScene + queue.fixedSceneCount();
                for (auto first = firstScene; first < end;) {
                    const auto& material = queue.materialAt(first);
                    auto next = first + 1;
                    while (next < end && queue.materialAt(next) == material) ++next;
                    consume({material, first, next - first});
                    first = next;
                }
            }
        }
        if (!round) for (const auto rank : ranks) hash(checksum, rank);
        hash(checksum, queue.orderedHandle(frame % ropes.size()));
        hash(checksum, queue.hasPreviousRanks());
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    for (const auto rank : queue.packedRanks()) hash(checksum, rank);
    std::printf("%.*s,%u,%.*s,0x4000,%.3f,%llu\n", static_cast<int>(name.size()), name.data(), round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames, static_cast<unsigned long long>(checksum));
}

void verifyStageEditHandoff() {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    for (unsigned ropes : {0u, 5u}) {
        for (unsigned cut = 0; cut <= 9; ++cut) {
            QuadBatch direct, shared;
            std::vector<QuadBatch::Handle> actors;
            for (auto* queue : {&direct, &shared})
                for (unsigned i = 0; i < ropes; ++i) queue->addIndexedRope(image, i % 2);
            const auto add = [&](unsigned group) {
                const auto layer = static_cast<LevelSceneLayer>(group);
                const auto handle = direct.addFixedScene(image, group % 2, layer);
                if (handle != shared.addFixedScene(image, group % 2, layer))
                    throw std::logic_error("Scene handle mismatch");
                actors.push_back(handle);
                for (auto* queue : {&direct, &shared})
                    queue->setColor(handle, {std::uint8_t(handle), 0, 0, 255});
            };
            const auto remove = [&](unsigned index) {
                direct.remove(actors[index]);
                shared.remove(actors[index]);
                actors[index] = actors.back();
                actors.pop_back();
            };
            const auto check = [&] {
                if (!direct.prepareDirectScene()) throw std::logic_error("Missing edited scene");
                shared.prepare();
                for (unsigned i = 0; i < shared.size(); ++i)
                    if (direct.directArtworkQuadAt(i).corner(0).rgba != shared.quadAt(i).corner(0).rgba)
                        throw std::logic_error("Stage edit changed peer order");
            };
            for (unsigned i = 0; i < 24; ++i) add(i % 3);
            check();
            // The first removal moves a member across groups. Interrupt
            // the edit on either side of the eight-slot transfer limit.
            for (unsigned i = 0; i < cut; ++i) remove(i ? unsigned(actors.size() - 1) : 0);
            if (cut >= 4) {
                for (unsigned i = 0; i < cut; ++i) add(1 + i % 2);
                check();
                // A low-key survivor is displaced by a high-key tail.
                remove(3);
                add(2);
                check();
            }
            direct.prepare();
            shared.prepare();
            if (!std::ranges::equal(direct.packedRanks(), shared.packedRanks()) ||
                    direct.hasPreviousRanks() != shared.hasPreviousRanks())
                throw std::logic_error("Interrupted stage edit changed handoff");
        }
    }
}

void verifyStageGapIndex() {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const std::array images{textures.adopt(1, 1, 0), textures.adopt(1, 1, 0)};
    for (const auto count : {64u, 129u, 257u, 4098u}) {
        QuadBatch queue;
        std::vector<QuadBatch::Handle> handles(count);
        std::vector<unsigned> order(count);
        std::iota(order.begin(), order.end(), 0u);
        const auto add = [&](unsigned i, unsigned group) {
            handles[i] = queue.addFixedScene(images[group % 2], 0, static_cast<LevelSceneLayer>(group / 2));
            queue.setColor(handles[i], {std::uint8_t(i), std::uint8_t(i >> 8), 0, 255});
        };
        for (unsigned i = 0; i < count; ++i) add(i, i % 6);
        const auto check = [&] {
            if (!queue.prepareDirectScene()) throw std::logic_error("Missing stage gap index");
            std::stable_sort(order.begin(), order.end(), [&](auto a, auto b) {
                return queue.sortKeyForHandle(handles[a]) < queue.sortKeyForHandle(handles[b]);
            });
            for (unsigned i = 0; i < count; ++i) {
                const auto color = queue.directArtworkQuadAt(i).corner(0).rgba;
                if (color[0] + 256u * color[1] != order[i])
                    throw std::logic_error("Stage gap changed peer order");
            }
        };
        check();
        // Exercise both sides of the gap limit, then change the keys.
        for (auto edits : {3u, 31u, 32u, count == 129 ? 33u : 16u}) {
            for (auto i = count; i > count - edits; --i) queue.remove(handles[i - 1]);
            for (auto i = count - edits; i < count; ++i) add(i, i % 6);
            check();
        }
        for (auto edits : {16u, 17u, 32u, 3u, count, count - 1, 2u, 19u}) {
            for (auto i = count; i > count - edits; --i) queue.remove(handles[i - 1]);
            for (auto i = count - edits; i < count; ++i) add(i, (i * 5 + edits) % 4 + 1);
            check();
        }
        queue.prepare();
        if (!std::ranges::equal(queue.packedRanks(), order))
            throw std::logic_error("Stage gap changed handoff");
    }
}

void verifyRetainedStagePeers() {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    for (unsigned ropes : {0u, 7u}) {
        for (unsigned cut = 0; cut < 5; ++cut) {
            QuadBatch direct, shared;
            std::array<QuadBatch::Handle, 12> actors{};
            std::array<QuadBatch::Handle, 3> score{};
            const auto add = [&](unsigned i, unsigned group) {
                for (auto* queue : {&direct, &shared}) {
                    auto& handle = i < actors.size() ? actors[i] : score[i - actors.size()];
                    handle = i < actors.size()
                        ? queue->addFixedScene(image, i % 2, static_cast<LevelSceneLayer>(group))
                        : queue->addFixedText(image, LevelTextStage::score, false);
                    queue->setColor(handle, {std::uint8_t(i + 1), std::uint8_t(group), 0, 255});
                }
            };
            const auto remove = [&](auto handle) {
                direct.remove(handle);
                shared.remove(handle);
            };
            for (auto* queue : {&direct, &shared})
                for (unsigned i = 0; i < ropes; ++i) queue->addIndexedRope(image, i % 3);
            for (unsigned frame = 0; frame < 10; ++frame) {
                const auto first = frame ? 8u : 0u;
                if (frame) {
                    for (auto handle : score | std::views::reverse) remove(handle);
                    for (auto i = actors.size(); i > first; --i) remove(actors[i - 1]);
                }
                for (auto i = first; i < actors.size() + score.size(); ++i)
                    add(i, (i + frame) % 3);
                if (!direct.prepareDirectScene({}, score)) throw std::logic_error("Missing retained peer stage");
                shared.prepare(0, 0, {}, false, score);
                std::array<QuadVertex2D, 88> vertices{};
                direct.copyDirectArtworkVertices(0, direct.size(), vertices.data());
                for (unsigned i = 0; i < direct.size(); ++i) {
                    const auto expected = shared.quadAt(i).corner(0).rgba;
                    if (vertices[4 * i].rgba != expected || direct.directArtworkQuadAt(i).corner(0).rgba != expected ||
                            direct.directArtworkMaterialAt(i) != shared.materialAt(i))
                        throw std::logic_error("Retained stage changed transparent peers");
                }
            }
            if (cut == 1 || cut == 2) remove(actors[1]);
            if (cut == 2) add(1, 0);
            if (cut == 3) {
                for (auto* queue : {&direct, &shared}) queue->addIndexedRope(image, 0);
            }
            if (cut == 4) {
                for (auto* queue : {&direct, &shared}) queue->addFixedTail(image);
                if (!direct.prepareDirectScene({}, score)) throw std::logic_error("Missing pause after retained peers");
            }
            direct.prepare(0, 0, {}, false, score);
            shared.prepare(0, 0, {}, false, score);
            if (!std::ranges::equal(direct.packedRanks(), shared.packedRanks()) ||
                    direct.hasPreviousRanks() != shared.hasPreviousRanks())
                throw std::logic_error("Retained stage lost shared handoff");
        }
    }
}

void verifyDeferredStageEdits() {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    // Exercise two reversed pairs and repeated exchanges. Hand off after
    // each edit and during the last one.
    for (auto [layout, stop] : std::views::cartesian_product(
            std::array{std::array{2u, 0u, 1u, 2u, 1u}, std::array{2u, 0u, 1u, 0u, 1u}},
            std::views::iota(1u, 8u))) {
        QuadBatch indexed, reference;
        std::vector<QuadBatch::Handle> members;
        const auto add = [&](unsigned layer) {
            const auto key = static_cast<LevelSceneLayer>(layer);
            const auto handle = indexed.addFixedScene(image, 0, key);
            reference.addFixedScene(image, 0, key);
            indexed.setColor(handle, {std::uint8_t(handle), 0, 0, 255});
            return handle;
        };
        const auto check = [&] {
            if (!indexed.prepareDirectScene()) throw std::logic_error("Missing stage peer index");
            reference.prepare();
            for (unsigned i = 0; i < indexed.size(); ++i)
                if (indexed.directArtworkQuadAt(i).corner(0).rgba[0] != reference.orderedHandle(i))
                    throw std::logic_error("Stage exchange changed peer order");
        };
        for (auto layer : layout) members.push_back(add(layer));
        check();
        constexpr std::array edits{0u, 1u, 2u, 3u, 4u, 0u, 1u};
        for (unsigned i = 0; i < stop; ++i) {
            auto& handle = members[edits[i]];
            indexed.remove(handle);
            reference.remove(handle);
            if (stop == edits.size() && i + 1 == stop) break;
            handle = add(i == 5 ? 1u : layout[edits[i]]);
            check();
        }
        indexed.prepare();
        reference.prepare();
        if (!std::ranges::equal(indexed.packedRanks(), reference.packedRanks()) ||
                indexed.hasPreviousRanks() != reference.hasPreviousRanks())
            throw std::logic_error("Stage peer handoff changed order");
    }
    // A particle inherits a rope slot ahead of its transparent peers.
    // Interrupt the transfer at different points to exercise rank handoff.
    for (unsigned scenario = 0; scenario < 5; ++scenario) {
        QuadBatch direct, shared;
        const auto add = [&](bool rope, unsigned key = 0) {
            const auto append = [&](QuadBatch& queue) {
                const auto handle = rope ? queue.addIndexedRope(image, key)
                    : queue.addFixedScene(image, key, LevelSceneLayer::particles);
                queue.setColor(handle, {std::uint8_t(handle), 0, 0, 255});
                return handle;
            };
            const auto handle = append(direct);
            if (append(shared) != handle) throw std::logic_error("Mismatched transfer handles");
            return handle;
        };
        const auto remove = [&](auto handle) {
            direct.remove(handle);
            shared.remove(handle);
        };
        const auto check = [&] {
            if (!direct.prepareDirectScene()) throw std::logic_error("Missing rope transfer");
            shared.prepare();
            for (unsigned rank = 0; rank < direct.size(); ++rank)
                if (direct.directArtworkQuadAt(rank).corner(0).rgba != shared.quadAt(rank).corner(0).rgba)
                    throw std::logic_error("Rope transfer changed transparent order");
        };
        const auto first = add(false);
        const auto rope = add(true, 1);
        const auto second = add(false);
        add(true);
        add(true, 1);
        add(false);
        check();
        remove(rope);
        if (scenario != 0) {
            if (scenario == 1) {
                remove(second);
                add(false);
            }
            add(false, scenario == 2 ? 1 : 0);
            if (scenario == 3) {
                add(false);
                remove(second);
            }
            check();
            add(false);
            remove(first);
            check();
        }
        direct.prepare();
        shared.prepare();
        if (!std::ranges::equal(direct.packedRanks(), shared.packedRanks()) ||
                direct.hasPreviousRanks() != shared.hasPreviousRanks())
            throw std::logic_error("Rope transfer changed shared order");
    }
    // Remove score glyphs filled by particle tails, then let the new
    // glyphs fill particle slots. Repeat same-key removals on the result.
    for (unsigned width : {1u, 2u, 3u, 5u, 7u, 8u, 9u}) {
        QuadBatch direct, shared;
        std::vector<QuadBatch::Handle> particles, score;
        const auto add = [&](bool text) {
            for (auto* queue : {&direct, &shared}) {
                const auto handle = text ? queue->addFixedText(image, LevelTextStage::score, false)
                    : queue->addFixedScene(image, 0, LevelSceneLayer::particles);
                queue->setColor(handle, {std::uint8_t(handle), 0, 0, 255});
                if (queue == &direct) (text ? score : particles).push_back(handle);
            }
        };
        const auto remove = [&](auto handle) {
            direct.remove(handle);
            shared.remove(handle);
        };
        const auto check = [&] {
            if (!direct.prepareDirectScene({}, score)) throw std::logic_error("Missing transferred stages");
            shared.prepare(0, 0, {}, false, score);
            for (unsigned rank = 0; rank < direct.size(); ++rank)
                if (direct.directArtworkQuadAt(rank).corner(0).rgba != shared.quadAt(rank).corner(0).rgba)
                    throw std::logic_error("Stage transfer changed glyph or particle order");
        };
        for (auto* queue : {&direct, &shared})
            for (unsigned i = 0; i < 6; ++i) queue->addIndexedRope(image, i % 2);
        for (unsigned i = 0; i < 12; ++i) add(false);
        for (unsigned i = 0; i < width; ++i) add(true);
        for (unsigned i = 0; i < 12; ++i) add(false);
        check();
        for (auto handle : score) remove(handle);
        score.clear();
        for (unsigned i = 0; i < width; ++i) add(false);
        for (unsigned i = 0; i < width; ++i) add(true);
        for (unsigned i = 0; i < width; ++i) remove(particles[i]);
        check();
        for (unsigned i = 0; i < 5; ++i) {
            add(false);
            remove(particles[width + i]);
            check();
        }
        direct.prepare(0, 0, {}, false, score);
        if (!std::ranges::equal(direct.packedRanks(), shared.packedRanks()) ||
                direct.hasPreviousRanks() != shared.hasPreviousRanks())
            throw std::logic_error("Stage transfer changed shared order");
    }
    // Follow every two-slot transition by either another pair or a wider
    // replacement, including previous rotations in two distinct groups.
    for (auto [sequence, width] : std::views::cartesian_product(
            std::views::iota(0u, 729u), std::array{2u, 3u, 5u})) {
        QuadBatch indexed, reference;
        const auto add = [&](unsigned slot, unsigned layer) {
            const auto handle = indexed.addFixedScene(image, slot % 2, static_cast<LevelSceneLayer>(layer));
            reference.addFixedScene(image, slot % 2, static_cast<LevelSceneLayer>(layer));
            indexed.setColor(handle, {std::uint8_t(slot), 0, 0, 255});
            return handle;
        };
        std::array<QuadBatch::Handle, 8> handles{};
        for (unsigned i = 0; i < 6; ++i) handles[i] = add(i, i % 3);
        auto pattern = sequence;
        for (unsigned frame = 0; frame < 3; ++frame) {
            const auto first = frame == 2 ? 8 - width : 6u;
            if (frame) {
                for (auto handle : std::span(handles).subspan(first) | std::views::reverse) {
                    indexed.remove(handle);
                    reference.remove(handle);
                }
            }
            for (unsigned i = first; i < 6; ++i) handles[i] = add(i, (sequence + i) % 3);
            for (unsigned i = 6; i < 8; ++i) {
                handles[i] = add(i, pattern % 3);
                pattern /= 3;
            }
            reference.prepare();
            if (!indexed.prepareDirectScene()) throw std::logic_error("Missing stage pair");
            for (unsigned rank = 0; rank < indexed.size(); ++rank)
                if (indexed.directArtworkQuadAt(rank).corner(0).rgba[0] != reference.packedRanks()[rank])
                    throw std::logic_error("Wrong stage pair sequence " + std::to_string(sequence));
        }
        indexed.prepare();
        if (!std::ranges::equal(indexed.packedRanks(), reference.packedRanks()) ||
                indexed.hasPreviousRanks() != reference.hasPreviousRanks())
            throw std::logic_error("Stage pair changed shared order");
    }
    for (unsigned ropes : {0u, 3u}) {
        for (unsigned changed : {1u, 3u, 6u}) {
            QuadBatch indexed, reference;
            std::array<QuadBatch::Handle, 6> actors{};
            for (auto* queue : {&indexed, &reference})
                for (unsigned i = 0; i < ropes; ++i) queue->addIndexedRope(image, i % 2);
            const auto replace = [&](unsigned frame) {
                const auto first = frame ? actors.size() - changed : 0;
                for (auto i = actors.size(); i > first && frame; --i) {
                    indexed.remove(actors[i - 1]);
                    reference.remove(actors[i - 1]);
                }
                for (auto i = first; i < actors.size(); ++i) {
                    const auto layer = (i + frame / 3) % 3 ? LevelSceneLayer::particles : LevelSceneLayer::bugsAndSparks;
                    for (auto* queue : {&indexed, &reference}) {
                        actors[i] = queue->addFixedScene(image, (frame + i) % 2, layer);
                        queue->setColor(actors[i], {std::uint8_t(frame * 6 + i), 0, 0, 255});
                    }
                }
            };
            for (unsigned frame = 0; frame < 18; ++frame) {
                replace(frame);
                if (!indexed.prepareDirectScene()) throw std::logic_error("Missing stage replacement");
                reference.prepare();
                std::array<QuadVertex2D, 36> vertices{};
                indexed.copyDirectArtworkVertices(0, indexed.size(), vertices.data());
                for (unsigned rank = 0; rank < indexed.size(); ++rank)
                    if (vertices[rank * 4].rgba != reference.quadAt(rank).corner(0).rgba ||
                            indexed.directArtworkMaterialAt(rank) != reference.materialAt(rank))
                        throw std::logic_error("Stage replacement changed blend order");
            }
            replace(18);
            indexed.prepare();
            reference.prepare();
            if (!std::ranges::equal(indexed.packedRanks(), reference.packedRanks()) ||
                    indexed.hasPreviousRanks() != reference.hasPreviousRanks())
                throw std::logic_error("Stage replacement changed shared order");
        }
    }
    QuadBatch direct, shared;
    // Keep the suffix size constant while alternating a moved pause slot,
    // a pair of scene sprites and a larger tie group.
    for (unsigned actors : {2u, 5u}) {
        QuadBatch indexed, reference;
        std::array<QuadBatch::Handle, 5> handles{};
        for (auto* queue : {&indexed, &reference}) {
            for (unsigned i = 0; i < 8; ++i) queue->addIndexedRope(image, (7 - i) % 3);
            for (unsigned i = 0; i < actors; ++i) {
                handles[i] = queue->addFixedScene(image, 1, LevelSceneLayer::particles);
                queue->setColor(handles[i], {std::uint8_t(100 + i), 0, 0, 255});
            }
            queue->addFixedTail(image);
        }
        for (unsigned frame = 0; frame < 32; ++frame) {
            if (!indexed.prepareDirectScene()) throw std::logic_error("Missing suffix stage");
            reference.prepare();
            for (unsigned rank = 8; rank < reference.size(); ++rank) {
                if (indexed.directArtworkQuadAt(rank).corner(0).rgba != reference.quadAt(rank).corner(0).rgba)
                    throw std::logic_error("Suffix-only edit changed scene ties");
            }
            const auto removed = handles[frame % actors];
            for (auto* queue : {&indexed, &reference}) {
                queue->remove(removed);
                const auto handle = queue->addFixedScene(image, 1, LevelSceneLayer::particles);
                handles[frame % actors] = handle;
                queue->setColor(handle, {std::uint8_t(frame), 0, 0, 255});
            }
        }
        indexed.prepare();
        reference.prepare();
        if (!std::ranges::equal(indexed.packedRanks(), reference.packedRanks()) ||
                indexed.hasPreviousRanks() != reference.hasPreviousRanks())
            throw std::logic_error("Suffix-only edits changed shared handoff");
    }
    std::array<QuadBatch::Handle, 8> ropes{};
    QuadBatch::Handle particle{};
    for (auto* queue : {&direct, &shared}) {
        for (unsigned i = 0; i < ropes.size(); ++i) {
            ropes[i] = queue->addIndexedRope(image, (i * 3) % 4);
            queue->setColor(ropes[i], {std::uint8_t(i + 1), 0, 0, 255});
        }
        particle = queue->addFixedScene(image, 1, LevelSceneLayer::particles);
        queue->addFixedTail(image);
    }
    const auto check = [&] {
        if (!direct.prepareDirectScene()) throw std::logic_error("Expected deferred scene edits");
        shared.prepare();
        for (unsigned i = 0; i < shared.size(); ++i) {
            if (direct.directArtworkMaterialAt(i) != shared.materialAt(i) ||
                    direct.directArtworkQuadAt(i).corner(0).rgba != shared.quadAt(i).corner(0).rgba)
                throw std::logic_error("Deferred scene edit changed rope or pause position");
        }
    };
    check();
    for (unsigned frame = 0; frame < 32; ++frame) {
        const auto oldParticle = particle;
        const auto index = frame % ropes.size();
        const auto oldRope = ropes[index];
        for (auto* queue : {&direct, &shared}) {
            if (oldParticle) queue->remove(oldParticle);
            particle = frame % 4 == 0 ? 0 : queue->addFixedScene(image, 1, LevelSceneLayer::particles);
            if (frame % 4 == 2) {
                queue->remove(oldRope);
                ropes[index] = queue->addIndexedRope(image, frame % 3);
                queue->setColor(ropes[index], {std::uint8_t(frame + 20), 0, 0, 255});
            }
        }
        check();
    }
    direct.remove(particle);
    shared.remove(particle);
    direct.prepare();
    shared.prepare();
    if (!std::ranges::equal(direct.packedRanks(), shared.packedRanks()) ||
            direct.hasPreviousRanks() != shared.hasPreviousRanks())
        throw std::logic_error("Deferred scene handoff changed shared ranks");
}

void verifyRetainedOrderHandoff() {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    QuadBatch direct, shared;
    const std::array popups{LevelPopupLayer{image->uniqueId(), 2}};
    QuadBatch::Handle pause{}, glyph{};
    for (auto* queue : {&direct, &shared}) {
        queue->addFixedScene(image, 0, LevelSceneLayer::particles);
        queue->addIndexedRope(image, 1);
        queue->addIndexedRope(image, 1);
        queue->addFixedPopup(image);
        pause = queue->addFixedTail(image);
        glyph = queue->addFixedPopup(image);
    }
    for (unsigned frame = 0; frame < 32; ++frame) {
        const bool editPause = frame % 4 == 3;
        auto& handle = editPause ? pause : glyph;
        const auto removed = handle;
        for (auto* queue : {&direct, &shared}) {
            queue->remove(removed);
            handle = editPause ? queue->addFixedTail(image) : queue->addFixedPopup(image);
            queue->setColor(handle, {std::uint8_t(frame + 1), 0, 0, 255});
        }
        if (!direct.prepareDirectScene({}, {}, {}, popups)) throw std::logic_error("Missing retained stage");
        shared.prepare(0, 0, {}, false, {}, {}, popups);
        std::array<QuadVertex2D, 24> actual{}, expected{};
        direct.copyDirectArtworkVertices(0, direct.size(), actual.data());
        shared.copyFixedIndexedVertices(0, shared.size(), expected.data());
        if (std::memcmp(actual.data(), expected.data(), sizeof(actual)))
            throw std::logic_error("Retained order changed popup or pause vertices");
    }
    direct.prepare(0, 0, {}, false, {}, {}, popups);
    if (!std::ranges::equal(direct.packedRanks(), shared.packedRanks()))
        throw std::logic_error("Retained order changed shared handoff");
}

void verifyIndexedHudEdits() {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    QuadBatch direct, shared;
    std::array<QuadBatch::Handle, 3> medals{};
    std::array<QuadBatch::Handle, 4> score{};
    std::array<QuadBatch::Handle, 25> caption{};
    std::array<QuadBatch::Handle, 4> actors{};
    for (auto* queue : {&direct, &shared}) {
        for (auto& actor : actors) actor = queue->addFixedScene(image, 0, LevelSceneLayer::particles);
        for (auto& medal : medals) medal = queue->addFixedHud(image, LevelHudLayer::medals);
        score[0] = queue->addFixedText(image, LevelTextStage::score);
        score[2] = queue->addFixedText(image, LevelTextStage::score, true);
        score[3] = queue->addFixedText(image, LevelTextStage::score);
        for (auto& glyph : caption) glyph = queue->addFixedText(image, LevelTextStage::caption);
        queue->addFixedTail(image);
    }
    for (unsigned frame = 0; frame < 96; ++frame) {
        const auto actor = actors[frame % actors.size()];
        const auto medal = medals[frame % medals.size()];
        const auto glyph = caption[frame % caption.size()];
        for (auto* queue : {&direct, &shared}) {
            queue->remove(actor);
            queue->remove(medal);
            queue->remove(glyph);
            caption[frame % caption.size()] = queue->addFixedText(image, LevelTextStage::caption);
            actors[frame % actors.size()] = queue->addFixedScene(image, 0, LevelSceneLayer::particles);
            medals[frame % medals.size()] = queue->addFixedHud(image, LevelHudLayer::medals);
            for (auto handle : medals) queue->setColor(handle, {std::uint8_t(handle), 0, 0, 255});
            for (auto handle : score) if (handle) queue->setColor(handle, {std::uint8_t(handle), 0, 0, 255});
            for (auto handle : caption) queue->setColor(handle, {std::uint8_t(handle), 0, 0, 255});
        }
        const auto& counts = direct.fixedStageCounts();
        if (counts.hudSize() != medals.size() || counts.tilt || counts.text.score != 3 ||
                counts.text.caption != caption.size() || counts.text.popups)
            throw std::logic_error("Stage counts drifted after replacing fixed HUD members");
        if (!direct.prepareDirectStages())
            throw std::logic_error("Expected indexed HUD submission");
        shared.prepare(0, 0, caption, true, score, medals);
        for (std::size_t i = actors.size(); i + 1 < shared.size(); ++i)
            if (direct.directArtworkQuadAt(i).corner(0).rgba != shared.quadAt(i).corner(0).rgba)
                throw std::logic_error("HUD slot replacement changed the glyph or medal order");
    }
}

void verifySceneAcrossRopeEdits() {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    QuadBatch direct, shared;
    const auto check = [&](unsigned popupCount) {
        const std::array layers{LevelPopupLayer{image->uniqueId(), popupCount}};
        if (direct.fixedStageCounts().text.popups != popupCount || !direct.prepareDirectStages())
            throw std::logic_error("Expected direct scene with popup swaps");
        shared.prepare(0, 0, {}, false, {}, {}, layers);
        std::array<QuadVertex2D, 40> actual{}, expected{};
        direct.copyDirectArtworkVertices(0, direct.size(), actual.data());
        shared.copyFixedIndexedVertices(0, shared.size(), expected.data());
        if (std::memcmp(actual.data(), expected.data(), sizeof(actual)))
            throw std::logic_error("Scene or popup order changed after rope swaps");
    };
    std::array<QuadBatch::Handle, 3> ropes;
    QuadBatch::Handle sceneSlot{}, popupSlot{};
    for (auto* queue : {&direct, &shared}) {
        for (unsigned i = 0; i < 3; ++i) {
            auto scene = queue->addFixedScene(image, 0, LevelSceneLayer::particles);
            sceneSlot = scene;
            queue->setColor(scene, {static_cast<std::uint8_t>(10 + i), 0, 0, 255});
            ropes[i] = queue->addIndexedRope(image, i % 2);
            queue->setColor(ropes[i], {static_cast<std::uint8_t>(20 + i), 0, 0, 255});
        }
        queue->setColor(queue->addFixedPopup(image), {31, 0, 0, 255});
        queue->setColor(queue->addFixedPopup(image), {32, 0, 0, 255});
    }
    check(2);
    for (auto* queue : {&direct, &shared}) {
        queue->remove(ropes[0]);
        queue->remove(ropes[1]);
        queue->setColor(queue->addIndexedRope(image, 0), {41, 0, 0, 255});
        queue->setColor(queue->addIndexedRope(image, 2), {42, 0, 0, 255});
    }
    check(2);
    for (auto* queue : {&direct, &shared}) {
        queue->remove(ropes[2]);
        popupSlot = queue->addFixedPopup(image);
        queue->setColor(popupSlot, {33, 0, 0, 255});
    }
    check(3);
    // The last two slots start in reverse order, then acquire the same key.
    for (auto* queue : {&direct, &shared}) {
        for (unsigned i = 0; i < 2; ++i) {
            const auto handle = queue->addIndexedRope(image, 4 - i);
            queue->setColor(handle, {static_cast<std::uint8_t>(50 + i), 0, 0, 255});
            ropes[i] = handle;
        }
    }
    const std::array layers{LevelPopupLayer{image->uniqueId(), 3}};
    check(3);
    for (auto* queue : {&direct, &shared}) {
        queue->remove(ropes[1]);
        queue->remove(ropes[0]);
        queue->remove(popupSlot);
        queue->remove(sceneSlot);
        queue->setColor(queue->addFixedScene(image, 0, LevelSceneLayer::ropeEnds), {63, 0, 0, 255});
        queue->setColor(queue->addFixedPopup(image), {64, 0, 0, 255});
        queue->setColor(queue->addIndexedRope(image, 1), {61, 0, 0, 255});
        queue->setColor(queue->addIndexedRope(image, 1), {62, 0, 0, 255});
    }
    check(3);
    if (direct.directArtworkQuadAt(1).corner(0).rgba[0] != 62)
        throw std::logic_error("Expected inherited reverse order for the only pair");
    for (auto* queue : {&direct, &shared}) {
        const auto extra = queue->addIndexedRope(image, 1);
        queue->remove(extra);
    }
    check(3);
    if (direct.directArtworkQuadAt(1).corner(0).rgba[0] != 62)
        throw std::logic_error("Transient rope changed the inherited pair");
    direct.prepare(0, 0, {}, false, {}, {}, layers);
    if (!std::ranges::equal(direct.packedRanks(), shared.packedRanks()))
        throw std::logic_error("Rope pair handoff changed the shared ranks");
}

void verifyTailRopeEdits() {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    // Move paired tails across the bitmap word boundary. A partial edit
    // must preserve earlier pair swaps when several sources merge.
    for (unsigned count : {64u, 65u, 127u, 128u, 129u}) {
        QuadBatch direct, reference;
        std::vector<QuadBatch::Handle> handles;
        const auto add = [&](unsigned key) {
            const auto handle = direct.addIndexedRope(image, key);
            reference.addIndexedRope(image, key);
            handles.push_back(handle);
            direct.setColor(handle, {std::uint8_t(handle), 0, 0, 255});
        };
        const auto check = [&] {
            if (!direct.prepareDirectScene()) throw std::logic_error("Missing pair stage");
            reference.prepare();
            for (unsigned i = 0; i < count; ++i)
                if (direct.directArtworkQuadAt(i).corner(0).rgba[0] != reference.orderedHandle(i))
                    throw std::logic_error("Pair word boundary changed blend order");
        };
        const unsigned pairs = count / 2;
        if (count % 2) add(0);
        for (unsigned i = 0; i < pairs; ++i) add(i + 1);
        for (unsigned i = 0; i < pairs; ++i) add(i + 1);
        check();
        for (unsigned frame = 0; frame < 4; ++frame) {
            const auto edits = frame == 2 ? 3u : pairs;
            for (unsigned i = 0; i < edits; ++i) {
                direct.remove(handles.back());
                reference.remove(handles.back());
                handles.pop_back();
            }
            for (unsigned i = 0; i < edits; ++i)
                add(frame == 2 ? 1u : (i + frame + 1) % pairs + 1);
            check();
        }
        direct.prepare();
        if (!std::ranges::equal(direct.packedRanks(), reference.packedRanks()))
            throw std::logic_error("Pair handoff lost inherited order");
    }
    for (unsigned count : {63u, 64u, 65u, 127u, 128u, 129u, 512u, 4096u, 4097u}) {
        QuadBatch direct, reference;
        std::vector<QuadBatch::Handle> handles;
        const auto add = [&](unsigned key) {
            const auto handle = direct.addIndexedRope(image, key);
            reference.addIndexedRope(image, key);
            const auto slot = handles.size();
            direct.setColor(handle, {std::uint8_t(slot), std::uint8_t(slot >> 8), 0, 255});
            handles.push_back(handle);
        };
        for (unsigned i = 0; i < count; ++i) add(i % 11);
        for (unsigned frame = 0; frame < 48; ++frame) {
            const auto edits = 1 + (frame * 17) % std::min(count, 73u);
            for (unsigned i = 0; i < edits; ++i) {
                direct.remove(handles.back());
                reference.remove(handles.back());
                handles.pop_back();
            }
            for (unsigned i = 0; i < edits; ++i)
                add(frame % 3 == 0 ? 3u : (i * 7 + frame) % 11);
            reference.prepare();
            if (!direct.prepareDirectScene()) throw std::logic_error("Missing joined rope frame");
            for (unsigned i = 0; i < count; ++i) {
                const auto color = direct.directArtworkQuadAt(i).corner(0).rgba;
                if (color[0] + 256u * color[1] != reference.packedRanks()[i])
                    throw std::logic_error("Joined rope frame lost slot order");
            }
        }
        direct.prepare();
        if (!std::ranges::equal(direct.packedRanks(), reference.packedRanks()) ||
                direct.hasPreviousRanks() != reference.hasPreviousRanks())
            throw std::logic_error("Joined rope frame lost shared order");
    }
    // Both incoming slots can precede, straddle or follow the resident
    // group. Exercise a partial replacement before a shared handoff.
    for (unsigned scenario = 0; scenario < 625; ++scenario) {
        QuadBatch direct, reference;
        const auto add = [&](unsigned key) {
            const auto handle = direct.addIndexedRope(image, key);
            reference.addIndexedRope(image, key);
            direct.setColor(handle, {std::uint8_t(direct.size() - 1), 0, 0, 255});
            return handle;
        };
        const auto remove = [&](auto handle) {
            direct.remove(handle);
            reference.remove(handle);
        };
        const auto check = [&] {
            reference.prepare();
            if (!direct.prepareDirectScene()) throw std::logic_error("Missing merged group");
            for (unsigned i = 0; i < direct.size(); ++i)
                if (direct.directArtworkQuadAt(i).corner(0).rgba[0] != reference.packedRanks()[i])
                    throw std::logic_error("Merged pair changed blend order");
        };
        for (auto key : {0u, 1u, 1u, 2u, 3u, 4u}) add(key);
        auto first = add(scenario % 5);
        auto last = add(scenario / 5 % 5);
        check();
        const auto target = scenario / 25 % 5;
        remove(last);
        remove(first);
        first = add(target);
        last = add(target);
        check();
        remove(last);
        last = add(scenario / 125);
        check();
        remove(last);
        remove(first);
        add(target);
        add(target);
        check();
        direct.prepare();
        if (!std::ranges::equal(direct.packedRanks(), reference.packedRanks()) ||
                direct.hasPreviousRanks() != reference.hasPreviousRanks())
            throw std::logic_error("Merged pair changed shared order");
    }
    for (unsigned width : {1u, 2u, 5u}) {
        for (unsigned removed = 1; removed <= 3 * width; ++removed) {
            QuadBatch direct, reference;
            std::vector<QuadBatch::Handle> handles;
            const auto add = [&](unsigned key) {
                const auto handle = direct.addIndexedRope(image, key);
                reference.addIndexedRope(image, key);
                direct.setColor(handle, {std::uint8_t(handles.size()), 0, 0, 255});
                handles.push_back(handle);
            };
            for (auto key : {0u, 1u, 1u, 2u, 3u, 4u, 4u, 5u}) add(key);
            for (unsigned frame = 0; frame < 6; ++frame) {
                const auto count = frame == 0 ? 0u : frame == 5 ? removed : 3 * width;
                for (unsigned i = 0; i < count; ++i) {
                    direct.remove(handles.back());
                    reference.remove(handles.back());
                    handles.pop_back();
                }
                constexpr unsigned targets[][3] = {
                    {0, 1, 2}, {1, 2, 4}, {1, 2, 4}, {5, 0, 1}, {2, 1, 4}, {3, 4, 3}
                };
                for (unsigned i = 0; i < (frame ? count : 3 * width); ++i)
                    add(targets[frame][i / width]);
                reference.prepare();
                if (!direct.prepareDirectScene()) throw std::logic_error("Missing multiple rope groups");
                for (unsigned i = 0; i < handles.size(); ++i)
                    if (direct.directArtworkQuadAt(i).corner(0).rgba[0] != reference.packedRanks()[i])
                        throw std::logic_error("Multiple rope groups lost blend order");
            }
            direct.prepare();
            if (!std::ranges::equal(direct.packedRanks(), reference.packedRanks()) ||
                    direct.hasPreviousRanks() != reference.hasPreviousRanks())
                throw std::logic_error("Multiple rope groups lost shared order");
        }
    }
    for (unsigned width : {1u, 2u, 5u}) {
        for (unsigned removed = 1; removed <= width + 1; ++removed) {
            QuadBatch direct, reference;
            std::vector<QuadBatch::Handle> handles;
            const auto add = [&](unsigned key) {
                const auto handle = direct.addIndexedRope(image, key);
                reference.addIndexedRope(image, key);
                direct.setColor(handle, {std::uint8_t(handles.size()), 0, 0, 255});
                handles.push_back(handle);
            };
            const auto replace = [&](unsigned count, unsigned key) {
                for (unsigned i = 0; i < count; ++i) {
                    direct.remove(handles.back());
                    reference.remove(handles.back());
                    handles.pop_back();
                }
                for (unsigned i = 0; i < count; ++i) add(key);
            };
            const auto check = [&] {
                reference.prepare();
                if (!direct.prepareDirectScene()) throw std::logic_error("Missing rotated rope group");
                for (unsigned i = 0; i < handles.size(); ++i)
                    if (direct.directArtworkQuadAt(i).corner(0).rgba[0] != reference.packedRanks()[i])
                        throw std::logic_error("Rotated rope group lost blend order");
            };
            for (auto key : {4u, 0u, 4u, 8u, 8u}) add(key);
            for (unsigned i = 0; i < width; ++i) add(0);
            check();
            for (auto key : {4u, 4u, 8u, 0u, 4u}) {
                replace(width, key);
                check();
            }
            replace(removed, 8);
            check();
            direct.prepare();
            if (!std::ranges::equal(direct.packedRanks(), reference.packedRanks()) ||
                    direct.hasPreviousRanks() != reference.hasPreviousRanks())
                throw std::logic_error("Rotated rope group lost shared order");
        }
    }
    QuadBatch queue;
    std::vector<unsigned> keys, order;
    const auto append = [&](unsigned key) {
        const auto handle = queue.addIndexedRope(image, key);
        queue.setColor(handle, {static_cast<std::uint8_t>(keys.size()), 0, 0, 255});
        keys.push_back(key);
        return handle;
    };
    const auto draw = [&] {
        if (order.size() != keys.size()) {
            order.resize(keys.size());
            std::iota(order.begin(), order.end(), 0u);
        }
        std::stable_sort(order.begin(), order.end(), [&](auto a, auto b) { return keys[a] < keys[b]; });
        if (!queue.prepareDirectScene()) throw std::logic_error("Expected direct rope edits");
        for (unsigned i = 0; i < order.size(); ++i)
            if (queue.directArtworkQuadAt(i).corner(0).rgba[0] != order[i])
                throw std::logic_error("Rope edit changed inherited tie order");
    };
    const auto first = append(8);
    for (auto key : {4u, 4u, 0u, 8u}) append(key);
    auto tail = append(4);
    draw();
    for (auto key : {4u, 0u, 8u, 5u, 4096u, 4u, 4u, 0u}) {
        queue.remove(tail);
        keys.pop_back();
        tail = append(key);
        draw();
    }
    queue.remove(tail);
    keys.pop_back();
    draw();
    tail = append(8);
    draw();
    queue.remove(tail);
    keys.pop_back();
    const auto next = append(4);
    const auto moved = append(0);
    draw();
    // Two removals before recording invalidate both original group boundaries.
    const auto remove = [&](auto handle) {
        const auto slot = queue.denseIndex(handle);
        queue.remove(handle);
        keys[slot] = keys.back();
        keys.pop_back();
    };
    remove(first);
    remove(next);
    queue.setColor(moved, {0, 0, 0, 255});
    auto penultimate = append(8);
    tail = append(4);
    draw();
    // The five fixed slots have keys 0,4,4,0,8. Alternate two pairs
    // with a triple after the first pair, including a sparse final key.
    for (auto key : {4096u, 4u, 16u, 8u, 4u, 4096u}) {
        remove(tail);
        remove(penultimate);
        penultimate = append(key);
        tail = append(32);
        draw();
    }
    queue.prepare();
    if (!std::ranges::equal(queue.packedRanks(), order))
        throw std::logic_error("Rope edit changed handoff order");
}

void verifyRopeRankWords() {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    for (const unsigned count : {63u, 64u, 65u, 127u, 128u, 129u, 4096u, 4097u, 8193u}) {
        QuadBatch queue;
        std::vector<unsigned> keys(count), order(count);
        std::iota(order.begin(), order.end(), 0u);
        std::vector<QuadBatch::Handle> handles(count);
        const auto add = [&](unsigned slot, unsigned key) {
            keys[slot] = key;
            handles[slot] = queue.addIndexedRope(image, key);
            queue.setColor(handles[slot], {std::uint8_t(slot), std::uint8_t(slot >> 8), 0, 255});
        };
        for (unsigned i = 0; i < count; ++i) add(i, (i * 7) % 5);
        for (unsigned frame = 0; frame < 32; ++frame) {
            if (frame) {
                for (unsigned tail = count - 1; tail >= count - 2; --tail) {
                    const auto slot = (frame * 13 + tail) % (count - 2);
                    queue.remove(handles[slot]);
                    handles[slot] = handles[tail];
                    keys[slot] = keys[tail];
                    queue.setColor(handles[slot], {std::uint8_t(slot), std::uint8_t(slot >> 8), 0, 255});
                }
                add(count - 2, frame % 5);
                add(count - 1, (frame + 2) % 5);
            }
            std::stable_sort(order.begin(), order.end(), [&](auto a, auto b) { return keys[a] < keys[b]; });
            if (!queue.prepareDirectScene()) throw std::logic_error("Expected compact rope stage");
            for (unsigned i = 0; i < count; ++i) {
                const auto color = queue.directArtworkQuadAt(i).corner(0).rgba;
                if (color[0] + 256u * color[1] != order[i])
                    throw std::logic_error("Compact rope rank boundary changed tie order");
            }
        }
        queue.prepare();
        if (!std::ranges::equal(queue.packedRanks(), order))
            throw std::logic_error("Rope group handoff changed the previous order");
    }
    for (const unsigned count : {128u, 4096u, 4097u, 8193u, 32769u}) {
        QuadBatch queue;
        std::vector<unsigned> order(count);
        std::array<QuadBatch::Handle, 5> handles;
        const std::array<unsigned, 5> positions{64, 0, count - 1, 63, count > 4097 ? 4096u : 65u};
        unsigned key = 0;
        for (unsigned i = 0; i < count - handles.size(); ++i) {
            while (std::ranges::find(positions, key) != positions.end()) ++key;
            queue.addIndexedRope(image, key++ + 2);
        }
        for (unsigned i = 0; i < handles.size(); ++i) {
            handles[i] = queue.addIndexedRope(image, positions[i] + 2);
        }
        if (!queue.prepareDirectScene()) throw std::logic_error("Expected initial rope rank words");
        queue.prepare();
        std::ranges::copy(queue.packedRanks(), order.begin());
        for (unsigned i = 0; i < handles.size(); ++i)
            if (order[positions[i]] != count - handles.size() + i)
                throw std::logic_error("Missing rope rank boundary");
        for (auto i = handles.size(); i; --i) queue.remove(handles[i - 1]);
        for (unsigned i = 0; i < handles.size(); ++i) {
            handles[i] = queue.addIndexedRope(image, 1);
            queue.setColor(handles[i], {static_cast<std::uint8_t>(i + 1), 0, 0, 255});
        }
        if (!queue.prepareDirectScene()) throw std::logic_error("Expected multiword rope group");
        unsigned rank = 0;
        for (const auto slot : order) {
            if (slot < count - handles.size()) continue;
            if (queue.directArtworkQuadAt(rank++).corner(0).rgba[0] != slot - (count - handles.size()) + 1)
                throw std::logic_error("Multiword rope group lost its inherited order");
        }
        // Two separate groups use the same bitmap in one preparation.
        for (auto i = handles.size(); i; --i) queue.remove(handles[i - 1]);
        for (unsigned i = 0; i < handles.size(); ++i) {
            const auto group = i % 2 ? 4u : 1u;
            handles[i] = queue.addIndexedRope(image, group);
            queue.setColor(handles[i], {static_cast<std::uint8_t>(i + 1), 0, 0, 255});
        }
        if (!queue.prepareDirectScene()) throw std::logic_error("Expected reused rope rank words");
        constexpr std::array<unsigned, 7> expected{1, 5, 3, 0, 2, 4, 0};
        for (unsigned i = 0; i < expected.size(); ++i)
            if (queue.directArtworkQuadAt(i).corner(0).rgba[0] != expected[i])
                throw std::logic_error("Rope rank words leaked between groups");
    }
}

void verifyMixedTailHandoff() {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    for (unsigned cut = 0; cut <= 5; ++cut) {
        QuadBatch direct, reference;
        std::vector<QuadBatch::Handle> ropes;
        QuadBatch::Handle scene{};
        const auto add = [&](unsigned key) {
            const auto handle = direct.addIndexedRope(image, key);
            if (reference.addIndexedRope(image, key) != handle) throw std::logic_error("Rope handle mismatch");
            ropes.push_back(handle);
            direct.setColor(handle, {std::uint8_t(handle), 0, 0, 255});
        };
        const auto pop = [&] {
            direct.remove(ropes.back());
            reference.remove(ropes.back());
            ropes.pop_back();
        };
        for (unsigned i = 0; i < 5; ++i) {
            add(i % 3);
            scene = direct.addFixedScene(image, 0, LevelSceneLayer::particles);
            reference.addFixedScene(image, 0, LevelSceneLayer::particles);
            direct.setColor(scene, {std::uint8_t(scene), 0, 0, 255});
        }
        for (unsigned i = 0; i < 8; ++i) add(i % 4);
        for (unsigned frame = 0; frame < 96; ++frame) {
            const auto edits = frame % 8;
            for (unsigned i = 0; i < edits; ++i) pop();
            for (unsigned i = 0; i < edits; ++i) add((frame * 7 + i * 3) % 5);
            if (!direct.prepareDirectScene()) throw std::logic_error("Missing mixed tail stage");
            reference.prepare();
            for (unsigned i = 0; i < direct.size(); ++i)
                if (direct.directArtworkQuadAt(i).corner(0).rgba[0] != reference.orderedHandle(i))
                    throw std::logic_error("Mixed tail changed inherited order");
        }
        pop();
        pop();
        if (cut == 1) add(3);
        if (cut == 2) {
            direct.remove(scene);
            reference.remove(scene);
        }
        if (cut == 3) {
            add(1);
            add(2);
            add(0);
        }
        if (cut == 4) {
            direct.addFixedScene(image, 0, LevelSceneLayer::particles);
            reference.addFixedScene(image, 0, LevelSceneLayer::particles);
        }
        if (cut == 5) {
            while (ropes.size() > 5) pop();
            direct.remove(scene);
            reference.remove(scene);
        }
        direct.prepare();
        reference.prepare();
        if (!std::ranges::equal(direct.packedRanks(), reference.packedRanks()) ||
                direct.hasPreviousRanks() != reference.hasPreviousRanks())
            throw std::logic_error("Partial mixed tail edit changed handoff");
    }
}

void verifySingleTieRunWithScene() {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    QuadBatch direct, shared;
    std::array<QuadBatch::Handle, 3> tail{};
    QuadBatch::Handle actor{};
    for (auto* queue : {&direct, &shared}) {
        for (unsigned i = 0; i < 130; ++i) queue->addIndexedRope(image, i + 2);
        for (unsigned i = 0; i < 4; ++i) {
            actor = queue->addFixedScene(image, 0, LevelSceneLayer::particles);
            queue->setColor(actor, {std::uint8_t(10 + i), 0, 0, 255});
        }
        for (unsigned i = 0; i < tail.size(); ++i)
            tail[i] = queue->addIndexedRope(image, 140 - i);
    }
    const auto check = [&] {
        if (!direct.prepareDirectScene()) throw std::logic_error("Expected indexed rope group");
        shared.prepare();
        for (std::size_t i = 0; i < shared.size(); ++i)
            if (direct.directArtworkQuadAt(i).corner(0).rgba != shared.quadAt(i).corner(0).rgba)
                throw std::logic_error("Single rope tie changed scene order");
    };
    check();
    for (const auto key : {1u, 200u, 50u, 0u}) {
        const auto removed = tail;
        const auto oldActor = actor;
        for (auto* queue : {&direct, &shared}) {
            for (auto handle : removed) queue->remove(handle);
            queue->remove(oldActor);
            actor = queue->addFixedScene(image, 0, LevelSceneLayer::particles);
            queue->setColor(actor, {17, 0, 0, 255});
            for (unsigned i = 0; i < tail.size(); ++i) {
                tail[i] = queue->addIndexedRope(image, key);
                queue->setColor(tail[i], {std::uint8_t(i + 1), 0, 0, 255});
            }
        }
        check();
    }
    direct.prepare();
    if (!std::ranges::equal(direct.packedRanks(), shared.packedRanks()))
        throw std::logic_error("Single rope tie changed handoff ranks");
}

void runSingleTieWithScene(std::string_view variant, unsigned round, unsigned count, unsigned width,
        bool interior = false) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    QuadBatch queue;
    queue.addFixedScene(image, 0, LevelSceneLayer::particles);
    const auto stride = interior ? 2u : 1u;
    for (unsigned i = 0; i < count - width; ++i) queue.addIndexedRope(image, (i + 1) * stride);
    std::vector<QuadBatch::Handle> tail(width);
    const auto add = [&](unsigned i, unsigned key) {
        tail[i] = queue.addIndexedRope(image, key);
        queue.setColor(tail[i], {std::uint8_t(i), 0, 0, 255});
    };
    for (unsigned i = 0; i < width; ++i) add(i, count * stride + width - i);
    if (!queue.prepareDirectScene()) throw std::logic_error("Missing initial rope stage");
    const unsigned iterations = round ? 2048 : 64;
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < iterations; ++frame) {
        for (auto handle : tail | std::views::reverse) queue.remove(handle);
        const bool front = frame % 2 == 0;
        const auto first = interior ? (count - width) * (front ? 1u : 3u) / 4 : (front ? 0u : count - width);
        const auto key = interior ? 2 * first + 1 : (front ? 0u : count);
        for (unsigned i = 0; i < width; ++i) add(i, key);
        if (!queue.prepareDirectScene()) throw std::logic_error("Missing single rope group");
        if (!round) {
            for (unsigned i = 0; i < width; ++i)
                if (queue.directArtworkQuadAt(first + i).corner(0).rgba[0] != width - 1 - i)
                    throw std::logic_error("Reversed rope group changed blend order");
        }
        hash(checksum, queue.directArtworkQuadAt(first).corner(0).rgba[0]);
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    queue.prepare();
    for (auto slot : queue.packedRanks()) hash(checksum, slot);
    std::printf("single_%s_%u_width%u,%u,%.*s,0x4000,%.3f,%llu\n", interior ? "interior" : "scene", count, width, round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / iterations,
        static_cast<unsigned long long>(checksum));
}

enum class TailChange { together, split, merge, partial };

void runGroupJoin(std::string_view variant, unsigned round, unsigned count, unsigned width) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    QuadBatch queue;
    const unsigned groups = count * 3 / 4;
    std::vector<unsigned> keys(count), order(count);
    std::vector<QuadBatch::Handle> handles(count);
    std::iota(order.begin(), order.end(), 0u);
    const auto add = [&](unsigned slot, unsigned key) {
        keys[slot] = key;
        handles[slot] = queue.addIndexedRope(image, key);
        queue.setColor(handles[slot], {std::uint8_t(slot), std::uint8_t(slot >> 8), 0, 255});
    };
    for (unsigned i = 0; i < count; ++i) add(i, i % groups);
    const unsigned iterations = round ? 512 : 64;
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < iterations; ++frame) {
        const auto target = ((frame / 4) * 997 + 1) % groups;
        const auto changed = frame % 4 < 2 ? width : 1u;
        for (unsigned i = 0; i < changed; ++i) queue.remove(handles[count - 1 - i]);
        for (unsigned i = 0; i < changed; ++i) {
            auto key = target;
            if (frame % 4 == 0) key = (target + ((i * 5 + 1) % width) * 7) % groups;
            if (frame % 4 == 2) key = (target + 3) % groups;
            add(count - changed + i, key);
        }
        if (!queue.prepareDirectScene()) throw std::logic_error("Missing joined group");
        if (!round)
            std::stable_sort(order.begin(), order.end(), [&](auto x, auto y) { return keys[x] < keys[y]; });
        for (unsigned i = round ? target : 0; i < count; i += round ? count : 1) {
            const auto color = queue.directArtworkQuadAt(i).corner(0).rgba;
            const unsigned slot = color[0] + 256u * color[1];
            if (!round && slot != order[i]) throw std::logic_error("Wrong joined group order");
            hash(checksum, slot);
        }
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    std::printf("join_%u_width%u,%u,%.*s,0x4000,%.3f,%llu\n", count, width, round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / iterations,
        static_cast<unsigned long long>(checksum));
}

void runWideRopeGroups(std::string_view variant, unsigned round, unsigned count, unsigned groups,
        TailChange change = TailChange::together) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    QuadBatch queue;
    std::vector<unsigned> keys(count), order(count);
    std::iota(order.begin(), order.end(), 0u);
    const auto add = [&](unsigned slot, unsigned key) {
        keys[slot] = key;
        const auto handle = queue.addIndexedRope(image, key);
        queue.setColor(handle, {std::uint8_t(slot), std::uint8_t(slot >> 8), 0, 255});
        return handle;
    };
    for (unsigned i = 0; i < count - 2; ++i) add(i, i % groups);
    auto a = add(count - 2, 0);
    auto b = add(count - 1, 0);
    const unsigned iterations = round ? 512 : 16;
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < iterations; ++frame) {
        queue.remove(b);
        const bool partial = change == TailChange::partial && frame % 2;
        if (!partial) queue.remove(a);
        const auto key = (frame * 997 + 1) % groups;
        if (!partial) a = add(count - 2, key);
        const bool split = change == TailChange::split || (change == TailChange::merge && frame % 2 == 0);
        b = add(count - 1, split ? (key + groups / 2) % groups : key);
        if (!queue.prepareDirectScene()) throw std::logic_error("Expected wide rope stage");
        if (!round)
            std::stable_sort(order.begin(), order.end(), [&](auto x, auto y) { return keys[x] < keys[y]; });
        for (unsigned i = round ? key : 0; i < count; i += round ? count : 1) {
            const auto color = queue.directArtworkQuadAt(i).corner(0).rgba;
            const unsigned slot = color[0] + 256u * color[1];
            if (!round && slot != order[i]) throw std::logic_error("Wrong wide rope order");
            hash(checksum, slot);
        }
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    constexpr std::array names{"wide", "split", "merge", "partial"};
    std::printf("%s_%u_groups%u,%u,%.*s,0x4000,%.3f,%llu\n", names[std::to_underlying(change)], count, groups, round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / iterations,
        static_cast<unsigned long long>(checksum));
}

void runMixedRopeResize(std::string_view variant, unsigned round, unsigned count, unsigned width,
        bool mixed = false, bool trim = false) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    QuadBatch queue;
    std::vector<QuadBatch::Handle> handles;
    std::vector<unsigned> order;
    const auto append = [&](bool scene) {
        const auto i = static_cast<unsigned>(handles.size());
        auto handle = scene ? queue.addFixedScene(image, 0, static_cast<LevelSceneLayer>(i % 3))
                            : queue.addIndexedRope(image, i * 17 % 13);
        handles.push_back(handle);
        queue.setColor(handle, {std::uint8_t(i), std::uint8_t(i >> 8), 0, 255});
    };
    for (unsigned i = 0; i < count; ++i) append(i < count / 2);
    if (!queue.prepareDirectStages()) throw std::logic_error("Missing initial mixed index");
    std::uint64_t checksum = 14695981039346656037ull;
    const auto iterations = round ? frames : 64u;
    const auto removeTail = [&] {
        queue.remove(handles.back());
        handles.pop_back();
    };
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < iterations; ++frame) {
        for (unsigned i = 0; i < width; ++i) {
            if (frame % 2 == 0) append(mixed && (i + frame / 2) % 2);
            else removeTail();
        }
        if (trim && frame % 2 == 0) {
            append((width + frame / 2) % 2 != 0);
            if (frame % 4 == 0) removeTail();
            else {
                queue.remove(handles[handles.size() - 2]);
                handles[handles.size() - 2] = handles.back();
                handles.pop_back();
                const auto slot = handles.size() - 1;
                queue.setColor(handles.back(), {std::uint8_t(slot), std::uint8_t(slot >> 8), 0, 255});
            }
        }
        if (!queue.prepareDirectStages()) throw std::logic_error("Missing resized mixed index");
        if (!round) {
            order.resize(handles.size());
            std::iota(order.begin(), order.end(), 0u);
            std::stable_sort(order.begin(), order.end(), [&](auto a, auto b) {
                return queue.sortKeyForHandle(handles[a]) < queue.sortKeyForHandle(handles[b]);
            });
            for (unsigned i = 0; i < order.size(); ++i) {
                const auto color = queue.directArtworkQuadAt(i).corner(0).rgba;
                if (color[0] + 256u * color[1] != order[i])
                    throw std::logic_error("Resized mixed index inherited stale ties");
            }
        }
        hash(checksum, queue.directArtworkQuadAt(frame % count).corner(0).rgba[0]);
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    queue.prepare();
    if (!round && !std::ranges::equal(queue.packedRanks(), order))
        throw std::logic_error("Resized mixed index changed shared order");
    for (auto slot : queue.packedRanks()) hash(checksum, slot);
    const char* name = trim ? "mixed_trim" : mixed ? "mixed_resize" : "resize";
    std::printf("%s_%u_width%u,%u,%.*s,0x4000,%.3f,%llu\n", name, count, width, round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / iterations,
        static_cast<unsigned long long>(checksum));
}

void runTailRopeReplacement(std::string_view variant, unsigned round, unsigned groups, unsigned sceneCount,
        bool moveTail = false, unsigned replacements = 1, unsigned stride = 1) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    QuadBatch queue;
    for (unsigned i = 0; i < sceneCount; ++i)
        queue.addFixedScene(image, 1, LevelSceneLayer::particles);
    std::array<unsigned, 80> keys;
    std::array<unsigned, 80> order;
    std::iota(order.begin(), order.end(), 0u);
    const auto add = [&](unsigned i, unsigned key) {
        keys[i] = key * stride;
        const auto handle = queue.addIndexedRope(image, keys[i]);
        queue.setColor(handle, {static_cast<std::uint8_t>(i), 0, 0, 255});
        return handle;
    };
    std::array<QuadBatch::Handle, 80> handles;
    const bool onePair = groups == 79 && replacements == 2 && !moveTail;
    const bool ordered = !moveTail && groups >= 40;
    for (unsigned i = 0; i < 79; ++i) handles[i] = add(i, ordered ? i % groups : (i * 17) % groups);
    handles.back() = add(79, 0);
    std::array<QuadVertex2D, 320> vertices;
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        for (unsigned i = 0; i < replacements; ++i) {
            const auto tail = 79u - i;
            const auto removed = moveTail ? (frame * 13 + i * 7) % tail : tail;
            queue.remove(handles[removed]);
            if (moveTail) {
                handles[removed] = handles[tail];
                keys[removed] = keys[tail];
                queue.setColor(handles[removed], {static_cast<std::uint8_t>(removed), 0, 0, 255});
            }
        }
        for (unsigned i = replacements; i; --i) {
            const auto group = onePair && i == 2 ? 78u : (frame * 11 + i - 1) % groups;
            handles[80 - i] = add(80 - i, group);
        }
        if (onePair && queue.indexedRopesHaveUniqueOrder()) throw std::logic_error("Missing rope pair");
        if (!queue.prepareDirectScene()) throw std::logic_error("Expected direct rope replacement");
        queue.copyDirectArtworkVertices(0, 80, vertices.data());
        if (!round) {
            std::stable_sort(order.begin(), order.end(), [&](auto a, auto b) { return keys[a] < keys[b]; });
            for (unsigned i = 0; i < order.size(); ++i)
                if (vertices[4 * i].rgba[0] != order[i]) throw std::logic_error("Tail rope lost tie order");
        }
        hash(checksum, vertices[4 * (frame % 80)].rgba[0]);
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    if (!round && sceneCount > 60) {
        queue.prepare();
        for (unsigned i = 0; i < order.size(); ++i)
            if (queue.packedRanks()[i] != order[i] + sceneCount)
                throw std::logic_error("High dense rope slot changed during handoff");
        return;
    }
    const char* kind = stride != 1 ? "sparse_moved" : moveTail ? "moved" : "tail";
    std::printf("%s_rope_%u_scene%u_edits%u,%u,%.*s,0x4000,%.3f,%llu\n",
        kind, groups, sceneCount, replacements, round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames, static_cast<unsigned long long>(checksum));
}

void runRopeGroupRebuild(std::string_view variant, unsigned round, std::uint32_t count, unsigned groups,
        unsigned stride = 1, unsigned sceneCount = 0, bool withPopups = false) {
    const auto key = IntegerRadixRanks::ropeKey(2);
    const unsigned popupCount = withPopups ? 4 : 0;
    const auto hud = count + sceneCount + popupCount;
    std::vector<std::uint32_t> keys(hud + 1, key), previous(hud + 1);
    std::vector<IntegerRadixRanks::StageSlot> slots;
    keys[hud] = IntegerRadixRanks::firstHudKey;
    const auto sceneKey = IntegerRadixRanks::sceneKey(LevelSceneLayer::particles, 7);
    const std::array sceneGroups{IntegerRadixRanks::SceneGroup{sceneKey, sceneCount}};
    const std::array popups{LevelPopupLayer{7, popupCount}};
    std::fill_n(keys.begin() + count, sceneCount, sceneKey);
    std::fill_n(keys.begin() + count + sceneCount, popupCount, IntegerRadixRanks::firstPopupKey + 7);
    for (std::uint32_t i = 0; i < count; ++i) {
        keys[i] = key + (i % groups) * stride;
        slots.push_back({keys[i], i});
    }
    std::ranges::sort(slots);
    for (std::uint32_t i = 0; i <= hud; ++i) previous[i] = hud - i;
    auto expected = previous;
    std::stable_sort(expected.begin(), expected.end(), [&](auto a, auto b) { return keys[a] < keys[b]; });
    IntegerRadixRanks sorter;
    sorter.restoreIntegerRanks({previous.data(), previous.size()}, true);
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        sorter.restoreIntegerRanks({previous.data(), previous.size()}, true);
        const auto ranks = sorter.sortFixedText(keys, {}, {}, IntegerRadixRanks::noSlot,
            std::span(&hud, 1), std::span<const LevelPopupLayer>(popups).first(withPopups), 0, sceneCount,
            slots, std::span<const IntegerRadixRanks::SceneGroup>(sceneGroups).first(sceneCount != 0), {}, false);
        if (!round && !std::ranges::equal(ranks, expected))
            throw std::logic_error("Rope groups lost their seed order");
        hash(checksum, ranks[frame % ranks.size()]);
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    if (groups == 2 && stride == 4096 && count < 8 && !sceneCount) return;
    std::printf("rope_groups_%u_%u_%u_scene%u_popup%u,%u,%.*s,0x4000,%.3f,%llu\n",
        groups, count, stride, sceneCount, popupCount, round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames, static_cast<unsigned long long>(checksum));
}

void verifyUniqueRopeRuns() {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    for (unsigned removed : {2u, 8u, 16u, 64u}) {
        QuadBatch indexed, reference;
        std::vector<QuadBatch::Handle> handles;
        const auto add = [&](unsigned key) {
            const auto handle = indexed.addIndexedRope(image, key);
            if (reference.addIndexedRope(image, key) != handle)
                throw std::logic_error("Rope run changed handle allocation");
            handles.push_back(handle);
            for (auto* queue : {&indexed, &reference})
                queue->setColor(handle, {std::uint8_t(handle), 0, 0, 255});
        };
        const auto pop = [&] {
            indexed.remove(handles.back());
            reference.remove(handles.back());
            handles.pop_back();
        };
        for (unsigned i = 0; i < 64; ++i) add(i * 17 % 64);
        reference.prepare();
        if (!indexed.deferUniqueRopeRanks()) throw std::logic_error("Expected unique rope run");
        for (unsigned i = 0; i < removed; ++i) pop();
        for (unsigned i = 0; i < removed; ++i) add(i % 2);
        reference.prepare();
        if (!indexed.prepareDirectScene()) throw std::logic_error("Expected tied rope run");
        for (unsigned i = 0; i < handles.size(); ++i)
            if (indexed.directArtworkQuadAt(i).corner(0).rgba != reference.quadAt(i).corner(0).rgba)
                throw std::logic_error("Reversing a rope removal run lost a tie");
        for (unsigned i = 0; i < removed; ++i) pop();
        for (unsigned i = 0; i < removed; ++i) add(100 + i);
        reference.prepare();
        if (!indexed.deferUniqueRopeRanks()) throw std::logic_error("Expected restored unique stage");
        for (unsigned i = 0; i < removed; ++i) add(i % 2);
        for (unsigned i = 0; i < removed; ++i) pop();
        indexed.prepare();
        reference.prepare();
        if (!std::ranges::equal(indexed.packedRanks(), reference.packedRanks()) ||
                indexed.hasPreviousRanks() != reference.hasPreviousRanks())
            throw std::logic_error("Reversing a rope append run changed the handoff");
    }
}

void verifyUniqueTailHandoff() {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    // Read the live index before submission, then cancel part of a new suffix.
    {
        QuadBatch queue;
        const auto& view = queue;
        queue.addIndexedRope(image, 80);
        if (!queue.deferUniqueRopeRanks()) throw std::logic_error("Missing initial rope");
        std::array<QuadBatch::Handle, 80> extra{};
        for (unsigned i = 0; i < extra.size(); ++i) {
            extra[i] = queue.addIndexedRope(image, i);
            queue.setColor(extra[i], {std::uint8_t(i), 0, 0, 255});
        }
        for (unsigned i = 0; i < 16; ++i) queue.remove(extra[i]);
        if (view.indexedRopeCount() != 65) throw std::logic_error("Lost appended ropes");
        std::array<QuadVertex2D, 65 * 4> vertices{};
        view.copyUniqueRopeVertices(vertices.data());
        for (unsigned i = 0; i < 64; ++i)
            if (vertices[i * 4].rgba[0] != i + 16) throw std::logic_error("Incorrect appended rope order");
        const auto duplicate = queue.addIndexedRope(image, 20);
        if (view.indexedRopesHaveUniqueOrder()) throw std::logic_error("Unreported appended tie");
        queue.remove(duplicate);
        if (!queue.deferUniqueRopeRanks()) throw std::logic_error("Cancelled tie persisted");
        queue.addIndexedRope(image, 0);
        queue.prepare();
        if (queue.packedRanks()[0] != 65) throw std::logic_error("Handoff lost unsubmitted rope");
    }
    // Cover mixed directions, non-monotone ties and full replacement.
    std::array<unsigned, 6> orders{0, 1, 2, 3, 4, 5};
    do {
        // Exercise both immediate handoff and another edit of the same index.
        for (auto [editAgain, kept] : std::views::cartesian_product(
                std::array{false, true}, std::array{0u, 1u, 2u, 3u, 5u})) {
            QuadBatch indexed, reference;
            std::array<QuadBatch::Handle, 6> handles{};
            const auto add = [&](unsigned slot, unsigned key) {
                handles[slot] = indexed.addIndexedRope(image, key);
                reference.addIndexedRope(image, key);
                indexed.setColor(handles[slot], {std::uint8_t(slot), 0, 0, 255});
            };
            for (unsigned i = 0; i < orders.size(); ++i) add(i, orders[i]);
            reference.prepare();
            if (!indexed.deferUniqueRopeRanks()) throw std::logic_error("Expected unique rope groups");
            for (unsigned i = orders.size(); i > kept; --i) {
                indexed.remove(handles[i - 1]);
                reference.remove(handles[i - 1]);
            }
            for (unsigned i = kept; i < orders.size(); ++i)
                add(i, kept ? orders[i % kept] : unsigned(i >= 2));
            reference.prepare();
            if (!indexed.prepareDirectScene()) throw std::logic_error("Expected grouped tail handoff");
            std::array<QuadVertex2D, 24> vertices{};
            indexed.copyDirectArtworkVertices(0, orders.size(), vertices.data());
            for (unsigned i = 0; i < orders.size(); ++i)
                if (vertices[4 * i].rgba[0] != reference.packedRanks()[i])
                    throw std::logic_error("Tail group changed direct vertex order");
            // Edit a second time before handoff. The previous group's swap
            // records must survive partial removal, including a split or merge.
            if (editAgain) {
                const auto cut = 1 + orders.front() % 5;
                for (unsigned i = orders.size(); i > cut; --i) {
                    indexed.remove(handles[i - 1]);
                    reference.remove(handles[i - 1]);
                }
                for (unsigned i = cut; i < orders.size(); ++i) add(i, orders[i] % 3);
                reference.prepare();
                if (!indexed.prepareDirectScene()) throw std::logic_error("Missing second tail update");
                for (unsigned i = 0; i < orders.size(); ++i)
                    if (indexed.directArtworkQuadAt(i).corner(0).rgba[0] != reference.packedRanks()[i])
                        throw std::logic_error("Second tail update changed inherited order");
            }
            indexed.prepare();
            if (!std::ranges::equal(indexed.packedRanks(), reference.packedRanks()) ||
                    indexed.hasPreviousRanks() != reference.hasPreviousRanks())
                throw std::logic_error("Tail group changed shared rank state");
        }
    } while (std::ranges::next_permutation(orders).found);
    // Exercise sparse keys with and without collisions in their high bits.
    for (auto keys : {std::array{4097u, 0u, 700001u, 2097151u, 901u, 40321u},
                      std::array{1u, 2097151u, 0u, 2u, 63u, 64u},
                      std::array{64u, 31u, 127u, 32u, 1u, 0u}}) {
        QuadBatch indexed, reference;
        std::array<QuadBatch::Handle, 6> handles{};
        for (unsigned i = 0; i < keys.size(); ++i) {
            handles[i] = indexed.addIndexedRope(image, keys[i]);
            reference.addIndexedRope(image, keys[i]);
        }
        reference.prepare();
        if (!indexed.deferUniqueRopeRanks()) throw std::logic_error("Expected sparse unique keys");
        for (auto handle : handles | std::views::reverse) {
            indexed.remove(handle);
            reference.remove(handle);
        }
        for (unsigned i = 0; i < keys.size(); ++i) {
            indexed.addIndexedRope(image, 3);
            reference.addIndexedRope(image, 3);
        }
        reference.prepare();
        if (!indexed.prepareDirectScene()) throw std::logic_error("Missing sparse group");
        indexed.prepare();
        if (!std::ranges::equal(indexed.packedRanks(), reference.packedRanks()))
            throw std::logic_error("Sparse group changed inherited order");
    }
    // Try every old gap against every peer, including an unsorted dense prefix.
    for (bool permuted : {false, true}) {
        for (unsigned gap = 0; gap <= 7; ++gap) {
            for (unsigned peer = 0; peer < 7; ++peer) {
                QuadBatch indexed, reference;
                const auto add = [&](unsigned order) {
                    const auto handle = indexed.addIndexedRope(image, order);
                    reference.addIndexedRope(image, order);
                    return handle;
                };
                for (unsigned i = 0; i < 7; ++i) add(2 * (permuted ? i * 3 % 7 : i) + 1);
                const auto tail = add(2 * gap);
                reference.prepare();
                if (!indexed.deferUniqueRopeRanks()) throw std::logic_error("Expected unique prefix");
                indexed.remove(tail);
                reference.remove(tail);
                add(2 * peer + 1);
                reference.prepare();
                if (!indexed.prepareDirectScene()) throw std::logic_error("Expected pair handoff");
                indexed.prepare();
                if (!std::ranges::equal(indexed.packedRanks(), reference.packedRanks()) ||
                        indexed.hasPreviousRanks() != reference.hasPreviousRanks())
                    throw std::logic_error("Tail pair changed shared rank state");
            }
        }
    }
    for (const unsigned key : {0u, 4u, 9u}) {
        QuadBatch indexed, reference;
        const auto add = [&](unsigned order) {
            const auto handle = indexed.addIndexedRope(image, order);
            if (reference.addIndexedRope(image, order) != handle)
                throw std::logic_error("Unique rope handle mismatch");
            for (auto* queue : {&indexed, &reference})
                queue->setColor(handle, {std::uint8_t(handle), 0, 0, 255});
            return handle;
        };
        const auto remove = [&](auto handle) {
            indexed.remove(handle);
            reference.remove(handle);
        };
        const auto draw = [&] {
            reference.prepare();
            const bool unique = indexed.deferUniqueRopeRanks();
            if (!unique && !indexed.prepareDirectScene()) throw std::logic_error("Expected rope handoff");
            std::array<QuadVertex2D, 20> vertices{};
            if (unique) indexed.copyUniqueRopeVertices(vertices.data());
            else indexed.copyDirectArtworkVertices(0, indexed.size(), vertices.data());
            for (unsigned rank = 0; rank < indexed.size(); ++rank)
                if (vertices[4 * rank].rgba != reference.quadAt(rank).corner(0).rgba)
                    throw std::logic_error("Unique tail edit changed inherited order");
        };
        const auto a = add(7);
        auto b = add(2);
        draw();
        // A temporary member may be moved twice before the original slots
        // are touched again. Exercise both partial and complete cancellation.
        const auto temporary = add(2);
        const auto retained = add(7);
        const auto last = add(2);
        remove(temporary);
        remove(retained);
        if (key == 4) {
            remove(last);
            draw();
        } else {
            remove(b);
            draw();
            remove(last);
            b = add(2);
            draw();
        }
        auto tail = add(key);
        draw();
        remove(tail);
        remove(b);
        b = add(8);
        tail = add(9);
        draw();
        remove(tail);
        remove(b);
        b = add(7);
        tail = add(7);
        remove(b);
        b = add(7);
        draw();
        remove(tail);
        tail = add(2);
        draw();
        remove(tail);
        draw();
        tail = add(key);
        remove(a);
        draw();
        remove(b);
        draw();
        remove(tail);
        add(3);
        draw();
        indexed.prepare();
        if (!std::ranges::equal(indexed.packedRanks(), reference.packedRanks()) ||
                indexed.hasPreviousRanks() != reference.hasPreviousRanks())
            throw std::logic_error("Unique tail edit changed shared rank state");
    }
}

void runMixedTail(std::string_view variant, unsigned round, unsigned count, unsigned edits, unsigned stride) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    QuadBatch queue;
    const auto add = [&](unsigned key, unsigned slot) {
        const auto handle = queue.addIndexedRope(image, key);
        queue.setColor(handle, {std::uint8_t(slot), std::uint8_t(slot >> 8), 0, 255});
        return handle;
    };
    const auto kept = count - edits;
    for (unsigned i = 0; i < kept; ++i) add(i, i);
    std::vector<QuadBatch::Handle> tail(edits);
    std::vector<unsigned> expected(edits);
    for (unsigned i = 0; i < edits; ++i) {
        tail[i] = add(kept + i, kept + i);
        expected[(i * 5) % edits] = kept + i;
    }
    std::vector<QuadVertex2D> vertices(count * 4);
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        const bool tied = frame % 2;
        for (auto handle : tail | std::views::reverse) queue.remove(handle);
        for (unsigned i = 0; i < edits; ++i)
            tail[i] = add(kept + (tied ? 0 : ((i * 5) % edits) * stride), kept + i);
        if (queue.deferUniqueRopeRanks() == tied) throw std::logic_error("Expected alternating tie");
        if (tied) {
            if (!queue.prepareDirectScene()) throw std::logic_error("Missing mixed tail");
            queue.copyDirectArtworkVertices(0, count, vertices.data());
        } else queue.copyUniqueRopeVertices(vertices.data());
        if (!round) {
            for (unsigned i = 0; i < count; ++i) {
                const auto color = vertices[4 * i].rgba;
                const unsigned slot = color[0] + 256u * color[1];
                if (slot != (i < kept ? i : expected[i - kept]))
                    throw std::logic_error("Mixed tail changed inherited order");
            }
        }
        hash(checksum, vertices[4 * (kept + frame % edits)].rgba[0]);
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    queue.prepare();
    for (auto rank : queue.packedRanks()) hash(checksum, rank);
    std::printf("mixed_tail_%u_edits%u_stride%u,%u,%.*s,0x4000,%.3f,%llu\n", count, edits, stride, round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames, static_cast<unsigned long long>(checksum));
}

void runTailPair(std::string_view variant, unsigned round, unsigned count, bool reverse, unsigned edits) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    QuadBatch queue;
    const auto add = [&](unsigned key, unsigned slot) {
        const auto handle = queue.addIndexedRope(image, key);
        queue.setColor(handle, {std::uint8_t(slot), std::uint8_t(slot >> 8), 0, 255});
        return handle;
    };
    const auto kept = count - edits;
    for (unsigned i = 0; i < kept; ++i) add(2 * i + 1, i);
    std::vector<QuadBatch::Handle> tail(edits);
    for (unsigned i = 0; i < edits; ++i) tail[i] = add(2 * i, kept + i);
    std::vector<QuadVertex2D> vertices(count * 4);
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        const auto pair = (frame / 2 * 17) % (kept - edits + 1);
        const bool tied = frame % 2;
        for (auto handle : tail | std::views::reverse) queue.remove(handle);
        for (unsigned i = 0; i < edits; ++i) {
            const auto key = 2 * (pair + i) + (tied ? 1 : 2 * !reverse);
            tail[i] = add(key, kept + i);
        }
        if (queue.deferUniqueRopeRanks() == tied) throw std::logic_error("Unexpected tail pair");
        if (tied) {
            if (!queue.prepareDirectScene()) throw std::logic_error("Missing tail pair stage");
            queue.copyDirectArtworkVertices(0, count, vertices.data());
        } else queue.copyUniqueRopeVertices(vertices.data());
        if (!round) {
            for (unsigned i = 0; i < count; ++i) {
                const auto color = vertices[4 * i].rgba;
                const unsigned slot = color[0] + 256u * color[1];
                unsigned expected = i;
                if (i >= pair + 2 * edits) expected -= edits;
                else if (i >= pair) {
                    const auto offset = i - pair;
                    expected = (offset % 2 == !reverse ? kept : pair) + offset / 2;
                }
                if (slot != expected) throw std::logic_error("Tail pair changed inherited order");
            }
        }
        hash(checksum, vertices[4 * pair].rgba[0]);
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    queue.prepare();
    for (auto rank : queue.packedRanks()) hash(checksum, rank);
    std::printf("tail_pair_%u_edits%u_reverse%u,%u,%.*s,0x4000,%.3f,%llu\n", count, edits, unsigned(reverse), round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames, static_cast<unsigned long long>(checksum));
}

void runUniqueReplacements(std::string_view variant, unsigned round, unsigned count, unsigned edits) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    QuadBatch queue;
    const auto add = [&](unsigned order) {
        const auto handle = queue.addIndexedRope(image, order);
        queue.setColor(handle, {std::uint8_t(order), std::uint8_t(order >> 8), 0, 255});
        return handle;
    };
    for (unsigned i = 0; i < count - edits; ++i) add(2 * i);
    std::vector<QuadBatch::Handle> tail(edits);
    for (unsigned i = 0; i < edits; ++i) tail[i] = add(2 * i + 1);
    std::vector<QuadVertex2D> vertices(count * 4);
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        for (auto handle : tail | std::views::reverse) queue.remove(handle);
        for (unsigned i = 0; i < edits; ++i) tail[i] = add(2 * ((frame * 13 + i) % count) + 1);
        if (!queue.deferUniqueRopeRanks()) throw std::logic_error("Expected unique replacements");
        queue.copyUniqueRopeVertices(vertices.data());
        if (!round) {
            unsigned previous = 0;
            for (unsigned i = 0; i < count; ++i) {
                const auto color = vertices[4 * i].rgba;
                const unsigned order = color[0] + 256u * color[1];
                if (i && order <= previous) throw std::logic_error("Replacement order changed");
                previous = order;
            }
        }
        hash(checksum, vertices[4 * (frame % count)].rgba[0]);
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    queue.prepare();
    for (auto rank : queue.packedRanks()) hash(checksum, rank);
    std::printf("replacement_%u_%u,%u,%.*s,0x4000,%.3f,%llu\n", count, edits, round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames, static_cast<unsigned long long>(checksum));
}

void runTransientRopes(std::string_view variant, unsigned round, unsigned count, unsigned edits, bool swapTail) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    QuadBatch queue;
    for (unsigned i = 0; i < count; ++i) {
        const auto handle = queue.addIndexedRope(image, i * 17 % count);
        queue.setColor(handle, {std::uint8_t(i), std::uint8_t(i >> 8), 0, 255});
    }
    std::vector<QuadBatch::Handle> extra(edits);
    std::vector<QuadVertex2D> vertices(count * 4);
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        for (unsigned i = 0; i < edits; ++i)
            extra[i] = queue.addIndexedRope(image, (frame + i * 7) % count);
        for (unsigned i = 0; i < edits; ++i)
            queue.remove(extra[swapTail ? i : edits - i - 1]);
        if (!queue.deferUniqueRopeRanks()) throw std::logic_error("Transient ropes left a duplicate key");
        queue.copyUniqueRopeVertices(vertices.data());
        if (!round) {
            for (unsigned i = 0; i < count; ++i) {
                const auto color = vertices[4 * i].rgba;
                const unsigned slot = color[0] + 256u * color[1];
                if (slot * 17 % count != i) throw std::logic_error("Transient rope changed indexed order");
            }
        }
        hash(checksum, vertices[4 * (frame % count)].rgba[0]);
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    queue.prepare();
    for (const auto rank : queue.packedRanks()) hash(checksum, rank);
    std::printf("transient_%u_%u_swap%u,%u,%.*s,0x4000,%.3f,%llu\n", count, edits, unsigned(swapTail), round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames, static_cast<unsigned long long>(checksum));
}

void runDeferredRopeRanks(std::string_view variant, unsigned round, bool churn, unsigned count = 80,
        bool middle = false, unsigned edits = 1) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    QuadBatch queue;
    for (unsigned i = 0; i < count; ++i) queue.addIndexedRope(image, 2 * ((i * 17) % count));
    std::vector<QuadBatch::Handle> extra;
    extra.reserve(edits);
    std::vector<QuadVertex2D> vertices((count + edits) * 4);
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        if (churn) {
            if (!extra.empty()) {
                for (auto handle : std::views::reverse(extra)) queue.remove(handle);
                extra.clear();
            } else {
                for (unsigned i = 0; i < edits; ++i) {
                    const auto key = middle ? count + 1 + 2 * i : count * 2 + i;
                    extra.push_back(queue.addIndexedRope(image, key));
                }
            }
        }
        if (variant == "before") queue.prepare();
        else if (!queue.deferUniqueRopeRanks()) throw std::logic_error("Expected unique rope stage");
        queue.copyUniqueRopeVertices(vertices.data());
        hash(checksum, queue.indexedRopeCount());
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    queue.prepare();
    for (const auto rank : queue.packedRanks()) hash(checksum, rank);
    std::printf("unique_%s_%u_edits%u,%u,%.*s,0x4000,%.3f,%llu\n",
        middle ? "middle" : churn ? "churn" : "stable", count, edits, round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames, static_cast<unsigned long long>(checksum));
}

void runRopeSplits(unsigned count, unsigned round) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    QuadBatch queue;
    std::vector<QuadBatch::Handle> handles;
    std::vector<unsigned> order(count + 1), labels(count + 1), ids(count);
    std::iota(order.begin(), order.end(), 0u);
    std::iota(ids.begin(), ids.end(), 0u);
    unsigned ordinal = 0;
    const auto add = [&] {
        const auto key = 1000000u - ordinal * 125 / 128;
        const auto handle = queue.addIndexedRope(image, key);
        if (!round) queue.setColor(handle, {std::uint8_t(ordinal), std::uint8_t(ordinal >> 8), 0, 255});
        ++ordinal;
        return handle;
    };
    for (unsigned i = 0; i < count; ++i) handles.push_back(add());
    const auto end = queue.addFixedScene(image, 0, LevelSceneLayer::ropeEnds);
    if (!queue.prepareDirectStages()) throw std::logic_error("Missing rope scene");
    const auto updateOrder = [&] {
        for (unsigned i = 0; i < count; ++i) labels[queue.denseIndex(handles[i])] = ids[i];
        labels[queue.denseIndex(end)] = UINT32_MAX;
        const auto key = [&](unsigned slot) {
            return labels[slot] == UINT32_MAX ? UINT32_MAX : 1000000u - labels[slot] * 125 / 128;
        };
        std::stable_sort(order.begin(), order.end(), [&](unsigned a, unsigned b) { return key(a) < key(b); });
    };
    if (!round) updateOrder();
    std::uint64_t checksum = 0;
    const unsigned iterations = round ? frames : 256;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < iterations; ++frame) {
        const auto first = (frame * 17) % count;
        const auto second = (first + count / 2) % count;
        queue.remove(handles[first]);
        queue.remove(handles[second]);
        handles[first] = add();
        handles[second] = add();
        if (!queue.prepareDirectStages()) throw std::logic_error("Missing split ropes");
        if (!round) {
            ids[first] = ordinal - 2;
            ids[second] = ordinal - 1;
            updateOrder();
            for (unsigned i = 0; i < count; ++i) {
                const auto color = queue.directArtworkQuadAt(i).corner(0).rgba;
                if (color[0] + 256u * color[1] != labels[order[i]])
                    throw std::logic_error("Split ropes changed transparent order");
            }
        }
        hash(checksum, queue.directArtworkQuadAt(frame % count).corner(0).rgba[0]);
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    queue.prepare();
    for (auto slot : queue.packedRanks()) hash(checksum, slot);
    std::printf("split_%u,%u,after,0x4000,%.3f,%llu\n", count, round, elapsed.count() / iterations,
        static_cast<unsigned long long>(checksum));
}

void runSourceRopes(unsigned count, bool cuts, unsigned round) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    std::vector<unsigned> keys(count), expected(count);
    for (unsigned i = 0; i < count; ++i) {
        // Uncut bodies precede split pieces in the simulation snapshot.
        const auto source = !cuts ? i : i < count / 2 ? i * 2 : ((i - count / 2) / 2) * 4 + 1;
        keys[i] = count - source * 125 / 128;
    }
    std::iota(expected.begin(), expected.end(), 0u);
    std::stable_sort(expected.begin(), expected.end(), [&](auto a, auto b) { return keys[a] < keys[b]; });
    std::uint64_t checksum = 0;
    const unsigned samples = round ? 262144 / count : 1;
    std::chrono::steady_clock::duration elapsed{};
    for (unsigned sample = 0; sample < samples; ++sample) {
        QuadBatch queue;
        const auto start = std::chrono::steady_clock::now();
        for (unsigned i = 0; i < count; ++i) {
            const auto handle = queue.addIndexedRope(image, keys[i]);
            if (!round) queue.setColor(handle, {std::uint8_t(i), std::uint8_t(i >> 8), 0, 255});
        }
        queue.addFixedScene(image, 0, LevelSceneLayer::ropeEnds);
        if (!queue.prepareDirectStages()) throw std::logic_error("Missing initial rope stage");
        elapsed += std::chrono::steady_clock::now() - start;
        if (!round) {
            for (unsigned i = 0; i < count; ++i) {
                const auto color = queue.directArtworkQuadAt(i).corner(0).rgba;
                if (color[0] + 256u * color[1] != expected[i])
                    throw std::logic_error("Source rope runs changed a direct vertex");
            }
        }
        queue.prepare();
        const auto ranks = queue.packedRanks();
        if (ranks.size() != count + 1 || ranks[count] != count ||
                !std::equal(expected.begin(), expected.end(), ranks.begin()))
            throw std::logic_error("Source rope runs changed the initial order");
        hash(checksum, ranks[sample % count]);
    }
    std::printf("source_%u_cuts%u,%u,after,0x4000,%.3f,%llu\n", count, unsigned(cuts), round,
        std::chrono::duration<double, std::nano>(elapsed).count() / samples,
        static_cast<unsigned long long>(checksum));
}

void runFirstScene(std::string_view variant, unsigned round, unsigned ropes, unsigned count) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    constexpr unsigned samples = 512;
    std::chrono::steady_clock::duration elapsed{};
    std::uint64_t checksum = 14695981039346656037ull;
    for (unsigned sample = 0; sample < samples; ++sample) {
        QuadBatch queue;
        for (unsigned i = 0; i < ropes; ++i) queue.addIndexedRope(image, i);
        const auto start = std::chrono::steady_clock::now();
        for (unsigned i = 0; i < count; ++i) {
            const auto handle = queue.addFixedScene(image, i % 2, static_cast<LevelSceneLayer>(i % 3));
            queue.setColor(handle, {std::uint8_t(i), 0, 0, 255});
        }
        if (variant == "after") {
            if (!queue.prepareDirectScene()) throw std::logic_error("Missing initial stage index");
        } else {
            queue.prepare();
        }
        elapsed += std::chrono::steady_clock::now() - start;
        unsigned rank = ropes;
        for (unsigned layer = 0; layer < 3; ++layer) {
            for (unsigned i = layer; i < count; i += 3) {
                const auto slot = variant == "after" ? queue.directArtworkQuadAt(rank).corner(0).rgba[0]
                                                     : queue.packedRanks()[rank] - ropes;
                if (slot != i) throw std::logic_error("Initial scene member out of order");
                hash(checksum, slot);
                ++rank;
            }
        }
    }
    std::printf("first_scene_%u_ropes%u,%u,%.*s,0x4000,%.3f,%llu\n", count, ropes, round,
        static_cast<int>(variant.size()), variant.data(),
        std::chrono::duration<double, std::nano>(elapsed).count() / samples, static_cast<unsigned long long>(checksum));
}

template<bool WithHud = false>
void runInheritedScene(std::string_view variant, unsigned round, unsigned count, unsigned width = 2,
        bool local = false, unsigned groupCount = 3, bool sameGroups = false) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    std::vector<std::shared_ptr<TextureImage>> images{image};
    while (images.size() * 3 < groupCount) images.push_back(textures.adopt(1, 1, 0));
    QuadBatch queue;
    constexpr unsigned ropes = 48;
    for (unsigned i = 0; i < ropes; ++i) queue.addIndexedRope(image, i % 16);
    std::vector<QuadBatch::Handle> handles(count);
    std::vector<unsigned> layers(count), order(count);
    std::iota(order.begin(), order.end(), 0u);
    const auto add = [&](unsigned i, unsigned layer) {
        if constexpr (WithHud) {
            if (layer == groupCount - 1) handles[i] = queue.addFixedText(image, LevelTextStage::score);
            else if (layer == groupCount - 2) handles[i] = queue.addFixedHud(image, LevelHudLayer::medals);
            else if (layer == groupCount - 3) handles[i] = queue.addFixedPopup(image);
            else handles[i] = queue.addFixedScene(images[layer / 3], i % 2, static_cast<LevelSceneLayer>(layer % 3));
        } else {
            handles[i] = queue.addFixedScene(images[layer / 3], i % 2, static_cast<LevelSceneLayer>(layer % 3));
        }
        layers[i] = queue.sortKeyForHandle(handles[i]);
        queue.setColor(handles[i], {std::uint8_t(i), 0, 0, 255});
    };
    // Keep a large untouched group ahead of a small, changing tail.
    for (unsigned i = 0; i < count; ++i)
        add(i, local ? (i < count - width ? 0u : 1 + i % 2) : i % groupCount);
    const bool direct = variant == "after";
    std::vector<QuadVertex2D> vertices(count * 4);
    std::vector<QuadBatch::Handle> score, medals;
    const auto prepareShared = [&] {
        if constexpr (WithHud) {
            score.clear();
            medals.clear();
            LevelPopupLayer popup{image->uniqueId(), 0};
            for (unsigned i = 0; i < count; ++i) {
                if (layers[i] == IntegerRadixRanks::scoreFillKey) score.push_back(handles[i]);
                else if (layers[i] >= IntegerRadixRanks::firstHudKey) medals.push_back(handles[i]);
                else if (layers[i] >= IntegerRadixRanks::firstPopupKey) ++popup.glyphs;
            }
            queue.prepare(0, 0, {}, false, score, medals, std::span(&popup, 1));
        } else {
            queue.prepare();
        }
    };
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        if (width == 2) {
            queue.remove(handles[count - 1]);
            queue.remove(handles[count - 2]);
            add(count - 2, frame % 2 ? 1 : 2);
            add(count - 1, frame % 2 ? 1 : 0);
        } else {
            const auto edits = frame % 5 == 4 ? width - 1 : width;
            for (auto i = count; i > count - edits; --i) queue.remove(handles[i - 1]);
            for (auto i = count - edits; i < count; ++i)
                add(i, sameGroups ? i % groupCount :
                    local ? 1 + (i + frame) % 2 : (frame % 2 ? 1 : (i + frame) % groupCount));
        }
        if (direct) {
            if (!queue.prepareDirectStages()) throw std::logic_error("Missing inherited stage");
            queue.copyDirectArtworkVertices(ropes, count, vertices.data());
        } else {
            prepareShared();
            queue.copyFixedIndexedVertices(ropes, count, vertices.data());
        }
        if (!round) {
            std::stable_sort(order.begin(), order.end(), [&](auto a, auto b) { return layers[a] < layers[b]; });
            for (unsigned i = 0; i < count; ++i)
                if (vertices[i * 4].rgba[0] != order[i]) throw std::logic_error("Inherited scene tie changed");
        }
        hash(checksum, vertices[4 * (frame % count)].rgba[0]);
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    prepareShared();
    for (const auto slot : queue.packedRanks()) hash(checksum, slot);
    if (!round) {
        for (unsigned i = 0; i < count; ++i)
            if (queue.packedRanks()[ropes + i] != ropes + order[i])
                throw std::logic_error("Inherited scene handoff changed tail order");
    }
    if (sameGroups) {
        std::printf("same_%s_%u_tail%u,%u,%.*s,0x4000,%.3f,%llu\n",
            WithHud ? "hud" : "scene", count, width, round,
            static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames,
            static_cast<unsigned long long>(checksum));
        return;
    }
    if (groupCount > 3) {
        std::printf("%s_intervals_%u_groups%u,%u,%.*s,0x4000,%.3f,%llu\n",
            WithHud ? "hud" : "scene", count, groupCount, round,
            static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames,
            static_cast<unsigned long long>(checksum));
        return;
    }
    if (width != 2) {
        std::printf("%s_%u_tail%u,%u,%.*s,0x4000,%.3f,%llu\n",
            local ? "local_scene" : "inherited_scene", count, width, round,
            static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames, static_cast<unsigned long long>(checksum));
        return;
    }
    std::printf("inherited_scene_%u,%u,%.*s,0x4000,%.3f,%llu\n", count, round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames, static_cast<unsigned long long>(checksum));
}

void verifyMixedTailInterruptions() {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    QuadBatch queue;
    std::vector<QuadBatch::Handle> slots;
    std::vector<unsigned> order;
    const auto append = [&](bool rope, unsigned key) {
        const auto handle = rope ? queue.addIndexedRope(image, key % 5)
            : queue.addFixedScene(image, 0, static_cast<LevelSceneLayer>(key % 3));
        slots.push_back(handle);
        queue.setColor(handle, {std::uint8_t(handle), std::uint8_t(handle >> 8), 0, 255});
    };
    const auto erase = [&](unsigned index) {
        queue.remove(slots[index]);
        slots[index] = slots.back();
        slots.pop_back();
    };
    const auto check = [&](bool shared) {
        if (order.size() != slots.size()) {
            order.resize(slots.size());
            std::iota(order.begin(), order.end(), 0u);
        }
        std::stable_sort(order.begin(), order.end(), [&](auto a, auto b) {
            return queue.sortKeyForHandle(slots[a]) < queue.sortKeyForHandle(slots[b]);
        });
        if (shared) {
            queue.prepare();
            if (!std::ranges::equal(queue.packedRanks(), order))
                throw std::logic_error("Interrupted mixed tail changed shared order");
            return;
        }
        if (!queue.prepareDirectStages()) throw std::logic_error("Missing mixed tail stage");
        for (unsigned i = 0; i < order.size(); ++i) {
            const auto color = queue.directArtworkQuadAt(i).corner(0).rgba;
            if (color[0] + 256u * color[1] != slots[order[i]])
                throw std::logic_error("Interrupted mixed tail reused stale slot positions");
        }
    };
    for (unsigned i = 0; i < 64; ++i) append(i % 2 == 0, i);
    check(false);
    for (unsigned mode = 0; mode < 6; ++mode) {
        const auto size = static_cast<unsigned>(slots.size());
        append(mode % 2 == 0, 2);
        append(mode % 2 != 0, 1);
        if (mode < 2) {
            check(true);
        } else {
            erase(mode < 4 ? size + 1 : 3);
            erase(mode < 4 ? size : 7);
        }
        check(false);
        // Start the next case with fresh dense ties in both indices.
        append(false, 1);
        check(false);
    }
    while (slots.size() > 64) erase(static_cast<unsigned>(slots.size() - 1));
    check(false);
    for (unsigned frame = 0; frame < 192; ++frame) {
        erase(63);
        erase(62);
        switch (frame % 12) {
        case 3: erase(61); append(false, frame); break;
        case 6: erase(frame % 60); append(true, frame); break;
        case 9: check(false); break;
        }
        append(frame % 2 != 0, frame * 7);
        append(frame % 2 == 0, frame * 13);
        if (frame % 12 == 7) {
            append(false, frame);
            erase(64);
        }
        check(frame % 12 == 11);
    }
    while (slots.size() < 288) append(slots.size() % 2 == 0, static_cast<unsigned>(slots.size()));
    check(false);
    for (unsigned frame = 0; frame < 512; ++frame) {
        const auto edits = 2 + frame % 4;
        for (unsigned i = 0; i < edits; ++i)
            erase((frame * 17 + (frame % 3 ? i * 23 : 0)) % 256);
        for (unsigned i = 0; i < edits; ++i)
            append((frame + i) % 3 != 0, frame + i / 2);
        check(frame % 17 == 16);
    }
}

void runMixedStageEdits(std::string_view variant, unsigned round, unsigned count, unsigned groups,
        unsigned ropeGroups = 5, bool pause = false, bool interior = false, unsigned width = 2) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    const auto secondImage = textures.adopt(1, 1, 0);
    constexpr auto layers = unsigned(LevelSceneLayer::count);
    QuadBatch queue;
    // Keep the pause at dense slot zero so it moves to the end of the old
    // order and must be skipped when the rope and stage intervals change.
    const auto pauseHandle = pause ? queue.addFixedTail(image) : 0;
    std::vector<QuadBatch::Handle> handles(count);
    std::vector<unsigned> order(count);
    std::iota(order.begin(), order.end(), 0u);
    const auto add = [&](unsigned slot, bool rope, unsigned key) {
        const auto group = key % groups;
        handles[slot] = rope ? queue.addIndexedRope(image, key % ropeGroups) :
            queue.addFixedScene(group < layers ? image : secondImage, slot % 2,
                static_cast<LevelSceneLayer>(group % layers));
        queue.setColor(handles[slot], {std::uint8_t(slot), std::uint8_t(slot >> 8), 0, 255});
    };
    for (unsigned i = 0; i < count; ++i) {
        // Even group counts need both parities among the odd scene slots.
        const auto key = i % 2 && groups % 2 == 0 ? i / 2 : i;
        add(i, i % 2 == 0, key);
    }
    const auto iterations = count > 512 ? 32u : frames;
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < iterations; ++frame) {
        if (interior) {
            // Visit the same slot twice to exercise both transfer directions.
            const auto slot = 2 * ((frame / 2 * 13) % (count / 2));
            queue.remove(handles[slot]);
            handles[slot] = handles.back();
            queue.setColor(handles[slot], {std::uint8_t(slot), std::uint8_t(slot >> 8), 0, 255});
            add(count - 1, frame % 2 == 0, frame);
        } else {
            for (unsigned i = 1; i <= width; ++i) queue.remove(handles[count - i]);
            for (unsigned i = 0; i < width; ++i) {
                const auto key = width == 2 ? frame + i : (frame + i / 3) % 7;
                add(count - width + i, (frame + i) % 2 == 0, key);
            }
        }
        if (!queue.prepareDirectScene()) throw std::logic_error("Missing mixed stage");
        if (!round) {
            std::stable_sort(order.begin(), order.end(), [&](auto a, auto b) {
                return queue.sortKeyForHandle(handles[a]) < queue.sortKeyForHandle(handles[b]);
            });
            for (unsigned rank = 0; rank < count; ++rank) {
                const auto color = queue.directArtworkQuadAt(rank).corner(0).rgba;
                if (color[0] + 256u * color[1] != order[rank])
                    throw std::logic_error("Mixed stage lost its inherited member order");
            }
        }
        hash(checksum, queue.directArtworkQuadAt(frame % count).corner(0).rgba[0]);
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    queue.prepare();
    if (pause) {
        for (auto& slot : order) ++slot;
        order.push_back(queue.denseIndex(pauseHandle));
    }
    if (!round && !std::ranges::equal(queue.packedRanks(), order))
        throw std::logic_error("Mixed stage handoff lost its draw order");
    for (auto slot : queue.packedRanks()) hash(checksum, slot);
    if (pause) return;
    if (width > 2) {
        std::printf("multi_swap_%u_width%u,%u,%.*s,0x4000,%.3f,%llu\n", count, width, round,
            static_cast<int>(variant.size()), variant.data(), elapsed.count() / iterations,
            static_cast<unsigned long long>(checksum));
        return;
    }
    if (ropeGroups != 5 && ropeGroups != 1) return;
    const auto name = interior ? "interior_swap" : ropeGroups == 1 ? "single_rope_stage" : "mixed_stage";
    std::printf("%s_%u_groups%u,%u,%.*s,0x4000,%.3f,%llu\n", name, count, groups, round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / iterations,
        static_cast<unsigned long long>(checksum));
}

void verifyParticleRuns() {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    QuadBatch direct, reference;
    std::vector<QuadBatch::Handle> handles;
    const auto add = [&](unsigned i) {
        const auto layer = i % 47 ? LevelSceneLayer::particles : LevelSceneLayer::ropeEnds;
        const auto handle = direct.addFixedScene(image, i % 2, layer);
        if (reference.addFixedScene(image, i % 2, layer) != handle)
            throw std::logic_error("Particle run changed handle reuse");
        handles.push_back(handle);
        for (auto* queue : {&direct, &reference})
            queue->setColor(handle, {std::uint8_t(handle), 0, 0, 255});
    };
    const auto check = [&] {
        if (!direct.prepareDirectStages()) throw std::logic_error("Missing particle stage");
        reference.prepare();
        for (unsigned rank = 0; rank < reference.size(); ++rank)
            if (direct.directArtworkQuadAt(rank).corner(0).rgba != reference.quadAt(rank).corner(0).rgba ||
                    direct.directArtworkMaterialAt(rank) != reference.materialAt(rank))
                throw std::logic_error("Particle run changed mixed-material order");
    };
    for (unsigned i = 0; i < 140; ++i) add(i);
    check();
    for (unsigned count : {2u, 3u, 4u, 8u, 31u, 32u, 33u, 65u}) {
        std::vector<QuadBatch::Handle> removed;
        for (unsigned i = 0; i < count; ++i) {
            // Every second deletion targets the previous swap's survivor.
            const auto index = i % 2 ? handles.size() - 1 : 1;
            removed.push_back(handles[index]);
            handles.erase(handles.begin() + index);
        }
        direct.removeSceneMembers(removed);
        for (auto handle : removed) reference.remove(handle);
        if (count % 2) check();
        for (unsigned i = 0; i < count; ++i) add(i + 1);
        check();
    }
}

void runIndexedSceneEdits(std::string_view variant, unsigned round, unsigned count, bool tied,
        unsigned groupWidth = 1, unsigned edits = 1) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    QuadBatch queue;
    std::vector<std::shared_ptr<TextureImage>> images;
    std::vector<QuadBatch::Handle> handles(count);
    std::vector<unsigned> order(count), labels(count);
    std::iota(order.begin(), order.end(), 0u);
    const auto material = [&](unsigned i) { return tied && i == count / 2 ? i - 1 : i / groupWidth; };
    for (unsigned i = 0; i < count; ++i) images.push_back(textures.adopt(1, 1, 0));
    const auto add = [&](unsigned i) {
        const auto& image = images[material(i)];
        handles[i] = queue.addFixedScene(image, 0, LevelSceneLayer::particles);
        queue.setColor(handles[i], {std::uint8_t(i), 0, 0, 255});
    };
    for (unsigned i = count; i; --i) add(i - 1);
    std::vector<QuadBatch::Handle> removed(edits);
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        const auto i = frame * 13 % count;
        for (unsigned j = 0; j < edits; ++j) removed[j] = handles[(i + j) % count];
        if (edits >= 2 && variant == "after") {
            queue.removeSceneMembers(removed);
        } else {
            for (auto handle : removed) queue.remove(handle);
        }
        for (unsigned j = 0; j < edits; ++j) add((i + j) % count);
        if (!queue.prepareDirectScene()) throw std::logic_error("Expected indexed scene edits");
        if (!round) {
            for (unsigned label = 0; label < count; ++label)
                labels[queue.denseIndex(handles[label])] = label;
            std::stable_sort(order.begin(), order.end(), [&](auto a, auto b) {
                return material(labels[a]) < material(labels[b]);
            });
            for (unsigned rank = 0; rank < count; ++rank) {
                const auto label = queue.directArtworkQuadAt(rank).corner(0).rgba[0];
                if (label != labels[order[rank]])
                    throw std::logic_error("Scene group escaped its indexed position");
                hash(checksum, label);
            }
        }
        hash(checksum, queue.directArtworkQuadAt(i).corner(0).rgba[0]);
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    if (!round && groupWidth > 1) {
        queue.prepare();
        if (!std::ranges::equal(queue.packedRanks(), order))
            throw std::logic_error("Scene group changed order at handoff");
    }
    if (groupWidth == count) {
        std::printf("particle_swap_%u_edits%u,%u,%.*s,0x4000,%.3f,%llu\n", count, edits, round,
            static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames,
            static_cast<unsigned long long>(checksum));
        return;
    }
    const auto format = groupWidth > 1 ? "indexed_scene_%u_width%u,%u,%.*s,0x4000,%.3f,%llu\n"
                                       : "indexed_scene_%u_tie%u,%u,%.*s,0x4000,%.3f,%llu\n";
    std::printf(format, count, groupWidth > 1 ? groupWidth : unsigned(tied), round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames, static_cast<unsigned long long>(checksum));
}

void runDirectSceneOrder(std::string_view variant, unsigned round, bool churn, bool ropes = false, bool hud = false,
        bool popupCaption = false, bool retiredGroups = false, bool replacePopup = false,
        bool replaceScene = false, bool popupBitmap = false, bool longCaption = false) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto a = textures.adopt(1, 1, 0);
    const auto b = textures.adopt(1, 1, 0);
    QuadBatch queue;
    if (retiredGroups) {
        std::array<QuadBatch::Handle, 192> retired;
        for (auto& handle : retired)
            handle = queue.addFixedScene(textures.adopt(1, 1, 0), 1, LevelSceneLayer::particles);
        for (auto handle : retired) queue.remove(handle);
    }
    if (!popupBitmap) {
        queue.addFixedScene(b, 1, LevelSceneLayer::particles);
        queue.addFixedScene(a, 0, LevelSceneLayer::particles);
    }
    if (ropes) {
        for (unsigned i = 0; i < 48; ++i) {
            const auto handle = queue.addIndexedRope(a, (i * 17) % 16);
            QuadGeometry geometry;
            geometry.rgba = {static_cast<std::uint8_t>(i), 0, 0, 255};
            queue.setFixedIndexedQuad(handle, geometry);
        }
    }
    std::array<QuadBatch::Handle, 3> medals{};
    std::array<QuadBatch::Handle, 2> score{};
    const auto setColor = [&](auto handle, std::uint8_t red) {
        QuadGeometry geometry;
        geometry.rgba = {red, 0, 0, 255};
        queue.setFixedIndexedQuad(handle, geometry);
    };
    if (hud) {
        for (unsigned i = 0; i < medals.size(); ++i) {
            medals[i] = queue.addFixedHud(a, LevelHudLayer::medals);
            setColor(medals[i], 60 + i);
        }
        for (unsigned i = 0; i < score.size(); ++i) {
            score[i] = queue.addFixedText(b, LevelTextStage::score);
            setColor(score[i], 70 + i);
        }
        std::swap(medals[0], medals[2]);
    }
    const auto hudItems = std::span<const QuadBatch::Handle>(medals).first(hud ? medals.size() : 0);
    const auto scoreItems = std::span<const QuadBatch::Handle>(score).first(hud ? score.size() : 0);
    std::vector<QuadBatch::Handle> caption(longCaption ? 24 : 3);
    std::array<LevelPopupLayer, 2> popupLayers{{{a->uniqueId(), 2}, {b->uniqueId(), 2}}};
    if (popupCaption) {
        for (unsigned i = 0; i < (replacePopup ? 3u : 4u); ++i)
            setColor(queue.addFixedPopup(i % 2 ? b : a), 80 + i);
        for (unsigned i = 0; i < caption.size(); ++i) {
            caption[i] = queue.addFixedText(i == 1 ? a : b, LevelTextStage::caption, i == 1);
            setColor(caption[i], 90 + i);
        }
    }
    const auto captions = std::span<const QuadBatch::Handle>(caption).first(popupCaption ? caption.size() : 0);
    const auto popups = std::span<const LevelPopupLayer>(popupLayers).first(popupCaption ? popupLayers.size() : 0);
    const auto fixedTail = longCaption ? queue.addFixedTail(a) : 0;
    if (fixedTail) setColor(fixedTail, 127);
    auto tailPopup = replacePopup ? queue.addFixedPopup(b) : 0;
    QuadBatch::Handle extra = replaceScene ? queue.addFixedScene(b, 1, LevelSceneLayer::particles) : 0;
    std::array<QuadVertex2D, (48 + 3) * 4> vertices{};
    std::uint64_t checksum = 14695981039346656037ull;
    const auto render = [&] {
        const auto ropeCount = queue.indexedRopeCount();
        const bool direct = variant == "after" && queue.prepareDirectScene(hudItems, scoreItems, captions, popups);
        if (!direct) queue.prepare(0, 0, captions, popupCaption, scoreItems, hudItems, popups);
        const auto copy = [&](std::size_t first, std::size_t count) {
            if (direct) queue.copyDirectArtworkVertices(first, count, vertices.data());
            else queue.copyFixedIndexedVertices(first, count, vertices.data());
            if (!round) {
                for (std::size_t i = 0; i < count * 4; i += 4) hash(checksum, vertices[i].rgba[0]);
            }
        };
        if (ropeCount) copy(0, ropeCount);
        for (const auto& batch : queue.fixedSceneBatches(ropeCount)) {
            copy(ropeCount + batch.first, batch.count);
            hash(checksum, batch.count);
        }
        if (hud) copy(ropeCount + queue.fixedSceneCount(),
            hudItems.size() + scoreItems.size() + captions.size() + (popupCaption ? 4 : 0));
        if (fixedTail) {
            copy(queue.size() - 1, 1);
            if (vertices.front().rgba[0] != 127)
                throw std::logic_error("Expected fixed tail after caption");
        }
    };
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        if (replacePopup) {
            queue.remove(tailPopup);
            tailPopup = queue.addFixedPopup(b);
            if (!round) setColor(tailPopup, 83);
        }
        if (replaceScene) {
            queue.remove(extra);
            extra = queue.addFixedScene(b, 1, LevelSceneLayer::particles);
            if (!round) setColor(extra, 99);
        } else if (churn) {
            if (extra) queue.remove(std::exchange(extra, 0));
            else extra = popupBitmap ? queue.addIndexedRope(a, 17) : queue.addFixedScene(b, 1, LevelSceneLayer::particles);
        }
        render();
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    queue.addFixedScene(b, 1, LevelSceneLayer::particles);
    queue.remove(1);
    if (hud) {
        queue.prepare(0, 0, captions, popupCaption, scoreItems, hudItems, popups);
    } else {
        const auto medal = queue.addFixedHud(a, LevelHudLayer::medals);
        queue.prepare(0, 0, {}, false, {}, std::span(&medal, 1));
    }
    for (const auto slot : queue.packedRanks()) hash(checksum, slot);
    hash(checksum, queue.hasPreviousRanks());
    std::printf("%s_%s,%u,%.*s,0x4000,%.3f,%llu\n", longCaption ? "long_caption" : popupBitmap ? "popup_bitmap" : replaceScene ? "replace_scene" :
        replacePopup ? (ropes ? "replace_popup" : "scene_replace_popup") : retiredGroups ? "retired_scene" :
        popupCaption ? "popup_caption" : hud ? "hud" : ropes ? "artwork" : "scene", churn ? "churn" : "stable", round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames, static_cast<unsigned long long>(checksum));
}

void runFixedStages(std::string_view name, std::string_view variant, bool varying, bool manyKeys, unsigned round,
        bool comparePopup = false, bool compareLights = false, bool compareScene = false, bool compareRopes = false,
        unsigned actors = 80, bool sparseRopeKeys = false, bool swapHud = false, bool compareSceneSlots = false,
        bool spreadHud = false) {
    IntegerRadixRanks sorter;
    const bool fixed = compareSceneSlots || actors != 80 || variant == "after";
    constexpr unsigned hudCount = 22;
    const unsigned popupCount = comparePopup ? 28 : 0;
    const unsigned lightCount = compareLights ? 16 : 0;
    const unsigned sceneCount = compareScene || compareRopes ? 60 : 0;
    const unsigned ropeCount = compareRopes && fixed ? actors : 0;
    const unsigned baseCount = actors + hudCount + 4 + popupCount + lightCount + sceneCount;
    const std::array<unsigned, hudDepths.size()> layerCounts{spreadHud ? 3u : 11u, 1, 1, 1, spreadHud ? 14u : 6u, 1, 1};
    std::vector<std::uint32_t> keys(baseCount);
    keys.reserve(baseCount + 4);
    std::array<std::uint32_t, hudCount> hud;
    unsigned next = actors;
    for (unsigned layer = 0; layer < layerCounts.size(); ++layer) {
        const auto key = fixed || comparePopup || compareLights || sceneCount ?
            IntegerRadixRanks::firstHudKey + layer : quadSortKey(9, true, hudDepths[layer]);
        for (unsigned slot = 0; slot < layerCounts[layer]; ++slot, ++next) {
            keys[next] = key;
            hud[next - actors] = next;
        }
    }
    constexpr std::array<LevelPopupLayer, 2> popupLayers{{{11, 14}, {7, 14}}};
    if (comparePopup) {
        for (const auto layer : popupLayers)
            for (unsigned glyph = 0; glyph < layer.glyphs; ++glyph)
                keys[next++] = fixed ? IntegerRadixRanks::firstPopupKey + layer.key : quadSortKey(layer.key, true, 970);
    }
    for (unsigned slot = 0; slot < lightCount; ++slot)
        keys[next++] = fixed ? IntegerRadixRanks::lightKey : quadSortKey(9, true, 991);
    constexpr std::array sceneDepths{1009.0f, 1005.0f, 1001.0f};
    constexpr std::array textureIds{1027u, 12u, 3u, 7u, 24u};
    std::vector<IntegerRadixRanks::StageSlot> sceneSlots;
    sceneSlots.reserve(sceneCount);
    for (unsigned slot = 0; slot < sceneCount; ++slot) {
        const auto layer = slot % sceneDepths.size();
        const auto texture = textureIds[slot % textureIds.size()];
        const auto key = fixed || compareRopes ? IntegerRadixRanks::sceneKey(static_cast<LevelSceneLayer>(layer), texture) :
            quadSortKey(texture, true, sceneDepths[layer]);
        keys[next] = key;
        if (fixed || compareRopes) sceneSlots.push_back({key, next});
        ++next;
    }
    std::sort(sceneSlots.begin(), sceneSlots.end());
    std::vector<std::uint64_t> sceneWords((baseCount + 4 + 63) / 64);
    for (const auto& entry : sceneSlots)
        sceneWords[entry.slot / 64] |= std::uint64_t{1} << (entry.slot % 64);
    std::vector<IntegerRadixRanks::SceneGroup> sceneGroups;
    for (std::size_t first = 0; first < sceneSlots.size();) {
        auto last = first + 1;
        while (last < sceneSlots.size() && sceneSlots[last].key == sceneSlots[first].key) ++last;
        sceneGroups.push_back({sceneSlots[first].key, static_cast<std::uint32_t>(last - first)});
        first = last;
    }
    std::array<std::uint32_t, 2> score{baseCount - 4, baseCount - 3};
    const std::array<std::uint32_t, 1> caption{baseCount - 2};
    keys[score[0]] = keys[score[1]] = IntegerRadixRanks::scoreFillKey;
    keys[caption[0]] = IntegerRadixRanks::captionFillKey;
    std::array<std::uint32_t, 401> actorKeys;
    for (unsigned i = 0; i < actorKeys.size(); ++i) {
        const auto numeric = quadSortKey(3, true, 1010.0f - float(i) * 0.001f);
        actorKeys[i] = ropeCount ? IntegerRadixRanks::ropeKey(sparseRopeKeys ? i * 5000 : numeric >> 10) :
            compareRopes ? numeric : 1 + i;
    }
    for (unsigned i = 0; i < actors; ++i) keys[i] = actorKeys[(i * 17) % 33];
    std::array<unsigned, 3> displacedActors{};
    if (spreadHud) {
        for (unsigned i = 0; i < displacedActors.size(); ++i) {
            auto actor = (i * 17) % actors;
            std::swap(keys[actor], keys[hud[i]]);
            displacedActors[i] = std::exchange(hud[i], actor);
        }
    }
    const auto hudSlots = fixed || comparePopup || compareLights || sceneCount ?
        std::span<const std::uint32_t>(hud) : std::span<const std::uint32_t>{};
    std::vector<IntegerRadixRanks::StageSlot> ropeSlots;
    if (ropeCount) ropeSlots.reserve(ropeCount + 4);
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        keys.resize(baseCount + (varying ? 4 * (frame % 2) : 0));
        const auto pause = static_cast<std::uint32_t>(keys.size() - 1);
        keys[pause] = UINT32_MAX;
        if (swapHud) {
            std::swap(keys[score[0]], keys[hud[0]]);
            std::swap(score[0], hud[0]);
        }
        const unsigned actorEdits = swapHud ? 0 : 4;
        for (unsigned edit = 0; edit < actorEdits; ++edit) {
            const auto group = (frame * 31 + edit * 11) % (manyKeys ? 401 : 4);
            const auto key = actorKeys[group];
            auto slot = (frame * 17 + 29 * edit) % actors;
            if (spreadHud && slot <= 34 && slot % 17 == 0) slot = displacedActors[slot / 17];
            keys[slot] = key;
            // Keep variable-size queue entries in the same rope stage.
            if (pause >= baseCount) keys[baseCount - 1 + edit] = key;
        }
        if (ropeCount) {
            ropeSlots.clear();
            for (std::uint32_t slot = 0; slot < keys.size(); ++slot) {
                const auto key = keys[slot];
                if (key - IntegerRadixRanks::firstRopeKey < IntegerRadixRanks::ropeKeyCount)
                    ropeSlots.push_back({key, slot});
            }
            std::ranges::sort(ropeSlots);
        }
        const auto fixedSceneCount = fixed || compareRopes ? sceneCount : 0;
        const auto ranks = sorter.sortFixedText(keys, score, caption, pause, hudSlots,
            comparePopup && fixed ? std::span<const LevelPopupLayer>(popupLayers) : std::span<const LevelPopupLayer>{},
            fixed ? lightCount : 0, fixedSceneCount, ropeSlots, sceneGroups,
            compareSceneSlots && variant == "after" ? std::span<const std::uint64_t>(sceneWords) :
                std::span<const std::uint64_t>{});
        if (!round) for (const auto rank : ranks) hash(checksum, rank);
        hash(checksum, ranks[frame % actors]);
        hash(checksum, sorter.hasPreviousRanks());
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    for (const auto rank : sorter.ranks()) hash(checksum, rank);
    std::printf("%.*s,%u,%.*s,0x4000,%.3f,%llu\n", static_cast<int>(name.size()), name.data(), round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames, static_cast<unsigned long long>(checksum));
}

void verifyFixedPauseQueue() {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    QuadBatch original, staged;
    const auto addActor = [&] {
        const auto before = original.addQuad(image, {}, true, 0, 21);
        const auto after = staged.addQuad(image, {}, true, 0, 21);
        if (before != after) throw std::logic_error("Fixed pause changed actor handles");
        return before;
    };
    std::vector<QuadBatch::Handle> actors(2048);
    for (auto& actor : actors) actor = addActor();
    QuadBatch::Handle pause = 0;
    for (unsigned frame = 0; frame < 24; ++frame) {
        if (frame % 3 == 0) {
            pause = original.addQuad(image, {}, true, 0, 1);
            if (staged.addFixedTail(image) != pause) throw std::logic_error("Fixed pause changed its dense lifetime");
            QuadGeometry geometry;
            geometry.depth = 1;
            original.set(pause, geometry);
            staged.setFixedTail(geometry);
        } else if (frame % 3 == 2) {
            original.remove(pause);
            staged.remove(pause);
            pause = 0;
        }
        auto& handle = actors[frame * 31];
        original.remove(handle);
        staged.remove(handle);
        handle = addActor();
        original.prepare();
        const auto& batches = staged.prepare();
        const auto expected = original.packedRanks(), actual = staged.packedRanks();
        if (!std::equal(expected.begin(), expected.end(), actual.begin(), actual.end()) ||
                original.hasPreviousRanks() != staged.hasPreviousRanks())
            throw std::logic_error("Fixed pause changed rank ties after a swap or a visibility change");
        if (staged.fixedTail() != pause || (pause && staged.quadForHandle(pause).vertices[0].z != 0))
            throw std::logic_error("Fixed pause depends on vertex depth");
        std::size_t submitted = 0;
        for (const auto& batch : batches) submitted += batch.count;
        if (submitted != actors.size()) throw std::logic_error("Fixed pause leaked into numeric draw batches");
    }
}

void runMixedSceneBatchCache(std::string_view variant, unsigned round) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const std::array images{textures.adopt(1, 1, 0), textures.adopt(1, 1, 0)};
    std::vector<std::shared_ptr<TextureImage>> padding;
    for (unsigned i = images.size(); i < 1024; ++i) padding.push_back(textures.adopt(1, 1, 0));
    const auto collision = textures.adopt(1, 1, 0);
    if ((collision->uniqueId() & 1023) != (images.front()->uniqueId() & 1023))
        throw std::logic_error("Expected wrapped mixed-scene material");

    {
        QuadBatch relocation;
        const std::array<LevelPopupLayer, 1> prefixPopup{{
            {images.back()->uniqueId(), 1, images.back().get()}
        }};
        const auto prefix = relocation.addFixedPopup(images.back());
        for (const auto& texture : {images.front(), images.front(), collision}) {
            const auto handle = relocation.addFixedScene(texture, 1, LevelSceneLayer::particles);
            QuadGeometry geometry;
            geometry.depth = 1001.0f;
            relocation.setFixedIndexedQuad(handle, geometry);
        }
        relocation.prepare(0, 0, {}, false, {}, {}, prefixPopup);
        const auto cached = relocation.fixedSceneBatches(0);
        if (cached.size() != 2 || cached[0].material.primaryTexture !=
                reinterpret_cast<std::uintptr_t>(images.front().get()) || cached[0].count != 2 ||
                cached[1].material.primaryTexture != reinterpret_cast<std::uintptr_t>(collision.get()) ||
                cached[1].count != 1)
            throw std::logic_error("Expected the initial mixed-scene batch layout");

        relocation.remove(prefix);
        relocation.prepare();
        const auto rebuilt = relocation.fixedSceneBatches(0);
        if (rebuilt.size() != 2 || rebuilt[0].material.primaryTexture !=
                reinterpret_cast<std::uintptr_t>(collision.get()) || rebuilt[0].count != 1 ||
                rebuilt[1].material.primaryTexture != reinterpret_cast<std::uintptr_t>(images.front().get()) ||
                rebuilt[1].count != 2)
            throw std::logic_error("Moving a mixed-scene tail slot did not invalidate cached batches");
    }

    QuadBatch queue;
    constexpr std::size_t sceneCount = 48;
    for (std::size_t i = 0; i < sceneCount; ++i) {
        const auto& texture = i % 2 ? collision : images.front();
        const auto handle = queue.addFixedScene(texture, 1, LevelSceneLayer::particles);
        QuadGeometry geometry;
        geometry.depth = 1001.0f;
        queue.setFixedIndexedQuad(handle, geometry);
    }
    const std::array<LevelPopupLayer, 1> popupLayer{{
        {images.back()->uniqueId(), 1, images.back().get()}
    }};
    auto popup = queue.addFixedPopup(images.back());
    queue.prepare(0, 0, {}, false, {}, {}, popupLayer);
    auto expectedBatches = [&] {
        std::vector<QuadDrawBatch> result;
        const auto ranks = queue.packedRanks();
        for (std::size_t first = 0; first < sceneCount;) {
            const auto& material = queue.materialAt(first);
            auto next = first + 1;
            while (next < sceneCount && queue.materialAt(next) == material) ++next;
            result.push_back({material, first, next - first});
            first = next;
        }
        return result;
    };
    const auto verifyBatches = [&] {
        const auto expected = expectedBatches();
        const auto actual = queue.fixedSceneBatches(0);
        if (actual.size() != expected.size() || !std::equal(actual.begin(), actual.end(), expected.begin(),
                [](const auto& left, const auto& right) {
                    return left.material == right.material && left.first == right.first && left.count == right.count;
                }))
            throw std::logic_error("Mixed scene batches changed after popup-only queue updates");
    };
    verifyBatches();
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        queue.remove(popup);
        popup = queue.addFixedPopup(images.back());
        queue.prepare(0, 0, {}, false, {}, {}, popupLayer);
        for (const auto& batch : queue.fixedSceneBatches(0)) {
            hash(checksum, batch.material.textureId);
            hash(checksum, batch.first);
            hash(checksum, batch.count);
        }
        if (!round) for (const auto slot : queue.packedRanks()) hash(checksum, slot);
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    verifyBatches();
    for (const auto slot : queue.packedRanks()) hash(checksum, slot);
    std::printf("mixed_scene_popup_only,%u,%.*s,0x4000,%.3f,%llu\n", round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames,
        static_cast<unsigned long long>(checksum));
}

void runMixedScenePrefix(std::string_view variant, unsigned round, bool churn = false) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const auto image = textures.adopt(1, 1, 0);
    const auto glyph = textures.adopt(1, 1, 0);
    QuadBatch queue;
    for (unsigned i = 0; i < 48; ++i)
        queue.addFixedScene(image, i % 2, LevelSceneLayer::particles);
    // A preceding layer inserted later ensures the legacy seed is a non-identity permutation.
    queue.addFixedScene(image, 0, LevelSceneLayer::bugsAndSparks);
    std::array<LevelPopupLayer, 1> popups{{{glyph->uniqueId(), 1, glyph.get()}}};
    auto popup = queue.addFixedPopup(glyph);
    QuadBatch::Handle extra = 0;
    queue.prepare(0, 0, {}, false, {}, {}, popups);
    if (!queue.hasPreviousRanks()) throw std::logic_error("Expected a retained mixed scene seed");
    const bool direct = variant == "after" || std::getenv("BTR_BENCH_SINGLE_POPUP_HANDLE");
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        queue.remove(popup);
        if (churn) {
            if (extra) queue.remove(std::exchange(extra, 0));
            else {
                extra = queue.addFixedScene(image, 1, LevelSceneLayer::particles);
                QuadGeometry geometry;
                geometry.rgba = {127, 0, 0, 255};
                queue.setFixedIndexedQuad(extra, geometry);
            }
        }
        popup = queue.addFixedPopup(glyph);
        if (direct) {
            if (!queue.prepareDirectScene({}, {}, {}, popups))
                throw std::logic_error("Expected mixed scene stage recording");
        } else {
            queue.prepare(0, 0, {}, false, {}, {}, popups);
        }
        for (const auto& batch : queue.fixedSceneBatches(0)) {
            hash(checksum, batch.material.mode);
            hash(checksum, batch.first);
            hash(checksum, batch.count);
            if (!round) {
                std::array<QuadVertex2D, 50 * 4> vertices;
                if (direct) queue.copyDirectArtworkVertices(batch.first, batch.count, vertices.data());
                else queue.copyFixedIndexedVertices(batch.first, batch.count, vertices.data());
                for (std::size_t i = 0; i < batch.count; ++i) hash(checksum, vertices[i * 4].rgba[0]);
            }
        }
        if (!round && direct) {
            QuadGeometry geometry;
            geometry.rgba = {103, 0, 0, 255};
            queue.setFixedIndexedQuad(popup, geometry);
            const auto& recorded = queue.directArtworkQuadAt(queue.size() - 1);
            if (recorded.corner(0).rgba[0] != 103)
                throw std::logic_error("Expected the popup at the end of the scene stage");
        }
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    queue.prepare(0, 0, {}, false, {}, {}, popups);
    for (const auto slot : queue.packedRanks()) hash(checksum, slot);
    std::printf("%s,%u,%.*s,0x4000,%.3f,%llu\n", churn ? "mixed_scene_rebuild" : "mixed_scene_prefix", round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames,
        static_cast<unsigned long long>(checksum));
}

void runHomogeneousSceneBatchChurn(std::string_view variant, unsigned round) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    std::array<std::shared_ptr<TextureImage>, 48> images;
    for (auto& image : images) image = textures.adopt(1, 1, 0);
    QuadBatch queue;
    constexpr std::size_t materialsPerLayer = images.size();
    std::array<std::array<QuadBatch::Handle, 3>, 3 * materialsPerLayer> groups{};
    for (unsigned layer = 0; layer < static_cast<unsigned>(LevelSceneLayer::count); ++layer) {
        for (std::size_t material = 0; material < materialsPerLayer; ++material) {
            auto& members = groups[layer * materialsPerLayer + material];
            for (auto& handle : members) {
                handle = queue.addFixedScene(images[material], 1, static_cast<LevelSceneLayer>(layer));
                QuadGeometry geometry;
                geometry.depth = 1000.0f - float(layer);
                queue.setFixedIndexedQuad(handle, geometry);
            }
        }
    }
    const auto verifyBatches = [&] {
        const auto ranks = queue.packedRanks();
        const auto actual = queue.fixedSceneBatches(0);
        std::size_t first = 0, batch = 0;
        while (first < ranks.size()) {
            const auto& material = queue.materialAt(first);
            auto next = first + 1;
            while (next < ranks.size() && queue.materialAt(next) == material) ++next;
            if (batch >= actual.size() || actual[batch].first != first || actual[batch].count != next - first ||
                    actual[batch].material != material)
                throw std::logic_error("Homogeneous scene batches changed during non-tail group churn");
            first = next;
            ++batch;
        }
        if (batch != actual.size()) throw std::logic_error("Homogeneous scene batch cache retained stale entries");
    };
    queue.prepare();
    verifyBatches();
    auto& target = groups[static_cast<unsigned>(LevelSceneLayer::bugsAndSparks) * materialsPerLayer + 17];
    const auto churn = [&] {
        queue.remove(target[1]);
        target[1] = queue.addFixedScene(images[17], 1, LevelSceneLayer::bugsAndSparks);
        QuadGeometry geometry;
        geometry.depth = 999.0f;
        queue.setFixedIndexedQuad(target[1], geometry);
        queue.prepare();
    };
    for (unsigned frame = 0; frame < 96; ++frame) {
        churn();
        verifyBatches();
    }
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        churn();
        for (const auto& batch : queue.fixedSceneBatches(0)) {
            hash(checksum, batch.material.textureId);
            hash(checksum, batch.first);
            hash(checksum, batch.count);
        }
        if (!round) for (const auto slot : queue.packedRanks()) hash(checksum, slot);
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    verifyBatches();
    for (const auto slot : queue.packedRanks()) hash(checksum, slot);
    std::printf("homogeneous_non_tail_scene_churn,%u,%.*s,0x4000,%.3f,%llu\n", round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames,
        static_cast<unsigned long long>(checksum));
}

void runNewTailSceneGroup(std::string_view variant, unsigned round) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    std::array<std::shared_ptr<TextureImage>, 48> images;
    for (auto& image : images) image = textures.adopt(1, 1, 0);
    QuadBatch queue;
    std::array<QuadBatch::Handle, 47> persistent{};
    for (std::size_t i = 0; i < persistent.size(); ++i) {
        persistent[i] = queue.addFixedScene(images[i], 1, LevelSceneLayer::particles);
        QuadGeometry geometry;
        geometry.depth = 1001.0f;
        queue.setFixedIndexedQuad(persistent[i], geometry);
    }
    queue.prepare();
    const auto verifyBatches = [&](bool tailPresent) {
        const auto ranks = queue.packedRanks();
        const auto batches = queue.fixedSceneBatches(0);
        const auto expectedCount = persistent.size() + std::size_t(tailPresent);
        if (ranks.size() != expectedCount || batches.size() != expectedCount)
            throw std::logic_error("New scene-tail batch count differed");
        for (std::size_t i = 0; i < batches.size(); ++i) {
            if (batches[i].first != i || batches[i].count != 1 ||
                    batches[i].material.primaryTexture != reinterpret_cast<std::uintptr_t>(images[i].get()))
                throw std::logic_error("New scene-tail batch order differed");
        }
    };
    verifyBatches(false);
    QuadBatch::Handle tail = 0;
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        if (tail) queue.remove(std::exchange(tail, 0));
        else {
            tail = queue.addFixedScene(images.back(), 1, LevelSceneLayer::particles);
            QuadGeometry geometry;
            geometry.depth = 1001.0f;
            queue.setFixedIndexedQuad(tail, geometry);
        }
        queue.prepare();
        for (const auto& batch : queue.fixedSceneBatches(0)) {
            hash(checksum, batch.material.textureId);
            hash(checksum, batch.first);
            hash(checksum, batch.count);
        }
        if (!round) for (const auto slot : queue.packedRanks()) hash(checksum, slot);
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    verifyBatches(tail != 0);
    for (const auto slot : queue.packedRanks()) hash(checksum, slot);
    std::printf("new_scene_tail_group,%u,%.*s,0x4000,%.3f,%llu\n", round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames,
        static_cast<unsigned long long>(checksum));
}

void runSmallSceneGroupChurn(std::string_view variant, unsigned round) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const std::array images{
        textures.adopt(1, 1, 0), textures.adopt(1, 1, 0), textures.adopt(1, 1, 0),
        textures.adopt(1, 1, 0), textures.adopt(1, 1, 0), textures.adopt(1, 1, 0)
    };
    QuadBatch queue;
    constexpr std::size_t groupCount = images.size();
    constexpr std::size_t membersPerGroup = 3;
    std::array<std::array<QuadBatch::Handle, membersPerGroup>, groupCount> members{};
    for (std::size_t group = 0; group < groupCount; ++group) {
        const auto layer = static_cast<LevelSceneLayer>(group / 2);
        for (auto& handle : members[group]) {
            handle = queue.addFixedScene(images[group], 1, layer);
            QuadGeometry geometry;
            geometry.depth = 1000.0f - float(group / 2);
            queue.setFixedIndexedQuad(handle, geometry);
        }
    }
    auto verify = [&] {
        const auto ranks = queue.packedRanks();
        const auto batches = queue.fixedSceneBatches(0);
        if (ranks.size() != groupCount * membersPerGroup || batches.size() != groupCount)
            throw std::logic_error("Small scene-group batch count differed");
        for (std::size_t group = 0; group < groupCount; ++group) {
            if (batches[group].first != group * membersPerGroup || batches[group].count != membersPerGroup ||
                    batches[group].material.primaryTexture != reinterpret_cast<std::uintptr_t>(images[group].get()))
                throw std::logic_error("Small scene-group batch offset or material differed");
        }
    };
    queue.prepare();
    verify();
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        const auto group = std::size_t{2};
        queue.remove(members[group][1]);
        members[group][1] = queue.addFixedScene(images[group], 1, static_cast<LevelSceneLayer>(group / 2));
        QuadGeometry geometry;
        geometry.depth = 999.0f;
        queue.setFixedIndexedQuad(members[group][1], geometry);
        queue.prepare();
        for (const auto& batch : queue.fixedSceneBatches(0)) {
            hash(checksum, batch.material.textureId);
            hash(checksum, batch.first);
            hash(checksum, batch.count);
        }
        if (!round) for (const auto slot : queue.packedRanks()) hash(checksum, slot);
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    verify();
    for (const auto slot : queue.packedRanks()) hash(checksum, slot);
    std::printf("small_non_tail_scene_group_churn,%u,%.*s,0x4000,%.3f,%llu\n", round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames,
        static_cast<unsigned long long>(checksum));
}

void runTwoSceneGroupChurn(std::string_view variant, unsigned round) {
    TextureStore textures(QuadGlesApi{}, {}, {});
    const std::array images{textures.adopt(1, 1, 0), textures.adopt(1, 1, 0)};
    QuadBatch queue;
    std::array<std::array<QuadBatch::Handle, 4>, 2> members{};
    for (std::size_t group = 0; group < members.size(); ++group) {
        const auto layer = group ? LevelSceneLayer::particles : LevelSceneLayer::bugsAndSparks;
        for (auto& handle : members[group]) {
            handle = queue.addFixedScene(images[group], 1, layer);
            QuadGeometry geometry;
            geometry.depth = group ? 1001.0f : 1005.0f;
            queue.setFixedIndexedQuad(handle, geometry);
        }
    }
    const auto verify = [&] {
        const auto ranks = queue.packedRanks();
        const auto batches = queue.fixedSceneBatches(0);
        if (ranks.size() != 8 || batches.size() != 2)
            throw std::logic_error("Two-group scene batch count differed");
        for (std::size_t group = 0; group < batches.size(); ++group)
            if (batches[group].first != group * 4 || batches[group].count != 4 ||
                    batches[group].material.primaryTexture != reinterpret_cast<std::uintptr_t>(images[group].get()))
                throw std::logic_error("Two-group scene batch offset or material differed");
    };
    queue.prepare();
    verify();
    auto& target = members[0];
    std::uint64_t checksum = 14695981039346656037ull;
    const auto start = std::chrono::steady_clock::now();
    for (unsigned frame = 0; frame < frames; ++frame) {
        queue.remove(target[1]);
        target[1] = queue.addFixedScene(images[0], 1, LevelSceneLayer::bugsAndSparks);
        QuadGeometry geometry;
        geometry.depth = 1005.0f;
        queue.setFixedIndexedQuad(target[1], geometry);
        queue.prepare();
        for (const auto& batch : queue.fixedSceneBatches(0)) {
            hash(checksum, batch.material.textureId);
            hash(checksum, batch.first);
            hash(checksum, batch.count);
        }
        if (!round) for (const auto slot : queue.packedRanks()) hash(checksum, slot);
    }
    const auto elapsed = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - start);
    verify();
    for (const auto slot : queue.packedRanks()) hash(checksum, slot);
    std::printf("two_group_non_tail_particle_churn,%u,%.*s,0x4000,%.3f,%llu\n", round,
        static_cast<int>(variant.size()), variant.data(), elapsed.count() / frames,
        static_cast<unsigned long long>(checksum));
}

}

int main(int argc, char** argv) try {
    const bool prepare = argc == 4 && std::string_view(argv[3]) == "prepare";
    const bool churn = argc == 4 && std::string_view(argv[3]) == "churn";
    const bool rankEnds = argc == 4 && std::string_view(argv[3]) == "rank-ends";
    const bool rankCaption = argc == 4 && std::string_view(argv[3]) == "rank-caption";
    const bool directBackground = argc == 4 && std::string_view(argv[3]) == "direct-background";
    const bool fixedPause = argc == 4 && std::string_view(argv[3]) == "fixed-pause";
    const bool fixedCaption = argc == 4 && std::string_view(argv[3]) == "fixed-caption";
    const bool fixedScore = argc == 4 && std::string_view(argv[3]) == "fixed-score";
    const bool fixedHud = argc == 4 && std::string_view(argv[3]) == "fixed-hud";
    const bool fixedPopup = argc == 4 && std::string_view(argv[3]) == "fixed-popup";
    const bool fixedLight = argc == 4 && std::string_view(argv[3]) == "fixed-light";
    const bool sceneSlotIndex = argc == 4 && std::string_view(argv[3]) == "scene-slot-index";
    const bool fixedScene = sceneSlotIndex || (argc == 4 && std::string_view(argv[3]) == "fixed-scene");
    const bool fixedRope = argc == 4 && std::string_view(argv[3]) == "fixed-rope";
    const bool shortInterior = argc == 4 && std::string_view(argv[3]) == "short-interior";
    const bool retainedRopes = argc == 4 && std::string_view(argv[3]) == "retained-ropes";
    const bool retainedScene = argc == 4 && std::string_view(argv[3]) == "retained-scene";
    const bool fusedStages = argc == 4 && std::string_view(argv[3]) == "fused-stages";
    const bool fusedPopups = argc == 4 && std::string_view(argv[3]) == "fused-popups";
    const bool sourceRopes = argc == 4 && std::string_view(argv[3]) == "source-ropes";
    const bool sceneBatches = argc == 4 && std::string_view(argv[3]) == "scene-batches";
    const bool deferredRopes = argc == 4 && std::string_view(argv[3]) == "deferred-ropes";
    const bool particleSwaps = argc == 4 && std::string_view(argv[3]) == "particle-swaps";
    const bool sceneIntervals = argc == 4 && std::string_view(argv[3]) == "scene-intervals";
    const bool mixedSceneBatchCache = sceneIntervals || (argc == 4 && std::string_view(argv[3]) == "mixed-scene-batch-cache");
    const bool homogeneousSceneBatchChurn = argc == 4 && std::string_view(argv[3]) == "homogeneous-scene-batch-churn";
    const bool newTailSceneGroup = argc == 4 && std::string_view(argv[3]) == "new-tail-scene-group";
    const bool smallSceneGroupChurn = argc == 4 && std::string_view(argv[3]) == "small-scene-group-churn";
    const bool twoSceneGroupChurn = argc == 4 && std::string_view(argv[3]) == "two-scene-group-churn";
    const bool menuEnds = argc == 4 && std::string_view(argv[3]) == "menu-ends";
    const bool menuIndex = argc == 4 && std::string_view(argv[3]) == "menu-index";
    const bool menuTail = argc == 4 && std::string_view(argv[3]) == "menu-tail";
    const bool menuHead = argc == 4 && std::string_view(argv[3]) == "menu-head";
    const bool menuSwipe = argc == 4 && std::string_view(argv[3]) == "menu-swipe";
    const bool menuRebind = argc == 4 && std::string_view(argv[3]) == "menu-rebind";
    const bool menuSingletons = argc == 4 && std::string_view(argv[3]) == "menu-singletons";
    const bool menuLayerInserts = argc == 4 && std::string_view(argv[3]) == "menu-layer-inserts";
    const bool menuActiveWords = argc == 4 && std::string_view(argv[3]) == "menu-active-words";
    if (argc != 3 && !prepare && !churn && !rankEnds && !rankCaption && !directBackground && !fixedPause && !fixedCaption && !fixedScore && !fixedHud && !fixedPopup && !fixedLight && !fixedScene && !fixedRope && !shortInterior && !retainedRopes && !retainedScene && !fusedStages && !fusedPopups && !sceneBatches && !sourceRopes && !deferredRopes && !particleSwaps && !mixedSceneBatchCache && !homogeneousSceneBatchChurn && !newTailSceneGroup && !smallSceneGroupChurn && !twoSceneGroupChurn && !menuEnds && !menuIndex && !menuTail && !menuHead && !menuSwipe && !menuRebind && !menuSingletons && !menuLayerInserts && !menuActiveWords)
        throw std::runtime_error("Usage: btr_quad_updates_bench before|after ROUND [prepare|churn|rank-ends|rank-caption|direct-background|fixed-pause|fixed-caption|fixed-score|fixed-hud|fixed-popup|fixed-light|fixed-scene|scene-slot-index|fixed-rope|short-interior|retained-ropes|retained-scene|fused-stages|fused-popups|scene-batches|source-ropes|particle-swaps|mixed-scene-batch-cache|menu-ends|menu-index|menu-tail|menu-head|menu-swipe|menu-rebind|menu-singletons|menu-layer-inserts|menu-active-words]");
    const std::string_view variant = argv[1];
    const auto round = static_cast<unsigned>(std::stoul(argv[2]));
    if (round > rounds || (variant != "before" && variant != "after")) throw std::runtime_error("Invalid trial");
    constexpr DWORD_PTR mask = DWORD_PTR(1) << 14;
    DWORD_PTR actual = 0, allowed = 0;
    if (!SetProcessAffinityMask(GetCurrentProcess(), mask) ||
            !GetProcessAffinityMask(GetCurrentProcess(), &actual, &allowed) || actual != mask)
        throw std::runtime_error("Could not verify logical CPU 14");
    const auto checksum = lifecycle();
    if (sourceRopes) {
        for (unsigned count : {32u, 80u, 200u, 1000u, 3000u}) {
            runSourceRopes(count, false, round);
            runSourceRopes(count, true, round);
            runRopeSplits(count, round);
        }
        return 0;
    }
    if (deferredRopes) {
        if (!round) {
            verifyTailRopeEdits();
            verifyIndexedHudEdits();
            verifyRetainedOrderHandoff();
            verifyDeferredStageEdits();
            verifyStageGapIndex();
            verifyStageEditHandoff();
            verifyRetainedStagePeers();
            verifyUniqueTailHandoff();
            verifyUniqueRopeRuns();
            verifyRopeRankWords();
            verifySingleTieRunWithScene();
            verifyMixedTailHandoff();
            verifySceneAcrossRopeEdits();
            verifyFixedSceneQueue(true);
            TextureStore textures(QuadGlesApi{}, {}, {});
            const auto image = textures.adopt(1, 1, 0);
            QuadBatch indexed, shared;
            const auto replaceRope = [&](QuadBatch& queue) {
                const auto alpha = queue.addFixedScene(image, 0, LevelSceneLayer::ropeEnds);
                const auto additive = queue.addFixedScene(image, 1, LevelSceneLayer::ropeEnds);
                queue.setColor(alpha, {61, 0, 0, 255});
                queue.setColor(additive, {73, 0, 0, 255});
                const auto removed = queue.addIndexedRope(image, 2);
                queue.addIndexedRope(image, 1);
                const auto moved = queue.addIndexedRope(image, 2);
                queue.setColor(moved, {17, 0, 0, 255});
                queue.prepare();
                queue.remove(removed);
                const auto added = queue.addIndexedRope(image, 2);
                queue.setColor(added, {31, 0, 0, 255});
            };
            replaceRope(indexed);
            replaceRope(shared);
            if (!indexed.prepareDirectScene()) throw std::logic_error("Expected dedicated rope stages");
            shared.prepare();
            std::array<QuadVertex2D, 12> directVertices{}, sharedVertices{};
            indexed.copyDirectArtworkVertices(0, 3, directVertices.data());
            shared.copyFixedIndexedVertices(0, 3, sharedVertices.data());
            if (directVertices[4].rgba[0] != 17 || directVertices[8].rgba[0] != 31 ||
                    std::memcmp(directVertices.data(), sharedVertices.data(), sizeof(directVertices)) != 0)
                throw std::logic_error("Tied rope order changed after a dense-slot move");
            const auto batches = indexed.fixedSceneBatches(3);
            if (batches.size() != 2 || batches[0].material.mode != 0 || batches[1].material.mode != 1)
                throw std::logic_error("A rope slot move changed the mixed scene batches");
            indexed.copyDirectArtworkVertices(3, 2, directVertices.data());
            shared.copyFixedIndexedVertices(3, 2, sharedVertices.data());
            if (directVertices[0].rgba[0] != 61 || directVertices[4].rgba[0] != 73 ||
                    std::memcmp(directVertices.data(), sharedVertices.data(), 8 * sizeof(QuadVertex2D)) != 0)
                throw std::logic_error("A rope slot move changed the scene vertex order");
            indexed.prepare();
            if (!std::ranges::equal(indexed.packedRanks(), shared.packedRanks()))
                throw std::logic_error("Tied rope handoff changed the shared ranks");

            QuadBatch pair;
            auto hud = pair.addFixedHud(image, LevelHudLayer::medals);
            const auto first = pair.addIndexedRope(image, 2);
            const auto last = pair.addIndexedRope(image, 2);
            pair.setColor(first, {41, 0, 0, 255});
            pair.setColor(last, {59, 0, 0, 255});
            pair.prepare(0, 0, {}, false, {}, std::span(&hud, 1));
            pair.remove(hud);
            hud = pair.addFixedHud(image, LevelHudLayer::medals);
            if (!pair.prepareDirectScene(std::span(&hud, 1)))
                throw std::logic_error("Expected a dedicated tied rope pair");
            pair.copyDirectArtworkVertices(0, 2, directVertices.data());
            if (directVertices[0].rgba[0] != 41 || directVertices[4].rgba[0] != 59)
                throw std::logic_error("A tied rope pair lost its order after replacing the HUD slot");

            const auto middle = pair.addIndexedRope(image, 2);
            pair.setColor(middle, {73, 0, 0, 255});
            pair.prepare(0, 0, {}, false, {}, std::span(&hud, 1));
            pair.remove(hud);
            hud = pair.addFixedHud(image, LevelHudLayer::medals);
            if (!pair.prepareDirectScene(std::span(&hud, 1)))
                throw std::logic_error("Expected a dedicated tied rope group");
            pair.copyDirectArtworkVertices(0, 3, directVertices.data());
            if (directVertices[0].rgba[0] != 59 || directVertices[4].rgba[0] != 41 ||
                    directVertices[8].rgba[0] != 73)
                throw std::logic_error("A tied rope group lost its order after replacing the HUD slot");
        }
        runRopeGroupRebuild(variant, round, 3, 1);
        runTailRopeReplacement(variant, round, 3, 0);
        for (unsigned count : {80u, 512u, 4096u, 4097u, 8193u, 32769u}) {
            runWideRopeGroups(variant, round, count, count - 2);
            runWideRopeGroups(variant, round, count, count * 3 / 4);
            runWideRopeGroups(variant, round, count, count - 2, TailChange::split);
            runWideRopeGroups(variant, round, count, count * 3 / 4, TailChange::split);
            runWideRopeGroups(variant, round, count, count * 3 / 4, TailChange::merge);
            runWideRopeGroups(variant, round, count, count * 3 / 4, TailChange::partial);
            if (count == 80 || count == 512 || count == 4096)
                for (auto width : {3u, 8u, 16u}) runGroupJoin(variant, round, count, width);
        }
        runTailRopeReplacement(variant, round, 16, 0);
        runTailRopeReplacement(variant, round, 16, 60);
        runTailRopeReplacement(variant, round, 3, 0, true);
        for (auto groups : {2u, 3u, 4u}) {
            for (auto scene : {0u, 60u}) {
                if (groups != 3) runTailRopeReplacement(variant, round, groups, scene, true, 2);
                runTailRopeReplacement(variant, round, groups, scene, true, 2, 4096);
            }
        }
        runTailRopeReplacement(variant, round, 3, 0, true, 2);
        if (!round) {
            // A short retained rope prefix may address slots above 255.
            for (auto scene : {176u, 177u, 256u})
                runTailRopeReplacement(variant, round, 16, scene, true, 2, 4096);
        }
        for (auto groups : {8u, 16u, 32u, 64u}) {
            for (auto scene : {0u, 60u}) {
                if (groups != 16) runTailRopeReplacement(variant, round, groups, scene, true, 2);
                runTailRopeReplacement(variant, round, groups, scene, true, 2, 4096);
            }
        }
        runTailRopeReplacement(variant, round, 16, 0, true);
        runTailRopeReplacement(variant, round, 16, 60, true);
        runTailRopeReplacement(variant, round, 79, 0, false, 2);
        runTailRopeReplacement(variant, round, 79, 60, false, 2);
        for (auto groups : {1u, 4u, 8u, 26u, 32u, 48u, 76u}) {
            runTailRopeReplacement(variant, round, groups, 0, false, 2);
            runTailRopeReplacement(variant, round, groups, 60, false, 2);
        }
        for (auto groups : {78u, 72u, 60u, 40u}) {
            const auto edits = 80u - groups;
            runTailRopeReplacement(variant, round, groups, 0, false, edits);
            runTailRopeReplacement(variant, round, groups, 60, false, edits);
        }
        for (auto edits : {2u, 4u, 12u}) {
            runTailRopeReplacement(variant, round, 3, 60, true, edits);
            runTailRopeReplacement(variant, round, 16, 60, true, edits);
            runTailRopeReplacement(variant, round, 16, 0, true, edits);
        }
        runRopeGroupRebuild(variant, round, 80, 1);
        runRopeGroupRebuild(variant, round, 4, 2);
        runRopeGroupRebuild(variant, round, 80, 2);
        if (!round) {
            for (unsigned size : {3u, 5u, 6u, 7u})
                runRopeGroupRebuild(variant, round, size, 2, 4096);
        }
        runRopeGroupRebuild(variant, round, 80, 3);
        runRopeGroupRebuild(variant, round, 80, 4);
        runRopeGroupRebuild(variant, round, 80, 16);
        runRopeGroupRebuild(variant, round, 80, 2, 4096);
        runRopeGroupRebuild(variant, round, 80, 3, 4096);
        runRopeGroupRebuild(variant, round, 80, 4, 4096);
        runRopeGroupRebuild(variant, round, 3, 1, 1, 12);
        runRopeGroupRebuild(variant, round, 80, 1, 1, 12, true);
        runRopeGroupRebuild(variant, round, 4, 2, 1, 12);
        runRopeGroupRebuild(variant, round, 80, 2, 4096, 12, true);
        runRopeGroupRebuild(variant, round, 80, 3, 1, 12, true);
        runDeferredRopeRanks(variant, round, false);
        runDeferredRopeRanks(variant, round, true);
        runDeferredRopeRanks(variant, round, true, 80, true);
        runDeferredRopeRanks(variant, round, true, 512);
        runDeferredRopeRanks(variant, round, true, 512, true);
        for (unsigned count : {80u, 512u}) {
            for (unsigned edits : {2u, 8u, 16u}) {
                runDeferredRopeRanks(variant, round, true, count, false, edits);
                runDeferredRopeRanks(variant, round, true, count, true, edits);
            }
        }
        runDirectSceneOrder(variant, round, false);
        runDirectSceneOrder(variant, round, true);
        runDirectSceneOrder(variant, round, false, true);
        runDirectSceneOrder(variant, round, true, true);
        runDirectSceneOrder(variant, round, false, true, true);
        runDirectSceneOrder(variant, round, true, true, true);
        runDirectSceneOrder(variant, round, false, true, true, true);
        runDirectSceneOrder(variant, round, true, true, true, true);
        runDirectSceneOrder(variant, round, true, true, true, true, true);
        runDirectSceneOrder(variant, round, false, true, true, true, false, true);
        runDirectSceneOrder(variant, round, false, false, true, true, false, true);
        runDirectSceneOrder(variant, round, false, true, true, true, false, false, true);
        runDirectSceneOrder(variant, round, true, true, true, true, false, false, false, true);
        runDirectSceneOrder(variant, round, true, true, true, true, false, false, false, false, true);
        return 0;
    }
    if (mixedSceneBatchCache || particleSwaps) {
        if (!particleSwaps) {
            for (auto count : {32u, 128u, 240u})
                for (auto groups : {4u, 6u, 12u}) runInheritedScene(variant, round, count, 6, false, groups);
        }
        if (sceneIntervals || particleSwaps) {
            if (!round) verifyParticleRuns();
            for (auto count : {16u, 48u, 128u})
                for (auto edits : {1u, 2u, 4u, 8u})
                    runIndexedSceneEdits(variant, round, count, false, count, edits);
            if (particleSwaps) return 0;
            for (auto count : {32u, 128u, 240u})
                for (auto width : {3u, 6u, 16u}) {
                    runInheritedScene(variant, round, count, width, false, 6, true);
                    runInheritedScene<true>(variant, round, count, width, false, 6, true);
                }
            for (auto count : {32u, 128u, 240u})
                for (auto groups : {4u, 5u, 6u, 12u}) runInheritedScene<true>(variant, round, count, 6, false, groups);
            return 0;
        }
        for (auto count : {32u, 128u, 512u, 4096u})
            for (auto width : {2u, 4u, 16u}) runMixedRopeResize(variant, round, count, width, true);
        for (auto count : {32u, 128u, 512u, 4096u})
            for (auto width : {2u, 4u, 16u}) runMixedRopeResize(variant, round, count, width, true, true);
        for (auto count : {32u, 128u, 512u, 4096u})
            for (auto width : {1u, 4u, 16u}) runMixedRopeResize(variant, round, count, width);
        if (!round) {
            verifyMixedTailInterruptions();
            for (auto width : {3u, 5u, 7u, 8u, 9u, 12u})
                runMixedStageEdits(variant, round, 64, 6, 5, true, false, width);
            for (auto count : {64u, 256u, 512u})
                runMixedStageEdits(variant, round, count, 6, 5, true, true);
            for (auto count : {64u, 256u, 512u})
                for (auto ropes : {1u, 2u, 5u}) runMixedStageEdits(variant, round, count, 6, ropes, true);
            for (auto ropes : {2u, 3u}) runMixedStageEdits(variant, round, 130, 3, ropes);
            for (auto count : {16u, 130u, 512u})
                runMixedStageEdits(variant, round, count, 2, 1);
        }
        for (auto count : {64u, 256u, 512u, 4098u})
            for (auto width : {3u, 4u, 6u, 8u, 10u})
                runMixedStageEdits(variant, round, count, 6, 5, false, false, width);
        for (auto count : {64u, 128u, 256u, 512u, 4098u})
            for (auto groups : {1u, 3u, 6u}) runMixedStageEdits(variant, round, count, groups, 5, false, true);
        for (auto count : {16u, 64u, 128u, 130u, 256u, 512u, 4098u})
            for (auto groups : {4u, 6u}) runMixedStageEdits(variant, round, count, groups, 1);
        for (auto count : {8u, 64u, 128u, 130u, 256u, 512u, 4098u})
            for (auto groups : {1u, 3u}) runMixedStageEdits(variant, round, count, groups, 1);
        for (auto count : {64u, 128u, 130u, 256u, 4098u})
            for (auto groups : {1u, 3u}) runMixedStageEdits(variant, round, count, groups);
        for (auto ropes : {0u, 512u})
            for (auto count : {8u, 32u, 128u}) runFirstScene(variant, round, ropes, count);
        for (auto count : {128u, 129u, 512u, 4096u})
            for (auto width : {3u, 8u, 32u}) runSingleTieWithScene(variant, round, count, width);
        for (auto count : {128u, 512u, 4096u})
            for (auto width : {2u, 3u, 8u}) runSingleTieWithScene(variant, round, count, width, true);
        for (auto count : {8u, 32u, 128u})
            for (auto width : {2u, 3u, 6u}) runInheritedScene(variant, round, count, width);
        for (unsigned count : {32u, 128u, 240u})
            for (unsigned width : {3u, 6u, 17u}) runInheritedScene(variant, round, count, width, true);
        for (unsigned count : {80u, 512u}) {
            for (unsigned edits : {3u, 8u, 32u})
                for (unsigned stride : {1u, 4096u}) runMixedTail(variant, round, count, edits, stride);
            for (unsigned edits : {1u, 2u, 8u, 20u})
                for (bool reverse : {false, true}) runTailPair(variant, round, count, reverse, edits);
            for (unsigned edits : {1u, 2u, 8u}) runUniqueReplacements(variant, round, count, edits);
            runTransientRopes(variant, round, count, 1, false);
            for (unsigned edits : {2u, 8u}) {
                runTransientRopes(variant, round, count, edits, false);
                runTransientRopes(variant, round, count, edits, true);
            }
        }
        for (auto count : {4u, 16u, 64u}) {
            runIndexedSceneEdits(variant, round, count, false);
            runIndexedSceneEdits(variant, round, count, true);
            if (count >= 16)
                for (unsigned width : {3u, 4u, 8u}) runIndexedSceneEdits(variant, round, count, false, width);
        }
        runMixedSceneBatchCache(variant, round);
        runMixedScenePrefix(variant, round);
        runMixedScenePrefix(variant, round, true);
        return 0;
    }
    if (homogeneousSceneBatchChurn) {
        runHomogeneousSceneBatchChurn(variant, round);
        return 0;
    }
    if (newTailSceneGroup) {
        runNewTailSceneGroup(variant, round);
        return 0;
    }
    if (smallSceneGroupChurn) {
        runSmallSceneGroupChurn(variant, round);
        return 0;
    }
    if (twoSceneGroupChurn) {
        runTwoSceneGroupChurn(variant, round);
        return 0;
    }
    if (prepare || churn) verifyDeferredDepthChanges();
    if (round) std::printf("lifecycle,%u,%s,0x4000,,%llu\n", round, argv[1], static_cast<unsigned long long>(checksum));
    if (sceneBatches) {
        if (!round) verifyFixedSceneQueue(true);
        runRetainedRopes("moving_scene_start", variant, round, false, 0, true, false, true, true, false, false, false, true);
        runRetainedRopes("popup_only", variant, round, false, 0, true, true, true, true);
        runRetainedRopes("stable", variant, round, false, 0, true, false, true, true);
        runRetainedRopes("replace_particles", variant, round, false, 0, true, false, true);
        runRetainedRopes("vary_particle_count", variant, round, true, 0, true, false, true);
        runRetainedRopes("retired_scene_groups", variant, round, true, 0, true, false, true, false,
            false, false, false, false, false, true);
        runRetainedRopes("single_scene_group", variant, round, true, 0, false, true, true, false,
            false, false, false, false, false, false, true);
        runRetainedRopes("rope_only_churn", variant, round, true, 0, false, false, false, false,
            false, false, false, false, false, false, false, true);
    } else if (fusedPopups) {
        if (!round) {
            verifyPopupRanks();
            verifyPopupRanks(true);
        }
        runFixedStages("popup_behind_hud_edit", variant, false, false, round, true, false, true, true, 79, false, true);
        runFixedStages("spread_hud", variant, true, false, round, false, false, true, false, 79,
            false, false, false, true);
        runFixedStages("sparse_rope_fallback", variant, true, true, round, false, false, true, true, 79, true);
        runRetainedRopes("single_popup", variant, round, false, 0, true, true, false, false, false, false, false, false, true);
        runRetainedRopes("unique_rope_churn", variant, round, false, 1, true, true, false, true, false, false, true);
        runRetainedRopes("sparse_rope_churn", variant, round, false, 1, true, true, false, false, false, true);
        runRetainedRopes("singleton_scene", variant, round, true, 0, true, false, false, false, true);
        runRetainedRopes("popup_only", variant, round, false, 0, true, true, false, true);
        runRetainedRopes("popups_and_rope_count", variant, round, true, 0, false, true, false, true,
            false, false, false, false, false, false, false, true);
        runRetainedRopes("without_popups", variant, round, true, 0, true);
        runRetainedRopes("same_count", variant, round, false, 0, true, true);
        runRetainedRopes("varying_count", variant, round, true, 0, true, true);
        runRetainedRopes("same_count_rope_churn", variant, round, false, 1, true, true);
    } else if (retainedRopes || retainedScene || fusedStages) {
        if (!round) verifyFixedSceneQueue(true);
        const bool multipleLayers = retainedScene || fusedStages;
        runRetainedRopes("same_count", variant, round, false, 0, multipleLayers);
        runRetainedRopes("same_count_and_ropes", variant, round, false, 8, multipleLayers);
        runRetainedRopes("varying_count", variant, round, true, 0, multipleLayers);
        runRetainedRopes("varying_count_and_ropes", variant, round, true, 8, multipleLayers);
        if (fusedStages) runRetainedRopes("same_count_rope_churn", variant, round, false, 1, true);
    } else if (shortInterior) {
        if (!round) {
            IntegerRadixRanks staged, reference;
            constexpr auto first = IntegerRadixRanks::firstHudKey;
            std::vector<std::uint32_t> keys{first, first + 1, first, 1};
            for (unsigned i = 0; i < 32; ++i) {
                if (i % 2 == 0) std::rotate(keys.begin(), keys.begin() + 1, keys.end());
                std::array<std::uint32_t, 3> hud;
                auto* end = hud.data();
                for (const auto key : {first, first + 1})
                    for (std::uint32_t slot = 0; slot < keys.size(); ++slot)
                        if (keys[slot] == key) *end++ = slot;
                const auto expected = reference.sort(keys);
                const auto actual = staged.sortFixedText(keys, {}, {}, IntegerRadixRanks::noSlot, hud);
                if (!std::equal(actual.begin(), actual.end(), expected.begin(), expected.end()) ||
                        staged.hasPreviousRanks() != reference.hasPreviousRanks() || staged.hits() != reference.hits())
                    throw std::logic_error("Single unstaged slot changed the staged ranks");
            }
        }
        runFixedStages("eight", variant, false, true, round, false, false, true, false, 8);
        runFixedStages("up_to_32", variant, true, true, round, false, false, true, false, 28);
        runFixedStages("over_32", variant, false, true, round, false, false, true, false, 36);
    } else if (fixedHud || fixedPopup || fixedLight || fixedScene || fixedRope) {
        if (!round && fixedHud) verifyFixedHudQueue();
        if (!round && fixedPopup) verifyPopupRanks();
        if (!round && fixedLight) verifyFixedLightQueue();
        if (!round && (fixedScene || fixedRope)) verifyFixedSceneQueue(fixedRope);
        runFixedStages("same_count", variant, false, false, round, fixedPopup, fixedLight, fixedScene, fixedRope,
            80, false, false, sceneSlotIndex);
        runFixedStages("varying_count", variant, true, false, round, fixedPopup, fixedLight, fixedScene, fixedRope,
            80, false, false, sceneSlotIndex);
        runFixedStages("many_keys", variant, true, true, round, fixedPopup, fixedLight, fixedScene, fixedRope,
            80, false, false, sceneSlotIndex);
    } else if (fixedPause || fixedCaption || fixedScore) {
        if (!round && fixedPause) verifyFixedPauseQueue();
        if (!round && (fixedCaption || fixedScore)) {
            verifyFixedTextQueue(false, fixedScore);
            verifyFixedTextQueue(true, fixedScore);
        }
        runHudRanks("same_count", variant, false, false, round, fixedCaption, fixedScore);
        runHudRanks("varying_count", variant, true, false, round, fixedCaption, fixedScore);
        runHudRanks("many_keys", variant, true, true, round, fixedCaption, fixedScore);
    } else if (menuActiveWords) {
        if (!round) verifyMenuIndex();
        runMenuActiveWords("256_layers", variant, round, 256);
        runMenuActiveWords("2048_layers", variant, round, 2048);
        runMenuActiveWords("8192_layers", variant, round, 8192);
    } else if (menuLayerInserts) {
        if (!round) verifyMenuIndex();
        runMenuLayerInserts("same_page", variant, round, false);
        runMenuLayerInserts("split_pages", variant, round, true);
    } else if (menuSingletons) {
        if (!round) verifyMenuIndex();
        runMenuSingletonLayers("distinct", variant, round, false);
        runMenuSingletonLayers("alternate_tie", variant, round, true);
    } else if (menuSwipe) {
        if (!round) verifyMenuCrossings();
        for (auto cards : {10u, 16u})
            for (auto travel : {90u, 360u}) runMenuSwipe(variant, round, cards, travel);
    } else if (menuRebind) {
        if (!round) {
            verifyMenuIndex();
            verifyMenuMoveWithTies();
            for (auto count : {18u, 64u, 65u, 128u, 256u, 257u, 512u})
                verifyMenuIndexedDestination(count);
        }
        for (auto count : {18u, 58u, 61u, 64u, 65u}) runMenuTies(count, variant, round);
        for (auto count : {18u, 58u, 61u, 64u, 65u}) runMenuPeers(count, variant, round);
        runMenuDepthEdits("one", variant, round, 1);
        runMenuDepthEdits("four", variant, round, 4);
        runMenuDepthEdits("swap_pending_tail", variant, round, 1, true);
        runMenuDepthEdits("bulk", variant, round, 24);
        runMenuTwoSlotSwap(variant, round);
        for (auto edits : {2u, 4u, 5u})
            for (unsigned pattern = 0; pattern < 3; ++pattern)
                runMenuSparseBatch(variant, round, edits, pattern);
        runMenuRepeatedDepthEdits("repeat_stable", variant, round, 2, false);
        runMenuRepeatedDepthEdits("repeat_crossing", variant, round, 2, true);
        runMenuRepeatedDepthEdits("repeat_over_capacity", variant, round, 5, false);
        runMenuRepeatedDepthEdits("cards_stable", variant, round, 16, false);
        runMenuRepeatedDepthEdits("cards_crossing", variant, round, 16, true);
        runMenuSingleRoundTrip(variant, round, 8, false);
        runMenuSingleRoundTrip(variant, round, 8, true);
        runMenuSingleRoundTrip(variant, round, 64, false);
        for (const auto count : {65u, 128u, 256u, 512u, 1024u, 4096u, 8192u})
            runMenuSingleRoundTrip(variant, round, 64, false, count);
        for (const auto peers : {2u, 8u, 24u})
            runMenuTiedRoundTrip(variant, round, 8, peers);
        for (const auto peers : {2u, 8u, 24u})
            runMenuTiedRoundTrip(variant, round, 64, peers);
    } else if (menuEnds || menuIndex || menuTail || menuHead) {
        if (!round) verifyMenuIndex();
        if (menuHead)
            for (auto count : {18u, 58u, 65u, 128u}) runMenuBackgroundSwitch(count, variant, round);
        if (menuTail) runMenuFade(variant, round);
        const bool indexed = true;
        runChurn("same_count", variant, false, false, round, true, false, false, true, indexed, menuTail, menuHead);
        runChurn("varying_count", variant, true, false, round, true, false, false, true, indexed, menuTail, menuHead);
        runChurn("many_keys", variant, true, true, round, true, false, false, true, indexed, menuTail, menuHead);
    } else if (churn || rankEnds || rankCaption || directBackground) {
        const bool staged = rankEnds || rankCaption || directBackground;
        if (staged && !round) verifyFixedRankEnds();
        runChurn("same_count", variant, false, false, round, staged, rankCaption || directBackground, directBackground);
        runChurn("varying_count", variant, true, false, round, staged, rankCaption || directBackground, directBackground);
        runChurn("many_keys", variant, true, true, round, staged, rankCaption || directBackground, directBackground);
    } else if (prepare) {
        runPrepare("one", variant, PrepareWorkload::one, round);
        runPrepare("four", variant, PrepareWorkload::four, round);
        runPrepare("crossing", variant, PrepareWorkload::crossing, round);
        runPrepare("membership", variant, PrepareWorkload::membership, round);
    } else {
        run("stable", variant, 0, round);
        run("mixed", variant, 8, round);
        run("changing", variant, 1, round);
    }
    return 0;
} catch (const std::exception& error) {
    std::fprintf(stderr, "%s\n", error.what());
    return 1;
}
