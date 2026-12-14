package local.burntherope.revived;

import android.app.AlertDialog;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.graphics.BitmapShader;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.LightingColorFilter;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffXfermode;
import android.graphics.RadialGradient;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.RuntimeShader;
import android.graphics.Shader;
import android.graphics.Typeface;
import android.os.Build;
import android.os.SystemClock;
import android.text.Layout;
import android.text.StaticLayout;
import android.text.TextPaint;
import android.util.Log;
import android.util.LruCache;
import android.util.SparseArray;
import android.view.Choreographer;
import android.view.MotionEvent;
import android.view.View;
import java.io.File;
import java.io.IOException;
import java.io.InputStream;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.BitSet;
import java.util.HashMap;
import java.util.IdentityHashMap;
import java.util.List;
import java.util.Map;

final class GameView extends View {
    private static final int MENU_CONTINUE = 1, MENU_REPLAY = 2, MENU_LEAVE = 4,
        MENU_NEXT = 16, MENU_PREVIOUS = 32, MENU_START_BONUS = 64, MENU_COMPLETE_BONUS = 128;
    private static final int MENU_COMPLETE_CAMPAIGN = 1 << 12;
    private static final int MENU_WORLDS = 1 << 15, MENU_UNLOCK_SOUND = 1 << 16;
    private static final int MENU_TUTORIAL_HIDDEN = 1 << 17;
    private static final int MENU_PURCHASE_NEXT = 1 << 18;
    private static final int MENU_TITLE = 1 << 19;
    private static final int MENU_RESULT_MENU_READY = 1 << 20;
    private static final int MENU_NAVIGATION = MENU_REPLAY | MENU_LEAVE | MENU_NEXT | MENU_PREVIOUS |
        MENU_WORLDS | MENU_PURCHASE_NEXT | MENU_TITLE;
    private static final int SELECT_LEVEL_MENU = 2;
    private static final int UNLOCK_MAP_CONTROL = -2;
    private static final int CARD_DIM = 1, CARD_BADGE = 2, CARD_PRICE = 4, CARD_BONUS = 8, CARD_BADGE_SHIFT = 4;
    private static final int CAMPAIGN_EXIT = -1, CAMPAIGN_ENTER = -2;
    private static final int AUTHORED_HELP_MENU = -3;
    private static final int AUTHORED_OPTIONS_MENU = -4;
    private static final int AUTHORED_TITLE_MENU = -5, AUTHORED_STORY_MENU = -6;
    private static final int RATING_PREVIOUS = 1, RATING_NEXT = 2, RATING_BUY_NEXT = 4;
    private static final int MENU_START_MUSIC = 1 << 13;
    private static final int PAPER = 0xffffe2a0, GOLD = 0xffffc94e, BLACK = 0xff221106;
    private static final String[] WORLDS = {"火山坑", "原木垛", "码头", "屋外", "车轮", "厂房", "小屋"};
    private static final String[] BACKDROPS = {"firepit", "logs", "doc", "outhouse", "wheel", "shed", "cottage"};
    private static final String[] TRACKS = {"Music1", "Music2", "Music3", "Music4", "music5"};
    private static final String[] INSECT_COLORS = {"yellow", "red", "pink", "purple", "lightgreen",
        "lightblue", "darkgreen", "darkblue", "yellow", "darkblue"};
    private static final String[] HELP = {
        "点击绳子点火。火苗沿着向上的绳子燃烧。选一个低处点火，然后随火苗转动，让前方的绳子保持向上。",
        "烧掉蚂蚁会改变火苗的颜色。带颜色的绳子需要同色火苗。火焰虫会点燃附近的绳子。",
        "用同色火苗烧掉甲虫才能得分。蜘蛛可以搭桥。放电虫会在同色伙伴处点火。喷水虫会熄灭一束火苗。"
    };
    private static final PorterDuffXfermode ERASE = new PorterDuffXfermode(PorterDuff.Mode.DST_OUT);
    private static final PorterDuffXfermode ADD = new PorterDuffXfermode(PorterDuff.Mode.ADD);
    private final GameActivity activity;
    private final GameText labels;
    private final RopeGame.Level[][] levels;
    private final Paint paint = new Paint(Paint.ANTI_ALIAS_FLAG | Paint.FILTER_BITMAP_FLAG);
    private Paint borderPaint;
    private int borderRgb = 0xffffff;
    private LevelLighting levelLighting;
    private LevelImage levelLightingImage;
    private final Map<String, Bitmap> images = new HashMap<>();
    private final Map<String, LevelImage> levelImages = new HashMap<>();
    private final Map<String, LevelImage> highResolutionLevelImages = new HashMap<>();
    private final Map<String, LevelImage> authoredLevelImages = new HashMap<>();
    private final Map<String, LevelImage> authoredHighResolutionLevelImages = new HashMap<>();
    private final List<Button> buttons = new ArrayList<>();
    private final Path unburned = new Path(), charred = new Path();
    private final Path[] colors = new Path[RopeGame.INK.length];
    private BitmapShader[] ropeRows;
    private Bitmap missingTexture;
    private BitmapShader missingSpriteShader;
    private LevelImage nativeBackgroundImage;
    private LevelImage checkedWebCap;
    private boolean webCapNeedsRepeat;
    private BitmapShader nativeBackgroundAtlas;
    private final LruCache<Integer, LightingColorFilter> spriteTints = new LruCache<>(128);
    private static final String[] PARTICLE_IMAGES = {"ParticleTexture", "particle_spots", "particle_elec",
        "particle_firefly", "particle_glowdot", "particle_smoke2", "particle_bubble"};
    private final ParticleTexture[] particleTextures = new ParticleTexture[PARTICLE_IMAGES.length];
    private static final String[] HUD_IMAGES = {"bar_sheet", "pause", "tutorial_sheet01"};
    private final Rect source = new Rect();
    private final RectF dest = new RectF();
    private final Matrix canvasMapBlurTransform = new Matrix();
    private final Matrix hudGlyphTransform = new Matrix();
    private final float[] hudGlyphBasis = {1, 0, 0, 0, 1, 0, 0, 0, 1};
    private final Map<Bitmap, BitmapShader> glyphAtlases = new IdentityHashMap<>();
    private final SparseArray<HudSlice> hudSlices = new SparseArray<>();
    private final Typeface font = Typeface.create("sans-serif-condensed", Typeface.BOLD);
    private final GameText.SettingsLabels settingsLabels;
    private final Button touchModeButton = new Button(104, 312, 100, 32, () -> setTiltControls(false));
    private final Button tiltModeButton = new Button(208, 312, 100, 32, () -> setTiltControls(true));
    private Canvas canvas;
    private String screen = "title";
    private String settingsReturn = "title";
    private int group, page, index, helpPage, resultMedal;
    private String helpReturn = "title";
    private int dailyId, dailyRow;
    private String dailyCacheDirectory;
    private float dailyBest;
    private RopeGame.Level dailyLevel;
    private RopeGame game;
    private NativeLevel nativeLevel;
    private RopeGame.Level level;
    private boolean bonus, paused, tilt, pressed, moved, ignoreGesture;
    private boolean resultHandled, resultMusicPending, resultMenuReady;
    private boolean activitySuspended;
    private final ArrayDeque<Runnable> pendingLevelNavigation = new ArrayDeque<>();
    private Runnable levelMenuAfterLoad;
    private boolean ratingAfterBonus;
    private String[] bonusResultText;
    private int dailyRating;
    private boolean dailyRatingFeedbackPending;
    private Runnable canvasResultRequest;
    private boolean canvasBonusPending;
    private int canvasRatingNavigation = -1;
    private boolean canvasPurchaseOpen, canvasPurchaseAffordable;
    private int canvasPackPurchaseIndex = -1;
    private boolean[] canvasLevelPlayable;
    private NativeLevel.CanvasPackTiles canvasPackTiles;
    private Button[] canvasPackButtons;
    private Button[] canvasCampaignButtons;
    private CanvasCampaignCard[] canvasCampaignDrawCards;
    private long[] canvasCampaignDrawOrder;
    private int[] canvasCampaignStates;
    private int[] canvasCampaignCardLayers;
    private int canvasCampaignPriceRow = -1;
    private int canvasCampaignSelection = -1;
    private long canvasCampaignScroll, canvasCampaignScrollTick;
    private boolean canvasCampaignExiting;
    private boolean canvasCampaignEntering, canvasCampaignEntryAttempted;
    private final Button canvasCampaignBack = new Button(5, 435, 42, 42, () -> {
        if (canvasCampaignSelection < 0) {
            if (canvasCampaignExiting) return;
            if (!beginCanvasCampaignTransition(CAMPAIGN_EXIT, page * levelsPerPage(false), canvasCampaignStates.length))
                show("worlds");
        }
        else if (canvasCampaignScroll != 0) {
            if (NativeLevel.deselectCanvasCampaignScroll(canvasCampaignScroll)) startCanvasCampaignAnimation();
        } else {
            closeCanvasCampaignScroll();
            invalidate();
        }
    });
    private float[] canvasCampaignCardPoses;
    private LevelImage canvasMapBlurImage, canvasMapBlurSource;
    private BitmapShader canvasMapBlurShader;
    private float[] canvasMapBlurGeometry;
    private int canvasMapBlurOffset;
    private final RectF canvasMapBlurBounds = new RectF();
    private int canvasCampaignFrame, canvasCampaignLoadEntry = -1;
    private boolean canvasCampaignDragging, canvasCampaignScrollDirty;
    private boolean canvasCampaignLoadPosted;
    private boolean canvasPackLayoutRead;
    private NativeLevel titlePreview;
    private boolean titlePreviewAttempted, titlePreviewNeedsBaseline;
    private long titleMenuTick;
    private int titleCompletionRow = -1;
    private boolean titleCompletionQueued;
    private static final int OPTIONS = 0, ERASE_CONFIRMATION = 1, CREDITS = 2;
    private int canvasOptionsPage;
    private long canvasCredits, canvasCreditsTick;
    private float[] canvasCreditsPositions;
    private LevelImage canvasCreditsLogo;
    private float canvasCreditsLogoWidth, canvasCreditsLogoHeight;
    private boolean canvasCreditsFinished;
    private long canvasOptionFlames, canvasOptionFlamesTick;
    private boolean canvasOptionFlamesOwnsTime;
    private long idleParticleTick = -1;
    private boolean idleParticleFramePending;
    private boolean idleParticleFramesAvailable = true;
    private final Choreographer.FrameCallback idleParticleFrame = this::advanceIdleParticleFrame;
    private float[] canvasOptionFlameFrame;
    private boolean canvasOptionFlamesEmitting, canvasOptionFlamesDrawn;
    private CanvasPackNavigation canvasPackNavigation;
    private int canvasWorldZoomItem = -1;
    private float canvasWorldZoomStart;
    private final float[] canvasWorldZoomPose = new float[5];
    private float canvasWorldElapsed;
    private long canvasWorldLastFrame;
    private boolean canvasWorldTutorialVisible;
    private int canvasPurchaseHover;
    private boolean campaignEnding, endingAcknowledged;
    private float scoreBeforeBonus;
    private float previousBestForResult;
    private int flameAward;
    private float angle, touchX, touchY, lastTouchAngle, gravityX, gravityY = -1, stageScale = 1;
    private final Matrix canvasStageTransform = new Matrix();
    private int dx, dy, canvasStageTop, stageWidth, stageHeight;
    private long lastFrame;
    private StaticLayout tutorialPanel;
    private int canvasMenuId = Integer.MIN_VALUE;
    private int canvasMenuTutorialMask;
    private boolean canvasMenuUnlocked;
    private long canvasMenuTick;
    private int canvasMenuBalance;
    private NativeLevel.CanvasMenuLayout canvasMenu;
    private Button[] canvasMenuButtons;
    private NativeLevel.CanvasMenuLayout canvasPurchaseLayout;
    private int nativeResultClickPage = LevelSurface.GAMEPLAY;
    private NativeLevel.CanvasMenuLayout canvasUnlockLayout;
    private float[] canvasUnlockDance;
    private long canvasUnlockTick;
    private int canvasUnlockFrame;
    private boolean canvasUnlockChecked, canvasUnlockDismiss, levelUnlockSoundPlayed;
    private boolean canvasUnlockPressed, canvasUnlockInside;
    private Button canvasUnlockMenuButton, canvasUnlockButton;
    private int canvasUnlockCurrencyIcon = -1;
    private int dismissedTutorials;
    private boolean canvasTutorialGesture;
    private Button canvasOverlayTouch;
    private NativeLevel.CanvasMenuLayout canvasMenuTouchLayout;
    private boolean canvasMenuMultiplePress;
    private CanvasMenuRelease canvasMenuRelease;
    private int canvasOverlayPage;
    private boolean canvasMenuTouchCancelled;

    private static final class Button {
        final RectF bounds;
        final Runnable action;
        final boolean nativeHit;
        final int controlIndex;
        NativeLevel.CanvasMenuLayout pressLayout;
        NativeLevel.CanvasMenuLayout menuLayout;
        boolean menuInside, menuHeld, menuAvailable;
        Button(float x, float y, float width, float height, Runnable action) {
            this(x, y, width, height, false, action);
        }
        Button(float x, float y, float width, float height, boolean nativeHit, Runnable action) {
            this(x, y, width, height, nativeHit, -1, action);
        }
        Button(float x, float y, float width, float height, boolean nativeHit, int controlIndex, Runnable action) {
            bounds = new RectF(x, y, x + width, y + height);
            this.nativeHit = nativeHit;
            this.controlIndex = controlIndex;
            this.action = action;
        }

        boolean contains(float x, float y) {
            if (menuLayout != null) {
                x = (int) x;
                y = (int) y;
            }
            return nativeHit ? bounds.left <= x && x <= bounds.right && bounds.top <= y && y <= bounds.bottom
                : bounds.contains(x, y);
        }
    }

    private static final class CanvasPackNavigation {
        String destination;
        float elapsed, loadAt, fadeAt, fadeLength, angle, startAngle;
        float inputAt = -1;
        long lastFrame;
        boolean dispatching, ignoreInput;
    }

    private static final class CanvasCampaignCard {
        float x, y, width, height, scaleX, scaleY, cropWidth, cropHeight;
        float accessoryPositionScaleX, accessoryPositionScaleY;
        int item, layers;
        boolean darken;
    }

    GameView(GameActivity activity, RopeGame.Level[][] levels) {
        super(activity);
        this.activity = activity;
        this.levels = levels;
        labels = new GameText(activity);
        settingsLabels = GameText.settingsLabels(activity);
        tilt = activity.hasTilt() && !activity.save.drag();
        paint.setTypeface(font);
        for (int i = 0; i < colors.length; i++) colors[i] = new Path();
        setFocusable(true);
        setContentDescription("Burn the Rope 烧绳子");
    }

    private Bitmap bitmap(String name) {
        if (images.containsKey(name)) return images.get(name);
        Bitmap result = readBitmap("gfx/" + name);
        images.put(name, result);
        return result;
    }

    private Bitmap readBitmap(String path) {
        return readBitmap(path, null);
    }

    private Bitmap readBitmap(String path, BitmapFactory.Options options) {
        try (InputStream stream = activity.getAssets().open(path + ".png")) {
            return BitmapFactory.decodeStream(stream, null, options);
        } catch (IOException e) {
            Log.w("BurnTheRope", "Missing image " + path, e);
            return null;
        }
    }

    private static final class LevelImage {
        final Bitmap bitmap;
        final String assetPath;
        final int pixelScale;
        final int logicalWidth, logicalHeight;
        BitmapShader atlas;
        Shader straightAtlas;

        LevelImage(Bitmap bitmap, String assetPath, int pixelScale) {
            this.bitmap = bitmap;
            this.assetPath = assetPath;
            this.pixelScale = pixelScale;
            logicalWidth = bitmap == null ? 0 : bitmap.getWidth() / pixelScale;
            logicalHeight = bitmap == null ? 0 : bitmap.getHeight() / pixelScale;
        }
    }

    private LevelImage levelImage(String name) {
        return levelImage(name, false);
    }

    private LevelImage levelImage(String name, boolean authoredPath) {
        // Match androidUsesHighResolution and TextureImage's fallback to the base asset.
        if (stageScale >= 1.5f) {
            Map<String, LevelImage> cache = authoredPath ? authoredHighResolutionLevelImages : highResolutionLevelImages;
            LevelImage selected = cache.get(name);
            if (selected != null) return selected;
            Bitmap highResolution = null;
            String highPath = (authoredPath ? name : "gfx/" + name) + "@2x";
            try (InputStream stream = activity.getAssets().open(highPath + ".png")) {
                highResolution = BitmapFactory.decodeStream(stream);
            } catch (IOException ignored) {
                // Many original assets have only a base image.
            }
            selected = highResolution == null ? baseLevelImage(name, authoredPath) : new LevelImage(highResolution, highPath, 2);
            cache.put(name, selected);
            return selected;
        }
        return baseLevelImage(name, authoredPath);
    }

    private LevelImage baseLevelImage(String name, boolean authoredPath) {
        Map<String, LevelImage> cache = authoredPath ? authoredLevelImages : levelImages;
        LevelImage selected = cache.get(name);
        if (selected == null) {
            String path = authoredPath ? name : "gfx/" + name;
            selected = new LevelImage(authoredPath ? readBitmap(name) : bitmap(name), path, 1);
            cache.put(name, selected);
        }
        return selected;
    }

    private void sprite(String name, float x, float y, float w, float h) {
        drawSprite(bitmap(name), x, y, w, h);
    }

    private void drawSprite(Bitmap image, float x, float y, float w, float h) {
        if (image == null) return;
        dest.set(x, y, x+w, y+h);
        canvas.drawBitmap(image, null, dest, paint);
    }

    private void crop(String name, int x, int y, int w, int h, float a, float b, float c, float d) {
        Bitmap bitmap = bitmap(name);
        if (bitmap == null) return;
        source.set(x, y, x+w, y+h);
        dest.set(a, b, a+c, b+d);
        canvas.drawBitmap(bitmap, source, dest, paint);
    }

    private void text(String value, float x, float y, float size, int color) {
        paint.setTextAlign(Paint.Align.CENTER);
        paint.setTextSize(size);
        paint.setStyle(Paint.Style.FILL);
        paint.setShadowLayer(1.7f, 0, 1.2f, BLACK);
        paint.setColor(color);
        canvas.drawText(value, x, y, paint);
        paint.clearShadowLayer();
        paint.setColor(Color.WHITE);
    }

    private void paragraph(String value, int x, float y, int maxWidth, int size, float spacing) {
        paint.setTextSize(size);
        StringBuilder line = new StringBuilder();
        for (int i = 0; i < value.length(); i++) {
            if (paint.measureText(line.toString() + value.charAt(i)) > maxWidth) {
                text(line.toString(), x, y, size, PAPER);
                y += spacing;
                line.setLength(0);
            }
            line.append(value.charAt(i));
        }
        if (line.length() > 0) text(line.toString(), x, y, size, PAPER);
    }

    private void rect(float x, float y, float w, float h, float r, int color) {
        paint.setColor(color);
        canvas.drawRoundRect(x, y, x+w, y+h, r, r, paint);
        paint.setColor(Color.WHITE);
    }

    private void panel(float x, float y, float w, float h) {
        rect(x, y+3, w, h, 8, 0xb31d110a);
        rect(x, y, w, h, 8, 0xffa66c38);
        rect(x+2, y+2, w-4, h-4, 6, 0xf2391d13);
    }

    private void button(String label, int x, int y, int w, int h, Runnable action) {
        sprite("frame", x, y, w, h);
        float size = h >= 38 ? 18 : 14;
        paint.setTextSize(size);
        float width = paint.measureText(label);
        text(label, x+w/2f, y+h/2f+6, width > w-16 ? size*(w-16)/width : size, GOLD);
        buttons.add(new Button(x, y, w, h, action));
    }

    private void icon(String asset, int x, int y, int size, Runnable action) {
        sprite(asset, x, y, size, size);
        buttons.add(new Button(x-5, y-5, size+10, size+10, action));
    }

    private void medal(int value, float x, float y, int size) {
        if (value < 1) return;
        int item = Math.min(value, 3) - 1;
        crop("medal_sheet", item % 2 * 128, item / 2 * 128, 128, 128, x, y, size, size);
    }

    @Override protected void onSizeChanged(int width, int height, int oldWidth, int oldHeight) {
        super.onSizeChanged(width, height, oldWidth, oldHeight);
        // Match the original Android viewport's integer extent and centered origin.
        stageScale = Math.min(width / 320f, height / 480f);
        stageWidth = (int) (320 * stageScale);
        stageHeight = (int) (480 * stageScale);
        dx = (width - stageWidth) / 2;
        dy = (height - stageHeight) / 2;
        // GLES measures its integer viewport from the bottom. Touch retains the original uniform scale.
        canvasStageTop = height - stageHeight - dy;
        canvasStageTransform.setScale(stageWidth / 320f, stageHeight / 480f);
        canvasStageTransform.postTranslate(dx, canvasStageTop);
    }

    @Override protected void onDraw(Canvas target) {
        super.onDraw(target);
        canvas = target;
        boolean drawOnCanvas = !screen.equals("play") || !activity.levelSurfaceReady() ||
            canvasUnlockLayout != null;
        if (drawOnCanvas) {
            boolean blackBackground = screen.equals("play") || screen.equals("title") || screen.equals("settings");
            canvas.drawColor(blackBackground ? Color.BLACK : 0xff1a100a);
        }
        buttons.clear();
        if (stageWidth <= 0 || stageHeight <= 0) return;
        canvas.save();
        canvas.clipRect(dx, canvasStageTop, dx + stageWidth, canvasStageTop + stageHeight);
        canvas.concat(canvasStageTransform);
        canvasOptionFlamesDrawn = false;
        if (screen.equals("settings") && canvasOptionsPage == OPTIONS && !canvasOptionFlamesEmitting &&
                readCanvasPackPage(AUTHORED_OPTIONS_MENU)) startCanvasOptionFlames();
        if (!screen.equals("title") || titlePreview == null) advanceCanvasOptionFlames();
        switch (screen) {
            case "title": title(); break;
            case "story": story(); break;
            case "worlds": worlds(); break;
            case "packs": drawCanvasPackSelector(); break;
            case "daily": drawCanvasDailyMenu(); break;
            case "levels": select(); break;
            case "play":
                playfield(drawOnCanvas);
                break;
            case "settings": settings(); break;
            case "help": help(); break;
            default: break;
        }
        if (!canvasOptionFlamesDrawn) drawCanvasOptionFlames(Float.NaN);
        if (canvasPackNavigation != null) advanceCanvasPackNavigation();
        canvas.restore();
        updateIdleParticleFrames();
    }

    private boolean canAdvanceIdleParticles() {
        if (!idleParticleFramesAvailable || activitySuspended || !isAttachedToWindow() || !isShown() ||
                getWindowVisibility() != VISIBLE || stageWidth <= 0 || stageHeight <= 0 ||
                canvasOptionFlamesOwnsTime || canvasBonusPending)
            return false;
        if (screen.equals("title") && titlePreview != null) return false;
        if (paused && (nativeLevel != null || game != null)) return false;
        return nativeLevel == null || (screen.equals("play") &&
            lastFrame == 0 && !nativeLevel.needsFrame());
    }

    private void updateIdleParticleFrames() {
        if (!canAdvanceIdleParticles()) {
            stopIdleParticleFrames();
            return;
        }
        if (idleParticleFramePending) return;
        if (idleParticleTick < 0) idleParticleTick = SystemClock.uptimeMillis();
        postIdleParticleFrame();
    }

    private void postIdleParticleFrame() {
        idleParticleFramePending = true;
        Choreographer.getInstance().postFrameCallback(idleParticleFrame);
    }

    private void stopIdleParticleFrames() {
        idleParticleTick = -1;
        if (!idleParticleFramePending) return;
        Choreographer.getInstance().removeFrameCallback(idleParticleFrame);
        idleParticleFramePending = false;
    }

    private void advanceIdleParticleFrame(long frameTimeNanos) {
        idleParticleFramePending = false;
        if (!canAdvanceIdleParticles()) {
            idleParticleTick = -1;
            return;
        }
        long now = SystemClock.uptimeMillis();
        try {
            activity.particleTime = NativeLevel.advanceIdleParticles(nativeLevel == null ? 0 : nativeLevel.handle(),
                activity.particleTime, (int) idleParticleTick, (int) now, tilt);
        } catch (LinkageError error) {
            idleParticleFramesAvailable = false;
            idleParticleTick = -1;
            return;
        }
        idleParticleTick = now;
        postIdleParticleFrame();
    }

    @Override protected void onDetachedFromWindow() {
        stopIdleParticleFrames();
        super.onDetachedFromWindow();
    }

    @Override protected void onWindowVisibilityChanged(int visibility) {
        super.onWindowVisibilityChanged(visibility);
        if (visibility == VISIBLE) updateIdleParticleFrames();
        else stopIdleParticleFrames();
    }

