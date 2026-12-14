package local.burntherope.revived;

import android.app.Activity;
import android.app.AlertDialog;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.SharedPreferences;
import android.content.res.AssetFileDescriptor;
import android.hardware.Sensor;
import android.hardware.SensorEvent;
import android.hardware.SensorEventListener;
import android.hardware.SensorManager;
import android.media.AudioAttributes;
import android.media.MediaPlayer;
import android.media.SoundPool;
import android.os.Bundle;
import android.util.Log;
import android.util.SparseIntArray;
import android.view.Menu;
import android.view.MenuItem;
import android.view.View;
import android.view.WindowInsets;
import android.view.WindowInsetsController;
import android.view.WindowManager;
import android.widget.FrameLayout;
import java.io.IOException;
import java.io.InputStream;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Map;

public final class GameActivity extends Activity implements SensorEventListener {
    private static final String TAG = "BurnTheRope";
    private static final int MENU_RESUME = 0, MENU_EXIT = 1;
    private static final String EFFECTS_PATH = "audio/sfx/";
    SharedPreferences prefs;
    GameSave save;
    final int[] randomState = {(int) (System.currentTimeMillis() / 1000L), 0, 0, 0};
    float particleTime;
    private GameView game;
    private FrameLayout gameContainer;
    private NativeMenuView nativeMenu;
    private AlertDialog exitDialog;
    private AlertDialog selectorNotice;
    private final BroadcastReceiver batteryReceiver = new BroadcastReceiver() {
        @Override public void onReceive(Context context, Intent intent) {
            if (Intent.ACTION_BATTERY_LOW.equals(intent.getAction())) pauseForSystemOverlay();
        }
    };
    private LevelSurface levelSurface;
    private boolean menuAvailable = true;
    private boolean stageMenuAvailable = true;
    private boolean returnToPacks;
    private GameSoundPlayback soundPlayback;
    private final Map<String, Integer> sounds = new HashMap<>();
    private final SparseIntArray menuSoundReservations = new SparseIntArray();
    private MediaPlayer music;
    private String track;
    private SensorManager sensors;
    private Sensor accelerometer;
    private int sensorOrientation;

    @Override public void onCreate(Bundle state) {
        super.onCreate(state);
        prefs = getSharedPreferences("game", MODE_PRIVATE);
        getWindow().addFlags(WindowManager.LayoutParams.FLAG_KEEP_SCREEN_ON);
        sensors = (SensorManager) getSystemService(SENSOR_SERVICE);
        accelerometer = sensors.getDefaultSensor(Sensor.TYPE_ACCELEROMETER);
        SoundPool pool = new SoundPool.Builder().setMaxStreams(GameSoundPlayback.VOICES).setAudioAttributes(
            new AudioAttributes.Builder().setUsage(AudioAttributes.USAGE_GAME)
                .setContentType(AudioAttributes.CONTENT_TYPE_SONIFICATION).build()).build();
        soundPlayback = new GameSoundPlayback(pool);
        preloadEffects();
        try {
            RopeGame.Level[][] catalog = RopeGame.catalog(getAssets());
            save = new GameSave(this, prefs, catalog);
            game = new GameView(this, catalog);
        } catch (IOException e) {
            throw new IllegalStateException("Missing original level data", e);
        }
        gameContainer = new FrameLayout(this);
        gameContainer.addView(game, new FrameLayout.LayoutParams(-1, -1));
        openNativeMenu(false, true);
        if (nativeMenu == null) setMusic("main_menu");
        recordOfflineAction("Launch Game");
        registerReceiver(batteryReceiver, new IntentFilter(Intent.ACTION_BATTERY_LOW));
    }

    boolean returnToNativeMenu() {
        return openNativeMenu(returnToPacks, false);
    }

    void selectTitleMenu() { returnToPacks = false; }

    static void recordOfflineAction(String action) {
        Log.i("BurnTheRopeOffline", action);
    }

    static void recordOfflineAction(String action, String detail) {
        recordOfflineAction(action + " " + detail);
    }

    boolean startsNewGame() { return !prefs.getBoolean("story_seen", false) && save.isNewGame(); }

    void markStorySeen() { prefs.edit().putBoolean("story_seen", true).apply(); }

    private boolean openNativeMenu(boolean packs, boolean splash) {
        return openNativeMenu(packs, splash, 0, 0);
    }

