#include "startup_menu.hpp"
#include "gles_surface.hpp"
#include "level_definition.hpp"
#include "level_controls.hpp"
#include "menu_construction.hpp"
#include "menu_localization.hpp"
#include "offline_services.hpp"
#include "random_state.hpp"

#include <EGL/egl.h>
#include <GLES/gl.h>
#include <android/asset_manager_jni.h>
#include <jni.h>

#include <algorithm>
#include <exception>

namespace {

class UtfChars {
public:
    UtfChars(JNIEnv& env, jstring value) : env_(env), value_(value), chars_(env.GetStringUTFChars(value, nullptr)) {}
    ~UtfChars() { if (chars_) env_.ReleaseStringUTFChars(value_, chars_); }
    const char* get() const noexcept { return chars_; }
private:
    JNIEnv& env_;
    jstring value_;
    const char* chars_;
};

void throwState(JNIEnv& env, const char* message) {
    if (env.ExceptionCheck()) return;
    if (auto type = env.FindClass("java/lang/IllegalStateException")) env.ThrowNew(type, message);
}

struct MenuSession {
    btr::StartupMenu menu;
    btr::QuadRenderView viewport{5, btr::StartupMenu::width, btr::StartupMenu::height};
    btr::EngineFrameClock clock;

    MenuSession(AAssetManager& assets, int language, bool newGame, bool drag, btr::StartupPage page, bool unlockedAdFree,
            btr::StartupStage stage, btr::QuadRenderView initialViewport)
        : menu(btr::androidQuadGlesApi(), btr::androidTextureReader(assets), language, newGame, drag, page, nullptr, nullptr,
              unlockedAdFree, nullptr, std::move(stage), btr::androidUsesHighResolution(initialViewport.viewportScale)),
          viewport(initialViewport) {
        clock.clearTickTime(readAndroidTickTime());
    }

    void resize(int w, int h) noexcept {
        btr::resizeAndroidViewport(viewport, w, h);
    }

    void draw() {
        if (!viewport.viewportWidth || !viewport.viewportHeight) return;
        const auto elapsed = clock.tick(readAndroidTickTime());
        clearLevelViewport(viewport);
        menu.frame(elapsed.value_or(0.0f), viewport);
    }

    void pointer(int type, float x, float y) {
        if (!viewport.viewportWidth || !viewport.viewportHeight || type < 0 || type > 3) return;
        const auto phase = static_cast<btr::MenuPointer>(type);
        const bool inside = viewport.viewportX <= x && x < viewport.viewportX + viewport.viewportWidth &&
            viewport.viewportY <= y && y < viewport.viewportY + viewport.viewportHeight;
        if (!inside && phase == btr::MenuPointer::Down) return;
        if (!inside && phase == btr::MenuPointer::Up) { menu.pointer(btr::MenuPointer::Cancel, 0, 0); return; }
        const auto point = btr::androidTouchMessagePoint(viewport, {x, y});
        menu.pointer(phase, point[0], point[1]);
    }
};

MenuSession& session(jlong handle) noexcept {
    return *reinterpret_cast<MenuSession*>(static_cast<std::uintptr_t>(handle));
}


}

extern "C" JNIEXPORT jobjectArray JNICALL
Java_local_burntherope_revived_NativeMenuView_loadLocalizedText(JNIEnv* env, jclass, jobject manager,
        jstring locale, jobjectArray keys) {
    auto* assets = AAssetManager_fromJava(env, manager);
    if (!assets) { throwState(*env, "Could not open Android assets"); return nullptr; }
    try {
        const UtfChars language(*env, locale);
        if (!language.get()) return nullptr;
        const auto read = btr::androidTextureReader(*assets);
        btr::MenuLocalization text;
        if (!text.loadFromAssets(btr::menuLanguageForLocale(language.get()), read)) {
            throwState(*env, "Missing original menu localization");
            return nullptr;
        }
        const auto type = env->FindClass("java/lang/String");
        if (!type) return nullptr;
        const auto count = env->GetArrayLength(keys);
        const auto output = env->NewObjectArray(count, type, nullptr);
        if (!output) return nullptr;
        std::vector<jchar> utf16;
        for (jsize index = 0; index < count; ++index) {
            const auto key = static_cast<jstring>(env->GetObjectArrayElement(keys, index));
            if (!key) return nullptr;
            std::u32string translation;
            {
                const UtfChars name(*env, key);
                if (!name.get()) return nullptr;
                translation = btr::decodeMenuText(text.textViewByKey(name.get()));
            }
            env->DeleteLocalRef(key);
            if (translation.size() <= 1) continue;
            translation.pop_back(); // The recovered decoder includes a wide NUL in its logical length.
            utf16.clear();
            for (const auto character : translation) utf16.push_back(static_cast<jchar>(character));
            const auto value = env->NewString(utf16.data(), static_cast<jsize>(utf16.size()));
            if (!value) return nullptr;
            env->SetObjectArrayElement(output, index, value);
            env->DeleteLocalRef(value);
            if (env->ExceptionCheck()) return nullptr;
        }
        return output;
    } catch (const std::exception& error) {
        throwState(*env, error.what());
        return nullptr;
    }
}

