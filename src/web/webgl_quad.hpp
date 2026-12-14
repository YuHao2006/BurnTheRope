#pragma once

#include "quad_backend.hpp"
#include <filesystem>
#include <memory>

namespace btr {

class WebGlQuadRenderer final : public QuadRenderBackend {
public:
    WebGlQuadRenderer();
    ~WebGlQuadRenderer() override;

    unsigned createTexture(unsigned width, unsigned height, std::vector<std::uint8_t> pixels, bool alphaOnly) override;
    unsigned takePreparedTexture(const char* asset, SpriteTextureDimensions& dimensions) override;
    void releaseTexture(unsigned texture) noexcept override;
    bool darkModeSupported() const noexcept override { return true; }
    bool recordsFixedLevelQuads() const noexcept override { return true; }
    void drawQuads(QuadBatch& queue, const QuadRenderView& view, const std::vector<const QuadLight*>& lights) override;
    void drawLevelQuads(QuadBatch& queue, const QuadRenderView& view, const std::vector<const QuadLight*>& lights,
        LevelQuadEnds ends) override;

    void resize(int width, int height) noexcept;
    bool beginFrame(QuadRenderView& view);
    void endFrame(const std::filesystem::path& = {});

private:
    struct State;
    std::unique_ptr<State> state_;
};

}
