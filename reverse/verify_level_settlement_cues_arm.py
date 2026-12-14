"""Compare original ARM settlement medal sounds and flame awards with C++."""

import os
from pathlib import Path
from random import Random
import subprocess
from tempfile import TemporaryDirectory
import zipfile

from unicorn import UC_ERR_EXCEPTION, UC_HOOK_CODE, UC_HOOK_MEM_WRITE, UcError
from unicorn.arm_const import (UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R4, UC_ARM_REG_R5,
                               UC_ARM_REG_R7, UC_ARM_REG_R8, UC_ARM_REG_R10, UC_ARM_REG_R11, UC_ARM_REG_SP)

from verify_legacy_date import BASE, DATA, RETURN, DateOriginal


ROOT = Path(__file__).resolve().parent.parent
CONTEXT, LEVEL, MEDALS, GAME, PERSISTENT, RECORD, PACK_RECORD, RESULT = (DATA + offset for offset in
    (0x880, 0xb00, 0xb80, 0xc00, 0xd00, 0xe00, 0xe10, 0xe40))
GAME_SLOT = '_ZZN9SingletonI4GameE13_GetHiddenPtrEvE9_instance'
PREFERENCES = '_ZN15SingletonStaticI14PersistentDataE13_GetHiddenPtrEv'
STORE = '_ZN15SingletonStaticIN5store5StoreEE13_GetHiddenPtrEv'
SOUND = '_ZN3sys5audio5Sound4PlayEPKcf'
STOP_MUSIC = '_ZN3sys5audio12SoundManager14StopPlayingMp3Ev'
COUNT_PARTICLES = '_ZNK3HGE18HGEParticleManager10numSystemsEv'
SOUND_PLAYING = '_ZNK3sys5audio5Sound9IsPlayingEv'
PAUSE_SOUND = '_ZN3sys5audio5Sound5PauseEb'
POST_BUGS = '_ZN4game12LevelContext8postBugsEv'
PARTICLES_SLOT = '_ZZN9SingletonIN3HGE18HGEParticleManagerEE13_GetHiddenPtrEvE9_instance'
MUSIC_SLOT = '_ZZN9SingletonIN3sys5audio12SoundManagerEE13_GetHiddenPtrEvE9_instance'
PARTICLES, MUSIC, SOUNDS = DATA + 0xf00, DATA + 0xf80, DATA + 0x1000

# Ordinary, timed and bonus-available cue slices, followed by the silent branch.
ENTRIES = {
    'armeabi': ((0x15bae8, 0x15c23a, 0x15cd98), 0x15cdb0, UC_ARM_REG_R7, UC_ARM_REG_R11),
    'armeabi-v7a': ((0x15a508, 0x15a030, 0x15b35e), 0x15b376, UC_ARM_REG_R4, UC_ARM_REG_R10),
}
# Timed gate entry and unsuccessful exit, GOT setup in the full frame prologue.
GATES = {
    'armeabi': (0x15ba10, 0x15aeb6, 0x15aed8, 0x15ae20, UC_ARM_REG_R7, UC_ARM_REG_R8),
    'armeabi-v7a': (0x159f98, 0x15a4ba, 0x159850, 0x1594dc, UC_ARM_REG_R4, UC_ARM_REG_R11),
}
PROBE = r'''
#include "level_frame_numeric.hpp"
#include "level_settlement.hpp"
#include <cstring>

extern "C" __attribute__((visibility("default"))) const char* settlement_result(
        const std::uint32_t* words, int mode, int* award) {
    float score, previous;
    btr::MedalThresholds medals;
    std::memcpy(&score, words, 4);
    std::memcpy(&previous, words + 1, 4);
    std::memcpy(&medals, words + 2, sizeof(medals));
    *award = mode == 1 ? btr::timedFlameAward(score, previous, medals, false)
        : btr::ordinaryFlameAward(score, previous, medals, false, mode == 2);
    return btr::settlementSound(score, medals, mode == 1, mode == 2);
}

extern "C" __attribute__((visibility("default"))) bool timed_gate(std::uint32_t* words,
        bool finished, unsigned particles, bool posted) noexcept {
    float time, bugs, penalty;
    std::memcpy(&time, words, 4);
    std::memcpy(&bugs, words + 1, 4);
    std::memcpy(&penalty, words + 2, 4);
    words[3] = 0;
    return !posted && btr::detail::levelSettlementReached(true, finished, bugs, penalty, time, [&] {
        ++words[3];
        if (words[4]) std::memcpy(&bugs, words + 5, 4);
        return particles != 0;
    });
}
'''


