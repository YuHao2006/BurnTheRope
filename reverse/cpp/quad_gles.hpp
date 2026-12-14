#pragma once

#include "quad_batch.hpp"

namespace btr {

// GLES 1.x entry points. Framebuffer functions are the OES extension.
struct QuadGlesApi {
    void (*enable)(unsigned);
    void (*disable)(unsigned);
    void (*depthFunc)(unsigned);
    void (*alphaFunc)(unsigned, float);
    void (*clearColor)(float, float, float, float);
    void (*bindBuffer)(unsigned, unsigned);
    void (*bindTexture)(unsigned, unsigned);
    void (*blendFunc)(unsigned, unsigned);
    void (*depthMask)(unsigned char);
    void (*vertexPointer)(int, unsigned, int, const void*);
    void (*texCoordPointer)(int, unsigned, int, const void*);
    void (*colorPointer)(int, unsigned, int, const void*);
    void (*drawArrays)(unsigned, int, int);

    void (*genTextures)(int, unsigned*);
    void (*deleteTextures)(int, const unsigned*);
    void (*texParameteri)(unsigned, unsigned, int);
    void (*texImage2D)(unsigned, int, int, int, int, int, unsigned, unsigned, const void*);
    void (*getIntegerv)(unsigned, int*);
    void (*genFramebuffers)(int, unsigned*);
    void (*deleteFramebuffers)(int, const unsigned*);
    void (*bindFramebuffer)(unsigned, unsigned);
    void (*framebufferTexture2D)(unsigned, unsigned, unsigned, unsigned, int);
    unsigned (*checkFramebufferStatus)(unsigned);
    void (*viewport)(int, int, int, int);
    void (*clear)(unsigned);
    void (*matrixMode)(unsigned);
    void (*pushMatrix)();
    void (*loadIdentity)();
    void (*scale)(float, float, float);
    void (*popMatrix)();

    void (*texEnvi)(unsigned, unsigned, int);
    void (*texEnvfv)(unsigned, unsigned, const float*);
    void (*activeTexture)(unsigned);
    void (*clientActiveTexture)(unsigned);
    void (*enableClientState)(unsigned);
    void (*disableClientState)(unsigned);
    const unsigned char* (*getString)(unsigned) = nullptr;
    void (*genBuffers)(int, unsigned*) = nullptr;
    void (*deleteBuffers)(int, const unsigned*) = nullptr;
    void (*bufferData)(unsigned, std::ptrdiff_t, const void*, unsigned) = nullptr;
};

#ifdef __ANDROID__
QuadGlesApi androidQuadGlesApi() noexcept;
#endif

class VboPool {
public:
    struct Instance {
        unsigned name = 0;
        std::uint32_t size = 0;

        // The caller has already bound this buffer to GL_ARRAY_BUFFER.
        bool setSize(const QuadGlesApi& gl, std::uint32_t bytes) noexcept;
    };

    explicit VboPool(const QuadGlesApi& gl) noexcept : gl_(gl) {}
    ~VboPool();
    VboPool(const VboPool&) = delete;
    VboPool& operator=(const VboPool&) = delete;

    // Acquire and return buffers with the owning GLES context current.
    std::unique_ptr<Instance> get();
    void release(std::unique_ptr<Instance>&& instance);

private:
    const QuadGlesApi& gl_;
    std::vector<std::unique_ptr<Instance>> free_;
};

enum class QuadLightKind { Point, Directional };

struct QuadLight {
    QuadLightKind kind = QuadLightKind::Point;
    bool enabled = true;
    std::array<float, 3> position{}, direction{0.0f, 0.0f, -1.0f};
    std::array<std::uint8_t, 3> rgb{255, 255, 255};
};

struct QuadRenderView {
    int platform = 0;
    int logicalWidth = 0, logicalHeight = 0;
    int viewportX = 0, viewportY = 0, viewportWidth = 0, viewportHeight = 0;
    float highResScale = 1.0f;
    bool lightFramebuffer = false;
    std::array<float, 3> ambient{1.0f, 1.0f, 1.0f};
    int lightViewportWidth = 0, lightViewportHeight = 0;
    float viewportScale = 1.0f;
};

void resizeAndroidViewport(QuadRenderView& view, int width, int height) noexcept;
Vec2 transformAndroidTouch(const QuadRenderView& view, Vec2 point) noexcept;
std::array<int, 2> androidTouchMessagePoint(const QuadRenderView& view, Vec2 point) noexcept;
std::array<int, 2> androidTouchMessagePoint(int viewportX, int viewportY, float scale, Vec2 point) noexcept;

struct GfxCapabilities {
    std::uint8_t lightFramebuffer = 0;
    std::uint8_t vertexBufferObjects = 0;
};

bool glesExtensionSupported(const char* extensions, const char* name) noexcept;
GfxCapabilities initializeGlesCapabilities(const char* extensions) noexcept;
constexpr std::uint8_t supportsDarkMode(const GfxCapabilities& graphics) noexcept {
    return graphics.lightFramebuffer;
}

std::array<const QuadLight*, 3> gatherQuadLights(const QuadVertices& quad,
    const std::vector<const QuadLight*>& lights) noexcept;
void encodeQuadLight(QuadVertices& quad, const QuadLight& light) noexcept;

class QuadGlesRenderer {
public:
    using TextureName = unsigned (*)(std::uintptr_t identity);

    QuadGlesRenderer(QuadGlesApi api, TextureName textureName) : gl_(api), textureName_(textureName) {}
    const QuadGlesApi& api() const noexcept { return gl_; }
    QuadGlesRenderer(const QuadGlesRenderer&) = delete;
    QuadGlesRenderer& operator=(const QuadGlesRenderer&) = delete;

    // A registered light stays alive until removed.
    void addLight(const QuadLight& light);
    void removeLight(const QuadLight& light) noexcept;
    const std::vector<const QuadLight*>& registeredLights() const noexcept { return lights_; }
    // The host supplies the current GLES context and the three enabled client arrays.
    void render(QuadBatch& queue, const QuadRenderView& view);
    // Release these GL objects while their context is current.
    void releaseFramebuffer() noexcept;
    // Forget the GL names after the context is lost.
    void invalidateFramebuffer() noexcept;
    void initializeCapabilities() noexcept;
    bool darkModeSupported() const noexcept;

private:
    void setupFramebuffer(const QuadRenderView& view);
    void setPointers(const QuadVertex* vertices) const;
    void drawRegular(QuadBatch& queue, const QuadDrawBatch& batch);
    void drawLightBatch(QuadBatch& queue, const QuadDrawBatch& batch, const QuadRenderView& view);
    void drawBumpBatch(QuadBatch& queue, const QuadDrawBatch& batch, const QuadRenderView& view);
    void drawBumpMap(QuadBatch& queue, const QuadDrawBatch& batch);

    QuadGlesApi gl_;
    TextureName textureName_;
    unsigned lightTexture_ = 0, lightFramebuffer_ = 0, previousFramebuffer_ = 0;
    bool framebufferProbed_ = false;
    bool framebufferComplete_ = false;
    GfxCapabilities capabilities_;
    std::vector<const QuadLight*> lights_;
};

}
