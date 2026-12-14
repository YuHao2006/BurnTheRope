package local.burntherope.revived;

import android.content.res.AssetManager;
import android.graphics.Bitmap;
import android.graphics.RectF;
import android.text.StaticLayout;
import java.util.ArrayList;
import java.util.Comparator;

final class NativeLevel implements AutoCloseable {
    // Header fields are score, clock, ignition, finish, caught count, four record counts, active popups,
    // burning ropes, border RGB, whether the level needs another frame and the pause state.
    static final int HEADER = 14, ROPE = 12, BUG = 10, FLAME = 2, PARTICLE = 8;
    static final int BORDER_PIECE = 6;
    static final class CanvasPackTiles {
        // Original index, draw rectangle, atlas crop, hit rectangle, scale, enabled, visible, sprite role, texture extent.
        static final int STRIDE = 19, USE_TEXTURE_EXTENT = 18;
        static final int ZOOM_MAP = -1, ZOOM_BLUR = -2, CAMPAIGN_SCORE = -3, CAMPAIGN_PRICE = -4;
        static final int WORLD_SIGN = -5, WORLD_MARKER = -6, WORLD_TUTORIAL = -7;
        static final int TEXTURE_EXTENT = -8, CREDIT_LINE = -9, CREDIT_LOGO = -10, OPTION_PARTICLES = -11;
        static final int TITLE_COMPLETE = -12, WORLD_SIGN_DARKEN = -13;
        static final int OPTION_VARIANT = -20;
        // Delay (authored depth for a campaign card), fade duration, angle, starting angle, ignore input.
        static final int ROUTE_STRIDE = 5;
        final String[] textures, destinations, sounds;
        final float[] geometry, glyphs, timings, scroll;
        final int[] glyphEnds;
        final TutorialOutlineLabel[] outlines;

        CanvasPackTiles(String[] textures, float[] geometry, float[] glyphs, int[] glyphEnds,
                TutorialOutlineLabel[] outlines, String[] destinations, String[] sounds, float[] timings, float[] scroll) {
            this.textures = textures;
            this.geometry = geometry;
            this.glyphs = glyphs;
            this.glyphEnds = glyphEnds;
            this.outlines = outlines;
            this.destinations = destinations;
            this.sounds = sounds;
            this.timings = timings;
            this.scroll = scroll;
        }
    }

    static native CanvasPackTiles readCanvasPackTiles(AssetManager assets, int page, String locale,
        int atlasWidth, int atlasHeight);
    static native CanvasPackTiles readCanvasDailyMenu(AssetManager assets, String filesDirectory,
        int[] scores, boolean adFree, String locale, int atlasWidth, int atlasHeight);
    static native CanvasPackTiles readCanvasCampaignMenu(AssetManager assets, int stage, String locale,
        int atlasWidth, int atlasHeight, float[] scores, boolean adFree);
    static native CanvasPackTiles readCanvasWorldMap(AssetManager assets, String locale, int atlasWidth, int atlasHeight,
        float[] scores, boolean adFree, float totalScore, int seenTutorials);
    static native void sampleCanvasWorldMap(float[] routes, int item, float elapsed, float[] output);
    static native CanvasPackTiles readCanvasHelpMenu(AssetManager assets, int page, String locale, int atlasWidth,
        int atlasHeight);
    static native CanvasPackTiles readCanvasOptionsMenu(AssetManager assets, int page, String locale, int atlasWidth,
        int atlasHeight);
    static native CanvasPackTiles readCanvasTitleMenu(AssetManager assets, boolean story, boolean newGame, boolean adFree, String locale,
        int atlasWidth, int atlasHeight, long titleLevel);
    static native void advanceTitleWickman(long titleLevel, float elapsed, float[] geometry);
    static native long openCanvasCredits(float[] layout);
    static native boolean stepCanvasCredits(long handle, float elapsed, float logoWidth, float[] positions);
    static native void closeCanvasCredits(long handle);
    static final int OPTION_PARTICLE_STRIDE = PARTICLE + 1;
    static long openCanvasOptionFlames(GameActivity activity, NativeLevel level, float[] layout) {
        return openCanvasOptionFlames(activity.getAssets(), layout, activity.save.flameSize(),
            level == null ? 0 : level.handle, activity.randomState, activity.particleTime);
    }
    private static native long openCanvasOptionFlames(AssetManager assets, float[] layout, int flameSize,
        long levelHandle, int[] randomState, float particleTime);
    static native boolean restartCanvasOptionFlames(long handle, float[] layout, int flameSize, int[] randomState,
        float particleTime, boolean takeParticleTime);
    static native float canvasOptionParticleTime(long handle);
    static native void stopCanvasOptionFlames(long handle, int[] randomState);
    static native float[] stepCanvasOptionFlames(long handle, float elapsed, int flameSize, float[] buffer);
    static native float closeCanvasOptionFlames(long handle, int[] randomState);
    static native float advanceIdleParticles(long levelHandle, float remainder, int previous, int now, boolean tilt);
    static final int CAMPAIGN_MOVING = 1, CAMPAIGN_READY = 2, CAMPAIGN_RETURNED = 4, CAMPAIGN_CONFIRMED = 8;
    static final int CAMPAIGN_POSE_STRIDE = 7;
    static native long createCanvasCampaignScroll(float[] layout, int focused, float[] scroll);
    static native boolean touchCanvasCampaignScroll(long handle, int phase, int x, int y);
    static native int stepCanvasCampaignScroll(long handle, float elapsed, float[] poses);
    static native boolean deselectCanvasCampaignScroll(long handle);
    static native boolean confirmCanvasCampaignScroll(long handle, int card);
    static native void closeCanvasCampaignScroll(long handle);
    static native int canvasPackFade(float elapsed, float length, float angle, float startAngle);

