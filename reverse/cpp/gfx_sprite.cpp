#include "gfx_sprite.hpp"
#include "level_definition.hpp"

#include <cmath>
#include <cstring>
#include <stdexcept>

namespace btr {

namespace {

void copyLegacySpriteColor(LegacySpriteColorEntry& target, const LegacySpriteColorEntry& source,
        const LegacySpriteColorStorage& storage) {
    target.name = copyLegacyNarrowString(source.name, storage.empty, storage.allocate);
    target.rgb = source.rgb;
}

void assignLegacySpriteColor(LegacySpriteColorEntry& target, const LegacySpriteColorEntry& source,
        const LegacySpriteColorStorage& storage) {
    assignLegacyNarrowString(target.name, source.name, storage.empty, storage.allocate, storage.releaseStorage);
    target.rgb = source.rgb;
}

void releaseLegacySpriteColor(LegacySpriteColorEntry& entry, const LegacySpriteColorStorage& storage) noexcept {
    disposeLegacyNarrowString(legacyNarrowStringHeader(entry.name), storage.empty, storage.releaseStorage);
}

}

void insertLegacySpriteColor(LegacyRecordVector<LegacySpriteColorEntry>& colors, std::size_t offset,
        const LegacySpriteColorEntry& value, const LegacySpriteColorStorage& storage) {
    if (colors.last == colors.capacity) {
        detail::insertRecordArray<true, true>(colors, offset, 1, value, storage, copyLegacySpriteColor,
            releaseLegacySpriteColor, assignLegacySpriteColor, "vector::_M_insert_aux");
        return;
    }
    auto* position = colors.first + offset;
    auto* end = colors.last;
    if (position == end) {
        copyLegacySpriteColor(*new (end) LegacySpriteColorEntry, value, storage);
        ++colors.last;
        return;
    }
    copyLegacySpriteColor(*new (end) LegacySpriteColorEntry, end[-1], storage);
    ++colors.last;
    LegacySpriteColorEntry saved;
    copyLegacySpriteColor(saved, value, storage);
    try {
        for (auto* entry = end - 1; entry != position; --entry)
            assignLegacySpriteColor(*entry, entry[-1], storage);
        assignLegacySpriteColor(*position, saved, storage);
    } catch (...) {
        releaseLegacySpriteColor(saved, storage);
        throw;
    }
    releaseLegacySpriteColor(saved, storage);
}

void LegacyGfxManager::destroy(std::uintptr_t staticsDispatch, std::uintptr_t rendererDispatch,
        std::uintptr_t refDispatch, ReleaseRoot releaseRoot, DestroySorter destroySorter,
        ReleaseManager releaseManager) noexcept {
    dispatch = staticsDispatch;
    for (auto* root = roots.next; root != &roots;) {
        auto* next = root->next;
        releaseRoot(root);
        root = next;
    }
    batch.destroy(rendererDispatch, refDispatch, destroySorter);
    if (releaseManager) releaseManager(this);
}

void GfxScene::sendFrameUpdate(float elapsed) {
    if (!(elapsed > 0.0f)) return;
    GfxFrameUpdate message(elapsed);
    messages_.send(message, gfxFrameUpdateMessage);
}
namespace {

constexpr int restoreResourcesMessage = 0;

bool sameFloat(float a, float b) noexcept {
    return std::memcmp(&a, &b, sizeof(a)) == 0;
}

}

GfxSpriteParent GfxSpriteParent::around(Vec2 pivot, float angle) noexcept {
    const GfxSpriteParent rotation{{std::cos(angle), std::sin(angle)}, {}};
    const auto rotated = rotation.transformCorner(pivot);
    return {rotation.axes, {pivot.x - rotated.x, pivot.y - rotated.y}};
}

void GfxScene::update() {
    for (auto* root = first_; root; root = root->next_) root->updateWorld();
}

void GfxScene::restoreResources() {
    ReceivedMessage message;
    messages_.send(message, restoreResourcesMessage);
}

void GfxScene::notifyForeground() {
    ReceivedMessage message;
    messages_.send(message, gfxForegroundMessage);
}

GfxScene::ResourceSubscription::ResourceSubscription(GfxScene& scene, GfxNode& node) {
    subscription_.emplace(listener_, scene.messages_, restoreResourcesMessage, &node, restoreNode);
}

void GfxScene::restoreNode(void* node, const ReceivedMessage&) {
    static_cast<GfxNode*>(node)->recreateResources();
}

#ifndef __EMSCRIPTEN__
void GfxScene::render(QuadGlesRenderer& renderer, const QuadRenderView& view) {
    update();
    renderer.render(queue_, view);
}
#endif

GfxNode::GfxNode(GfxScene& scene) noexcept : scene_(scene) {
    link(nullptr);
}

GfxNode::~GfxNode() {
    unlink();
    if (!firstChild_) return;

    // Append the surviving child list to the scene without relinking each sibling.
    firstChild_->previous_ = scene_.last_;
    if (scene_.last_) scene_.last_->next_ = firstChild_;
    else scene_.first_ = firstChild_;
    scene_.last_ = lastChild_;
    for (auto* child = firstChild_; child; child = child->next_) {
        child->parent_ = nullptr;
        child->invalidate();
    }
}

void GfxNode::link(GfxNode* parent) noexcept {
    auto& first = parent ? parent->firstChild_ : scene_.first_;
    auto& last = parent ? parent->lastChild_ : scene_.last_;
    parent_ = parent;
    previous_ = last;
    next_ = nullptr;
    if (last) last->next_ = this;
    else first = this;
    last = this;
    invalidate();
}

void GfxNode::unlink() noexcept {
    auto& first = parent_ ? parent_->firstChild_ : scene_.first_;
    auto& last = parent_ ? parent_->lastChild_ : scene_.last_;
    if (previous_) previous_->next_ = next_;
    else first = next_;
    if (next_) next_->previous_ = previous_;
    else last = previous_;
}

void GfxNode::setParent(GfxNode* parent) {
    if (parent && &parent->scene_ != &scene_) throw std::invalid_argument("Parent belongs to another Gfx scene");
    for (auto* ancestor = parent; ancestor; ancestor = ancestor->parent_) {
        if (ancestor == this) throw std::invalid_argument("Gfx parent cycle");
    }
    unlink();
    link(parent);
}

void GfxNode::setPosition(Vec2 value) noexcept { local_.position = value; invalidate(); }
void GfxNode::setColor(QuadColor value) noexcept { local_.color = value; invalidate(); }
void GfxNode::setVisible(bool value) noexcept { local_.visible = value; invalidate(); }
void GfxNode::setDepth(float value) noexcept {
#ifdef __EMSCRIPTEN__
    if (!sameFloat(local_.depth, value)) depthDirty_ = true;
#endif
    local_.depth = value;
    invalidate();
}
void GfxNode::setScale(Vec2 value) noexcept { local_.scale = value; invalidate(); }
void GfxNode::setAngle(float value) noexcept { local_.angle = value; invalidate(); }

void GfxNode::setTransform(const GfxMatrix& value) noexcept {
    transform_ = value;
    invalidate();
}

Vec2 GfxNode::transformPoint(Vec2 point) const noexcept {
    return GfxSpriteParent{axes_, world_.position}.transformPoint(point);
}

void GfxNode::updateWorld() {
    const auto parentRevision = parent_ ? parent_->transformRevision_ : 0;
    const bool changed = dirty_ || parentRevision_ != parentRevision;
    if (changed) {
        dirty_ = true;
        auto world = local_;
        if (parent_) {
            world.angle = detail::addLevelFrameValues(world.angle, parent_->world_.angle);
            world.position = parent_->transformPoint(world.position);
        }
        const bool angleChanged = !sameFloat(world.angle, world_.angle);
        if (angleChanged) axes_ = {std::cos(world.angle), std::sin(world.angle)};
        if (angleChanged || !sameFloat(world.position.x, world_.position.x) || !sameFloat(world.position.y, world_.position.y))
            ++transformRevision_;
        world_ = world;
        parentRevision_ = parentRevision;
    }
    for (auto* child = firstChild_; child; child = child->next_) child->updateWorld();
    if (changed) {
        submit();
        dirty_ = false;
#ifdef __EMSCRIPTEN__
        depthDirty_ = false;
#endif
    }
}

GfxSpriteSurface::GfxSpriteSurface(GfxScene& scene, TextureStore& textures, std::string_view texture,
        std::string_view normalMap)
    : GfxNode(scene), primary_(textures.acquire(texture)),
      secondary_(normalMap.empty() ? nullptr : textures.acquire(normalMap))
#ifdef __EMSCRIPTEN__
      , order_(primary_->uniqueId(), 0.0f)
#endif
{
    resetFullMask();
}

void GfxSpriteSurface::resetFullMask() noexcept {
    const auto shift = static_cast<unsigned>(primary_->backing().halfSize);
    const auto width = static_cast<int>(primary_->width() >> shift);
    const auto height = static_cast<int>(primary_->height() >> shift);
    originalSize_ = {static_cast<float>(width), static_cast<float>(height)};
    logicalSize_ = {width, height};
    setMask(0, 0, width, height);
}

GfxSpriteSurface::~GfxSpriteSurface() { releaseQuad(); }

void GfxSpriteSurface::releaseQuad() noexcept {
    if (!handle_) return;
    scene().queue().remove(handle_);
    handle_ = 0;
}

void GfxSpriteSurface::setBlendMode(std::uint32_t mode) noexcept {
    if (mode_ == mode) return;
    mode_ = mode;
    releaseQuad();
    invalidate();
}

void GfxSpriteSurface::setMask(int x, int y, int width, int height) noexcept {
    animation_.texture = primary_->backing();
    animation_.setMask(x, y, width, height);
    invalidate();
}

void GfxSpriteSurface::setWidth(int width) noexcept {
    logicalSize_[0] = width;
}

void GfxSpriteSurface::setHeight(int height) noexcept {
    logicalSize_[1] = height;
}

void GfxSpriteSurface::setAnimationSize(Vec2 value) noexcept {
    animation_.width = value.x;
    animation_.height = value.y;
    invalidate();
}

MenuSpriteDimensions GfxSpriteSurface::dimensions() const noexcept {
    return {logicalSize_[0], logicalSize_[1], local().scale};
}

MenuSpriteDimensions GfxSpriteSurface::maskSourceDimensions() const noexcept {
    return {static_cast<int>(originalSize_.x), static_cast<int>(originalSize_.y), world().scale};
}

void GfxSpriteSurface::setTextureCoords(float u0, float v0, float u1, float v1) noexcept {
    animation_.setTextureCoords(u0, v0, u1, v1);
    invalidate();
}

void GfxSpriteSurface::setFlip(bool horizontal, bool vertical) noexcept {
    animation_.flipX = horizontal;
    animation_.flipY = vertical;
}

void GfxSpriteSurface::loadAnimation(std::string_view path) {
    if (animation_.load(scene().readAsset(path))) invalidate();
}

void GfxSpriteSurface::playAnimation(unsigned clip) noexcept {
    animation_.texture = primary_->backing();
    animation_.play(clip);
    if (animation_.dirty) invalidate();
}

void GfxSpriteSurface::tickAnimation(float elapsed) noexcept {
    animation_.texture = primary_->backing();
    animation_.tick(elapsed);
    if (animation_.dirty) invalidate();
}

QuadGeometry GfxSpriteSurface::worldQuad() noexcept {
    const auto& state = world();
    const float halfX = (animation_.width * 0.5f) * state.scale.x;
    const float halfY = (animation_.height * 0.5f) * state.scale.y;
    const auto* ancestor = parent();
    QuadGeometry quad;
    quad.uv = animation_.uv;
#ifndef __EMSCRIPTEN__
    quad.depth = state.depth;
#endif
    quad.rgba = state.color;
    if (ancestor) {
        if (!sameFloat(cachedLocalAngle_, local().angle)) {
            cachedLocalAngle_ = local().angle;
            cachedLocalAxes_ = {std::cos(cachedLocalAngle_), std::sin(cachedLocalAngle_)};
        }
        const GfxSpriteParent basis{ancestor->worldAxes(), ancestor->world().position};
        quad.corners = gfxSpriteCorners(local().position, {halfX, halfY}, cachedLocalAxes_, &basis);
    } else {
        quad.corners = gfxSpriteCorners(local().position, {halfX, halfY}, worldAxes(), nullptr);
        if (const auto& matrix = transform()) {
            const float sx = (*matrix)[1] + (*matrix)[0], sy = (*matrix)[5] + (*matrix)[4];
            for (auto& corner : quad.corners) {
                corner = {corner.x * sx + (*matrix)[3], corner.y * sy + (*matrix)[7]};
            }
        }
    }
    return quad;
}

void GfxSpriteSurface::submit() {
    animation_.dirty = false;
#ifdef __EMSCRIPTEN__
    if (depthChanged()) order_ = WebSpriteOrder(primary_->uniqueId(), world().depth);
#endif
    if (!world().visible || !world().color[3]) {
        releaseQuad();
        return;
    }
    auto& queue = scene().queue();
#ifdef __EMSCRIPTEN__
    const bool created = !handle_;
    if (created) handle_ = queue.addSprite(primary_, secondary_, mode_, order_);
    queue.setSpriteGeometry(handle_, worldQuad(), order_, created, depthChanged());
#else
    if (!handle_) handle_ = queue.addQuad(primary_, secondary_, true, mode_, world().depth);
    queue.set(handle_, worldQuad());
#endif
}

GfxFontNumber::GfxFontNumber(GfxScene& scene, TextureStore& textures, std::string_view texture,
        int digitWidth, int digitHeight)
    : GfxNode(scene), textures_(textures), texture_(texture), digitWidth_(digitWidth), digitHeight_(digitHeight) {
    setNumber(0);
}

void GfxFontNumber::setNumber(int value) {
    number_ = value;
    for (auto glyph = glyphs_.rbegin(); glyph != glyphs_.rend(); ++glyph) {
        glyph->reset();
    }
    const auto anchor = local().position;
    unsigned column = 0;
    do {
        auto sprite = std::make_unique<GfxSpriteSurface>(scene(), textures_, texture_);
        const auto offset = static_cast<std::int32_t>(static_cast<std::uint32_t>(digitWidth_) * column);
        sprite->setPosition({(anchor.x - static_cast<float>(offset)) - static_cast<float>(column), anchor.y});
        sprite->setAnimationSize({static_cast<float>(digitWidth_), sprite->animationSize().y});
        // The stored height is metadata. Each glyph keeps the atlas height.
        const float span = static_cast<float>(digitWidth_) / sprite->originalSize().x;
        const int digit = value % 10;
        sprite->setTextureCoords(static_cast<float>(digit) * span, 0, static_cast<float>(digit + 1) * span, 1);
        glyphs_[column++] = std::move(sprite);
        value /= 10;
    } while (value > 0);
}

GfxLight::GfxLight(GfxScene& scene, QuadGlesRenderer& renderer, QuadLightKind kind)
    : GfxNode(scene), renderer_(renderer), light_{kind} {
    renderer_.addLight(light_);
}

GfxLight::~GfxLight() { renderer_.removeLight(light_); }

void GfxLight::submit() {
    const auto& rgba = world().color;
    light_.rgb = {rgba[0], rgba[1], rgba[2]};
}

}
