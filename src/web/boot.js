import { openLeaderboard, campaignScoreChanged } from './leaderboard.js';
import { prepareCloud } from './cloud-save.js';

const canvas = document.querySelector('#game');
const status = document.querySelector('#status');
const motionPrompt = document.querySelector('#motion-prompt');
const motionMessage = document.querySelector('#motion-message');
const motionStart = document.querySelector('#motion-start');
const chinese = navigator.language.toLowerCase().startsWith('zh');
let failed = false;
if (chinese) status.textContent = '正在加载《烧绳子》…';

// Keep browser audio on its own timeline. Music and burn loops retain their channels.
const loops = new Map();
const effects = [];
let audioUnlocked = false;
let musicVolume = 1;
let effectVolume = 1;

function startAudio(clip) {
    if (audioUnlocked && !clip.paused && clip.element.volume > 0) clip.element.play().catch(() => {});
}

function unlockAudio() {
    if (audioUnlocked) return;
    audioUnlocked = true;
    for (const clip of loops.values()) startAudio(clip);
}

function report(message) {
    failed = true;
    status.hidden = false;
    status.textContent = message;
    console.error(message);
}

globalThis.btrPage = {
    openLeaderboard,
    campaignScoreChanged,
    language() {
        const locales = { en:0, fr:1, de:2, it:3, es:4, zh:5, ko:6 };
        return locales[navigator.language.split('-')[0].toLowerCase()] ?? 0;
    },
    report,
    play(channel, path, gain) {
        if (channel >= 0) {
            const previous = loops.get(channel);
            if (!path) {
                previous?.element.pause();
                loops.delete(channel);
                return;
            }
            if (channel === 0 && !path.endsWith('.mp3')) path += '.mp3';
            if (previous && previous.path !== path) previous.element.pause();
            const clip = previous?.path === path ? previous : {
                element: new Audio(new URL(path, import.meta.url)), path, paused: false,
            };
            clip.gain = gain;
            clip.element.loop = true;
            clip.element.volume = Math.min(1, gain * (channel === 0 ? musicVolume : effectVolume));
            clip.paused = false;
            loops.set(channel, clip);
            startAudio(clip);
        } else if (audioUnlocked && effectVolume > 0) {
            let element = effects.find(clip => clip.paused || clip.ended);
            if (!element && effects.length < 12) {
                element = new Audio();
                effects.push(element);
            }
            if (!element) return;
            const url = new URL(path, import.meta.url).href;
            if (element.src !== url) element.src = url;
            else element.currentTime = 0;
            element.volume = Math.min(1, gain * effectVolume);
            element.play().catch(() => {});
        }
    },
    pause(channel, value) {
        const clip = loops.get(channel);
        if (!clip) return;
        clip.paused = Boolean(value);
        if (value) clip.element.pause();
        else startAudio(clip);
    },
    volume(music, effectsVolume) {
        musicVolume = music;
        effectVolume = effectsVolume;
        for (const [channel, clip] of loops) {
            clip.element.volume = Math.min(1, clip.gain * (channel === 0 ? musicVolume : effectVolume));
            if (clip.element.volume === 0) clip.element.pause();
            else startAudio(clip);
        }
    },
};

const missingMotionMessage = '当前设备没有加速度传感器';

async function detectMotion() {
    const api = window.DeviceMotionEvent;
    if (!api || !window.isSecureContext) throw new Error(missingMotionMessage);
    if (typeof api.requestPermission === 'function' && await api.requestPermission() !== 'granted') {
        throw new Error(missingMotionMessage);
    }
    return new Promise((resolve, reject) => {
        const timeout = setTimeout(() => {
            window.removeEventListener('devicemotion', detect);
            reject(new Error(missingMotionMessage));
        }, 5000);
        function detect(event) {
            const acceleration = event.accelerationIncludingGravity;
            const rate = event.rotationRate;
            if (!acceleration || !rate) return;
            const { x, y, z } = acceleration;
            if (!Number.isFinite(x) || !Number.isFinite(y) || !Number.isFinite(z) || x*x + y*y + z*z < 1) return;
            if (!Number.isFinite(rate.alpha) && !Number.isFinite(rate.beta) && !Number.isFinite(rate.gamma)) return;
            clearTimeout(timeout);
            window.removeEventListener('devicemotion', detect);
            resolve(event);
        }
        window.addEventListener('devicemotion', detect, { passive: true });
    });
}