    static final int TOUCH_IGNITED = 1, TOUCH_PAUSE = 2, TOUCH_TUTORIAL_HIDDEN = 4;
    static final int FRAME_SNAPSHOT = 0, FRAME_BASELINE = 1, FRAME_ADVANCE = 2;
    private static final int FRAME_COPY_SNAPSHOT = 3;
    static final int HUD_HEADER = 6, HUD_SPRITE = 13, HUD_GLYPH = 10;
    static final int HUD_OUTLINE = 5;
    static final int CANVAS_PAUSE = -1, CANVAS_BONUS_WARNING = -2, CANVAS_BONUS_RESULT = -3;
    static final int CANVAS_CAMPAIGN_END = -4;
    static final int CANVAS_RATING = -6, CANVAS_BONUS_RATING = -7, CANVAS_CAMPAIGN_RATING = -8;
    static final int CANVAS_PURCHASE_CONFIRM = -9;
    static final int CANVAS_UNLOCK_MAP = -11;
    private long handle;
    private boolean simulationDisposed;
    private final GameSave save;
    private final int levelIndex;
    private final boolean embedded;
    final String canvasBackground;
    private boolean hasCanvasScene;
    private int canvasSceneOverlay;
    private static int[] borderPieces;
    private static String[] bugTextures;
    final int[] tutorials;
    final int tutorialMask;
    float[] data = new float[4096];
    // Counts and fallback score pose precede sprites and glyph triangles.
    float[] hudGeometry;
    private String hudAtlas;
    private String[] hudAlternateTextures;
    TutorialOutlineLabel[] hudOutlineLabels;
    float[] popupGeometry;

    static final class CanvasMenuLayout {
        static final int SPRITE = 6, USE_TEXTURE_EXTENT = 5, LABEL = 5, BUTTON = 4;
        final int spriteCount;
        final String[] names, controls;
        final float[] geometry, glyphs, hitRects, crops;
        final int[] glyphEnds;
        final int[] tutorialDrawOrder;
        final int[] pressedArtwork;
        final int[] controlDepths;
        final String[] controlSounds;
        boolean animated;
        CanvasCurrencyLabel currency;
        final TutorialOutlineLayer[] outlines;
        StaticLayout[] fallbackLabels;

