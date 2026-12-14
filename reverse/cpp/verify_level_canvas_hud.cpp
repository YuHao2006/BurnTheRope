#include "level_hud.hpp"
#include "level_play.hpp"
#include "menu_construction.hpp"
#include "texture_image.hpp"

#include <algorithm>
#include <cmath>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <iterator>
#include <random>

int main(int argc, char** argv) {
    if (argc != 2) return 2;
    const std::filesystem::path assets(argv[1]);
    const auto read = [&](std::string_view path) {
        std::ifstream input(assets / std::string(path), std::ios::binary);
        return std::string(std::istreambuf_iterator<char>(input), {});
    };
    btr::TexturePixels atlas;
    if (!btr::decodeTexturePng(read("gfx/font/burntherope.png"), atlas)) return 3;
    btr::MenuFontDefinition definition;
    if (!btr::readMenuFont(read("xml_bin/burntherope.bin"), definition) || !definition.rasterKind) return 4;
    btr::LevelHud hud(read, true, 37.5f, {{40, 70, 90}, 0});
    btr::LevelHudText text;
    btr::LevelDrawSprite bar;
    if (!hud.readTimedDisplay(text, bar) || !text.initialTime || bar.asset != "gfx/bar_sheet") return 5;
    btr::LevelCanvasHudFont canvas;
    if (!canvas.open(read, atlas.width, atlas.height)) return 6;
    constexpr std::string_view alias = "hud/alternate";
    if (btr::spriteFontAtlasAsset(alias) != "gfx/font/alternate") return 6;
    btr::LevelCanvasHudFont alternate;
    if (!alternate.openBitmap([&](std::string_view path) {
            return read(definition.resource + std::string(path.substr(alias.size())));
        }, alias, atlas.width, atlas.height)) return 6;

    btr::SpriteFont originalAtlas;
    std::string resource;
    if (!originalAtlas.open(definition.resource,
            [&](std::string_view name) -> std::string_view { resource = read(name); return resource; },
            [&](std::string_view) -> std::optional<btr::SpriteTextureDimensions> {
                return btr::SpriteTextureDimensions{atlas.width, atlas.height, atlas.backing.halfSize};
            })) return 7;
    std::u32string label;
    std::vector<btr::QuadGeometry> expected;
    std::mt19937 values(0x1d26a0);
    unsigned total = 0;
    for (unsigned i = 0; i < 4096; ++i) {
        auto timer = text;
        timer.timed = (i % 2) == 0;
        if (!timer.timed || i % 3) timer.initialTime.reset();
        timer.value = static_cast<int>(values() % 2100) - 100;
        if (i % 16 >= 8) {
            // Keep the displayed value fixed across changes to its transform.
            timer.timed = i % 32 < 16;
            timer.initialTime.reset();
            timer.value = 42;
        }
        timer.angle = static_cast<float>((static_cast<int>(values() % 641) - 320) / 100.0);
        if (i % 7 == 0) timer.scale.x = 0.73f;
        if (i % 9 == 0) timer.scale.y = 1.18f;
        btr::formatLevelHudText(label, timer);
        const auto layout = btr::layoutSpriteText(originalAtlas, label, 0, 0, btr::levelHudTextFormat);

        // The existing renderer retained the original integer-scaled text bounds.
        btr::SpriteTextDrawState state;
        state.scale = timer.scale;
        state.position = {timer.center.x - layout.size.width(timer.scale.x) * 0.5f,
                          timer.center.y - layout.size.height(timer.scale.y) * 0.5f};
        state.worldRotation = timer.angle;
        state.depth = btr::levelHudTextDepth;
        btr::buildSpriteTextQuads(originalAtlas, atlas.backing, label, layout, state, expected);

        const auto& actual = canvas.glyphs(timer);
        if (actual.size() != expected.size() || actual.empty()) std::abort();
        if (alternate.glyphs(timer) != actual) std::abort();
        const auto* cached = actual.data();
        if (canvas.glyphs(timer).data() != cached) std::abort();
        for (std::size_t j = 0; j < actual.size(); ++j) {
            const auto& glyph = actual[j];
            const auto& quad = expected[j];
            for (unsigned corner = 0; corner < 3; ++corner) {
                if (glyph[corner * 2] != quad.corners[corner].x ||
                    glyph[corner * 2 + 1] != quad.corners[corner].y) std::abort();
            }
            if (std::abs(glyph[2] + glyph[4] - glyph[0] - quad.corners[3].x) > 0.0001f ||
                std::abs(glyph[3] + glyph[5] - glyph[1] - quad.corners[3].y) > 0.0001f)
                std::abort();
            if (glyph[6] < 0 || glyph[7] < 0 || glyph[8] > atlas.width || glyph[9] > atlas.height ||
                glyph[6] >= glyph[8] || glyph[7] >= glyph[9]) std::abort();
            for (unsigned axis = 0; axis < 4; ++axis) {
                const auto size = (axis & 1) ? atlas.backing.height : atlas.backing.width;
                if (glyph[axis + 6] != quad.uv[axis] * static_cast<float>(size) ||
                    glyph[axis + 6] != std::floor(glyph[axis + 6])) std::abort();
            }
        }
        total += static_cast<unsigned>(actual.size());
    }
    std::cout << total << " Canvas glyphs matched the 4096 original-font renderer layouts.\n";

    const std::u32string date = U"12-04-2011";
    unsigned captionQuads = 0;
    for (unsigned i = 0; i < 4096; ++i) {
        const btr::LevelHudCaption caption{i + 1, int(i % 17 + 298), int(i % 13 + 420),
            {0.5f + float(i % 9) / 8.0f, 0.75f + float(i % 7) / 8.0f}};
        const bool daily = (i % 2) != 0;
        const auto label = daily ? date : btr::levelHudCaptionText(caption.number, nullptr);
        const auto layout = btr::layoutSpriteText(originalAtlas, label, 0, 0, btr::levelHudTextFormat);
        btr::SpriteTextDrawState state;
        state.scale = caption.scale;
        state.position = {float(caption.anchorX - layout.size.width(caption.scale.x)), float(caption.anchorY)};
        state.depth = btr::levelHudCaptionDepth;
        btr::buildSpriteTextQuads(originalAtlas, atlas.backing, label, layout, state, expected);
        const auto& quads = canvas.captionGlyphs(caption, daily ? &date : nullptr);
        if (quads.size() != expected.size() || quads.empty()) std::abort();
        for (std::size_t j = 0; j < quads.size(); ++j) {
            for (unsigned corner = 0; corner < 3; ++corner) {
                if (quads[j][corner * 2] != expected[j].corners[corner].x ||
                    quads[j][corner * 2 + 1] != expected[j].corners[corner].y) std::abort();
            }
        }
        captionQuads += static_cast<unsigned>(quads.size());
    }
    std::cout << captionQuads << " Canvas glyphs matched 4096 numbered and daily captions.\n";

    using Phase = btr::LevelTouchPhase;
    auto geometry = btr::buildLevelGeometry(btr::parseLevelSvg(
        R"(<svg><line x1="160" y1="100" x2="160" y2="350"/></svg>)"));
    const btr::LevelHudRecord record{{40, 70, 90}, 48, 1, {}};
    btr::LevelPlay game(std::move(geometry), read, false, 0, &record);
    btr::LevelDrawFrame frame, canvasFrame;
    for (unsigned i = 0; i < 128; ++i) {
        game.tickAndroid(1.0f / 16.0f, true);
        game.drawAndroidFrame(frame, true);
        game.drawAndroidHud(canvasFrame);
        if (frame.hud.size() != canvasFrame.hud.size() || !canvasFrame.hudText || !canvasFrame.hudCaption ||
                frame.hudText->angle != canvasFrame.hudText->angle || frame.hudCaption->number != 1 ||
                !canvasFrame.sprites.empty() || !canvasFrame.flames.empty()) std::abort();
        for (std::size_t j = 0; j < frame.hud.size(); ++j) {
            const auto& a = frame.hud[j];
            const auto& b = canvasFrame.hud[j];
            if (a.asset != b.asset || a.uv != b.uv || a.color != b.color || a.depth != b.depth ||
                    a.origin.x != b.origin.x || a.origin.y != b.origin.y || a.size.x != b.size.x || a.size.y != b.size.y)
                std::abort();
        }
    }
    const auto pause = std::find_if(canvasFrame.hud.begin(), canvasFrame.hud.end(), [](const auto& sprite) {
        return sprite.asset == "gfx/pause";
    });
    if (pause == canvasFrame.hud.end()) std::abort();
    const int x = int(pause->origin.x + pause->size.x * 0.5f);
    const int y = int(pause->origin.y + pause->size.y * 0.5f);
    bool requested = false;
    game.androidTouch(Phase::Down, x, y, true, false, &requested);
    game.androidTouch(Phase::Up, x, y, true, false, &requested);
    if (!requested) std::abort();
    game.tickAndroid(1.0f / 16.0f, true);
    if (!game.snapshot(false)[btr::LevelPlay::snapshotHeaderSize - 1]) std::abort();
    std::cout << "128 Canvas HUD reads matched GLES; the displayed pause control routed through the native button.\n";
}