    private void title() {
        drawTitlePreview();
        boolean authored = readCanvasPackPage(AUTHORED_TITLE_MENU);
        if (authored) {
            if (titlePreview != null && !activitySuspended) {
                long now = SystemClock.uptimeMillis();
                float elapsed = titleMenuTick == 0 ? 0 : (now - titleMenuTick) * 0.001f;
                titleMenuTick = now;
                NativeLevel.advanceTitleWickman(titlePreview.handle(), elapsed, canvasPackTiles.geometry);
            }
            drawCanvasPackTiles(0, 0);
        } else {
            crop("burn_logo", 5, 213, 312, 263, 29, 32, 262, 221);
            button("开始游戏", 65, 273, 190, 52, () -> show("worlds"));
        }
        button("玩法说明", 12, 436, 92, 35, () -> openHelp("title"));
        icon("options", 279, 437, 32, () -> openSettings("title"));
        if (authored && titlePreview != null && titlePreview.embeddedFinished() &&
                titleCompletionRow >= 0 && !titleCompletionQueued && !activitySuspended) {
            titleCompletionQueued = true;
            navigateCanvasPack(titleCompletionRow);
        }
    }

    private void story() {
        if (readCanvasPackPage(AUTHORED_STORY_MENU)) drawCanvasPackTiles(0, 0);
        else {
            sprite("story", 0, 0, 320, 480);
            buttons.add(new Button(0, 0, 320, 480, () -> loadCanvasStoryLevel(0, null)));
        }
    }

    private void drawTitlePreview() {
        if (!titlePreviewAttempted && !activitySuspended) {
            titlePreviewAttempted = true;
            try {
                if (canvasOptionFlamesOwnsTime && canvasOptionFlameFrame != null)
                    activity.particleTime = NativeLevel.canvasOptionParticleTime(canvasOptionFlames);
                titlePreview = NativeLevel.createTitlePreview(activity, activity.save.titleScore(false), tilt);
                if (titlePreview != null && canvasOptionFlameFrame != null) canvasOptionFlamesOwnsTime = false;
                titlePreviewNeedsBaseline = true;
            } catch (LinkageError | RuntimeException error) {
                android.util.Log.w("BurnTheRope", "Cannot open the original title level", error);
            }
        }
        if (titlePreview == null) {
            sprite("titlescreen", 0, 0, 320, 480);
            return;
        }
        if (!activitySuspended) {
            long tail = canvasOptionFlameFrame == null ? 0 : canvasOptionFlames;
            if (tail != 0) canvasOptionFlamesTick = SystemClock.uptimeMillis();
            titlePreview.refresh(titlePreviewNeedsBaseline ? NativeLevel.FRAME_BASELINE : NativeLevel.FRAME_ADVANCE,
                tilt, true, tail);
            titlePreviewNeedsBaseline = false;
            if (tail != 0) readCanvasOptionFlameFrame(0.0f);
            if (titlePreview.needsFrame() || canvasOptionFlameFrame != null) postInvalidateOnAnimation();
        }
        drawNativeLevelBackground(titlePreview.canvasBackground);
        drawNativeLevel(titlePreview.data);
        drawNativeLighting(titlePreview.data);
        drawNativePopups(titlePreview);
        drawNativeHud(titlePreview, LevelSurface.GAMEPLAY);
    }

    private void drawNativeLevelBackground(String asset) {
        if (asset.isEmpty() || asset.equals("__BUILTIN__WHITE_TEXTURE")) {
            rect(0, 0, 4, 4, 0, Color.WHITE);
            return;
        }
        LevelImage selected = levelImage(asset, true);
        Bitmap image = selected.bitmap;
        if (image == null) {
            drawSprite(missingTexture(), 0, 0, 4, 4);
            return;
        }
        int pixels = selected.pixelScale;
        int width = image.getWidth() / pixels, height = image.getHeight() / pixels;
        if (nativeBackgroundImage != selected) {
            nativeBackgroundAtlas = createLevelAtlas(image);
            nativeBackgroundImage = selected;
        }
        int restore = -1;
        if (pixels != 1) {
            restore = canvas.save();
            canvas.scale(1.0f / pixels, 1.0f / pixels);
        }
        paint.setShader(nativeBackgroundAtlas);
        canvas.drawRect(0, 0, width * pixels, height * pixels, paint);
        paint.setShader(null);
        if (restore != -1) canvas.restoreToCount(restore);
    }

    private void heading(String title, Runnable back) {
        sprite("background", 0, 0, 320, 480);
        sprite("frame", 61, 19, 198, 47);
        text(title, 160, 48, 21, GOLD);
        icon("back", 21, 30, 26, back);
    }

    private void worlds() {
        if (readCanvasPackPage(-2)) {
            if (!activitySuspended && canvasWorldElapsed < 0.2f) {
                long now = SystemClock.uptimeMillis();
                if (canvasWorldLastFrame != 0) canvasWorldElapsed += (now - canvasWorldLastFrame) * 0.001f;
                canvasWorldLastFrame = now;
                if (canvasWorldElapsed < 0.2f) postInvalidateOnAnimation();
            }
            drawCanvasPackTiles(0, 0);
            return;
        }
        heading("选择区域", () -> show("title"));
        for (int i = 0; i < WORLDS.length; i++) {
            final int world = i;
            int x = 23 + i % 2 * 141, y = 83 + i / 2 * 84;
            panel(x, y, 133, 75);
            canvas.save();
            canvas.clipRect(x+3, y+3, x+130, y+72);
            sprite("bg_" + BACKDROPS[i] + "01", x+3, y-48, 127, 190);
            rect(x+3, y+46, 127, 26, 0, 0xdb281710);
            canvas.restore();
            sprite("sign" + (i+1), x+9, y+9, 29, 29);
            text(WORLDS[i], x+66, y+64, 15, GOLD);
            buttons.add(new Button(x, y, 133, 75, () -> openLevels(0, world)));
        }
        int x = 164, y = 335;
        panel(x, y, 133, 75);
        sprite("bonus_BG01", x+3, y+3, 127, 68);
        rect(x+3, y+46, 127, 26, 0, 0xdb281710);
        text("附加关卡", x+66, y+64, 15, GOLD);
        buttons.add(new Button(x, y, 133, 75, () -> show("packs")));
        text("原版关卡 112  •  历史谜题 120", 160, 452, 13, PAPER);
    }

    private void openLevels(int group, int page) {
        openLevels(group, page, true);
    }

    private void openLevels(int group, int page, boolean playMenuMusic) {
        this.group = group;
        this.page = page;
        show("levels", playMenuMusic);
        if (group == 0) activity.openNativeStage(page + 1);
        else activity.openNativePackPage(page + 1);
    }

    private static int levelsPerPage(boolean pack) {
        return pack ? 30 : 16;
    }

    private void showLevelSelection() {
        showLevelSelection(group, index, true);
    }

    private void showLevelSelection(int group, int index, boolean playMenuMusic) {
        if (group == 2) {
            this.group = group;
            openDailyMenu(null, playMenuMusic);
            return;
        }
        boolean pack = group == 1;
        int selection = nativeLevel == null ? index / levelsPerPage(pack) + 1 : NativeLevel.selectionPage(index, pack);
        openLevels(group, selection - 1, playMenuMusic);
    }

    private void select() {
        boolean pack = group == 1;
        int perPage = levelsPerPage(pack);
        int first = page * perPage;
        int count = Math.min(perPage, levels[group].length - first);
        if (canvasLevelPlayable == null) {
            canvasLevelPlayable = new boolean[count];
            if (!pack) {
                canvasCampaignStates = new int[count];
                canvasCampaignCardLayers = new int[count];
            }
            for (int i = 0; i < count; i++) {
                if (pack) canvasLevelPlayable[i] = activity.save.packLevelState(first + i) == GameSave.PACK_PLAYABLE;
                else {
                    canvasCampaignStates[i] = campaignLevelState(first + i);
                    canvasLevelPlayable[i] = canvasCampaignStates[i] == GameSave.CAMPAIGN_PLAYABLE;
                    canvasCampaignCardLayers[i] = activity.save.campaignSelectorLayers(first + i);
                }
            }
        }
        if (pack && readCanvasPackPage(page + 1)) {
            drawCanvasPackTiles(first, count);
            if (canvasPurchaseOpen) canvasPurchaseDialog();
            return;
        }
        if (!pack && readCanvasPackPage(page + 5)) {
            if (!canvasCampaignEntryAttempted) {
                canvasCampaignEntryAttempted = true;
                beginCanvasCampaignTransition(CAMPAIGN_ENTER, first, count);
            }
            drawCanvasCampaign(first, count);
            return;
        }
        heading(pack ? (first + 1) + "–" + (first + count) : WORLDS[page], () -> show("worlds"));
        int columns = pack ? 5 : 4;
        int width = pack ? 46 : 64;
        int height = pack ? 46 : 65;
        for (int i = 0; i < count; i++) {
            final int entry = first + i;
            int x = (pack ? 25 : 24) + i % columns * (pack ? 56 : 69);
            int y = (pack ? 91 : 102) + i / columns * (pack ? 56 : 74);
            panel(x, y, width, height);
            String key = levels[group][entry].key;
            text(pack ? key.substring(key.length() - 5) : key, x + width / 2, y + (pack ? 21 : 33), pack ? 13 : 18, GOLD);
            int bestMedal = levels[group][entry].medal(best(entry));
            medal(bestMedal, x + (pack ? 16 : 23), y + (pack ? 24 : 39), pack ? 15 : 19);
            if (!canvasLevelPlayable[i]) sprite("menus/lock", x + (pack ? 5 : 12), y + 5, 40, 40);
            buttons.add(new Button(x, y, width, height, () -> {
                if (pack) selectCanvasPackLevel(entry);
                else selectCanvasCampaignLevel(entry);
            }));
        }
        int pages = (levels[group].length + perPage - 1) / perPage;
        int navigationY = pack ? 437 : 416;
        if (page > 0) icon("back", 53, navigationY, 29, () -> openLevels(group, page-1));
        if (page + 1 < pages) icon("forward", 238, navigationY, 29, () -> openLevels(group, page+1));
        text((page+1) + " / " + pages, 160, navigationY + 20, 16, PAPER);
        if (pack && canvasPurchaseOpen) canvasPurchaseDialog();
    }

    private boolean readCanvasPackPage(int authoredPage) {
        if (!canvasPackLayoutRead) {
            canvasPackLayoutRead = true;
            try {
                Bitmap atlas = bitmap("font/burntherope");
                int width = atlas == null ? 0 : atlas.getWidth(), height = atlas == null ? 0 : atlas.getHeight();
                String language = GameText.language(activity);
                if (authoredPage == AUTHORED_HELP_MENU) {
                    canvasPackTiles = NativeLevel.readCanvasHelpMenu(activity.getAssets(), helpPage + 1, language, width, height);
                    if (canvasPackTiles != null && canvasPackTiles.scroll != null && canvasPackTiles.scroll[0] >= 0) {
                        if (canvasPackNavigation == null) canvasPackNavigation = new CanvasPackNavigation();
                        canvasPackNavigation.inputAt = canvasPackNavigation.elapsed + canvasPackTiles.scroll[0];
                    }
                } else if (authoredPage == AUTHORED_OPTIONS_MENU) {
                    canvasPackTiles = NativeLevel.readCanvasOptionsMenu(activity.getAssets(), canvasOptionsPage,
                        language, width, height);
                } else if (authoredPage == AUTHORED_TITLE_MENU || authoredPage == AUTHORED_STORY_MENU) {
                    canvasPackTiles = NativeLevel.readCanvasTitleMenu(activity.getAssets(), authoredPage == AUTHORED_STORY_MENU,
                        activity.startsNewGame(), activity.save.unlockedAdFree(), language, width, height,
                        titlePreview == null ? 0 : titlePreview.handle());
                    if (authoredPage == AUTHORED_TITLE_MENU && canvasPackTiles != null) {
                        for (int i = 0; i < canvasPackTiles.textures.length; ++i) {
                            if (canvasPackTiles.geometry[i * NativeLevel.CanvasPackTiles.STRIDE + 17] == NativeLevel.CanvasPackTiles.TITLE_COMPLETE &&
                                    canvasPackTiles.destinations[i] != null) {
                                titleCompletionRow = i;
                                break;
                            }
                        }
                    }
                } else if (authoredPage == -2) {
                    canvasPackTiles = NativeLevel.readCanvasWorldMap(activity.getAssets(), language, width, height,
                        activity.save.stageScores(), activity.save.unlockedAdFree(), activity.save.campaignTotalScore(),
                        activity.save.tutorialMask());
                    canvasWorldTutorialVisible = canvasPackTiles != null &&
                        Arrays.asList(canvasPackTiles.destinations).contains("world-tutorial-dismiss");
                } else if (authoredPage < 0) {
                    canvasPackTiles = NativeLevel.readCanvasDailyMenu(activity.getAssets(), activity.getFilesDir().getAbsolutePath(),
                        activity.save.dailyScores(), activity.save.unlockedAdFree(), language, width, height);
                } else if (authoredPage > 4) {
                    canvasPackTiles = NativeLevel.readCanvasCampaignMenu(activity.getAssets(), authoredPage - 4, language,
                        width, height, activity.save.stageTotalScores(), true);
                    if (canvasPackTiles != null) {
                        for (int i = 0; i < canvasPackTiles.textures.length; i++) {
                            if (canvasPackTiles.geometry[i * NativeLevel.CanvasPackTiles.STRIDE + 17] ==
                                    NativeLevel.CanvasPackTiles.CAMPAIGN_PRICE) {
                                canvasCampaignPriceRow = i;
                                break;
                            }
                        }
                    }
                } else {
                    canvasPackTiles = NativeLevel.readCanvasPackTiles(activity.getAssets(), authoredPage, language, width, height);
                }
            } catch (LinkageError | RuntimeException error) {
                android.util.Log.w("BurnTheRope", "Cannot read the original selector artwork", error);
            }
        }
        return canvasPackTiles != null;
    }

    private void drawCanvasPackSelector() {
        boolean firstFrame = !canvasPackLayoutRead;
        if (readCanvasPackPage(0)) {
            if (firstFrame && canvasPackTiles.scroll != null && canvasPackTiles.scroll[0] >= 0) {
                if (canvasPackNavigation == null) canvasPackNavigation = new CanvasPackNavigation();
                canvasPackNavigation.inputAt = canvasPackNavigation.elapsed + canvasPackTiles.scroll[0];
            }
            drawCanvasPackTiles(0, 0);
        } else {
            heading("附加关卡", () -> show("title"));
            button("附加关卡 1", 44, 150, 232, 48, () -> openLevels(1, 0));
            button("附加关卡 2", 44, 230, 232, 48, () -> openLevels(1, 2));
        }
    }

    private void openDailyMenu(CanvasPackNavigation fade) {
        openDailyMenu(fade, true);
    }

    private void openDailyMenu(CanvasPackNavigation fade, boolean playMenuMusic) {
        show("daily", playMenuMusic);
        if (!activity.openNativeDaily()) {
            GameActivity.recordOfflineAction("daily-refresh");
            canvasPackNavigation = fade;
        }
    }

    private void drawCanvasDailyMenu() {
        if (readCanvasPackPage(-1)) {
            drawCanvasPackTiles(0, 0);
        } else {
            heading("每日谜题", () -> show("packs"));
            text("无法读取每日谜题菜单", 160, 244, 17, PAPER);
        }
    }

    private void drawCanvasCampaign(int first, int count) {
        LevelImage cardBackground = levelImage("menus/card_bg");
        LevelImage medals = levelImage("menus/hud_parts01");
        LevelImage lock = levelImage("menus/lock");
        LevelImage flame = canvasCampaignPriceRow < 0 ? null : levelImage("Flame_01");
        LevelImage priceFont = flame == null ? null : baseLevelImage("font/burntherope", false);
        float[] data = canvasPackTiles.geometry;
        boolean entryFinished = false;
        if (canvasCampaignScroll != 0 && !activitySuspended &&
                (canvasCampaignScrollDirty || canvasCampaignScrollTick != 0)) {
            long now = SystemClock.uptimeMillis();
            float elapsed = canvasCampaignScrollTick == 0 ? 0 : (now - canvasCampaignScrollTick) * 0.001f;
            int frame = NativeLevel.stepCanvasCampaignScroll(canvasCampaignScroll, elapsed, canvasCampaignCardPoses);
            canvasCampaignFrame = frame;
            canvasCampaignScrollDirty = false;
            if (!canvasCampaignExiting && !canvasCampaignEntering) canvasCampaignSelection = first + (frame >>> 4);
            canvasCampaignScrollTick = (frame & NativeLevel.CAMPAIGN_MOVING) != 0 ? now : 0;
            if (canvasCampaignScrollTick != 0) postInvalidateOnAnimation();
            if ((frame & NativeLevel.CAMPAIGN_RETURNED) != 0) {
                if (canvasCampaignExiting) postCanvasCampaignDestination(true);
                else {
                    entryFinished = canvasCampaignEntering;
                    Button[] entryButtons = entryFinished ? canvasCampaignButtons : null;
                    closeCanvasCampaignScroll();
                    canvasCampaignButtons = entryButtons;
                }
            } else if ((frame & NativeLevel.CAMPAIGN_CONFIRMED) != 0 && canvasCampaignLoadEntry >= 0) {
                postCanvasCampaignDestination(false);
            }
        }
        drawCanvasPackTiles(0, 0);
        boolean focused = canvasCampaignSelection >= first && canvasCampaignSelection < first + count;
        boolean acceptCards = !canvasCampaignExiting && canvasCampaignLoadEntry < 0;
        int poseTail = count * NativeLevel.CAMPAIGN_POSE_STRIDE;
        if (canvasCampaignEntering && canvasCampaignCardPoses[poseTail + 2] < 0) return;
        if (canvasCampaignButtons == null) canvasCampaignButtons = new Button[canvasPackTiles.textures.length];
        if (canvasCampaignDrawCards == null) {
            canvasCampaignDrawCards = new CanvasCampaignCard[count];
            canvasCampaignDrawOrder = new long[count * 4 + 1];
        }
        int drawCount = 0;
        for (int i = 0; i < canvasPackTiles.textures.length; i++) {
            int offset = i * NativeLevel.CanvasPackTiles.STRIDE;
            int entry = (int) data[offset];
            if (entry < first || entry >= first + count || data[offset + 17] == NativeLevel.CanvasPackTiles.CAMPAIGN_SCORE)
                continue;
            float x = data[offset + 1], y = data[offset + 2];
            float width = data[offset + 3], height = data[offset + 4];
            float scaleX = data[offset + 13], scaleY = data[offset + 14];
            float accessoryPositionScaleX = scaleX, accessoryPositionScaleY = scaleY;
            int slot = entry - first;
            float depth = canvasPackTiles.timings[i * NativeLevel.CanvasPackTiles.ROUTE_STRIDE] + slot + 1;
            if (focused || canvasCampaignExiting || canvasCampaignEntering) {
                float fullWidth = width / scaleX, fullHeight = height / scaleY;
                if (canvasCampaignScroll != 0) {
                    int pose = slot * NativeLevel.CAMPAIGN_POSE_STRIDE;
                    x = canvasCampaignCardPoses[pose];
                    y = canvasCampaignCardPoses[pose + 1];
                    scaleX = canvasCampaignCardPoses[pose + 2];
                    scaleY = canvasCampaignCardPoses[pose + 3];
                    depth = canvasCampaignCardPoses[pose + 4];
                    accessoryPositionScaleX = canvasCampaignCardPoses[pose + 5];
                    accessoryPositionScaleY = canvasCampaignCardPoses[pose + 6];
                } else {
                    int distance = Math.floorMod(entry - canvasCampaignSelection, count);
                    if (distance == count - 1) distance = -1;
                    x = 160 - (int) fullWidth / 2 + distance * 200;
                    y = 240 - (int) fullHeight / 2;
                    scaleX = scaleY = accessoryPositionScaleX = accessoryPositionScaleY = 1;
                }
                width = fullWidth * scaleX;
                height = fullHeight * scaleY;
                if (x + width < 0 || x > 320) continue;
            }
            int layers = canvasCampaignCardLayers[slot];
            if (layers < 0) layers = fallbackCanvasCampaignLayers(entry, first);
            CanvasCampaignCard card = canvasCampaignDrawCards[slot];
            if (card == null) canvasCampaignDrawCards[slot] = card = new CanvasCampaignCard();
            card.item = i;
            card.layers = layers;
            card.x = x;
            card.y = y;
            card.scaleX = scaleX;
            card.scaleY = scaleY;
            card.accessoryPositionScaleX = accessoryPositionScaleX;
            card.accessoryPositionScaleY = accessoryPositionScaleY;
            card.cropWidth = data[offset + 7] - data[offset + 5];
            card.cropHeight = data[offset + 8] - data[offset + 6];
            card.width = card.cropWidth * scaleX;
            card.height = card.cropHeight * scaleY;
            card.darken = canvasOverlayTouch != null && canvasOverlayTouch.controlIndex == i && !canvasMenuTouchCancelled;
            if (cardBackground.bitmap != null) canvasCampaignDrawOrder[drawCount++] = campaignDrawKey(depth + 1, slot, 0);
            if (card.width != 0 && canvasPackTiles.textures[i] != null)
                canvasCampaignDrawOrder[drawCount++] = campaignDrawKey(depth, slot, 1);
            if ((layers & (CARD_BADGE | CARD_PRICE)) != 0)
                canvasCampaignDrawOrder[drawCount++] = campaignDrawKey(depth - 1, slot, 2);
            if ((layers & CARD_BONUS) != 0 && medals.bitmap != null)
                canvasCampaignDrawOrder[drawCount++] = campaignDrawKey(depth - 2, slot, 3);
            if (!acceptCards) continue;
            boolean movingCard = focused || canvasCampaignEntering;
            float hitX = movingCard ? x : data[offset + 9], hitY = movingCard ? y : data[offset + 10];
            float hitWidth = movingCard ? (int) width : data[offset + 11];
            float hitHeight = movingCard ? (int) height : data[offset + 12];
            if (canvasCampaignButtons[i] == null) {
                int item = i;
                canvasCampaignButtons[i] = new Button(hitX, hitY, hitWidth, hitHeight, true, i, () -> {
                    int state = campaignLevelState(entry);
                    if (canvasCampaignEntering || (focused && canvasCampaignScroll != 0 &&
                            (canvasCampaignFrame & NativeLevel.CAMPAIGN_READY) == 0)) return;
                    String sound = canvasPackTiles.sounds[item];
                    if (sound != null) activity.playLevelEffect(sound, activity.save.soundVolume());
                    if (focused && state == GameSave.CAMPAIGN_PLAYABLE && canvasCampaignScroll != 0) {
                        if (NativeLevel.confirmCanvasCampaignScroll(canvasCampaignScroll, entry - first)) {
                            canvasCampaignLoadEntry = entry;
                            activity.play("start_level");
                            startCanvasCampaignAnimation();
                            CanvasPackNavigation fade = new CanvasPackNavigation();
                            int route = item * NativeLevel.CanvasPackTiles.ROUTE_STRIDE;
                            float[] timings = canvasPackTiles.timings;
                            fade.fadeLength = timings[route + 1];
                            fade.angle = timings[route + 2];
                            fade.startAngle = timings[route + 3];
                            fade.lastFrame = canvasCampaignScrollTick;
                            canvasPackNavigation = fade;
                        }
                    } else if (focused) {
                        selectCanvasCampaignLevel(entry);
                    } else {
                        focusCanvasCampaign(entry, first, count);
                    }
                });
            } else if (movingCard || entryFinished) {
                canvasCampaignButtons[i].bounds.set(hitX, hitY, hitX + hitWidth, hitY + hitHeight);
            }
            buttons.add(canvasCampaignButtons[i]);
        }
        int scoreCard = -1, scoreAlpha = 0;
        if (canvasCampaignCardPoses != null && !canvasCampaignExiting) {
            scoreCard = (int) canvasCampaignCardPoses[poseTail];
            scoreAlpha = (int) canvasCampaignCardPoses[poseTail + 1];
            if (scoreCard >= 0 && scoreAlpha != 0)
                canvasCampaignDrawOrder[drawCount++] = campaignDrawKey(10, count, 0);
        }
        Arrays.sort(canvasCampaignDrawOrder, 0, drawCount);
        for (int i = 0; i < drawCount; i++) {
            int command = (int) canvasCampaignDrawOrder[i];
            int slot = command >>> 2;
            if (slot == count) drawCanvasCampaignScore(first + scoreCard, scoreAlpha);
            else drawCanvasCampaignLayer(canvasCampaignDrawCards[slot], command & 3, cardBackground,
                medals, lock, flame, priceFont);
        }
        sprite("back", 10, 440, 32, 32);
        if (!canvasCampaignExiting && !canvasCampaignEntering) buttons.add(canvasCampaignBack);
    }

    private int fallbackCanvasCampaignLayers(int entry, int first) {
        int layers = 0;
        RopeGame.Level level = levels[0][entry];
        float score = best(entry);
        if (score >= level.bronze)
            layers |= CARD_BADGE | ((!(score < level.gold) ? 2 : !(score < level.silver) ? 1 : 0) << CARD_BADGE_SHIFT);
        if (level.bonusLayout != null && !level.bonusLayout.isEmpty()) layers |= CARD_BONUS;
        return layers;
    }

    private static long campaignDrawKey(float depth, int slot, int layer) {
        int units = (int) (Math.max(0, depth) * 1000.0f);
        return ((long) -units << 32) | (slot * 4L + layer);
    }