    boolean openNativeStage(int stage) {
        return openNativeMenu(false, false, stage, 0);
    }

    boolean openNativePackPage(int packPage) {
        return openNativeMenu(false, false, 0, packPage);
    }

    boolean openNativeWorldMap() {
        return openNativeStage(NativeMenuView.WORLD_MAP);
    }

    boolean openNativeDaily() {
        return openNativeStage(NativeMenuView.DAILY_MENU);
    }

    private boolean openNativeMenu(boolean packs, boolean splash, int stage, int packPage) {
        try {
            save.refreshProgressForMenu();
            boolean selector = stage > 0 || stage == NativeMenuView.WORLD_MAP ||
                stage == NativeMenuView.DAILY_MENU || packPage != 0;
            if (!menuAvailable || (selector && !stageMenuAvailable)) return false;
            boolean newGame = startsNewGame();
            game.closeCanvasOptionFlames();
            nativeMenu = new NativeMenuView(this, newGame, !hasTilt() || save.drag(), packs, save.unlockedAdFree(), splash,
                stage, packPage, save);
            setContentView(nativeMenu);
            return true;
        } catch (LinkageError | RuntimeException error) {
            Log.e(TAG, "Cannot start the GLES menu", error);
            if (stage == 0 && packPage == 0) menuAvailable = false;
            else stageMenuAvailable = false;
            closeNativeMenu();
            setContentView(gameContainer);
            return false;
        }
    }

    private void closeNativeMenu() {
        if (nativeMenu == null) return;
        for (int i = 0; i < menuSoundReservations.size(); ++i)
            soundPlayback.releaseSample(menuSoundReservations.valueAt(i));
        menuSoundReservations.clear();
        nativeMenu.close();
        particleTime = nativeMenu.particleTime();
        nativeMenu.onPause();
        nativeMenu = null;
    }

    void showGameContainer() {
        if (nativeMenu == null) return;
        closeNativeMenu();
        setContentView(gameContainer);
    }

    void onNativeMenuCommand(NativeMenuView sender, String command, int[] menuRandomState) {
        if (sender != nativeMenu || isFinishing()) return;
        System.arraycopy(menuRandomState, 0, randomState, 0, randomState.length);
        if (command.equals("erase-profile")) {
            if (save.eraseProgress(getAssets())) {
                returnToPacks = false;
                closeNativeMenu();
                openNativeMenu(false, false);
            } else {
                Log.w(TAG, "Could not reset save.xml");
                new AlertDialog.Builder(this).setMessage("Could not reset the profile.")
                    .setPositiveButton(android.R.string.ok, null).show();
            }
            return;
        }
        if (command.startsWith("menu-options:")) {
            String[] fields = command.split(":", 5);
            save.applyMenuOptions(Integer.parseInt(fields[1]), Integer.parseInt(fields[2]),
                Integer.parseInt(fields[3]), Integer.parseInt(fields[4]));
            game.applyFlameSettings();
            return;
        }
        if (command.startsWith("music-gain:")) {
            if (music != null) {
                float gain = Float.parseFloat(command.substring("music-gain:".length()));
                music.setVolume(gain, gain);
            }
            return;
        }
        boolean packPurchase = command.startsWith("purchase-pack-level:");
        if (packPurchase || command.startsWith("purchase-level:")) {
            int level = Integer.parseInt(command.substring(command.indexOf(':') + 1));
            if (!save.purchaseLevel(packPurchase, level)) return;
            play("start_level");
            command = (packPurchase ? "pack-level:" : "level:") + level;
        }
        if (command.equals("map-tutorial-seen")) {
            save.markMapTutorialSeen();
            return;
        }
        if (command.startsWith("selector-notice:")) {
            showSelectorNotice(command.substring("selector-notice:".length()), sender::dismissStageNotice);
            return;
        }
        if (command.startsWith("reserve-owned-sound:")) {
            String[] fields = command.split(":", 3);
            int id = (int) Long.parseLong(fields[1]);
            int reservation = reserveOwnedSample(fields[2]);
            if (reservation != 0) menuSoundReservations.put(id, reservation);
            return;
        }
        if (command.startsWith("owned-sound:")) {
            String[] fields = command.split(":", 6);
            int id = (int) Long.parseLong(fields[1]);
            int reservation = menuSoundReservations.get(id);
            if (reservation != 0) {
                float volume = save.soundVolume() * Float.parseFloat(fields[2]);
                soundPlayback.playReserved(reservation, volume, fields[3].equals("1") ? -1 : 0, Float.parseFloat(fields[4]));
            }
            return;
        }
        if (command.startsWith("stop-owned-sound:")) {
            int id = (int) Long.parseLong(command.substring("stop-owned-sound:".length()));
            soundPlayback.stopReserved(menuSoundReservations.get(id));
            return;
        }
        if (command.startsWith("release-owned-sound:")) {
            int id = (int) Long.parseLong(command.substring("release-owned-sound:".length()));
            soundPlayback.releaseSample(menuSoundReservations.get(id));
            menuSoundReservations.delete(id);
            return;
        }
        if (command.startsWith("pause-owned-sound:") || command.startsWith("resume-owned-sound:")) {
            int id = (int) Long.parseLong(command.substring(command.indexOf(':') + 1));
            soundPlayback.pauseReserved(menuSoundReservations.get(id), command.startsWith("pause-"));
            return;
        }
        if (command.startsWith("sound:")) {
            playLevelEffect(command.substring("sound:".length()), save.soundVolume());
            return;
        }
        if (command.startsWith("music:")) {
            final String prefix = "music:audio/music/";
            if (command.startsWith(prefix)) {
                final String asset = command.substring(prefix.length());
                if (!asset.isEmpty() && asset.indexOf('/') < 0) setMusic(asset);
            }
            return;
        }
        if (command.startsWith("url:")) {
            recordOfflineAction("external-link", command.substring("url:".length()));
            return;
        }
        if (command.equals("exit")) {
            finish();
            return;
        }
        boolean enteringLevel = command.startsWith("level:") || command.startsWith("daily-level:") ||
            command.startsWith("pack-level:");
        if (!enteringLevel) showGameContainer();
        if (command.equals("fallback")) {
            menuAvailable = false;
        } else if (command.equals("selector-fallback")) {
            stageMenuAvailable = false;
        } else {
            returnToPacks = true;
            if (command.startsWith("level:")) markStorySeen();
            game.enterFromNativeMenu(command);
        }
    }

