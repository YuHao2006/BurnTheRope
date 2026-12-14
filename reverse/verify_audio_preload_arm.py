"""Compare the original Android WAV preload callbacks for both ARM builds."""

from pathlib import Path
from zipfile import ZipFile

from unicorn.arm_const import UC_ARM_REG_PC

from verify_native_abis import BASE, DATA, RETURN
from verify_system_exception_arm import OriginalArm


ADDRESSES = {
    "armeabi": (0x1686f8, 0x1eec98, 0x1ef168, 0x1ef178, 0x1eec88, 0x1ee968, 0x1ee888, 0x1ee8a8, 0x168658),
    "armeabi-v7a": (0x166d78, 0x185ccc, 0x1856d8, 0x185794, 0x1833bc, 0x640fc, 0x64078, 0x64090, 0x166cd0),
}
NAMES = (
    None, b"", b".wav", b"assets/", b"assets/a.wav", b"assets/.wav",
    b"assets/a.WAV", b"assets/a.wav.old", b"assets/sub/fire.wav", b"assets/music.mp3",
    b"other/assets/a.wav", b"assets2/a.wav", b"assets//b.wav", b"assets/fire\0.wav",
)


def verify(abi, package_names):
    native = OriginalArm(abi)
    entry, open_zip, count, name, close, strlen, strcmp, strncmp, cache = (
        BASE + address for address in ADDRESSES[abi]
    )
    archive = DATA + 0x200
    path = DATA + 0x300
    strings = 0x30000000
    stride = 256
    native.machine.mem_map(strings, ((len(package_names) + 1) * stride + 4095) & ~4095)
    events = []

    def c_string(address):
        return bytes(native.machine.mem_read(address, stride)).split(b"\0", 1)[0]

    def archive_open(*_):
        assert native.args() == (path, 0, 0)
        events.append(("open", c_string(path)))
        native.ret(archive if opened else 0)

    def archive_count(*_):
        assert native.args()[0] == archive
        events.append(("count",))
        native.ret(len(entries))

    def archive_name(*_):
        handle, index, flags = native.args()
        assert handle == archive and index < len(entries) and flags == 0
        events.append(("name", index))
        value = entries[index]
        if value is None:
            native.ret(0)
            return
        assert len(value) < stride
        pointer = strings + index * stride
        native.machine.mem_write(pointer, value + b"\0")
        native.ret(pointer)

    def archive_close(*_):
        assert native.args()[0] == archive
        events.append(("close",))
        native.ret(-1)

    def compare(lhs, rhs):
        native.ret((lhs > rhs) - (lhs < rhs))

    def exact(*_):
        lhs, rhs, _ = native.args()
        compare(c_string(lhs), c_string(rhs))

    def prefix(*_):
        lhs, rhs, length = native.args()
        compare(c_string(lhs)[:length], c_string(rhs)[:length])

    def cache_sample(*_):
        events.append(("cache", c_string(native.args()[0])))
        native.ret()

    for address, hook in (
        (open_zip, archive_open), (count, archive_count), (name, archive_name), (close, archive_close),
        (strlen, lambda *_: native.ret(len(c_string(native.args()[0])))), (strcmp, exact),
        (strncmp, prefix), (cache, cache_sample),
    ):
        native.hook(address, hook)

    def run():
        events.clear()
        native.machine.mem_write(path, apk + b"\0")
        native.call(entry, path, instruction_limit=1200 + len(entries) * 150)
        assert native.get(UC_ARM_REG_PC) == RETURN, (abi, len(entries))
        expected = [("open", apk)]
        if opened:
            expected.append(("count",))
            for index, value in enumerate(entries):
                expected.append(("name", index))
                if value is not None:
                    value = value.split(b"\0", 1)[0]
                    if value.startswith(b"assets/") and value.endswith(b".wav"):
                        expected.append(("cache", value[7:]))
            expected.append(("close",))
        assert events == expected, (abi, entries[:24], events[:28], expected[:28])
        return sum(event[0] == "cache" for event in events)

    cached = 0
    for case in range(4096):
        opened = case % 7 != 0
        entries = [NAMES[(case // 3 + index * 19) % len(NAMES)] for index in range(case % 24)]
        apk = f"package-{case % 27}.apk".encode()
        cached += run()
    opened, entries, apk = True, package_names, b"Burn-the-Rope-1.2.24.apk"
    packaged = run()
    assert packaged == 61, (abi, packaged)
    print(f"{abi}: 4096 preload cases, {cached} synthetic cache calls and {packaged} original APK WAVs in order")


if __name__ == "__main__":
    root = Path(__file__).resolve().parents[1]
    with ZipFile(root / "Burn-the-Rope-1.2.24.apk") as archive:
        names = [name.encode() for name in archive.namelist()]
    assert max(map(len, names)) < 256
    for original_abi in ADDRESSES:
        verify(original_abi, names)
