#include "webgl_quad.hpp"

#include "quad_batch.hpp"
#include "quad_gles.hpp"
#include "texture_image.hpp"

#include <GLES3/gl3.h>
#include <algorithm>
#include <optional>
#include <stdexcept>
#include <utility>
#include <emscripten/emscripten.h>

namespace btr {
#ifdef BTR_QUAD_ORDER_PROFILE
extern "C" EMSCRIPTEN_KEEPALIVE int btr_web_quad_depth_visible(float depth) {
    return legacyWebQuadDepthVisible(depth);
}

extern "C" EMSCRIPTEN_KEEPALIVE unsigned btr_check_glyph_order() {
    TextureStore textures(QuadGlesApi{}, {}, {});
    SpriteFont font;
    font.atlasImage = textures.adopt(1, 1, 0);
    QuadBatch queue;
    queue.enableMenuIndex();
    const auto control = queue.addQuad(font.atlasImage, {}, true, 0, 10);
    std::array<QuadBatch::Handle, 5> handles{};
    std::array<QuadGeometry, 5> glyphs{};
    std::size_t live = 0;
    unsigned checked = 0;
    // Negative depth and zero share a key but have opposite clip decisions.
    for (float depth : {5.f, 20.f, 20.f, -1.f, 0.f, 1025.f, 1024.f, 1.f}) {
        for (auto& glyph : glyphs) glyph.depth = depth;
        const auto count = live == 0 ? 2u : 5u;
        queue.submitGlyphs(font, std::span(glyphs).first(count), handles, live);
        queue.prepareIndexedMenu({});
        const auto first = depth > 10 ? 0u : 1u;
        if (live != count || queue.orderedHandle(first ? 0 : count) != control) return 0;
        for (unsigned i = 0; i < count; ++i) {
            if (queue.orderedHandle(first + i) != handles[i] ||
                queue.sortKeyForHandle(handles[i]) != quadSortKey(font.atlasImage->uniqueId(), true, depth) ||
                queue.quadForHandle(handles[i]).visibleInWebClip() != legacyWebQuadDepthVisible(depth)) return 0;
            ++checked;
        }
    }
    return checked;
}
#endif

namespace {

constexpr GLsizei lightWidth = 160, lightHeight = 240;
constexpr std::array<float, 4> white{1, 1, 1, 1};
constexpr std::size_t quadCorners = 4;
constexpr std::size_t quadIndices = 6;
// WebGL2 reserves 0xffff for primitive restart with unsigned-short indices.
constexpr std::size_t indexWindow = 65532;
constexpr std::array<std::uint16_t, quadIndices> triangleCorners{0, 1, 2, 1, 3, 2};

enum class LevelStage { background, caption, pause, score, border, hud, popup, light, lightComposite, menuBackground, menuFade, rope, sceneAlpha, sceneAdd, uniqueRope };

#ifdef BTR_QUAD_ORDER_PROFILE
EM_JS(void, noteFixedStage, (int stage, std::size_t count), {
    globalThis.btrFixedStageProbe?.(stage, count);
});
EM_JS(bool, retainClippedCompositeFixture, (), {
    return !!globalThis.btrRetainClippedComposite;
});
EM_JS(void, noteBorderVertices, (std::size_t first, std::size_t count), {
    globalThis.btrBorderVerticesProbe?.(first, count);
});
EM_JS(void, noteLevelQueue, (std::size_t generic, std::size_t indexed), {
    globalThis.btrLevelQueueProbe?.(generic, indexed);
});
EM_JS(void, noteDirectTilt, (float u, float v, float width, float height), {
    globalThis.btrDirectTiltProbe?.(u, v, width, height);
});
#endif

constexpr char vertexSource[] = R"(#version 300 es
layout(location=0) in vec2 aPosition;
layout(location=1) in vec2 aUv;
layout(location=2) in vec4 aColor;
uniform vec2 uProjection;
out vec2 vUv;
out vec4 vColor;
void main() {
    vec2 clip = aPosition * uProjection - 1.0;
    gl_Position = vec4(clip.x, -clip.y, 0.0, 1.0);
    vUv = aUv;
    vColor = aColor;
})";

constexpr char fragmentSource[] = R"(#version 300 es
precision mediump float;
uniform sampler2D uArtwork;
uniform sampler2D uNormal;
uniform vec4 uTint;
uniform int uMaterial;
in vec2 vUv;
in vec4 vColor;
out vec4 color;
void main() {
    if (uMaterial == 2) {
        color = vec4(texture(uArtwork, vec2(vUv.x, 1.0 - vUv.y)).rgb, 1.0);
    } else if (uMaterial == 3) {
        vec4 base = texture(uArtwork, vUv);
        vec3 normal = texture(uNormal, vUv).rgb * 2.0 - 1.0;
        float intensity = clamp(dot(normal, vColor.rgb * 2.0 - 1.0), 0.0, 1.0);
        color = vec4(base.rgb * uTint.rgb * intensity, base.a);
    } else {
        vec4 art = texture(uArtwork, vUv);
        if (uMaterial == 1) art = vec4(1.0, 1.0, 1.0, art.r);
        color = art * vColor * uTint;
    }
})";

