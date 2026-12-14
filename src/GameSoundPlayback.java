package local.burntherope.revived;

import android.content.res.AssetFileDescriptor;
import android.media.SoundPool;
import android.util.SparseArray;
import android.util.SparseIntArray;
import java.io.DataInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.util.ArrayDeque;

final class GameSoundPlayback {
    interface Clock { long now(); }

    static final int VOICES = 8;
    private static final int UNSTARTED = -1;
    private static final int EFFECT_PRIORITY = 1;
    private static final int OWNED_PRIORITY = 2;
    private static final int READY = 0, LOADING = 1, FAILED = 2;

    private static final class Playback {
        final int sample, loops, priority;
        final float rate;
        float gain;
        int stream = UNSTARTED;
        boolean paused;

        Playback(int sample, float gain, int loops, float rate, int priority) {
            this.sample = sample;
            this.gain = gain;
            this.loops = loops;
            this.rate = rate;
            this.priority = priority;
        }
    }

    private static final class OwnedSample {
        final int sample;
        int handle;

        OwnedSample(int sample) { this.sample = sample; }
    }

    private final SoundPool pool;
    private final Clock clock;
    private final SparseIntArray sampleStates = new SparseIntArray();
    private final SparseArray<Long> durations = new SparseArray<>();
    private final SparseArray<OwnedSample> reservations = new SparseArray<>();
    private final SparseArray<Playback> owned = new SparseArray<>();
    private final ArrayDeque<Playback> pending = new ArrayDeque<>();
    private final long[] oneShotEnds = new long[VOICES];
    private int nextHandle = 1;
    private int nextReservation = 1;
    private int pendingEffects;
    private long elapsedAudioTime;
    private long resumedAt;
    private boolean suspended = true;
    private boolean released;

    GameSoundPlayback(SoundPool pool) {
        this(pool, System::nanoTime);
    }

    GameSoundPlayback(SoundPool pool, Clock clock) {
        this.pool = pool;
        this.clock = clock;
        pool.setOnLoadCompleteListener((source, sample, status) -> {
            if (released || sampleStates.get(sample) != LOADING) return;
            if (status == 0) sampleStates.delete(sample);
            else {
                sampleStates.put(sample, FAILED);
                for (int i = reservations.size() - 1; i >= 0; --i) {
                    OwnedSample reserved = reservations.valueAt(i);
                    if (reserved.sample == sample) {
                        reservations.removeAt(i);
                        stopOwned(reserved.handle);
                    }
                }
            }
            drainPending();
        });
    }

    int load(AssetFileDescriptor asset, long durationNanos) {
        int sample = pool.load(asset, 1);
        if (sample != 0) {
            sampleStates.put(sample, LOADING);
            durations.append(sample, durationNanos);
        }
        return sample;
    }

    static long waveDuration(InputStream stream) throws IOException {
        DataInputStream input = new DataInputStream(stream);
        if (input.readInt() != 0x52494646) return 0; // RIFF
        input.readInt();
        if (input.readInt() != 0x57415645) return 0; // WAVE
        long byteRate = 0;
        while (true) {
            int chunk = input.readInt();
            int size = Integer.reverseBytes(input.readInt());
            if (size < 0 || size == Integer.MAX_VALUE) return 0;
            if (chunk == 0x64617461) // data
                return byteRate == 0 ? 0 : size * 1_000_000_000L / byteRate;
            int remaining = size + (size & 1);
            if (chunk == 0x666d7420 && size >= 16) { // fmt
                input.readInt();
                input.readInt();
                byteRate = Integer.reverseBytes(input.readInt()) & 0xffffffffL;
                remaining -= 12;
            }
            if (input.skipBytes(remaining) != remaining) return 0;
        }
    }

    void release() {
        released = true;
        pool.setOnLoadCompleteListener(null);
        pending.clear();
        pendingEffects = 0;
        reservations.clear();
        owned.clear();
        pool.release();
    }

    boolean isSuspended() { return suspended; }

    void playEffect(int sample, float gain) {
        int state = sampleStates.get(sample);
        if (released || sample == 0 || state == FAILED || !hasFreeVoice()) return;
        if (mustWait(state)) {
            pending.addLast(new Playback(sample, gain, 0, 1, EFFECT_PRIORITY));
            ++pendingEffects;
        } else startEffect(sample, gain);
    }

    int reserveSample(int sample) {
        if (released || sample == 0 || sampleStates.get(sample) == FAILED || !hasFreeVoice()) return 0;
        int reservation = nextReservation++;
        reservations.append(reservation, new OwnedSample(sample));
        return reservation;
    }

    void releaseSample(int reservation) {
        OwnedSample reserved = reservations.get(reservation);
        if (reserved == null) return;
        reservations.delete(reservation);
        stopOwned(reserved.handle);
    }

