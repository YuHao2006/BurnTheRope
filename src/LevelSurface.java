package local.burntherope.revived;

import android.content.res.AssetManager;
import android.opengl.GLSurfaceView;
import android.util.Log;
import android.view.MotionEvent;
import javax.microedition.khronos.egl.EGLConfig;
import javax.microedition.khronos.opengles.GL10;

final class LevelSurface extends GLSurfaceView implements GLSurfaceView.Renderer {
    static final int GAMEPLAY = 0, PAUSE = 1, RATING = 2, BONUS_WARNING = 3, BONUS_RESULT = 4, BONUS_RATING = 5;
    static final int CAMPAIGN_END = 6, CAMPAIGN_RATING = 7, TUTORIALS = 8;
    private static final int CONTINUE_MENU_FRAMES = 1 << 14;
    private static final int FRAME_DRAWN = 1 << 21;
    private static final int RENDERED_PAGE_SHIFT = 26;
    private static final int RENDERED_PAGE_MASK = 15 << RENDERED_PAGE_SHIFT;
    private final GameActivity owner;
    private final long level;
    private final String locale;
    private final long nextOwnership;
    private final boolean unlockedAdFree;
    private final float scoreBeforeBonus, nextThreshold;
    private final Runnable drawNext = this::requestRender;
    private volatile boolean ready, closed;
    private volatile boolean baselineOverlayClock = true;
    private int requestedPage = GAMEPLAY, lastUnlocked;
    private long renderer;
    private boolean failed;

    LevelSurface(GameActivity owner, NativeLevel game, float scoreBeforeBonus, float nextThreshold) {
        super(owner);
        this.owner = owner;
        this.level = game.handle();
        this.locale = GameText.language(owner);
        nextOwnership = owner.save.campaignLevelOwnership(game.levelIndex() + 1);
        this.unlockedAdFree = owner.save.unlockedAdFree();
        this.scoreBeforeBonus = scoreBeforeBonus;
        this.nextThreshold = nextThreshold;
        setEGLContextClientVersion(1);
        setEGLConfigChooser(8, 8, 8, 8, 16, 0);
        setRenderer(this);
        setRenderMode(RENDERMODE_WHEN_DIRTY);
    }

    boolean ready() { return ready; }

    void submitFrame(boolean tilt, int page, int flameBalance, int flameAward, float savedScore, float previousBest) {
        if (closed) return;
        int unlocked = page == requestedPage ? lastUnlocked : owner.save.lastUnlockedLevel();
        if (publishFrame(level, tilt, page, flameBalance, flameAward, savedScore, previousBest, unlocked)) {
            requestedPage = page;
            lastUnlocked = unlocked;
            requestRender();
        }
    }

    void overlayTouch(int phase, float x, float y) {
        int page = requestedPage;
        if (closed || page == GAMEPLAY) return;
        queueEvent(() -> {
            if (closed || failed || renderer == 0) return;
            try {
                menuPointer(renderer, page, phase, x, y);
            } catch (RuntimeException error) {
                fail(error);
            }
        });
        requestRender();
    }

    void cancelTouch() { overlayTouch(MotionEvent.ACTION_CANCEL, 0, 0); }

    @Override public void onResume() {
        baselineOverlayClock = true;
        super.onResume();
    }

    @Override public void onSurfaceCreated(GL10 gl, EGLConfig config) {
        if (closed || failed) return;
        ready = false;
        if (renderer == 0) return;
        try {
            restoreRenderer(renderer);
        } catch (RuntimeException error) {
            fail(error);
        }
    }

    @Override public void onSurfaceChanged(GL10 gl, int width, int height) {
        if (closed || failed || width <= 0 || height <= 0) return;
        try {
            if (renderer == 0) {
                renderer = createRenderer(owner.getAssets(), level, locale,
                    scoreBeforeBonus, unlockedAdFree, nextThreshold, nextOwnership, width, height);
                if (renderer == 0) throw new IllegalStateException("Could not create level renderer");
            } else {
                resizeRenderer(renderer, width, height);
            }
        } catch (RuntimeException error) {
            fail(error);
        }
    }

    @Override public void onDrawFrame(GL10 gl) {
        if (closed || failed || renderer == 0) return;
        try {
            boolean baseline = baselineOverlayClock;
            long result = drawRenderer(renderer, baseline);
            int page = (int) (result & RENDERED_PAGE_MASK) >>> RENDERED_PAGE_SHIFT;
            boolean animate = (result & CONTINUE_MENU_FRAMES) != 0;
            boolean drawn = (result & FRAME_DRAWN) != 0;
            if (drawn && baseline) baselineOverlayClock = false;
            int actions = (int) result & ~(CONTINUE_MENU_FRAMES | FRAME_DRAWN | RENDERED_PAGE_MASK);
            int menuPayload = (int) (result >>> 32);
            if (actions != 0 || menuPayload != 0)
                owner.runOnUiThread(() -> owner.onNativeLevelMenu(this, page, actions, menuPayload));
            if (animate) postOnAnimation(drawNext);
            if (drawn && !ready) {
                ready = true;
                owner.runOnUiThread(() -> owner.levelSurfaceChanged(this, false));
            }
        } catch (RuntimeException error) {
            fail(error);
        }
    }

    private void fail(RuntimeException error) {
        failed = true;
        Log.e("BurnTheRope", "Native level renderer failed", error);
        ready = false;
        owner.runOnUiThread(() -> owner.levelSurfaceChanged(this, true));
    }

    void close() {
        if (closed) return;
        closed = true;
        ready = false;
        queueEvent(() -> {
            if (renderer != 0) {
                destroyRenderer(renderer);
                renderer = 0;
            }
        });
        onPause();
    }

    private static native long createRenderer(AssetManager assets, long level, String locale,
        float scoreBeforeBonus, boolean unlockedAdFree,
        float nextThreshold, long nextOwnership, int width, int height);
    private static native void restoreRenderer(long renderer);
    private static native void resizeRenderer(long renderer, int width, int height);
    private static native boolean publishFrame(long level, boolean tilt, int page, int flameBalance, int flameAward,
        float savedScore, float previousBest, int lastUnlocked);
    private static native long drawRenderer(long renderer, boolean baselineOverlayClock);
    private static native void menuPointer(long renderer, int page, int phase, float x, float y);
    private static native void destroyRenderer(long renderer);
}