GLuint compileShader(GLenum kind, const char* source) {
    const GLuint shader = glCreateShader(kind);
    glShaderSource(shader, 1, &source, nullptr);
    glCompileShader(shader);
    GLint status = 0;
    glGetShaderiv(shader, GL_COMPILE_STATUS, &status);
    if (status) return shader;
    char message[2048]{};
    glGetShaderInfoLog(shader, sizeof(message), nullptr, message);
    glDeleteShader(shader);
    throw std::runtime_error(message);
}

GLuint createProgram() {
    const auto vertex = compileShader(GL_VERTEX_SHADER, vertexSource);
    const auto fragment = compileShader(GL_FRAGMENT_SHADER, fragmentSource);
    const GLuint program = glCreateProgram();
    glAttachShader(program, vertex);
    glAttachShader(program, fragment);
    glLinkProgram(program);
    glDeleteShader(vertex);
    glDeleteShader(fragment);
    GLint status = 0;
    glGetProgramiv(program, GL_LINK_STATUS, &status);
    if (status) return program;
    char message[2048]{};
    glGetProgramInfoLog(program, sizeof(message), nullptr, message);
    glDeleteProgram(program);
    throw std::runtime_error(message);
}

GLuint newTexture(GLsizei width, GLsizei height, GLenum format, GLint wrap, GLuint& boundArtwork) {
    GLuint texture = 0;
    glGenTextures(1, &texture);
    glBindTexture(GL_TEXTURE_2D, texture);
    boundArtwork = texture;
    glTexStorage2D(GL_TEXTURE_2D, 1, format, width, height);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, wrap);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, wrap);
    return texture;
}

enum class Blend { alpha, add, multiply, opaque };

constexpr std::array<std::array<GLenum, 2>, std::to_underlying(Blend::opaque)> blendFactors{{
    {GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA},
    {GL_SRC_ALPHA, GL_ONE},
    {GL_DST_COLOR, GL_ZERO},
}};

struct Draw {
    std::size_t start = 0;
    std::size_t count = 0;
    GLuint texture = 0, normal = 0;
    GLint material = 0;
    Blend blend = Blend::alpha;
    std::array<GLint, 4> viewport{};
    std::array<float, 2> projection{};
    std::array<float, 4> tint = white;

    bool follows(const Draw& previous) const noexcept {
        return start == previous.start + previous.count &&
            texture == previous.texture && normal == previous.normal &&
            material == previous.material && blend == previous.blend &&
            viewport == previous.viewport && projection == previous.projection && tint == previous.tint;
    }
};

void appendDraw(std::vector<Draw>& draws, const Draw& draw) {
    if (!draws.empty() && draw.follows(draws.back())) draws.back().count += draw.count;
    else draws.push_back(draw);
}

