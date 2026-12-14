// Run from the project root with Playwright available in NODE_PATH.
const assert = require('node:assert/strict');
const { execFileSync } = require('node:child_process');
const { createHash } = require('node:crypto');
const fs = require('node:fs');
const http = require('node:http');
const path = require('node:path');
const { chromium } = require('playwright-core');

const [, , original, indexed, edge, output, rounds = '3', beforeMode = 'arrays', sceneMode = 'both',
    verification = 'render'] = process.argv;
const checkFlatEndpoints = verification === 'flat-endpoints';
const checkDirectCaption = verification === 'direct-caption-label';
const rankedCaption = checkDirectCaption && process.env.BTR_REPLAY_RANKED_CAPTION === '1';
const checkDirectScore = verification === 'direct-score-label';
const checkDirectHud = verification === 'direct-hud-sprites';
const replayHud = checkDirectHud || process.env.BTR_REPLAY_HUD === '1';
const checkDirectTilt = verification === 'direct-tilt-tip';
const rankedTilt = checkDirectTilt && process.env.BTR_REPLAY_RANKED_TILT === '1';
const compareDirectTilt = rankedTilt && process.env.BTR_REPLAY_BOTH_DIRECT === '1';
const checkMedalRun = process.env.BTR_REPLAY_MEDALS === '1';
const firstLevel = checkDirectTilt || process.env.BTR_REPLAY_FIRST_LEVEL === '1';
const checkDirectLights = verification === 'direct-light-run';
const checkPopupRuns = process.env.BTR_REPLAY_POPUP_RUNS === '1';
const checkPopupOrder = process.env.BTR_REPLAY_POPUP_ORDER === '1';
const checkPopupTrim = process.env.BTR_REPLAY_POPUP_TRIM === '1';
const checkEmptyLevelQueue = process.env.BTR_REPLAY_EMPTY_LEVEL_QUEUE === '1';
const checkSceneBatches = process.env.BTR_REPLAY_SCENE_BATCHES === '1';
const requireDirectLevel = process.env.BTR_REPLAY_REQUIRE_DIRECT_LEVEL === '1';
const checkSceneSeed = requireDirectLevel || process.env.BTR_REPLAY_SCENE_SEED === '1';
const checkLegacyCaption = process.env.BTR_REPLAY_LEGACY_CAPTION === '1';
const checkPopups = checkPopupRuns || checkPopupOrder || verification === 'fixed-popup' ||
    ((checkDirectLights || verification === 'embedded-level' || verification === 'sustained') &&
        process.env.BTR_REPLAY_POPUPS === '1');
const locale = process.env.BTR_REPLAY_LOCALE || 'zh-CN';
const outlineCaption = (checkDirectCaption || replayHud) && process.env.BTR_REPLAY_OUTLINE === '1';
const outlineScore = (checkDirectScore || replayHud) && process.env.BTR_REPLAY_OUTLINE === '1';
const timedScore = (checkDirectScore || replayHud) && process.env.BTR_REPLAY_TIMER === '1';
const spacedScore = checkDirectScore && process.env.BTR_REPLAY_HUD_SPACING === '1';
const checkDirectPause = verification === 'direct-pause-slot' || checkFlatEndpoints;
if (!output || !['arrays', 'elements'].includes(beforeMode) || !['both', 'dark', 'normal'].includes(sceneMode) ||
        !['render', 'speed-tint', 'state-calls', 'queue-order', 'sustained', 'depth-pass', 'fixed-stages', 'direct-background', 'fixed-pause', 'fixed-caption', 'fixed-score', 'fixed-hud', 'fixed-popup', 'fixed-light', 'fixed-scene', 'fixed-rope', 'menu-ends', 'menu-index', 'embedded-level', 'color-only', 'flat-vertices', 'direct-pause-slot', 'flat-endpoints', 'direct-caption-label', 'direct-score-label', 'direct-hud-sprites', 'direct-tilt-tip', 'direct-light-run'].includes(verification))
    throw new Error('Usage: node measure_webgl_quads.cjs BEFORE AFTER EDGE OUTPUT [ROUNDS] [arrays|elements] [both|dark|normal] [render|speed-tint|state-calls|queue-order|sustained|depth-pass|fixed-stages|direct-background|fixed-pause|fixed-caption|fixed-score|fixed-hud|fixed-popup|fixed-light|fixed-scene|fixed-rope|menu-ends|menu-index|embedded-level|color-only|flat-vertices|direct-pause-slot|flat-endpoints|direct-caption-label|direct-score-label|direct-hud-sprites|direct-tilt-tip|direct-light-run]');
const checkFixedStages = checkDirectPause || checkDirectCaption || checkDirectScore || checkDirectHud || checkDirectTilt || checkDirectLights || ['fixed-stages', 'direct-background', 'fixed-pause', 'fixed-caption', 'fixed-score', 'fixed-hud', 'fixed-popup', 'fixed-light', 'fixed-scene', 'fixed-rope'].includes(verification);
const checkMenuIndex = verification === 'menu-index';
const checkCardLayout = checkMenuIndex && firstLevel && process.env.BTR_REPLAY_CARD_LAYOUT === '1';
const cardLaunch = checkCardLayout ? process.env.BTR_REPLAY_CARD_LAUNCH || 'snapped' : '';
const checkCardClip = checkCardLayout && process.env.BTR_REPLAY_CARD_CLIP === '1';
const checkOptions = process.env.BTR_REPLAY_OPTIONS === '1';
const checkMenuEnds = verification === 'menu-ends' || checkMenuIndex;
const captureMenuFrames = checkMenuEnds || checkOptions;
const checkColorOnly = verification === 'color-only';
const checkFlatVertices = verification === 'flat-vertices';
const checkEmbeddedLevel = verification === 'embedded-level' || checkColorOnly || checkFlatVertices;
const verifyBorderTint = verification === 'speed-tint' || verification === 'fixed-hud' || checkFlatVertices ||
    (checkDirectHud && !timedScore);
const depthCounters = verification === 'depth-pass' || checkColorOnly ? ['depth_clears', 'depth_draws', 'depth_masks'] : [];
const orderCounters = verification === 'queue-order'
    ? ['insertions', 'removals', 'key_edits', 'cached', 'neighbors', 'membership_scans', 'membership_reorders',
        'depth_scans', 'depth_reorders', 'empty', 'radix', 'insertion', 'adjacent', 'rank_keys', 'batch_keys', 'bucket_checks']
    : [];
const stateCalls = verification === 'state-calls'
    ? ['viewport', 'uniform2fv', 'uniform4fv', 'uniform1i', 'bindTexture', 'activeTexture', 'depthMask',
        'enable', 'disable', 'blendFunc']
    : [];
const roots = { before: path.resolve(original), after: path.resolve(indexed) };
const types = { '.html': 'text/html', '.css': 'text/css', '.js': 'text/javascript',
    '.wasm': 'application/wasm', '.wav': 'audio/wav', '.mp3': 'audio/mpeg' };
const save = fs.readFileSync('build/windows-vulkan/smoke-map-return/profile/save.xml', 'utf8')
    .replace('<Level percent="0.000000"', '<Level percent="100.000000"')
    .replaceAll('<TutorialDone complete="false"', '<TutorialDone complete="true"');
const replaySave = replayHud && !timedScore && !firstLevel ?
    save.replace('<Level percent="0.000000"', '<Level percent="73.000000"') :
    firstLevel && cardLaunch !== 'second' ? save.replace('<Level percent="100.000000"', '<Level percent="0.000000"') : save;

const popupLevel = `<svg xmlns="http://www.w3.org/2000/svg" width="320" height="480">
  <line id="Rope_First_Second" stroke="#000000" x1="160" y1="30" x2="160" y2="350"/>
  <line id="Rope" stroke="#000000" x1="50" y1="400" x2="260" y2="400"/>
  <ellipse id="Spider_First" cx="160" cy="211" rx="8" ry="5"/>
  <ellipse id="Spider_Second" cx="160" cy="211" rx="8" ry="5"/>
</svg>`;
const titleReplayLevel = `<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 320 480">
  <line id="Rope" stroke="#000000" x1="36" y1="240" x2="284" y2="240"/>
</svg>`;

async function verifyAffinity(session) {
    const { processInfo } = await session.send('SystemInfo.getProcessInfo');
    const ids = [process.pid, ...processInfo.map(process => process.id)];
    const masks = execFileSync('powershell.exe', ['-NoProfile', '-Command',
        `Get-Process -Id ${ids.join(',')} -ErrorAction SilentlyContinue | ForEach-Object {
            $mask = $_.ProcessorAffinity
            if ($null -ne $mask) { '{0},{1:x}' -f $_.Id,$mask.ToInt64() }
        }
        exit 0`],
    { encoding: 'utf8' }).trim();
    const verified = Object.fromEntries(masks.split(/\r?\n/).map(row => row.split(',')));
    assert.equal(verified[process.pid], '4000');
    assert(Object.values(verified).every(mask => mask === '4000'), masks);
    for (const type of ['browser', 'renderer', 'GPU'])
        assert(processInfo.some(process => process.type.toLowerCase() === type.toLowerCase() && verified[process.id]),
            `Could not verify a live ${type} process`);
    return verified;
}

function useDarkLevelForCampaign(data, preserveTitle) {
    const view = new DataView(data.buffer, data.byteOffset, data.byteLength);
    const count = view.getUint32(0, true);
    let offset = 4;
    let darkRecord, titleRecord, titleDarkFlag;
    for (let level = 0; level < count; level++) {
        const start = offset;
        for (let name = 0; name < 3; name++) {
            const length = view.getUint32(offset, true);
            offset += 4 + Math.ceil(length / 4) * 4;
        }
        const darkFlag = offset + 16;
        const dark = view.getUint32(darkFlag, true);
        offset += 24 + view.getUint32(offset + 20, true) * 4;
        if (dark && !darkRecord) darkRecord = data.subarray(start, offset);
        if (level === count - 1) {
            titleRecord = data.subarray(start, offset);
            titleDarkFlag = darkFlag - start;
        }
    }
    if (!darkRecord) throw new Error('The fixture has no dark level');
    const campaignCount = count - Number(preserveTitle);
    const titleStart = 4 + campaignCount * darkRecord.length;
    const result = new Uint8Array(titleStart + (preserveTitle ? titleRecord.length : 0));
    result.set(data.subarray(0, 4));
    for (let index = 0; index < campaignCount; index++) result.set(darkRecord, 4 + index * darkRecord.length);
    if (preserveTitle) {
        result.set(titleRecord, titleStart);
        new DataView(result.buffer).setUint32(titleStart + titleDarkFlag, 1, true);
    }
    return result;
}

