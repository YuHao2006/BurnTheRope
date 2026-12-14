#pragma once
#include "menu_construction.hpp"
#include <algorithm>
#include <map>
#include <optional>
#include <span>

namespace btr {

class TextureImage;
class MenuQuadIndex;

// The old shared pool stored individually allocated handle slots.
struct LegacyQuadPool {
    using Allocate = void* (*)(std::size_t);
    using Release = void (*)(void*) noexcept;

    void** first;
    void** last;
    void** capacity;

    void recycle(void* slot, Allocate allocate, Release release);
    void destroy(Release release) noexcept;
};

struct LegacyGfxBatchRenderer {
    using DestroySorter = void (*)(void*) noexcept;
    using ReleaseRenderer = void (*)(LegacyGfxBatchRenderer*) noexcept;

    std::uintptr_t dispatch;
    void* sorter;

    void destroy(std::uintptr_t rendererDispatch, std::uintptr_t refDispatch, DestroySorter destroySorter,
        ReleaseRenderer releaseRenderer = nullptr) noexcept;
};

struct LegacyQuadTexture {
    std::int32_t references;
};

struct LegacyQuadMaterial {
    LegacyQuadTexture* primary;
    LegacyQuadTexture* secondary;
    bool transparent;
    std::uint32_t mode;

    void construct(LegacyQuadTexture* const& first, LegacyQuadTexture* const& second,
        bool transparent, std::uint32_t mode) noexcept;
};

struct LegacyQuadItem {
    std::uint32_t* handle = nullptr;
    LegacyQuadTexture* primary = nullptr;
    LegacyQuadTexture* secondary = nullptr;
    bool transparent = false;
    std::uint32_t mode = 0;
    std::array<QuadVertex, 6> vertices{};
    std::array<std::uint32_t, 4> tail{};
};

enum class QuadPass { Regular, BumpMap, Light };

struct LegacyQuadDrawBatch {
    const std::uint32_t* ranks;
    std::size_t first, count;
    LegacyQuadMaterial material;
};

struct LegacyVertexBuffer {
    using Allocate = LegacyQuadPool::Allocate;
    using Release = LegacyQuadPool::Release;

    QuadVertex* first = nullptr;
    QuadVertex* last = nullptr;
    QuadVertex* capacity = nullptr;

    void insert(std::size_t offset, std::size_t count, const QuadVertex& vertex, Allocate allocate, Release release);
};

#if !defined(__EMSCRIPTEN__) || defined(BTR_QUAD_ORDER_PROFILE)
#define BTR_SHARED_QUAD_SORT
#endif

struct LegacyTransparentSorter {
    using Release = LegacyQuadPool::Release;
    using ReleaseTexture = void (*)(LegacyQuadTexture*) noexcept;
    using SetupFramebuffer = void (*)(LegacyTransparentSorter&, void*);
    using DrawBatch = void (*)(LegacyTransparentSorter&, QuadPass, const LegacyQuadDrawBatch&, void*);

    void** buffers;
    void** bufferEnd;
    void* lights;
    LegacyVertexBuffer vertices;
    void* radix;
    LegacyQuadItem* items;
    LegacyQuadItem* itemEnd;
    void* keys;
    void* keyEnd = nullptr;
    void* keyCapacity = nullptr;
    LegacyQuadItem* itemCapacity = nullptr;
    void** bufferCapacity = nullptr;
    void* lightEnd = nullptr;
    void* lightCapacity = nullptr;
    bool vertexBuffersEnabled = false;
    bool lightFramebufferEnabled = false;
    unsigned lightFramebuffer = 0;
    unsigned lightTexture = 0;
    unsigned previousFramebuffer = 0;

    // Rank storage is aligned for IntegerRadixRanks and has not yet been initialized.
    void construct(void* rankStorage, LegacyVertexBuffer::Allocate allocate);
#ifdef BTR_SHARED_QUAD_SORT
    void render(SetupFramebuffer setupFramebuffer, DrawBatch drawBatch, ReleaseTexture releaseTexture, void* context);
#endif

    void destroy(Release returnBuffer, Release releaseStorage, Release destroyRadix,
        ReleaseTexture releaseTexture) noexcept;
};

void destroyLegacyQuadItems(LegacyQuadItem* first, LegacyQuadItem* last,
    LegacyTransparentSorter::Release releaseStorage, LegacyTransparentSorter::ReleaseTexture releaseTexture) noexcept;

struct LegacyQuadKeyBuffer {
    std::uint32_t* first = nullptr;
    std::uint32_t* last = nullptr;
    std::uint32_t* capacity = nullptr;
};

struct LegacyQuadItemBuffer {
    using Allocate = LegacyVertexBuffer::Allocate;
    using Release = LegacyTransparentSorter::Release;
    using ReleaseTexture = LegacyTransparentSorter::ReleaseTexture;

