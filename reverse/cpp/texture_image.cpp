#include "texture_image.hpp"
#include <bit>
#include "quad_backend.hpp"

#include <algorithm>
#include <limits>
#include <stdexcept>

#ifdef __ANDROID__
#include <android/asset_manager.h>
#endif

namespace btr {

void initializeLegacyImageLoader(LegacyImageLoader& loader, std::uintptr_t dispatch) noexcept {
    loader.pixels = nullptr;
    loader.width = 0;
    loader.height = 0;
    loader.backingWidth = 0;
    loader.backingHeight = 0;
    loader.bytesPerPixel = 0;
    loader.reserved = 0;
    loader.dispatch = dispatch;
}

void closeLegacyImageLoader(LegacyImageLoader& loader, LegacyImageRelease releaseArray) noexcept {
    if (loader.pixels) releaseArray(loader.pixels);
}

void destroyLegacyImageLoader(LegacyImageLoader& loader, std::uintptr_t baseDispatch) noexcept {
    loader.dispatch = baseDispatch;
}

void destroyLegacyImageLoader(LegacyImageLoader& loader, std::uintptr_t baseDispatch,
    std::uintptr_t derivedDispatch, LegacyImageRelease releaseArray) noexcept {
    loader.dispatch = derivedDispatch;
    closeLegacyImageLoader(loader, releaseArray);
    destroyLegacyImageLoader(loader, baseDispatch);
}

bool openLegacyPvrImage(LegacyImageLoader&, const char*, bool) noexcept {
    return false;
}

void deleteLegacyImageLoader(LegacyImageLoader& loader, std::uintptr_t baseDispatch,
    LegacyImageRelease releaseStorage) noexcept {
    destroyLegacyImageLoader(loader, baseDispatch);
    releaseStorage(&loader);
}

void deleteLegacyImageLoader(LegacyImageLoader& loader, std::uintptr_t baseDispatch,
    std::uintptr_t derivedDispatch, LegacyImageRelease releaseArray, LegacyImageRelease releaseStorage) noexcept {
    destroyLegacyImageLoader(loader, baseDispatch, derivedDispatch, releaseArray);
    releaseStorage(&loader);
}

namespace {

constexpr std::string_view whiteTexture = "__BUILTIN__WHITE_TEXTURE";
constexpr std::array<std::string_view, 7> suffixes{"_en", "_fr", "_de", "_it", "_es", "_zh", "_ko"};
constexpr unsigned texture2D = 0x0de1, rgba = 0x1908, unsignedByte = 0x1401;

TexturePixels fallbackPixels(bool white) {
    TexturePixels pixels{4, 4, {4, 4, false}, std::vector<std::uint8_t>(64, 255)};
    if (!white) {
        for (unsigned y = 0; y < 4; ++y) {
            for (unsigned x = 0; x < 4; ++x) {
                if (((y ^ x ^ (x >> 1) ^ (y >> 1)) & 1) == 0) {
                    const auto i = (4 * y + x) * 4;
                    pixels.rgba[i + 1] = pixels.rgba[i + 2] = 0;
                }
            }
        }
    }
    return pixels;
}

}

bool TextureResourceKey::operator==(const TextureResourceKey& other) const noexcept {
    return ResourceKey(path, ResourceKind::Image, collision).equal({other.path, ResourceKind::Image, other.collision});
}

bool TextureResourceKey::operator<(const TextureResourceKey& other) const noexcept {
    return ResourceKey(path, ResourceKind::Image, collision).less({other.path, ResourceKind::Image, other.collision});
}

struct TextureStoreState {
    TextureStoreState(QuadGlesApi gl, TextureStore::ReadAsset read, TextureSettings settings,
            QuadRenderBackend* backend = nullptr)
        : gl(gl), read(std::move(read)), settings(settings), backend(backend) {}

    QuadGlesApi gl;
    TextureStore::ReadAsset read;
    TextureSettings settings;
    QuadRenderBackend* backend;
    std::uint32_t nextId = 0;
    std::vector<std::uint32_t> freeIds;
    std::shared_ptr<ResourceIndex> resources = std::make_shared<ResourceIndex>();
    TextureImage* liveImages = nullptr;