void setVertexBase(std::size_t firstVertex) {
    const auto base = firstVertex * sizeof(QuadVertex2D);
    glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, sizeof(QuadVertex2D),
        reinterpret_cast<const void*>(base + offsetof(QuadVertex2D, x)));
    glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, sizeof(QuadVertex2D),
        reinterpret_cast<const void*>(base + offsetof(QuadVertex2D, u)));
    glVertexAttribPointer(2, 4, GL_UNSIGNED_BYTE, GL_TRUE, sizeof(QuadVertex2D),
        reinterpret_cast<const void*>(base + offsetof(QuadVertex2D, rgba)));
}

struct StreamBuffer {
    GLuint array = 0, vertices = 0;
    std::size_t capacity = 0;
};

}

struct WebGlQuadRenderer::State {
    GLuint program = 0, lightTarget = 0, lightTexture = 0;
    GLuint indices = 0;
    GLint projection = 0, tint = 0, material = 0;
    int width = 0, height = 0;
    std::array<StreamBuffer, 3> streams{};
    unsigned streamIndex = 0;
    std::vector<QuadVertex2D> vertices;
    std::size_t vertexCount = 0;
    std::vector<Draw> scene, lighting;
    std::vector<bool> alphaTextures;
    std::array<float, 3> ambient{};
    bool lightDrawn = false;

    // This renderer owns the context. Framebuffer switches do not reset these states.
    std::array<GLint, 4> viewport{};
    std::array<float, 2> appliedProjection{};
    std::array<float, 4> appliedTint{};
    GLuint boundArtwork = 0, boundNormal = 0;
    GLint appliedMaterial = 0;
    Blend appliedFactors = Blend::opaque;
    bool blending = false;

    State();
    ~State();
    QuadVertex2D* allocate(Draw& draw, std::size_t count);
    void record(const std::vector<Draw>& commands, std::size_t& vertexBase);
};

WebGlQuadRenderer::State::State() {
    program = createProgram();
    glUseProgram(program);
    projection = glGetUniformLocation(program, "uProjection");
    tint = glGetUniformLocation(program, "uTint");
    material = glGetUniformLocation(program, "uMaterial");
    glUniform1i(glGetUniformLocation(program, "uArtwork"), 0);
    glUniform1i(glGetUniformLocation(program, "uNormal"), 1);
    glPixelStorei(GL_UNPACK_ALIGNMENT, 1);

    std::vector<std::uint16_t> elements(indexWindow / quadCorners * quadIndices);
    for (std::size_t quad = 0; quad < indexWindow / quadCorners; ++quad) {
        for (std::size_t index = 0; index < quadIndices; ++index)
            elements[quad * quadIndices + index] = static_cast<std::uint16_t>(
                quad * quadCorners + triangleCorners[index]);
    }
    glGenBuffers(1, &indices);
    for (auto& stream : streams) {
        glGenVertexArrays(1, &stream.array);
        glGenBuffers(1, &stream.vertices);
        glBindVertexArray(stream.array);
        glBindBuffer(GL_ARRAY_BUFFER, stream.vertices);
        glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, indices);
        glEnableVertexAttribArray(0);
        glEnableVertexAttribArray(1);
        glEnableVertexAttribArray(2);
        setVertexBase(0);
    }
    glBufferData(GL_ELEMENT_ARRAY_BUFFER, elements.size() * sizeof(elements[0]), elements.data(), GL_STATIC_DRAW);
    lightTexture = newTexture(lightWidth, lightHeight, GL_RGBA8, GL_CLAMP_TO_EDGE, boundArtwork);
    glGenFramebuffers(1, &lightTarget);
    glBindFramebuffer(GL_FRAMEBUFFER, lightTarget);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, lightTexture, 0);
    if (glCheckFramebufferStatus(GL_FRAMEBUFFER) != GL_FRAMEBUFFER_COMPLETE)
        throw std::runtime_error("Cannot create the WebGL 2 light buffer");
    glBindFramebuffer(GL_FRAMEBUFFER, 0);
}

