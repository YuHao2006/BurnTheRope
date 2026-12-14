#include "save_profile.hpp"
#include "level_frame.hpp"
#include "level_play.hpp"
#include "audio_mix.hpp"
#include "daily_puzzle.hpp"
#include "offline_services.hpp"
#include "texture_image.hpp"
#include <android/asset_manager_jni.h>
#include <jni.h>
#include <algorithm>
#include <array>
#include <cstring>
#include <limits>
#include <memory>
#include <stdexcept>

const btr::LevelFrame* levelFrameForSave(jlong handle) noexcept;
int levelSettlementAward(jlong handle, float previousBest) noexcept;
std::optional<btr::LevelPlay::SaveResult> levelResultForSave(jlong handle) noexcept;
const btr::LevelFrame* levelFrameForNavigation(jlong handle, unsigned& index) noexcept;
unsigned levelRatingNavigation(jlong handle, const btr::SaveProfile& save, bool savedRating) noexcept;
const btr::CachedDailyPuzzleSelection* levelDailySelection(jlong handle) noexcept;

namespace {

class UtfString {
public:
    UtfString(JNIEnv& env, jstring text) : env_(env), text_(text), value_(env.GetStringUTFChars(text, nullptr)) {}
    ~UtfString() { if (value_) env_.ReleaseStringUTFChars(text_, value_); }
    const char* get() const noexcept { return value_; }

private:
    JNIEnv& env_;
    jstring text_;
    const char* value_;
};

btr::SaveProfile* profile(jlong handle) noexcept {
    return reinterpret_cast<btr::SaveProfile*>(static_cast<std::uintptr_t>(handle));
}

bool readScores(JNIEnv& env, jfloatArray input, std::vector<btr::LevelRecord>& scores) {
    std::vector<float> values(static_cast<std::size_t>(env.GetArrayLength(input)));
    if (!values.empty()) env.GetFloatArrayRegion(input, 0, static_cast<jsize>(values.size()), values.data());
    if (env.ExceptionCheck()) return false;
    scores.resize(values.size());
    for (std::size_t i = 0; i < scores.size(); ++i) scores[i].score = values[i];
    return true;
}

bool writeScores(JNIEnv& env, jfloatArray output, const std::vector<btr::LevelRecord>& scores,
        float btr::LevelRecord::*field = &btr::LevelRecord::score) {
    const auto count = env.GetArrayLength(output);
    if (static_cast<std::size_t>(count) > scores.size()) return false;
    std::array<jfloat, 128> buffer;
    for (jsize offset = 0; offset < count;) {
        const auto length = std::min(count - offset, static_cast<jsize>(buffer.size()));
        for (jsize i = 0; i < length; ++i) buffer[i] = scores[offset + i].*field;
        env.SetFloatArrayRegion(output, offset, length, buffer.data());
        if (env.ExceptionCheck()) return false;
        offset += length;
    }
    return true;
}

jint progressFlags(const btr::PersistentSave& data) noexcept {
    return (int(data.progress.isNewGame()) << 3) | (int(data.progress.unlockAll) << 4);
}

bool writeProgressScores(JNIEnv& env, const btr::PersistentSave& data,
        jfloatArray levels, jfloatArray packs, jfloatArray timed) {
    return writeScores(env, levels, data.progress.levels) && writeScores(env, packs, data.packs) &&
        writeScores(env, timed, data.progress.levels, &btr::LevelRecord::timedScore);
}

}

extern "C" JNIEXPORT jint JNICALL
Java_local_burntherope_revived_GameSave_lastUnlockedNative(JNIEnv*, jclass, jlong handle) {
    return handle ? profile(handle)->campaignLastUnlocked() : 0;
}