        CanvasMenuLayout(int spriteCount, String[] names, float[] geometry, float[] glyphs,
                TutorialOutlineLabel[] outlines, String[] controls, float[] hitRects, float[] crops, boolean animated,
                CanvasCurrencyLabel currency, int[] glyphEnds,
                int[] tutorialDrawOrder, int[] pressedArtwork, int[] controlDepths, String[] controlSounds) {
            this.spriteCount = spriteCount;
            this.names = names;
            this.geometry = geometry;
            this.glyphs = glyphs;
            this.controls = controls;
            this.hitRects = hitRects;
            this.crops = crops;
            this.animated = animated;
            this.currency = currency;
            this.glyphEnds = glyphEnds;
            this.tutorialDrawOrder = tutorialDrawOrder;
            this.pressedArtwork = pressedArtwork;
            this.controlDepths = controlDepths;
            this.controlSounds = controlSounds;
            if (outlines == null) {
                this.outlines = null;
            } else {
                ArrayList<TutorialOutlineLayer> layers = new ArrayList<>(outlines.length * 2);
                for (int i = 0; i < outlines.length; ++i) {
                    TutorialOutlineLabel label = outlines[i];
                    if (label == null) continue;
                    layers.add(new TutorialOutlineLayer(label.bounds, label.fill, label.depth, i));
                    if (label.stroke != null)
                        layers.add(new TutorialOutlineLayer(label.bounds, label.stroke, label.depth + 0.1f, i));
                }
                layers.sort(Comparator.comparingDouble((TutorialOutlineLayer layer) -> layer.depth).reversed());
                this.outlines = layers.toArray(new TutorialOutlineLayer[0]);
            }
        }
    }

    static final class CanvasCurrencyLabel {
        final float[] glyphs;
        final TutorialOutlineLabel outline;

        CanvasCurrencyLabel(float[] glyphs, TutorialOutlineLabel outline) {
            this.glyphs = glyphs;
            this.outline = outline;
        }
    }

    static final class TutorialOutlineLayer {
        final RectF bounds;
        final Bitmap bitmap;
        final float depth;
        final int labelIndex;

        TutorialOutlineLayer(RectF bounds, Bitmap bitmap, float depth, int labelIndex) {
            this.bounds = bounds;
            this.bitmap = bitmap;
            this.depth = depth;
            this.labelIndex = labelIndex;
        }
    }

    static final class TutorialOutlineLabel {
        final RectF bounds;
        final Bitmap fill, stroke;
        final float depth;

        TutorialOutlineLabel(float x, float y, float width, float height, float depth, int pixelsWide, int pixelsHigh,
                int[] fill, int[] stroke) {
            bounds = new RectF(x, y, x + width, y + height);
            this.depth = depth;
            this.fill = Bitmap.createBitmap(fill, pixelsWide, pixelsHigh, Bitmap.Config.ARGB_8888);
            this.stroke = stroke == null ? null : Bitmap.createBitmap(stroke, pixelsWide, pixelsHigh, Bitmap.Config.ARGB_8888);
        }
    }

    CanvasMenuLayout canvasMenuLayout(int id, boolean unlockedAdFree, String locale, int atlasWidth, int atlasHeight,
            int navigation, int balance, int award) {
        return loadCanvasMenuLayout(handle, id, unlockedAdFree, locale, atlasWidth, atlasHeight, navigation, balance, award,
            -1, 0, 0, 0, 0);
    }

    CanvasMenuLayout canvasUnlockLayout(boolean unlockedAdFree, String locale, int atlasWidth, int atlasHeight,
            int level, int overlay, float previousScore, float savedScore, float threshold) {
        return loadCanvasMenuLayout(handle, CANVAS_UNLOCK_MAP, unlockedAdFree, locale, atlasWidth, atlasHeight,
            0, 0, 0, level, overlay, previousScore, savedScore, threshold);
    }

    int advanceCanvasUnlock(float elapsed, boolean dismiss, float[] dance) {
        return advanceCanvasUnlockMap(handle, elapsed, dismiss, dance);
    }

    boolean takePendingResultRequest(int page) {
        return takePendingResultRequest(handle, page);
    }

    int[] takeMenuNavigation(int page) {
        return takeMenuNavigation(handle, page);
    }

    long takeFallbackMenuInput(int page) {
        return takeFallbackMenuInput(handle, page);
    }

