#pragma once
#include "audio_mix.hpp"

#include "level_context.hpp"
#include "level_draw_frame.hpp"
#include "menu_construction.hpp"
#include "sprite_font.hpp"
#include <functional>

namespace btr {

enum class LevelTouchPhase;
struct LevelPopupGlyphs;
class OutlineFont;
struct OutlineTextStyle;
struct MenuFontDefinition;

struct LevelCanvasOutlineLabel {
    Vec2 origin{}, size{};
    int width = 0, height = 0;
    int lines = 0;
    std::vector<std::int32_t> fill, stroke;
};

LevelCanvasOutlineLabel rasterizeLevelCanvasOutlineLabel(const MenuTextData& definition,
    const MenuFontDefinition& fontDefinition, OutlineFont& font, std::u32string_view text);
inline constexpr unsigned levelHudOutlinePointSize = 26;
bool sameLevelHudLabel(const LevelHudText& left, const LevelHudText& right) noexcept;
OutlineTextStyle levelHudOutlineStyle(const OutlineFont& font, const MenuFontDefinition& definition) noexcept;
LevelCanvasOutlineLabel rasterizeLevelHudOutlineLabel(const MenuFontDefinition& definition,
    OutlineFont& font, std::u32string_view text, bool firstUpload);

struct LevelHudRecord {
    std::array<float, 3> medals;
    float best;
    unsigned number = 0;
    std::optional<float> recordSoundBest;
};

struct LevelHudStartup {
    MenuFontDefinition font;
    std::size_t precedingMaterials = 0;
    LevelHudText text{};
    std::optional<LevelHudCaption> caption;
    bool fontReady = false;
};

class LevelCanvasHudFont {
public:
    using ReadAsset = std::function<std::string(std::string_view)>;
    using Glyph = std::array<float, 10>;
    bool open(const ReadAsset& read, unsigned atlasWidth, unsigned atlasHeight);
    bool openBitmap(const ReadAsset& read, std::string_view resource, unsigned atlasWidth, unsigned atlasHeight);
    const std::vector<Glyph>& glyphs(const LevelHudText& text);
    const std::vector<Glyph>& captionGlyphs(const LevelHudCaption& caption, const std::u32string* dailyDate);
    std::pair<int, int> appendMenuGlyphs(std::vector<float>& out, const MenuTextData& definition, std::u32string_view label);
    Vec2 appendSelectorPrice(std::vector<float>& out);
    void appendPopup(std::vector<float>& out, const LevelDrawPopup& popup, LevelPopupGlyphs& glyphs) const;

private:
    void buildGlyphs(std::vector<Glyph>& out, std::u32string_view label, const SpriteTextLayout& layout,
        const SpriteTextDrawState& state);
    SpriteFont font_;
    SpriteTextureDimensions backing_{};
    std::u32string label_;
    SpriteTextLayout layout_;
    std::optional<LevelHudText> pose_;
    std::vector<QuadGeometry> quads_;
    std::vector<Glyph> glyphs_;
    std::optional<LevelHudCaption> caption_;
    std::vector<Glyph> captionGlyphs_;
};

class LevelHud final : private LevelContextEffects {
public:
    using ReadAsset = std::function<std::string(std::string_view)>;

    LevelHud(const ReadAsset& read, bool timed, float timeLimit, LevelHudRecord record, bool embedded = false,
        std::shared_ptr<const MenuLayoutData>* tutorialLayout = nullptr,
        std::vector<LevelMaterial>* sceneMaterials = nullptr, LevelHudStartup* startup = nullptr,
        bool useBuiltInArtwork = false);
    LevelHud(const LevelHud&) = delete;
    LevelHud& operator=(const LevelHud&) = delete;
    void updateProgress(float elapsed, float& time, int holds, bool paused, const LevelFrame& level,
        LevelAudioQueue& sounds, std::optional<float> campaignBest = std::nullopt);
    bool needsScoreAnimation(float score) const noexcept;
    void updateText(float time, const LevelFrame& level) noexcept;
    void draw(LevelDrawFrame& frame, bool finished) const;
    struct CanvasSlots {
        std::array<LevelHudSpriteSlot, unsigned(LevelHudSpriteSlot::count)> roles{};
        unsigned count = 0;
    };
    CanvasSlots canvasSlots(const std::vector<LevelMaterial>& materials) const;
    bool readTimedDisplay(LevelHudText& text, LevelHudSprite& bar) const noexcept;
    bool pauseTouch(LevelTouchPhase phase, int x, int y);
    bool tickPauseButton(float elapsed, LevelAudioQueue& sounds);

private:
    struct PauseButton final : MenuButtonVisual, MenuTouchHost {
        LevelHudSprite sprite{};
#ifdef __EMSCRIPTEN__
        std::uint32_t canvasOrder = 0;
#endif
        MenuEntityState owner;
        MenuTouchButton button{owner, *this};
        LevelAudioQueue* sounds = nullptr;
        bool requested = false;

        void setVisible(bool visible) override { sprite.color[3] = visible ? 255 : 0; }
        void setColor(std::uint8_t r, std::uint8_t g, std::uint8_t b, std::uint8_t a) override { sprite.color = {r, g, b, a}; }
        std::uint8_t red() const override { return sprite.color[0]; }
        std::uint8_t green() const override { return sprite.color[1]; }
        std::uint8_t blue() const override { return sprite.color[2]; }
        std::uint8_t alpha() const override { return sprite.color[3]; }
        void tickAnimation(float) override {}
        int platform() const override { return 2; }
        void send(MenuTouchRoute route, std::string_view event, std::string_view sender, int depth) override;
        void playSound(std::string_view sound, float volume) override;
        int dailyAdIndex() const override { return 0; }
        std::string_view dailyAdUrl(int) const override { return {}; }
        void openUrl(std::string_view) override {}
        void loadDailyAdLevel(int) override {}
    };

    void setProgressMask(unsigned band, int x, int y, int width, int height) override;
    void showMedal(unsigned index, bool earned, bool visible) override;
    void setMedalAlpha(unsigned index, std::uint8_t alpha) override;
    void setMedalScale(unsigned index, float scale) override;
    void playSound(const char* asset, float volume) override;
    void enableScreenSaver(bool) override {}
    void tickMenu(float) override {}
    void dispatchButtonPressed(const char*) override {}

    const bool timed_, embedded_;
    const float timeLimit_, recordSoundBest_;
    std::shared_ptr<std::vector<std::string>> alternateTextures_;
    std::string_view hudTexture(const std::string& texture);
    LevelHudLayout layout_{};
    LevelContextFrame hud_;
    std::array<LevelHudMedal, 3> medals_{};
    std::array<Vec2, 3> earnedSize_{};
    std::array<bool, 3> hasProgressMask_{};
    std::array<LevelHudSprite, 3> bars_{}, earned_{}, marks_{};
    LevelHudSprite bestMark_{};
    PauseButton pause_;
    LevelHudText text_{};
    std::optional<LevelHudCaption> caption_;
    LevelAudioQueue* sounds_ = nullptr;
    float lastProgressScore_ = 0.0f, settledBest_ = 0.0f;
    bool scoreProgressSettled_ = false;
};

}
