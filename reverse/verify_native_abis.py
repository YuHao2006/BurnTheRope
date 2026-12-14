"""Run the three original libbtr.so builds on identical gameplay and resource inputs."""

from collections import Counter
import math
import random
import struct
import zipfile

from unicorn import Uc, UC_ARCH_ARM, UC_ARCH_X86, UC_HOOK_CODE, UC_MODE_32, UC_MODE_ARM
from unicorn.arm_const import (
    UC_ARM_REG_C1_C0_2, UC_ARM_REG_FPEXC, UC_ARM_REG_LR, UC_ARM_REG_PC,
    UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3, UC_ARM_REG_SP,
)
from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EIP, UC_X86_REG_ESP

from compare_abis import ABIS, Elf, REVERSE


BASE = 0x10000000
DATA = 0x20000000
OBJECT, POINT, RESULT, RETURN, STACK = (DATA + offset for offset in (0, 0x100, 0x200, 0x300, 0x2000))
STRING_STUBS = {"strcmp": DATA + 0x400, "memcmp": DATA + 0x410}
COMPARATORS = {
    (0, "IsEqual"): "_ZNK3sys3res20ResourceCreationData7IsEqualERKS1_",
    (0, "IsLess"): "_ZNK3sys3res20ResourceCreationData6IsLessERKS1_",
    (1, "IsEqual"): "_ZNK3sys3res25ResourceCreationDataImage7IsEqualERKNS0_20ResourceCreationDataE",
    (1, "IsLess"): "_ZNK3sys3res25ResourceCreationDataImage6IsLessERKNS0_20ResourceCreationDataE",
    (2, "IsEqual"): "_ZNK3sys3gfx24ResourceCreationDataFont7IsEqualERKNS_3res20ResourceCreationDataE",
    (2, "IsLess"): "_ZNK3sys3gfx24ResourceCreationDataFont6IsLessERKNS_3res20ResourceCreationDataE",
}
BITMAP_FONT_INDEX = "_ZNK3sys3gfx18ResourceSpriteFont7indexOfEh"
ACCELEROMETER_TRANSFORM = "_Z14transformAccelRfS_S_"
LEVEL_LOAD = "_ZN14FirebugStartup15gotMsgLoadLevelERKN3sys3msg12MsgLoadLevelE"
PERSISTENT_DATA = "_ZN15SingletonStaticI14PersistentDataE13_GetHiddenPtrEv"
PLAY_MP3 = "_ZN3sys5audio12SoundManager7PlayMp3EPKc"
GAME_SINGLETON = "_ZZN9SingletonI4GameE13_GetHiddenPtrEvE9_instance"
FAST_RANDOM = "_ZN3sys4Math8fastRandE"
SET_MASTER_VOLUME = "_ZN3sys5audio12SoundManager15SetMasterVolumeEfb"
GET_MASTER_VOLUME = "_ZN3sys5audio12SoundManager15GetMasterVolumeEb"
APPLY_MUSIC_VOLUME = "_Z21setAndroidMusicVolumef"
SOUND_MANAGER = "_ZZN9SingletonIN3sys5audio12SoundManagerEE13_GetHiddenPtrEvE9_instance"
PLAY_STREAM = "_Z16playAndroidSoundifb"
STOP_STREAM = "_Z16stopAndroidSoundi"
PAUSE_STREAM = "_Z17pauseAndroidSoundib"
STOP_MP3 = "_ZN3sys5audio12SoundManager14StopPlayingMp3Ev"
STOP_MUSIC = "_Z16stopAndroidMusicv"
LOAD_SAMPLE = "_Z16loadAndroidSoundPKc"
UNLOAD_SAMPLE = "_Z18unloadAndroidSoundib"
CONSTRUCT_SOUND = "_ZN3sys5audio5SoundC2EPKcb"
DESTROY_SOUND = "_ZN3sys5audio5SoundD2Ev"
SOUND_METHODS = {
    "play": "_ZN3sys5audio5Sound4PlayEfbf",
    "loop": "_ZN3sys5audio5Sound8PlayLoopEf",
    "pause": "_ZN3sys5audio5Sound5PauseEb",
    "stop": "_ZN3sys5audio5Sound4StopEv",
    "playing": "_ZNK3sys5audio5Sound9IsPlayingEv",
    "paused": "_ZNK3sys5audio5Sound8IsPausedEv",
}
LEVEL_CATALOG, GAME = DATA + 0x500, DATA + 0x600
ORIENTATION_ADDRESSES = {"armeabi": 0x00235B3C, "armeabi-v7a": 0x0022CB3C, "x86": 0x00334DBC}
SYMBOLS = {
    "calculateBurnRate": "_ZN4game14RopeSegmentTip17calculateBurnRateEff",
    "calculateDecayGrowRate": "_ZN4game14RopeSegmentTip22calculateDecayGrowRateEff",
    "distanceFromPoint": "_ZNK4game11RopeSegment17distanceFromPointERKN4math7TVectorIfLi2EEE",
}


