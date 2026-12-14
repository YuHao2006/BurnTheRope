#pragma once

#include "quad_gles.hpp"
#include "resource_index.hpp"
#include <functional>

#ifdef __ANDROID__
struct AAssetManager;
#endif

namespace btr {

class QuadRenderBackend;

struct LegacyImageLoader {
    std::uintptr_t dispatch;
    void* pixels;
    std::uint32_t width;
    std::uint32_t height;
    std::uint32_t backingWidth;
    std::uint32_t backingHeight;
    std::uint32_t bytesPerPixel;
    std::uint32_t reserved;
    std::uint32_t format;
};

using LegacyImageRelease = void (*)(void*) noexcept;

void initializeLegacyImageLoader(LegacyImageLoader& loader, std::uintptr_t dispatch) noexcept;
void closeLegacyImageLoader(LegacyImageLoader& loader, LegacyImageRelease releaseArray) noexcept;
void destroyLegacyImageLoader(LegacyImageLoader& loader, std::uintptr_t baseDispatch) noexcept;
void destroyLegacyImageLoader(LegacyImageLoader& loader, std::uintptr_t baseDispatch,
    std::uintptr_t derivedDispatch, LegacyImageRelease releaseArray) noexcept;
void deleteLegacyImageLoader(LegacyImageLoader& loader, std::uintptr_t baseDispatch,
    LegacyImageRelease releaseStorage) noexcept;
void deleteLegacyImageLoader(LegacyImageLoader& loader, std::uintptr_t baseDispatch,
    std::uintptr_t derivedDispatch, LegacyImageRelease releaseArray, LegacyImageRelease releaseStorage) noexcept;
bool openLegacyPvrImage(LegacyImageLoader& loader, const char* path, bool highResolution) noexcept;

struct TexturePixels {
    std::uint32_t width = 0, height = 0;
    SpriteTextureDimensions backing{};
    std::vector<std::uint8_t> rgba;
};

bool decodeTexturePng(std::string_view bytes, TexturePixels& output);
std::uint32_t textureBackingExtent(std::uint32_t extent) noexcept;
void uploadAlphaTexture(const QuadGlesApi& gl, unsigned name, int width, int height, const std::uint8_t* pixels);

struct TextureSettings {
    int language = 0;
    bool highResolution = false;
};

struct TextureResourceKey {
    std::string_view path;
    bool collision;

    bool operator==(const TextureResourceKey& other) const noexcept;
    bool operator<(const TextureResourceKey& other) const noexcept;
};

struct TextureStoreState;

class TextureImage : public std::enable_shared_from_this<TextureImage> {
public:
    ~TextureImage();
    TextureImage(const TextureImage&) = delete;
    TextureImage& operator=(const TextureImage&) = delete;

    std::uint32_t uniqueId() const noexcept { return id_; }
    unsigned glName() const noexcept { return name_; }
    const SpriteTextureDimensions& backing() const noexcept { return backing_; }
    std::uint32_t width() const noexcept { return width_; }
    std::uint32_t height() const noexcept { return height_; }
    bool pointCollision(std::uint32_t x, std::uint32_t y) const noexcept;
    float realU(float u) const noexcept { return u * normalizedUvScale_.x; }
    float realV(float v) const noexcept { return v * normalizedUvScale_.y; }
    QuadUv atlasUv(const QuadUv& uv, bool normalized) const noexcept {
        if (normalized) return {realU(uv[0]), realV(uv[1]), realU(uv[2]), realV(uv[3])};
        const auto [u, v] = pixelUvFactors_;
        if (exactUvReciprocals_) return {uv[0] * u, uv[1] * v, uv[2] * u, uv[3] * v};
        return {uv[0] / u, uv[1] / v, uv[2] / u, uv[3] / v};
    }

private:
    friend class TextureStore;
    TextureImage(std::shared_ptr<TextureStoreState> state, std::string asset);
    void setDimensions(std::uint32_t width, std::uint32_t height, SpriteTextureDimensions backing) noexcept;
    void create(bool collision);
    static void reopen(void* resource, const ResourceKey&);

    std::shared_ptr<TextureStoreState> state_;
    std::string asset_;
    ResourceRegistration registration_;
    TextureImage* previous_ = nullptr;
    TextureImage* next_ = nullptr;
    std::uint32_t id_;
    unsigned name_ = 0;
    std::uint32_t width_ = 0, height_ = 0;
    SpriteTextureDimensions backing_{};
    Vec2 normalizedUvScale_{}, pixelUvFactors_{};
    bool exactUvReciprocals_ = false;
    std::vector<std::uint8_t> collision_;
    std::vector<std::uint8_t> retainedAlpha_;
};

class TextureStore {
public:
    using ReadAsset = std::function<std::string(std::string_view)>;

    TextureStore(QuadGlesApi gl, ReadAsset read, TextureSettings settings);
    TextureStore(QuadRenderBackend& backend, ReadAsset read, TextureSettings settings);
    TextureStore(const TextureStore&) = delete;
    TextureStore& operator=(const TextureStore&) = delete;
    TextureStore(TextureStore&&) noexcept = default;
    TextureStore share() const;
    bool highResolution() const noexcept;
    QuadRenderBackend* backend() const noexcept;
    const std::shared_ptr<ResourceIndex>& resources() const noexcept;
    std::shared_ptr<TextureImage> acquire(std::string_view asset, bool collision = false);
    std::shared_ptr<TextureImage> plainWhite();
    std::shared_ptr<TextureImage> createAlpha(unsigned width, unsigned height, std::vector<std::uint8_t> pixels);
    std::shared_ptr<TextureImage> adopt(std::uint32_t width, std::uint32_t height, unsigned glName,
        std::vector<std::uint8_t> retainedAlpha = {});

    // Call after context loss, before any surviving image can be released.
    void invalidate() noexcept;
    void reacquire(TextureSettings settings);
    void restoreResources();

private:
    explicit TextureStore(std::shared_ptr<TextureStoreState> state) : state_(std::move(state)) {}
    std::shared_ptr<TextureStoreState> state_;
};

unsigned imageTextureName(std::uintptr_t identity) noexcept;

#ifdef __ANDROID__
TextureStore::ReadAsset androidTextureReader(AAssetManager& manager);
#endif

}
