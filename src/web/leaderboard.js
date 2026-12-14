const dialog = document.querySelector('#leaderboard');
const mine = document.querySelector('#my-rank');
const local = document.querySelector('#local-rank-score');
const message = document.querySelector('#rank-message');
const list = document.querySelector('#rank-list');
const rankEmpty = document.querySelector('#rank-empty');
const pageNav = document.querySelector('#rank-pages');
const pageNumber = document.querySelector('#rank-page-number');
const previousPage = document.querySelector('#rank-prev');
const nextPage = document.querySelector('#rank-next');
const submit = document.querySelector('#submit-rank');
const refresh = document.querySelector('#refresh-rank');
const leave = document.querySelector('#leave-rank');
const leaveConfirmation = document.querySelector('#leave-rank-confirmation');
const confirmLeave = document.querySelector('#confirm-leave-rank');
const cancelLeave = document.querySelector('#cancel-leave-rank');
const board = { board: 1, period: 'all' };
const rankLimit = 50;
const ranksPerPage = 5;
const avatarDomains = ['hdslb.com', 'bilibili.com', 'biliimg.com'];
const format = new Intl.NumberFormat('zh-CN');

let localScore = 0;
let confirmedScore = 0;
let myRank;
let topRanks;
let pageIndex = 0;
let loading = false;
let loaded = false;
let changingRank = false;
let leftRank = false;
let waitingForRank = false;
let retryAfter = 0;
let backoff = 2000;

function status(text) {
    message.textContent = text;
    message.hidden = !text;
}

function errorMessage(error) {
    if (Number(error?.code) === 307044) {
        retryAfter = Date.now() + backoff;
        backoff = Math.min(30000, backoff * 2);
        return '请求过于频繁，请稍后重试。';
    }
    if (error?.type === 'not_logged_in') return '登录 B 站后可以查看自己的排名并提交成绩。';
    if (error?.type === 'user_denied') return '本次提交未获授权。可再次点击提交，在 B 站弹窗中确认。';
    if (error?.type === 'unsupported') return '请在 B 站 Toy 页面打开游戏后查看排行榜。';
    return '排行榜暂时不可用，请稍后重试。';
}

function updateButtons() {
    local.textContent = format.format(localScore);
    submit.textContent = myRank?.ranked ? '更新我的成绩' : leftRank ? '重新上榜' : '提交成绩并上榜';
    const busy = loading || changingRank;
    const onBoard = myRank?.ranked || waitingForRank;
    leave.hidden = !onBoard;
    leave.disabled = busy || !leaveConfirmation.hidden;
    submit.disabled = busy || !leaveConfirmation.hidden || localScore <= confirmedScore;
    refresh.disabled = busy;
    confirmLeave.disabled = busy || !onBoard;
    cancelLeave.disabled = changingRank;
}

function showMyRank() {
    if (myRank?.ranked) {
        const place = document.createElement('strong');
        place.textContent = '第 ' + format.format(myRank.rank) + ' 名';
        mine.replaceChildren('我的名次 ', place, ' · ' + format.format(myRank.score) + ' 分');
    } else if (waitingForRank) {
        mine.textContent = '成绩已提交。名次更新后可点击「刷新」查看。';
    } else if (leftRank) {
        mine.textContent = '已下榜。本机成绩已保留，可以手动重新上榜。';
    } else if (myRank) {
        mine.textContent = localScore > 0
            ? '本机有可提交的成绩。点击「提交成绩并上榜」，首次提交时请在 B 站弹窗中确认。'
            : '主线关卡达到铜牌后，就可以提交成绩上榜。';
    } else {
        mine.textContent = '';
    }
}

function avatarCell(url, nickname) {
    const cell = document.createElement('span');
    cell.className = 'rank-avatar';
    cell.setAttribute('aria-hidden', 'true');
    const initial = Array.from(nickname)[0];
    cell.textContent = initial;
    if (typeof url !== 'string' || !url) return cell;
    try {
        const address = new URL(url.startsWith('//') ? 'https:' + url : url);
        const isBilibili = avatarDomains.some(domain => address.hostname === domain ||
            address.hostname.endsWith('.' + domain));
        if (!isBilibili || !['http:', 'https:'].includes(address.protocol)) return cell;
        address.protocol = 'https:';
        const image = document.createElement('img');
        image.alt = '';
        image.loading = 'lazy';
        image.referrerPolicy = 'no-referrer';
        image.addEventListener('error', () => { cell.textContent = initial; }, { once: true });
        image.src = address.href;
        cell.replaceChildren(image);
    } catch {
        // Keep the nickname initial when the SDK has no usable avatar URL.
    }
    return cell;
}