    LegacyQuadItem* first = nullptr;
    LegacyQuadItem* last = nullptr;
    LegacyQuadItem* capacity = nullptr;

    void insert(std::size_t offset, const LegacyQuadItem& item, Allocate allocate,
        Release releaseStorage, ReleaseTexture releaseTexture);
    std::uint32_t* add(const LegacyQuadMaterial& material, std::uint32_t textureId, float depth,
        LegacyQuadKeyBuffer& keys, LegacyQuadPool& pool, Allocate allocate, Release releaseStorage,
        ReleaseTexture releaseTexture);
    void remove(std::uint32_t* slot, std::uint32_t* keys, std::uint32_t*& keyEnd, LegacyQuadPool& pool,
        Allocate allocate, Release releaseStorage, ReleaseTexture releaseTexture);
};

struct RadixRankRange {
    const std::uint32_t* data = nullptr;
    std::size_t count = 0;
    const std::uint32_t* begin() const noexcept { return data; }
    const std::uint32_t* end() const noexcept { return count ? data + count : data; }
    std::size_t size() const noexcept { return count; }
    const std::uint32_t& operator[](std::size_t index) const noexcept { return data[index]; }
};

#ifdef BTR_QUAD_BUCKET_ORDER
class QuadBucketRanks {
public:
    void reserve(std::size_t count);
    void append(std::uint32_t key) noexcept;
    void deferKey(std::uint32_t index, const std::vector<std::uint32_t>& keys) noexcept;
    void synchronizeKeys(const std::vector<std::uint32_t>& keys) noexcept;
    void remove(std::size_t index) noexcept;
    RadixRankRange prepare();
    RadixRankRange ranks() const noexcept { return {ranks_.data(), ranks_.size()}; }
    bool hasPreviousRanks() const noexcept { return valid_; }
    std::uint32_t hits() const noexcept { return hits_; }

private:
    struct Bucket {
        std::uint32_t key, count, cursor;
    };
    struct OrderedBucket {
        std::uint32_t key, slot;
    };
    struct EditedSlot {
        std::uint32_t index, oldKey;
    };
    auto find(std::uint32_t key) noexcept;
    std::uint32_t retain(std::uint32_t key) noexcept;
    void release(std::uint32_t slot) noexcept;
    void recordEdit(std::uint32_t index) noexcept;
    bool repairDrawOrder() noexcept;

    static constexpr std::uint32_t noSlot = UINT32_MAX;
    std::vector<Bucket> buckets_;
    std::vector<OrderedBucket> ordered_;
    std::vector<std::uint32_t> dense_, ranks_, scratch_;
    std::array<std::uint32_t, 8> pendingKeys_{};
    std::size_t pendingCount_ = 0;
    std::array<EditedSlot, 4> editedSlots_{};
    std::size_t editedCount_ = 0;
    std::uint32_t free_ = noSlot, hits_ = 0;
    bool valid_ = false;
};
#endif

class IntegerRadixRanks {
public:
    struct StageSlot {
        std::uint32_t key, slot;
        auto operator<=>(const StageSlot&) const = default;
    };
    struct SceneGroup {
        std::uint32_t key, count;
        std::uintptr_t primaryTexture = 0;
        unsigned mode = 0;
        std::uint32_t textureId = 0;
    };

