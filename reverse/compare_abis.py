"""Index the original Burn the Rope native functions across all three APK ABIs."""

import argparse
from collections import Counter
import csv
from dataclasses import dataclass
import json
import os
from pathlib import Path
import struct
import subprocess
import zipfile


ABIS = ("armeabi", "armeabi-v7a", "x86")
REVERSE = Path(__file__).resolve().parent


@dataclass(frozen=True)
class Section:
    kind: int
    flags: int
    address: int
    offset: int
    size: int
    link: int
    entry_size: int


@dataclass(frozen=True)
class Function:
    address: int
    size: int
    isa: str
    code: bytes


class Elf:
    def __init__(self, data):
        if data[:6] != b"\x7fELF\x01\x01":
            raise ValueError("Expected a little-endian ELF32 library")
        self.data = data
        self.machine, = struct.unpack_from("<H", data, 18)
        start, = struct.unpack_from("<I", data, 32)
        stride, count, string_index = struct.unpack_from("<HHH", data, 46)
        sections = []
        name_offsets = []
        for index in range(count):
            name, kind, flags, va, offset, size, link, _, _, entry = struct.unpack_from(
                "<10I", data, start + index * stride)
            sections.append(Section(kind, flags, va, offset, size, link, entry))
            name_offsets.append(name)
        names = sections[string_index].offset
        self.sections = dict(zip((self.c_string(names + i) for i in name_offsets), sections))
        self.functions = {}
        self.type_objects = {}
        self.imports = set()
        dynamic = self.sections[".dynsym"]
        strings = sections[dynamic.link].offset
        for offset in range(dynamic.offset, dynamic.offset + dynamic.size, dynamic.entry_size):
            index, value, size, info, _, section_index = struct.unpack_from("<IIIBBH", data, offset)
            if index == 0:
                continue
            name = self.c_string(strings + index)
            if section_index == 0:
                self.imports.add(name)
            elif (info & 15) == 1 and name.startswith(("_ZTI", "_ZTV")):
                self.type_objects[name] = (value, size)
            elif (info & 15) == 2 and section_index < len(sections):
                address = value & ~1 if self.machine == 40 else value
                isa = ("Thumb" if value & 1 else "ARM") if self.machine == 40 else "i386"
                section = sections[section_index]
                start = section.offset + address - section.address
                self.functions[name] = Function(address, size, isa, data[start:start + size])

    def c_string(self, start):
        return self.data[start:self.data.index(0, start)].decode("ascii", errors="replace")

    def has_instruction_bytes(self, address):
        return any(section.flags & 4 and section.kind != 8 and section.address <= address < section.address + section.size
                   for section in self.sections.values())


def decompiler_index(abi):
    directory = REVERSE / "decompiled" / abi
    with (directory / "index.tsv").open(encoding="utf-8", newline="") as stream:
        rows = {int(row["elf_address"], 16): row for row in csv.DictReader(stream, delimiter="\t")}
    # A named-only export skips local functions that were decompiled separately.
    additional = directory / "index-local.tsv"
    if additional.is_file():
        with additional.open(encoding="utf-8", newline="") as stream:
            for row in csv.DictReader(stream, delimiter="\t"):
                rows.setdefault(int(row["elf_address"], 16), row)
    return rows


def display_names(executable, symbols):
    result = subprocess.run([executable, "-n"], input="\n".join(symbols) + "\n",
                            capture_output=True, text=True, encoding="utf-8", check=True)
    return dict(zip(symbols, result.stdout.splitlines(), strict=True))


