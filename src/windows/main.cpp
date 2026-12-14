#include "game_host.hpp"
#include "vulkan_quad.hpp"
#include "windows_audio.hpp"

#define GLFW_INCLUDE_NONE
#include <GLFW/glfw3.h>
#include <windows.h>

#include <cstdlib>

namespace {

using namespace btr;
using DesktopGame = GameHost<VulkanQuadRenderer, WindowsAudio>;

void mousePoint(DesktopGame& game, GLFWwindow* window, MenuPointer phase, double x, double y) {
    int width = 0, height = 0, framebufferWidth = 0, framebufferHeight = 0;
    glfwGetWindowSize(window, &width, &height);
    glfwGetFramebufferSize(window, &framebufferWidth, &framebufferHeight);
    if (width > 0 && height > 0)
        game.pointerFramebuffer(phase, x * framebufferWidth / width, y * framebufferHeight / height);
}

std::filesystem::path executableDirectory() {
    std::wstring path(32768, L'\0');
    const auto length = GetModuleFileNameW(nullptr, path.data(), static_cast<DWORD>(path.size()));
    if (!length || length == path.size()) throw std::runtime_error("Could not locate the Windows program");
    path.resize(length);
    return std::filesystem::path(path).parent_path();
}

int defaultLanguage() {
    switch (PRIMARYLANGID(GetUserDefaultUILanguage())) {
    case LANG_FRENCH: return 1;
    case LANG_GERMAN: return 2;
    case LANG_ITALIAN: return 3;
    case LANG_SPANISH: return 4;
    case LANG_CHINESE: return 5;
    case LANG_KOREAN: return 6;
    default: return 0;
    }
}

struct LaunchOptions {
    std::filesystem::path assets = executableDirectory() / "assets";
    std::filesystem::path profile, smoke;
    bool validate = false, benchmark = false;
    int language = defaultLanguage();
};

LaunchOptions parseArguments(int argc, wchar_t** argv) {
    LaunchOptions options;
    for (int i = 1; i < argc; ++i) {
        const std::wstring_view argument(argv[i]);
        if (argument == L"--validate") options.validate = true;
        else if (argument == L"--benchmark") options.benchmark = true;
        else if (argument == L"--english") options.language = 0;
        else if (i + 1 < argc && argument == L"--assets") options.assets = argv[++i];
        else if (i + 1 < argc && argument == L"--profile") options.profile = argv[++i];
        else if (i + 1 < argc && argument == L"--smoke") options.smoke = argv[++i];
        else throw std::runtime_error("Unknown command-line option");
    }
    if (options.profile.empty()) {
        if (!options.smoke.empty()) options.profile = options.smoke / "profile";
        else if (options.benchmark) options.profile = std::filesystem::temp_directory_path() / "BurnTheRopeBenchmark";
        else if (const auto* local = _wgetenv(L"LOCALAPPDATA")) options.profile = std::filesystem::path(local) / "BurnTheRope";
        else options.profile = executableDirectory() / "profile";
    }
    return options;
}

struct Callbacks {
    DesktopGame& game;
    std::exception_ptr failure;
    bool pressed = false;
    static Callbacks& from(GLFWwindow* window) { return *static_cast<Callbacks*>(glfwGetWindowUserPointer(window)); }
    template<class Action> static void run(GLFWwindow* window, Action action) noexcept {
        auto& state = from(window);
        try { action(state); }
        catch (...) { state.failure = std::current_exception(); glfwSetWindowShouldClose(window, GLFW_TRUE); }
    }
};

void exercise(DesktopGame& game, VulkanQuadRenderer& renderer, GLFWwindow& window, const LaunchOptions& options) {
    const auto draw = [&](int frames, const char* image = nullptr, float elapsed = 1.0f / 60) {
        for (int i = 1; i <= frames; ++i) {
            glfwPollEvents();
            const auto capture = i == frames && image ? options.smoke / image : std::filesystem::path{};
            if (!game.frame(elapsed, capture)) throw std::runtime_error("The Vulkan smoke-test window stopped presenting");
        }
    };
    if (!options.smoke.empty()) {
        game.verifyFlameDirections();
        const auto tap = [&](int x, int y) {
            game.pointer(MenuPointer::Down, x, y);
            game.pointer(MenuPointer::Up, x, y);
        };
        std::filesystem::create_directories(options.smoke);
        draw(60, "title.ppm");
        tap(245, 350);
        draw(65);
        if (game.showingTitle()) throw std::runtime_error("The title's play button did not advance");
        game.openStage(1);
        draw(150, "stage.ppm");
        tap(52, 89);
        draw(90);
        tap(160, 240);
        draw(22);
        game.igniteForSmoke();
        draw(32, "level.ppm");
        game.pointer(MenuPointer::Down, 245, 240);
        game.pointer(MenuPointer::Drag, 160, 325);
        game.pointer(MenuPointer::Up, 160, 325);
        if (game.flameDirection().y != -1) throw std::runtime_error("Dragging the board changed the flame direction");
        constexpr int x = static_cast<int>(FlameJoystick::center.x);
        constexpr int y = static_cast<int>(FlameJoystick::center.y);
        const auto start = Clock::now();
        const auto steer = [&](MenuPointer phase, int dx, int dy, int ms) {
            game.pointer(phase, x + dx, y + dy, start + std::chrono::milliseconds(ms));
        };
        steer(MenuPointer::Down, 14, 0, 0);
        steer(MenuPointer::Up, 14, 0, 40);
        if (game.paused() || game.flameDirection().x != 1)
            throw std::runtime_error("A single joystick click did not aim without pausing");
        draw(14, "joystick.ppm");
        if (game.rotation() != 0) throw std::runtime_error("The joystick rotated the board");

        steer(MenuPointer::Down, 14, 0, 80);
        steer(MenuPointer::Drag, 0, -30, 100);
        if (game.paused() || game.flameDirection().y != -1)
            throw std::runtime_error("Holding and dragging the joystick did not aim immediately");
        steer(MenuPointer::Drag, 14, 0, 120);
        steer(MenuPointer::Up, 14, 0, 140);
        if (game.paused()) throw std::runtime_error("A drag followed by release counted as a double-click");

        steer(MenuPointer::Down, 0, 14, 180);
        steer(MenuPointer::Up, 0, 14, 220);
        steer(MenuPointer::Down, 0, 14, 260);
        steer(MenuPointer::Up, 0, 14, 560);
        if (game.paused() || game.flameDirection().y != 1)
            throw std::runtime_error("Holding the joystick counted as a double-click");

        steer(MenuPointer::Down, 0, 0, 640);
        steer(MenuPointer::Up, 0, 0, 680);
        steer(MenuPointer::Down, 0, 0, 681);
        steer(MenuPointer::Up, 0, 0, 682);
        if (!game.paused() || game.flameDirection().y != 1)
            throw std::runtime_error("Double-clicking the joystick center did not pause while keeping its direction");
        draw(10, "pause.ppm");
        game.back();
        if (game.paused()) throw std::runtime_error("The pause menu did not resume gameplay");
        game.startDarkForSmoke();
        draw(28, "dark.ppm");
        glfwSetWindowSize(&window, 720, 720);
        draw(10, "resized.ppm");
    }
    if (options.benchmark) {
        constexpr unsigned samples = 600;
        constexpr float benchmarkStep = 1.0f / 480;
        game.startDarkForSmoke();
        draw(120, nullptr, benchmarkStep);
        std::array<double, samples> cpu{}, gpu{};
        for (unsigned i = 0; i < samples; ++i) {
            const auto start = Clock::now();
            draw(1, nullptr, benchmarkStep);
            cpu[i] = std::chrono::duration<double, std::milli>(Clock::now() - start).count();
            gpu[i] = renderer.gpuMilliseconds();
            if (!game.burning()) throw std::runtime_error("The benchmark flame went out before the last sample");
        }
        std::sort(cpu.begin(), cpu.end());
        std::sort(gpu.begin(), gpu.end());
        std::printf("Windows Vulkan dark level, %u burning frames: frame p50 %.3f ms p95 %.3f ms, GPU p50 %.3f ms p95 %.3f ms\n",
            samples, cpu[samples / 2], cpu[samples * 95 / 100], gpu[samples / 2], gpu[samples * 95 / 100]);
    }
    if (renderer.validationErrors()) throw std::runtime_error("Vulkan validation reported errors");
}

}

