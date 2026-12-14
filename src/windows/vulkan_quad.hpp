#pragma once

#include "quad_backend.hpp"
#include <filesystem>
#include <memory>
#include <string_view>

struct GLFWwindow;

namespace btr {

class VulkanQuadRenderer final : public QuadRenderBackend {
public:
    VulkanQuadRenderer(GLFWwindow& window, bool validation, bool unlockedPresent);
    ~VulkanQuadRenderer() override;

    unsigned createTexture(unsigned width, unsigned height, std::vector<std::uint8_t> pixels, bool alphaOnly) override;
    void releaseTexture(unsigned texture) noexcept override;
    bool darkModeSupported() const noexcept override { return true; }
    bool recordsFixedLevelBackground() const noexcept override { return true; }
    bool recordsFixedLevelCaption() const noexcept override { return true; }
    void drawQuads(QuadBatch& queue, const QuadRenderView& view, const std::vector<const QuadLight*>& lights) override;
    void drawLevelQuads(QuadBatch& queue, const QuadRenderView& view, const std::vector<const QuadLight*>& lights,
        LevelQuadEnds ends) override;

    void drawOrderedAlphaQuads(const TextureImage& texture, std::span<const QuadVertices> quads, const QuadRenderView& view);

    bool beginFrame(QuadRenderView& view);
    void endFrame(const std::filesystem::path& capture = {});
    std::string_view deviceName() const noexcept;
    double gpuMilliseconds() const noexcept;
    unsigned validationErrors() const noexcept;

private:
    struct State;
    std::unique_ptr<State> state_;
};

}