def build_probe(directory, abi):
    clang = Path(os.environ['ANDROID_NDK_ROOT']) / 'toolchains/llvm/prebuilt/windows-x86_64/bin/clang++.exe'
    cpp = ROOT / 'reverse/cpp'
    input_path = directory / 'settlement_cue.cpp'
    input_path.write_text(PROBE, encoding='utf-8')
    output = directory / f'{abi}.so'
    isa = ['-march=armv5te', '-mfloat-abi=soft'] if abi == 'armeabi' else []
    subprocess.run([str(clang), '--target=armv7a-linux-androideabi21', '-mthumb', *isa, '-O3', '-std=c++17',
                    '-fvisibility=hidden', '-ffunction-sections', '-fdata-sections', '-Wl,--gc-sections', '-shared',
                    '-I', str(cpp), str(input_path), str(cpp / 'level_settlement.cpp'), '-o', str(output)], check=True)
    return DateOriginal(output.read_bytes())


class OriginalCue(DateOriginal):
    def __init__(self, image, abi):
        super().__init__(image)
        self.entries, silent, self.context_register, self.game_register = ENTRIES[abi]
        self.abi = abi
        self.slot = self.library.objects[GAME_SLOT]
        self.write(self.slot, GAME)
        self.write(CONTEXT + 0xc, LEVEL)
        self.write(CONTEXT + 0x6c, MEDALS)
        self.write(PERSISTENT + 0x34, RECORD, RECORD + 8)
        self.write(PERSISTENT + 0x64, PACK_RECORD, PACK_RECORD + 8)
        for name, callback in ((PREFERENCES, self.get_profile), (SOUND, self.play), (STORE, self.apply_reward)):
            symbol = self.library.functions[name]
            address = BASE + symbol.address
            assert symbol.isa == 'Thumb'
            self.machine.mem_write(address, b'\x00\xbe' if name == STORE else b'\x70\x47')
            self.machine.hook_add(UC_HOOK_CODE, callback, None, address, address)
            if name == STORE:
                self.store_entry = address
        self.machine.hook_add(UC_HOOK_CODE, self.stop, None, BASE + silent, BASE + silent)
        self.machine.hook_add(UC_HOOK_MEM_WRITE, self.reward, None, CONTEXT + 0x1c0, CONTEXT + 0x1c3)

    def stop(self, *_):
        self.completed = True
        self.machine.reg_write(UC_ARM_REG_PC, RETURN | 1)

    def get_profile(self, *_):
        self.result(PERSISTENT)

    def play(self, *_):
        path, volume = self.args(2)
        assert volume == 0x3f800000 and self.cue is None
        if self.mode == 1:
            assert self.read(CONTEXT + 0x1c0, 1) == (0,)
        self.cue = self.text(path)
        if self.mode == 2:
            self.stop()

    def reward(self, _, _access, address, size, value, __):
        assert size == 4 and address == CONTEXT + 0x1c0
        if self.cue == b'audio/sfx/lose.wav':
            assert value == 0
            self.stop()

    def apply_reward(self, *_):
        assert self.cue is not None
        self.award = self.read(CONTEXT + 0x1c0, 1)[0]
        self.completed = True

    def evaluate(self, mode, score, previous, medals):
        self.mode = mode
        self.cue = None
        self.award = 0
        self.completed = False
        self.write(CONTEXT + 0x118, score)
        self.write(CONTEXT + 0x1c0, 0x59)
        self.write(LEVEL + 4, score)
        self.write(PERSISTENT + 0xcc, previous)
        self.write(RECORD, 0 if mode == 3 else previous)
        self.write(PACK_RECORD, previous)
        self.machine.mem_write(GAME + 0x32, bytes((mode == 3,)))
        self.write(MEDALS, *medals)
        self.machine.reg_write(self.context_register, CONTEXT)
        self.machine.reg_write(self.game_register, self.slot)
        if self.abi != 'armeabi':
            self.machine.reg_write(UC_ARM_REG_R5, 0)
        self.machine.reg_write(UC_ARM_REG_SP, DATA + 0x1800)
        self.machine.reg_write(UC_ARM_REG_LR, RETURN | 1)
        try:
            self.machine.emu_start((BASE + self.entries[0 if mode == 3 else mode]) | 1, RETURN, count=2500)
        except UcError as error:
            pc = self.machine.reg_read(UC_ARM_REG_PC)
            if error.errno != UC_ERR_EXCEPTION or pc != self.store_entry or not self.completed:
                error.add_note(str((self.abi, mode, hex(score), hex(previous), medals, self.cue,
                                    hex(pc), hex(self.machine.reg_read(UC_ARM_REG_LR)))))
                raise
        assert self.completed, (self.abi, mode, score, previous, medals, self.cue, hex(self.machine.reg_read(UC_ARM_REG_PC)))
        return self.cue, self.award


