"""Compare cached-connection publication, a descriptor callback and a timeout handler."""

from pathlib import Path
from random import Random
import subprocess
import sys
import zipfile

from unicorn.arm_const import UC_ARM_REG_PC
from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EDX, UC_X86_REG_EIP

from compare_abis import Function
from verify_legacy_curl_format import FIXTURE, Original
from verify_legacy_date import BASE, DATA, RETURN


# Cache insert, cache eviction, HTTP callback, alarm callback, jump-buffer GOT slot and ELF address.
ENTRIES = {
    'x86': (0x240de0, 0x240ac0, 0x24ac60, 0x234630, 0x333a5c, 0x33aa60),
    'armeabi': (0x1a58b4, 0x1a55a8, 0x1ae444, 0x19a63c, 0x234a44, 0x23ba3c),
    'armeabi-v7a': (0x1a2e80, 0x1a2b9c, 0x1ab8d0, 0x198078, 0x22ba3c, 0x232a24),
}
SESSION, CONNECTION, CACHE, SLOTS, CACHE2, SLOTS2, CACHE3, SLOTS3, SOCKETS = (
    FIXTURE + offset for offset in (0, 0x500, 0x700, 0x800, 0x900, 0xa00, 0xb00, 0xc00, 0xd00))


class CacheOriginal(Original):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.cache_slot = SESSION + (0x414 if self.arm else 0x46c)
        insert, evict, socket, alarm, got, environment = ENTRIES[abi]
        isa = 'ARM' if self.arm else 'i386'
        for name, address in (('C', insert), ('S', socket), ('J', alarm)):
            self.library.functions[name] = Function(address, 0, isa, b'')
        self.hook(BASE + evict, self.evict)
        self.hook(BASE + self.library.functions['Curl_infof'].address, self.notice)
        self.hook(DATA + 0x780, self.signal_jump)
        self.bind_imports({'siglongjmp': DATA + 0x780})
        self.got = BASE + got
        assert self.read(self.got, 1) == (BASE + environment,)

    def evict(self, *_):
        session, = self.args(1) if self.arm else (self.machine.reg_read(UC_X86_REG_EAX),)
        assert self.calls == 0 and session == SESSION
        self.calls += 1
        if self.flags & 1:
            self.write(self.cache_slot, CACHE2)
        self.result(self.index)

    def notice(self, *_):
        session, pattern = self.args(2)
        assert session == SESSION and self.calls == 1 and self.read(CONNECTION + 0x34, 1) == (55,)
        self.calls += 1
        if self.index < 0:
            assert self.text(pattern) == b'This connection did not fit in the connection cache\n'
            self.notices = -1, 0
        else:
            assert self.text(pattern) == b'Connection (#%ld) was killed to make room (holds %ld)\n'
            self.notices = self.args(4)[2:]
        if self.flags & 2:
            self.write(self.cache_slot, CACHE3)

    def signal_jump(self, *_):
        self.jumps.append(self.args(2))
        self.machine.reg_write(UC_ARM_REG_PC if self.arm else UC_X86_REG_EIP, RETURN)

    def sample(self, mode, sample):
        if mode == 'J':
            environment, signal = sample
            self.write(self.got, environment)
            self.jumps = []
            self.call(mode, signal)
            assert len(self.jumps) == 1
            return list(self.jumps[0])
        if mode == 'S':
            descriptor, capacity = sample
            self.write(CONNECTION + 0x130, descriptor)
            self.write(SOCKETS, 123, 456)
            result = self.call(mode, CONNECTION, SOCKETS, capacity)
            return [result, *self.read(SOCKETS, 2)]
        capacity, occupied, self.index, self.flags = sample
        self.calls = 0
        self.notices = 0, 0
        self.write(self.cache_slot, CACHE)
        self.write(CONNECTION, 99)
        self.write(CONNECTION + 0x30, 0xabcd1234, 55)
        self.write(CACHE, SLOTS, capacity)
        self.write(CACHE2, SLOTS2, 19)
        self.write(CACHE3, SLOTS3, 23)
        self.write(SLOTS, *(100 + i if occupied >> i & 1 else 0 for i in range(8)))
        self.write(SLOTS2, *([0] * 8))
        self.write(SLOTS3, *([0] * 8))
        if self.arm:
            self.call(mode, SESSION, CONNECTION)
        else:
            self.machine.reg_write(UC_X86_REG_EAX, SESSION)
            self.machine.reg_write(UC_X86_REG_EDX, CONNECTION)
            self.call(mode)
        return [*self.read(CONNECTION, 1), *self.read(CONNECTION + 0x30, 2), *self.read(self.cache_slot, 1),
                self.calls, *self.notices, *self.read(SLOTS, 8), *self.read(SLOTS2, 8), *self.read(SLOTS3, 8)]


def run(executable):
    rng = Random(0x240de0)
    samples = []
    for i in range(4096):
        capacity = rng.randrange(-2, 9)
        occupied = 255 if i % 3 == 0 else rng.randrange(256)
        samples.append(('C', (capacity, occupied, rng.randrange(-1, 8), i % 8)))
        descriptor = (-1, 0, 1, -0x80000000, 0x7fffffff, rng.randrange(-0x80000000, 0x80000000))[i % 6]
        samples.append(('S', (descriptor, i % 17 - 3)))
        samples.append(('J', (FIXTURE + i, i % 33 - 2)))

    with zipfile.ZipFile('Burn-the-Rope-1.2.24.apk') as archive:
        for abi in ENTRIES:
            original = CacheOriginal(abi, archive.read(f'lib/{abi}/libbtr.so'))
            rows = [' '.join(map(str, (mode, int(abi == 'x86'), *sample) if mode == 'C' else (mode, *sample)))
                    for mode, sample in samples]
            output = subprocess.check_output([executable], input='\n'.join(rows) + '\n', text=True).splitlines()
            assert len(output) == len(rows)
            for (mode, sample), row in zip(samples, output):
                expected = original.sample(mode, sample)
                assert expected == list(map(int, row.split())), (abi, mode, sample, expected, row)
            print(f'{abi}: 4096 cases per helper matched (cache, descriptor, alarm).', flush=True)


if __name__ == '__main__':
    run(str(Path(sys.argv[1]).resolve()))
