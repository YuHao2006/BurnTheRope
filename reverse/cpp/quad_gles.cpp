#include "quad_gles.hpp"

#include <algorithm>
#include <cmath>
#include <cstring>
#include <limits>

#ifdef __ANDROID__
#include <EGL/egl.h>
#include <GLES/gl.h>
#include <GLES/glext.h>
#endif

namespace btr {
namespace {

constexpr unsigned texture2D = 0x0de1, blend = 0x0be2, depthTest = 0x0b71;
constexpr unsigned sourceAlpha = 0x0302, oneMinusSourceAlpha = 0x0303, destinationColor = 0x0306;
constexpr unsigned glFloat = 0x1406, unsignedByte = 0x1401, triangles = 4;
constexpr unsigned texture0 = 0x84c0, texture1 = 0x84c1, texCoordArray = 0x8078;
constexpr unsigned textureEnv = 0x2300, envMode = 0x2200, envColor = 0x2201, combine = 0x8570;
constexpr unsigned combineRgb = 0x8571, modulate = 0x2100, texture = 0x1702;
constexpr unsigned source0Rgb = 0x8580, source1Rgb = 0x8581, operand0Rgb = 0x8590;
constexpr unsigned sourceColor = 0x0300, primaryColor = 0x8577, constant = 0x8576, dot3Rgb = 0x86af;
constexpr unsigned framebuffer = 0x8d40, framebufferBinding = 0x8ca6, colorAttachment0 = 0x8ce0;

bool tallLightTexture(int platform) noexcept { return platform == 1 || platform == 4; }

std::uint8_t truncatedByte(float x) noexcept {
    if (x >= -2147483648.0f && x < 2147483648.0f) return static_cast<std::uint8_t>(static_cast<int>(x));
    return 0;
}

void normalizeLight(std::array<float, 3>& vector, bool directional) noexcept {
    const float xx = vector[0] * vector[0], yy = vector[1] * vector[1], zz = vector[2] * vector[2];
    const float squared = directional ? (yy + zz) + xx : (xx + yy) + zz;
    std::uint32_t bits;
    std::memcpy(&bits, &squared, sizeof(bits));
    bits = 0x5f3759dfu - (bits >> 1);
    float estimate;
    std::memcpy(&estimate, &bits, sizeof(estimate));
    const float inverse = (1.5f - (squared * 0.4999f) * (estimate * estimate)) * estimate;
    for (auto& component : vector) component *= inverse;
}

}

#ifdef __ANDROID__
QuadGlesApi androidQuadGlesApi() noexcept {
    // Quad rendering keeps alpha testing disabled. Some GLES 1 translators reject setting its comparison.
    return {
        glEnable, glDisable, glDepthFunc, nullptr, glClearColor, glBindBuffer,
        glBindTexture, glBlendFunc, glDepthMask, glVertexPointer, glTexCoordPointer, glColorPointer, glDrawArrays,
        glGenTextures, glDeleteTextures, glTexParameteri, glTexImage2D, glGetIntegerv,
        reinterpret_cast<PFNGLGENFRAMEBUFFERSOESPROC>(eglGetProcAddress("glGenFramebuffersOES")),
        reinterpret_cast<PFNGLDELETEFRAMEBUFFERSOESPROC>(eglGetProcAddress("glDeleteFramebuffersOES")),
        reinterpret_cast<PFNGLBINDFRAMEBUFFEROESPROC>(eglGetProcAddress("glBindFramebufferOES")),
        reinterpret_cast<PFNGLFRAMEBUFFERTEXTURE2DOESPROC>(eglGetProcAddress("glFramebufferTexture2DOES")),
        reinterpret_cast<PFNGLCHECKFRAMEBUFFERSTATUSOESPROC>(eglGetProcAddress("glCheckFramebufferStatusOES")),
        glViewport, glClear, glMatrixMode, glPushMatrix, glLoadIdentity, glScalef, glPopMatrix,
        glTexEnvi, glTexEnvfv, glActiveTexture, glClientActiveTexture, glEnableClientState, glDisableClientState, glGetString,
        glGenBuffers, glDeleteBuffers, glBufferData
    };
}
#endif

bool VboPool::Instance::setSize(const QuadGlesApi& gl, std::uint32_t bytes) noexcept {
    if (bytes <= size) return false;
    gl.bufferData(0x8892, static_cast<std::int32_t>(bytes), nullptr, 0x88e8);
    size = bytes;
    return true;
}

VboPool::~VboPool() {
    for (const auto& instance : free_) gl_.deleteBuffers(1, &instance->name);
}

std::unique_ptr<VboPool::Instance> VboPool::get() {
    if (!free_.empty()) {
        auto instance = std::move(free_.back());
        free_.pop_back();
        return instance;
    }
    auto instance = std::make_unique<Instance>();
    gl_.genBuffers(1, &instance->name);
    return instance;
}

void VboPool::release(std::unique_ptr<Instance>&& instance) {
    free_.push_back(std::move(instance));
}

bool glesExtensionSupported(const char* extensions, const char* name) noexcept {
    if (!name || !*name || std::strchr(name, ' ') || !extensions) return false;
    const auto length = std::strlen(name);
    while (const char* match = std::strstr(extensions, name)) {
        if ((match == extensions || match[-1] == ' ') &&
            (static_cast<unsigned char>(match[length]) & 0xdfu) == 0) return true;
        extensions = match + length;
    }
    return false;
}

GfxCapabilities initializeGlesCapabilities(const char* extensions) noexcept {
    return {glesExtensionSupported(extensions, "GL_EXT_framebuffer_object") ||
            glesExtensionSupported(extensions, "GL_OES_framebuffer_object"),
        glesExtensionSupported(extensions, "GL_ARB_vertex_buffer_object")};
}

void QuadGlesRenderer::initializeCapabilities() noexcept {
    if (gl_.getString)
        capabilities_ = initializeGlesCapabilities(reinterpret_cast<const char*>(gl_.getString(0x1f03)));
}

bool QuadGlesRenderer::darkModeSupported() const noexcept {
    return supportsDarkMode(capabilities_) != 0;
}

void resizeAndroidViewport(QuadRenderView& view, int width, int height) noexcept {
    view.viewportScale = std::min(static_cast<float>(width) / view.logicalWidth,
        static_cast<float>(height) / view.logicalHeight);
    view.viewportWidth = static_cast<int>(view.logicalWidth * view.viewportScale);
    view.viewportHeight = static_cast<int>(view.logicalHeight * view.viewportScale);
    view.viewportX = (width - view.viewportWidth) / 2;
    view.viewportY = (height - view.viewportHeight) / 2;
}

namespace {

Vec2 androidTouchCoordinates(int viewportX, int viewportY, float scale, Vec2 point) noexcept {
    return {(point.x - viewportX) / scale, (point.y - viewportY) / scale};
}

}

Vec2 transformAndroidTouch(const QuadRenderView& view, Vec2 point) noexcept {
    return androidTouchCoordinates(view.viewportX, view.viewportY, view.viewportScale, point);
}

std::array<int, 2> androidTouchMessagePoint(const QuadRenderView& view, Vec2 point) noexcept {
    return androidTouchMessagePoint(view.viewportX, view.viewportY, view.viewportScale, point);
}

std::array<int, 2> androidTouchMessagePoint(int viewportX, int viewportY, float scale, Vec2 point) noexcept {
    const auto local = androidTouchCoordinates(viewportX, viewportY, scale, point);
    const auto toInt = [](float value) {
        return value >= -0x1p31f && value < 0x1p31f
            ? static_cast<int>(value) : std::numeric_limits<int>::min();
    };
    return {toInt(local.x), toInt(local.y)};
}

std::array<const QuadLight*, 3> gatherQuadLights(const QuadVertices& quad,
        const std::vector<const QuadLight*>& lights) noexcept {
    std::array<const QuadLight*, 3> nearest{};
    std::array<float, 3> distance{};
    const float centerX = (quad.corner(3).x + quad.corner(0).x) * 0.5f;
    const float centerY = (quad.corner(3).y + quad.corner(0).y) * 0.5f;
    for (const auto* light : lights) {
        if (!light->enabled) continue;
        float squared = 0.0f;
        if (light->kind == QuadLightKind::Point) {
            const auto dx = light->position[0] - centerX;
            const auto dy = light->position[1] - centerY;
            squared = dx * dx + dy * dy;
        } else if (light->kind != QuadLightKind::Directional) {
            continue;
        }
        // Compare in registration order, including equal and unordered distances.
        if (!nearest[0] || squared < distance[0]) {
            nearest[2] = nearest[1];
            distance[2] = distance[1];
            nearest[1] = nearest[0];
            distance[1] = distance[0];
            nearest[0] = light;
            distance[0] = squared;
        } else if (!nearest[1] || squared < distance[1]) {
            nearest[2] = nearest[1];
            distance[2] = distance[1];
            nearest[1] = light;
            distance[1] = squared;
        } else if (!nearest[2] || squared < distance[2]) {
            nearest[2] = light;
            distance[2] = squared;
        }
    }
    return nearest;
}

void encodeQuadLight(QuadVertices& quad, const QuadLight& light) noexcept {
    const bool directional = light.kind == QuadLightKind::Directional;
    auto vector = light.direction;
    if (directional) normalizeLight(vector, true);
    const float c = quad.rotation == 0.0f ? 1.0f : std::cos(quad.rotation);
    const float s = quad.rotation == 0.0f ? 0.0f : std::sin(quad.rotation);
    for (unsigned index = 0; index < 4; ++index) {
        auto& vertex = quad.corner(index);
        if (!directional) {
            vector = {light.position[0] - vertex.x, light.position[1] - vertex.y, light.position[2]};
            normalizeLight(vector, false);
        }
        if (quad.rotation != 0.0f) {
            const float x = c * vector[0] - s * vector[1];
            vector[1] = vector[1] * c + vector[0] * s;
            vector[0] = x;
        }
        vertex.rgba = {truncatedByte((vector[0] + 1.0f) * 127.5f),
            truncatedByte((vector[1] + 1.0f) * 127.5f), truncatedByte((vector[2] + 1.0f) * 127.5f), 255};
    }
#ifndef __EMSCRIPTEN__
    quad.vertices[3].rgba = quad.vertices[1].rgba;
    quad.vertices[5].rgba = quad.vertices[2].rgba;
#endif
}

void QuadGlesRenderer::addLight(const QuadLight& light) { lights_.push_back(&light); }

void QuadGlesRenderer::removeLight(const QuadLight& light) noexcept {
    const auto found = std::find(lights_.begin(), lights_.end(), &light);
    if (found != lights_.end()) lights_.erase(found);
}

void QuadGlesRenderer::setupFramebuffer(const QuadRenderView& view) {
    framebufferProbed_ = true;
    if (!gl_.genFramebuffers || !gl_.deleteFramebuffers || !gl_.bindFramebuffer ||
        !gl_.framebufferTexture2D || !gl_.checkFramebufferStatus) return;
    gl_.enable(texture2D);
    gl_.genTextures(1, &lightTexture_);
    gl_.bindTexture(texture2D, lightTexture_);
    gl_.texParameteri(texture2D, 0x2802, 0x2901);
    gl_.texParameteri(texture2D, 0x2803, 0x2901);
    gl_.texParameteri(texture2D, 0x2800, 0x2601);
    gl_.texParameteri(texture2D, 0x2801, 0x2601);
    constexpr unsigned rgba = 0x1908;
    gl_.texImage2D(texture2D, 0, rgba, 256, tallLightTexture(view.platform) ? 1024 : 256,
        0, rgba, unsignedByte, nullptr);
    int bound = 0;
    gl_.getIntegerv(framebufferBinding, &bound);
    previousFramebuffer_ = static_cast<unsigned>(bound);
    gl_.genFramebuffers(1, &lightFramebuffer_);
    gl_.bindFramebuffer(framebuffer, lightFramebuffer_);
    gl_.framebufferTexture2D(framebuffer, colorAttachment0, texture2D, lightTexture_, 0);
    const bool complete = gl_.checkFramebufferStatus(framebuffer) == 0x8cd5;
    gl_.bindFramebuffer(framebuffer, previousFramebuffer_);
    framebufferComplete_ = complete;
    if (!complete) {
        releaseFramebuffer();
        framebufferProbed_ = true;
    }
}

void QuadGlesRenderer::releaseFramebuffer() noexcept {
    if (lightFramebuffer_) gl_.deleteFramebuffers(1, &lightFramebuffer_);
    if (lightTexture_) gl_.deleteTextures(1, &lightTexture_);
    invalidateFramebuffer();
}

void QuadGlesRenderer::invalidateFramebuffer() noexcept {
    lightTexture_ = lightFramebuffer_ = 0;
    framebufferProbed_ = false;
    framebufferComplete_ = false;
}

#ifndef __EMSCRIPTEN__
void QuadGlesRenderer::setPointers(const QuadVertex* vertices) const {
    gl_.vertexPointer(3, glFloat, sizeof(QuadVertex), &vertices->x);
    gl_.texCoordPointer(2, glFloat, sizeof(QuadVertex), &vertices->u);
    gl_.colorPointer(4, unsignedByte, sizeof(QuadVertex), &vertices->rgba);
}

void QuadGlesRenderer::drawRegular(QuadBatch& queue, const QuadDrawBatch& batch) {
    gl_.bindTexture(texture2D, textureName_(batch.material.primaryTexture));
    gl_.blendFunc(sourceAlpha, batch.additive() ? 1 : oneMinusSourceAlpha);
    (batch.material.transparent ? gl_.enable : gl_.disable)(blend);
    gl_.depthMask(!batch.material.transparent);
    const auto vertices = queue.verticesFor(batch);
    setPointers(vertices.data);
    gl_.drawArrays(triangles, 0, static_cast<int>(vertices.size));
}

void QuadGlesRenderer::drawBumpMap(QuadBatch& queue, const QuadDrawBatch& batch) {
    gl_.bindTexture(texture2D, textureName_(batch.material.secondaryTexture));
    gl_.texEnvi(textureEnv, envMode, combine);
    gl_.texEnvi(textureEnv, combineRgb, dot3Rgb);
    gl_.texEnvi(textureEnv, source0Rgb, texture);
    gl_.texEnvi(textureEnv, operand0Rgb, sourceColor);
    gl_.texEnvi(textureEnv, source1Rgb, primaryColor);
    gl_.texEnvi(textureEnv, operand0Rgb, sourceColor);
    gl_.activeTexture(texture1);
    gl_.clientActiveTexture(texture1);
    gl_.enable(texture2D);
    gl_.enableClientState(texCoordArray);
    gl_.bindTexture(texture2D, textureName_(batch.material.primaryTexture));
    gl_.texEnvi(textureEnv, envMode, combine);
    gl_.texEnvi(textureEnv, combineRgb, modulate);
    gl_.texEnvi(textureEnv, source0Rgb, texture);
    gl_.texEnvi(textureEnv, source1Rgb, constant);
    gl_.enable(blend);
    gl_.blendFunc(sourceAlpha, 1);
    gl_.depthMask(false);
    for (auto rank = batch.first; rank < batch.first + batch.count; ++rank) {
        auto& quad = queue.geometryAt(rank);
        for (const auto* light : gatherQuadLights(quad, lights_)) {
            if (!light) break;
            encodeQuadLight(quad, *light);
            const auto& rgb = light->rgb;
            constexpr float channel = 1.0f / 255.0f;
            const float color[]{rgb[0] * channel, rgb[1] * channel, rgb[2] * channel, 1.0f};
            gl_.activeTexture(texture1);
            gl_.clientActiveTexture(texture1);
            gl_.texEnvfv(textureEnv, envColor, color);
            const auto& first = quad.vertices.front();
            gl_.vertexPointer(3, glFloat, sizeof(QuadVertex), &first.x);
            gl_.colorPointer(4, unsignedByte, sizeof(QuadVertex), &first.rgba);
            gl_.texCoordPointer(2, glFloat, sizeof(QuadVertex), &first.u);
            gl_.activeTexture(texture0);
            gl_.clientActiveTexture(texture0);
            gl_.texCoordPointer(2, glFloat, sizeof(QuadVertex), &first.u);
            gl_.drawArrays(triangles, 0, 6);
        }
    }
}

void QuadGlesRenderer::drawBumpBatch(QuadBatch& queue, const QuadDrawBatch& batch, const QuadRenderView& view) {
    const auto tint = [](float v) { return truncatedByte(v * 255.0f + 0.5f); };
    const QuadColor ambient{tint(view.ambient[0]), tint(view.ambient[1]), tint(view.ambient[2]), 255};
    for (auto rank = batch.first; rank < batch.first + batch.count; ++rank) queue.geometryAt(rank).setColor(ambient);
    auto base = batch;
    base.material.mode = 0;
    drawRegular(queue, base);
    drawBumpMap(queue, batch);
    gl_.activeTexture(texture1);
    gl_.clientActiveTexture(texture1);
    gl_.disable(texture2D);
    gl_.disableClientState(texCoordArray);
    gl_.activeTexture(texture0);
    gl_.clientActiveTexture(texture0);
    gl_.texEnvi(textureEnv, envMode, modulate);
}

void QuadGlesRenderer::drawLightBatch(QuadBatch& queue, const QuadDrawBatch& batch, const QuadRenderView& view) {
    if (!view.lightFramebuffer || !framebufferComplete_ ||
        view.ambient == std::array<float, 3>{1, 1, 1}) return;
    const bool tall = tallLightTexture(view.platform);
    gl_.viewport(0, 0, view.lightViewportWidth ? view.lightViewportWidth : view.viewportWidth,
        view.lightViewportHeight ? view.lightViewportHeight : view.viewportHeight);
    gl_.bindFramebuffer(framebuffer, lightFramebuffer_);
    gl_.clearColor(view.ambient[0], view.ambient[1], view.ambient[2], 1.0f);
    gl_.clear(0x4000);
    gl_.matrixMode(0x1700);
    gl_.pushMatrix();
    gl_.loadIdentity();
    if (tall) gl_.scale(0.25f, 1.0f, 1.0f);
    drawRegular(queue, batch);
    gl_.popMatrix();
    gl_.bindFramebuffer(framebuffer, previousFramebuffer_);
    gl_.viewport(view.viewportX, view.viewportY, view.viewportWidth, view.viewportHeight);
    gl_.bindTexture(texture2D, lightTexture_);
    gl_.blendFunc(destinationColor, 0);
    gl_.enable(blend);
    gl_.depthMask(false);

    const float z = queue.geometryAt(batch.first + batch.count - 1).depth();
    const float w = view.logicalWidth * view.highResScale, h = view.logicalHeight * view.highResScale;
    const float u = tall ? view.logicalWidth * 0.0009765625f : 0.625f;
    const float v = tall ? view.logicalHeight * 0.0009765625f : 0.9375f;
    constexpr QuadColor white{255, 255, 255, 255};
    const QuadVertex a{0, v, white, 0, 0, z}, b{u, v, white, w, 0, z};
    const QuadVertex c{0, 0, white, 0, h, z}, d{u, 0, white, w, h, z};
    const QuadVertex quad[]{a, b, c, b, d, c};
    setPointers(quad);
    gl_.drawArrays(triangles, 0, 6);
}

void QuadGlesRenderer::render(QuadBatch& queue, const QuadRenderView& view) {
    gl_.enable(depthTest);
    gl_.depthFunc(0x0203);
    gl_.disable(0x0b44);
    gl_.disable(0x0bc0);
    if (gl_.alphaFunc) gl_.alphaFunc(0x0204, 0.0f);
    gl_.clearColor(0, 0, 0, 1);
    if (view.lightFramebuffer && !framebufferProbed_ && (!gl_.getString || darkModeSupported())) setupFramebuffer(view);
    for (const auto& batch : queue.prepare()) {
        switch (batch.pass()) {
        case QuadPass::Regular: drawRegular(queue, batch); break;
        case QuadPass::BumpMap: drawBumpBatch(queue, batch, view); break;
        case QuadPass::Light: drawLightBatch(queue, batch, view); break;
        }
    }
    gl_.bindBuffer(0x8892, 0);
}
#endif

}