def float_bits(number):
    return struct.unpack("<I", struct.pack("<f", number))[0]


class NativeLibrary:
    def __init__(self, data):
        elf = Elf(data)
        self.elf = elf
        self.arm = elf.machine == 40
        self.functions = elf.functions
        self.machine = Uc(UC_ARCH_ARM, UC_MODE_ARM) if self.arm else Uc(UC_ARCH_X86, UC_MODE_32)
        offset, = struct.unpack_from("<I", data, 28)
        stride, count = struct.unpack_from("<HH", data, 42)
        segments = [struct.unpack_from("<8I", data, offset + i * stride) for i in range(count)]
        segments = [segment for segment in segments if segment[0] == 1]
        memory = max(va + size for _, _, va, _, _, size, _, _ in segments)
        self.machine.mem_map(BASE, (memory + 4095) & ~4095)
        for _, start, va, _, size, _, _, _ in segments:
            self.machine.mem_write(BASE + va, data[start:start + size])
        self.machine.mem_map(DATA, 0x2000)
        if self.arm:
            self.machine.reg_write(UC_ARM_REG_C1_C0_2, 0xF00000)
            self.machine.reg_write(UC_ARM_REG_FPEXC, 0x40000000)
        else:
            # Linux i386 C++ returns a float in x87 ST(0). Store and pop it at the return address.
            self.machine.mem_write(RETURN, b"\xd9\x1d" + struct.pack("<I", RESULT))

    def run(self, name, first_argument, second_argument=0, third_argument=0, *, integer=False, instruction_limit=10000):
        function = self.functions[SYMBOLS.get(name, name)]
        entry = BASE + function.address
        if self.arm:
            for register, value in (
                (UC_ARM_REG_R0, OBJECT), (UC_ARM_REG_R1, first_argument), (UC_ARM_REG_R2, second_argument),
                (UC_ARM_REG_R3, third_argument),
                (UC_ARM_REG_SP, STACK), (UC_ARM_REG_LR, RETURN),
            ):
                self.machine.reg_write(register, value)
            self.machine.emu_start(entry | (function.isa == "Thumb"), RETURN, count=instruction_limit)
            if self.machine.reg_read(UC_ARM_REG_PC) != RETURN:
                raise RuntimeError(f"{name} did not return")
            return self.machine.reg_read(UC_ARM_REG_R0)
        start = STACK - 20
        self.machine.mem_write(start, struct.pack("<5I", RETURN, OBJECT, first_argument, second_argument, third_argument))
        self.machine.reg_write(UC_X86_REG_ESP, start)
        end = RETURN if integer else RETURN + 6
        self.machine.emu_start(entry, end, count=instruction_limit)
        if self.machine.reg_read(UC_X86_REG_EIP) != end:
            raise RuntimeError(f"{name} did not return")
        if integer:
            return self.machine.reg_read(UC_X86_REG_EAX)
        return struct.unpack("<I", self.machine.mem_read(RESULT, 4))[0]

    def bind_dynamic_symbols(self):
        elf = self.elf
        symbols = elf.sections[".dynsym"]
        strings = elf.sections[".dynstr"]
        self.objects = {}
        symbol_entries = []
        for offset in range(symbols.offset, symbols.offset + symbols.size, symbols.entry_size):
            name_offset, value, _, flags, _, defined = struct.unpack_from("<IIIBBH", elf.data, offset)
            name = elf.c_string(strings.offset + name_offset)
            symbol_entries.append((name, value, defined))
            if defined and flags & 15 == 1:
                self.objects[name] = BASE + value
        for section_name in (".rel.plt", ".rel.dyn"):
            section = elf.sections.get(section_name)
            if section is None:
                continue
            for offset in range(section.offset, section.offset + section.size, section.entry_size):
                address, info = struct.unpack_from("<II", elf.data, offset)
                kind = info & 255
                if kind == (23 if self.arm else 8):
                    addend, = struct.unpack("<I", self.machine.mem_read(BASE + address, 4))
                    self.machine.mem_write(BASE + address, struct.pack("<I", BASE + addend))
                    continue
                name, value, defined = symbol_entries[info >> 8]
                if name in STRING_STUBS:
                    target = STRING_STUBS[name]
                elif defined:
                    target = BASE + value
                else:
                    continue
                if kind in ((21, 22) if self.arm else (6, 7)):
                    self.machine.mem_write(BASE + address, struct.pack("<I", target))
        for name, address in STRING_STUBS.items():
            self.machine.mem_write(address, b"\x1e\xff\x2f\xe1" if self.arm else b"\xc3")
            self.machine.hook_add(UC_HOOK_CODE, self.compare_strings, name, address, address)

    def bind_level_load(self):
        self.music_requests = []
        self.machine.mem_write(self.objects[GAME_SINGLETON], struct.pack("<I", GAME))
        for name, hook in ((PERSISTENT_DATA, self.get_level_catalog), (PLAY_MP3, self.capture_music)):
            self.stub_function(name, hook)

    def stub_function(self, name, hook, data=None):
        address = BASE + self.functions[name].address
        self.machine.mem_write(address, b"\x70\x47" if self.arm else b"\xc3")
        self.machine.hook_add(UC_HOOK_CODE, hook, data, address, address)

    def get_level_catalog(self, machine, address, size, data):
        machine.reg_write(UC_ARM_REG_R0 if self.arm else UC_X86_REG_EAX, LEVEL_CATALOG)

    def capture_music(self, machine, address, size, data):
        if self.arm:
            path = machine.reg_read(UC_ARM_REG_R1)
        else:
            stack = machine.reg_read(UC_X86_REG_ESP)
            path, = struct.unpack("<I", machine.mem_read(stack + 8, 4))
        self.music_requests.append(bytes(machine.mem_read(path, 64)).split(b"\0", 1)[0])

    def level_load(self, index, flags, score, counts, current_daily, random_state):
        for offset, count in zip((0x8c, 0x98, 0xa4), counts):
            self.machine.mem_write(LEVEL_CATALOG + offset, struct.pack("<2I", 0x1000, 0x1000 + count * 44))
        self.machine.mem_write(GAME + 0x2f, bytes((current_daily,)))
        self.machine.mem_write(POINT, struct.pack("<2Ii4Bf", 0x12345678, 0, index, *flags, 0x55, score))
        self.machine.mem_write(OBJECT, b"\x6c" * 96)
        self.machine.mem_write(self.objects[FAST_RANDOM], random_state)
        self.music_requests.clear()
        self.run(LEVEL_LOAD, POINT, integer=True)
        return (bytes(self.machine.mem_read(OBJECT, 96)), bytes(self.machine.mem_read(self.objects[FAST_RANDOM], 16)),
                tuple(self.music_requests))

    def bind_music_volume(self):
        self.set_music_volumes = []
        self.stub_function(APPLY_MUSIC_VOLUME, self.capture_music_volume)

    def capture_music_volume(self, machine, address, size, data):
        if self.arm:
            gain = machine.reg_read(UC_ARM_REG_R0)
        else:
            stack = machine.reg_read(UC_X86_REG_ESP)
            gain, = struct.unpack("<I", machine.mem_read(stack + 4, 4))
        values = struct.unpack("<3I", machine.mem_read(OBJECT, 12))
        self.set_music_volumes.append((gain, values[2]))

    def master_volume(self, gain, music):
        self.machine.mem_write(OBJECT, struct.pack("<3I", 0x12345678, float_bits(0.25), float_bits(0.75)))
        self.set_music_volumes.clear()
        self.run(SET_MASTER_VOLUME, gain, music, integer=True)
        state = struct.unpack("<3I", self.machine.mem_read(OBJECT, 12))
        getters = tuple(self.run(GET_MASTER_VOLUME, flag) for flag in (0, 1))
        return state, getters, tuple(self.set_music_volumes)

    def bind_owned_sound(self):
        self.stream_calls = []
        self.machine.mem_write(self.objects[SOUND_MANAGER], struct.pack("<I", POINT))
        for name, count in ((PLAY_STREAM, 3), (STOP_STREAM, 1), (PAUSE_STREAM, 2),
                            (LOAD_SAMPLE, 1), (UNLOAD_SAMPLE, 2), (STOP_MUSIC, 0)):
            self.stub_function(name, self.capture_stream_call, (name, count))

    def capture_stream_call(self, machine, address, size, data):
        name, count = data
        if self.arm:
            args = tuple(machine.reg_read(register) for register in (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2)[:count])
        else:
            stack = machine.reg_read(UC_X86_REG_ESP)
            args = struct.unpack(f"<{count}I", machine.mem_read(stack + 4, count * 4))
        if name == LOAD_SAMPLE:
            args = (bytes(machine.mem_read(args[0], 64)).split(b"\0", 1)[0],)
        if name in (PLAY_STREAM, LOAD_SAMPLE):
            machine.reg_write(UC_ARM_REG_R0 if self.arm else UC_X86_REG_EAX, self.next_stream)
        self.stream_calls.append((name, args))

    def owned_sound(self, sample, stream, paused, gain, master, next_stream, loop):
        self.machine.mem_write(OBJECT, struct.pack("<5I", 0x12345678, 0x23456789, sample, stream, 0xcafe5700 | paused))
        self.machine.mem_write(POINT, struct.pack("<3I", 0x98765432, master, float_bits(0.5)))
        self.next_stream = next_stream
        self.stream_calls.clear()
        states = []
        for method, args in (("pause", (1,)), ("play", (gain, loop, float_bits(4.0))),
                             ("loop", (gain,)), ("pause", (0,)), ("stop", (0,))):
            self.run(SOUND_METHODS[method], *args, integer=True)
            state = tuple(self.run(SOUND_METHODS[name], 0, integer=True) & 255 for name in ("playing", "paused"))
            states.append((state, bytes(self.machine.mem_read(OBJECT, 20))))
        return tuple(states), tuple(self.stream_calls)

    def sample_lifetime(self, path, immediate, sample):
        address = DATA + 0x700
        self.machine.mem_write(address, (path or b"").ljust(64, b"\0"))
        self.machine.mem_write(OBJECT, b"\xaa" * 20)
        self.next_stream = sample
        self.stream_calls.clear()
        self.run(CONSTRUCT_SOUND, address if path is not None else 0, immediate, integer=True)
        before = struct.unpack("<5I", self.machine.mem_read(OBJECT, 20))
        self.run(DESTROY_SOUND, 0, integer=True)
        after = struct.unpack("<5I", self.machine.mem_read(OBJECT, 20))
        if before[:2] != after[:2] or not all(before[:2]):
            raise AssertionError("Sound and SoundHandle vtables differed across construction and destruction")
        return before[2:], after[2:], tuple(self.stream_calls)

    def stop_mp3(self):
        self.stream_calls.clear()
        self.run(STOP_MP3, 0, integer=True)
        return tuple(self.stream_calls)

    def compare_strings(self, machine, address, size, name):
        if self.arm:
            a, b, count = (machine.reg_read(register)
                           for register in (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2))
            result = UC_ARM_REG_R0
        else:
            stack = machine.reg_read(UC_X86_REG_ESP)
            a, b, count = struct.unpack("<III", machine.mem_read(stack + 4, 12))
            result = UC_X86_REG_EAX
        if name == "strcmp":
            for offset in range(256):
                left, right = machine.mem_read(a + offset, 1)[0], machine.mem_read(b + offset, 1)[0]
                if left != right or left == 0:
                    delta = left - right
                    break
            else:
                raise ValueError("Unterminated test resource name")
        else:
            left, right = machine.mem_read(a, count), machine.mem_read(b, count)
            delta = (left > right) - (left < right)
        machine.reg_write(result, delta & 0xffffffff)

    def compare_resources(self, left, right):
        for (path, kind, horizontal, vertical), descriptor, string in (
                (left, OBJECT, DATA + 0x800), (right, POINT, DATA + 0xc00)):
            self.machine.mem_write(string, struct.pack("<III", len(path), len(path), 0) + path + b"\0")
            self.machine.mem_write(descriptor, struct.pack("<5I", 0, string + 12, kind, horizontal, vertical))
        return tuple(bool(self.run(COMPARATORS[left[1], name], POINT, integer=True) & 255)
                     for name in ("IsEqual", "IsLess"))

    def bitmap_font_indices(self, indices):
        table = DATA + 0x1000
        self.machine.mem_write(OBJECT + 0x38, struct.pack("<I", table))
        self.machine.mem_write(table, struct.pack("<256i", *indices))
        return [self.run(BITMAP_FONT_INDEX, char, integer=True) for char in range(256)]

    def acceleration(self, abi, orientation, sample):
        self.machine.mem_write(BASE + ORIENTATION_ADDRESSES[abi], struct.pack("<i", orientation))
        for address, value in zip((OBJECT, POINT, RESULT), sample):
            self.machine.mem_write(address, struct.pack("<I", value))
        self.run(ACCELEROMETER_TRANSFORM, POINT, RESULT, integer=True)
        return tuple(struct.unpack("<I", self.machine.mem_read(address, 4))[0] for address in (OBJECT, POINT, RESULT))

    def burn(self, time, slope, decay):
        self.machine.mem_write(OBJECT + 12, struct.pack("<f", decay))
        return [self.run(name, float_bits(time), float_bits(slope))
                for name in ("calculateBurnRate", "calculateDecayGrowRate")]

    def distance(self, start, end, first_burned, second_burned, point):
        data = bytearray(96)
        for offset, value in ((0x20, first_burned), (0x30, start[0]), (0x34, start[1]),
                              (0x48, second_burned), (0x58, end[0]), (0x5c, end[1])):
            struct.pack_into("<f", data, offset, value)
        self.machine.mem_write(OBJECT, bytes(data))
        self.machine.mem_write(POINT, struct.pack("<2f", *point))
        return self.run("distanceFromPoint", POINT)


