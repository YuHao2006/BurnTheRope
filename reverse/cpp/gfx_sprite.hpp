#pragma once

#include "legacy_record_vector.hpp"
#include "level_frame_numeric.hpp"
#include "message_receiver.hpp"
#include "texture_image.hpp"
#include <utility>

namespace btr {

inline constexpr int gfxFrameUpdateMessage = 19;
inline constexpr int gfxForegroundMessage = 20;
struct GfxFrameUpdate final : ReceivedMessage {
    explicit GfxFrameUpdate(float elapsed) : elapsed(elapsed) {}
    float elapsed;
};

using GfxMatrix = std::array<float, 16>;

struct GfxSpriteParent {
    Vec2 axes;
    Vec2 origin;

    static GfxSpriteParent around(Vec2 pivot, float angle) noexcept;

    Vec2 transformPoint(Vec2 point) const noexcept {
#if defined(__arm__) && defined(__ARM_ARCH) && __ARM_ARCH >= 7 && defined(__ARM_FP)
        float x = origin.x, y;
        // The VFP multiply-accumulate instructions here round the product before the add.
        asm("vmla.f32 %[x], %[cosine], %[px]\n\t"
            "vmul.f32 %[y], %[cosine], %[py]\n\t"
            "vmls.f32 %[x], %[sine], %[py]\n\t"
            "vmla.f32 %[y], %[sine], %[px]\n\t"
            "vadd.f32 %[y], %[y], %[oy]"
            : [x] "+&t"(x), [y] "=&t"(y)
            : [cosine] "t"(axes.x), [sine] "t"(axes.y), [px] "t"(point.x), [py] "t"(point.y), [oy] "t"(origin.y));
        return {x, y};
#else
        if constexpr (detail::oldArmLevelFrame) {
            const auto cx = detail::multiplyLevelFrameValues(axes.x, point.x);
            const auto sy = detail::multiplyLevelFrameValues(-axes.y, point.y);
            const auto sx = detail::multiplyLevelFrameValues(axes.y, point.x);
            const auto cy = detail::multiplyLevelFrameValues(axes.x, point.y);
            return {detail::addLevelFrameValues(detail::addLevelFrameValues(cx, origin.x), sy),
                detail::addLevelFrameValues(detail::addLevelFrameValues(sx, cy), origin.y)};
        }
        return {(axes.x * point.x + origin.x) - axes.y * point.y,
            (axes.y * point.x + axes.x * point.y) + origin.y};
#endif
    }

    Vec2 transformCorner(Vec2 point) const noexcept {
        return {(point.x * axes.x - point.y * axes.y) + origin.x,
            (point.y * axes.x + point.x * axes.y) + origin.y};
    }
};

inline std::array<Vec2, 4> gfxSpriteCorners(Vec2 origin, Vec2 halfSize, Vec2 axes,
        const GfxSpriteParent* parent) noexcept {
    const float xx = axes.x * halfSize.x, xy = -axes.y * halfSize.y;
    const float yx = axes.y * halfSize.x, yy = axes.x * halfSize.y;
    if (!parent) {
        const float x = halfSize.x + origin.x, y = halfSize.y + origin.y;
        return {Vec2{x - (xy + xx), y - (yy + yx)}, {(xx + x) - xy, (yx + y) - yy},
            {(xy - xx) + x, (yy + y) - yx}, {x + (xy + xx), y + (yy + yx)}};
    }
    std::array<Vec2, 4> corners{Vec2{-(xy + xx), -(yy + yx)}, {xx - xy, yx - yy},
        {xy - xx, yy - yx}, {xy + xx, yy + yx}};
    for (auto& corner : corners) {
        corner = parent->transformCorner({(corner.x + halfSize.x) + origin.x, (halfSize.y + corner.y) + origin.y});
    }
    return corners;
}

struct GfxState {
    Vec2 position{0, 0}, scale{1, 1};
    float angle = 0.0f, depth = 0.0f;
    QuadColor color{255, 255, 255, 255};
    bool visible = true;
};

struct LegacyNarrowStringStorage;

struct LegacySpriteColorEntry {
    static constexpr std::size_t x86Stride = 8;
    const char* name;
    std::array<std::uint8_t, 3> rgb;
};

struct LegacySpriteColorStorage {
    const LegacyNarrowStringStorage& empty;
    void* (*allocate)(std::size_t);
    void (*releaseStorage)(void*) noexcept;
};

void insertLegacySpriteColor(LegacyRecordVector<LegacySpriteColorEntry>& colors, std::size_t offset,
    const LegacySpriteColorEntry& value, const LegacySpriteColorStorage& storage);

class GfxNode;

inline void renderLegacyGfxSprite(const void*) noexcept {}
inline void renderLegacyGfxText(const void*) noexcept {}

struct LegacyGfxRoot {
    LegacyGfxRoot* next;
};

// Ownership used by the old manager, whose list nodes were separate allocations.
struct LegacyGfxManager {
    using ReleaseRoot = void (*)(LegacyGfxRoot*) noexcept;
    using DestroySorter = LegacyGfxBatchRenderer::DestroySorter;
    using ReleaseManager = void (*)(LegacyGfxManager*) noexcept;

