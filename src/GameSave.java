package local.burntherope.revived;

import android.content.Context;
import android.content.SharedPreferences;
import android.content.res.AssetManager;
import android.util.Log;
import java.util.Arrays;
import java.util.UUID;

final class GameSave implements AutoCloseable {
    private static final String TAG = "BurnTheRope";
    private static final String FLAMES = "currency.flame", DEVICE = "save.uuid";
    private static final int SOUND = 1, MUSIC = 2, DRAG = 4, NEW_GAME = 8, UNLOCKED_AD_FREE = 16;
    private static final int SAVE_WRITTEN = 1, SAVE_SUMMARY_UPDATED = 2, SAVE_CAMPAIGN_ENDING = 4;
    static final int PACK_UNAVAILABLE = 0, PACK_PLAYABLE = 1, PACK_AFFORDABLE = 2;
    static final int CAMPAIGN_UNAVAILABLE = 0, CAMPAIGN_PLAYABLE = 1,
        CAMPAIGN_NEEDS_BRONZE = 2, CAMPAIGN_BEYOND_UNLOCKED_RANGE = 3;

    private final SharedPreferences legacy;
    private final float[][] best;
    private final float[] timed;
    private final int[] progressSummary = new int[5];
    private int flags, flameBalance;
    private int flame, flameSize, unlockedFlames;
    private boolean fullscreen;
    private float soundVolume = 1.0f, musicVolume = 1.0f;
    private long handle;

    GameSave(Context context, SharedPreferences legacy, RopeGame.Level[][] catalog) {
        this.legacy = legacy;
        best = new float[][]{new float[catalog[0].length], new float[catalog[1].length]};
        timed = new float[best[0].length];
        for (int group = 0; group < best.length; group++) {
            for (int i = 0; i < best[group].length; i++) best[group][i] = legacy.getFloat(scoreKey(group, i), 0);
        }
        for (int i = 0; i < timed.length; i++) timed[i] = legacy.getFloat(timedKey(i), 0);
        flags = (legacy.getBoolean("sound", true) ? SOUND : 0) | (legacy.getBoolean("music", true) ? MUSIC : 0)
            | (legacy.getBoolean("tilt", false) ? 0 : DRAG) | NEW_GAME;
        flameBalance = legacy.getInt(FLAMES, 0);
        String uuid = legacy.getString(DEVICE, null);
        if (uuid == null) {
            uuid = UUID.randomUUID().toString();
            legacy.edit().putString(DEVICE, uuid).apply();
        }
        flame = legacy.getInt("flame.style", 0);
        flameSize = legacy.getInt("flame.size", 0);
        unlockedFlames = legacy.getInt("flame.unlocked", 1);
        fullscreen = legacy.getBoolean("fullscreen", true);
        int seenTutorials = legacy.getInt("tutorial.mask", 0);
        int[] seed = {flags, flameBalance, seenTutorials, 0, flame, flameSize, unlockedFlames, fullscreen ? 1 : 0};
        try {
            System.loadLibrary("btr_android");
            handle = openNative(context.getFilesDir().getAbsolutePath(), uuid, context.getAssets(), best[0], best[1], timed, seed);
        } catch (LinkageError error) {
            Log.w(TAG, "Original save engine unavailable", error);
        }
        if (handle == 0) {
            if (seenTutorials != 0) flags &= ~NEW_GAME;
            Log.w(TAG, "Using local preferences while save.xml is unavailable");
        } else {
            flags = seed[0];
            flameBalance = seed[1];
            soundVolume = Float.intBitsToFloat(seed[2]);
            musicVolume = Float.intBitsToFloat(seed[3]);
            flame = seed[4];
            flameSize = seed[5];
            unlockedFlames = seed[6];
            fullscreen = seed[7] != 0;
        }
    }

    private static String scoreKey(int group, int index) { return "best." + group + "." + index; }
    private static String timedKey(int index) { return "bonus.0." + index; }