// Decode the three square atlases during the map zoom. The normal PNG loader
// handles slow decodes and browsers without ImageBitmap support.
function installCardLoader(fs) {
    if (!globalThis.createImageBitmap) return;
    const cards = globalThis.btrPage.cards = new Map();
    let expiry;
    function clear() {
        for (const entry of cards.values()) entry.bitmap?.close();
        cards.clear();
    }
    async function prepare(name, halfSize) {
        const key = 'gfx/menus/' + name;
        const entry = { halfSize };
        cards.set(key, entry);
        try {
            const bytes = fs.readFile('/assets/' + key + (halfSize ? '@2x.png' : '.png'));
            const bitmap = await createImageBitmap(new Blob([bytes], { type: 'image/png' }), {
                premultiplyAlpha: 'none', colorSpaceConversion: 'none', imageOrientation: 'none'
            });
            if (cards.get(key) === entry && bitmap.width === bitmap.height) entry.bitmap = bitmap;
            else bitmap.close();
        } catch {
            if (cards.get(key) === entry) cards.delete(key);
        }
    }
    globalThis.btrPage.prepareCards = chapter => {
        clearTimeout(expiry);
        clear();
        prepare('levels_page_' + chapter, chapter !== 8);
        prepare('hud_parts01', true);
        prepare('card_bg', false);
        expiry = setTimeout(clear, 3000);
    };
}

function supportsMemory64() {
    // A minimal Wasm module declaring one 64-bit memory with one page.
    try {
        return WebAssembly.validate(new Uint8Array([0,97,115,109,1,0,0,0,5,3,1,4,1]));
    } catch {
        return false;
    }
}

async function loadGame() {
    if (!globalThis.WebAssembly)
        throw new Error(chinese ? '当前浏览器不支持 WebAssembly。' : 'WebAssembly is required.');
    const locateFile = name => new URL(name, import.meta.url).href;
    // Reuse the exact same asset buffer if the full Memory64 module fails.
    const response = await fetch(locateFile('burn-the-rope.data'));
    if (!response.ok) throw new Error(`Game data HTTP ${response.status}`);
    let assets = await response.arrayBuffer();
    const options = () => ({ canvas, locateFile, getPreloadedPackage: () => assets });
    async function instantiate(module, model) {
        const game = await module.default(options());
        assets = null;
        canvas.dataset.memoryModel = model;
        return game;
    }
    if (supportsMemory64()) {
        try {
            return await instantiate(await import('./burn-the-rope-wasm64.js'), 'wasm64');
        } catch (error) {
            console.warn('Memory64 initialization failed. Trying wasm32.', error);
        }
    }
    return instantiate(await import('./burn-the-rope.js'), 'wasm32');
}