    void openLevelSurface(NativeLevel level, float scoreBeforeBonus, float nextThreshold) {
        closeLevelSurface();
        try {
            levelSurface = new LevelSurface(this, level, scoreBeforeBonus, nextThreshold);
            gameContainer.addView(levelSurface, 0, new FrameLayout.LayoutParams(-1, -1));
        } catch (LinkageError | RuntimeException error) {
            Log.e(TAG, "Cannot start the GLES level", error);
            closeLevelSurface();
        }
    }

    void closeLevelSurface() {
        if (levelSurface == null) return;
        levelSurface.close();
        gameContainer.removeView(levelSurface);
        levelSurface = null;
    }

    boolean levelSurfaceReady() { return levelSurface != null && levelSurface.ready(); }
    boolean hasLevelSurface() { return levelSurface != null; }
    void submitLevelFrame(boolean tilt, int page, int flameBalance, int flameAward, float savedScore, float previousBest) {
        if (levelSurface != null)
            levelSurface.submitFrame(tilt, page, flameBalance, flameAward, savedScore, previousBest);
    }

    void levelOverlayTouch(int phase, float x, float y) {
        if (levelSurface != null) levelSurface.overlayTouch(phase, x, y);
    }

    void onNativeLevelMenu(LevelSurface sender, int page, int actions, int menuPayload) {
        if (sender == levelSurface) game.onNativeLevelMenu(page, actions, menuPayload);
    }

    void levelSurfaceChanged(LevelSurface sender, boolean failed) {
        if (sender != levelSurface) return;
        if (failed) closeLevelSurface();
        game.levelSurfaceChanged(failed);
    }

    @Override public void onWindowFocusChanged(boolean focus) {
        if (!focus) pauseForSystemOverlay();
        super.onWindowFocusChanged(focus);
        if (!focus) return;
        if (android.os.Build.VERSION.SDK_INT >= 30) {
            WindowInsetsController controller = getWindow().getInsetsController();
            if (controller != null) {
                controller.hide(WindowInsets.Type.systemBars());
                controller.setSystemBarsBehavior(WindowInsetsController.BEHAVIOR_SHOW_TRANSIENT_BARS_BY_SWIPE);
            }
        } else {
            getWindow().getDecorView().setSystemUiVisibility(View.SYSTEM_UI_FLAG_IMMERSIVE_STICKY
                | View.SYSTEM_UI_FLAG_FULLSCREEN | View.SYSTEM_UI_FLAG_HIDE_NAVIGATION);
        }
    }

