"""Export original low-speed, timeout, date and delay observations for compare_x86."""

import argparse
from pathlib import Path
from random import Random
import struct
import zipfile

from verify_legacy_date import BASE, DATA, DateOriginal


SESSION = 0x21000000
CURRENT = SESSION + 0x9000
CLOCK = DATA + 0x690
SLOW = b'Operation too slow. Less than %ld bytes/sec transferred the last %ld seconds'
TIME_INFO = (b'The requested document is not old enough\n', b'The requested document is not new enough\n')
ABIS = ('x86', 'armeabi', 'armeabi-v7a')


def signed32(value):
    return (value + 0x80000000) % 0x100000000 - 0x80000000


def words(value):
    return value & 0xffffffff, value >> 32


class TimingOriginal(DateOriginal):
    def __init__(self, image):
        super().__init__(image)
        self.machine.mem_map(SESSION, 0xa000)
        if self.arm:
            self.timeout, self.start = 0x154, 0x3b8
            self.minimum, self.speed, self.kept = 0x168, 0x35c, 0x418
            self.condition, self.not_met = 0x1a8, 0x8568
        else:
            self.timeout, self.start = 0x16c, 0x3fc
            self.minimum, self.speed, self.kept = 0x184, 0x398, 0x470
            self.condition, self.not_met = 0x1d0, 0x85cc
        for name, callback in (('Curl_expire', self.expire), ('Curl_failf', self.fail), ('Curl_infof', self.info)):
            self.hook(BASE + self.library.functions[name].address, callback)
        self.hook(CLOCK, self.clock)
        self.bind_imports({'clock_gettime': CLOCK})

    def clock(self, *_):
        clock, output = self.args(2)
        assert clock == 1 and self.clock_calls == 0
        self.clock_calls += 1
        self.write(output, self.current[0], self.current[1] * 1000)
        self.result(0)

    def expire(self, *_):
        session, delay = self.args(2)
        assert session == SESSION and self.event == (0, 0, 0)
        self.event = (1, signed32(delay), 0)

    def fail(self, *_):
        session, message, minimum, window = self.args(4)
        assert session == SESSION and self.text(message) == SLOW and self.event == (0, 0, 0)
        self.event = (2, signed32(minimum), signed32(window))

    def info(self, *_):
        session, message = self.args(2)
        assert session == SESSION and not self.info_event
        assert self.machine.mem_read(SESSION + self.not_met, 1)[0] == self.initial_not_met
        self.info_event = TIME_INFO.index(self.text(message)) + 1

    def timer_state(self):
        return tuple(map(signed32, self.read(SESSION + self.kept, 2)))

    def observe(self, inputs):
        (_, timeout, connect, connecting, provided, start_sec, start_usec, now_sec, now_usec,
         minimum, window, speed, kept_sec, kept_usec, mode, reference, stamp, self.initial_not_met, ideal, measured, size) = inputs
        self.current = (now_sec, now_usec)
        self.clock_calls = 0
        self.event = (0, 0, 0)
        self.info_event = 0
        self.machine.mem_write(SESSION, b'\xa5' * 0x8600)
        self.write(SESSION + self.timeout, timeout, connect)
        self.write(SESSION + self.start, start_sec, start_usec)
        self.write(SESSION + self.minimum, minimum, window)
        self.write(SESSION + self.speed, *((speed,) if self.arm else words(speed)))
        self.write(SESSION + self.kept, kept_sec, kept_usec)
        self.write(SESSION + self.condition, mode, reference)
        self.machine.mem_write(SESSION + self.not_met, bytes((self.initial_not_met,)))
        self.write(CURRENT, now_sec, now_usec)
        initial = bytearray(self.machine.mem_read(SESSION, 0x8600))
        remaining = signed32(self.call('Curl_timeleft', SESSION, CURRENT if provided else 0, connecting))
        clock_calls = self.clock_calls
        assert initial == self.machine.mem_read(SESSION, len(initial))
        self.call('Curl_speedinit', SESSION)
        reset = self.timer_state()
        masked = bytearray(self.machine.mem_read(SESSION, len(initial)))
        masked[self.kept:self.kept + 8] = initial[self.kept:self.kept + 8]
        assert masked == initial
        self.write(SESSION + self.kept, kept_sec, kept_usec)
        result = self.call('Curl_speedcheck', SESSION, now_sec & 0xffffffff, now_usec & 0xffffffff)
        after = self.timer_state()
        ok = self.call('Curl_meets_timecondition', SESSION, stamp & 0xffffffff)
        not_met = self.machine.mem_read(SESSION + self.not_met, 1)[0]
        args = (ideal, measured, size) if self.arm else (*words(ideal), *words(measured), size)
        delay = signed32(self.call('Curl_sleep_time', *(word & 0xffffffff for word in args)))
        final = bytearray(self.machine.mem_read(SESSION, len(initial)))
        final[self.kept:self.kept + 8] = initial[self.kept:self.kept + 8]
        final[self.not_met] = initial[self.not_met]
        assert final == initial and self.clock_calls == clock_calls
        return (remaining, clock_calls, *reset, result, *after, *self.event, ok, not_met, self.info_event, delay)