extern "C" JNIEXPORT jfloat JNICALL
Java_local_burntherope_revived_GameSave_titleScoreNative(JNIEnv*, jclass, jlong handle, jint index, jboolean timed) {
    const auto& levels = profile(handle)->data().progress.levels;
    const auto row = static_cast<std::size_t>(index);
    if (row >= levels.size()) return 0.0f;
    return timed ? levels[row].timedScore : levels[row].score;
}

extern "C" JNIEXPORT jfloat JNICALL
Java_local_burntherope_revived_GameSave_campaignTotalScoreNative(JNIEnv*, jclass, jlong handle) {
    return handle ? profile(handle)->data().progress.totalScore : 0.0f;
}

extern "C" JNIEXPORT jint JNICALL
Java_local_burntherope_revived_GameSave_tutorialMaskNative(JNIEnv*, jclass, jlong handle) {
    jint mask = 0;
    const auto& seen = profile(handle)->data().progress.tutorialsSeen;
    for (std::size_t i = 0; i < seen.size(); ++i) mask |= static_cast<jint>(seen[i]) << i;
    return mask;
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_GameSave_markMapTutorialSeenNative(JNIEnv*, jclass, jlong handle) {
    profile(handle)->markMapTutorialSeen();
}

extern "C" JNIEXPORT void JNICALL
Java_local_burntherope_revived_GameSave_levelOwnershipNative(JNIEnv* env, jclass, jlong handle, jboolean pack, jintArray output) {
    const auto count = env->GetArrayLength(output);
    std::vector<jint> ownership(static_cast<std::size_t>(count));
    profile(handle)->levelOwnership(pack != JNI_FALSE, ownership.data(), ownership.size());
    if (count) env->SetIntArrayRegion(output, 0, count, ownership.data());
}

extern "C" JNIEXPORT jint JNICALL
Java_local_burntherope_revived_GameSave_ratingNavigationNative(JNIEnv*, jclass, jlong handle,
        jlong level, jint campaignFallbackIndex, jfloat score, jboolean savedRating) {
    const auto& save = *profile(handle);
    return static_cast<jint>(level ? levelRatingNavigation(level, save, savedRating != JNI_FALSE)
        : save.campaignRatingNavigation(static_cast<std::uint32_t>(campaignFallbackIndex), score, savedRating != JNI_FALSE));
}

extern "C" JNIEXPORT jlong JNICALL
Java_local_burntherope_revived_GameSave_campaignLevelOwnershipNative(JNIEnv*, jclass, jlong handle, jint index) {
    const auto ownership = profile(handle)->campaignLevelOwnership(index);
    return ownership ? static_cast<jlong>(*ownership) : std::numeric_limits<jlong>::min();
}

extern "C" JNIEXPORT jboolean JNICALL
Java_local_burntherope_revived_GameSave_canPurchaseCampaignLevelNative(JNIEnv*, jclass, jlong handle, jint index) {
    return profile(handle)->canPurchaseCampaignLevel(index);
}

extern "C" JNIEXPORT jint JNICALL
Java_local_burntherope_revived_GameSave_campaignLevelStateNative(JNIEnv*, jclass, jlong handle, jint index) {
    return static_cast<jint>(profile(handle)->campaignLevelState(index));
}

extern "C" JNIEXPORT jint JNICALL
Java_local_burntherope_revived_GameSave_campaignSelectorLayersNative(JNIEnv*, jclass, jlong handle, jint index) {
    return static_cast<jint>(profile(handle)->campaignSelectorLayers(index));
}

extern "C" JNIEXPORT jint JNICALL
Java_local_burntherope_revived_GameSave_packLevelStateNative(JNIEnv*, jclass, jlong handle, jint index) {
    return static_cast<jint>(profile(handle)->packLevelState(index));
}

extern "C" JNIEXPORT jint JNICALL
Java_local_burntherope_revived_GameSave_purchaseLevelNative(JNIEnv*, jclass, jlong handle, jboolean pack, jint index) {
    try { return profile(handle)->purchaseLevel(pack != JNI_FALSE, index); }
    catch (const std::exception&) { return -1; }
}

extern "C" JNIEXPORT jlong JNICALL
Java_local_burntherope_revived_GameSave_openNative(JNIEnv* env, jclass, jstring directory, jstring uuid,
        jobject assets, jfloatArray levels, jfloatArray packs, jfloatArray timedScores, jintArray flagsAndBalance) {
    try {
        const UtfString path(*env, directory);
        if (!path.get()) return 0;
        const UtfString id(*env, uuid);
        if (!id.get()) return 0;
        jint values[8]{};
        env->GetIntArrayRegion(flagsAndBalance, 0, std::size(values), values);
        if (env->ExceptionCheck()) return 0;

        btr::PersistentSave legacy;
        legacy.version = btr::originalSaveVersion;
        legacy.uuid = id.get();
        for (std::size_t i = 0; i < legacy.progress.tutorialsSeen.size(); ++i)
            legacy.progress.tutorialsSeen[i] = (values[2] & (1 << i)) != 0;
        legacy.options.sfx = (values[0] & 1) != 0;
        legacy.options.music = (values[0] & 2) != 0;
        legacy.options.dragControls = (values[0] & 4) != 0;
        legacy.options.flame = values[4];
        legacy.options.flameSize = values[5];
        legacy.options.fullscreen = values[7] != 0;
        for (std::size_t i = 0; i < legacy.options.unlockedFlames.size(); ++i)
            legacy.options.unlockedFlames[i] = (values[6] & (1 << i)) != 0;
        legacy.currencies[0] = static_cast<std::uint32_t>(values[1]);
        if (!readScores(*env, levels, legacy.progress.levels) || !readScores(*env, packs, legacy.packs)) return 0;
        std::vector<float> timed(legacy.progress.levels.size());
        if (!timed.empty()) env->GetFloatArrayRegion(timedScores, 0, static_cast<jsize>(timed.size()), timed.data());
        if (env->ExceptionCheck()) return 0;
        for (std::size_t i = 0; i < timed.size(); ++i) legacy.progress.levels[i].timedScore = timed[i];
        const btr::SaveCatalog catalog{legacy.progress.levels.size() + 1, legacy.packs.size(), 0, true};
        auto* manager = AAssetManager_fromJava(env, assets);
        std::vector<btr::LevelDefinition> campaign;
        if (!manager) return 0;
        const auto readAsset = btr::androidTextureReader(*manager);
        if (!btr::readLevelDefinitions(readAsset("xml_bin/levels.bin"), campaign)) return 0;
        const auto storeDefinition = readAsset("xml_bin/store_def.bin");
        if (storeDefinition.empty()) return 0;
        auto save = std::make_unique<btr::SaveProfile>(path.get(), true);
        if (!save->open(catalog, std::move(legacy), std::move(campaign), storeDefinition)) return 0;

        const auto& data = save->data();
        if (!writeProgressScores(*env, data, levels, packs, timedScores)) return 0;
        values[0] = int(data.options.sfx) | (int(data.options.music) << 1) | (int(data.options.usesDragControls()) << 2)
            | progressFlags(data);
        values[1] = static_cast<jint>(data.currencies[0]);
        btr::SoundMix mix;
        mix.setMasterVolume(data.options.sfxVolume, false);
        mix.setMasterVolume(data.options.musicVolume, true);
        const float volumes[]{mix.masterVolume(false), mix.masterVolume(true)};
        static_assert(sizeof(float) == sizeof(jint));
        std::memcpy(values + 2, volumes, sizeof volumes);
        values[4] = data.options.flame;
        values[5] = data.options.flameSize;
        values[6] = 0;
        for (std::size_t i = 0; i < data.options.unlockedFlames.size(); ++i)
            values[6] |= static_cast<jint>(data.options.unlockedFlames[i]) << i;
        values[7] = data.options.fullscreen;
        env->SetIntArrayRegion(flagsAndBalance, 0, std::size(values), values);
        return env->ExceptionCheck() ? 0 : static_cast<jlong>(reinterpret_cast<std::uintptr_t>(save.release()));
    } catch (const std::exception&) {
        return 0;
    }
}

extern "C" JNIEXPORT jboolean JNICALL
Java_local_burntherope_revived_GameSave_refreshProgressNative(JNIEnv* env, jclass, jlong handle,
        jfloatArray levels, jfloatArray packs, jfloatArray timedScores, jintArray summary) {
    const auto& data = profile(handle)->data();
    if (!writeProgressScores(*env, data, levels, packs, timedScores)) return JNI_FALSE;
    const jint values[]{progressFlags(data), static_cast<jint>(data.currencies[0])};
    env->SetIntArrayRegion(summary, 0, std::size(values), values);
    return !env->ExceptionCheck();
}

extern "C" JNIEXPORT jint JNICALL
Java_local_burntherope_revived_GameSave_recordNative(JNIEnv* env, jclass, jlong handle, jboolean pack, jint index,
        jboolean timed, jboolean won, jfloat score, jlong level, jintArray summary) {
    auto& save = *profile(handle);
    const auto& records = pack ? save.data().packs : save.data().progress.levels;
    const auto stage = static_cast<std::size_t>(index);
    if (stage >= records.size()) return 0;
    if (level) {
        const auto result = levelResultForSave(level);
        if (!result) return 0;
        score = result->score;
        won = result->won ? JNI_TRUE : JNI_FALSE;
    }
    const int ending = !pack && !timed && won && save.showsCampaignEnding(index, score) ? 4 : 0;
    const float previousBest = save.previousBestForSettlement(pack != JNI_FALSE, stage, timed != JNI_FALSE);
    const int flames = levelSettlementAward(level, previousBest);
    bool written = false;
    try {
        written = save.record(pack != JNI_FALSE, stage,
            timed != JNI_FALSE, won != JNI_FALSE, score, flames, levelFrameForSave(level),
            []() noexcept { recordAndroidOfflineAction("global-score-request"); },
            [](unsigned id) noexcept {
                __android_log_print(ANDROID_LOG_INFO, "BurnTheRopeOffline", "achievement-request %u", id);
            });
    } catch (const std::exception&) {}
    const auto& data = save.data();
    const float savedScore = timed ? records[stage].timedScore : records[stage].score;
    jint values[]{progressFlags(data), static_cast<jint>(data.currencies[0]), 0, flames, 0};
    std::memcpy(values + 2, &savedScore, sizeof savedScore);
    std::memcpy(values + 4, &previousBest, sizeof previousBest);
    env->SetIntArrayRegion(summary, 0, std::size(values), values);
    return int(written) | (env->ExceptionCheck() ? 0 : 2) | ending;
}

extern "C" JNIEXPORT jboolean JNICALL
Java_local_burntherope_revived_GameSave_optionsNative(JNIEnv*, jclass, jlong handle, jint flags) {
    try {
        return profile(handle)->setOptions((flags & 1) != 0, (flags & 2) != 0, (flags & 4) != 0);
    } catch (const std::exception&) { return JNI_FALSE; }
}

extern "C" JNIEXPORT jlong JNICALL
Java_local_burntherope_revived_GameSave_recordBeforeNavigationNative(JNIEnv*, jclass, jlong handle, jlong level) {
    if (!handle) return 0;
    unsigned stage;
    const auto* frame = levelFrameForNavigation(level, stage);
    if (!frame) return 0;
    auto& save = *profile(handle);
    const auto& records = save.data().progress.levels;
    if (stage >= records.size()) return 0;
    bool written = false;
    try {
        written = save.recordBeforeNavigation(stage, frame->score);
    } catch (const std::exception&) {}
    std::uint32_t score;
    std::memcpy(&score, &records[stage].score, sizeof(score));
    // Return the source index and write status above the exact saved score bits.
    const auto status = written ? jlong{1} : jlong{2};
    return (static_cast<jlong>(stage) << 34) | (status << 32) | score;
}

extern "C" JNIEXPORT jboolean JNICALL
Java_local_burntherope_revived_GameSave_menuOptionsNative(JNIEnv*, jclass, jlong handle, jint flags, jint flame,
        jint unlocked, jint flameSize) {
    try {
        std::array<bool, 4> unlockedFlames{};
        for (std::size_t i = 0; i < unlockedFlames.size(); ++i) unlockedFlames[i] = (unlocked & (1 << i)) != 0;
        return profile(handle)->setMenuOptions((flags & 1) != 0, (flags & 2) != 0, (flags & 4) != 0, flame,
            flameSize, unlockedFlames);
    } catch (const std::exception&) { return JNI_FALSE; }
}

extern "C" JNIEXPORT jlong JNICALL
Java_local_burntherope_revived_GameSave_eraseProgressNative(JNIEnv* env, jclass, jlong handle, jobject assets) {
    auto* manager = AAssetManager_fromJava(env, assets);
    if (!handle || !manager) return -1;
    try {
        auto& save = *profile(handle);
        if (save.eraseProgress(btr::androidTextureReader(*manager)("xml_bin/store_def.bin"))) return save.data().currencies[0];
    } catch (const std::exception&) {}
    return -1;
}

extern "C" JNIEXPORT jintArray JNICALL
Java_local_burntherope_revived_GameSave_dailyScoresNative(JNIEnv* env, jclass, jlong handle) {
    const auto& daily = profile(handle)->data().daily;
    std::vector<jint> scores;
    scores.reserve(daily.size() * 2);
    static_assert(sizeof(jint) == sizeof(float));
    for (const auto& record : daily) {
        jint bits;
        std::memcpy(&bits, &record.score, sizeof(bits));
        scores.push_back(record.id);
        scores.push_back(bits);
    }
    const auto result = env->NewIntArray(static_cast<jsize>(scores.size()));
    if (result && !scores.empty()) env->SetIntArrayRegion(result, 0, static_cast<jsize>(scores.size()), scores.data());
    return result;
}

extern "C" JNIEXPORT jlong JNICALL
Java_local_burntherope_revived_GameSave_recordDailyNative(JNIEnv*, jclass, jlong handle,
        jlong level) {
    try {
        const auto* selection = levelDailySelection(level);
        if (!selection) return 0;
        const auto settled = levelResultForSave(level);
        if (!settled) return 0;
        float savedBest;
        const auto result = profile(handle)->recordDaily(selection->id, settled->score, selection->catalogIds, &savedBest);
        if (result != btr::DailyRecordResult::ignored)
            __android_log_print(ANDROID_LOG_INFO, "BurnTheRopeOffline", "daily-score-request puzzle=%d score=%g",
                selection->id, static_cast<double>(savedBest));
        // Even an ignored result returns the authoritative best for the result screen.
        const jlong status = result == btr::DailyRecordResult::pending ? 2 :
            result == btr::DailyRecordResult::written ? 3 : 1;
        std::uint32_t bits;
        std::memcpy(&bits, &savedBest, sizeof(bits));
        return (status << 32) | bits;
    } catch (const std::exception&) {}
    return 0;
}

extern "C" JNIEXPORT jboolean JNICALL
Java_local_burntherope_revived_GameSave_flushNative(JNIEnv*, jclass, jlong handle) {
    try { return profile(handle)->flush(); }
    catch (const std::exception&) { return JNI_FALSE; }
}

extern "C" JNIEXPORT jboolean JNICALL
Java_local_burntherope_revived_GameSave_closeNative(JNIEnv*, jclass, jlong handle) {
    const std::unique_ptr<btr::SaveProfile> save(profile(handle));
    try { return save->flush(); }
    catch (const std::exception&) { return JNI_FALSE; }
}