    static constexpr std::uint32_t noSlot = UINT32_MAX;
    static constexpr std::size_t maxCaptionSlots = 16;
    static constexpr std::uint32_t scoreFillKey = UINT32_MAX - 3;
    static constexpr std::uint32_t captionFillKey = UINT32_MAX - 1;
    static constexpr std::size_t maxFixedHudSlots = 24;
    static constexpr std::uint32_t firstHudKey = scoreFillKey - 1 - static_cast<unsigned>(LevelHudLayer::count);
    static constexpr std::uint32_t firstPopupKey = firstHudKey - 1024;
    static constexpr std::uint32_t lightKey = firstPopupKey - 1;
    static constexpr std::uint32_t sceneKeyCount = static_cast<unsigned>(LevelSceneLayer::count) * 1024;
    static constexpr std::uint32_t firstSceneKey = lightKey - sceneKeyCount;
    static constexpr std::uint32_t ropeKeyCount = 1u << 21;
    static constexpr std::uint32_t firstRopeKey = firstSceneKey - ropeKeyCount;
    static constexpr std::uint32_t ropeKey(std::uint32_t order) noexcept { return firstRopeKey + order; }
    static constexpr std::uint32_t sceneKey(LevelSceneLayer layer, std::uint32_t textureId) noexcept {
        return firstSceneKey + static_cast<unsigned>(layer) * 1024 + (textureId & 0x3ffu);
    }
    static constexpr std::uint32_t popupKey(std::uint32_t textureId) noexcept {
        return firstPopupKey + LevelPopupLayer::textureKey(textureId);
    }
    IntegerRadixRanks() noexcept = default;
    ~IntegerRadixRanks();
    IntegerRadixRanks(const IntegerRadixRanks&) = delete;
    IntegerRadixRanks& operator=(const IntegerRadixRanks&) = delete;

#ifdef BTR_SHARED_QUAD_SORT
    RadixRankRange sort(const std::vector<std::uint32_t>& keys, bool unsignedKeys = true);
    RadixRankRange sort(const std::uint32_t* keys, std::size_t count, bool unsignedKeys);
    RadixRankRange sortLevel(const std::vector<std::uint32_t>& keys, std::uint32_t background, std::uint32_t pause,
        std::span<const std::uint32_t> caption = {}, bool fixedPause = false);
    RadixRankRange sortFixedText(const std::vector<std::uint32_t>& keys, std::span<const std::uint32_t> score,
        std::span<const std::uint32_t> caption, std::uint32_t pause, std::span<const std::uint32_t> hud = {},
        std::span<const LevelPopupLayer> popups = {},
        std::size_t fixedLights = 0, std::size_t fixedScene = 0,
        std::span<const StageSlot> ropeSlots = {}, std::span<const SceneGroup> sceneGroups = {},
        std::span<const std::uint64_t> sceneWords = {},
        std::optional<bool> ropeKeysUnique = {}, bool unchangedRopePrefix = false,
        bool unchangedScenePrefix = false);
    RadixRankRange sortFloats(const std::vector<float>& keys);
    RadixRankRange sortLegacyFloats(const float* keys, std::size_t count, bool threePass);
#endif

    RadixRankRange ranks() const noexcept { return {ranks_, count_}; }
    bool hasPreviousRanks() const noexcept { return valid_; }
    void restoreIntegerRanks(RadixRankRange ranks, bool valid);
    bool reserveRankStorage(std::size_t count) noexcept { return count <= capacity_ || resize(count); }
    void restoreUniqueRopeRanks(std::span<const StageSlot> slots) noexcept;
    bool ownsRankBuffers() const noexcept { return owns_; }
    std::uint32_t calls() const noexcept { return calls_; }
    std::uint32_t hits() const noexcept { return hits_; }
    bool resize(std::size_t capacity) noexcept;
    // Both buffers must be distinct and remain alive while borrowed. Supply current ranks when rebinding live state.
    bool setRankBuffers(std::uint32_t* ranks, std::uint32_t* scratch, std::size_t capacity) noexcept;

private:
    friend class QuadBatch;
#ifdef BTR_SHARED_QUAD_SORT
    std::uint32_t* orderFixedGroup(const std::vector<std::uint32_t>& keys, std::span<const std::uint32_t> slots,
        std::uint32_t key, std::size_t count, std::size_t rolesAfter, std::uint32_t* output) const;
    std::uint32_t* orderFixedText(const std::vector<std::uint32_t>& keys, std::span<const std::uint32_t> slots,
        std::uint32_t fillKey, std::size_t rolesAfter, std::uint32_t* output) const;
    std::uint32_t* orderFixedHud(const std::vector<std::uint32_t>& keys, std::span<const std::uint32_t> slots,
        std::size_t textCount, std::uint32_t* output) const;
    void indexRopes(const std::vector<std::uint32_t>& keys, std::span<const StageSlot> slots,
        std::uint32_t* output);
#endif

