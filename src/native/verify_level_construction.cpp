// Android probe for packaged level construction and EGL context recreation.
#include "gles_surface.hpp"
#include "android_resume.hpp"
#include "level_definition.hpp"
#include "level_draw.hpp"
#include "level_geometry.hpp"
#include "level_hud.hpp"
#include "level_play.hpp"
#include "startup_menu.hpp"
#include <EGL/egl.h>
#include <GLES/gl.h>
#include <algorithm>
#include <array>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <functional>
#include <iterator>
#include <numeric>
#include <stdexcept>
#include <string_view>

namespace {
constexpr int width = 320, height = 480;

void checkGl(std::string_view operation) {
    if (const GLenum error = glGetError(); error != GL_NO_ERROR) {
        char code[7];
        std::snprintf(code, sizeof(code), "0x%04x", static_cast<unsigned>(error));
        throw std::runtime_error(std::string(operation) + ": GLES error " + code);
    }
}

void checkDraw(std::string_view operation) {
    checkGl(operation);
    const bool enabled = glIsEnabled(GL_ALPHA_TEST);
    checkGl("query alpha testing");
    if (enabled) throw std::runtime_error("quad rendering left alpha testing enabled");
}

class OrderedSlots final : public std::pmr::memory_resource {
public:
    OrderedSlots(std::vector<std::byte>& bytes, unsigned order)
        : lo(reinterpret_cast<std::uintptr_t>(bytes.data())), hi(lo + bytes.size()),
          descending(order != 0), alternate(order == 2) {}
private:
    void* do_allocate(std::size_t n, std::size_t alignment) override {
        if (n > hi - lo) throw std::bad_alloc();
        const auto mask = alignment - 1;
        const auto address = descending ? ((hi - n) & ~mask) : ((lo + mask) & ~mask);
        if (address < lo || address > hi - n) throw std::bad_alloc();
        if (descending) hi = address;
        else lo = address + n;
        if (alternate) descending = !descending;
        return reinterpret_cast<void*>(address);
    }
    void do_deallocate(void*, std::size_t, std::size_t) override {}
    bool do_is_equal(const std::pmr::memory_resource& r) const noexcept override { return this == &r; }
    std::uintptr_t lo, hi;
    bool descending, alternate;
};

unsigned ulpDistance(float a, float b) {
    const auto ordered = [](float f) {
        std::uint32_t bits;
        std::memcpy(&bits, &f, sizeof(bits));
        return bits & 0x80000000u ? ~bits : bits | 0x80000000u;
    };
    return std::max(ordered(a), ordered(b)) - std::min(ordered(a), ordered(b));
}

unsigned endpointError(const btr::LevelRopeSeed& rope, const std::array<float, 4>& coordinates) {
    const auto& s = rope.segment;
    return std::max({ulpDistance(s.first.x, coordinates[0]), ulpDistance(s.first.y, coordinates[1]),
        ulpDistance(s.second.x, coordinates[2]), ulpDistance(s.second.y, coordinates[3])});
}

void checkGeometry(const std::filesystem::path& dir) {
    std::ifstream reference(dir.parent_path() / "constructor.tsv");
    unsigned layouts = 0, ropes = 0, bugs = 0, shortEnds = 0, maxUlp = 0, differed = 0;
    unsigned orderSensitiveBugs = 0;
    std::vector<std::byte> storage(1024 * 1024);
    std::string name, current;
    unsigned order, refRopes, refBugs, refShort, defaultMatched = 0, defaultBugs = 0;
    std::vector<btr::SvgPath> paths;
    btr::LevelGeometry production;
    std::vector<std::array<float, 4>> ascendingEndpoints;
    std::vector<bool> changesWithOrder;
    std::vector<unsigned> matchingOrders;
    while (reference >> name >> order >> refRopes >> refBugs >> refShort) {
        const auto path = (dir / name).string();
        if (order != layouts % 3 || (order && name != current))
            throw std::runtime_error(path + ": inconsistent reference sequence");
        if (!order) {
            current = name;
            paths = btr::readSvgFile(path.c_str());
            production = btr::buildLevelGeometry(paths, false, "levels/" + name);
            ascendingEndpoints.resize(refBugs);
            changesWithOrder.assign(refBugs, false);
            matchingOrders.assign(refBugs, 0);
            defaultBugs += production.bugs.size();
            if (production.bugs.size() != refBugs || production.ropes.size() != refRopes)
                throw std::runtime_error(path + ": production geometry count mismatch");
        }
        OrderedSlots arena(storage, order);
        const auto geometry = btr::buildLevelGeometry(paths, false, "levels/" + name, arena);
        if (geometry.links.size() != geometry.ropes.size()) throw std::runtime_error(path + ": missing rope links");
        unsigned shortAfterPruning = 0;
        for (std::size_t i = 0; i < geometry.ropes.size(); ++i) {
            const auto& links = geometry.links[i];
            if (geometry.ropes[i].length < 8 && (links[0].empty() || links[1].empty()))
                ++shortAfterPruning;
            for (const auto& endpoint : links)
                for (auto id : endpoint)
                    if (id >= geometry.ropes.size()) throw std::runtime_error(path + ": invalid neighbor");
        }
        bool matches = refRopes == geometry.ropes.size() && refBugs == geometry.bugs.size() &&
            refShort == shortAfterPruning;
        for (std::size_t i = 0; i < refBugs; ++i) {
            unsigned index;
            std::array<float, 4> coordinates;
            if (!(reference >> index >> coordinates[0] >> coordinates[1] >> coordinates[2] >> coordinates[3]))
                throw std::runtime_error(path + ": incomplete original reference");
            const auto defaultRope = production.bugs.at(i).rope;
            if (defaultRope < production.ropes.size() && endpointError(production.ropes[defaultRope], coordinates) <= 2)
                matchingOrders[i] |= 1u << order;
            if (!order) ascendingEndpoints[i] = coordinates;
            else changesWithOrder[i] = changesWithOrder[i] || ascendingEndpoints[i] != coordinates;
            if (i >= geometry.bugs.size()) continue;
            const auto& bug = geometry.bugs[i];
            if (bug.rope >= geometry.ropes.size() || !(bug.position >= 0 && bug.position <= 1))
                throw std::runtime_error(path + ": missing attachment for " + bug.name);
            const auto& members = geometry.ropes[bug.rope].bugs;
            if (std::find(members.begin(), members.end(), i) == members.end())
                throw std::runtime_error(path + ": bug attached outside candidate list");
            const auto ulp = endpointError(geometry.ropes[bug.rope], coordinates);
            maxUlp = std::max(maxUlp, ulp);
            matches &= bug.rope == index && ulp <= 2;
        }
        if (!matches) {
            if (differed < 8) std::fprintf(stderr, "%s: ropes %zu/%u bugs %zu/%u short ends %u/%u\n",
                name.c_str(), geometry.ropes.size(), refRopes, geometry.bugs.size(), refBugs, shortAfterPruning, refShort);
            ++differed;
        }
        shortEnds += shortAfterPruning;
        ++layouts;
        ropes += geometry.ropes.size();
        bugs += geometry.bugs.size();
        if (order == 2) {
            for (std::size_t i = 0; i < matchingOrders.size(); ++i) {
                const auto mask = matchingOrders[i];
                if (mask) ++defaultMatched;
                if (changesWithOrder[i]) ++orderSensitiveBugs;
                if (changesWithOrder[i] || !mask) {
                    std::printf("%s %s: default matches ascending=%u descending=%u alternating=%u\n", name.c_str(),
                        production.bugs[i].name.c_str(), mask & 1u, (mask >> 1) & 1u, (mask >> 2) & 1u);
                }
            }
        }
    }
    std::printf("%u layouts, %u ropes, %u attached bugs, %u short ends after pruning, max %u ULP, %u mismatched layouts\n",
        layouts, ropes, bugs, shortEnds, maxUlp, differed);
    std::printf("Device default allocator: %u/%u bugs matched an original attachment\n", defaultMatched, defaultBugs);
    std::printf("%u original bug attachments changed with controlled allocation order\n", orderSensitiveBugs);
    if (!reference.eof() || layouts != 3 * 297 || differed || defaultMatched != defaultBugs)
        throw std::runtime_error("level reference comparison failed");
}

struct Device {
    EGLDisplay display = eglGetDisplay(EGL_DEFAULT_DISPLAY);
    EGLConfig config{};
    EGLSurface surface = EGL_NO_SURFACE;
    EGLContext context = EGL_NO_CONTEXT;

