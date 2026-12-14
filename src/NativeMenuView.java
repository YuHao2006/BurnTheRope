package local.burntherope.revived;

import android.content.res.AssetManager;
import android.opengl.GLSurfaceView;
import android.util.Log;
import android.view.MotionEvent;
import javax.microedition.khronos.egl.EGLConfig;
import javax.microedition.khronos.opengles.GL10;

final class NativeMenuView extends GLSurfaceView implements GLSurfaceView.Renderer {
    static { System.loadLibrary("btr_android"); }
    static final int WORLD_MAP = -1;
    static final int DAILY_MENU = -2;

    static native RopeGame.Level[][] loadLevelCatalog(AssetManager assets);
    static native String[] loadLocalizedText(AssetManager assets, String locale, String[] keys);


    private final GameActivity owner;
    private final AssetManager assets;
    private final String locale, directory;
    private final boolean newGame, drag, packs, unlockedAdFree, splash;
    private final int stage, packPage, lastUnlocked, flameBalance, tutorialMask;
    private final float campaignTotalScore;
    private final float[] stageScores, stageTimedScores, packScores;
    private final int[] stageOwnership, packOwnership, menuOptions;
    private final int[] dailyScores;
    private final int[] randomState;
    private final float[] particleTimeOutput = new float[1];
    private volatile float particleTime;
    private volatile boolean closed;
    private boolean dispatchingCommands;
    private float dispatchedParticleTime;
    private long menu;

    NativeMenuView(GameActivity activity, boolean newGame, boolean drag, boolean packs, boolean unlockedAdFree,
            boolean splash, int stage, int packPage, GameSave save) {
        super(activity);
        owner = activity;
        randomState = activity.randomState.clone();
        particleTime = activity.particleTime;
        assets = activity.getAssets();
        locale = GameText.language(activity);
        directory = activity.getFilesDir().getAbsolutePath();
        this.newGame = newGame;
        this.drag = drag;
        this.packs = packs;
        this.unlockedAdFree = unlockedAdFree;
        this.splash = splash;
        this.stage = stage;
        this.packPage = packPage;
        lastUnlocked = save.lastUnlockedLevel();
        flameBalance = save.flameBalance();
        tutorialMask = save.tutorialMask();
        stageScores = save.menuCampaignScores(false);
        stageTimedScores = save.menuCampaignScores(true);
        campaignTotalScore = save.campaignTotalScore();
        stageOwnership = save.levelOwnership(false);
        packScores = save.packScores();
        packOwnership = save.levelOwnership(true);
        menuOptions = save.menuOptions();
        dailyScores = save.dailyScores();
        setEGLContextClientVersion(1);
        setEGLConfigChooser(8, 8, 8, 8, 16, 0);
        setRenderer(this);
        setContentDescription("Burn the Rope");
    }

    @Override public void onSurfaceCreated(GL10 gl, EGLConfig config) {
        if (closed || menu == 0) return;
        try {
            nativeRestore(menu);
        } catch (RuntimeException error) {
            fail(error);
        }
    }

    @Override public void onSurfaceChanged(GL10 gl, int width, int height) {
        if (closed || width <= 0 || height <= 0) return;
        try {
            if (menu == 0) menu = nativeCreate(assets, locale, newGame, drag, packs, unlockedAdFree, splash,
                stage, packPage, lastUnlocked, flameBalance, tutorialMask, stageScores, stageTimedScores, stageOwnership,
                packScores, packOwnership, menuOptions, directory, dailyScores, campaignTotalScore, randomState, particleTime, width, height);
            else nativeResize(menu, width, height);
        } catch (RuntimeException error) {
            fail(error);
        }
    }

    @Override public void onDrawFrame(GL10 gl) {
        if (closed || menu == 0) return;
        try {
            String[] commands = nativeFrame(menu, randomState, particleTimeOutput);
            particleTime = particleTimeOutput[0];
            if (commands != null) dispatchCommands(commands);
        } catch (RuntimeException error) {
            fail(error);
        }
    }

    @Override public boolean onTouchEvent(MotionEvent event) {
        int action = event.getAction();
        switch (action) {
            case MotionEvent.ACTION_DOWN:
            case MotionEvent.ACTION_UP:
            case MotionEvent.ACTION_MOVE:
                send(action, event.getX(), event.getY());
                if (action == MotionEvent.ACTION_UP) performClick();
                return true;
            case MotionEvent.ACTION_CANCEL:
                cancelTouch();
                return true;
            default:
                return super.onTouchEvent(event);
        }
    }

    @Override public boolean performClick() { return super.performClick(); }

    void cancelTouch() {
        send(3, 0, 0);
    }

    private void send(int phase, float x, float y) {
        if (closed) return;
        queueEvent(() -> {
            if (closed || menu == 0) return;
            try {
                nativePointer(menu, phase, x, y);
            } catch (RuntimeException error) {
                fail(error);
            }
        });
    }

    void sampleAcceleration(float x, float y, float z, int orientation) {
        if (closed || drag) return;
        queueEvent(() -> {
            if (!closed && menu != 0) nativeAcceleration(menu, x, y, z, orientation);
        });
    }

    void close() {
        if (closed) return;
        closed = true;
        queueEvent(() -> {
            if (menu != 0) {
                nativeDestroy(menu);
                menu = 0;
            }
        });
    }

    float particleTime() { return dispatchingCommands ? dispatchedParticleTime : particleTime; }

    void dismissStageNotice() {
        queueEvent(() -> { if (!closed && menu != 0) nativeDismissStageNotice(menu); });
    }

    private void fail(RuntimeException error) {
        Log.e("BurnTheRope", "Native menu failed", error);
        close();
        dispatchCommands(new String[]{stage == 0 && packPage == 0 ? "fallback" : "selector-fallback"});
    }

    private void dispatchCommands(String[] commands) {
        int[] state = randomState.clone();
        float time = particleTime;
        owner.runOnUiThread(() -> {
            // A command can close the menu and start a level while the GL thread has already drawn a newer frame.
            dispatchedParticleTime = time;
            dispatchingCommands = true;
            try {
                for (String command : commands) owner.onNativeMenuCommand(this, command, state);
            } finally {
                dispatchingCommands = false;
            }
        });
    }

    private static native long nativeCreate(AssetManager assets, String locale, boolean newGame, boolean drag, boolean packs,
        boolean unlockedAdFree, boolean splash, int stage, int packPage, int lastUnlocked, int flameBalance, int tutorialMask,
        float[] stageScores, float[] stageTimedScores, int[] stageOwnership, float[] packScores, int[] packOwnership, int[] menuOptions,
        String directory, int[] dailyScores, float campaignTotalScore, int[] randomState, float particleTime, int width, int height);
    private static native void nativeRestore(long menu);
    private static native void nativeResize(long menu, int width, int height);
    private static native String[] nativeFrame(long menu, int[] randomState, float[] particleTime);
    private static native void nativePointer(long menu, int phase, float x, float y);
    private static native void nativeAcceleration(long menu, float x, float y, float z, int orientation);
    private static native void nativeDismissStageNotice(long menu);
    private static native void nativeDestroy(long menu);
}