    std::uint32_t prepareRopeOffsets(std::span<const StageSlot> slots, std::size_t keyCount,
        bool filterByKey = false);
#ifdef BTR_SHARED_QUAD_SORT
    template<bool Sparse>
    std::uint32_t* ropeOffset(std::uint32_t key, std::uint32_t slot, std::uint32_t first) noexcept;
    template<bool Ropes, bool Popups>
    void indexRetainedScene(const std::vector<std::uint32_t>& keys, bool prior, std::span<const StageSlot> slots,
        std::span<const SceneGroup> groups, std::span<const std::uint64_t> sceneWords,
        std::span<const LevelPopupLayer> popups,
        std::uint32_t* ropes, std::uint32_t* scene, std::uint32_t* popupOutput, std::size_t firstRank = 0);
    template<bool FixedEnds>
    RadixRankRange sortInteger(const std::uint32_t* data, std::size_t count, bool unsignedKeys,
        std::span<const std::uint32_t> prefix = {}, std::span<const std::uint32_t> suffix = {}, std::uint32_t fixedFloor = 0);
    bool orderCaptionSlots(const std::vector<std::uint32_t>& keys, std::uint32_t background, std::uint32_t pause,
        std::span<const std::uint32_t> caption, std::span<std::uint32_t> ordered) const;
    void prepareRanks(std::size_t count);
#endif

    void releaseOwnedBuffers() noexcept;

    std::uint32_t* ranks_ = nullptr;
    std::uint32_t* scratch_ = nullptr;
    std::size_t count_ = 0, capacity_ = 0;
    std::uint32_t calls_ = 0, hits_ = 0;
    bool owns_ = true;
    bool valid_ = false;
    bool legacyFloats_ = false;
    bool legacyRanksDisplaced_ = false;
    std::vector<std::uint32_t> ropeOffsets_;
    std::vector<std::uint32_t> sparseRopeGroups_;
#ifdef BTR_SHARED_QUAD_SORT
    std::vector<std::uint32_t> stagedRanks_;
#endif

};

// Maintains the same dense-slot index used by menu queues, without menu endpoints.
class SceneSlotIndex {
public:
    SceneSlotIndex();
    ~SceneSlotIndex();
    void append(std::uint32_t key);
    void invalidate(std::size_t slot) noexcept;
    void remove(std::size_t slot) noexcept;
    void reset() noexcept;
    RadixRankRange ranks(const std::vector<std::uint32_t>& keys);
    RadixRankRange restore(RadixRankRange ranks, bool valid);
    bool hasPreviousRanks() const noexcept;
    std::uint32_t hits() const noexcept;

private:
    std::unique_ptr<MenuQuadIndex> index_;
};

struct QuadMaterial {
    std::uintptr_t primaryTexture = 0, secondaryTexture = 0;
    std::uint32_t textureId = 0;
    bool transparent = true;
    std::uint32_t mode = 0;

    bool operator==(const QuadMaterial& other) const noexcept;
};

struct RetainedQuadMaterial {
    QuadMaterial material;
    // Material destruction releases the normal map before the primary image.
    std::shared_ptr<TextureImage> primary, secondary;
};

struct QuadDrawBatch {
    QuadMaterial material;
    std::size_t first, count;

    QuadPass pass() const noexcept;
    bool additive() const noexcept { return material.mode == 1 || material.mode == 3; }
};

struct MenuQuadEndpoints {
    std::array<std::uintptr_t, 2> head{};
    std::uintptr_t tail = 0;
    bool operator==(const MenuQuadEndpoints& other) const noexcept {
        return tail == other.tail && (head == other.head ||
            (head[0] && head[1] && head[0] == other.head[1] && head[1] == other.head[0]));
    }
};

struct QuadVertexRange {
    const QuadVertex* data;
    std::size_t size;
};

class QuadBatch final : public SpriteTextQuadSink {
public:
    struct PreparedLevelTextCounts {
        std::size_t score = 0, caption = 0, popups = 0;
    };

    struct FixedStageCounts {
        std::size_t hud = 0, tilt = 0;
        PreparedLevelTextCounts text;
        std::size_t hudSize() const noexcept { return hud + tilt; }
    };
    const FixedStageCounts& fixedStageCounts() const noexcept { return fixedStageCounts_; }
    bool prepareDirectStages() {
        return prepareStageIntervals(fixedStageCounts_.hudSize(), fixedStageCounts_.text);
    }
    PreparedLevelTextCounts preparedLevelTextCounts() const noexcept { return preparedLevelTextCounts_; }
    explicit QuadBatch(float highResScale = 1.0f);
    ~QuadBatch() override;