    Device() {
        const EGLint attrs[]{EGL_SURFACE_TYPE, EGL_PBUFFER_BIT, EGL_RENDERABLE_TYPE, EGL_OPENGL_ES_BIT,
            EGL_RED_SIZE, 8, EGL_GREEN_SIZE, 8, EGL_BLUE_SIZE, 8, EGL_ALPHA_SIZE, 8, EGL_DEPTH_SIZE, 16, EGL_NONE};
        EGLint count = 0;
        if (!eglInitialize(display, nullptr, nullptr) || !eglChooseConfig(display, attrs, &config, 1, &count) || !count)
            throw std::runtime_error("no RGBA8 GLES pbuffer configuration");
        const EGLint size[]{EGL_WIDTH, width, EGL_HEIGHT, height, EGL_NONE};
        surface = eglCreatePbufferSurface(display, config, size);
        newContext();
    }
    void newContext() {
        if (context != EGL_NO_CONTEXT) {
            eglMakeCurrent(display, EGL_NO_SURFACE, EGL_NO_SURFACE, EGL_NO_CONTEXT);
            eglDestroyContext(display, context);
        }
        const EGLint attrs[]{EGL_CONTEXT_CLIENT_VERSION, 1, EGL_NONE};
        context = eglCreateContext(display, config, EGL_NO_CONTEXT, attrs);
        if (context == EGL_NO_CONTEXT || !eglMakeCurrent(display, surface, surface, context))
            throw std::runtime_error("could not bind GLES context");
        initializeLevelGl(width, height);
        checkGl("initialize level graphics");
    }
    ~Device() {
        eglMakeCurrent(display, EGL_NO_SURFACE, EGL_NO_SURFACE, EGL_NO_CONTEXT);
        eglDestroyContext(display, context);
        eglDestroySurface(display, surface);
        eglTerminate(display);
    }
};

void checkBackgrounds(const std::filesystem::path& root) {
    Device device;
    std::printf("GLES renderer: %s\n", glGetString(GL_RENDERER));
    auto read = [&](std::string_view asset) {
        std::ifstream input(root / asset, std::ios::binary);
        return std::string(std::istreambuf_iterator<char>(input), {});
    };
    std::vector<unsigned char> pixels(width * height * 4), previous;
    unsigned compared = 0;
    int largest = 0;
    for (const auto asset : {"gfx/titlescreen", "gfx/bg_cottage01", "gfx/bg_doc01", "gfx/bg_firepit01",
            "gfx/bg_logs01", "gfx/bg_outhouse01", "gfx/bg_shed01", "gfx/bg_wheel01", "gfx/bonus_BG01"}) {
        btr::TexturePixels png;
        if (!btr::decodeTexturePng(read(std::string(asset) + ".png"), png) || png.width != width || png.height != height)
            throw std::runtime_error(std::string("bad background ") + asset);
        btr::LevelDraw scene(btr::androidQuadGlesApi(), read, asset, false);
        checkGl("create background");
        for (int pass = 0; pass < 2; ++pass) {
            if (pass) {
                scene.abandonContext();
                device.newContext();
                scene.restoreContext();
                checkGl("restore background context");
            }
            const btr::QuadRenderView view{2, width, height, 0, 0, width, height};
            clearLevelViewport(view);
            checkGl("clear background viewport");
            scene.render({}, view);
            checkDraw(asset);
            glReadPixels(0, 0, width, height, GL_RGBA, GL_UNSIGNED_BYTE, pixels.data());
            checkGl("read background pixels");
            if (pass && pixels != previous) throw std::runtime_error(std::string("context restore mismatch: ") + asset);
            if (!pass) previous = pixels;
            for (int y = 0; y < height; ++y) for (int x = 0; x < width; ++x) {
                const auto source = 4 * (y * png.backing.width + x);
                const auto dest = 4 * ((height - 1 - y) * width + x);
                for (int c = 0; c < 3; ++c) {
                    int expected = int(png.rgba[source + c]) * png.rgba[source + 3] / 255;
                    int error = std::abs(pixels[dest + c] - expected);
                    if (error > 2) {
                        std::fprintf(stderr, "%s (%d,%d) channel %d: expected %d got %u\n",
                            asset, x, y, c, expected, pixels[dest + c]);
                        throw std::runtime_error("background pixel mismatch");
                    }
                    largest = std::max(largest, error);
                }
                ++compared;
            }
        }
    }
    std::printf("%u background pixels checked, max RGB error %d, identical after context recreation\n", compared, largest);
}

void checkLevelScenes(const std::filesystem::path& root) {
    const auto read = [&](std::string_view asset) {
        std::ifstream input(root / asset, std::ios::binary);
        return std::string(std::istreambuf_iterator<char>(input), {});
    };
    std::vector<btr::LevelDefinition> catalog;
    if (!btr::readLevelDefinitions(read("xml_bin/levels.bin"), catalog) || catalog.empty())
        throw std::runtime_error("missing original level catalog");
    const auto bonus = std::find_if(catalog.begin(), catalog.end(), [](const auto& row) { return !row.bonusLayout.empty(); });
    const auto dark = std::find_if(catalog.begin(), catalog.end(), [](const auto& row) { return row.dark != 0; });
    if (bonus == catalog.end() || dark == catalog.end()) throw std::runtime_error("missing bonus or dark level");

    struct Scene {
        std::string_view layout, background;
        const btr::LevelDefinition* definition;
        bool timed;
    };
    const Scene scenes[]{
        {"levels/menu_splash.svg", "gfx/titlescreen", nullptr, false},
        {catalog.front().layout, catalog.front().background, &catalog.front(), false},
        {bonus->bonusLayout, "gfx/bonus_BG01", &*bonus, true},
        {dark->layout, dark->background, &*dark, false},
    };
    Device device;
    const btr::QuadRenderView view{2, width, height, 0, 0, width, height};
    using Pixels = std::vector<std::array<unsigned char, 4>>;
    const auto render = [&](btr::LevelDraw& draw, const btr::LevelDrawFrame& frame) {
        Pixels pixels(width * height);
        clearLevelViewport(view);
        draw.render(frame, view);
        glReadPixels(0, 0, width, height, GL_RGBA, GL_UNSIGNED_BYTE, pixels.data());
        checkDraw("draw packaged level");
        return pixels;
    };
    const auto countChanged = [](const Pixels& first, const Pixels& second) {
        return std::inner_product(first.begin(), first.end(), second.begin(), 0u, std::plus<>{}, std::not_equal_to<>{});
    };
    unsigned compared = 0, ignitedScenes = 0;
    for (const auto& scene : scenes) {
        const auto layoutPath = (root / scene.layout).string();
        auto geometry = btr::buildLevelGeometry(btr::readSvgFile(layoutPath.c_str()), scene.timed, scene.layout);
        if (geometry.ropes.empty()) throw std::runtime_error("missing packaged scene geometry");
        std::vector<btr::Vec2> ignitionPoints;
        if (!geometry.titleLayout) {
            for (const auto& rope : geometry.ropes)
                if (rope.paletteIndex == 0) ignitionPoints.push_back(rope.segment.first);
        }
        btr::LevelPlayEnvironment environment;
        btr::LevelHudRecord hud{};
        const bool tutorialScene = !scene.timed && scene.definition;
        const bool hasBugs = !geometry.bugs.empty();
        environment.keepTutorialLayout = tutorialScene;
        if (scene.definition) {
            const auto& row = *scene.definition;
            environment.dark = row.dark != 0;
            environment.bonusLayout = !row.bonusLayout.empty();
            hud.medals = {row.medals.bronze, row.medals.silver, row.medals.gold};
            hud.number = static_cast<unsigned>(scene.definition - catalog.data()) + 1;
        }
        const float timeLimit = scene.definition ? scene.definition->timeLimit : 0.0f;
        btr::LevelPlay play(std::move(geometry), read, scene.timed, timeLimit, scene.definition ? &hud : nullptr, environment);
        btr::LevelDrawFrame initial, burning;
        play.drawAndroidFrame(initial, false);
        const bool lit = std::any_of(ignitionPoints.begin(), ignitionPoints.end(), [&](auto point) {
            return play.ignite(point, 0);
        });
        if (lit) {
            for (unsigned frame = 0; frame < 24; ++frame) play.tickAndroid(1.0f / 60, false);
            play.drawAndroidFrame(burning, false);
            ++ignitedScenes;
        }
        for (const bool high : {false, true}) {
            if (tutorialScene) {
                std::vector<std::string> opened;
                const auto traceRead = [&](std::string_view asset) {
                    opened.emplace_back(asset);
                    return read(asset);
                };
                auto api = btr::androidQuadGlesApi();
                btr::LevelDraw draw(api, traceRead, std::string(scene.background), false, 0, true, std::nullopt,
                    high, play.hudFontDefinition());
                draw.prepareTutorialMenu(initial);
                btr::StartupStage stage;
                stage.levelOverlay = true;
                stage.tutorialLayout = play.tutorialLayout();
                auto overlay = std::make_unique<btr::StartupMenu>(api, traceRead, 0, false, false,
                    btr::StartupPage::LevelTutorials, nullptr, nullptr, false, &draw.textureStore(), std::move(stage));
                overlay->activateLevelTutorials({1}, 0);
                const auto renderTutorial = [&] {
                    Pixels pixels(width * height);
                    clearLevelViewport(view);
                    draw.render(initial, view, true);
                    overlay->frame(0.0f, view);
                    glReadPixels(0, 0, width, height, GL_RGBA, GL_UNSIGNED_BYTE, pixels.data());
                    checkDraw("draw opening tutorial");
                    return pixels;
                };
                const auto tutorialPixels = renderTutorial();
                const auto firstOpen = [&](std::string_view prefix) {
                    return std::find_if(opened.begin(), opened.end(), [&](std::string_view asset) {
                        return asset.substr(0, prefix.size()) == prefix;
                    });
                };
                const auto rope = firstOpen("gfx/rope");
                const auto pause = firstOpen("gfx/pause");
                const auto tutorial = firstOpen("gfx/menus/help_menu");
                const auto hud = firstOpen("gfx/bar_sheet");
                if (!(rope < pause && pause < tutorial && tutorial < hud && hud < opened.end()))
                    throw std::runtime_error("Opening tutorial textures did not follow the level constructor order");
                if (hasBugs && !(firstOpen(initial.sceneMaterials.front()) < rope))
                    throw std::runtime_error("Opening tutorial registered rope before the first bug texture");
                const auto& resources = *draw.textureStore().resources();
                const btr::ResourceKey tutorialKey("gfx/menus/help_menu01", btr::ResourceKind::Image, false);
                const btr::ResourceKey pauseKey("gfx/pause", btr::ResourceKind::Image, false);
                if (!resources.find(tutorialKey, btr::ResourceType::Texture))
                    throw std::runtime_error("Tutorial menu did not retain its own artwork");
                draw.abandonContext();
                overlay->abandonContext();
                device.newContext();
                btr::resumeAndroidGraphics(resources, [&] {
                    draw.restoreDrawResources();
                    overlay->invalidateFramebuffer();
                }, [&] {
                    initializeLevelGl(width, height);
                    draw.initializeGraphics();
                }, [&](btr::GraphicsResumeMessage message) {
                    overlay->notifyContextResume(message);
                });
                if (renderTutorial() != tutorialPixels)
                    throw std::runtime_error("Opening tutorial changed after EGL recreation");
                overlay.reset();
                if (resources.find(tutorialKey, btr::ResourceType::Texture) ||
                        !resources.find(pauseKey, btr::ResourceType::Texture))
                    throw std::runtime_error("Closing tutorial did not release just the overlay artwork");
                if (!countChanged(render(draw, initial), tutorialPixels))
                    throw std::runtime_error("Closing tutorial did not change the rendered frame");
                std::printf("Opening tutorial with %s %ux: texture order, EGL recreation and release matched\n",
                    std::string(scene.layout).c_str(), high ? 2u : 1u);
            }
            const auto background = [&] {
                btr::LevelDraw reference(btr::androidQuadGlesApi(), read, std::string(scene.background), environment.dark,
                    0, scene.definition != nullptr, std::nullopt, high);
                return render(reference, {});
            }();
            btr::LevelDraw draw(btr::androidQuadGlesApi(), read, std::string(scene.background), environment.dark,
                0, scene.definition != nullptr, std::nullopt, high, play.hudFontDefinition());
            const auto first = render(draw, initial);
            const auto active = lit ? render(draw, burning) : Pixels{};
            const auto firstDifference = countChanged(first, background);
            const auto burnDifference = lit ? countChanged(first, active) : 0;
            if (!firstDifference || (lit && !burnDifference))
                throw std::runtime_error("packaged scene did not visibly draw or advance: " + std::string(scene.layout));
            draw.abandonContext();
            device.newContext();
            draw.restoreContext();
            if (render(draw, initial) != first || (lit && render(draw, burning) != active))
                throw std::runtime_error("scene changed after EGL recreation: " + std::string(scene.layout));
            compared += (1 + unsigned(lit)) * width * height;
            std::printf("%s %ux: %u pixels changed at entry, %u after ignition; EGL recreation matched\n",
                std::string(scene.layout).c_str(), high ? 2u : 1u, firstDifference, burnDifference);
        }
    }
    if (ignitedScenes < 2) throw std::runtime_error("insufficient packaged ignition cases");
    std::printf("%u level scene pixels matched after context recreation (%u lit layouts)\n", compared, ignitedScenes);
}
}

int main(int argc, char** argv) {
    const bool geometryOnly = argc == 3 && std::string_view(argv[2]) == "--geometry-only";
    if (argc != 2 && !geometryOnly) {
        std::fprintf(stderr, "Usage: %s ASSETS [--geometry-only]\n", argv[0]);
        return 2;
    }
    try {
        const std::filesystem::path root = argv[1];
        if (!geometryOnly) {
            checkBackgrounds(root);
            checkLevelScenes(root);
        }
        checkGeometry(root / "levels");
    } catch (const std::exception& e) {
        std::fprintf(stderr, "%s\n", e.what());
        return 1;
    }
}