def write_matrix(output, elves, indexes, names):
    labels = ["address", "bytes", "isa", "pseudocode", "status"]
    with output.open("w", encoding="utf-8", newline="") as stream:
        writer = csv.writer(stream, delimiter="\t", lineterminator="\n")
        writer.writerow(["function", "elf_symbol"] + [f"{abi}:{label}" for abi in ABIS for label in labels])
        for symbol in sorted(names, key=lambda symbol: (names[symbol], symbol)):
            row = [names[symbol], symbol]
            for abi in ABIS:
                function = elves[abi].functions.get(symbol)
                if function is None:
                    row.extend([""] * len(labels))
                else:
                    location = indexes[abi].get(function.address)
                    link = f"decompiled/{abi}/{location['file']}:{location['first_line']}" if location else ""
                    row.extend([f"0x{function.address:08x}", function.size, function.isa,
                                link, location["status"] if location else ""])
            writer.writerow(row)


def compare(apk, demangler, output):
    with zipfile.ZipFile(apk) as archive:
        elves = {abi: Elf(archive.read(f"lib/{abi}/libbtr.so")) for abi in ABIS}
    exported = {abi: set(elf.functions) for abi, elf in elves.items()}
    indexes = {abi: decompiler_index(abi) for abi in ABIS}
    names = display_names(demangler, sorted(set.union(*exported.values())))
    common = set.intersection(*exported.values())
    game = {name for name, display in names.items() if display.startswith("game::")}
    jni = {name for name in names if name.startswith("Java_") or name == "JNI_OnLoad"}
    arm_common = exported["armeabi"] & exported["armeabi-v7a"]
    arm_equal = {symbol for symbol in arm_common if
                 (left := elves["armeabi"].functions[symbol]).size != 0
                 and left.code == elves["armeabi-v7a"].functions[symbol].code}
    write_matrix(output, elves, indexes, names)
    return {
        "abi": {abi: {
            "elf_bytes": len(elf.data),
            "section_bytes": {key: elf.sections[key].size for key in
                              (".text", ".rodata", ".eh_frame", ".eh_frame_hdr", ".ARM.extab", ".ARM.exidx")
                              if key in elf.sections},
            "dynsym_records": elf.sections[".dynsym"].size // elf.sections[".dynsym"].entry_size,
            "defined_function_symbols": len(exported[abi]),
            "defined_function_symbols_indexed": sum(function.address in indexes[abi]
                                                    for function in elf.functions.values()),
            "defined_function_isa": Counter(function.isa for function in elf.functions.values()),
            "game_function_symbols": len(exported[abi] & game),
            "game_function_symbols_indexed": sum(elf.functions[symbol].address in indexes[abi]
                                                 for symbol in exported[abi] & game),
            "jni_symbols": len(exported[abi] & jni),
            "imported_symbols": len(elf.imports),
            "decompiler_status": Counter(row["status"] for row in indexes[abi].values()),
            "decompiled_files": len({row["file"] for row in indexes[abi].values()}),
        } for abi, elf in elves.items()},
        "intersection": len(common),
        "union": len(names),
        "game_intersection": len(common & game),
        "game_union": len(game),
        "jni_intersection": len(common & jni),
        "jni_union": len(jni),
        "arm_shared_function_symbols": len(arm_common),
        "arm_shared_with_identical_bytes": len(arm_equal),
        "game_symbols_not_shared_by_all": {
            abi: sorted(names[symbol] for symbol in ((exported[abi] & game) - common))
            for abi in ABIS},
        "imports_not_shared_by_all": {
            abi: sorted(elf.imports - set.intersection(*(item.imports for item in elves.values())))
            for abi, elf in elves.items()},
    }


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--apk", type=Path, default=REVERSE.parent / "Burn-the-Rope-1.2.24.apk")
    parser.add_argument("--output", type=Path, default=REVERSE / "native-functions.tsv")
    host = "windows-x86_64" if os.name == "nt" else "linux-x86_64"
    suffix = ".exe" if os.name == "nt" else ""
    ndk = os.environ.get("ANDROID_NDK_ROOT")
    default_tool = Path(ndk) / f"toolchains/llvm/prebuilt/{host}/bin/llvm-cxxfilt{suffix}" if ndk else "llvm-cxxfilt"
    parser.add_argument("--demangler", default=default_tool)
    args = parser.parse_args()
    print(json.dumps(compare(args.apk, args.demangler, args.output), indent=2))