    void bindAtlas(std::string_view atlas, const QuadMaterial& material);
    void bindAtlas(std::string_view atlas, const std::shared_ptr<TextureImage>& image);
    void unbindAtlas(std::string_view atlas) noexcept;
    void enableMenuIndex();
    const std::vector<QuadDrawBatch>& prepareIndexedMenu(MenuQuadEndpoints menu);
    bool hasMenuIndex() const noexcept {
#ifdef BTR_QUAD_BUCKET_ORDER
        return false;
#else
        return menuIndex_ != nullptr;
#endif
    }
    void resetMenuIndex() noexcept;
    Handle addMenuFade(const std::shared_ptr<TextureImage>& texture);
    Handle add(std::string_view atlas, float depth) override;
    Handle addAtlas(const SpriteFont& font, float depth) override;
    Handle addQuad(const QuadMaterial& material, float depth);
    Handle addQuad(const std::shared_ptr<TextureImage>& primary, const std::shared_ptr<TextureImage>& secondary,
        bool transparent, std::uint32_t mode, float depth);
    // Keep the original dense-slot lifetime for ties and Canvas handoff. The renderer records this quad separately.
    Handle addFixedTail(const std::shared_ptr<TextureImage>& texture);
    Handle addFixedText(const std::shared_ptr<TextureImage>& texture, LevelTextStage stage, bool stroke = false);
    Handle addFixedHud(const std::shared_ptr<TextureImage>& texture, LevelHudLayer layer);
    Handle addFixedPopup(const std::shared_ptr<TextureImage>& texture);
    Handle addFixedLight(const std::shared_ptr<TextureImage>& texture);
    Handle addFixedScene(const std::shared_ptr<TextureImage>& texture, unsigned mode, LevelSceneLayer layer);
    Handle addIndexedRope(const std::shared_ptr<TextureImage>& texture, std::uint32_t order);
    Handle addRopeWithDepth(const std::shared_ptr<TextureImage>& texture, unsigned mode, float depth, std::uint32_t order);
    std::size_t fixedSceneCount() const noexcept { return fixedSceneCount_; }
    // Batch starts are relative to the beginning of the fixed scene stage.
    std::span<const QuadDrawBatch> fixedSceneBatches(std::size_t first);
    std::size_t indexedRopeCount() const noexcept { return ropeSlots_.size() + unindexedRopes_; }
    bool indexedRopesHaveUniqueOrder() const noexcept {
        if (unindexedRopes_) indexAppendedRopes();
        return repeatedRopeSlots_ == 0;
    }
    const QuadMaterial& firstIndexedRopeMaterial() const noexcept {
        if (unindexedRopes_) indexAppendedRopes();
        return items_[ropeSlots_.front().slot].texture.material;
    }
    void copyUniqueRopeVertices(QuadVertex2D* output) const noexcept;
    bool deferUniqueRopeRanks() noexcept;
    bool prepareDirectScene(std::span<const Handle> hud = {}, std::span<const Handle> score = {},
        std::span<const Handle> caption = {}, std::span<const LevelPopupLayer> popups = {}) {
        return prepareDirectStages(hud.size(), score, caption, popups);
    }
    bool prepareDirectStages(std::size_t hudCount, std::span<const Handle> score,
        std::span<const Handle> caption, std::span<const LevelPopupLayer> popups);
    const QuadMaterial& directArtworkMaterialAt(std::size_t rank) const noexcept;
    const QuadVertices& directArtworkQuadAt(std::size_t rank) const noexcept;
    void copyDirectArtworkVertices(std::size_t first, std::size_t count, QuadVertex2D* output) const noexcept;
    Handle fixedTail() const noexcept { return fixedTail_; }
    Handle preparedMenuTail() const noexcept { return preparedMenuTail_; }
    std::size_t preparedMenuHeadCount() const noexcept { return preparedMenuHeadCount_; }
    void setFixedQuad(Handle handle, const QuadGeometry& quad) noexcept {
        items_[slots_[handle]].geometry.writeGeometry<true>(quad, highResScale_);
    }
    void setFixedTail(const QuadGeometry& quad) noexcept { setFixedQuad(fixedTail_, quad); }
    // Web level stages only consume the four indexed corners.
    void setFixedIndexedQuad(Handle handle, const QuadGeometry& quad) noexcept {
        items_[slots_[handle]].geometry.writeGeometry<true, true>(quad, highResScale_);
    }
    void setFixedIndexedQuad(Handle handle, const QuadGeometry2D& quad) noexcept {
        auto& geometry = items_[slots_[handle]].geometry;
#ifdef __EMSCRIPTEN__
        geometry.webDepthVisible = true;
#endif
        geometry.writeCorners<true>(quad, highResScale_, 0.0f);
    }
    void set(Handle handle, const QuadGeometry& quad) override;
#ifdef __EMSCRIPTEN__
    void submitGlyphs(const SpriteFont& font, std::span<const QuadGeometry> quads,
        std::span<Handle> handles, std::size_t& live) override;
    void submitTextPlane(Handle& handle, const std::shared_ptr<TextureImage>& image,
        const QuadGeometry& quad, WebSpriteOrder order);
    Handle addSprite(const std::shared_ptr<TextureImage>& primary, const std::shared_ptr<TextureImage>& secondary,
        std::uint32_t mode, WebSpriteOrder order);
    void setSpriteGeometry(Handle handle, const QuadGeometry& quad, WebSpriteOrder order, bool created, bool depthChanged);
#endif
    void setRect(Handle handle, Vec2 first, Vec2 last, const QuadUv& uv, const QuadColor& rgba, float depth);
    void setPositions(Handle handle, const QuadCorners& corners) noexcept;
    void setRectPositions(Handle handle, Vec2 first, Vec2 last) noexcept;
    void setUv(Handle handle, const QuadUv& uv) noexcept;
    void setColor(Handle handle, const QuadColor& rgba) noexcept;
    void setCornerColor(Handle handle, unsigned corner, const QuadColor& rgba) noexcept;
    void setDepth(Handle handle, float depth) noexcept;
    void setRotation(Handle handle, float angle) noexcept;
    void remove(Handle handle) noexcept override;
    void removeSceneMembers(std::span<const Handle> handles) noexcept;
    std::size_t size() const noexcept { return items_.size(); }

#ifdef BTR_SHARED_QUAD_SORT
    // Call after updates, then consume the batches before changing the queue.
    const std::vector<QuadDrawBatch>& prepare(Handle background = 0, Handle pause = 0,
        std::span<const Handle> caption = {}, bool fixedCaption = false, std::span<const Handle> fixedScore = {},
        std::span<const Handle> fixedHud = {}, std::span<const LevelPopupLayer> popups = {}, std::size_t fixedLights = 0,
        MenuQuadEndpoints menu = {});
#endif
    Handle orderedHandle(std::size_t rank) const noexcept;
    std::size_t denseIndex(Handle handle) const noexcept { return slots_[handle]; }
    std::uint32_t sortKeyForHandle(Handle handle) const noexcept { return keys_[slots_[handle]]; }
    RadixRankRange packedRanks() const noexcept;
    std::size_t lowerBoundRank(std::uint32_t key) const noexcept;
    bool hasPreparedOrder() const noexcept { return !dirty_; }
    bool hasPreviousRanks() const noexcept;
#ifndef __EMSCRIPTEN__
    // Reuses one packed vertex buffer for successive draw calls.
    QuadVertexRange verticesFor(const QuadDrawBatch& batch);
    void copyVertices(const QuadDrawBatch& batch, QuadVertex* output) const noexcept;
    // Writes the four unique corners in the order used by the quad index buffer.
    void copyIndexedVertices(const QuadDrawBatch& batch, QuadVertex* output) const noexcept;
#endif
    void copyIndexedVertices(const QuadDrawBatch& batch, QuadVertex2D* output) const noexcept;
    // Use for draw stages whose depth is guaranteed to be inside the Web clip range.
    void copyFixedIndexedVertices(std::size_t first, std::size_t count, QuadVertex2D* output) const noexcept;
    const QuadVertices& quadAt(std::size_t rank) const noexcept;
    const QuadMaterial& materialAt(std::size_t rank) const noexcept;
    const QuadMaterial& materialForHandle(Handle handle) const noexcept {
        return items_[slots_[handle]].texture.material;
    }
    const QuadVertices& quadForHandle(Handle handle) const noexcept {
        return items_[slots_[handle]].geometry;
    }

private:
    friend class QuadGlesRenderer;
    struct Item {
        RetainedQuadMaterial texture;
        Handle handle;
        QuadVertices geometry;
#ifdef __EMSCRIPTEN__
        bool fixedSortKey;
#else
        std::uint32_t sortDepthBits;
#endif
        bool fixedScene = false;
        bool indexedStage = false;
    };