WebGlQuadRenderer::State::~State() {
    for (const auto& stream : streams) {
        glDeleteVertexArrays(1, &stream.array);
        glDeleteBuffers(1, &stream.vertices);
    }
    glDeleteBuffers(1, &indices);
    glDeleteFramebuffers(1, &lightTarget);
    glDeleteTextures(1, &lightTexture);
    glDeleteProgram(program);
}

QuadVertex2D* WebGlQuadRenderer::State::allocate(Draw& draw, std::size_t count) {
    draw.start = vertexCount;
    draw.count = count;
    vertexCount += count;
    if (vertexCount > vertices.size()) vertices.resize(std::max(vertexCount, std::max<std::size_t>(1024, vertices.size() * 2)));
    return vertices.data() + draw.start;
}

void WebGlQuadRenderer::State::record(const std::vector<Draw>& commands, std::size_t& vertexBase) {
    for (const auto& draw : commands) {
        if (viewport != draw.viewport) {
            viewport = draw.viewport;
            glViewport(viewport[0], viewport[1], viewport[2], viewport[3]);
        }
        if (appliedProjection != draw.projection) {
            appliedProjection = draw.projection;
            glUniform2fv(projection, 1, appliedProjection.data());
        }
        if (appliedTint != draw.tint) {
            appliedTint = draw.tint;
            glUniform4fv(tint, 1, appliedTint.data());
        }
        if (appliedMaterial != draw.material) {
            appliedMaterial = draw.material;
            glUniform1i(material, appliedMaterial);
        }
        if (boundArtwork != draw.texture) {
            glBindTexture(GL_TEXTURE_2D, draw.texture);
            boundArtwork = draw.texture;
        }
        if (draw.normal && draw.normal != boundNormal) {
            glActiveTexture(GL_TEXTURE1);
            glBindTexture(GL_TEXTURE_2D, draw.normal);
            glActiveTexture(GL_TEXTURE0);
            boundNormal = draw.normal;
        }
        const bool blend = draw.blend != Blend::opaque;
        if (blending != blend) {
            if (blend) glEnable(GL_BLEND);
            else glDisable(GL_BLEND);
            blending = blend;
        }
        if (blend && appliedFactors != draw.blend) {
            const auto [source, destination] = blendFactors[std::to_underlying(draw.blend)];
            glBlendFunc(source, destination);
            appliedFactors = draw.blend;
        }
        const auto end = draw.start + draw.count;
        for (auto first = draw.start; first < end;) {
            if (first < vertexBase || first - vertexBase >= indexWindow) {
                vertexBase = first - first % indexWindow;
                setVertexBase(vertexBase);
            }
            const auto relative = first - vertexBase;
            const auto count = std::min(end - first, indexWindow - relative);
            const auto indexOffset = relative / quadCorners * quadIndices * sizeof(std::uint16_t);
            glDrawElements(GL_TRIANGLES, static_cast<GLsizei>(count / quadCorners * quadIndices),
                GL_UNSIGNED_SHORT, reinterpret_cast<const void*>(indexOffset));
            first += count;
        }
    }
}

WebGlQuadRenderer::WebGlQuadRenderer() : state_(std::make_unique<State>()) {}
WebGlQuadRenderer::~WebGlQuadRenderer() = default;

unsigned WebGlQuadRenderer::createTexture(unsigned width, unsigned height, std::vector<std::uint8_t> pixels, bool alphaOnly) {
    const auto texture = newTexture(width, height, alphaOnly ? GL_R8 : GL_RGBA8, GL_REPEAT, state_->boundArtwork);
    glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, width, height, alphaOnly ? GL_RED : GL_RGBA, GL_UNSIGNED_BYTE, pixels.data());
    auto& alpha = state_->alphaTextures;
    if (texture >= alpha.size()) alpha.resize(texture + 1);
    alpha[texture] = alphaOnly;
    return texture;
}