    private void drawCanvasCampaignLayer(CanvasCampaignCard card, int layer, LevelImage background,
            LevelImage medals, LevelImage lock, LevelImage flame, LevelImage priceFont) {
        if (layer == 2) {
            drawCanvasCampaignAccessories(card, medals, lock, flame, priceFont);
            return;
        }
        boolean dim = (card.layers & CARD_DIM) != 0;
        if (dim) {
            paint.setColorFilter(spriteTint(0x979797));
            paint.setAlpha(127);
        } else if (card.darken && layer != 3) {
            paint.setColorFilter(spriteTint(0xbfbfbf));
        }
        float[] data = canvasPackTiles.geometry;
        int crop = card.item * NativeLevel.CanvasPackTiles.STRIDE + 5;
        float x = card.x, y = card.y;
        switch (layer) {
            case 0:
                dest.set(x, y, x + card.cropWidth * card.scaleX, y + card.cropHeight * card.scaleY);
                drawCanvasMenuSprite(background, data, crop);
                break;
            case 1:
                LevelImage art = levelImage(canvasPackTiles.textures[card.item], true);
                if (art.bitmap != null) {
                    dest.set(x, y, x + card.width, y + card.height);
                    drawCanvasMenuSprite(art, data, crop);
                }
                break;
            case 3:
                dest.set(x, y, x + 145 * card.scaleX, y + 61 * card.scaleY);
                drawCanvasSpriteCrop(medals, 145, 247, 290, 308);
                break;
        }
        paint.setColorFilter(null);
        paint.setAlpha(255);
    }

    private void drawCanvasCampaignAccessories(CanvasCampaignCard card, LevelImage medals, LevelImage lock,
            LevelImage flame, LevelImage priceFont) {
        float x = card.x, y = card.y, scaleX = card.scaleX, scaleY = card.scaleY;
        boolean showPrice = (card.layers & CARD_PRICE) != 0;
        float positionScaleX = card.accessoryPositionScaleX, positionScaleY = card.accessoryPositionScaleY;
        boolean antialias = paint.isAntiAlias(), straightAlpha = canSampleStraightAlpha();
        paint.setAntiAlias(false);
        try {
            if ((card.layers & CARD_BADGE) != 0 && medals.bitmap != null) {
                int badge = card.layers >>> CARD_BADGE_SHIFT;
                int medalX = badge % 3 * 145, medalY = badge / 3 * 247;
                dest.set(x, y, x + 145 * scaleX, y + 247 * scaleY);
                drawCanvasAtlasCrop(medals, medalX, medalY, medalX + 145, medalY + 247, straightAlpha);
            }
            if (showPrice && lock.bitmap != null) {
                int textureWidth = lock.logicalWidth, textureHeight = lock.logicalHeight;
                float left = card.cropWidth * positionScaleX * 0.5f + x - textureWidth * positionScaleX * 0.5f;
                float top = card.cropHeight * positionScaleY * 0.5f + y - textureHeight * positionScaleY * 0.5f;
                dest.set(left, top, left + textureWidth * scaleX, top + textureHeight * scaleY);
                drawCanvasAtlasCrop(lock, 0, 0, textureWidth, textureHeight, straightAlpha);
            }
            if (showPrice && flame != null && flame.bitmap != null) {
                int textureWidth = flame.logicalWidth, textureHeight = flame.logicalHeight;
                float left = x + 0.5f * positionScaleX * (textureWidth + 4.0f);
                float top = y + ((card.cropHeight - 15.0f) - textureHeight) * positionScaleY;
                dest.set(left, top, left + textureWidth * scaleX, top + textureHeight * scaleY);
                drawCanvasAtlasCrop(flame, 0, 0, textureWidth, textureHeight, straightAlpha);
            }
        } finally {
            paint.setShader(null);
            paint.setAntiAlias(antialias);
        }
        if (showPrice && priceFont != null && priceFont.bitmap != null) {
            int restore = canvas.save();
            canvas.translate(x + 35.0f * positionScaleX, y + (card.cropHeight - 45.0f) * positionScaleY);
            canvas.scale(scaleX, scaleY);
            drawCanvasSelectionLabel(canvasCampaignPriceRow, priceFont);
            canvas.restoreToCount(restore);
        }
    }

    private void drawCanvasCampaignScore(int entry, int alpha) {
        float[] data = canvasPackTiles.geometry;
        for (int i = 0; i < canvasPackTiles.textures.length; i++) {
            int offset = i * NativeLevel.CanvasPackTiles.STRIDE;
            if ((int) data[offset] != entry || data[offset + 17] != NativeLevel.CanvasPackTiles.CAMPAIGN_SCORE) continue;
            paint.setAlpha(alpha);
            drawCanvasSelectionLabel(i, baseLevelImage("font/burntherope", false));
            paint.setAlpha(255);
            return;
        }
    }

    private boolean drawCanvasSelectionLabel(int item, LevelImage atlas) {
        NativeLevel.TutorialOutlineLabel label = canvasPackTiles.outlines == null ? null : canvasPackTiles.outlines[item];
        if (label != null) {
            if (label.stroke != null) canvas.drawBitmap(label.stroke, null, label.bounds, paint);
            canvas.drawBitmap(label.fill, null, label.bounds, paint);
            return true;
        }
        int begin = item == 0 ? 0 : canvasPackTiles.glyphEnds[item - 1];
        int end = canvasPackTiles.glyphEnds[item];
        if (atlas.bitmap == null || begin >= end) return false;
        paintCanvasGlyphs(levelGlyphAtlas(atlas, canSampleStraightAlpha()), canvasPackTiles.glyphs,
            begin, end, null, -1, -1, null);
        return true;
    }

    private void postCanvasCampaignDestination(boolean worldMap) {
        if (canvasCampaignLoadPosted) return;
        int entry = canvasCampaignLoadEntry;
        float[] poses = canvasCampaignCardPoses;
        canvasCampaignLoadPosted = true;
        post(() -> {
            if (canvasCampaignCardPoses != poses) return;
            canvasCampaignLoadPosted = false;
            if (activitySuspended) {
                canvasCampaignScrollDirty = true;
                return;
            }
            if (worldMap) {
                show("worlds");
            } else {
                CanvasPackNavigation fade = canvasPackNavigation;
                load(entry, false);
                canvasPackNavigation = fade;
                if (fade != null) fade.lastFrame = 0;
            }
        });
    }

    private void focusCanvasCampaign(int entry, int first, int count) {
        closeCanvasCampaignScroll();
        canvasCampaignSelection = entry;
        if (!beginCanvasCampaignTransition(entry - first, first, count)) invalidate();
    }

    private boolean beginCanvasCampaignTransition(int focused, int first, int count) {
        if (canvasPackTiles.scroll != null) {
            float[] data = canvasPackTiles.geometry;
            final int stride = 8;
            float[] layout = new float[count * stride];
            for (int offset = 0; offset < data.length; offset += NativeLevel.CanvasPackTiles.STRIDE) {
                int slot = (int) data[offset] - first;
                if (slot < 0 || slot >= count || data[offset + 17] == NativeLevel.CanvasPackTiles.CAMPAIGN_SCORE) continue;
                int card = slot * stride;
                layout[card] = data[offset + 1];
                layout[card + 1] = data[offset + 2];
                layout[card + 2] = data[offset + 3] / data[offset + 13];
                layout[card + 3] = data[offset + 4] / data[offset + 14];
                layout[card + 4] = data[offset + 13];
                layout[card + 5] = data[offset + 14];
                int item = offset / NativeLevel.CanvasPackTiles.STRIDE;
                layout[card + 6] = canvasPackTiles.timings[item * NativeLevel.CanvasPackTiles.ROUTE_STRIDE];
                layout[card + 7] = data[offset + 7] - data[offset + 5];
                if (data[offset + 5] == 0 && data[offset + 6] == 0 && data[offset + 7] == 0 && data[offset + 8] == 0 &&
                        canvasPackTiles.textures[item] != null) {
                    LevelImage art = levelImage(canvasPackTiles.textures[item], true);
                    layout[card + 7] = art.bitmap == null ? missingTexture().getWidth() : art.bitmap.getWidth() / art.pixelScale;
                }
            }
            canvasCampaignScroll = NativeLevel.createCanvasCampaignScroll(layout, focused, canvasPackTiles.scroll);
            if (canvasCampaignScroll != 0) {
                canvasCampaignExiting = focused == CAMPAIGN_EXIT;
                canvasCampaignEntering = focused == CAMPAIGN_ENTER;
                int tailSize = canvasCampaignExiting ? 6 : canvasCampaignEntering ? 3 : 2;
                canvasCampaignCardPoses = new float[count * NativeLevel.CAMPAIGN_POSE_STRIDE + tailSize];
                NativeLevel.stepCanvasCampaignScroll(canvasCampaignScroll, 0, canvasCampaignCardPoses);
                startCanvasCampaignAnimation();
                return true;
            }
        }
        return false;
    }

    private void startCanvasCampaignAnimation() {
        canvasCampaignFrame = 0;
        canvasCampaignScrollTick = SystemClock.uptimeMillis();
        canvasCampaignScrollDirty = true;
        invalidate();
    }

    private void closeCanvasCampaignScroll() {
        if (canvasCampaignScroll != 0) NativeLevel.closeCanvasCampaignScroll(canvasCampaignScroll);
        canvasCampaignScroll = 0;
        canvasCampaignScrollTick = 0;
        canvasCampaignDragging = false;
        canvasCampaignScrollDirty = false;
        canvasCampaignCardPoses = null;
        canvasCampaignFrame = 0;
        canvasCampaignLoadEntry = -1;
        canvasCampaignLoadPosted = false;
        canvasCampaignExiting = false;
        canvasCampaignEntering = false;
        canvasCampaignButtons = null;
        canvasCampaignSelection = -1;
    }

    private void drawCanvasPackTiles(int first, int count) {
        float[] data = canvasPackTiles.geometry;
        LevelImage coins = count == 0 ? null : levelImage("lvlsel_coins");
        LevelImage lock = count == 0 ? null : levelImage("menus/lock");
        LevelImage atlas = baseLevelImage("font/burntherope", false);
        boolean world = screen.equals("worlds");
        boolean worldZooming = world && canvasWorldZoomItem >= 0 && canvasPackNavigation != null;
        if (worldZooming) NativeLevel.sampleCanvasWorldMap(canvasPackTiles.scroll, canvasWorldZoomItem,
            canvasPackNavigation.elapsed - canvasWorldZoomStart, canvasWorldZoomPose);
        float[] zoomPose = worldZooming ? canvasWorldZoomPose : canvasCampaignExiting ? canvasCampaignCardPoses : null;
        int pose = worldZooming ? 0 : zoomPose == null ? -1 : zoomPose.length - 4;
        LevelImage campaignMap = null;
        for (int i = 0; i < canvasPackTiles.textures.length; i++) {
            int offset = i * NativeLevel.CanvasPackTiles.STRIDE;
            int entry = (int) data[offset];
            if (entry >= 0 && (entry < first || entry >= first + count)) continue;
            float x = data[offset + 1], y = data[offset + 2];
            float spriteRole = data[offset + 17];
            if (spriteRole == NativeLevel.CanvasPackTiles.CAMPAIGN_PRICE) continue;
            if (spriteRole == NativeLevel.CanvasPackTiles.CREDIT_LINE) {
                if (canvasCreditsPositions == null) continue;
                float shift = canvasCreditsPositions[(int) x + 2];
                float top = y + shift;
                if (top < 480 && top + data[offset + 3] > 0) {
                    canvas.save();
                    canvas.translate(0, shift);
                    drawCanvasSelectionLabel(i, atlas);
                    canvas.restore();
                }
                continue;
            }
            if (spriteRole == NativeLevel.CanvasPackTiles.CREDIT_LOGO) {
                if (canvasCreditsLogo != null && canvasCreditsLogo.bitmap != null)
                    drawSprite(canvasCreditsLogo.bitmap, canvasCreditsPositions[0], canvasCreditsPositions[1],
                        canvasCreditsLogoWidth, canvasCreditsLogoHeight);
                continue;
            }
            if (spriteRole == NativeLevel.CanvasPackTiles.OPTION_PARTICLES) {
                drawCanvasOptionFlames(x);
                continue;
            }
            if (spriteRole <= NativeLevel.CanvasPackTiles.OPTION_VARIANT &&
                    !canvasOptionVariantVisible(NativeLevel.CanvasPackTiles.OPTION_VARIANT - (int) spriteRole)) continue;
            boolean darkenWorldSign = spriteRole == NativeLevel.CanvasPackTiles.WORLD_SIGN_DARKEN;
            boolean worldSign = darkenWorldSign || spriteRole == NativeLevel.CanvasPackTiles.WORLD_SIGN;
            boolean worldMarker = spriteRole == NativeLevel.CanvasPackTiles.WORLD_MARKER;
            boolean worldTutorial = spriteRole == NativeLevel.CanvasPackTiles.WORLD_TUTORIAL;
            if (worldTutorial && !canvasWorldTutorialVisible) continue;
            boolean mapBadge = worldSign || worldMarker;
            boolean darken = !canvasPurchaseOpen && canvasOverlayTouch != null &&
                canvasOverlayTouch.controlIndex == i && !canvasMenuTouchCancelled && (spriteRole > 0 || darkenWorldSign);
            LevelImage art = canvasPackTiles.textures[i] == null ? null : levelImage(canvasPackTiles.textures[i], true);
            if (spriteRole == NativeLevel.CanvasPackTiles.ZOOM_MAP) campaignMap = art;
            if (darken) paint.setColorFilter(spriteTint(0xbfbfbf));
            if (art != null && art.bitmap != null && data[offset + 16] != 0) {
                if (spriteRole == NativeLevel.CanvasPackTiles.ZOOM_BLUR) {
                    if ((!world || worldZooming) && campaignMap != null && campaignMap.bitmap != null)
                        drawCanvasMapBlur(art, campaignMap, data, offset, zoomPose, pose);
                } else {
                    float width = data[offset + 3], height = data[offset + 4];
                    if (spriteRole == NativeLevel.CanvasPackTiles.ZOOM_MAP && zoomPose != null) {
                        x = zoomPose[pose];
                        y = zoomPose[pose + 1];
                        width *= zoomPose[pose + 2];
                        height *= zoomPose[pose + 2];
                    }
                    if (mapBadge || spriteRole == NativeLevel.CanvasPackTiles.TEXTURE_EXTENT ||
                            data[offset + NativeLevel.CanvasPackTiles.USE_TEXTURE_EXTENT] != 0) {
                        width = art.logicalWidth * data[offset + 13];
                        height = art.logicalHeight * data[offset + 14];
                    }
                    if (mapBadge) {
                        paint.setAlpha(worldZooming ? (int) canvasWorldZoomPose[4]
                            : (int) (Math.min(1, canvasWorldElapsed * 5) * 255));
                    }
                    dest.set(x, y, x + width, y + height);
                    drawCanvasMenuSprite(art, data, offset + 5);
                    if (mapBadge) paint.setAlpha(255);
                }
            }
            if (!drawCanvasSelectionLabel(i, atlas) && entry >= 0) {
                text(Integer.toString(entry + 1), x + data[offset + 3] * 0.5f, y + 23, 15, GOLD);
            }
            if (darken) paint.setColorFilter(null);
            int medals = entry >= 0 ? levels[1][entry].medal(best(entry)) : 0;
            if (medals > 0 && coins.bitmap != null) {
                int width = medals == 3 ? 48 : medals == 2 ? 30 : 17;
                source.set(0, 0, width * coins.pixelScale, coins.bitmap.getHeight());
                dest.set(x, y, x + width * data[offset + 13],
                    y + (float) coins.bitmap.getHeight() / coins.pixelScale * data[offset + 14]);
                canvas.drawBitmap(coins.bitmap, source, dest, paint);
            }
            if (entry >= 0 && !canvasLevelPlayable[entry - first] && lock.bitmap != null)
                drawSprite(lock.bitmap, x + 5, y + 5, lock.bitmap.getWidth() * 0.5f / lock.pixelScale,
                    lock.bitmap.getHeight() * 0.5f / lock.pixelScale);
            if ((!canvasWorldTutorialVisible || worldTutorial) &&
                    (!worldSign || !worldZooming && canvasWorldElapsed >= 0.2f) &&
                    data[offset + 15] != 0 && (entry >= 0 || canvasPackTiles.destinations[i] != null)) {
                if (canvasPackButtons == null) canvasPackButtons = new Button[canvasPackTiles.textures.length];
                if (canvasPackButtons[i] == null) {
                    int item = i;
                    float hitWidth = data[offset + 11], hitHeight = data[offset + 12];
                    if (worldSign && Float.isNaN(hitWidth)) {
                        if (art == null || art.bitmap == null) continue;
                        hitWidth = art.bitmap.getWidth() * data[offset + 13] / art.pixelScale;
                        hitHeight = art.bitmap.getHeight() * data[offset + 14] / art.pixelScale;
                    }
                    canvasPackButtons[i] = new Button(data[offset + 9], data[offset + 10], hitWidth,
                        hitHeight, true, i, () -> {
                            String sound = canvasPackTiles.sounds[item];
                            if (sound != null) activity.playLevelEffect(sound, activity.save.soundVolume());
                            if (entry >= 0) selectCanvasPackLevel(entry);
                            else navigateCanvasPack(item);
                        });
                }
                buttons.add(canvasPackButtons[i]);
            }
        }
    }

    private boolean canvasOptionVariantVisible(int variant) {
        int option = variant / 2;
        boolean selected;
        if (option == 0) selected = activity.save.music();
        else if (option == 1) selected = activity.save.sound();
        else if (option == 6) selected = activity.save.flameSize() == 1;
        else selected = activity.save.flameStyle() == option - 2;
        return selected == ((variant & 1) != 0);
    }

    private void drawCanvasMapBlur(LevelImage blur, LevelImage map, float[] geometry, int offset, float[] zoomPose, int pose) {
        int alpha = pose < 0 ? 255 : (int) zoomPose[pose + 3];
        if (alpha == 0) return;
        if (pose >= 0 || canvasMapBlurGeometry != geometry || canvasMapBlurOffset != offset ||
                canvasMapBlurImage != blur || canvasMapBlurSource != map) {
            float ratio = (float) blur.logicalHeight / map.logicalHeight;
            float width = geometry[offset + 3] / (geometry[offset + 13] * ratio);
            float height = geometry[offset + 4] / (geometry[offset + 14] * ratio);
            if (pose >= 0) {
                float x = zoomPose[pose], y = zoomPose[pose + 1];
                width *= zoomPose[pose + 2];
                height *= zoomPose[pose + 2];
                dest.set(x, y, x + width, y + height);
                paint.setAlpha(alpha);
                try {
                    drawCanvasMenuSprite(blur, geometry, offset + 5);
                } finally {
                    paint.setAlpha(255);
                }
                return;
            }
            float x = geometry[offset + 1], y = geometry[offset + 2];
            if (canvasMapBlurImage != blur) {
                canvasMapBlurShader = new BitmapShader(blur.bitmap, Shader.TileMode.REPEAT, Shader.TileMode.REPEAT);
            }
            float sx = width / ((geometry[offset + 7] - geometry[offset + 5]) * blur.pixelScale);
            float sy = height / ((geometry[offset + 8] - geometry[offset + 6]) * blur.pixelScale);
            canvasMapBlurTransform.setScale(sx, sy);
            canvasMapBlurTransform.postTranslate(x - geometry[offset + 5] * blur.pixelScale * sx,
                y - geometry[offset + 6] * blur.pixelScale * sy);
            canvasMapBlurShader.setLocalMatrix(canvasMapBlurTransform);
            canvasMapBlurBounds.set(x, y, x + width, y + height);
            canvasMapBlurImage = blur;
            canvasMapBlurSource = map;
            canvasMapBlurGeometry = geometry;
            canvasMapBlurOffset = offset;
        }
        paint.setShader(canvasMapBlurShader);
        canvas.drawRect(canvasMapBlurBounds, paint);
        paint.setShader(null);
    }

    private void navigateCanvasPack(int item) {
        navigateCanvasPack(canvasPackTiles.destinations[item], canvasPackTiles.timings,
            item * NativeLevel.CanvasPackTiles.ROUTE_STRIDE, item);
    }

    private void navigateCanvasPack(String destination, float[] timings, int offset, int item) {
        float timer = timings[offset], fadeLength = timings[offset + 1];
        if (timer < 0 && fadeLength <= 0) {
            if (canvasPackNavigation != null) {
                canvasPackNavigation.destination = null;
                canvasPackNavigation.dispatching = false;
            }
            openCanvasPackDestination(destination, canvasPackNavigation);
            return;
        }
        if (canvasPackNavigation == null) canvasPackNavigation = new CanvasPackNavigation();
        CanvasPackNavigation navigation = canvasPackNavigation;
        boolean ignoreInput = timings[offset + 4] != 0;
        if (navigation.destination != null) {
            navigation.ignoreInput |= ignoreInput;
            return;
        }
        navigation.ignoreInput = ignoreInput;
        navigation.loadAt = navigation.elapsed + Math.max(0, timer);
        navigation.destination = destination;
        if (screen.equals("worlds") && destination.startsWith("stage_")) {
            canvasWorldZoomItem = item;
            canvasWorldZoomStart = navigation.elapsed;
        }
        if (fadeLength > 0 && navigation.fadeLength <= 0) {
            navigation.fadeAt = navigation.elapsed;
            navigation.fadeLength = fadeLength;
            navigation.angle = timings[offset + 2];
            navigation.startAngle = timings[offset + 3];
        }
        invalidate();
    }

    private void advanceCanvasPackNavigation() {
        CanvasPackNavigation navigation = canvasPackNavigation;
        float fadeElapsed = navigation.elapsed - navigation.fadeAt;
        if (navigation.fadeLength > 0) {
            int alpha = NativeLevel.canvasPackFade(fadeElapsed, navigation.fadeLength,
                navigation.angle, navigation.startAngle);
            if (alpha != 0) rect(0, 0, 320, 480, 0, alpha << 24);
            if (fadeElapsed >= navigation.fadeLength) navigation.fadeLength = 0;
        }
        if (activitySuspended) return;
        if (navigation.destination != null && navigation.elapsed > navigation.loadAt && !navigation.dispatching) {
            navigation.dispatching = true;
            String destination = navigation.destination;
            float loadAt = navigation.loadAt;
            post(() -> {
                if (canvasPackNavigation != navigation || !navigation.dispatching ||
                        navigation.destination != destination || navigation.loadAt != loadAt) return;
                if (activitySuspended) {
                    navigation.dispatching = false;
                    return;
                }
                navigation.destination = null;
                navigation.dispatching = false;
                openCanvasPackDestination(destination, navigation);
            });
        }
        if (navigation.destination == null && navigation.fadeLength <= 0 && navigation.elapsed > navigation.inputAt) {
            canvasPackNavigation = null;
            return;
        }
        long now = SystemClock.uptimeMillis();
        if (navigation.lastFrame != 0) navigation.elapsed += (now - navigation.lastFrame) * 0.001f;
        navigation.lastFrame = now;
        postInvalidateOnAnimation();
    }