    std::uint32_t acquireId() {
        if (!freeIds.empty()) {
            const auto id = freeIds.back();
            freeIds.pop_back();
            return id;
        }
        if (nextId == std::numeric_limits<std::uint32_t>::max()) throw std::length_error("Texture ID pool is full");
        if (nextId >= freeIds.capacity()) freeIds.reserve(std::max<std::size_t>(8, std::size_t(nextId) * 2));
        return nextId++;
    }
};

TextureImage::TextureImage(std::shared_ptr<TextureStoreState> state, std::string asset)
    : state_(std::move(state)), asset_(std::move(asset)), id_(state_->acquireId()) {
    next_ = state_->liveImages;
    if (next_) next_->previous_ = this;
    state_->liveImages = this;
}

TextureImage::~TextureImage() {
    registration_.reset();
    if (previous_) previous_->next_ = next_;
    else state_->liveImages = next_;
    if (next_) next_->previous_ = previous_;
    state_->freeIds.push_back(id_);
    if (name_) {
        if (state_->backend) state_->backend->releaseTexture(name_);
        else state_->gl.deleteTextures(1, &name_);
    }
}

bool TextureImage::pointCollision(std::uint32_t x, std::uint32_t y) const noexcept {
    if (x > backing_.width || y > backing_.height) return false;
    if (collision_.empty()) return true;
    const auto index = std::size_t(y) * backing_.width + x;
    return index < collision_.size() && (collision_[index] & 1);
}

void TextureImage::setDimensions(std::uint32_t width, std::uint32_t height, SpriteTextureDimensions backing) noexcept {
    width_ = width;
    height_ = height;
    backing_ = backing;
    const auto shift = static_cast<unsigned>(backing.halfSize);
    const auto u = backing.width >> shift;
    const auto v = backing.height >> shift;
    pixelUvFactors_ = {static_cast<float>(u), static_cast<float>(v)};
    normalizedUvScale_ = {static_cast<float>(width >> shift) / pixelUvFactors_.x,
        static_cast<float>(height >> shift) / pixelUvFactors_.y};
    // PNG backing sizes are powers of two. Adopted textures can have arbitrary sizes.
    exactUvReciprocals_ = std::has_single_bit(u) && std::has_single_bit(v);
    if (exactUvReciprocals_) pixelUvFactors_ = {1.0f / pixelUvFactors_.x, 1.0f / pixelUvFactors_.y};
}

void uploadAlphaTexture(const QuadGlesApi& gl, unsigned name, int width, int height, const std::uint8_t* pixels) {
    constexpr unsigned alpha = 0x1906;
    gl.bindTexture(texture2D, name);
    gl.texParameteri(texture2D, 0x2800, 0x2601);
    gl.texParameteri(texture2D, 0x2801, 0x2601);
    gl.texImage2D(texture2D, 0, alpha, width, height, 0, alpha, unsignedByte, pixels);
}

void TextureImage::create(bool collision) {
    if (!retainedAlpha_.empty()) {
        if (name_) return;
        if (state_->backend) {
            name_ = state_->backend->createTexture(width_, height_, retainedAlpha_, true);
            return;
        }
        const auto& gl = state_->gl;
        gl.genTextures(1, &name_);
        uploadAlphaTexture(gl, name_, static_cast<int>(width_), static_cast<int>(height_), retainedAlpha_.data());
        return;
    }
#ifdef __EMSCRIPTEN__
    if (!collision && state_->backend && state_->settings.highResolution) {
        SpriteTextureDimensions prepared;
        if (auto texture = state_->backend->takePreparedTexture(asset_.c_str(), prepared)) {
            name_ = texture;
            setDimensions(prepared.width, prepared.height, prepared);
            return;
        }
    }
#endif
    const auto language = static_cast<unsigned>(state_->settings.language);
    const auto suffix = language < suffixes.size() ? suffixes[language] : suffixes.front();
    TexturePixels pixels;
    bool half = backing_.halfSize;
    if (asset_.empty()) {
        pixels = fallbackPixels(true);
    } else {
        for (const auto locale : {suffix, std::string_view{}}) {
            std::string base = asset_;
            base.append(locale);
            if (base == whiteTexture) {
                pixels = fallbackPixels(true);
                break;
            }
            if (state_->settings.highResolution &&
                decodeTexturePng(state_->read(base + "@2x.png"), pixels)) {
                half = true;
                break;
            }
            if (decodeTexturePng(state_->read(base + ".png"), pixels)) break;
        }
        if (pixels.rgba.empty()) pixels = fallbackPixels(false);
    }
    if (collision) {
        const auto count = pixels.rgba.size() / 4;
        collision_.resize(count + pixels.backing.width);
        for (std::size_t i = 0; i < count; ++i) collision_[i] = pixels.rgba[4 * i + 3] > 229;
        std::fill(collision_.begin() + count, collision_.end(), 0);
    } else {
        collision_.clear();
    }
    pixels.backing.halfSize = half;
    setDimensions(pixels.width, pixels.height, pixels.backing);
    if (state_->backend) {
        name_ = state_->backend->createTexture(backing_.width, backing_.height, std::move(pixels.rgba), false);
        return;
    }
    const auto& gl = state_->gl;
    gl.enable(texture2D);
    gl.genTextures(1, &name_);
    gl.bindTexture(texture2D, name_);
    gl.texParameteri(texture2D, 0x2802, 0x2901);
    gl.texParameteri(texture2D, 0x2803, 0x2901);
    gl.texParameteri(texture2D, 0x2800, 0x2601);
    gl.texParameteri(texture2D, 0x2801, 0x2601);
    gl.texImage2D(texture2D, 0, rgba, static_cast<int>(backing_.width), static_cast<int>(backing_.height),
        0, rgba, unsignedByte, pixels.rgba.data());
}

void TextureImage::reopen(void* resource, const ResourceKey&) {
    static_cast<TextureImage*>(resource)->create(false);
}

TextureStore::TextureStore(QuadGlesApi gl, ReadAsset read, TextureSettings settings)
    : state_(std::make_shared<TextureStoreState>(gl, std::move(read), settings)) {}

TextureStore::TextureStore(QuadRenderBackend& backend, ReadAsset read, TextureSettings settings)
    : state_(std::make_shared<TextureStoreState>(QuadGlesApi{}, std::move(read), settings, &backend)) {}

TextureStore TextureStore::share() const { return TextureStore(state_); }
bool TextureStore::highResolution() const noexcept { return state_->settings.highResolution; }
QuadRenderBackend* TextureStore::backend() const noexcept { return state_->backend; }
const std::shared_ptr<ResourceIndex>& TextureStore::resources() const noexcept { return state_->resources; }

std::shared_ptr<TextureImage> TextureStore::acquire(std::string_view asset, bool collision) {
    const ResourceKey key(asset, ResourceKind::Image, collision);
    if (auto* image = static_cast<TextureImage*>(resources()->find(key, ResourceType::Texture)))
        return image->shared_from_this();
    auto image = std::shared_ptr<TextureImage>(new TextureImage(state_, std::string(asset)));
    image->registration_.attach(resources(), {image->asset_, ResourceKind::Image, collision}, image.get(),
        ResourceType::Texture, TextureImage::reopen);
    image->create(collision);
    return image;
}

std::shared_ptr<TextureImage> TextureStore::plainWhite() { return acquire(whiteTexture); }

std::shared_ptr<TextureImage> TextureStore::createAlpha(unsigned width, unsigned height,
        std::vector<std::uint8_t> pixels) {
    auto image = std::shared_ptr<TextureImage>(new TextureImage(state_, {}));
    image->setDimensions(width, height, {width, height, false});
    image->name_ = state_->backend->createTexture(width, height, std::move(pixels), true);
    return image;
}

std::shared_ptr<TextureImage> TextureStore::adopt(std::uint32_t width, std::uint32_t height, unsigned glName,
        std::vector<std::uint8_t> retainedAlpha) {
    auto image = std::shared_ptr<TextureImage>(new TextureImage(state_,
        "texture_" + std::to_string(static_cast<std::int32_t>(glName))));
    image->setDimensions(width, height, {width, height, false});
    if (!retainedAlpha.empty()) {
        // Logical IDs outlive GL names, which may be reused by the next context.
        image->asset_ = "texture_alpha_" + std::to_string(image->id_);
        image->retainedAlpha_ = std::move(retainedAlpha);
    }
    image->registration_.attach(resources(), {image->asset_, ResourceKind::Image}, image.get(),
        ResourceType::Texture, TextureImage::reopen);
    image->name_ = glName;
    return image;
}

void TextureStore::invalidate() noexcept {
    for (auto* image = state_->liveImages; image; image = image->next_) image->name_ = 0;
}

void TextureStore::reacquire(TextureSettings settings) {
    state_->settings = settings;
    resources()->reopen(ResourceType::Texture);
}

void TextureStore::restoreResources() { resources()->reopen(); }

unsigned imageTextureName(std::uintptr_t identity) noexcept {
    return identity ? reinterpret_cast<const TextureImage*>(identity)->glName() : 0;
}

#ifdef __ANDROID__
TextureStore::ReadAsset androidTextureReader(AAssetManager& manager) {
    return [&manager](std::string_view name) {
        const auto path = std::string(name);
        using Asset = std::unique_ptr<AAsset, decltype(&AAsset_close)>;
        const Asset asset(AAssetManager_open(&manager, path.c_str(), AASSET_MODE_BUFFER), AAsset_close);
        if (!asset) return std::string();
        const auto* bytes = static_cast<const char*>(AAsset_getBuffer(asset.get()));
        return bytes ? std::string(bytes, static_cast<std::size_t>(AAsset_getLength(asset.get()))) : std::string();
    };
}
#endif

}
