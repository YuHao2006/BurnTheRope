#pragma once

#include "outline_text.hpp"
#include "resource_index.hpp"
#include <functional>

namespace btr {

class OutlineFont final : public OutlineGlyphSource, public std::enable_shared_from_this<OutlineFont> {
public:
    OutlineFont(std::string bytes, unsigned pixels, unsigned horizontalPixels = 0);
    ~OutlineFont() override;

    bool isOpen() const noexcept { return bool(state_); }
    FontFaceMetrics metrics() const noexcept;
    int scaledAscender26_6() const noexcept;
    bool hasKerning() const noexcept;
    unsigned indexOf(char32_t character) override;
    int kerningX26_6(unsigned previous, unsigned current) override;
    bool load(unsigned index, OutlineGlyphLoad mode, LoadedOutlineGlyph& glyph) override;
    bool strokedHeight26_6(int& height) override;
    GrayGlyphBitmap rasterize(bool stroke) override;

private:
    friend class OutlineFontStore;
    OutlineFont() = default;
    bool openFace(std::string bytes, unsigned pixels, unsigned horizontalPixels);
    struct State;
    std::unique_ptr<State> state_;
    std::string resourceName_;
    ResourceRegistration registration_;
    std::shared_ptr<const std::function<std::string(std::string_view)>> read_;
};

class OutlineFontStore {
public:
    using ReadAsset = std::function<std::string(std::string_view)>;
    explicit OutlineFontStore(ReadAsset read, std::shared_ptr<ResourceIndex> index = {});
    std::shared_ptr<OutlineFont> acquire(std::string_view resource, unsigned pixels, unsigned horizontalPixels = 0);
    void reacquire();

private:
    std::shared_ptr<ResourceIndex> index_;
    std::shared_ptr<const ReadAsset> read_;
};

inline OutlineTextStyle menuOutlineTextStyle(const OutlineFont& font, unsigned format, int width,
        int height, float spacing) noexcept {
    return {width, height, font.scaledAscender26_6(), font.metrics().scaledHeight26_6, 2, spacing,
        format, font.hasKerning(), true};
}

}