    private void openCanvasPackDestination(String destination, CanvasPackNavigation fade) {
        final String offlineLink = "offline:external-link:";
        if (destination.startsWith(offlineLink)) {
            String target = destination.substring(offlineLink.length());
            if (target.startsWith("LOC:")) target = labels.get(target.substring(4), target);
            GameActivity.recordOfflineAction("external-link", target);
            return;
        }
        switch (destination) {
            case "offline:leaderboard": case "offline:social-service":
                GameActivity.recordOfflineAction(destination.substring("offline:".length()));
                break;
            case "options-music":
                activity.save.setMusic(!activity.save.music());
                activity.refreshMusicOption();
                invalidate();
                break;
            case "options-sound":
                activity.save.setSound(!activity.save.sound());
                if (nativeLevel != null) nativeLevel.updateEffectsVolume(activity.save.soundVolume());
                invalidate();
                break;
            case "options-flame:0": case "options-flame:1": case "options-flame:2": case "options-flame:3":
                int style = destination.charAt(destination.length() - 1) - '0';
                if (!activity.save.selectFlameStyle(style)) {
                    new AlertDialog.Builder(activity).setMessage(labels.get(style == 1 ? "UNLOCK_FLAME_1" : "UNLOCK_FLAME_3",
                        "这个火苗样式尚未解锁。")).setPositiveButton(android.R.string.ok, null).show();
                } else applyFlameSettings();
                invalidate();
                break;
            case "options-flame-size":
                activity.save.switchFlameSize();
                applyFlameSettings();
                invalidate();
                break;
            case "erase_confirm":
                showCanvasOptionsPage(ERASE_CONFIRMATION);
                break;
            case "credits_menu":
                showCanvasOptionsPage(CREDITS);
                break;
            case "options-erase-confirm":
                if (activity.save.eraseProgress(activity.getAssets())) {
                    activity.selectTitleMenu();
                    show("title");
                } else {
                    new AlertDialog.Builder(activity).setMessage("无法清除存档。")
                        .setPositiveButton(android.R.string.ok, null).show();
                }
                break;
            case "__LAST__MENU__":
                if (canvasOptionsPage != OPTIONS) showCanvasOptionsPage(OPTIONS);
                else {
                    show(settingsReturn);
                    if (fade != null) {
                        fade.inputAt = -1;
                        canvasPackNavigation = fade;
                    }
                }
                break;
            case "world-tutorial-dismiss":
                activity.save.markMapTutorialSeen();
                canvasWorldTutorialVisible = false;
                invalidate();
                break;
            case "stage_1_selection": case "stage_2_selection": case "stage_3_selection": case "stage_4_selection":
            case "stage_5_selection": case "stage_6_selection": case "stage_7_selection":
                openLevels(0, destination.charAt(6) - '1');
                break;
            case "pack_1_selection": case "pack_2_selection": case "pack_3_selection": case "pack_4_selection":
                group = 1;
                page = destination.charAt(5) - '1';
                show("levels");
                canvasPackNavigation = fade;
                break;
            case "packselection":
                show("packs");
                canvasPackNavigation = fade;
                break;
            case "title_menu":
                activity.selectTitleMenu();
                show("title");
                break;
            case "title-wickman":
                if (titlePreview != null) activity.play("wickman" + titlePreview.nextWickmanVoice());
                break;
            case "story_menu":
                show("story");
                canvasPackNavigation = fade;
                break;
            case "level_selection":
                boolean leavingHelp = screen.equals("help");
                show("worlds");
                if (leavingHelp && fade != null) {
                    fade.inputAt = -1;
                    canvasPackNavigation = fade;
                }
                break;
            case "options_menu":
                openSettings(screen.equals("worlds") ? "worlds" : "packs");
                canvasPackNavigation = fade;
                break;
            case "help_menu":
                if (screen.equals("help")) showCanvasHelpPage(0, fade);
                else {
                    helpReturn = screen.equals("worlds") ? "worlds" : "packs";
                    showCanvasHelpPage(0, fade);
                }
                break;
            case "help_menu2": case "help_menu3": case "help_menu4": case "help_menu5":
            case "help_menu6": case "help_menu7": case "help_menu8": case "help_menu9":
                showCanvasHelpPage(destination.charAt(9) - '1', fade);
                break;
            case "potd_menu": openDailyMenu(fade); break;
            default:
                if (destination.startsWith("daily-level:")) enterFromNativeMenu(destination);
                else if (destination.startsWith("story-level:")) loadCanvasStoryLevel(Integer.parseInt(destination.substring(12)), fade);
                break;
        }
    }

    private void loadCanvasStoryLevel(int entry, CanvasPackNavigation fade) {
        if (entry < 0 || entry >= levels[0].length) return;
        activity.markStorySeen();
        group = 0;
        load(entry, false);
        canvasPackNavigation = fade;
    }

    private int campaignLevelState(int entry) {
        float previousBronze = entry > 0 ? levels[0][entry - 1].bronze : 0;
        return activity.save.campaignLevelState(entry, previousBronze);
    }

    private void selectCanvasCampaignLevel(int entry) {
        if (campaignLevelState(entry) == GameSave.CAMPAIGN_PLAYABLE) {
            activity.play("start_level");
            load(entry, false);
        }
    }

    private void selectCanvasPackLevel(int entry) {
        int state = activity.save.packLevelState(entry);
        if (state == GameSave.PACK_PLAYABLE) {
            load(entry, false);
        } else if (state != GameSave.PACK_UNAVAILABLE) {
            canvasPackPurchaseIndex = entry;
            canvasPurchaseAffordable = state == GameSave.PACK_AFFORDABLE;
            canvasPurchaseOpen = true;
            invalidate();
        }
    }

    private float best(int entry) { return group == 2 ? dailyBest : activity.save.best(group, entry); }

    private void load(int entry, boolean bonus) {
        load(entry, bonus, true);
    }

    private void load(int entry, boolean bonus, boolean playEntrance) {
        if (!bonus) {
            scoreBeforeBonus = 0;
            previousBestForResult = best(entry);
        }
        flameAward = 0;
        resultHandled = false;
        resultMusicPending = false;
        resultMenuReady = false;
        ratingAfterBonus = false;
        bonusResultText = null;
        dailyRating = 0;
        canvasRatingNavigation = -1;
        canvasPurchaseOpen = false;
        campaignEnding = false;
        endingAcknowledged = false;
        index = entry;
        page = entry / levelsPerPage(group == 1);
        boolean daily = group == 2;
        level = daily ? dailyLevel : levels[group][entry];
        this.bonus = bonus;
        tutorialPanel = null;
        canvasMenuId = Integer.MIN_VALUE;
        canvasMenu = null;
        dismissedTutorials = 0;
        String path = bonus ? level.bonusLayout : level.layout;
        if (playEntrance && !bonus && path != null) NativeLevel.playEntranceMusic(activity, nativeLevel,
            daily ? dailyRow : entry, daily, group == 1, levels[0].length, levels[1].length);
        activity.showGameContainer();
        closeLevel();
        try {
            if (path == null) game = new RopeGame(activity.getAssets(), level, bonus, activity::play);
            else nativeLevel = new NativeLevel(activity, bonus, level, best(entry), group == 1,
                daily ? dailyRow : entry, levels[0].length, levels[1].length, scoreBeforeBonus, tilt, daily, dailyId,
                daily ? dailyCacheDirectory : null);
            if (daily && nativeLevel != null) dailyRow = nativeLevel.levelIndex();
        } catch (IOException e) {
            throw new IllegalStateException("Cannot load " + level.key, e);
        }
        angle = 0;
        lastFrame = 0;
        paused = false;
        pressed = false;
        if (nativeLevel != null) openCurrentLevelSurface();
        show("play");
        if (nativeLevel != null) nativeLevel.activateAudio();
        else if (!bonus) activity.setMusic(TRACKS[entry / levelsPerPage(false) % TRACKS.length]);
    }

    private void openCurrentLevelSurface() {
        boolean daily = group == 2;
        activity.openLevelSurface(nativeLevel, scoreBeforeBonus,
            !daily && index + 1 < levels[group].length ? levels[group][index + 1].bronze : Float.POSITIVE_INFINITY);
    }

    private void loadCachedDaily() {
        loadCachedDaily(true);
    }

    private void loadCachedDaily(boolean playEntrance) {
        try {
            load(0, false, playEntrance);
        } catch (IllegalStateException error) {
            android.util.Log.w("BurnTheRope", "Cannot open the cached daily puzzle", error);
            showLevelSelection();
        }
    }

    void closeLevel() {
        closeLevel(false);
    }

    private void closeLevel(boolean keepOptionFlames) {
        dailyRatingFeedbackPending = false;
        if (titlePreview != null) {
            titlePreview.disposeSimulation(activity);
            titlePreview.close();
            titlePreview = null;
            if (canvasOptionFlameFrame != null) canvasOptionFlamesOwnsTime = true;
        }
        titlePreviewAttempted = titlePreviewNeedsBaseline = false;
        titleMenuTick = 0;
        titleCompletionRow = -1;
        titleCompletionQueued = false;
        canvasOverlayTouch = null;
        clearCanvasMenuTouch();
        canvasResultRequest = null;
        canvasBonusPending = false;
        pendingLevelNavigation.clear();
        levelMenuAfterLoad = null;
        canvasMenuRelease = null;
        nativeResultClickPage = LevelSurface.GAMEPLAY;
        canvasPurchaseOpen = false;
        canvasPackPurchaseIndex = -1;
        canvasLevelPlayable = null;
        canvasPackTiles = null;
        canvasMapBlurGeometry = null;
        canvasPackButtons = null;
        closeCanvasCampaignScroll();
        canvasCampaignStates = null;
        canvasCampaignCardLayers = null;
        canvasCampaignDrawCards = null;
        canvasCampaignDrawOrder = null;
        canvasCampaignPriceRow = -1;
        canvasCampaignEntryAttempted = false;
        canvasPackLayoutRead = false;
        canvasOptionsPage = OPTIONS;
        closeCanvasCredits();
        if (!keepOptionFlames || nativeLevel != null) closeCanvasOptionFlames();
        canvasPackNavigation = null;
        canvasWorldZoomItem = -1;
        canvasWorldElapsed = 0;
        canvasWorldLastFrame = 0;
        canvasWorldTutorialVisible = false;
        canvasPurchaseHover = 0;
        canvasPurchaseLayout = null;
        canvasUnlockLayout = null;
        canvasUnlockDance = null;
        canvasUnlockTick = 0;
        canvasUnlockFrame = 0;
        canvasUnlockChecked = false;
        canvasUnlockDismiss = false;
        levelUnlockSoundPlayed = false;
        canvasUnlockPressed = false;
        canvasUnlockInside = false;
        canvasUnlockMenuButton = null;
        canvasMenuButtons = null;
        canvasUnlockButton = null;
        canvasUnlockCurrencyIcon = -1;
        if (nativeLevel != null) {
            activity.closeLevelSurface();
            nativeLevel.disposeSimulation(activity);
            nativeLevel.close();
            nativeLevel = null;
        }
        game = null;
    }

    void levelSurfaceChanged(boolean fallback) {
        if (nativeLevel != null && nativeLevel.tutorialMask != 0) syncTutorialDismissals(0, 0);
        if (fallback) {
            lastFrame = 0;
            if (nativeLevel != null) nativeLevel.refresh(NativeLevel.FRAME_SNAPSHOT, tilt, false);
            resumeCanvasResultRequest();
            if (nativeLevel != null && screen.equals("play")) {
                int page = levelOverlay();
                long input = nativeLevel.takeFallbackMenuInput(page);
                if (input != 0) onNativeLevelMenu(page, (int) input, (int) (input >>> 32));
            }
        }
        invalidate();
    }

    private boolean finished() { return nativeLevel == null ? game.finished : nativeLevel.data[3] != 0; }
    private boolean started() { return nativeLevel == null ? game.started : nativeLevel.data[2] != 0; }
    private float percent() { return nativeLevel == null ? game.percent() : nativeLevel.data[0]; }
    private float timeLeft() { return nativeLevel == null ? game.time : nativeLevel.data[1]; }
    private int collected() { return nativeLevel == null ? game.collected : (int) nativeLevel.data[4]; }

    private void playfield(boolean drawOnCanvas) {
        long now = SystemClock.uptimeMillis();
        if (!drawOnCanvas || activitySuspended || canvasBonusPending) canvasMenuTick = 0;
        boolean baseline = lastFrame == 0;
        boolean wasFinished = finished();
        if (!activitySuspended) {
            if (dailyRatingFeedbackPending &&
                    activity.showSelectorNotice(labels.get("POTD_RATEGAME_FAIL", "Failed to rate puzzle"), null)) {
                dailyRatingFeedbackPending = false;
            }
            if (nativeLevel != null) {
                // The original bonus load dispatch returns before advancing the outgoing level.
                nativeLevel.refresh(baseline || canvasBonusPending ? NativeLevel.FRAME_BASELINE :
                    NativeLevel.FRAME_ADVANCE, tilt, false);
                paused = nativeLevel.isPaused();
            } else if (!paused && !wasFinished && !baseline) {
                float step = Math.min(0.034f, (now - lastFrame) / 1000f);
                float upX = tilt ? gravityX : -(float) Math.sin(angle);
                float upY = tilt ? gravityY : -(float) Math.cos(angle);
                game.tick(step, upX, upY, pressed && !moved && !ignoreGesture);
            }
            if (!resultHandled && finished()) {
                if (nativeLevel == null) {
                    handleLevelResult(percent());
                } else {
                    long settlement = nativeLevel.takeSettlement();
                    if (settlement != 0) handleLevelResult(Float.intBitsToFloat((int) settlement));
                }
            }
        }
        lastFrame = now;
        if (drawOnCanvas && finished()) prepareCanvasUnlock();
        int overlay = levelOverlay();
        if (activity.hasLevelSurface() && !activitySuspended && canvasUnlockLayout == null && !canvasBonusPending) {
            activity.submitLevelFrame(tilt, overlay, activity.save.flameBalance(), flameAward, best(index),
                previousBestForResult);
        }
        if (drawOnCanvas) {
            if (nativeLevel != null) drawNativeLevelBackground(nativeLevel.canvasBackground);
            else sprite(bonus ? "bonus_BG01" : level.background.substring(4), 0, 0, 320, 480);
            canvas.save();
            float rotation = nativeLevel == null ? angle : nativeLevel.canvasRotation(tilt);
            canvas.rotate((float) Math.toDegrees(rotation), 160, 240);
            if (nativeLevel != null) {
                // Rank Canvas sprites after this frame's pause or settlement has picked its overlay.
                nativeLevel.prepareCanvasScene(tilt, overlay);
                drawNativeLevel(nativeLevel.data);
            } else {
                drawRope();
                for (RopeGame.Bug bug : game.bugs) {
                    if (!bug.gone) drawBug(bug, now);
                }
                if (level.dark && group != 1 && !game.tips.isEmpty()) darkness();
                for (RopeGame.Tip tip : game.tips) drawFlame(tip, now);
            }
            canvas.restore();
            if (nativeLevel != null) {
                drawNativeLighting(nativeLevel.data);
                drawNativePopups(nativeLevel);
                drawNativeBorder(nativeLevel.borderRgb());
            }
            hud();
        }
        if (finished()) {
            if (drawOnCanvas) {
                int page = levelOverlay();
                if (page == LevelSurface.BONUS_WARNING || page == LevelSurface.BONUS_RESULT) canvasBonusPage(page);
                else if (page == LevelSurface.CAMPAIGN_END) campaignEnd();
                else result();
                if (!activity.hasLevelSurface() || canvasUnlockLayout != null) {
                    resultMenuReady = true;
                    startResultMusic();
                }
            } else if (canvasPurchaseOpen) {
                canvasPurchaseDialog();
            }
        }
        else if (paused) {
            if (drawOnCanvas) pauseMenu();
        }
        else {
            if (drawOnCanvas && showingLevelTutorial()) instructions();
            else if (nativeLevel == null && !started()) instructions();
        }
        boolean canvasAnimating = drawOnCanvas && ((canvasMenu != null && canvasMenu.animated) ||
            (canvasUnlockLayout != null && (canvasUnlockFrame & 1024) != 0));
        if (levelMenuAfterLoad != null && !activitySuspended && !baseline) {
            postCanvasNavigation(levelMenuAfterLoad);
            levelMenuAfterLoad = null;
        }
        if (!activitySuspended && !canvasBonusPending &&
                (nativeLevel != null ? baseline || nativeLevel.needsFrame() || canvasAnimating : !paused && !finished())) {
            postInvalidateOnAnimation();
        } else {
            lastFrame = 0;
        }
    }

    private void handleLevelResult(float score) {
        resultHandled = true;
        resultMedal = score >= level.bronze ? level.medal(score) : 0;
        if (!bonus && group != 1) {
            final boolean daily = group == 2;
            GameActivity.recordOfflineAction(daily
                ? (resultMedal > 0 ? "LevelCompletePOTD" : "LevelLostPOTD")
                : (resultMedal > 0 ? "LevelComplete" : "LevelLost"),
                "id=" + (daily ? dailyId : index));
        }
        saveResult(score);
        final boolean offersBonus = offersCampaignBonus();
        if (offersBonus) scoreBeforeBonus = score;
        if (nativeLevel != null) {
            nativeLevel.prepareResultMusic();
            resultMusicPending = true;
        } else {
            activity.play(bonus ? "win_with_bronze" : new String[]{"lose",
                "win_with_bronze", "win_with_silver", "win_with_gold"}[resultMedal]);
            activity.setMusic(offersBonus ? "bonus_round" : "Music3");
        }
    }

    private void saveResult(float score) {
        if (group == 2) {
            if (nativeLevel != null)
                dailyBest = activity.save.recordDaily(nativeLevel.handle(), dailyBest);
            return;
        }
        float result = bonus && nativeLevel == null ? collected() : score;
        GameSave.Settlement settlement = activity.save.record(group, index, bonus, resultMedal > 0, result,
            nativeLevel, previousBestForResult);
        previousBestForResult = settlement.previousBest;
        flameAward = settlement.flameAward;
        campaignEnding = settlement.campaignEnding;
    }

    private static void segment(Path path, RopeGame.Edge edge, float a, float b) {
        path.moveTo(edge.x(a), edge.y(a));
        path.lineTo(edge.x(b), edge.y(b));
    }

    private void stroke(Path path, float width, int color) {
        paint.setStrokeCap(Paint.Cap.ROUND);
        paint.setStyle(Paint.Style.STROKE);
        paint.setStrokeWidth(width);
        paint.setColor(color);
        canvas.drawPath(path, paint);
        paint.setStyle(Paint.Style.FILL);
        paint.setColor(Color.WHITE);
    }

    private void drawRope() {
        resetRopePaths();
        for (RopeGame.Edge edge : game.edges) {
            if (edge.join) continue;
            if (!edge.spent()) {
                segment(unburned, edge, edge.fromA, 1-edge.fromB);
                segment(colors[edge.ink], edge, edge.fromA, 1-edge.fromB);
            }
            if (edge.fromA > 0) segment(charred, edge, 0, edge.fromA);
            if (edge.fromB > 0) segment(charred, edge, 1-edge.fromB, 1);
        }
        drawRopePaths();
        if (!loadRopeRows()) return;
        for (RopeGame.Edge edge : game.edges) {
            if (edge.join || edge.spent()) continue;
            float start = edge.fromA, end = 1 - edge.fromB;
            drawCord(edge.x(start), edge.y(start), edge.rotation, edge.length * (end - start), edge.atlasRow);
        }
        paint.setShader(null);
    }

    private void resetRopePaths() {
        unburned.rewind();
        charred.rewind();
        for (Path path : colors) path.rewind();
    }

    private void drawRopePaths() {
        stroke(charred, 4.4f, 0xcc342320);
        stroke(charred, 1.5f, 0xb4664e46);
        stroke(unburned, 10, 0xcc21150e);
        for (int i = 0; i < colors.length; i++) {
            stroke(colors[i], 7.4f, RopeGame.INK[i]);
        }
    }

    private boolean loadRopeRows() {
        if (ropeRows == null) {
            Bitmap atlas = bitmap("rope");
            if (atlas == null) return false;
            ropeRows = new BitmapShader[RopeGame.INK.length];
            Matrix scale = new Matrix();
            scale.setScale(1, 7.0f / 8.0f);
            scale.postTranslate(0, -3.5f);
            for (int row = 0; row < ropeRows.length; row++) {
                Bitmap tile = Bitmap.createBitmap(atlas, 0, row * 12 + 2, atlas.getWidth(), 8);
                BitmapShader shader = new BitmapShader(tile, Shader.TileMode.REPEAT, Shader.TileMode.CLAMP);
                shader.setLocalMatrix(scale);
                ropeRows[row] = shader;
            }
        }
        return true;
    }

    private void drawCord(float x, float y, float rotation, float span, int row) {
        canvas.save();
        canvas.translate(x, y);
        canvas.rotate(rotation);
        paint.setShader(ropeRows[row]);
        canvas.drawRect(-0.24f, -3.5f, span + 0.24f, 3.5f, paint);
        canvas.restore();
    }

    private void drawNativeLevel(float[] data) {
        int ropeEnd = NativeLevel.HEADER + (int) data[5] * NativeLevel.ROPE;
        int bugEnd = ropeEnd + (int) data[6] * NativeLevel.BUG;
        int flameEnd = bugEnd + (int) data[7] * NativeLevel.FLAME;
        int particleEnd = flameEnd + (int) data[8] * NativeLevel.PARTICLE;
        if (bugEnd > NativeLevel.HEADER) {
            // The GLES quads use pixel-center coverage and linear texture filtering.
            boolean antialias = paint.isAntiAlias();
            paint.setAntiAlias(false);
            try {
                drawNativeRopes(data, ropeEnd);
                if (ropeEnd < bugEnd) drawNativeBugs(data, ropeEnd, bugEnd);
            } finally {
                paint.setAntiAlias(antialias);
            }
        }
        drawCanvasParticles(data, flameEnd, particleEnd, NativeLevel.PARTICLE, 0);
    }

    private static final class ParticleTexture {
        final Bitmap bitmap;
        final BitmapShader repeat;
        final int width, height;
        Shader straightAlpha;
        boolean straightAlphaLoaded;

        ParticleTexture(Bitmap bitmap) {
            this.bitmap = bitmap;
            width = bitmap.getWidth();
            height = bitmap.getHeight();
            repeat = needsRepeat(bitmap, width, height) ? createLevelAtlas(bitmap) : null;
        }

        private static boolean needsRepeat(Bitmap bitmap, int width, int height) {
            if (Integer.bitCount(width) != 1 || Integer.bitCount(height) != 1) return true;
            // Clamping and repeating sample the same colors when both opposite edges match.
            for (int x = 0; x < width; ++x)
                if (bitmap.getPixel(x, 0) != bitmap.getPixel(x, height - 1)) return true;
            for (int y = 0; y < height; ++y)
                if (bitmap.getPixel(0, y) != bitmap.getPixel(width - 1, y)) return true;
            return false;
        }
    }

    private static final class StraightTextureShader {
        private static final String SOURCE = "uniform shader image;\n"
            + "half4 main(float2 point) {\n"
            + "    half4 pixel = image.eval(point);\n"
            + "    return half4(pixel.rgb * pixel.a, pixel.a);\n"
            + "}\n";
        private static final String SLICE_SOURCE = "uniform shader atlas;\n"
            + "uniform float2 fixedAxes;\n"
            + "uniform float2 coords;\n"
            + "half4 main(float2 point) {\n"
            + "    return atlas.eval(mix(point, coords, fixedAxes));\n"
            + "}\n";

        static Shader create(Bitmap bitmap) {
            int width = bitmap.getWidth(), height = bitmap.getHeight();
            int backingWidth = 1 << (Integer.SIZE - Integer.numberOfLeadingZeros(width - 1));
            int backingHeight = 1 << (Integer.SIZE - Integer.numberOfLeadingZeros(height - 1));
            if (width != backingWidth || height != backingHeight) {
                Bitmap padded = Bitmap.createBitmap(backingWidth, backingHeight, Bitmap.Config.ARGB_8888);
                padded.setPremultiplied(false);
                int[] pixels = new int[width * height];
                bitmap.getPixels(pixels, 0, width, 0, 0, width, height);
                padded.setPixels(pixels, 0, width, 0, 0, width, height);
                bitmap = padded;
            }
            BitmapShader samples = new BitmapShader(bitmap, Shader.TileMode.REPEAT, Shader.TileMode.REPEAT);
            samples.setFilterMode(BitmapShader.FILTER_MODE_LINEAR);
            RuntimeShader shader = new RuntimeShader(SOURCE);
            shader.setInputBuffer("image", samples);
            return shader;
        }

        static Shader slice(Shader atlas, boolean column, boolean row, float u, float v) {
            RuntimeShader shader = new RuntimeShader(SLICE_SOURCE);
            shader.setInputShader("atlas", atlas);
            shader.setFloatUniform("fixedAxes", column ? 1.0f : 0.0f, row ? 1.0f : 0.0f);
            shader.setFloatUniform("coords", u, v);
            return shader;
        }
    }

    private Shader particleShader(ParticleTexture texture, int image, boolean straightAlpha) {
        if (!straightAlpha) return texture.repeat;
        if (!texture.straightAlphaLoaded) {
            texture.straightAlphaLoaded = true;
            Bitmap raw = texture.bitmap;
            if (texture.bitmap != missingTexture) {
                BitmapFactory.Options options = new BitmapFactory.Options();
                options.inPremultiplied = false;
                raw = readBitmap("gfx/" + PARTICLE_IMAGES[image], options);
            }
            if (raw != null) texture.straightAlpha = StraightTextureShader.create(raw);
        }
        return texture.straightAlpha != null ? texture.straightAlpha : texture.repeat;
    }

    private void drawCanvasParticles(float[] data, int first, int end, int stride, float depth) {
        boolean filterDepth = stride == NativeLevel.OPTION_PARTICLE_STRIDE && !Float.isNaN(depth);
        boolean antialias = paint.isAntiAlias();
        // Runtime shaders need a hardware canvas. Sample raw RGBA before multiplying by alpha.
        boolean straightAlpha = canSampleStraightAlpha();
        ParticleTexture texture = null;
        Shader shader = null;
        int currentTexture = -1, currentAlpha = -1, currentBgr = -1, currentBlend = -1;
        for (int i = first; i < end; i += stride) {
            if (filterDepth && data[i + NativeLevel.PARTICLE] != depth) continue;
            float size = data[i + 2];
            int alpha = (int) data[i + 6];
            int image = (int) data[i + 4];
            if (image != currentTexture) {
                texture = particleTextures[image];
                if (texture == null) {
                    Bitmap pixels = bitmap(PARTICLE_IMAGES[image]);
                    texture = new ParticleTexture(pixels == null ? missingTexture() : pixels);
                    particleTextures[image] = texture;
                }
                shader = particleShader(texture, image, straightAlpha);
                paint.setShader(shader);
                // GLES samples each covered pixel without an antialiased rectangle edge.
                paint.setAntiAlias(antialias && shader == null);
                currentTexture = image;
            }
            float x = data[i], y = data[i + 1];
            int bgr = (int) data[i + 5];
            if (bgr != currentBgr) {
                int rgb = ((bgr & 255) << 16) | (bgr & 0xff00) | (bgr >>> 16);
                paint.setColorFilter(spriteTint(rgb));
                currentBgr = bgr;
            }
            if (alpha != currentAlpha) {
                paint.setAlpha(alpha);
                currentAlpha = alpha;
            }
            int blend = data[i + 7] != 0 ? 1 : 0;
            if (blend != currentBlend) {
                paint.setXfermode(blend != 0 ? ADD : null);
                currentBlend = blend;
            }
            int restore = canvas.save();
            float angle = data[i + 3];
            if (angle != 0) canvas.rotate(angle, x + size * 0.5f, y + size * 0.5f);
            if (shader != null) {
                canvas.translate(x, y);
                canvas.scale(size / texture.width, size / texture.height);
                canvas.drawRect(0, 0, texture.width, texture.height, paint);
            } else {
                dest.set(x, y, x + size, y + size);
                canvas.drawBitmap(texture.bitmap, null, dest, paint);
            }
            canvas.restoreToCount(restore);
        }
        paint.setShader(null);
        paint.setAntiAlias(antialias);
        paint.setColorFilter(null);
        paint.setXfermode(null);
        paint.setAlpha(255);
    }