def verify():
    with zipfile.ZipFile(REVERSE.parent / "Burn-the-Rope-1.2.24.apk") as archive:
        libraries = [NativeLibrary(archive.read(f"lib/{abi}/libbtr.so")) for abi in ABIS]
    rng = random.Random(124)
    equality = Counter()
    largest_difference = Counter()
    count = 1024
    for index in range(count):
        step = rng.uniform(0.01, 0.04)
        slope = (-1, 0, 0.1, 1)[index] if index < 4 else rng.uniform(-1, 1)
        decay = rng.uniform(0, 1.05)
        start, end, point = (tuple(rng.uniform(-320, 480) for _ in range(2)) for _ in range(3))
        if index == 0:
            end = start
        trim1, trim2 = rng.uniform(0, 0.48), rng.uniform(0, 0.48)
        outputs = [library.burn(step, slope, decay) + [library.distance(start, end, trim1, trim2, point)]
                   for library in libraries]
        for name, results in zip(SYMBOLS, zip(*outputs)):
            if len(set(results)) == 1:
                equality[name] += 1
            values = [struct.unpack("<f", struct.pack("<I", value))[0] for value in results]
            delta = max(values) - min(values)
            largest_difference[name] = max(largest_difference[name], delta)
            if not math.isclose(min(values), max(values), rel_tol=1e-6, abs_tol=1e-6):
                raise AssertionError(f"{name} case {index} differs across ABIs: {values}")
    for name in SYMBOLS:
        print(f"{name}: {equality[name]}/{count} bit-identical; maximum absolute difference {largest_difference[name]:g}")

    for library in libraries:
        library.bind_dynamic_symbols()
    paths = (b"", b"font/comic", b"font/Comic", b"font/comic.ttf")
    counts = Counter()
    for path in paths:
        for second_path in paths:
            for second_kind in (0, 1, 2):
                left, right = (path, 0, 0, 0), (second_path, second_kind, 0, 0)
                expected = (path == second_path, path < second_path)
                for abi, library in zip(ABIS, libraries):
                    actual = library.compare_resources(left, right)
                    if actual != expected:
                        raise AssertionError(f"{abi} base resource comparison {left}, {right}: {actual} != {expected}")
                counts[0] += 1
            for kind in (1, 2):
                values = ((0, 0), (1, 0)) if kind == 1 else ((0, 14), (8, 20), (16, 10), (8, 24))
                for horizontal, vertical in values:
                    for second_horizontal, second_vertical in values:
                        for second_kind in (0, kind):
                            left = (path, kind, horizontal, vertical)
                            right = (second_path, second_kind, second_horizontal, second_vertical)
                            same_type = second_kind == kind
                            expected = (same_type and left == right,
                                        path < second_path or (same_type and path == second_path and
                                        (horizontal < second_horizontal or vertical < second_vertical)))
                            for abi, library in zip(ABIS, libraries):
                                actual = library.compare_resources(left, right)
                                if actual != expected:
                                    raise AssertionError(f"{abi} resource comparison {left}, {right}: {actual} != {expected}")
                            counts[kind] += 1
    for kind, count in counts.items():
        print(f"Resource type {kind}: {count} comparisons agreed across {', '.join(ABIS)}.")

    for table in (
            [-1] * 256, list(range(256)),
            [char // 4 if char % 4 else -1 for char in range(256)],
            [256 - char if char in (0, 10, 32, 160) else -1 for char in range(256)]):
        expected = [value & 0xffffffff for value in table]
        for abi, library in zip(ABIS, libraries):
            if library.bitmap_font_indices(table) != expected:
                raise AssertionError(f"{abi} bitmap font character index disagreed")
    print(f"Bitmap font indices: 1024 lookups agreed across {', '.join(ABIS)}.")

    sign = 0x80000000
    for index in range(1024):
        orientation = index % 8 - 2
        x, y, z = (float_bits(rng.uniform(-12, 12)) if index // 8 else bit for bit in (0, sign, sign))
        expected = {0: (x ^ sign, y ^ sign, z), 1: (y, x ^ sign, z), 3: (y ^ sign, x, z)}.get(orientation, (x, y, z))
        for abi, library in zip(ABIS, libraries):
            actual = library.acceleration(abi, orientation, (x, y, z))
            if actual != expected:
                raise AssertionError(f"{abi} accelerometer orientation {orientation}: {actual} != {expected}")
    print(f"Accelerometer axes: 1024 bit-identical transforms across {', '.join(ABIS)}.")

    for library in libraries:
        library.bind_level_load()
    for case in range(2048):
        counts = (112 if case & 16 else 0, 120, 63 if case & 32 else 187)
        index = (-2147483648, -1, 0, 15, 16, 31, 32, 47, 48, 63, 64, 111, 112, 120, 187, 2147483647)[case >> 7]
        flags = (case & 1, 17 if case & 2 else 0, 2 if case & 4 else 0)
        state = struct.pack("<4I", *(rng.getrandbits(32) for _ in range(4)))
        results = [lib.level_load(index, flags, case / 16, counts, bool(case & 8), state) for lib in libraries]
        if len(set(results)) != 1:
            raise AssertionError(f"Level load case {case} differs across ABIs: {results}")
    print(f"Level load: 2048 requests agreed on state, RNG and audio across {', '.join(ABIS)}.")

    for library in libraries:
        library.bind_music_volume()
    gains = [0x7fc00400, 0x80000000, 0xff800000, 0x7f800000, 1, float_bits(0.0), float_bits(1.0)]
    gains.extend(float_bits(rng.uniform(-0.5, 1.5)) for _ in range(512))
    for bits in gains:
        value, = struct.unpack("<f", struct.pack("<I", bits))
        for abi, library in zip(ABIS, libraries):
            if math.isnan(value):
                expected = 0
            elif bits == 0x80000000:
                expected = 0 if abi == "x86" else bits
            else:
                expected = float_bits(min(1.0, max(0.0, value)))
            for music in (0, 1):
                channels = (float_bits(0.25), expected) if music else (expected, float_bits(0.75))
                callbacks = ((expected, expected),) if music else ()
                actual = library.master_volume(bits, music)
                if actual != ((0x12345678, *channels), channels, callbacks):
                    raise AssertionError(f"{abi} master volume {bits:#010x} music={music}: {actual}, expected {channels}")
    print(f"Master volume: {2 * len(gains)} settings per ABI, including signed zero and NaN variants.")

    for library in libraries:
        library.bind_owned_sound()
    for case in range(1024):
        inputs = (37 if case & 1 else 0, 201 if case & 2 else 0, int(bool(case & 4)),
                  float_bits(case / 512), float_bits((case % 64) / 64), 321 if case & 8 else 0, int(bool(case & 16)))
        results = [library.owned_sound(*inputs) for library in libraries]
        if len(set(results)) != 1:
            raise AssertionError(f"Owned sound case {case} differs across ABIs: {results}")
    print(f"Owned sound: 1024 ordered backend and state sequences agreed across {', '.join(ABIS)}.")

    for case in range(512):
        path = (None, b"", b"audio/sfx/fire1.wav", b"audio/sfx/fire4.wav")[case % 4]
        immediate, sample = int(bool(case & 4)), 128 + case if case & 8 else 0
        results = [library.sample_lifetime(path, immediate, sample) for library in libraries]
        effective_sample = sample if path else 0
        fields = (effective_sample, 0, 0xaaaa0000 | (immediate << 8))
        calls = ((LOAD_SAMPLE, (path,)),) if path else ()
        if effective_sample:
            calls += ((UNLOAD_SAMPLE, (effective_sample, immediate)),)
        if any(result != (fields, fields, calls) for result in results):
            raise AssertionError(f"Sample lifetime case {case} differs across ABIs: {results}")
    print(f"Sample lifetime: 512 construction and release sequences agreed across {', '.join(ABIS)}.")
    for abi, library in zip(ABIS, libraries):
        if library.stop_mp3() != ((STOP_MUSIC, ()),):
            raise AssertionError(f"{abi} MP3 stop did not forward exactly one call")
    print(f"MP3 stop: {', '.join(ABIS)} forwarded one identical backend call.")


if __name__ == "__main__":
    verify()