function withCampaignTimer(data) {
    const view = new DataView(data.buffer, data.byteOffset, data.byteLength);
    const path = new TextEncoder().encode('levels/timer-replay.svg\0');
    const bonus = new Uint8Array(4 + Math.ceil(path.length / 4) * 4);
    new DataView(bonus.buffer).setUint32(0, path.length, true);
    bonus.set(path, 4);
    const records = [data.subarray(0, 4)];
    let offset = 4;
    const count = view.getUint32(0, true);
    for (let level = 0; level < count; level++) {
        const start = offset;
        for (let name = 0; name < 2; name++) {
            const length = view.getUint32(offset, true);
            offset += 4 + Math.ceil(length / 4) * 4;
        }
        const bonusStart = offset;
        const bonusLength = view.getUint32(offset, true);
        offset += 4 + Math.ceil(bonusLength / 4) * 4;
        const props = offset;
        offset += 24 + view.getUint32(props + 20, true) * 4;
        if (level === count - 1) records.push(data.subarray(start, offset));
        else {
            view.setFloat32(props + 12, 120, true);
            records.push(data.subarray(start, bonusStart), bonus, data.subarray(props, offset));
        }
    }
    const result = new Uint8Array(records.reduce((size, record) => size + record.length, 0));
    offset = 0;
    for (const record of records) {
        result.set(record, offset);
        offset += record.length;
    }
    return result;
}

function withCloseMedalThresholds(data) {
    const view = new DataView(data.buffer, data.byteOffset, data.byteLength);
    const count = view.getUint32(0, true);
    let offset = 4;
    for (let level = 0; level < count; level++) {
        for (let name = 0; name < 3; name++) {
            const length = view.getUint32(offset, true);
            offset += 4 + Math.ceil(length / 4) * 4;
        }
        for (let medal = 0; medal < 3; medal++) view.setFloat32(offset + 4 * medal, medal + 1, true);
        offset += 24 + view.getUint32(offset + 20, true) * 4;
    }
    return data;
}

const server = http.createServer((request, response) => {
    const [, variant, scene, ...parts] = new URL(request.url, 'http://localhost').pathname.split('/');
    const file = path.resolve(roots[variant] || '.', ...parts);
    if (!roots[variant] || !file.startsWith(roots[variant] + path.sep) ||
            !fs.existsSync(file) || !fs.statSync(file).isFile()) {
        response.writeHead(404).end();
        return;
    }
    response.setHeader('Content-Type', types[path.extname(file)] || 'application/octet-stream');
    if (path.basename(file) === 'boot.js') {
        const fixture = scene === 'dark'
            ? `const catalog = "/assets/xml_bin/levels.bin"; game.FS.writeFile(catalog, useDarkLevelForCampaign(game.FS.readFile(catalog), ${checkEmbeddedLevel}));`
            : '';
        const titleFixture = checkEmbeddedLevel
            ? `game.FS.writeFile('/assets/levels/menu_splash.svg', ${JSON.stringify(titleReplayLevel)});` : '';
        const popupFixture = checkPopups
            ? `game.FS.writeFile(${JSON.stringify(scene === 'dark' ? '/assets/levels/16.svg' : '/assets/levels/2.svg')}, ${JSON.stringify(popupLevel)});`
            : '';
        const medalFixture = checkMedalRun ? `
            const medalCatalog = '/assets/xml_bin/levels.bin';
            game.FS.writeFile(medalCatalog, (${withCloseMedalThresholds})(game.FS.readFile(medalCatalog)));
            game.FS.writeFile(${JSON.stringify(scene === 'dark' ? '/assets/levels/16.svg' : '/assets/levels/2.svg')},
                '<svg xmlns="http://www.w3.org/2000/svg" width="320" height="480"><line id="Rope" x1="151" y1="176" x2="151" y2="234" stroke="#ffffff"/><line id="Rope" x1="50" y1="385" x2="260" y2="385" stroke="#ffffff"/></svg>');
        ` : '';
        const outlineFixture = outlineCaption || outlineScore
            ? `game.FS.writeFile('/assets/xml_bin/burntherope.bin', game.FS.readFile('/assets/xml_bin/burntherope_zh.bin'));`
            : '';
        const timerFixture = timedScore ? `
            const levelSvg = ${JSON.stringify(scene === 'dark' ? '/assets/levels/16.svg' : '/assets/levels/2.svg')};
            game.FS.writeFile('/assets/levels/timer-replay.svg', game.FS.readFile(levelSvg));
            game.FS.writeFile(levelSvg, '<svg xmlns="http://www.w3.org/2000/svg" width="320" height="480"><line id="Rope" x1="151" y1="176" x2="151" y2="234" stroke="#ffffff"/></svg>');
            const timerCatalog = '/assets/xml_bin/levels.bin';
            game.FS.writeFile(timerCatalog, (${withCampaignTimer})(game.FS.readFile(timerCatalog)));
        ` : '';
        const spacingFixture = spacedScore ? `
            const hudMetrics = '/assets/font/burntherope.font';
            const hudFont = game.FS.readFile(hudMetrics);
            hudFont[5] = 2;
            game.FS.writeFile(hudMetrics, hudFont);
        ` : '';
        response.end(fs.readFileSync(file, 'utf8')
            .replace('game.callMain([]);', `
                ${useDarkLevelForCampaign}
                ${fixture}
                ${titleFixture}
                ${popupFixture}
                ${medalFixture}
                ${outlineFixture}
                ${timerFixture}
                ${spacingFixture}
                game.FS.writeFile('/profile/save.xml', ${JSON.stringify(replaySave)});
                game.callMain([]);
                globalThis.testGame = game;
                globalThis.audioCues = [];
                const play = btrPage.play;
                btrPage.play = (...args) => { audioCues.push(args[1]); play(...args); };
            `)
            .replace('if (failed) return;\n        const elapsed', 'if (failed || globalThis.manual) return;\n        const elapsed'));
        return;
    }
    fs.createReadStream(file).pipe(response);
});

function installQuadOrderProbe() {
    const queues = new Map();
    globalThis.btrQuadOrderProbe = {
        edit(queue, key, delta) {
            if (!queues.has(queue)) queues.set(queue, { buckets: new Map(), ordered: [], previous: [], valid: false });
            const { buckets, ordered } = queues.get(queue);
            const bucket = buckets.get(key);
            if (bucket && (bucket.count += delta)) return;
            let first = 0, end = ordered.length;
            while (first < end) {
                const middle = (first + end) >>> 1;
                if (ordered[middle] < key) first = middle + 1;
                else end = middle;
            }
            if (bucket) {
                ordered.splice(first, 1);
                buckets.delete(key);
            } else {
                if (delta !== 1) throw new Error('Missing quad order bucket');
                ordered.splice(first, 0, key);
                buckets.set(key, { count: 1, cursor: 0 });
            }
        },
        release(queue) { queues.delete(queue); },
        check(queue, keys, ranks, valid) {
            if (!keys.length) return;
            const state = queues.get(queue);
            const { ordered, buckets, previous } = state;
            let offset = 0;
            for (const key of ordered) {
                const bucket = buckets.get(key);
                bucket.cursor = offset;
                offset += bucket.count;
            }
            if (offset !== keys.length) throw new Error('Quad order bucket capacity differed');
            const usePrevious = state.valid && previous.length === keys.length;
            const output = new Uint32Array(keys.length);
            let previousKey = 0, inverted = false;
            for (let i = 0; i < keys.length; i++) {
                const index = usePrevious ? previous[i] : i;
                const key = keys[index];
                inverted ||= previousKey > key;
                previousKey = key;
                output[buckets.get(key).cursor++] = index;
            }
            state.valid = usePrevious || inverted;
            if (state.valid !== valid || !output.every((index, rank) => index === ranks[rank]))
                throw new Error('Quad order bucket ranks differed');
            state.previous = output;
        },
    };
}