    boolean hasTilt() { return accelerometer != null; }

    void play(String name) {
        playEffect(name, save.soundVolume());
    }

    private void playEffect(String name, float volume) {
        Integer id = sounds.get(name);
        if (id != null) soundPlayback.playEffect(id, volume);
    }

    private void preloadEffects() {
        String[] files;
        try {
            files = getAssets().list("audio/sfx");
        } catch (IOException error) {
            Log.w(TAG, "Cannot list sound effects", error);
            return;
        }
        if (files == null) return;
        Arrays.sort(files);
        for (String file : files) {
            if (!file.endsWith(".wav")) continue;
            String path = EFFECTS_PATH + file;
            long duration = 0;
            try (InputStream wave = getAssets().open(path)) {
                duration = GameSoundPlayback.waveDuration(wave);
            } catch (IOException error) {
                Log.w(TAG, "Cannot read sound duration for " + file, error);
            }
            try (AssetFileDescriptor asset = getAssets().openFd(path)) {
                int sample = soundPlayback.load(asset, duration);
                if (sample != 0) sounds.put(file.substring(0, file.length() - 4), sample);
            } catch (IOException error) {
                Log.w(TAG, "Cannot load " + file, error);
            }
        }
    }

    void playLevelMusic(String path) { playMusicAsset(path, true); }

    void stopLevelMusic() {
        if (music != null) music.release();
        music = null;
        track = null;
    }
    private boolean isMusicPlaying() {
        return music != null && music.isPlaying();
    }

    void playLevelEffect(String path, float volume) {
        soundPlayback.playEffect(cachedLevelSample(path), volume);
    }

    int reserveOwnedSample(String path) { return soundPlayback.reserveSample(cachedLevelSample(path)); }

    void releaseOwnedSample(int reservation) { soundPlayback.releaseSample(reservation); }

    int playReservedSound(int reservation, float gain, int loops, float rate) {
        return soundPlayback.playReserved(reservation, gain, loops, rate);
    }

    void pauseOwnedSound(int handle, boolean pause) { soundPlayback.pauseOwned(handle, pause); }

    void setOwnedSoundGain(int handle, float gain) { soundPlayback.setOwnedGain(handle, gain); }

    void stopOwnedSound(int handle) { soundPlayback.stopOwned(handle); }

    int cachedLevelSample(String path) {
        int start = EFFECTS_PATH.length();
        if (!path.startsWith(EFFECTS_PATH) || !path.endsWith(".wav") || path.length() < start + 4) return 0;
        Integer sample = sounds.get(path.substring(start, path.length() - 4));
        return sample == null ? 0 : sample;
    }

    void setMusic(String name) { playMusicAsset("audio/music/" + name + ".mp3", false); }

    void refreshMusicOption() {
        if (music != null) {
            float volume = save.musicVolume();
            music.setVolume(volume, volume);
        }
    }

    private void playMusicAsset(String path, boolean restart) {
        if (restart || !path.equals(track)) {
            if (music != null) music.release();
            music = null;
            track = path;
        }
        if (music == null) {
            try (AssetFileDescriptor asset = getAssets().openFd(track)) {
                music = new MediaPlayer();
                music.setAudioAttributes(new AudioAttributes.Builder().setUsage(AudioAttributes.USAGE_GAME)
                    .setContentType(AudioAttributes.CONTENT_TYPE_MUSIC).build());
                music.setDataSource(asset.getFileDescriptor(), asset.getStartOffset(), asset.getLength());
                music.setLooping(true);
                float volume = save.musicVolume();
                music.setVolume(volume, volume);
                music.prepare();
            } catch (IOException | RuntimeException e) {
                Log.w(TAG, "Cannot play " + track, e);
                if (music != null) music.release();
                music = null;
            }
        }
        startMusicWhenForeground();
    }

    private void startMusicWhenForeground() {
        if (!soundPlayback.isSuspended() && music != null && !isMusicPlaying()) music.start();
    }

    @Override protected void onStart() {
        super.onStart();
        recordOfflineAction("analytics-session-start");
    }

