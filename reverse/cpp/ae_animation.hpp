#pragma once

#include "menu_runtime.hpp"
#include "gfx_sprite.hpp"
#include "legacy_record_vector.hpp"
#include <deque>
#include <utility>

namespace btr {

struct AeImage {
    std::string name;
    std::int16_t id = 0, width = 0, height = 0;
    std::uint16_t flags = 0;

    AeImage() = default;
    AeImage(std::string assetName, std::int16_t id, std::int16_t width, std::int16_t height, std::uint16_t flags);
};

struct AeFontKey {
    std::string font;
    int pixels = 0;
    std::array<std::uint8_t, 3> rgb{};
    int alignment = 0;
    bool interpolate = false;
};

void decodeAeFontKey(AeFontKey& font, const std::array<std::uint32_t, 3>& words) noexcept;

struct AeFrame {
    static constexpr std::size_t channelCount = 8;

    float time = 0.0f;
    std::array<std::size_t, channelCount + 1> channelOffsets{};
    std::vector<std::uint32_t> channelWords;
    std::vector<AeFontKey> fonts;

    std::pair<const std::uint32_t*, std::size_t> channel(std::size_t index) const noexcept {
        const auto offset = channelOffsets[index];
        const auto count = channelOffsets[index + 1] - offset;
        return {count ? channelWords.data() + offset : nullptr, count};
    }
};

enum class AeTrack : unsigned { Position, Scale, Anchor, Rotation, Opacity, Crop, TileIndex, TileSize, Count };

struct AeTransformKey {
    float time;
    unsigned interpolation;
    std::array<float, 4> value{};
};

template<std::size_t Components>
struct LegacyAeChannelRecord {
    static constexpr std::size_t x86Stride = 4 * (1 + Components);
    std::uint8_t interpolation;
    std::array<std::uint8_t, 3> reserved;
    std::array<std::uint32_t, Components> bits;
};

using LegacyAeValue = LegacyAeChannelRecord<1>;
using LegacyAeXY = LegacyAeChannelRecord<2>;
using LegacyAeRect = LegacyAeChannelRecord<4>;

void insertLegacyAeRects(LegacyRecordVector<LegacyAeRect>& rectangles, std::size_t offset,
    std::size_t count, const LegacyAeRect& value, const LegacyRecordStorage& storage);

struct LegacyNarrowStringStorage;

struct LegacyAeFontRecord {
    static constexpr std::size_t x86Stride = 0x10;
    std::uint8_t interpolation;
    std::int8_t pixels;
    std::array<std::uint8_t, 2> reservedBeforeAlignment;
    std::int32_t alignment;
    std::array<std::uint8_t, 3> rgb;
    std::uint8_t reservedBeforeName;
    const char* name;
};

struct LegacyAeFontStorage {
    const LegacyNarrowStringStorage& empty;
    void* (*allocate)(std::size_t);
    void (*releaseStorage)(void*) noexcept;
};

struct LegacyAeImage {
    static constexpr std::size_t x86Stride = 0x0c;
    const char* name;
    std::int16_t id, width, height;
    std::uint16_t reserved;
};

void insertLegacyAeImages(LegacyRecordVector<LegacyAeImage>& images, std::size_t offset, std::size_t count,
    const LegacyAeImage& value, const LegacyAeFontStorage& storage);
void destroyLegacyAeImages(LegacyRecordVector<LegacyAeImage>& images, const LegacyAeFontStorage& storage) noexcept;

void insertLegacyAeFontRecords(LegacyRecordVector<LegacyAeFontRecord>& records, std::size_t offset,
    std::size_t count, const LegacyAeFontRecord& value, const LegacyAeFontStorage& storage);
LegacyRecordVector<LegacyAeFontRecord>& assignLegacyAeFontRecords(LegacyRecordVector<LegacyAeFontRecord>& target,
    const LegacyRecordVector<LegacyAeFontRecord>& source, const LegacyAeFontStorage& storage);

struct LegacyAeFrame {
    static constexpr std::size_t x86Stride = 0x70;
    std::uint32_t timeBits;
    std::array<LegacyRecordVector<unsigned char>, 8> channels;
    LegacyRecordVector<LegacyAeFontRecord> fonts;
};

void copyLegacyAeFrame(LegacyAeFrame& target, const LegacyAeFrame& source, const LegacyAeFontStorage& storage);
LegacyAeFrame& assignLegacyAeFrame(LegacyAeFrame& target, const LegacyAeFrame& source, const LegacyAeFontStorage& storage);
void destroyLegacyAeFrame(LegacyAeFrame& frame, const LegacyAeFontStorage& storage) noexcept;
void insertLegacyAeFrames(LegacyRecordVector<LegacyAeFrame>& frames, std::size_t offset, std::size_t count,
    const LegacyAeFrame& value, const LegacyAeFontStorage& storage);
LegacyRecordVector<LegacyAeFrame>& assignLegacyAeFrames(LegacyRecordVector<LegacyAeFrame>& target,
    const LegacyRecordVector<LegacyAeFrame>& source, const LegacyAeFontStorage& storage);

struct LegacyAeLayer {
    static constexpr std::size_t x86Stride = 0x24;
    const char* name;
    const char* source;
    std::int16_t layerIndex;
    std::array<std::uint8_t, 2> reservedAfterIndex;
    std::uint32_t kind;
    std::int16_t resourceIndex;
    std::array<std::uint8_t, 2> reservedAfterResource;
    std::uint32_t blendMode;
    LegacyRecordVector<LegacyAeFrame> frames;
};

struct LegacyAeComposition {
    static constexpr std::size_t x86Stride = 0x1c;
    const char* name;
    std::int16_t width, height;
    std::uint32_t loopStartBits;
    std::uint8_t centered;
    std::array<std::uint8_t, 3> reserved;
    LegacyRecordVector<LegacyAeLayer> layers;
};

void copyLegacyAeLayer(LegacyAeLayer& target, const LegacyAeLayer& source, const LegacyAeFontStorage& storage);
void destroyLegacyAeLayer(LegacyAeLayer& layer, const LegacyAeFontStorage& storage) noexcept;
void fillLegacyAeLayers(LegacyAeLayer* target, std::size_t count, const LegacyAeLayer& value, const LegacyAeFontStorage& storage);
LegacyAeLayer* copyLegacyAeLayers(const LegacyAeLayer* first, const LegacyAeLayer* last, LegacyAeLayer* target,
    const LegacyAeFontStorage& storage);
void insertLegacyAeLayers(LegacyRecordVector<LegacyAeLayer>& layers, std::size_t offset, std::size_t count,
    const LegacyAeLayer& value, const LegacyAeFontStorage& storage);
LegacyRecordVector<LegacyAeLayer>& assignLegacyAeLayers(LegacyRecordVector<LegacyAeLayer>& target,
    const LegacyRecordVector<LegacyAeLayer>& source, const LegacyAeFontStorage& storage);

void copyLegacyAeComposition(LegacyAeComposition& target, const LegacyAeComposition& source, const LegacyAeFontStorage& storage);
void destroyLegacyAeComposition(LegacyAeComposition& composition, const LegacyAeFontStorage& storage) noexcept;
void fillLegacyAeCompositions(LegacyAeComposition* target, std::size_t count, const LegacyAeComposition& value,
    const LegacyAeFontStorage& storage);
LegacyAeComposition* copyLegacyAeCompositions(const LegacyAeComposition* first, const LegacyAeComposition* last,
    LegacyAeComposition* target, const LegacyAeFontStorage& storage);
void insertLegacyAeCompositions(LegacyRecordVector<LegacyAeComposition>& compositions, std::size_t offset,
    std::size_t count, const LegacyAeComposition& value, const LegacyAeFontStorage& storage);
void destroyLegacyAeCompositions(LegacyRecordVector<LegacyAeComposition>& compositions, const LegacyAeFontStorage& storage) noexcept;

struct LegacyAeReferenceTarget {
    std::uintptr_t dispatch;
    std::int32_t references;
};

void insertLegacyAeReference(LegacyRecordVector<LegacyAeReferenceTarget*>& records, std::size_t offset,
    LegacyAeReferenceTarget* const& value, const LegacyRecordStorage& storage);
void destroyLegacyAeReferences(LegacyRecordVector<LegacyAeReferenceTarget*>& records, const LegacyRecordStorage& storage,
    void (*destroy)(LegacyAeReferenceTarget*) noexcept) noexcept;

struct LegacyAeFrameTime {
    float time;
    const LegacyAeFrame* frame;
};

bool compareLegacyAeFrameTime(const LegacyAeFrameTime& first, const LegacyAeFrameTime& second) noexcept;

struct LegacyAeDataHeader {
    std::uintptr_t dispatch;
    std::uint32_t interpolation;
};

struct LegacyAeRuntimeFont {
    LegacyAeDataHeader header;
    const char* name;
    std::int32_t pixels, alignment;
    std::array<std::uint8_t, 3> rgb;
    std::uint8_t reserved;
};

void destroyLegacyAeData(LegacyAeDataHeader& data, std::uintptr_t baseDispatch,
    void (*deleteOuter)(void*) noexcept = nullptr) noexcept;
void destroyLegacyAeRuntimeFont(LegacyAeRuntimeFont& font, std::uintptr_t fontDispatch, std::uintptr_t baseDispatch,
    const LegacyAeFontStorage& storage, bool deleting) noexcept;

struct LegacyAeRuntimeComposition {
    LegacyAeReferenceTarget object;
    const char* name;
    std::int32_t fps, width, height, id;
    std::uint32_t loopStartBits, durationBits;
    std::uint8_t centered;
    std::array<std::uint8_t, 3> reserved;
    LegacyRecordVector<LegacyAeReferenceTarget*> layers;
};

void initializeLegacyAeRuntimeComposition(LegacyAeRuntimeComposition& composition, std::uintptr_t dispatch,
    const char* emptyName) noexcept;
void destroyLegacyAeRuntimeComposition(LegacyAeRuntimeComposition& composition, std::uintptr_t compositionDispatch,
    std::uintptr_t baseDispatch, const LegacyAeFontStorage& storage,
    void (*destroyLayer)(LegacyAeReferenceTarget*) noexcept, bool deleting) noexcept;

struct LegacyAeTrackLinks {
    std::uint32_t color;
    LegacyAeTrackLinks* parent;
    LegacyAeTrackLinks* children[2];
};

struct LegacyAeTrackNode {
    LegacyAeTrackLinks links;
    std::int32_t key;
    LegacyRecordVector<void*> frames;
};

struct LegacyAeTrackTree {
    std::uint32_t compareStorage;
    LegacyAeTrackLinks header;
    std::size_t size;
};

void initializeLegacyAeTrackTree(LegacyAeTrackTree& tree) noexcept;
LegacyRecordVector<void*>& accessLegacyAeTrack(LegacyAeTrackTree& tree, std::int32_t key, const LegacyRecordStorage& storage);
void destroyLegacyAeTrackSubtree(LegacyAeTrackLinks* root, const LegacyRecordStorage& storage) noexcept;

struct LegacyAeRuntimeLayer {
    LegacyAeReferenceTarget object;
    const char* name;
    std::int32_t parentIndex;
    const char* source;
    std::int32_t index, resourceIndex, kind;
    std::uint32_t startBits, endBits;
    std::int32_t blendMode;
    LegacyAeTrackTree tracks;
};

void initializeLegacyAeRuntimeLayer(LegacyAeRuntimeLayer& layer, std::uintptr_t dispatch, const LegacyAeFontStorage& storage);
void destroyLegacyAeRuntimeLayer(LegacyAeRuntimeLayer& layer, std::uintptr_t layerDispatch, std::uintptr_t baseDispatch,
    const LegacyAeFontStorage& storage, bool deleting) noexcept;

struct LegacyAeResource {
    LegacyAeReferenceTarget object;
    void* descriptor;
    std::uint32_t resourceWord;
    LegacyRecordVector<LegacyAeReferenceTarget*> compositions;
    LegacyRecordVector<const char*> images;
};

void destroyLegacyAeResource(LegacyAeResource& resource, std::uintptr_t dispatch, std::uintptr_t resourceTemplateDispatch,
    const LegacyAeFontStorage& storage, void (*destroyComposition)(LegacyAeReferenceTarget*) noexcept,
    void (*destroyBase)(LegacyAeResource*) noexcept, bool deleting) noexcept;

AeTransformKey decodeAeKey(float time, const std::uint32_t* words, unsigned components) noexcept;

struct AeLayer {
    std::string name, source;
    std::array<std::uint32_t, 4> properties{};
    std::vector<AeFrame> frames;
    std::array<std::vector<AeTransformKey>, static_cast<unsigned>(AeTrack::Count)> tracks;
    float start = -1.0f, end = -1.0f;