async function sample(browser, browserSession, variant, scene, round) {
    const page = await browser.newPage({ viewport: { width: 480, height: 720 }, locale });
    const errors = [];
    page.on('pageerror', error => errors.push(error.message));
    try {
        await page.route('**/sdk/toy-sdk.js', route => route.fulfill({ body: '', contentType: 'text/javascript' }));
        if (orderCounters.length || checkFixedStages || checkMenuEnds || checkEmbeddedLevel) await page.addInitScript(installQuadOrderProbe);
        if (rankedCaption) await page.addInitScript(() => { globalThis.btrRankedCaptionFixture = true; });
        if (checkLegacyCaption) await page.addInitScript(() => { globalThis.btrLegacyCaptionFixture = true; });
        if (process.env.BTR_REPLAY_LONG_CAPTION === '1')
            await page.addInitScript(() => { globalThis.btrLongCaptionFixture = true; });
        if (rankedTilt) await page.addInitScript(() => { globalThis.btrRankedTiltFixture = true; });
        if (process.env.BTR_REPLAY_QUEUED_FIXED_PAUSE === '1' && variant === 'after')
            await page.addInitScript(() => { globalThis.btrQueuedFixedPauseFixture = true; });
        if (process.env.BTR_REPLAY_SPECIAL_SCENE)
            await page.addInitScript(({ mode, before }) => {
                globalThis.btrSpecialSceneFixture = mode;
                globalThis.btrRetainClippedComposite = mode === 4 && before;
                globalThis.btrForceSharedSceneFixture = (mode === 5 || mode === 6) && before;
            }, { mode: Number(process.env.BTR_REPLAY_SPECIAL_SCENE), before: variant === 'before' && !compareDirectTilt });
        await page.addInitScript(({ verifySpeedTint, stateCalls, checkDepth, checkColorOnly, checkFlatVertices, checkFixedStages, checkDirectLights }) => {
            globalThis.manual = true;
            globalThis.counters = Array(4 + stateCalls.length + (checkDepth ? 3 : 0)).fill(0);
            if (checkFixedStages) {
                globalThis.levelFixedStageCounts = Array(15).fill(0);
                globalThis.maxLightRun = 0;
                globalThis.scoreRecords = 0;
                globalThis.directTilt = { count: 0, atlasFrames: new Set(), sizes: new Set() };
                globalThis.btrDirectTiltProbe = (u, v, width, height) => {
                    directTilt.count++;
                    directTilt.atlasFrames.add(`${u},${v}`);
                    directTilt.sizes.add(`${width},${height}`);
                };
                globalThis.btrFixedStageProbe = (stage, count = 1) => {
                    levelFixedStageCounts[stage] += count;
                    if (stage === 7) maxLightRun = Math.max(maxLightRun, count);
                    if (stage === 3) scoreRecords++;
                    if (stage === 6) popupRecords++;
                };
                globalThis.popupRecords = 0;
                globalThis.menuIndexCounts = [0, 0, 0];
                globalThis.btrMenuIndexProbe = (items, groups) => {
                    menuIndexCounts[0]++;
                    menuIndexCounts[1] += items;
                    menuIndexCounts[2] = Math.max(groups, menuIndexCounts[2]);
                };
                globalThis.menuTailSeeds = 0;
                globalThis.menuDirectTails = 0;
                globalThis.btrMenuDirectTailProbe = () => { menuDirectTails++; };
                globalThis.btrMenuTailSeedProbe = () => { menuTailSeeds++; };
                globalThis.menuHeadSeeds = 0;
                globalThis.btrMenuHeadSeedProbe = count => { menuHeadSeeds += count; };
                globalThis.menuRebind = { sparse: 0, bulk: 0, checked: 0, items: 0, reordered: 0, retained: 0,
                    maxChecked: 0, sizes: [], reorderedSizes: [], retainedSizes: [] };
                globalThis.btrMenuRebindProbe = (sparse, checked, items, reordered) => {
                    menuRebind[sparse ? 'sparse' : 'bulk']++;
                    menuRebind.checked += checked;
                    menuRebind.items += items;
                    menuRebind[reordered ? 'reordered' : 'retained']++;
                    menuRebind.maxChecked = Math.max(menuRebind.maxChecked, checked);
                    menuRebind.sizes.push(checked);
                    menuRebind[reordered ? 'reorderedSizes' : 'retainedSizes'].push(checked);
                };
                globalThis.menuLayerInserts = { inserts: 0, wordsShifted: 0, ordinalsShifted: 0, oldChecks: 0 };
                globalThis.btrMenuStreamsProbe = count => {
                    const field = `streams${count}`;
                    menuLayerInserts[field] = (menuLayerInserts[field] || 0) + 1;
                };
                globalThis.btrMenuRegistrationProbe = (membership, edits, slots, previous) => {
                    (menuRebind.registrations ??= []).push({ membership, edits, slots, previous });
                };
                globalThis.btrMenuCrossingProbe = pairs => {
                    menuLayerInserts.crossingFrames = (menuLayerInserts.crossingFrames || 0) + 1;
                    menuLayerInserts.crossingPairs = (menuLayerInserts.crossingPairs || 0) + pairs;
                };
                globalThis.btrMenuSpriteProbe = (created, changed) => {
                    const key = created ? 'spriteCreate' : changed ? 'spriteDepth' : 'spriteGeometry';
                    menuLayerInserts[key] = (menuLayerInserts[key] || 0) + 1;
                };
                globalThis.btrMenuTextProbe = (glyphs, retained, changed) => {
                    const text = menuLayerInserts.text ??= { runs: 0, glyphs: 0, reused: 0, moved: 0, planes: 0 };
                    if (!glyphs) {
                        text.planes++;
                        return;
                    }
                    text.runs++;
                    text.glyphs += glyphs;
                    text[changed ? 'moved' : 'reused'] += retained;
                };
                globalThis.btrMenuGroupProbe = (nodes, bytes) => {
                    menuLayerInserts.inserts++;
                    menuLayerInserts.peakNodes = Math.max(menuLayerInserts.peakNodes || 0, nodes);
                    menuLayerInserts.peakIndexBytes = Math.max(menuLayerInserts.peakIndexBytes || 0, bytes);
                };
                globalThis.btrMenuLayerInsertProbe = (words, shifted, oldChecks) => {
                    menuLayerInserts.inserts++;
                    menuLayerInserts.wordsShifted += words;
                    menuLayerInserts.ordinalsShifted += shifted;
                    menuLayerInserts.oldChecks += oldChecks;
                };
                globalThis.menuActiveWords = { visited: 0, stored: 0 };
                globalThis.btrMenuGroupOrderProbe = (items, ties, prior, indexed, peers) => {
                    (menuActiveWords.submissions ??= []).push({ items, ties, prior, indexed, peers });
                    const key = (indexed ?? !ties) ? 'direct' : 'tied';
                    menuActiveWords[key] = (menuActiveWords[key] || 0) + 1;
                    menuActiveWords[key + 'Items'] = (menuActiveWords[key + 'Items'] || 0) + items;
                };
                globalThis.btrMenuActiveWordProbe = (visited, stored) => {
                    menuActiveWords.visited += visited;
                    menuActiveWords.stored += stored;
                };
                globalThis.levelQueueCounts = [0, 0, 0];
                globalThis.deferredRopeFrames = {
                    levelFrames: 0, frames: 0, quads: 0, directSceneFrames: 0, directSceneQuads: 0,
                    sharedPrepareFrames: 0, emptyQueueFrames: 0, compositions: {},
                };
                globalThis.btrDeferredRopeFrameProbe = (direct, unique, ropes, scene, hud, other, directScene, sharedPrepare, emptyQueue) => {
                    const stats = deferredRopeFrames;
                    stats.levelFrames++;
                    stats.sharedPrepareFrames += Number(Boolean(sharedPrepare));
                    stats.emptyQueueFrames += Number(Boolean(emptyQueue));
                    if (direct) {
                        stats.frames++;
                        stats.quads += ropes;
                    }
                    if (directScene) {
                        stats.directSceneFrames++;
                        stats.directSceneQuads += scene;
                    }
                    const key = [ropes ? unique ? 'unique' : 'tied' : 'no ropes',
                        scene ? 'scene' : '', hud ? 'hud' : '', other ? 'other' : ''].filter(Boolean).join(' + ');
                    stats.compositions[key] = (stats.compositions[key] || 0) + 1;
                };
                globalThis.ropeRankBandCounts = { reused: 0, fullScan: 0, direct: 0 };
                globalThis.btrRopeRankBandProbe = (reused, direct) => {
                    ropeRankBandCounts[reused ? 'reused' : direct ? 'direct' : 'fullScan']++;
                };
                globalThis.sceneGroupIndexCounts = {
                    denseSeed: 0, reused: 0, previousOrderScan: 0, sharedOrderScan: 0, bitmapSeed: 0, bitmapWithPopups: 0,
                    bitmapPopupsOnly: 0, singletonScene: 0, indexedScene: 0, indexedSceneTies: 0,
                    indexedPopup: 0, indexedPopupInherited: 0,
                    indexedHud: 0, indexedHudInherited: 0,
                    retainedOrder: 0,
                    restoredRopePrefix: 0, discardedRopePrefix: 0,
                    suffixOnly: 0, retainedSuffix: 0, directStageIndex: 0, skippedStageCopy: 0, reusedStageIndex: 0,
                    orderedStageTies: 0, reorderedStageTies: 0, placedStageTail: 0, stageTransfers: 0,
                    ropeStageTransfers: 0, multiGroupRebuild: 0, inheritedStageIntervals: 0,
                    fourStageIntervals: 0, sameStageSwaps: 0, particleRemovalRuns: 0,
                };
                globalThis.btrSceneGroupIndexProbe = source => {
                    sceneGroupIndexCounts[
                        ['denseSeed', 'reused', 'previousOrderScan', 'sharedOrderScan', 'bitmapSeed',
                            'bitmapWithPopups', 'bitmapPopupsOnly', 'singletonScene', 'indexedScene', 'indexedSceneTies',
                            'indexedPopup', 'indexedPopupInherited', 'indexedHud', 'indexedHudInherited', 'retainedOrder',
                            'restoredRopePrefix', 'discardedRopePrefix', 'suffixOnly', 'retainedSuffix', 'directStageIndex',
                            'skippedStageCopy', 'reusedStageIndex', 'orderedStageTies', 'reorderedStageTies',
                            'placedStageTail', 'stageTransfers', 'ropeStageTransfers', 'multiGroupRebuild',
                            'inheritedStageIntervals', 'fourStageIntervals', 'sameStageSwaps', 'particleRemovalRuns'][source]
                    ]++;
                };
                globalThis.sceneSeedSpan = { passes: 0, skipped: 0, scanned: 0 };
                globalThis.btrSceneSeedSpanProbe = (skipped, scanned) => {
                    sceneSeedSpan.passes++;
                    sceneSeedSpan.skipped += skipped;
                    sceneSeedSpan.scanned += scanned;
                };
                globalThis.sceneBatches = { rebuilt: 0, reused: 0, quads: 0, groupsRead: 0, mixedQuads: 0 };
                globalThis.btrSceneBatchesProbe = (cached, quads, groups, mixed) => {
                    sceneBatches[cached ? 'reused' : 'rebuilt']++;
                    sceneBatches.quads += quads;
                    sceneBatches.groupsRead += groups;
                    sceneBatches.mixedQuads += mixed;
                };
                globalThis.sharedPopupScans = 0;
                globalThis.materialTrim = { single: 0, multiple: 0, registeredChecks: 0, activeVisits: 0 };
                globalThis.btrMaterialTrimProbe = (single, registered, active) => {
                    if (single) {
                        materialTrim.single++;
                        materialTrim.registeredChecks += registered;
                        materialTrim.activeVisits += active;
                    } else materialTrim.multiple++;
                };
                globalThis.btrSharedPopupScanProbe = () => { sharedPopupScans++; };
                globalThis.unchangedRopePrefix = { skippedChecks: 0, retainedRanks: 0 };
                globalThis.btrUnchangedRopePrefixProbe = (checked, retained) => {
                    unchangedRopePrefix.skippedChecks += checked;
                    unchangedRopePrefix.retainedRanks += retained;
                };
                globalThis.popupBandReuse = { passes: 0, glyphs: 0 };
                globalThis.btrPopupBandReuseProbe = count => {
                    popupBandReuse.passes++;
                    popupBandReuse.glyphs += count;
                };
                globalThis.btrLevelQueueProbe = (generic, indexed) => {
                    levelQueueCounts[0]++;
                    levelQueueCounts[1] += generic;
                    levelQueueCounts[2] += indexed;
                };
                globalThis.rankEndsCounts = Array(12).fill(0);
                globalThis.btrRankEndsProbe = (background, pause, captionCount = 0, fixedPause = 0, fixedCaption = 0, fixedScore = 0, fixedHud = 0, fixedPopups = 0, fixedLights = 0, fixedScene = 0, indexedRopes = 0, numericInterior = 0) => {
                    rankEndsCounts[0] += background;
                    rankEndsCounts[1] += pause;
                    rankEndsCounts[2] += captionCount;
                    rankEndsCounts[3] += fixedPause;
                    rankEndsCounts[4] += fixedCaption;
                    rankEndsCounts[5] += fixedScore;
                    rankEndsCounts[6] += fixedHud;
                    rankEndsCounts[7] += fixedPopups;
                    rankEndsCounts[8] += fixedLights;
                    rankEndsCounts[9] += fixedScene;
                    rankEndsCounts[10] += indexedRopes;
                    rankEndsCounts[11] += numericInterior;
                };
            }
            if (verifySpeedTint) globalThis.btrBorderVerticesProbe = (first, count) => {
                globalThis.borderRanges?.push([first, first + count]);
            };
            const gl = WebGL2RenderingContext.prototype;
            if (verifySpeedTint || checkFlatVertices) {
                globalThis.vertexLayouts = new WeakMap();
                const pointer = gl.vertexAttribPointer;
                gl.vertexAttribPointer = function (...args) {
                    const [index, size, , , stride] = args;
                    if (index === 0) vertexLayouts.set(this, { size, stride });
                    return pointer.apply(this, args);
                };
            }
            const depthEnabled = new WeakMap();
            const depthCounter = 4 + stateCalls.length;
            for (const method of ['bufferSubData', 'drawArrays', 'drawElements', 'bindFramebuffer']) {
                const original = gl[method];
                gl[method] = function (...args) {
                    if (method === 'bufferSubData' && args[0] === this.ARRAY_BUFFER) {
                        const [, , data, offset = 0, length = data.length - offset] = args;
                        counters[0] += length * data.BYTES_PER_ELEMENT;
                        if (verifySpeedTint && globalThis.borderColors) {
                            const { size, stride } = vertexLayouts.get(this);
                            const bytes = new DataView(data.buffer, data.byteOffset + offset * data.BYTES_PER_ELEMENT,
                                length * data.BYTES_PER_ELEMENT);
                            for (let vertex = 0; vertex + stride <= bytes.byteLength; vertex += stride) {
                                const rank = vertex / stride;
                                if ((size === 3 && bytes.getFloat32(vertex + 20, true) === 906) ||
                                        globalThis.borderRanges?.some(([first, end]) => rank >= first && rank < end))
                                    borderColors.push(bytes.getUint32(vertex + 8));
                            }
                        }
                    } else if (method === 'drawArrays') counters[1]++;
                    else if (method === 'drawElements') {
                        counters[2]++;
                        if (checkDepth && depthEnabled.get(this)) counters[depthCounter + 1]++;
                    }
                    else if (method === 'bindFramebuffer' && args[0] === this.FRAMEBUFFER && args[1]) {
                        counters[3]++;
                        if (checkDirectLights) globalThis.lastLightFramebuffer = args[1];
                    }
                    return original.apply(this, args);
                };
            }
            for (const [index, method] of stateCalls.entries()) {
                const original = gl[method];
                gl[method] = function (...args) {
                    counters[4 + index]++;
                    return original.apply(this, args);
                };
            }
            if (checkDepth) {
                if (checkColorOnly) globalThis.depthCalls = { funcs: 0, clears: 0, masks: 0, switches: 0 };
                for (const method of ['enable', 'disable', 'clear', 'depthMask', 'depthFunc']) {
                    const original = gl[method];
                    gl[method] = function (value) {
                        if (method === 'clear' && (value & this.DEPTH_BUFFER_BIT)) {
                            counters[depthCounter]++;
                            if (checkColorOnly) depthCalls.clears++;
                        }
                        if (method === 'depthMask') {
                            counters[depthCounter + 2]++;
                            if (checkColorOnly) depthCalls.masks++;
                        }
                        if (method === 'depthFunc' && checkColorOnly) depthCalls.funcs++;
                        if ((method === 'enable' || method === 'disable') && value === this.DEPTH_TEST) {
                            depthEnabled.set(this, method === 'enable');
                            if (checkColorOnly) depthCalls.switches++;
                        }
                        return original.call(this, value);
                    };
                }
            }
        }, { verifySpeedTint: verifyBorderTint, stateCalls, checkDepth: depthCounters.length > 0, checkColorOnly, checkFlatVertices,
            checkFixedStages: checkFixedStages || checkMenuEnds || checkEmbeddedLevel || checkPopupRuns || checkPopupOrder ||
                checkSceneBatches || checkSceneSeed || checkLegacyCaption, checkDirectLights });
        await page.goto(`http://127.0.0.1:${server.address().port}/${variant}/${scene}/index.html`);
        await page.locator('#motion-start').click();
        await page.evaluate(() => window.dispatchEvent(new DeviceMotionEvent('devicemotion', {
            accelerationIncludingGravity: { x: 0, y: 8, z: 3 },
            rotationRate: { alpha: 1, beta: 2, gamma: 3 },
        })));
        await page.waitForFunction(() => globalThis.testGame);
        const affinity = await verifyAffinity(browserSession);
        const result = await page.evaluate(async ({ scene, firstRound, verifySpeedTint, verifyResize, verifyPause, verifyScore, verifyTimer, verifyTilt, verifyPopups, verifyMenuEnds, checkCardLayout, cardLaunch, checkOptions, verifyEmbeddedLevel, checkColorOnly, checkFlatVertices, checkDirectLights, checkMedalRun, checkPopupTrim, checkEmptyLevelQueue, sustained, orderCounters }) => {
            const canvas = document.querySelector('#game');
            const gl = canvas.getContext('webgl2');
            const renderer = gl.getParameter(gl.getExtension('WEBGL_debug_renderer_info').UNMASKED_RENDERER_WEBGL);
            const menuDraws = [];
            const menuTimes = [];
            let captureMenu = verifyMenuEnds || checkOptions;
            const tick = (count, step = 1 / 60) => {
                for (let i = 0; i < count; i++) {
                    if (captureMenu) counters.fill(0);
                    if (checkDirectLights) globalThis.lastLightFramebuffer = null;
                    const start = captureMenu && (checkOptions || checkCardLayout) ? performance.now() : 0;
                    testGame._btr_frame(step);
                    if (captureMenu && (checkOptions || checkCardLayout)) menuTimes.push(performance.now() - start);
                    if (captureMenu) menuDraws.push(counters.slice(0, 4));
                }
            };
            const tap = (x, y) => {
                testGame._btr_pointer(0, x * 4 / 3, y * 4 / 3);
                testGame._btr_pointer(2, x * 4 / 3, y * 4 / 3);
            };
            const hashes = {};
            const fixedStages = {}, rankEnds = {}, menuIndex = {}, levelQueue = {};
            const popupCaptures = {};
            const orderSamples = [];
            const profileCounter = testGame._btr_quad_order_counter;
            const readOrder = () => profileCounter ? orderCounters.map((_, index) => profileCounter(index)) : [];
            if (orderCounters.length && profileCounter && profileCounter(orderCounters.length) !== orderCounters.length)
                throw new Error('Expected a Web build with matching quad order profile counters');
            let lastOrder = readOrder();
            const sampleOrder = (phase, ticks) => {
                if (!orderCounters.length) return;
                const status = document.querySelector('#status');
                if (!status.hidden) throw new Error(status.textContent);
                if (!profileCounter) return;
                const next = readOrder();
                orderSamples.push([phase, ticks, ...next.map((value, index) => (value - lastOrder[index]) >>> 0)]);
                lastOrder = next;
            };
            async function snapshot(label) {
                if (globalThis.levelFixedStageCounts) {
                    fixedStages[label] = Array.from(levelFixedStageCounts);
                    rankEnds[label] = Array.from(rankEndsCounts);
                    menuIndex[label] = Array.from(menuIndexCounts);
                    levelQueue[label] = Array.from(levelQueueCounts);
                }
                if (!firstRound) return;
                const pixels = new Uint8Array(canvas.width * canvas.height * 4);
                gl.readPixels(0, 0, canvas.width, canvas.height, gl.RGBA, gl.UNSIGNED_BYTE, pixels);
                if (!label.startsWith('menu-') && !pixels.some((channel, index) => index % 4 !== 3 && channel))
                    throw new Error(`Blank frame for ${label}`);
                hashes[label] = Array.from(new Uint8Array(await crypto.subtle.digest('SHA-256', pixels)),
                    byte => byte.toString(16).padStart(2, '0')).join('');
                if (checkDirectLights && globalThis.lastLightFramebuffer) {
                    const light = new Uint8Array(160 * 240 * 4);
                    gl.bindFramebuffer(gl.READ_FRAMEBUFFER, lastLightFramebuffer);
                    gl.readPixels(0, 0, 160, 240, gl.RGBA, gl.UNSIGNED_BYTE, light);
                    gl.bindFramebuffer(gl.READ_FRAMEBUFFER, null);
                    hashes[`light/${label}`] = Array.from(new Uint8Array(await crypto.subtle.digest('SHA-256', light)),
                        byte => byte.toString(16).padStart(2, '0')).join('');
                }
            }
            const titleTicks = verifyEmbeddedLevel ? 120 : 60;
            tick(titleTicks);
            sampleOrder('title', titleTicks);
            await snapshot('title');
            if (verifyEmbeddedLevel) {
                const soundStart = globalThis.audioCues.length;
                tap(240, 360);
                tick(12, 1 / 480);
                await snapshot('title-ignition');
                tick(32, 1 / 120);
                const ignition = scene === 'dark' ? 'audio/sfx/lights_out.wav' : 'audio/sfx/startfire.wav';
                const cues = globalThis.audioCues.slice(soundStart);
                if (!cues.includes(ignition))
                    throw new Error(`The title replay expected ${ignition} and played ${JSON.stringify(cues)}`);
                await snapshot('title-flame');
                if (firstRound && hashes['title-ignition'] === hashes['title-flame'])
                    throw new Error('The embedded flame did not change the title pixels');
            }
            tap(368, 525);
            if (verifyMenuEnds) {
                tick(4);
                await snapshot('menu-title-fade-out');
                tick(8);
                await snapshot('menu-title-fade-mid');
                tick(12);
                await snapshot('menu-title-fade-in');
                tick(62);
            } else tick(86);
            if (checkOptions) {
                await snapshot('packs');
                tap(51, 48);
                tick(90);
                await snapshot('options');
                tick(120);
                await snapshot('options-reuse');
                if (firstRound && (hashes.packs === hashes.options || hashes.options === hashes['options-reuse']))
                    throw new Error('Expected animated options previews');
                testGame._btr_back();
                tick(90);
                await snapshot('packs-return');
            }
            tap(155, 373);
            if (verifyMenuEnds) {
                tick(8);
                await snapshot('menu-world-fade-out');
                tick(12);
                await snapshot('menu-world-fade-in');
                tick(126);
            } else tick(146);
            tap(235, 674);
            tick(129);
            sampleOrder('selection', 86 + 146 + 129);
            await snapshot('selection');
            captureMenu = verifyMenuEnds && verifyTilt;
            tap(178, 153);
            tick(72);
            if (verifyTilt) {
                if (verifyMenuEnds) {
                    await snapshot('menu-cards');
                    menuRebind.beforeDrag = menuRebind.sizes.length;
                }
                // The standard replay opens level II. Swipe back to the first campaign level.
                const cardCounters = () => ({
                    depthEdits: menuLayerInserts.spriteDepth || 0,
                    crossings: menuLayerInserts.crossingFrames || 0,
                    frames: menuDraws.length,
                });
                const beforeSwipe = checkCardLayout && cardCounters();
                const y = 350 * 4 / 3;
                testGame._btr_pointer(0, 120 * 4 / 3, y);
                const step = verifyMenuEnds ? 3 : 30;
                for (let x = 120 + step; x <= 390; x += step) {
                    testGame._btr_pointer(1, x * 4 / 3, y);
                    tick(1);
                    if (verifyMenuEnds && x % (checkCardLayout ? 9 : 30) === 0) await snapshot(`menu-drag-${x}`);
                }
                testGame._btr_pointer(2, 390 * 4 / 3, y);
                if (verifyMenuEnds) menuRebind.afterDrag = menuRebind.sizes.length;
                tick(72);
                if (checkCardLayout) {
                    const swipe = cardCounters();
                    for (const key of Object.keys(swipe)) swipe[key] -= beforeSwipe[key];
                    menuLayerInserts.swipe = swipe;
                }
                if (verifyMenuEnds) {
                    menuRebind.afterSnap = menuRebind.sizes.length;
                    await snapshot('menu-snapped');
                }
            }
            captureMenu = false;
            if (checkCardLayout) {
                if (cardLaunch === 'second') {
                    testGame._btr_back();
                    tick(72);
                    tap(178, 153);
                    tick(72);
                } else if (cardLaunch === 'moving') {
                    const y = 350 * 4 / 3;
                    testGame._btr_pointer(0, 320 * 4 / 3, y);
                    testGame._btr_pointer(1, 220 * 4 / 3, y);
                    testGame._btr_pointer(2, 220 * 4 / 3, y);
                    tick(2);
                }
                testGame._btr_back();
                const returning = [];
                for (let frame = 1; frame <= 72; ++frame) {
                    counters.fill(0);
                    tick(1);
                    returning.push(counters.slice(0, 4));
                    if (frame <= 32 || frame === 72) await snapshot(`menu-return-${frame}`);
                }
                menuLayerInserts.returning = returning;
                tap(178, 153);
                for (let frame = 1; frame <= 72; ++frame) {
                    tick(1);
                    if (frame % 3 === 0) await snapshot(`menu-reopen-${frame}`);
                }
                if (cardLaunch !== 'second') {
                    const y = 350 * 4 / 3;
                    testGame._btr_pointer(0, 120 * 4 / 3, y);
                    testGame._btr_pointer(1, 390 * 4 / 3, y);
                    testGame._btr_pointer(2, 390 * 4 / 3, y);
                    tick(cardLaunch === 'moving' ? 2 : 72);
                }
            }
            const launchDepth = checkCardLayout && (menuLayerInserts.spriteDepth || 0);
            const launchCrossings = checkCardLayout && (menuLayerInserts.crossingFrames || 0);
            tap(235, 350);
            if (checkCardLayout) {
                const draws = [];
                for (let frame = 1; frame <= 20; ++frame) {
                    counters.fill(0);
                    tick(1);
                    draws.push(counters.slice(0, 4));
                    await snapshot(`menu-launch-${frame}`);
                }
                menuLayerInserts.launch = {
                    depthEdits: (menuLayerInserts.spriteDepth || 0) - launchDepth,
                    crossings: (menuLayerInserts.crossingFrames || 0) - launchCrossings,
                    draws,
                };
                tick(125);
            } else tick(145);
            if (verifyTimer) {
                testGame._btr_aim(0, -8);
                testGame._btr_pointer(0, 302, 410);
                testGame._btr_pointer(2, 302, 410);
                tick(450);
                if (!audioCues.some(cue => typeof cue === 'string' && cue.includes('bonus_round')))
                    throw new Error('Timer fixture did not start a bonus round');
            }
            sampleOrder('enter_level', 72 + 145);
            await snapshot('level');
            if (checkEmptyLevelQueue) {
                const queueDraws = () => levelFixedStageCounts.slice(11, 15).reduce((sum, count) => sum + count, 0);
                const draws = queueDraws();
                const backgrounds = levelFixedStageCounts[0];
                globalThis.btrEmptyLevelQueueFixture = true;
                tick(1);
                delete globalThis.btrEmptyLevelQueueFixture;
                if (queueDraws() !== draws || levelFixedStageCounts[0] !== backgrounds + 1)
                    throw new Error('Expected only independent stages while the queue is empty');
                await snapshot('empty-level-queue');
                tick(1);
                if (queueDraws() <= draws) throw new Error('The level queue did not resume submitting artwork');
                await snapshot('refilled-level-queue');
            }
            if (checkPopupTrim) {
                for (const [phase, glyphs] of [[1, 5], [4, 8], [2, 3], [7, 3], [6, 2], [5, 1], [8, 1], [3, 0]]) {
                    globalThis.btrPopupTrimFixture = phase;
                    const before = globalThis.levelFixedStageCounts[6];
                    const single = globalThis.materialTrim.single;
                    const activeVisits = globalThis.materialTrim.activeVisits;
                    tick(1);
                    if (globalThis.levelFixedStageCounts[6] - before !== glyphs)
                        throw new Error(`Unexpected glyph count in popup trim phase ${phase}`);
                    if (phase === 2 && (globalThis.materialTrim.single !== single + 1 ||
                            globalThis.materialTrim.activeVisits !== activeVisits + 2))
                        throw new Error('Expected a single trim with both popup materials active');
                    await snapshot(`popup-trim-${phase}`);
                }
                globalThis.btrPopupTrimFixture = 0;
            }
            if (verifyPause) {
                tap(36, 683);
                tick(60);
                await snapshot('paused');
                tap(240, 245);
                tick(60);
                await snapshot('resumed');
                if (firstRound && (hashes.level === hashes.paused || hashes.paused === hashes.resumed))
                    throw new Error('Pause menu did not open and close');
            }
            if (verifyScore) {
                testGame._btr_aim(8, 0);
                tick(24);
                await snapshot('tilted');
                if (firstRound && hashes.tilted === hashes.resumed) throw new Error('Sensor direction did not change the scene');
            }
            testGame._btr_aim(0, -8);
            if (verifyScore) tick(24);
            const point = checkMedalRun || (scene === 'dark' && !verifyPopups) ? [302.875, 410.118] : [320, 440];
            const medalSounds = /\/(?:bronze|silver|gold)_medal\.wav$/;
            const soundStart = audioCues.length;
            testGame._btr_pointer(0, ...point);
            testGame._btr_pointer(2, ...point);
            tick(12, 1 / 480);
            sampleOrder('ignite', 12);
            await snapshot('burning');
            const medalAwards = [];
            if (checkMedalRun) {
                let awardTicks = 0;
                for (let frame = 0; frame < 150 && medalAwards.length < 3; frame++) {
                    tick(1, 1 / 120);
                    awardTicks++;
                    const awards = audioCues.slice(soundStart).filter(cue => medalSounds.test(cue));
                    if (awards.length === medalAwards.length) continue;
                    if (awards.length !== medalAwards.length + 1)
                        throw new Error(`Expected a separate animation frame for each medal: ${JSON.stringify(awards)}`);
                    medalAwards.push(awards.at(-1));
                    tick(4, 1 / 120);
                    awardTicks += 4;
                    await snapshot(`medal-${medalAwards.length}`);
                }
                if (medalAwards.length !== 3)
                    throw new Error(`Medal fixture did not earn all medals: ${JSON.stringify(audioCues.slice(soundStart))}`);
                sampleOrder('medal-awards', awardTicks);
            }
            const rows = [];
            for (let frame = 0; frame < 90; frame++) {
                const timestamp = await new Promise(resolve => requestAnimationFrame(resolve));
                counters.fill(0);
                const start = performance.now();
                tick(1, 1 / 480);
                rows.push([timestamp, performance.now() - start, ...counters]);
            }
            sampleOrder('burning', 90);
            tick(1, 1 / 480);
            await snapshot('after');
            if (sustained) {
                sampleOrder('burning_capture', 1);
                testGame._btr_pointer(0, 320, 440);
                if (verifyPopups) {
                    for (let frame = 20; frame <= 120; frame += 20) {
                        tick(19);
                        const before = globalThis.levelFixedStageCounts?.[6] ?? 0;
                        tick(1);
                        const label = `popup-${frame}`;
                        popupCaptures[label] = (globalThis.levelFixedStageCounts?.[6] ?? 0) - before;
                        await snapshot(label);
                    }
                    if (profileCounter && Math.max(...Object.values(popupCaptures)) < 2)
                        throw new Error(`No capture contained a complete popup label: ${JSON.stringify(popupCaptures)}`);
                } else tick(120);
                sampleOrder('held', 120);
                await snapshot('held');
                testGame._btr_pointer(2, 320, 440);
                tick(180);
                sampleOrder('released', 180);
                await snapshot('released');
            }
            if (verifyResize && firstRound) {
                for (const [width, height, viewport, label] of [
                    [600, 960, [0, 30, 600, 900], 'resized'],
                    [640, 960, [0, 0, 640, 960], 'restored'],
                ]) {
                    testGame._btr_resize(width, height);
                    tick(1, 0);
                    const actual = Array.from(gl.getParameter(gl.VIEWPORT));
                    if (actual.some((part, index) => part !== viewport[index]))
                        throw new Error(`Unexpected viewport after ${label}: ${actual}`);
                    await snapshot(label);
                }
            }
            let speedTint;
            if (verifySpeedTint) {
                const sampleBorder = () => {
                    globalThis.borderColors = [];
                    globalThis.borderRanges = [];
                    tick(1);
                    if (!borderColors.length || !borderColors.every(color => color === borderColors[0]))
                        throw new Error('Border atlas vertices are missing or disagree in color');
                    return borderColors[0].toString(16).padStart(8, '0');
                };
                const neutral = sampleBorder();
                testGame._btr_pointer(0, 320, 440);
                tick(20);
                const held = sampleBorder();
                testGame._btr_pointer(2, 320, 440);
                const released = sampleBorder();
                testGame._btr_pointer(0, 320, 440);
                tick(20);
                const heldAgain = sampleBorder();
                testGame._btr_pointer(3, 320, 440);
                const canceled = sampleBorder();
                speedTint = { neutral, held, released, heldAgain, canceled };
            }
            if (gl.getError() !== gl.NO_ERROR) throw new Error('WebGL reported an error');
            let depthClip;
            if (checkFlatVertices && testGame._btr_web_quad_depth_visible) {
                const reference = new OffscreenCanvas(4, 4).getContext('webgl2', { depth: false, antialias: false });
                const compile = (type, source) => {
                    const shader = reference.createShader(type);
                    reference.shaderSource(shader, source);
                    reference.compileShader(shader);
                    if (!reference.getShaderParameter(shader, reference.COMPILE_STATUS)) throw new Error(reference.getShaderInfoLog(shader));
                    return shader;
                };
                const program = reference.createProgram();
                reference.attachShader(program, compile(reference.VERTEX_SHADER, `#version 300 es
                    layout(location=0) in vec3 aPosition;
                    uniform vec2 uProjection;
                    void main() {
                        vec2 clip = aPosition.xy * uProjection - 1.0;
                        gl_Position = vec4(clip.x, -clip.y, aPosition.z / 512.0 - 1.0, 1.0);
                    }`));
                reference.attachShader(program, compile(reference.FRAGMENT_SHADER, `#version 300 es
                    precision mediump float;
                    out vec4 c;
                    void main() { c = vec4(1.0); }`));
                reference.linkProgram(program);
                if (!reference.getProgramParameter(program, reference.LINK_STATUS)) throw new Error(reference.getProgramInfoLog(program));
                reference.useProgram(program);
                reference.uniform2f(reference.getUniformLocation(program, 'uProjection'), 1, 1);
                reference.bindBuffer(reference.ARRAY_BUFFER, reference.createBuffer());
                reference.vertexAttribPointer(0, 3, reference.FLOAT, false, 12, 0);
                reference.enableVertexAttribArray(0);
                const pixel = new Uint8Array(4);
                const near = -(2 ** -15);
                const depths = [-1, near - 2 ** -38, near, near / 2, 0, 512, 1024, 1024 + 2 ** -13, 2048];
                depthClip = depths.map(value => {
                    reference.clear(reference.COLOR_BUFFER_BIT);
                    reference.bufferData(reference.ARRAY_BUFFER,
                        new Float32Array([0, 0, value, 2, 0, value, 0, 2, value, 2, 2, value]), reference.STREAM_DRAW);
                    reference.drawArrays(reference.TRIANGLE_STRIP, 0, 4);
                    reference.readPixels(2, 2, 1, 1, reference.RGBA, reference.UNSIGNED_BYTE, pixel);
                    return [value, Number(pixel[0] !== 0), testGame._btr_web_quad_depth_visible(value)];
                });
                if (reference.getError() !== reference.NO_ERROR) throw new Error('Legacy depth fixture reported a WebGL error');
            }
            if (verifyMenuEnds && testGame._btr_check_glyph_order) {
                const text = menuLayerInserts.text;
                delete menuLayerInserts.text;
                const checked = testGame._btr_check_glyph_order();
                if (checked !== 37) throw new Error('Bitmap glyph order or clipping changed');
                menuLayerInserts.glyphChecks = checked;
                menuLayerInserts.glyphFixture = menuLayerInserts.text;
                menuLayerInserts.text = text;
            }
            return { size: [canvas.width, canvas.height], renderer, hashes, rows, audioCues, medalAwards, speedTint, orderSamples,
                fixedStages, rankEnds, popupCaptures, menuDraws, menuTimes, menuIndex, levelQueue, depthClip,
                unchangedRopePrefix: globalThis.unchangedRopePrefix, maxLights: globalThis.maxLightRun,
                ropeRankBandCounts: globalThis.ropeRankBandCounts, sceneGroupIndexCounts: globalThis.sceneGroupIndexCounts,
                sceneBatches: globalThis.sceneBatches,
                sceneSeedSpan: globalThis.sceneSeedSpan, deferredRopeFrames: globalThis.deferredRopeFrames,
                menuTailSeeds: globalThis.menuTailSeeds,
                menuDirectTails: globalThis.menuDirectTails,
                menuHeadSeeds: globalThis.menuHeadSeeds,
                menuRebind: globalThis.menuRebind,
                menuLayerInserts: globalThis.menuLayerInserts,
                menuActiveWords: globalThis.menuActiveWords,
                sharedPopupScans: globalThis.sharedPopupScans,
                materialTrim: globalThis.materialTrim,
                popupBandReuse: globalThis.popupBandReuse,
                popupRecords: [globalThis.popupRecords, globalThis.levelFixedStageCounts?.[6]],
                scoreRecords: globalThis.scoreRecords,
                directTilt: globalThis.directTilt && { count: directTilt.count, atlasFrames: directTilt.atlasFrames.size,
                    sizes: [...directTilt.sizes] },
                vertexLayout: checkFlatVertices ? vertexLayouts.get(gl) : undefined,
                depth: checkColorOnly ? { depth: gl.getContextAttributes().depth, bits: gl.getParameter(gl.DEPTH_BITS), calls: depthCalls } : undefined };
        }, { scene, firstRound: round === 1, verifySpeedTint: verifyBorderTint,
            verifyResize: stateCalls.length > 0 || checkColorOnly || checkFlatVertices,
            verifyPause: checkDirectPause || checkDirectCaption || checkDirectScore || replayHud || checkDirectTilt || ['fixed-pause', 'fixed-caption', 'fixed-score', 'fixed-hud'].includes(verification),
            verifyScore: checkDirectScore || replayHud || ['fixed-score', 'fixed-hud'].includes(verification),
            verifyTimer: timedScore, verifyTilt: firstLevel, verifyPopups: checkPopups, checkMedalRun, checkPopupTrim, checkEmptyLevelQueue,
            verifyMenuEnds: checkMenuEnds, checkCardLayout, cardLaunch, checkOptions, verifyEmbeddedLevel: checkEmbeddedLevel, checkColorOnly, checkFlatVertices, checkDirectLights, sustained: checkPopupRuns || checkPopupOrder || checkSceneBatches || orderCounters.length > 0 ||
                (checkFixedStages || checkMenuEnds || checkEmbeddedLevel || ['sustained', 'depth-pass'].includes(verification)),
            orderCounters });
        assert.deepEqual(errors, []);
        assert.deepEqual(result.size, [640, 960]);
        for (const [phase, , ...values] of result.orderSamples) {
            const counts = Object.fromEntries(orderCounters.map((label, index) => [label, values[index]]));
            assert.equal(counts.bucket_checks, counts.neighbors + counts.membership_scans + counts.membership_reorders +
                counts.depth_scans + counts.depth_reorders + counts.empty, `${scene} ${phase} bucket check count`);
        }
        assert(result.rows.every((row) => row[2] > 0 && row[3] + row[4] > 0));
        assert(result.rows.every((row) => Boolean(row[5]) === (scene === 'dark')),
            `${variant} ${scene}: lighting pass did not match fixture (${JSON.stringify(result.rows[0])}, ${result.audioCues})`);
        const usesElements = variant === 'after' || beforeMode === 'elements';
        assert(result.rows.every((row) => usesElements ? row[3] === 0 : row[4] === 0));
        if (requireDirectLevel && (variant === 'after' || compareDirectTilt)) {
            const stats = result.deferredRopeFrames;
            assert(stats?.directSceneFrames > 0, `${scene} did not submit a dedicated level scene`);
            assert.equal(stats.sharedPrepareFrames, 0, `${scene} entered shared level preparation`);
            assert.equal(stats.levelFrames, stats.directSceneFrames + stats.frames + stats.emptyQueueFrames,
                `${scene} has unclassified level submissions`);
        }
        if (checkLegacyCaption) {
            assert(result.deferredRopeFrames.sharedPrepareFrames > 0, `${scene} did not prepare the legacy queue`);
            assert(result.fixedStages.after[1] > result.fixedStages.selection[1], `${scene} did not record the legacy caption suffix`);
        }
        if (depthCounters.length) {
            const tickDepth = result.rows.map(row => row.slice(-depthCounters.length));
            assert(tickDepth.every(([clears, draws, masks]) => variant === 'after' || checkColorOnly
                ? clears === 0 && draws === 0 && masks === 0
                : clears === 1 && draws > 0 && masks === 2), `${scene} ${variant} depth evidence differed`);
        }
        if (checkColorOnly) {
            assert.equal(result.depth.depth, variant === 'before');
            assert.equal(result.depth.bits > 0, variant === 'before');
            assert.deepEqual(result.depth.calls, { funcs: variant === 'before' ? 1 : 0, clears: 0, masks: 0, switches: 0 });
        }
        if (checkFlatVertices) {
            assert.deepEqual(result.vertexLayout, variant === 'after' ? { size: 2, stride: 20 } : { size: 3, stride: 24 });
            if (variant === 'after') {
                assert.equal(result.depthClip.length, 9);
                for (const [depth, gpu, cpu] of result.depthClip)
                    assert.equal(cpu, gpu, `${scene} legacy clip at depth ${depth}`);
            }
        }
        if (checkDirectLights) {
            const { level, released } = result.fixedStages;
            assert.equal(released[7] > level[7] && released[8] > level[8], scene === 'dark');
            assert.equal(result.rankEnds.released[8] > result.rankEnds.level[8], scene === 'dark' && variant === 'before');
            if (scene === 'dark' && checkPopups) assert(result.maxLights >= 2, 'Expected multiple lights in a single run');
        } else if (checkDirectTilt) {
            if (rankedTilt) {
                assert.equal(result.directTilt.count, 0, `${scene} drew the direct tutorial in the ranked fixture`);
                if (process.env.BTR_REPLAY_SPECIAL_SCENE === '6') {
                    assert(result.fixedStages.level[5] - result.fixedStages.selection[5] >= 26,
                        `${scene} missing the expanded tutorial run`);
                    assert.equal(result.deferredRopeFrames.directSceneFrames > 0, compareDirectTilt || variant === 'after');
                } else {
                    assert(result.rankEnds.released[6] > result.rankEnds.selection[6], `${scene} missing fixed HUD ranks`);
                }
            } else if (variant === 'after') {
                assert(result.directTilt.count > 0, `${scene} did not start the first-level tilt tutorial`);
                assert(result.directTilt.atlasFrames >= 2 && result.directTilt.sizes.length === 2,
                    `${scene} did not draw both tilt tutorial clips: ${JSON.stringify(result.directTilt)}`);
            }
        } else if (checkDirectHud) {
            const { level, selection } = result.fixedStages;
            assert(level[4] > selection[4] && level[5] > selection[5], `${scene} missing border or HUD draw`);
        } else if (checkDirectScore) {
            assert(result.fixedStages.level[3] > result.fixedStages.selection[3], `${scene} missing score draw`);
            const { released, selection } = result.rankEnds;
            assert.equal(released[5] > selection[5], !(outlineScore || spacedScore) || variant === 'before',
                `${scene} unexpected score rank preparation`);
        } else if (checkDirectCaption) {
            const { level, selection } = result.fixedStages;
            assert(level[1] > selection[1], `${scene} missing caption draw`);
            if (outlineCaption) {
                const { paused, resumed } = result.fixedStages;
                assert.equal(resumed[1] - paused[1], 2 * (resumed[2] - paused[2]),
                    `${scene} outline caption did not record both planes`);
            }
            const { released, selection: rankedSelection } = result.rankEnds;
            assert.equal(released[4] > rankedSelection[4], process.env.BTR_REPLAY_LONG_CAPTION !== '1' && (rankedCaption || variant === 'before'),
                `${scene} unexpected caption rank preparation`);
        } else if (checkDirectPause) {
            const { level, paused, resumed } = result.fixedStages;
            assert(level[2] > result.fixedStages.selection[2] && resumed[2] > paused[2], `${scene} missing pause draw`);
            const { level: ranked, selection } = result.rankEnds;
            assert.equal(ranked[3] > selection[3], variant === 'before' && !checkFlatEndpoints &&
                process.env.BTR_REPLAY_QUEUED_FIXED_PAUSE !== '1',
                `${scene} unexpected pause rank preparation`);
        } else if (checkFixedStages) {
            if (variant === 'before') {
                assert(Object.values(result.fixedStages).every(counts => counts.every(count => !count)));
            } else {
                const { level, selection } = result.fixedStages;
                const expectedStages = ['fixed-hud', 'fixed-popup', 'fixed-light', 'fixed-scene', 'fixed-rope'].includes(verification) ? 6 : verification === 'fixed-score' ? 4 : 3;
                assert(level.slice(0, expectedStages).every((count, stage) => count > selection[stage]),
                    `${scene} fixed stage counts did not increase during level entry: ${JSON.stringify(result.fixedStages)}`);
                if (verification === 'direct-background') {
                    assert(Object.values(result.rankEnds).every(([background]) => background === 0),
                        `${scene} direct background unexpectedly entered the rank pass`);
                    const { released, selection } = result.rankEnds;
                    assert(released[1] > selection[1] && released[2] > selection[2],
                        `${scene} low-end rank stages did not run`);
                }
                if (verification === 'fixed-pause') {
                    assert(Object.values(result.rankEnds).every(([background, pause]) => !background && !pause),
                        `${scene} fixed background or pause entered the numeric endpoint check`);
                    const { released, selection } = result.rankEnds;
                    assert(released[2] > selection[2] && released[3] > selection[3],
                        `${scene} caption rank and semantic pause stages did not run`);
                }
                if (['fixed-caption', 'fixed-score', 'fixed-hud', 'fixed-popup'].includes(verification)) {
                    assert(Object.values(result.rankEnds).every(([background, pause, caption]) => !background && !pause && !caption),
                        `${scene} a fixed stage entered the numeric endpoint check`);
                    const { released, selection } = result.rankEnds;
                    assert(released[3] > selection[3] && released[4] > selection[4],
                        `${scene} semantic caption and pause stages did not run`);
                    if (verification !== 'fixed-caption') assert(released[5] > selection[5], `${scene} fixed score stage did not run`);
                    if (['fixed-hud', 'fixed-popup'].includes(verification)) assert(released[6] > selection[6], `${scene} fixed HUD layers did not run`);
                    if (verification === 'fixed-popup') {
                        assert(released[7] > selection[7], `${scene} fixed popup ranks did not run`);
                        assert(result.fixedStages.released[6] > 0, `${scene} no popup glyphs were drawn`);
                    }
                }
                if (verification === 'fixed-light') {
                    const { level: start, released: end } = result.fixedStages;
                    const glyphs = end[7] - start[7];
                    const composites = end[8] - start[8];
                    if (scene === 'dark') {
                        assert(composites > 0 && glyphs >= composites && result.rankEnds.released[8] > 0,
                            `${scene} did not record fixed lighting: ${JSON.stringify(result.fixedStages)}`);
                    } else assert.equal(glyphs + composites + result.rankEnds.released[8], 0);
                }
                if (verification === 'fixed-scene') {
                    const { released, selection } = result.rankEnds;
                    assert(released[9] > selection[9], `${scene} world sprites did not enter the indexed stages`);
                }
                if (verification === 'fixed-rope') {
                    const { released, selection } = result.rankEnds;
                    assert(released[10] > selection[10], `${scene} rope bodies did not enter the indexed stage`);
                    assert.equal(released[11], selection[11], `${scene} gameplay still submitted numeric interior ranks`);
                }
            }
        }
        if (checkMenuEnds && variant === 'after') {
            const { title, selection } = result.fixedStages;
            assert(selection[9] > title[9], `${scene} menu backgrounds did not enter a separate draw stage`);
            assert(selection[10] > title[10], `${scene} menu fades did not enter a separate draw stage`);
            if (checkMenuIndex) {
                assert(result.menuIndex.selection[1] > result.menuIndex.title[1], `${scene} menu index was not traversed`);
                assert.deepEqual(result.rankEnds.selection.slice(0, 2), [0, 0], `${scene} menu entered the old numeric endpoints`);
            } else {
                assert(result.rankEnds.selection[0] > result.rankEnds.title[0], `${scene} menu background remained in the numeric interior`);
                assert(result.rankEnds.selection[1] > result.rankEnds.title[1], `${scene} menu fade remained in the numeric interior`);
            }
        }
        if (checkEmbeddedLevel && variant === 'after') {
            const title = result.levelQueue.title;
            const flame = result.levelQueue['title-flame'];
            assert(flame[0] > title[0] && title[0] > 0, `${scene} title scene was not recorded`);
            const released = result.levelQueue.released;
            assert(released[0] > result.levelQueue.selection[0], `${scene} level was not recorded`);
            assert.deepEqual(released.slice(1), [0, 0], `${scene} retained level quads`);
            const artwork = counts => counts[12] + counts[13];
            assert(artwork(result.fixedStages['title-flame']) > artwork(result.fixedStages.title),
                `${scene} title fire did not record world sprites`);
            assert(artwork(result.fixedStages.released) > artwork(result.fixedStages.selection),
                `${scene} level did not record world sprites`);
        }
        if (verifyBorderTint) {
            const { neutral, held, released, heldAgain, canceled } = result.speedTint;
            assert.equal(neutral, 'ffffffff');
            for (const color of [held, heldAgain])
                assert(/^ff[0-9a-f]{4}ff$/.test(color) && color.slice(2, 4) !== 'ff' && color.slice(4, 6) !== 'ff',
                    `${scene}: expected a red/orange border while speeding, got ${color}`);
            assert.equal(released, neutral);
            assert.equal(canceled, neutral);
        }
        return { ...result, affinity };
    } finally {
        await page.close();
    }
}