    float best(int group, int index) { return best[group][index]; }
    float campaignBest(int index) { return index >= 0 && index < best[0].length ? best[0][index] : 0.0f; }
    float[] stageScores() { return best[0].clone(); }
    float titleScore(boolean timedScore) {
        // loadLevelCatalog omits the final menu_splash row from the playable array.
        int index = best[0].length;
        if (handle != 0) return titleScoreNative(handle, index, timedScore);
        return legacy.getFloat(timedScore ? timedKey(index) : scoreKey(0, index), 0.0f);
    }
    float[] menuCampaignScores(boolean timedScore) {
        float[] playable = timedScore ? timed : best[0];
        float[] scores = Arrays.copyOf(playable, playable.length + 1);
        scores[playable.length] = titleScore(timedScore);
        return scores;
    }
    float[] stageTotalScores() {
        float[] scores = stageScores();
        for (int i = 0; i < Math.min(scores.length, timed.length); i++) scores[i] += timed[i];
        return scores;
    }
    float[] packScores() { return best[1].clone(); }
    float campaignTotalScore() {
        if (handle != 0) return campaignTotalScoreNative(handle);
        float total = 0;
        for (int i = 0; i < timed.length; ++i) total += best[0][i] + timed[i];
        return total;
    }

    void refreshProgressForMenu() {
        if (handle == 0) return;
        flushPending();
        if (refreshProgressNative(handle, best[0], best[1], timed, progressSummary)) {
            updateProgressSummary();
        } else {
            Log.w(TAG, "Could not read the current save profile for the menu");
        }
    }

    private void updateProgressSummary() {
        flags = (flags & ~(NEW_GAME | UNLOCKED_AD_FREE)) | progressSummary[0];
        flameBalance = progressSummary[1];
    }

    int[] dailyScores() { return handle == 0 ? new int[0] : dailyScoresNative(handle); }
    float dailyBest(int id) {
        int[] scores = dailyScores();
        for (int i = 0; i < scores.length; i += 2) {
            if (scores[i] == id) return Float.intBitsToFloat(scores[i + 1]);
        }
        return 0.0f;
    }
    float recordDaily(long level, float displayedBest) {
        if (handle == 0) return displayedBest;
        long result = recordDailyNative(handle, level);
        int status = (int) (result >>> 32);
        if (status == 0) return displayedBest;
        if (status == 2) Log.w(TAG, "Daily result is pending a save.xml write");
        return Float.intBitsToFloat((int) result);
    }

    void flushPending() {
        if (handle != 0 && !flushNative(handle)) Log.w(TAG, "Could not write pending save.xml changes");
    }
    int[] levelOwnership(boolean pack) {
        if (handle == 0) return new int[0];
        int[] ownership = new int[best[pack ? 1 : 0].length];
        levelOwnershipNative(handle, pack, ownership);
        return ownership;
    }
    long campaignLevelOwnership(int index) {
        return handle == 0 ? Long.MIN_VALUE : campaignLevelOwnershipNative(handle, index);
    }
    int ratingNavigation(NativeLevel level, int campaignFallbackIndex, float score, boolean savedRating) {
        return handle == 0 ? 0 : ratingNavigationNative(handle, level == null ? 0 : level.handle(),
            campaignFallbackIndex, score, savedRating);
    }
    boolean canPurchaseCampaignLevel(int index) {
        return handle != 0 && canPurchaseCampaignLevelNative(handle, index);
    }
    int campaignLevelState(int index, float previousBronze) {
        if (index < 0 || index >= best[0].length) return CAMPAIGN_UNAVAILABLE;
        if (handle != 0) return campaignLevelStateNative(handle, index);
        return index > 0 && best[0][index - 1] < previousBronze ? CAMPAIGN_NEEDS_BRONZE : CAMPAIGN_PLAYABLE;
    }
    int campaignSelectorLayers(int index) {
        return handle == 0 ? -1 : campaignSelectorLayersNative(handle, index);
    }
    int packLevelState(int index) {
        if (index < 0 || index >= best[1].length) return PACK_UNAVAILABLE;
        if (handle == 0) return unlockedAdFree() ? PACK_PLAYABLE : PACK_UNAVAILABLE;
        return packLevelStateNative(handle, index);
    }
    boolean purchaseLevel(boolean pack, int index) {
        if (handle == 0) return false;
        int balance = purchaseLevelNative(handle, pack, index);
        if (balance < 0) return false;
        flameBalance = balance;
        return true;
    }
    int lastUnlockedLevel() { return handle == 0 ? best[0].length - 1 : lastUnlockedNative(handle); }
    int tutorialMask() { return handle == 0 ? legacy.getInt("tutorial.mask", 0) : tutorialMaskNative(handle); }
    void markMapTutorialSeen() {
        if (handle != 0) markMapTutorialSeenNative(handle);
        else legacy.edit().putInt("tutorial.mask", tutorialMask() | (1 << 5)).apply();
        flags &= ~NEW_GAME;
    }
    int flameBalance() { return flameBalance; }
    boolean isNewGame() { return (flags & NEW_GAME) != 0 && best[0][0] == 0; }
    boolean sound() { return (flags & SOUND) != 0; }
    boolean music() { return (flags & MUSIC) != 0; }
    float soundVolume() { return sound() ? soundVolume : 0.0f; }
    float musicVolume() { return music() ? musicVolume : 0.0f; }
    boolean drag() { return (flags & DRAG) != 0; }
    boolean unlockedAdFree() { return (flags & UNLOCKED_AD_FREE) != 0; }
    int flameStyle() { return flame; }
    int flameSize() { return flameSize; }
    private int menuFlags() { return (flags & (SOUND | MUSIC)) | (fullscreen ? 4 : 0); }
    int[] menuOptions() {
        return new int[]{menuFlags(), flame, unlockedFlames, flameSize,
            Float.floatToRawIntBits(soundVolume), Float.floatToRawIntBits(musicVolume)};
    }