    std::uintptr_t dispatch;
    LegacyGfxBatchRenderer batch;
    LegacyGfxRoot roots;

    void destroy(std::uintptr_t staticsDispatch, std::uintptr_t rendererDispatch, std::uintptr_t refDispatch,
        ReleaseRoot releaseRoot, DestroySorter destroySorter, ReleaseManager releaseManager = nullptr) noexcept;
};

struct LegacyGfxNodeImage {
    std::uintptr_t dispatch;
    std::uint32_t references;
    LegacyGfxNodeImage* parent;
    GfxMatrix transform;
    std::uint8_t hasTransform, dirty;
    std::array<std::byte, 2> padding;
    RopeListLink children;
};

struct LegacyGfxChildLink : RopeListLink {
    LegacyGfxNodeImage* child;
};

static_assert(sizeof(void*) != 4 || offsetof(LegacyGfxNodeImage, parent) == 8);
static_assert(sizeof(void*) != 4 || offsetof(LegacyGfxNodeImage, children) == 0x50);
static_assert(sizeof(void*) != 4 || sizeof(LegacyGfxChildLink) == 0x0c);

struct LegacyGfxNodeDisposal {
    void* context;
    std::uintptr_t gfxDispatch, baseDispatch;
    void* const& manager;
    void (*setParent)(void*, LegacyGfxNodeImage&, LegacyGfxNodeImage*);
    void (*removeRoot)(void*, void* manager, LegacyGfxNodeImage&);
    void (*releaseLink)(void*, LegacyGfxChildLink&) noexcept;
};

void destroyLegacyGfxNode(LegacyGfxNodeImage& object, const LegacyGfxNodeDisposal& effects);

inline void deleteLegacyGfxNode(LegacyGfxNodeImage& object, const LegacyGfxNodeDisposal& effects,
        void (*releaseObject)(void*, LegacyGfxNodeImage&) noexcept) {
    destroyLegacyGfxNode(object, effects);
    releaseObject(effects.context, object);
}

// The scene and its queue outlive the nodes registered with it.
class GfxScene {
public:
    explicit GfxScene(QuadBatch& queue, TextureStore::ReadAsset read = {}) : queue_(queue), read_(std::move(read)) {}
    GfxScene(const GfxScene&) = delete;
    GfxScene& operator=(const GfxScene&) = delete;

    void update();
    void sendFrameUpdate(float elapsed);
    void restoreResources();
    void notifyForeground();
    void sendQueuedMessages() { messageReceivers_.sendAllQueued(); }
    void render(QuadGlesRenderer& renderer, const QuadRenderView& view);
    QuadBatch& queue() const noexcept { return queue_; }
    MessageReceiver& messages() noexcept { return messages_; }
    const MessageReceiver& messages() const noexcept { return messages_; }
    MessageReceiverRegistry& messageRegistry() noexcept { return messageReceivers_; }
    std::string readAsset(std::string_view path) const { return read_ ? read_(path) : std::string{}; }

    class ResourceSubscription {
    public:
        ResourceSubscription(GfxScene& scene, GfxNode& node);

    private:
        std::optional<MessageReceiver::Subscription> subscription_;
        MessageListener listener_;
    };

private:
    friend class GfxNode;
    static void restoreNode(void* node, const ReceivedMessage&);

    QuadBatch& queue_;
    TextureStore::ReadAsset read_;
    GfxNode* first_ = nullptr;
    GfxNode* last_ = nullptr;
    MessageReceiverRegistry messageReceivers_;
    MessageReceiver messages_{messageReceivers_};
};

class GfxNode {
public:
    explicit GfxNode(GfxScene& scene) noexcept;
    virtual ~GfxNode();
    GfxNode(const GfxNode&) = delete;
    GfxNode& operator=(const GfxNode&) = delete;

    void setPosition(Vec2 value) noexcept;
    void setColor(QuadColor value) noexcept;
    void setVisible(bool value) noexcept;
    void setDepth(float value) noexcept;
    void setScale(Vec2 value) noexcept;
    void setAngle(float value) noexcept;
    void setTransform(const GfxMatrix& value) noexcept;
    void setParent(GfxNode* parent);
    GfxNode* parent() const noexcept { return parent_; }
    Vec2 transformPoint(Vec2 point) const noexcept;
    const GfxState& local() const noexcept { return local_; }
    const GfxState& world() const noexcept { return world_; }
    const std::optional<GfxMatrix>& transform() const noexcept { return transform_; }
    Vec2 worldAxes() const noexcept { return axes_; }

protected:
    void invalidate() noexcept { dirty_ = true; }
#ifdef __EMSCRIPTEN__
    bool depthChanged() const noexcept { return depthDirty_; }
#endif
    GfxScene& scene() const noexcept { return scene_; }
    virtual void submit() {}
    virtual void recreateResources() {}

private:
    friend class GfxScene;
    void updateWorld();
    void link(GfxNode* parent) noexcept;
    void unlink() noexcept;