    @Override protected void onStop() {
        recordOfflineAction("analytics-session-end");
        super.onStop();
    }

    @Override protected void onResume() {
        super.onResume();
        sensorOrientation = getWindowManager().getDefaultDisplay().getRotation();
        if (accelerometer != null) sensors.registerListener(this, accelerometer, SensorManager.SENSOR_DELAY_GAME);
        soundPlayback.setSuspended(false);
        if (nativeMenu != null) nativeMenu.onResume();
        if (levelSurface != null) levelSurface.onResume();
        game.resumeFrames();
        startMusicWhenForeground();
    }

    @Override protected void onPause() {
        super.onPause();
        sensors.unregisterListener(this);
        soundPlayback.setSuspended(true);
        if (isMusicPlaying()) music.pause();
        if (nativeMenu != null) {
            nativeMenu.cancelTouch();
            nativeMenu.onPause();
        }
        game.suspend();
        if (levelSurface != null) {
            levelSurface.cancelTouch();
            levelSurface.onPause();
        }
        if (save != null) save.flushPending();
    }

    boolean showSelectorNotice(String text, Runnable dismissed) {
        if (isFinishing() || selectorNotice != null) {
            if (dismissed != null) dismissed.run();
            return false;
        }
        selectorNotice = new AlertDialog.Builder(this).setMessage(text)
            .setPositiveButton(android.R.string.ok, null).create();
        selectorNotice.setOnDismissListener(dialog -> {
            selectorNotice = null;
            if (dismissed != null) dismissed.run();
            game.resumeDailyRatingFeedback();
        });
        selectorNotice.show();
        return true;
    }

    @Override protected void onDestroy() {
        unregisterReceiver(batteryReceiver);
        if (exitDialog != null) exitDialog.dismiss();
        if (selectorNotice != null) selectorNotice.dismiss();
        closeNativeMenu();
        if (game != null) game.closeLevel();
        if (save != null) save.close();
        if (music != null) music.release();
        soundPlayback.release();
        super.onDestroy();
    }

    @Override public void onBackPressed() {
        if (isFinishing() || exitDialog != null) return;
        pauseForSystemOverlay();
        GameText.SystemLabels labels = GameText.systemLabels(this);
        exitDialog = new AlertDialog.Builder(this)
            .setMessage(labels.exitPrompt)
            .setCancelable(false)
            .setPositiveButton(labels.yes, (dialog, which) -> finish())
            .setNegativeButton(labels.no, (dialog, which) -> dialog.cancel())
            .create();
        exitDialog.setOnDismissListener(dialog -> exitDialog = null);
        exitDialog.show();
    }

    @Override public boolean onCreateOptionsMenu(Menu menu) {
        super.onCreateOptionsMenu(menu);
        GameText.SystemLabels labels = GameText.systemLabels(this);
        menu.add(Menu.NONE, MENU_RESUME, 0, labels.resume);
        menu.add(Menu.NONE, MENU_EXIT, 1, labels.exit);
        return true;
    }

    @Override public boolean onPrepareOptionsMenu(Menu menu) {
        super.onPrepareOptionsMenu(menu);
        pauseForSystemOverlay();
        return true;
    }

    @Override public boolean onOptionsItemSelected(MenuItem item) {
        if (item.getItemId() == MENU_EXIT) {
            finish();
            return true;
        }
        // Resume closes the system menu. The level's own Continue button resumes play.
        if (item.getItemId() == MENU_RESUME) return true;
        return super.onOptionsItemSelected(item);
    }

    @Override public boolean onSearchRequested() {
        boolean handled = super.onSearchRequested();
        pauseForSystemOverlay();
        return handled;
    }

    private void pauseForSystemOverlay() {
        if (isFinishing()) return;
        if (levelSurface != null) levelSurface.cancelTouch();
        if (game != null) game.pauseForAndroidOverlay();
    }

    @Override public void onSensorChanged(SensorEvent event) {
        if (event.sensor.getType() != Sensor.TYPE_ACCELEROMETER || event.values.length < 3) return;
        float x = event.values[0], y = event.values[1], z = event.values[2];
        if (nativeMenu != null) nativeMenu.sampleAcceleration(x, y, z, sensorOrientation);
        else game.sampleAcceleration(x, y, z, sensorOrientation);
    }

    @Override public void onAccuracyChanged(Sensor sensor, int accuracy) { }
}