    void switchFlameSize() {
        applyMenuOptions(menuFlags(), flame, unlockedFlames, (flameSize + 1) % 2);
    }

    boolean selectFlameStyle(int style) {
        if (style < 0 || style > 3 || ((style == 1 || style == 2) && (unlockedFlames & (1 << style)) == 0))
            return false;
        applyMenuOptions(menuFlags(), style, unlockedFlames, flameSize);
        return true;
    }

    void applyMenuOptions(int menuFlags, int flame, int unlocked, int flameSize) {
        flags = (flags & ~(SOUND | MUSIC)) | (menuFlags & (SOUND | MUSIC));
        this.flame = flame;
        this.flameSize = flameSize;
        unlockedFlames = unlocked;
        fullscreen = (menuFlags & 4) != 0;
        if (handle != 0) {
            if (!menuOptionsNative(handle, menuFlags, flame, unlocked, flameSize)) Log.w(TAG, "Could not write save.xml options");
        } else {
            legacy.edit().putBoolean("sound", sound()).putBoolean("music", music()).putBoolean("fullscreen", fullscreen)
                .putInt("flame.style", flame).putInt("flame.size", flameSize).putInt("flame.unlocked", unlocked).apply();
        }
    }

    boolean eraseProgress(AssetManager assets) {
        if (handle == 0) return false;
        long balance = eraseProgressNative(handle, assets);
        if (balance < 0) return false;
        flameBalance = (int) balance;
        flags |= NEW_GAME;
        SharedPreferences.Editor reset = legacy.edit().remove("story_seen").remove("tutorial.mask")
            .putInt(FLAMES, flameBalance);
        for (int group = 0; group < best.length; group++) {
            Arrays.fill(best[group], 0);
            for (int i = 0; i < best[group].length; i++) reset.remove(scoreKey(group, i));
        }
        Arrays.fill(timed, 0);
        for (int i = 0; i < timed.length; i++) reset.remove(timedKey(i));
        reset.apply();
        return true;
    }

    void setSound(boolean enabled) { setFlag(SOUND, enabled); }
    void setMusic(boolean enabled) { setFlag(MUSIC, enabled); }
    void setDrag(boolean enabled) { setFlag(DRAG, enabled); }

    private void setFlag(int flag, boolean enabled) {
        int updated = enabled ? flags | flag : flags & ~flag;
        if (updated == flags) return;
        flags = updated;
        if (handle != 0) {
            if (!optionsNative(handle, flags)) Log.w(TAG, "Could not write save.xml options");
        } else legacy.edit().putBoolean("sound", sound()).putBoolean("music", music()).putBoolean("tilt", !drag()).apply();
    }

    static final class Settlement {
        final boolean campaignEnding;
        final int flameAward;
        final float previousBest;

        Settlement(boolean campaignEnding, int flameAward, float previousBest) {
            this.campaignEnding = campaignEnding;
            this.flameAward = flameAward;
            this.previousBest = previousBest;
        }
    }