    private Bitmap missingTexture() {
        if (missingTexture == null) {
            int[] pixels = new int[16];
            for (int y = 0; y < 4; ++y) {
                for (int x = 0; x < 4; ++x) {
                    pixels[4 * y + x] = ((y ^ x ^ (x >> 1) ^ (y >> 1)) & 1) == 0 ? 0xffff0000 : 0xffffffff;
                }
            }
            missingTexture = Bitmap.createBitmap(pixels, 4, 4, Bitmap.Config.ARGB_8888);
        }
        return missingTexture;
    }

    private BitmapShader missingSpriteShader() {
        if (missingSpriteShader == null) {
            missingSpriteShader = new BitmapShader(missingTexture(), Shader.TileMode.REPEAT, Shader.TileMode.REPEAT);
        }
        return missingSpriteShader;
    }

    private void drawNativeBugs(float[] data, int first, int end) {
        String[] textures = NativeLevel.bugTextures();
        boolean straightAlpha = canSampleStraightAlpha();
        int previousTexture = -1, pixels = 1;
        for (int i = first; i < end; i += NativeLevel.BUG) {
            float x = data[i + 1], y = data[i + 2], width = data[i + 3], height = data[i + 4];
            float left = data[i + 6], top = data[i + 7], right = data[i + 8], bottom = data[i + 9];
            if (width <= 0 || height <= 0 || left == right || top == bottom) continue;
            int texture = (int) data[i];
            if (texture != previousTexture) {
                String name = textures[texture];
                LevelImage image = levelImage(name);
                paint.setShader(sceneAtlas(image, straightAlpha));
                pixels = image.pixelScale;
                previousTexture = texture;
            }
            int restore = canvas.save();
            if (data[i + 5] != 0) {
                canvas.rotate((float) Math.toDegrees(data[i + 5]), x + width * 0.5f, y + height * 0.5f);
            }
            drawTiledSpriteRect(x, y, width, height,
                left * pixels, top * pixels, right * pixels, bottom * pixels);
            canvas.restoreToCount(restore);
        }
        if (previousTexture != -1) paint.setShader(null);
    }

    private boolean canSampleStraightAlpha() {
        return Build.VERSION.SDK_INT >= Build.VERSION_CODES.TIRAMISU && canvas.isHardwareAccelerated();
    }

    private Shader sceneAtlas(LevelImage image, boolean straightAlpha) {
        if (!straightAlpha || image.bitmap == null) return levelAtlas(image);
        if (image.straightAtlas == null) {
            // GLES filters straight RGBA before blending, including colors in transparent texels.
            BitmapFactory.Options options = new BitmapFactory.Options();
            options.inPremultiplied = false;
            Bitmap raw = readBitmap(image.assetPath, options);
            image.straightAtlas = raw == null ? levelAtlas(image) : StraightTextureShader.create(raw);
        }
        return image.straightAtlas;
    }

    private BitmapShader levelAtlas(LevelImage image) {
        if (image.bitmap == null) return missingSpriteShader();
        if (image.atlas == null) image.atlas = createLevelAtlas(image.bitmap);
        return image.atlas;
    }

    private static BitmapShader createLevelAtlas(Bitmap bitmap) {
        int width = bitmap.getWidth(), height = bitmap.getHeight();
        int backingWidth = atlasExtent(width), backingHeight = atlasExtent(height);
        if (width != backingWidth || height != backingHeight) {
            // GL_REPEAT wraps the transparent backing, including the padding outside the PNG.
            Bitmap padded = Bitmap.createBitmap(backingWidth, backingHeight, Bitmap.Config.ARGB_8888);
            padded.setDensity(bitmap.getDensity());
            new Canvas(padded).drawBitmap(bitmap, 0, 0, null);
            bitmap = padded;
        }
        return new BitmapShader(bitmap, Shader.TileMode.REPEAT, Shader.TileMode.REPEAT);
    }

    private static int atlasExtent(int pixels) {
        return 1 << (Integer.SIZE - Integer.numberOfLeadingZeros(pixels - 1));
    }

    private void drawTiledSpriteRect(float x, float y, float width, float height,
            float left, float top, float right, float bottom) {
        // The caller restores the sprite's canvas. Keep the cached shader matrix unchanged.
        float sx = width / (right - left), sy = height / (bottom - top);
        canvas.translate(x - left * sx, y - top * sy);
        canvas.scale(sx, sy);
        canvas.drawRect(Math.min(left, right), Math.min(top, bottom), Math.max(left, right), Math.max(top, bottom), paint);
    }

    private void drawNativeRopes(float[] data, int end) {
        if (end == NativeLevel.HEADER) return;
        boolean straightAlpha = canSampleStraightAlpha();
        int previousKind = -1, previousRgb = -1, previousAlpha = -1, pixels = 1;
        Bitmap webCap = null;
        boolean drawWebBitmap = false;
        for (int i = NativeLevel.HEADER; i < end; i += NativeLevel.ROPE) {
            int kind = (int) data[i];
            float x = data[i + 1], y = data[i + 2], width = data[i + 3], height = data[i + 4];
            if (width <= 0 || height <= 0) continue;
            float left = data[i + 6], top = data[i + 7], right = data[i + 8], bottom = data[i + 9];
            if (kind != 1 && (left == right || top == bottom)) continue;
            if (kind != previousKind) {
                String name = kind == 0 ? "rope" : kind == 1 ? "web_end" : "charred";
                LevelImage image = levelImage(name);
                pixels = image.pixelScale;
                if (kind == 1) {
                    webCap = image.bitmap == null ? missingTexture() : image.bitmap;
                    if (!straightAlpha && image != checkedWebCap) {
                        checkedWebCap = image;
                        webCapNeedsRepeat = ParticleTexture.needsRepeat(webCap, webCap.getWidth(), webCap.getHeight());
                    }
                    drawWebBitmap = !straightAlpha && !webCapNeedsRepeat;
                }
                paint.setShader(kind == 1 && drawWebBitmap ? null : sceneAtlas(image, straightAlpha));
                previousKind = kind;
            }
            int rgb = (int) data[i + 10], alpha = (int) data[i + 11];
            if (rgb != previousRgb) {
                paint.setColorFilter(spriteTint(rgb));
                previousRgb = rgb;
            }
            if (alpha != previousAlpha) {
                paint.setAlpha(alpha);
                previousAlpha = alpha;
            }
            int restore = canvas.save();
            if (data[i + 5] != 0) {
                canvas.rotate((float) Math.toDegrees(data[i + 5]), x + width * 0.5f, y + height * 0.5f);
            }
            if (kind == 1) {
                int w = webCap.getWidth() / pixels, h = webCap.getHeight() / pixels;
                float cx = x + (width - w) * 0.5f, cy = y + (height - h) * 0.5f;
                if (drawWebBitmap) drawSprite(webCap, cx, cy, w, h);
                else if (w != 0 && h != 0)
                    drawTiledSpriteRect(cx, cy, w, h, 0, 0, w * pixels, h * pixels);
            } else {
                drawTiledSpriteRect(x, y, width, height,
                    left * pixels, top * pixels, right * pixels, bottom * pixels);
            }
            canvas.restoreToCount(restore);
        }
        if (previousKind != -1) paint.setShader(null);
        paint.setColorFilter(null);
        paint.setAlpha(255);
    }

    private LightingColorFilter spriteTint(int rgb) {
        if (rgb == 0xffffff) return null;
        LightingColorFilter tint = spriteTints.get(rgb);
        if (tint == null) {
            tint = new LightingColorFilter(rgb, 0);
            spriteTints.put(rgb, tint);
        }
        return tint;
    }

    private void drawNativeLighting(float[] data) {
        int count = (int) data[7];
        if (count == 0) return;
        LevelImage image = levelImage("light64");
        if (levelLighting == null) levelLighting = new LevelLighting(NativeLevel.readLightStyle());
        if (levelLightingImage != image) {
            Bitmap texture = image.bitmap != null ? image.bitmap : missingTexture();
            levelLighting.setTexture(texture, image.pixelScale, levelAtlas(image));
            levelLightingImage = image;
        }
        int first = NativeLevel.HEADER + (int) data[5] * NativeLevel.ROPE + (int) data[6] * NativeLevel.BUG;
        levelLighting.draw(canvas, data, first, count);
    }

    private void drawNativeBorder(int rgb) {
        LevelImage image = levelImage("bordersheet");
        if (borderPaint == null) borderPaint = new Paint(Paint.FILTER_BITMAP_FLAG);
        if (borderRgb != rgb) {
            borderRgb = rgb;
            borderPaint.setColorFilter(rgb == 0xffffff ? null : new LightingColorFilter(rgb, 0));
        }
        // Match GLES filtering across the edges of each cut in the complete atlas.
        Shader atlas = sceneAtlas(image, canSampleStraightAlpha());
        if (borderPaint.getShader() != atlas) borderPaint.setShader(atlas);
        int restore = canvas.save();
        int pixels = image.pixelScale;
        if (pixels != 1) canvas.scale(1.0f / pixels, 1.0f / pixels);
        int offsetX = 0, offsetY = 0;
        int[] pieces = NativeLevel.borderPieces();
        for (int i = 0; i < pieces.length; i += NativeLevel.BORDER_PIECE) {
            int x = pieces[i], y = pieces[i + 1], left = pieces[i + 2], top = pieces[i + 3];
            int width = pieces[i + 4], height = pieces[i + 5];
            int nextX = (x - left) * pixels, nextY = (y - top) * pixels;
            canvas.translate(nextX - offsetX, nextY - offsetY);
            offsetX = nextX;
            offsetY = nextY;
            canvas.drawRect(left * pixels, top * pixels, (left + width) * pixels, (top + height) * pixels, borderPaint);
        }
        canvas.restoreToCount(restore);
    }

    private void drawNativePopups(NativeLevel level) {
        if (!level.hasPopups()) return;
        String literalName = "font/burntherope", numericName = "font/burntherope_numbers";
        LevelImage literal = baseLevelImage(literalName, false), numeric = baseLevelImage(numericName, false);
        int size = level.readPopups(literal.logicalWidth, literal.logicalHeight, numeric.logicalWidth, numeric.logicalHeight);
        float[] geometry = level.popupGeometry;
        boolean antialias = paint.isAntiAlias(), straightAlpha = canSampleStraightAlpha();
        paint.setAntiAlias(false);
        try {
            LevelImage currentAtlas = null;
            int currentRgb = -1, currentAlpha = -1;
            for (int offset = 0; offset < size;) {
                boolean numbers = geometry[offset] != 0;
                LevelImage atlas = numbers ? numeric : literal;
                int rgb = (int) geometry[offset + 1], alpha = (int) geometry[offset + 2];
                int count = (int) geometry[offset + 3];
                offset += 4;
                if (atlas.bitmap == null || count == 0) {
                    offset += count * NativeLevel.HUD_GLYPH;
                    continue;
                }
                if (atlas != currentAtlas) {
                    paint.setShader(levelGlyphAtlas(atlas, straightAlpha));
                    currentAtlas = atlas;
                }
                if (rgb != currentRgb) {
                    paint.setColorFilter(spriteTint(rgb));
                    currentRgb = rgb;
                }
                if (alpha != currentAlpha) {
                    paint.setAlpha(alpha);
                    currentAlpha = alpha;
                }
                for (int n = 0; n < count; ++n, offset += NativeLevel.HUD_GLYPH)
                    drawNativeGlyph(geometry, offset);
            }
        } finally {
            paint.setShader(null);
            paint.setColorFilter(null);
            paint.setColor(Color.WHITE);
            paint.setAntiAlias(antialias);
        }
    }

    private void drawBug(RopeGame.Bug bug, long now) {
        String asset;
        switch (bug.type) {
            case RopeGame.BEETLE: asset = "beetle_" + INSECT_COLORS[bug.ink]; break;
            case RopeGame.FIRE: asset = "explodabug"; break;
            case RopeGame.LIGHTNING: asset = "lightningbug"; break;
            case RopeGame.WATER: asset = "waterbug"; break;
            case RopeGame.SPIDER: asset = "spider"; break;
            default: asset = "ant_" + INSECT_COLORS[bug.ink]; break;
        }
        Bitmap image = bitmap(asset);
        if (image == null) return;
        int width = image.getWidth() / 3;
        float angle = bug.edge == null ? 0 : (float) Math.toDegrees(Math.atan2(
            bug.edge.b.y-bug.edge.a.y, bug.edge.b.x-bug.edge.a.x));
        canvas.save();
        canvas.rotate(angle, bug.x, bug.y);
        int frame = (int) ((now / 155 + (long) bug.x) % 3);
        crop(asset, frame * width, 0, width, image.getHeight(), bug.x-12, bug.y-12, 24, 24);
        canvas.restore();
    }

    private void darkness() {
        int layer = canvas.saveLayer(-220, -220, 540, 700, null);
        paint.setColor(0xe6130c12);
        canvas.drawRect(-220, -220, 540, 700, paint);
        paint.setXfermode(ERASE);
        for (RopeGame.Tip tip : game.tips) {
            paint.setShader(new RadialGradient(tip.x(), tip.y(), 75, Color.BLACK,
                Color.TRANSPARENT, Shader.TileMode.CLAMP));
            canvas.drawCircle(tip.x(), tip.y(), 75, paint);
        }
        paint.setShader(null);
        paint.setXfermode(null);
        paint.setColor(Color.WHITE);
        canvas.restoreToCount(layer);
    }

    private void drawFlame(RopeGame.Tip tip, long now) {
        float x = tip.x(), y = tip.y();
        paint.setShader(new RadialGradient(x, y, 14, RopeGame.INK[tip.ink] & 0x66ffffff,
            Color.TRANSPARENT, Shader.TileMode.CLAMP));
        canvas.drawCircle(x, y, 14, paint);
        paint.setShader(null);
        float flameAngle = tilt ? (float) Math.toDegrees(Math.atan2(gravityX, -gravityY)) : -(float) Math.toDegrees(angle);
        float size = 0.7f + 0.3f * tip.energy;
        canvas.save();
        canvas.rotate(flameAngle, x, y);
        int frame = (int) (now / 75 % 4);
        crop("fire_strip", frame*100, 0, 100, 160, x-13*size, y-38*size, 26*size, 42*size);
        if (tip.ink != 0) {
            paint.setColor(RopeGame.INK[tip.ink]);
            canvas.drawCircle(x, y-2, 2.9f, paint);
            paint.setColor(Color.WHITE);
        }
        canvas.restore();
    }

    private void hud() {
        if (nativeLevel != null) {
            drawNativeHud(nativeLevel, levelOverlay());
            return;
        }
        panel(13, 13, 253, 32);
        rect(22, 25, 183, 9, 5, 0xff231009);
        float percent = percent();
        if (percent > 0) {
            int color = resultColor(level.medal(percent));
            rect(22, 25, 183 * percent / 100, 9, 5, color);
        }
        for (float mark : new float[]{level.bronze, level.silver, level.gold}) {
            rect(22+183*mark/100, 24, 1, 11, 0, 0xbaffdf9d);
        }
        text(bonus ? (int) Math.ceil(timeLeft()) + "s" : Math.round(percent) + "%", 235, 35, 16, GOLD);
        if (!paused && !finished()) icon("pause", 278, 17, 26, this::pauseLevel);
    }

    private void drawNativeHud(NativeLevel level, int overlay) {
        String resource = level.hudAtlas();
        LevelImage font = resource.isEmpty() ? null : baseLevelImage(resource, false);
        Bitmap atlas = font == null ? null : font.bitmap;
        String fallback = level.readHud(atlas == null ? 0 : atlas.getWidth(), atlas == null ? 0 : atlas.getHeight(), overlay);
        float[] geometry = level.hudGeometry;
        int offset = NativeLevel.HUD_HEADER;
        int sprites = (int) geometry[0];
        if (sprites > 0) {
            boolean antialias = paint.isAntiAlias();
            boolean straightAlpha = canSampleStraightAlpha();
            paint.setAntiAlias(false);
            try {
                int previousAsset = -1;
                LevelImage selected = null;
                Shader selectedAtlas = null;
                for (int i = 0; i < sprites; ++i, offset += NativeLevel.HUD_SPRITE) {
                    if (geometry[offset + 3] == 0 || geometry[offset + 4] == 0) continue;
                    int asset = (int) geometry[offset];
                    if (asset != previousAsset) {
                        boolean authored = asset >= HUD_IMAGES.length;
                        String name = authored ? level.hudAlternateTexture(asset - HUD_IMAGES.length) : HUD_IMAGES[asset];
                        selected = levelImage(name, authored);
                        selectedAtlas = sceneAtlas(selected, straightAlpha);
                        previousAsset = asset;
                    }
                    drawNativeHudSprite(selected, selectedAtlas, geometry, offset);
                }
            } finally {
                paint.setAntiAlias(antialias);
            }
        }
        if (paint.getShader() != null) paint.setShader(null);
        paint.setColorFilter(null);
        paint.setColor(Color.WHITE);
        if (geometry[1] < 0) {
            drawNativeHudOutline(level.hudOutlineLabels[0], geometry, offset);
            drawNativeHudOutline(level.hudOutlineLabels[1], geometry, offset + NativeLevel.HUD_OUTLINE);
            return;
        }
        if (fallback != null) {
            float x = geometry[3], y = geometry[4];
            canvas.save();
            canvas.rotate((float) Math.toDegrees(geometry[5]), x, y);
            paint.setTextSize(16);
            text(fallback, x, y - (paint.ascent() + paint.descent()) * 0.5f, 16, GOLD);
            canvas.restore();
        }
        int glyphs = (int) geometry[1] + (int) geometry[2];
        if (atlas != null && glyphs != 0) {
            boolean antialias = paint.isAntiAlias();
            paint.setAntiAlias(false);
            try {
                paint.setShader(levelGlyphAtlas(font, canSampleStraightAlpha()));
                for (int i = 0; i < glyphs; ++i, offset += NativeLevel.HUD_GLYPH) {
                    drawNativeGlyph(geometry, offset);
                }
            } finally {
                paint.setShader(null);
                paint.setAntiAlias(antialias);
            }
        }
    }

    private void drawNativeHudSprite(LevelImage image, Shader atlas, float[] geometry, int offset) {
        float x = geometry[offset + 1], y = geometry[offset + 2];
        float width = geometry[offset + 3], height = geometry[offset + 4];
        if (width == 0 || height == 0) return;
        int u = image.pixelScale, v = image.pixelScale;
        float textureMode = geometry[offset + 10];
        if (textureMode != 0) {
            Bitmap bitmap = image.bitmap == null ? missingTexture() : image.bitmap;
            int logicalWidth = bitmap.getWidth() / u, logicalHeight = bitmap.getHeight() / v;
            if (textureMode == 2) {
                width *= logicalWidth;
                height *= logicalHeight;
                if (width == 0 || height == 0) return;
            }
            u *= logicalWidth;
            v *= logicalHeight;
        }
        float left = geometry[offset + 6] * u, top = geometry[offset + 7] * v;
        float right = geometry[offset + 8] * u, bottom = geometry[offset + 9] * v;
        Shader shader = atlas;
        if (left == right || top == bottom) {
            boolean column = left == right, row = top == bottom;
            shader = hudSlice(offset, image, atlas, column, row, left, top);
            if (column) { left = 0; right = 1; }
            if (row) { top = 0; bottom = 1; }
        }
        paint.setColorFilter(spriteTint((int) geometry[offset + 11]));
        paint.setAlpha((int) geometry[offset + 12]);
        int restore = canvas.save();
        if (geometry[offset + 5] != 0) {
            canvas.rotate((float) Math.toDegrees(geometry[offset + 5]), x + width * 0.5f, y + height * 0.5f);
        }
        if (paint.getShader() != shader) paint.setShader(shader);
        drawTiledSpriteRect(x, y, width, height, left, top, right, bottom);
        canvas.restoreToCount(restore);
    }

    private static final class HudSlice {
        Shader atlas, shader;
        int axes;
        float u, v;
    }

    private Shader hudSlice(int offset, LevelImage image, Shader atlas, boolean column, boolean row, float u, float v) {
        int axes = (column ? 1 : 0) | (row ? 2 : 0);
        HudSlice cached = hudSlices.get(offset);
        if (cached == null) {
            cached = new HudSlice();
            hudSlices.put(offset, cached);
        } else if (cached.atlas == atlas && cached.axes == axes && (!column || cached.u == u) && (!row || cached.v == v)) {
            return cached.shader;
        }
        // GLES draws the full quad when all vertices share a texture coordinate.
        if (atlas instanceof BitmapShader) {
            Bitmap bitmap = image.bitmap == null ? missingTexture() : image.bitmap;
            int width = column ? 1 : atlasExtent(bitmap.getWidth());
            int height = row ? 1 : atlasExtent(bitmap.getHeight());
            Bitmap slice = Bitmap.createBitmap(width, height, Bitmap.Config.ARGB_8888);
            slice.setDensity(bitmap.getDensity());
            Canvas target = new Canvas(slice);
            target.translate(column ? 0.5f - u : 0, row ? 0.5f - v : 0);
            Paint sample = new Paint(Paint.FILTER_BITMAP_FLAG);
            sample.setShader(atlas);
            target.drawPaint(sample);
            cached.shader = new BitmapShader(slice, Shader.TileMode.REPEAT, Shader.TileMode.REPEAT);
        } else {
            cached.shader = StraightTextureShader.slice(atlas, column, row, u, v);
        }
        cached.atlas = atlas;
        cached.axes = axes;
        cached.u = u;
        cached.v = v;
        return cached.shader;
    }

    private void drawNativeHudOutline(NativeLevel.TutorialOutlineLabel label, float[] geometry, int offset) {
        float width = geometry[offset + 2], height = geometry[offset + 3];
        if (label == null || width <= 0 || height <= 0) return;
        float x = geometry[offset], y = geometry[offset + 1], angle = geometry[offset + 4];
        dest.set(x, y, x + width, y + height);
        int restore = 0;
        if (angle != 0) {
            restore = canvas.save();
            canvas.rotate((float) Math.toDegrees(angle), x + width * 0.5f, y + height * 0.5f);
        }
        if (label.stroke != null) canvas.drawBitmap(label.stroke, null, dest, paint);
        canvas.drawBitmap(label.fill, null, dest, paint);
        if (restore != 0) canvas.restoreToCount(restore);
    }

    private BitmapShader glyphAtlas(Bitmap atlas) {
        BitmapShader shader = glyphAtlases.get(atlas);
        if (shader == null) {
            shader = createLevelAtlas(atlas);
            glyphAtlases.put(atlas, shader);
        }
        return shader;
    }

    private Shader levelGlyphAtlas(LevelImage atlas, boolean straightAlpha) {
        return straightAlpha ? sceneAtlas(atlas, true) : glyphAtlas(atlas.bitmap);
    }

    private void drawNativeGlyph(float[] geometry, int offset) {
        float left = geometry[offset + 6], top = geometry[offset + 7];
        float right = geometry[offset + 8], bottom = geometry[offset + 9];
        if (left == right || top == bottom) return;
        float x = geometry[offset], y = geometry[offset + 1];
        float invWidth = 1.0f / (right - left), invHeight = 1.0f / (bottom - top);
        hudGlyphBasis[0] = (geometry[offset + 2] - x) * invWidth;
        hudGlyphBasis[1] = (geometry[offset + 4] - x) * invHeight;
        hudGlyphBasis[2] = x - hudGlyphBasis[0] * left - hudGlyphBasis[1] * top;
        hudGlyphBasis[3] = (geometry[offset + 3] - y) * invWidth;
        hudGlyphBasis[4] = (geometry[offset + 5] - y) * invHeight;
        hudGlyphBasis[5] = y - hudGlyphBasis[3] * left - hudGlyphBasis[4] * top;
        hudGlyphTransform.setValues(hudGlyphBasis);
        int restore = canvas.save();
        canvas.concat(hudGlyphTransform);
        canvas.drawRect(Math.min(left, right), Math.min(top, bottom), Math.max(left, right), Math.max(top, bottom), paint);
        canvas.restoreToCount(restore);
    }