extern "C" JNIEXPORT jobjectArray JNICALL
Java_local_burntherope_revived_NativeMenuView_loadLevelCatalog(JNIEnv* env, jclass, jobject manager) {
    auto* assets = AAssetManager_fromJava(env, manager);
    if (!assets) { throwState(*env, "Could not open Android assets"); return nullptr; }
    try {
        const auto read = btr::androidTextureReader(*assets);
        const char* tables[] = {"xml_bin/levels.bin", "xml_bin/levels_pack.bin"};
        const auto levelType = env->FindClass("local/burntherope/revived/RopeGame$Level");
        if (!levelType) return nullptr;
        const auto arrayType = env->FindClass("[Llocal/burntherope/revived/RopeGame$Level;");
        if (!arrayType) return nullptr;
        const auto constructor = env->GetMethodID(levelType, "<init>",
            "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;FFFFZ[I)V");
        if (!constructor) return nullptr;
        const auto catalog = env->NewObjectArray(2, arrayType, nullptr);
        if (!catalog) return nullptr;
        for (jsize group = 0; group < 2; ++group) {
            std::vector<btr::LevelDefinition> rows;
            if (!btr::readLevelDefinitions(read(tables[group]), rows)) {
                throwState(*env, tables[group]);
                return nullptr;
            }
            rows.erase(std::remove_if(rows.begin(), rows.end(), [](const auto& row) {
                return row.layout == "levels/menu_splash.svg";
            }), rows.end());
            const auto levels = env->NewObjectArray(static_cast<jsize>(rows.size()), levelType, nullptr);
            if (!levels) return nullptr;
            for (jsize i = 0; i < static_cast<jsize>(rows.size()); ++i) {
                if (env->PushLocalFrame(5) < 0) return nullptr;
                const auto& row = rows[i];
                const auto layout = env->NewStringUTF(row.layout.c_str());
                const auto background = layout ? env->NewStringUTF(row.background.c_str()) : nullptr;
                const auto bonus = background ? env->NewStringUTF(row.bonusLayout.c_str()) : nullptr;
                if (bonus) {
                    const std::vector<jint> tutorialIds(row.tutorials.begin(), row.tutorials.end());
                    const auto tutorials = env->NewIntArray(static_cast<jsize>(tutorialIds.size()));
                    if (tutorials && !tutorialIds.empty())
                        env->SetIntArrayRegion(tutorials, 0, static_cast<jsize>(tutorialIds.size()), tutorialIds.data());
                    const auto entry = tutorials ? env->NewObject(levelType, constructor, layout, background, bonus,
                        row.medals.bronze, row.medals.silver, row.medals.gold, row.timeLimit,
                        static_cast<jboolean>(row.dark != 0), tutorials) : nullptr;
                    if (entry) env->SetObjectArrayElement(levels, i, entry);
                }
                env->PopLocalFrame(nullptr);
                if (env->ExceptionCheck()) return nullptr;
            }
            env->SetObjectArrayElement(catalog, group, levels);
            env->DeleteLocalRef(levels);
            if (env->ExceptionCheck()) return nullptr;
        }
        return catalog;
    } catch (const std::exception& error) {
        throwState(*env, error.what());
        return nullptr;
    }
}

