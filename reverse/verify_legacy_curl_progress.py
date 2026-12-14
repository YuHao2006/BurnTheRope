"""Compare original progress bookkeeping against a byte-level ABI model."""

from pathlib import Path
from random import Random
import struct
import zipfile

from verify_legacy_date import DATA, DateOriginal


SESSION = DATA + 0x1000
SESSION_SIZE = 0x480
CLOCK = DATA + 0x680
SETTERS = ('Curl_pgrsSetDownloadSize', 'Curl_pgrsSetUploadSize', 'Curl_pgrsSetDownloadCounter', 'Curl_pgrsSetUploadCounter')
TIMERS = ('Curl_pgrsResetTimes', 'Curl_pgrsStartNow', 'Curl_pgrsTime')


def signed32(value):
    return (value + 0x80000000) % 0x100000000 - 0x80000000


class ProgressOriginal(DateOriginal):
    def __init__(self, abi, image):
        super().__init__(image)
        self.counter, self.flags, self.phase, self.samples, self.word = (
            (0x34c, 0x368, 0x380, 0x408, 'i') if abi != 'x86' else (0x378, 0x3a8, 0x3c4, 0x464, 'q'))
        self.word_size = struct.calcsize(self.word)
        self.start = self.phase + 48
        self.single = self.start + 8
        self.hook(CLOCK, self.clock)
        self.bind_imports({'clock_gettime': CLOCK})

    def clock(self, *_):
        clock, result = self.args(2)
        assert clock == 1 and not self.calls
        self.calls += 1
        if self.function == 'Curl_pgrsStartNow':
            assert self.read(SESSION + self.samples, 1) == (0,)
        if self.change_start:
            self.write(SESSION + self.change_start, *self.new_start)
        self.write(result, self.time[0], self.time[1] * 1000)
        self.result(0)

    def verify(self, function, case, initial, timer, timestamp, size):
        self.function = function
        self.calls = 0
        self.time = timestamp
        self.change_start = 0
        self.new_start = (901, 91053)
        expected = bytearray(initial)
        state = bytearray(initial)
        struct.pack_into('<iiii', state, self.start, 1223, 717820, -285, 596210)
        struct.pack_into('<iiii', expected, self.start, 1223, 717820, -285, 596210)
        self.machine.mem_write(SESSION, bytes(state))
        args = (SESSION,)
        clock_calls = 0
        floating = None

        if function in SETTERS:
            index = SETTERS.index(function)
            size = signed32(size) if self.word_size == 4 else size
            struct.pack_into('<' + self.word, expected, self.counter + index * self.word_size, size)
            args += (size & 0xffffffff,)
            if self.word_size == 8:
                args += ((size >> 32) & 0xffffffff,)
            if index < 2:
                mask = (0x40, 0x20)[index]
                flags, = struct.unpack_from('<I', expected, self.flags)
                struct.pack_into('<I', expected, self.flags, (flags & ~mask) | (mask if size >= 0 else 0))
        elif function == 'Curl_pgrsResetTimes':
            for offset in (0, 8, 24, 32):
                struct.pack_into('<d', expected, self.phase + offset, 0)
        elif function == 'Curl_pgrsStartNow':
            struct.pack_into('<I', expected, self.samples, 0)
            struct.pack_into('<ii', expected, self.start, *timestamp)
            clock_calls = 1
        else:
            args += (timer,)
            if timer == 7:
                struct.pack_into('<ii', expected, self.single, *timestamp)
                clock_calls = 1
            elif 1 <= timer <= 5 or timer == 8:
                clock_calls = 1
                baseline = self.start if timer == 8 else self.single
                if case % 9 == 0:
                    self.change_start = baseline
                    struct.pack_into('<ii', expected, baseline, *self.new_start)
                origin = struct.unpack_from('<ii', expected, baseline)
                floating = self.phase + (timer - 1 if timer <= 5 else 5) * 8
                result = signed32(timestamp[0] - origin[0]) + signed32(timestamp[1] - origin[1]) / 1000000
                struct.pack_into('<d', expected, floating, result)
        self.call(function, *args)
        actual = bytearray(self.machine.mem_read(SESSION, SESSION_SIZE))
        ulp = 0
        if floating is not None:
            observed, = struct.unpack_from('<q', actual, floating)
            reference, = struct.unpack_from('<q', expected, floating)
            ulp = abs(observed - reference)
            assert ulp <= 1, (function, case, timer, ulp)
            actual[floating:floating + 8] = expected[floating:floating + 8]
        assert actual == expected and self.calls == clock_calls, (function, case, timer, self.calls, clock_calls)
        return ulp


def verify(abi, image):
    original = ProgressOriginal(abi, image)
    rng = Random(0xc73ae31)
    timings = (0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 0xffffffff, 0x80000000)
    boundaries = (0, 1, -1, 0x7fffffff, -0x80000000, 0x80000000, 0x100000000, 0x7fffffffffffffff, -0x8000000000000000)
    max_ulp = 0
    for case in range(4096):
        initial = rng.randbytes(SESSION_SIZE)
        timestamp = (rng.randrange(-0x80000000, 0x80000000) if case % 2 else rng.randrange(-1000, 2500),
                     rng.randrange(1000000))
        size = boundaries[case % len(boundaries)] if case % 2 else rng.randrange(-0x8000000000000000, 0x8000000000000000)
        for function in SETTERS + TIMERS:
            max_ulp = max(max_ulp, original.verify(function, case, initial, timings[case % len(timings)], timestamp, size))
    print(f'{abi}: 4096 cases per bookkeeping function, maximum {max_ulp} ULP')


if __name__ == '__main__':
    root = Path(__file__).resolve().parent.parent
    with zipfile.ZipFile(root / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ('x86', 'armeabi', 'armeabi-v7a'):
            verify(abi, apk.read(f'lib/{abi}/libbtr.so'))