    private void pauseLevel() {
        setLevelPaused(true);
    }

    private void setLevelPaused(boolean active) {
        setLevelPaused(active, false);
    }

    private void setLevelPaused(boolean active, boolean fromActivity) {
        if (active) cancelNativeTouch();
        if (nativeLevel != null) paused = nativeLevel.setPaused(active, fromActivity, activity.save.unlockedAdFree());
        else if (!fromActivity || started()) paused = active;
        if (!fromActivity || paused) lastFrame = 0;
        invalidate();
    }

    private boolean offersCampaignBonus() {
        return group == 0 && !campaignEnding && !bonus && resultMedal > 0 && !level.bonus.isEmpty();
    }

    private void continueLevel() {
        if (activitySuspended || !activity.hasWindowFocus()) return;
        if (nativeLevel == null) setLevelPaused(false);
        else {
            nativeLevel.requestResume();
            invalidate();
        }
    }

    private int levelOverlay() {
        if (finished()) {
            if (bonus) return ratingAfterBonus ? LevelSurface.BONUS_RATING : LevelSurface.BONUS_RESULT;
            if (campaignEnding) return endingAcknowledged ? LevelSurface.CAMPAIGN_RATING : LevelSurface.CAMPAIGN_END;
            if (offersCampaignBonus()) return LevelSurface.BONUS_WARNING;
            return LevelSurface.RATING;
        }
        if (paused) return LevelSurface.PAUSE;
        return showingLevelTutorial() ? LevelSurface.TUTORIALS : LevelSurface.GAMEPLAY;
    }

    void onNativeLevelMenu(int page, int actions, int menuPayload) {
        if (!screen.equals("play") || nativeLevel == null) return;
        int clickCount = menuPayload >>> 19;
        if ((actions & MENU_TUTORIAL_HIDDEN) != 0 || page == LevelSurface.TUTORIALS && clickCount != 0) {
            for (int i = 0; i < clickCount; ++i) activity.play("DE_Flipper_1");
            if ((actions & MENU_TUTORIAL_HIDDEN) != 0) syncTutorialDismissals(0, 0);
            return;
        }
        if (page != levelOverlay()) return;
        if (activitySuspended && (actions & MENU_NAVIGATION) != 0) {
            NativeLevel source = nativeLevel;
            pendingLevelNavigation.addLast(() -> {
                if (nativeLevel == source) onNativeLevelMenu(page, actions, menuPayload);
            });
            return;
        }
        if ((actions & MENU_RESULT_MENU_READY) != 0) {
            resultMenuReady = true;
            startResultMusic();
        }
        int selectedRating = (menuPayload >>> 16) & 7;
        if (dailyRatingFeedbackPending) {
            if (selectedRating != 0 && selectedRating != dailyRating) nativeLevel.setDailyRating(dailyRating);
            return;
        }
        if (selectedRating != 0) chooseDailyRating(selectedRating);
        for (int n = 0; n < (menuPayload & 0xffff); ++n)
            activity.play("wickman" + nativeLevel.nextWickmanVoice());
        if ((actions & MENU_START_MUSIC) != 0) activity.setMusic("main_menu");
        if (clickCount != 0) {
            boolean resultClick = page == LevelSurface.BONUS_WARNING || page == LevelSurface.BONUS_RESULT;
            if (!resultClick || !activitySuspended) {
                if (resultClick) nativeResultClickPage = page;
                for (int i = 0; i < clickCount; ++i) activity.play("DE_Flipper_1");
            }
        }
        if ((actions & MENU_UNLOCK_SOUND) != 0) playLevelUnlockSound();
        if (dailyRatingFeedbackPending) return;
        if ((actions & MENU_PURCHASE_NEXT) != 0) {
            purchaseNextCampaignLevel();
        } else if ((actions & MENU_TITLE) != 0) {
            activity.selectTitleMenu();
            show("title");
        } else if ((actions & MENU_CONTINUE) != 0) {
            continueLevel();
        } else if ((actions & MENU_REPLAY) != 0) navigateNativeMenu(page);
        else if ((actions & MENU_WORLDS) != 0) show("worlds");
        else if ((actions & (MENU_LEAVE | MENU_NEXT | MENU_PREVIOUS)) != 0) navigateNativeMenu(page);
        else if ((actions & (MENU_START_BONUS | MENU_COMPLETE_BONUS | MENU_COMPLETE_CAMPAIGN)) != 0
                && nativeLevel.takePendingResultRequest(page)) {
            if (activitySuspended) deferCanvasResultAction(page);
            else applyResultRequest(page);
        }
    }

    private void startResultMusic() {
        if (!resultMusicPending || !resultMenuReady || activitySuspended || nativeLevel == null) return;
        nativeLevel.playResultMusic(campaignEnding);
        resultMusicPending = false;
    }

    private void acknowledgeEnding() {
        endingAcknowledged = true;
        invalidate();
    }

    private void acknowledgeBonus() {
        ratingAfterBonus = true;
        invalidate();
    }

    private void purchaseNextCampaignLevel() {
        int next = index + 1;
        if (group != 0 || !activity.save.purchaseLevel(false, next)) return;
        activity.play("start_level");
        load(next, false);
    }

    private void navigateLevel(int direction) {
        if (nativeLevel == null) {
            int target = index + direction;
            if (direction == 0 || (group != 2 && target >= 0 && target < levels[group].length)) load(target, false);
            return;
        }
        applyNativeNavigation(resolveNativeNavigation(direction), true);
    }

    private static final long NO_LEVEL_DESTINATION = -1L;

    private long resolveNativeNavigation(int direction) {
        if (direction != 0) activity.save.recordBeforeNavigation(nativeLevel.handle());
        return nativeLevel.navigation(direction);
    }

    private void navigateNativeMenu(int page) {
        int[] directions = nativeLevel.takeMenuNavigation(page);
        if (directions != null) navigateLevelDirections(directions, directions.length);
    }

    private void navigateLevelDirections(int[] directions, int count) {
        if (count == 0) return;
        if (count == 1) {
            if (directions[0] == SELECT_LEVEL_MENU) showLevelSelection();
            else navigateLevel(directions[0]);
            return;
        }
        int sourceGroup = group, sourceIndex = index;
        boolean selectLevelMenu = false, menuMusicStarted = false;
        long destination = NO_LEVEL_DESTINATION;
        for (int i = 0; i < count; ++i) {
            if (directions[i] == SELECT_LEVEL_MENU) {
                selectLevelMenu = true;
                if (!menuMusicStarted) activity.playLevelMusic("audio/music/main_menu.mp3");
                menuMusicStarted = true;
                continue;
            }
            long request = resolveNativeNavigation(directions[i]);
            int targetGroup = (int) (request >>> 32);
            int targetIndex = (int) request;
            NativeLevel.playEntranceMusic(activity, nativeLevel, targetIndex, targetGroup == 2, targetGroup == 1,
                levels[0].length, levels[1].length);
            destination = request;
            menuMusicStarted = false;
        }
        if (selectLevelMenu && destination == NO_LEVEL_DESTINATION) {
            showLevelSelection(sourceGroup, sourceIndex, false);
            return;
        }
        applyNativeNavigation(destination, false);
        if (selectLevelMenu && screen.equals("play")) {
            NativeLevel loaded = nativeLevel;
            levelMenuAfterLoad = () -> {
                if (nativeLevel == loaded && screen.equals("play")) showLevelSelection(sourceGroup, sourceIndex, false);
            };
        }
    }

    private void applyNativeNavigation(long request, boolean playEntrance) {
        int targetGroup = (int) (request >>> 32);
        int targetIndex = (int) request;
        if (targetGroup != 2 && (targetIndex < 0 || targetIndex >= levels[targetGroup].length)) return;
        if (targetGroup == 2) dailyRow = targetIndex;
        group = targetGroup;
        if (targetGroup == 2) loadCachedDaily(playEntrance);
        else load(targetIndex, false, playEntrance);
    }

    private int resultColor(int medal) {
        return medal >= 3 ? 0xfff9c840 : medal == 2 ? 0xffc8dbd8 : 0xffd77d40;
    }

    private void instructions() {
        if (showingLevelTutorial() && drawCanvasMenu(nextLevelTutorial())) return;
        if (tutorialPanel == null) tutorialPanel = createTutorialPanel();
        int height = tutorialPanel.getHeight() + 18;
        int top = (activity.levelSurfaceReady() ? 437 : 458) - height;
        panel(26, top, 268, height);
        canvas.save();
        canvas.translate(39, top + 9);
        tutorialPanel.draw(canvas);
        canvas.restore();
        if (showingLevelTutorial()) {
            int tutorialMask = 1 << nextLevelTutorial();
            buttons.add(new Button(26, top, 268, height, () -> {
                if ((dismissedTutorials & tutorialMask) == 0) syncTutorialDismissals(tutorialMask, 1);
            }));
        }
    }

    private boolean drawCanvasMenu(int id) {
        return drawCanvasMenu(id, nativeLevel);
    }

    private boolean drawCanvasMenu(int id, NativeLevel sourceLevel) {
        if (sourceLevel == null) return false;
        LevelImage atlas = baseLevelImage("font/burntherope", false);
        int balance = activity.save.flameBalance();
        boolean unlocked = (id == NativeLevel.CANVAS_PAUSE || id <= NativeLevel.CANVAS_RATING) && activity.save.unlockedAdFree();
        int tutorialMask = id >= 0 ? sourceLevel.tutorialMask & ~dismissedTutorials : 0;
        if (canvasMenuId != id || canvasMenuUnlocked != unlocked || canvasMenuTutorialMask != tutorialMask) {
            canvasMenuId = id;
            canvasMenuUnlocked = unlocked;
            canvasMenuTutorialMask = tutorialMask;
            canvasMenu = sourceLevel.canvasMenuLayout(id, unlocked, GameText.language(activity),
                atlas.logicalWidth, atlas.logicalHeight,
                Math.max(canvasRatingNavigation, 0), balance, flameAward);
            canvasMenuButtons = null;
            canvasMenuTick = 0;
            canvasMenuBalance = balance;
        }
        NativeLevel.CanvasMenuLayout layout = canvasMenu;
        if (layout == null) return false;
        if ((layout.animated || (layout.currency != null && balance != canvasMenuBalance)) &&
                !activitySuspended && !canvasBonusPending) {
            long now = SystemClock.uptimeMillis();
            float elapsed = canvasMenuTick == 0 ? 0 : (now - canvasMenuTick) * 0.001f;
            sourceLevel.advanceCanvasMenu(layout, elapsed, balance);
            canvasMenuTick = now;
            canvasMenuBalance = balance;
        }
        if (layout.tutorialDrawOrder != null) paintCanvasTutorials(layout, atlas);
        else paintCanvasMenu(layout, id, atlas, -1, 255);
        return true;
    }

    private void paintCanvasTutorials(NativeLevel.CanvasMenuLayout layout, LevelImage atlas) {
        int labelBase = layout.spriteCount * NativeLevel.CanvasMenuLayout.SPRITE;
        Shader font = atlas.bitmap != null && layout.glyphEnds != null && layout.outlines == null
            ? levelGlyphAtlas(atlas, canSampleStraightAlpha()) : null;
        if (font == null && layout.outlines == null && layout.fallbackLabels == null)
            prepareCanvasMenuLabels(layout, labelBase);
        paint.setAlpha(255);
        for (int layer : layout.tutorialDrawOrder) {
            if (layer >= 0) {
                paintCanvasMenuSprite(layout, layer);
                continue;
            }
            int label = ~layer;
            if (layout.outlines != null) {
                for (NativeLevel.TutorialOutlineLayer item : layout.outlines)
                    if (item.labelIndex == label) canvas.drawBitmap(item.bitmap, null, item.bounds, paint);
            } else if (font != null) {
                int start = label == 0 ? 0 : layout.glyphEnds[label - 1];
                paintCanvasGlyphs(font, layout.glyphs, start, layout.glyphEnds[label], null, -1, -1, null);
            } else {
                int offset = labelBase + label * NativeLevel.CanvasMenuLayout.LABEL;
                paintCanvasMenuLabel(layout.fallbackLabels[label], layout.geometry, offset, Color.WHITE, 255);
            }
        }
    }

    private void paintCanvasMenu(NativeLevel.CanvasMenuLayout layout, int id, LevelImage atlas, int pressedControl, int alpha) {
        int pressedSprite = pressedControl < 0 ? -1 : pressedControl + 1;
        int pressedLabel = pressedControl < 0 ? -1 : pressedControl + 2;
        if (layout.pressedArtwork != null && canvasOverlayTouch != null &&
                canvasOverlayTouch.pressLayout == layout && !canvasMenuTouchCancelled) {
            int slot = canvasOverlayTouch.controlIndex * 2;
            pressedSprite = layout.pressedArtwork[slot];
            pressedLabel = layout.pressedArtwork[slot + 1];
        }
        boolean multiplePress = canvasMenuMultiplePress && canvasMenuTouchLayout == layout && layout.pressedArtwork != null;
        LightingColorFilter pressedTint = pressedSprite < 0 && pressedLabel < 0 && !multiplePress ? null : spriteTint(0xbfbfbf);
        float[] geometry = layout.geometry;
        paint.setAlpha(alpha);
        int offset = layout.spriteCount * NativeLevel.CanvasMenuLayout.SPRITE;
        boolean ratingUnderUnlock = canvasUnlockLayout != null && layout == canvasMenu;
        boolean antialias = paint.isAntiAlias();
        paint.setAntiAlias(false);
        try {
            for (int i = 0; i < layout.spriteCount; ++i) {
                if (ratingUnderUnlock && layout.currency != null && layout.names[i].equals("gfx/menus/flame_pack01")) {
                    canvasUnlockCurrencyIcon = i;
                    continue;
                }
                LightingColorFilter tint = i == pressedSprite || multiplePress && canvasMenuArtworkHeld(layout, i, 0) ? pressedTint :
                    id == NativeLevel.CANVAS_UNLOCK_MAP && i == 0 && canvasUnlockPressed ? spriteTint(0xbfbfbf) : null;
                if (tint != null) paint.setColorFilter(tint);
                paintCanvasMenuSprite(layout, i);
                if (tint != null) paint.setColorFilter(null);
            }
        } finally {
            paint.setAntiAlias(antialias);
        }
        boolean currencyDrawn = false;
        if (layout.outlines != null) {
            for (NativeLevel.TutorialOutlineLayer layer : layout.outlines) {
                boolean held = layer.labelIndex == pressedLabel ||
                    multiplePress && canvasMenuArtworkHeld(layout, layer.labelIndex, 1);
                if (held) paint.setColorFilter(pressedTint);
                canvas.drawBitmap(layer.bitmap, null, layer.bounds, paint);
                if (held) paint.setColorFilter(null);
            }
        } else if (atlas.bitmap != null && layout.glyphs.length != 0) {
            Shader font = levelGlyphAtlas(atlas, canSampleStraightAlpha());
            float[] currencyGlyphs = !ratingUnderUnlock && layout.currency != null && layout.currency.outline == null
                ? layout.currency.glyphs : null;
            if (multiplePress && layout.glyphEnds != null) {
                int start = 0;
                for (int i = 0; i < layout.glyphEnds.length; ++i) {
                    int end = layout.glyphEnds[i];
                    boolean held = canvasMenuArtworkHeld(layout, i, 1);
                    paintCanvasGlyphs(font, layout.glyphs, start, end, pressedTint, held ? start : -1, held ? end : -1, null);
                    start = end;
                }
            } else {
                boolean tintLabel = pressedLabel >= 0 && layout.glyphEnds != null && pressedLabel < layout.glyphEnds.length;
                int tintStart = tintLabel && pressedLabel > 0 ? layout.glyphEnds[pressedLabel - 1] : tintLabel ? 0 : -1;
                int tintEnd = tintLabel ? layout.glyphEnds[pressedLabel] : -1;
                paintCanvasGlyphs(font, layout.glyphs, 0, layout.glyphs.length, pressedTint, tintStart, tintEnd, currencyGlyphs);
                currencyDrawn = currencyGlyphs != null;
            }
        } else {
            if (layout.fallbackLabels == null) prepareCanvasMenuLabels(layout, offset);
            for (int i = 0; i < layout.fallbackLabels.length; ++i) {
                boolean held = i == pressedLabel || multiplePress && canvasMenuArtworkHeld(layout, i, 1);
                paintCanvasMenuLabel(layout.fallbackLabels[i], geometry, offset, held ? 0xffbfbfbf : Color.WHITE, alpha);
                offset += NativeLevel.CanvasMenuLayout.LABEL;
            }
        }
        if (!ratingUnderUnlock && !currencyDrawn) paintCanvasCurrency(layout, atlas);
        Button[] cachedButtons = null;
        if (layout == canvasMenu && layout.controls.length != 0) {
            if (canvasMenuButtons == null) canvasMenuButtons = new Button[layout.controls.length];
            cachedButtons = canvasMenuButtons;
        }
        for (int i = 0; i < layout.controls.length; ++i) {
            String control = layout.controls[i];
            if (id == NativeLevel.CANVAS_RATING && !canvasRatingStarVisible(canvasRatingStar(control))) continue;
            Button button = cachedButtons == null ? null : cachedButtons[i];
            if (button == null) {
                int hit = i * NativeLevel.CanvasMenuLayout.BUTTON;
                float[] bounds = layout.hitRects;
                int controlIndex = id == NativeLevel.CANVAS_UNLOCK_MAP ? UNLOCK_MAP_CONTROL : i;
                button = new Button(bounds[hit], bounds[hit + 1], bounds[hit + 2], bounds[hit + 3], true, controlIndex,
                    () -> activateCanvasMenuControl(id, control));
                if (layout.controlDepths != null) button.menuLayout = layout;
                if (layout.pressedArtwork != null &&
                        (layout.pressedArtwork[i * 2] >= 0 || layout.pressedArtwork[i * 2 + 1] >= 0))
                    button.pressLayout = layout;
                if (cachedButtons != null) cachedButtons[i] = button;
            }
            buttons.add(button);
            if (ratingUnderUnlock && control.equals("menuButton")) canvasUnlockMenuButton = button;
            if (id == NativeLevel.CANVAS_UNLOCK_MAP) canvasUnlockButton = button;
        }
        paint.setAlpha(255);
    }

    private boolean canvasMenuArtworkHeld(NativeLevel.CanvasMenuLayout layout, int item, int kind) {
        if (canvasMenuButtons == null) return false;
        for (Button button : canvasMenuButtons) {
            if (button != null && button.menuHeld && layout.pressedArtwork[button.controlIndex * 2 + kind] == item) return true;
        }
        return false;
    }

    private void paintCanvasMenuLabel(StaticLayout label, float[] geometry, int offset, int color, int alpha) {
        float x = geometry[offset], y = geometry[offset + 1];
        int alignment = (int) geometry[offset + 4];
        if (alignment == 16) x -= label.getWidth() * 0.5f;
        else if (alignment == 32) x -= label.getWidth();
        int restore = canvas.save();
        canvas.translate(x, y);
        label.getPaint().setColor(color);
        label.getPaint().setAlpha(alpha);
        label.draw(canvas);
        canvas.restoreToCount(restore);
    }

    private void paintCanvasCurrency(NativeLevel.CanvasMenuLayout layout, LevelImage atlas) {
        if (layout.currency == null) return;
        NativeLevel.TutorialOutlineLabel outline = layout.currency.outline;
        if (outline != null) {
            if (outline.stroke != null) canvas.drawBitmap(outline.stroke, null, outline.bounds, paint);
            canvas.drawBitmap(outline.fill, null, outline.bounds, paint);
        } else if (atlas.bitmap != null && layout.currency.glyphs != null) {
            float[] glyphs = layout.currency.glyphs;
            paintCanvasGlyphs(levelGlyphAtlas(atlas, canSampleStraightAlpha()), glyphs, 0, glyphs.length, null, -1, -1, null);
        }
    }

    private void paintCanvasGlyphs(Shader font, float[] glyphs, int start, int end,
            LightingColorFilter tint, int tintStart, int tintEnd, float[] currencyGlyphs) {
        if (start >= end) return;
        boolean antialias = paint.isAntiAlias();
        paint.setAntiAlias(false);
        try {
            paint.setShader(font);
            try {
                for (int i = start; i < end; i += NativeLevel.HUD_GLYPH) {
                    if (i == tintStart && tintStart != tintEnd) paint.setColorFilter(tint);
                    if (i == tintEnd) paint.setColorFilter(null);
                    drawNativeGlyph(glyphs, i);
                }
            } finally {
                if (tintStart >= 0) paint.setColorFilter(null);
            }
            if (currencyGlyphs != null) {
                for (int i = 0; i < currencyGlyphs.length; i += NativeLevel.HUD_GLYPH)
                    drawNativeGlyph(currencyGlyphs, i);
            }
        } finally {
            paint.setShader(null);
            paint.setAntiAlias(antialias);
        }
    }

    private void paintCanvasMenuSprite(NativeLevel.CanvasMenuLayout layout, int i) {
        int offset = i * NativeLevel.CanvasMenuLayout.SPRITE;
        float[] geometry = layout.geometry;
        if (!canvasRatingStarVisible((int) geometry[offset + 4])) return;
        LevelImage image = levelImage(layout.names[i].substring(4));
        if (image.bitmap == null) return;
        float x = geometry[offset], y = geometry[offset + 1];
        float width = geometry[offset + 2], height = geometry[offset + 3];
        if (geometry[offset + NativeLevel.CanvasMenuLayout.USE_TEXTURE_EXTENT] != 0) {
            width *= image.logicalWidth;
            height *= image.logicalHeight;
        }
        dest.set(x, y, x + width, y + height);
        drawCanvasMenuSprite(image, layout.crops, i * 4);
    }

    private void drawCanvasMenuSprite(LevelImage image, float[] crops, int slot) {
        drawCanvasSpriteCrop(image, crops[slot], crops[slot + 1], crops[slot + 2], crops[slot + 3]);
    }

    private void drawCanvasSpriteCrop(LevelImage image, float left, float top, float right, float bottom) {
        if (left == 0 && top == 0 && right == 0 && bottom == 0) {
            right = image.logicalWidth;
            bottom = image.logicalHeight;
        }
        boolean antialias = paint.isAntiAlias();
        if (antialias) paint.setAntiAlias(false);
        try {
            drawCanvasAtlasCrop(image, left, top, right, bottom, canSampleStraightAlpha());
        } finally {
            paint.setShader(null);
            if (antialias) paint.setAntiAlias(true);
        }
    }

    private void drawCanvasAtlasCrop(LevelImage image, float left, float top, float right, float bottom, boolean straightAlpha) {
        float width = dest.width(), height = dest.height();
        if (width == 0 || height == 0 || left == right || top == bottom) return;
        int restore = canvas.save();
        try {
            paint.setShader(sceneAtlas(image, straightAlpha));
            int scale = image.pixelScale;
            drawTiledSpriteRect(dest.left, dest.top, width, height, left * scale, top * scale, right * scale, bottom * scale);
        } finally {
            canvas.restoreToCount(restore);
        }
    }

    private boolean canvasRatingStarVisible(int star) {
        return star == 0 || (star > 0 ? star > dailyRating : -star <= dailyRating);
    }

    private static int canvasRatingStar(String control) {
        if (control.length() != 10) return 0;
        int star = control.charAt(9) - '0';
        if (star < 1 || star > 5) return 0;
        if (control.startsWith("starempty")) return star;
        return control.startsWith("starfull_") ? -star : 0;
    }

    private void activateCanvasMenuControl(int id, String control) {
        if (dailyRatingFeedbackPending) return;
        if (id == NativeLevel.CANVAS_UNLOCK_MAP) {
            canvasUnlockDismiss = true;
            invalidate();
            return;
        }
        if (id == NativeLevel.CANVAS_PURCHASE_CONFIRM) {
            if (!canvasPurchaseOpen) return;
            switch (control) {
                case "cancelButton": closeCanvasPurchase(); break;
                case "confirmButton":
                    if (canvasPackPurchaseIndex >= 0) purchaseCanvasPackLevel();
                    else purchaseNextCampaignLevel();
                    break;
            }
            return;
        }
        if (id == NativeLevel.CANVAS_BONUS_WARNING || id == NativeLevel.CANVAS_BONUS_RESULT) {
            deferCanvasResultAction(id == NativeLevel.CANVAS_BONUS_WARNING ? LevelSurface.BONUS_WARNING : LevelSurface.BONUS_RESULT);
            return;
        }
        if (id == NativeLevel.CANVAS_CAMPAIGN_END) {
            deferCanvasResultAction(LevelSurface.CAMPAIGN_END);
            return;
        }
        if (control.startsWith("wickman")) {
            activity.play("wickman" + nativeLevel.nextWickmanVoice());
            return;
        }
        if (control.equals("buyNextLevel")) {
            openCanvasPurchase();
            return;
        }
        if (id == NativeLevel.CANVAS_RATING) {
            int star = canvasRatingStar(control);
            if (star != 0) {
                if (canvasRatingStarVisible(star)) chooseDailyRating(Math.abs(star));
                return;
            }
        }
        switch (control) {
            case "pauseButton": continueLevel(); break;
            case "menuButton": showLevelSelection(); break;
            case "replayLevel": navigateLevel(0); break;
            case "prevLevel": navigateLevel(-1); break;
            case "nextLevel": navigateLevel(1); break;
        }
    }