EM_JS(int, preparedSize, (const char* asset), {
    const cards = globalThis.btrPage?.cards;
    if (!cards?.size) return 0;
    const entry = cards.get(UTF8ToString(Number(asset)));
    if (!entry?.bitmap) return 0;
    return entry.halfSize ? -entry.bitmap.width : entry.bitmap.width;
});

EM_JS(bool, uploadCard, (const char* asset), {
    const cards = globalThis.btrPage.cards;
    const key = UTF8ToString(Number(asset));
    const { bitmap } = cards.get(key);
    cards.delete(key);
    try {
        const gl = GLctx;
        gl.texSubImage2D(gl.TEXTURE_2D, 0, 0, 0, gl.RGBA, gl.UNSIGNED_BYTE, bitmap);
        return true;
    } catch {
        return false;
    } finally {
        bitmap.close();
    }
});

unsigned WebGlQuadRenderer::takePreparedTexture(const char* asset, SpriteTextureDimensions& dimensions) {
    const int size = preparedSize(asset);
    if (!size) return 0;
    const auto side = static_cast<unsigned>(std::abs(size));
    const auto texture = newTexture(side, side, GL_RGBA8, GL_REPEAT, state_->boundArtwork);
    if (!uploadCard(asset)) {
        releaseTexture(texture);
        return 0;
    }
    dimensions = {side, side, size < 0};
    auto& alpha = state_->alphaTextures;
    if (texture >= alpha.size()) alpha.resize(texture + 1);
    alpha[texture] = false;
    return texture;
}

void WebGlQuadRenderer::releaseTexture(unsigned texture) noexcept {
    glDeleteTextures(1, &texture);
    if (state_->boundArtwork == texture) state_->boundArtwork = 0;
    if (state_->boundNormal == texture) state_->boundNormal = 0;
}

void WebGlQuadRenderer::resize(int width, int height) noexcept {
    state_->width = width;
    state_->height = height;
}

bool WebGlQuadRenderer::beginFrame(QuadRenderView& view) {
    auto& s = *state_;
    if (!s.width || !s.height) return false;
    s.vertexCount = 0;
    s.scene.clear();
    s.lighting.clear();
    s.lightDrawn = false;
    view.viewportScale = std::min(float(s.width) / view.logicalWidth, float(s.height) / view.logicalHeight);
    view.viewportWidth = std::max(1, static_cast<int>(view.logicalWidth * view.viewportScale));
    view.viewportHeight = std::max(1, static_cast<int>(view.logicalHeight * view.viewportScale));
    view.viewportX = (s.width - view.viewportWidth) / 2;
    view.viewportY = (s.height - view.viewportHeight) / 2;
    return true;
}

void WebGlQuadRenderer::drawQuads(QuadBatch&, const QuadRenderView&, const std::vector<const QuadLight*>&) {
    throw std::logic_error("WebGL draws require a level or menu stage");
}