    void updateSortKey(std::size_t index, float depth) noexcept;
    void updateKey(std::size_t index, std::uint32_t key) noexcept;
    bool eraseRopeSlot(std::size_t index) noexcept;
    void relocateRopeTail(std::size_t index) noexcept;
    void insertRopeSlot(IntegerRadixRanks::StageSlot entry) const noexcept;
    void indexAppendedRopes() const noexcept;
    std::uint32_t ropeBoundary(std::uint32_t key) const noexcept;
    auto ropeMember(IntegerRadixRanks::StageSlot entry) const noexcept;
    bool prepareStageIntervals(std::size_t hudCount, PreparedLevelTextCounts text);
    std::size_t& suffixCountFor(std::uint32_t key) noexcept;
    void eraseStageSlot(std::size_t index) noexcept;
    void relocateStageTail(std::size_t index) noexcept;
    template<bool Flat, class Vertex>
    void copyIndexedCorners(std::size_t first, std::size_t count, Vertex* output) const noexcept;
    std::uint32_t orderHits() const noexcept;
    bool beginBatchPreparation(MenuQuadEndpoints menu);
#ifdef BTR_SHARED_QUAD_SORT
    bool hasSparseRankChanges() const noexcept;
    bool changedRanksStayOrdered() const noexcept;
#endif
    const std::vector<QuadDrawBatch>& finishBatchPreparation(RadixRankRange ranks, MenuQuadEndpoints menu,
        std::size_t excluded, std::uint32_t previousHits, bool sparseChanges);
#ifndef BTR_QUAD_BUCKET_ORDER
    RadixRankRange indexedMenuRanks(MenuQuadEndpoints menu);
#endif
    std::size_t batchLength(RadixRankRange ranks, std::size_t first) const noexcept;
    QuadVertices& geometryAt(std::size_t rank) noexcept;
    Handle insertQuad(RetainedQuadMaterial material, float depth);
    Handle insertKeyedQuad(RetainedQuadMaterial material, std::uint32_t key, bool fixed = true,
        float initialDepth = 0.0f);
    void prepareDeferredRopeRanks() noexcept;
    void beginRopeTailEdit() noexcept;
    void resetStageIndex() noexcept;
    void preserveStageOrder() noexcept;
    void beginStageEdit(bool changesRopes) noexcept;
    void removeStageMember(std::size_t index) noexcept;
    void pruneInactiveSceneGroups() noexcept;