    private void chooseDailyRating(int rating) {
        if (group != 2 || dailyRatingFeedbackPending || rating < 1 || rating > 5 || rating == dailyRating) return;
        GameActivity.recordOfflineAction("daily-rating", "puzzle=" + dailyId + " stars=" + rating);
        dailyRating = rating;
        if (nativeLevel != null) nativeLevel.setDailyRating(rating);
        dailyRatingFeedbackPending = true;
        resumeDailyRatingFeedback();
    }

    void resumeDailyRatingFeedback() {
        if (dailyRatingFeedbackPending && !activitySuspended) postInvalidateOnAnimation();
    }

    private void prepareCanvasMenuLabels(NativeLevel.CanvasMenuLayout layout, int offset) {
        String language = GameText.language(activity);
        String fontAsset = language.equals("zho") ? "font/simyou.ttf"
            : language.equals("kor") ? "font/NanumGothic.ttf" : "font/comic.ttf";
        Typeface face = Typeface.createFromAsset(activity.getAssets(), fontAsset);
        layout.fallbackLabels = new StaticLayout[layout.names.length - layout.spriteCount];
        for (int i = 0; i < layout.fallbackLabels.length; ++i, offset += NativeLevel.CanvasMenuLayout.LABEL) {
            String message = layout.names[layout.spriteCount + i];
            TextPaint caption = new TextPaint(Paint.ANTI_ALIAS_FLAG);
            caption.setTypeface(face);
            caption.setTextSize(26.0f * layout.geometry[offset + 3]);
            caption.setColor(Color.WHITE);
            int width = Math.max(1, Math.min((int) layout.geometry[offset + 2],
                (int) Math.ceil(Layout.getDesiredWidth(message, caption))));
            int alignment = (int) layout.geometry[offset + 4];
            Layout.Alignment align = alignment == 16 ? Layout.Alignment.ALIGN_CENTER
                : alignment == 32 ? Layout.Alignment.ALIGN_OPPOSITE : Layout.Alignment.ALIGN_NORMAL;
            layout.fallbackLabels[i] = StaticLayout.Builder.obtain(message, 0, message.length(), caption, width)
                .setAlignment(align).setIncludePad(false).build();
        }
    }

    private boolean showingLevelTutorial() {
        return nativeLevel != null && (nativeLevel.tutorialMask & ~dismissedTutorials) != 0;
    }

    private int nextLevelTutorial() {
        for (int tutorial : nativeLevel.tutorials) {
            if ((dismissedTutorials & (1 << tutorial)) == 0) return tutorial;
        }
        return -1;
    }

    private void syncTutorialDismissals(int mask, int messages) {
        if (nativeLevel == null) return;
        int hidden = nativeLevel.syncTutorialDismissals(mask, messages);
        if (hidden != dismissedTutorials) {
            dismissedTutorials = hidden;
            tutorialPanel = null;
        }
        invalidate();
    }

    private StaticLayout createTutorialPanel() {
        String message;
        int tutorial = showingLevelTutorial() ? nextLevelTutorial()
            : level.tutorials.length == 0 ? -1 : level.tutorials[0];
        if (bonus) message = labels.get("BONUS_ROUND_TEXT", "在时间内收集尽可能多的小虫");
        else if (tutorial == 1) message = labels.get("TUTORIAL_ANT_1", "烧掉蚂蚁可以改变火苗颜色");
        else if (tutorial == 2) message = labels.get("TUTORIAL_ROPE", "同色火苗才能点燃彩色绳子");
        else if (tutorial == 3) message = labels.get("TUTORIAL_BEETLE", "同色火苗才能收集甲虫");
        else if (tutorial == 4) message = labels.get("TUTORIAL_SPIDER", "烧到蜘蛛时可以搭桥");
        else if (tutorial == 6) message = labels.get("TUTORIAL_FIREBUG", "烧到火焰虫会点燃周围");
        else if (tutorial == 7) message = labels.get("TUTORIAL_ELECTRIC_BUG", "放电虫会点燃它的伙伴");
        else if (tutorial == 8) message = labels.get("TUTORIAL_WATERBUG", "喷水虫会熄灭火苗");
        else if (tutorial == 9) message = labels.get(tilt ? "TUTORIAL_SPEED" : "TUTORIAL_SPEED_IPAD", "加快火苗燃烧");
        else {
            message = labels.get("TUTORIAL_FIRST_1", "点击绳子点火");
            message += "\n" + (tilt ? labels.get("TUTORIAL_FIRST_2", "旋转手机，让火苗往上走")
                : labels.get("TUTORIAL_FIRST_2_IPAD", "沿屏幕边缘拖动，旋转绳子"));
        }
        TextPaint caption = new TextPaint(Paint.ANTI_ALIAS_FLAG);
        caption.setTypeface(font);
        caption.setTextSize(15);
        caption.setColor(GOLD);
        message = message.trim();
        return StaticLayout.Builder.obtain(message, 0, message.length(), caption, 242)
            .setAlignment(Layout.Alignment.ALIGN_CENTER).setIncludePad(false).build();
    }

    private void pauseMenu() {
        if (nativeLevel != null && drawCanvasMenu(NativeLevel.CANVAS_PAUSE)) return;
        rect(0, 0, 320, 480, 0, 0xb0000000);
        panel(44, 108, 232, 264);
        text("暂停", 160, 148, 24, GOLD);
        button(labels.get("PAUSE_CONTINUE", "继续"), 78, 164, 164, 40,
            this::continueLevel);
        button(labels.get("PAUSE_RESET", "重玩"), 78, 212, 164, 40, () -> navigateLevel(0));
        button("选项", 78, 260, 164, 40, () -> openSettings("play"));
        button(labels.get("WIN_MENU", "关卡选择"), 78, 308, 164, 40, this::showLevelSelection);
    }

    private void campaignEnd() {
        if (nativeLevel != null && drawCanvasMenu(NativeLevel.CANVAS_CAMPAIGN_END)) return;
        sprite("congrats01", 0, 0, 320, 480);
        paragraph(labels.get("END_TEXT", "Congratulations!"), 160, 400, 270, 15, 19);
        buttons.add(new Button(0, 0, 320, 480, () -> deferCanvasResultAction(LevelSurface.CAMPAIGN_END)));
    }

    private void canvasBonusPage(int page) {
        if (nativeLevel != null && drawCanvasMenu(page == LevelSurface.BONUS_WARNING
                ? NativeLevel.CANVAS_BONUS_WARNING : NativeLevel.CANVAS_BONUS_RESULT)) return;
        sprite("menus/popup_menu", 0, 0, 320, 480);
        text(labels.get("BONUS_ROUND", "奖励关"), 160, 128, 28, PAPER);
        if (page == LevelSurface.BONUS_WARNING) {
            sprite("bonusbugs01", 63, 160, 200, 60);
            paragraph(labels.get("BONUS_ROUND_TEXT", "在时间内收集尽可能多的小虫"), 160, 244, 230, 20, 23);
        } else if (nativeLevel == null) {
            text(labels.get("BONUS_ROUND_BUGS", "收集小虫") + ":  " + collected(), 160, 192, 20, PAPER);
        } else {
            if (bonusResultText == null) {
                String[] values = nativeLevel.bonusTextValues();
                bonusResultText = new String[]{
                    labels.get("BONUS_ROUND_BUGS", "收集小虫") + values[0],
                    labels.get("BONUS_ROUND_TIME", "时间奖励") + values[1],
                    labels.get("BONUS_TOTAL", "总分") + values[2]};
            }
            text(bonusResultText[0], 160, 192, 20, PAPER);
            text(bonusResultText[1], 160, 224, 20, PAPER);
            text(bonusResultText[2], 160, 288, 20, PAPER);
        }
        buttons.add(new Button(0, 0, 320, 480, () -> deferCanvasResultAction(page)));
    }

    private void resumeCanvasResultRequest() {
        if (nativeLevel == null || !screen.equals("play")) return;
        int page = levelOverlay();
        if (nativeLevel.takePendingResultRequest(page)) deferCanvasResultAction(page);
    }

    private void deferCanvasResultAction(int page) {
        if (canvasResultRequest != null) return;
        NativeLevel source = nativeLevel;
        canvasBonusPending = page == LevelSurface.BONUS_WARNING;
        canvasResultRequest = () -> {
            if (nativeLevel != source || !screen.equals("play") || page != levelOverlay()) return;
            if (source != null) source.takePendingResultRequest(page);
            applyResultRequest(page);
        };
        scheduleCanvasResultRequest();
    }

    private void scheduleCanvasResultRequest() {
        Runnable request = canvasResultRequest;
        if (request == null || activitySuspended) return;
        postOnAnimation(() -> {
            if (activitySuspended || canvasResultRequest != request) return;
            canvasResultRequest = null;
            canvasBonusPending = false;
            request.run();
        });
    }

    private void applyResultRequest(int page) {
        canvasResultRequest = null;
        canvasBonusPending = false;
        if (page == LevelSurface.CAMPAIGN_END) {
            acknowledgeEnding();
            return;
        }
        if (nativeResultClickPage != page) activity.play("DE_Flipper_1");
        nativeResultClickPage = LevelSurface.GAMEPLAY;
        if (page == LevelSurface.BONUS_WARNING) load(index, true);
        else acknowledgeBonus();
    }

    private void result() {
        if (canvasRatingNavigation < 0) {
            canvasRatingNavigation = activity.save.ratingNavigation(nativeLevel, group == 0 ? index : -1,
                percent(), bonus || endingAcknowledged);
        }
        int menu = bonus ? NativeLevel.CANVAS_BONUS_RATING : endingAcknowledged ? NativeLevel.CANVAS_CAMPAIGN_RATING
            : NativeLevel.CANVAS_RATING;
        if (nativeLevel != null && drawCanvasMenu(menu)) {
            if (canvasUnlockLayout != null) drawCanvasUnlock();
            else if (canvasPurchaseOpen) canvasPurchaseDialog();
            return;
        }
        rect(0, 0, 320, 480, 0, 0xac000000);
        panel(35, 79, 250, 327);
        float score = bonus ? scoreBeforeBonus : percent();
        int medal = bonus ? level.medal(score) : resultMedal;
        String title = medal > 0 ? "关卡完成" : "再试一次";
        text(title, 160, 119, 25, GOLD);
        if (medal > 0) medal(medal, 125, 129, 70);
        else sprite("Flame_01", 142, 144, 36, 54);
        text((int) score + "%", 160, 224, 29, PAPER);
        boolean previous = (canvasRatingNavigation & RATING_PREVIOUS) != 0;
        if (previous) button(labels.get("WIN_PREVIOUS", "上一关"), 42, 243, 112, 40, () -> canvasNavigate(-1));
        int nextX = previous ? 166 : 76;
        int nextWidth = previous ? 112 : 168;
        if ((canvasRatingNavigation & RATING_NEXT) != 0) {
            button(labels.get("WIN_NEXT", "下一关"), nextX, 243, nextWidth, 40, () -> canvasNavigate(1));
        } else if ((canvasRatingNavigation & RATING_BUY_NEXT) != 0) {
            button(labels.get("WIN_BUY_NEXT", "解锁下一关"), nextX, 243, nextWidth, 40, this::openCanvasPurchase);
        } else if (!previous) {
            text("铜牌目标  " + Math.round(level.bronze) + "%", 160, 271, 15, GOLD);
        }
        button(labels.get("WIN_REPLAY", "重玩"), 76, 293, 168, 39, () -> navigateLevel(0));
        button(labels.get("WIN_MENU", "关卡选择"), 76, 343, 168, 39, this::showLevelSelection);
        if (canvasPurchaseOpen) canvasPurchaseDialog();
    }

    private void prepareCanvasUnlock() {
        int overlay = levelOverlay();
        if (canvasUnlockChecked || nativeLevel == null || group != 0 ||
            (overlay != LevelSurface.RATING && overlay != LevelSurface.BONUS_RATING && overlay != LevelSurface.CAMPAIGN_RATING))
            return;
        canvasUnlockChecked = true;
        if (index + 1 >= levels[0].length) return;
        float threshold = levels[0][index + 1].bronze;
        float saved = best(index);
        if (!(previousBestForResult < threshold && threshold < saved)) return;
        Bitmap atlas = bitmap("font/burntherope");
        canvasUnlockLayout = nativeLevel.canvasUnlockLayout(activity.save.unlockedAdFree(), GameText.language(activity),
            atlas == null ? 0 : atlas.getWidth(), atlas == null ? 0 : atlas.getHeight(),
            index, overlay, previousBestForResult, saved, threshold);
        if (canvasUnlockLayout != null) canvasUnlockDance = new float[16 * 9];
    }

    private void playLevelUnlockSound() {
        if (levelUnlockSoundPlayed) return;
        levelUnlockSoundPlayed = true;
        activity.play("unlock_world");
    }

    private void postCanvasNavigation(Runnable navigation) {
        post(() -> {
            if (activitySuspended) pendingLevelNavigation.addLast(navigation);
            else navigation.run();
        });
    }

    private void drawCanvasUnlock() {
        if (!activitySuspended) {
            long now = SystemClock.uptimeMillis();
            float elapsed = canvasUnlockTick == 0 ? 0 : (now - canvasUnlockTick) * 0.001f;
            canvasUnlockTick = now;
            canvasUnlockFrame = nativeLevel.advanceCanvasUnlock(elapsed, canvasUnlockDismiss, canvasUnlockDance);
            canvasUnlockDismiss = false;
            if ((canvasUnlockFrame & 256) != 0) playLevelUnlockSound();
            if ((canvasUnlockFrame & 512) != 0) {
                NativeLevel source = nativeLevel;
                NativeLevel.CanvasMenuLayout layout = canvasUnlockLayout;
                int page = levelOverlay();
                postCanvasNavigation(() -> {
                    if (nativeLevel == source && canvasUnlockLayout == layout)
                        onNativeLevelMenu(page, MENU_WORLDS, 0);
                });
            }
        }
        buttons.clear();
        LevelImage atlas = baseLevelImage("font/burntherope", false);
        paintCanvasMenu(canvasUnlockLayout, NativeLevel.CANVAS_UNLOCK_MAP, atlas, -1,
            canvasUnlockFrame & 255);
        if (canvasUnlockMenuButton != null) buttons.add(canvasUnlockMenuButton);
        if (canvasUnlockCurrencyIcon >= 0) {
            paintCanvasMenuSprite(canvasMenu, canvasUnlockCurrencyIcon);
            paintCanvasCurrency(canvasMenu, atlas);
        }
        int end = (canvasUnlockFrame >>> 11) * 9;
        if (end == 0) return;
        LevelImage image = levelImage("level_complete_sheet");
        if (image.bitmap == null) return;
        for (int i = 0; i < end; i += 9) {
            float x = canvasUnlockDance[i], y = canvasUnlockDance[i + 1];
            float w = canvasUnlockDance[i + 2], h = canvasUnlockDance[i + 3];
            if (w == 0 || h == 0) continue;
            dest.set(x, y, x + w, y + h);
            paint.setAlpha((int) canvasUnlockDance[i + 8]);
            drawCanvasMenuSprite(image, canvasUnlockDance, i + 4);
        }
        paint.setAlpha(255);
    }

    private void canvasNavigate(int direction) {
        activity.play("DE_Flipper_1");
        navigateLevel(direction);
    }

    private void openCanvasPurchase() {
        canvasPurchaseAffordable = activity.save.canPurchaseCampaignLevel(index + 1);
        canvasPurchaseOpen = true;
        activity.play("DE_Flipper_1");
        invalidate();
    }

    private void canvasPurchaseDialog() {
        buttons.clear();
        int page = NativeLevel.CANVAS_PURCHASE_CONFIRM;
        LevelImage atlas = baseLevelImage("font/burntherope", false);
        if (canvasPurchaseAffordable && nativeLevel != null && canvasPurchaseLayout == null) {
            canvasPurchaseLayout = nativeLevel.canvasMenuLayout(page, false, GameText.language(activity),
                atlas.logicalWidth, atlas.logicalHeight, 0, 0, 0);
        }
        if (canvasPurchaseLayout != null) {
            int pressedControl = canvasOverlayTouch == null || canvasMenuTouchCancelled ? -1 : canvasOverlayTouch.controlIndex;
            paintCanvasMenu(canvasPurchaseLayout, page, atlas, pressedControl, 255);
            return;
        }
        sprite("menus/popup_menu", 0, 0, 320, 480);
        if (canvasPurchaseAffordable) {
            text(labels.get("LEVEL_PURCAHSE_CONFIRM", "解锁这关？"), 160, 176, 24, PAPER);
            sprite("menus/flame_pack01", 144, 200, 32, 32);
            text(labels.get("ONE_TWENTY", "120"), 160, 268, 24, PAPER);
            button(labels.get("MAIN_YES", "是"), 55, 295, 88, 39,
                canvasPackPurchaseIndex >= 0 ? this::purchaseCanvasPackLevel : this::purchaseNextCampaignLevel);
        } else {
            paragraph(labels.get("LEVEL_PURCAHSE_FAIL", "火苗不够，无法解锁本关。"), 160, 176, 237, 21, 24);
            button(labels.get("DISMISS", "关闭"), 106, 295, 108, 39, this::closeCanvasPurchase);
            return;
        }
        button(labels.get("MAIN_NO", "否"), 170, 295, 88, 39, this::closeCanvasPurchase);
    }

    private void closeCanvasPurchase() {
        canvasPurchaseOpen = false;
        canvasPackPurchaseIndex = -1;
        canvasPurchaseLayout = null;
        invalidate();
    }

    private void purchaseCanvasPackLevel() {
        int entry = canvasPackPurchaseIndex;
        if (entry < 0 || !activity.save.purchaseLevel(true, entry)) return;
        activity.play("start_level");
        load(entry, false);
    }

    private void openSettings(String previous) {
        settingsReturn = previous;
        show("settings");
        showCanvasOptionsPage(OPTIONS);
    }

    private void openSettingsFromNative(String previous) {
        openSettings(previous);
        canvasPackNavigation = new CanvasPackNavigation();
        canvasPackNavigation.fadeLength = 0.5f;
        canvasPackNavigation.startAngle = canvasPackNavigation.angle = (float) (Math.PI / 2);
        canvasPackNavigation.inputAt = canvasPackNavigation.fadeLength;
    }

    private void showCanvasOptionsPage(int page) {
        closeCanvasCredits();
        stopCanvasOptionFlames();
        canvasOptionsPage = page;
        canvasPackLayoutRead = false;
        canvasPackTiles = null;
        canvasPackButtons = null;
        canvasOverlayTouch = null;
        invalidate();
    }

    private void settings() {
        if (!readCanvasPackPage(AUTHORED_OPTIONS_MENU)) {
            paragraph(settingsLabels.unavailable, 160, 218, 262, 18, 24);
            icon("back", 10, 440, 32, () -> openCanvasPackDestination("__LAST__MENU__", null));
            return;
        }
        if (canvasOptionsPage == CREDITS) advanceCanvasCredits();
        drawCanvasPackTiles(0, 0);
        if (canvasOptionsPage == OPTIONS) drawControlModes();
    }

    private void drawControlModes() {
        RectF row = touchModeButton.bounds;
        rect(12, row.top, 296, row.height(), 5, 0xe9301c10);
        text(settingsLabels.mode, 58, row.top + 21, 15, GOLD);
        drawControlMode(touchModeButton, settingsLabels.drag, !tilt, true);
        drawControlMode(tiltModeButton, settingsLabels.tilt, tilt, activity.hasTilt());
    }

    private void drawControlMode(Button mode, String label, boolean selected, boolean enabled) {
        RectF bounds = mode.bounds;
        rect(bounds.left, bounds.top, bounds.width(), bounds.height(), 5, selected ? GOLD : 0xff8c5c32);
        rect(bounds.left + 1, bounds.top + 1, bounds.width() - 2, bounds.height() - 2, 4,
            selected ? 0xff764321 : 0xff391e13);
        text(label, bounds.centerX(), bounds.top + 21, 15, enabled ? PAPER : 0xffab9783);
        if (enabled) buttons.add(mode);
    }

    private void setTiltControls(boolean enabled) {
        if (tilt == enabled || (enabled && !activity.hasTilt())) return;
        activity.play("DE_Flipper_1");
        cancelNativeTouch();
        tilt = enabled;
        tutorialPanel = null;
        angle = gravityX = 0;
        gravityY = -1;
        if (nativeLevel != null) nativeLevel.resetControlInput();
        activity.save.setDrag(!enabled);
        invalidate();
    }

    private void advanceCanvasCredits() {
        if (activitySuspended || canvasCreditsFinished) return;
        if (canvasCredits == 0) {
            float[] layout = canvasPackTiles.scroll;
            if (layout == null) return;
            canvasCredits = NativeLevel.openCanvasCredits(layout);
            if (canvasCredits == 0) return;
            canvasCreditsPositions = new float[2 + (layout.length - 3) / 3];
            canvasCreditsLogo = levelImage("burn_logo");
            if (canvasCreditsLogo.bitmap != null) {
                canvasCreditsLogoWidth = canvasCreditsLogo.bitmap.getWidth() / (float) canvasCreditsLogo.pixelScale;
                canvasCreditsLogoHeight = canvasCreditsLogo.bitmap.getHeight() / (float) canvasCreditsLogo.pixelScale;
            }
        }
        long now = SystemClock.uptimeMillis();
        float elapsed = canvasCreditsTick == 0 ? 0 : (now - canvasCreditsTick) * 0.001f;
        canvasCreditsTick = now;
        canvasCreditsFinished = NativeLevel.stepCanvasCredits(canvasCredits, elapsed, canvasCreditsLogoWidth,
            canvasCreditsPositions);
        if (canvasCreditsFinished) {
            if (canvasPackNavigation != null && canvasPackNavigation.destination != null) return;
            for (int i = 0; i < canvasPackTiles.destinations.length; i++) {
                if ("__LAST__MENU__".equals(canvasPackTiles.destinations[i])) {
                    navigateCanvasPack(i);
                    break;
                }
            }
        } else postInvalidateOnAnimation();
    }

    private void closeCanvasCredits() {
        if (canvasCredits != 0) NativeLevel.closeCanvasCredits(canvasCredits);
        canvasCredits = 0;
        canvasCreditsTick = 0;
        canvasCreditsPositions = null;
        canvasCreditsLogo = null;
        canvasCreditsLogoWidth = canvasCreditsLogoHeight = 0;
        canvasCreditsFinished = false;
    }

    private void startCanvasOptionFlames() {
        if (activitySuspended || canvasPackTiles.scroll == null) return;
        if (canvasOptionFlames == 0) {
            canvasOptionFlames = NativeLevel.openCanvasOptionFlames(activity, nativeLevel, canvasPackTiles.scroll);
            canvasOptionFlamesEmitting = canvasOptionFlames != 0;
        } else {
            canvasOptionFlamesEmitting = NativeLevel.restartCanvasOptionFlames(canvasOptionFlames,
                canvasPackTiles.scroll, activity.save.flameSize(), activity.randomState,
                activity.particleTime, !canvasOptionFlamesOwnsTime);
        }
        canvasOptionFlamesOwnsTime |= canvasOptionFlamesEmitting;
    }

    private void advanceCanvasOptionFlames() {
        if (!canvasOptionFlamesOwnsTime || activitySuspended || canvasOptionFlames == 0 ||
                (!canvasOptionFlamesEmitting && canvasOptionFlameFrame == null)) return;
        if (paused && (nativeLevel != null || game != null)) {
            canvasOptionFlamesTick = 0;
            return;
        }
        long now = SystemClock.uptimeMillis();
        float elapsed = canvasOptionFlamesTick == 0 ? 0 : (now - canvasOptionFlamesTick) * 0.001f;
        canvasOptionFlamesTick = now;
        readCanvasOptionFlameFrame(elapsed);
        if (canvasOptionFlameFrame != null) postInvalidateOnAnimation();
    }

    private void readCanvasOptionFlameFrame(float elapsed) {
        canvasOptionFlameFrame = NativeLevel.stepCanvasOptionFlames(canvasOptionFlames, elapsed,
            activity.save.flameSize(), canvasOptionFlameFrame);
        if (canvasOptionFlameFrame == null) {
            canvasOptionFlamesTick = 0;
            if (!screen.equals("settings")) closeCanvasOptionFlames();
            else parkCanvasOptionFlames();
        }
    }

    private void drawCanvasOptionFlames(float depth) {
        canvasOptionFlamesDrawn = true;
        if (canvasOptionFlameFrame == null) return;
        int stride = NativeLevel.OPTION_PARTICLE_STRIDE;
        drawCanvasParticles(canvasOptionFlameFrame, 1, 1 + (int) canvasOptionFlameFrame[0] * stride, stride, depth);
    }

    private void stopCanvasOptionFlames() {
        if (canvasOptionFlamesEmitting) {
            NativeLevel.stopCanvasOptionFlames(canvasOptionFlames, activity.randomState);
            canvasOptionFlamesEmitting = false;
            if (canvasOptionFlameFrame == null) parkCanvasOptionFlames();
        }
    }

