"""Replay the deferred result requests at the start of both ARM level frames."""

import os
from pathlib import Path
from random import Random
import struct
import subprocess
from tempfile import TemporaryDirectory
import zipfile

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_PC

from verify_legacy_date import BASE, DATA, RETURN, DateOriginal


ROOT = Path(__file__).resolve().parent.parent
CONTEXT, LEVEL, ENGINE, SCORE, CAPTION, TABLE, SHOW = (DATA + i for i in (0x900, 0xb00, 0xc00, 0xd00, 0xd20, 0xd40, 0xd80))
OUTPUT = DATA + 0xe00
AUDIO_SLOTS = DATA + 0xe80
TICK = '_ZN4game12LevelContext4tickEf'
BUTTON = '_ZN4game12LevelContext19gotMsgButtonPressedERKN3sys3msg22MsgButtonPressedGlobalE'
PAUSE_GAME = '_ZN4game12LevelContext9PauseGameEb'
LOAD_ID = '_ZN3MsgIN3sys3msg12MsgLoadLevelEE4myidE'
LOAD_VTABLE = '_ZTVN3sys3msg12MsgLoadLevelE'
MENU_ID = '_ZN3MsgIN3sys3msg18MsgLoadMenuContextEE4myidE'
MENU_VTABLE = '_ZTVN3sys3msg18MsgLoadMenuContextE'
ENGINE_SLOT = '_ZZN9SingletonIN3sys6EngineEE13_GetHiddenPtrEvE9_instance'
GAME_SLOT = '_ZZN9SingletonI4GameE13_GetHiddenPtrEvE9_instance'
PLAYED = '_ZN4game12LevelContext27numLevelsPlayedThisSession_E'
PREFERENCES = '_ZN15SingletonStaticI14PersistentDataE13_GetHiddenPtrEv'
DRAG_CONTROLS = '_ZNK14PersistentData12dragControlsEv'
GAME, MESSAGE, NAME = DATA + 0xf00, DATA + 0xf80, DATA + 0xfc0
SENDS = {'armeabi': (0x1de2c8, 0x1df628, 0x1df088, 0x1de4d4),
         'armeabi-v7a': (0x1db22c, 0x1dc568, 0x1dbff0, 0x1db408)}
TIMER_ENDS = {'armeabi': (0x15b02c, 0x15c010), 'armeabi-v7a': (0x159606, 0x15ab04)}
PROBE = r'''
#include "level_context.hpp"
#include "level_frame_numeric.hpp"
#include "level_music.hpp"
#include <cstring>

extern "C" __attribute__((visibility("default"))) void timed_after_audio(float* remaining, float elapsed, unsigned paused) {
    btr::detail::decrementLevelCountdown(*remaining, elapsed, -1.0f, 10.0f, paused != 0);
}

extern "C" __attribute__((visibility("default"))) void level_frame_request(std::uint32_t* words,
        unsigned flags, int index, std::uint32_t scoreBits) {
    bool bonus = (flags & 255) != 0;
    bool rating = (flags >> 8) != 0;
    const auto action = btr::takeLevelResultRequest(bonus, rating);
    words[0] = static_cast<unsigned>(action);
    words[1] = bonus;
    words[2] = rating;
    if (action == btr::DeferredLevelResult::launchBonus) {
        float score;
        std::memcpy(&score, &scoreBits, sizeof(score));
        const auto request = btr::makeBonusLevelLoadRequest(index, score);
        words[3] = static_cast<std::uint32_t>(request.index);
        words[4] = request.bonus | (unsigned(request.daily) << 8) | (unsigned(request.pack) << 16);
        std::memcpy(words + 5, &request.scoreBeforeBonus, sizeof(float));
    }
}

extern "C" __attribute__((visibility("default"))) unsigned level_menu_button(std::uint32_t* words,
        unsigned action, unsigned index, unsigned flags) {
    if (action == 3) {
        char buffer[32];
        const auto menu = btr::levelSelectionMenu(buffer, index, flags & 255, flags >> 8);
        std::memcpy(words, menu.data(), menu.size());
        return static_cast<unsigned>(menu.size());
    }
    const auto request = btr::makeLevelNavigationRequest(static_cast<btr::LevelNavigation>(static_cast<int>(action) - 1),
        index, static_cast<std::uint8_t>(flags), static_cast<std::uint8_t>(flags >> 8));
    words[0] = static_cast<std::uint32_t>(request.index);
    words[1] = request.bonus | (unsigned(request.daily) << 8) | (unsigned(request.pack) << 16);
    std::memcpy(words + 2, &request.scoreBeforeBonus, sizeof(float));
    return 0;
}
'''


