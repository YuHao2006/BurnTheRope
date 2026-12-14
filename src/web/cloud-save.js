// Keep the game's three compressed sections together. The small index is
// published last so a failed upload cannot expose a partial save.
const indexKey = 'btr_save_v1';
const sections = ['campaign.btr', 'packs.btr', 'global.btr'];
const marker = '/profile/save-set';
const chunkSize = 1000;
const maxChunks = 40;

function keysFor({ slot, count }) {
    return Array.from({ length: count }, (_, i) => 'btr_' + slot + '_' + i);
}

async function checksum(text) {
    const bytes = await crypto.subtle.digest('SHA-256', new TextEncoder().encode(text));
    return btoa(String.fromCharCode(...new Uint8Array(bytes)));
}

function deadline(request) {
    let timer;
    const timeout = new Promise((_, reject) => {
        timer = setTimeout(() => reject(new Error('Toy cloud timeout')), 6000);
    });
    return Promise.race([request, timeout]).finally(() => clearTimeout(timer));
}

async function readIndex(toy) {
    const rows = await deadline(toy.getCloudStorage([indexKey]));
    if (!rows || typeof rows !== 'object' || Array.isArray(rows)) throw Error('Invalid cloud response');
    if (!Object.prototype.hasOwnProperty.call(rows, indexKey)) return null;
    const head = JSON.parse(rows[indexKey]);
    if (!head || !Number.isSafeInteger(head.modifiedAt) || head.modifiedAt <= 0 ||
        head.modifiedAt > Date.now() + 300000 || !Number.isInteger(head.count) ||
        head.count < 1 || head.count > maxChunks || !/^[a-f0-9]{32}$/.test(head.slot) ||
        typeof head.digest !== 'string') throw Error('Invalid cloud save index');
    return head;
}

function encodeLocal(fs) {
    const slot = fs.readFile(marker, { encoding: 'utf8' });
    if (slot !== 'a' && slot !== 'b') throw Error('Invalid save slot');
    return sections.map(name => {
        const bytes = fs.readFile('/profile/save-' + slot + '/' + name);
        if (bytes.length > maxChunks * chunkSize) throw Error('Save too large');
        return btoa(String.fromCharCode(...bytes));
    }).join('.');
}

function writeSlot(fs, directory, files, slot) {
    const folder = directory + '/save-' + slot;
    fs.mkdirTree(folder);
    sections.forEach((name, i) => fs.writeFile(folder + '/' + name, files[i]));
    fs.writeFile(directory + '/save-set.tmp', slot);
    fs.rename(directory + '/save-set.tmp', directory + '/save-set');
}

async function readSnapshot(game, toy, head) {
    const keys = keysFor(head);
    const rows = await deadline(toy.getCloudStorage(keys));
    const text = keys.map(key => {
        if (typeof rows[key] !== 'string' || rows[key].length > chunkSize) throw Error('Missing cloud save part');
        return rows[key];
    }).join('');
    if (await checksum(text) !== head.digest) throw Error('Cloud save checksum mismatch');
    const files = text.split('.').map(value => Uint8Array.from(atob(value), c => c.charCodeAt(0)));
    if (files.length !== sections.length) throw Error('Invalid cloud save');
    writeSlot(game.FS, '/tmp/btr-cloud', files, 'a');
    if (!game._btr_validate_cloud_save()) throw Error('Invalid binary save');
    return files;
}

async function upload(toy, previous, text, digest, modifiedAt) {
    const count = Math.ceil(text.length / chunkSize);
    if (count > maxChunks) throw Error('Save too large');
    // The same revision reuses its staging keys after a timeout.
    const hash = await crypto.subtle.digest('SHA-256', new TextEncoder().encode(digest + ':' + modifiedAt));
    const slot = Array.from(new Uint8Array(hash, 0, 16), byte => byte.toString(16).padStart(2, '0')).join('');
    const head = { slot, count, digest, modifiedAt };
    const parts = {};
    keysFor(head).forEach((key, i) => {
        parts[key] = text.slice(i * chunkSize, (i + 1) * chunkSize);
    });
    await deadline(toy.setCloudStorage(parts));
    const current = await readIndex(toy);
    if (current?.slot === slot) return true;
    if (current?.slot !== previous?.slot) {
        await toy.removeCloudStorage?.(Object.keys(parts));
        return false;
    }
    await deadline(toy.setCloudStorage({ [indexKey]: JSON.stringify(head) }));
    if (previous && toy.removeCloudStorage)
        Promise.resolve().then(() => toy.removeCloudStorage(keysFor(previous))).catch(() => {});
    return true;
}