    std::map<std::string, RetainedQuadMaterial, std::less<>> atlases_;
    std::vector<Item> items_;
    std::vector<std::uint32_t> keys_;
    // Active entries hold a dense index, retired entries link to the next free handle.
    std::vector<Handle> slots_{0};
    Handle free_ = 0;
    Handle fixedTail_ = 0;
    MenuQuadEndpoints requestedMenuEnds_;
    Handle preparedMenuTail_ = 0;
    std::size_t preparedMenuHeadCount_ = 0;
    std::size_t fixedSceneCount_ = 0;
    // Keep the draw interval contiguous while allowing new split bodies
    // to enter at the front without shifting the surviving ropes.
    mutable std::vector<IntegerRadixRanks::StageSlot> ropeStorage_;
    mutable std::span<IntegerRadixRanks::StageSlot> ropeSlots_;
    mutable std::uint32_t repeatedRopeSlots_ = 0;
    mutable std::uint32_t tiedRopeGroups_ = 0;
    mutable std::uint32_t tiedRopeKeys_ = 0;
    // Pure-rope additions beyond the previous frame may disappear before submission.
    mutable std::uint32_t unindexedRopes_ = 0;
    mutable std::uint32_t lastRopeInsertion_ = 0;
    std::uint32_t replacedRopeSlot_ = IntegerRadixRanks::noSlot;
    bool ropePrefixUnchanged_ = false;
    bool scenePrefixUnchanged_ = false;
    bool deferredSceneRanks_ = false;
    bool directSceneRopesIndexed_ = false;
    bool directSceneRopesRetained_ = false;
    bool directStageIndex_ = false;
    bool retainedStages_ = false;
    bool pendingIndexedTies_ = false;
    struct GroupRotation {
        std::uint32_t first, peers, tail, slot;
        bool reversedPair = false;

        template<class Iterator>
        void apply(Iterator begin) const {
            auto start = begin + first;
            auto block = start + peers;
            if (reversedPair) std::iter_swap(block, block + 1);
            if (tail == 1) {
                if (peers == 1) {
                    std::iter_swap(start, block);
                    return;
                }
                const auto member = *block;
                std::move_backward(start, block, block + 1);
                *start = member;
                return;
            }
            std::rotate(start, block, block + tail);
        }