async function start(initialMotion) {
    let flameX, flameY;
    let motionX = 0, motionY = 0;
    let motionPending = false;
    function trackMotion(event) {
        const sample = event.accelerationIncludingGravity;
        if (!sample) return;
        const { x, y } = sample;
        if (!Number.isFinite(x) || !Number.isFinite(y)) return;
        if (x*x + y*y < 0.25) return;
        motionX = x;
        motionY = y;
        motionPending = true;
        scheduleFrame();
    }
    const game = await loadGame();
    let startCloud;
    let last, pointerId = null;
    let frameId = 0;
    const choice = document.querySelector('#save-choice');
    installCardLoader(game.FS);
    game.FS.mkdir('/profile');
    try {
        game.FS.mount(game.IDBFS, { autoPersist: true }, '/profile');
        await new Promise((resolve, reject) => game.FS.syncfs(true, error => error ? reject(error) : resolve()));
        startCloud = prepareCloud(game, () => {
            for (const clip of loops.values()) clip.element.pause();
            loops.clear();
            game._btr_reload_profile();
            flameX = flameY = undefined;
            game._btr_resize(canvas.width, canvas.height);
            scheduleFrame();
        });
    } catch (error) {
        try { game.FS.unmount('/profile'); } catch {}
        console.warn('Persistent storage is unavailable for this page.', error);
    }
    game.callMain([]);
    if (failed) return;
    if (startCloud) {
        status.textContent = chinese ? '正在检查云存档…' : 'Checking cloud save…';
        await startCloud();
    }
    if (failed) return;
    // The backing buffer matches the @2x assets. CSS scales the finished frame.
    game._btr_resize(canvas.width, canvas.height);
    if (failed) return;

    choice.addEventListener('close', () => {
        last = undefined;
        scheduleFrame();
    });
    function scheduleFrame() {
        if (!failed && !frameId) frameId = requestAnimationFrame(frame);
    }
    function pointer(event, phase) {
        const box = canvas.getBoundingClientRect();
        game._btr_pointer(phase, (event.clientX - box.left) * canvas.width / box.width,
            (event.clientY - box.top) * canvas.height / box.height);
        scheduleFrame();
    }
    canvas.addEventListener('pointerdown', event => {
        if (pointerId !== null || event.button !== 0) return;
        unlockAudio();
        canvas.focus({ preventScroll: true });
        pointerId = event.pointerId;
        canvas.setPointerCapture(pointerId);
        pointer(event, 0);
    });
    canvas.addEventListener('pointermove', event => {
        if (event.pointerId === pointerId) pointer(event, 1);
    });
    function endPointer(event, phase) {
        if (event.pointerId !== pointerId) return;
        pointerId = null;
        pointer(event, phase);
    }
    canvas.addEventListener('pointerup', event => endPointer(event, 2));
    canvas.addEventListener('pointercancel', event => endPointer(event, 3));
    canvas.addEventListener('lostpointercapture', event => endPointer(event, 3));
    canvas.addEventListener('contextmenu', event => event.preventDefault());
    canvas.addEventListener('blur', () => {
        pointerId = null;
        game._btr_pointer(3, 0, 0);
        scheduleFrame();
    });
    function keyboard(event) {
        if (event.key === 'Escape' && event.type === 'keydown' && !event.repeat) {
            game._btr_back();
            scheduleFrame();
            event.preventDefault();
        }
    }
    canvas.addEventListener('keydown', keyboard);
    canvas.addEventListener('webglcontextlost', event => {
        event.preventDefault();
        report(chinese ? '图形上下文已断开，请刷新页面。' : 'The graphics context was lost. Reload to continue.');
    });

    function frame(now) {
        frameId = 0;
        if (choice.open) return;
        if (failed) return;
        const elapsed = last === undefined ? 0 : now - last;
        let x = flameX ?? 0, y = flameY ?? -1;
        if (motionPending) {
            motionPending = false;
            // Device axes follow the natural screen orientation. Canvas Y points down.
            switch (screen.orientation?.angle ?? window.orientation ?? 0) {
            case 90: x = -motionY; y = -motionX; break;
            case 180: x = -motionX; y = motionY; break;
            case -90:
            case 270: x = motionY; y = motionX; break;
            default: x = motionX; y = -motionY; break;
            }
        }
        if (x !== flameX || y !== flameY) {
            flameX = x;
            flameY = y;
            game._btr_aim(x, y);
        }
        const active = game._btr_frame(elapsed * 0.001);
        last = active ? now : undefined;
        if (active) scheduleFrame();
    }
    window.addEventListener('devicemotion', trackMotion, { passive: true });
    trackMotion(initialMotion);
    canvas.dataset.ready = 'true';
    status.hidden = true;
    scheduleFrame();
}

status.hidden = true;
motionPrompt.addEventListener('cancel', event => event.preventDefault());
motionPrompt.showModal();
motionStart.addEventListener('click', async () => {
    motionStart.disabled = true;
    motionMessage.textContent = '正在检测传感器，请轻轻转动手机…';
    let initialMotion;
    try {
        initialMotion = await detectMotion();
    } catch (error) {
        motionMessage.textContent = missingMotionMessage;
        motionStart.textContent = '重试';
        motionStart.disabled = false;
        return;
    }
    motionPrompt.close();
    status.hidden = false;
    start(initialMotion).catch(error => report(error.message));
});