def build_probe(directory, abi):
    clang = Path(os.environ['ANDROID_NDK_ROOT']) / 'toolchains/llvm/prebuilt/windows-x86_64/bin/clang++.exe'
    cpp = ROOT / 'reverse/cpp'
    source = directory / 'level_frame_request.cpp'
    source.write_text(PROBE, encoding='utf-8')
    output = directory / f'{abi}.so'
    isa = ['-march=armv5te', '-mfloat-abi=soft'] if abi == 'armeabi' else []
    subprocess.run([str(clang), '--target=armv7a-linux-androideabi21', '-mthumb', *isa, '-O3', '-std=c++23',
                    '-fvisibility=hidden', '-ffunction-sections', '-fdata-sections', '-Wl,--gc-sections', '-shared',
                    '-I', str(cpp), str(source), str(cpp / 'level_context.cpp'), str(cpp / 'level_music.cpp'),
                    '-o', str(output)], check=True)
    probe = DateOriginal(output.read_bytes())
    copy = DATA + 0x780

    def memcpy(*_):
        target, source, size = probe.args(3)
        probe.machine.mem_write(target, bytes(probe.machine.mem_read(source, size)))
        probe.result(target)

    probe.hook(copy, memcpy)
    probe.bind_imports({'memcpy': copy})
    return probe