        template<class Iterator>
        void undo(Iterator begin) const {
            auto start = begin + first;
            if (tail == 1) {
                if (peers == 1) std::iter_swap(start, start + 1);
                else {
                    const auto member = *start;
                    std::move(start + 1, start + 1 + peers, start);
                    start[peers] = member;
                }
            } else {
                std::rotate(start, start + tail, start + tail + peers);
            }
            if (reversedPair) std::iter_swap(start + peers, start + peers + 1);
        }
    };
    std::vector<GroupRotation> ropeRotations_;
    struct RopeSwap {
        std::uint32_t first, second, key;
    };
    std::vector<RopeSwap> ropeSwaps_;
    std::vector<RopeSwap> nextRopeSwaps_;
    void restoreRopeSlotOrder() noexcept;
    bool rotateRopeGroups();
    void indexChangedRopeGroups();
    // One bit per retained (stage, texture) pair, including cached empty groups.
    struct SceneGroupIndex {
        static constexpr auto wordCount = IntegerRadixRanks::sceneKeyCount / 64;
        std::array<std::uint64_t, wordCount> words{};
        std::array<std::uint16_t, wordCount> prefix{};
        std::size_t position(std::uint32_t key) const noexcept;
        void insert(std::uint32_t key) noexcept;
    };
    std::unique_ptr<SceneGroupIndex> sceneGroupIndex_;
    std::vector<IntegerRadixRanks::SceneGroup> sceneGroups_;
    // Scene, popup, HUD and text slots in fixed stage order.
    std::vector<IntegerRadixRanks::StageSlot> stageSlots_;
    struct StageRestore {
        std::uint32_t index, slot, drawn;
    };
    std::vector<StageRestore> stageRestore_;
    std::array<IntegerRadixRanks::StageSlot, 8> stageMoves_{};
    unsigned stageMoveCount_ = 0;
    bool placeStageMoves();
    struct RopeStageMove {
        std::uint32_t slot = UINT32_MAX, ropePosition = 0, stagePosition = 0, key = 0;
    } ropeStageMove_;
    bool placeRopeStageMove() noexcept;
    std::array<GroupRotation, 2> stageRotations_{};
    unsigned stageRotationCount_ = 0;
    void restoreStageFront() noexcept;
    bool placeStageTail();
    void retainSceneGroups(std::span<const std::uint32_t> previous);
    void inheritStageGroups(std::span<const std::uint32_t> previous);
#ifndef __EMSCRIPTEN__
    // A set bit identifies a fixed scene or popup member at the corresponding dense slot.
    std::vector<std::uint64_t> sceneWords_;
#else
    // Direct stages own membership. Profiling the shared queue can scan dense slots.
    static constexpr std::span<const std::uint64_t> sceneWords_{};
#endif
    float highResScale_;
    bool dirty_ = false;
    bool batchesDirty_ = false;
    bool sceneBatchesDirty_ = true;
#ifdef BTR_QUAD_BUCKET_ORDER
    QuadBucketRanks sorter_;
#else
    IntegerRadixRanks sorter_;
    std::unique_ptr<MenuQuadIndex> menuIndex_;
#endif
    // Build the inverse only for a depth-only update that retained its ranks.
    std::vector<std::uint32_t> rankPositions_;
#ifdef BTR_SHARED_QUAD_SORT
    std::array<std::uint32_t, 8> changedIndices_{};
    std::size_t changedCount_ = 0;
#endif
    bool rankPositionsValid_ = false;
    bool directOrderRetained_ = false;
    std::uint32_t mixedAppendBase_ = 0;
    struct MixedTail {
        std::uint32_t count = 0, edits = 0;
    } mixedTail_;
    bool placeMixedTail() noexcept;
    bool placeRetainedEdits(std::span<const IntegerRadixRanks::StageSlot> edits) noexcept;
    std::uint32_t firstEditedStageKey_ = 0;
    std::uint32_t pendingStageCount_ = 0;
    std::uint32_t pendingStageKept_ = 0;
    std::uint32_t pendingRopeCount_ = 0;
    std::uint32_t pendingRopeKept_ = 0; // Original dense prefix surviving tail replacements.
    std::vector<QuadDrawBatch> batches_;
    FixedStageCounts fixedStageCounts_;
    PreparedLevelTextCounts preparedLevelTextCounts_;
    std::vector<QuadDrawBatch> sceneBatches_;
    std::uint32_t sceneTailKey_ = IntegerRadixRanks::noSlot;
    std::uint32_t replacedTailKey_ = IntegerRadixRanks::noSlot;
#ifndef __EMSCRIPTEN__
    std::vector<QuadVertex> vertices_;
#endif
    void applyTailRopeEdit() noexcept;
};

}