class OriginalTimedGate(DateOriginal):
    def __init__(self, image, abi):
        super().__init__(image)
        self.entry, reject, literal, pc, self.context_register, self.got_register = GATES[abi]
        self.got = (BASE + pc + self.read(BASE + literal, 1)[0]) & 0xffffffff
        self.write(self.library.objects[PARTICLES_SLOT], PARTICLES)
        self.write(self.library.objects[MUSIC_SLOT], MUSIC)
        self.write(CONTEXT + 0xc, LEVEL)
        for name, callback in ((STOP_MUSIC, self.stop_music), (COUNT_PARTICLES, self.count_particles),
                               (SOUND_PLAYING, self.sound_playing), (PAUSE_SOUND, self.pause_sound),
                               (POST_BUGS, self.post_bugs)):
            address = BASE + self.library.functions[name].address
            self.machine.mem_write(address, b'\x70\x47')
            self.machine.hook_add(UC_HOOK_CODE, callback, None, address, address)
        self.machine.hook_add(UC_HOOK_CODE, self.stop, None, BASE + reject, BASE + reject)

    def state(self):
        return tuple(bool(self.machine.mem_read(address, 1)[0])
                     for address in (CONTEXT + 0xfc, CONTEXT + 0x10a, PARTICLES + 0x5c))

    def stop_music(self, *_):
        assert self.args(1) == (MUSIC,)
        self.events.append(('music', self.state()))
        if self.finished_after_music is not None:
            self.machine.mem_write(LEVEL + 0x10, bytes((self.finished_after_music,)))

    def count_particles(self, *_):
        assert self.args(1) == (PARTICLES,)
        self.events.append(('particles', self.state()))
        if self.points_after_count is not None:
            self.write(LEVEL + 8, self.points_after_count)
        self.result(self.particles)

    def sound_playing(self, *_):
        sound, = self.args(1)
        index = (sound - SOUNDS) // 4
        self.events.append(('playing', index, self.state()))
        if index == 0 and self.count_after_query is not None:
            self.write(SOUNDS + 32, SOUNDS + 8)
            self.write(LEVEL + 0x58, SOUNDS + 32 + self.count_after_query * 4)
        self.result(bool(self.playing & (1 << index)))

    def pause_sound(self, *_):
        sound, paused = self.args(2)
        assert paused == 1
        self.events.append(('pause', (sound - SOUNDS) // 4, self.state()))

    def post_bugs(self, *_):
        assert self.args(1) == (CONTEXT,)
        self.events.append(('post', self.state()))
        self.stop()

    def stop(self, *_):
        self.machine.reg_write(UC_ARM_REG_PC, RETURN | 1)

    def evaluate(self, time, points, penalty, finished, posted, paused, particle_pause, particles, count, playing,
                 points_after_count, finished_after_music, count_after_query):
        self.events = []
        self.particles, self.playing = particles, playing
        self.points_after_count = points_after_count
        self.finished_after_music = finished_after_music
        self.count_after_query = count_after_query
        self.write(CONTEXT + 0x114, time)
        self.write(LEVEL + 8, points, penalty)
        for address, value in ((LEVEL + 0x10, finished), (CONTEXT + 0xfc, posted), (CONTEXT + 0x10a, paused),
                               (PARTICLES + 0x5c, particle_pause)):
            self.machine.mem_write(address, bytes((value,)))
        self.write(LEVEL + 0x54, SOUNDS + 32, SOUNDS + 32 + count * 4)
        self.write(SOUNDS + 32, *(SOUNDS + i * 4 for i in range(4)))
        self.machine.reg_write(self.context_register, CONTEXT)
        self.machine.reg_write(self.got_register, self.got)
        self.machine.reg_write(UC_ARM_REG_SP, DATA + 0x1800)
        self.machine.emu_start((BASE + self.entry) | 1, RETURN, count=1500)
        assert self.machine.reg_read(UC_ARM_REG_PC) == RETURN
        return self.state(), self.events


def verify_timed_gate(original, recovered):
    def equal_zero(bits):
        return (bits & 0x7fffffff) == 0

    inputs = (0, 0x80000000, 1, 0x80000001, 0xbf800000, 0x3e800000, 0x7f800000, 0xff800000, 0x7fc12345, 0x7f800001)
    rng = Random(0x15ba10)
    settlements = queried = changed_banks = changed_completion = 0
    for i in range(8192):
        time, points, penalty = (rng.choice(inputs) for _ in range(3))
        finished, posted, paused, particle_pause = (bool(i & (1 << k)) for k in range(4))
        particles, count, playing = (i >> 4) & 3, i // 53 % 5, i // 37 % 16
        points_after_count = penalty if i % 17 < 2 else None
        finished_after_music = not finished if i % 19 < 3 else None
        count_after_query = (1 if i & 32 else 4) if i % 7 < 3 else None
        recovered.write(RESULT, time, points, penalty, 0, int(points_after_count is not None), points_after_count or 0)
        settle = bool(recovered.call('timed_gate', RESULT, finished, particles, posted))
        initial = (posted, paused, particle_pause)
        expected = []
        count_expected = not posted and finished and not equal_zero(time)
        assert recovered.read(RESULT + 12, 1) == (int(count_expected),)
        if count_expected:
            queried += 1
            expected.append(('particles', initial))
        final = initial
        if settle:
            settlements += 1
            expected.append(('music', initial))
            finished_at_pause = finished if finished_after_music is None else finished_after_music
            changed_completion += finished_after_music is not None
            final = (True, paused or not finished_at_pause, particle_pause or not finished_at_pause)
            if not finished_at_pause and count:
                resized = count if count_after_query is None else count_after_query
                changed_banks += count_after_query is not None
                for slot in range(resized):
                    expected.append(('playing', slot, final))
                    if playing & (1 << slot):
                        target = 2 if slot == 0 and count_after_query is not None else slot
                        expected.append(('pause', target, final))
            expected.append(('post', final))
        actual = original.evaluate(time, points, penalty, finished, posted, paused, particle_pause, particles, count,
                                   playing, points_after_count, finished_after_music, count_after_query)
        assert actual == (final, expected), (i, (time, points, penalty), (final, expected), actual)
    return settlements, queried, changed_banks, changed_completion


def main():
    rng = Random(0x15A4F2)
    points = (0, 0x80000000, 0x42700000, 0x42a00000, 0x42be0000, 0x42c80000, 0x426fffff,
              0x42bfffff, 0xffffffff, 0x7f800000, 0xff800000, 0x7fc12345, 0x7f800001)
    normal = (0x42700000, 0x42a00000, 0x42be0000)
    cases = [(mode, score, previous, normal) for mode in range(4) for score in points for previous in points]
    for index in range(4096):
        score, previous = (rng.choice(points) if index & bit else rng.getrandbits(32) for bit in (1, 2))
        medals = normal if index % 4 else tuple(rng.choice(points) for _ in range(3))
        cases.append((index // 5 % 4, score, previous, medals))
    with TemporaryDirectory() as directory, zipfile.ZipFile(ROOT / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ENTRIES:
            binary = apk.read(f'lib/{abi}/libbtr.so')
            original = OriginalCue(binary, abi)
            recovered = build_probe(Path(directory), abi)
            for row in cases:
                mode, score, previous, medals = row
                recovered.write(MEDALS, score, previous, *medals)
                path = recovered.call('settlement_result', MEDALS, mode, RESULT)
                actual = (recovered.text(path) if path else None, recovered.read(RESULT, 1)[0])
                expected = original.evaluate(*row)
                assert actual == expected, (abi, row, expected, actual)
            print(f'{abi}: {len(cases):,} settlement cue and flame award decisions matched', flush=True)
            settlements, queried, banks, completion = verify_timed_gate(OriginalTimedGate(binary, abi), recovered)
            print(f'{abi}: 8,192 timed gate frames matched, including {settlements:,} ordered settlements, '
                  f'{queried:,} particle queries, {banks} bank changes and {completion} changes during stop-music', flush=True)


if __name__ == '__main__':
    main()