    int playReserved(int reservation, float gain, int loops, float rate) {
        OwnedSample reserved = reservations.get(reservation);
        if (reserved == null) return 0;
        stopOwned(reserved.handle);
        reserved.handle = playOwned(reserved.sample, gain, loops, rate);
        return reserved.handle;
    }

    void stopReserved(int reservation) {
        OwnedSample reserved = reservations.get(reservation);
        if (reserved != null) {
            stopOwned(reserved.handle);
            reserved.handle = 0;
        }
    }

    void pauseReserved(int reservation, boolean paused) {
        OwnedSample reserved = reservations.get(reservation);
        if (reserved != null) pauseOwned(reserved.handle, paused);
    }

    private int playOwned(int sample, float gain, int loops, float rate) {
        int state = sampleStates.get(sample);
        if (released || sample == 0 || state == FAILED) return 0;
        // Original owned samples retain their AudioClip while one-shot effects compete for free clips.
        Playback playback = new Playback(sample, gain, loops, rate, OWNED_PRIORITY);
        if (mustWait(state)) pending.addLast(playback);
        else if (start(playback) == 0) return 0;
        int handle = nextHandle++;
        owned.append(handle, playback);
        return handle;
    }

    void stopOwned(int handle) {
        Playback playback = owned.get(handle);
        if (playback == null) return;
        owned.delete(handle);
        if (playback.stream == UNSTARTED) {
            if (pending.remove(playback)) drainPending();
        } else if (playback.stream != 0) pool.stop(playback.stream);
    }

    void setOwnedGain(int handle, float gain) {
        Playback playback = owned.get(handle);
        if (playback == null || playback.gain == gain) return;
        playback.gain = gain;
        if (playback.stream > 0) pool.setVolume(playback.stream, gain, gain);
    }

    void pauseOwned(int handle, boolean pause) {
        Playback playback = owned.get(handle);
        if (playback == null || playback.paused == pause) return;
        playback.paused = pause;
        if (playback.stream > 0) {
            if (suspended) return;
            if (pause) pool.pause(playback.stream);
            else pool.resume(playback.stream);
        } else if (playback.stream == UNSTARTED) {
            if (pause) pending.remove(playback);
            else pending.addLast(playback);
            drainPending();
        }
    }

    void setSuspended(boolean suspend) {
        if (suspended == suspend) return;
        long now = clock.now();
        if (suspend) elapsedAudioTime += now - resumedAt;
        else resumedAt = now;
        suspended = suspend;
        if (suspend) {
            // Explicitly pause owned streams first so autoResume only handles one-shot effects.
            for (int i = 0; i < owned.size(); ++i) {
                Playback playback = owned.valueAt(i);
                if (playback.stream > 0 && !playback.paused) pool.pause(playback.stream);
            }
            pool.autoPause();
            return;
        }
        pool.autoResume();
        for (int i = 0; i < owned.size(); ++i) {
            Playback playback = owned.valueAt(i);
            if (playback.stream > 0 && !playback.paused) pool.resume(playback.stream);
        }
        drainPending();
    }

    private boolean mustWait(int state) {
        return suspended || state == LOADING || !pending.isEmpty();
    }

    private long playbackTime() {
        return suspended ? elapsedAudioTime : elapsedAudioTime + (clock.now() - resumedAt);
    }

    private boolean hasFreeVoice() {
        long now = playbackTime();
        // Loaded sounds keep their original AudioClip slot while idle or paused.
        int occupied = reservations.size() + pendingEffects;
        for (long end : oneShotEnds) if (end > now) ++occupied;
        return occupied < VOICES;
    }

    private void startEffect(int sample, float gain) {
        if (pool.play(sample, gain, gain, EFFECT_PRIORITY, 0, 1) == 0) return;
        Long duration = durations.get(sample);
        if (duration == null || duration == 0) return;
        long now = playbackTime();
        for (int i = 0; i < oneShotEnds.length; ++i) {
            if (oneShotEnds[i] <= now) {
                oneShotEnds[i] = now + duration;
                return;
            }
        }
    }

    private void drainPending() {
        if (suspended) return;
        // A cue such as startfire must stay ahead of the burning loop it introduces.
        for (Playback playback = pending.peekFirst(); playback != null; playback = pending.peekFirst()) {
            int state = sampleStates.get(playback.sample);
            if (state == LOADING) return;
            pending.removeFirst();
            if (playback.priority == EFFECT_PRIORITY) {
                --pendingEffects;
                if (state != FAILED) startEffect(playback.sample, playback.gain);
            } else if (state == FAILED) playback.stream = 0;
            else start(playback);
        }
    }

    private int start(Playback playback) {
        playback.stream = pool.play(playback.sample, playback.gain, playback.gain, playback.priority, playback.loops, playback.rate);
        return playback.stream;
    }
}