def cases(arm):
    rng = Random(0x91c682)
    for case in range(4096):
        now_sec = (-40 if case % 17 == 0 else 70) + case % 37
        now_usec = rng.randrange(1_000_000)
        dates = (0, -0x80000000, 0x7fffffff, -1, 1, now_sec, now_sec - 1, now_sec + 1)
        limit = (-1, 0, 20, 530, 300000, 0x7fffffff, -0x80000000, 1000)[case % 8]
        connect_limit = (-600, 0, 500, 59000, 300000, 0x7fffffff, 420, 1000)[case // 3 % 8]
        connecting = (case // 2) & 1
        provided = (case // 3) & 1
        maximum = 0x7fffffff if arm else 0x7fffffffffffffff
        rate = (0, 1, 31, 1024, maximum, -maximum - 1, -717, -2, rng.randrange(1, 20000000))[case % 9]
        measured = (rate, rate + (rate >> 10), rate - (rate >> 10), rate + (rate >> 10) + 1,
                    rate - (rate >> 10) - 1, -1, 0, maximum)[case % 8]
        word_size = 32 if arm else 64
        measured = (measured + (1 << (word_size - 1))) % (1 << word_size) - (1 << (word_size - 1))
        size = (0, 1, -1, 4096, 33554432, rng.randrange(-0x80000000, 0x80000000))[case % 6]
        if case % 113 == 0:
            rate, measured, size = -2, 0, 33554432
        window = (0, -1, 1, 20, 0x7fffffff)[case % 5]
        min_speed = (0, -1, 1, 512, 0x7fffffff)[case // 3 % 5]
        speed = (0, -1, min_speed, min_speed - 1, maximum)[case // 7 % 5]
        yield ((32 if arm else 64), limit, connect_limit, connecting, provided,
               (now_sec - 1 if case % 11 == 0 else dates[case // 8 % len(dates)]), now_usec if case % 11 == 0 else rng.randrange(1000000),
               now_sec, now_usec, min_speed, window, speed,
               now_sec - (case % 24) if case % 7 else 0, rng.randrange(1000000),
               (case // 11) % 5, dates[case // 13 % len(dates)], dates[case // 17 % len(dates)],
               case % 256, rate, measured, size)


def export(output):
    root = Path(__file__).resolve().parent.parent
    with zipfile.ZipFile(root / 'Burn-the-Rope-1.2.24.apk') as apk, output.open('wb') as stream:
        for abi in ABIS:
            original = TimingOriginal(apk.read(f'lib/{abi}/libbtr.so'))
            for case, inputs in enumerate(cases(original.arm)):
                try:
                    result = original.observe(inputs)
                except Exception as error:
                    raise RuntimeError(f'{abi} case {case}: {inputs}') from error
                stream.write(struct.pack('<35q', *inputs, *result))
            print(f'{abi}: 4096 observations per timing entry')


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('output', type=Path, help='output corpus consumed by compare_x86')
    export(parser.parse_args().output)