async function main() {
    await new Promise(resolve => server.listen(0, '127.0.0.1', resolve));
    const browser = await chromium.launch({ headless: true, executablePath: edge,
        args: ['--enable-webgl', '--ignore-gpu-blocklist'] });
    try {
        const directory = path.resolve(output);
        fs.mkdirSync(directory, { recursive: true });
        const csv = path.join(directory, 'frames.csv');
        const fields = 'scene,round,variant,frame,raf_timestamp_ms,frame_cpu_ms,vertex_upload_bytes,draw_arrays,draw_elements,light_targets';
        fs.writeFileSync(csv, [fields, ...stateCalls, ...depthCounters].join(',') + '\n');
        const orderCsv = path.join(directory, 'queue-order.csv');
        const menuCsv = path.join(directory, 'menu-frames.csv');
        const menuTimingCsv = path.join(directory, 'menu-times.csv');
        if (checkOptions || checkCardLayout) fs.writeFileSync(menuTimingCsv, 'scene,round,variant,frame,frame_cpu_ms\n');
        if (captureMenuFrames) fs.writeFileSync(menuCsv, 'scene,round,variant,frame,vertex_upload_bytes,draw_arrays,draw_elements,light_targets\n');
        if (orderCounters.length)
            fs.writeFileSync(orderCsv, ['scene', 'round', 'variant', 'phase', 'ticks', ...orderCounters].join(',') + '\n');
        const browserSession = await browser.newBrowserCDPSession();
        const metadata = { affinity: {}, browser: browser.version(), beforeMode, sceneMode, locale, captures: {}, builds: {} };
        if (outlineCaption) metadata.outlineCaption = true;
        if (checkDirectScore) {
            metadata.scoreFixture = { outline: outlineScore, timer: timedScore, spaced: spacedScore };
            metadata.scoreRecords = {};
        }
        if (replayHud) metadata.hudFixture = { timer: timedScore };
        if (checkDirectTilt) metadata.directTilt = {};
        if (rankedTilt) metadata.rankedTilt = true;
        if (checkMedalRun) metadata.medalAwards = {};
        if (firstLevel && cardLaunch !== 'second') metadata.firstLevel = true;
        if (checkCardLayout) metadata.cardLaunch = cardLaunch;
        if (stateCalls.length) metadata.stateCalls = stateCalls;
        if (depthCounters.length) metadata.depthCounters = depthCounters;
        if (orderCounters.length) metadata.orderCounters = orderCounters;
        if (verifyBorderTint) metadata.speedTint = {};
        if (checkFixedStages || checkMenuEnds || checkLegacyCaption) {
            metadata.fixedStages = {};
            metadata.rankEnds = {};
        }
        if (checkMenuEnds) {
            metadata.menuIndex = {};
            metadata.menuTailSeeds = {};
            metadata.menuDirectTails = {};
            metadata.menuHeadSeeds = {};
            metadata.menuRebind = {};
            metadata.menuLayerInserts = {};
            metadata.menuActiveWords = {};
        }
        if (checkEmbeddedLevel) {
            metadata.levelQueue = {};
            metadata.unchangedRopePrefix = {};
            metadata.indexedRopeDraws = {};
            metadata.uniqueRopeDraws = {};
            metadata.fixedSceneDraws = {};
        }
        if (checkEmbeddedLevel || checkPopups || checkSceneSeed) {
            metadata.ropeRankBands = {};
            metadata.sceneGroupIndex = {};
        }
        if (checkColorOnly) metadata.depth = {};
        if (checkFlatVertices) metadata.vertexPacking = {};
        if (checkPopups) {
            metadata.popupCaptures = {};
            metadata.sharedPopupScans = {};
            metadata.materialTrim = {};
            metadata.popupBandReuse = {};
        }
        if (checkPopupRuns || checkPopupOrder) metadata.popupRecords = {};
        if (checkSceneBatches) metadata.sceneBatches = {};
        if (checkSceneSeed) {
            metadata.sceneSeedSpan = {};
            metadata.deferredRopeFrames = {};
        }
        if (checkDirectLights) metadata.maxLightRuns = {};
        for (const [variant, root] of Object.entries(roots))
            metadata.builds[variant] = createHash('sha256').update(fs.readFileSync(path.join(root, 'burn-the-rope.wasm'))).digest('hex');
        for (const scene of sceneMode === 'both' ? ['dark', 'normal'] : [sceneMode]) {
            metadata.captures[scene] = {};
            for (let round = 1; round <= Number(rounds); round++) {
                const order = round % 2 ? ['before', 'after'] : ['after', 'before'];
                const menuDraws = {};
                const packedFrames = {};
                const medalQueueEdits = {};
                let checkedOrders = 0;
                for (const variant of order) {
                    const result = await sample(browser, browserSession, variant, scene, round);
                    metadata.renderer = result.renderer;
                    if (result.speedTint) metadata.speedTint[`${scene}/${round}/${variant}`] = result.speedTint;
                    if (metadata.fixedStages) metadata.fixedStages[`${scene}/${round}/${variant}`] = result.fixedStages;
                    if (metadata.rankEnds) metadata.rankEnds[`${scene}/${round}/${variant}`] = result.rankEnds;
                    if (metadata.menuIndex) metadata.menuIndex[`${scene}/${round}/${variant}`] = result.menuIndex;
                    if (metadata.menuTailSeeds) metadata.menuTailSeeds[`${scene}/${round}/${variant}`] = result.menuTailSeeds;
                    if (metadata.menuDirectTails) metadata.menuDirectTails[`${scene}/${round}/${variant}`] = result.menuDirectTails;
                    if (metadata.menuHeadSeeds) metadata.menuHeadSeeds[`${scene}/${round}/${variant}`] = result.menuHeadSeeds;
                    if (metadata.menuRebind) metadata.menuRebind[`${scene}/${round}/${variant}`] = result.menuRebind;
                    if (metadata.menuLayerInserts) metadata.menuLayerInserts[`${scene}/${round}/${variant}`] = result.menuLayerInserts;
                    if (metadata.menuActiveWords) metadata.menuActiveWords[`${scene}/${round}/${variant}`] = result.menuActiveWords;
                    if (metadata.levelQueue) metadata.levelQueue[`${scene}/${round}/${variant}`] = result.levelQueue;
                    if (metadata.unchangedRopePrefix)
                        metadata.unchangedRopePrefix[`${scene}/${round}/${variant}`] = result.unchangedRopePrefix;
                    if (metadata.indexedRopeDraws) metadata.indexedRopeDraws[`${scene}/${round}/${variant}`] =
                        Object.fromEntries(Object.entries(result.fixedStages).map(([label, counts]) => [label, counts[11] + counts[14]]));
                    if (metadata.uniqueRopeDraws) metadata.uniqueRopeDraws[`${scene}/${round}/${variant}`] =
                        Object.fromEntries(Object.entries(result.fixedStages).map(([label, counts]) => [label, counts[14]]));
                    if (metadata.fixedSceneDraws) metadata.fixedSceneDraws[`${scene}/${round}/${variant}`] =
                        Object.fromEntries(Object.entries(result.fixedStages).map(([label, counts]) =>
                            [label, { alpha: counts[12], additive: counts[13] }]));
                    if (metadata.ropeRankBands) metadata.ropeRankBands[`${scene}/${round}/${variant}`] = result.ropeRankBandCounts;
                    if (metadata.sceneGroupIndex) metadata.sceneGroupIndex[`${scene}/${round}/${variant}`] = result.sceneGroupIndexCounts;
                    if (metadata.scoreRecords) metadata.scoreRecords[`${scene}/${round}/${variant}`] = result.scoreRecords;
                    if (metadata.directTilt) metadata.directTilt[`${scene}/${round}/${variant}`] = result.directTilt;
                    if (metadata.depth) metadata.depth[`${scene}/${round}/${variant}`] = result.depth;
                    if (checkMedalRun) metadata.medalAwards[`${scene}/${round}/${variant}`] = result.medalAwards;
                    if (checkFlatVertices) {
                        metadata.vertexPacking[`${scene}/${round}/${variant}`] = { ...result.vertexLayout, depthClip: result.depthClip };
                    }
                    if (checkFlatVertices || checkMedalRun || checkPopupRuns || checkPopupOrder || checkSceneBatches || checkSceneSeed)
                        packedFrames[variant] = result.rows.map(row => row.slice(2));
                    if (metadata.popupCaptures) metadata.popupCaptures[`${scene}/${round}/${variant}`] = result.popupCaptures;
                    if (metadata.sharedPopupScans) metadata.sharedPopupScans[`${scene}/${round}/${variant}`] = result.sharedPopupScans;
                    if (metadata.materialTrim) metadata.materialTrim[`${scene}/${round}/${variant}`] = result.materialTrim;
                    if (metadata.popupBandReuse) metadata.popupBandReuse[`${scene}/${round}/${variant}`] = result.popupBandReuse;
                    if (metadata.popupRecords)
                        metadata.popupRecords[`${scene}/${round}/${variant}`] = result.popupRecords;
                    if (metadata.sceneBatches)
                        metadata.sceneBatches[`${scene}/${round}/${variant}`] = result.sceneBatches;
                    if (metadata.sceneSeedSpan) {
                        metadata.sceneSeedSpan[`${scene}/${round}/${variant}`] = result.sceneSeedSpan;
                        metadata.deferredRopeFrames[`${scene}/${round}/${variant}`] = result.deferredRopeFrames;
                    }
                    if (metadata.maxLightRuns) metadata.maxLightRuns[`${scene}/${round}/${variant}`] = result.maxLights;
                    metadata.affinity[`${scene}/${round}/${variant}`] = result.affinity;
                    if (round === 1) metadata.captures[scene][variant] = result.hashes;
                    if (captureMenuFrames) {
                        menuDraws[variant] = result.menuDraws;
                        if (checkOptions || checkCardLayout) fs.appendFileSync(menuTimingCsv, result.menuTimes.map((time, index) =>
                            [scene, round, variant, index + 1, time].join(',')).join('\n') + '\n');
                        fs.appendFileSync(menuCsv, result.menuDraws.map((row, index) =>
                            [scene, round, variant, index + 1, ...row].join(',')).join('\n') + '\n');
                    }
                    fs.appendFileSync(csv, result.rows.map((row, index) =>
                        [scene, round, variant, index + 1, ...row].join(',')).join('\n') + '\n');
                    if (result.orderSamples.length) {
                        fs.appendFileSync(orderCsv, result.orderSamples.map(row =>
                            [scene, round, variant, ...row].join(',')).join('\n') + '\n');
                        checkedOrders += result.orderSamples.length;
                        if (checkMedalRun) {
                            const [, , insertions, removals] = result.orderSamples.find(([phase]) => phase === 'medal-awards');
                            medalQueueEdits[variant] = [insertions, removals];
                        }
                    }
                    console.log(scene, round, variant, result.rows[0].slice(2));
                }
                if (orderCounters.length) assert(checkedOrders, 'Expected at least one quad order profile build');
                fs.writeFileSync(path.join(directory, 'metadata.json'), JSON.stringify(metadata, null, 2) + '\n');
                if (checkCardLayout) {
                    const swipe = metadata.menuLayerInserts[`${scene}/${round}/after`].swipe;
                    assert.equal(swipe.depthEdits, 0);
                    assert.equal(swipe.crossings, 0);
                    assert.equal(swipe.frames, 162);
                    const checkGeometry = (after, before) => {
                        assert.equal(after.length, before.length);
                        for (let i = 0; i < before.length; ++i) {
                            assert.equal(after[i][1], before[i][1]);
                            assert.equal(after[i][3], before[i][3]);
                            if (checkCardClip) {
                                assert(after[i][0] <= before[i][0]);
                                assert(after[i][0] || !before[i][0]);
                                assert(after[i][2] <= before[i][2]);
                            } else assert.equal(after[i][0], before[i][0]);
                        }
                    };
                    checkGeometry(menuDraws.after, menuDraws.before);
                    const swipeCalls = rows => rows.slice(-swipe.frames).reduce((sum, row) => sum + row[2], 0);
                    assert(swipeCalls(menuDraws.after) <= swipeCalls(menuDraws.before));
                    const launch = variant => metadata.menuLayerInserts[`${scene}/${round}/${variant}`].launch;
                    checkGeometry(launch('after').draws, launch('before').draws);
                    const returning = variant => metadata.menuLayerInserts[`${scene}/${round}/${variant}`].returning;
                    checkGeometry(returning('after'), returning('before'));
                    assert(launch('after').depthEdits <= launch('before').depthEdits);
                    const calls = variant => launch(variant).draws.reduce((sum, row) => sum + row[2], 0);
                    assert(calls('after') <= calls('before'));
                } else if (captureMenuFrames) assert.deepEqual(menuDraws.after, menuDraws.before);
                if (checkSceneSeed) assert.deepEqual(packedFrames.after, packedFrames.before);
                if (checkSceneBatches) {
                    assert.deepEqual(packedFrames.after, packedFrames.before);
                    const { rebuilt, reused, quads, groupsRead, mixedQuads } = metadata.sceneBatches[`${scene}/${round}/after`];
                    if (process.env.BTR_REPLAY_SPECIAL_SCENE === '5') {
                        const before = metadata.sceneBatches[`${scene}/${round}/before`];
                        assert(before.mixedQuads > 0 && mixedQuads > 0, 'Expected same-key mixed batches in both builds');
                        assert(rebuilt > 0 && reused > 0);
                        const shared = metadata.deferredRopeFrames[`${scene}/${round}/before`];
                        const staged = metadata.deferredRopeFrames[`${scene}/${round}/after`];
                        assert.equal(shared.directSceneFrames, 0);
                        assert(staged.levelFrames > 0);
                        assert.equal(staged.directSceneFrames, staged.levelFrames);
                    } else if (rebuilt || reused) {
                        assert(rebuilt > 0 && reused > 0 && groupsRead > 0);
                        assert(groupsRead + mixedQuads < quads);
                    }
                }
                if (checkPopupOrder) {
                    assert.deepEqual(packedFrames.after, packedFrames.before);
                    const before = metadata.popupRecords[`${scene}/${round}/before`];
                    const after = metadata.popupRecords[`${scene}/${round}/after`];
                    assert(before[0] > 0 && before[1] > 0);
                    assert.deepEqual(after, before);
                }
                if (checkPopupRuns) {
                    assert.deepEqual(packedFrames.after, packedFrames.before);
                    const [beforeRecords, beforeGlyphs] = metadata.popupRecords[`${scene}/${round}/before`];
                    const [afterRecords, afterGlyphs] = metadata.popupRecords[`${scene}/${round}/after`];
                    if (beforeRecords || afterRecords) {
                        assert.equal(beforeRecords, beforeGlyphs);
                        assert.equal(afterGlyphs, beforeGlyphs);
                        assert(afterRecords > 0 && afterRecords < beforeRecords);
                    }
                }
                if (checkMedalRun) {
                    assert.deepEqual(packedFrames.after, packedFrames.before);
                    assert.deepEqual(metadata.medalAwards[`${scene}/${round}/after`],
                        ['bronze', 'silver', 'gold'].map(medal => `audio/sfx/${medal}_medal.wav`));
                    assert.deepEqual(metadata.medalAwards[`${scene}/${round}/before`],
                        metadata.medalAwards[`${scene}/${round}/after`]);
                    if (orderCounters.length) {
                        assert.deepEqual(medalQueueEdits.after, medalQueueEdits.before.map(count => count - 3),
                            `${scene} must reuse one dense HUD slot per award`);
                    }
                }
                if (checkFlatVertices) {
                    for (let frame = 0; frame < packedFrames.before.length; frame++) {
                        const [before, ...beforeDraws] = packedFrames.before[frame];
                        const [after, ...afterDraws] = packedFrames.after[frame];
                        assert.equal(before * 5, after * 6);
                        assert.deepEqual(beforeDraws, afterDraws);
                    }
                }
                if (round === 1) assert.deepEqual(metadata.captures[scene].after, metadata.captures[scene].before);
            }
        }
    } finally {
        await browser.close();
    }
}

main().catch(error => {
    console.error(error);
    process.exitCode = 1;
}).finally(() => server.close());