    private void parkCanvasOptionFlames() {
        if (!canvasOptionFlamesOwnsTime) return;
        float remainder = NativeLevel.canvasOptionParticleTime(canvasOptionFlames);
        if (!Float.isNaN(remainder)) activity.particleTime = remainder;
        canvasOptionFlamesOwnsTime = false;
    }

    void closeCanvasOptionFlames() {
        if (canvasOptionFlames != 0) {
            float remainder = NativeLevel.closeCanvasOptionFlames(canvasOptionFlames, activity.randomState);
            if (canvasOptionFlamesOwnsTime && !Float.isNaN(remainder)) activity.particleTime = remainder;
        }
        canvasOptionFlames = 0;
        canvasOptionFlamesTick = 0;
        canvasOptionFlameFrame = null;
        canvasOptionFlamesEmitting = false;
        canvasOptionFlamesOwnsTime = false;
    }

    void applyFlameSettings() {
        if (nativeLevel != null) nativeLevel.updateFlameOptions(activity.save.flameStyle(), activity.save.flameSize());
    }

    private void openHelp(String previous) {
        helpReturn = previous;
        showCanvasHelpPage(0, null);
    }

    private void showCanvasHelpPage(int pageIndex, CanvasPackNavigation fade) {
        helpPage = pageIndex;
        show("help");
        canvasPackNavigation = fade;
    }

    private void help() {
        if (readCanvasPackPage(AUTHORED_HELP_MENU)) {
            drawCanvasPackTiles(0, 0);
            return;
        }
        helpPage = Math.min(helpPage, HELP.length - 1);
        heading("玩法说明", () -> show(helpReturn));
        panel(27, 91, 266, 301);
        if (helpPage == 0) crop("menus/help_menu01", 0, 0, 256, 256, 83, 100, 154, 154);
        else {
            sprite(helpPage == 1 ? "Flame_01" : "web_end", 139, 136, 42, 54);
        }
        paragraph(HELP[helpPage], 160, 273, 223, 16, 24);
        text((helpPage+1) + " / " + HELP.length, 160, 435, 15, PAPER);
        if (helpPage > 0) icon("back", 69, 415, 27, () -> { helpPage--; invalidate(); });
        if (helpPage+1 < HELP.length) icon("forward", 224, 415, 27, () -> { helpPage++; invalidate(); });
    }

    private void show(String next) {
        show(next, true);
    }

    private void show(String next, boolean playMenuMusic) {
        if (screen.equals("settings") && !next.equals("settings")) {
            stopCanvasOptionFlames();
            if (nativeLevel != null || game != null) closeCanvasOptionFlames();
        }
        if (!next.equals("play") && !(next.equals("settings") && settingsReturn.equals("play"))) closeLevel(true);
        screen = next;
        if (next.equals("title") && activity.returnToNativeMenu()) return;
        if (next.equals("worlds") && activity.openNativeWorldMap()) {
            if (playMenuMusic) activity.setMusic("main_menu");
            return;
        }
        if (playMenuMusic && !next.equals("play") && !(next.equals("settings") && settingsReturn.equals("play"))) {
            activity.setMusic("main_menu");
        }
        lastFrame = 0;
        invalidate();
    }

    void enterFromNativeMenu(String action) {
        switch (action) {
            case "worlds": show("worlds"); break;
            case "daily": openDailyMenu(null); break;
            case "settings": openSettingsFromNative("title"); break;
            case "settings:worlds": openSettingsFromNative("worlds"); break;
            case "help": openHelp("title"); break;
            default:
                if (action.startsWith("level:")) {
                    group = 0;
                    int number = Integer.parseInt(action.substring(6));
                    if (number >= 0 && number < levels[group].length) load(number, false);
                    else {
                        activity.showGameContainer();
                        show("worlds");
                    }
                } else if (action.startsWith("daily-level:")) {
                    String[] fields = action.split(":", 4);
                    dailyRow = Integer.parseInt(fields[1]);
                    dailyId = Integer.parseInt(fields[2]);
                    String cacheFolder = fields.length == 4 ? fields[3] : "potd";
                    dailyCacheDirectory = new File(activity.getFilesDir(), cacheFolder).getAbsolutePath();
                    dailyBest = activity.save.dailyBest(dailyId);
                    dailyLevel = new RopeGame.Level("potd_" + dailyId + ".svg", "gfx/bg_firepit01", "",
                        60, 80, 95, 0, false, new int[0]);
                    group = 2;
                    loadCachedDaily();
                } else if (action.startsWith("pack-level:")) {
                    group = 1;
                    int number = Integer.parseInt(action.substring("pack-level:".length()));
                    if (number >= 0 && number < levels[group].length) {
                        load(number, false);
                    } else {
                        activity.showGameContainer();
                        show("worlds");
                    }
                }
                break;
        }
    }

    void pauseForAndroidOverlay() {
        canvasOverlayTouch = null;
        canvasUnlockPressed = false;
        if (canvasCampaignScroll != 0) {
            NativeLevel.touchCanvasCampaignScroll(canvasCampaignScroll, MotionEvent.ACTION_CANCEL, 0, 0);
            canvasCampaignDragging = false;
            canvasCampaignScrollTick = 0;
            canvasCampaignScrollDirty = true;
            invalidate();
        }
        pressed = false;
        if (!screen.equals("play")) {
            cancelNativeTouch();
            return;
        }
        // Repeated system pause requests also cancel a queued resume and any active touch.
        if (!finished()) setLevelPaused(true, true);
        else cancelNativeTouch();
    }

    void suspend() {
        activitySuspended = true;
        stopIdleParticleFrames();
        titlePreviewNeedsBaseline = true;
        titleMenuTick = 0;
        pauseForAndroidOverlay();
        lastFrame = 0;
        canvasMenuTick = 0;
        canvasUnlockTick = 0;
        if (canvasPackNavigation != null) canvasPackNavigation.lastFrame = 0;
        canvasWorldLastFrame = 0;
        canvasCreditsTick = 0;
        canvasOptionFlamesTick = 0;
    }

    void resumeFrames() {
        activitySuspended = false;
        lastFrame = 0;
        // A menu action accepted before suspension belongs to the outgoing level's next frame.
        for (Runnable action; (action = pendingLevelNavigation.pollFirst()) != null; ) action.run();
        updateIdleParticleFrames();
        if (canvasPackNavigation != null) invalidate();
        if (canvasCampaignScroll != 0) invalidate();
        if (canvasOptionsPage == CREDITS || canvasOptionFlames != 0) invalidate();
        if (titlePreview != null && screen.equals("title")) invalidate();
        if (screen.equals("play")) {
            scheduleCanvasResultRequest();
            startResultMusic();
            invalidate();
        }
    }

    private void cancelNativeTouch() {
        canvasOverlayTouch = null;
        clearCanvasMenuTouch();
        canvasTutorialGesture = false;
        if (nativeLevel != null)
            nativeLevel.sendTouch(MotionEvent.ACTION_CANCEL, 0, 0, 0, 0, tilt, LevelSurface.GAMEPLAY, false);
        if (titlePreview != null)
            titlePreview.sendTouch(MotionEvent.ACTION_CANCEL, 0, 0, 0, 0, tilt, LevelSurface.GAMEPLAY, false);
    }

    void sampleAcceleration(float x, float y, float z, int orientation) {
        if (activitySuspended || !tilt) return;
        if (titlePreview != null && screen.equals("title")) {
            titlePreview.sampleAcceleration(x, y, z, orientation);
            return;
        }
        if (nativeLevel != null) {
            if (nativeLevel.sampleAcceleration(x, y, z, orientation) && lastFrame == 0)
                postInvalidateOnAnimation();
            return;
        }
        y = -y;
        float magnitude = RopeGame.distance(0, 0, x, y);
        if (magnitude < 2) return;
        gravityX += (x/magnitude - gravityX) * 0.32f;
        gravityY += (y/magnitude - gravityY) * 0.32f;
    }

    private Button hit(float x, float y) {
        for (int i = buttons.size()-1; i >= 0; i--) {
            Button button = buttons.get(i);
            if (button.contains(x, y)) return button;
        }
        return null;
    }

    private void clearCanvasMenuTouch() {
        if (canvasMenuTouchLayout != null && canvasMenuButtons != null) {
            for (Button button : canvasMenuButtons) {
                if (button != null) button.menuAvailable = button.menuHeld = false;
            }
        }
        canvasMenuTouchLayout = null;
        canvasMenuMultiplePress = false;
    }

    private static int canvasMenuActionPriority(String control) {
        switch (control) {
            case "pauseButton": return 4;
            case "replayLevel": return 3;
            case "menuButton": return 2;
            case "prevLevel":
            case "nextLevel": return 1;
            default: return 0;
        }
    }

    private boolean handleCanvasMenuTouch(int action, float x, float y, int overlay) {
        NativeLevel.CanvasMenuLayout layout = canvasMenuTouchLayout;
        if (action == MotionEvent.ACTION_DOWN) {
            if (canvasPurchaseOpen || canvasUnlockLayout != null || canvasMenu == null ||
                    canvasMenu.controlDepths == null || canvasMenuButtons == null) return false;
            for (Button button : buttons) {
                if (button.menuLayout != canvasMenu) continue;
                layout = canvasMenu;
                button.menuAvailable = true;
                button.menuHeld = button.contains(x, y);
            }
            if (layout == null) return false;
            canvasMenuTouchLayout = layout;
            canvasOverlayPage = overlay;
            pressed = false;
        } else if (layout == null) {
            return false;
        } else if (layout != canvasMenu || canvasMenuButtons == null || canvasOverlayPage != overlay ||
                canvasPurchaseOpen || canvasUnlockLayout != null || action == MotionEvent.ACTION_CANCEL) {
            clearCanvasMenuTouch();
            canvasOverlayTouch = null;
            invalidate();
            return true;
        }

        Button selected = null;
        int frontDepth = Integer.MAX_VALUE;
        int priority = -1;
        int heldCount = 0;
        boolean heldChanged = false;
        for (Button button : canvasMenuButtons) {
            if (button == null || !button.menuAvailable) continue;
            if (action == MotionEvent.ACTION_MOVE) {
                boolean inside = button.contains(x, y);
                if (button.menuInside && !inside && button.menuHeld) {
                    button.menuHeld = false;
                    heldChanged = true;
                }
                button.menuInside = inside;
            }
            if (!button.menuHeld || action == MotionEvent.ACTION_UP && !button.contains(x, y)) continue;
            ++heldCount;
            int depth = layout.controlDepths[button.controlIndex];
            int rank = canvasMenuActionPriority(layout.controls[button.controlIndex]);
            if (depth < frontDepth || depth == frontDepth && rank >= priority) {
                selected = button;
                frontDepth = depth;
                priority = rank;
            }
        }
        if (action == MotionEvent.ACTION_UP) {
            boolean resultTransition = overlay == LevelSurface.BONUS_WARNING ||
                overlay == LevelSurface.BONUS_RESULT || overlay == LevelSurface.CAMPAIGN_END;
            boolean accepted = selected != null && frontDepth >= 0;
            if (accepted && !resultTransition) queueCanvasMenuRelease(layout, overlay, frontDepth, x, y);
            clearCanvasMenuTouch();
            canvasOverlayTouch = null;
            invalidate();
            if (accepted) {
                performClick();
                if (resultTransition) selected.action.run();
            }
        } else if (heldChanged || canvasOverlayTouch != selected || canvasMenuMultiplePress != (heldCount > 1)) {
            canvasOverlayTouch = selected;
            canvasMenuMultiplePress = heldCount > 1;
            invalidate();
        }
        return true;
    }

    private void queueCanvasMenuRelease(NativeLevel.CanvasMenuLayout layout, int overlay, int frontDepth, float x, float y) {
        CanvasMenuRelease release = canvasMenuRelease;
        if (release == null || release.layout != layout || release.overlay != overlay ||
                release.source != nativeLevel || release.titleSource != titlePreview || !screen.equals(release.inputScreen)) {
            release = new CanvasMenuRelease(layout, overlay);
            canvasMenuRelease = release;
            postOnAnimation(release);
        }
        if (frontDepth > release.depth) return;
        if (frontDepth < release.depth) {
            release.depth = frontDepth;
            release.firstControl = -1;
            if (release.controls != null) release.controls.clear();
        }
        for (Button button : canvasMenuButtons) {
            if (button != null && button.menuHeld && button.contains(x, y) &&
                    layout.controlDepths[button.controlIndex] == frontDepth) release.add(button.controlIndex);
        }
    }

    private final class CanvasMenuRelease implements Runnable {
        final NativeLevel source = nativeLevel;
        final NativeLevel titleSource = titlePreview;
        final String inputScreen = screen;
        final int menuId = canvasMenuId;
        final NativeLevel.CanvasMenuLayout layout;
        final Button[] buttons = canvasMenuButtons;
        final int overlay;
        BitSet controls;
        int firstControl = -1;
        int depth = Integer.MAX_VALUE;

        CanvasMenuRelease(NativeLevel.CanvasMenuLayout layout, int overlay) {
            this.layout = layout;
            this.overlay = overlay;
        }

        void add(int item) {
            if (firstControl < 0) {
                firstControl = item;
            } else if (firstControl != item) {
                if (controls == null) controls = new BitSet(layout.controls.length);
                controls.set(firstControl);
                controls.set(item);
            }
        }

        @Override public void run() {
            if (canvasMenuRelease != this) return;
            if (activitySuspended) {
                pendingLevelNavigation.addLast(this);
                return;
            }
            canvasMenuRelease = null;
            if (nativeLevel != source || titlePreview != titleSource || !screen.equals(inputScreen) ||
                    canvasMenu != layout || canvasMenuId != menuId || dailyRatingFeedbackPending) return;
            int current = screen.equals("play") ? levelOverlay() : LevelSurface.GAMEPLAY;
            if (current != overlay || canvasPurchaseOpen || canvasUnlockLayout != null) return;
            if (firstControl < 0) return;
            if (controls == null || controls.isEmpty()) {
                playCue(firstControl);
                buttons[firstControl].action.run();
                return;
            }
            int[] directions = new int[controls.cardinality()];
            int directionCount = 0, rating = 0, selected = -1, priority = -1;
            boolean selectedNavigates = false;
            for (int item = controls.nextSetBit(0); item >= 0; item = controls.nextSetBit(item + 1)) {
                playCue(item);
                String name = layout.controls[item];
                if (name.startsWith("wickman")) {
                    buttons[item].action.run();
                    continue;
                }
                int star = menuId == NativeLevel.CANVAS_RATING ? Math.abs(canvasRatingStar(name)) : 0;
                if (star != 0) {
                    rating = star;
                    continue;
                }
                int previousDirectionCount = directionCount;
                switch (name) {
                    case "prevLevel": directions[directionCount++] = -1; break;
                    case "replayLevel": directions[directionCount++] = 0; break;
                    case "nextLevel": directions[directionCount++] = 1; break;
                    case "menuButton": directions[directionCount++] = SELECT_LEVEL_MENU; break;
                }
                int rank = canvasMenuActionPriority(name);
                if (rank < priority) continue;
                selected = item;
                priority = rank;
                selectedNavigates = directionCount > previousDirectionCount;
            }
            if (rating != 0) chooseDailyRating(rating);
            if (dailyRatingFeedbackPending || selected < 0) return;
            if (selectedNavigates && directionCount > 1)
                navigateLevelDirections(directions, directionCount);
            else buttons[selected].action.run();
        }

        private void playCue(int item) {
            String cue = layout.controlSounds[item];
            if (cue != null) activity.playLevelEffect(cue, activity.save.soundVolume());
        }
    }

    @Override public boolean onTouchEvent(MotionEvent event) {
        if (activitySuspended) return true;
        if (canvasPackNavigation != null && (canvasPackNavigation.destination != null && canvasPackNavigation.ignoreInput ||
                canvasPackNavigation.elapsed <= canvasPackNavigation.inputAt)) return true;
        if (stageWidth <= 0 || stageHeight <= 0) return false;
        int action = event.getAction();
        if (action > MotionEvent.ACTION_CANCEL) return super.onTouchEvent(event);
        if (action == MotionEvent.ACTION_DOWN) {
            canvasOverlayTouch = null;
            clearCanvasMenuTouch();
            canvasMenuTouchCancelled = false;
            canvasTutorialGesture = false;
        }
        float pixelX = event.getX(), pixelY = event.getY();
        if (screen.equals("title") && titlePreview != null) {
            titlePreview.sendTouch(action, pixelX, pixelY, getWidth(), getHeight(), tilt, LevelSurface.GAMEPLAY, true);
            if (action == MotionEvent.ACTION_DOWN) invalidate();
        }
        boolean inLevel = screen.equals("play");
        int overlay = inLevel ? levelOverlay() : LevelSurface.GAMEPLAY;
        boolean playing = inLevel && overlay == LevelSurface.GAMEPLAY;
        if (inLevel && nativeLevel != null) {
            if (action == MotionEvent.ACTION_DOWN && overlay == LevelSurface.TUTORIALS &&
                    !activity.levelSurfaceReady() && canvasMenu != null && canvasMenu.tutorialDrawOrder != null)
                canvasTutorialGesture = true;
            boolean canvasLighting = playing && action == MotionEvent.ACTION_DOWN && !activity.levelSurfaceReady();
            int result = nativeLevel.sendTouch(action, pixelX, pixelY, getWidth(), getHeight(), tilt, overlay,
                canvasLighting, canvasTutorialGesture);
            if (canvasTutorialGesture) {
                if (action == MotionEvent.ACTION_UP || action == MotionEvent.ACTION_CANCEL)
                    canvasTutorialGesture = false;
                if ((result & NativeLevel.TOUCH_TUTORIAL_HIDDEN) != 0) {
                    performClick();
                    syncTutorialDismissals(0, 0);
                    if (lastFrame == 0 && !activitySuspended) postInvalidateOnAnimation();
                }
                return true;
            }
            if ((result & NativeLevel.TOUCH_PAUSE) != 0) {
                pressed = false;
                performClick();
                invalidate();
                return true;
            }
            if ((result & NativeLevel.TOUCH_IGNITED) != 0) {
                nativeLevel.refresh(NativeLevel.FRAME_SNAPSHOT, tilt, false);
                invalidate();
            }
            if (!playing && action != MotionEvent.ACTION_DOWN && lastFrame == 0 && !activitySuspended)
                postInvalidateOnAnimation();
        }
        if (overlay != LevelSurface.GAMEPLAY && activity.levelSurfaceReady() &&
                !canvasPurchaseOpen && canvasUnlockLayout == null &&
                canvasOverlayTouch == null && canvasMenuTouchLayout == null) {
            if (action == MotionEvent.ACTION_UP) performClick();
            activity.levelOverlayTouch(action, pixelX, pixelY);
            return true;
        }
        float x = (pixelX - dx) / stageScale, y = (pixelY - dy) / stageScale;
        if ((inLevel && !playing || canvasMenuTouchLayout != null) &&
                handleCanvasMenuTouch(action, x, y, overlay)) return true;
        boolean campaignMenu = screen.equals("levels") && group == 0 && canvasPackTiles != null;
        if (canvasCampaignScroll != 0 && campaignMenu) {
            boolean captured = NativeLevel.touchCanvasCampaignScroll(canvasCampaignScroll, action, (int) x, (int) y);
            if (action == MotionEvent.ACTION_DOWN) canvasCampaignDragging = captured;
            else if (canvasCampaignDragging && Math.abs((int) x - (int) touchX) > 8) canvasMenuTouchCancelled = true;
            if (captured || canvasCampaignDragging) {
                canvasCampaignScrollDirty = true;
                invalidate();
            }
            if (action == MotionEvent.ACTION_UP || action == MotionEvent.ACTION_CANCEL) canvasCampaignDragging = false;
        }
        switch (action) {
            case MotionEvent.ACTION_DOWN:
                pressed = true;
                moved = false;
                Button pressedButton = hit(x, y);
                if (overlay != LevelSurface.GAMEPLAY || (!inLevel && canvasPackTiles != null &&
                        pressedButton != null && pressedButton.nativeHit)) {
                    canvasOverlayTouch = pressedButton;
                    canvasOverlayPage = overlay;
                    if (pressedButton != null && (pressedButton.pressLayout != null || canvasPurchaseOpen ||
                            !inLevel && canvasPackTiles != null)) invalidate();
                    if (canvasUnlockLayout != null && insideCanvasUnlock(x, y)) {
                        canvasUnlockPressed = true;
                        invalidate();
                    }
                }
                ignoreGesture = pressedButton != null;
                touchX = x;
                touchY = y;
                if (nativeLevel == null) lastTouchAngle = (float) Math.atan2(y-240, x-160);
                return true;
            case MotionEvent.ACTION_MOVE:
                if (RopeGame.distance(x, y, touchX, touchY) > 7) moved = true;
                if (canvasPurchaseOpen) {
                    updateCanvasPurchaseHover(x, y);
                } else if (!canvasMenuTouchCancelled && canvasOverlayTouch != null && canvasOverlayTouch.nativeHit &&
                        canvasOverlayTouch.controlIndex != UNLOCK_MAP_CONTROL && !canvasOverlayTouch.contains(x, y)) {
                    canvasMenuTouchCancelled = true;
                    if (canvasOverlayTouch.pressLayout != null || !inLevel && canvasPackTiles != null) invalidate();
                }
                if (canvasUnlockLayout != null) {
                    boolean inside = insideCanvasUnlock(x, y);
                    if (canvasUnlockInside && !inside && canvasUnlockPressed) {
                        canvasUnlockPressed = false;
                        if (canvasOverlayTouch != null && canvasOverlayTouch.controlIndex == UNLOCK_MAP_CONTROL)
                            canvasMenuTouchCancelled = true;
                        invalidate();
                    }
                    canvasUnlockInside = inside;
                }
                if (playing && nativeLevel == null && !tilt && !ignoreGesture && moved) {
                    float next = (float) Math.atan2(y-240, x-160);
                    float delta = next - lastTouchAngle;
                    angle += (float) Math.atan2(Math.sin(delta), Math.cos(delta));
                    lastTouchAngle = next;
                }
                return true;
            case MotionEvent.ACTION_UP:
                boolean hadPress = pressed;
                pressed = false;
                releaseCanvasUnlockPress();
                boolean canClick = !moved || overlay == LevelSurface.BONUS_WARNING || overlay == LevelSurface.BONUS_RESULT;
                if (canvasOverlayTouch != null) {
                    Button button = canvasOverlayTouch;
                    canvasOverlayTouch = null;
                    if (button.pressLayout != null || canvasPurchaseOpen ||
                            !inLevel && canvasPackTiles != null) invalidate();
                    if (button.nativeHit) canClick = !canvasMenuTouchCancelled;
                    if (overlay == canvasOverlayPage && canClick && button.contains(x, y)) {
                        if (button.menuLayout != null && !dailyRatingFeedbackPending) {
                            String cue = button.menuLayout.controlSounds[button.controlIndex];
                            if (cue != null) activity.playLevelEffect(cue, activity.save.soundVolume());
                        }
                        performClick();
                        button.action.run();
                    }
                    return true;
                }
                if (canClick && hadPress) {
                    Button button = hit(x, y);
                    if (button != null && button == hit(touchX, touchY)) {
                        performClick();
                        button.action.run();
                    } else if (playing && nativeLevel == null && !ignoreGesture) {
                        float cos = (float) Math.cos(angle), sin = (float) Math.sin(angle);
                        float fieldX = 160 + (x - 160) * cos + (y - 240) * sin;
                        float fieldY = 240 - (x - 160) * sin + (y - 240) * cos;
                        game.ignite(fieldX, fieldY);
                    }
                }
                return true;
            case MotionEvent.ACTION_CANCEL:
                pressed = false;
                releaseCanvasUnlockPress();
                boolean pressedArtwork = canvasOverlayTouch != null && canvasOverlayTouch.pressLayout != null;
                canvasOverlayTouch = null;
                if (pressedArtwork || canvasPurchaseOpen ||
                        !inLevel && canvasPackTiles != null) invalidate();
                return true;
            default:
                return true;
        }
    }

    @Override public boolean performClick() {
        super.performClick();
        return true;
    }

    private void updateCanvasPurchaseHover(float x, float y) {
        int left = canvasPurchaseAffordable ? 1 : 2;
        int visible = left | 4;
        Button hovered = hit(x, y);
        int next = hovered == null || hovered.controlIndex < 0 ? 0 : hovered.controlIndex == 0 ? left : 4;
        int exited = canvasPurchaseHover & visible & ~next;
        canvasPurchaseHover = (canvasPurchaseHover & ~visible) | next;
        // The original cancels a pressed control only when drag changes its inside flag to false.
        if (canvasOverlayTouch != null && canvasOverlayTouch.controlIndex >= 0) {
            int held = canvasOverlayTouch.controlIndex == 0 ? left : 4;
            if ((exited & held) != 0 && !canvasMenuTouchCancelled) {
                canvasMenuTouchCancelled = true;
                invalidate();
            }
        }
    }

    private boolean insideCanvasUnlock(float x, float y) {
        return canvasUnlockButton != null && canvasUnlockButton.contains(x, y);
    }

    private void releaseCanvasUnlockPress() {
        if (!canvasUnlockPressed) return;
        canvasUnlockPressed = false;
        invalidate();
    }
}