function showTopRanks() {
    const entries = topRanks ?? [];
    const pageCount = Math.max(1, Math.ceil(entries.length / ranksPerPage));
    pageIndex = Math.max(0, Math.min(pageIndex, pageCount - 1));
    const start = pageIndex * ranksPerPage;
    pageNav.hidden = entries.length === 0;
    rankEmpty.hidden = !topRanks || entries.length > 0;
    previousPage.disabled = pageIndex === 0;
    nextPage.disabled = pageIndex === pageCount - 1;
    pageNumber.textContent = '第 ' + (pageIndex + 1) + ' / ' + pageCount + ' 页';
    list.start = start + 1;
    list.replaceChildren(...entries.slice(start, start + ranksPerPage).map(({ rank, nickname, score, avatar }) => {
        const row = document.createElement('li');
        const place = document.createElement('span');
        const name = document.createElement('span');
        const points = document.createElement('span');
        place.className = 'rank-place';
        place.textContent = format.format(rank);
        if (rank >= 1 && rank <= 3) place.dataset.medal = rank;
        name.className = 'rank-nickname';
        name.textContent = nickname || '玩家';
        points.className = 'rank-points';
        points.textContent = format.format(score);
        row.append(place, avatarCell(avatar, name.textContent), name, points);
        return row;
    }));
}

async function loadRanks() {
    if (loading || changingRank) return;
    if (!globalThis.toy?.getRankList || !globalThis.toy?.getMyRank) {
        status('请在 B 站 Toy 页面打开游戏后查看排行榜。');
        return;
    }
    if (Date.now() < retryAfter) {
        status('请求过于频繁，请稍后重试。');
        return;
    }

    loading = true;
    loaded = true;
    updateButtons();
    status('正在读取排行榜…');
    try {
        const [top, self] = await Promise.allSettled([
            globalThis.toy.getRankList({ ...board, limit: rankLimit }),
            globalThis.toy.getMyRank(board),
        ]);
        const errors = [];
        if (top.status === 'fulfilled') {
            topRanks = top.value.slice(0, rankLimit);
            showTopRanks();
        } else errors.push(errorMessage(top.reason));
        if (self.status === 'fulfilled') {
            myRank = self.value;
            if (myRank.ranked) {
                confirmedScore = myRank.score;
                waitingForRank = false;
            } else if (!waitingForRank) {
                confirmedScore = 0;
            }
        } else {
            myRank = undefined;
            errors.push(errorMessage(self.reason));
        }
        showMyRank();
        if (errors.length === 0) backoff = 2000;
        status(errors[0] ?? '');
    } catch (error) {
        status(errorMessage(error));
    } finally {
        loading = false;
        updateButtons();
    }
}

async function submitScore() {
    if (loading || changingRank || localScore <= confirmedScore) return;
    if (!globalThis.toy?.submitScore) {
        status('请在 B 站 Toy 页面打开游戏后提交成绩。');
        return;
    }
    if (Date.now() < retryAfter) {
        status('请求过于频繁，请稍后重试。');
        return;
    }

    changingRank = true;
    updateButtons();
    status('正在提交成绩…');
    let saved = false;
    try {
        const result = await globalThis.toy.submitScore({ board: board.board, score: localScore });
        confirmedScore = result.score;
        leftRank = false;
        waitingForRank = true;
        backoff = 2000;
        topRanks = myRank = undefined;
        saved = true;
        showMyRank();
        status('');
    } catch (error) {
        status(errorMessage(error));
    } finally {
        changingRank = false;
        updateButtons();
    }
    if (saved && dialog.open) void loadRanks();
}

function showLeaveConfirmation(visible) {
    leaveConfirmation.hidden = !visible;
    updateButtons();
    if (visible) cancelLeave.focus();
}

async function clearRank() {
    if (loading || changingRank || (!myRank?.ranked && !waitingForRank)) return;
    if (typeof globalThis.toy?.clearScore !== 'function') {
        status('当前 B 站客户端暂不支持下榜，请更新客户端后重试。');
        return;
    }
    if (Date.now() < retryAfter) {
        status('请求过于频繁，请稍后重试。');
        return;
    }

    changingRank = true;
    updateButtons();
    status('正在下榜…');
    try {
        await globalThis.toy.clearScore({ boards: [board.board] });
        leftRank = true;
        confirmedScore = 0;
        waitingForRank = false;
        myRank = topRanks = undefined;
        showTopRanks();
        backoff = 2000;
        showMyRank();
        status('');
    } catch (error) {
        status(errorMessage(error));
        return;
    } finally {
        changingRank = false;
        showLeaveConfirmation(false);
    }
    if (dialog.open) {
        submit.focus();
        await loadRanks();
    }
}

submit.addEventListener('click', submitScore);
refresh.addEventListener('click', loadRanks);
previousPage.addEventListener('click', () => {
    --pageIndex;
    showTopRanks();
});
nextPage.addEventListener('click', () => {
    ++pageIndex;
    showTopRanks();
});
leave.addEventListener('click', () => showLeaveConfirmation(true));
confirmLeave.addEventListener('click', clearRank);
cancelLeave.addEventListener('click', () => {
    showLeaveConfirmation(false);
    leave.focus();
});
dialog.addEventListener('close', () => showLeaveConfirmation(false));

export function openLeaderboard() {
    if (dialog.open) return;
    dialog.showModal();
    updateButtons();
    showMyRank();
    if (!loaded || (!topRanks && !myRank)) void loadRanks();
}

export function campaignScoreChanged(total) {
    localScore = Math.min(16777215, Math.max(0, Math.round(total)));
    if (!dialog.open) return;
    updateButtons();
    showMyRank();
}