void WebGlQuadRenderer::drawLevelQuads(QuadBatch& queue, const QuadRenderView& view,
        const std::vector<const QuadLight*>& lights, LevelQuadEnds ends) {
    auto& s = *state_;
    const float width = view.logicalWidth * view.highResScale, height = view.logicalHeight * view.highResScale;
    Draw regular;
    regular.viewport = {view.viewportX, s.height - view.viewportY - view.viewportHeight, view.viewportWidth, view.viewportHeight};
    regular.projection = {2.0f / width, 2.0f / height};
    const auto artworkDraw = [&](std::uintptr_t texture, Blend blend) {
        auto draw = regular;
        draw.texture = imageTextureName(texture);
        if (!draw.texture) return draw;
        draw.material = s.alphaTextures[draw.texture] ? 1 : 0;
        draw.blend = blend;
        return draw;
    };
    const auto texturedDraw = [&](const QuadDrawBatch& batch) {
        const auto blend = !batch.material.transparent ? Blend::opaque : batch.additive() ? Blend::add : Blend::alpha;
        return artworkDraw(batch.material.primaryTexture, blend);
    };
    const auto recordStage = [&](const TextureImage* texture, [[maybe_unused]] LevelStage stage, std::size_t count, auto write) {
        if (!texture) return;
        auto draw = regular;
        draw.texture = imageTextureName(reinterpret_cast<std::uintptr_t>(texture));
        if (draw.texture) {
            draw.material = s.alphaTextures[draw.texture] ? 1 : 0;
            draw.blend = Blend::alpha;
            write(s.allocate(draw, count * quadCorners));
            appendDraw(s.scene, draw);
#ifdef BTR_QUAD_ORDER_PROFILE
            noteFixedStage(std::to_underlying(stage), count);
            if (stage == LevelStage::border) noteBorderVertices(draw.start, draw.count);
#endif
        }
    };
    const auto recordEndpoint = [&](FixedLevelQuad quad, LevelStage stage) {
        recordStage(quad.texture, stage, 1, [&](auto* output) {
            std::copy(quad.vertices->begin(), quad.vertices->end(), output);
        });
    };
    const auto recordRun = [&](FixedLevelQuadRun run, LevelStage stage) {
        if (run.vertices.empty()) return;
        recordStage(run.texture, stage, run.vertices.size(), [&](auto* output) {
            for (const auto& quad : run.vertices)
                output = std::copy(quad.begin(), quad.end(), output);
        });
    };
    const auto recordLabel = [&](FixedLevelLabel label, LevelStage stage) {
        recordEndpoint(label.stroke, stage);
        recordRun({label.fill, label.texture}, stage);
    };
    recordEndpoint(ends.background, LevelStage::background);
    const bool menuQueue = queue.hasMenuIndex() || ends.menuBackground || ends.menuBackgroundSecond || ends.menuFade;
    std::span<const QuadDrawBatch> middle;
    if (menuQueue)
        middle = queue.prepareIndexedMenu({{ends.menuBackground, ends.menuBackgroundSecond}, ends.menuFade});
    else if (queue.size())
        throw std::logic_error("Unexpected retained WebGL level quad");
#ifdef BTR_QUAD_ORDER_PROFILE
    if (ends.background.texture) noteLevelQueue(queue.size(), 0);
#endif
    // Stage-owned geometry has zero Z. Authored queue entries keep legacy clipping.
    const auto copyBatch = [&](const QuadDrawBatch& batch, Draw& draw) {
        auto* output = s.allocate(draw, batch.count * quadCorners);
        auto* next = output;
        for (auto rank = batch.first; rank < batch.first + batch.count; ++rank) {
            const auto& quad = queue.quadAt(rank);
            if (!quad.visibleInWebClip()) continue;
            // Wrapped menu cards keep their slots for the return animation.
            // Drop only quads wholly beyond one horizontal clip plane.
            if (ends.cardMenu && batch.pass() == QuadPass::Regular) {
                const auto& v = quad.vertices;
                if ((v[0].x < 0 && v[1].x < 0 && v[2].x < 0 && v[3].x < 0) ||
                        (v[0].x > width && v[1].x > width && v[2].x > width && v[3].x > width))
                    continue;
            }
            quad.copyFlatCornersTo(next);
            next += quadCorners;
        }
        draw.count = static_cast<std::size_t>(next - output);
        s.vertexCount = draw.start + draw.count;
    };
    const auto recordLight = [&]<bool Fixed>(Draw draw, bool compositeVisible, [[maybe_unused]] std::size_t count, auto write) {
        if (!draw.texture || !view.lightFramebuffer || view.ambient == std::array<float, 3>{1, 1, 1}) return;
        draw.viewport = {0, 0, lightWidth, lightHeight};
        write(draw);
        if (draw.count) appendDraw(s.lighting, draw);
#ifdef BTR_QUAD_ORDER_PROFILE
        if constexpr (Fixed) noteFixedStage(std::to_underlying(LevelStage::light), count);
#endif
        if (s.lightDrawn) return;
        s.lightDrawn = true;
        s.ambient = view.ambient;
        if (!compositeVisible) {
#ifdef BTR_QUAD_ORDER_PROFILE
            if (retainClippedCompositeFixture()) {
                auto clipped = regular;
                clipped.texture = s.lightTexture;
                clipped.blend = Blend::multiply;
                clipped.material = 2;
                std::fill_n(s.allocate(clipped, quadCorners), quadCorners, QuadVertex2D{});
                appendDraw(s.scene, clipped);
            }
#endif
            return;
        }
        auto composite = regular;
        composite.texture = s.lightTexture;
        composite.blend = Blend::multiply;
        composite.material = 2;
        const QuadColor color{255, 255, 255, 255};
        const QuadVertex2D corners[]{{0, 0, color, 0, 0}, {1, 0, color, width, 0},
            {0, 1, color, 0, height}, {1, 1, color, width, height}};
        std::copy(std::begin(corners), std::end(corners), s.allocate(composite, quadCorners));
        appendDraw(s.scene, composite);
#ifdef BTR_QUAD_ORDER_PROFILE
        if constexpr (Fixed) noteFixedStage(std::to_underlying(LevelStage::lightComposite), 1);
#endif
    };
    const auto recordMiddle = [&](const QuadDrawBatch& batch) {
        auto draw = texturedDraw(batch);
        if (!draw.texture) return;
        if (batch.pass() == QuadPass::Light) {
            const bool compositeVisible = s.lightDrawn ||
                queue.quadAt(batch.first).visibleInWebClip();
            recordLight.template operator()<false>(draw, compositeVisible, batch.count, [&](auto& light) {
                copyBatch(batch, light);
            });
            return;
        }
        if (batch.pass() == QuadPass::BumpMap) draw.tint = {view.ambient[0], view.ambient[1], view.ambient[2], 1};
        copyBatch(batch, draw);
        if (!draw.count) return;
        appendDraw(s.scene, draw);
        if (batch.pass() != QuadPass::BumpMap || lights.empty()) return;
        draw.normal = imageTextureName(batch.material.secondaryTexture);
        if (!draw.normal) return;
        draw.material = 3;
        draw.blend = Blend::add;
        for (auto rank = batch.first; rank != batch.first + batch.count; ++rank) {
            auto quad = queue.quadAt(rank);
            if (!quad.visibleInWebClip()) continue;
            for (const auto* light : gatherQuadLights(quad, lights)) {
                if (!light) break;
                encodeQuadLight(quad, *light);
                draw.tint = {light->rgb[0] / 255.0f, light->rgb[1] / 255.0f, light->rgb[2] / 255.0f, 1};
                auto* output = s.allocate(draw, quadCorners);
                quad.copyFlatCornersTo(output);
                appendDraw(s.scene, draw);
            }
        }
    };
    if (menuQueue) {
        const auto head = queue.preparedMenuHeadCount();
        for (std::size_t first = 0; first < head;) {
            const auto& material = queue.materialAt(first);
            const auto count = first + 1 < head && queue.materialAt(first + 1) == material ? 2u : 1u;
            const QuadDrawBatch batch{material, first, count};
            recordStage(reinterpret_cast<const TextureImage*>(material.primaryTexture), LevelStage::menuBackground, count,
                [&](auto* output) { queue.copyIndexedVertices(batch, output); });
            first += count;
        }
        for (const auto& batch : middle) recordMiddle(batch);
        if (const auto fade = queue.preparedMenuTail()) {
            const auto& material = queue.materialForHandle(fade);
            recordStage(reinterpret_cast<const TextureImage*>(material.primaryTexture), LevelStage::menuFade, 1,
                [&](auto* output) { queue.quadForHandle(fade).copyFlatCornersTo(output); });
        }
        return;
    }
    const auto recordSprites = [&](LevelSpriteStream stream, [[maybe_unused]] LevelStage stage) {
        auto vertices = stream.vertices.begin();
        for (auto run : stream.runs) {
            auto draw = artworkDraw(reinterpret_cast<std::uintptr_t>(run.texture),
                run.additive ? Blend::add : Blend::alpha);
            if (draw.texture) {
                auto* output = s.allocate(draw, run.count * quadCorners);
                for (const auto& quad : std::span(vertices, run.count))
                    output = std::copy(quad.begin(), quad.end(), output);
                appendDraw(s.scene, draw);
#ifdef BTR_QUAD_ORDER_PROFILE
                noteFixedStage(std::to_underlying(run.additive ? LevelStage::sceneAdd : stage), run.count);
#endif
            }
            vertices += run.count;
        }
    };
    recordSprites(ends.world, LevelStage::sceneAlpha);
    if (!ends.lights.vertices.empty()) {
        const auto draw = artworkDraw(reinterpret_cast<std::uintptr_t>(ends.lights.texture), Blend::add);
        const auto count = ends.lights.vertices.size();
        recordLight.template operator()<true>(draw, true, count, [&](auto& light) {
            auto* output = s.allocate(light, count * quadCorners);
            for (const auto& quad : ends.lights.vertices)
                output = std::copy(quad.begin(), quad.end(), output);
        });
    }
    recordSprites(ends.popupSprites, LevelStage::popup);
    recordRun(ends.directBorder, LevelStage::border);
    for (const auto bar : ends.directBars) recordEndpoint(bar, LevelStage::hud);
    recordEndpoint(ends.directBest, LevelStage::hud);
    recordSprites(ends.tutorial, LevelStage::hud);
    recordStage(ends.directTilt.texture, LevelStage::hud, 1, [&](auto* output) {
        const auto& quad = *ends.directTilt.vertices;
        std::copy(quad.begin(), quad.end(), output);
#ifdef BTR_QUAD_ORDER_PROFILE
        noteDirectTilt(quad[0].u, quad[0].v, quad[3].x - quad[0].x, quad[3].y - quad[0].y);
#endif
    });
    recordLabel(ends.directScore, LevelStage::score);
    recordLabel(ends.directCaption, LevelStage::caption);
    recordEndpoint(ends.pause, LevelStage::pause);
}