    GfxScene& scene_;
    GfxState local_, world_;
    std::optional<GfxMatrix> transform_;
    Vec2 axes_{1, 0};
    std::uint64_t transformRevision_ = 0, parentRevision_ = 0;
    GfxNode* parent_ = nullptr;
    GfxNode* previous_ = nullptr;
    GfxNode* next_ = nullptr;
    GfxNode* firstChild_ = nullptr;
    GfxNode* lastChild_ = nullptr;
    bool dirty_ = true;
#ifdef __EMSCRIPTEN__
    bool depthDirty_ = false;
#endif
};

class GfxSpriteSurface final : public GfxNode, public MenuSpriteSurface {
public:
    GfxSpriteSurface(GfxScene& scene, TextureStore& textures, std::string_view texture,
        std::string_view normalMap = {});
    ~GfxSpriteSurface() override;

    void setPosition(Vec2 value) noexcept override { GfxNode::setPosition(value); }
    Vec2 position() const noexcept override { return local().position; }
    void setDepth(float value) noexcept override { GfxNode::setDepth(value); }
    void setScale(Vec2 value) noexcept override { GfxNode::setScale(value); }
    void setVisible(bool visible) noexcept override { GfxNode::setVisible(visible); }
    void setColor(std::uint8_t r, std::uint8_t g, std::uint8_t b, std::uint8_t a) noexcept override {
        GfxNode::setColor({r, g, b, a});
    }
    std::uint8_t red() const noexcept override { return local().color[0]; }
    std::uint8_t green() const noexcept override { return local().color[1]; }
    std::uint8_t blue() const noexcept override { return local().color[2]; }
    std::uint8_t alpha() const noexcept override { return local().color[3]; }

    void setMask(int x, int y, int width, int height) noexcept override;
    void resetFullMask() noexcept;
    void setWidth(int width) noexcept override;
    void setHeight(int height) noexcept override;
    void setAnimationSize(Vec2 value) noexcept override;
    void loadAnimation(std::string_view path) override;
    void playAnimation(unsigned clip) noexcept override;
    void tickAnimation(float dt) noexcept override;
    Vec2 animationSize() const noexcept override { return {animation_.width, animation_.height}; }
    MenuSpriteDimensions dimensions() const noexcept override;
    MenuSpriteDimensions maskSourceDimensions() const noexcept override;

    void setBlendMode(std::uint32_t mode) noexcept;
    void setTextureCoords(float u0, float v0, float u1, float v1) noexcept;
    void setFlip(bool horizontal, bool vertical) noexcept;
    Vec2 originalSize() const noexcept { return originalSize_; }
    void setOriginalSize(Vec2 value) noexcept { originalSize_ = value; }
    float originalHeight() const noexcept override { return originalSize_.y; }
    bool animationActive() const noexcept { return animation_.active; }
    SpriteTextQuadSink::Handle quadHandle() const noexcept { return handle_; }

private:
    void submit() override;
    void releaseQuad() noexcept;
    QuadGeometry worldQuad() noexcept;

    std::shared_ptr<TextureImage> primary_, secondary_;
    SpriteAnimation animation_;
    Vec2 originalSize_{};
    std::array<int, 2> logicalSize_{};
    float cachedLocalAngle_ = 0.0f;
    Vec2 cachedLocalAxes_{1.0f, 0.0f};
    std::uint32_t mode_ = 0;
#ifdef __EMSCRIPTEN__
    WebSpriteOrder order_;
#endif
    SpriteTextQuadSink::Handle handle_ = 0;
};

class GfxFontNumber final : public GfxNode {
public:
    GfxFontNumber(GfxScene& scene, TextureStore& textures, std::string_view texture, int digitWidth, int digitHeight);

    void setNumber(int value);
    int number() const noexcept { return number_; }
    std::array<int, 2> digitSize() const noexcept { return {digitWidth_, digitHeight_}; }

private:
    TextureStore& textures_;
    std::string texture_;
    int digitWidth_, digitHeight_;
    int number_ = 0;
    // The original owns one independent sprite per digit, least significant first.
    std::array<std::unique_ptr<GfxSpriteSurface>, 10> glyphs_;
};

class GfxLight final : public GfxNode {
public:
    GfxLight(GfxScene& scene, QuadGlesRenderer& renderer, QuadLightKind kind);
    ~GfxLight() override;

    QuadLight& lighting() noexcept { return light_; }
    const QuadLight& lighting() const noexcept { return light_; }
    float fieldB0() const noexcept { return fieldB0_; }

private:
    void submit() override;

    QuadGlesRenderer& renderer_;
    QuadLight light_;
    float fieldB0_ = 200.0f;
};

}