int wmain(int argc, wchar_t** argv) try {
    const auto options = parseArguments(argc, argv);
    if (argc == 1) FreeConsole();
    if (!glfwInit()) throw std::runtime_error("Could not initialize the Windows window system");
    struct GlfwLifetime { ~GlfwLifetime() { glfwTerminate(); } } glfwLifetime;
    glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API);
    if (!options.smoke.empty() || options.benchmark) glfwWindowHint(GLFW_VISIBLE, GLFW_FALSE);
    const std::unique_ptr<GLFWwindow, decltype(&glfwDestroyWindow)> window(
        glfwCreateWindow(480, 720, "Burn the Rope", nullptr, nullptr), glfwDestroyWindow);
    if (!window) throw std::runtime_error("Could not create the game window");
    glfwSetWindowSizeLimits(window.get(), 240, 360, GLFW_DONT_CARE, GLFW_DONT_CARE);
    VulkanQuadRenderer renderer(*window, options.validate, options.benchmark);
    DesktopGame game(renderer, options.assets, options.profile, options.language, std::chrono::milliseconds(GetDoubleClickTime()));
    std::printf("Vulkan 1.0 on %s\n", renderer.deviceName().data());
    if (!options.smoke.empty() || options.benchmark) {
        exercise(game, renderer, *window, options);
        return 0;
    }
    Callbacks callbacks{game};
    glfwSetWindowUserPointer(window.get(), &callbacks);
    glfwSetWindowRefreshCallback(window.get(), [](GLFWwindow* window) { Callbacks::from(window).game.redraw(); });
    glfwSetFramebufferSizeCallback(window.get(), [](GLFWwindow* window, int, int) { Callbacks::from(window).game.redraw(); });
    glfwSetMouseButtonCallback(window.get(), [](GLFWwindow* window, int button, int action, int) {
        if (button != GLFW_MOUSE_BUTTON_LEFT) return;
        Callbacks::run(window, [window, action](Callbacks& state) {
            state.pressed = action == GLFW_PRESS;
            double x, y;
            glfwGetCursorPos(window, &x, &y);
            mousePoint(state.game, window, state.pressed ? MenuPointer::Down : MenuPointer::Up, x, y);
        });
    });
    glfwSetCursorPosCallback(window.get(), [](GLFWwindow* window, double x, double y) {
        Callbacks::run(window, [window, x, y](Callbacks& state) {
            if (state.pressed) mousePoint(state.game, window, MenuPointer::Drag, x, y);
        });
    });
    glfwSetWindowFocusCallback(window.get(), [](GLFWwindow* window, int focused) {
        if (!focused) Callbacks::run(window, [](Callbacks& state) {
            state.pressed = false;
            state.game.pointer(MenuPointer::Cancel, 0, 0);
        });
    });
    glfwSetKeyCallback(window.get(), [](GLFWwindow* window, int key, int, int action, int) {
        if (key == GLFW_KEY_ESCAPE && action == GLFW_PRESS) {
            Callbacks::run(window, [](Callbacks& state) { state.game.back(); });
        } else if (key >= GLFW_KEY_RIGHT && key <= GLFW_KEY_UP && action != GLFW_REPEAT) {
            Callbacks::run(window, [window](Callbacks& state) {
                const auto held = [window](int direction) { return glfwGetKey(window, direction) == GLFW_PRESS; };
                state.game.aimFlame({float(held(GLFW_KEY_RIGHT) - held(GLFW_KEY_LEFT)),
                    float(held(GLFW_KEY_DOWN) - held(GLFW_KEY_UP))});
            });
        }
    });
    auto last = Clock::now();
    while (!glfwWindowShouldClose(window.get()) && !game.quitting) {
        glfwPollEvents();
        if (callbacks.failure) std::rethrow_exception(callbacks.failure);
        if (!game.needsFrame()) {
            glfwWaitEvents();
            last = Clock::now();
            continue;
        }
        const auto now = Clock::now();
        if (!game.frame(std::min(std::chrono::duration<float>(now - last).count(), 0.05f))) glfwWaitEventsTimeout(0.05);
        last = now;
    }
    return 0;
} catch (const std::exception& error) {
    std::fprintf(stderr, "%s\n", error.what());
    if (argc == 1) MessageBoxA(nullptr, error.what(), "Burn the Rope", MB_OK | MB_ICONERROR);
    return 1;
}