    void advanceCanvasMenu(CanvasMenuLayout layout, float elapsed, int balance) {
        int updates = advanceCanvasMenuAnimations(handle, elapsed, layout.crops, balance);
        layout.animated = (updates & 1) != 0;
        if ((updates & 2) != 0) layout.currency = readCanvasCurrencyLabel(handle);
    }

    static void playEntranceMusic(GameActivity activity, NativeLevel outgoing, int index, boolean daily, boolean pack,
            int campaignCount, int packCount) {
        String[] tracks = entranceMusic(outgoing == null ? 0 : outgoing.handle, index, daily, pack,
            campaignCount, packCount, activity.randomState);
        for (String track : tracks) activity.playLevelMusic(track);
    }

    NativeLevel(GameActivity activity, boolean timed, RopeGame.Level level, float best,
                boolean pack, int index, int campaignCount, int packCount, float scoreBeforeBonus, boolean tilt,
                boolean daily, int dailyId, String dailyCacheDirectory) {
        save = activity.save;
        embedded = false;
        handle = create(activity.getAssets(), level.layout, level.background, level.bonusLayout,
            level.tutorials, save.tutorialMask(),
            timed, level.time, level.bronze, level.silver, level.gold, best, daily ? 0.0f : save.campaignBest(index),
            level.dark, pack, index, campaignCount, packCount, scoreBeforeBonus, !level.bonus.isEmpty(),
            !tilt, activity.save.flameStyle(), activity.save.flameSize(), activity,
            activity.save.soundVolume(), daily, dailyId, dailyCacheDirectory, activity.randomState, activity.particleTime);
        if (handle == 0) throw new IllegalStateException("Could not create native level");
        try {
            levelIndex = readLevelIndex(handle);
            canvasBackground = readCanvasBackground(handle);
            tutorials = readTutorials(handle);
            int mask = 0;
            for (int tutorial : tutorials) mask |= 1 << tutorial;
            tutorialMask = mask;
            refresh(FRAME_SNAPSHOT, tilt, false);
        } catch (RuntimeException | Error error) {
            close();
            throw error;
        }
    }

    private NativeLevel(GameActivity activity, long titleHandle) {
        save = activity.save;
        embedded = true;
        handle = titleHandle;
        try {
            levelIndex = readLevelIndex(handle);
            canvasBackground = readCanvasBackground(handle);
            tutorials = new int[0];
            tutorialMask = 0;
            activateAudio();
        } catch (RuntimeException | Error error) {
            close();
            throw error;
        }
    }

    static NativeLevel createTitlePreview(GameActivity activity, float best, boolean tilt) {
        long handle = createTitleLevel(activity.getAssets(), activity, best, !tilt, activity.save.flameStyle(),
            activity.save.flameSize(), activity.save.soundVolume(), activity.randomState, activity.particleTime);
        return handle == 0 ? null : new NativeLevel(activity, handle);
    }

    int levelIndex() { return levelIndex; }

    long handle() { return handle; }
    boolean needsFrame() { return data[HEADER - 2] != 0; }
    boolean embeddedFinished() { return embedded && data[3] != 0; }
    boolean isPaused() { return data[HEADER - 1] != 0; }
    int borderRgb() { return (int) data[HEADER - 3]; }
    boolean hasPopups() { return data[9] != 0; }
    static int[] borderPieces() {
        if (borderPieces == null) borderPieces = readBorderPieces();
        return borderPieces;
    }
    static String[] bugTextures() {
        if (bugTextures == null) bugTextures = readBugTextures();
        return bugTextures;
    }
    boolean setPaused(boolean active, boolean fromActivity, boolean unlockAll) {
        return pause(handle, active, fromActivity, unlockAll);
    }
    void requestResume() { requestResume(handle); }

    String hudAtlas() {
        if (hudAtlas == null) hudAtlas = canvasHudAtlas(handle);
        return hudAtlas;
    }

    String hudAlternateTexture(int index) {
        if (hudAlternateTextures == null) hudAlternateTextures = canvasHudAlternateTextures(handle);
        return hudAlternateTextures[index];
    }