class OriginalFrame(DateOriginal):
    def __init__(self, image):
        super().__init__(image)
        self.timed_after_audio = False
        self.resume_from_audio = False
        self.write(self.library.objects[ENGINE_SLOT], ENGINE)
        self.write(SCORE, TABLE)
        self.write(CAPTION, TABLE)
        self.machine.mem_write(SHOW, b'\x70\x47')
        self.machine.hook_add(UC_HOOK_CODE, self.show, None, SHOW, SHOW)
        self.write(TABLE + 0x10, SHOW | 1)
        callbacks = {
            '_Z25checkAndroidCurrentThreadv': self.check_thread,
            '_ZN11MsgReceiver11SendGenericER7MsgBasei': self.send,
            '_ZN4game12LevelContext16setupRatingsMenuEv': self.setup_rating,
            '_ZN4game12LevelContext21setupMedalsAndWickManEi': self.setup_medals,
            '_ZN4game12LevelContext20setupPrevNextButtonsEi': self.setup_buttons,
            PREFERENCES: self.preferences,
            DRAG_CONTROLS: self.continue_frame,
            '_ZNK3sys5audio5Sound9IsPlayingEv': self.playing,
            '_ZN3sys5audio5Sound5PauseEb': self.pause_sound,
        }
        for name, callback in callbacks.items():
            symbol = self.library.functions[name]
            address = BASE + symbol.address
            assert symbol.isa == 'Thumb'
            self.machine.mem_write(address, b'\x70\x47')
            self.machine.hook_add(UC_HOOK_CODE, callback, None, address, address)

    def flags(self):
        return tuple(self.machine.mem_read(CONTEXT + 0x120, 2))

    def show(self, *_):
        obj, value = self.args(2)
        assert value == 1 and obj in (SCORE, CAPTION) and not self.flags()[1]
        self.events.append('score' if obj == SCORE else 'caption')

    def check_thread(self, *_):
        assert not self.flags()[0]
        self.events.append('thread')

    def send(self, *_):
        receiver, message, message_id = self.args(3)
        assert receiver == ENGINE + 0x34 and message_id == self.message_id
        vtable, parent, index, flags, score = self.read(message, 5)
        assert vtable == self.library.objects[LOAD_VTABLE] + 8 and parent == 0
        assert not self.flags()[0]
        self.events.append('load')
        self.request = (index, flags & 0xffffff, score)

    def setup_rating(self, *_):
        assert self.args(1) == (CONTEXT,) and not self.flags()[1]
        self.events.append('rating')

    def setup_medals(self, *_):
        assert self.args(2) == (CONTEXT, 1)
        self.events.append('medals')

    def setup_buttons(self, *_):
        assert self.args(2) == (CONTEXT, 1)
        self.events.append('buttons')

    def preferences(self, *_):
        self.result(0)

    def continue_frame(self, *_):
        if self.timed_after_audio:
            self.result(0)
            return
        self.events.append('rotation')
        self.machine.reg_write(UC_ARM_REG_PC, RETURN)

    def playing(self, *_):
        sound, = self.args(1)
        self.events.append(('playing', sound))
        assert 1 <= sound <= 4
        if sound == 1:
            if self.resume_from_audio:
                self.machine.mem_write(CONTEXT + 0x10a, b'\0')
            if self.sound_mode != 3:
                self.write(AUDIO_SLOTS, 3)
            else:
                self.write(AUDIO_SLOTS + 4, 4)
            count = (1, 4, 2, 2)[self.sound_mode]
            self.write(LEVEL + 0x58, AUDIO_SLOTS + count * 4)
        self.result(sound in (2, 4) or (sound == 1 and self.sound_mode != 3))

    def pause_sound(self, *_):
        sound, active = self.args(2)
        assert active == 1
        self.events.append(('pause', sound))

    def run_frame(self, bonus, rating, index, score, message_id, audio_case):
        self.events = []
        self.request = (0, 0, 0)
        self.message_id = message_id
        self.machine.mem_write(CONTEXT, bytes(0x200))
        self.write(CONTEXT + 0xc, LEVEL)
        self.write(CONTEXT + 0x20, SCORE, CAPTION)
        self.write(CONTEXT + 0xf4, index)
        self.machine.mem_write(CONTEXT + 0x120, bytes((bonus, rating)))
        self.write(LEVEL + 4, score)
        gate, self.sound_mode = (audio_case // 4) % 8, audio_case % 4
        self.write(CONTEXT + 0x108, int(gate == 5) | (int(gate != 4) << 16))
        self.write(CONTEXT + 0xec, int(gate == 7))
        self.write(LEVEL + 0x10, int(gate == 6))
        self.write(LEVEL + 0x54, AUDIO_SLOTS, AUDIO_SLOTS + 8)
        self.write(AUDIO_SLOTS, 1, 2, 3, 4)
        self.write(self.library.objects[LOAD_ID], message_id)
        self.call(TICK, CONTEXT, 0x3c888889)
        if bonus:
            expected = ['thread', 'load']
        elif rating:
            expected = ['score', 'caption', 'rating', 'medals', 'buttons', 'rotation']
        else:
            expected = ['rotation']
        if gate < 4:
            audio = [('playing', 1)]
            if self.sound_mode == 3:
                audio += [('playing', 4), ('pause', 4)]
            else:
                audio.append(('pause', 3))
                if self.sound_mode != 0:
                    audio += [('playing', 2), ('pause', 2)]
                if self.sound_mode == 1:
                    audio += [('playing', 3), ('playing', 4), ('pause', 4)]
            expected = audio + expected
        assert self.events == expected, (bonus, rating, audio_case, self.events, expected)
        assert self.flags() == (0, rating if bonus else 0)
        return (1 if bonus else 2 if rating else 0, 0, int(bool(self.flags()[1])), *self.request)

    def verify_countdown_after_audio(self, restored, abi):
        def stop(*_):
            self.machine.reg_write(UC_ARM_REG_PC, RETURN)

        for offset in TIMER_ENDS[abi]:
            address = BASE + offset
            self.machine.hook_add(UC_HOOK_CODE, stop, None, address, address)
        self.timed_after_audio = True
        self.write(self.library.objects[GAME_SLOT], GAME)
        engine_vtable, screen_saver_stub = DATA + 0x1000, DATA + 0x1100
        self.write(ENGINE + 4, engine_vtable)
        self.write(engine_vtable + 0xa4, screen_saver_stub | 1)
        self.machine.mem_write(screen_saver_stub, b'\x70\x47')
        to_bits = lambda value: struct.unpack('<I', struct.pack('<f', value))[0]
        for index in range(4096):
            self.events = []
            self.sound_mode = index % 4
            self.resume_from_audio = bool(index & 4)
            self.machine.mem_write(CONTEXT, bytes(0x200))
            self.write(CONTEXT + 0xc, LEVEL)
            self.machine.mem_write(CONTEXT + 0x10a, b'\1\1')
            remaining = to_bits((index % 53) / 16)
            elapsed = to_bits((index % 7) / 32)
            self.write(CONTEXT + 0x114, remaining)
            self.write(LEVEL + 0x10, 0)
            self.write(LEVEL + 0x54, AUDIO_SLOTS, AUDIO_SLOTS + 8)
            self.write(AUDIO_SLOTS, 1, 2, 3, 4)
            self.call(TICK, CONTEXT, elapsed)
            assert self.events and self.events[0] == ('playing', 1), (abi, index, self.events)
            restored.write(OUTPUT, remaining)
            restored.call('timed_after_audio', OUTPUT, elapsed, not self.resume_from_audio)
            assert self.read(CONTEXT + 0x114, 1) == restored.read(OUTPUT, 1), (abi, index)
        print(f'{abi}: 4,096 timed frames after the opening audio queries, including 2,048 callback resumes')


class OriginalMenuButton(DateOriginal):
    def __init__(self, image, abi):
        super().__init__(image)
        self.write(self.library.objects[ENGINE_SLOT], ENGINE)
        self.write(self.library.objects[GAME_SLOT], GAME)
        self.write(self.library.objects[LOAD_ID], 31)
        self.write(self.library.objects[MENU_ID], 32)
        self.write(CONTEXT + 0xc, LEVEL)
        self.machine.mem_write(CONTEXT + 0x10b, b'\x01') # Timed result controls skip campaign saving.
        self.write(MESSAGE, 0, 0, NAME)
        formatter = DATA + 0x780
        self.hook(formatter, self.format_name)
        self.bind_imports({'sprintf': formatter})
        callbacks = {
            '_Z25checkAndroidCurrentThreadv': self.check_thread,
            '_ZN11MsgReceiver11SendGenericER7MsgBasei': self.send,
            '_ZNK3sys10EngineBase11GetPlatformEv': lambda *_: self.result(2),
            PAUSE_GAME: self.pause_game,
        }
        addresses = [(self.library.functions[name].address, callback) for name, callback in callbacks.items()]
        addresses.extend(zip(SENDS[abi], (self.compare_name, self.init_name, self.copy_name, lambda *_: None), strict=True))
        for offset, callback in addresses:
            address = BASE + offset
            self.machine.mem_write(address, b'\x70\x47')
            self.machine.hook_add(UC_HOOK_CODE, callback, None, address, address)

    def compare_name(self, *_):
        lhs, rhs = self.args(2)
        self.result(int(self.text(self.read(lhs, 1)[0]) != self.text(rhs)))

    def init_name(self, *_):
        target, source = self.args(2)
        self.write(target, source)
        self.result(target)

    def copy_name(self, *_):
        target, source = self.args(2)
        self.write(target, *self.read(source, 1))
        self.result(target)

    def format_name(self, *_):
        destination, pattern, page = self.args(3)
        pattern = self.text(pattern)
        assert pattern in (b'stage_%d_selection', b'pack_%d_selection')
        name = pattern % page
        self.machine.mem_write(destination, name + b'\0')
        self.result(len(name))

    def check_thread(self, *_):
        self.events.append('thread')

    def pause_game(self, *_):
        receiver, paused = self.args(2)
        assert receiver == CONTEXT
        self.events.append(('pause', paused))

    def send(self, *_):
        receiver, message, message_id = self.args(3)
        assert receiver == ENGINE + 0x34 and self.events == ['thread']
        self.events.append('sent')
        if message_id == 31:
            vtable, parent, index, flags, score = self.read(message, 5)
            assert vtable == self.library.objects[LOAD_VTABLE] + 8 and parent == 0
            self.request = (index, flags & 0xffffff, score)
        else:
            vtable, parent, name = self.read(message, 3)
            assert message_id == 32 and vtable == self.library.objects[MENU_VTABLE] + 8 and parent == 0
            self.request = self.text(name)

    def run_button(self, action, index, daily, pack, posting, played):
        self.request = None
        self.events = []
        self.write(CONTEXT + 0xf4, index)
        self.machine.mem_write(CONTEXT + 0x1bb, bytes((posting,)))
        self.machine.mem_write(GAME + 0x2f, bytes((daily, 0, 0, pack)))
        counter = self.library.objects[PLAYED]
        self.write(counter, played)
        self.machine.mem_write(NAME, (b'prevLevel', b'replayLevel', b'nextLevel', b'menuButton')[action] + b'\0')
        self.call(BUTTON, CONTEXT, MESSAGE, instruction_limit=4000)
        assert self.events == ([] if posting else ['thread', 'sent']), (action, index, posting, self.events)
        remaining = played - (not posting and action == 1 and played > 0)
        assert self.read(counter, 1) == (remaining & 0xffffffff,)
        return self.request

    def verify_pause_button(self):
        self.machine.mem_write(NAME, b'pauseButton\0')
        for i in range(4096):
            paused, finished, timed, posting = (bool(i & bit) for bit in (1, 2, 4, 8))
            self.machine.mem_write(CONTEXT + 0x10a, bytes((paused, timed)))
            self.machine.mem_write(CONTEXT + 0x1bb, bytes((posting,)))
            self.machine.mem_write(LEVEL + 0x10, bytes((finished,)))
            self.machine.mem_write(GAME + 0x2f, bytes((i >> 4 & 1, 0, 0, i >> 5 & 1)))
            self.write(CONTEXT + 0xec, i >> 6 & 1)
            self.write(CONTEXT + 0xf4, i * 2654435761 & 0xffffffff)
            self.events = []
            self.call(BUTTON, CONTEXT, MESSAGE, instruction_limit=4000)
            assert self.events == ([] if posting else [('pause', int(not paused))]), (
                paused, finished, timed, posting, self.events)


def verify_menu_buttons(original, recovered, seed):
    rng = Random(seed)
    boundaries = (0, 15, 16, 29, 30, 31, 32, 59, 60, 89, 90, 111, 112, 119, 120,
                  0x7fffffff, 0x80000000, 0xffffffff)
    for i in range(4096):
        action = i % 4
        index = rng.choice(boundaries) if i & 16 else rng.getrandbits(32)
        daily = rng.randrange(1, 256) if i & 4 else 0
        pack = rng.randrange(1, 256) if i & 8 else 0
        posting = rng.randrange(1, 256) if i % 11 == 0 else 0
        restored_size = recovered.call('level_menu_button', OUTPUT, action, index, daily | pack << 8)
        expected = bytes(recovered.machine.mem_read(OUTPUT, restored_size)) if action == 3 else recovered.read(OUTPUT, 3)
        actual = original.run_button(action, index, daily, pack, posting, rng.choice((-2, 0, 1, 82)))
        assert actual == (None if posting else expected), (action, index, daily, pack, posting, actual, expected)


def main():
    rng = Random(0x17f03ed4)
    words = (0, 0x80000000, 0xff800000, 0x7f800000, 0x7fc12456, 0xff800121, 1, 0x80000001)
    rows = [(0 if i & 1 else rng.randrange(1, 256), 0 if i & 2 else rng.randrange(1, 256),
             rng.getrandbits(32), rng.choice(words) if i & 4 else rng.getrandbits(32), rng.getrandbits(32))
            for i in range(4096)]
    with TemporaryDirectory() as directory, zipfile.ZipFile(ROOT / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ('armeabi', 'armeabi-v7a'):
            binary = apk.read(f'lib/{abi}/libbtr.so')
            original = OriginalFrame(binary)
            restored = build_probe(Path(directory), abi)
            for case, row in enumerate(rows):
                bonus, rating, index, score, _ = row
                restored.write(OUTPUT, 0, 0, 0, 0, 0, 0)
                restored.call('level_frame_request', OUTPUT, bonus | rating << 8, index, score)
                assert original.run_frame(*row, case) == restored.read(OUTPUT, 6), (abi, row)
            print(f'{abi}: {len(rows):,} level frame requests matched, including 2,048 bonus dispatches, '
                  '1,024 rating refreshes and 2,048 paused audio bank changes before those requests')
            original.verify_countdown_after_audio(restored, abi)
            menu = OriginalMenuButton(binary, abi)
            verify_menu_buttons(menu, restored, 0x15ef6c)
            print(f'{abi}: 4,096 navigation button calls matched, including raw replay flags and selection pages')
            menu.verify_pause_button()
            print(f'{abi}: 4,096 pause-button routes, including 1,024 accepted after simulation finished')


if __name__ == '__main__':
    main()