    int parentIndex() const noexcept;
    std::string_view sourceName() const noexcept;
    int layerIndex() const noexcept { return static_cast<std::int16_t>(properties[0]); }
    int resourceIndex() const noexcept { return static_cast<std::int16_t>(properties[2]); }
    unsigned kind() const noexcept { return properties[1] <= 4 ? properties[1] : 0; }
    unsigned blendMode() const noexcept { return properties[3] == 1 ? 1 : 0; }
};

struct AeComposition {
    std::string name;
    std::vector<AeLayer> layers;
    int width = 0, height = 0, id = -1;
    float loopStart = -1.0f, duration = 0.0f;
    bool centered = false;

    void decodeMetadata(const std::array<std::uint32_t, 3>& words) noexcept;
    void updateDuration() noexcept;
};

struct AeAsset {
    std::vector<AeImage> images;
    std::vector<AeComposition> compositions;
};

bool readAeAsset(std::string_view bytes, AeAsset& asset);

class AeAssetStore {
public:
    explicit AeAssetStore(TextureStore::ReadAsset read, std::shared_ptr<ResourceIndex> index = {},
        bool useBuiltInArtwork = false);
    std::shared_ptr<const AeAsset> acquire(std::string_view path);

private:
    TextureStore::ReadAsset read_;
    std::shared_ptr<ResourceIndex> index_;
    bool useBuiltInArtwork_;
};

struct AeCrop {
    float x = 0, y = 0, width = 0, height = 0;
};

struct AeLayerMetrics {
    float atlasWidth = 0;
    int textWidth = 0, fontPixels = 0;
};

class AeDrawSurface {
public:
    virtual ~AeDrawSurface() = default;
    virtual bool visible() const noexcept = 0;
    virtual QuadColor color() const noexcept = 0;
    virtual void setVisible(bool visible) = 0;
    virtual void setPriority(float priority) = 0;
    virtual void setTransform(const GfxMatrix& matrix) = 0;
    virtual void setColor(QuadColor color) = 0;
    virtual void setMask(int x, int y, int width, int height) = 0;
    virtual void setBlendMode(unsigned mode) = 0;
};

struct AeDrawComposition;
struct AeTextLayer;
class OutlineFont;

struct AeDrawLayer {
    const AeLayer* data = nullptr;
    const AeDrawLayer* parentLayer = nullptr;
    const AeDrawLayer* enclosingLayer = nullptr;
    const float* enclosingClock = nullptr;
    const AeLayerMetrics* metrics = nullptr;
    unsigned textAlignment = 0x12;
    AeDrawSurface* surface = nullptr;
    const AeDrawComposition* composition = nullptr;
    AeTextLayer* text = nullptr;
};

struct AeDrawComposition {
    const AeComposition& data;
    std::vector<AeDrawLayer> layers;
    float time = 0.0f;
    bool nested = false;
};

void linkAeParents(std::vector<AeDrawLayer>& layers);

struct AeTextRequest {
    std::u32string_view text;
    std::shared_ptr<OutlineFont> font;
    std::array<std::uint8_t, 3> rgb;
    int alignment;
};

class AeTextSurface : public AeDrawSurface {
public:
    virtual const std::shared_ptr<OutlineFont>& font() const noexcept = 0;
    virtual const AeLayerMetrics& metrics() const noexcept = 0;
};

using AeCreateText = std::function<std::unique_ptr<AeTextSurface>(std::u32string_view,
    const std::shared_ptr<OutlineFont>&)>;

struct AeTextAssets {
    std::function<std::shared_ptr<OutlineFont>(std::string_view, unsigned)> loadFont;
    AeCreateText createText;
};

struct AeTextLayer {
    AeDrawLayer& draw;
    AeCreateText create;
    std::unique_ptr<AeTextSurface> surface;
    void replace(const AeTextRequest& request);
};

void initializeAeLayerText(const AeLayer& data, AeTextLayer& text, const AeTextAssets& assets);
std::u32string widenAeLayerName(std::string_view name);
void findAeLayers(const AeDrawComposition& composition, std::string_view name, int& count,
    const AeDrawLayer** matches) noexcept;
void setAeCompositionText(const AeDrawComposition& composition, std::string_view name, const AeTextRequest& request);
void setAeAnimationText(const AeDrawComposition* composition, float priority, std::string_view name,
    const AeTextRequest& request, const std::function<void(std::uint32_t)>& resetPriority);

struct AeDrawState {
    GfxMatrix matrix{1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1};
    Vec2 position{};
    bool visible = true;
};

GfxMatrix multiplyAeMatrices(const GfxMatrix& left, const GfxMatrix& right) noexcept;
GfxMatrix& multiplyGfxMatrixInPlace(GfxMatrix& left, const GfxMatrix& right) noexcept;
void applyAeFrameTile(const AeLayer& layer, float time, AeCrop& crop, Vec2* anchor, const AeLayerMetrics* sprite);
AeCrop tweenAeLayer(const AeDrawLayer& layer, float time, GfxMatrix& matrix);
void prepareAeComposition(const AeDrawComposition& composition, float opacity, const AeDrawState& state);
void setAeCompositionPriority(const AeDrawComposition& composition, std::uint32_t priority, bool visible);
void setAeAnimationPriority(AeDrawSurface& animation, const AeDrawComposition* composition,
    std::uint32_t priority, const AeDrawState& state);

class AeSpriteAnimation {
public:
    AeSpriteAnimation(GfxScene& scene, TextureStore& textures, AeAsset asset, std::string name,
        Vec2 position, std::uint32_t priority, AeTextAssets textAssets = {}, MessageReceiver* menuEvents = nullptr);
    AeSpriteAnimation(GfxScene& scene, TextureStore& textures, std::shared_ptr<const AeAsset> asset, std::string name,
        Vec2 position, std::uint32_t priority, AeTextAssets textAssets = {}, MessageReceiver* menuEvents = nullptr);
    ~AeSpriteAnimation();
    void start(std::string_view target);
    void startAt(Vec2 position);
    bool advance(float elapsed);
    void setAnimation(int index);
    void setAnimation(std::string_view name);
    void queueAnimation(int index);
    void queueAnimation(std::string_view name);
    void setHFlip(bool flipped);
    void setVFlip(bool flipped);
    void setText(std::string_view name, const AeTextRequest& request);
    void dispatchCompletion();
    bool playing() const noexcept;
    float time() const noexcept;

private:
    class State;
    std::unique_ptr<State> state_;
};

struct AeNestedPlayback {
    virtual ~AeNestedPlayback() = default;
    virtual void setTime(float) {}
    virtual void tick(float, float) {}
};

inline void setLegacyAeNestedText(std::string_view, const AeTextRequest&) noexcept {}

struct AeChildPlayback {
    AeNestedPlayback* playback = nullptr;
    const std::vector<AeTransformKey>* opacity = nullptr;
    float startTime = 0.0f;
};

class AeCompositionPlayback final : public AeNestedPlayback {
public:
    using Prepare = std::function<void(float)>;