    String readHud(int atlasWidth, int atlasHeight, int overlay) {
        if (hudGeometry == null) {
            hudGeometry = new float[HUD_HEADER + 16 * HUD_SPRITE + 64 * HUD_GLYPH];
            hudOutlineLabels = new TutorialOutlineLabel[2];
        }
        String text = readHud(handle, hudGeometry, atlasWidth, atlasHeight, overlay, hudOutlineLabels, false);
        if (hudGeometry[0] < 0) {
            hudGeometry = new float[(int) -hudGeometry[0]];
            readHud(handle, hudGeometry, atlasWidth, atlasHeight, overlay, hudOutlineLabels, true);
        }
        return text;
    }

    void refresh(int action, boolean tilt, boolean canvasScene) {
        refresh(action, tilt, canvasScene, 0);
    }

    void refresh(int action, boolean tilt, boolean canvasScene, long canvasOptionTail) {
        refresh(action, tilt, canvasScene, canvasOptionTail, LevelSurface.GAMEPLAY);
    }

    void refresh(int action, boolean tilt, boolean canvasScene, long canvasOptionTail, int overlay) {
        float campaignBest = action == FRAME_ADVANCE && !embedded ? save.campaignBest(levelIndex) : 0.0f;
        int size = frame(handle, action, tilt, canvasScene, campaignBest, data, canvasOptionTail, overlay);
        if (size > data.length) {
            data = new float[Math.max(size, data.length * 2)];
            frame(handle, FRAME_COPY_SNAPSHOT, tilt, canvasScene, 0.0f, data, 0, overlay);
        }
        hasCanvasScene = canvasScene;
        canvasSceneOverlay = overlay;
    }

    void prepareCanvasScene(boolean tilt, int overlay) {
        if (!hasCanvasScene || canvasSceneOverlay != overlay) refresh(FRAME_SNAPSHOT, tilt, true, 0, overlay);
    }

    int readPopups(int literalWidth, int literalHeight, int numericWidth, int numericHeight) {
        if (popupGeometry == null) popupGeometry = new float[128];
        int size = readPopups(handle, popupGeometry, literalWidth, literalHeight, numericWidth, numericHeight, false);
        if (size > popupGeometry.length) {
            popupGeometry = new float[Math.max(size, popupGeometry.length * 2)];
            size = readPopups(handle, popupGeometry, literalWidth, literalHeight, numericWidth, numericHeight, true);
        }
        return size;
    }

    int sendTouch(int phase, float x, float y, int width, int height, boolean tilt, int overlay,
            boolean canvasLighting) {
        return sendTouch(phase, x, y, width, height, tilt, overlay, canvasLighting, false);
    }

    int sendTouch(int phase, float x, float y, int width, int height, boolean tilt, int overlay,
            boolean canvasLighting, boolean canvasTutorial) {
        return touch(handle, phase, x, y, width, height, tilt, overlay, canvasLighting, canvasTutorial);
    }
    float canvasRotation(boolean tilt) { return visualRotation(handle, tilt); }
    boolean sampleAcceleration(float x, float y, float z, int orientation) { return accelerometer(handle, x, y, z, orientation); }
    void resetControlInput() { resetControlInput(handle); }
    float bonusTotal() { return bonusTotal(handle); }
    String[] bonusTextValues() { return bonusTextValues(handle); }

    int flameAward(float previousBest) {
        return flameAward(handle, previousBest);
    }

    void activateAudio() { activateAudio(handle); }
    void updateEffectsVolume(float gain) { updateEffectsVolume(handle, gain); }
    void updateFlameOptions(int style, int size) { updateFlameOptions(handle, style, size); }
    int nextWickmanVoice() { return nextWickmanVoice(handle); }
    void setDailyRating(int rating) { setDailyRating(handle, rating); }
    int syncTutorialDismissals(int mask, int messages) { return syncTutorialDismissals(handle, mask & tutorialMask, messages); }
    void prepareResultMusic() { prepareResultMusic(handle); }
    long takeSettlement() { return takeSettlementNative(handle); }
    void playResultMusic(boolean campaignEnded) { playResultMusic(handle, campaignEnded); }
    void disposeSimulation(GameActivity activity) {
        if (handle == 0 || simulationDisposed) return;
        simulationDisposed = true;
        activity.particleTime = disposeSimulation(handle, activity.randomState);
    }

