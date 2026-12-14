#include "particle_assets.hpp"
#include "level_play.hpp"
#include "resource_index.hpp"
#include <algorithm>
#include <cstring>
#include <new>
#include <stdexcept>

namespace btr {

unsigned CanvasParticleSprite::textureIndex(std::string_view name) noexcept {
    return static_cast<unsigned>(std::find(std::begin(particleTextures), std::end(particleTextures), name) -
        std::begin(particleTextures));
}

Flame MenuFlameParticleRuntime::create(std::uint32_t color, Vec2 point, float depth, int style) {
    const FlameLighting lighting{viewport_, true, false, false, false};
    return createFlame(color, point, depth, style, nullptr, false, lighting, palette_, 0, counts_.data(), *this);
}

std::vector<std::uint8_t> MenuFlameParticleRuntime::readParticleAsset(const char* name) {
    const auto bytes = read_(name);
    return {bytes.begin(), bytes.end()};
}

FlameParticles& MenuFlameParticleRuntime::spawnParticles(const char* preset, const char* texture,
        ParticlePosition position, bool oneShot, float depth, void* parent) {
    return particles_.spawnParticles(preset, texture, position, oneShot, depth, parent);
}

FlameLightSprite& MenuFlameParticleRuntime::createLight(const char*) {
    throw std::logic_error("Menu flames have no level lighting");
}

struct CanvasMenuFlames::Sprite final : CanvasParticleSprite {
    Sprite(std::vector<Sprite*>& group, unsigned texture, float depth)
        : CanvasParticleSprite(texture), group(group), slot(group.size()), depth(depth) { group.push_back(this); }
    ~Sprite() override {
        group.back()->slot = slot;
        group[slot] = group.back();
        group.pop_back();
    }
    void attach(const FlameParticles&) noexcept override {}
    std::vector<Sprite*>& group;
    std::size_t slot;
    const float depth;
};

CanvasMenuFlames::CanvasMenuFlames(MenuFlameParticleRuntime::ReadAsset read, FastRandom& random)
    : read_(std::move(read)), runtime_(read_, *this, random) {}

CanvasMenuFlames::~CanvasMenuFlames() {
    stop();
}

void CanvasMenuFlames::stop() noexcept {
    for (auto& flame : flames_) runtime_.dispose(flame);
    flames_.clear();
}

void CanvasMenuFlames::add(Vec2 point, float depth, int style, float scale) {
    auto flame = runtime_.create(0x00ffffffu, point, depth, style);
    try {
        flame.setScale(scale);
        flame.setRotation(0.0f);
        flames_.push_back(flame);
    } catch (...) {
        runtime_.dispose(flame);
        throw;
    }
}

void CanvasMenuFlames::advanceTitleFrame(LevelPlay& title, float elapsed, bool tilt) {
    title.tickAndroidScene(elapsed, tilt);
    ParticleFrameClock clock(engineParticleRate);
    clock.setRemainder(title.particleTime());
    if (!title.particlesPaused()) {
        if (const auto step = clock.begin(elapsed)) {
            title.updateAndroidParticles(*step);
            runtime_.update(*step);
            clock.finishFixedFrame();
        }
    }
    title.setParticleTime(clock.remainder());
    runtime_.setParticleTime(clock.remainder());
}

const std::vector<float>& CanvasMenuFlames::frame(float elapsed, bool paused) {
    if (!paused && elapsed > 0) runtime_.tick(elapsed);
    frame_.clear();
    frame_.push_back(0.0f);
    for (const auto* sprite : sprites_) {
        if (!sprite->drawable()) continue;
        const float side = sprite->size().x * sprite->scale;
        if (side <= 0) continue;
        sprite->appendCanvasRecord(frame_, side);
        frame_.push_back(sprite->depth);
    }
    frame_.front() = static_cast<float>((frame_.size() - 1) / 9);
    return frame_;
}

std::unique_ptr<ParticleRenderSprite> CanvasMenuFlames::makeParticleSprite(const char* texture,
        const FlameParticles& emitter) {
    return std::make_unique<Sprite>(sprites_, CanvasParticleSprite::textureIndex(texture), emitter.depth);
}

namespace {

std::uint32_t littleWord(const std::uint8_t* word) noexcept {
    return std::uint32_t(word[0]) | (std::uint32_t(word[1]) << 8) |
        (std::uint32_t(word[2]) << 16) | (std::uint32_t(word[3]) << 24);
}

std::int32_t signedWord(std::uint32_t bits) noexcept {
    std::int32_t value;
    std::memcpy(&value, &bits, sizeof(value));
    return value;
}

float floatWord(std::uint32_t bits) noexcept {
    float value;
    std::memcpy(&value, &bits, sizeof(value));
    return value;
}

std::uint32_t swapWord(std::uint32_t bits) noexcept {
    return (bits << 24) | ((bits & 0xff00) << 8) | ((bits >> 8) & 0xff00) | (bits >> 24);
}

void swapFloatWord(float& value) noexcept {
    std::uint32_t bits;
    std::memcpy(&bits, &value, sizeof(bits));
    bits = swapWord(bits);
    std::memcpy(&value, &bits, sizeof(value));
}

std::unique_ptr<FlameParticles> makeEmitter(void* parent, int playbackMode) {
    auto emitter = std::make_unique<FlameParticles>();
    emitter->age = -2.0f;
    emitter->scale = 1.0f;
    emitter->emissionScale = 1.0f;
    emitter->cleared = true;
    emitter->parent = parent;
    emitter->simulation.reset(new ParticleSimulation);
    emitter->simulation->playback.mode = playbackMode;
    emitter->pool = &emitter->simulation->pool;
    return emitter;
}

void setInfo(FlameParticles& emitter, const ParticlePresetInfo& info) noexcept {
    emitter.simulation->tuning = info.tuning;
    emitter.lifetime = info.lifetime;
    emitter.rotation = info.rotation;
}

}

LegacyParticlePresetNode* LegacyParticlePresetTree::sentinel() noexcept {
    return reinterpret_cast<LegacyParticlePresetNode*>(reinterpret_cast<std::uintptr_t>(&root) -
        offsetof(LegacyParticlePresetNode, parent));
}

void LegacyParticlePresetTree::insertAndBalance(LegacyParticlePresetNode& node, LegacyParticlePresetNode* parent,
        unsigned side) noexcept {
    auto* head = sentinel();
    node.color = 0;
    node.parent = parent;
    node.children[0] = node.children[1] = nullptr;
    if (parent == head) {
        root = leftmost = rightmost = &node;
    } else {
        parent->children[side] = &node;
        auto*& extreme = side == 0 ? leftmost : rightmost;
        if (extreme == parent) extreme = &node;
    }
    detail::balanceTreeInsertion<&LegacyParticlePresetNode::color, 0u, 1u>(root, head, &node);
}

void*& LegacyParticlePresetTree::getOrInsert(const char* key, const LegacyNarrowStringStorage& empty,
        Allocate allocate, Release releaseName) {
    const std::string_view name(key, legacyNarrowStringHeader(key).length);
    auto* parent = sentinel();
    unsigned side = 0;
    for (auto* node = root; node; node = node->children[side]) {
        if (key == node->name) return node->preset;
        const std::string_view previous(node->name, legacyNarrowStringHeader(node->name).length);
        const auto order = name.compare(previous);
        if (order == 0) return node->preset;
        parent = node;
        side = order > 0;
    }
    const auto* stored = copyLegacyNarrowString(key, empty, allocate);
    LegacyParticlePresetNode* node;
    try {
        auto* memory = allocate(sizeof(LegacyParticlePresetNode));
        if (!memory) throw std::bad_alloc();
        node = new (memory) LegacyParticlePresetNode{};
    } catch (...) {
        disposeLegacyNarrowString(legacyNarrowStringHeader(stored), empty, releaseName);
        throw;
    }
    // Transfer the temporary key to the node without another retain and release.
    node->name = stored;
    insertAndBalance(*node, parent, side);
    ++size;
    return node->preset;
}

void eraseLegacyParticlePresetSubtree(LegacyParticlePresetNode* root, const LegacyNarrowStringStorage& empty,
        LegacyParticlePresetTree::Release releaseName, LegacyParticlePresetTree::Release releaseNode) noexcept {
    detail::eraseResourceSubtree(root, [&](LegacyParticlePresetNode* node) noexcept {
        disposeLegacyNarrowString(legacyNarrowStringHeader(node->name), empty, releaseName);
        releaseNode(node);
    });
}

void LegacyParticlePresetTree::destroy(const LegacyNarrowStringStorage& empty, Release releaseName,
        Release releaseNode) noexcept {
    eraseLegacyParticlePresetSubtree(root, empty, releaseName, releaseNode);
}

void swapParticlePresetEndian(ParticlePresetHeader& header, bool littleEndian) noexcept {
    if (littleEndian) return;
    for (std::size_t offset = 4; offset < header.size(); offset += 4) {
        if (offset != 0x1c) std::reverse(header.begin() + offset, header.begin() + offset + 4);
    }
}

void swapParticleColorEndian(std::array<float, 4>& color, bool littleEndian) noexcept {
    if (!littleEndian) for (auto& channel : color) swapFloatWord(channel);
}

void swapParticleFloatEndian(float& value, bool littleEndian) noexcept {
    if (!littleEndian) swapFloatWord(value);
}

void swapParticleVectorEndian(Vec2& vector, bool littleEndian) noexcept {
    if (littleEndian) return;
    swapFloatWord(vector.x);
    swapFloatWord(vector.y);
}

void swapParticlePositionEndian(ParticlePosition& position, bool littleEndian) noexcept {
    if (littleEndian) return;
    swapFloatWord(position.x);
    swapFloatWord(position.y);
    swapFloatWord(position.z);
}

ParticlePresetInfo decodeParticlePreset(const ParticlePresetHeader& header) noexcept {
    const auto word = [&](unsigned offset) { return littleWord(header.data() + offset); };
    const auto fp = [&](unsigned offset) { return floatWord(word(offset)); };
    const auto range = [&](unsigned offset) { return ParticleRange{fp(offset), fp(offset + 4)}; };
    const auto color = [&](unsigned offset) {
        return std::array<float, 4>{fp(offset), fp(offset + 4), fp(offset + 8), fp(offset + 12)};
    };
    return {{signedWord(word(4)), range(0x0c), fp(0x18), header[0x1c] != 0,
        range(0x20), range(0x28), range(0x30), range(0x38), fp(0x40), fp(0x44), fp(0x48),
        fp(0x4c), fp(0x50), fp(0x54), color(0x58), color(0x68), fp(0x78), fp(0x7c)}, fp(0x08), fp(0x14)};
}

void parseParticleMetadata(FlameParticles& emitter, ParticleSimulation& simulation,
        const std::uint8_t* data, std::size_t size, bool littleEndian) {
    std::size_t cursor = 0;
    const auto read = [&](std::uint32_t count) {
        const std::size_t start = cursor;
        cursor += std::min<std::size_t>(count, size - cursor);
        return cursor - start == count ? data + start : nullptr;
    };
    const auto word = [&](const std::uint8_t* bytes) {
        const auto value = littleWord(bytes);
        return littleEndian ? value : swapWord(value);
    };
    const auto readWordInto = [&](std::uint32_t previous) {
        const auto length = size - cursor;
        if (length >= 4) return word(read(4));
        for (std::size_t i = 0; i < length; ++i) {
            const unsigned shift = static_cast<unsigned>(8 * i);
            previous = (previous & ~(0xffu << shift)) | (std::uint32_t(data[cursor++]) << shift);
        }
        return littleEndian ? previous : swapWord(previous);
    };
    const auto position = [&](const std::uint8_t* bytes) {
        return ParticlePosition{floatWord(word(bytes)), floatWord(word(bytes + 4)), 0.0f};
    };
    while (const auto* tag = read(1)) {
        switch (*tag) {
        case 0:
            if (const auto* blend = read(1)) simulation.blend = *blend != 0;
            break;
        case 1:
            if (const auto* origin = read(8)) {
                const auto p = position(origin);
                emitter.origin.x = emitter.previousOrigin.x = p.x;
                emitter.origin.y = emitter.previousOrigin.y = p.y;
            }
            break;
        case 2:
            if (const auto* count = read(4)) read(word(count));
            break;
        case 3:
        case 4:
            if (const auto* count = read(4)) {
                const auto requested = signedWord(word(count));
                if (requested <= 0) break;
                auto& points = *tag == 3 ? simulation.points : simulation.path;
                const auto available = std::min<std::size_t>(requested, (size - cursor) / 8);
                for (std::size_t i = 0; i < available; ++i) points.push_back(position(read(8)));
                if (available != static_cast<std::size_t>(requested)) cursor = size;
            }
            break;
        case 5: {
            std::uint32_t duration;
            std::memcpy(&duration, &simulation.playback.duration, sizeof(duration));
            simulation.playback.duration = floatWord(readWordInto(duration));
            simulation.playback.mode = signedWord(readWordInto(static_cast<std::uint32_t>(simulation.playback.mode)));
            break;
        }
        }
    }
}

std::unique_ptr<FlameParticles> createParticleEmitter(const ParticlePresetInfo& info) {
    auto emitter = makeEmitter(nullptr, -1);
    setInfo(*emitter, info);
    return emitter;
}

void HgeParticleSystemX86Image::copyFrom(const HgeParticleSystemX86Image& source) noexcept {
    bytes = source.bytes;
    std::fill_n(bytes.begin() + 0xa0, 4, 0xff); // playback mode = -1
    std::fill_n(bytes.begin() + 0xa4, 4, 0);    // current frame
    bytes[0xb8] = 0;                          // playing
}

std::unique_ptr<FlameParticles> SimulationParticleRuntime::loadPreset(const char* preset, const char* texture,
        void* parent) {
    return loadPreset(preset, texture, parent, true);
}

std::unique_ptr<FlameParticles> SimulationParticleRuntime::loadPreset(const char* preset, const char* texture,
        void* parent, bool metadata) {
    auto emitter = makeEmitter(parent, 0);
    auto& simulation = *emitter->simulation;
    simulation.texture = texture;
    const auto found = cache_.find(preset);
    if (found != cache_.end()) {
        setInfo(*emitter, found->second.info);
        simulation.blend = found->second.blend;
        return emitter;
    }
    const auto data = assets_.readParticleAsset(preset);
    ParticlePresetHeader header;
    if (data.size() < header.size()) return emitter;
    std::copy_n(data.begin(), header.size(), header.begin());
    const auto info = decodeParticlePreset(header);
    setInfo(*emitter, info);
    if (metadata) parseParticleMetadata(*emitter, simulation, data.data() + header.size(), data.size() - header.size());
    // The legacy cache retains only the common header and the blend byte.
    cache_.emplace(preset, CacheEntry{info, simulation.blend});
    return emitter;
}

void SimulationParticleRuntime::tick(FlameParticles& system, float elapsed) {
    auto& simulation = *system.simulation;
    simulation.tick(system, elapsed, emissionRate_, random_, simulation.texture.c_str(), sprites_);
}

void SimulationParticleRuntime::release(FlameParticles& system) noexcept {
    system.pool = nullptr;
    system.simulation.reset();
}

void SimulationParticleRuntime::clearPresetCache() noexcept { cache_.clear(); }

}