    explicit AeCompositionPlayback(const AeComposition& composition, bool nested = false, Prepare prepare = {});
    void setTime(float time) noexcept override;
    void tick(float elapsed, float opacity) override;
    bool playing() const noexcept { return playing_; }
    float time() const noexcept { return time_; }
    const AeComposition& composition() const noexcept { return composition_; }

    std::vector<AeChildPlayback> children;

private:
    const AeComposition& composition_;
    Prepare prepare_;
    float time_ = 0.0f;
    bool nested_, playing_ = true;
};

struct AeAnimationPlayback {
    using Select = std::function<void(int)>;
    using Bind = std::function<AeCompositionPlayback*(int)>;
    using RefreshPriority = std::function<void(std::uint32_t)>;

    AeCompositionPlayback* active = nullptr;
    float speed = 0.0f;
    int requested = 0;
    bool flipHorizontal = false, flipVertical = false;
    std::deque<int> queued;

    void setTime(float time) const;
    void setAnimation(int index, int count, std::uint8_t alpha, float priority, const Bind& bind,
        const RefreshPriority& refreshPriority);
    void setAnimation(std::string_view name, const AeAsset& asset, const Select& select) const;
    void setHFlip(bool flipped, const Select& select);
    void setVFlip(bool flipped, const Select& select);
    void queueAnimation(int index, int count);
    void queueAnimation(std::string_view name, const AeAsset& asset);
    void tick(float elapsed, std::uint8_t alpha, const Select& select);
    int width() const noexcept;
    int height() const noexcept;
    int animationId() const noexcept;
    float duration() const noexcept;
    bool centered() const noexcept;
    bool playing() const noexcept;
};

inline constexpr int startAeAnimationMessage = 17;

struct AeAnimationStart final : ReceivedMessage {
    explicit AeAnimationStart(std::string_view target) : target(target) {}
    std::string_view target;
};

void sendStartAeAnimation(MessageReceiver& receiver, std::string_view target);

struct MenuAePlayback {
    std::string name;
    bool started = false;

    void start(AeAnimationPlayback& animation, const std::function<void(bool)>& show);
    void tick(const AeAnimationPlayback& animation, MessageReceiver& receiver);
};

}