    @Override public void close() {
        if (handle != 0) {
            destroy(handle);
            handle = 0;
        }
    }

    private static native String[] entranceMusic(long outgoing, int index, boolean daily, boolean pack,
        int campaignCount, int packCount, int[] randomState);
    private static native long create(AssetManager assets, String layout, String background, String bonusLayout,
        int[] tutorialIds, int seenTutorials,
        boolean timed, float time,
        float bronze, float silver, float gold, float best, float campaignBest, boolean dark, boolean pack, int index,
        int campaignCount, int packCount, float scoreBeforeBonus, boolean hasBonusLayout, boolean dragControls,
        int flameStyle, int flameSize, GameActivity activity, float masterEffects,
        boolean daily, int dailyId, String directory, int[] randomState, float particleTime);
    private static native long createTitleLevel(AssetManager assets, GameActivity activity, float best, boolean dragControls, int flameStyle,
        int flameSize, float masterEffects, int[] randomState, float particleTime);
    private static native void destroy(long handle);
    private static native int readLevelIndex(long handle);
    private static native String readCanvasBackground(long handle);
    private static native int[] readTutorials(long handle);
    private static native int[] readBorderPieces();
    private static native float disposeSimulation(long handle, int[] randomState);
    private static native boolean pause(long handle, boolean active, boolean fromActivity, boolean unlockAll);
    private static native void requestResume(long handle);
    private static native int touch(long handle, int phase, float x, float y, int width, int height, boolean tilt,
        int overlay, boolean canvasLighting, boolean canvasTutorial);
    static native float[] readLightStyle();
    private static native String[] readBugTextures();
    private static native float visualRotation(long handle, boolean tilt);
    private static native void resetControlInput(long handle);
    private static native boolean accelerometer(long handle, float x, float y, float z, int orientation);
    private static native int frame(long handle, int action, boolean tilt, boolean canvasScene,
        float campaignBest, float[] output, long canvasOptionTail, int overlay);
    private static native String canvasHudAtlas(long handle);
    private static native String[] canvasHudAlternateTextures(long handle);
    private static native String readHud(long handle, float[] geometry, int atlasWidth, int atlasHeight, int overlay,
        TutorialOutlineLabel[] outlines, boolean copyPrepared);
    private static native CanvasMenuLayout loadCanvasMenuLayout(long handle, int id, boolean unlockedAdFree,
        String locale, int atlasWidth, int atlasHeight, int navigation, int balance, int award,
        int unlockIndex, int unlockOverlay, float previousScore, float savedScore, float threshold);
    private static native int advanceCanvasUnlockMap(long handle, float elapsed, boolean dismiss, float[] dance);
    private static native boolean takePendingResultRequest(long handle, int page);
    private static native int[] takeMenuNavigation(long handle, int page);
    private static native long takeFallbackMenuInput(long handle, int page);
    private static native int advanceCanvasMenuAnimations(long handle, float elapsed, float[] crops, int balance);
    private static native CanvasCurrencyLabel readCanvasCurrencyLabel(long handle);
    private static native int readPopups(long handle, float[] geometry,
        int literalWidth, int literalHeight, int numericWidth, int numericHeight, boolean copyPrepared);
    long navigation(int action) {
        return resolveNavigation(handle, action);
    }
    private static native long resolveNavigation(long level, int action);
    static native int selectionPage(int index, boolean pack);
    private static native void activateAudio(long handle);
    private static native void updateEffectsVolume(long handle, float gain);
    private static native void updateFlameOptions(long handle, int style, int size);
    private static native int nextWickmanVoice(long handle);
    private static native void setDailyRating(long handle, int rating);
    private static native int syncTutorialDismissals(long handle, int mask, int messages);
    private static native void prepareResultMusic(long handle);
    private static native long takeSettlementNative(long handle);
    private static native void playResultMusic(long handle, boolean campaignEnded);
    private static native float bonusTotal(long handle);
    private static native String[] bonusTextValues(long handle);
    private static native int flameAward(long handle, float previousBest);
}