extern "C" JNIEXPORT jlong JNICALL
Java_local_burntherope_revived_NativeMenuView_nativeCreate(JNIEnv* env, jclass, jobject manager, jstring locale,
        jboolean newGame, jboolean drag, jboolean packs, jboolean unlockedAdFree, jboolean splash,
        jint stageNumber, jint packPage, jint lastUnlocked, jint flameBalance, jint tutorialMask, jfloatArray stageScores,
        jfloatArray timedScores, jintArray ownership, jfloatArray packScores, jintArray packOwnership, jintArray menuOptions,
        jstring directory, jintArray dailyScores, jfloat campaignTotalScore, jintArray randomState,
        jfloat particleTime, jint width, jint height) {
    auto* assets = AAssetManager_fromJava(env, manager);
    if (!assets) { throwState(*env, "Could not open Android assets"); return 0; }
    const UtfChars name(*env, locale);
    if (!name.get()) return 0;
    const UtfChars files(*env, directory);
    if (!files.get()) return 0;
    try {
        initializeLevelGl(btr::StartupMenu::width, btr::StartupMenu::height);
        btr::StartupStage stage;
        stage.recordOfflineAction = recordAndroidOfflineAction;
        stage.fullGame = true;
        stage.useBuiltInArtwork = true;
        stage.hostSettings = true;
        stage.random = readRandomState(*env, randomState);
        if (env->ExceptionCheck()) return 0;
        stage.number = stageNumber;
        stage.packPage = packPage;
        stage.flameBalance = flameBalance;
        stage.progress.lastUnlocked = lastUnlocked;
        stage.progress.unlockAll = unlockedAdFree;
        stage.filesDirectory = std::filesystem::path(files.get());
        std::vector<jint> scores(static_cast<std::size_t>(env->GetArrayLength(dailyScores)));
        if (!scores.empty()) env->GetIntArrayRegion(dailyScores, 0, static_cast<jsize>(scores.size()), scores.data());
        if (env->ExceptionCheck()) return 0;
        stage.dailyScores.resize(scores.size() / 2);
        for (std::size_t i = 0; i < stage.dailyScores.size(); ++i) {
            stage.dailyScores[i].id = scores[i * 2];
            std::memcpy(&stage.dailyScores[i].score, scores.data() + i * 2 + 1, sizeof(float));
        }
        jint options[6]{};
        env->GetIntArrayRegion(menuOptions, 0, std::size(options), options);
        if (env->ExceptionCheck()) return 0;
        stage.options.sfx = (options[0] & 1) != 0;
        stage.options.music = (options[0] & 2) != 0;
        stage.options.fullscreen = (options[0] & 4) != 0;
        stage.options.dragControls = drag;
        stage.options.flame = options[1];
        stage.options.flameSize = options[3];
        for (std::size_t i = 0; i < stage.options.unlockedFlames.size(); ++i)
            stage.options.unlockedFlames[i] = (options[2] & (1 << i)) != 0;
        static_assert(sizeof(jint) == sizeof(float));
        std::memcpy(&stage.options.sfxVolume, options + 4, sizeof(float));
        std::memcpy(&stage.options.musicVolume, options + 5, sizeof(float));
        stage.ownership.resize(static_cast<std::size_t>(env->GetArrayLength(ownership)));
        if (!stage.ownership.empty()) env->GetIntArrayRegion(ownership, 0, static_cast<jsize>(stage.ownership.size()), stage.ownership.data());
        stage.packScores.resize(static_cast<std::size_t>(env->GetArrayLength(packScores)));
        stage.packOwnership.resize(static_cast<std::size_t>(env->GetArrayLength(packOwnership)));
        if (!stage.packScores.empty()) env->GetFloatArrayRegion(packScores, 0, static_cast<jsize>(stage.packScores.size()), stage.packScores.data());
        if (!stage.packOwnership.empty()) env->GetIntArrayRegion(packOwnership, 0, static_cast<jsize>(stage.packOwnership.size()), stage.packOwnership.data());
        if (env->ExceptionCheck()) return 0;
        for (std::size_t i = 0; i < stage.progress.tutorialsSeen.size(); ++i)
            stage.progress.tutorialsSeen[i] = (tutorialMask & (1 << i)) != 0;
        {
            if (!stageScores || !timedScores) throw std::invalid_argument("Missing stage scores");
            const auto count = env->GetArrayLength(stageScores);
            if (count != env->GetArrayLength(timedScores)) throw std::invalid_argument("Mismatched stage scores");
            std::vector<float> scores(count), timed(count);
            env->GetFloatArrayRegion(stageScores, 0, count, scores.data());
            env->GetFloatArrayRegion(timedScores, 0, count, timed.data());
            if (env->ExceptionCheck()) return 0;
            stage.progress.levels.resize(count);
            for (jsize i = 0; i < count; ++i) stage.progress.levels[i] = {scores[i], timed[i]};
            stage.progress.totalScore = campaignTotalScore;
        }
        const auto page = packPage ? btr::StartupPage::PackSelection : stageNumber == -2 ? btr::StartupPage::Daily :
            stageNumber < 0 ? btr::StartupPage::WorldMap : stageNumber > 0 ? btr::StartupPage::StageSelection :
            splash ? btr::StartupPage::Splash : packs ? btr::StartupPage::Packs : btr::StartupPage::Title;
        btr::QuadRenderView viewport{5, btr::StartupMenu::width, btr::StartupMenu::height};
        btr::resizeAndroidViewport(viewport, width, height);
        const auto menu = new MenuSession(*assets, btr::menuLanguageForLocale(name.get()), newGame, drag, page, unlockedAdFree,
            std::move(stage), viewport);
        menu->menu.setParticleTime(particleTime);
        return static_cast<jlong>(reinterpret_cast<std::uintptr_t>(menu));
    } catch (const std::exception& error) {
        throwState(*env, error.what());
        return 0;
    }
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_NativeMenuView_nativeRestore(JNIEnv* env, jclass, jlong handle) {
    try {
        auto& current = session(handle);
        current.menu.restoreContext(initializeLevelGl);
        current.clock.clearTickTime(readAndroidTickTime());
    } catch (const std::exception& error) {
        throwState(*env, error.what());
    }
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_NativeMenuView_nativeResize(JNIEnv*, jclass, jlong handle, jint w, jint h) {
    session(handle).resize(w, h);
}

extern "C" JNIEXPORT jobjectArray JNICALL
Java_local_burntherope_revived_NativeMenuView_nativeFrame(JNIEnv* env, jclass, jlong handle, jintArray randomState,
        jfloatArray particleTime) {
    try {
        auto& current = session(handle);
        current.draw();
        const jfloat remainder = current.menu.particleTime();
        env->SetFloatArrayRegion(particleTime, 0, 1, &remainder);
        if (env->ExceptionCheck()) return nullptr;
        const auto commands = current.menu.takeCommands();
        if (commands.empty()) return nullptr;
        writeRandomState(*env, randomState, current.menu.randomState());
        if (env->ExceptionCheck()) return nullptr;
        const auto string = env->FindClass("java/lang/String");
        if (!string) return nullptr;
        const auto result = env->NewObjectArray(static_cast<jsize>(commands.size()), string, nullptr);
        env->DeleteLocalRef(string);
        if (!result) return nullptr;
        jsize index = 0;
        for (const auto& command : commands) {
            const auto value = env->NewStringUTF(command.c_str());
            if (!value) return nullptr;
            env->SetObjectArrayElement(result, index++, value);
            env->DeleteLocalRef(value);
            if (env->ExceptionCheck()) return nullptr;
        }
        return result;
    } catch (const std::exception& error) {
        throwState(*env, error.what());
        return nullptr;
    }
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_NativeMenuView_nativeAcceleration(JNIEnv*, jclass, jlong handle,
        jfloat x, jfloat y, jfloat z, jint orientation) {
    session(handle).menu.accelerometer({x, y, z}, orientation, readAndroidTickTime());
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_NativeMenuView_nativePointer(JNIEnv* env, jclass, jlong handle, jint phase, jfloat x, jfloat y) {
    try {
        session(handle).pointer(phase, x, y);
    } catch (const std::exception& error) {
        throwState(*env, error.what());
    }
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_NativeMenuView_nativeDismissStageNotice(JNIEnv*, jclass, jlong handle) {
    if (handle) session(handle).menu.dismissStageNotice();
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_NativeMenuView_nativeDestroy(JNIEnv*, jclass, jlong handle) {
    auto& current = session(handle);
    if (eglGetCurrentContext() == EGL_NO_CONTEXT) current.menu.abandonContext();
    delete &current;
}