let noticeTimer;
function notify(message) {
    const notice = document.querySelector('#save-notice');
    clearTimeout(noticeTimer);
    notice.textContent = message;
    notice.hidden = false;
    noticeTimer = setTimeout(() => { notice.hidden = true; }, 4200);
}

function chooseSave(remote, local, playing) {
    const dialog = document.querySelector('#save-choice');
    const format = time => new Date(time).toLocaleString('zh-CN', { hour12: false });
    document.querySelector('#cloud-time').textContent = format(remote);
    document.querySelector('#local-time').textContent = local ? format(local) : '尚无进度';
    document.querySelector('#save-note').textContent =
        '同步会替换本机进度' + (playing ? '并回到标题画面。' : '。') +
        (local ? '保留本地会用本机进度更新云端。' : '保留本地会用新游戏覆盖云端存档。');
    return new Promise(resolve => {
        dialog.oncancel = event => event.preventDefault();
        dialog.onclose = () => resolve(dialog.returnValue);
        document.querySelector('#use-cloud').onclick = () => dialog.close('cloud');
        document.querySelector('#keep-local').onclick = () => dialog.close('local');
        dialog.showModal();
    });
}

// Capture the original timestamp before C++ migrates legacy files or creates
// a default profile. Creating an empty save must never win against real progress.
export function prepareCloud(game, reload) {
    const fs = game.FS;
    const names = fs.readdir('/profile');
    const source = ['save-set', 'save.btr', 'save.xml'].find(name => names.includes(name));
    let modifiedAt = source ? fs.stat('/profile/' + source).mtime.getTime() : 0;
    let playing = false;
    let busy = false, pending = false, retry = 0, retryAfter = 0, timer;
    function stamp(time) {
        modifiedAt = time;
        fs.utime(marker, time, time);
    }
    function schedule(delay) {
        pending = true;
        clearTimeout(timer);
        if (!busy) timer = setTimeout(sync, Math.max(delay, retryAfter - Date.now()));
    }
    async function reconcile(toy) {
        const head = await readIndex(toy);
        if (head && head.modifiedAt > modifiedAt) {
            const files = await readSnapshot(game, toy, head);
            if (document.hidden || head.modifiedAt <= modifiedAt) return;
            const local = modifiedAt;
            const choice = await chooseSave(head.modifiedAt, local, playing);
            const current = await readIndex(toy);
            if (modifiedAt !== local || current?.slot !== head.slot) {
                schedule(0);
                return;
            }
            if (choice === 'cloud') {
                const active = fs.readFile(marker, { encoding: 'utf8' });
                writeSlot(fs, '/profile', files, active === 'a' ? 'b' : 'a');
                stamp(head.modifiedAt);
                reload();
                notify('已同步云存档');
                return;
            }
            if (choice !== 'local') return;
            // IDBFS queues file writes, but utime alone doesn't queue persistence.
            fs.writeFile(marker, fs.readFile(marker));
            stamp(Math.max(Date.now(), head.modifiedAt + 1));
        }
        if (!modifiedAt || head?.modifiedAt === modifiedAt) return;
        const time = modifiedAt;
        const text = encodeLocal(fs);
        const digest = await checksum(text);
        if (time !== modifiedAt) return;
        if (!await upload(toy, head, text, digest, time)) schedule(500);
    }
    async function sync() {
        if (busy) return;
        clearTimeout(timer);
        const toy = globalThis.toy;
        if (!toy?.getCloudStorage || !toy?.setCloudStorage || !navigator.onLine) return;
        busy = true;
        pending = false;
        try {
            await reconcile(toy);
            retry = 0;
            retryAfter = 0;
        } catch (error) {
            console.warn('Cloud save unavailable', error);
            if (!retry) notify(Number(error?.code) === 307044 ?
                '云存档请求频繁，稍后重试' : '云存档暂不可用，已保留本机进度');
            pending = retry < 4;
            retry++;
            retryAfter = Date.now() + Math.min(60000, 2000 * 2 ** retry);
        } finally {
            busy = false;
            if (pending) schedule(300);
        }
    }
    return async function start() {
        if (source !== 'save-set') stamp(modifiedAt);
        globalThis.btrPage.saveCommitted = () => {
            stamp(Math.max(Date.now(), modifiedAt + 1));
            schedule(600);
        };
        window.addEventListener('online', () => schedule(0));
        document.addEventListener('visibilitychange', () => {
            if (!document.hidden) schedule(0);
            else if (pending && !retry) void sync();
        });
        if (!globalThis.toy) document.querySelector('script[src*="toy-sdk.js"]')
            ?.addEventListener('load', () => schedule(0), { once: true });
        await sync();
        playing = true;
    };
}