    Settlement record(int group, int index, boolean bonus, boolean won, float score, NativeLevel level,
                      float previousCampaignBest) {
        if (bonus && group != 0) return new Settlement(false, 0, previousCampaignBest);
        float[] records = bonus ? timed : best[group];
        if (index < 0 || index >= records.length) return new Settlement(false, 0, previousCampaignBest);
        float previousBest = bonus ? previousCampaignBest : records[index];
        if (handle != 0) {
            int status = recordNative(handle, group != 0, index, bonus, won, score,
                level == null ? 0 : level.handle(), progressSummary);
            int award = 0;
            if ((status & SAVE_SUMMARY_UPDATED) != 0) {
                records[index] = Float.intBitsToFloat(progressSummary[2]);
                award = progressSummary[3];
                previousBest = Float.intBitsToFloat(progressSummary[4]);
                updateProgressSummary();
            }
            if ((status & SAVE_WRITTEN) == 0) Log.w(TAG, "Could not write save.xml result");
            return new Settlement((status & SAVE_CAMPAIGN_ENDING) != 0, award, previousBest);
        }
        if (bonus && level != null) score = level.bonusTotal();
        int award = level == null ? 0 : level.flameAward(previousBest);
        boolean improved = (bonus || won) && (bonus || group != 0 ? score > records[index] : !(score <= records[index]));
        if (improved) {
            records[index] = score;
            if (group == 0) GameActivity.recordOfflineAction("global-score-request");
        }
        flameBalance += award;
        if (improved || award != 0) {
            SharedPreferences.Editor editor = legacy.edit();
            if (improved) editor.putFloat(bonus ? timedKey(index) : scoreKey(group, index), score);
            if (award != 0) editor.putInt(FLAMES, flameBalance);
            editor.apply();
        }
        return new Settlement(group == 0 && !bonus && won && index == best[0].length - 1, award, previousBest);
    }

    @Override public void close() {
        if (handle == 0) return;
        if (!closeNative(handle)) Log.w(TAG, "Could not flush save.xml");
        handle = 0;
    }

    void recordBeforeNavigation(long level) {
        if (handle == 0 || level == 0) return;
        long result = recordBeforeNavigationNative(handle, level);
        if (result == 0) return;
        int index = (int) (result >>> 34);
        if (index < best[0].length) best[0][index] = Float.intBitsToFloat((int) result);
        if (((result >>> 32) & 3) == 2) Log.w(TAG, "Could not write save.xml before changing level");
    }

    private static native long openNative(String directory, String uuid, AssetManager assets, float[] levels, float[] packs,
        float[] timedScores, int[] flagsAndBalance);
    private static native boolean refreshProgressNative(long handle, float[] levels, float[] packs,
        float[] timedScores, int[] summary);
    private static native int recordNative(long handle, boolean pack, int index, boolean timed, boolean won,
        float score, long level, int[] summary);
    private static native long recordBeforeNavigationNative(long handle, long level);
    private static native boolean optionsNative(long handle, int flags);
    private static native boolean menuOptionsNative(long handle, int flags, int flame, int unlocked, int flameSize);
    private static native long eraseProgressNative(long handle, AssetManager assets);
    private static native int[] dailyScoresNative(long handle);
    private static native long recordDailyNative(long handle, long level);
    private static native boolean flushNative(long handle);
    private static native boolean closeNative(long handle);
    private static native int lastUnlockedNative(long handle);
    private static native float campaignTotalScoreNative(long handle);
    private static native float titleScoreNative(long handle, int index, boolean timed);
    private static native int tutorialMaskNative(long handle);
    private static native void markMapTutorialSeenNative(long handle);
    private static native void levelOwnershipNative(long handle, boolean pack, int[] output);
    private static native int ratingNavigationNative(long handle, long level, int campaignFallbackIndex, float score, boolean savedRating);
    private static native long campaignLevelOwnershipNative(long handle, int index);
    private static native boolean canPurchaseCampaignLevelNative(long handle, int index);
    private static native int campaignLevelStateNative(long handle, int index);
    private static native int campaignSelectorLayersNative(long handle, int index);
    private static native int packLevelStateNative(long handle, int index);
    private static native int purchaseLevelNative(long handle, boolean pack, int index);
}