void WebGlQuadRenderer::endFrame(const std::filesystem::path&) {
    auto& s = *state_;
    auto& stream = s.streams[s.streamIndex];
    s.streamIndex = (s.streamIndex + 1) % s.streams.size();
    glBindVertexArray(stream.array);
    glBindBuffer(GL_ARRAY_BUFFER, stream.vertices);
    const auto bytes = s.vertexCount * sizeof(QuadVertex2D);
    if (bytes > stream.capacity) {
        stream.capacity = std::max(bytes, std::max<std::size_t>(16384, stream.capacity * 2));
        glBufferData(GL_ARRAY_BUFFER, stream.capacity, nullptr, GL_STREAM_DRAW);
    }
    if (bytes) glBufferSubData(GL_ARRAY_BUFFER, 0, bytes, s.vertices.data());
    std::size_t vertexBase = 0;
    if (s.lightDrawn) {
        glBindFramebuffer(GL_FRAMEBUFFER, s.lightTarget);
        glClearColor(s.ambient[0], s.ambient[1], s.ambient[2], 1);
        glClear(GL_COLOR_BUFFER_BIT);
        s.record(s.lighting, vertexBase);
        glBindFramebuffer(GL_FRAMEBUFFER, 0);
    }
    glClearColor(0, 0, 0, 1);
    glClear(GL_COLOR_BUFFER_BIT);
    s.record(s.scene, vertexBase);
    if (vertexBase) setVertexBase(0);
}

}
