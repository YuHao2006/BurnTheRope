"""Account for every on-disk byte in the three libbtr.so files from the original APK."""

import argparse
from bisect import bisect_left, bisect_right
from collections import Counter, defaultdict
from dataclasses import dataclass
import csv
import hashlib
import json
from pathlib import Path
import struct
from zipfile import ZipFile

from arm_elf_evidence import (
    arm_landing_pads, arm_literal_reads, arm_literal_sources, thumb_personality_references, thumb_switches,
    thumb_table_branches, trace_arm_targets,
)
from build_ledger import read_rows, unwind_index, verify_local_code
from compare_abis import ABIS, Elf, REVERSE
from elf_exception_tables import x86_landing_pads


APK = REVERSE.parent / "Burn-the-Rope-1.2.24.apk"
WORK = REVERSE.parent / "build" / "elf-audit"

METADATA = {
    ".interp": "ELF program interpreter path",
    ".dynsym": "dynamic symbol entries",
    ".dynstr": "strings referenced by dynamic symbols and dynamic tags",
    ".hash": "SysV dynamic symbol lookup buckets and chains",
    ".rel.dyn": "dynamic relocations",
    ".rel.plt": "import dispatch relocations",
    ".plt": "linker-generated import dispatch instructions",
    ".ARM.extab": "ARM exception unwind descriptors",
    ".ARM.exidx": "ARM lookup table for exception unwind descriptors",
    ".gcc_except_table": "x86 exception landing-pad and type tables",
    ".eh_frame": "x86 call-frame unwind instructions",
    ".eh_frame_hdr": "x86 lookup table for call-frame unwind records",
    ".dynamic": "tags used by the dynamic loader",
    ".got": "dynamic loader address slots",
    ".got.plt": "import dispatch address slots",
    ".comment": "toolchain identification",
    ".note.gnu.gold-version": "GNU gold linker version note",
    ".ARM.attributes": "ARM instruction-set and ABI attributes",
    ".shstrtab": "ELF section names",
}

SEMANTIC = {".text", ".rodata", ".data", ".data.rel.ro", ".data.rel.ro.local", ".init_array", ".fini_array"}


@dataclass(frozen=True)
class Span:
    begin: int
    end: int
    kind: str
    detail: str


def file_extents(elf):
    data = elf.data
    header_start, section_start = struct.unpack_from("<II", data, 28)
    header_size, program_size, programs, section_size, sections = struct.unpack_from("<5H", data, 40)
    extents = [Span(0, header_size, "ELF header", ""),
               Span(header_start, header_start + program_size * programs, "program headers", ""),
               Span(section_start, section_start + section_size * sections, "section headers", "")]
    extents += [Span(s.offset, s.offset + s.size, name, "") for name, s in elf.sections.items()
                if s.size and s.kind != 8]
    cursor = 0
    for span in sorted(extents, key=lambda s: s.begin):
        if not cursor <= span.begin < span.end <= len(data):
            raise ValueError(f"Overlapping, empty or invalid file range {span}")
        if cursor < span.begin:
            yield Span(cursor, span.begin, "between sections", "")
        yield span
        cursor = span.end
    if cursor < len(data):
        yield Span(cursor, len(data), "file tail", "")


def symbols_and_relocations(elf):
    sections = list(elf.sections.items())
    dynamic = elf.sections[".dynsym"]
    strings = sections[dynamic.link][1].offset
    names = []
    symbols = []
    for offset in range(dynamic.offset, dynamic.offset + dynamic.size, dynamic.entry_size):
        index, value, size, info, _, section_index = struct.unpack_from("<IIIBBH", elf.data, offset)
        name = elf.c_string(strings + index) if index else ""
        names.append(name)
        kind = info & 15
        if not name or not size or not 0 < section_index < len(sections) or kind not in (1, 2):
            continue
        section_name, section = sections[section_index]
        if section_name not in SEMANTIC:
            continue
        begin = value & ~1 if kind == 2 and elf.machine == 40 else value
        if not section.address <= begin < begin + size <= section.address + section.size:
            raise ValueError(f"Symbol {name} is outside {section_name}")
        symbols.append(Span(begin, begin + size, "ELF function" if kind == 2 else "ELF object", name))

    relocations = []
    for section_name in (".rel.dyn", ".rel.plt"):
        section = elf.sections[section_name]
        entries = range(section.offset, section.offset + section.size, section.entry_size)
        for index, offset in enumerate(entries):
            address, info = struct.unpack_from("<II", elf.data, offset)
            symbol = names[info >> 8] or "library-relative address"
            relocations.append(Span(address, address + 4, "relocation word", f"{section_name}[{index}] {symbol}"))
    return symbols, relocations


def read_evidence(abi, elf, directory):
    source = directory / abi
    digest = hashlib.sha256(elf.data).hexdigest()
    if (source / "sha256.txt").read_text(encoding="ascii").strip().lower() != digest:
        raise ValueError(f"{abi} Ghidra analysis belongs to a different ELF")
    def spans(filename, kind, label):
        rows = read_rows(source / filename)
        if not rows:
            raise ValueError(f"{abi} has no {filename} evidence")
        return [Span(int(row["begin"], 16), int(row["end"], 16), kind, label(row)) for row in rows]

    references = defaultdict(Counter)
    for item in read_rows(source / "references.tsv"):
        references[int(item["target"], 16)][int(item["source"], 16)] += 1
    return (digest, spans("instructions.tsv", "Ghidra instructions", lambda _: ""),
            spans("defined-data.tsv", "Ghidra data", lambda row: row["type"]),
            spans("owners.tsv", "Ghidra function range", lambda row: f"0x{row['entry']} {row['name']}"), references)


def cpp_relro_layout(elf, symbols):
    """Identify Itanium C++ ABI records from their relocations and layout."""
    relro = [elf.sections[name] for name in (".data.rel.ro", ".data.rel.ro.local")]
    rodata = elf.sections[".rodata"]

    def section_for(address, size=4):
        return next((section for section in relro
                     if section.address <= address <= section.address + section.size - size), None)

    def word(address):
        section = section_for(address)
        if section:
            return struct.unpack_from("<I", elf.data, section.offset + address - section.address)[0]
        return None

    layouts = {"17__class_type_infoE": "class", "20__si_class_type_infoE": "single inheritance",
               "21__vmi_class_type_infoE": "multiple inheritance"}
    type_vtables = {symbol.begin + 8: layouts[suffix] for symbol in symbols
                    if (suffix := symbol.detail.removeprefix("_ZTVN10__cxxabiv1")) in layouts
                    and symbol.detail.startswith("_ZTVN10__cxxabiv1")}
    rel = elf.sections[".rel.dyn"]
    relative_kind = 23 if elf.machine == 40 else 8
    relocation_slots = set()
    relative = {}
    for pos in range(rel.offset, rel.offset + rel.size, rel.entry_size):
        address, info = struct.unpack_from("<II", elf.data, pos)
        relocation_slots.add(address)
        if info == relative_kind and (value := word(address)) is not None:
            relative[address] = value

    candidates = {}
    for address, vtable in relative.items():
        layout = type_vtables.get(vtable)
        name_address = relative.get(address + 4, 0)
        if not layout or not rodata.address <= name_address < rodata.address + rodata.size:
            continue
        pos = rodata.offset + name_address - rodata.address
        stop = elf.data.find(b"\0", pos, rodata.offset + rodata.size)
        if stop < 0:
            continue
        raw = elf.data[pos:stop].removeprefix(b"*")
        if not raw or not raw.replace(b"_", b"").isalnum():
            continue
        candidates[address] = (layout, raw.decode("ascii"), name_address, stop - pos + 1)

    spans = []
    descriptors = {}
    bases = {}
    virtual_bases = set()
    for address, (layout, name, name_address, name_size) in candidates.items():
        size = 8
        if layout == "single inheritance":
            if relative.get(address + 8) not in candidates:
                continue
            size = 12
            bases[address] = (relative[address + 8],)
        elif layout == "multiple inheritance":
            flags, count = word(address + 8), word(address + 12)
            if flags is None or flags & ~3 or not count or not section_for(address, 16 + 8 * count):
                continue
            entries = range(address + 16, address + 16 + 8 * count, 8)
            if any(relative.get(entry) not in candidates or word(entry + 4) & 0xfc for entry in entries):
                continue
            size = 16 + 8 * count
            bases[address] = tuple(relative[entry] for entry in entries)
            spans.append(Span(address + 8, address + 16, "C++ RTTI flags and base count",
                              f"{name}: hierarchy flags {flags:#x}, {count} direct bases"))
            for entry in entries:
                offset_flags = word(entry + 4)
                if offset_flags & 1:
                    virtual_bases.add(address)
                signed = offset_flags - (1 << 32) if offset_flags & (1 << 31) else offset_flags
                base_name = candidates[relative[entry]][1]
                spans.append(Span(entry + 4, entry + 8, "C++ RTTI base offset and flags",
                                  f"{name}: {base_name}, offset {signed >> 8}, flags {offset_flags & 3:#x}"))
        if not section_for(address, size):
            continue
        descriptors[address] = name
        spans.append(Span(address, address + size, "C++ RTTI descriptor", f"{layout} {name}"))
        spans.append(Span(name_address, name_address + name_size, "C++ RTTI type name", name))

    vtable_headers = []
    for type_slot, target in relative.items():
        header = type_slot - 4
        if (target not in descriptors or header in relocation_slots or not section_for(header, 12)
                or not elf.has_instruction_bytes(relative.get(type_slot + 4, 0) & ~int(elf.machine == 40))):
            continue
        value = word(header)
        offset = value - (1 << 32) if value & (1 << 31) else value
        if offset <= 0 and offset % 4 == 0:
            vtable_headers.append((header, target, offset))
            spans.append(Span(header, type_slot, "C++ vtable offset-to-top",
                              f"{descriptors[target]}: {offset} from this subobject to the complete object"))
    # A class inherits the need for a virtual-base offset through its base classes.
    pending = set(descriptors) - virtual_bases
    while inherited := {address for address in pending if virtual_bases.intersection(bases.get(address, ()))}:
        virtual_bases.update(inherited)
        pending.difference_update(inherited)
    vtable_headers.sort()
    relro_targets = set(relative.values())
    text = elf.sections[".text"]
    # A virtual thunk loads this adjustment from vptr[-3].
    thunk_prefixes = (b"\x8b\x44\x24\x04\x8b\x08\x03\x41\xf4",) if elf.machine != 40 else (
        b"\x08\xb5\x03\x68\x0c\x3b\x1b\x68\xc0\x18",
        b"\x03\x68\x53\xf8\x0c\x3c\x18\x44",
    )
    for index, (header, target, offset) in enumerate(vtable_headers):
        if offset < 0 and word(header - 4) == (offset & 0xffffffff) and header - 4 not in relocation_slots:
            method = relative[header + 8]
            address = method & ~1 if elf.machine == 40 else method
            start = text.offset + address - text.address
            if (text.address <= address < text.address + text.size and (elf.machine != 40 or method & 1)
                    and any(elf.data.startswith(prefix, start) for prefix in thunk_prefixes)):
                spans.append(Span(header - 4, header, "C++ vtable virtual call offset",
                                  f"{descriptors[target]}: {offset}; thunk at 0x{address:x} reads vptr[-3]"))
        if offset or target not in virtual_bases or header - 4 in relocation_slots:
            continue
        displacement = word(header - 4)
        if not displacement or displacement >= 128 or displacement % 4:
            continue
        for secondary, secondary_type, to_top in vtable_headers[index + 1:index + 5]:
            if secondary_type != target or not to_top or secondary - header >= 128:
                break
            if to_top == -displacement:
                spans.append(Span(header - 4, header, "C++ vtable virtual base offset",
                                  f"{descriptors[target]}: +{displacement}; secondary header at 0x{secondary:x} "
                                  f"has matching offset-to-top {to_top}"))
                # A stream's ostream subobject has its own displacement to the shared virtual base.
                intervening = vtable_headers[index + 1:index + 2]
                if intervening == [(header + 20, target, -8)] and secondary == header + 40:
                    stream_header = intervening[0][0]
                    field = stream_header - 4
                    if (stream_header + 8 in relro_targets and displacement > 8
                            and field not in relocation_slots and word(field) == displacement - 8):
                        spans.append(Span(field, stream_header, "C++ vtable virtual base offset",
                                          f"{descriptors[target]}: +{displacement - 8} from subobject at +8 "
                                          f"to the virtual base; header at 0x{secondary:x}"))
                break
    return spans


def partition(begin, end, layers):
    """Sweep clipped evidence boundaries, producing a file partition without overlap."""
    changes = defaultdict(list)
    changes[begin]
    changes[end]
    for priority, spans in enumerate(layers):
        for span in spans:
            first, last = max(begin, span.begin), min(end, span.end)
            if first < last:
                key = (priority, span.kind, span.detail)
                changes[first].append((key, 1))
                changes[last].append((key, -1))
    active = Counter()
    previous = begin
    for boundary, events in sorted(changes.items()):
        if boundary != previous:
            yield previous, boundary, sorted(active)
        for key, delta in events:
            active[key] += delta
            if not active[key]:
                del active[key]
        previous = boundary


def reviewed_tables(abi, elf, table_manifest):
    spans = []
    for record in table_manifest:
        raw_address = record["address"].get(abi)
        if raw_address is None:
            continue
        section = elf.sections[record["section"]]
        begin = int(raw_address, 16)
        end = begin + record["bytes"]
        if not section.address <= begin < end <= section.address + section.size:
            raise ValueError(f"{abi} table outside its section: {record['name']}")
        start = section.offset + begin - section.address
        digest = record["sha256"]
        if isinstance(digest, dict):
            digest = digest[abi]
        if hashlib.sha256(elf.data[start:start + record["bytes"]]).hexdigest() != digest:
            raise ValueError(f"{abi} unrecognized table contents: {record['name']}")
        detail = f"{record['name']} | {record['use']} | {record['source']}"
        spans.append(Span(begin, end, record.get("kind", "reviewed static table"), detail))
    spans.sort(key=lambda span: span.begin)
    for first, second in zip(spans, spans[1:]):
        if first.end > second.begin:
            raise ValueError(f"{abi} overlapping reviewed data: {first.detail} / {second.detail}")
    return spans


def freetype_module_registry(abi, elf, symbols, relocations):
    section = elf.sections[".data.rel.ro"]
    bias = section.offset - section.address
    start = {"armeabi": 0x231da0, "armeabi-v7a": 0x228da8, "x86": 0x3309a0}[abi]
    modules = ("autofit_module_class", "tt_driver_class", "psnames_module_class", "pshinter_module_class",
               "ft_raster1_renderer_class", "sfnt_module_class", "ft_smooth_renderer_class",
               "ft_smooth_lcd_renderer_class", "ft_smooth_lcdv_renderer_class")
    addresses = {span.detail: span.begin for span in symbols if span.kind == "ELF object"}
    relocated = {span.begin for span in relocations}
    end = start + 4 * (len(modules) + 1)
    words = struct.unpack_from(f"<{len(modules) + 1}I", elf.data, bias + start)
    if (words != (*[addresses[name] for name in modules], 0)
            or not set(range(start, end - 4, 4)) <= relocated or end - 4 in relocated):
        raise ValueError(f"{abi} unexpected FreeType default module registry")
    return Span(start, end, "reviewed static table",
                "FreeType default module registry: nine relocated class pointers followed by a null sentinel")


def freetype_cmap_registry(abi, elf, symbols, relocations, references):
    section = elf.sections[".data.rel.ro"]
    start = {"armeabi": 0x231e40, "armeabi-v7a": 0x228e48, "x86": 0x330a60}[abi]
    reader, reader_size = {"armeabi": (0x1789dc, 394), "armeabi-v7a": (0x1771ac, 396),
                           "x86": (0x205af0, 751)}[abi]
    formats = (0, 2, 4, 6, 8, 10, 12, 13, 14)
    names = {symbol.detail: symbol.begin for symbol in symbols if symbol.kind == "ELF object"}
    expected = tuple(names[f"tt_cmap{number}_class_rec"] for number in formats)
    relocated = {span.begin for span in relocations}
    end = start + 4 * (len(formats) + 1)
    words = struct.unpack_from("<10I", elf.data, section.offset + start - section.address)
    if (words != (*expected, 0) or not set(range(start, end - 4, 4)) <= relocated
            or end - 4 in relocated
            or not any(reader <= source < reader + reader_size for source in references.get(start, ()))):
        raise ValueError(f"{abi} unexpected FreeType character map registry")
    return Span(start, end, "reviewed static table",
                "FreeType tt_cmap_classes: nine relocated format-class pointers and a null sentinel")


def relro_null_terminated_registries(abi, elf, symbols, relocations, references):
    """Check the local pointer registries against their relocated object symbols."""
    section = elf.sections[".data.rel.ro"]
    bias = section.offset - section.address
    addresses = {span.detail: span.begin for span in symbols if span.kind == "ELF object"}
    relocated = {span.begin for span in relocations}
    scripts, protocols = {
        "armeabi": (0x231f84, 0x231fbc),
        "armeabi-v7a": (0x228f8c, 0x228fc4),
        "x86": (0x330c04, 0x330c18),
    }[abi]
    for start, label, names in (
        (scripts, "FreeType af_script_classes",
         ("af_dummy_script_class", "af_latin_script_class", "af_cjk_script_class", "af_indic_script_class")),
        (protocols, "libcurl protocols registry",
         ("Curl_handler_http", "Curl_handler_dict", "Curl_handler_file", "Curl_handler_gopher")),
    ):
        terminator = start + 4 * len(names)
        words = struct.unpack_from("<5I", elf.data, bias + start)
        if (words != (*[addresses[name] for name in names], 0)
                or not set(range(start, terminator, 4)) <= relocated or terminator in relocated):
            raise ValueError(f"{abi} unexpected {label} at {start:#x}")
        yield Span(start, terminator + 4, "reviewed static table",
                   f"{label}: four relocated object pointers and a null sentinel")
    if abi == "x86":
        begin = protocols + 20
        end = addresses["Curl_handler_http"]
        if (end == (begin + 31) & -32 and not any(elf.data[bias + begin:bias + end])
                and not any(address in references or address in relocated for address in range(begin, end))):
            yield Span(begin, end, "ELF object alignment",
                       "Zero fill between the null terminator and the aligned Curl_handler_http object")


def freetype_resource_fork_rules(abi, elf, relocations, recovery):
    start = {"armeabi": 0x22ce84, "armeabi-v7a": 0x223e8c, "x86": 0x32b6c0}[abi]
    section = elf.sections[".data.rel.ro.local"]
    bias = section.offset - section.address
    column = ABIS.index(abi) + 1
    rules = (0x1efc80, 0x1efc50, 0x1f1270, 0x1f0690, 0x1f05f0, 0x1f05a0, 0x1f0550, 0x1f11f0, 0x1f1170)
    relocated = {span.begin for span in relocations}
    for index, x86_entry in enumerate(rules):
        slot = start + 8 * index
        target, rule = struct.unpack_from("<II", elf.data, bias + slot)
        match = recovery["matched_local_functions"][f"0x{x86_entry:08x}"]
        expected = x86_entry if abi == "x86" else (int(match[column], 16) | 1)
        if target != expected or rule != index or slot not in relocated or slot + 4 in relocated:
            raise ValueError(f"{abi} unexpected FreeType resource fork rule at {slot:#x}")
    return Span(start, start + 8 * len(rules), "reviewed static table",
                "FreeType raccess_guess_table: nine resource-fork lookup callbacks and their rule numbers")


def x86_locale_zone_pointers(elf, relocations):
    data, rodata = (elf.sections[name] for name in (".data", ".rodata"))
    relocated = {span.begin for span in relocations}
    names = ("GMT", "HST", "AKST", "PST", "MST", "CST", "EST", "AST", "NST", "CET", "IST", "EET", "CST", "JST")
    for start, encoding, terminator in ((0x334220, "utf-32-le", b"\0" * 4), (0x334260, "ascii", b"\0")):
        for index, name in enumerate(names):
            slot = start + index * 4
            target, = struct.unpack_from("<I", elf.data, data.offset + slot - data.address)
            expected = name.encode(encoding) + terminator
            offset = rodata.offset + target - rodata.address
            if (slot not in relocated or not rodata.address <= target <= rodata.address + rodata.size - len(expected)
                    or elf.data[offset:offset + len(expected)] != expected):
                raise ValueError(f"Unexpected x86 locale zone pointer at {slot:#x}")
        yield Span(start, start + 4 * len(names), "reviewed static table", f"Classic locale {encoding} time zone pointers")


def demangle_descriptor_strings(abi, elf, table_manifest):
    rodata = elf.sections[".rodata"]
    relocations = elf.sections[".rel.dyn"]
    relative_type = 23 if elf.machine == 40 else 8
    relative = {address for offset in range(relocations.offset, relocations.offset + relocations.size,
                                           relocations.entry_size)
                for address, info in (struct.unpack_from("<II", elf.data, offset),) if info == relative_type}
    layouts = {
        "demangle_operator_descriptors": (16, {0: "operator code", 4: "operator spelling"}),
        "demangle_builtin_type_descriptors": (20, {0: "built-in type name", 8: "Java-style type name"}),
        "demangle_standard_substitutions": (28, {4: "short substitution", 12: "verbose substitution",
                                                 20: "constructor or destructor name"}),
    }
    strings = defaultdict(set)
    for record in table_manifest:
        if record["name"] not in layouts or abi not in record["address"]:
            continue
        stride, fields = layouts[record["name"]]
        start = int(record["address"][abi], 16)
        section = elf.sections[record["section"]]
        for entry in range(start, start + record["bytes"], stride):
            for field, label in fields.items():
                slot = entry + field
                address, = struct.unpack_from("<I", elf.data, section.offset + slot - section.address)
                if not address and slot not in relative:
                    continue
                if slot not in relative or not rodata.address <= address < rodata.address + rodata.size:
                    raise ValueError(f"{abi} invalid demangler string relocation at {slot:#x}")
                offset = rodata.offset + address - rodata.address
                end = elf.data.index(0, offset, rodata.offset + rodata.size)
                spelling = elf.data[offset:end].decode("ascii")
                strings[address, address + end - offset + 1].add(f"{label} {spelling!r} at {slot:#x}")
    return [Span(begin, end, "reviewed static table", "Demangler string: " + "; ".join(sorted(labels)))
            for (begin, end), labels in sorted(strings.items())]


def byte_order_probes(elf, references, targets):
    text, rodata = (elf.sections[name] for name in (".text", ".rodata"))
    arm = elf.machine == 40
    if arm:
        from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
        decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    else:
        got = elf.sections[".got.plt"].address
    for address in targets[bisect_left(targets, rodata.address):bisect_left(targets, rodata.address + rodata.size)]:
        if address % 4 or address + 4 > rodata.address + rodata.size:
            continue
        offset = rodata.offset + address - rodata.address
        if elf.data[offset:offset + 4] != b"\xef\xbe\xad\xde":
            continue
        for source in sorted(references[address]):
            if not text.address <= source <= text.address + text.size - 24:
                continue
            offset = text.offset + source - text.address
            code = elf.data[offset:offset + 24]
            if arm:
                insns = list(decoder.disasm(code, source, 9))
                if not insns or insns[0].mnemonic != "ldrb":
                    continue
                register = insns[0].op_str.split(",", 1)[0]
                operations = [(insn.mnemonic, insn.op_str) for insn in insns[1:]]
                compare = ("cmp", f"{register}, #0xef")
                if compare not in operations or not any(
                    operation in (("cmp", f"{register}, #0xde"), ("subs", f"{register}, #0xde"))
                    for operation in operations[operations.index(compare) + 1:]
                ):
                    continue
                yield Span(address, address + 4, "reviewed static table",
                           f"Byte order probe 0xdeadbeef; Thumb byte load and comparisons at 0x{source:x}")
                break
            load = b"\x0f\xb6\x83" + struct.pack("<i", address - got)
            if code.startswith(b"\x0f\xb6\x81" + struct.pack("<i", address - got)) and source >= text.address + 11:
                # A leaf initializer can use ECX as its GOT base instead of EBX.
                prefix = elf.data[offset - 11:offset]
                if prefix[0] == 0xe8 and prefix[5:7] == b"\x81\xc1":
                    return_pc = source - 6
                    thunk = return_pc + struct.unpack_from("<i", prefix, 1)[0]
                    thunk_offset = text.offset + thunk - text.address
                    if (text.address <= thunk <= text.address + text.size - 4
                            and elf.data[thunk_offset:thunk_offset + 4] == b"\x8b\x0c\x24\xc3"
                            and return_pc + struct.unpack_from("<i", prefix, 7)[0] == got):
                        load = b"\x0f\xb6\x81" + struct.pack("<i", address - got)
            if not code.startswith(load + b"\x3c\xef"):
                continue
            after_compare = code[9:]
            if after_compare.startswith(b"\x74"):
                second_compare = after_compare[2:].removeprefix(b"\x31\xd2")
            elif after_compare.startswith(b"\x0f\x84"):
                second_compare = after_compare[6:]
            else:
                continue
            if second_compare.startswith(b"\x3c\xde\x0f\x95"):
                yield Span(address, address + 4, "reviewed static table",
                           f"Byte order probe 0xdeadbeef; first byte compared with 0xef and 0xde at 0x{source:x}")
                break


def lifecycle_slots(elf, section_name):
    section, rel = (elf.sections[name] for name in (section_name, ".rel.dyn"))
    offsets = range(rel.offset, rel.offset + rel.size, rel.entry_size)
    relocations = dict(struct.unpack_from("<II", elf.data, offset) for offset in offsets)
    text = elf.sections[".text"]
    for offset in range(0, section.size, 4):
        location = section.address + offset
        word, = struct.unpack_from("<I", elf.data, section.offset + offset)
        relocation = relocations.get(location)
        if not word:
            if relocation is not None:
                raise ValueError(f"Relocated null slot at 0x{location:x}")
            yield location, 0, "none"
            continue
        is_arm = elf.machine == 40
        thumb = is_arm and word & 1
        entry = word & ~1 if thumb else word
        if relocation != (23 if is_arm else 8) or not text.address <= entry < text.address + text.size:
            raise ValueError(f"Unrecognized lifecycle entry at 0x{location:x}")
        yield location, entry, "Thumb" if thumb else "ARM" if is_arm else "i386"


def audit_lifecycle(elves, recovery, output):
    spans = {abi: [] for abi in ABIS}
    counts = Counter()
    with (output / "lifecycle.tsv").open("w", encoding="utf-8-sig", newline="") as stream:
        writer = csv.writer(stream, delimiter="\t", lineterminator="\n")
        columns = ["section", "index", "use", "recovered_source", "x86_recovery"]
        columns.extend(f"{abi}_{field}" for abi in ABIS for field in ("slot", "target", "isa"))
        writer.writerow(columns)
        for name in (".init_array", ".fini_array"):
            entries = [lifecycle_slots(elves[abi], name) for abi in ABIS]
            for index, group in enumerate(zip(*entries, strict=True)):
                targets = tuple(entry for _, entry, _ in group)
                columns = []
                if targets == (0, 0, 0):
                    use, source, status = "null slot", "", ""
                else:
                    x86 = f"0x{targets[-1]:08x}"
                    local = recovery["matched_local_functions"].get(x86)
                    arm = tuple(int(address, 16) if address else None for address in local[1:3]) if local else ()
                    if arm == targets[:2]:
                        use = local[0]
                        status, source = recovery["functions"][x86][:2]
                    else:
                        use, source, status = "unmatched lifecycle target", "", "pending"
                counts[status or use] += 1
                for abi, (slot, target, isa) in zip(ABIS, group, strict=True):
                    columns.extend((f"0x{slot:08x}", f"0x{target:08x}" if target else "", isa))
                    detail = f"{name}[{index}] {use} | {source}" if target else f"{name}[{index}] {use}"
                    spans[abi].append(Span(slot, slot + 4, "initializer slot", detail))
                writer.writerow((name, index, use, source, status, *columns))
    return spans, dict(counts)


def trace_x86_dispatch(elf, unwind, output, start, dispatch, indirect_jumps, kind, detail, filename,
                       tail_jumps=(), landing_pads=(), noreturn_targets=()):
    from capstone import Cs, CS_ARCH_X86, CS_MODE_32, CS_GRP_CALL, CS_GRP_IRET, CS_GRP_JUMP, CS_GRP_RET
    from capstone.x86 import X86_OP_IMM

    text = elf.sections[".text"]
    end = start + unwind[start][1]
    roots = set(dispatch.values()) | set(landing_pads)
    if any(not start <= pc < end for pc in roots):
        raise ValueError(f"{kind} reaches outside its unwind range")

    decoder = Cs(CS_ARCH_X86, CS_MODE_32)
    decoder.detail = True
    pending = sorted(roots | {start})
    decoded = {}
    indirect = set()
    tails = set()
    terminal_calls = {}
    while pending:
        address = pending.pop()
        while address not in decoded:
            if not start <= address < end:
                raise ValueError(f"{kind}: control-flow edge outside 0x{start:x}–0x{end:x}: 0x{address:x}")
            offset = text.offset + address - text.address
            instruction = next(decoder.disasm(elf.data[offset:offset + min(15, end - address)], address, count=1), None)
            if instruction is None:
                raise ValueError(f"{kind}: cannot decode instruction at 0x{address:x}")
            decoded[address] = instruction.size
            if instruction.group(CS_GRP_RET) or instruction.group(CS_GRP_IRET) or instruction.mnemonic in ("int3", "ud2"):
                break
            if instruction.group(CS_GRP_CALL) and instruction.operands[0].type == X86_OP_IMM:
                target = instruction.operands[0].imm
                if target in noreturn_targets:
                    terminal_calls[address] = target
                    break
            if instruction.group(CS_GRP_JUMP):
                operand = instruction.operands[0]
                if operand.type == X86_OP_IMM:
                    if instruction.mnemonic == "jmp" and (address, operand.imm) in tail_jumps:
                        tails.add((address, operand.imm))
                    else:
                        pending.append(operand.imm)
                else:
                    indirect.add(address)
                if instruction.mnemonic == "jmp":
                    break
            address += instruction.size
    if indirect != indirect_jumps:
        raise ValueError(f"{kind}: unexpected indirect branches: {sorted(indirect ^ indirect_jumps)}")
    if tails != set(tail_jumps):
        raise ValueError(f"{kind}: missing expected tail jumps: {sorted(set(tail_jumps) - tails)}")

    spans = []
    for address, size in sorted(decoded.items()):
        if spans and address < spans[-1][1]:
            raise ValueError(f"{kind}: overlapping x86 instructions")
        if spans and address == spans[-1][1]:
            spans[-1][1] = address + size
        else:
            spans.append([address, address + size])
    evidence = {"entry": hex(start), "unwind_end": hex(end), "decoded_instructions": len(decoded),
                "decoded_bytes": sum(decoded.values()), "dispatch": {key: hex(value) for key, value in dispatch.items()},
                "ranges": [[hex(begin), hex(end)] for begin, end in spans]}
    if tails:
        evidence["tail_jumps"] = {hex(origin): hex(target) for origin, target in sorted(tails)}
    if landing_pads:
        evidence["landing_pads"] = [hex(pc) for pc in sorted(landing_pads)]
    if terminal_calls:
        evidence["terminal_calls"] = {hex(pc): hex(target) for pc, target in sorted(terminal_calls.items())}
    (output / filename).write_text(json.dumps(evidence, indent=2) + "\n", encoding="utf-8")
    return [Span(begin, end, kind, detail) for begin, end in spans]


def x86_got_targets(elf, address, count):
    rodata = elf.sections[".rodata"]
    got = elf.sections[".got.plt"].address
    offset = rodata.offset + address - rodata.address
    return (got + delta for delta in struct.unpack_from(f"<{count}i", elf.data, offset))


def trace_svg_dispatch(elf, unwind, output):
    dispatch = dict(zip(map(chr, range(ord("C"), ord("v") + 1)),
                        x86_got_targets(elf, 0x2afc80, 52), strict=True))
    commands = "CHLMQSTV"
    recognized = {key for key, target in dispatch.items() if target != dispatch["D"]}
    if recognized != set(commands + commands.lower()) or any(dispatch[key] != dispatch[key.lower()] for key in commands):
        raise ValueError("Unrecognized SVG dispatch table")
    return trace_x86_dispatch(elf, unwind, output, 0x90f90, dispatch, {0x911e3}, "decoded SVG dispatch branch",
                              "0x90f90 | cpp/level_svg.cpp parseSvgPathCommands", "svg-dispatch-evidence.json")


def trace_format_dispatch(elf, unwind, output):
    tables = ((0x2c8a00, 10), (0x2c8a28, 8), (0x2c8a48, 91), (0x2c8bb4, 52), (0x2c8c84, 91))
    jumps = {0x235532, 0x235741, 0x235875, 0x235894, 0x2358bb}
    return trace_x86_tables(elf, unwind, output, 0x235460, tables, jumps, "format",
                            "cpp/legacy_curl_format_engine.cpp")


def trace_particle_dispatch(elf, unwind, output):
    return trace_x86_tables(elf, unwind, output, 0x85a90, ((0x2aa834, 6),), {0x85b45}, "particle",
                            "cpp/particle_assets.cpp parseParticleMetadata")


def trace_demangle_dispatch(elf, unwind, output):
    return (
        trace_x86_tables(elf, unwind, output, 0x2a18b0, ((0x2cb2e0, 76), (0x2cb410, 7)),
                         {0x2a18e7, 0x2a4d65}, "demangle", "cpp/legacy_demangle.cpp printLegacyDemangleNode")
        + trace_x86_tables(elf, unwind, output, 0x29e990, ((0x2cabf0, 76),), {0x29e9b3},
                           "demangle-make-comp", "libiberty d_make_comp")
        + trace_x86_tables(elf, unwind, output, 0x29f2b0, ((0x2cad20, 75),), {0x29f2d7},
                           "demangle-find-pack", "libiberty d_find_pack")
        + trace_x86_tables(elf, unwind, output, 0x29f660, ((0x2cae4c, 15),), {0x29f692},
                           "demangle-name", "libiberty d_name")
        + trace_x86_tables(elf, unwind, output, 0x29faf0, ((0x2cae88, 75), (0x2cafb4, 49)),
                           {0x29fb2c, 0x29fd89}, "demangle-type", "libiberty cplus_demangle_type")
        + trace_x86_tables(elf, unwind, output, 0x2a04b0, ((0x2cb078, 52), (0x2cb148, 50), (0x2cb210, 52)),
                           {0x2a0600, 0x2a0633, 0x2a0665}, "demangle-encoding", "libiberty d_encoding")
        + trace_x86_tables(elf, unwind, output, 0x2a5620, ((0x2cb42c, 43),), {0x2a5655},
                           "demangle-print-mod", "libiberty d_print_mod", ((0x2a5bf0, 0x2a18b0),))
    )


def trace_dwarf_dispatch(elf, unwind, output):
    return (
        trace_x86_tables(elf, unwind, output, 0x2a78f6, ((0x2cb4d8, 13),), {0x2a7996},
                         "dwarf-pointer", "readLegacyDwarfEncodedPointer32")
        + trace_x86_tables(elf, unwind, output, 0x2a79fa, ((0x2cb50c, 48),), {0x2a7ae6},
                           "dwarf-cfi", "cpp/legacy_dwarf_cfi.cpp executeLegacyDwarfCfi")
        + trace_x86_tables(elf, unwind, output, 0x2a8148, ((0x2cb5cc, 21),), {0x2a8621},
                           "dwarf-expression", "cpp/legacy_dwarf_cfi.cpp evaluateLegacyDwarfExpression")
        + trace_x86_tables(elf, unwind, output, 0x2a86f6, ((0x2cb620, 5),), {0x2a882f},
                           "dwarf-register-rule", "cpp/legacy_dwarf_cfi.cpp applyLegacyDwarfFrameState")
        + trace_x86_tables(elf, unwind, output, 0x2a9337, ((0x2cb634, 13),), {0x2a937b},
                           "dwarf-pointer-from-base", "readLegacyDwarfEncodedPointerFromBase32")
    )


def trace_truetype_dispatch(elf, unwind, output):
    return trace_x86_tables(elf, unwind, output, 0x2108d0, ((0x2c7580, 8), (0x2c75a0, 144)),
                            {0x210947, 0x210a30}, "truetype", "cpp/freetype.cmake TT_RunIns")


def trace_time_dispatch(elf, unwind, output):
    source = "cpp/level_definition.cpp extractLegacyTimePattern"
    return (
        trace_x86_tables(elf, unwind, output, 0x265730, ((0x2c9afc, 57),), {0x265857}, "time-narrow", source)
        + trace_x86_tables(elf, unwind, output, 0x281e40, ((0x2ca3b0, 57),), {0x281fed}, "time-wide", source)
    )


def trace_money_dispatch(elf, unwind, output):
    specs = (
        (0x2665a0, 0x2c9be0, 0x2666af, "money-narrow-international"),
        (0x267280, 0x2c9bf4, 0x26738f, "money-narrow-national"),
        (0x282b90, 0x2ca494, 0x282c9f, "money-wide-national"),
        (0x283910, 0x2ca4a8, 0x283a1f, "money-wide-international"),
    )
    pads = {start: set() for start, _, _, _ in specs}
    for entry, _, _, _, target, _ in x86_landing_pads(elf, unwind):
        if entry in pads:
            pads[entry].add(target)
    return [span for start, table, jump, name in specs
            for span in trace_x86_tables(elf, unwind, output, start, ((table, 5),), {jump}, name,
                                         "cpp/level_definition.cpp extractLegacyMoney", landing_pads=pads[start])]


def trace_library_dispatch(elf, unwind, output):
    specs = (
        (0x21b2c0, ((0x2c8350, 7),), {0x21b3a9}, "ft-bitmap-convert", "FreeType FT_Bitmap_Convert"),
        (0x21b8d0, ((0x2c836c, 7), (0x2c8388, 7)), {0x21b97b, 0x21bb23},
         "ft-bitmap-embolden", "FreeType FT_Bitmap_Embolden"),
        (0x2280d0, ((0x2c85a0, 17),), {0x2284ac}, "png-background", "cpp/texture_png.cpp png_do_background"),
        (0x230000, ((0x2c86c0, 5),), {0x23002d}, "png-filter", "cpp/texture_png.cpp png_read_filter_row"),
        (0x238740, ((0x2c8e90, 17),), {0x238932}, "curl-multi", "libcurl multi_runsingle"),
        (0x254e10, ((0x2c9704, 20),), {0x254eab}, "curl-formadd", "libcurl curl_formadd"),
        (0x23caa0, ((0x2c8f38, 89),), {0x23cac1}, "curl-error", "libcurl curl_easy_strerror"),
        (0x176a40, ((0x2b7224, 73),), {0x176a69}, "game-error", "sys::network::CURLManager::decodeCURLCode"),
        (0x249740, ((0x2c9128, 82),), {0x2497b6}, "curl-escape", "cpp/legacy_curl_escape.cpp curl_easy_escape"),
    )
    return [span for start, tables, jumps, name, source in specs
            for span in trace_x86_tables(elf, unwind, output, start, tables, jumps, name, source)]


def trace_secondary_x86_dispatch(elf, unwind, output):
    specs = (
        (0x23a3c0, 0x2c8edc, 9, 0x23a3e8, "progress", "libcurl Curl_pgrsTime"),
        (0x24f1e0, 0x2c9270, 12, 0x24f246, "chunk", "libcurl Curl_httpchunk_read"),
        (0x1f1710, 0x2b7d14, 22, 0x1f176f, "ft-stream-fields", "FreeType FT_Stream_ReadFields"),
        (0x207dd0, 0x2c728c, 6, 0x20817f, "ft-sbit-strike", "FreeType tt_face_load_eblc"),
        (0x22b1c0, 0x2c85e4, 17, 0x22b51a, "png-init-transform", "libpng png_init_read_transformations"),
        (0x224340, 0x2c8584, 7, 0x22467f, "png-read-row", "libpng png_read_row"),
        (0x2200f0, 0x2c83cc, 6, 0x22013c, "zip-entry-source", "cpp/legacy_zip.cpp ZIP entry source callback"),
        (0x27e2b0, 0x2ca388, 5, 0x27e5fc, "money-put-wide-international", "std::money_put"),
        (0x27ea80, 0x2ca39c, 5, 0x27edcc, "money-put-wide-national", "std::money_put"),
        (0x261b30, 0x2c9ad4, 5, 0x261e42, "money-put-narrow-international", "std::money_put"),
        (0x2622a0, 0x2c9ae8, 5, 0x2625b2, "money-put-narrow-national", "std::money_put"),
        (0x21ed60, 0x2c83a4, 8, 0x21ede8, "zip-fread", "libzip zip_fread"),
        (0x2528f0, 0x2c9650, 26, 0x252913, "date-toupper", "libcurl Curl_raw_toupper"),
        (0x2371a0, 0x2c8e68, 10, 0x2371eb, "multi-internal", "libcurl multi state dispatch"),
        (0x19b0c0, 0x2b7648, 7, 0x19b843, "image-create", "cpp/texture_image.cpp ResourceImage::Create"),
        (0x23c2b0, 0x2c8f18, 6, 0x23c2f4, "share-option", "libcurl curl_share_setopt"),
        (0x2009e0, 0x2c715c, 6, 0x200a74, "ft-sbit-range", "FreeType embedded bitmap range lookup"),
        (0x247640, 0x2c910c, 7, 0x247792, "cookie-add", "libcurl Curl_cookie_add"),
        (0x257050, 0x2c97a8, 13, 0x25708a, "lsda-pointer", "cpp/legacy_unwind.cpp encoded pointer reader"),
        (0x1acd40, 0x2b7804, 13, 0x1acf10, "startup-update", "cpp/daily_puzzle.cpp updateFirebugStartup"),
        (0x2008d0, 0x2c7140, 7, 0x2008f2, "sfnt-table", "FreeType get_sfnt_table"),
        (0x23cd40, 0x2c909c, 8, 0x23cd60, "curl-multi-error", "libcurl curl_multi_strerror"),
        (0x1ecf20, 0x2b7d00, 5, 0x1ecf5f, "ft-request-metrics", "FreeType FT_Request_Metrics"),
        (0x22cab0, 0x2c86a4, 7, 0x22cbd4, "png-ihdr", "libpng png_handle_IHDR"),
        (0x101390, 0x2b5858, 7, 0x1013ad, "localization-language-name", "cpp/menu_localization.cpp languageName"),
        (0x277180, 0x2ca2f0, 7, 0x2771aa, "locale-category", "cpp/level_definition.cpp normalizeLegacyLocaleCategory"),
        (0x23cdb0, 0x2c90bc, 5, 0x23cdcd, "curl-share-error", "libcurl curl_share_strerror"),
        (0x2088c0, 0x2c7548, 8, 0x208930, "ft-gray-span", "FreeType gray_render_span"),
    )
    pads = {start: set() for start, *_ in specs}
    for entry, _, _, _, target, _ in x86_landing_pads(elf, unwind):
        if entry in pads:
            pads[entry].add(target)
    # Stack-check failure, the string exception helper, and _Unwind_Resume.
    noreturn_targets = {0x853c0, 0x291ca0, 0x291d50, 0x2a8ec1}
    tails = {0x1ecf20: ((0x1ed038, 0x1ec3b0),)}
    return [span for start, table, count, jump, name, source in specs
            for span in trace_x86_tables(elf, unwind, output, start, ((table, count),), {jump}, name, source,
                                         tail_jumps=tails.get(start, ()), landing_pads=pads[start],
                                         noreturn_targets=noreturn_targets)]


def trace_x86_tables(elf, unwind, output, start, tables, jumps, name, source, tail_jumps=(), landing_pads=(),
                     noreturn_targets=()):
    dispatch = {f"0x{address:x}[{index}]": target for address, count in tables
                for index, target in enumerate(x86_got_targets(elf, address, count))}
    detail = f"0x{start:x} | {source}"
    code = trace_x86_dispatch(elf, unwind, output, start, dispatch, jumps, f"decoded {name} dispatch branch",
                              detail, f"{name}-dispatch-evidence.json", tail_jumps, landing_pads, noreturn_targets)
    return code + x86_alignment_gaps(elf, start, start + unwind[start][1], code, detail)


def x86_alignment_gaps(elf, start, end, code, detail):
    from capstone import Cs, CS_ARCH_X86, CS_MODE_32

    decoder = Cs(CS_ARCH_X86, CS_MODE_32)
    text = elf.sections[".text"]
    alignment_ops = {("nop", ""), ("lea", "esi, [esi]"), ("lea", "edi, [edi]")}
    padding = []
    previous = start
    for begin, stop in [(span.begin, span.end) for span in code] + [(end, end)]:
        if previous < begin:
            offset = text.offset + previous - text.address
            insns = list(decoder.disasm(elf.data[offset:offset + begin - previous], previous))
            if (sum(insn.size for insn in insns) != begin - previous
                    or any((insn.mnemonic, insn.op_str) not in alignment_ops for insn in insns)):
                raise ValueError(f"{detail}: unexpected function gap at 0x{previous:x}")
            padding.append(Span(previous, begin, "x86 alignment", detail))
        previous = stop
    return padding


def x86_function_alignment(elf, unwind, targets, occupied, instructions):
    from capstone import Cs, CS_ARCH_X86, CS_MODE_32

    decoder = Cs(CS_ARCH_X86, CS_MODE_32)
    text = elf.sections[".text"]
    operations = {("nop", ""), ("lea", "esi, [esi]"), ("lea", "edi, [edi]"), ("mov", "esi, esi")}
    entries = sorted(unwind.items())
    code = sorted(instructions, key=lambda span: span.begin)
    code_starts = [span.begin for span in code]
    protected = sorted(occupied, key=lambda span: span.begin)
    starts = [span.begin for span in protected]
    furthest = []
    for span in protected:
        furthest.append(max(span.end, furthest[-1] if furthest else 0))
    def nop_prefix(data, begin):
        insns = list(decoder.disasm(data, begin))
        return (sum(insn.size for insn in insns) == len(data)
                and all((insn.mnemonic, insn.op_str) in operations for insn in insns))

    skip_nops = b"\xeb\x0d" + b"\x90" * 13
    for (previous, (_, size)), (entry, _) in zip(entries, entries[1:]):
        begin = previous + size
        length = entry - begin
        if not size or not 0 < length < 32:
            continue
        target_index = bisect_left(targets, begin)
        referenced = target_index < len(targets) and targets[target_index] < entry
        index = bisect_left(starts, entry) - 1
        if index >= 0 and furthest[index] > begin:
            continue
        code_index = bisect_left(code_starts, entry) - 1
        already_decoded = code_index >= 0 and code[code_index].end > begin
        offset = text.offset + begin - text.address
        data = elf.data[offset:offset + length]
        if entry % 16:
            if not already_decoded and not referenced and length == 1 and entry % 2 == 0 and data == b"\0":
                yield Span(begin, entry, "x86 alignment",
                           f"zero fill between FDE 0x{previous:x} and 2-byte aligned function 0x{entry:x}")
            continue
        detail = f"between FDE 0x{previous:x} and 16-byte aligned function 0x{entry:x}"
        # A zero suffix may follow a NOP instruction whose encoding itself ends in zeros.
        # Try whole-instruction prefix boundaries rather than stripping zeros.
        first_zero_suffix = len(data.rstrip(b"\0"))
        for stop in range(length, first_zero_suffix - 1, -1):
            prefix = data[:stop]
            skip = prefix.find(skip_nops)
            if skip < 0:
                valid = nop_prefix(prefix, begin)
            else:
                after = skip + len(skip_nops)
                destination = begin + after
                valid = (destination % 16 == 0 or (destination == entry - 1 and data[-1:] == b"\0")) and (
                    nop_prefix(prefix[:skip], begin) and nop_prefix(prefix[after:], destination))
            if valid:
                if already_decoded and (referenced or skip >= 0 or stop < length):
                    break
                parts = [detail]
                if skip >= 0:
                    parts.append("short jump skips thirteen NOPs")
                if stop < length:
                    parts.append(f"{length - stop} trailing zero fill bytes")
                if referenced:
                    if stop:
                        yield Span(begin, begin + stop, "decoded x86 alignment sequence with reference",
                                   " | ".join(parts[:1 + (skip >= 0)]))
                    suffix_index = bisect_left(targets, begin + stop)
                    if stop < length and (suffix_index == len(targets) or targets[suffix_index] >= entry):
                        yield Span(begin + stop, entry, "x86 alignment", " | ".join(parts))
                else:
                    yield Span(begin, entry, "x86 alignment", " | ".join(parts))
                break


def x86_block_alignment(elf, unwind, references, targets, instructions, occupied):
    """Identify GCC alignment between code runs in the same unwind interval."""
    from capstone import Cs, CS_ARCH_X86, CS_MODE_32

    decoder = Cs(CS_ARCH_X86, CS_MODE_32)
    text = elf.sections[".text"]
    bias = text.offset - text.address
    entries = sorted(unwind)
    fills = tuple(map(bytes.fromhex, ("90", "6690", "8d7600", "8d742600", "908d742600",
                                      "8db600000000", "8db42600000000")))
    parts = list(partition(text.address, text.address + text.size, (instructions, occupied)))
    for previous, (begin, end, evidence), following in zip(parts, parts[1:], parts[2:]):
        if evidence or end % 8 or not 0 < end - begin <= 15:
            continue
        if not any(tag[0] == 0 for tag in previous[2]) or not any(tag[0] == 0 for tag in following[2]):
            continue
        index = bisect_right(entries, begin) - 1
        if index < 0:
            continue
        entry = entries[index]
        if end >= entry + unwind[entry][1]:
            continue
        target_index = bisect_left(targets, begin)
        referenced = target_index < len(targets) and targets[target_index] < end
        raw = elf.data[bias + begin:bias + end]
        detail = f"before 8-byte aligned code at 0x{end:x} in FDE 0x{entry:x}"
        if referenced:
            instructions_in_gap = list(decoder.disasm(raw, begin))
            if (sum(insn.size for insn in instructions_in_gap) == len(raw)
                    and all(insn.mnemonic == "nop" or (insn.mnemonic, insn.op_str) in {
                        ("lea", "esi, [esi]"), ("lea", "edi, [edi]"), ("mov", "esi, esi")
                    } for insn in instructions_in_gap)):
                yield Span(begin, end, "decoded x86 alignment sequence with reference", detail)
        elif end - begin <= 7 and raw == fills[end - begin - 1]:
            yield Span(begin, end, "x86 alignment", detail)
        elif (end % 16 == 0 and raw == b"\x90" * 13 and elf.data[bias + begin - 2:bias + begin] == b"\xeb\x0d"
              and begin - 2 in references.get(end, ())):
            yield Span(begin, end, "x86 alignment", f"{detail} | short jump skips thirteen NOPs")


def x86_unlock_map_padding(abi, elf, unwind, references, occupied):
    begin, end = 0x17027a, 0x170280
    # doTouchUp constructs "level_selection", copies the string to [esp+0x2c],
    # and passes that string's representation to the release routine.
    verify_local_code(abi, elf, 0x170318,
                      "sha256:151:f94a5d7d88ca08f0a95fe02d799ee90b94369dd3618b117f3c10a634e23b0ac0")
    verify_local_code(abi, elf, 0x2950f0,
                      "sha256:99:ab89b95324bb1ede82fe19b2b37ad9dc09703c82cdce0080178e2195cc668212")
    rodata = elf.sections[".rodata"]
    string = elf.sections[".got.plt"].address - 0x8868a
    if not rodata.address <= string < rodata.address + rodata.size:
        raise ValueError("Unexpected unlock map string address")
    if elf.c_string(rodata.offset + string - rodata.address) != "level_selection":
        raise ValueError("Unexpected unlock map string literal")
    verify_local_code(abi, elf, begin, "000000000000")
    if (0x16fe60 + unwind[0x16fe60][1] != 0x17026b or end not in unwind
            or any(span.begin < end and begin < span.end for span in occupied)):
        raise ValueError("Unexpected unlock map padding boundaries")
    sources = {(target, source) for target in range(begin, end) for source in references.get(target, ())}
    if sources - {(0x17027c, 0x1703a0)}:
        raise ValueError("New reference to unlock map function padding")
    return Span(begin, end, "x86 alignment",
                "zero fill before 0x170280; 0x1703a0 stores the copied string representation on the stack")


def audit_x86_landing_pads(elf, unwind, instructions, defined, recovered, output):
    from capstone import Cs, CS_ARCH_X86, CS_MODE_32, CS_GRP_CALL, CS_GRP_IRET, CS_GRP_JUMP, CS_GRP_RET
    from capstone.x86 import X86_OP_IMM

    pads = list(x86_landing_pads(elf, unwind))
    path = output / "x86-landing-pads.tsv"
    with path.open("w", encoding="utf-8-sig", newline="") as stream:
        writer = csv.writer(stream, delimiter="\t", lineterminator="\n")
        writer.writerow(("function", "lsda", "call_begin", "call_end_exclusive", "landing_pad", "action"))
        for entry, lsda, begin, end, target, action in pads:
            writer.writerow((*map(hex, (entry, lsda, begin, end, target)), action))

    text = elf.sections[".text"]
    contents = memoryview(elf.data)[text.offset:text.offset + text.size]
    unavailable = bytearray(text.size)
    for span in (*defined, *recovered):
        begin = max(span.begin - text.address, 0)
        end = min(span.end - text.address, text.size)
        if begin < end:
            unavailable[begin:end] = b"\1" * (end - begin)
    decoder = Cs(CS_ARCH_X86, CS_MODE_32)
    decoder.detail = True
    known_starts = [span.begin for span in instructions]
    pending = sorted({(entry, target) for entry, _, _, _, target, _ in pads})
    found = []
    while pending:
        entry, address = pending.pop()
        end = entry + unwind[entry][1]
        first = address
        while entry <= address < end:
            offset = address - text.address
            if unavailable[offset]:
                break
            instruction = next(decoder.disasm(contents[offset:offset + min(15, end - address)], address, 1), None)
            if instruction is None or any(unavailable[offset:offset + instruction.size]):
                break
            unavailable[offset:offset + instruction.size] = b"\1" * instruction.size
            address += instruction.size
            if instruction.group(CS_GRP_RET) or instruction.group(CS_GRP_IRET) or instruction.mnemonic in ("int3", "ud2"):
                break
            if instruction.group(CS_GRP_CALL):
                index = bisect_left(known_starts, instruction.address + 1) - 1
                if index < 0 or address >= instructions[index].end:
                    break
            if instruction.group(CS_GRP_JUMP):
                operand = instruction.operands[0]
                if operand.type == X86_OP_IMM:
                    pending.append((entry, operand.imm))
                if instruction.mnemonic == "jmp" or operand.type != X86_OP_IMM:
                    break
        if entry <= first < address <= end:
            found.append(Span(first, address, "decoded x86 landing-pad branch", f"0x{entry:x} | {unwind[entry][0]}"))
    return found


def audit_arm_control_flow(abi, elf, unwind, references, instructions, defined, recovery, output):
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM, CS_MODE_THUMB

    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    arm_decoder = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    arm_decoder.detail = True
    tables = list(thumb_switches(elf, unwind, references, instructions, decoder))
    if abi == "armeabi-v7a":
        tables.extend(thumb_table_branches(elf, unwind, instructions, decoder))
    tables.sort(key=lambda table: table.begin)
    for first, second in zip(tables, tables[1:]):
        if first.end > second.begin:
            raise ValueError(f"{abi} overlapping Thumb switch tables at 0x{first.begin:x} and 0x{second.begin:x}")
    cross_abi = {}
    address_index = ABIS.index(abi) + 1
    for x86_entry, match in recovery["matched_local_functions"].items():
        record = recovery["functions"].get(x86_entry)
        if record and match[address_index]:
            cross_abi[int(match[address_index], 16)] = f"{match[0]} | {x86_entry} {record[1]}"
    symbols = defaultdict(list)
    for name, function in elf.functions.items():
        if function.address in unwind:
            symbols[function.address].append(name)
    owners = {entry: " | ".join(sorted(names)) for entry, names in symbols.items()}
    owners.update(cross_abi)

    path = output / f"{abi}-thumb-switches.tsv"
    with path.open("w", encoding="utf-8-sig", newline="") as stream:
        writer = csv.writer(stream, delimiter="\t", lineterminator="\n")
        writer.writerow(("call", "guard", "table_begin", "table_end_exclusive", "dispatch", "unwind_entry",
                         "unwind_record", "entry_symbol_or_recovery", "case_targets"))
        for table in tables:
            owner = table.unwind_entry
            writer.writerow((hex(table.call), hex(table.guard), hex(table.begin), hex(table.end),
                             table.dispatch, hex(owner), unwind[owner][0],
                             owners.get(owner, ""), " ".join(map(hex, table.targets))))
    roots = ((table.unwind_entry, target) for table in tables for target in table.targets)
    code = trace_arm_targets(elf, unwind, roots, tables, instructions, defined, decoder)
    local_entries, boundaries = arm_entry_evidence(abi, elf, unwind, recovery)
    symbol_bounds = {"Thumb": {}, "ARM": {}}
    for function in elf.functions.values():
        if function.isa in symbol_bounds and function.size and function.address in unwind:
            end = function.address + function.size
            bounds = symbol_bounds[function.isa]
            bounds[function.address] = max(end, bounds.get(function.address, 0))
    text = elf.sections[".text"]
    starts = sorted(boundaries | {text.address + text.size})
    code_spans = [Span(begin, end, "decoded Thumb switch branch",
                       f"0x{owner:x} | {unwind[owner][0]} | {owners.get(owner, 'local unwind entry')}")
                  for begin, end, owner in code]
    occupied = [*defined, *code_spans]
    cleanup_spans = []
    local_code = []
    thumb_exception_roots = set()
    # ARM-mode library routines can continue past verified returning direct calls.
    returning_arm = {function.address for name, function in elf.functions.items()
                     if name in {"Curl_raw_nequal", "Curl_infof", "Curl_failf", "Curl_sendf", "Curl_setup_transfer"}}
    plt = elf.sections[".plt"]
    returning_arm.update(address for address in range(plt.address + 20, plt.address + plt.size, 12)
                         if arm_plt_import(elf, address) in {"strchr", "free"})
    helper = recovery["matched_local_functions"]["0x00249200"]
    helper_entry = int(helper[ABIS.index(abi) + 1], 16)
    if helper_entry in local_entries["ARM"]:
        returning_arm.add(helper_entry)
    for isa, disassembler, alignment in (("Thumb", decoder, 2), ("ARM", arm_decoder, 4)):
        exported = symbol_bounds[isa]
        local = local_entries[isa]
        entries = {entry: starts[bisect_right(starts, entry)] for entry in local if entry in unwind}
        entries.update(exported)
        pads = list(arm_landing_pads(elf, entries, alignment))
        if isa == "Thumb":
            thumb_exception_roots.update((entry, target) for entry, _, _, _, target, _ in pads if entry in local)
        path = output / f"{abi}-{isa.lower()}-landing-pads.tsv"
        with path.open("w", encoding="utf-8-sig", newline="") as stream:
            writer = csv.writer(stream, delimiter="\t", lineterminator="\n")
            writer.writerow(("function", "lsda", "call_begin", "call_end_exclusive", "landing_pad", "action",
                             "entry_source", "symbol"))
            for entry, lsda, begin, end, target, action in pads:
                source = "ELF symbol" if entry in exported else "verified local entry"
                symbol = owners.get(entry, local.get(entry, ""))
                writer.writerow((*map(hex, (entry, lsda, begin, end, target)), action, source, symbol))
        roots = ((entry, target) for entry, _, _, _, target, _ in pads)
        cleanups = trace_arm_targets(elf, unwind, roots, tables, instructions, occupied, disassembler, entries, alignment)
        new_cleanups = [
            Span(begin, end, f"decoded {isa} landing-pad branch",
                 f"0x{entry:x} | {unwind[entry][0]} | {owners.get(entry, local.get(entry, 'local unwind entry'))}")
            for begin, end, entry in cleanups
        ]
        cleanup_spans.extend(new_cleanups)
        occupied.extend(new_cleanups)
        new_code = trace_arm_targets(elf, boundaries, ((entry, entry) for entry in local),
                                     tables, instructions, occupied, disassembler, alignment=alignment,
                                     returning_calls=returning_arm if isa == "ARM" else ())
        new_spans = [Span(begin, end, f"decoded {isa} local entry", f"0x{entry:x} | {local[entry]}")
                     for begin, end, entry in new_code]
        local_code.extend(new_spans)
        occupied.extend(new_spans)
    return (
        [Span(table.begin, table.end, "Thumb switch table",
              f"0x{table.call:x} {table.dispatch}; bounds checked at 0x{table.guard:x}")
         for table in tables],
        code_spans,
        cleanup_spans,
        local_code,
        thumb_exception_roots,
        tables,
    )


def arm_message_factory_appenders(abi, elf, unwind):
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_BL, ARM_OP_IMM

    insert_name = "_ZNSt6vectorIPFP7MsgBaseRKSsESaIS5_EE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPS5_S7_EERKS5_"
    insert = elf.functions.get(insert_name)
    if insert is None:
        return
    prefix, suffix = {
        "armeabi": ("00b50a1c8368416883b099420dd0002909d0074a7a4413680b60416801930431416003b000bd0021f9e7", "f8e7"),
        "armeabi-v7a": ("38b50a46856803464168a9420ad039b1064a7a4412680a604468201d586038bd0c46fae7", "38bd"),
    }[abi]
    prefix, suffix = bytes.fromhex(prefix), bytes.fromhex(suffix)
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    text = elf.sections[".text"]
    bias = text.offset - text.address
    for entry in unwind:
        call = entry + len(prefix)
        end = call + 4 + len(suffix)
        if not text.address <= entry < end <= text.address + text.size:
            continue
        if elf.data[bias + entry:bias + call] != prefix or elf.data[bias + call + 4:bias + end] != suffix:
            continue
        insn = next(decoder.disasm(elf.data[bias + call:bias + call + 4], call, 1), None)
        if (insn is not None and insn.id == ARM_INS_BL and insn.operands[0].type == ARM_OP_IMM
                and insn.operands[0].imm == insert.address):
            yield entry


def old_arm_exception_runtime_entries(elf):
    """Find additional GNU exception functions by their relocated vtable slots."""
    _, relocations = symbols_and_relocations(elf)
    relocated = {span.begin for span in relocations}
    relro = elf.sections[".data.rel.ro"]
    rodata = elf.sections[".rodata"]
    bias = relro.offset - relro.address
    for vtable, name_code, name, what, destructor, deleting, base_call, deleting_base_call in (
        (0x232070, "29", "__concurrence_broadcast_error", 0x1b9390, 0x1b93f4, 0x1b945c, "01f052fb", "01f01efb"),
        (0x232088, "24", "__concurrence_wait_error", 0x1b939c, 0x1b93dc, 0x1b943c, "01f05efb", "01f02efb"),
    ):
        rtti, d1, d0, message = struct.unpack_from("<4I", elf.data, bias + vtable + 4)
        name_pointer, = struct.unpack_from("<I", elf.data, bias + rtti + 4)
        if ({vtable + 4, vtable + 8, vtable + 12, vtable + 16, rtti + 4} - relocated
                or (d1, d0, message) != (destructor | 1, deleting | 1, what | 1)
                or elf.c_string(rodata.offset + name_pointer - rodata.address) != f"N9__gnu_cxx{name_code}{name}E"):
            raise ValueError(f"Unexpected ARMv5 {name} virtual table")
        label = f"__gnu_cxx::{name}"
        yield what, "014878447047", f"{label}::what() const"
        yield destructor, f"044b10b57b440833041c0360{base_call}201c10bd", f"{label} complete destructor"
        release = "01f075fb" if deleting == 0x1b945c else "01f085fb"
        yield deleting, f"064b10b57b440833041c0360{deleting_base_call}201c{release}201c10bd", f"{label} deleting destructor"

    # Both callbacks are passed to pthread_once. Each writes an initializer
    # to a .bss slot and publishes its address in another .bss slot.
    for address, raw, literals, label in (
        (0x1b93a8, "044b80227b44d2011a60034a7a4413607047",
         ((0x1b93ac, 0x1b93bc, 0x235c0c), (0x1b93b4, 0x1b93c0, 0x235c14)),
         "initialize and publish the concurrency object with flag 0x4000"),
        (0x1b93c4, "034b00227b441a60024a7a4413607047",
         ((0x1b93c8, 0x1b93d4, 0x235c04), (0x1b93ce, 0x1b93d8, 0x235c18)),
         "zero-initialize and publish the second concurrency object"),
    ):
        text = elf.sections[".text"]
        for source, literal, expected in literals:
            delta, = struct.unpack_from("<i", elf.data, text.offset + literal - text.address)
            if source + 4 + delta != expected:
                raise ValueError(f"Unexpected ARMv5 concurrency initializer address at {source:#x}")
        yield address, raw, label


def arm_entry_evidence(abi, elf, unwind, recovery):
    index = ABIS.index(abi)
    roots = {"Thumb": {}, "ARM": {}}
    text = elf.sections[".text"]
    boundaries = set(unwind) | {symbol.address for symbol in elf.functions.values()
                               if text.address <= symbol.address < text.address + text.size}

    def add(address, isa, evidence, detail):
        begin = int(address, 16)
        if not text.address <= begin < text.address + text.size:
            return
        if isa == "Thumb 内联":
            verify_local_code(abi, elf, begin, evidence)
            return
        boundaries.add(begin)
        if isa in roots and evidence:
            verify_local_code(abi, elf, begin, evidence)
            roots[isa][begin] = detail

    for x86_entry, match in recovery["matched_local_functions"].items():
        if len(match) != 7 or not match[index + 1]:
            continue
        record = recovery["functions"].get(x86_entry)
        source = record[1] if record else "cross-ABI ledger"
        add(match[index + 1], match[index + 4], match[6][index], f"{match[0]} | {x86_entry} {source}")
    for name, source, _, _, variants in recovery["matched_arm_local_functions"]:
        address, isa, evidence = variants[index]
        add(address, isa, evidence, f"{name} | {source}")

    for entry in arm_message_factory_appenders(abi, elf, unwind):
        roots["Thumb"].setdefault(entry, "append a message factory to a vector")

    reviewed_entries = {
        "armeabi": (
            (0x114118, "10b582b0041ccaf0b3ff0849201c", "copy string and append a two-byte suffix"),
            (0x156c5c, "10b582b0041c88f011fa0849201c", "copy string and append a two-byte suffix"),
            (0x1673d8, "10b582b0041c77f053fe0849201c", "copy string and append a two-byte suffix"),
            (0x17b4e0, "f8b5cc25d0236d005b004259c358", "FreeType interpreter definition lookup"),
            (0x17b5d4, "f0b50d1c041c838d286885b04968", "FreeType interpreter point index checks"),
            (0x17dfc4, "f8b5b8235b00c35c0f88041c9c46", "FreeType interpreter point operation"),
            (0x1ba560, "10b5041e06d0fff70fff201cfff7", "exception termination dispatch"),
            (0x1bba7c, "f0b54e4645465746e0b498460e1c", "red-black tree insertion and rebalancing"),
            (0x1de648, "08b503680c3b9b68002b01dbfff7", "detach shareable string storage"),
            (0x1de6b8, "38b50368041c1a1c0c3a92680d1c", "detach string storage and address an element"),
            (0x1de6d4, "10b5041c0068021c0c3a9268002a", "detach string storage and return data"),
            (0x1defb0, "08b50022fff7e0ff08bdc0460368", "string wrapper with a zero third argument"),
        ),
        "armeabi-v7a": (
            (0x11d9f4, "024900227944bdf033bf00bff067", "assign an empty narrow string range"),
            (0x11da04, "10b582b00446bef0f1fa08492046", "copy string and append a two-byte suffix"),
            (0x1db56c, "036853f8043c002b01dbfff7dfbf", "detach shareable string storage"),
            (0x1dbe14, "82b002ab03e906009de8060002b0", "forward narrow string range append"),
        ),
    }
    for entry, raw, purpose in reviewed_entries[abi]:
        if entry not in unwind:
            raise ValueError(f"{abi} no unwind entry for {purpose} at {entry:#x}")
        add(hex(entry), "Thumb", raw, purpose)

    if abi == "armeabi":
        for address, raw, name in old_arm_exception_runtime_entries(elf):
            add(hex(address), "Thumb", raw, name)
        # SCFS shares the preceding routine's EHABI entry. The interpreter
        # dispatch has its own direct BL to the SCFS prologue.
        verify_local_code(abi, elf, 0x17f46a, "201c291cfcf77ff8")
        add("17b570", "Thumb", "f8b5031c74330e881b88041c0f1cb342", "FreeType Ins_SCFS")

    return roots, boundaries


def arm_plt_import(elf, address):
    plt, rel, dyn = (elf.sections[name] for name in (".plt", ".rel.plt", ".dynsym"))
    index, extra = divmod(address - (plt.address + 20), 12)
    if extra or not 0 <= index < rel.size // rel.entry_size:
        return None
    _, info = struct.unpack_from("<II", elf.data, rel.offset + index * rel.entry_size)
    if (info & 0xff) != 22 or (info >> 8) >= dyn.size // dyn.entry_size:
        return None
    strings = list(elf.sections.values())[dyn.link]
    name, = struct.unpack_from("<I", elf.data, dyn.offset + (info >> 8) * dyn.entry_size)
    return elf.c_string(strings.offset + name)


ARM_INTERWORK_VENEER = bytes.fromhex("7847c04600c09fe50ff08ce0")


def arm_interwork_veneers(elf, references, local_arm_entries, thumb_paths):
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_B, ARM_INS_BL, ARM_OP_IMM

    text = elf.sections[".text"]
    content = elf.data[text.offset:text.offset + text.size]
    arm_entries = dict(local_arm_entries)
    arm_entries.update((function.address, name) for name, function in elf.functions.items()
                       if function.isa == "ARM")
    candidates = {}
    offset = -1
    while (offset := content.find(ARM_INTERWORK_VENEER, offset + 1)) != -1:
        begin = text.address + offset
        if begin % 4 or offset + 16 > len(content):
            continue
        displacement, = struct.unpack_from("<i", content, offset + 12)
        target = begin + 16 + displacement
        name = arm_entries.get(target) or arm_plt_import(elf, target)
        if not name:
            continue
        candidates[begin] = (target, name, displacement)

    direct_edges = {}
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    for span in thumb_paths:
        for insn in decoder.disasm(content[span.begin - text.address:span.end - text.address], span.begin):
            if insn.id in (ARM_INS_B, ARM_INS_BL) and insn.operands[0].type == ARM_OP_IMM:
                target = insn.operands[0].imm
                if target in candidates:
                    direct_edges.setdefault(target, insn.address)
    for begin, (target, name, displacement) in candidates.items():
        if begin not in references and begin not in direct_edges:
            continue
        detail = f"{begin:#x} switches Thumb to ARM and branches to {target:#x} {name}"
        if begin in direct_edges:
            detail += f"; direct Thumb edge at {direct_edges[begin]:#x}"
        yield Span(begin, begin + 2, "decoded Thumb veneer entry", detail)
        yield Span(begin + 2, begin + 4, "Thumb veneer alignment NOP", detail)
        yield Span(begin + 4, begin + 12, "decoded ARM veneer branch", detail)
        yield Span(begin + 12, begin + 16, "PC-relative literal data", f"{detail} | signed displacement {displacement}")


def arm_atexit_wrapper(abi, elf):
    entry, wrapper, veneer = {
        "armeabi": (0x1bafac, "08b5031c081c191c34f090f908bd", 0x1ef2d8),
        "armeabi-v7a": (0x1b7fd8, "03460846194631f035bd", 0x1e9a4c),
    }[abi]
    verify_local_code(abi, elf, entry, wrapper)
    verify_local_code(abi, elf, veneer, "7847c04600c09fe50ff08ce0")
    text = elf.sections[".text"]
    displacement, = struct.unpack_from("<i", elf.data, text.offset + veneer - text.address + 12)
    if arm_plt_import(elf, veneer + 16 + displacement) != "__cxa_atexit":
        raise ValueError(f"{abi} ARM destructor-registration PLT relocation differs")
    return entry


def old_arm_atomic_helpers(elf):
    code, data = [], []
    operations = ("add", "subtract", "or", "and", "xor", "nand")
    for start, stop, digest, layouts, result in (
        (0x1ec874, 0x1ecb8c, "de8c1b87376df11a2c2be894282e4e6ea65e28a2e03cbbd1f8a1861f254b397d",
         ((16, 58, 60, 8), (8, 58, 60, 4)), "return old value"),
        (0x1ecc50, 0x1ecfb4, "6af2881bb4738fd049d8affb20110a0f324b6e9ed51edc0322f11d4f09d1579e",
         ((16, 64, 64, 8), (8, 66, 68, 4)), "return new value"),
    ):
        verify_local_code("armeabi", elf, start, f"sha256:{stop - start}:{digest}")
        entry = start
        for bits, code_size, aligned_size, pool_size in layouts:
            for operation in operations:
                end = entry + code_size + (2 if operation == "nand" else 0)
                pool = (end + 3) & ~3
                if operation != "nand" and pool != entry + aligned_size:
                    raise ValueError(f"Unexpected atomic literal alignment at {entry:#x}")
                detail = f"{entry:#x} | {bits}-bit atomic {operation}; {result}"
                code.append(Span(entry, end, "decoded Thumb atomic helper", detail))
                if end < pool:
                    data.append(Span(end, pool, "reviewed static table", f"Thumb NOP after {detail}"))
                if pool_size == 8:
                    data.append(Span(pool, pool + 4, "PC-relative literal data", f"{detail}; halfword mask 0xffff"))
                entry = pool + pool_size
                data.append(Span(entry - 4, entry, "PC-relative literal data", f"{detail}; ARM compare-and-exchange entry"))
        if entry != stop:
            raise ValueError(f"Unexpected atomic helper extent at {start:#x}")

    verify_local_code("armeabi", elf, 0x1ed0b8, "08b5014b984708bda00fffff")
    verify_local_code("armeabi", elf, 0x1ed0e4,
                      "sha256:124:ddebd0bfd1b34710b12bc94a7fed998fd35f8bf73914c591506a95f72a17741a")
    verify_local_code("armeabi", elf, 0x1ed160,
                      "sha256:84:881c45eeeac70760762acf970ce0879e873fff82d536bdca051333612eeb3e1c")
    for entry, end, pool, stop, operation in (
        (0x1ed0b8, 0x1ed0c0, 0x1ed0c0, 0x1ed0c4, "atomic memory barrier"),
        (0x1ed0e4, 0x1ed11a, 0x1ed11c, 0x1ed124, "16-bit atomic exchange"),
        (0x1ed124, 0x1ed15c, 0x1ed15c, 0x1ed160, "8-bit atomic exchange"),
        (0x1ed160, 0x1ed172, 0x1ed174, 0x1ed178, "64-bit lock release"),
        (0x1ed178, 0x1ed186, 0x1ed188, 0x1ed18c, "32-bit lock release"),
        (0x1ed18c, 0x1ed19a, 0x1ed19c, 0x1ed1a0, "16-bit lock release"),
        (0x1ed1a0, 0x1ed1ae, 0x1ed1b0, 0x1ed1b4, "8-bit lock release"),
    ):
        detail = f"{entry:#x} | {operation}"
        code.append(Span(entry, end, "decoded Thumb atomic helper", detail))
        if end < pool:
            data.append(Span(end, pool, "reviewed static table", f"Thumb NOP after {detail}"))
        if stop - pool == 8:
            data.append(Span(pool, pool + 4, "PC-relative literal data", f"{detail}; halfword mask 0xffff"))
        helper = "compare-and-exchange" if "exchange" in operation else "memory barrier"
        data.append(Span(stop - 4, stop, "PC-relative literal data", f"{detail}; ARM {helper} entry"))
    return code, data


def old_arm_arithmetic_blocks(elf):
    """Verify ARM-mode arithmetic blocks where Thumb evidence overlaps the symbol."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM

    decoder = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    for name, begin, raw, purpose in (
        ("__aeabi_l2d", 0x1eb81c, "014ba0e3324084e221cbb0e15cffff0a0320a0e3acc1b0e103208212acc1b0e103208212ac2182e0203062e210c3a0e13002a0e1110380e13112a0e1024084e04fffffea",
         "shared signed and unsigned 64-bit input normalization before double rounding"),
        ("__aeabi_dmul", 0x1eba90, "0c0035e10300001a036692e10200a0110310a0110500001a",
         "detect a special second operand and forward its NaN payload"),
        ("__aeabi_ddiv", 0x1ebc58, "06e085e138ffffea",
         "combine remainder words into the sticky rounding input"),
        ("__cmpdf2", 0x1ebd2c, "c30fe031010080e31eff2fe1",
         "finish returning the signed nonzero comparison result"),
        ("__aeabi_dcmple", 0x1ebdc0, "08e02de5eeffffeb0100a0930000a08308f09de4",
         "call the double comparison and convert its flags to a Boolean"),
        ("__addsf3", 0x1ec09c, "8000b0e1020180231eff2fe1",
         "double the subnormal significand and preserve the original sign"),
        ("__aeabi_fdiv", 0x1ec3fc, "000032e302c100e28000a0010205100301204202fbffff0a0c0080e1000033e302c101e28110a0010205110301304302fbffff0a0c1081e1c4ffffea",
         "normalize subnormal operands and return to the single-precision division path"),
    ):
        function = elf.functions[name]
        code = bytes.fromhex(raw)
        end = begin + len(code)
        if (function.isa != "ARM" or begin % 4 or not function.address <= begin < end <= function.address + function.size
                or sum(insn.size for insn in decoder.disasm(code, begin)) != len(code)):
            raise ValueError(f"Unexpected ARM arithmetic block at {begin:#x}")
        verify_local_code("armeabi", elf, begin, raw)
        yield Span(begin, end, "decoded ARM arithmetic", f"{name}: {purpose}")


def old_arm_cookie_sort_callback(elf):
    """Verify the ARM comparator passed to qsort by Curl_cookie_getlist."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    from capstone.arm_const import ARM_INS_BL

    text = elf.sections[".text"]
    bias = text.offset - text.address
    decoder = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    decoder.detail = True
    begin, end = 0x1aafa8, 0x1aaffc
    caller = elf.functions["Curl_cookie_getlist"]
    site = 0x1ac398
    verify_local_code("armeabi", elf, 0x1ac384, "a8309fe50400a0e10810a0e103308fe00420a0e373e1faeb")
    offset, = struct.unpack_from("<i", elf.data, bias + 0x1ac434)
    call = next(decoder.disasm(elf.data[bias + site:bias + site + 4], site))
    if (not caller.address <= site < caller.address + caller.size or site + offset != begin
            or call.id != ARM_INS_BL or arm_plt_import(elf, call.operands[0].imm) != "qsort"):
        raise ValueError("Unexpected cookie sort callback at the qsort call")
    verify_local_code("armeabi", elf, begin,
                      "38402de9003090e5005091e50c0093e5000050e30040a0010100000a5ae5faeb0040a0e10c0095e5000050e30200000a55e5faeb000054e10300003a000054e10000a0930000e0833880bde80100a0e33880bde8")
    ops = list(decoder.disasm(elf.data[bias + begin:bias + end], begin))
    calls = [arm_plt_import(elf, op.operands[0].imm) for op in ops if op.id == ARM_INS_BL]
    if sum(op.size for op in ops) != end - begin or calls != ["strlen", "strlen"]:
        raise ValueError("Unexpected ARM comparator for descending cookie path length")
    return Span(begin, end, "decoded ARM local entry",
                "Curl_cookie_getlist qsort callback | descending path length, treating null paths as empty")


def border_sprite_position_calls(function, constructor, string_release, decoder):
    """Follow a constructed sprite through register copies to its SetPos virtual call."""
    from capstone import CS_GRP_CALL, CS_GRP_JUMP, CS_GRP_RET
    from capstone.arm_const import ARM_INS_ADD, ARM_INS_BL, ARM_INS_BLX, ARM_INS_LDR, ARM_INS_MOV
    from capstone.arm_const import ARM_OP_IMM, ARM_OP_MEM, ARM_OP_REG, ARM_REG_R0, ARM_REG_R1, ARM_REG_R2, ARM_REG_R3

    def copy_source(insn):
        ops = insn.operands
        if insn.id == ARM_INS_MOV and len(ops) == 2 and ops[1].type == ARM_OP_REG:
            return ops[1].reg
        if (insn.id == ARM_INS_ADD and len(ops) == 3 and ops[1].type == ARM_OP_REG
                and ops[2].type == ARM_OP_IMM and ops[2].imm == 0):
            return ops[1].reg
        return None

    code, start = function.code, function.address
    caller_saved = {ARM_REG_R0, ARM_REG_R1, ARM_REG_R2, ARM_REG_R3}
    for offset in range(2, len(code) - 4, 2):
        address = start + offset
        call = next(decoder.disasm(code[offset:offset + 4], address, 1), None)
        if call is None or call.id != ARM_INS_BL or call.operands[0].imm != constructor:
            continue
        save = next(decoder.disasm(code[offset - 2:offset], address - 2, 1), None)
        if save is None or copy_source(save) != ARM_REG_R0 or save.operands[0].reg in caller_saved:
            continue
        registers = {save.operands[0].reg: "sprite"}
        for insn in decoder.disasm(code[offset + 4:offset + 52], address + 4):
            ops = insn.operands
            if insn.group(CS_GRP_CALL):
                if insn.id == ARM_INS_BL and ops[0].imm == string_release:
                    for reg in caller_saved:
                        registers.pop(reg, None)
                    continue
                if (insn.id == ARM_INS_BLX and ops[0].type == ARM_OP_REG
                        and registers.get(ops[0].reg) == "SetPos" and registers.get(ARM_REG_R0) == "sprite"):
                    yield address, insn.address
                break
            if insn.group(CS_GRP_JUMP) or insn.group(CS_GRP_RET):
                break
            value = registers.get(copy_source(insn))
            if insn.id == ARM_INS_LDR and ops[-1].type == ARM_OP_MEM and not insn.writeback:
                mem = ops[-1].mem
                if not mem.index:
                    value = {("sprite", 0): "vtable", ("vtable", 8): "SetPos"}.get(
                        (registers.get(mem.base), mem.disp))
            for reg in insn.regs_access()[1]:
                registers.pop(reg, None)
            if value:
                registers[ops[0].reg] = value


def sfnt_load_face_callbacks(abi, elf, recovery, interface, relocated):
    index = ABIS.index(abi)
    relro = elf.sections[".data.rel.ro.local"]
    entries = recovery["matched_local_functions"]
    owner = int(entries["0x00205df0"][index + 1], 16)
    # Both prologues read face->sfnt into r5, including the ARMv5 address calculation.
    prologue, calls = {
        "armeabi": ("f0b58522061cbd489200bd4f91b0", (
            (0x178bdc, 0x54, "6b6d002b06d0201c311c9847"),
            (0x178bec, 0x20, "201c311c2a6a9047"),
            (0x178c0e, 0x2c, "eb6a311c201c9847"),
            (0x178c18, 0x28, "aa6a0890311c201c9047"),
            (0x178c22, 0x38, "0890ab6b201c9847"),
            (0x178c2c, 0x34, "08906a6b201c9047"),
            (0x178c3e, 0x24, "201c311c3a1c6b6a9847"),
            (0x178c52, 0x88, "2b1c88331b68201c311c3a1c9847"),
            (0x178ca4, 0x24, "201c311c01226b6a9847"),
            (0x178cb8, 0x88, "2b1c88331b68201c311c01229847"),
            (0x178cda, 0x30, "201c311c2f6bb847"),
            (0x178cfa, 0x8c, "2b1c8c331b68002b0ad0201c311c9847"),
            (0x178d12, 0x50, "201c311c2a6d9047"),
            (0x178d2e, 0x4c, "eb6c311c201c9847"),
            (0x178d38, 0x48, "af6c201cb847"),
            (0x178ff4, 0x98, "2b1c3e01983309af86191b68201c02993a1c9847"),
        )),
        "armeabi-v7a": ("2de9f04f0022d1f81452", (
            (0x1773a8, 0x54, "6b6d33b1204631469847"),
            (0x1773b8, 0x20, "2b6a204631469847"),
            (0x1773d6, 0x2c, "eb6a314620469847"),
            (0x1773e0, 0x28, "ab6a3146069020469847"),
            (0x1773ea, 0x38, "ab6b3146069020469847"),
            (0x1773f4, 0x34, "6b6b3146069020469847"),
            (0x177408, 0x24, "6b6a204631464a469847"),
            (0x177418, 0x88, "d5f88830204631464a469847"),
            (0x177466, 0x24, "6b6a2046314601229847"),
            (0x177476, 0x88, "d5f888302046314601229847"),
            (0x177492, 0x30, "2b6b204631469847"),
            (0x1774aa, 0x8c, "d5f88c304bb1204631469847"),
            (0x1774c0, 0x50, "2b6d204631469847"),
            (0x1774dc, 0x4c, "eb6c314620464ff6ff799847"),
            (0x1774e6, 0x48, "ab6c3146069020469847"),
            (0x17777e, 0x98, "d5f898309847"),
        )),
    }[abi]
    verify_local_code(abi, elf, owner, prologue)
    slots = {
        0x20: "0x00207d50", 0x24: "0x00204cb0", 0x28: "0x00207110", 0x2c: "0x00204a00",
        0x30: "0x00204800", 0x34: "0x002047a0", 0x38: "0x002045a0", 0x48: "0x00202f90",
        0x4c: "0x00203e60", 0x50: "0x00204540", 0x54: "0x00207d30",
        0x88: "0x00203b30", 0x8c: "0x00207dd0", 0x98: "0x00206fe0",
    }
    for call, field, raw in calls:
        verify_local_code(abi, elf, call + 2 - len(raw) // 2, raw)
        entry = entries[slots[field]]
        name, fingerprints = entry[0], entry[6]
        target = int(entry[index + 1], 16)
        verify_local_code(abi, elf, target, fingerprints[index])
        address = interface + field
        pointer, = struct.unpack_from("<I", elf.data, relro.offset + address - relro.address)
        if address not in relocated or pointer != (target | 1):
            raise ValueError(f"{abi} invalid {name} callback in sfnt_load_face at {call:#x}")
        yield owner, call, name, address, target


def sfnt_goto_table_callbacks(abi, elf, local, recovery, slot, target):
    index = ABIS.index(abi) + 1
    # These sites load TT_Face.goto_table (+0x1fc). The caller has already
    # verified which function the SFNT interface installs in that field.
    calls = {
        "armeabi": (
            ("0x00207dd0", 0x179a6e, "fe23cf695b008550c3588fb00e1c03930a970c95b649321c2b1c039f041cb847"),
            ("0x00207dd0", 0x179a84, "fe225200a758201cb149321c2b1cb847"),
            ("0x00202f90", 0x177438, "fe238bb00c1c5b00c6584e49221c09ab051cb047"),
            ("0x00203b30", 0x17797a, "fe225200041c0391cf6909ab8558002e18d05849039aa847"),
            ("0x00203b30", 0x1779ac,
             "fe225200041c0391cf6909ab8558002e18d05849039aa8470890002800d0a5e0a72252000998a35a8508ab4200d81d1c"
             "0023a352aa23a8215b004900e3186618049315e04c49039aa847"),
            ("0x00210030", 0x17d6e2, "101c66493374fe235b00d458049a11aba047"),
            ("0x002045a0", 0x177e74, "fe238bb034615b000691c7583b49221c09ab051cb847"),
            ("0x00204540", 0x177e32, "70b5fe230d1c5b00c65808492a1c0023041cb047"),
            ("0x002047a0", 0x177f7e, "70b5fe230d1c5b00c65808492a1c0023041cb047"),
            ("0x00205630", 0x1787e6, "fe20400030587e49169a06900a9b301c069fb847"),
            ("0x00205630", 0x178826, "fe20400037586e49301c169a0a9bb847"),
        ),
        "armeabi-v7a": (
            ("0x00207dd0", 0x178168, "d0f8fc610a97224603913b46c0f864720546b249b047"),
            ("0x00207dd0", 0x17817a, "d5f8fc612846af4922463b46b047"),
            ("0x00202f90", 0x175bb8, "d0f8fc414a49324603ab0546a047"),
            ("0x00203b30", 0x1760d4, "d0f8fc51a2b154493246a847"),
            ("0x00203b30", 0x1760fe,
             "d0f8fc51a2b154493246a8470490002840f09e80059b04f5a87ab4f84e5104f5aa77a4f84e019b089d4228bf1d"
             "4613e04b493246a847"),
            ("0x00210030", 0x17bc1a, "d6f8fc717449b847"),
            ("0x002045a0", 0x1765e6, "d0f8fc713b49b847"),
            ("0x00205630", 0x176fc6, "d7f8fc61384678494a464346b047"),
            ("0x00205630", 0x177000, "d7f8fc6138466a494a46b047"),
        ),
    }[abi]
    for key, call, raw in calls:
        owner = int(recovery["matched_local_functions"][key][index], 16)
        begin = call + 2 - len(raw) // 2
        if owner not in local or begin < owner:
            raise ValueError(f"{abi} unexpected SFNT table lookup owner at {call:#x}")
        verify_local_code(abi, elf, begin, raw)
        yield owner, call, "goto_table", slot, target


def sfnt_macintosh_name_callbacks(abi, elf, recovery, relocated):
    index = ABIS.index(abi)
    matches = recovery["matched_local_functions"]
    owner = int(matches["0x002078b0"][index + 1], 16)
    target = int(matches["0x001fd2a0"][index + 1], 16)
    verify_local_code(abi, elf, owner, matches["0x002078b0"][6][index])
    verify_local_code(abi, elf, target, matches["0x001fd2a0"][6][index])
    service, calls = {
        "armeabi": (0x22cf3c, ((0x17972c, "86239b00e7580720002f57d03b6900209847"), (0x1797ce, "3b699847"))),
        "armeabi-v7a": (0x223f44, ((0x177e44, "d0f81872002f4cd03b6900209847"), (0x177ed2, "9847"))),
    }[abi]
    relro = elf.sections[".data.rel.ro.local"]
    rodata = elf.sections[".rodata"]
    name, interface = struct.unpack_from("<II", elf.data, relro.offset + service - relro.address)
    slot = interface + 0x10
    if ({service, service + 4, slot} - relocated
            or elf.c_string(rodata.offset + name - rodata.address) != "postscript-cmaps"
            or not relro.address <= slot <= relro.address + relro.size - 4
            or struct.unpack_from("<I", elf.data, relro.offset + slot - relro.address)[0] != (target | 1)):
        raise ValueError(f"{abi} unexpected Macintosh glyph name service")
    for call, raw in calls:
        verify_local_code(abi, elf, call + 2 - len(raw) // 2, raw)
        yield owner, call, "ps_get_macintosh_name", slot, target


def future_error_message_callback(abi, elf, recovery, relocated):
    index = ABIS.index(abi)
    matches = recovery["matched_local_functions"]
    owner = int(matches["0x00292580"][index + 1], 16)
    target = int(matches["0x002925f0"][index + 1], 16)
    verify_local_code(abi, elf, target, matches["0x002925f0"][6][index])
    slot, raw = {
        "armeabi": (0x23370c, "c16830b50b6883b08268db6801a89847"),
        "armeabi-v7a": (0x22a6fc, "0b6801a8db689847"),
    }[abi]
    call = owner + (0xe if abi == "armeabi" else 0x10)
    verify_local_code(abi, elf, call + 2 - len(raw) // 2, raw)
    relro = elf.sections[".data.rel.ro"]
    pointer, = struct.unpack_from("<I", elf.data, relro.offset + slot - relro.address)
    if slot not in relocated or pointer != (target | 1):
        raise ValueError(f"{abi} unexpected future category message slot")
    return owner, call, slot, target


def audit_thumb_continuations(abi, elf, unwind, references, instructions, blocked, thumb_paths, owners, recovery,
                             evidence, output):
    from capstone import Cs, CS_ARCH_ARM, CS_GRP_CALL, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_B, ARM_INS_BL, ARM_OP_IMM

    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    text = elf.sections[".text"]
    bias = text.offset - text.address
    local, boundaries = arm_entry_evidence(abi, elf, unwind, recovery)
    entries = sorted(boundaries)
    names = dict(local["Thumb"])
    limits = {}
    for name, function in elf.functions.items():
        if function.isa == "Thumb":
            names.setdefault(function.address, name)
            if function.size:
                end = function.address + function.size
                limits[function.address] = max(limits.get(function.address, 0), end)

    # These returning routines have ordinary fallthrough. In particular, the
    # GNU Thumb switch helpers and exception or abort routines are excluded.
    returning_imports = {"sprintf", "strlen", "memcpy", "memmove", "memset", "memcmp", "strcmp",
                         "sinf", "cosf", "sqrt", "sqrtf", "strchr", "fabs", "fabsf", "atan2f",
                         "strncmp", "strtok", "wcslen", "sscanf", "memchr", "wmemchr", "atoi",
                         "pthread_mutex_lock", "pthread_mutex_unlock", "wmemcmp", "glEnable", "glGenTextures",
                         "glBindTexture", "glTexParameteri", "glGenBuffers", "glTexImage2D",
                         "setlocale", "strstr", "ceil", "vsprintf", "malloc", "calloc", "realloc", "free",
                         "pthread_key_delete", "iswctype", "towlower", "towupper", "wcrtomb", "wctob"}
    returning = {span.begin: name for span in owners
                 if (name := span.detail.split(" <EXTERNAL>::")[-1]) in returning_imports}
    for name in ("FT_Get_Module_Interface", "FT_Stream_Seek", "FT_Load_Glyph", "FT_Select_Charmap",
                 "FT_Set_Charmap", "FT_Get_Advance",
                 "FT_DivFix", "FT_MulFix", "FT_Get_Char_Index", "_Unwind_VRS_Get", "_Unwind_VRS_Set",
                 "_Unwind_GetLanguageSpecificData", "__divsi3", "__mulsf3", "__divsf3", "__addsf3",
                 "__subsf3", "__floatsisf", "__floatunsisf", "__fixsfsi", "__fixunssfsi",
                 "__cxa_begin_catch", "__cxa_end_catch", "__cxa_guard_acquire", "__cxa_guard_abort",
                 "__cxa_guard_release",
                 "__cxa_allocate_exception", "_Z25checkAndroidCurrentThreadv",
                 "_ZN15SingletonStaticI15MsgTypeRegistryE13_GetHiddenPtrEv",
                 "_ZN15SingletonStaticI14PersistentDataE13_GetHiddenPtrEv",
                 "_ZN3sys3gfx9GfxSpriteC2ERKSsS3_", "_ZN10menuButtonD1Ev",
                 "_ZN3sys4menu10EntityMenu8StrParamERKSsRSt6vectorISsSaISsEE",
                 "_ZN3sys4menu10EntityMenu8IntParamERKSsRSt6vectorISsSaISsEE",
                 "_ZN11menuMsgList4readIN2FS10ReaderFileEEEvRT_",
                 "_ZN3sys4menu10EntityMenu16getElementByNameERKSs",
                 "_ZN11MsgReceiver11SendGenericER7MsgBasei", "_ZN11MsgReceiverD2Ev",
                 "_ZN21menuButtonMappingList4readIN2FS10ReaderFileEEEvRT_",
                 "_ZN3sys3gfx3Gfx9setParentEPS1_", "_ZN3sys4File22CreatePathFromFilenameERKSsS2_S2_S2_",
                 "_ZN3sys4menu17MenuSpriteElementC2EPNS0_10EntityMenuERK10menuSprite",
                 "_ZN12TiXmlElementC1EPKc", "_ZN12TiXmlElement12SetAttributeEPKcS1_",
                 "_ZN9xml_AEObjD1Ev", "_ZN10xml_AECompD1Ev", "_ZNSt6vectorI10xml_AECompSaIS0_EED1Ev",
                 "_ZN8menuTextD1Ev", "_ZN12menuCheckboxD1Ev", "_ZN13menuUnlockMapD1Ev",
                 "_ZN12menuTutorialD1Ev", "_ZN10menuSpriteD1Ev", "_ZN9StoreItemD1Ev", "_ZN9ItemGroupD1Ev",
                 "_Z13getJavaMethodP8_jobjectRKSsS2_", "_Z12getJavaClassRKSs", "_Z9getJNIEnvv",
                 "_ZN10LevelScale5sizexEf", "_ZN10LevelScale5sizeyEf",
                 "_ZN10LevelScale4posxEf", "_ZN10LevelScale5scaleEf", "_ZNK14PersistentData12dragControlsEv",
                 "_ZN10LevelScale4posyEf", "_ZN3HGE17HGEParticleSystem8setScaleEf",
                 "_ZNK3sys12localization19LocalizationManager7getTextEPKc",
                 "_ZNK3sys4File8FileSizeEv", "_ZN3sys4File5WriteEPKhj", "_Z10readStringRSsRN2FS6ReaderE",
                 "_ZNSt6vectorI18menuOptionCheckboxSaIS0_EEaSERKS2_", "_ZN16menuConfirmPopupD1Ev",
                 "_ZN16menuResizableBoxD1Ev", "_ZN11menuCreditsD1Ev", "_ZN15menuOptionRadioD1Ev",
                 "_ZN12FirebugLevelD1Ev", "_ZN4Loki14FixedAllocatorD1Ev", "_ZNSt6vectorISsSaISsEED1Ev",
                 "_ZN3sys3RefINS_3res13ResourceImageEE6DefRefEv", "_ZN3sys3RefINS_3gfx3GfxEE6DefRefEv",
                 "_ZN3sys4menu17MenuButtonElementC2EPNS0_10EntityMenuERK10menuButton",
                 "_ZN10menuButtonC1Ev", "_ZNSt6vectorI23menuLevelSelectorButtonSaIS0_EED1Ev",
                 "_ZN27menuLevelSelectorCollection4readIN2FS10ReaderFileEEEvRT_",
                 "_ZNSt6vectorI23menuLevelSelectorButtonSaIS0_EE6resizeEjS0_",
                 "_ZN3sys12localization19LocalizationManager14systemLanguageEv",
                 "_ZN9GameUtils13utf8TOwstringEPKcRSbIwSt11char_traitsIwESaIwEE",
                 "_ZN3sys4menu15MenuTextElement9writeTextERKSbIwSt11char_traitsIwESaIwEE",
                 "_ZN15SingletonStaticIN5store5StoreEE13_GetHiddenPtrEv", "_ZN3sys13EngineAndroidC1Ev",
                 "_ZN12TiXmlPrinterC1Ev", "_ZN14PersistentData4initEv", "_ZN2FS12ReaderBuffer4tellEv",
                 "_ZN2FS12ReaderBuffer4seekEm", "_ZN14PersistentData4loadEv", "_ZN7UIScale1xEf",
                 "_ZN10LevelScale8un_sizexEf", "_ZN3sys4File4ReadEPcjb", "_ZN3sys4FileD2Ev",
                 "_ZN3sys4File16DeleteFileAtPathERKSsS2_S2_S2_", "_ZN11TiXmlString6assignEPKcj",
                 "_ZN3sys3gfx12ResourceFont6CreateERKSsjj", "_ZNK3sys10EngineBase11AutoHighResEv",
                 "_ZNK3sys10EngineBase11GetPlatformEv", "_ZN3sys4menu10EntityMenuC1ERKSsbPNS0_11MenuContextE",
                 "_ZN3sys4menu11MenuContext12queueNewMenuERKSs", "_ZN4game6Spider8shootWebERKN4math7TVectorIfLi2EEES5_b",
                 "_ZN3sys3gfx4TextC1ENS_3RefINS0_18ResourceSpriteFontEEERKSbIwSt11char_traitsIwESaIwEENS1_6FormatEjjf",
                 "_ZN3sys3gfx4TextC2ENS_3RefINS0_12ResourceFontEEERKSbIwSt11char_traitsIwESaIwEENS1_6FormatEjjf",
                 "_ZN3sys3gfx4Text10changeTextERKSbIwSt11char_traitsIwESaIwEE",
                 "_ZN3sys3RefINS_3gfx18ResourceSpriteFontEE6DefRefEv", "_ZN3sys4menu11MenuElementD1Ev",
                 "_ZN3sys4menu17MenuButtonElementD1Ev", "_ZNSt6vectorI12FirebugLevelSaIS0_EED1Ev",
                 "FT_Stream_EnterFrame", "__cxa_free_exception",
                 "_ZNSt6vectorI8menuTextSaIS0_EED1Ev", "_ZNSt6vectorIPN4game5FlameESaIS2_EE9push_backERKS2_",
                 "ft_mem_realloc", "FT_Vector_Length", "FT_RoundFix",
                 "_ZN7_JNIEnv16CallObjectMethodEP8_jobjectP10_jmethodIDz",
                 "_ZN14PersistentDataC2Ev", "_ZN2FS12ReaderBuffer4readEPhm", "_ZNK3sys4File8IsOpenedEv",
                 "_ZN4game5FlameC2ERKN3sys3gfx9GfxSprite11SpriteColorERKN4math7TVectorIfLi2EEEfiPNS2_3GfxEb",
                 "_ZN4game11RopeSegmentC2ERKN4math7TVectorIfLi2EEES5_jRKN3sys3gfx9GfxSprite11SpriteColorENS6_3RefINS7_3GfxEEE",
                 "_ZNSt6vectorI12TutorialTextSaIS0_EEaSERKS2_", "_ZNK12TiXmlElement9AttributeEPKc",
                 "_ZN3sys4menu15MenuTextElementC2EPNS0_10EntityMenuERK8menuText", "_ZN12TiXmlElement12SetAttributeEPKci",
                 "_ZN9TiXmlNodeC1ENS_8NodeTypeE", "_ZN3sys3gfx9GfxSprite7SetMaskEiiii",
                 "_ZN17TiXmlAttributeSet3AddEP14TiXmlAttribute", "_ZNK9TiXmlNode18NextSiblingElementEPKc",
                 "_ZNK9TiXmlNode17FirstChildElementEPKc", "_ZN3sys13TinyXmlHelper9WriteUIntEP12TiXmlElementPKcj",
                 "_ZN3sys3res11AEDataValue5parseEP15xml_AEDataValue", "_ZN3sys3res8AEDataXY5parseEP12xml_AEDataXY",
                 "_ZN3sys3res14ResourceAEAnimC1ERKNS0_20ResourceCreationDataE", "_ZN3sys3gfx6AEAnim4tickEf",
                 "_ZN3sys12localization19LocalizationManager12languageNameENS1_8LangTypeE",
                 "_ZN3sys4menu23MenuLevelSelectorButton13restartIfIdleEv", "_ZNK3sys5audio5Sound9IsPlayingEv",
                 "_ZN3sys4menu11MenuContext15RefreshBatchersEv", "_ZNK17TiXmlAttributeSet4FindEPKc",
                 "_ZN11MsgReceiver14RemoveListenerERK21MsgReceiver_RListenId", "_ZN4game11RopeSegmentD2Ev",
                 "_ZN4game12LightningbugC2EPKcRKN4math7TVectorIfLi2EEEPN3sys3gfx3GfxE",
                 "_ZN8SaveData4InitERKSsS1_S1_",
                 "_ZNSt3mapISsPN3HGE22HGEParticleSystemInfo2ESt4lessISsESaISt4pairIKSsS2_EEEixERS6_",
                 "_ZNSt6vectorIPN3sys3res12KeyFrameBaseESaIS3_EE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPS3_S5_EERKS3_",
                 "_ZNSt6vectorISt4pairISsN3sys3gfx9GfxSprite11SpriteColorEESaIS5_EE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPS5_S7_EERKS5_",
                 "_ZNSt6vectorIPN4game5FlameESaIS2_EE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPS2_S4_EERKS2_",
                 "FT_Stroker_New",
                 "_ZNSt6vectorIN3sys3RefINS0_3gfx9GfxSpriteEEESaIS4_EE9push_backERKS4_",
                 "_ZN3sys4menu16MenuConfirmPopup10setVisibleEb",
                 "_ZN3sys3gfx18ResourceSpriteFont6CreateERKSs", "_ZN10menuButtonaSERKS_",
                 "_ZNSt3mapIN3sys3res7KeyTypeESt6vectorIPNS1_12KeyFrameBaseESaIS5_EESt4lessIS2_ESaISt4pairIKS2_S7_EEEixERSB_",
                 "_ZNSt6vectorI9StoreItemSaIS0_EEaSERKS2_", "_ZN11MsgListener16StopAllListeningEv",
                 "_ZNSt6vectorI9xml_AEObjSaIS0_EEaSERKS2_", "_ZNSt6vectorI11xml_AEFrameSaIS0_EEaSERKS2_",
                 "_ZN3HGE18HGEParticleManager7spawnPSERKSsS2_RKN4math7TVectorIfLi3EEEbfPN3sys3gfx3GfxE",
                 "_ZN2FS10ReaderFileC2EPKc", "_ZN3sys4FileC2EPKcb", "_ZN9TiXmlNode12LinkEndChildEPS_",
                 "_ZN3sys3RefINS_3gfx9GfxSpriteEE6DefRefEv", "_ZN15VirtualCurrencyD1Ev",
                 "_ZN13menuLevelInfoD1Ev", "_ZN12menuAESpriteD1Ev", "_ZN16menuLevelElementD1Ev",
                 "_ZN19menuCurrencyElementD1Ev", "_ZN7menuMsgD1Ev", "_ZN11MsgListenerD1Ev",
                 "_ZN11xml_AEFrameD1Ev", "_ZN14FirebugStartup13POTD_FileInfoD1Ev",
                 "FT_GlyphLoader_Rewind", "FT_Stream_ReleaseFrame", "FT_GlyphLoader_CheckSubGlyphs",
                 "FT_Outline_Get_CBox", "FT_MulDiv", "FT_Stream_ExtractFrame", "ft_mem_alloc", "ft_mem_free",
                 "__udivsi3", "__dynamic_cast",
                 "_ZSt18uncaught_exceptionv", "__cxa_get_globals_fast",
                 "_ZNK13TiXmlDocument6AcceptEP12TiXmlVisitor", "_ZN7UIScale1yEf", "_ZN10LevelScale8un_sizeyEf",
                 "_ZN3sys3RefINS_3gfx12ResourceFontEE6DefRefEv",
                 "_ZNSt6vectorIN14FirebugStartup13POTD_FileInfoESaIS1_EED1Ev",
                 "_ZNSt6vectorIN14PersistentData19AchievementSaveDataESaIS1_EED1Ev",
                 "_ZN8SaveData4SaveEPKhj", "_ZN3sys12localization9IDManager4hashEPKc",
                 "_ZN3sys3gfx10AECompWrapC2ENS_3RefINS_3res7AELayerEEEPNS0_6AEAnimEPNS3_6AECompE",
                 "_ZN3sys3res13ResourceImageC1ERKNS0_25ResourceCreationDataImageE", "_ZN3sys9LoaderPNG4OpenEPKcb",
                 "_ZN3sys4menu23MenuLevelSelectorButtonC2EPNS0_10EntityMenuERK23menuLevelSelectorButtoni",
                 "_ZN3sys4menu10EntityMenu5clearEv", "_ZN3sys4menu10EntityMenu15GetParamPointerERKSsRSt6vectorISsSaISsEE",
                 "_ZN3sys3gfx4Text10WriteStateD1Ev", "_ZN9TiXmlNodeD1Ev", "FT_Stream_Pos",
                 "_ZNSt10_List_baseIN4game5Level9PopupTextESaIS2_EE8_M_clearEv",
                 "_ZNSt6vectorIN3sys3RefINS0_3gfx4TextEEESaIS4_EED1Ev",
                 "_ZN3sys12localization9IDManager12lookupByHashERKSsm", "__aeabi_uidivmod",
                 "_ZN3sys3gfx9GfxSprite8playAnimEj", "_ZN8RankDataC1ESsd", "_ZN15AchievementDataC1ESsd",
                 "_ZN3sys3gfx6AEAnimC1ERKSsb", "_ZNSt6vectorIN3sys3RefINS0_3gfx9GfxSpriteEEESaIS4_EED1Ev",
                 "__cxa_type_match", "_ZNSt6vectorISbIwSt11char_traitsIwESaIwEESaIS3_EED1Ev",
                 "_ZNSt6vectorIN3sys3gfx4Text5ChunkESaIS3_EED1Ev", "_ZN3sys3RefINS_3res7AELayerEE6DefRefEv",
                 "_ZNSt6vectorI17menuButtonMappingSaIS0_EED1Ev", "_ZN3sys3gfx3GfxD1Ev",
                 "_ZN2FS12ReaderBufferD1Ev", "_ZN3sys3gfx16GfxBatchRenderer8MaterialD1Ev", "FT_Outline_New",
                 "_ZN3sys5audio5Sound4PlayEPKcf", "_ZN3HGE17HGEParticleSystem9setParentEPN3sys3gfx3GfxE",
                 "FT_Outline_Translate", "_ZN4game12LevelContextC2ERK12FirebugLeveljbbf",
                 "_ZNSt6vectorI17menuButtonMappingSaIS0_EEaSERKS2_", "_ZN4game3BugD1Ev",
                 "_ZNSt6vectorIN14PersistentData9POTDLevelESaIS1_EED1Ev", "_ZN3sys3res8ResourceD1Ev",
                 "_ZNSt6vectorI7menuMsgSaIS0_EED1Ev", "_ZNSt10_List_baseISsSaISsEE8_M_clearEv",
                 "_ZNK14PersistentData15IsLevelUnlockedEi", "_ZN3sys3gfx9GfxSprite8loadAnimERKSs",
                 "_ZN8rootMenuD1Ev", "_ZN8rootMenuC1Ev", "_ZN3sys9LoaderPVR4OpenEPKcb",
                 "_ZN3sys4menu10EntityMenu10FloatParamERKSsRSt6vectorISsSaISsEE",
                 "_ZN4game12LevelContext9queueMenuERKSs", "_ZN3sys3gfx3GfxC1Ev",
                 "_ZN4game5Flame11setRotationEf", "_ZN8rootMenu4readIN2FS10ReaderFileEEEvRT_",
                 "_ZN3sys4menu12MenuCheckBox15setActiveOptionEi", "_ZN3sys5Mutex4lockEv",
                 "_ZN4game11RopeSegment9splitRopeERSt4listIPS0_SaIS2_EEfRKS1_IPNS_3BugESaIS7_EEbN3sys3gfx9GfxSprite11SpriteColorE",
                 "_ZN4game17LightningbugSparkC2ERKN4math7TVectorIfLi2EEES5_fPN3sys3gfx3GfxE",
                 "_ZN3sys3gfx8AENestedD1Ev", "_ZN3sys4menu4MenuD1Ev", "_ZN3sys4menu21MenuScrollableElementD1Ev",
                 "_ZN3sys3msg16MsgTimerFinishedD1Ev", "_ZN3sys5audio11SoundHandleD1Ev", "FT_Stream_GetULong",
                 "_ZN3sys11LoaderImageD1Ev", "_ZN3sys3RefINS_3gfx8AENestedEE6DefRefEv",
                 "_ZN3sys3RefINS_3gfx4TextEE6DefRefEv", "_ZN17TiXmlAttributeSetD1Ev",
                 "_ZN4game5Flame9setParentEPN3sys3gfx3GfxE", "_ZN3sys10EngineBase13ClearTickTimeEv",
                 "FT_New_Memory_Face", "FT_Request_Metrics", "_ZN3sys3res6AEComp5parseEP10xml_AEComp",
                 "_ZN14TiXmlAttribute5ParseEPKcP16TiXmlParsingData13TiXmlEncoding", "_ZN14TiXmlAttributeD1Ev",
                 "_ZN2FS6ReaderD1Ev", "_ZN3sys3msg16MsgButtonPressedD1Ev", "_ZN3sys3msg22MsgButtonPressedGlobalD1Ev",
                 "_ZN3sys10EngineBase11SetPlatformENS_8Platform8PlatformE", "_Z25getAndroidCurrentThreadIDv",
                 "_ZN3sys4menu16MenuResizableBox11choosePieceEiiii",
                 "_ZN10LevelScale1uEf", "_ZN10LevelScale1vEf", "_ZN3sys3gfx9GfxSprite16SetTextureCoordsEffff",
                 "_ZN3sys4menu11MenuElement6enableEb",
                 "FT_Set_Pixel_Sizes", "_ZN3sys3res7AELayer5parseEP9xml_AEObj", "_ZN4GameC1Ev",
                 "_ZN5store12StoreAndroidC1Ev", "_ZN5store9StoreBase17GetCurrencyAmountERKSs",
                 "_ZN5store9StoreBase7GetItemERKSsS2_", "_ZN5store9StoreBase8HaveItemERKSsS2_",
                 "_ZN5store9StoreBase8HaveItemERKSsi", "_ZN5store14StoreInventory11GetCurrencyEi",
                 "_ZN5store9StoreBase17SetCurrencyAmountERKSsi", "_ZN5store9StoreBase15CreateInventoryERKSs",
                 "_ZN9StoreDataD1Ev", "_ZNSt6vectorI15VirtualCurrencySaIS0_EED1Ev",
                 "_ZN5store12StoreAndroid12RestoreItemsEv", "_ZN5store12StoreAndroid19CheckUnclaimedItemsEv",
                 "_ZN3sys5audio12SoundManager15SetMasterVolumeEfb", "_ZN14PersistentData4saveEv",
                 "_ZN19AchievementsManagerC1Ev",
                 "_ZNSt8_Rb_treeISsSt4pairIKSsSsESt10_Select1stIS2_ESt4lessISsESaIS2_EE8_M_eraseEPSt13_Rb_tree_nodeIS2_E",
                 "_ZNSt3mapISsSsSt4lessISsESaISt4pairIKSsSsEEEixERS3_",
                 "_ZN3HGE17HGEParticleSystemC1ERKSsS2_bPN3sys3gfx3GfxE",
                 "_ZN3HGE17HGEParticleSystemC1ERKNS_21HGEParticleSystemInfoE",
                 "_ZN3sys4menu15MenuTextElement14setRasterScaleEf", "_ZN3sys4menu11MenuContextC1ERKSs",
                 "_ZN4game8WaterbugC2EPKcRKN4math7TVectorIfLi2EEEPN3sys3gfx3GfxE",
                 "_ZNSt4listIPN4game11RopeSegmentESaIS2_EEaSERKS4_", "_ZNSt6vectorI10menuSpriteSaIS0_EED1Ev",
                 "_ZN3sys4menu12MenuCheckBoxD1Ev", "_ZN3sys4menu15MenuTextElementD1Ev", "_ZN3sys9LoaderPNGD1Ev",
                 "FT_GlyphLoader_Done",
                 "_ZNSt6vectorI13StorePlatformSaIS0_EEaSERKS2_",
                 "_ZNSt6vectorIPN3sys4menu11MenuElementESaIS3_EE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPS3_S5_EERKS3_",
                 "_ZN3sys4menu7MenuSkyC2EPNS0_10EntityMenuERK7menuSky",
                 "_ZN3sys4menu16MenuConfirmPopupC2EPNS0_10EntityMenuERK16menuConfirmPopup",
                 "_ZNSt4listIfSaIfEE4sortEv", "_Z14getAndroidYearv", "FT_GlyphLoader_CopyPoints",
                 "_ZN3sys3res8ResourceC1ERKNS0_20ResourceCreationDataE", "_ZN13TiXmlDocument5ParseEPKcP16TiXmlParsingData13TiXmlEncoding",
                 "_ZN3sys4menu16MenuTimerElementC2EPNS0_10EntityMenuERK9menuTimer",
                 "_ZN3sys4menu12MenuAESpriteC2EPNS0_10EntityMenuERK12menuAESprite",
                 "_ZN3sys4menu27MenuLevelSelectorCollectionC2EPNS0_10EntityMenuERK27menuLevelSelectorCollection",
                 "_ZN3sys4menu16MenuLevelElementC2EPNS0_10EntityMenuERK16menuLevelElement",
                 "_ZN3sys4menu18MenuCreditsElementC2EPNS0_10EntityMenuERK11menuCredits",
                 "_ZN3sys4menu13MenuLevelInfoC2EPNS0_10EntityMenuERK13menuLevelInfo",
                 "_ZN3sys4menu14MenuTotalScoreC2EPNS0_10EntityMenuERK14menuTotalScore",
                 "_ZN3sys4menu13MenuUnlockMapC2EPNS0_10EntityMenuERK13menuUnlockMap",
                 "_ZN3sys4menu10EntityMenu10GotMsgMenuINS_3msg16MsgButtonPressedEEEvRKT_",
                 "_Z18getJavaClassMethodP7_jclassRKSsS2_", "_Z14getObjectFieldP8_jobjectRKSsS2_",
                 "_Z20getStaticObjectFieldP7_jclassRKSsS2_",
                 "_ZN3sys4menu22MenuPackSelectorButtonC2EPNS0_10EntityMenuERK23menuLevelSelectorButton",
                 "_ZN3sys4menu21MenuScrollableElementC2EPNS0_10EntityMenuERK21menuScrollableElement",
                 "_ZN3sys4menu22MenuFlameButtonElementC2EPNS0_10EntityMenuERK15menuFlameButton",
                 "_ZN3sys4menu11MenuZoomPicC2EPNS0_10EntityMenuERK11menuZoomPic",
                 "_ZN3sys4menu21MenuMapSelectorButtonC2EPNS0_10EntityMenuERK21menuMapSelectorButton",
                 "_ZN3sys4menu18MenuOptionCheckBoxC2EPNS0_10EntityMenuERK18menuOptionCheckbox",
                 "_ZN3sys4menu12MenuTutorialC2EPNS0_10EntityMenuERK12menuTutorial",
                 "_ZN3sys4menu15MenuOptionRadioC2EPNS0_10EntityMenuERK15menuOptionRadio",
                 "_ZN3sys4menu19MenuCurrencyElementC2EPNS0_10EntityMenuERK19menuCurrencyElement",
                 "_ZNSt6vectorIPN3sys3gfx9GfxSpriteESaIS3_EE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPS3_S5_EERKS3_",
                 "_ZN3sys3gfx16GfxBatchRenderer17TransparentSorterC2Ev", "_ZN3sys4menu11MenuManagerC2Ev",
                 "_ZN3sys5audio12SoundManagerC2Ev", "_ZN3sys12localization19LocalizationManagerC2Ev",
                 "_ZN3HGE18HGEParticleManagerC1Ef", "_ZN3HGE18HGEParticleManager6setFPSEf",
                 "_ZN3sys3msg21MsgDoneSelectionScaleD1Ev", "_ZNSt15__exception_ptr13exception_ptrC2Ev",
                 "_ZNSt6vectorIN3sys3gfx16GfxBatchRenderer17TransparentSorter4ItemESaIS4_EED1Ev",
                 "_ZNSt8_Rb_treeISsSt4pairIKSsN4Loki7FunctorIvNS2_8TypelistIRS1_NS4_IS5_NS2_8NullTypeEEEEENS2_14SingleThreadedEEEESt10_Select1stISB_ESt4lessISsESaISB_EE8_M_eraseEPSt13_Rb_tree_nodeISB_E",
                 "_ZNSt8_Rb_treeIN3sys3res7KeyTypeESt4pairIKS2_St6vectorIPNS1_12KeyFrameBaseESaIS7_EEESt10_Select1stISA_ESt4lessIS2_ESaISA_EE8_M_eraseEPSt13_Rb_tree_nodeISA_E",
                 "_ZN3sys4menu19SimpleSelectorState8setStateENS1_14SELECTOR_STATEE",
                 "FT_Get_Glyph_Name", "FT_Stream_GetChar", "_ZNSt9exceptionD1Ev",
                 "_ZN3sys3RefINS_3gfx10AECompWrapEE6DefRefEv", "_ZN3sys3RefINS_3gfx6AEAnimEE6DefRefEv",
                 "_ZNSt5dequeISsSaISsEED1Ev", "_ZNSt12_Destroy_auxILb0EE9__destroyIP7menuSkyEEvT_S4_",
                 "_ZNSt6vectorIN3sys3RefINS0_3gfx8AENestedEEESaIS4_EED1Ev",
                 "_ZN4game5Flame8setScaleEf", "_ZN3sys5audio5SoundC2EPKcb", "_ZN3sys3res6AECompC1Ev",
                 "_ZN13TiXmlDocumentC1Ev", "_ZN3sys5audio12SoundManager7PlayMp3EPKc",
                 "_ZN3sys4menu12MenuCheckBoxC2EPNS0_10EntityMenuERK12menuCheckbox", "_ZN3sys3res7AELayerC1Ev",
                 "_ZN4game5Level9PopupTextC1EffRKSsRKN3sys3gfx9GfxSprite11SpriteColorEPKc",
                 "_ZNSt6vectorI10menuSpriteSaIS0_EEaSERKS2_", "_ZN3sys3gfx8VBO_Pool12VBO_InstanceC1Ev",
                 "_ZN3sys4menu23MenuLevelSelectorButton12setAllowZoomEb", "_ZN3sys4menu17MenuSpriteElementD1Ev",
                 "_ZNSt6vectorIN3sys3RefINS0_3res6AECompEEESaIS4_EED1Ev", "_ZN3sys3RefINS_3res6AECompEE6DefRefEv",
                 "_ZN3sys3RefINS_3res14ResourceAEAnimEE6DefRefEv", "_ZN8SaveDataD1Ev", "_ZdaPv",
                 "_ZNSt10_List_baseIN3sys3RefINS0_3gfx9GfxSpriteEEESaIS4_EE8_M_clearEv",
                 "_ZNSt8_Rb_treeIiSt4pairIKiSt4listI16MsgReceiver_InfoSaIS3_EEESt10_Select1stIS6_ESt4lessIiESaIS6_EE8_M_eraseEPSt13_Rb_tree_nodeIS6_E",
                 "_ZN10menuButton4readIN2FS10ReaderFileEEEvRT_", "_ZN10menuSprite4readIN2FS10ReaderFileEEEvRT_",
                 "_ZNSt12_Destroy_auxILb0EE9__destroyIP11menuZoomPicEEvT_S4_",
                 "_ZNSt12_Destroy_auxILb0EE9__destroyIP27menuLevelSelectorCollectionEEvT_S4_",
                 "_ZNSt12_Destroy_auxILb0EE9__destroyIP21menuMapSelectorButtonEEvT_S4_",
                 "_ZNSt6vectorI21menuScrollableElementSaIS0_EE14_M_fill_insertEN9__gnu_cxx17__normal_iteratorIPS0_S2_EEjRKS0_",
                 "_ZNSt6vectorI27menuLevelSelectorCollectionSaIS0_EE14_M_fill_insertEN9__gnu_cxx17__normal_iteratorIPS0_S2_EEjRKS0_",
                 "_Znaj", "_Znwj", "_ZdlPv"):
        if name in elf.functions:
            returning[elf.functions[name].address] = name
    returning[arm_atexit_wrapper(abi, elf)] = "__aeabi_atexit"
    returning.update((entry, name) for entry, name in local["Thumb"].items()
                     if name == "append a message factory to a vector")
    # The full-capacity path calls the insertion helper before returning.
    insert_name = "_ZNSt6vectorIPFP7MsgBaseRKSsESaIS5_EE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPS5_S7_EERKS5_"
    if insert_name in elf.functions:
        returning[elf.functions[insert_name].address] = insert_name
    arm_column = ABIS.index(abi) + 1
    for x86_entry, name in (("0x00295b70", "std::string construction from a C string"),
                            ("0x001a0de0", "startup subscription node allocation"),
                            ("0x002164b0", "FreeType af_latin_hints_compute_segments"),
                            ("0x00215ef0", "FreeType af_glyph_hints_reload"),
                            ("0x00200400", "FreeType tt_cmap14_find_variant"),
                            ("0x00298740", "narrow input stream sentry construction"),
                            ("0x0029b430", "wide input stream sentry construction"),
                            ("0x0028a070", "narrow output stream sentry construction"),
                            ("0x0028c590", "wide output stream sentry construction"),
                            ("0x0025b790", "ios_base default construction"),
                            ("0x00277700", "locale facet ID"),
                            ("0x002773f0", "locale reference release"),
                            ("0x00293790", "narrow string comparison"),
                            ("0x00215ac0", "FreeType af_latin_hints_link_segments"),
                            ("0x00219d70", "FreeType af_cjk_metrics_init_widths"),
                            ("0x00259370", "narrow stream initialization"),
                            ("0x00259bd0", "wide stream initialization"),
                            ("0x00258e60", "narrow stream state update"),
                            ("0x00259720", "wide stream state update"),
                            ("0x0025ba70", "ios_base event callbacks"),
                            ("0x0025bb40", "ios_base destruction"),
                            ("0x00276cb0", "locale facet base destruction"),
                            ("0x00276d40", "locale copy construction"),
                            ("0x00274b10", "default locale construction"),
                            ("0x0027bd40", "wide ctype facet lookup"),
                            ("0x00260210", "narrow international moneypunct lookup"),
                            ("0x00260840", "narrow domestic moneypunct lookup"),
                            ("0x0027c9b0", "wide international moneypunct lookup"),
                            ("0x0027cff0", "wide domestic moneypunct lookup"),
                            ("0x0025fbf0", "narrow numpunct lookup"),
                            ("0x0025f3c0", "narrow ctype facet lookup"),
                            ("0x002701b0", "wide string buffer extraction"),
                            ("0x0026df90", "narrow string buffer synchronization"),
                            ("0x00270380", "wide string buffer synchronization"),
                            ("0x002023d0", "FreeType cmap lookup"),
                            ("0x001fe960", "FreeType cmap format 2 subheader lookup"),
                            ("0x00215970", "FreeType position sort"),
                            ("0x0021a4d0", "FreeType Latin width metrics initialization"),
                            ("0x00216920", "FreeType autofit edge allocation"),
                            ("0x00277250", "classic locale name"),
                            ("0x00277210", "classic C locale handle"),
                            ("0x00274aa0", "classic locale initialization"),
                            ("0x002769b0", "ctype widen cache initialization"),
                            ("0x002917c0", "wide string construction from a C string"),
                            ("0x0028a740", "narrow formatted output with padding"),
                            ("0x002a6b60", "demangler expression operand printer"),
                            ("0x002a6a90", "demangler operator spelling"),
                            ("0x002a1810", "demangler string output"),
                            ("0x0029eed0", "demangler character output"),
                            ("0x0029f240", "demangler template argument lookup"),
                            ("0x0020af30", "FreeType skip bytecode instruction"),
                            ("0x001faa60", "FreeType PostScript stem hint insertion"),
                            ("0x001f0470", "FreeType resource file name construction"),
                            ("0x002931b0", "narrow string character set search"),
                            ("0x00292d50", "copy narrow string to caller buffer"),
                            ("0x0028e850", "copy wide string to caller buffer"),
                            ("0x00295470", "narrow substring construction"),
                            ("0x000e9090", "wide string buffer destruction"),
                            ("0x000a5c30", "narrow string buffer destruction"),
                            ("0x00297590", "classic domestic narrow moneypunct initialization"),
                            ("0x00297460", "classic international narrow moneypunct initialization"),
                            ("0x00297810", "classic domestic wide moneypunct initialization"),
                            ("0x002976c0", "classic international wide moneypunct initialization"),
                            ("0x00296f70", "classic narrow numpunct initialization"),
                            ("0x00297080", "classic wide numpunct initialization"),
                            ("0x00272d50", "generic C locale creation"),
                            ("0x00272da0", "generic C locale destruction"),
                            ("0x00292720", "future error category accessor"),
                            ("0x00275a00", "narrow string line extraction"),
                            ("0x00273920", "classic locale mutex accessor"),
                            ("0x00296d40", "runtime_error construction"),
                            ("0x00296bf0", "logic_error construction"),
                            ("0x0028d0f0", "narrow C string insertion into a wide stream"),
                            ("0x001c4160", "level asset path string concatenation"),
                            ("0x00063fe7", "monochrome raster single-pass rendering"),
                            ("0x002035a0", "FreeType SFNT BDF property lookup"),
                            ("0x001f09c0", "FreeType font resource filename lookup"),
                            ("0x002a5620", "demangler individual type modifier output"),
                            ("0x00276d70", "public locale name lookup"),
                            ("0x0028dcf0", "wide stream double insertion"),
                            ("0x0028d4e0", "wide stream int insertion"),
                            ("0x002106c0", "TrueType vector normalization"),
                            ("0x002a1770", "demangler expression list"),
                            ("0x0025eed0", "classic narrow messages facet construction"),
                            ("0x0027b850", "classic wide messages facet construction"),
                            ("0x0026d050", "classic narrow codecvt facet construction"),
                            ("0x0026d100", "classic wide codecvt facet construction"),
                            ("0x00278580", "narrow ctype facet construction"),
                            ("0x00065c6c", "narrow stream buffer uflow forwarding"),
                            ("0x002a67d0", "demangler template name output"),
                            ("0x002a64c0", "demangler function suffix output"),
                            ("0x001c4200", "concatenate level asset path strings"),
                            ("0x002a1140", "demangler expression parsing"),
                            ("0x00218270", "FreeType CJK hint feature detection"),
                            ("0x000655cc", "FreeType normal stem hinting"),
                            ("0x00208a50", "FreeType smooth renderer"),
                            ("0x00065bb2", "narrow line input uflow forwarding"),
                            ("0x00065ba0", "narrow line input underflow forwarding"),
                            ("0x0028a0e0", "narrow output sentry destruction"),
                            ("0x0028c600", "wide output sentry destruction"),
                            ("0x0026da90", "wide stringstream destruction"),
                            ("0x0029e6d0", "error_category base construction"),
                            ("0x00296c80", "invalid_argument construction"),
                            ("0x00296dd0", "overflow_error construction"),
                            ("0x00296e10", "underflow_error construction"),
                            ("0x00217100", "FreeType glyph hint cleanup"),
                            ("0x000653e0", "FreeType Latin linked edge alignment"),
                            ("0x002159f0", "FreeType width sort"),
                            ("0x00064fd9", "FreeType strong point alignment"),
                            ("0x00200570", "TrueType format 14 default character count"),
                            ("0x00202250", "TrueType format 14 result capacity"),
                            ("0x002022d0", "TrueType format 14 default character collection"),
                            ("0x00200260", "TrueType format 14 default character search"),
                            ("0x00200340", "TrueType format 14 non-default character search"),
                            ("0x00259210", "narrow stream locale facet caching"),
                            ("0x00259a60", "wide stream locale facet caching"),
                            ("0x00259bd0", "wide stream state and buffer initialization"),
                            ("0x0026d9b0", "narrow stringstream destruction"),
                            ("0x00277dd0", "narrow iostream base destruction"),
                            ("0x00278150", "wide iostream base destruction"),
                            ("0x0029e710", "generic error category accessor"),
                            ("0x0026f960", "narrow stringstream construction"),
                            ("0x0025fc60", "narrow numeric punctuation cache population"),
                            ("0x0020d1c0", "TrueType current pixels per em"),
                            ("0x00272db0", "generic C locale null handle"),
                            ("0x0020a700", "TrueType glyph location lookup"),
                            ("0x00216d80", "FreeType Latin axis metrics scaling"),
                            ("0x002a6210", "demangler array suffix output"),
                            ("0x0025c210", "domestic narrow money punctuation cache destruction"),
                            ("0x0025c2f0", "narrow numeric punctuation cache destruction"),
                            ("0x0025be00", "narrow time cache destruction"),
                            ("0x0025c910", "narrow time locale facet destruction"),
                            ("0x00276d60", "adopt locale implementation pointer"),
                            ("0x00065bd6", "wide line input uflow forwarding"),
                            ("0x00278cf0", "domestic wide money punctuation cache destruction"),
                            ("0x00278dd0", "wide numeric punctuation cache destruction"),
                            ("0x002788e0", "wide time cache destruction"),
                            ("0x00279400", "wide time locale facet destruction"),
                            ("0x00290f20", "checked wide string range construction"),
                            ("0x00295380", "checked narrow string range construction"),
                            ("0x0028af50", "narrow stream unsigned long insertion"),
                            ("0x001fa820", "FreeType PostScript hint mask allocation"),
                            ("0x0027c480", "wide numeric punctuation cache population"),
                            ("0x00210840", "TrueType line-vector instruction"),
                            ("0x0029e990", "demangler binary component construction"),
                            ("0x001fedb0", "TrueType format 4 next character"),
                            ("0x00065bc4", "wide line input underflow forwarding"),
                            ("0x002912b0", "replace wide string substring"),
                            ("0x00291010", "construct a wide string substring"),
                            ("0x00295710", "replace narrow string substring"),
                            ("0x00065ca2", "wide stream buffer underflow forwarding"),
                            ("0x0020e850", "TrueType control value table loading"),
                            ("0x0026ddd0", "narrow string buffer extraction"),
                            ("0x001c3cd0", "append a level bug to the list"),
                            ("0x00065c7e", "narrow stream buffer underflow forwarding"),
                            ("0x0029faf0", "demangler type parsing"),
                            ("0x0029e370", "regex_error construction"),
                            ("0x001ffbb0", "TrueType format 12 character lookup"),
                            ("0x001ffaa0", "TrueType format 12 next character"),
                            ("0x001fa9f0", "FreeType hint mask bit update"),
                            ("0x0020ab60", "TrueType super-rounding setup"),
                            ("0x00296e50", "narrow numeric punctuation facet destruction"),
                            ("0x00296c40", "domain_error construction"),
                            ("0x00296cc0", "length_error construction"),
                            ("0x00296d00", "out_of_range construction"),
                            ("0x00296d90", "range_error construction"),
                            ("0x0029e170", "ios_base failure construction"),
                            ("0x002078b0", "SFNT PostScript name lookup"),
                            ("0x00217d50", "FreeType glyph hints save"),
                            ("0x00297290", "domestic narrow moneypunct destruction"),
                            ("0x00297200", "international narrow moneypunct destruction"),
                            ("0x002973b0", "domestic wide moneypunct destruction"),
                            ("0x00297320", "international wide moneypunct destruction"),
                            ("0x00272eb0", "classic narrow time cache initialization"),
                            ("0x0025c770", "narrow collate destruction"),
                            ("0x00279260", "wide collate destruction"),
                            ("0x00298200", "wide ctype cache initialization"),
                            ("0x00276750", "wide ctype destruction"),
                            ("0x00277270", "locale implementation destruction"),
                            ("0x00296ee0", "wide numpunct destruction"),
                            ("0x002775f0", "install locale facet cache"),
                            ("0x001fff70", "TrueType format 13 character lookup"),
                            ("0x001ffe70", "TrueType format 13 next character"),
                            ("0x0020d8a0", "TrueType size metrics reset"),
                            ("0x0029f0f0", "read a demangler source name"),
                            ("0x0025c690", "narrow messages facet destruction"),
                            ("0x00279180", "wide messages facet destruction"),
                            ("0x0026cf10", "narrow codecvt destruction"),
                            ("0x0026cfb0", "wide codecvt destruction"),
                            ("0x002767e0", "narrow ctype destruction"),
                            ("0x00295c50", "narrow stream counted ignore"),
                            ("0x00295ea0", "wide stream counted ignore"),
                            ("0x00299310", "narrow stream single-character ignore"),
                            ("0x0029c060", "wide stream single-character ignore"),
                            ("0x00065c90", "wide stream buffer uflow forwarding"),
                            ("0x00290e40", "copy a wide string iterator range"),
                            ("0x002952a0", "copy a narrow string iterator range"),
                            ("0x00257050", "LSDA encoded pointer read"),
                            ("0x00256fb0", "LSDA signed LEB128 read"),
                            ("0x00277390", "locale assignment"),
                            ("0x00276a40", "default wide ctype construction"),
                            ("0x00271d80", "wide stringstream construction"),
                            ("0x00209e40", "FreeType gray raster glyph conversion"),
                            ("0x00217270", "FreeType autohint glyph loading"),
                            ("0x00203510", "FreeType SFNT table lookup"),
                            ("0x0020b460", "FreeType hinted point displacement"),
                            ("0x00217dc0", "FreeType Latin hint detection"),
                            ("0x000651e1", "FreeType Latin stem width"),
                            ("0x00065427", "FreeType CJK stem width"),
                            ("0x0029f2b0", "demangler parameter pack lookup"),
                            ("0x0027c410", "wide numpunct lookup"),
                            ("0x002956d0", "narrow string range construction"),
                            ("0x00291270", "wide string range construction"),
                            ("0x0025baf0", "ios_base callback list release"),
                            ("0x0029e460", "error_category base destruction"),
                            ("0x0028cc50", "wide formatted stream output"),
                            ("0x0028f640", "wide string storage release"),
                            ("0x002572f0", "LSDA header reader"),
                            ("0x00257280", "LSDA encoding base lookup"),
                            ("0x002a55e0", "demangler child printer"),
                            ("0x002a5e10", "demangler modifier list printer")):
        entry = int(recovery["matched_local_functions"][x86_entry][arm_column], 16)
        if entry in local["Thumb"]:
            returning[entry] = name
    returning.update((entry, name) for entry, name in local["Thumb"].items()
                     if name in {"copy string and append a two-byte suffix", "red-black tree insertion and rebalancing",
                                 "FreeType interpreter definition lookup", "FreeType interpreter point index checks"})
    list_insert = int(recovery["matched_local_functions"]["0x0025a6c0"][arm_column], 16)
    verify_local_code(abi, elf, list_insert, {
        "armeabi": "4b6843604b680160186048607047",
        "armeabi-v7a": "4b6880e80a004b68186048607047",
    }[abi])
    returning[list_insert] = "list node insertion"
    string_copy = int(recovery["matched_local_functions"]["0x002950f0"][arm_column], 16)
    verify_local_code(abi, elf, string_copy, {
        "armeabi": "30b50d68041c281c0c38836883b0002b08db",
        "armeabi-v7a": "0b6810b5044653f8042c82b0a3f10c00002a08db",
    }[abi])
    returning[string_copy] = "std::string copy construction"
    for key, name, old_code, v7_code in (
        ("0x00293b30", "narrow string storage destruction", "08b5dcf745fb08bd", "dcf75cbb"),
        ("0x00294ca0", "append a narrow string byte range", "f8b5041c0e1c151e21d00368", "f8b504460e46154652b30368"),
        ("0x00294b20", "append a narrow string", "0b68f0b51a1c0c3a15684746", "2de9f0410f460968044651f80c5c2db3"),
        ("0x00294470", "assign a narrow string byte range", "70b50468051c0b1c2248211c", "f0b505462c684ff6fc70c3f6ff7083b0"),
        ("0x00293bd0", "replace a narrow string byte range", "f0b55f4656464d464446f0b4", "2de9f04f074604680d46c2eb030883b0"),
        ("0x00294a50", "reserve narrow string capacity", "036870b50c3b5a6882b0041c", "70b50446236882b0084653f8082c"),
        ("0x0028f6b0", "mutate a wide string range",
         "f0b556464d4644465f46f0b4161c02680d1c141c0c3c216899469b1b",
         "2de9f04f074604680d46c2eb030883b01646994654f80c0c54f8081c"),
        ("0x0028ff30", "assign a wide character range",
         "70b50468051c0b1c201c21490c38161c82b002688e4237d8a34208d2",
         "f0b505462c684ff6fe70c0f6ff7083b082420b46164654f80c7c34d8"),
        ("0x00290c00", "assign shared wide string storage",
         "30b50d680368041c281c0c3b0c3883b083420bd08268002a0bdb104a",
         "02680b6830b50c3a0446a3f10c00824283b00dd053f8041c00290cdb"),
        ("0x00290510", "reserve wide string capacity",
         "036870b50c3b5a6882b0041c914215d01a6801ad081e90420ed3821a",
         "70b50446236882b0084653f8082c914217d053f80c2d01ad90422cbf"),
        ("0x002939a0", "allocate narrow string storage",
         "144b10b5041e9c4220d80d308c4217d94b009c4200d21c1c", "4ff6fc73c3f6ff73984210b5044620d8884216d94a009442"),
        ("0x00290760", "append a wide character range",
         "f8b5041c0e1c151e1fd0036824491a1c0c3a1068091a8d42", "f8b504460e46154622b303684ff6fe70c0f6ff7053f80c2c"),
        ("0x0028f470", "allocate wide string storage",
         "144b10b5041e9c4220d8884216d94b00984200d21c1c201d", "38b54ff6fe73c0f6ff730446984223d8884219d94a009442"),
        ("0x0028f610", "destroy wide string storage", "08b5def72ffd08bd", "def756bd"),
        ("0x0025a230", "remove and rebalance a red-black tree node",
         "8268f8b55f46444656464d46f0b480460f1c002a", "82682de9f84f82468946002a00f09a80c1680029"),
        ("0x0025a6e0", "unlink a list node", "0368426813605a607047", "0368426813605a607047"),
        ("0x00290b90", "copy shared wide string storage",
         "30b50d68041c281c0c38836883b0002b08db094b", "0b6810b5044653f8042c82b0a3f10c00002a08db"),
        ("0x002908f0", "append repeated wide characters",
         "f0b5474680b4041c0d1c904622d000681a4a031c", "2de9f041044690460d4639b303684ff6fe70"),
        ("0x00294e40", "append repeated narrow characters",
         "f0b5474680b4041c0d1c904621d000681a4a061c", "2de9f041044690460d4669b303684ff6fc70"),
        ("0x00294130", "replace a narrow range with repeated characters",
         "f8b51c1c06ab1f7803680e1c0c3b1b680d49d31a", "2de9f8434ff6fc740768c3f6ff74064688461d46"),
        ("0x0028fbf0", "replace a wide range with repeated characters",
         "70b51c1c03680e1c0c3b1b680e49d31a5b18051c", "2de9f0414ff6fe740768c0f6ff74064688461d46"),
    ):
        entry = int(recovery["matched_local_functions"][key][arm_column], 16)
        verify_local_code(abi, elf, entry, old_code if abi == "armeabi" else v7_code)
        returning[entry] = name
    if abi == "armeabi":
        keyframe_lookup = 0xca660
        verify_local_code(abi, elf, keyframe_lookup, "30b58368021d85b0141c002b04d10ee01c1c9b68002b")
        returning[keyframe_lookup] = "look up or insert an animation keyframe vector"
        mul_fix_14 = 0x17b11a
        verify_local_code(abi, elf, mul_fix_14, "c31730b5051cc0185840cb17cc185c400304000c")
        returning[mul_fix_14] = "TrueType signed 2.14 multiplier"
        atomic_add = 0x1ec7b0
        verify_local_code(abi, elf, atomic_add,
                          "70b5051c0e1c2c682a1ca119201c034b98470028f7d1201c70bdc046c00fffff")
        returning[atomic_add] = "atomic fetch and add"
        vector_append = 0xac798
        verify_local_code(abi, elf, vector_append,
                          "00b50a1c8368416883b099420dd0002909d0074a7a4413680b60416801930431"
                          "416003b000bd0021f9e7f0f7d9f8f8e7")
        returning[vector_append] = "append a message factory to a vector"
        functor_allocate = 0xee9f8
        verify_local_code(abi, elf, functor_allocate, "174b30b57b441c6883b02568281e05d0102101229df796fa03b030bd")
        returning[functor_allocate] = "allocate a 16-byte Loki member-function handler"
        for name, function in elf.functions.items():
            if name.startswith("_ZNSt3mapISsN4Loki") and function.address == 0xed340:
                returning[function.address] = name
            if name.startswith("_ZN4Loki7Functor") and function.address == 0xde8c4:
                returning[function.address] = name
    string_helpers = {
        "armeabi": ("30b50d680368041c281c0c3b0c3883b083420bd0", "08b5044b7b44984200d108bd88f6c4fafbe7"),
        "armeabi-v7a": ("02680b6830b50c3a0446a3f10c00824283b00dd0", "034b7b44834200d170478bf6d5b8"),
    }
    for (key, name), code in zip((("0x00295160", "std::string shared assignment"),
                                  ("0x00293b60", "std::string storage release")), string_helpers[abi], strict=True):
        entry = int(recovery["matched_local_functions"][key][arm_column], 16)
        verify_local_code(abi, elf, entry, code)
        returning[entry] = name
    for key, old_arm, armv7 in (
        ("0x002905e0", "f0b5474680b40f1c0968041c0b1c0c3b1d68002d", "2de9f0410f460968044651f80c5cf5b1036853f8"),
        ("0x00293da0", "sha256:56:bb017fcd4db4fcf31bde730a3093747cbb410c4f1790eed95882500c2e664398",
         "sha256:56:0f2080051d64d7e83683269aa5eb3cd5a8add87fb225f186bd4a30c7e0d08b8c"),
        ("0x0028f860", "sha256:56:7a42eb04dd10e1277bab38d31ddc7bd27bc4cd566732def497d1d7456a47f590",
         "sha256:56:183212cbbb2b4a2cd6000b0c4586f3f31ecbd032d55eae575d8a9f66b4b981d7"),
        ("0x00293a30", "sha256:56:27f55fb157c23c960eec9ad6c6b6ccfa9e107aebcb1b5804cf4aff1cdbdc38ee",
         "sha256:56:5856a7723f71fa11f5e6bc0c52d798a9883b463ec81dacf34a81b734bca460f2"),
        ("0x0028f510", "sha256:56:b72bb36006abcc57c1c8151709a631cd6df1d612ad57e32f0084d7c64ea884fb",
         "sha256:56:6c959c573d6e93a5fb605da62887122dda1ac09c221a0aef0c87720a041808f3"),
        ("0x00294db0", "38b5051c081c0c1c0ff054fd211c021c281cfff7", "38b5054608460c4688f67ce9214602462846bde8"),
        ("0x00065c16", "00230160890083604018c3607047", "00eb8102002301608360d3607047"),
    ):
        match = recovery["matched_local_functions"][key]
        entry = int(match[arm_column], 16)
        verify_local_code(abi, elf, entry, old_arm if abi == "armeabi" else armv7)
        returning[entry] = match[0]
    if abi == "armeabi-v7a":
        for key in ("0x00258e60", "0x00259720"):
            name, _, address, _, _, isa, fingerprints = recovery["matched_local_functions"][key]
            entry = int(address, 16)
            if isa != "Thumb":
                raise ValueError(f"Unexpected stream clear instruction mode at {entry:#x}")
            verify_local_code(abi, elf, entry, fingerprints[1])
            returning[entry] = name
    for name, function in elf.functions.items():
        if function.isa == "Thumb" and name.startswith(("_Z6initID", "_ZN11MsgReceiver18AddGeneralListener")):
            returning[function.address] = name
        if function.isa == "Thumb" and name.startswith("_ZN3sys3msg") and name.endswith("D1Ev"):
            returning[function.address] = name
        if name.startswith(("__aeabi_f", "__aeabi_dcmp", "__aeabi_d2")) or name in (
                "__aeabi_dadd", "__aeabi_dsub", "__aeabi_dmul", "__aeabi_ddiv", "__aeabi_drsub",
                "__fixdfsi", "__extendsfdf2"):
            returning[function.address] = name

    switch_helpers = {function.address for name, function in elf.functions.items()
                      if name.startswith("__gnu_thumb1_case_")}
    branch_references = {target: set(sources) for target, sources in references.items()}
    augmented = defaultdict(set)
    resumptions = set()
    local_transfers = set()

    def follow_call(insn, target):
        index = bisect_right(entries, insn.address) - 1
        if index >= 0:
            resumptions.add((entries[index], insn.address, insn.address + insn.size, target))

    starts = [span.begin for span in instructions]
    direct_sources = list(read_rows(evidence / abi / "arm-direct-sources.tsv"))
    plt = elf.sections[".plt"]
    for target in range(plt.address + 20, plt.address + plt.size, 12):
        if (name := arm_plt_import(elf, target)) in returning_imports:
            returning[target] = name
    # The GNU veneer switches to ARM mode and tail-jumps to a PC-relative destination.
    arm_returning = {function.address: returning[function.address] for function in elf.functions.values()
                     if function.isa == "ARM" and function.address in returning}
    veneer_prefix = ARM_INTERWORK_VENEER
    offset = text.offset - 1
    last_veneer_byte = text.offset + text.size
    while (offset := elf.data.find(veneer_prefix, offset + 1, last_veneer_byte)) != -1:
        candidate = offset - bias
        if candidate % 4 or offset + 16 > last_veneer_byte:
            continue
        displacement, = struct.unpack_from("<i", elf.data, offset + 12)
        target = candidate + 16 + displacement
        if target in arm_returning:
            returning[candidate] = f"Thumb veneer to {arm_returning[target]} ({target:#x})"
        elif (name := arm_plt_import(elf, target)) in returning_imports:
            returning[candidate] = f"Thumb veneer to {name} via PLT ({target:#x})"

    for row in direct_sources:
        if row["isa"] != "Thumb" or int(row["target"], 16) not in returning:
            continue
        address, target, size = int(row["source"], 16), int(row["target"], 16), int(row["size"])
        index = bisect_right(starts, address) - 1
        if index < 0 or address + size > instructions[index].end:
            continue
        insn = next(decoder.disasm(elf.data[bias + address:bias + address + size], address, 1), None)
        if (insn is not None and insn.size == size and insn.group(CS_GRP_CALL)
                and insn.operands[-1].type == ARM_OP_IMM and insn.operands[-1].imm == target):
            follow_call(insn, target)

    for span in thumb_paths:
        for insn in decoder.disasm(elf.data[bias + span.begin:bias + span.end], span.begin):
            if not insn.operands or insn.operands[-1].type != ARM_OP_IMM:
                continue
            target = insn.operands[-1].imm
            if insn.id == ARM_INS_B or (insn.id == ARM_INS_BL and target in switch_helpers):
                augmented[target].add(insn.address)
            if insn.group(CS_GRP_CALL) and target in returning:
                follow_call(insn, target)
            if insn.id == ARM_INS_BL:
                index = bisect_right(entries, insn.address) - 1
                if 0 <= index < len(entries) - 1:
                    entry = entries[index]
                    bound = min(entries[index + 1], limits.get(entry, entries[index + 1]))
                    if entry < target < bound:
                        local_transfers.add((entry, insn.address, target))
    for target, sources in augmented.items():
        branch_references[target] = {*references.get(target, ()), *sources}

    known = sorted([*instructions, *thumb_paths], key=lambda span: span.begin)
    tables = []
    candidates = list(thumb_switches(elf, boundaries, branch_references, known, decoder))
    if abi == "armeabi-v7a":
        candidates.extend(thumb_table_branches(elf, boundaries, known, decoder))
    for table in candidates:
        if any(span.begin < table.end and table.begin < span.end for span in blocked):
            continue
        if any(span.begin < table.end and table.begin < span.end for span in known):
            continue
        tables.append(table)
    tables.sort(key=lambda table: table.begin)
    if any(first.end > second.begin for first, second in zip(tables, tables[1:])):
        raise ValueError(f"{abi} overlapping additional Thumb switch tables")

    def label(entry):
        return f"0x{entry:x} | {unwind.get(entry, ('local entry',))[0]} | {names.get(entry, '')}".rstrip(" |")

    personality_records = defaultdict(set)
    for record, entry in thumb_personality_references(elf):
        if entry in unwind:
            personality_records[entry].add(record)
            names.setdefault(entry, "EHABI personality routine")
    printer = int(recovery["matched_local_functions"]["0x002a18b0"][arm_column], 16)
    printer_end = entries[bisect_right(entries, printer)]
    printer_transfers = []
    # Old GCC uses BL as a long intra-function transfer after some flushes.
    # The shared epilogue also restores PC from the original stack frame.
    for old, v7, raw in (
        (0x1e9b56, 0x1e6a6e, "01210132e2500023fff7e0f9"),
        (0x1e97c0, 0x1e66d8, "01210132e2500023fef747fa"),
        (0x1e95ee, 0x1e6506, "01210132e2500023fef769f9"),
        (0x1e8bfc, 0x1e5b14, "a35482225200a354fef7f6f9"),
    ):
        source = old if abi == "armeabi" else v7
        verify_local_code(abi, elf, source - 8, raw)
        insn = next(decoder.disasm(elf.data[bias + source:bias + source + 4], source, 1), None)
        if insn is None or insn.id != ARM_INS_BL or not printer < insn.operands[-1].imm < printer_end:
            raise ValueError(f"{abi} invalid demangler transfer at {source:#x}")
        printer_transfers.append((source, insn.operands[-1].imm))
    # Each inline flush terminates the buffer, calls the registered callback
    # with length 255, then increments the flush count before branching back.
    flush = bytes.fromhex("86235b00e25884235b00e358ff21201c984790235b00e25801210132e250")
    callbacks = []
    offset = bias + printer
    while (offset := elf.data.find(flush, offset, bias + printer_end)) != -1:
        address = offset - bias
        if address % 2 == 0 and elf.data[offset - 4:offset] in (bytes.fromhex("0023a354"), bytes.fromhex("0022e254")):
            callbacks.append(address + 16)
        offset += 1
    # Other full-buffer flushes use saved registers or spill the callback and
    # its context to the stack, then update the same flush counter.
    from capstone.arm_const import ARM_INS_BLX, ARM_OP_REG

    counter_index = bytes.fromhex("90235b00")
    resumed_flushes = {}
    modifier = int(recovery["matched_local_functions"]["0x002a5620"][arm_column], 16)
    print_chain, print_array, print_function, print_template = (
        int(recovery["matched_local_functions"][key][arm_column], 16)
        for key in ("0x002a5e10", "0x002a6210", "0x002a64c0", "0x002a67d0")
    )
    for owner in (printer, modifier, print_chain, print_array, print_function, print_template):
        end = entries[bisect_right(entries, owner)]
        offset = bias + owner
        while (offset := elf.data.find(counter_index, offset, bias + end)) != -1:
            resume = offset - bias
            offset += 1
            if resume % 2:
                continue
            load = elf.data[bias + resume + 4:bias + resume + 6]
            if load not in (b"\xe2\x58", b"\xea\x58", b"\xf2\x58"):
                continue
            # ADD r0, rN, #0 passes the same printer whose counter is updated.
            buffer_argument = bytes(((load[0] & 0x38), 0x1c))
            call = resume - 2
            setup = list(decoder.disasm(elf.data[bias + call - 8:bias + resume], call - 8))
            if (len(setup) != 5 or setup[-1].id != ARM_INS_BLX or setup[-1].operands[0].type != ARM_OP_REG
                    or not {buffer_argument, b"\xff\x21"} <= {bytes(insn.bytes) for insn in setup[:-1]}):
                continue
            update = elf.data[bias + resume + 6:bias + resume + 12]
            increment = b"\x01\x32" + bytes((load[0], 0x50))
            if update.startswith(increment) or update.endswith(increment):
                resumed_flushes[call] = owner
    register_length_flushes = {}
    for call, raw in (
        (printer + 0x240e, "862300275b006754e25884235b00e358201c9847"),
        (printer + 0x2a82, "86235b00e258842300275b006754e358201c9847"),
        (printer + 0x2eea, "86235b00e258842350465b006054e358201c9847"),
    ):
        verify_local_code(abi, elf, call + 2 - len(raw) // 2, raw)
        register_length_flushes[call] = printer
    printer_calls = {}
    for owner, offset in ((modifier, 0x10e), (modifier, 0x534), (modifier, 0x53e), (modifier, 0x54c),
                          (print_function, 0x11c), (print_template, 0xba),
                          (print_template, 0xc4), (print_template, 0xee)):
        address = owner + offset
        call = next(decoder.disasm(elf.data[bias + address:bias + address + 4], address))
        if call.id != ARM_INS_BL or call.operands[0].imm != printer:
            raise ValueError(f"{abi} unexpected demangler printer call at {address:#x}")
        printer_calls[address] = owner
    case_roots = [(table.unwind_entry, target) for table in tables for target in table.targets]
    roots = case_roots + [(entry, resume) for entry, _, resume, _ in resumptions]
    freetype_returns = {}
    if abi == "armeabi":
        # The grayscale raster resumes after saving its jump state, then
        # decomposes the outline and records the current coverage cell.
        verify_local_code(abi, elf, 0x17aab6, "74f037f8")
        verify_local_code(abi, elf, 0x1eeb28, ARM_INTERWORK_VENEER.hex())
        displacement, = struct.unpack_from("<i", elf.data, bias + 0x1eeb34)
        if arm_plt_import(elf, 0x1eeb38 + displacement) != "setjmp":
            raise ValueError("Unexpected grayscale raster jump-state import")
        freetype_returns[0x17aab6] = (0x17aaa8, 4, "setjmp")
        for call, target, name in (
            (0x17aaca, elf.functions["FT_Outline_Decompose"].address, "FT_Outline_Decompose"),
            (0x17aad2, 0x17a214, "gray_record_cell"),
            (0x17404c, 0x1722e0, "finish the first Type 1 hint mask"),
            (0x17405a, 0x1728b8, "allocate the first Type 1 hint mask"),
            (0x174068, 0x1722e0, "finish the second Type 1 hint mask"),
            (0x174074, 0x1728b8, "allocate the second Type 1 hint mask"),
        ):
            insn = next(decoder.disasm(elf.data[bias + call:bias + call + 4], call))
            if insn.mnemonic != "bl" or insn.operands[0].imm != target:
                raise ValueError(f"Unexpected FreeType call at {call:#x}")
            freetype_returns[call] = (0x17aaa8 if call >= 0x17aaa8 else 0x174032, 4, name)
        roots.extend(((0x17aaa8, 0x17aaba), (0x174032, 0x174050)))
        mask_test = 0x172b74
        verify_local_code(abi, elf, mask_test, "00b5031c1a680020914207d29b68ca1007209b5c014080200841184000bd0000")
        for call in (0x17323e, 0x17324a, 0x173256):
            insn = next(decoder.disasm(elf.data[bias + call:bias + call + 4], call))
            if insn.mnemonic != "bl" or insn.operands[0].imm != mask_test:
                raise ValueError(f"Unexpected Type 1 counter mask call at {call:#x}")
            freetype_returns[call] = (0x1731c8, 4, "ps_mask_test_bit")
        roots.append((0x1731c8, 0x173242))
    stream_failure_branches = []
    if abi == "armeabi-v7a":
        # pubsync returns -1 on failure. The following adds/beq enters the
        # badbit path, which can return normally after basic_ios::clear.
        for owner, branch, target, raw in (
            (0x1d6710, 0x1d67d0, 0x1d67e0, "013006d0"),
            (0x1d687c, 0x1d6946, 0x1d6956, "013006d0"),
            (0x1d69f4, 0x1d6abe, 0x1d6ace, "013006d0"),
            (0x1d6cf4, 0x1d6dbe, 0x1d6dce, "013006d0"),
            (0x1d6e6c, 0x1d6f2c, 0x1d6f3c, "013006d0"),
            (0x1d7678, 0x1d76dc, 0x1d76e4, "013002d0"),
            (0x1d7f04, 0x1d7fa2, 0x1d7fc6, "013010d0"),
            (0x1d8050, 0x1d80f6, 0x1d811a, "013010d0"),
            (0x1d81a4, 0x1d824a, 0x1d826e, "013010d0"),
            (0x1d845c, 0x1d8504, 0x1d8528, "013010d0"),
            (0x1d85b0, 0x1d864e, 0x1d8672, "013010d0"),
        ):
            verify_local_code(abi, elf, branch - 8, "03689b699847" + raw)
            edge = next(decoder.disasm(elf.data[bias + branch:bias + branch + 2], branch))
            bound = entries[bisect_right(entries, owner)]
            if edge.mnemonic != "beq" or edge.operands[0].imm != target or not owner < branch < target < bound:
                raise ValueError(f"Unexpected stream failure branch at {branch:#x}")
            roots.append((owner, target))
            stream_failure_branches.append((owner, branch, target))
    # A protected range that consists of exactly one call provides a call site
    # even when the disassembler did not follow the preceding control flow.
    thumb_owners = {entry for entry in local["Thumb"] if entry in unwind}
    thumb_owners.update(function.address for function in elf.functions.values()
                        if function.isa == "Thumb" and function.address in unwind)
    protected_limits = {entry: min(entries[index + 1], limits.get(entry, entries[index + 1]))
                        for index, entry in enumerate(entries[:-1]) if entry in thumb_owners}
    blocked_bytes = bytearray(text.size)
    for span in blocked:
        lo, hi = max(span.begin, text.address), min(span.end, text.address + text.size)
        if lo < hi:
            blocked_bytes[lo - text.address:hi - text.address] = b"\1" * (hi - lo)
    exception_calls = []
    for owner, lsda, begin, end, landing, _ in arm_landing_pads(elf, protected_limits, 2, include_without_landing=True):
        if end - begin not in (2, 4) or any(blocked_bytes[begin - text.address:end - text.address]):
            continue
        call = next(decoder.disasm(elf.data[bias + begin:bias + end], begin, 1), None)
        if (call is not None and call.size == end - begin and call.group(CS_GRP_CALL)
                and call.operands[-1].type == ARM_OP_IMM and call.operands[-1].imm in returning):
            roots.extend(((owner, begin), (owner, end)))
            exception_calls.append((owner, begin, end, call.operands[-1].imm, lsda, landing))
    roots.extend((entry, entry) for entry in personality_records)
    roots.extend((printer, target) for _, target in printer_transfers)
    roots.extend((entry, target) for entry, _, target in local_transfers)
    for callback in callbacks:
        roots.extend(((printer, callback - 20), (printer, callback + 2)))
    roots.extend((owner, call + 2) for call, owner in resumed_flushes.items()
                 if any(span.begin <= call and call + 2 <= span.end for span in known))
    roots.extend((owner, call + 2) for call, owner in register_length_flushes.items()
                 if any(span.begin <= call and call + 2 <= span.end for span in known))
    roots.extend((owner, call + 4) for call, owner in printer_calls.items())
    menu_calls = {}
    sprite_calls = {}
    engine_calls = {}
    level_event = None
    level_dialogs = {}
    symbols, relocations = symbols_and_relocations(elf)
    relocated = {span.begin for span in relocations}
    if abi == "armeabi":
        raster = next(span for span in symbols if span.detail == "ft_standard_raster")
        raster_slot = raster.begin + 16
        raster_section = elf.sections[".data.rel.ro.local"]
        raster_target, = struct.unpack_from("<I", elf.data, raster_section.offset + raster_slot - raster_section.address)
        render = int(recovery["matched_local_functions"]["0x001fe140"][arm_column], 16)
        render_owner = int(recovery["matched_local_functions"]["0x001fe4b0"][arm_column], 16)
        for name in ("ft_raster1_renderer_class", "ft_raster5_renderer_class"):
            renderer = next(span for span in symbols if span.detail == name)
            section = elf.sections[".data.rel.ro"]
            slot = renderer.end - 4
            raster_table, = struct.unpack_from("<I", elf.data, section.offset + slot - section.address)
            if slot not in relocated or raster_table != raster.begin:
                raise ValueError(f"Unexpected raster table for {name}")
        if raster_slot not in relocated or raster_target != (render | 1) or render not in local["Thumb"]:
            raise ValueError("Unexpected standard raster render callback")
        verify_local_code(abi, elf, 0x174c02, "3b6cf86b9847")
        freetype_returns[0x174c06] = (render_owner, 2, f"ft_black_render slot {raster_slot:#x}")
        roots.append((render_owner, 0x174c08))
        menu = elf.functions["_ZN8rootMenu4readIN2FS10ReaderFileEEEvRT_"]
        vtable = next(span for span in symbols if span.detail == "_ZTVN2FS10ReaderFileE")
        relro = elf.sections[".data.rel.ro"]
        reader_slots = {}
        for method, symbol, field in (
            ("read", "_ZN2FS12ReaderBuffer4readEPhm", 0x28),
            ("seek", "_ZN2FS12ReaderBuffer4seekEm", 0x2c),
            ("tell", "_ZN2FS12ReaderBuffer4tellEv", 0x30),
        ):
            slot = vtable.begin + 8 + field
            reader = elf.functions[symbol]
            target, = struct.unpack_from("<I", elf.data, relro.offset + slot - relro.address)
            if target != (reader.address | 1) or slot not in relocated:
                raise ValueError(f"Unexpected ReaderFile {method} virtual slot")
            reader_slots[method] = (slot, reader.address)

        for raw, calls in (
            ("2168201c04228b6a1da99847", ((10, "read"),)),
            ("2768201c1da9bb6a04229847", ((10, "read"),)),
            ("20681da90422836a201c9847", ((10, "read"),)),
            ("2368391d24229b6a201c9847", ((10, "read"),)),
            ("8719936a391c2422201c9847", ((10, "read"),)),
            ("242246199b6a201c311c9847", ((10, "read"),)),
            ("2168201c04228f6a1da9b847", ((10, "read"),)),
            ("2368201c1da99f6a0422b847", ((10, "read"),)),
            ("2768201c1da9be6a0422b047", ((10, "read"),)),
            ("2768201c3a6bfe6a9047c11c03208143201cb047", ((8, "tell"), (18, "seek"))),
            ("2368201c1e6bdf6ab047c11c03208143201cb847", ((8, "tell"), (18, "seek"))),
        ):
            pattern = bytes.fromhex(raw)
            for offset in range(0, menu.size - len(pattern) + 1, 2):
                if menu.code.startswith(pattern, offset):
                    for delta, method in calls:
                        menu_calls[menu.address + offset + delta] = (method, *reader_slots[method])
        for call in menu_calls:
            if any(span.begin <= call < span.end for span in known):
                roots.append((menu.address, call + 2))
        sprite_table = next(span for span in symbols if span.detail == "_ZTVN3sys3gfx9GfxSpriteE")
        text_table = next(span for span in symbols if span.detail == "_ZTVN3sys3gfx4TextE")
        sprite_slots = {}
        for field, name, method in (
            (0x04, "_ZN3sys3gfx9GfxSpriteD0Ev", "deleting destructor"),
            (0x14, "_ZN3sys3gfx3Gfx8SetColorEhhhh", "SetColor"),
            (0x24, "_ZNK3sys3gfx3Gfx5AlphaEv", "Alpha"),
            (0x08, "_ZN3sys3gfx3Gfx6SetPosEff", "SetPos"),
            (0x0c, "_ZN3sys3gfx3Gfx11SetPriorityEf", "SetPriority"),
            (0x10, "_ZN3sys3gfx3Gfx10SetVisibleEb", "SetVisible"),
            (0x28, "_ZN3sys3gfx3Gfx8SetScaleEff", "SetScale"),
        ):
            slot = sprite_table.begin + 8 + field
            target, = struct.unpack_from("<I", elf.data, relro.offset + slot - relro.address)
            if target != (elf.functions[name].address | 1) or slot not in relocated:
                raise ValueError(f"Unexpected GfxSprite {method} virtual slot")
            sprite_slots[field] = (method, slot, target - 1)

        border = elf.functions["_ZN4game12LevelContext16addBorderSpritesEf"]
        constructor = elf.functions["_ZN3sys3gfx9GfxSpriteC2ERKSsS3_"].address
        string_release = int(recovery["matched_local_functions"]["0x00293b60"][1], 16)
        # The constructor resolves the GfxSprite vtable through the GOT and stores its address point at this[0].
        verify_local_code(abi, elf, constructor + 14, "574b002798227b4418689c21b023039008302060")
        displacement, = struct.unpack_from("<i", elf.data, bias + constructor + 0x16c)
        got_slot = constructor + 0x18 + displacement
        got = elf.sections[".got"]
        if (not got.address <= got_slot <= got.address + got.size - 4 or got_slot not in relocated
                or struct.unpack_from("<I", elf.data, got.offset + got_slot - got.address)[0] != sprite_table.begin):
            raise ValueError("Unexpected GfxSprite constructor vtable")
        if string_release in returning:
            position_calls = {call for _, call in border_sprite_position_calls(
                border, constructor, string_release, decoder)}
            # Three paths share code across a preceding literal pool.
            for call, source, prefix, destination, suffix in (
                (0x159850, 0x1597c0, "814675f773fe099841460c3884f082fe0898311c32e0",
                 0x15983c, "0c3884f049fe49460868852244498368d20548469847"),
                (0x159df2, 0x159d5a, "814675f7a6fb099837e0",
                 0x159dd4, "41460c3884f07cfb0898311c0c3884f077fb4a4610686449644a836848469847"),
                (0x15a410, 0x15a378, "814637e0",
                 0x15a3ec, "75f75ef8099841460c3884f06df80898311c0c3884f068f84a4611684846d74a8b68d7499847"),
            ):
                verify_local_code(abi, elf, source, prefix)
                verify_local_code(abi, elf, destination, suffix)
                jump = source + len(prefix) // 2 - 2
                insn = next(decoder.disasm(elf.data[bias + jump:bias + jump + 2], jump))
                if insn.id != ARM_INS_B or insn.operands[0].imm != destination:
                    raise ValueError(f"Unexpected border sprite branch at {jump:#x}")
                position_calls.add(call)
            for call in sorted(position_calls):
                method, slot, target = sprite_slots[0x08]
                sprite_calls[call] = (border.address, f"GfxSprite {method}", slot, target)
                if any(span.begin <= call < span.end for span in known):
                    roots.append((border.address, call + 2))

        for owner, call, field, raw in (
            # Pack selector highlight sprite, stored in the constructor at this + 0xe4.
            (0x11fba8, 0x11fd50, 0x08, "0499021c58468b6805999847"),
            (0x11fba8, 0x11fd72, 0x0c, "011c0398c36858469847"),
            (0x11fba8, 0x11fd82, 0x28, "e422a058fc2201688b6a91050a1c9847"),
            # The selector stores newly constructed sprites at +0x12c and +0x130.
            (0x11b430, 0x11bb04, 0x10, "98214a00a058002103681f69b847"),
            (0x11b430, 0x11bb22, 0x0c, "a659011c3768301cff68b847"),
            (0x11b430, 0x11bb36, 0x08, "98204600a059942162580368116e9f68526eb847"),
            (0x11b430, 0x11bb4a, 0x28, "98204600a059942162580368116f9f6a526fb847"),
            (0x11b430, 0x11bbde, 0x08, "96267300e658504607683268386a9146d2f0d6fd8046786ad2f0d2fd4946021c8b68301c41469847"),
            (0x11b430, 0x11c0a0, 0x14, "0093381c972197229723a847"),
            (0x11b430, 0x11c0bc, 0x24, "9622500020582e6803687769596a8847"),
            (0x11b430, 0x11c0dc, 0x14, "00909721281c97229723b847"),
            (0x1139a0, 0x113b28, 0x08, "60593f49404a0568ab689847"),
            (0x11fba8, 0x11fc98, 0x10, "e0202058012103681a699047"),
            (0x11fba8, 0x11fcb8, 0x0c, "e02160589422a15803688346c86e9f490593cef024fd011c0598c36858469847"),
            (0x11fba8, 0x11fcca, 0x08, "e022a058942162580368116e9b68526e9847"),
            (0x11fba8, 0x11fcdc, 0x28, "e0202058942162580368116f9b6a526f9847"),
            (0x161f34, 0x16213c, 0x10, "68680021026813699847"),
            (0x121300, 0x1213ce, 0x10, "616b036801394a4251411a699047"),
            (0x121300, 0x1213e8, 0x0c, "9421685803688046a06b9946cdf0ccf94a46011cd36840469847"),
            (0x121300, 0x12140c, 0x08, "9421685802688046206a9246cdf0bff98146606acdf0bbf95346021c9b68404649469847"),
            (0x121300, 0x121494, 0x28, "942028588c2290230468a958ea58a46aa047"),
            (0x11b430, 0x11bebe, 0x10, "a05901680a6900219047"),
            (0x11b430, 0x11ba08, 0x10, "59006058002102681769b847"),
            (0x11b430, 0x11ba26, 0x0c, "d2f0acfeff68011c301cb847"),
            (0x11b430, 0x11ba44, 0x0c, "3768011c301cff68b847"),
            (0x11b430, 0x11ba58, 0x08, "62580368116e9f68526eb847"),
            (0x11b430, 0x11ba6c, 0x28, "62580368116f9f6a526fb847"),
            (0x11b430, 0x11c02c, 0x10, "942560590021026813699847"),
            (0x11b430, 0x11c048, 0x24, "21547700e05905686a6a9047"),
            (0x11b430, 0x11c070, 0x14, "7669381c972197229723b047"),
            (0x11b430, 0x11c080, 0x24, "e7583968381c4e6a4d69b047"),
            (0x11b430, 0x11bb9a, 0x10, "e0590021066832699047"),
            (0x11b430, 0x11bbb6, 0x0c, "3768011c301cff68b847"),
            (0x11b430, 0x11bcac, 0x10, "e059002103681a699047"),
            (0x11b430, 0x11bcc6, 0x0c, "e659011c3768301cfa689047"),
            (0x11b430, 0x11bed8, 0x0c, "a759011c3e68381cf2689047"),
            (0x11b430, 0x11bf4c, 0x08, "5646021cb368281c49469847"),
            (0x11b430, 0x11bf60, 0x28, "9c2568002058942162580768116fbe6a526fb047"),
            (0x12043c, 0x120520, 0x04, "31681190301c4a689047"),
            (0x12043c, 0x120676, 0x08, "1b98039902689368069a9847"),
            (0x12043c, 0x120680, 0x0c, "1b980168ca6807999047"),
            (0x12043c, 0x12068a, 0x10, "1b98002103681a699047"),
            (0x12043c, 0x12073a, 0x08, "0868069a0399836848469847"),
            (0x12043c, 0x120744, 0x0c, "199807990268d3689847"),
            (0x164848, 0x1649fc, 0x08, "89f081fe291c021c201cc847"),
            (0x164848, 0x164af2, 0x0c, "89f016fe011c2864201cb847"),
            (0xced24, 0xcedfe, 0x08, "4b469b68011c6a6e201c9847"),
        ):
            verify_local_code(abi, elf, call + 2 - len(raw) // 2, raw)
            method, slot, target = sprite_slots[field]
            sprite_calls[call] = (owner, f"GfxSprite {method}", slot, target)
            if any(span.begin <= call < span.end for span in known):
                roots.append((owner, call + 2))
        for call, field, raw in (
            (0x11bdf6, 0x10, "41006058002107683e69b047"),
            (0x11be14, 0x0c, "3e68011c381cf568a847"),
            (0x11be5a, 0x08, "4546021cab68301c391c9847"),
            (0x11be6e, 0x28, "e059126f0568111cab6a9847"),
        ):
            verify_local_code(abi, elf, call + 2 - len(raw) // 2, raw)
            method, _, target = sprite_slots[field]
            slot = text_table.begin + 8 + field
            text_target, = struct.unpack_from("<I", elf.data, relro.offset + slot - relro.address)
            if slot not in relocated or text_target != (target | 1):
                raise ValueError(f"Unexpected Text {method} virtual slot")
            sprite_calls[call] = (0x11b430, f"Text {method}", slot, target)
            if any(span.begin <= call < span.end for span in known):
                roots.append((0x11b430, call + 2))
        for owner, call, field, method, name, raw in (
            (0x1139a0, 0x113a88, 0x38, "Height", "_ZN3sys3gfx4Text6HeightEv",
             "a023e058fe58c058316e37680368426e8846996bbf6891468847"),
            (0x1139a0, 0x113aa2, 0x38, "Height", "_ZN3sys3gfx4Text6HeightEv", "a4202258a023d05801688a6b9047"),
            (0x1139a0, 0x113ab6, 0x08, "SetPos", "_ZN3sys3gfx3Gfx6SetPosEff", "4146021c301cb847"),
            (0x119364, 0x1193f2, 0x34, "Width", "_ZN3sys3gfx4Text5WidthEv", "2968286e8a6882464b6b281c90469847"),
            (0x119364, 0x119418, 0x38, "Height", "_ZN3sys3gfx4Text6HeightEv", "88580168436e8a6b9a469047"),
            (0x119364, 0x119432, 0x08, "SetPos", "_ZN3sys3gfx3Gfx6SetPosEff", "4946021c281cc047"),
            (0x113744, 0x113876, 0x08, "SetPos", "_ZN3sys3gfx3Gfx6SetPosEff", "a026b8593c4a01688b683b499847"),
            (0x113744, 0x113894, 0x34, "Width", "_ZN3sys3gfx4Text5WidthEv", "98202658a023f85832684b469169426e8846016e04915a600268516b8847"),
            (0x113744, 0x1138a4, 0x38, "Height", "_ZN3sys3gfx4Text6HeightEv", "a02038580768bb6b9847"),
            (0x1168a0, 0x11694a, 0x34, "Width", "_ZN3sys3gfx4Text5WidthEv", "94202758a0217f583b68386e9a688246596b381c91468847"),
            (0x1168a0, 0x116970, 0x38, "Height", "_ZN3sys3gfx4Text6HeightEv", "94202158a023c858426e016804928b6b9847"),
            (0x1168a0, 0x11698a, 0x08, "SetPos", "_ZN3sys3gfx3Gfx6SetPosEff", "5146021c381cc847"),
            (0x15ae08, 0x15be20, 0x34, "Width", "_ZN3sys3gfx4Text5WidthEv",
             "3d6ad82251002868836881467858069392f0b0fc82464846436b281c9847"),
            (0x15ae08, 0x15be4a, 0x38, "Height", "_ZN3sys3gfx4Text6HeightEv", "386a03689a6b9047"),
            (0x15ae08, 0x15be68, 0x08, "SetPos", "_ZN3sys3gfx3Gfx6SetPosEff", "4946021c281c069da847"),
        ):
            verify_local_code(abi, elf, call + 2 - len(raw) // 2, raw)
            slot = text_table.begin + 8 + field
            target = elf.functions[name].address
            text_target, = struct.unpack_from("<I", elf.data, relro.offset + slot - relro.address)
            if slot not in relocated or text_target != (target | 1):
                raise ValueError(f"Unexpected Text {method} virtual slot")
            sprite_calls[call] = (owner, f"Text {method}", slot, target)
            if any(span.begin <= call < span.end for span in known):
                roots.append((owner, call + 2))
        # ARMv7 confirms the same LevelCompletePOTD event and three-string
        # signature. The old ARM caller dispatches on the EngineAndroid base.
        event_call = 0x15cbfa
        verify_local_code(abi, elf, 0x15cbb8, "0a9b9c26196848680a1d91468659")
        verify_local_code(abi, elf, event_call - 8, "48460899069a5346b047")
        engine_table = next(span for span in symbols if span.detail == "_ZTVN3sys13EngineAndroidE")
        event_slot = engine_table.begin + 8 + 0x9c
        event_method = elf.functions["_ZN3sys13EngineAndroid18UserTracking_EventERKSsS2_S2_"]
        event_ptr, = struct.unpack_from("<I", elf.data, relro.offset + event_slot - relro.address)
        if event_slot not in relocated or event_ptr != (event_method.address | 1):
            raise ValueError("Unexpected EngineAndroid event virtual slot")
        post_bugs = next(decoder.disasm(elf.data[bias + 0x15cc38:bias + 0x15cc3c], 0x15cc38))
        if (post_bugs.mnemonic != "bl"
                or post_bugs.operands[0].imm != elf.functions["_ZN4game12LevelContext8postBugsEv"].address):
            raise ValueError("Unexpected LevelContext::postBugs call")
        level_event = (0x15ae08, event_call, event_slot)
        if any(span.begin <= event_call < span.end for span in known):
            roots.append((level_event[0], event_call + 2))
        # MsgStartFader installs an EntityMenu member-function functor. Follow
        # the relocated vtable used by the temporary functor to its destructor.
        got = elf.sections[".got"]
        menu_got_base = 0x10c028 + struct.unpack_from("<i", elf.data, bias + 0x10c39c)[0]
        handler_got = menu_got_base + struct.unpack_from("<i", elf.data, bias + 0x10dc80)[0]
        handler_table, = struct.unpack_from("<I", elf.data, got.offset + handler_got - got.address)
        handler_slot = handler_table + 12
        handler_dtor, = struct.unpack_from("<I", elf.data, relro.offset + handler_slot - relro.address)
        handler = next(span for span in symbols if span.begin == handler_table and span.detail.startswith("_ZTVN4Loki13MemFunHandler"))
        expected_dtor = elf.functions["_Z" + handler.detail[4:-1] + "D0Ev"]
        if handler_dtor != (expected_dtor.address | 1) or not {handler_got, handler_slot} <= relocated:
            raise ValueError("Unexpected menu callback destructor slot")
        verify_local_code(abi, elf, 0x10d9ba, "1098002802d0026851688847")
        sprite_calls[0x10d9c4] = (0x10c008, "Loki member-function handler deleting destructor",
                                   handler_slot, handler_dtor - 1)
        popup_slot = engine_table.begin + 8 + 0x54
        popup = elf.functions["_ZN3sys13EngineAndroid9PopupTextERKSsbS2_S2_"]
        popup_ptr, = struct.unpack_from("<I", elf.data, relro.offset + popup_slot - relro.address)
        if popup_slot not in relocated or popup_ptr != (popup.address | 1):
            raise ValueError("Unexpected EngineAndroid::PopupText virtual slot")
        for load, raw, call in (
            (0x15c180, "2e1db246606d23ae53ad8346", 0x15c1c4),
            (0x15c3b0, "596d206823ae8b46", 0x15c3f0),
        ):
            verify_local_code(abi, elf, load, raw)
            verify_local_code(abi, elf, call - 10, "00945046311c00222b1cd847")
            level_dialogs[call] = popup_slot
            if any(span.begin <= call < span.end for span in known):
                roots.append((level_event[0], call + 2))
        # The popup constructor installs buttons at 0x94/0x98/0x9c,
        # text at 0xa0/0xa4, and separate sprite objects at 0xa8/0xb8.
        popup_methods = (
            ("17MenuButtonElement", 0x08, "11MenuElement6enableEb"),
            ("17MenuButtonElement", 0x0c, "17MenuButtonElement10setVisibleEb"),
            ("15MenuTextElement", 0x0c, "15MenuTextElement10setVisibleEb"),
            ("17MenuSpriteElement", 0x0c, "17MenuSpriteElement10setVisibleEb"),
            ("17MenuButtonElement", 0x18, "17MenuSpriteElement11setPositionERKN4math7TVectorIfLi2EEES6_"),
            ("12MenuCheckBox", 0x0c, "12MenuCheckBox10setVisibleEb"),
            ("12MenuCheckBox", 0x08, "11MenuElement6enableEb"),
        )
        popup_slots = []
        for cls, field, method in popup_methods:
            table = next(span for span in symbols if span.detail == f"_ZTVN3sys4menu{cls}E")
            slot = table.begin + 8 + field
            name = f"_ZN3sys4menu{method}"
            target = elf.functions[name].address
            value, = struct.unpack_from("<I", elf.data, relro.offset + slot - relro.address)
            if slot not in relocated or value != (target | 1):
                raise ValueError(f"Unexpected popup virtual slot at {slot:#x}")
            popup_slots.append((name, slot, target))
        for owner, call, method, raw in (
            (0x113480, 0x1135a0, None, "b823e058002102681769b847"),
            (0x113480, 0x1135ac, 1, "9427e0590168cb6800219847"),
            (0x113480, 0x1135b6, 0, "e059002102689768b847"),
            (0x113480, 0x1135c2, 1, "982020580168cb6801219847"),
            (0x113480, 0x1135ce, 3, "a822a05801210768fb689847"),
            (0x113480, 0x113622, 2, "a425605901210268d668b047"),
            (0x113480, 0x11362e, 0, "9823e05801688d680121a847"),
            (0x113480, 0x11363a, 2, "a020205801210268d668b047"),
            (0x113480, 0x113646, 0, "9c23e05801688d680121a847"),
            (0x113480, 0x113652, 1, "9c20205801210468e2689047"),
            (0x113744, 0x1137ee, 1, "e05900210368da689047"),
            (0x113744, 0x1137f8, 0, "e05901688f680021b847"),
            (0x113744, 0x113804, 1, "9827e05901210368da689047"),
            (0x113744, 0x11380e, 0, "e05901688f680121b847"),
            (0x113744, 0x11381c, 3, "a8202058012147460368da689047"),
            (0x113744, 0x1138b6, 4, "494668602a1c301cc047"),
            (0x113744, 0x1138c2, 2, "a026a05901210468e768b847"),
            (0x15ae08, 0x15b962, 5, "30680021c268301c9047"),
            (0x15ae08, 0x15b96c, 6, "3168301c8b6800219847"),
            (0x15ae08, 0x15bc64, 1, "30680021c368301c9847"),
            (0x15ae08, 0x15bc6e, 0, "3168301c8a6800219047"),
            (0x15ae08, 0x15bc9c, 1, "20680021c368201c9847"),
            (0x15ae08, 0x15bca6, 0, "2168201c8a6800219047"),
            (0x15ae08, 0x15bcd6, 1, "30680021c368301c9847"),
            (0x15ae08, 0x15bce0, 0, "3168301c8a6800219047"),
            (0x15ae08, 0x15bd12, 0, "206800218368201c9847"),
            (0x15ae08, 0x15bd1c, 1, "2168201cca6800219047"),
        ):
            verify_local_code(abi, elf, call + 2 - len(raw) // 2, raw)
            sprite_calls[call] = (owner, *(sprite_slots[0x10] if method is None else popup_slots[method]))
            if any(span.begin <= call < span.end for span in known):
                roots.append((owner, call + 2))
        engine = elf.functions["_ZN3sys10InitEngineEiPPcNS_8Platform8PlatformEiif"]
        got = elf.sections[".got"]
        got_base = 0xac3b0 + struct.unpack_from("<i", elf.data, bias + 0xac53c)[0]
        for literal, table in ((0xac548, 0x22e918), (0xac54c, 0x22e738), (0xac558, 0x22e8f0)):
            slot = got_base + struct.unpack_from("<i", elf.data, bias + literal)[0]
            target, = struct.unpack_from("<I", elf.data, got.offset + slot - got.address)
            if slot not in relocated or target != table:
                raise ValueError(f"Unexpected engine initialization vtable at {literal:#x}")
        for call, slot, name, raw in (
            (0xac3da, 0x22e920, "N3sys6EngineE", "a6583360fff7defe60482158281c0a1c08322a6035602b682031696019688847"),
            (0xac426, 0x22e740, "N3sys3res15ResourceManagerE", "083102c2286005680432026142612b689847"),
            (0xac476, 0x22e8f8, "N3sys3gfx10GfxManagerE",
             "009308332b602158af60434f0191281ce2590c30009208326a6020f0bafc5046056029682b1c74336b67ab67281c0f68b847"),
            (0xac490, 0x2304b0, "N3sys4menu11MenuManagerE", "64f0aef8374aa3581d6028680168281c8847"),
            (0xac4aa, 0x2318f0, "N3sys5audio12SoundManagerE", "baf047fa324f281ce25915602b6819688847"),
            (0xac4c4, 0x22f018, "N3sys12localization19LocalizationManagerE", "29f024fc2c482758281c3d602a6813689847"),
            (0xac4e4, 0x22de88, "N3HGE18HGEParticleManagerE", "ddf706ff25496458256028680268281c9047"),
        ):
            verify_local_code(abi, elf, call + 2 - len(raw) // 2, raw)
            init = elf.functions[f"_ZN9SingletonI{name}E11InitStaticsEv"]
            target, = struct.unpack_from("<I", elf.data, relro.offset + slot - relro.address)
            if slot not in relocated or target != (init.address | 1) or init.code != b"\x70\x47":
                raise ValueError(f"Unexpected singleton InitStatics slot at {slot:#x}")
            engine_calls[call] = (slot, init.address)
            if any(span.begin <= call < span.end for span in known):
                roots.append((engine.address, call + 2))
    sfnt_calls = {
        "armeabi": ((0x17c91c, "089c0998391c009474682a1c079ba047", 4),
                    (0x17c95e, "089c0998391c0094b4682a1c079ba047", 8),
                    (0x17ca16, "3ed1fe225200ba589446002a38d01968381cba6e089be047", 0),
                    (0x17cb36, "ced1099d381c4349ed69099a14ab0b95fe256d007c59a047", 0),
                    (0x17cc94, "b3e0fe2040003858b025ad0005907b19381c8b49099a059da847", 0),
                    (0x17ccba, "03e0079c002c00d09ce0fe256d007d59381c8249099a14aba847", 0),
                    (0x17cd84, "fe204000385814ac231c02905449381c099a029da847", 0),
                    (0x17cdbe, "fe2040003d58231c381c4649099aa847", 0)),
        "armeabi-v7a": ((0x17ae74, "00964846daf8045021463a464346a847", 4),
                       (0x17aeae, "00964846daf8085021463a464346a847", 8),
                       (0x17af70, "3dd1d4f8fcc1bcf1000f38d0059a204699585346a26ee047", 0),
                       (0x17b05e, "dfd1d9f81c200eafd4f8fc51204639493b4605924a46a847", 0),
                       (0x17b1a0, "8346002868d094e0d4f8fc5120467a494a4604f53073a847", 0),
                       (0x17b1c0, "c06202e0002840f08480d4f8fc51204673494a463b46a847", 0),
                       (0x17b26e, "900b2fe04ff0080b2ce0d4f8fc51204648494a463b46a847", 0),
                       (0x17b29c, "8c12f1f7fefd8346a8b9d4f8fc5120463e494a463b46a847", 0)),
    }[abi]
    sfnt_entry = int(recovery["matched_local_functions"]["0x0020e970"][arm_column], 16)
    sfnt_class = next(span for span in symbols if span.detail == "sfnt_module_class")
    relro = elf.sections[".data.rel.ro.local"]
    module_interface = sfnt_class.begin + 20
    interface, = struct.unpack_from("<I", elf.data, relro.offset + module_interface - relro.address)
    if module_interface not in relocated or not relro.address <= interface <= relro.address + relro.size - 12:
        raise ValueError(f"{abi} invalid SFNT module interface")
    sfnt_return_sites = {}
    # sfnt_init_face installs interface slot zero in the face's goto_table field.
    sfnt_operations = {0: ("goto_table", "0x00203510"), 4: ("init_face", "0x00206850"),
                       8: ("load_face", "0x00205df0")}
    for call, raw, field in sfnt_calls:
        verify_local_code(abi, elf, call + 2 - len(raw) // 2, raw)
        target, = struct.unpack_from("<I", elf.data, relro.offset + interface + field - relro.address)
        operation, key = sfnt_operations[field]
        match = recovery["matched_local_functions"][key]
        expected = int(match[arm_column], 16)
        if interface + field not in relocated or target != (expected | 1) or expected not in local["Thumb"]:
            raise ValueError(f"{abi} invalid SFNT interface slot at {interface + field:#x}")
        sfnt_return_sites[call] = (operation, field, target - 1)
        if any(span.begin <= call < span.end for span in known):
            roots.append((sfnt_entry, call + 2))
    font_callbacks = [
        *sfnt_load_face_callbacks(abi, elf, recovery, interface, relocated),
        *sfnt_goto_table_callbacks(abi, elf, local["Thumb"], recovery, interface,
                                   int(recovery["matched_local_functions"]["0x00203510"][arm_column], 16)),
        *sfnt_macintosh_name_callbacks(abi, elf, recovery, relocated),
    ]
    future_owner, future_call, future_slot, future_target = future_error_message_callback(
        abi, elf, recovery, relocated)
    ctype_callbacks = []
    if abi == "armeabi-v7a":
        ctype_vtables = elf.sections[".data.rel.ro"]
        for key, call, slot, target_key in (
            ("0x00278350", 0x1cb2c8, 0x229dd0, "0x00278330"),
            ("0x002783c0", 0x1cb2fc, 0x229dd8, "0x002783a0"),
        ):
            owner = int(recovery["matched_local_functions"][key][arm_column], 16)
            target = int(recovery["matched_local_functions"][target_key][arm_column], 16)
            pointer, = struct.unpack_from("<I", elf.data, ctype_vtables.offset + slot - ctype_vtables.address)
            if (owner not in local["Thumb"] or target not in local["Thumb"]
                    or slot not in relocated or pointer != (target | 1)):
                raise ValueError(f"Unexpected ctype byte conversion at {call:#x}")
            ctype_callbacks.append((owner, call, slot, target))
    table_lookup, table_lookup_code = {
        "armeabi": (0x174ea8, "00b5031c98309c3302881b6812019a18934207d21868884202d1d868002803d11033f5e7002000e0181c00bd"),
        "armeabi-v7a": (0x173736, "d0f89c30b0f8980003eb0010834206d21a688a4201d1da681ab91033f6e70020704718467047"),
    }[abi]
    verify_local_code(abi, elf, table_lookup, table_lookup_code)
    returning[table_lookup] = "FreeType tt_face_lookup_table"
    for key in (
        "0x00200b10", "0x00203fe0", "0x00204d80", "0x00204f50", "0x00205af0", "0x00207190",
        "0x00207cd0", "0x00207d70", "0x0020cad0", "0x0020d030", "0x0020fab0", "0x00262f80",
        "0x00263470", "0x00263a80", "0x00263b80", "0x002665a0", "0x00267280", "0x00269ea0",
        "0x0026a730", "0x0026afb0", "0x0026df30", "0x00270310", "0x00273980", "0x00276bb0",
        "0x00276bf0", "0x00276c30", "0x0027f700", "0x0027fc20", "0x00282b90", "0x00283910",
        "0x00286670", "0x00289870", "0x002898c0", "0x00289910", "0x00289970", "0x0028a2d0",
        "0x0028c7f0", "0x0028e8d0", "0x00291180", "0x00292dd0", "0x002955e0", "0x00296830",
        "0x00296a40", "0x002982c0", "0x00298310", "0x00298360", "0x002983c0",
    ):
        entry = int(recovery["matched_local_functions"][key][arm_column], 16)
        returning[entry] = local["Thumb"][entry]
    for name in ("FT_Stream_ExitFrame", "FT_Stream_GetUShort", "FT_Stream_ReadAt", "FT_Stream_ReadFields",
                 "FT_Stream_ReadULong", "_Unwind_DeleteException", "_ZNSt15__exception_ptr13exception_ptrD1Ev",
                 "_ZSt14__convert_to_vIeEvPKcRT_RSt12_Ios_IostateRKPi", "_ZNSt9exceptionD2Ev", "__cxa_free_dependent_exception",
                 "ft_mem_realloc", "ft_module_get_service", "ft_service_list_lookup"):
        if function := elf.functions.get(name):
            returning[function.address] = name
    locale_calls = []
    if abi == "armeabi":
        facet_tables = (
            (0x1d0b6c, 0x1d0b90, 0x233248, True), (0x1d076c, 0x1d0790, 0x233210, True),
            (0x1bf2a8, 0x1bf2cc, 0x232478, False), (0x1beebc, 0x1beee0, 0x232440, False),
        )
        for owner, call, vtable, wide in facet_tables:
            sequence = ((0, 8, "fff7cdff0368041c9b689847"),)
            if wide:
                sequence += ((10, 12, "98472368db686861201c9847"), (20, 32, "984723681b6aa861201c9847"),
                             (32, 16, "2368211c1b69686302a89847"), (74, 16, "071c1b69101c211c90469847"))
            else:
                sequence += ((10, 12, "984768742368201cdb689847"), (20, 32, "9847a8742368201c1b6a9847"),
                             (32, 16, "2368211c1b69e86202a89847"), (74, 16, "071c1b69101c211c90469847"))
            if wide:
                sequence += ((134, 20, "2b74236804a85b69211c9847"), (192, 20, "236882465b694046211c9847"),
                             (234, 24, "eb61236806a89b69211c9847"), (286, 24, "236881469b694046211c9847"),
                             (328, 28, "6b62236808a8db69211c9847"), (376, 28, "23688046db695846211c9847"),
                             (414, 36, "23684246ea62201c5b6a9847"), (428, 40, "23680b900a909b6a201c9847"))
            else:
                sequence += ((134, 20, "2b74236804a85b69211c9847"), (174, 20, "236801905b694046211c9847"),
                             (216, 24, "6b61236806a89b69211c9847"), (256, 24, "236881469b694046211c9847"),
                             (298, 28, "eb61236808a8db69211c9847"), (336, 28, "23688046db695846211c9847"),
                             (374, 36, "236842466a62201c5b6a9847"), (388, 40, "23680b900a909b6a201c9847"))
            locale_calls.extend((owner, call + offset, vtable + field, raw) for offset, field, raw in sequence)
        for owner, call, vtable in ((0x1beacc, 0x1beaf4, 0x232360), (0x1d03a4, 0x1d03ce, 0x233130)):
            locale_calls.extend(((owner, call, vtable + 16, "0368051c1b6902a8291c9847"),
                                 (owner, call + 42, vtable + 16, "071c1b69101c291c90469847")))
            wide = owner == 0x1d03a4
            locale_calls.extend((owner, call + offset, vtable + field, raw) for offset, field, raw in (
                (102, 20, "23742b6804a85b69291c9847"),
                (160 if wide else 142, 20, "2b6881465b694046291c9847"),
                (206 if wide else 188, 24, "06aa01929b69101c291c9847"),
                (254 if wide else 228, 24, "2b6880469b695846291c9847"),
                (292 if wide else 266, 8, "2b684246e261281c9b689847"),
                (302, 12, "98472b686062db68281c9847") if wide else (278, 12, "2423e0542b68281cdb689847"),
            ))
    stream_slots = {
        0x229e80: ("wide ctype::do_is", "0x00297e50"),
        0x2293b8: ("narrow num_put::do_put(bool)", "0x00263e50"),
        0x2293c4: ("narrow num_put::do_put(long long)", "0x00264320"),
        0x2293c8: ("narrow num_put::do_put(unsigned long long)", "0x00263780"),
        0x2293d0: ("narrow num_put::do_put(long double)", "0x00264a60"),
        0x2293d4: ("narrow num_put::do_put(pointer)", "0x002632d0"),
        0x229220: ("narrow streambuf::seekoff", "0x0025a710"),
        0x229224: ("narrow streambuf::seekpos", "0x0025a730"),
        0x229260: ("wide streambuf::seekoff", "0x0025a7f0"),
        0x229264: ("wide streambuf::seekpos", "0x0025a810"),
        0x229ea0: ("ctype::widen", "0x00298060"),
        0x229ea8: ("ctype::narrow", "0x002980c0"),
        0x22a368: ("time_put::do_put", "0x0027d780"),
        0x229284: ("streambuf::overflow", "0x0025a870"),
        0x22923c: ("streambuf::pbackfail", "0x0025a7b0"),
        0x229230: ("narrow streambuf::xsgetn", "0x0025a880"),
        0x229280: ("wide streambuf::xsputn", "0x0025ab40"),
        0x22a188: ("num_put::do_put(bool)", "0x00280630"),
        0x22a194: ("num_put::do_put(long long)", "0x00280b10"),
        0x22a198: ("num_put::do_put(unsigned long long)", "0x0027ff40"),
        0x22a1a0: ("num_put::do_put(long double)", "0x00281160"),
        0x22a1a4: ("num_put::do_put(pointer)", "0x0027fa60"),
    } if abi == "armeabi-v7a" else {
        0x232270: ("narrow streambuf::xsgetn", "0x0025a880"),
        0x2322c0: ("wide streambuf::xsputn", "0x0025ab40"),
    }
    if abi == "armeabi":
        locale_calls.extend((
            (0x1e16e4, 0x1e171c, 0x232270, "2368391c0c3b1b68321ce318986f03681b6a9847"),
            (0x1da634, 0x1da660, 0x2322c0, "2368391c0c3b1b68321ce318d86f03681b6b9847"),
        ))
    else:
        # The range formatter uses ctype::narrow to identify conversions and
        # modifiers, time_put::do_put for conversions, and streambuf::overflow
        # when the output iterator has no room for a literal character.
        locale_calls.extend((
            (0x1e0ce0, 0x1e0d52, 0x229e80, "3b683846082152469b689847"),
            (0x1d6710, 0x1d6794, 0x2293b8, "d6f800e0314600950aad019306a8cdf808a008978df824b015e90c00def80850a847"),
            (0x1d687c, 0x1d690a, 0x2293c4, "4146059a08a8cde902450cac00970193cdf828908df82c2014e90c00def81440a047"),
            (0x1d69f4, 0x1d6a82, 0x2293c8, "4146059a08a8cde902450cac00970193cdf828908df82c2014e90c00def81840a047"),
            (0x1d6cf4, 0x1d6d82, 0x2293d0, "4146cde9024508a8059c009701938df82c400caccdf8289014e90c00def82040a047"),
            (0x1d6e6c, 0x1d6ef0, 0x2293d4, "d6f800e0314600950aad019306a8cdf808a008978df824b015e90c00def82450a847"),
            (0x1cd114, 0x1cd178, 0x229ea8, "2b682846216800221b6b9847"),
            (0x1cd114, 0x1cd194, 0x229ea8, "2b680022616828461b6bcdf81cc09847"),
            (0x1cd114, 0x1cd1bc, 0x229ea8, "2b682846a16864461b6b9847"),
            (0x1cd114, 0x1cd1e8, 0x22a368,
             "daf800300ca80a9751468df82c8004349f68189b0392cdf810b00093199b01931a9b029399e80c00b847"),
            (0x1cd114, 0x1cd22a, 0x229284, "3b6838465b6b9847"),
            (0x1dea1c, 0x1dea70, 0x22923c, "1a6818464ff0ff31d36a9847"),
            (0x1de7b8, 0x1de7ee, 0x229230, "236831462a4653f80c3c2344986f03681b6a9847"),
            (0x1d7678, 0x1d76a2, 0x229280, "236839462a4653f80c3c2344d86f03681b6b9847"),
            (0x1b8618, 0x1b8632, 0x229ea0, "036820219b6a9847"),
            (0x1b8644, 0x1b8662, 0x229ea0, "036820219b6a9847"),
            (0x1b8678, 0x1b8684, 0x229ea8, "03681b6b9847"),
            (0x1b868c, 0x1b8698, 0x229ea0, "03689b6a9847"),
            (0x1ded54, 0x1dedaa, 0x229220, "996f22460e9f2b4604a808250c68009701952469a047"),
            (0x1dec5c, 0x1decd4, 0x229224, "ae6f0aad85e80f000eab376813e90300cdf808e095e80c008de8030031467d6906a8a847"),
            (0x1e0aa4, 0x1e0afa, 0x229260, "d96f22460e9f2b4604a808250c68009701952469a047"),
            (0x1e09ac, 0x1e0a24, 0x229264, "ee6f0aad85e80f000eab376813e90300cdf808e095e80c008de8030031467d6906a8a847"),
            (0x1d5af8, 0x1d5b24, 0x229220, "896f10260c9f02a80d68009701962d69a847"),
            (0x1d72e4, 0x1d7310, 0x229260, "c96f10260c9f02a80d68009701962d69a847"),
            (0x1deb9c, 0x1debf2, 0x229220, "996f04ae4ff0010c4ff0080e304600220f6800238de800503f69b847"),
            (0x1e08ec, 0x1e0942, 0x229260, "d96f04ae4ff0010c4ff0080e304600220f6800238de800503f69b847"),
            (0x1d77a0, 0x1d77c6, 0x229ea0, "d4f8800050b1036820219b6a9847"),
            (0x1d7f04, 0x1d7fb8, 0x229ea0, "d5f8800050b3036820219b6a9847"),
            (0x1d8050, 0x1d810c, 0x229ea0, "d7f8800050b3036820219b6a9847"),
            (0x1d81a4, 0x1d8260, 0x229ea0, "d7f8800050b3036820219b6a9847"),
            (0x1d845c, 0x1d851a, 0x229ea0, "d7f8800050b3036820219b6a9847"),
            (0x1d85b0, 0x1d8664, 0x229ea0, "d5f8800050b3036820219b6a9847"),
            (0x1d7f04, 0x1d7f66, 0x22a188, "15e90c00def80850a847"),
            (0x1d8050, 0x1d80ba, 0x22a194, "14e90c00def81440a047"),
            (0x1d81a4, 0x1d820e, 0x22a198, "14e90c00def81840a047"),
            (0x1d845c, 0x1d84c8, 0x22a1a0, "14e90c00def82040a047"),
            (0x1d85b0, 0x1d8612, 0x22a1a4, "15e90c00def82450a847"),
        ))
    locale_returns = {}
    relro = elf.sections[".data.rel.ro"]
    for owner, call, slot, raw in locale_calls:
        verify_local_code(abi, elf, call + 2 - len(raw) // 2, raw)
        target, = struct.unpack_from("<I", elf.data, relro.offset + slot - relro.address)
        if slot not in relocated or not target & 1 or not text.address <= target - 1 < text.address + text.size:
            raise ValueError(f"{abi} invalid locale facet slot at {slot:#x}")
        purpose = "classic facet"
        if slot in stream_slots:
            purpose, expected_key = stream_slots[slot]
            expected = int(recovery["matched_local_functions"][expected_key][arm_column], 16)
            if target != (expected | 1) or expected not in local["Thumb"]:
                raise ValueError(f"{abi} unexpected stream callback at {call:#x}")
        locale_returns[call] = (owner, slot, target - 1, purpose)
        if any(span.begin <= call < span.end for span in known):
            roots.append((owner, call + 2))
    code = []
    hinting_calls = {}
    if abi == "armeabi":
        # TT_RunIns installs the CVT and rounding callbacks. Compute_Funcs
        # installs the projection and movement callbacks on the same context.
        verify_local_code(abi, elf, 0x17e080,
                          "sha256:152:150e43434820d565da8ae5c3af93a4ed0a0e3a1ce5feecaf834f02f59e7d60d0")
        verify_local_code(abi, elf, 0x17b364,
                          "sha256:242:f28dd8645cf6f956f523e72854cd840dc504cf6b8704f5c1cdcb22c71d501790")
        # The disassembler split the eight rounding-mode offsets into bytes.
        # The unsigned guard and dispatch helper establish their exact extent.
        verify_local_code(abi, elf, 0x17e0d4, "07281fd88e239b006df018f9")
        round_dispatch = next(decoder.disasm(elf.data[bias + 0x17e0dc:bias + 0x17e0e0], 0x17e0dc))
        round_table = 0x17e0e0
        round_targets = tuple(round_table + 2 * value for value in
                              elf.data[bias + round_table:bias + round_table + 8])
        if (round_dispatch.mnemonic != "bl"
                or round_dispatch.operands[0].imm != elf.functions["__gnu_thumb1_case_uqi"].address
                or sorted(round_targets) != list(range(0x17e0e8, 0x17e118, 6))):
            raise ValueError("Unexpected TrueType rounding dispatch table")
        verify_local_code(abi, elf, 0x17d8b6, "70b5d2235b00c3584a68041c01339a42")
        for call, target, name in (
            (0x17e3bc, 0x17b364, "Compute_Funcs"),
            (0x17e944, 0x17d8b6, "execute repeated TrueType function call"),
            (0x17f9f8, 0x17dfc4, "TrueType interpreter point operation"),
            (0x17e8fe, 0x17db3c, "Ins_UNKNOWN"),
            (0x17edbc, 0x17dae2, "Move_Zp2_Point"),
            (0x17f626, elf.functions["FT_MulDiv_No_Round"].address, "FT_MulDiv_No_Round"),
            (0x17f838, 0x17db3c, "Ins_UNKNOWN"),
            (0x17f942, 0x17db3c, "Ins_UNKNOWN"),
            (0x17e40c, 0x17b364, "Compute_Funcs"),
            (0x17e428, 0x17b364, "Compute_Funcs"),
            (0x17e476, 0x17b364, "Compute_Funcs"),
            (0x17e9d6, 0x17d878, "Ins_Goto_CodeRange"),
            (0x17eac8, 0x17d878, "Ins_Goto_CodeRange"),
            (0x17f35c, 0x17b1f0, "TT_MulFix14"),
            (0x17f46e, 0x17b570, "Ins_SCFS"),
            (0x17f5dc, 0x17ddc0, "Ins_DELTAP"),
            (0x17f698, 0x17b262, "Round_None"),
            (0x17f6cc, 0x17ddc0, "Ins_DELTAP"),
            (0x17fac6, 0x17db3c, "Ins_UNKNOWN"),
        ):
            edge = next(decoder.disasm(elf.data[bias + call:bias + call + 4], call))
            if (edge.mnemonic != "bl" or edge.operands[0].imm != target
                    or (target not in names and target != 0x17d8b6)):
                raise ValueError(f"Unexpected TrueType call at {call:#x}")
            freetype_returns[call] = (0x17e06c, 4, name)
            if any(span.begin <= call < span.end for span in known):
                roots.append((0x17e06c, call + 4))
        matched = {int(match[1], 16): match[0] for match in recovery["matched_local_functions"].values() if match[1]}
        project = ((0x17b3b4, 0x17b458, 0x17b35c), (0x17b3c6, 0x17b45c, 0x17b360),
                   (0x17b3cc, 0x17b460, 0x17b32c))
        dual_project = ((0x17b3de, 0x17b464, 0x17b35c), (0x17b3f0, 0x17b468, 0x17b360),
                        (0x17b3f6, 0x17b46c, 0x17b344))
        move = ((0x17b400, 0x17b470, 0x17b8ec), (0x17b420, 0x17b478, 0x17b20e),
                (0x17b438, 0x17b480, 0x17b22a))
        verify_local_code(abi, elf, 0x17ef74, "9023c0009b00")
        move_original = ((0x17b408, 0x17b474, 0x17b88c), (0x17b426, 0x17b47c, 0x17b246),
                         (0x17b43e, 0x17b484, 0x17b254))
        rounding = ((0x17e0ea, 0x17e1e4, 0x17b262), (0x17e0f0, 0x17e1e8, 0x17d95a),
                    (0x17e0f6, 0x17e1ec, 0x17d9e2), (0x17e0fc, 0x17e1f0, 0x17d9b6),
                    (0x17e102, 0x17e1f4, 0x17d98a), (0x17e108, 0x17e1f8, 0x17da12),
                    (0x17e10e, 0x17e1fc, 0x17da42), (0x17e114, 0x17e200, 0x17da8e))
        for owner, call, raw, purpose, assignments in (
            (0x17e06c, 0x17f3f6, "95239b006a68e358201c9847", "WCVTP write control value",
             ((0x17e09a, 0x17e1d0, 0x17dd70), (0x17e0ba, 0x17e1dc, 0x17b1d2))),
            (0x17e06c, 0x17f41e, "9426b600a659201cb047", "RCVT read control value",
             ((0x17e090, 0x17e1cc, 0x17dd8e), (0x17e0b0, 0x17e1d8, 0x17b1c6))),
            (0x17e06c, 0x17f684, "8e239b00e358201c29689847", "ROUND update stack operand", rounding),
            (0x17e06c, 0x17eaf0, "8f239b00e3589847", "MDAP project point coordinate", project),
            (0x17e06c, 0x17eb00, "8e23071c9b00391cf268e358201c9847", "MDAP round point coordinate", rounding),
            (0x17e06c, 0x17eb14, "92239b00211ce658201c3b1c24312a1cb047", "MDAP move point", move),
            (0x17e06c, 0x17f0f6, "93239b00e358211c48319c46201c6b68e047", "MSIRP move original point", move_original),
            (0x17e06c, 0x17f52c, "8e239b00e3580022201c29689847", "ODD round stack operand", rounding),
            (0x17e06c, 0x17f54a, "8e239b00e3580022201c29689847", "EVEN round stack operand", rounding),
            (0x17e06c, 0x17e8cc, "8f239b00e3589847", "ALIGNPTS project point separation", project),
            (0x17e06c, 0x17e8e6, "92267f10b600211c0a97201c099a3b1c4831a759b847", "ALIGNPTS move first point", move),
            (0x17e06c, 0x17e8f6, "0a9f211ca6597b42201c24312a1cb047", "ALIGNPTS move second point", move),
            (0x17e06c, 0x17efa0, "e66d301806684068e358711a821a201c9847", "IP dual-project reference range", dual_project),
            (0x17e06c, 0x17efc4, "8f239b00121ae358201c9847", "IP project current reference range", project),
            (0x17e06c, 0x17f00e, "90239b00f000099e39687a68002e3bd0a66f301806684068e358711a821a201c9847",
             "IP dual-project original point distance", dual_project),
            (0x17e06c, 0x17f02e, "8f239b00e3589847", "IP project current point distance", project),
            (0x17e06c, 0x17f04e, "0a9e9221890032040c9e120c831b6658211c201c6c31b047", "IP move interpolated point", move),
            (0x17e06c, 0x17f134, "8f239b006146e358201c9847", "MSIRP project current point distance", project),
            (0x17e06c, 0x17f148, "6b6892229200211c1b1aa558201c321c4831a847", "MSIRP move relative point", move),
            (0x17e06c, 0x17f244, "9426b600a659201cb047", "MIAP read control value",
             ((0x17e090, 0x17e1cc, 0x17dd8e), (0x17e0b0, 0x17e1d8, 0x17b1c6))),
            (0x17e06c, 0x17f2a0, "8f239b00e3589847", "MIAP project point", project),
            (0x17e06c, 0x17f2ce, "8e239b00311ce358201c9847", "MIAP round distance", rounding),
            (0x17e06c, 0x17f2e2, "92229200211c731b201ca5582431099aa847", "MIAP move point", move),
            (0x17b570, 0x17b59e, "8f239b00c3589847", "SCFS project point", project),
            (0x17b570, 0x17b5b2, "92229200211c1b1aa758201c6c31321cb847", "SCFS move point", move),
        ):
            verify_local_code(abi, elf, call + 2 - len(raw) // 2, raw)
            for add, literal, target in assignments:
                delta, = struct.unpack_from("<i", elf.data, bias + literal)
                if add + 4 + delta != (target | 1) or target not in matched:
                    raise ValueError(f"Unexpected TrueType callback at {call:#x}")
            hinting_calls[call] = (owner, purpose, tuple(target for _, _, target in assignments))
            if any(span.begin <= call < span.end for span in known):
                roots.append((owner, call + 2))
        roots.append((0x17b570, 0x17b570))
    terminate = elf.functions["_ZN9__gnu_cxx27__verbose_terminate_handlerEv"]
    exception_vtable = next(span for span in symbols if span.detail == "_ZTVSt9exception")
    what_slot = exception_vtable.begin + 16
    what_pointer, = struct.unpack_from("<I", elf.data, relro.offset + what_slot - relro.address)
    what = elf.functions["_ZNKSt9exception4whatEv"]
    if what_slot not in relocated or what_pointer != (what.address | 1):
        raise ValueError(f"{abi} unexpected std::exception::what slot")
    what_call, io_calls = (
        (0x1e4d98, ((0x1e4da8, "fwrite"), (0x1e4db2, "fputs"), (0x1e4dbc, "fputc")))
        if abi == "armeabi" else
        (0x1e1cb0, ((0x1e1cc0, "fwrite"), (0x1e1cca, "fputs"), (0x1e1cd4, "fputc")))
    )
    verify_local_code(abi, elf, what_call - 4, "03689b689847")
    begin_catch = next(decoder.disasm(elf.data[bias + what_call - 8:bias + what_call - 4], what_call - 8))
    if (begin_catch.mnemonic != "bl"
            or begin_catch.operands[0].imm != elf.functions["__cxa_begin_catch"].address
            or not terminate.address <= what_call < io_calls[-1][0] < terminate.address + terminate.size):
        raise ValueError(f"{abi} unexpected exception diagnostic path")
    for call, name in io_calls:
        insn = next(decoder.disasm(elf.data[bias + call:bias + call + 4], call))
        if not insn.group(CS_GRP_CALL) or insn.operands[0].type != ARM_OP_IMM:
            raise ValueError(f"{abi} unexpected exception diagnostic call at {call:#x}")
        target = insn.operands[0].imm
        if abi == "armeabi":
            verify_local_code(abi, elf, target, ARM_INTERWORK_VENEER.hex())
            displacement, = struct.unpack_from("<i", elf.data, bias + target + 12)
            target += 16 + displacement
        if arm_plt_import(elf, target) != name:
            raise ValueError(f"{abi} unexpected exception diagnostic import at {call:#x}")
    roots.append((terminate.address, what_call + 2))
    indirect_returns = (menu_calls.keys() | sprite_calls.keys() | engine_calls.keys()
                        | sfnt_return_sites.keys() | locale_returns.keys() | hinting_calls.keys()
                        | {call for call, _ in io_calls})
    indirect_returns.update(call for _, call, _, _, _ in font_callbacks)
    indirect_returns.add(future_call)
    indirect_returns.update(call for _, call, _, _ in ctype_callbacks)
    if level_event is not None:
        indirect_returns.update((level_event[1], post_bugs.address))
    indirect_returns.update(level_dialogs)
    indirect_returns.update(freetype_returns)
    indirect_returns.update(resumed_flushes)
    indirect_returns.update(register_length_flushes)
    while roots:
        trace = trace_arm_targets(elf, boundaries, roots, tables, known, blocked, decoder, limits=limits,
                                  returning_calls=returning, follow_local_bl=True, indirect_return_sites=indirect_returns)
        if not trace:
            break
        discovered = [Span(begin, end, "decoded Thumb switch or call continuation", label(entry))
                      for begin, end, entry in trace]
        code.extend(discovered)
        known = sorted([*known, *discovered], key=lambda span: span.begin)
        for span in discovered:
            for insn in decoder.disasm(elf.data[bias + span.begin:bias + span.end], span.begin):
                if insn.id not in (ARM_INS_B, ARM_INS_BL) or insn.operands[-1].type != ARM_OP_IMM:
                    continue
                target = insn.operands[-1].imm
                if insn.id == ARM_INS_B or target in switch_helpers:
                    branch_references.setdefault(target, set()).add(insn.address)
        candidates = list(thumb_switches(elf, boundaries, branch_references, known, decoder))
        if abi == "armeabi-v7a":
            candidates.extend(thumb_table_branches(elf, boundaries, known, decoder))
        table_calls = {table.call for table in tables}
        roots = []
        for table in sorted(candidates, key=lambda item: item.begin):
            if table.call in table_calls or any(span.begin < table.end and table.begin < span.end
                                                for span in (*blocked, *known, *tables)):
                continue
            tables.append(table)
            table_calls.add(table.call)
            roots.extend((table.unwind_entry, target) for target in table.targets)
    tables.sort(key=lambda table: table.begin)
    data = [Span(table.begin, table.end, "Thumb switch table",
                 f"0x{table.call:x} {table.dispatch}; bounds checked at 0x{table.guard:x} | "
                 f"{label(table.unwind_entry)}") for table in tables]
    switch_call = printer + 0x28f4
    for table in tables:
        if (table.call == switch_call and table.end - table.begin == 5 and table.end % 2
                and min(table.targets) == table.end + 1 and not references.get(table.end)
                and elf.data[bias + table.end] == 0
                and not any(span.begin <= table.end < span.end for span in (*known, *blocked))):
            data.append(Span(table.end, table.end + 1, "ELF object alignment",
                             f"Zero fill after five-entry Thumb table at {table.begin:#x} before the first branch target"))
    if abi == "armeabi":
        detail = "FreeType ps_mask_test_bit; three calls from the Type 1 counter mask scan"
        code.append(Span(mask_test, mask_test + 30, "decoded Thumb local entry", detail))
        data.append(Span(mask_test + 30, mask_test + 32, "ELF object alignment",
                         "Two zero bytes after the mask helper return, before the next aligned Thumb entry"))
        data.append(Span(round_table, round_table + 8, "Thumb switch table",
                         "TT_RunIns rounding mode dispatch at 0x17e0dc; unsigned guard at 0x17e0d6; "
                         + " ".join(hex(target) for target in round_targets)))
        # The disassembler starts an overlapping instruction at the midpoint
        # of both this literal and the separate Compute_Funcs call.
        verify_local_code(abi, elf, 0x17e112, "3b4a7a44")
        rounding_offset, = struct.unpack_from("<i", elf.data, bias + 0x17e200)
        if 0x17e118 + rounding_offset != 0x17da8f:
            raise ValueError("Unexpected final TrueType rounding callback literal")
        data.append(Span(0x17e200, 0x17e204, "PC-relative literal data",
                         "TT_RunIns rounding callback displacement loaded at 0x17e112"))
        verify_local_code(abi, elf, 0x17e876, "92000568d14e6ff0f4ff")
        verify_local_code(abi, elf, 0x17ebc0, "ffffff3f")
        data.append(Span(0x17ebc0, 0x17ebc4, "PC-relative literal data",
                         "TT_RunIns stack index adjustment -1 before scaling by four; loaded at 0x17e87a"))
        code.append(Span(0x17e3bc, 0x17e3c0, "decoded Thumb switch or call continuation",
                         "TT_RunIns direct call to Compute_Funcs at an instruction boundary"))
    with (output / f"{abi}-thumb-continuations.tsv").open("w", encoding="utf-8-sig", newline="") as stream:
        writer = csv.writer(stream, delimiter="\t", lineterminator="\n")
        writer.writerow(("region", "source", "target", "reason", "detail"))
        for call, (owner, size, name) in freetype_returns.items():
            writer.writerow((hex(owner), hex(call), hex(call + size), "returning FreeType call", name))
        writer.writerow((hex(terminate.address), hex(what_call), hex(what_call + 2),
                         "returning exception callback", f"std::exception::what slot {what_slot:#x}"))
        if level_event is not None:
            owner, call, slot = level_event
            writer.writerow((hex(owner), hex(call), hex(call + 2), "returning level event callback",
                             f"EngineAndroid::UserTracking_Event slot {slot:#x}"))
            for call, slot in level_dialogs.items():
                writer.writerow((hex(owner), hex(call), hex(call + 2), "returning level dialog callback",
                                 f"EngineAndroid::PopupText slot {slot:#x}"))
        for entry, call, resume, target in sorted(resumptions):
            writer.writerow((hex(entry), hex(call), hex(resume), "returning call", f"{target:#x} {returning[target]}"))
        for owner, branch, target in stream_failure_branches:
            writer.writerow((hex(owner), hex(branch), hex(target), "stream sync failure", "pubsync returned -1"))
        for owner, call, resume, target, lsda, landing in exception_calls:
            reason = "returning protected call" if landing is not None else "returning call without local landing pad"
            writer.writerow((hex(owner), hex(call), hex(resume), reason, f"{target:#x} {returning[target]}; LSDA {lsda:#x}"))
        for callback in callbacks:
            writer.writerow((hex(printer), hex(callback), hex(callback + 2), "print callback", "flush 255 output bytes"))
        for callback in sorted(resumed_flushes.keys() - set(callbacks)):
            if any(span.begin <= callback and callback + 2 <= span.end for span in known):
                writer.writerow((hex(resumed_flushes[callback]), hex(callback), hex(callback + 2),
                                 "print callback", "flush 255 output bytes; count at +0x120"))
        for callback in register_length_flushes:
            writer.writerow((hex(printer), hex(callback), hex(callback + 2),
                             "print callback", "flush with length already in r1; count at +0x120"))
        for call, owner in printer_calls.items():
            writer.writerow((hex(owner), hex(call), hex(call + 4), "returning call to printer", "demangler printer"))
        for source, target in printer_transfers:
            writer.writerow((hex(printer), hex(source), hex(target), "local BL target", "demangler printer"))
        for entry, source, target in sorted(local_transfers):
            writer.writerow((hex(entry), hex(source), hex(target), "local BL target", label(entry)))
        for call, (method, slot, target) in sorted(menu_calls.items()):
            writer.writerow((hex(menu.address), hex(call), hex(call + 2), "returning virtual call",
                             f"ReaderFile {method} slot {slot:#x} to {target:#x}"))
        for call, (owner, method, slot, target) in sorted(sprite_calls.items()):
            writer.writerow((hex(owner), hex(call), hex(call + 2), "returning virtual call",
                             f"{method} slot {slot:#x} to {target:#x}"))
        for call, (slot, target) in sorted(engine_calls.items()):
            writer.writerow((hex(engine.address), hex(call), hex(call + 2), "returning virtual call",
                             f"Singleton InitStatics slot {slot:#x} to {target:#x}"))
        for call, (operation, field, target) in sfnt_return_sites.items():
            writer.writerow((hex(sfnt_entry), hex(call), hex(call + 2), "returning SFNT callback",
                             f"{operation}; slot {interface + field:#x} to {target:#x}"))
        for owner, call, name, slot, target in font_callbacks:
            writer.writerow((hex(owner), hex(call), hex(call + 2), "returning SFNT callback",
                             f"{name}; slot {slot:#x} to {target:#x}"))
        writer.writerow((hex(future_owner), hex(future_call), hex(future_call + 2), "returning error category callback",
                         f"error_category::message slot {future_slot:#x} in future category to {future_target:#x}"))
        for owner, call, slot, target in ctype_callbacks:
            writer.writerow((hex(owner), hex(call), hex(call + 2), "returning ctype conversion callback",
                             f"ctype byte conversion slot {slot:#x} to {target:#x}"))
        for call, (owner, purpose, targets) in hinting_calls.items():
            writer.writerow((hex(owner), hex(call), hex(call + 2), "returning TrueType callback",
                             f"{purpose}; targets " + " ".join(map(hex, targets))))
        for call, (owner, slot, target, purpose) in sorted(locale_returns.items()):
            writer.writerow((hex(owner), hex(call), hex(call + 2), "returning locale or stream callback",
                             f"{purpose} slot {slot:#x} to {target:#x}"))
        for entry, records in sorted(personality_records.items()):
            writer.writerow((hex(entry), hex(min(records)), hex(entry), "EHABI personality", f"{len(records)} records"))
        for table in tables:
            for target in sorted(set(table.targets)):
                writer.writerow((hex(table.unwind_entry), hex(table.call), hex(target), "switch case",
                                 f"{table.dispatch} [{table.begin:#x}, {table.end:#x}); guard {table.guard:#x}"))
    return data, code, returning, indirect_returns, tables


def audit_arm_literals(abi, elf, evidence, instructions, blocked, output, paths=()):
    reads = defaultdict(list)
    sources = read_rows(evidence / abi / "arm-read-sources.tsv")
    if not sources:
        raise ValueError(f"{abi} has no ARM read-source evidence")
    if paths:
        sources = [*sources, *arm_literal_sources(elf, paths)]
        instructions = sorted([*instructions, *paths], key=lambda span: span.begin)
    path = output / f"{abi}-literal-reads.tsv"
    with path.open("w", encoding="utf-8-sig", newline="") as stream:
        writer = csv.writer(stream, delimiter="\t", lineterminator="\n")
        writer.writerow(("begin", "end_exclusive", "instruction", "isa", "load", "file_bytes_hex",
                         "use", "consumer", "resolved_address"))
        for begin, end, source, isa, mnemonic, raw, use, consumer, resolved in sorted(
                arm_literal_reads(elf, sources, instructions, blocked)):
            writer.writerow((hex(begin), hex(end), hex(source), isa, mnemonic, raw, use,
                             hex(consumer) if consumer is not None else "", resolved))
            detail = f"0x{source:x} {isa} {mnemonic}"
            if use:
                detail += f" ({use} at 0x{consumer:x}" + (f", {resolved}" if resolved else "") + ")"
            reads[begin, end].append(detail)
    return [Span(begin, end, "PC-relative literal data", ", ".join(sources))
            for (begin, end), sources in sorted(reads.items())]


def arm_string_return_entries(abi, elf, recovery, relocations, definitions):
    """Correct strings created by following Thumb-tagged vtable pointers as data."""
    text, rodata, relro = (elf.sections[name] for name in (".text", ".rodata", ".data.rel.ro"))
    relocated = {span.begin for span in relocations}
    invalid_strings = set()
    code, data = [], []
    for key, slot, value in (
        ("0x002587a0", 0x229188, b"__gnu_cxx::__concurrence_lock_error"),
        ("0x002587c0", 0x2291a0, b"__gnu_cxx::__concurrence_unlock_error"),
        ("0x002922f0", 0x22a688, b"bad_function_call"),
        ("0x00292390", 0x22a6f8, b"future"),
        ("0x0029e420", 0x22aa68, b"generic"),
        ("0x0029e440", 0x22aaa8, b"system"),
    ):
        name, _, address, _, _, isa, fingerprints = recovery["matched_local_functions"][key]
        entry = int(address, 16)
        verify_local_code(abi, elf, entry, fingerprints[1])
        verify_local_code(abi, elf, entry, "01487844704700bf")
        ptr, = struct.unpack_from("<I", elf.data, relro.offset + slot - relro.address)
        delta, = struct.unpack_from("<i", elf.data, text.offset + entry + 8 - text.address)
        target = entry + 6 + delta
        offset = rodata.offset + target - rodata.address
        if (isa != "Thumb" or entry % 4 or slot not in relocated or ptr != (entry | 1)
                or not rodata.address <= target < target + len(value) + 1 <= rodata.address + rodata.size
                or elf.data[offset:offset + len(value) + 1] != value + b"\0"):
            raise ValueError(f"{abi} unexpected string return at {entry:#x}")
        invalid_strings.update(span for span in definitions
                               if span.begin == ptr and span.end <= entry + 8 and span.detail == "string")
        detail = f"{name}; Thumb vtable slot {slot:#x}; returns .rodata string at {target:#x}"
        code.append(Span(entry, entry + 6, "decoded Thumb local entry", detail))
        data.append(Span(entry + 6, entry + 8, "Thumb alignment NOP", detail))
    return [span for span in definitions if span not in invalid_strings], code, data


def v7_exception_type_dispatch(elf, unwind):
    """Verify the five-entry Thumb dispatch for exception type-table encodings."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_B, ARM_INS_BL, ARM_INS_CBZ

    abi = "armeabi-v7a"
    owner, guard, table = 0x1b6ee0, 0x1b71de, 0x1b71f4
    end = elf.functions["__cxa_get_exception_ptr"].address
    if owner not in unwind or end != 0x1b72f8 or not any(
            entry == owner for _, entry in thumb_personality_references(elf)):
        raise ValueError("Unexpected ARMv7 EHABI personality extent")
    # The guard restricts encoding & 7 to 0..4. ADR uses Align(PC, 4) + 8,
    # then the indexed signed displacement is added before BX changes PC.
    verify_local_code(abi, elf, guard, "00f00702042a3ff68dae02a454f822100c44204700bf")
    if ((guard + 10 + 4) & ~3) + 8 != table:
        raise ValueError("Unexpected ARMv7 EHABI table address")
    text = elf.sections[".text"]
    bias = text.offset - text.address
    offsets = struct.unpack_from("<5i", elf.data, bias + table)
    targets = tuple(table + offset for offset in offsets)
    if targets != (0x1b7243, 0x1b6f03, 0x1b723b, 0x1b7243, 0x1b7215):
        raise ValueError("Unexpected ARMv7 EHABI type-table targets")
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    begin, stop = 0x1b723a, 0x1b724a
    verify_local_code(abi, elf, begin, "5b00c3f1000eebe79b00c3f1000ee7e7")
    for address in (begin + 6, begin + 14):
        op = next(decoder.disasm(elf.data[bias + address:bias + address + 2], address))
        if op.id != ARM_INS_B or op.operands[0].imm != 0x1b721a:
            raise ValueError("Unexpected ARMv7 EHABI scaled index continuation")
    detail = f"{owner:#x} | EHABI exception type-table encoding dispatch; guard {guard:#x}"
    code = [
        Span(begin, stop, "decoded Thumb switch branch", detail),
        Span(targets[4] & ~1, 0x1b721a, "decoded Thumb switch branch", f"{detail}; eight-byte entry size"),
    ]
    verify_local_code(abi, elf, targets[4] & ~1, "db00c3f1000e139a434612997244fff797fd")
    verify_local_code(abi, elf, 0x1b7054, "082017b0bde8f08f")
    op = next(decoder.disasm(elf.data[bias + 0x1b703e:bias + 0x1b7040], 0x1b703e))
    if op.id != ARM_INS_CBZ or op.operands[1].imm != 0x1b7054:
        raise ValueError("Unexpected ARMv7 EHABI phase completion edge")
    code.append(Span(0x1b7054, 0x1b705c, "decoded Thumb switch or call continuation",
                     f"{owner:#x} | EHABI return reason 8 (_URC_CONTINUE_UNWIND)"))
    for begin, raw, callee_name, branch_id, operand, target, reason in (
        (0x1b703e, "32f003f948b10920", "__gnu_unwind_frame", ARM_INS_CBZ, 1, 0x1b7054,
         "return _URC_CONTINUE_UNWIND for a successful frame unwind and _URC_FAILURE otherwise"),
        (0x1b7112, "00f03dfd072095e7", "__cxa_begin_cleanup", ARM_INS_B, 0, 0x1b7042,
         "return _URC_INSTALL_CONTEXT after beginning the cleanup"),
    ):
        verify_local_code(abi, elf, begin - 4, raw)
        call, first, second = decoder.disasm(bytes.fromhex(raw), begin - 4)
        branch = first if branch_id == ARM_INS_CBZ else second
        if (call.id != ARM_INS_BL or call.operands[0].imm != elf.functions[callee_name].address
                or branch.id != branch_id or branch.operands[operand].imm != target):
            raise ValueError(f"Unexpected ARMv7 EHABI return path at {begin:#x}")
        code.append(Span(begin, begin + 4, "decoded Thumb switch or call continuation", f"{owner:#x} | {reason}"))
    pads = list(arm_landing_pads(elf, {owner: end}, 2))
    if not any(call == 0x1b72f2 and target == 0x1b72ea and action == 1
               for _, _, call, _, target, action in pads):
        raise ValueError("Unexpected ARMv7 EHABI catch landing pad")
    op = next(decoder.disasm(elf.data[bias + 0x1b72ea:bias + 0x1b72ee], 0x1b72ea))
    if op.id != ARM_INS_BL or op.operands[0].imm != elf.functions["__cxa_begin_catch"].address:
        raise ValueError("Unexpected ARMv7 EHABI catch entry call")
    code.append(Span(0x1b72ea, 0x1b72ee, "decoded Thumb landing-pad branch",
                     f"{owner:#x} | EHABI LSDA action 1 calls __cxa_begin_catch"))

    unexpected = elf.functions["__cxa_call_unexpected"]
    if unexpected.address != 0x1b74e8 or unexpected.address + unexpected.size < 0x1b75a2:
        raise ValueError("Unexpected ARMv7 __cxa_call_unexpected extent")
    verify_local_code(abi, elf, 0x1b758c, "def810c0e047029a002818bf4ff0010801379144dce7")
    op = next(decoder.disasm(elf.data[bias + 0x1b75a0:bias + 0x1b75a2], 0x1b75a0))
    if op.id != ARM_INS_B or op.operands[0].imm != 0x1b755c:
        raise ValueError("Unexpected ARMv7 __cxa_call_unexpected type-check loop")
    code.append(Span(0x1b7592, 0x1b75a2, "decoded Thumb switch or call continuation",
                     "__cxa_call_unexpected | record a successful type match and advance the exception specification list"))
    return code, (
        Span(table - 2, table, "Thumb alignment NOP", detail),
        Span(table, table + 4 * len(targets), "Thumb switch table",
             f"{detail}; Thumb targets {' '.join(f'{target & ~1:#x}' for target in targets)}"),
    )


def v7_demangle_character_flush(elf, recovery):
    """Cross-check the single-character wrapper's flush path with old ARM code."""
    abi = "armeabi-v7a"
    _, _, address, _, _, _, fingerprints = recovery["matched_local_functions"]["0x0029eed0"]
    entry = int(address, 16)
    verify_local_code(abi, elf, entry, fingerprints[1])
    verify_local_code(abi, elf, entry + 0x22,
                      "0022c25486235b00c25884235b00c358ff21984790235b00e25801210132e2500023e5e7c046")
    detail = f"{entry:#x} | flush the full demangler buffer, increment the flush count, then append the character"
    return (
        Span(entry + 0x36, entry + 0x46, "decoded Thumb switch or call continuation", detail),
        Span(entry + 0x46, entry + 0x48, "Thumb alignment NOP", detail),
    )


def v7_stream_callback_paths(elf, recovery):
    """Confirm stream and locale wrapper paths immediately after a virtual call."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_CC_EQ, ARM_INS_B, ARM_INS_BL

    abi = "armeabi-v7a"
    local = recovery["matched_local_functions"]
    records = (
        ("0x002992a0", 0x1de63a, "20460a219b699847", "314602462846bde87040fff750bf", "0x002990e0", False),
        ("0x0029bdd0", 0x1e0222, "03680a219b6a9847", "2946324603462046bde87040fff759bf", "0x0029bc10", False),
        ("0x0029c000", 0x1e0370, "03680a219b6a9847", "294602462046bde83840fff75dbf", "0x0029be30", False),
        ("0x00299750", 0x1de99a, "03682946db6a9847", "013002bf236853f80c0c001904d1", None, False),
        ("0x002999b0", 0x1deb10, "48b103689b699847", "411c054618bf002005d0", None, False),
        ("0x002999b0", 0x1deb26, "4ff0ff3003b030bd", "236853f80c0c2044416941f00101", None, False),
        ("0x0027b560", 0x1cccd0, "b56894e80c00a847", "404608b0bde8f081", None, False),
        ("0x0027acb0", 0x1cc854, "ad6894e80c00a847", "384607b0f0bd", None, True),
        ("0x0027a860", 0x1cc5b8, "0c0094e80c00b047", "284609b0f0bd", None, True),
        ("0x0027a420", 0x1cc394, "0c0094e80c00a847", "384609b0f0bd", None, True),
        ("0x0025dec0", 0x1bab20, "0c0094e80c00b047", "284609b0f0bd", None, True),
        ("0x0029c380", 0x1e0612, "70bd0368db699847", "0028e5dcf4e7", None, False),
        ("0x0029c380", 0x1e05fc, "d86f03681b6a9847", "606002b070bd", None, False),
        ("0x00299610", 0x1de8d0, "f0bd0368db699847", "0028e5dcf4e7", None, False),
        ("0x00299610", 0x1de8ba, "986f03681b6a9847", "606003b0f0bd", None, False),
        ("0x00299060", 0x1de4dc, "20460a219b699847", "019a0346ece7", None, False),
        ("0x0027bbd0", 0x1cd02a, "069c0094ac68a047", "03b030bd", None, True),
        ("0x0027a310", 0x1cc30a, "0c0094e80c00b047", "284609b0f0bd", None, False),
        ("0x0025f250", 0x1bb5a2, "069c0094ac68a047", "03b030bd", None, True),
        ("0x0025ebe0", 0x1bb24a, "9d6894e80c00a847", "384609b0f0bd", None, False),
        ("0x0025e310", 0x1badbe, "9d6894e80c00a847", "304607b0f0bd", None, False),
        ("0x0025da90", 0x1ba8fe, "0c0094e80c00a847", "384609b0f0bd", None, False),
        ("0x0025d980", 0x1ba872, "0c0094e80c00b047", "284609b0f0bd", None, False),
        ("0x0025add0", 0x1b922e, "10bd03689b6a9847", "431c05d110bd", None, False),
        ("0x0025add0", 0x1b923c, "236820465b6a9847", "f9e7a268e368ede7", None, False),
        ("0x0025b1c0", 0x1b93f4, "204631469b689847", "3846314611f0fef92846f8bd", None, False),
        ("0x00259040", 0x1b8238, "1e681846336a9847", "854202d084f81d0170bd2846f3e7", None, False),
        ("0x00259cc0", 0x1b894e, "036820219b6a9847", "012386f8783004467067a5e7", None, False),
        ("0x00259cc0", 0x1b8936, "036820219b6a9847", "012385f878306867b6e7", None, False),
        ("0x00295c50", 0x1dc6ce, "2b6828469b6a9847", "411ce3d0a968eb68dde7", None, False),
        ("0x00258fd0", 0x1b81c6, "20219b699847", "0346eee7", None, False),
        ("0x00259040", 0x1b8214, "20219b699847", "0346ece7", None, False),
        ("0x0029e730", 0x1e1bfc, "19462b699847", "204638bd", None, False),
        ("0x00259460", 0x1b8542, "204620219b699847", "efe7", None, False),
        ("0x00259460", 0x1b8554, "384620219b699847", "dae7", None, False),
        ("0x0025af30", 0x1b92e6, "03685b6b9847", "38bd", None, False),
        ("0x0025b380", 0x1b94d6, "03689b6a9847", "eee7", None, False),
        ("0x002637e0", 0x1be1d8, "236820465b689847", "f6e7", None, False),
        ("0x00263950", 0x1be2a8, "236820465b689847", "f6e7", None, False),
        ("0x00263a80", 0x1be32e, "3b6838465b689847", "f6e7", None, False),
        ("0x00275000", 0x1c941c, "3b6838465b6a9847", "e7e7", None, False),
        ("0x00276060", 0x1c9e06, "336830465b6a9847", "e9e7", None, False),
        ("0x0027e2b0", 0x1ced3e, "236820465b689847", "f6e7", None, False),
        ("0x0027ea80", 0x1cf1be, "236820465b689847", "f6e7", None, False),
        ("0x0027ff90", 0x1cfaac, "236820465b689847", "f6e7", None, False),
        ("0x00280110", 0x1cfb7c, "236820465b689847", "f6e7", None, False),
        ("0x00280250", 0x1cfc00, "3b6838465b689847", "f6e7", None, False),
        ("0x0028a610", 0x1d6012, "304620219b699847", "ede7", None, False),
        ("0x0028b190", 0x1d680e, "404620219b699847", "abe7", None, False),
        ("0x0028b3b0", 0x1d6984, "504620219b699847", "a9e7", None, False),
        ("0x0028b5f0", 0x1d6afc, "504620219b699847", "a9e7", None, False),
        ("0x0028ba90", 0x1d6dfc, "504620219b699847", "a9e7", None, False),
        ("0x0028bcc0", 0x1d6f6a, "404620219b699847", "abe7", None, False),
        ("0x00295c50", 0x1dc6c4, "2b6828465b6a9847", "e9e7", None, False),
        ("0x00295c50", 0x1dc6e0, "2b6828465b6a9847", "9ee7", None, False),
        ("0x00295ea0", 0x1dc82c, "2b6828465b6a9847", "e9e7", None, False),
        ("0x00295ea0", 0x1dc836, "2b6828469b6a9847", "dde7", None, False),
        ("0x00295ea0", 0x1dc840, "2b6828465b6a9847", "9be7", None, False),
        ("0x0029a0f0", 0x1defee, "304620219b699847", "ede7", None, False),
        ("0x0029c4c0", 0x1e06e0, "18462946d36a9847", "0546", None, False),
        ("0x0029c600", 0x1e07da, "4ff0ff31d36a9847", "e7e7", None, False),
        ("0x001fe0a0", 0x173318, "9468d3f8b020a047", "002010bd", None, False),
        ("0x001fe0e0", 0x173328, "c06b9b6bdb689847", "08bd", None, False),
        ("0x00206e90", 0x1747fe, "38462946db689847", "f8bd", None, False),
        ("0x00208860", 0x178562, "c06b9b6bdb689847", "08bd", None, False),
    )
    # These wrappers return the callback result directly. Some end with an alignment NOP.
    records += tuple(
        (key, start, prefix, "08bd", None, aligned)
        for key, start, prefix, aligned in (
            ("0x0025adb0", 0x1b920c, "db699847", True),
            ("0x0025ae20", 0x1b925e, "9b6a9847", False),
            ("0x0025ae50", 0x1b9274, "5b6a9847", True),
            ("0x0025aef0", 0x1b92c6, "db6a9847", False),
            ("0x0025af70", 0x1b92f0, "1b6b9847", True),
            ("0x0025b0c0", 0x1b936a, "9b6a9847", False),
            ("0x0025b360", 0x1b94a2, "db699847", False),
            ("0x0025b3d0", 0x1b94f2, "9b6a9847", False),
            ("0x0025b400", 0x1b9508, "5b6a9847", True),
            ("0x0025b460", 0x1b9534, "d36a9847", False),
            ("0x0025b4a0", 0x1b955c, "db6a9847", True),
            ("0x0025b670", 0x1b960a, "9b6a9847", False),
            ("0x0025d1c0", 0x1ba430, "9b689847", True),
            ("0x0025d490", 0x1ba58c, "9b689847", True),
            ("0x0025dc70", 0x1ba9cc, "9b689847", True),
            ("0x0025eca0", 0x1bb288, "9b689847", True),
            ("0x0025ef70", 0x1bb430, "9b689847", True),
            ("0x00279b50", 0x1cbec8, "9b689847", True),
            ("0x00279e20", 0x1cc024, "9b689847", True),
            ("0x0027a600", 0x1cc468, "9b689847", True),
            ("0x0027b620", 0x1ccd10, "9b689847", True),
            ("0x0027b8f0", 0x1cceb8, "9b689847", True),
            ("0x00289ae0", 0x1d5884, "08b58847", True),
            ("0x0028bff0", 0x1d7070, "08b58847", True),
            ("0x00298550", 0x1ddd48, "08b58847", True),
            ("0x0029b260", 0x1dfab0, "08b58847", True),
        )
    )
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    code, padding = [], []
    for key, start, prefix, raw, target_key, aligned in records:
        name, _, address, _, _, _, fingerprints = local[key]
        entry = int(address, 16)
        verify_local_code(abi, elf, entry, fingerprints[1])
        verify_local_code(abi, elf, start - len(prefix) // 2, prefix + raw + ("00bf" if aligned else ""))
        instructions = list(decoder.disasm(bytes.fromhex(raw), start))
        end = start + len(raw) // 2
        tail = instructions[-1]
        if tail.address + tail.size != end:
            raise ValueError(f"Unexpected Thumb stream continuation at {start:#x}")
        detail = f"{entry:#x} | {name} | verified virtual call continuation"
        if target_key:
            _, _, target, _, _, _, target_fingerprints = local[target_key]
            target = int(target, 16)
            verify_local_code(abi, elf, target, target_fingerprints[1])
            if tail.id != ARM_INS_B or tail.operands[0].imm != target:
                raise ValueError(f"Unexpected Thumb stream tail call at {tail.address:#x}")
            detail += f"; tail call with the widened newline at {target:#x}"
        code.append(Span(start, end, "decoded Thumb switch or call continuation", detail))
        if aligned:
            padding.append(Span(end, end + 2, "Thumb alignment NOP", detail))
    # unitbuf synchronizes the stream buffer on exit. A -1 result adds badbit.
    sync_checks = (
        ("0x0028b190", 0x1d67ce, 0x1d67e0, "06d0", "059b"),
        ("0x0028b3b0", 0x1d6944, 0x1d6956, "06d0", "079b"),
        ("0x0028b5f0", 0x1d6abc, 0x1d6ace, "06d0", "079b"),
        ("0x0028ba90", 0x1d6dbc, 0x1d6dce, "06d0", "079b"),
        ("0x0028bcc0", 0x1d6f2a, 0x1d6f3c, "06d0", "059b"),
        ("0x0028c950", 0x1d76da, 0x1d76e4, "02d0", "019b"),
        ("0x0028d700", 0x1d7fa0, 0x1d7fc6, "10d0", "059b"),
        ("0x0028d8f0", 0x1d80f4, 0x1d811a, "10d0", "059b"),
        ("0x0028daf0", 0x1d8248, 0x1d826e, "10d0", "059b"),
        ("0x0028df10", 0x1d8502, 0x1d8528, "10d0", "059b"),
        ("0x0028e100", 0x1d864c, 0x1d8672, "10d0", "059b"),
    )
    text = elf.sections[".text"]
    bias = text.offset - text.address
    for key, start, failure, branch_bytes, stack_slot in sync_checks:
        name, _, address, _, _, _, fingerprints = local[key]
        entry = int(address, 16)
        verify_local_code(abi, elf, entry, fingerprints[1])
        verify_local_code(abi, elf, start - 6, "03689b6998470130" + branch_bytes)
        verify_local_code(abi, elf, failure, stack_slot + "1a6852f80c0c1844416941f00101")
        branch = next(decoder.disasm(bytes.fromhex(branch_bytes), start + 2), None)
        call = next(decoder.disasm(elf.data[bias + failure + 16:bias + failure + 20], failure + 16), None)
        setstate = 0x1b80f0 if "窄字符" in name else 0x1b857c
        if (branch is None or branch.id != ARM_INS_B or branch.cc != ARM_CC_EQ
                or branch.operands[0].imm != failure
                or call is None or call.id != ARM_INS_BL or call.operands[0].imm != setstate):
            raise ValueError(f"Unexpected stream synchronization failure branch at {start:#x}")
        code.append(Span(start, start + 4, "decoded Thumb switch or call continuation",
                         f"{entry:#x} | {name} | set badbit when unitbuf synchronization returns -1"))
    return code, padding


def arm_reviewed_cleanup_paths(abi, elf, unwind, references):
    """Identify game cleanup pads using their original LSDA and direct calls."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_CC_AL, ARM_CC_GT, ARM_INS_B, ARM_INS_BL, ARM_INS_LDR, ARM_REG_PC

    records = {
        "armeabi": (
            (0x64e20, 0x64e58, 0x64e6c, "201d67f007fe201c67f004fe55f176fe", "", "two ResourceImage references"),
            (0x98958, 0x989a2, 0x989ca, "019e201c0836266022f1c3f822f1c7f8", "c046", "restore vptr and delete storage"),
            (0xca660, 0xca6a0, 0xca6b8, "6868002801d0f0f04dfaf0f051fa", "c046", "delete optional member storage"),
            (0x14b594, 0x14b9bc, 0x14b9dc, "5846cbf7cbfb6ff0c1f8", "", "destroy FirebugLevel"),
        ),
        "armeabi-v7a": (
            (0x649f0, 0x64a22, 0x64a34, "201d63f081fd204663f07efd53f142f8", "", "two ResourceImage references"),
            (0x9b750, 0x9b79c, 0x9b7c4, "0836204626601cf179f91cf17bf9", "00bf", "restore vptr and delete storage"),
            (0xc6040, 0xc6076, 0xc608c, "019808b1f1f016fdf1f018fd", "", "delete optional member storage"),
            (0x149ab0, 0x149e70, 0x14a2be, "0198caf76efe6df000fc", "", "destroy FirebugLevel"),
        ),
    }[abi]
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    cleanup = elf.functions["__cxa_end_cleanup"].address
    expected = [elf.functions[name].address for name in (
        "_ZN3sys3RefINS_3res13ResourceImageEE6DefRefEv", "_ZdlPv", "_ZdlPv", "_ZN12FirebugLevelD2Ev",
    )]
    starts = sorted(unwind)
    bounds = {owner: starts[bisect_right(starts, owner)] for owner, *_ in records}
    pads = {(owner, call, target): lsda for owner, lsda, call, _, target, action
            in arm_landing_pads(elf, bounds, 2) if action == 0}
    code, alignment = [], []
    for (owner, call, target, raw, nop, usage), callee in zip(records, expected, strict=True):
        verify_local_code(abi, elf, target, raw + nop)
        lsda = pads[owner, call, target]
        instructions = list(decoder.disasm(bytes.fromhex(raw), target))
        calls = [op.operands[0].imm for op in instructions if op.id == ARM_INS_BL]
        end = target + len(raw) // 2
        if (instructions[-1].address + instructions[-1].size != end or calls[-1] != cleanup
                or calls[:-1] != [callee] * (2 if usage == "two ResourceImage references" else 1)):
            raise ValueError(f"{abi}: unexpected cleanup calls at {target:#x}")
        detail = f"{owner:#x} | LSDA {lsda:#x} | {usage}, then __cxa_end_cleanup"
        code.append(Span(target, end, "decoded Thumb landing-pad branch", detail))
        if nop:
            alignment.append(Span(end, end + 2, "Thumb alignment NOP", detail))
    transfers = {
        "armeabi": (
            (0x878c8, 0x88750, "6b689847", "ece7", 0x8872c,
             "after deleting the released particle resource, rejoin temporary string cleanup"),
            (0x9a020, 0x9a4b4, "fef778fd", "afe7", 0x9a416,
             "after destroying the purchase callback temporary, rejoin cleanup"),
            (0xaaa70, 0xaabfe, "fff7e1fc", "eee7", 0xaabde,
             "after destroying the temporary status message, rejoin cleanup"),
            (0xc62c8, 0xc635e, "72f0b5ff", "f3e7", 0xc6348,
             "after destroying the mutex, resume member cleanup"),
            (0xccdd8, 0xccee6, "c4f7a7fe", "ebe7", 0xccec0,
             "after destroying RadixSort, continue constructor cleanup"),
            (0xec278, 0xec648, "f3f7e6fa", "84e7", 0xec554,
             "rejoin menu credits member cleanup after destroying a vector"),
            (0xec9b8, 0xecada, "f0f74dfd", "f1e7", 0xecac0,
             "after destroying the checkbox vector, continue constructor cleanup"),
            (0xed340, 0xed41a, "f1f73dfa", "cdf0a5fb", cleanup,
             "resume unwinding after releasing the temporary map insertion object"),
            (0xee83c, 0xee95c, "69688847", "ccf004f9", cleanup,
             "resume unwinding after the tracker deleting destructor"),
            (0x121b70, 0x121fba, "59688847", "e6e7", 0x121f8a,
             "after releasing the text graphic, rejoin base menu element cleanup"),
            (0x129104, 0x129ac4, "9df0c6fb", "e6e7", 0x129a94,
             "after destroying the temporary input stream, rejoin string cleanup"),
            (0x1b9544, 0x1b9604, "fff798ff", "01f0b0fa", cleanup,
             "resume unwinding after releasing the guard mutex"),
        ),
        "armeabi-v7a": (
            (0x8a7b4, 0x8b46e, "7d68a847", "e8e7", 0x8b442,
             "after deleting the released particle resource, rejoin temporary string cleanup"),
            (0xa5058, 0xa53d0, "fef7b4fa", "2ee7", 0xa5230,
             "after destroying the temporary item vector, rejoin cleanup"),
            (0xac1f0, 0xac240, "f2f786ff", "0bf142fc", cleanup,
             "resume unwinding after destroying the store base object"),
            (0xadc98, 0xade60, "fff78afc", "eee7", 0xade40,
             "after destroying the temporary status message, rejoin cleanup"),
            (0xc2230, 0xc22c2, "75f09df9", "f2e7", 0xc22aa,
             "after destroying the mutex, resume member cleanup"),
            (0xc8848, 0xc8976, "cbf7fdfe", "ede7", 0xc8954,
             "after destroying RadixSort, continue constructor cleanup"),
            (0xeaed0, 0xeafee, "eef749fc", "f0e7", 0xeafd2,
             "after destroying the checkbox vector, continue constructor cleanup"),
            (0xeb788, 0xeb846, "eff711fe", "ccf03ff9", cleanup,
             "resume unwinding after releasing the temporary map insertion object"),
            (0xec7bc, 0xec8f0, "7c68a047", "cbf0eaf8", cleanup,
             "resume unwinding after the tracker deleting destructor"),
            (0x11f4b4, 0x11f8b0, "53689847", "e3e7", 0x11f87a,
             "after releasing the text graphic, rejoin base menu element cleanup"),
            (0x126648, 0x127078, "9df090f8", "d9e7", 0x12702e,
             "after destroying the temporary input stream, rejoin string cleanup"),
            (0x146168, 0x147454, "51f7aafe", "eee7", 0x147434,
             "after destroying the XML document, rejoin optional storage cleanup"),
        ),
    }
    functions = {function.address: function for function in elf.functions.values() if function.size}
    for owner, begin, prefix, raw, target, usage in transfers[abi]:
        function = functions[owner]
        end = begin + len(raw) // 2
        verify_local_code(abi, elf, begin - len(prefix) // 2, prefix + raw)
        op = next(decoder.disasm(bytes.fromhex(raw), begin))
        if (not function.address <= begin < end <= function.address + function.size
                or op.size != end - begin or op.cc != ARM_CC_AL or op.operands[0].imm != target
                or (target == cleanup and op.id != ARM_INS_BL)
                or (target != cleanup and (op.id != ARM_INS_B or not function.address <= target < begin))):
            raise ValueError(f"Unexpected {abi} cleanup transfer at {begin:#x}")
        code.append(Span(begin, end, "decoded Thumb landing-pad branch", f"{owner:#x} | {usage}"))
    if abi == "armeabi":
        owner = elf.functions["_ZN5store12StoreAndroid11BuyRealItemERKSsi"]
        begin, end = 0xa8f6c, 0xa8f84
        raw = "01220438514243f11dfc0028b7dc201c03a935f1a5fab2e7"
        verify_local_code(abi, elf, begin - 2, "f7e7" + raw)
        verify_local_code(abi, elf, 0x1ec7b0, "70b5051c0e1c2c682a1ca119201c")
        verify_local_code(abi, elf, 0x1de4cc, "08b5dcf745fb08bd")
        ops = {op.address: op for op in decoder.disasm(bytes.fromhex(raw), begin)}
        if (not owner.address <= begin < end <= owner.address + owner.size
                or sum(op.size for op in ops.values()) != end - begin
                or [op.operands[0].imm for op in ops.values() if op.id == ARM_INS_BL] != [0x1ec7b0, 0x1de4cc]
                or ops[0xa8f78].id != ARM_INS_B or ops[0xa8f78].cc != ARM_CC_GT
                or ops[0xa8f78].operands[0].imm != 0xa8eea
                or ops[0xa8f82].id != ARM_INS_B or ops[0xa8f82].operands[0].imm != 0xa8eea):
            raise ValueError("Unexpected old ARM temporary string disposal")
        code.append(Span(begin, end, "decoded Thumb landing-pad branch",
                         f"{owner.address:#x} | decrement the temporary string reference and free its storage when last"))

        verify_local_code(abi, elf, 0x1cab40, "eff71efdc046c046")
        verify_local_code(abi, elf, 0x1caac2, "214a")
        load = next(decoder.disasm(bytes.fromhex("214a"), 0x1caac2))
        call = next(decoder.disasm(bytes.fromhex("eff71efd"), 0x1cab40))
        if (load.id != ARM_INS_LDR or load.operands[1].mem.base != ARM_REG_PC
                or ((load.address + 4) & ~3) + load.operands[1].mem.disp != 0x1cab48
                or call.id != ARM_INS_BL or call.operands[0].imm != elf.functions["__cxa_call_unexpected"].address):
            raise ValueError("Unexpected C++ numeric conversion literal boundary")
        if not any(address in references for address in range(0x1cab44, 0x1cab48)):
            alignment.append(Span(0x1cab44, 0x1cab48, "Thumb alignment NOP",
                                  "Align the numeric conversion literal after __cxa_call_unexpected"))
    return code, alignment


def old_arm_game_virtual_paths(elf, symbols, relocations, recovery):
    """Identify old ARM menu, text, and level paths by their virtual dispatch slots."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_B, ARM_INS_BL

    abi = "armeabi"
    relro = elf.sections[".data.rel.ro"]
    relocated = {span.begin for span in relocations}
    for table, methods in (
        ("_ZTVN2FS10ReaderFileE", ((0x28, "_ZN2FS12ReaderBuffer4readEPhm"),
                                   (0x2c, "_ZN2FS12ReaderBuffer4seekEm"), (0x30, "_ZN2FS12ReaderBuffer4tellEv"))),
        ("_ZTVN3sys3gfx4TextE", ((0x14, "_ZN3sys3gfx3Gfx8SetColorEhhhh"), (0x24, "_ZNK3sys3gfx3Gfx5AlphaEv"))),
        ("_ZTVN3sys3gfx9GfxSpriteE", ((0x04, "_ZN3sys3gfx9GfxSpriteD0Ev"),
                                     (0x08, "_ZN3sys3gfx3Gfx6SetPosEff"), (0x0c, "_ZN3sys3gfx3Gfx11SetPriorityEf"),
                                     (0x28, "_ZN3sys3gfx3Gfx8SetScaleEff"))),
        ("_ZTVN4game10ExplodabugE", ((0x0c, "_ZN4game10Explodabug7destroyEPNS_5FlameE"),)),
    ):
        table_start = next(span.begin for span in symbols if span.detail == table)
        for offset, method in methods:
            slot = table_start + 8 + offset
            target, = struct.unpack_from("<I", elf.data, relro.offset + slot - relro.address)
            if slot not in relocated or target != (elf.functions[method].address | 1):
                raise ValueError(f"Unexpected menu virtual slot at {slot:#x}")

    string_release = int(recovery["matched_local_functions"]["0x00293b60"][1], 16)
    verify_local_code(abi, elf, string_release, "08b5044b7b44984200d108bd88f6c4fafbe7")
    paths = (
        ("_ZN3sys4menu18MenuCreditsElementC2EPNS0_10EntityMenuERK11menuCredits", 0x116100, "011c0022281cb047",
         "8a204200a0588021c9050668f568a847201c21b03cbc90469946a246ab46f0bd", {},
         "MenuCreditsElement construction | set the positioned graphic priority to 1.0 and return"),
        ("_ZN14FirebugStartup18gotMsgGoToPOTDMenuERKN3sys3msg15MsgGoToPOTDMenuE", 0x13b490, "311c01222b1cb847",
         "099806a90c38a3f01df80898211c0c38a3f018f80798211c0c38a3f013f80ab004bc9046f0bd",
         dict.fromkeys((0x13b496, 0x13b4a0, 0x13b4aa), string_release),
         "FirebugStartup::gotMsgGoToPOTDMenu | release three temporary strings after menu dispatch"),
        ("_ZN14PersistentData4saveEv", 0x146024, "23a821f006ff",
         "5f4a6049201cae587944239a4ff7d8ff5b4c50202e5974f037fa",
         {0x146030: "_ZN12TiXmlElement12SetAttributeEPKcS1_", 0x14603a: "_Znwj"},
         "PersistentData::save | write the local UUID attribute and allocate the next XML node"),
        ("_ZN3sys4menu15MenuOptionRadio18GotMsgSwapCheckboxERKNS_3msg15MsgSwapCheckboxE", 0x11f0cc, "311c01222b1cb847",
         "0b9808a90c38bff0fff90a98211c0c38bff0faf90998211c0c38bff0f5f99fe7",
         dict.fromkeys((0x11f0d2, 0x11f0dc, 0x11f0e6), string_release),
         "MenuOptionRadio::GotMsgSwapCheckbox | release the three temporary strings after dispatch"),
        ("_ZN3sys4menu15MenuOptionRadio21GotMsgPopupTextResultERKNS_3msg18MsgPopupTextResultE", 0x11eba0, "311c2a1c231cb847",
         "099806a90c38bff095fc0898211c0c38bff090fc0798211c0c38bff08bfca5e7",
         dict.fromkeys((0x11eba6, 0x11ebb0, 0x11ebba), string_release),
         "MenuOptionRadio::GotMsgPopupTextResult | release the three temporary strings after dispatch"),
        ("_ZN4game11RopeSegment12createWebEndENS_8RopeEnds9RopePointE", 0x1634e6, "391c021c281cb047",
         "a0684d490568ee68b047a768e46e01214d20bc66395406b004bc9046f0bd", {},
         "RopeSegment::createWebEnd | set the first web sprite priority, rotation and transform dirty flag"),
        ("_ZN4game11RopeSegment12createWebEndENS_8RopeEnds9RopePointE", 0x1635c8, "4146021c301cb847",
         "e068154980250668f768b847e068e46e2b060121e2184d26826681558ae7", {},
         "RopeSegment::createWebEnd | set the second web sprite priority, flip the rotation sign and mark the transform dirty"),
        ("_ZN3sys4menu23MenuLevelSelectorButton15gotMsgTouchDownERKNS_3msg12MsgTouchDownE", 0x119d4e, "291c0122231cc047",
         "0a9807a90c38c4f0befb0998311c0c38c4f0b9fb0898311c0c38c4f0b4fba0e7",
         dict.fromkeys((0x119d54, 0x119d5e, 0x119d68), string_release),
         "MenuLevelSelectorButton::gotMsgTouchDown | release three temporary strings after message dispatch"),
        ("_ZN3sys4menu23MenuLevelSelectorButton13GotMsgSlideInERKNS_3msg10MsgSlideInE", 0x11ac96, "0106090e4846d847",
         "079805aa111c0c389146c3f018fc9c235800215838680a688b4613690093c30700d49de0",
         {0x11aca0: string_release},
         "MenuLevelSelectorButton::GotMsgSlideIn | release a temporary string and prepare the sprite visibility call"),
        ("_ZN4game12LevelContextC2ERK12FirebugLeveljbbf", 0x16148e, "a06e7c4a01688e687c49b047",
         "a26e8623df050121a8204d231750d154a26e774eac27d651d154764948ae301c7944b9aaa76e",
         {}, "LevelContext construction | set sprite dimensions and prepare its animation name"),
        ("_ZN3sys4menu11MenuContextC2ERKSs", 0x114ed4, "7669ff233c37b047",
         "9821605800210268d36898470598066814203436b346a5f0dffa011c061c083103d000228260c2600261301c4946a6f0abff",
         {0x114eea: "_Znwj"}, "MenuContext construction | set the sprite priority to zero and initialize a list node"),
        ("_ZN4game5LevelC2ERKSsS2_PNS_12LevelContextEN3sys3RefINS5_3gfx3GfxEEE", 0x155080,
         "e36b684918680268d668b047",
         "276b616b201c0025cb1b303036959e10062e01d801f087f8072e01d01c3767635e4d542001197d44894600263fafaa4609e0",
         {}, "Level construction | resize the integer vector to seven entries and prepare the next initialization loop"),
        ("_ZN11menuCredits4readIN2FS10ReaderFileEEEvRT_", 0x108ad2, "396bfe6a8847",
         "0323c11c9943201cb047281c211c1830ddf75ffe2068291c4c31856a0422201ca84727b03cbc90469946a246ab46f0bd",
         {0x108ae2: "_ZN11menuElement4readIN2FS10ReaderFileEEEvRT_"},
         "menuCredits::read | seek to the next 4-byte boundary, read the base menu element and the final field"),
        ("_ZN11menuCredits4readIN2FS10ReaderFileEEEvRT_", 0x108aa4, "9b6a311c201c9847",
         "301c211c143030f021fd2068311c0422866a1831201cb047109a01371c35ba42e5d85d46",
         {0x108aaa: "_Z10readStringRSsRN2FS6ReaderE"},
         "menuCredits::read | read the string and four-byte field for each 28-byte record"),
        ("_ZN8rootMenu4readIN2FS10ReaderFileEEEvRT_", 0x109f54, "836a0c22201c9847",
         "2268391c3431976a201c0422b8471d993836a942ded845464e46", {},
         "rootMenu::read | read the final four-byte field and advance the 56-byte record loop"),
        ("_ZN11menuMsgList4readIN2FS10ReaderFileEEEvRT_", 0xeb28e, "201c316bf76a8847",
         "0322c11c9143201cb8471bb03cbc90469946a246ab46f0bd", {},
         "menuMsgList::read | align the reader position to four bytes and return"),
        ("_ZN21menuButtonMappingList4readIN2FS10ReaderFileEEEvRT_", 0xebefa, "8b6a201c391c9847",
         "381d211c4df0f7fa039a0135aa42eed8", {0xebefe: "_Z10readStringRSsRN2FS6ReaderE"},
         "menuButtonMappingList::read | read the mapping name and advance the record loop"),
        ("_ZN8rootMenu4readIN2FS10ReaderFileEEEvRT_", 0x10a174, "876a2c31201cb847",
         "1d9a3836aa42e1d845464e46", {},
         "rootMenu::read | advance by 56 bytes and test the list count"),
        ("_ZN8rootMenu4readIN2FS10ReaderFileEEEvRT_", 0x10a256, "836aa831201c9847",
         "1d9ab836aa42e7d84d465646", {},
         "rootMenu::read | advance by 184 bytes and test the list count"),
        ("_ZN8rootMenu4readIN2FS10ReaderFileEEEvRT_", 0x10a626, "04229e6a201cb047",
         "1d992935ff35b942e4d84546", {},
         "rootMenu::read | advance by 296 bytes and test the list count"),
        ("_ZN8rootMenu4readIN2FS10ReaderFileEEEvRT_", 0x10a9cc, "936a201c0c229847",
         "301c211c34302ef08dfd1d9901373835b942dfd84546", {0x10a9d2: "_Z10readStringRSsRN2FS6ReaderE"},
         "rootMenu::read | read the string at offset +0x34 and advance the 56-byte record loop"),
        ("_ZN3sys4menu12MenuTutorialC2EPNS0_10EntityMenuERK12menuTutorial", 0x122d08, "10580368da689047",
         "58462358a159013554375a1a90108542e0d3", {},
         "MenuTutorial construction | advance the 84-byte record pointer and test the graphic array length"),
        ("_ZN3sys4menu12MenuTutorialC2EPNS0_10EntityMenuERK12menuTutorial", 0x122e40, "10580368da689047",
         "58462358a159013550375a1a069390108542dfd323e7", {},
         "MenuTutorial construction | advance the 80-byte record pointer and test the graphic array length"),
        ("_ZN3sys4menu13MenuUnlockMapC2EPNS0_10EntityMenuERK13menuUnlockMap", 0x1238be, "ff238c46ff21e047",
         "f8202358a25901355037991a88108542d8d3", {},
         "MenuUnlockMap construction | advance the 80-byte record pointer after updating a graphic"),
        ("_ZN3sys4menu22MenuPackSelectorButtonC2EPNS0_10EntityMenuERK23menuLevelSelectorButton", 0x11fdda,
         "002105682f69b847", "201c0db03cbc90469946a246ab46f0bd", {},
         "MenuPackSelectorButton construction | return after the final graphic update"),
        ("_ZN3sys4menu23MenuLevelSelectorButton13GotMsgSlideInERKNS_3msg10MsgSlideInE", 0x11adf6,
         "84e7", "381c9ef0a4fb002800d15be74046",
         {0x11adf8: "__cxa_guard_acquire"},
         "MenuLevelSelectorButton::GotMsgSlideIn | acquire the store singleton guard and skip construction if already initialized"),
        ("_ZN3sys4menu21MenuMapSelectorButtonC2EPNS0_10EntityMenuERK21menuMapSelectorButton", 0x11e2b0,
         "026813699847", "41460868c10700d482e0", {},
         "MenuMapSelectorButton construction | test the PersistentData singleton initialized bit after updating the graphic"),
        ("_ZN3sys4menu21MenuMapSelectorButtonC2EPNS0_10EntityMenuERK21menuMapSelectorButton", 0x11e3be,
         "0168ca6800219047", "84e740469bf0bff8002800d176e7381c",
         {0x11e3c2: "__cxa_guard_acquire"},
         "MenuMapSelectorButton construction | rejoin the return path or acquire the guard before PersistentData construction"),
        ("_ZN3sys4menu16MenuConfirmPopup12setCanAffordEbib", 0x113574,
         "012102689668b047", "20680121c368201c98470698041c0c3cbc4200d088e0", {},
         "MenuConfirmPopup::setCanAfford | show the popup and test whether the temporary wide string needs release"),
        ("_ZN3sys4menu16MenuConfirmPopup12setCanAffordEbib", 0x11369c,
         "c8f02ffde0e7", "012704387942d9f085f8002800dd6ee7201c4946c8f022fd69e7",
         {0x1136a2: 0x1ec7b0, 0x1136b0: 0x1dc0f8},
         "MenuConfirmPopup::setCanAfford | decrement the temporary wide string reference count and free the final reference"),
        ("_ZN12TiXmlElement9ReadValueEPKcP16TiXmlParsingData13TiXmlEncoding", 0x98032, "df684246331cb847",
         "071c201cfff7f1fe00282bd02268201c51688847381c311cfef797fa051e2bd1",
         {0x98036: "_ZNK9TiXmlText5BlankEv", 0x9804a: "_ZN9TiXmlBase14SkipWhiteSpaceEPKc13TiXmlEncoding"},
         "TiXmlElement::ReadValue | discard a blank text node and resume at the next non-whitespace input"),
        ("_ZN3sys3gfx10AETextWrap7setTextERKSsRKSbIwSt11char_traitsIwESaIwEENS_3RefINS0_12ResourceFontEEERKNS0_9GfxSprite11SpriteColorEi",
         0xc82ac, "4d69b6789047",
         "00904946201c3a1c331ca8470498002807d04468013c4460002c02d101684d68a84707b00cbc90469946f0bd", {},
         "AETextWrap::setText | pass the preserved alpha to SetColor and release the temporary font reference"),
        ("_ZN3sys4menu11MenuZoomPicC2EPNS0_10EntityMenuERK11menuZoomPic", 0x124148, "0368391c50469b6a3a1c9847",
         "9427e059321c01688b68099998470122cc26a251142096f0a5f9071c083003d00021b960f9603961381c594697f072fe",
         {0x12415e: "_Znwj"}, "MenuZoomPic construction | position the main sprite and initialize the next object"),
    )
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    sprite_ctor = elf.functions["_ZN3sys3gfx9GfxSpriteC2ERKSsS3_"].address
    for site, raw in (
        (0x161458, "6ef728f8281cb4f735f9a666"),
        (0x114e6c, "baf71efb0d989826a751"),
        (0x155028, "7af740fa2c95002d02d06e6801366e60216c606c814201d101f0c0f8002901d101f0b4f80d60"),
    ):
        verify_local_code(abi, elf, site, raw)
        op = next(decoder.disasm(bytes.fromhex(raw), site, 1))
        if op.id != ARM_INS_BL or op.operands[0].imm != sprite_ctor:
            raise ValueError(f"Unexpected constructor for menu or level sprite at {site:#x}")
    for site, raw, target in (
        (0x155094, "01f087f8", 0x1561a6),
        (0x1561ac, "e2f790f9", elf.functions["_ZNSt6vectorIiSaIiEE14_M_fill_insertEN9__gnu_cxx17__normal_iteratorIPiS1_EEjRKi"].address),
    ):
        verify_local_code(abi, elf, site, raw)
        op = next(decoder.disasm(bytes.fromhex(raw), site))
        if op.id != ARM_INS_BL or op.operands[0].imm != target:
            raise ValueError(f"Unexpected level vector resize call at {site:#x}")
    for symbol, begin, prefix, raw, calls, name in paths:
        owner = elf.functions[symbol]
        end = begin + len(raw) // 2
        if owner.isa != "Thumb" or not owner.address <= begin < end <= owner.address + owner.size:
            raise ValueError(f"Unexpected menu path extent at {begin:#x}")
        verify_local_code(abi, elf, begin - len(prefix) // 2, prefix + raw)
        instructions = list(decoder.disasm(bytes.fromhex(raw), begin))
        direct = {op.address: op.operands[0].imm for op in instructions if op.id == ARM_INS_BL}
        if (sum(op.size for op in instructions) != end - begin
                or any(direct.get(site) != (elf.functions[target].address if isinstance(target, str) else target)
                       for site, target in calls.items())):
            raise ValueError(f"Unexpected menu path instructions at {begin:#x}")
        yield Span(begin, end, "decoded Thumb switch or call continuation", f"{owner.address:#x} | {name}")

    constructor = recovery["matched_local_functions"]["0x00295b70"]
    string_entry = int(constructor[1], 16)
    verify_local_code(abi, elf, string_entry, constructor[6][0])
    text, rodata = (elf.sections[name] for name in (".text", ".rodata"))
    bias = text.offset - text.address
    sprite_paths = (
        ("3Ant", 0x14f726, "5946021c301ca847", "2e4905ae301c79444a46a5688ff079ff",
         0x14f726, 0x14f72c, "ant_anim"),
        ("6Beetle", 0x1506d0, "5946021c301ca847", "2d4905ae301c79444a46a5688ef0a4ff",
         0x1506d0, 0x1506d6, "beetle_anim"),
        ("10Explodabug", 0x15147e, "5946021c4846d047", "a06823493a1c81467944281c8ef0cdf8",
         0x151480, 0x151486, "explodabug_anim"),
        ("17LightningbugSpark", 0x1625ba, "021c4946281cd847", "434907ad281c7944321c676a7df02ff8",
         0x1625ba, 0x1625c0, "lightningbug_strip"),
        ("6Spider", 0x16566c, "5946021c4846d047", "a06824493a1c81467944281c79f0d6ff",
         0x16566e, 0x165674, "spider_anim"),
        ("8Waterbug", 0x16673e, "4946021c281cd047", "394907af381c7944321ca56878f06dff",
         0x16673e, 0x166744, "waterbug_anim"),
    )
    bug_constructors = {prefix: next(f for symbol, f in elf.functions.items()
                                     if symbol.startswith(f"_ZN4game{prefix}C1"))
                        for prefix in {path[0] for path in sprite_paths} | {"12Lightningbug"}}
    for kind, begin, prefix, raw, load, add, name in sprite_paths:
        filename = f"xml_bin/{name}.bin"
        end = begin + len(raw) // 2
        owner = bug_constructors[kind]
        verify_local_code(abi, elf, begin - len(prefix) // 2, prefix + raw)
        ops = {op.address: op for op in decoder.disasm(bytes.fromhex(raw), begin)}
        if (owner.isa != "Thumb" or not owner.address <= begin < end <= owner.address + owner.size
                or sum(op.size for op in ops.values()) != end - begin):
            raise ValueError(f"Unexpected insect animation path at {begin:#x}")
        literal = thumb_pc_relative_string(elf, text, rodata, ops, load, add, end - 4, string_entry, filename)
        yield Span(literal, literal + 4, "PC-relative literal data", f"{load:#x} | {filename}")
        yield Span(begin, end, "decoded Thumb switch or call continuation",
                   f"{owner.address:#x} | construct the animation name {filename} after positioning the sprite")

    epilogue = "201c09b03cbc90469946a246ab46f0bd"
    for kind, begin, constant_load, prefix, extra in (
        ("10Explodabug", 0x1514b2, 0x1514aa, "1a490668f768b847", ""),
        ("12Lightningbug", 0x162324, 0x16231c, "1b490668f768b847", "0025201c2564"),
        ("6Spider", 0x1656a0, 0x165698, "1a490668f768b847", ""),
    ):
        raw = extra + (epilogue[4:] if extra else epilogue)
        end = begin + len(raw) // 2
        owner = bug_constructors[kind]
        verify_local_code(abi, elf, constant_load, prefix + raw)
        load = next(decoder.disasm(bytes.fromhex(prefix), constant_load, 1))
        literal = ((constant_load + 4) & ~3) + load.operands[1].mem.disp
        if (owner.isa != "Thumb" or not owner.address <= constant_load < end <= owner.address + owner.size
                or sum(op.size for op in decoder.disasm(bytes.fromhex(raw), begin)) != end - begin
                or struct.unpack_from("<f", elf.data, bias + literal)[0] != 1005.0):
            raise ValueError(f"Unexpected insect constructor return at {begin:#x}")
        detail = "return after setting sprite draw priority to 1005.0"
        if extra:
            detail = "clear the member at +0x40 and " + detail
        yield Span(begin, end, "decoded Thumb switch or call continuation", f"{owner.address:#x} | {detail}")

    level = elf.functions["_ZN4game5LevelC2ERKSsS2_PNS_12LevelContextEN3sys3RefINS5_3gfx3GfxEEE"]
    context = elf.functions["_ZN4game12LevelContextC2ERK12FirebugLeveljbbf"]
    popup = elf.functions["_ZN4game5Level9PopupTextC2EffRKSsRKN3sys3gfx9GfxSprite11SpriteColorEPKc"]
    rope = elf.functions["_ZN4game11RopeSegmentC2ERKN4math7TVectorIfLi2EEES5_jRKN3sys3gfx9GfxSprite11SpriteColorENS6_3RefINS7_3GfxEEE"]
    ignition = elf.functions["_ZN4game11RopeSegment5lightENS_8RopeEnds9RopePointEffN3sys3gfx9GfxSprite11SpriteColorEb"]
    spider_web = elf.functions["_ZN4game6Spider8shootWebERKN4math7TVectorIfLi2EEES5_b"]
    spider_death = elf.functions["_ZN4game6Spider7destroyEPNS_5FlameE"]
    waterbug_death = elf.functions["_ZN4game8Waterbug7destroyEPNS_5FlameE"]
    blast = elf.functions["_ZN4game10Explodabug7destroyEPNS_5FlameE"]
    flame_destructor = elf.functions["_ZN4game5FlameD2Ev"].address
    release_memory = elf.functions["_ZdlPv"].address
    for owner, begin, prefix, raw, links, detail in (
        (blast, 0x1517e4, "311c0768fb689847", "002e00d147e1301c00f078ff301c69f0b3f9",
         {0x1517e6: 0x1517ea, 0x1517e8: 0x151a7a, 0x1517ec: flame_destructor, 0x1517f2: release_memory},
         "after chained bug destruction, destroy and free the temporary flame if present"),
        (blast, 0x151a7a, "", "2e6828217068c6688a1991466ae6", {0x151a86: 0x15175e},
         "reload the active bug list sentinel for the next blast iteration"),
        (level, 0x1550f4, "91f74afa", "042ee6d1", {0x1550f6: 0x1550c6},
         "repeat sound construction unless all four entries have been inserted"),
        (level, 0x155338, "faf772f9", "306859460c3889f0c9f8", {0x15533e: string_release},
         "release a temporary string after constructing the ant"),
        (level, 0x156408, "faf7d6f8", "286834ad291c0c3888f060f8", {0x156410: string_release},
         "release a temporary string after constructing the beetle"),
        (level, 0x1561b0, "0722921b36abe2f790f9", "fef776ff", {0x1561b0: 0x1550a0},
         "after growing the integer vector to seven entries, enter sound vector initialization"),
        (level, 0x1561ce, "2cad21982a1cfdf747fb", "fef747ff", {0x1561ce: 0x155060},
         "after growing the sprite reference vector, rejoin temporary reference cleanup"),
        (level, 0x15657a, "faf7f5fe", "b6e7", {0x15657a: 0x1564ea},
         "rejoin common bug initialization after constructing the Explodabug"),
        (level, 0x1565a6, "0ef0d5ff", "a0e7", {0x1565a6: 0x1564ea},
         "rejoin common bug initialization after constructing the Spider"),
        (bug_constructors["10Explodabug"], 0x1514c8, "01684a689047", "82e7", {0x1514c8: 0x1513d0},
         "resume storing the sprite reference after deleting the previous sprite"),
        (bug_constructors["12Lightningbug"], 0x16233e, "01684a689047", "80e7", {0x16233e: 0x162242},
         "resume storing the sprite reference after deleting the previous sprite"),
        (bug_constructors["17LightningbugSpark"], 0x162618, "026853689847", "51e7", {0x162618: 0x1624be},
         "resume storing the spark sprite reference after deleting the previous sprite"),
        (bug_constructors["6Beetle"], 0x15071a, "036859688847", "8ee7", {0x15071a: 0x15063a},
         "resume storing the beetle sprite reference after deletion"),
        (popup, 0x154580, "036859688847", "8ee7", {0x154580: 0x1544a0},
         "release the popup string after deleting the temporary sprite"),
        (popup, 0x154588, "01684a689047", "7ce7", {0x154588: 0x154484},
         "resume storing the popup sprite reference after deletion"),
        (context, 0x1601da, "061cf4f7b1fe", "e660281c", {},
         "store the constructed level at LevelContext +0x0c and prepare to release the parent graphic reference"),
        (context, 0x1612da, "061cf3f731fe", "e660281c", {},
         "store the alternate level at LevelContext +0x0c and prepare to release the parent graphic reference"),
        (context, 0x160798, "381c0021da689047", "386800218568381ca847", {},
         "disable the hidden menu control through virtual slot +0x08"),
        (context, 0x1614dc, "0368da689047", "fff738f9", {0x1614dc: 0x160750},
         "rejoin the constructor path that reads the saved drag control setting"),
        (ignition, 0x163fa6, "0022edf72dff", "1be6", {0x163fa6: 0x163be0},
         "return through the common epilogue after the first endpoint flame update"),
        (ignition, 0x163fcc, "0022edf71aff", "08e6", {0x163fcc: 0x163be0},
         "return through the common epilogue after the second endpoint flame update"),
        (rope, 0x164b10, "026853689847", "02e7", {0x164b10: 0x164918},
         "store the new rope sprite reference after deleting the previous sprite"),
        (rope, 0x164b1c, "0c690021a047", "ede7", {0x164b1c: 0x164afa},
         "return from construction after the final virtual sprite update"),
        (bug_constructors["6Spider"], 0x1656b6, "01684a689047", "82e7", {0x1656b6: 0x1655be},
         "store the new spider sprite reference after deletion"),
        (spider_web, 0x165e80, "046863689847", "dae5", {0x165e80: 0x165a38},
         "resume web construction after the released graphic's deleting destructor"),
        (spider_death, 0x1662fe, "ecf7f1f9", "301c54f02cfc29e6",
         {0x166300: release_memory, 0x166304: 0x165f5a},
         "free the destroyed temporary flame and return through the shared epilogue"),
        (waterbug_death, 0x166598, "0022ebf734fc", "79e7", {0x166598: 0x16648e},
         "return through the shared epilogue after hiding the flame"),
        (bug_constructors["8Waterbug"], 0x16678a, "01684a689047", "82e7", {0x16678a: 0x166692},
         "store the new waterbug sprite reference after deletion"),
    ):
        end = begin + len(raw) // 2
        verify_local_code(abi, elf, begin - len(prefix) // 2, prefix + raw)
        ops = {op.address: op for op in decoder.disasm(bytes.fromhex(raw), begin)}
        if (not owner.address <= begin < end <= owner.address + owner.size
                or sum(op.size for op in ops.values()) != end - begin
                or any(ops[site].id not in (ARM_INS_B, ARM_INS_BL) or ops[site].operands[0].imm != target
                       for site, target in links.items())):
            raise ValueError(f"Unexpected bug or level continuation at {begin:#x}")
        yield Span(begin, end, "decoded Thumb switch or call continuation", f"{owner.address:#x} | {detail}")
    for site, raw, target in (
        (0x155062, "c0f733fb", elf.functions["_ZN3sys3RefINS_3gfx9GfxSpriteEE6DefRefEv"].address),
        (0x1550de, "11f0b5fc", elf.functions["_ZN3sys5audio5SoundC2EPKcb"].address),
        (0x1601de, "f3f769f9", elf.functions["_ZN3sys3RefINS_3gfx3GfxEE6DefRefEv"].address),
        (0x1612de, "f2f7e9f8", elf.functions["_ZN3sys3RefINS_3gfx3GfxEE6DefRefEv"].address),
        (0x160754, "e6f71afa", elf.functions["_ZNK14PersistentData12dragControlsEv"].address),
    ):
        verify_local_code(abi, elf, site, raw)
        call = next(decoder.disasm(bytes.fromhex(raw), site))
        if call.id != ARM_INS_BL or call.operands[0].imm != target:
            raise ValueError(f"Unexpected destination call at {site:#x}")


def thumb_pc_relative_string(elf, text, rodata, ops, load, add, call, constructor, name):
    """Check a Thumb PC-relative string address and the call that consumes it."""
    from capstone.arm_const import ARM_INS_ADD, ARM_INS_BL, ARM_INS_LDR, ARM_REG_PC

    literal, add_pc, construct = ops[load], ops[add], ops[call]
    if (literal.id != ARM_INS_LDR or literal.operands[1].mem.base != ARM_REG_PC
            or add_pc.id != ARM_INS_ADD or add_pc.operands[-1].reg != ARM_REG_PC
            or construct.id != ARM_INS_BL or construct.operands[0].imm != constructor):
        raise ValueError(f"Unexpected string construction at {load:#x}")
    address = ((load + 4) & ~3) + literal.operands[1].mem.disp
    if not text.address <= address <= text.address + text.size - 4:
        raise ValueError(f"Unexpected string displacement at {address:#x}")
    displacement, = struct.unpack_from("<i", elf.data, text.offset + address - text.address)
    target = add + 4 + displacement
    if (not rodata.address <= target < rodata.address + rodata.size
            or elf.c_string(rodata.offset + target - rodata.address) != name):
        raise ValueError(f"Unexpected string value at {target:#x}, expected {name}")
    return address


def old_arm_level_menu_paths(elf, symbols, relocations, recovery):
    """Verify control visibility and name lookups in level menus."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_CC_EQ, ARM_INS_B, ARM_INS_BL, ARM_INS_BLX

    abi = "armeabi"
    medals = elf.functions["_ZN4game12LevelContext21setupMedalsAndWickManEi"]
    navigation = elf.functions["_ZN4game12LevelContext20setupPrevNextButtonsEi"]
    buttons = elf.functions["_ZN4game12LevelContext19gotMsgButtonPressedERKN3sys3msg22MsgButtonPressedGlobalE"]
    unlock_touch = elf.functions["_ZN3sys4menu13MenuUnlockMap9doTouchUpEv"]
    unlock_ctor = elf.functions["_ZN3sys4menu13MenuUnlockMapC2EPNS0_10EntityMenuERK13menuUnlockMap"]
    selector = elf.functions["_ZN3sys4menu23MenuLevelSelectorButtonC2EPNS0_10EntityMenuERK23menuLevelSelectorButtoni"]
    confirm = elf.functions["_ZN3sys4menu16MenuConfirmPopup19gotMsgButtonPressedERKNS_3msg22MsgButtonPressedGlobalE"]
    menu_base = "_ZN3sys4menu11MenuElement"
    table = next(span for span in symbols if span.detail == "_ZTVN3sys4menu11MenuElementE")
    relro = elf.sections[".data.rel.ro"]
    relocated = {span.begin for span in relocations}
    for offset, method in ((8, "6enableEb"), (12, "10setVisibleEb")):
        slot = table.begin + 8 + offset
        ptr, = struct.unpack_from("<I", elf.data, relro.offset + slot - relro.address)
        if slot not in relocated or ptr != (elf.functions[menu_base + method].address | 1):
            raise ValueError(f"Unexpected result menu virtual slot at {slot:#x}")
    constructor = recovery["matched_local_functions"]["0x00295b70"]
    string_entry = int(constructor[1], 16)
    verify_local_code(abi, elf, string_entry, constructor[6][0])
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    text = elf.sections[".text"]
    rodata = elf.sections[".rodata"]
    for owner, start, prefix, raw, load, add, name in (
        (medals, 0x158380, "5846ca6801219047", "f823e058b2493a1c82467944281c87f04bf9",
         0x158384, 0x15838a, "wickmanLoseLeft"),
        (medals, 0x158430, "4046ca6801219047", "f823e05889493a1c83467944281c87f0f3f8",
         0x158434, 0x15843a, "wickmanBronzeLeft"),
        (medals, 0x1584ba, "40460121da689047", "f82021583a1c281c8b466849794487f0aef8",
         0x1584c4, 0x1584c6, "wickmanGoldLeft"),
        (medals, 0x1585be, "40460121da689047", "f82021583a1c281c8b462b49794487f02cf8",
         0x1585c8, 0x1585ca, "wickmanSilverLeft"),
        (medals, 0x1583b2, "4846012193689847", "484601684846ca6801219047f823a449e458281c79443a1c87f02df9",
         0x1583c0, 0x1583c6, "wickmanLoseRight"),
        (medals, 0x158462, "5046012193689847", "504601685046ca6801219047f8237b49e458281c79443a1c87f0d5f8",
         0x158470, 0x158476, "wickmanBronzeRight"),
        (medals, 0x1584ec, "5046012193689847", "504601685046ca6801219047f8235c49e458281c79443a1c87f090f8",
         0x1584fa, 0x158500, "wickmanGoldRight"),
        (medals, 0x1585f0, "5046012193689847", "504601685046ca6801219047f8231f49e458281c79443a1c87f00ef8",
         0x1585fe, 0x158604, "wickmanSilverRight"),
        (medals, 0x1583ec, "281c0121b768b847", "28680121c268281c904705b03cbc90469946a246ab46f0bd", None, None, None),
        (navigation, 0x15ab6a, "301c0021d3689847", "306800218268301c9047f82166589b49281c3a1c794484f052fd",
         0x15ab78, 0x15ab7e, "buyGameButton"),
        (buttons, 0x15f07c, "02680121d3689847", "f82160589349321c83467944281c80f0cdfa",
         0x15f080, 0x15f086, "starfull_2"),
        (buttons, 0x15f0ae, "41465846da689047", "f82160588849321c80467944281c80f0b4fa",
         0x15f0b2, 0x15f0b8, "starfull_3"),
        (buttons, 0x15f0e0, "58460699d3689847", "f82160587c49321c80467944281c80f09bfa",
         0x15f0e4, 0x15f0ea, "starfull_4"),
        (buttons, 0x15f110, "02680799d3689847", "f82160587149321c80467944281c80f083fa",
         0x15f114, 0x15f11a, "starfull_5"),
        (unlock_touch, 0x123018, "0121826840469047", "6168281c3a1c88463b497944bcf000fb",
         0x123020, 0x123022, "prevLevel"),
        (unlock_touch, 0x123048, "0121826840469047", "6168281c3a1c884630497944bcf0e8fa",
         0x123050, 0x123052, "replayLevel"),
        (unlock_touch, 0x123078, "0121826840469047", "27496468281c79443a1cbcf0d1fa",
         0x123078, 0x12307e, "buyGameButton"),
        (unlock_ctor, 0x123a06, "00218268381c9047", "616807af381c8946cd49321c7944bbf008fe",
         0x123a0e, 0x123a12, "prevLevel"),
        (unlock_ctor, 0x123a36, "381c00219a689047", "6068c34908af83467944381c321cbbf0f0fd",
         0x123a38, 0x123a3e, "replayLevel"),
        (unlock_ctor, 0x123a66, "381c8b6800219847", "6268b84909af9046381c7944321cbbf0d8fd",
         0x123a68, 0x123a70, "buyNextLevel"),
        (selector, 0x11bc5c, "d16cb76a126db847", "15a98a46081cd8495aaa7944c3f0defc",
         0x11bc62, 0x11bc66, "gfx/menus/lock"),
        (confirm, 0x1130b0, "c268301c1f4e9047", "a15903aa40460b682e491e1c7944ccf0b3fa",
         0x1130b8, 0x1130bc, ""),
    ):
        end = start + len(raw) // 2
        verify_local_code(abi, elf, start - len(prefix) // 2, prefix + raw)
        ops = {op.address: op for op in decoder.disasm(bytes.fromhex(raw), start)}
        if not owner.address <= start < end <= owner.address + owner.size or sum(op.size for op in ops.values()) != end - start:
            raise ValueError(f"Unexpected result menu path at {start:#x}")
        detail = "show the enabled Wick Man control and return"
        if name is not None:
            address = thumb_pc_relative_string(elf, text, rodata, ops, load, add, end - 4, string_entry, name)
            detail = (f"construct the menu lookup name {name} after updating the previous control" if name else
                      "construct the empty string used in the confirmation message")
            yield Span(address, address + 4, "PC-relative literal data",
                       f"{load:#x} | PC-relative displacement to {name or 'the empty string'}")
        yield Span(start, end, "decoded Thumb switch or call continuation", f"{owner.address:#x} | {detail}")

    bias = text.offset - text.address
    for begin, prefix, raw, lookup, skip, tail, name in (
        (0x15ab18, "0021c368301c9847", "3168301c8a6800219047",
         (0x15aadc, 0x15aae6, 0x15aaee), 0x15ab0c, None, "buyNextLevel"),
        (0x15aba6, "301c0021da689047", "306800218368301c9847",
         (0x15ab78, 0x15ab7e, 0x15ab80), 0x15ab9a, None, "buyGameButton"),
        (0x15ac14, "281c0021fe68b047", "2b68281c00219a689047",
         (0x15abe4, 0x15abea, 0x15abee), 0x15ac08, None, "prevLevel"),
        (0x15acb6, "301c0021da689047", "306800218368301c98474846002800d181e7",
         (0x15ac86, 0x15ac8c, 0x15ac8e), None, 0x15abcc, "buyNextLevel"),
        (0x15ad90, "301c0121d3689847", "3168301c8a680121904713e7",
         (0x15ad5e, 0x15ad64, 0x15ad68), None, 0x15abc4, "buyNextLevel"),
    ):
        load, add, construct = lookup
        ops = {op.address: op for op in decoder.disasm(elf.data[bias + load:bias + construct + 4], load)}
        thumb_pc_relative_string(elf, text, rodata, ops, load, add, construct, string_entry, name)
        verify_local_code(abi, elf, begin - len(prefix) // 2, prefix + raw)
        ops = list(decoder.disasm(bytes.fromhex(raw), begin))
        end = begin + len(raw) // 2
        if (not navigation.address <= load < begin < end <= navigation.address + navigation.size
                or sum(op.size for op in ops) != end - begin or ops[4].id != ARM_INS_BLX
                or (tail is not None and (ops[-1].id != ARM_INS_B or ops[-1].operands[0].imm != tail))):
            raise ValueError(f"Unexpected navigation control update at {begin:#x}")
        if skip is not None:
            branch = next(decoder.disasm(elf.data[bias + skip:bias + skip + 2], skip))
            if branch.id != ARM_INS_B or branch.cc != ARM_CC_EQ or branch.operands[0].imm != end:
                raise ValueError(f"Unexpected missing navigation control branch at {skip:#x}")
        action = "enable" if begin == 0x15ad90 else "disable"
        yield Span(begin, end, "decoded Thumb switch or call continuation",
                   f"{navigation.address:#x} | {action} {name} after its visibility update")

    currency = elf.functions["_ZN3sys4menu19MenuCurrencyElement7setTextEi"].address
    currency_ctor = elf.functions["_ZN3sys4menu19MenuCurrencyElementC2EPNS0_10EntityMenuERK19menuCurrencyElement"]
    for owner, begin, prefix, raw, calls, detail in (
        (medals, 0x158302, "40460121da689047", "e020410061584046bef797f9", [currency],
         "display the flame award from LevelContext +0x1c0 after making the currency control visible"),
        (currency_ctor, 0x1169f2, "0168cb6800219847", "9c20a3f05afd321c84324146071c",
         [elf.functions["_Znwj"].address], "allocate the 0x9c-byte secondary menu sprite and prepare its constructor arguments"),
        (currency_ctor, 0x116ba2, "201c0121fff71bfd", "201c0021fff749fd43e7", [currency],
         "display zero for the initial currency value and rejoin the constructor"),
    ):
        end = begin + len(raw) // 2
        verify_local_code(abi, elf, begin - len(prefix) // 2, prefix + raw)
        ops = list(decoder.disasm(bytes.fromhex(raw), begin))
        if (not owner.address <= begin < end <= owner.address + owner.size
                or sum(op.size for op in ops) != end - begin
                or [op.operands[0].imm for op in ops if op.id == ARM_INS_BL] != calls):
            raise ValueError(f"Unexpected currency display path at {begin:#x}")
        yield Span(begin, end, "decoded Thumb switch or call continuation", f"{owner.address:#x} | {detail}")

    verify_local_code(abi, elf, 0x1168ac, "db4ddc4b041c7d44")
    got_base = 0x1168b6 + struct.unpack_from("<i", elf.data, bias + 0x116c1c)[0]
    got = elf.sections[".got"]
    for literal, target, detail in (
        (0x116c40, 0x235868, "guard for the persistent data singleton"),
        (0x116c44, 0x235740, "storage for the persistent data singleton"),
    ):
        slot = got_base + struct.unpack_from("<i", elf.data, bias + literal)[0]
        if (slot not in relocated or not got.address <= slot <= got.address + got.size - 4
                or struct.unpack_from("<I", elf.data, got.offset + slot - got.address)[0] != target):
            raise ValueError(f"Unexpected persistent data GOT slot at {slot:#x}")
        yield Span(literal, literal + 4, "PC-relative literal data",
                   f"GOT displacement for the {detail} at {target:#x}")

    init = elf.functions["_Z8InitGamev"]
    for owner, begin, prefix, raw, calls, branches, detail in (
        (currency_ctor, 0x116a12, "381c0021d3689847", "8b482e583768f90700d4a5e089496f58", {},
         {0x116a1a: 0x116a1e, 0x116a1c: 0x116b6a}, "check the persistent data singleton construction guard"),
        (currency_ctor, 0x116b6a, "", "301ca2f0eafc344aaf58002800d153e7381c",
         {0x116b6c: "__cxa_guard_acquire", 0x116b7c: "_ZN14PersistentDataC2Ev"},
         {0x116b76: 0x116b7a, 0x116b78: 0x116a22}, "acquire the persistent data guard before constructing the singleton"),
        (init, 0x14056e, "201c0a689047", "882079f09cff041cfef741fb064b7b445c6010bd",
         {0x140570: "_Znwj", 0x140576: "_ZN14FirebugStartupC2Ev"}, {},
         "allocate and construct FirebugStartup and publish it in the startup global slot"),
    ):
        end = begin + len(raw) // 2
        verify_local_code(abi, elf, begin - len(prefix) // 2, prefix + raw)
        ops = {op.address: op for op in decoder.disasm(elf.data[bias + begin:bias + end], begin)}
        if not owner.address <= begin < end <= owner.address + owner.size or sum(op.size for op in ops.values()) != end - begin:
            raise ValueError(f"Unexpected menu setup path at {begin:#x}")
        for site, name in calls.items():
            if site not in ops:
                ops[site] = next(decoder.disasm(elf.data[bias + site:bias + site + 4], site))
            if ops[site].id != ARM_INS_BL or ops[site].operands[0].imm != elf.functions[name].address:
                raise ValueError(f"Unexpected menu setup call at {site:#x}")
        if any(ops[site].id != ARM_INS_B or ops[site].operands[0].imm != target for site, target in branches.items()):
            raise ValueError(f"Unexpected menu setup branch at {begin:#x}")
        yield Span(begin, end, "decoded Thumb switch or call continuation", f"{owner.address:#x} | {detail}")
    verify_local_code(abi, elf, 0x13c510, "c34b85b07b445868")
    startup_base = 0x13c518 + struct.unpack_from("<i", elf.data, bias + 0x13c820)[0]
    init_base = 0x140580 + struct.unpack_from("<i", elf.data, bias + 0x140594)[0]
    if startup_base != init_base or startup_base + 4 != 0x2359b8:
        raise ValueError("InitGame and KillGame disagree on the startup global slot")
    yield Span(0x140594, 0x140598, "PC-relative literal data", "Displacement to the FirebugStartup global base")


def old_arm_fullscreen_ad_paths(elf, recovery):
    """Classify the original interstitial checks and cleanup paths."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_B, ARM_INS_BL, ARM_INS_LDR, ARM_REG_PC

    abi = "armeabi"
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    text, rodata = (elf.sections[name] for name in (".text", ".rodata"))
    bias = text.offset - text.address
    owner = elf.functions["_ZN4game12LevelContext17showFullscreenAdsEv"]
    singleton = elf.functions["_ZN15SingletonStaticIN3ads12BBBAdManagerEE13_GetHiddenPtrEv"].address
    acquire = elf.functions["__cxa_guard_acquire"].address
    release = elf.functions["__cxa_guard_release"].address
    construct = elf.functions["_ZN3ads12BBBAdManagerC2Ev"].address
    string = recovery["matched_local_functions"]["0x00295b70"]
    string_entry = int(string[1], 16)
    verify_local_code(abi, elf, string_entry, string[6][0])
    dispose = int(recovery["matched_local_functions"]["0x00293b60"][1], 16)
    verify_local_code(abi, elf, dispose, "08b5044b7b44984200d108bd88f6c4fafbe7")
    verify_local_code(abi, elf, 0x1bafac, "08b5031c081c191c34f090f908bd")

    def decode(begin, end):
        return {op.address: op for op in decoder.disasm(elf.data[bias + begin:bias + end], begin)}

    for begin, raw, calls, branches, detail in (
        (0x15dadc, "8346079806a988460c3880f0f5fc5a46002a00d172e03b68da0700d4ece0b64903aa40467944",
         {0x15dad8: 0x16974c, 0x15dae6: dispose},
         {0x15daf0: 0x15dbd8, 0x15daf8: 0x15dcd4}, "discard the temporary name and check placement status and singleton state"),
        (0x15db1e, "079851460c3880f0d6fc0698311c0c3880f0d1fc01212960",
         {0x15db1a: 0x16973c, 0x15db24: dispose, 0x15db2e: dispose}, {},
         "release both names and reset the interstitial counter after showing the placement"),
        (0x15db96, "fff72fff924903aa80467944301c81f040fd",
         {0x15db96: singleton, 0x15dba4: string_entry}, {}, "construct the placement name for loading"),
        (0x15dbbe, "0798391c0c3880f086fc0698211c0c3880f081fc",
         {0x15dbba: 0x169730, 0x15dbc4: dispose, 0x15dbce: dispose}, {}, "release both names after requesting a placement load"),
        (0x15dbd8, "3868c30700d48fe0824903aa40467944",
         {0x15dbe8: string_entry}, {0x15dbde: 0x15dd00}, "check singleton state before constructing the placement name"),
        (0x15dc02, "079851460c3880f064fc0698311c0c3880f05ffc2968013129608be7",
         {0x15dbfe: 0x169730, 0x15dc08: dispose, 0x15dc12: dispose}, {0x15dc1c: 0x15db36},
         "release both names and increment the interstitial counter"),
        (0x15dc7a, "8346079806ae311c0c3880f026fc5b46002b00d182e7fff7b2fe5a4903aa81467944301c81f0c3fc",
         {0x15dc76: 0x16974c, 0x15dc84: dispose, 0x15dc90: singleton, 0x15dc9e: string_entry},
         {0x15dc8e: 0x15db96}, "discard the temporary name and choose between showing and loading a placement"),
        (0x15dcba,
         "0798391c0c3880f008fc0698211c0c3880f003fc0121296030e7381c5bf035fc002800d10ce748460bf0b3fc381c5bf0f8fc4149484662580192111c444a7a445df057f9fce6381c5bf01ffc002800d169e748460bf09dfc381c374f5bf0e1fce4593b4a4846211c7a4401945df041f959e7",
         {0x15dcb6: 0x16973c, 0x15dcc0: dispose, 0x15dcca: dispose,
          0x15dcd6: acquire, 0x15dce2: construct, 0x15dce8: release, 0x15dcfa: 0x1bafac,
          0x15dd02: acquire, 0x15dd0e: construct, 0x15dd16: release, 0x15dd26: 0x1bafac},
         {0x15dcd2: 0x15db36, 0x15dcde: 0x15dafa, 0x15dcfe: 0x15dafa,
          0x15dd0a: 0x15dbe0, 0x15dd2a: 0x15dbe0},
         "finish showing a placement or construct and register the ad manager in two guarded branches"),
    ):
        end = begin + len(raw) // 2
        verify_local_code(abi, elf, begin, raw)
        ops = decode(begin, end)
        if not owner.address <= begin < end <= owner.address + owner.size or sum(op.size for op in ops.values()) != end - begin:
            raise ValueError(f"Unexpected interstitial path at {begin:#x}")
        for site, target in calls.items():
            call = ops.get(site) or decode(site, site + 4)[site]
            if call.id != ARM_INS_BL or call.operands[0].imm != target:
                raise ValueError(f"Unexpected interstitial call at {site:#x}")
        if any(ops[site].id != ARM_INS_B or ops[site].operands[0].imm != target for site, target in branches.items()):
            raise ValueError(f"Unexpected interstitial branch at {begin:#x}")
        yield Span(begin, end, "decoded Thumb switch or call continuation", f"{owner.address:#x} | {detail}")

    for load, add, call in ((0x15dafa, 0x15db00, 0x15db02), (0x15db9a, 0x15dba0, 0x15dba4),
                            (0x15dbe0, 0x15dbe6, 0x15dbe8), (0x15dc94, 0x15dc9a, 0x15dc9e)):
        literal = thumb_pc_relative_string(elf, text, rodata, decode(load, call + 4),
                                           load, add, call, string_entry, "interstitial")
        yield Span(literal, literal + 4, "PC-relative literal data", f"{load:#x} | displacement to the interstitial name")

    for load, add in ((0x15dcf6, 0x15dcf8), (0x15dd1c, 0x15dd22)):
        op = decode(load, load + 2)[load]
        if op.id != ARM_INS_LDR or op.operands[1].mem.base != ARM_REG_PC:
            raise ValueError(f"Unexpected interstitial destructor registration operand at {load:#x}")
        literal = ((load + 4) & ~3) + op.operands[1].mem.disp
        displacement, = struct.unpack_from("<i", elf.data, bias + literal)
        if add + 4 + displacement != elf.sections[".data"].address:
            raise ValueError(f"Unexpected DSO handle address at {literal:#x}")
        yield Span(literal, literal + 4, "PC-relative literal data", f"{load:#x} | displacement to the DSO handle")


def old_arm_startup_and_rating_paths(elf, relocations, recovery):
    """Verify startup cleanup and the remaining menu continuations."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_B, ARM_INS_BL

    abi = "armeabi"
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    text, rodata, got = (elf.sections[name] for name in (".text", ".rodata", ".got"))
    bias = text.offset - text.address
    functions = elf.functions
    constructor = recovery["matched_local_functions"]["0x00295b70"]
    string_entry = int(constructor[1], 16)
    verify_local_code(abi, elf, string_entry, constructor[6][0])
    verify_local_code(abi, elf, 0x1de4d4, "08b5044b7b44984200d108bd88f6c4fafbe7")
    verify_local_code(abi, elf, 0x1ee9d8, "7847c04600c09fe50ff08ce0a05be7ff")
    verify_local_code(abi, elf, 0x1de4cc, "08b5dcf745fb08bd")
    verify_local_code(abi, elf, 0x1ec7b0, "70b5051c0e1c2c682a1ca119201c")
    verify_local_code(abi, elf, 0x1bafac, "08b5031c081c191c34f090f908bd")
    wide_buffer = recovery["matched_local_functions"]["0x002701b0"]
    wide_buffer_entry = int(wide_buffer[1], 16)
    verify_local_code(abi, elf, wide_buffer_entry, wide_buffer[6][0])

    def read_word(address):
        return struct.unpack_from("<i", elf.data, bias + address)[0]

    def decode(begin, end):
        return {op.address: op for op in decoder.disasm(elf.data[bias + begin:bias + end], begin)}

    startup = functions["_ZN14FirebugStartupC2Ev"]
    daily_setup = functions["_ZN14FirebugStartup15GotMsgSetupPOTDERKN3sys3msg12MsgSetupPOTDE"]
    update = functions["_ZN14FirebugStartup12gotMsgUpdateERKN3sys3msg9MsgUpdateE"]
    news = functions["_ZN4Game8showNewsEv"]
    insert_key = next(function.address for name, function in functions.items()
                      if name.startswith("_ZNSt8_Rb_treeIN3sys3res7KeyTypeE") and
                      function.address == 0xc92b8 and "_M_insert_unique_E" in name)
    for owner, begin, prefix, raw, calls, branches, detail in (
        (startup, 0x140334, "",
         "179859467b4f0c389ef0caf8169859460c389ef0c5f8ef593a68d20721d5",
         {0x14033c: 0x1de4d4, 0x140346: 0x1de4d4,
          0x140398: functions["__cxa_guard_acquire"].address,
          0x1403a8: functions["_ZN19AchievementsManagerC1Ev"].address},
         {0x140350: 0x140396}, "release two temporary narrow strings and test the achievements singleton guard"),
        (startup, 0x140396, "", "381c79f0d4f80028d8d065496b58181c0593",
         {0x140398: functions["__cxa_guard_acquire"].address,
          0x1403a8: functions["_ZN19AchievementsManagerC1Ev"].address},
         {0x14039e: 0x140352}, "acquire the achievements singleton guard and load storage for construction"),
        (startup, 0x1403de, "29f037f9", "381c584f79f07bf9eb59574a0698191c7a4408937af0dbfd81e7",
         {0x1403da: functions["_ZN3ads12BBBAdManagerC2Ev"].address,
          0x1403e2: functions["__cxa_guard_release"].address, 0x1403f2: 0x1bafac},
         {0x1403f6: 0x1402fc}, "release the original ad manager singleton guard and register its destructor"),
        (news, 0x1397b4, "181c00232ff0c4ff",
         "0c214a422f4907986d58131898460095ab422cd10698009b051c0c3d9d421ad100205127f055cae7",
         {0x1397b0: functions["_ZN3ads12BBBAdManager13ShowPlacementERKSsS2_b"].address},
         {0x1397c6: 0x139822, 0x1397d2: 0x13980a, 0x1397da: 0x139772},
         "skip shared empty string storage or branch to cleanup, then clear the pending news flag"),
        (news, 0x13980a, "", "012104384942b2f0ceff0028dddc281c391ca4f056fed8e7012204385142b2f0c2ff0028cbdc404605a9a4f04afec6e7",
         {0x139810: 0x1ec7b0, 0x13981c: 0x1de4cc, 0x139828: 0x1ec7b0, 0x139834: 0x1de4cc},
         {0x139816: 0x1397d4, 0x139820: 0x1397d4, 0x13982e: 0x1397c8, 0x139838: 0x1397c8},
         "decrement both temporary string reference counts and destroy the representations when required"),
        (update, 0x143cd4, "3b68381c01219a689047", "38680121c368381c9847b0217f584046aca985f09df9381c4146",
         {0x143ce6: wide_buffer_entry,
          0x143cee: functions["_ZN3sys4menu15MenuTextElement9writeTextERKSbIwSt11char_traitsIwESaIwEE"].address},
         {}, "show the enabled menu element and extract the wide buffer text for its child control"),
        (functions["_ZN14FirebugStartup16gotMsgShowBuyAdsERKN3sys3msg13MsgShowBuyAdsE"],
         0x13b3d0, "311c01222b1cb847", "099806a90c38a3f07df80898211c0c38a3f078f80798211c0c38a3f073f8c2e7",
         {0x13b3d6: 0x1de4d4, 0x13b3e0: 0x1de4d4, 0x13b3ea: 0x1de4d4},
         {0x13b3ee: 0x13b376}, "release three temporary strings after creating the original ad purchase prompt"),
        (functions["_ZN14FirebugStartup17gotMsgShowBuyPOTDERKN3sys3msg14MsgShowBuyPOTDE"],
         0x13bff2, "311c01222b1cb847", "0b9808a90c38a2f06cfa0a98211c0c38a2f067fa0998211c0c38a2f062fac3e7",
         {0x13bff8: 0x1de4d4, 0x13c002: 0x1de4d4, 0x13c00c: 0x1de4d4},
         {0x13c010: 0x13bf9a}, "release three temporary strings after creating the original daily puzzle purchase prompt"),
        (functions["_ZN14FirebugStartup22gotMsgShowBBBMoreGamesERKN3sys3msg19MsgShowBBBMoreGamesE"],
         0x13b708, "0023201c01942ef01af8", "079805a90c38a2f0e1fe0698291c0c38a2f0dcfe08b070bd",
         {0x13b704: 0x16973c, 0x13b70e: 0x1de4d4, 0x13b718: 0x1de4d4},
         {}, "release the two placement strings in the More Games menu handler and return"),
        (functions["_ZN14FirebugStartup16gotMsgShowTapjoyERKN3sys3msg13MsgShowTapjoyE"],
         0x13b7d6, "0023201c01942df0b3ff", "079805a90c38a2f07afe0698291c0c38a2f075fe08b070bd",
         {0x13b7d2: 0x16973c, 0x13b7dc: 0x1de4d4, 0x13b7e6: 0x1de4d4},
         {}, "release the two placement strings in the Tapjoy menu handler and return"),
        (functions["_ZN14FirebugStartup16gotMsgShowOffersERKN3sys3msg13MsgShowOffersE"],
         0x13b8a2, "0023201c01942df04dff", "079805a90c38a2f014fe0698291c0c38a2f00ffe08b070bd",
         {0x13b89e: 0x16973c, 0x13b8a8: 0x1de4d4, 0x13b8b2: 0x1de4d4},
         {}, "release the two placement strings in the offers menu handler and return"),
        (functions["_ZN14FirebugStartup18gotMsgTapjoyPointsERKN3sys3msg15MsgTapjoyPointsE"],
         0x13ba94, "301cfdf734fc", "07b03cbc90469946a246ab46f0bd",
         {0x13ba90: functions["_ZN3sys5Mutex6unlockEv"].address}, {},
         "restore saved registers and return after unlocking the points handler mutex"),
        (functions["_ZN14FirebugStartup17gotMsgShowBuyGameERKN3sys3msg14MsgShowBuyGameE"],
         0x13c3a6, "291c00225df799fc", "224b0598e458061c0c3ea6421cd106b070bd",
         {0x13c3a2: functions["_ZN5store9StoreBase7BuyItemERKSsi"].address}, {0x13c3b2: 0x13c3ee},
         "return directly for shared empty storage or branch to release the temporary product string"),
        (functions["_ZN14FirebugStartup17gotMsgShowBuyGameERKN3sys3msg14MsgShowBuyGameE"],
         0x13c3ee, "", "012204385142b0f0dcf90028dbdc301c04a9a2f064f8d6e7",
         {0x13c3f4: 0x1ec7b0, 0x13c400: 0x1de4cc}, {0x13c3fa: 0x13c3b4, 0x13c404: 0x13c3b4},
         "decrement the product string reference count and destroy its representation when required"),
        (functions["_ZN3ads12BBBAdManager14CompleteActionEPKc"], 0x16978c, "281c211c01f03afa",
         "1b4b05987b441d68061c0c3eae4206d10498061c0c3eae420dd106b070bd01210438494282f0feff0028f1dc301c03a974f086feece701220438514282f0f2ff0028eadc301c211c74f07afee5e7",
         {0x169788: functions["_Z14completeActionRKSsS0_"].address, 0x1697b0: 0x1ec7b0,
          0x1697bc: 0x1de4cc, 0x1697c8: 0x1ec7b0, 0x1697d4: 0x1de4cc},
         {0x16979a: 0x1697aa, 0x1697a4: 0x1697c2, 0x1697b6: 0x16979c,
          0x1697c0: 0x16979c, 0x1697ce: 0x1697a6, 0x1697d8: 0x1697a6},
         "release the two action strings in reverse construction order and return"),
        (daily_setup, 0x13beda, "2668201c0021f568a847", "2368201c00219a689047d5e7",
         {}, {0x13bee4: 0x13be92}, "disable the hidden unlock control"),
        (functions["_ZN14FirebugStartup26GotMsgOnMenuLoadGlobalPostERKN3sys3msg23MsgOnMenuLoadGlobalPostE"],
         0x13d666, "206800218768201cb847", "2568201c0021eb6898477ae7",
         {}, {0x13d670: 0x13d568}, "hide the disabled menu element"),
        (update, 0x14483c, "286801218368281c9847", "2968281cca68012190477fe4",
         {}, {0x144846: 0x144148}, "show the enabled menu element and rejoin the update"),
        (update, 0x14413e, "8b6801219847", "28680121c268281c9047",
         {}, {}, "show the enabled menu element through virtual slot 0xc"),
        (update, 0x1448dc, "01219a689047", "38680121c368381c9847",
         {}, {}, "show the enabled menu element through virtual slot 0xc"),
        (functions["_ZN14FirebugStartup26GotMsgOnMenuLoadGlobalPostERKN3sys3msg23MsgOnMenuLoadGlobalPostE"],
         0x13d5d0, "8268281c9047", "2968281ccb6800219847",
         {}, {}, "hide the disabled menu element through virtual slot 0xc"),
        (functions["_ZN14FirebugStartup26GotMsgOnMenuLoadGlobalPostERKN3sys3msg23MsgOnMenuLoadGlobalPostE"],
         0x13d62a, "002193689847", "2968281cca6800219047",
         {}, {}, "hide the disabled menu element through virtual slot 0xc"),
        (functions["_ZN3sys4menu10EntityMenu23CreateMsgGameButtonShowERKSsS3_"],
         0xdc222, "00219a689047", "28680021c468281ca047",
         {}, {}, "hide the disabled game button through virtual slot 0xc"),
        (functions["_ZN3sys4menu10EntityMenu19GotMsgShowMoreGamesERKNS_3msg16MsgShowMoreGamesE"],
         0xd7932, "301c211ca847", "039802a90c3806f1ccfd04b070bd",
         {0xd7938: 0x1de4d4}, {}, "release the temporary menu string and return after virtual dispatch"),
        (functions["_ZN8rootMenu4readIN2FS10ReaderFileEEEvRT_"], 0x10a2c0, "201c04229847",
         "1d99d437b142ecd84546", {}, {0x10a2c6: 0x10a2a2},
         "advance the menu record cursor by 0xd4 bytes and repeat the read loop while entries remain"),
        (functions["_ZN8rootMenu4readIN2FS10ReaderFileEEEvRT_"], 0x10a342, "201c0422a847",
         "1d99d437b142ecd85546", {}, {0x10a348: 0x10a324},
         "advance the menu record cursor by 0xd4 bytes and repeat the read loop while entries remain"),
        (functions["_ZN3sys4menu11MenuContext15loadMenuFromXmlERKSsb"], 0x1149d6, "281cfff727fe",
         "03b00cbc90469946f0bd",
         {0x1149d2: functions["_ZN3sys4menu11MenuContext13createMenuXMLEv"].address},
         {}, "restore the frame and return after creating the XML menu"),
        (functions["_ZN3sys3gfx12ResourceFont6CreateERKSsjj"], 0x137692, "041cfff76dfe", "201cfff7c6ff0120e060",
         {0x13768e: functions["_ZN3sys3gfx12ResourceFontC1ERKNS0_24ResourceCreationDataFontE"].address,
          0x137694: functions["_ZN3sys3gfx12ResourceFont6CreateEPS1_"].address},
         {}, "register the constructed outline font and initialize its reference count"),
        (functions["_ZN3sys3gfx18ResourceSpriteFont6CreateERKSs"], 0x139222, "041cfff7a5f8", "201cfff7d4ff0120e060",
         {0x13921e: functions["_ZN3sys3gfx18ResourceSpriteFontC1ERKNS_3res20ResourceCreationDataE"].address,
          0x139224: functions["_ZN3sys3gfx18ResourceSpriteFont6CreateEPS1_"].address},
         {}, "register the constructed sprite font and initialize its reference count"),
        (functions["_ZN3sys4menu27MenuLevelSelectorCollection25GotMsgHideAllLevelButtonsERKNS_3msg22MsgHideAllLevelButtonsE"],
         0x11c540, "0121d3689847", "381c0021faf77af8",
         {0x11c544: functions["_ZN3sys4menu19MenuCurrencyElement7setTextEi"].address}, {},
         "reset the menu currency element text to zero"),
        (functions["_ZNSt6vectorI15menuOptionRadioSaIS0_EE14_M_fill_insertEN9__gnu_cxx17__normal_iteratorIPS0_S2_EEjRKS0_"],
         0x10090e, "eff7fff8", "4c354c37ae42cad1",
         {0x10090a: functions["_ZNSt6vectorI9menuFlameSaIS0_EEaSERKS2_"].address}, {0x100914: 0x1008ac},
         "advance both radio option record cursors and repeat the assignment loop"),
        (functions["__cxa_call_unexpected"], 0x1ba63a, "404605aa0123e047",
         "002801d001239946019a01218a44bf18d8e7", {}, {0x1ba63c: 0x1ba642, 0x1ba64a: 0x1ba5fe},
         "record whether the exception type matched and advance to the next exception specification entry"),
        (daily_setup, 0x13be46, "", "129b842545495d59201c794415aaa3f0e8fb",
         {0x13be54: string_entry, 0x13be5c: functions["_ZN3sys4menu10EntityMenu16getElementByNameERKSs"].address},
         {}, "construct the Back control name for menu lookup"),
        (daily_setup, 0x13bea6, "", "1299842015aa0f582e49201c7944a3f0b8fb",
         {0x13beb4: string_entry}, {}, "construct the unlock control name for menu lookup"),
        (functions["_ZN3sys10InitEngineEiPPcNS_8Platform8PlatformEiif"], 0xac504, "301d5669b047",
         "29f0f2fc011c386829f03cfe94f01ef802b01cbc90469946a246f0bd",
         {0xac504: functions["_ZN3sys12localization19LocalizationManager14systemLanguageEv"].address,
          0xac50c: functions["_ZN3sys12localization19LocalizationManager12loadLanguageENS1_8LangTypeE"].address,
          0xac510: functions["_Z8InitGamev"].address}, {}, "load the system language, initialize the game, and return"),
        (functions["_ZN11MsgReceiver10SendQueuedEv"], 0xc5df0, "2568201cab689847",
         "211c021c301cfff7d7ff20684168201c8847356bbd42e8d1",
         {0xc5df6: functions["_ZN11MsgReceiver11SendGenericER7MsgBasei"].address},
         {0xc5e06: 0xc5dda}, "dispatch a queued message, invoke its virtual destructor, and advance the queue"),
        (functions["_ZN3sys3res7AELayer11addKeyFrameINS0_6AEFontE14xml_AEDataFontEEvPT0_f"],
         0x1290b0, "381c5246a0f704f9", "5746061c7868002801d091f04ffd",
         {0x1290ac: insert_key, 0x1290ba: functions["_ZdlPv"].address},
         {0x1290b8: 0x1290be}, "keep the inserted tree node and release temporary font keyframe storage"),
        (update, 0x143b40, "",
         "4b9a234b23490092234a6b449a467a44181c79445b46aaf03fff4b98291c0c389af0b8fc281c5146424624689bf05cfd201c291cf8f764fc7a98391c0c389af0a9fc",
         {0x143b3c: functions["_Z23POTD_PlatformNameStringv"].address, 0x143b56: 0x1ee9d8,
          0x143b60: 0x1de4d4, 0x143b6c: string_entry,
          0x143b74: functions["_ZN4Game12downloadFileERKSs"].address, 0x143b7e: 0x1de4d4},
         {}, "format the original daily-puzzle image request and release both temporary strings"),
        (daily_setup, 0x13be76, "281c0021d3689847", "286800218268281c904738497f583d686b68281dda6c9047002809d1",
         {0x13be5c: functions["_ZN3sys4menu10EntityMenu16getElementByNameERKSs"].address},
         {0x13be90: 0x13bea6}, "disable the hidden Back control and branch on a virtual query of the game object"),
        (functions["_ZN4game12LevelContext19gotMsgButtonPressedERKN3sys3msg22MsgButtonPressedGlobalE"],
         0x15f142, "5846da689047", "bbf7e5fcf4216258006c130119580daa924688466249101c0aaa794480f063fa",
         {0x15f142: functions["_ZN15SingletonStaticI14PersistentDataE13_GetHiddenPtrEv"].address,
          0x15f15e: string_entry}, {}, "read the indexed persistent data record and construct the daily-puzzle path prefix"),
    ):
        end = begin + len(raw) // 2
        verify_local_code(abi, elf, begin - len(prefix) // 2, prefix + raw)
        ops = decode(begin, end)
        if not owner.address <= begin < end <= owner.address + owner.size or sum(op.size for op in ops.values()) != end - begin:
            raise ValueError(f"Unexpected startup or rating path at {begin:#x}")
        for site, target in calls.items():
            op = ops.get(site) or decode(site, site + 4)[site]
            if op.id != ARM_INS_BL or op.operands[0].imm != target:
                raise ValueError(f"Unexpected startup or rating call at {site:#x}")
        if any(ops[site].id != ARM_INS_B or ops[site].operands[0].imm != target for site, target in branches.items()):
            raise ValueError(f"Unexpected startup or rating branch at {begin:#x}")
        yield Span(begin, end, "decoded Thumb switch or call continuation", f"{owner.address:#x} | {detail}")

    relocated = {span.begin for span in relocations}
    for literal, base_pc, base_literal, slot, target, detail in (
        (0x140528, 0x13ec12, 0x13efcc, 0x234788, 0x235a68, "achievements singleton guard"),
        (0x140538, 0x13ec12, 0x13efcc, 0x23478c, 0x2359f0, "achievements singleton storage"),
        (0x140544, 0x13ec12, 0x13efcc, 0x23477c, 0x169651, "ad manager destructor"),
        (0x13c430, 0x13c380, 0x13c420, 0x233be0, 0x23ba20, "shared empty narrow string representation"),
        (0x13bf64, 0x13bc86, 0x13bf40, 0x233ca4, 0x235314, "game global pointer"),
    ):
        if (base_pc + read_word(base_literal) + read_word(literal) != slot or slot not in relocated
                or struct.unpack_from("<I", elf.data, got.offset + slot - got.address)[0] != target):
            raise ValueError(f"Unexpected startup GOT entry at {slot:#x}")
        yield Span(literal, literal + 4, "PC-relative literal data", f"GOT displacement for the {detail}")
    if 0x169794 + read_word(0x1697fc) != 0x233be0 or 0x233be0 not in relocated:
        raise ValueError("Unexpected shared empty string slot in the ad action cleanup")
    yield Span(0x1697fc, 0x169800, "PC-relative literal data", "Displacement to the shared empty narrow string GOT slot")

    for load, add, call, name in (
        (0x13be4a, 0x13be50, 0x13be54, "back"),
        (0x13beae, 0x13beb2, 0x13beb4, "unlockads"),
        (0x15f156, 0x15f15c, 0x15f15e, "http://www.bbbarcade.com/burntherope/potd/"),
    ):
        literal = thumb_pc_relative_string(elf, text, rodata, decode(load, call + 4),
                                           load, add, call, string_entry, name)
        yield Span(literal, literal + 4, "PC-relative literal data", f"{load:#x} | displacement to the menu or daily-puzzle string")

    for literal, add, target in ((0x143bd4, 0x143b52, 0x20e2b8), (0x143bd8, 0x143b4e, 0x20e228)):
        if add + 4 + read_word(literal) != target or not rodata.address <= target < rodata.address + rodata.size:
            raise ValueError(f"Unexpected daily-puzzle request string at {literal:#x}")
        yield Span(literal, literal + 4, "PC-relative literal data", "Displacement to a daily-puzzle request formatting string")
    if read_word(0x143bd0) != 0x564:
        raise ValueError("Unexpected offset of daily-puzzle request buffer on the stack")
    yield Span(0x143bd0, 0x143bd4, "PC-relative literal data", "Stack offset of the daily-puzzle request buffer")
    if 0x1403f2 + read_word(0x140548) != elf.sections[".data"].address:
        raise ValueError("Unexpected startup destructor registration DSO handle")
    yield Span(0x140548, 0x14054c, "PC-relative literal data", "Displacement to the DSO handle for ad manager destructor registration")


def old_arm_daily_menu_paths(elf, symbols, relocations, recovery):
    """Verify daily-puzzle menu paths after visibility calls."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_CC_EQ, ARM_INS_B, ARM_INS_BL, ARM_INS_BLX

    abi = "armeabi"
    table = next(span for span in symbols if span.detail == "_ZTVN3sys4menu11MenuElementE")
    relro = elf.sections[".data.rel.ro"]
    relocated = {span.begin for span in relocations}
    for offset, method in ((8, "6enableEb"), (12, "10setVisibleEb")):
        slot = table.begin + 8 + offset
        value, = struct.unpack_from("<I", elf.data, relro.offset + slot - relro.address)
        target = elf.functions[f"_ZN3sys4menu11MenuElement{method}"].address
        if slot not in relocated or value != (target | 1):
            raise ValueError(f"Unexpected MenuElement slot at {slot:#x}")

    local = recovery["matched_local_functions"]
    release, assign, locale, ios = (int(local[key][1], 16) for key in
                                    ("0x00293b60", "0x00294470", "0x002773f0", "0x0025bb40"))
    persistent = elf.functions["_ZN15SingletonStaticI14PersistentDataE13_GetHiddenPtrEv"].address
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    for symbol, begin, prefix, raw, calls, usage in (
        ("_ZN14FirebugStartup15GotMsgSetupPOTDERKN3sys3msg12MsgSetupPOTDE", 0x13bdd2, "ca6800219047",
         "4b461868002182684846904702980299029b20300b9aa060206b343308320c316363e26021600c38311ca2f06afb"
         "0d9921a80831e16091f08cfc069b5046099a23600168079b0c986250a36003680a990f9819aad15020605b461a68"
         "10991198a1506063656024a880f00ffd0599072900d032e7", [release, locale, ios],
         "disable the menu control, dispose the temporaries and resume the seven-entry loop"),
        ("_ZN14FirebugStartup12gotMsgUpdateERKN3sys3msg9MsgUpdateE", 0x143dec, "0021da689047",
         "38680021a2468668381cb0475348002759469c23982278440f750026002799469046041c0be0d6f77dfe41464058"
         "1022211cc01904309af0a7fd01362c37d6f771fe4b464146c2584058131a98104201111a4b011a18d1005318da03"
         "d11a8b00181842429642ded3544654e5", [persistent, assign, persistent],
         "disable the menu control and assign the default background to the daily level records"),
    ):
        owner = elf.functions[symbol]
        end = begin + len(raw) // 2
        verify_local_code(abi, elf, begin - len(prefix) // 2, prefix + raw)
        instructions = list(decoder.disasm(bytes.fromhex(raw), begin))
        if (owner.isa != "Thumb" or not owner.address <= begin < end <= owner.address + owner.size
                or sum(op.size for op in instructions) != end - begin
                or [op.operands[0].imm for op in instructions if op.id == ARM_INS_BL] != calls):
            raise ValueError(f"Unexpected daily menu path at {begin:#x}")
        yield Span(begin, end, "decoded Thumb switch or call continuation", f"{owner.address:#x} | {usage}")

    owner = elf.functions["_ZN4game12LevelContext16setupRatingsMenuEv"]
    text = elf.sections[".text"]
    bias = text.offset - text.address
    controls = ("potd_ratetext", *(f"starfull_{index}" for index in range(1, 6)),
                *(f"starempty{index}" for index in range(1, 6)))
    starts = [*(0x158758 + index * 0x42 for index in range(10)), 0x1589e8]
    for index, (begin, name) in enumerate(zip(starts, controls, strict=True)):
        if index == 0:
            before, after = "4246136840460021da689047", "414608680021836840469847"
        elif index == len(starts) - 1:
            before, after = "2668201c0021f768b847", "2168201c8b6800219847"
        else:
            before, after = "036800214046da689047", "414608680021836840469847"
        visibility = begin - len(before) // 2
        guard = visibility - 2
        end = begin + len(after) // 2
        verify_local_code(abi, elf, visibility, before + after)
        branch = next(decoder.disasm(elf.data[bias + guard:bias + visibility], guard), None)
        ops = list(decoder.disasm(bytes.fromhex(after), begin))
        if (owner.isa != "Thumb" or not owner.address <= guard < end <= owner.address + owner.size
                or branch is None or branch.id != ARM_INS_B or branch.cc != ARM_CC_EQ
                or branch.operands[0].imm != end
                or sum(op.size for op in ops) != end - begin or ops[-1].id != ARM_INS_BLX):
            raise ValueError(f"Unexpected rating menu control at {begin:#x}")
        yield Span(begin, end, "decoded Thumb switch or call continuation",
                   f"{owner.address:#x} | disable {name} after hiding it")


def old_arm_ad_bridge_paths(elf, recovery):
    """Classify the original JNI ad bridge's string setup and reference cleanup."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_B, ARM_INS_BL

    abi = "armeabi"
    text, rodata = (elf.sections[name] for name in (".text", ".rodata"))
    bias = text.offset - text.address
    functions = elf.functions
    constructor = recovery["matched_local_functions"]["0x00295b70"]
    string_entry = int(constructor[1], 16)
    verify_local_code(abi, elf, string_entry, constructor[6][0])
    for target, raw in ((0x1ec7b0, "70b5051c0e1c2c682a1ca119201c"), (0x1de4cc, "08b5dcf745fb08bd")):
        verify_local_code(abi, elf, target, raw)
    env = functions["_Z9getJNIEnvv"].address
    report = functions["_Z12createReportRKSsS0_"].address
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    for name, begin, prefix, raw, calls, branches, literals, detail in (
        ("_Z12createReportRKSsS0_", 0x16a320, "0568a7229200ab5893469847",
         "051e35d0fcf740fc036849465a4609689b589847814600282ad008a9081c8a46344905aa794475f06ff93349201c06aa7944",
         [env, string_entry], {0x16a322: 0x16a390, 0x16a338: 0x16a390},
         [(0x16a340, 0x16a344, 0x16a346, "createSuperReport"),
          (0x16a34a, 0x16a350, 0x16a352, "(Ljava/lang/String;Ljava/lang/String;)V")],
         "convert the report strings to Java values and prepare its method lookup"),
        ("_Z16getMediationDataRKSsS0_b", 0x16a470, "0668a7229300f25899469047",
         "061e37d0fcf798fb03684a46594609689b589847804600282cd008a9081c8b46364905aa794475f0c7f83549201c06aa7944",
         [env, string_entry], {0x16a472: 0x16a4e4, 0x16a488: 0x16a4e4},
         [(0x16a490, 0x16a494, 0x16a496, "getMediationData"),
          (0x16a49a, 0x16a4a0, 0x16a4a2, "(Ljava/lang/String;Ljava/lang/String;Z)V")],
         "convert the mediation strings to Java values and prepare its method lookup"),
        ("_Z13loadPlacementRKSsS0_", 0x16a6cc, "a725ab00ca5839689a469047",
         "051e46d0fcf76afa4b461968036852469b589847814600283bd04649201c321c794474f09bff201c391cfff7ebfd09980c27039b79420a1892469a4253d108af3d4905aa381c7944",
         [env, string_entry, report], {0x16a6ce: 0x16a75e, 0x16a6e4: 0x16a75e, 0x16a708: 0x16a7b2},
         [(0x16a6e6, 0x16a6ec, 0x16a6ee, "load"),
          (0x16a70c, 0x16a712, 0x16a714, "loadPlacement")],
         "check the Java string conversions, report the load event, and prepare the placement method lookup"),
        ("_Z13showPlacementRKSsS0_b", 0x16a85c, "a725ae0049469d590968a847",
         "051e46d0fcf7a2f903685a4611689e59b047061e3dd04849201c3a1c794474f0d5fe201c4946fff725fd0c2109984a42039913189b468b4256d108a881463f4905aa48467944",
         [env, string_entry, report], {0x16a85e: 0x16a8ee, 0x16a870: 0x16a8ee, 0x16a894: 0x16a944},
         [(0x16a872, 0x16a878, 0x16a87a, "show"),
          (0x16a89a, 0x16a8a0, 0x16a8a2, "showPlacement")],
         "check the Java string conversions, report the show event, and prepare the placement method lookup"),
        ("_Z17isPlacementLoadedRKSs", 0x16a9e8, "31680668a7239a00b3589847",
         "061e2fd0364906a803aa7944824674f017fe3449201c04aa7944",
         [string_entry], {0x16a9ea: 0x16aa4c},
         [(0x16a9ec, 0x16a9f2, 0x16a9f6, "isPlacementLoaded"),
          (0x16a9fa, 0x16aa00, 0x16aa02, "(Ljava/lang/String;)Z")],
         "check the Java string conversion and prepare the loaded-placement query"),
        ("_Z12hasPlacementRKSs", 0x16ab18, "31680668a7239a00b3589847",
         "061e2fd0364906a803aa7944824674f07ffd3449201c04aa7944",
         [string_entry], {0x16ab1a: 0x16ab7c},
         [(0x16ab1c, 0x16ab22, 0x16ab26, "hasPlacement"),
          (0x16ab2a, 0x16ab30, 0x16ab32, "(Ljava/lang/String;)Z")],
         "check the Java string conversion and prepare the placement-existence query"),
        ("_Z13loadPlacementRKSsS0_", 0x16a7b2, "", "01277942043881f0faff08af0028a4dc5046391c73f081fe9fe7",
         [0x1ec7b0, 0x1de4cc], {0x16a7c0: 0x16a70c, 0x16a7ca: 0x16a70c}, [],
         "decrement the temporary load label's reference count and destroy it if required"),
        ("_Z13showPlacementRKSsS0_b", 0x16a944, "", "01220438514281f031ff08ab99460028a1dc5846191c73f0b7fd9ce7",
         [0x1ec7b0, 0x1de4cc], {0x16a954: 0x16a89a, 0x16a95e: 0x16a89a}, [],
         "decrement the temporary show label's reference count and destroy it if required"),
    ):
        owner = functions[name]
        end = begin + len(raw) // 2
        verify_local_code(abi, elf, begin - len(prefix) // 2, prefix + raw)
        ops = {op.address: op for op in decoder.disasm(elf.data[bias + begin:bias + end], begin)}
        if (owner.isa != "Thumb" or not owner.address <= begin < end <= owner.address + owner.size
                or sum(op.size for op in ops.values()) != end - begin
                or [op.operands[0].imm for op in ops.values() if op.id == ARM_INS_BL] != calls
                or any(ops[site].id != ARM_INS_B or ops[site].operands[0].imm != target for site, target in branches.items())):
            raise ValueError(f"Unexpected JNI ad bridge path at {begin:#x}")
        yield Span(begin, end, "decoded Thumb switch or call continuation", f"{owner.address:#x} | {detail}")
        for load, add, call, literal_name in literals:
            path = {op.address: op for op in decoder.disasm(elf.data[bias + load:bias + call + 4], load)}
            literal = thumb_pc_relative_string(elf, text, rodata, path, load, add, call, string_entry, literal_name)
            yield Span(literal, literal + 4, "PC-relative literal data", f"{load:#x} | displacement to the JNI bridge string {literal_name}")


def old_arm_platform_return_paths(elf, relocations):
    """Verify original store and platform bridge return paths from APK bytes."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_B, ARM_INS_BL

    abi = "armeabi"
    text, got = (elf.sections[name] for name in (".text", ".got"))
    bias = text.offset - text.address
    functions = elf.functions
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    for target, raw in ((0x1ec7b0, "70b5051c0e1c2c682a1ca119201c"),
                        (0x1de4cc, "08b5dcf745fb08bd"),
                        (0x1de4d4, "08b5044b7b44984200d108bd88f6c4fafbe7"),
                        (0x1bbe5c, "4b6843604b680160186048607047"),
                        (0x1ee728, "7847c04600c09fe50ff08ce0e85ce7ff")):
        verify_local_code(abi, elf, target, raw)
    memcpy_displacement, = struct.unpack_from("<i", elf.data, bias + 0x1ee734)
    if arm_plt_import(elf, 0x1ee738 + memcpy_displacement) != "memcpy":
        raise ValueError("Unexpected platform bridge copy thunk")

    env = functions["_Z9getJNIEnvv"].address
    buy = functions["_ZN5store9StoreBase7BuyItemERKSsi"].address
    open_vector = "_ZN3sys7network11CURLManager14OpenConnectionERKSsRSt6vectorIcSaIcEES3_"
    http = "_ZN3sys7network14HTTPConnection3runERKSs"
    bridge = "_Z20runAndroidUrlConnectPKcRSt6vectorIcSaIcEE"
    save_slot = "6869a2001650201c03b00cbc90469946f0bd"
    boolean_result = "01384342584106b070bd"
    manager_singleton = "_ZN9SingletonIN3sys7network11CURLManagerEE15CreateSingletonEv"
    boolean_call = functions["_ZN7_JNIEnv17CallBooleanMethodEP8_jobjectP10_jmethodIDz"].address
    for name, begin, raw, calls, branches, detail in (
        ("_ZN3sys12localization19LocalizationManagerC2Ev", 0xd5d3a, "201c656003b030bd",
         {0xd5d36: functions["_ZN3sys4FileC1Ev"].address}, {},
         "store the constructed file member and return the localization manager"),
        ("_Z18clearMediationDatav", 0x16a5f4, "08b004bc9146f0bd",
         {0x16a5f0: functions["_ZN7_JNIEnv20CallStaticVoidMethodEP7_jclassP10_jmethodIDz"].address}, {},
         "restore the frame after invoking the Java clear method"),
        (manager_singleton, 0xac346, "34602668201c3368984702b070bd",
         {0xac342: functions["_ZN3sys7network11CURLManager4InitEv"].address},
         {}, "publish the initialized manager and invoke its first virtual slot"),
        ("_ZN3sys10InitEngineEiPPcNS_8Platform8PlatformEiif", 0xac4ca, "60200df1eeff0021051c",
         {0xac4c6: functions[manager_singleton].address, 0xac4cc: functions["_Znwj"].address},
         {}, "allocate localization-manager storage after creating the previous singleton"),
        ("_Z21isAndroidMusicPlayingv", 0x168176, boolean_result, {0x168172: boolean_call}, {},
         "return whether the Java music state equals JNI_TRUE"),
        ("_Z23checkInternetConnectionv", 0x169192, boolean_result, {0x16918e: boolean_call}, {},
         "return whether the Java connectivity state equals JNI_TRUE"),
        ("_Z21setAndroidMusicVolumef", 0x16821e, "09b00cbc90469946f0bd",
         {0x16821a: functions["_ZN7_JNIEnv14CallVoidMethodEP8_jobjectP10_jmethodIDz"].address}, {},
         "restore saved registers after forwarding music volume to Java"),
        ("_ZN5store12StoreAndroid11BuyRealItemERKSsi", 0xa8edc,
         "2b4904986d58041c0c3cac4240d15346459e1f680120be4230d146b01cbc90469946a246f0bd",
         {0xa8ed8: functions["_Z21store_requestPurchaseRKSs"].address},
         {0xa8ee8: 0xa8f6c, 0xa8ef4: 0xa8f58}, "check temporary string storage and the stack guard before returning"),
        ("_Z7buyItemRKSsi", 0xa9f7e, "234b071c0598e458061c0c3ea6421fd1381c06b004bc9046f0bd",
         {0xa9f7a: buy}, {0xa9f8c: 0xa9fce}, "preserve the store result while checking the temporary product string"),
        ("_Z7buyItemRKSsi", 0xa9fce, "01210438494242f1ecfb0028d8dc301c04a934f174fad3e7",
         {0xa9fd4: 0x1ec7b0, 0xa9fe0: 0x1de4cc}, {0xa9fda: 0xa9f8e, 0xa9fe4: 0xa9f8e},
         "decrement and conditionally destroy the temporary product string"),
        ("_ZN3sys7network11CURLManager14OpenConnectionERKSsS3_S3_", 0x12771c, save_slot,
         {0x127718: functions["_ZN3sys7network11CURLWrapperC1ERKSsS3_S3_Pvi"].address},
         {}, "save the constructed wrapper in its allocated slot and return the index"),
        (open_vector, 0x127768, save_slot,
         {0x127764: functions["_ZN3sys7network11CURLWrapperC1ERKSsRSt6vectorIcSaIcEES3_Pvi"].address},
         {}, "save the constructed wrapper in its allocated slot and return the index"),
        (http, 0x127e24,
         "374be025011c7b441a6860510d980592059a071c0aab0c3f9846974245d1201d81463068fff716f908252b19071c14209a4692f029fb021c051c083203d000218160c1600161281c514693f0f5ff",
         {0x127e20: functions[open_vector].address, 0x127e48: functions["_ZNK3sys7network11CURLManager11GetReceiverEi"].address,
          0x127e56: functions["_Znwj"].address, 0x127e6e: 0x1bbe5c},
         {0x127e40: 0x127ece, 0x127e60: 0x127e6a}, "save the connection index, look up its receiver and initialize a message object"),
        (http, 0x127ece, "012104384942c4f06cfc002801dd6159b0e74146381cb6f0f2fa6159aae7",
         {0x127ed4: 0x1ec7b0, 0x127ee4: 0x1de4cc}, {0x127eda: 0x127ee0, 0x127ede: 0x127e42, 0x127eea: 0x127e42},
         "release the temporary string representation and reload the saved connection index"),
        ("Java_com_bbb_btr_BTRLib_buyCurrency", 0x169446, "059804a90c3875f042f82268aa208300d558201c311c3a1ca847",
         {0x169442: buy, 0x16944c: 0x1de4d4}, {}, "release the native product string and the JNI UTF characters"),
        (bridge, 0x16956e, "061e0ed0fdf719fb07683b6c9847fdf714fb05686e6cb047",
         {0x169572: env, 0x16957c: env}, {0x169570: 0x169590},
         "save the Java call status and clear a pending exception when present"),
        (bridge, 0x169590,
         "4346002bf7d0fdf707fb0268ab218b00d358414698478146fdf7fefa0268b8218b00d35841462a1c98477968051c386826700e1ab14508d802d24c4601197960291c4a4685f0a8f8d5e74a46381c921b231c6cf727fd3868f2e7",
         {0x169596: env, 0x1695a8: env, 0x1695d4: 0x1ee728,
          0x1695e2: functions["_ZNSt6vectorIcSaIcEE14_M_fill_insertEN9__gnu_cxx17__normal_iteratorIPcS1_EEjRKc"].address},
         {0x169594: 0x169586, 0x1695c6: 0x1695da, 0x1695c8: 0x1695d0, 0x1695d8: 0x169586, 0x1695e8: 0x1695d0},
         "read the returned Java array length, resize the native buffer and copy the result"),
    ):
        owner = functions[name]
        end = begin + len(raw) // 2
        verify_local_code(abi, elf, begin, raw)
        ops = {op.address: op for op in decoder.disasm(elf.data[bias + begin:bias + end], begin)}
        if (owner.isa != "Thumb" or not owner.address <= begin < end <= owner.address + owner.size
                or sum(op.size for op in ops.values()) != end - begin):
            raise ValueError(f"Unexpected platform continuation at {begin:#x}")
        for site, target in calls.items():
            call = ops.get(site) or next(decoder.disasm(elf.data[bias + site:bias + site + 4], site))
            if call.id != ARM_INS_BL or call.operands[0].imm != target:
                raise ValueError(f"Unexpected platform call at {site:#x}")
        if any(ops[site].id != ARM_INS_B or ops[site].operands[0].imm != target for site, target in branches.items()):
            raise ValueError(f"Unexpected platform branch at {begin:#x}")
        yield Span(begin, end, "decoded Thumb switch or call continuation", f"{owner.address:#x} | {detail}")

    relocated = {span.begin for span in relocations}
    slot = 0x233be0
    if slot not in relocated or struct.unpack_from("<I", elf.data, got.offset + slot - got.address)[0] != 0x23ba20:
        raise ValueError("Unexpected empty narrow string representation")
    for literal, pc, base_literal in ((0xa8f8c, 0xa8da0, 0xa8f84), (0xaa00c, 0xa9f58, 0xaa000),
                                      (0x127f04, 0x127e2e, None)):
        displacement, = struct.unpack_from("<i", elf.data, bias + literal)
        if base_literal is not None:
            base, = struct.unpack_from("<i", elf.data, bias + base_literal)
            pc += base
        if pc + displacement != slot:
            raise ValueError(f"Unexpected empty string GOT displacement at {literal:#x}")
        yield Span(literal, literal + 4, "PC-relative literal data", "Displacement to the shared empty narrow string GOT slot")


def old_arm_jni_string_paths(elf, recovery):
    """Trace Java string conversion and release in the original Android getters."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_BL

    abi = "armeabi"
    text = elf.sections[".text"]
    bias = text.offset - text.address
    strlen = 0x1ee968
    verify_local_code(abi, elf, strlen, "7847c04600c09fe50ff08ce0bc5be7ff")
    displacement, = struct.unpack_from("<i", elf.data, bias + strlen + 12)
    if arm_plt_import(elf, strlen + 16 + displacement) != "strlen":
        raise ValueError("Unexpected JNI string length call")
    assign = int(recovery["matched_local_functions"]["0x00294470"][1], 16)
    clone = int(recovery["matched_local_functions"]["0x002950f0"][1], 16)
    release = int(recovery["matched_local_functions"]["0x00293b60"][1], 16)
    verify_local_code(abi, elf, assign, "70b50468051c0b1c2248211c0c39161c")
    env = elf.functions["_Z9getJNIEnvv"].address
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    for symbol, begin, raw in (
        ("_Z18GetAndroidFilePathv", 0x167a6c, "051e0fd086f07aff291c021c201c76f07bfffff793f80368aa2291005b582a1c391c9847201c09b0f0bd"),
        ("_Z17getAndroidApkPathPKc", 0x167b6e, "051e0fd086f0f9fe291c021c201c76f0fafefff712f80168aa229300cb582a1c41469847301c211c77f077fa0798391c0c3876f098fc"),
        ("_Z20getAndroidLocaleLangv", 0x167dc4, "051e0fd086f0cefd291c021c201c76f0cffdfef7e7fe0368aa2291005b582a1c391c9847201c09b0f0bd"),
        ("_Z19getAndroidInstallIDv", 0x167ea8, "051e0fd086f05cfd291c021c201c76f05dfdfef775fe0368aa2291005b582a1c391c9847201c09b0f0bd"),
        ("_Z14getAndroidUUIDv", 0x167f8c, "051e0fd086f0eafc291c021c201c76f0ebfcfef703fe0368aa2291005b582a1c391c9847201c09b0f0bd"),
    ):
        owner = elf.functions[symbol]
        apk_path = symbol == "_Z17getAndroidApkPathPKc"
        prefix = "0168a925ab00cd5800224146a847" if apk_path else "0168a9239d004b590022391c9847"
        end = begin + len(raw) // 2
        verify_local_code(abi, elf, begin - len(prefix) // 2, prefix + raw)
        instructions = list(decoder.disasm(bytes.fromhex(raw), begin))
        calls = [op.operands[0].imm for op in instructions if op.id == ARM_INS_BL]
        if (owner.isa != "Thumb" or not owner.address <= begin < end <= owner.address + owner.size
                or sum(op.size for op in instructions) != end - begin
                or calls != [strlen, assign, env] + ([clone, release] if apk_path else [])):
            raise ValueError(f"Unexpected Android string conversion at {begin:#x}")
        yield Span(begin, end, "decoded Thumb switch or call continuation",
                   f"{owner.address:#x} {symbol} | copy non-null GetStringUTFChars result, then ReleaseStringUTFChars")


def old_arm_stream_and_locale_paths(elf, recovery, references, unwind):
    """Verify original stream and locale paths after virtual dispatch."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_CC_AL, ARM_INS_B, ARM_INS_BLX

    abi = "armeabi"
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    text = elf.sections[".text"]
    bias = text.offset - text.address
    decoder.detail = True
    for key, begin, prefix, raw, target, usage in (
        ("0x0025ae50", 0x1bc290, "03685b6a9847", "fae7", 0x1bc288, "return the result of underflow"),
        ("0x0025af30", 0x1bc2fc, "03685b6b9847", "fae7", 0x1bc2f4, "return the result of overflow"),
        ("0x0025b380", 0x1bc4d4, "2368201c5b6a9847", "f5e7", 0x1bc4c2, "return the next character from underflow"),
        ("0x0025b3d0", 0x1bc4f0, "0268926a9047", "fae7", 0x1bc4e8, "return the character consumed by uflow"),
        ("0x0025b4d0", 0x1bc574, "0268526b9047", "011cf8e7", 0x1bc56a, "move the overflow result to the shared return register"),
    ):
        name, address, _, _, _, _, fingerprints = recovery["matched_local_functions"][key]
        entry = int(address, 16)
        verify_local_code(abi, elf, entry, fingerprints[0])
        verify_local_code(abi, elf, begin - len(prefix) // 2, prefix + raw)
        ops = list(decoder.disasm(bytes.fromhex(prefix + raw), begin - len(prefix) // 2))
        call = next(op for op in ops if op.address == begin - 2)
        branch = ops[-1]
        end = branch.address + branch.size
        if (call.id != ARM_INS_BLX or branch.id != ARM_INS_B or branch.cc != ARM_CC_AL
                or branch.operands[0].imm != target or not entry <= target < begin
                or end != begin + len(raw) // 2):
            raise ValueError(f"Unexpected stream-buffer return branch at {begin:#x}")
        yield Span(begin, end, "decoded Thumb switch or call continuation", f"{entry:#x} | {name} | {usage}")
        if end % 4 == 2 and end + 2 in unwind and not any(a in references for a in (end, end + 1)):
            verify_local_code(abi, elf, end, "c046")
            yield Span(end, end + 2, "Thumb alignment NOP", f"Align the next function at {end + 2:#x}")
    for key, begin, prefix, raw in (
        ("0x0025da90", 0x1bd8b6, "201ca847", "201c09b0f0bd"),
        ("0x0025dec0", 0x1bdabe, "201ca847", "201c09b0f0bd"),
        ("0x0027a860", 0x1cf42a, "201ca847", "201c09b0f0bd"),
        ("0x0027b560", 0x1cfae6, "201ca847", "201c09b0f0bd"),
        ("0x0025f250", 0x1be4ca, "a468a047", "03b030bd"),
        ("0x0027bbd0", 0x1cfe06, "a468a047", "03b030bd"),
        ("0x002902f0", 0x1dc7e2, "fff77dff", "02b010bd"),
        ("0x0029e730", 0x1e4cde, "201ca847", "201c38bd"),
    ):
        record = recovery["matched_local_functions"][key]
        entry = int(record[1], 16)
        verify_local_code(abi, elf, entry, record[6][0])
        verify_local_code(abi, elf, begin - 4, prefix + raw)
        prologue = list(decoder.disasm(elf.data[bias + entry:bias + entry + 8], entry))
        tail = list(decoder.disasm(bytes.fromhex(raw), begin))
        frame = [op for op in prologue if op.mnemonic == "sub" and op.op_str.startswith("sp,")]
        restores = [op for op in tail if op.mnemonic == "add" and op.op_str.startswith("sp,")]
        if (sum(op.size for op in tail) != len(raw) // 2 or prologue[0].mnemonic != "push"
                or tail[-1].mnemonic != "pop"
                or tail[-1].op_str != prologue[0].op_str.replace("lr", "pc")
                or len(frame) != len(restores)
                or (frame and frame[0].op_str != restores[0].op_str)):
            raise ValueError(f"Unexpected facet or string wrapper epilogue at {begin:#x}")
        yield Span(begin, begin + len(raw) // 2, "decoded Thumb switch or call continuation",
                   f"{entry:#x} | {record[0]} | return the callback or insertion result and restore the saved frame")
    for key, begin, prefix, raw in (
        ("0x0025d980", 0x1bd828, "201ca847", "201c09b0f0bd"),
        ("0x0025e310", 0x1bdd0c, "281ca047", "281c07b0f0bd"),
        ("0x0025ebe0", 0x1be1a8, "331ca047", "281c09b0f0bd"),
        ("0x0027a310", 0x1cf198, "201ca847", "201c09b0f0bd"),
        ("0x0027a420", 0x1cf224, "201ca847", "201c09b0f0bd"),
        ("0x0027acb0", 0x1cf674, "201ca847", "201c07b0f0bd"),
    ):
        name, address, _, _, _, _, fingerprints = recovery["matched_local_functions"][key]
        entry = int(address, 16)
        verify_local_code(abi, elf, entry, fingerprints[0])
        verify_local_code(abi, elf, begin - 4, prefix + raw + "c046")
        end = begin + 6
        prologue = list(decoder.disasm(elf.data[bias + entry:bias + entry + 4], entry))
        tail = list(decoder.disasm(bytes.fromhex(raw), begin))
        next_entry = list(decoder.disasm(elf.data[bias + end + 2:bias + end + 4], end + 2))
        if (len(tail) != 3 or prologue[0].mnemonic != "push" or prologue[1].mnemonic != "sub"
                or tail[1].op_str != prologue[1].op_str or tail[2].mnemonic != "pop"
                or (end + 2 not in unwind and (not next_entry or next_entry[0].mnemonic != "push"))):
            raise ValueError(f"Unexpected stream facet epilogue at {begin:#x}")
        yield Span(begin, end, "decoded Thumb switch or call continuation",
                   f"{entry:#x} | {name} | return the iterator after the virtual callback")
        if not any(address in references for address in range(end, end + 2)):
            yield Span(end, end + 2, "Thumb alignment NOP", f"Align the next Thumb function at {end + 2:#x}")
    for key in ("0x00065c90", "0x00065ca2"):
        _, entry, _, _, _, _, fingerprints = recovery["matched_local_functions"][key]
        verify_local_code(abi, elf, int(entry, 16), fingerprints[0])
    for key, begin, prefix, raw, usage in (
        ("0x0027af50", 0x1cf7d8, "fbf7aefb", "201c10bd",
         "return the constructed wide time facet after installing its classic locale cache"),
        ("0x00290690", 0x1dca38, "12f060fc", "2a68131c0c3b",
         "recover the previous wide string representation header after copying its characters"),
        ("0x002920a0", 0x1dd85e, "381c291c9847", "201c391c",
         "pass the allocated exception and formatted error message to its runtime_error base constructor"),
        ("0x0025a0d0", 0x1bbb14, "fff71eff", "41464b68cde7",
         "reload the tree root after a left rotation and resume rebalancing"),
        ("0x0025a0d0", 0x1bbb3c, "fff722ff", "41464b68b9e7",
         "reload the tree root after a right rotation and resume rebalancing"),
        ("0x0025a0d0", 0x1bbb48, "fff71cff", "261c6068dbe7",
         "use the rotated node and its new parent for the next recoloring and rotation"),
        ("0x0025a0d0", 0x1bbb62, "fff7f7fe", "261c6068e2e7",
         "use the rotated node and its new parent for the mirrored recoloring and rotation"),
        ("0x00275000", 0x1cc26c, "5b6a9847", "53465d6887e7",
         "reload the stream buffer pointer after consuming a character and return to the delimiter test"),
        ("0x00276060", 0x1cccb4, "5b6a9847", "7b688de7",
         "reload the wide stream buffer pointer after consuming a character and return to the delimiter test"),
        ("0x00276340", 0x1cceb4, "5b6a9847", "061ca5e7",
         "save the next character reported by the stream buffer and return to the getline loop"),
        ("0x00299060", 0x1e1404, "0a219847", "031cefe7",
         "pass the widened newline to the array get overload"),
        ("0x002992a0", 0x1e1574, "0a219847", "021cf0e7",
         "pass the widened newline to the streambuf get overload"),
        ("0x00259890", 0x1bb61c, "9b6a9847", "012360676355f2e7",
         "cache the widened fill character and mark it initialized"),
        ("0x002598f0", 0x1bb64c, "9b6a9847", "012360676355f1e7",
         "initialize the cached fill character before replacing it"),
        ("0x0027b030", 0x1cf85c, "fbf76cfb", "201c0cbc90469946f8bd",
         "return the constructed wide time locale facet and restore saved registers"),
        ("0x0029c280", 0x1e35aa, "03681b6a9847", "60608642efd0236806210c3b1868201842691143",
         "save the read count and set eofbit and failbit on a short read"),
        ("0x0029c730", 0x1e38e6, "01204042fae7", "236801210c3b1868201843691943",
         "prepare badbit when wide stream synchronization fails"),
        ("0x002999b0", 0x1e1a5e, "01204042fae7", "236801210c3b1868201843691943",
         "prepare badbit when narrow stream synchronization fails"),
        ("0x0025add0", 0x1bc246, "03689b6a9847", "031c012040420133f6d0a268e368f0e7",
         "test for EOF after consuming a character and reload the buffer bounds"),
        ("0x0029eed0", 0x1e5262, "c358ff219847", "90235b00e25801210132e2500023e5e7",
         "increment the demangler flush counter and resume writing"),
        ("0x0027d060", 0x1d0d60, "0b324033a047", "0fb03cbc90469946a246ab46f0bd",
         "return after the final domestic money punctuation callback"),
        ("0x0027ca20", 0x1d0960, "0b324033a047", "0fb03cbc90469946a246ab46f0bd",
         "return after the final international money punctuation callback"),
        ("0x0028e100", 0x1db678, "3a1c099ba847", "07ab1b78002b08d0236801210c3b1868201842691143",
         "test the output iterator failure flag and prepare badbit"),
        ("0x0028daf0", 0x1db236, "4a46099ba047", "07ab1b78002b08d0336801210c3b1868301843691943",
         "test the output iterator failure flag and prepare badbit"),
        ("0x0028d8f0", 0x1db0ce, "4a46099ba047", "07ab1b78002b08d0336801210c3b1868301843691943",
         "test the output iterator failure flag and prepare badbit"),
        ("0x0028d700", 0x1daf6c, "3a1c099ba847", "07ab1b78002b08d0236801210c3b1868201842691143",
         "test the output iterator failure flag and prepare badbit"),
        ("0x0028b5f0", 0x1d9a18, "4a460b9ba047", "09ab1b78002b08d0336801210c3b1868301843691943",
         "test the output iterator failure flag and prepare badbit"),
        ("0x0028b3b0", 0x1d9890, "4a460b9ba047", "09ab1b78002b08d0336801210c3b1868301843691943",
         "test the output iterator failure flag and prepare badbit"),
        ("0x0028bcc0", 0x1d9eba, "3a1c099ba847", "07ab1b78002b08d0236801210c3b1868201842691143",
         "test the output iterator failure flag and prepare badbit"),
        ("0x0028b190", 0x1d970e, "3a1c099ba847", "07ab1b78002b08d0236801210c3b1868201842691143",
         "test the output iterator failure flag and prepare badbit"),
        ("0x0028bcc0", 0x1d9f12, "7423e85cc3e7", "736801211a680c3a1068181843691943e1f7d1f8e9e7",
         "apply badbit and rejoin the output path"),
        ("0x0028b190", 0x1d9766, "7423e85cc3e7", "736801211a680c3a1068181843691943e1f7a7fce9e7",
         "apply badbit and rejoin the output path"),
        ("0x0028c950", 0x1da6a6, "201c03b0f0bd", "6b6801211a680c3a1068181842691143e0f755fff1e7",
         "apply badbit after wide stream output"),
        ("0x0028a420", 0x1d8e36, "201c03b0f0bd", "6b6801211a680c3a1068181842691143e2f73ff9f1e7",
         "apply badbit after narrow stream output"),
        ("0x0029b880", 0x1e2f42, "fad10421f0e7", "0029f6d023680c3b1868201842691143d8f707fbede7",
         "merge the transfer status with the wide input stream state"),
        ("0x00298b60", 0x1e1092, "fad10421f0e7", "0029f6d023680c3b1868201842691143daf711f8ede7",
         "merge the transfer status with the narrow input stream state"),
        ("0x00299750", 0x1e18ca, "311cdb6a9847", "013008d1236801210c3b1868201843691943d9f7f4fb",
         "apply badbit when the putback callback returns EOF"),
        ("0x0029bdd0", 0x1e3298, "0a219b6a9847", "311c2a1c031c201cfff75aff70bd",
         "forward the widened newline to the delimiter-aware get overload"),
        ("0x0028daf0", 0x1db29a, "036820219b6a9847", "012278237867fa54b7e741464b6801211a680c3a1068181842691143",
         "cache the widened fill character; the adjacent error path adds badbit"),
        ("0x0028d8f0", 0x1db132, "036820219b6a9847", "012278237867fa54b7e741464b6801211a680c3a1068181842691143",
         "cache the widened fill character; the adjacent error path adds badbit"),
        ("0x0028e100", 0x1db6d8, "036820219b6a9847", "012278236867ea54bae7736801211a680c3a1068181843691943",
         "cache the widened fill character; the adjacent error path adds badbit"),
        ("0x0028d700", 0x1dafcc, "036820219b6a9847", "012278236867ea54bae7736801211a680c3a1068181843691943",
         "cache the widened fill character; the adjacent error path adds badbit"),
        ("0x0029caa0", 0x1e3b62, "1f69221c2b1cb847", "049b0133eed105990131ebd1336804210c3b1868301842691143",
         "check both words of the failed seek sentinel and add failbit"),
        ("0x00299d20", 0x1e1cda, "1f69221c2b1cb847", "049b0133eed105990131ebd1336804210c3b1868301842691143",
         "check both words of the failed seek sentinel and add failbit"),
        ("0x0028c390", 0x1da2ca, "0195056902a8a847", "02980130f0d103990131edd1236804210c3b1868201842691143",
         "check both words of the failed output seek sentinel and add failbit"),
        ("0x00289e80", 0x1d8a5a, "0195056902a8a847", "02980130f0d103990131edd1236804210c3b1868201842691143",
         "check both words of the failed output seek sentinel and add failbit"),
        ("0x0028b5f0", 0x1d9a72, "f0bd7423f85cc1e7", "41464b6801211a680c3a1068181842691143e1f720fbe8e7",
         "add badbit on a failed numeric insertion and apply the updated stream state"),
        ("0x0028b3b0", 0x1d98ea, "f0bd7423f85cc1e7", "41464b6801211a680c3a1068181842691143e1f7e4fbe8e7",
         "add badbit on a failed numeric insertion and apply the updated stream state"),
        ("0x0027c480", 0x1d051e, "de6a231c24322c33b047",
         "5c4b28687b441b68c66a1968231c0a1c1a32bc33281cb04709b03cbc90469946a246ab46f0bd",
         "widen the numeric input atoms into the punctuation cache and return"),
        ("0x0029ce20", 0x1e3db0, "9b6808213a1c9847",
         "002814d1a368e2682f600136934238d201cba360431c31d0a368e06883422ad21f6804355645e2db",
         "after the whitespace test, store the character, advance the stream buffer and check capacity"),
        ("0x0029ce20", 0x1e3e26, "2a4e9fe7", "201c82f642fe071c0435d0e7201c82f636fec4e7",
         "call wide streambuf underflow to peek or uflow to consume when the get area is empty"),
        ("0x0029d090", 0x1e3efc, "036820219b6a9847", "01236067a355f0e7",
         "cache the widened space and mark the fill character initialized before applying the replacement"),
        ("0x0028a420", 0x1d8df2, "986f03681b6b9847", "864208d0236801210c3b1868201843691943e2f760f9",
         "set badbit when the stream buffer reports a short write"),
        ("0x0029b880", 0x1e2f14, "311c2a1ce8f7b2f9", "2b78414241418900002b10d002231943",
         "combine the formatted wide transfer result with the iterator failure flag"),
        ("0x00298b60", 0x1e1064, "311c2a1ceaf7a8f8", "2b78414241418900002b10d002231943",
         "combine the formatted narrow transfer result with the iterator failure flag"),
        ("0x0029c830", 0x1e39b0, "1f6900220023b847", "201c311c0c220af0b7feeae7",
         "copy the 12-byte wide input position returned by the stream buffer"),
        ("0x00299ab0", 0x1e1b28, "1f6900220023b847", "201c311c0c220cf0fbfdeae7",
         "copy the 12-byte narrow input position returned by the stream buffer"),
        ("0x0028c170", 0x1da168, "1f6900220023b847", "201c311c0c2214f0dbfaeae7",
         "copy the 12-byte wide output position returned by the stream buffer"),
        ("0x00289c60", 0x1d88f8, "1f6900220023b847", "201c311c0c2215f013ffeae7",
         "copy the 12-byte narrow output position returned by the stream buffer"),
        ("0x00299880", 0x1e19ae, "d26a181c49429047", "0130f4d123680c3b18682018",
         "check for EOF after putback and resolve the ios base to update stream state"),
        ("0x0029c000", 0x1e33f2, "03680a219b6a9847", "291c021c201cfff758ff38bd",
         "forward the widened newline to the delimiter-aware stream buffer get overload"),
        ("0x002990e0", 0x1e14d8, "2268201c526b9047", "0130d1d10136a7d1e1e7",
         "test EOF on the output buffer and advance the transfer count only after a successful write"),
        ("0x0029c730", 0x1e38d4, "08d003689b699847", "051c431c05d00020",
         "test for synchronization failure and prepare the successful return"),
        ("0x002999b0", 0x1e1a4c, "08d003689b699847", "051c431c05d00020",
         "test for synchronization failure and prepare the successful return"),
        ("0x0028cb30", 0x1da790, "036820219b6a9847", "01236067a355f0e7",
         "cache the widened space and mark the wide output fill initialized"),
    ):
        record = recovery["matched_local_functions"][key]
        entry = int(record[1], 16)
        if key == "0x0025a0d0":
            verify_local_code(abi, elf, entry, "f0b54e4645465746e0b498460e1c")
        elif len(record) >= 7 and record[6]:
            verify_local_code(abi, elf, entry, record[6][0])
        verify_local_code(abi, elf, begin - len(prefix) // 2, prefix + raw)
        instructions = list(decoder.disasm(bytes.fromhex(raw), begin))
        if sum(op.size for op in instructions) != len(raw) // 2:
            raise ValueError(f"Unexpected stream or locale instructions at {begin:#x}")
        yield Span(begin, begin + len(raw) // 2, "decoded Thumb switch or call continuation", f"{entry:#x} | {usage}")


def old_arm_unwind_short_paths(elf, unwind):
    """Verify the original unwind result and saved terminate-handler paths."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_B, ARM_INS_BL

    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    for entry, fingerprint in (
        (0x1b9f60, "f0b5564644465f464d46f0b40023"),
        (0x1ba560, "10b5041e06d0fff70fff201cfff7"),
    ):
        if entry not in unwind:
            raise ValueError(f"Missing unwind entry at {entry:#x}")
        verify_local_code("armeabi", elf, entry, fingerprint)
    for entry, start, raw, calls, branches, usage in (
        (0x1b9f60, 0x1ba0d8, "33f084ff09240028dcd10824dae7",
         ("__gnu_unwind_frame",), (0x1ba09c, 0x1ba09c),
         "return EHABI failure code 9 if unwinding the frame fails, or continue-unwind code 8 on success"),
        (0x1b9f60, 0x1ba19c, "00f04afd7ce7",
         ("__cxa_begin_cleanup",), (0x1ba09c,),
         "return through the common epilogue after registering the cleanup"),
        (0x1ba560, 0x1ba570, "002801d100f0dafb203ce06800f0c2fb",
         ("_ZSt9terminatev", "_ZN10__cxxabiv111__terminateEPFvvE"), (0x1ba578,),
         "use std::terminate for an unrecognized exception class or invoke the handler saved in the recognized exception header"),
    ):
        verify_local_code("armeabi", elf, start, raw)
        ops = list(decoder.disasm(bytes.fromhex(raw), start))
        end = start + len(raw) // 2
        if (sum(op.size for op in ops) != end - start
                or tuple(op.operands[0].imm for op in ops if op.id == ARM_INS_BL)
                != tuple(elf.functions[symbol].address for symbol in calls)
                or tuple(op.operands[0].imm for op in ops if op.id == ARM_INS_B) != branches):
            raise ValueError(f"Unexpected exception branch at {start:#x}")
        yield Span(start, end, "decoded Thumb switch or call continuation", f"{entry:#x} | {usage}")


def old_arm_stream_result_paths(elf, recovery):
    """Verify ostream and input wrappers after virtual stream-buffer calls."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_CC_EQ, ARM_INS_ADD, ARM_INS_B, ARM_INS_BL, ARM_INS_BLX, ARM_REG_R0

    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    local = recovery["matched_local_functions"]
    installer = local["0x002775f0"]
    install_cache = int(installer[1], 16)
    verify_local_code("armeabi", elf, install_cache, installer[6][0])
    for key, begin, prefix, raw, call in (
        ("0x00261b30", 0x1c0102, "fef7ddfe", "211cf86e2a1c", "0df0a6fb"),
        ("0x002622a0", 0x1c04e2, "fef7e3fe", "211cf86e2a1c", "0df0b6f9"),
        ("0x002637e0", 0x1c10e4, "fdf7ecfe", "2868211c3a1c", "0cf0b5fb"),
        ("0x00263950", 0x1c11b4, "fef77af8", "2868211c3a1c", "0cf04dfb"),
        ("0x0027e2b0", 0x1d1a82, "fef775fe", "211cf86e4a46", "fbf7e6fe"),
        ("0x0027ea80", 0x1d1f16, "fef72bfe", "211cf86e4a46", "fbf79cfc"),
        ("0x0027ff90", 0x1d2890, "fdf76eff", "2868211c3a1c", "faf7dfff"),
        ("0x00280110", 0x1d2960, "fef706f9", "2868211c3a1c", "faf777ff"),
    ):
        record = local[key]
        entry = int(record[1], 16)
        verify_local_code("armeabi", elf, entry, record[6][0])
        verify_local_code("armeabi", elf, begin - 4, prefix + raw + call)
        ops = list(decoder.disasm(bytes.fromhex(prefix + raw + call), begin - 4))
        if (len(ops) != 5 or ops[0].id != ARM_INS_BL or ops[-1].id != ARM_INS_BL
                or ops[-1].operands[0].imm != install_cache
                or not entry <= begin - 4 < begin + 10 <= entry + record[3]):
            raise ValueError(f"Unexpected money locale cache call at {begin:#x}")
        yield Span(begin, begin + 6, "decoded Thumb switch or call continuation",
                   f"{entry:#x} | {record[0]} | pass the locale, populated punctuation cache and facet index to the installer")
    for key, begin, raw, branch, failure in (
        ("0x0028a420", 0x1d8e2c, "013002d0", 0x1d8e36, "6b6801211a680c3a1068181842691143e2f73ff9"),
        ("0x0028b190", 0x1d974c, "01300ad0", 0x1d9766, "736801211a680c3a1068181843691943e1f7a7fc"),
        ("0x0028b3b0", 0x1d98d0, "01300ad0", 0x1d98ea, "41464b6801211a680c3a1068181842691143e1f7e4fb"),
        ("0x0028b5f0", 0x1d9a58, "01300ad0", 0x1d9a72, "41464b6801211a680c3a1068181842691143e1f720fb"),
        ("0x0028bcc0", 0x1d9ef8, "01300ad0", 0x1d9f12, "736801211a680c3a1068181843691943e1f7d1f8"),
        ("0x0028c950", 0x1da69c, "013002d0", 0x1da6a6, "6b6801211a680c3a1068181842691143e0f755ff"),
        ("0x0028d700", 0x1dafaa, "013013d0", 0x1dafd6, "736801211a680c3a1068181843691943e0f7bdfa"),
        ("0x0028d8f0", 0x1db10e, "013014d0", 0x1db13c, "41464b6801211a680c3a1068181842691143e0f709fa"),
        ("0x0028daf0", 0x1db276, "013014d0", 0x1db2a4, "41464b6801211a680c3a1068181842691143e0f755f9"),
        ("0x0028e100", 0x1db6b6, "013013d0", 0x1db6e2, "736801211a680c3a1068181843691943dff737ff"),
    ):
        record = local[key]
        entry = int(record[1], 16)
        verify_local_code("armeabi", elf, entry, record[6][0])
        verify_local_code("armeabi", elf, begin - 4, "9b699847" + raw)
        verify_local_code("armeabi", elf, branch, failure)
        ops = list(decoder.disasm(bytes.fromhex("9b699847" + raw), begin - 4))
        failure_call = next(decoder.disasm(bytes.fromhex(failure[-8:]), branch + len(failure) // 2 - 4))
        if (len(ops) != 4 or ops[1].id != ARM_INS_BLX or ops[2].id != ARM_INS_ADD
                or ops[2].operands[0].reg != ARM_REG_R0 or ops[2].operands[-1].imm != 1
                or ops[3].id != ARM_INS_B or ops[3].cc != ARM_CC_EQ or ops[3].operands[0].imm != branch
                or failure_call.id != ARM_INS_BL or failure_call.operands[0].imm not in (0x1bb0c8, 0x1bb564)
                or not entry <= begin - 4 < begin + 4 <= entry + record[3]):
            raise ValueError(f"Unexpected stream result path at {begin:#x}")
        yield Span(begin, begin + 4, "decoded Thumb switch or call continuation",
                   f"{entry:#x} | {record[0]} | set badbit if stream-buffer sync returns -1")
    for key, begin, prefix, raw, usage in (
        ("0x00277a00", 0x1cdb34, "fff7d8ff", "2268002af7d1",
         "advance to the next locale facet and loop until the null terminator"),
        ("0x0028ba60", 0x1d9cac, "fff732ff", "10bd",
         "return after forwarding float insertion to the long-double overload"),
        ("0x00290310", 0x1dc806, "fff76bff", "38bd",
         "return the destination iterator after inserting the wide substring"),
        ("0x00299060", 0x1e13f2, "fff75bff", "f8bd",
         "return the destination iterator after reading the newline-delimited character array"),
        ("0x0029c4c0", 0x1e3758, "d26a311c9047", "061c",
         "save the virtual stream-buffer putback result for the EOF check"),
    ):
        record = local[key]
        entry = int(record[1], 16)
        verify_local_code("armeabi", elf, entry, record[6][0])
        verify_local_code("armeabi", elf, begin - len(prefix) // 2, prefix + raw)
        ops = list(decoder.disasm(bytes.fromhex(prefix + raw), begin - len(prefix) // 2))
        end = begin + len(raw) // 2
        if (sum(op.size for op in ops) != len(prefix) // 2 + len(raw) // 2
                or not entry <= begin - len(prefix) // 2 < end <= entry + record[3]
                or (raw.endswith("bd") and ops[-1].mnemonic != "pop")):
            raise ValueError(f"Unexpected stream wrapper return at {begin:#x}")
        yield Span(begin, end, "decoded Thumb switch or call continuation",
                   f"{entry:#x} | {record[0]} | {usage}")


def old_arm_short_game_paths(elf):
    """Verify short game and resource branches against their original owners."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_B, ARM_INS_BL

    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    for symbol, begin, prefix, raw, links, usage in (
        ("_ZN3HGE17HGEParticleSystem4tickEf", 0x8835e, "02f003fa", "fff799fb", (0x87a94,),
         "enter the particle tree insertion path, starting with allocation of a 12-byte node"),
        ("_ZN3HGE18HGEParticleManagerD1Ev", 0x8a688, "31f1b6f9", "041eac42f6d1", (0x8a67c,),
         "advance to the next red-black tree node and loop until the sentinel"),
        ("_ZNK12TiXmlElement6CopyToEPS_", 0x96034, "fff76ef9", "041ef3d1", (0x96020,),
         "continue copying attributes until TiXmlAttribute::Next returns null"),
        ("_ZN12TiXmlElement9ReadValueEPKcP16TiXmlParsingData13TiXmlEncoding", 0x980ce,
         "a847", "071cb0e7", (0x98034,), "save the XML node parse cursor and rejoin the common cursor check"),
        ("_ZN5store9StoreBase4loadEP12TiXmlElement", 0x9a720, "fbf7d2fb", "099d46463562", (),
         "store the parsed inventory configuration value in the object at offset 0x20"),
        ("_ZN5store9StoreBase15CreateInventoryEv", 0x9be7e, "05f05bf8", "01236c602b7738bd", (),
         "store the inventory pointer, set the default-inventory flag and return"),
        ("_ZN5store9StoreBase15CreateInventoryERKSs", 0x9beca, "0cf0f1fd", "01236c606b7770bd", (),
         "store the inventory pointer, set the named-inventory flag and return"),
        ("_Z20store_checkPurchasesv", 0xaaf06, "fff7dbfb", "08b004bc9046f0bd", (),
         "restore the saved frame after calling the purchase-check helper"),
        ("_ZN3sys3res7AELayer11addKeyFrameINS0_6AEFontE14xml_AEDataFontEEvPT0_f",
         0x1290d0, "fff728f8", "06b01cbc9046", (), "begin restoring the saved registers after adding the font keyframe"),
        ("_ZN3sys3res13ResourceImage6CreateEPS1_b", 0x137e24, "8df7b4fe", "4846", (),
         "pass the temporary PNG loader to its destructor"),
        ("_ZN14FirebugStartup13ParsePOTDFileERSt6vectorIhSaIhEERS0_INS_13POTD_FileInfoESaIS4_EE",
         0x143692, "83f7d9f8", "3168fff765fb", (0x142d62,),
         "reload the byte buffer and enter the XML input preparation block"),
        ("_ZN14FirebugStartup13ParsePOTDFileERSt6vectorIhSaIhEERS0_INS_13POTD_FileInfoESaIS4_EE",
         0x1436a2, "fdf705fb", "fff7c3fb", (0x142e2c,),
         "enter the local daily puzzle resource path construction block"),
        ("_ZN14FirebugStartup13ParsePOTDFileERSt6vectorIhSaIhEERS0_INS_13POTD_FileInfoESaIS4_EE",
         0x1436b4, "fbf750f8", "fff76afb", (0x142d8c,),
         "enter the local block that constructs and parses the XML document"),
        ("_Z17createAndroidDirsPKc", 0x167c6e, "fff7e7fb", "013843425841", (),
         "return whether the JNI CallBooleanMethod result equals JNI_TRUE"),
        ("_Z17isPlacementLoadedRKSs", 0x16aa3c, "fff726fc", "013843425841", (),
         "return whether the JNI CallStaticBooleanMethod result equals JNI_TRUE"),
        ("_Z17isPlacementLoadedRKSs", 0x16aa4c, "f0bd", "0020f8e7", (0x16aa42,),
         "return false through the shared epilogue"),
        ("_Z12hasPlacementRKSs", 0x16ab6c, "fff78efb", "013843425841", (),
         "return whether the JNI CallStaticBooleanMethod result equals JNI_TRUE"),
        ("_Z12hasPlacementRKSs", 0x16ab7c, "f0bd", "0020f8e7", (0x16ab72,),
         "return false through the shared epilogue"),
        ("_Z13preloadSoundsPKc", 0x16898c, "fff766fe", "2fe7", (0x1687ee,),
         "rejoin sound preload after releasing the temporary path"),
        ("_ZN8SaveData4LoadERSt6vectorIhSaIhEERj", 0xc6b12, "fff799fe", "4a4639681268e4e7",
         (0xc6ae4,), "after growing the save byte buffer, reload its pointers and resume file reading"),
        ("_ZN3sys3gfx9GfxSprite8loadAnimERKSs", 0xd1104, "fef79cfb", "059ac7e7",
         (0xd1098,), "reload the sprite frame count and resume initialization after vector growth"),
        ("_ZN3sys3gfx9GfxSprite8loadAnimERKSs", 0xd1256, "fff7d3f9", "58464068f0e7",
         (0xd123e,), "reload the temporary animation allocation for cleanup after growing the animation vector"),
        ("_ZN3sys3gfx8VBO_Pool3GetEv", 0xd5b04, "fff760ff", "6568dbe7",
         (0xd5ac0,), "reload the pool vector end after insertion and resume removing its last VBO pointer"),
        ("_ZN3sys4menu10EntityMenu18GotMsgWickmanSoundERKNS_3msg15MsgWickmanSoundE", 0xe674e,
         "fff71dff", "ec202d58b6e7", (0xe66c2,), "reload the sound vector end after insertion and resume playing the selected sound"),
        ("_ZN8rootMenu4readIN2FS10ReaderFileEEEvRT_", 0x10be9c, "e9f734f9", "4a46506bfef76afd",
         (0x10a978,), "reload the menu level array end and resume its read loop after vector growth"),
        ("_ZN8rootMenu4readIN2FS10ReaderFileEEEvRT_", 0x10beb2, "eef7b3fb", "fef75dfc",
         (0x10a770,), "resume the corresponding menu record read loop after vector growth"),
        ("_ZN8rootMenu4readIN2FS10ReaderFileEEEvRT_", 0x10bec2, "f0f7b5fc", "fef78afb",
         (0x10a5da,), "resume the corresponding menu record read loop after vector growth"),
        ("_ZN8rootMenu4readIN2FS10ReaderFileEEEvRT_", 0x10bf10, "e7f77afd", "fef77af9",
         (0x10a208,), "resume the corresponding menu record read loop after vector growth"),
        ("_ZN3sys4menu17MenuButtonElementC2EPNS0_10EntityMenuERK10menuButton", 0x112660,
         "0ef036f9", "b422a65078e7", (0x112558,), "store the constructed resizable text box at button offset 0xb4"),
        ("_ZN3sys4menu11MenuContext15loadMenuFromXmlERKSsb", 0x114952, "59688847", "0020e860",
         (), "clear the owned menu pointer after deleting the previous menu"),
        ("_ZN3sys4menu16MenuLevelElementC2EPNS0_10EntityMenuERK16menuLevelElement", 0x119026,
         "fef723f9", "139bcce6", (0x118dc4,), "reload the tutorial text record count and resume construction"),
        ("_ZN3sys4menu27MenuLevelSelectorCollection20GotMsgDeselectButtonERKNS_3msg17MsgDeselectButtonE",
         0x11cc58, "fdf700fa", "e359eae7", (0x11cc32,), "reload the selector array base after sliding a button out and resume traversal"),
        ("_ZN3sys3res7AELayer5parseEP9xml_AEObj", 0x1296f8, "fef7d0fc", "e36850e7",
         (0x12959e,), "reload the rectangle data pointer after parsing and resume keyframe processing"),
        ("_ZN3sys3res6AEComp5parseEP10xml_AEComp", 0x129c5e, "fef705fd", "4c462068bae7",
         (0x129bda,), "reload the temporary layer reference after vector insertion for reference release"),
        ("_ZN3sys3res14ResourceAEAnimC2ERKNS0_20ResourceCreationDataE", 0x13653e,
         "f4f77dfa", "45462868ace7", (0x13649e,), "reload the temporary composition reference after insertion for reference release"),
        ("_ZN3sys3gfx12ResourceFont4OpenEPKcjj", 0x137572, "fff711ff", "0026dde7",
         (0x137532,), "return failure after closing the font resource"),
        ("_ZN3sys3gfx12ResourceFont4OpenEPKcjj", 0x1375a8, "39f0f8fd", "0126c2e7",
         (0x137532,), "return success after configuring the FreeType stroker"),
        ("_ZN3sys3res13ResourceImage6CreateERKSsb", 0x138242, "fff713fd", "0121e160",
         (), "initialize the created image resource reference count to one"),
        ("_ZN4game12LevelContext4tickEf", 0x15d5f8, "f9f722fa", "fff758f8",
         (0x15c6ac,), "resume the level update after setting the stream badbit"),
        ("_ZN4game12LevelContext4tickEf", 0x15d604, "f9f71cfa", "fef7feff",
         (0x15c604,), "resume the alternate level update branch after setting the stream badbit"),
    ):
        owner = elf.functions[symbol]
        verify_local_code("armeabi", elf, begin - len(prefix) // 2, prefix + raw)
        end = begin + len(raw) // 2
        ops = list(decoder.disasm(bytes.fromhex(raw), begin))
        targets = tuple(op.operands[0].imm for op in ops if op.id in (ARM_INS_B, ARM_INS_BL))
        if (owner.isa != "Thumb" or not owner.address <= begin < end <= owner.address + owner.size
                or sum(op.size for op in ops) != end - begin or targets != links
                or any(not owner.address <= target < owner.address + owner.size for target in targets)):
            raise ValueError(f"Unexpected short game continuation at {begin:#x}")
        yield Span(begin, end, "decoded Thumb switch or call continuation", f"{owner.address:#x} | {symbol} | {usage}")


def old_arm_reviewed_fragments(elf, recovery, unwind, local_entries, references, relocations, cleanup_paths):
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_B, ARM_INS_BL, ARM_OP_IMM

    text = elf.sections[".text"]
    bias = text.offset - text.address
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True

    def direct(source, target, opcode):
        instruction = next(decoder.disasm(elf.data[bias + source:bias + source + 4], source, 1))
        if instruction.id != opcode or instruction.operands[0].type != ARM_OP_IMM or instruction.operands[0].imm != target:
            raise ValueError(f"Unexpected ARMv5 branch at {source:#x} to {target:#x}")

    for owner, source, target in ((0x8e498, 0x8ed28, 0x8ef50), (0x8e498, 0x8fa64, 0x8fb96),
                                  (0x180698, 0x180a1c, 0x1810ae)):
        direct(source, target, ARM_INS_B)
        if owner not in local_entries or owner != max(entry for entry in unwind if entry <= max(source, target)):
            raise ValueError(f"Unexpected ARMv5 branch owner at {source:#x}")
    for source, target in ((0x989bc, 0x1bbe5c), (0x989c2, 0x1392fc), (0x122eda, 0x1df088),
                           (0x122ee6, 0x1dee04), (0x1df9d2, 0x1df9a4)):
        direct(source, target, ARM_INS_BL)
    direct(0x1bb24a, 0x1bb238, ARM_INS_B)
    if not any(span.begin <= 0x122ef0 and span.end >= 0x122ef2 and "LSDA" in span.detail
               for span in cleanup_paths):
        raise ValueError("ARMv5 string wrapper cleanup has no verified LSDA entry")

    relocated = {span.begin for span in relocations}
    matches = recovery["matched_local_functions"]
    for section_name, slot, key in (
        (".data.rel.ro.local", 0x22d080, "0x00208340"),  # SFNT load_font_dir
        (".data.rel.ro", 0x232e20, "0x002766b0"),        # ctype<char> do_widen
        (".data.rel.ro", 0x2322b4, "0x0025a850"),        # wchar_t streambuf underflow
        (".data.rel.ro", 0x232280, "0x0025a920"),        # char streambuf xsputn
        (".data.rel.ro", 0x233710, "0x0029e480"),        # error_category default_error_condition
    ):
        section = elf.sections[section_name]
        target = int(matches[key][1], 16)
        value, = struct.unpack_from("<I", elf.data, section.offset + slot - section.address)
        if slot not in relocated or target not in local_entries or value != (target | 1):
            raise ValueError(f"Unexpected ARMv5 virtual target at {slot:#x}")
    for address, raw in (
        (0x1792da, "059b391c201c0833db6f9847"),
        (0x1bb240, "2368201c9b69291c9847"),
        (0x1bc148, "036810b55b6a041c9847"),
        (0x1c134e, "4246136840461b6b3968fa689847"),
        (0x1c13a0, "136840461b6b796852469847"),
        (0x1c13ba, "0b6840461b6b796852469847"),
        (0x1e4b84, "031c006870b50e1c82b0141c0569191c6846321ca847"),
    ):
        verify_local_code("armeabi", elf, address, raw)
    for begin, raw, purpose in (
        (0x8ef50, "50460121fdf752ff", "SVG start callback: initialize the path builder"),
        (0x8fb96, "1b49601c19aa79445ef193fe199b5fe7", "SVG start callback: parse an attribute via sscanf"),
        (0x989c0, "381ca0f09bfc03b0f0bd", "constructor scope: unlock mutex and restore the stack"),
        (0x122ee4, "7944bbf08dff", "string wrapper: resolve suffix address and append two bytes"),
        (0x122ef0, "2068", "string wrapper exception handler: load the string representation for release"),
        (0x1792e6, "011e04d136686560266000e0", "sfnt_init_face: handle directory loader result and store selected face"),
        (0x1810ae, "0f90ede7", "load_truetype_glyph: save the returned error and branch to the shared exit"),
        (0x1bb24a, "f5e7", "basic_ios::widen: return the ctype virtual call's byte"),
        (0x1bc152, "431c02d0a36801cba36010bd", "basic_streambuf<wchar_t>::uflow: advance the cursor unless underflow returned EOF"),
        (0x1c135c, "fb6883423dd141460b6840461b6b796852469847824534d1", "num_put<bool>: check output count and write Boolean text"),
        (0x1c13ac, "824592d0012690e7", "num_put<bool>: handle a short xsputn result"),
        (0x1c13c6, "824509d14246136840461b6b3968fa689847fb688342cad00126c8e7",
         "num_put<bool>: check both attempted writes and mark iterator failure"),
        (0x1df9d6, "08bd", "type_info catch matching: return from the name comparison"),
        (0x1e4b9a, "019a636800209a4201d002b070bd2068009a101a43425841f7e7",
         "error_category::equivalent: compare normalized condition category and value"),
    ):
        verify_local_code("armeabi", elf, begin, raw)
        yield Span(begin, begin + len(raw) // 2, "decoded Thumb reviewed fragment", purpose)

    bad_cast = int(matches["0x00291940"][1], 16)
    for begin, apparent_source in ((0x1bb222, 0x1bb238), (0x1da74e, 0x1da758)):
        direct(begin - 4, bad_cast, ARM_INS_BL)
        verify_local_code("armeabi", elf, begin, "c046")
        insn = next(decoder.disasm(elf.data[bias + apparent_source:bias + apparent_source + 2], apparent_source))
        if (begin + 2 not in local_entries or set(references[begin]) != {apparent_source}
                or insn.mnemonic != "pop" or "pc" not in insn.op_str):
            raise ValueError(f"Unexpected ARMv5 bad_cast alignment references at {begin:#x}")
        yield Span(begin, begin + 2, "Thumb alignment NOP",
                   "NOP after non-returning bad_cast call; the computed reference comes from a stack return")


def old_arm_final_cleanup_paths(elf, recovery, references):
    """Verify exception calls, a canary failure call and adjacent alignment."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_BL

    abi = "armeabi"
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    functions = elf.functions
    for address, prefix, raw, target, evidence in (
        (0x1ba37a, "00f0e7fc", "00f005f8", functions["__cxa_begin_catch"].address,
         "enter C++ catch handling on the unwind cleanup path"),
        (0xa8fee, "f2f7bdfe", "11f1bbfd", functions["__cxa_end_cleanup"].address,
         "resume C++ unwinding after the store constructor cleanup"),
        (0xa8f58, "efe7", "45f156fc", 0x1ee808,
         "call the verified __stack_chk_fail veneer"),
    ):
        verify_local_code(abi, elf, address - len(prefix) // 2, prefix + raw)
        op, = decoder.disasm(bytes.fromhex(raw), address)
        if op.id != ARM_INS_BL or op.size != 4 or op.operands[0].imm != target:
            raise ValueError(f"Unexpected Thumb cleanup call at {address:#x}")
        yield Span(address, address + 4, "decoded Thumb switch or call continuation", evidence)

    local = recovery["matched_local_functions"]
    for begin, raw, previous, next_key, purpose in (
        (0xa8ff2, "c046", "11f1bbfd", None, "Align the literal pool after the store constructor cleanup"),
        (0x114be2, "c04600000000", "efe7", None, "Align the next menu message handler after the terminal branch"),
        (0x16898e, "c046", "2fe7", None, "Align the sound preload literal pool"),
        (0x1704ca, "0000", "70bd", "0x001f5990", "Align the outline glyph initializer after the copy routine"),
        (0x1bb1ee, "c046", "22f031f9", "0x002590c0", "Align the narrow character conversion routine after the throw path"),
        (0x1c8fda, "c046", "f8e7", "0x00270130", "Align the wide string buffer constructor after the terminal branch"),
    ):
        end = begin + len(raw) // 2
        verify_local_code(abi, elf, begin - len(previous) // 2, previous + raw)
        if next_key:
            record = local[next_key]
            if int(record[1], 16) != end:
                raise ValueError(f"Unexpected aligned Thumb function at {end:#x}")
            verify_local_code(abi, elf, end, record[6][0])
        if not any(address in references for address in range(begin, end)):
            if raw.startswith("c046"):
                yield Span(begin, begin + 2, "Thumb alignment NOP", purpose)
                begin += 2
            if begin < end:
                yield Span(begin, end, "ELF object alignment", purpose)


def old_arm_split_call_instructions(elf, recovery):
    """Recover both halfwords of calls split by spurious Ghidra entries."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_BL

    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    local = recovery["matched_local_functions"]
    for symbol, begin, raw, target, fingerprint, purpose in (
        ("_ZN4GameC2Ev", 0x13ab98, "b1f00afe", 0x1ec7b0,
         "70b5051c0e1c2c682a1ca119201c", "atomically decrement the string representation reference count"),
        ("_ZN14FirebugStartup22gotMsgShowBBBMoreGamesERKN3sys3msg19MsgShowBBBMoreGamesE",
         0x13b750, "7df078ff", elf.functions["__cxa_guard_abort"].address, None,
         "abort the function-local static initialization guard during exception cleanup"),
        ("_ZN3sys4menu27MenuLevelSelectorCollection12setLevelInfoEi", 0x11d0c8, "28f0d4fb",
         elf.functions["_ZN14PersistentDataC2Ev"].address, None,
         "construct the persistent-data singleton before refreshing level information"),
        ("_ZN3sys4menu16MenuResizableBoxD2Ev", 0x120a1c, "bdf05afd", int(local["0x00293b60"][1], 16),
         "08b5044b7b44984200d108bd88f6c4fafbe7", "release a string representation while destroying the resizable box"),
        ("_ZNSt6vectorI11xml_AEImageSaIS0_EE14_M_fill_insertEN9__gnu_cxx17__normal_iteratorIPS0_S2_EEjRKS0_",
         0x12e0b0, "b1f008f8", int(local["0x00295160"][1], 16),
         "30b50d680368041c281c0c3b0c3883b083420bd08268002a", "assign the image record's string field during vector insertion"),
        ("_ZNSt6vectorI9xml_AEObjSaIS0_EE14_M_fill_insertEN9__gnu_cxx17__normal_iteratorIPS0_S2_EEjRKS0_",
         0x1310d0, "faf76af8", elf.functions["_ZN11xml_AEFrameD2Ev"].address, None,
         "destroy the animation frame member during vector element relocation"),
        ("_ZNSt6vectorI9xml_AEObjSaIS0_EE14_M_fill_insertEN9__gnu_cxx17__normal_iteratorIPS0_S2_EEjRKS0_",
         0x1320b0, "f9f75efa", elf.functions["_ZN9xml_AEObjD2Ev"].address, None,
         "destroy the animation object member during vector insertion cleanup"),
    ):
        owner = elf.functions[symbol]
        verify_local_code("armeabi", elf, begin, raw)
        if fingerprint:
            verify_local_code("armeabi", elf, target, fingerprint)
        ops = list(decoder.disasm(bytes.fromhex(raw), begin))
        if (owner.isa != "Thumb" or not owner.address <= begin < begin + 4 <= owner.address + owner.size
                or len(ops) != 1 or ops[0].size != 4 or ops[0].id != ARM_INS_BL
                or ops[0].operands[0].imm != target):
            raise ValueError(f"Unexpected split Thumb call at {begin:#x}")
        yield Span(begin, begin + 4, "decoded Thumb switch or call continuation",
                   f"{owner.address:#x} | {purpose} | single 32-bit BL to {target:#x}")

    initializer = local["0x00084d60"]
    entry = int(initializer[1], 16)
    verify_local_code("armeabi", elf, entry, initializer[6][0])
    verify_local_code("armeabi", elf, 0x1df628, "70b5051c0c1c161c00290bd0081c0ff097f9")
    begin = 0x86d42
    raw = "58f171fc"
    verify_local_code("armeabi", elf, begin - 6, "181c3a1c7944" + raw)
    op, = decoder.disasm(bytes.fromhex(raw), begin)
    if not entry <= begin < begin + 4 <= entry + initializer[3] or op.id != ARM_INS_BL or op.operands[0].imm != 0x1df628:
        raise ValueError("Unexpected startup string constructor")
    yield Span(begin, begin + 4, "decoded Thumb switch or call continuation",
               "Startup _INIT_72 | construct a static string from a PC-relative C string")


def old_arm_bitmap_dispatch(elf):
    """Verify the inline pixel-mode dispatch in FT_Bitmap_Convert."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_CC_LS, ARM_INS_B, ARM_INS_BL, ARM_INS_CMP, ARM_INS_SUB, ARM_REG_R0

    owner = elf.functions["FT_Bitmap_Convert"]
    helper = elf.functions["__gnu_thumb1_case_uqi"].address
    verify_local_code("armeabi", elf, helper, "02b4714649084900095c49008e4402bc7047")
    begin = 0x18456a
    prefix = "b87c0138052800d9f7e0ee68fb6866f0d3fe"
    raw = "035873ba5858"
    verify_local_code("armeabi", elf, begin - len(prefix) // 2, prefix + raw)
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    ops = list(decoder.disasm(bytes.fromhex(prefix), begin - len(prefix) // 2))
    if (len(ops) != 8 or ops[1].id != ARM_INS_SUB or ops[1].operands[0].reg != ARM_REG_R0
            or ops[1].operands[-1].imm != 1 or ops[2].id != ARM_INS_CMP
            or ops[2].operands[0].reg != ARM_REG_R0 or ops[2].operands[1].imm != 5
            or ops[3].id != ARM_INS_B or ops[3].cc != ARM_CC_LS or ops[3].operands[0].imm != ops[5].address
            or ops[4].id != ARM_INS_B or ops[4].operands[0].imm != 0x184752
            or ops[-1].id != ARM_INS_BL or ops[-1].operands[0].imm != helper
            or ops[-1].address + ops[-1].size != begin):
        raise ValueError("Unexpected FreeType pixel-mode dispatch")
    cases = (
        (0x184570, "9c4602232b82"),  # MONO
        (0x18461a, "7c68039380230294"),  # GRAY
        (0x184650, "9c4604232b82"),  # GRAY2
        (0x1846de, "039310232b82"),  # GRAY4
        (0x18461a, "7c68039380230294"),  # LCD
        (0x18461a, "7c68039380230294"),  # LCD_V
    )
    for offset, (expected, fingerprint) in zip(bytes.fromhex(raw), cases, strict=True):
        target = begin + offset * 2
        if target != expected or not begin + len(cases) <= target < owner.address + owner.size:
            raise ValueError(f"Unexpected FreeType pixel-mode target {target:#x}")
        verify_local_code("armeabi", elf, target, fingerprint)
    return Span(begin, begin + len(cases), "Thumb switch table",
                "FT_Bitmap_Convert | MONO, GRAY, GRAY2, GRAY4, LCD, LCD_V; GRAY/LCD/LCD_V share a target")


def old_arm_xml_and_platform_epilogues(elf):
    """Check original XML clone and Android wrapper frame restoration."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB

    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    text = elf.sections[".text"]
    bias = text.offset - text.address
    for symbol, begin, prefix, raw in (
        ("_ZNK12TiXmlComment5CloneEv", 0x95a3c, "fff7c2ff", "201c03b030bd"),
        ("_ZNK9TiXmlText5CloneEv", 0x95aa0, "fff7d8ff", "201c03b030bd"),
        ("_ZNK16TiXmlDeclaration5CloneEv", 0x95c60, "fff786ff", "201c03b030bd"),
        ("_ZNK12TiXmlUnknown5CloneEv", 0x95ca8, "fff7e8ff", "201c03b030bd"),
        ("_Z20determineOrientationv", 0x1675e2, "fff73dff", "286206b070bd"),
        ("_Z16stopAndroidMusicv", 0x1680ee, "42f7e7fa", "06b070bd"),
        ("_Z18setAndroidUnlockedb", 0x168f72, "41f7a5fb", "07b0f0bd"),
        ("_Z14getAndroidYearv", 0x168ffa, "fef731fa", "06b070bd"),
        ("_Z25initAndroidGoogleCheckoutv", 0x169082, "41f71dfb", "06b070bd"),
        ("_Z18logEventGameLaunchv", 0x16910a, "41f7d9fa", "06b070bd"),
        ("_Z14launchAppPlacev", 0x169222, "41f74dfa", "06b070bd"),
        ("_Z15exitGameAndroidv", 0x1692aa, "41f709fa", "06b070bd"),
        ("_Z14buyFullVersionv", 0x169332, "41f7c5f9", "06b070bd"),
        ("_Z13showBuyFlamesv", 0x1693ba, "41f781f9", "06b070bd"),
    ):
        owner = elf.functions[symbol]
        end = begin + len(raw) // 2
        verify_local_code("armeabi", elf, begin - 4, prefix + raw)
        prologue = list(decoder.disasm(elf.data[bias + owner.address:bias + owner.address + 12], owner.address))
        tail = list(decoder.disasm(bytes.fromhex(raw), begin))
        frame = [op for op in prologue if op.mnemonic == "sub" and op.op_str.startswith("sp,")]
        if (owner.isa != "Thumb" or not owner.address <= begin < end <= owner.address + owner.size
                or sum(op.size for op in tail) != end - begin
                or prologue[0].mnemonic != "push" or len(frame) != 1
                or tail[-2].mnemonic != "add" or tail[-2].op_str != frame[0].op_str
                or tail[-1].mnemonic != "pop"
                or tail[-1].op_str != prologue[0].op_str.replace("lr", "pc")):
            raise ValueError(f"Unexpected XML or Android wrapper epilogue at {begin:#x}")
        yield Span(begin, end, "decoded Thumb switch or call continuation",
                   f"{owner.address:#x} | {symbol} | restore the original stack frame and return the completed operation result")


def old_arm_reviewed_return_paths(elf, recovery):
    """Check saved registers and exact call sites for selected wrapper returns."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_BL, ARM_INS_BLX

    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    text = elf.sections[".text"]
    bias = text.offset - text.address
    local = recovery["matched_local_functions"]
    by_entry = {int(record[1], 16): record for record in local.values() if record[1]}
    callee_fingerprints = {int(record[1], 16): record[6][0] for record in local.values()
                           if record[1] and len(record) > 6 and record[6]}
    callee_fingerprints.update({
        0x1dc6dc: "f0b5474680b40768161c3a1c0c3a1c1c136882b0051c8846",
        0x1dea8c: "f0b51c1c03680f1c191c0c39161c0a6883b0051c974253d8",
    })
    for key, begin, raw in (
        ("0x00259960", 0x1bb668, "1b6b984708bd"),
        ("0x002599b0", 0x1bb680, "9b6a984708bd"),
        ("0x00277990", 0x1cdb0c, "fff71eff70bd"),
        ("0x0028af00", 0x1d94f4, "fff738ff08bd"),
        ("0x0028d4a0", 0x1dad90, "fff748ff08bd"),
        ("0x0028ea70", 0x1dbaaa, "fff7bbff08bd"),
        ("0x0028eaa0", 0x1dbac6, "fff7adff70bd"),
        ("0x0028ebc0", 0x1dbb42, "fff7d7ff08bd"),
        ("0x0028ebf0", 0x1dbb5e, "fff7c9ff70bd"),
        ("0x0028ed10", 0x1dbbfe, "fff7cdff08bd"),
        ("0x0028ed40", 0x1dbc1a, "fff7bfff70bd"),
        ("0x0028ee20", 0x1dbc8a, "fff7cdff08bd"),
        ("0x0028ee50", 0x1dbca6, "fff7bfff70bd"),
        ("0x0028ef20", 0x1dbd0e, "fff7d1ff08bd"),
        ("0x0028ef50", 0x1dbd2a, "fff7c3ff70bd"),
        ("0x0028f060", 0x1dbdc6, "fff7cfff08bd"),
        ("0x0028f090", 0x1dbde2, "fff7c1ff70bd"),
        ("0x00290380", 0x1dc832, "fff755ff70bd"),
        ("0x002903c0", 0x1dc842, "fff74dff08bd"),
        ("0x00292f70", 0x1ddea6, "fff7c1ff08bd"),
        ("0x00292fa0", 0x1ddec2, "fff7b3ff70bd"),
        ("0x002930e0", 0x1ddf3e, "fff7d5ff08bd"),
        ("0x00293110", 0x1ddf5a, "fff7c7ff70bd"),
        ("0x00293340", 0x1de06e, "fff7cdff08bd"),
        ("0x00293370", 0x1de08a, "fff7bfff70bd"),
        ("0x00293430", 0x1de0de, "fff7dbff08bd"),
        ("0x00293460", 0x1de0fa, "fff7cdff70bd"),
        ("0x00293580", 0x1de18a, "fff7cfff08bd"),
        ("0x002935b0", 0x1de1a6, "fff7c1ff70bd"),
        ("0x00294900", 0x1debd2, "fff75dff08bd"),
        ("0x002992a0", 0x1e1562, "fff755ff70bd"),
    ):
        record = local[key]
        name, entry = record[0], int(record[1], 16)
        verify_local_code("armeabi", elf, entry, record[6][0])
        verify_local_code("armeabi", elf, begin - 4, raw)
        ops = list(decoder.disasm(elf.data[bias + entry:bias + begin + 2], entry))
        pushes = [op for op in ops if op.mnemonic == "push"]
        if (not ops or sum(op.size for op in ops) != begin + 2 - entry
                or len(pushes) != 1 or ops[-1].mnemonic != "pop"
                or ops[-1].op_str != pushes[0].op_str.replace("lr", "pc")
                or any(op.mnemonic in ("add", "sub") and op.op_str.startswith("sp,") for op in ops)
                or ops[-2].id not in (ARM_INS_BL, ARM_INS_BLX)):
            raise ValueError(f"Unexpected wrapper return at {begin:#x}")
        call = ops[-2]
        if call.id == ARM_INS_BL:
            target = call.operands[0].imm
            callee = by_entry[target]
            verify_local_code("armeabi", elf, target, callee_fingerprints[target])
            action = f"return the result from {target:#x} ({callee[0]})"
        else:
            if call.op_str != "r3":
                raise ValueError(f"Unexpected locale dispatch at {begin:#x}")
            action = "return the character produced by the locale facet callback"
        yield Span(begin, begin + 2, "decoded Thumb switch or call continuation",
                   f"{entry:#x} | {name} | restore saved registers and {action}")


def old_arm_demangler_template_paths(elf, recovery):
    """Check the expression parser's optional template argument branch."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_B, ARM_INS_BL

    local = recovery["matched_local_functions"]
    for key in ("0x002a1140", "0x002a0cc0", "0x0029f550", "0x0029e990"):
        record = local[key]
        verify_local_code("armeabi", elf, int(record[1], 16), record[6][0])
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    for begin, raw, calls, branches, usage in (
        (0x1e6d0c, "fff7aafde2681378051c492b00d1a2e0", (0x1e6864,),
         (0x1e6d1c, 0x1e6e62),
         "parse the unqualified member name and test for the I template-argument marker"),
        (0x1e6e62, "201cfef71afc2a1c0421031c201cfdf7ceff051c51e7", (0x1e569c, 0x1e4e10),
         (0x1e6d1c,),
         "parse template arguments, wrap the member name in a template node and resume binary expression construction"),
    ):
        verify_local_code("armeabi", elf, begin, raw)
        ops = list(decoder.disasm(bytes.fromhex(raw), begin))
        if (sum(op.size for op in ops) != len(raw) // 2
                or tuple(op.operands[0].imm for op in ops if op.id == ARM_INS_BL) != calls
                or tuple(op.operands[0].imm for op in ops if op.id == ARM_INS_B) != branches):
            raise ValueError(f"Unexpected demangler template branch at {begin:#x}")
        yield Span(begin, begin + len(raw) // 2, "decoded Thumb switch or call continuation",
                   f"0x1e6adc | GNU demangler expression parser | {usage}")


def old_arm_freetype_paths(elf, recovery, references):
    """Check FreeType glyph coverage, sizing and cleanup paths in the old ARM build."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_B, ARM_INS_BL

    abi = "armeabi"
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    local = recovery["matched_local_functions"]
    face_open = elf.functions["FT_Open_Face"]
    resource_open = local["0x001f4510"]
    verify_local_code(abi, elf, int(resource_open[1], 16), resource_open[6][0])
    face_branch = "00f0f0f90a90002800d1dee0"
    verify_local_code(abi, elf, 0x16f774, face_branch)
    face_ops = list(decoder.disasm(bytes.fromhex(face_branch), 0x16f774))
    if (face_open.address != 0x16f660 or not face_open.address <= 0x16f774 < face_open.address + face_open.size
            or face_ops[0].id != ARM_INS_BL or face_ops[0].operands[0].imm != int(resource_open[1], 16)
            or tuple(op.operands[0].imm for op in face_ops if op.id == ARM_INS_B) != (0x16f780, 0x16f93e)):
        raise ValueError("Unexpected FT_Open_Face PostScript resource result branch")
    yield Span(0x16f778, 0x16f780, "decoded Thumb switch or call continuation",
               "FT_Open_Face | save the PostScript resource open status; continue driver error handling on failure or release the stream on success")
    verify_local_code(abi, elf, 0x17b5d4, "f0b50d1c041c838d286885b04968")
    verify_local_code(abi, elf, 0x17b67e, "f600dc378e19039339681368019a306891420dd17268029ec11a9020736880002658d21a201cb0473968f0f7dafa12e0")
    verify_local_code(abi, elf, 0x17b6d4, "286005b0f0bd")
    projection = list(decoder.disasm(bytes.fromhex("3968f0f7dafa12e0"), 0x17b6a6))
    if (len(projection) != 3 or projection[1].id != ARM_INS_BL
            or projection[1].operands[0].imm != elf.functions["FT_MulFix"].address
            or projection[2].id != ARM_INS_B or projection[2].operands[0].imm != 0x17b6d4):
        raise ValueError("Unexpected TrueType MD equal-scale projection path")
    yield Span(0x17b6a6, 0x17b6ae, "decoded Thumb switch or call continuation",
               "Ins_MD | when x_scale equals y_scale, scale the dual projection once and store args[0]")
    for key, begin, prefix, raw, calls, branches, detail in (
        ("0x001fe0a0", 0x174a6c, "a3689847", "002010bd", (), (),
         "return success after the monochrome raster reset callback"),
        ("0x00208820", 0x179e6c, "a3689847", "002010bd", (), (),
         "return success after the grayscale raster reset callback"),
        ("0x00217270", 0x18258a, "eaf7bafd", "0837f5e7", (), (0x18257a,),
         "advance to the next eight-byte outline point after applying the matrix transform"),
        ("0x0021acb0", 0x183b86, "20309847", "0028ead0", (), (0x183b60,),
         "rejoin glyph finalization when the autofitter callback returns success"),
        ("0x00217c40", 0x183bce, "eaf779f8", "38bd", (), (),
         "return the glyph loader allocation status"),
        ("0x00213e00", 0x180688, "05abe047", "3b88013508c6eae7", (), (0x180666,),
         "copy the glyph advance to the output array and advance the index"),
        ("0x00217270", 0x182260, "e9f7befd", "381c29a9eaf74bff", (elf.functions["FT_Vector_Transform"].address,), (),
         "transform the loader translation vector with the inverse matrix"),
        ("0x00217270", 0x182370, "ecf724fa", "002800d005e2a8e7", (), (0x182376, 0x182782, 0x1822ca),
         "branch to error cleanup if expanding glyph-loader point capacity failed"),
        ("0x00217270", 0x18267c, "eaf75ffd", "301c391ceaf73dfd", (elf.functions["FT_Vector_Transform"].address,), (),
         "transform the loader advance vector after transforming the outline"),
        ("0x0021acb0", 0x183a18, "e8f743fe", "0c9b071c002b0fd10836", (),
         (0x183a40,), "test the next glyph index and advance to the following Unicode range when exhausted"),
        ("0x0021acb0", 0x183a40, "0370e6e7", "70688742ecd869688b42e0d2059ad3181a787f2adbd106981870d8e7",
         (), (0x183a20, 0x183a0e, 0x183a0e, 0x183a0e),
         "check character and glyph bounds and set the script index only for an unassigned glyph"),
        ("0x0021acb0", 0x183b04, "31689847", "0c90002809d07b69002b01d0281c98470598291ceaf79af905e0",
         (0x16de50,), (0x183b1e, 0x183b14, 0x183b2a),
         "save the callback result, test for a null pointer and invoke the optional callback before freeing memory"),
        ("0x0020db00", 0x17ba70, "94331b689847", "051e03d001235b42236704e0201c0199fff7a2fe15e0",
         (0x17b7c8,), (0x17ba7c, 0x17ba86, 0x17bab2),
         "invalidate the bitmap strike on a failed match or select the matching strike"),
        ("0x0020da80", 0x17b7da, "f0f722fd", "201cfff780ff00200ce0", (0x17b6e0,),
         (0x17b7fe,), "reset scalable size metrics and return success"),
        ("0x0020da80", 0x17b7f4, "98331b689847", "002802d001235b42236710bd", (),
         (0x17b7fe,), "invalidate the bitmap strike when its metrics callback fails"),
        ("0x001fcdf0", 0x172b2e, "fff7e0ff", "201c311c4830fff7dbffa561656170bd", (0x172aee,),
         (), "release the second PostScript hint table, clear its pointers and return"),
        ("0x00216d10", 0x181f70, "fff77eff", "281c211c0122fff779ff70bd", (0x181e6c,),
         (), "scale the second CJK axis after scaling the first"),
        ("0x00207a00", 0x17999e, "f3f75ffd", "03900028e9d1009aa054", (),
         (0x179978,), "store the stream read status and terminate the PostScript name on success"),
    ):
        name, address, _, _, _, _, fingerprints = local[key]
        entry = int(address, 16)
        verify_local_code(abi, elf, entry, fingerprints[0])
        verify_local_code(abi, elf, begin - len(prefix) // 2, prefix + raw)
        ops = list(decoder.disasm(bytes.fromhex(raw), begin))
        end = begin + len(raw) // 2
        if (sum(op.size for op in ops) != end - begin
                or tuple(op.operands[0].imm for op in ops if op.id == ARM_INS_BL) != calls
                or tuple(op.operands[0].imm for op in ops if op.id == ARM_INS_B) != branches):
            raise ValueError(f"Unexpected FreeType continuation at {begin:#x}")
        yield Span(begin, end, "decoded Thumb switch or call continuation", f"{entry:#x} | {name} | {detail}")
    next_key = local["0x001f9b60"]
    verify_local_code(abi, elf, 0x172b3c, "70bd0000")
    if int(next_key[1], 16) != 0x172b40:
        raise ValueError("Unexpected PostScript hint globals entry")
    verify_local_code(abi, elf, 0x172b40, next_key[6][0])
    if not any(address in references for address in (0x172b3e, 0x172b3f)):
        yield Span(0x172b3e, 0x172b40, "ELF object alignment",
                   "Zero halfword before the aligned PostScript hint globals destructor")

def old_arm_split_rope_web_path(elf, symbols, relocations):
    """Verify the split rope branch that shows the new segments and creates web ends."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_B, ARM_INS_BL

    text = elf.sections[".text"]
    bias = text.offset - text.address
    owner = next(function for name, function in elf.functions.items() if name.startswith("_ZN4game11RopeSegment9splitRopeE"))
    web_end = elf.functions["_ZN4game11RopeSegment12createWebEndENS_8RopeEnds9RopePointE"].address
    sprite = next(span for span in symbols if span.detail == "_ZTVN3sys3gfx9GfxSpriteE")
    slot = sprite.begin + 8 + 0x10
    relro = elf.sections[".data.rel.ro"]
    visible, = struct.unpack_from("<I", elf.data, relro.offset + slot - relro.address)
    if (visible != elf.functions["_ZN3sys3gfx3Gfx10SetVisibleEb"].address | 1
            or not any(rel.begin == slot for rel in relocations)):
        raise ValueError("Unexpected split rope sprite visibility slot")

    begin, end = 0x1651a6, 0x1651f0
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    verify_local_code("armeabi", elf, begin,
                      "099d01216868046823699847069801214068066832699047b968002907d05c254c5d002c03d0"
                      "09980021fef724f9fb68002b00d108e65c201e5c002e00d103e606980121fef717f9fee5")
    for address, opcode, target in ((0x164dec, ARM_INS_B, begin), (0x1651d0, ARM_INS_BL, web_end),
                                    (0x1651ea, ARM_INS_BL, web_end), (0x1651ee, ARM_INS_B, 0x164dee)):
        op = next(decoder.disasm(elf.data[bias + address:bias + address + 4], address, 1))
        if op.id != opcode or op.operands[0].imm != target or not owner.address <= address < owner.address + owner.size:
            raise ValueError(f"Unexpected split rope branch at {address:#x}")
    return Span(begin, end, "decoded Thumb local entry",
                f"{owner.address:#x} | RopeSegment::splitRope | show both sprites and create web ends conditionally")


def arm_string_append_cleanups(abi, elf, unwind, recovery):
    """Recognize narrow-string append wrappers with an EHABI cleanup landing pad."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_BL

    text = elf.sections[".text"]
    bias = text.offset - text.address
    column = ABIS.index(abi) + 1
    matches = recovery["matched_local_functions"]
    append = int(matches["0x00294ca0"][column], 16)
    release = int(matches["0x00293b60"][column], 16)
    resume = elf.functions["__cxa_end_cleanup"].address
    old_arm = abi == "armeabi"
    verify_local_code(abi, elf, append, "f8b5041c0e1c151e21d00368" if old_arm else "f8b504460e46154652b30368")
    verify_local_code(abi, elf, release,
                      "08b5044b7b44984200d108bd88f6c4fafbe7" if old_arm else "034b7b44834200d170478bf6d5b8")
    prologue = bytes.fromhex("10b582b0041c" if old_arm else "10b582b00446")
    epilogue = bytes.fromhex("201c02b010bd" if old_arm else "204602b010bd")
    cleanup = bytes.fromhex("206801a90c38")
    nop = bytes.fromhex("c046" if old_arm else "00bf")
    starts = sorted(unwind)
    bounds = {}
    for begin, end in zip(starts, starts[1:]):
        pos = begin + bias
        if (end - begin == 48 and elf.data[pos:pos + 6] == prologue
                and elf.data[pos + 22:pos + 34] == epilogue + cleanup
                and elf.data[pos + 42:pos + 44] == nop):
            bounds[begin] = end

    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    code, padding = [], []
    for begin, lsda, call, stop, target, action in arm_landing_pads(elf, bounds, 2):
        if (call, stop, target, action) != (begin + 18, begin + 22, begin + 28, 0):
            continue
        for address, expected in ((call, append), (target + 6, release), (target + 10, resume)):
            pos = address + bias
            op = next(decoder.disasm(elf.data[pos:pos + 4], address, 1), None)
            if op is None or op.id != ARM_INS_BL or op.operands[0].imm != expected:
                break
        else:
            detail = (f"{begin:#x} | LSDA {lsda:#x} | release the string representation after append throws, "
                      "then call __cxa_end_cleanup")
            code.append(Span(target, target + 14, "decoded Thumb landing-pad branch", detail))
            padding.append(Span(target + 14, target + 16, "Thumb alignment NOP", detail))
    return code, padding


def v7_string_reset_thunk(elf, recovery):
    """Check the narrow-string reset thunk between the fader handler and message clone."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_B

    abi = "armeabi-v7a"
    text, rodata = (elf.sections[name] for name in (".text", ".rodata"))
    begin = 0x111c7c
    handler = elf.functions["_ZN3sys4menu11MenuContext16GotMsgStartFaderERKNS_3msg13MsgStartFaderE"]
    clone = elf.functions["_ZNK3MsgIN3sys3msg13MsgOnMenuLoadEE5cloneEv"]
    if handler.address + handler.size != begin - 2 or clone.address != begin + 16:
        raise ValueError("Unexpected ARMv7 string reset thunk boundaries")
    verify_local_code(abi, elf, begin - 4, "704700bf024900227944c9f0efbd00bf68250f00")
    target = int(recovery["matched_local_functions"]["0x00294470"][2], 16)
    verify_local_code(abi, elf, target, "f0b505462c684ff6fc70c3f6ff7083b0")
    start = text.offset + begin - text.address
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    branch = next(decoder.disasm(elf.data[start + 6:start + 10], begin + 6))
    displacement, = struct.unpack_from("<i", elf.data, start + 12)
    string = begin + 8 + displacement
    if (branch.id != ARM_INS_B or branch.operands[0].imm != target
            or not rodata.address <= string < rodata.address + rodata.size
            or elf.data[rodata.offset + string - rodata.address] != 0):
        raise ValueError("Unexpected ARMv7 string reset thunk target")
    detail = f"Assign zero bytes from the empty string at {string:#x}; tail branch to {target:#x}"
    return (
        Span(begin, begin + 10, "decoded Thumb local entry", detail),
        Span(begin - 2, begin, "Thumb alignment NOP", "After the Thumb fader handler return"),
        Span(begin + 10, begin + 12, "Thumb alignment NOP", "Before the string reset thunk literal"),
        Span(begin + 12, begin + 16, "PC-relative literal data", detail),
    )


def rodata_string_padding(abi, elf, defined, references, occupied, rodata_by_abi, relocations):
    """Check string alignment gaps against the same strings in other ABIs."""
    rodata = elf.sections[".rodata"]
    text = elf.sections[".text"]
    bias = rodata.offset - rodata.address
    end = rodata.address + rodata.size
    occupied_bytes = {address for span in occupied
                      for address in range(max(span.begin, rodata.address), min(span.end, end))}
    objects = [span for span in defined if rodata.address <= span.begin < span.end <= end]
    verified_strings = {span.begin: span for span in occupied
                        if (span.kind == "reviewed C string" or span.detail.startswith("Demangler string: "))
                        and rodata.address <= span.begin < span.end <= end}
    objects = sorted([*(span for span in objects if span.begin not in verified_strings),
                      *verified_strings.values()], key=lambda span: span.begin)
    x86_rodata = rodata_by_abi["x86"]
    peer_abi = "armeabi-v7a" if abi == "armeabi" else "armeabi"
    peer_rodata = rodata_by_abi[peer_abi]
    relocation_sources = {span.begin for span in relocations}

    def points_to_string(source, address):
        if text.address <= source < text.address + text.size:
            return True
        if source in relocation_sources:
            for name in (".data.rel.ro", ".data.rel.ro.local", ".data", ".got"):
                section = elf.sections[name]
                if section.address <= source <= section.address + section.size - 4:
                    value, = struct.unpack_from("<I", elf.data, section.offset + source - section.address)
                    return value == address
        return False

    def aligned_pair(data, left, right):
        for alignment in (4, 8):
            padding = bytes(-len(left) % alignment)
            pattern = b"\0" + left + padding + right
            match = data.find(pattern)
            while match >= 0:
                if (match + 1) % alignment == 0:
                    return match + 1
                match = data.find(pattern, match + 1)
        return None

    def referenced_string(span):
        if span.begin % 4:
            return None
        verified = span.begin in verified_strings
        if not verified and span.detail != "string":
            return None
        data = elf.data[bias + span.begin:bias + span.end]
        if (len(data) >= 2 and data[-1] == 0
                and all(32 <= byte <= 126 or byte in (9, 10, 13) for byte in data[:-1])):
            referenced = verified or any(points_to_string(source, span.begin)
                                         for source in references.get(span.begin, ()))
            return data, referenced
        return None

    def independent_string_matches(left, right):
        # The linkers can place the same objects in different orders.
        if min(len(left), len(right)) < 5:
            return None
        for other_abi, other_data in rodata_by_abi.items():
            if other_abi == abi:
                continue
            left_at = other_data.find(b"\0" + left)
            right_at = other_data.find(b"\0" + right)
            if min(left_at, right_at) >= 0:
                return f"{other_abi} .rodata+{left_at + 1:#x} and +{right_at + 1:#x}"
        return None

    for previous, following in zip(objects, objects[1:]):
        begin, stop = previous.end, following.begin
        alignment = 4 if stop - begin <= 3 else 8
        if (not begin < stop == (begin + alignment - 1) & -alignment
                or previous.begin % alignment or any(elf.data[bias + begin:bias + stop])):
            continue
        if any(address in references or address in occupied_bytes for address in range(begin, stop)):
            continue
        left_string, right_string = referenced_string(previous), referenced_string(following)
        if left_string is None or right_string is None:
            continue
        left, left_ref = left_string
        right, right_ref = right_string
        if min(len(left), len(right)) == 2 or not (left_ref and right_ref):
            old = aligned_pair(rodata_by_abi["armeabi"], left, right)
            v7 = aligned_pair(rodata_by_abi["armeabi-v7a"], left, right)
            if old is None or v7 is None or (abi == "x86" and alignment != 4):
                continue
            x86 = x86_rodata.find(b"\0" + left + right)
            x86 = x86 + 1 if x86 >= 0 else aligned_pair(x86_rodata, left, right)
            if x86 is not None and ((left_ref or right_ref) or min(len(left), len(right)) >= 5):
                yield Span(begin, stop, "ELF object alignment",
                           f"Zero fill between strings; pair verified in .rodata at "
                           f"armeabi+{old:#x}, armeabi-v7a+{v7:#x}, x86+{x86:#x}")
            elif abi != "x86" and min(len(left), len(right)) >= 5:
                left_x86 = x86_rodata.find(b"\0" + left)
                right_x86 = x86_rodata.find(b"\0" + right)
                if min(left_x86, right_x86) >= 0:
                    yield Span(begin, stop, "ELF object alignment",
                               f"Zero fill between strings; ARM pairs at armeabi+{old:#x} and "
                               f"armeabi-v7a+{v7:#x}; x86 strings at +{left_x86 + 1:#x} and +{right_x86 + 1:#x}")
            continue
        if abi == "x86":
            if alignment != 4:
                continue
            old = aligned_pair(rodata_by_abi["armeabi"], left, right)
            v7 = aligned_pair(rodata_by_abi["armeabi-v7a"], left, right)
            if old is not None and v7 is not None:
                yield Span(begin, stop, "ELF object alignment",
                           f"Zero fill between referenced x86 strings; matching aligned pairs at "
                           f"armeabi .rodata+{old:#x} and armeabi-v7a .rodata+{v7:#x}")
            elif matches := independent_string_matches(left, right):
                yield Span(begin, stop, "ELF object alignment",
                           f"Zero fill between referenced x86 strings; separate exact string matches at {matches}")
            continue
        # The leading NUL excludes matches beginning in a longer x86 string.
        match = x86_rodata.find(b"\0" + left + right)
        if match != -1:
            evidence = f"x86 packed pair at .rodata+{match + 1:#x}"
        else:
            left_x86 = x86_rodata.find(b"\0" + left)
            right_x86 = x86_rodata.find(b"\0" + right)
            peer = aligned_pair(peer_rodata, left, right)
            if peer is not None and min(left_x86, right_x86) >= 0:
                evidence = (f"matching pair in other ARM .rodata+{peer:#x}; "
                            f"x86 strings at .rodata+{left_x86 + 1:#x} and .rodata+{right_x86 + 1:#x}")
            elif matches := independent_string_matches(left, right):
                evidence = f"separate exact string matches at {matches}"
            else:
                continue
        yield Span(begin, stop, "ELF object alignment",
                   f"Zero fill after referenced ARM string at {previous.begin:#x} before "
                   f"{following.begin:#x}; {evidence}")


def arm_message_vector_entries(abi, elf, symbols, relocations):
    """Recognize ARMv7 copies of the default message deserializer append helper."""
    from capstone import CS_ARCH_ARM, CS_MODE_THUMB, Cs

    text = elf.sections[".text"]
    got = elf.sections[".got"]
    bias = text.offset - text.address
    deserializer = next(span.begin for span in symbols if span.detail == "_ZN7MsgBase11deserializeERKSs")
    insert = next(span.begin for span in symbols if span.detail.startswith(
        "_ZNSt6vectorIPFP7MsgBaseRKSsESaIS5_EE13_M_insert_aux"))
    slot = 0x22acd8
    got_word, = struct.unpack_from("<I", elf.data, got.offset + slot - got.address)
    if got_word != (deserializer | 1) or not any(span.begin == slot for span in relocations):
        raise ValueError("Unexpected ARMv7 message deserializer GOT slot")

    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    code, padding = [], []
    for entry, reference in ((0x114c00, 0x11cd60), (0x11ea7c, 0x11f484)):
        for address in (entry, reference):
            verify_local_code(abi, elf, address, "38b50a46856803464168a9420ad039b1064a7a4412680a604468201d586038bd0c46fae7")
            verify_local_code(abi, elf, address + 40, "38bd00bf")
            call = next(decoder.disasm(elf.data[bias + address + 36:bias + address + 40], address + 36), None)
            displacement, = struct.unpack_from("<i", elf.data, bias + address + 44)
            if (not call or call.mnemonic != "bl" or call.size != 4 or int(call.op_str[1:], 0) != insert
                    or address + 22 + displacement != slot):
                raise ValueError(f"Unexpected ARMv7 message vector append at {address:#x}")
        detail = (f"Append MsgBase::deserialize to the message parser vector; twin helper at {reference:#x}; "
                  f"GOT slot {slot:#x}; full vector calls _M_insert_aux at {insert:#x}")
        code.append(Span(entry, entry + 42, "decoded Thumb local entry", detail))
        padding.append(Span(entry + 42, entry + 44, "Thumb alignment NOP", detail))
    return code, padding


def v7_freetype_paths(elf, recovery, references):
    """Verify FreeType character-map continuations and function alignment."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_B, ARM_INS_BL, ARM_INS_BLX

    abi = "armeabi-v7a"
    local = recovery["matched_local_functions"]
    text = elf.sections[".text"]
    bias = text.offset - text.address
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    code, padding = [], []
    validator = elf.functions["ft_validator_error"].address
    verify_local_code(abi, elf, validator, "08b5103040f8041c0121f9f646ed")
    jump = next(decoder.disasm(elf.data[bias + validator + 10:bias + validator + 14], validator + 10))
    if jump.id != ARM_INS_BLX or arm_plt_import(elf, jump.operands[0].imm) != "longjmp":
        raise ValueError("Unexpected FreeType validator exit")
    for key, target_key in (("0x001feea0", 0x173ab6), ("0x00206b50", 0x173bd4), ("0x00065908", 0x66124)):
        _, _, address, _, _, _, fingerprints = local[key]
        if int(address, 16) != target_key:
            raise ValueError(f"Unexpected FreeType callee for {key}")
        verify_local_code(abi, elf, target_key, fingerprints[1])
    for key, begin, call_bytes, raw, callee, target, detail in (
        ("0x00206db0", 0x173f2e, "fff7c4fd", "03e0", 0x173ab6, 0x173f38,
         "return the format 4 binary-search glyph index through the shared epilogue"),
        ("0x00206db0", 0x173f34, "fff750fe", "00e0", 0x173bd4, 0x173f38,
         "return the format 4 linear-search glyph index through the shared epilogue"),
        ("0x00200b90", 0x174bb8, "f5f75aff", "019b", 0x16aa6c, None,
         "reload the saved subheader range offset in format 2 validation"),
        ("0x00200b90", 0x174c12, "f5f72dff", "ebe7", 0x16aa6c, 0x174bec,
         "resume the format 2 glyph validation loop"),
        ("0x00201460", 0x174ff0, "f5f73efd", "ddf804c0", 0x16aa6c, None,
         "reload the saved group limit in format 8 validation"),
        ("0x00201460", 0x175092, "f5f7edfc", "10e0", 0x16aa6c, 0x1750b6,
         "resume the format 8 character range loop"),
        ("0x00201960", 0x17520a, "f5f731fc", "019a", 0x16aa6c, None,
         "reload the saved group limit in format 12 validation"),
        ("0x00218b40", 0x18133c, "e4f6f4fe", "0ee0", 0x66124, 0x18135c,
         "advance to the next AutoFit axis after aligning weak points"),
    ):
        name, _, address, _, _, _, fingerprints = local[key]
        entry = int(address, 16)
        verify_local_code(abi, elf, entry, fingerprints[1])
        verify_local_code(abi, elf, begin - 4, call_bytes + raw)
        call, op = decoder.disasm(bytes.fromhex(call_bytes + raw), begin - 4)
        if (call.id != ARM_INS_BL or call.operands[0].imm != callee
                or (target is not None and (op.id != ARM_INS_B or op.operands[0].imm != target))):
            raise ValueError(f"Unexpected FreeType continuation at {begin:#x}")
        kind = "decoded Thumb switch or call continuation"
        if callee == validator:
            kind = "decoded Thumb after non-returning validator"
            detail += "; ft_validator_error exits via longjmp"
        code.append(Span(begin, begin + op.size, kind, f"{entry:#x} | {name} | {detail}"))

    for end, terminal, name in (
        (0x16b38c, "ede7", "FT_Face_GetCharVariantIndex"),
        (0x170b6c, "78f069bf", "FT_Stream_Open"),
        (0x1805bc, "bde8f883", None),
    ):
        if name:
            if elf.functions[name].address != end:
                raise ValueError(f"Unexpected FreeType entry for {name}")
        else:
            _, _, address, _, _, _, fingerprints = local["0x002171e0"]
            if int(address, 16) != end:
                raise ValueError("Unexpected AutoFit globals destructor entry")
            verify_local_code(abi, elf, end, fingerprints[1])
        verify_local_code(abi, elf, end - 2 - len(terminal) // 2, terminal + "0000")
        if end % 4 == 0 and not any(a in references for a in range(end - 2, end)):
            padding.append(Span(end - 2, end, "ELF object alignment",
                                f"Zero halfword before the aligned FreeType entry at {end:#x}"))
    return code, padding


def v7_vtable_leaf_entries(elf, recovery, references, relocations, definitions):
    """Identify leaf methods referenced by Thumb-encoded virtual table pointers."""
    local = recovery["matched_local_functions"]
    relro = elf.sections[".data.rel.ro"]
    slots = {span.begin for span in relocations if span.detail.endswith("library-relative address")
             and relro.address <= span.begin <= relro.address + relro.size - 4}
    code, padding = [], []
    invalid_strings = set()
    for key, raw in (
        ("0x0025bbe0", "8368587c7047"),
        ("0x0025bc50", "8368587c7047"),
        ("0x002786d0", "836858697047"),
        ("0x002786f0", "8368586b7047"),
        ("0x00278740", "836858697047"),
        ("0x00278760", "8368586b7047"),
        ("0x002787b0", "8368586a7047"),
        ("0x0029e480", "026041607047"),
    ):
        name, _, address, _, _, _, fingerprints = local[key]
        entry = int(address, 16)
        verify_local_code("armeabi-v7a", elf, entry, fingerprints[1])
        verify_local_code("armeabi-v7a", elf, entry, raw + "00bf")
        pointer = entry | 1
        incoming = slots.intersection(references.get(pointer, ()))
        if not incoming or any(struct.unpack_from("<I", elf.data, relro.offset + slot - relro.address)[0] != pointer
                               for slot in incoming):
            raise ValueError(f"Unexpected leaf method virtual table reference at {entry:#x}")
        invalid_strings.update(span for span in definitions
                               if span.begin == pointer and span.end <= entry + 8 and span.detail == "string")
        detail = f"{entry:#x} | {name} | Thumb function pointer in .data.rel.ro"
        code.append(Span(entry, entry + 6, "decoded Thumb local entry", detail))
        if not any(address in references for address in (entry + 6, entry + 7)):
            padding.append(Span(entry + 6, entry + 8, "Thumb alignment NOP", detail))
        if entry in (0x1b98ec, 0x1b9964, 0x1cb46c, 0x1cb4e4):
            verify_local_code("armeabi-v7a", elf, entry - 4, ("10bd" if entry == 0x1b98ec else "7047") + "00bf")
            if not any(address in references for address in (entry - 2, entry - 1)):
                padding.append(Span(entry - 2, entry, "Thumb alignment NOP", f"Align the facet getter at {entry:#x}"))
    return [span for span in definitions if span not in invalid_strings], code, padding


def v7_cpp_string_paths(elf, recovery, references):
    """Verify C++ string and stream alignment and a post-copy value reload."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_CC_AL, ARM_INS_B, ARM_INS_BLX

    abi = "armeabi-v7a"
    local = recovery["matched_local_functions"]
    text = elf.sections[".text"]
    bias = text.offset - text.address
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    padding = []
    for following, begin, terminal, target in (
        ("0x0025e460", 0x1bae4e, "bde8f08d", None),
        ("0x0026da60", 0x1c467a, "a2e7", 0x1c45c0),
        ("0x0026db40", 0x1c4742, "a2e7", 0x1c4688),
        ("0x0026dc30", 0x1c4812, "9ee7", 0x1c4750),
        ("0x0026dd20", 0x1c48e2, "9ee7", 0x1c4820),
        ("0x00277c30", 0x1cae02, "d6e7", 0x1cadb0),
        ("0x002916c0", 0x1da222, "fff7f9be", 0x1da014),
        ("0x00291700", 0x1da23e, "fff7ebbe", 0x1da014),
        ("0x00291740", 0x1da25a, "fff7ddbe", 0x1da014),
    ):
        name, _, address, _, _, _, fingerprints = local[following]
        end = int(address, 16)
        verify_local_code(abi, elf, end, fingerprints[1])
        source = begin - len(terminal) // 2
        verify_local_code(abi, elf, source, terminal + "00bf")
        op = next(decoder.disasm(bytes.fromhex(terminal), source))
        if ((target is None and (op.mnemonic != "pop.w" or "pc" not in op.op_str))
                or (target is not None and
                    (op.id != ARM_INS_B or op.cc != ARM_CC_AL or op.operands[0].imm != target))):
            raise ValueError(f"Unexpected C++ string or stream block end at {source:#x}")
        if end == begin + 2 and end % 4 == 0 and not any(a in references for a in range(begin, end)):
            padding.append(Span(begin, end, "Thumb alignment NOP", f"Align {name} at {end:#x}"))

    key = "0x00290690"
    name, _, address, _, _, _, fingerprints = local[key]
    entry = int(address, 16)
    verify_local_code(abi, elf, entry, fingerprints[1])
    begin = 0x1d993a
    verify_local_code(abi, elf, begin - 4, "8af6a8ef2c68")
    call = next(decoder.disasm(elf.data[bias + begin - 4:bias + begin], begin - 4))
    if call.id != ARM_INS_BLX or arm_plt_import(elf, call.operands[0].imm) != "wmemcpy":
        raise ValueError("Unexpected wide string copy")
    return [Span(begin, begin + 2, "decoded Thumb switch or call continuation",
                 f"{entry:#x} | {name} | reload the string pointer after wmemcpy")], padding


def arm_reviewed_boundary_paths(abi, elf, unwind, recovery, references):
    """Verify the remaining division mode switches and selected function boundaries."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_CC_AL, ARM_INS_B, ARM_INS_BL, ARM_INS_LDR, ARM_REG_PC

    text = elf.sections[".text"]
    bias = text.offset - text.address
    local = recovery["matched_local_functions"]
    thumb = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    thumb.detail = True
    code, data = [], []
    if abi == "armeabi":
        category = int(local["0x00277180"][1], 16)
        verify_local_code(abi, elf, category, local["0x00277180"][6][0])
        verify_local_code(abi, elf, 0x1cd5ba,
                          "021c9a43fbd001380528f3d81df099fe09070503f60b1020f1e70420efe70820ede70220ebe73f20e9e7")
        table = 0x1cd5ca
        dispatch = next(thumb.disasm(elf.data[bias + table - 4:bias + table], table - 4))
        helper = elf.functions["__gnu_thumb1_case_sqi"].address
        verify_local_code(abi, elf, helper, "02b4714649084900095649008e4402bc7047")
        if dispatch.mnemonic != "bl" or dispatch.operands[0].imm != helper:
            raise ValueError("Unexpected locale category dispatch")
        masks = (2, 8, 4, 16, 32, 63)
        for (offset,), mask in zip(struct.iter_unpack("<b", elf.data[bias + table:bias + table + 6]), masks, strict=True):
            target = table + offset * 2
            ops = list(thumb.disasm(elf.data[bias + target:bias + target + 4], target))
            if (len(ops) != 2 or ops[0].mnemonic != "movs" or ops[0].operands[1].imm != mask
                    or (target != 0x1cd5b6 and (ops[1].id != ARM_INS_B or ops[1].operands[0].imm != 0x1cd5b8))
                    or (target == 0x1cd5b6 and ops[1].mnemonic != "pop")):
                raise ValueError(f"Unexpected locale category mask at {target:#x}")
        data.append(Span(table, table + 6, "Thumb switch table",
                         "Six signed byte offsets for the locale category mask conversion"))
        code.append(Span(0x1cd5b6, 0x1cd5b8, "decoded Thumb switch branch",
                         "Set the locale messages mask (32) at the signed table's backward target"))
        code.append(Span(table + 6, table + 26, "decoded Thumb switch branch",
                         "Set the locale category mask and branch to the shared return"))
        arm = Cs(CS_ARCH_ARM, CS_MODE_ARM)
        arm.detail = True
        for name, switch, raw in (
            ("__udivsi3", 0x1eb3d4, "7847c046000050e30000e013b30400ea"),
            ("__divsi3", 0x1eb480, "7847c046000050e30201e0c30201a0b3870400ea"),
        ):
            owner = elf.functions[name]
            end = switch + len(raw) // 2
            verify_local_code(abi, elf, switch, raw)
            op = list(arm.disasm(bytes.fromhex(raw)[4:], switch + 4))[-1]
            if (owner.isa != "Thumb" or not owner.address <= switch < end <= owner.address + owner.size
                    or switch % 4 or switch + 2 in references or op.id != ARM_INS_B
                    or op.operands[0].imm != elf.functions["__aeabi_idiv0"].address):
                raise ValueError(f"Unexpected division mode switch at {switch:#x}")
            data.append(Span(switch + 2, switch + 4, "Thumb alignment NOP",
                             f"{name} | align the ARM division-by-zero path reached by bx pc"))
        for key, begin, terminal in (("0x0026df30", 0x1c7a64, "00bd"), ("0x00288240", 0x1d79f4, "f0bd")):
            entry = begin + 4
            if int(local[key][1], 16) != entry or entry not in unwind or entry % 8:
                raise ValueError(f"Unexpected old ARM function boundary at {entry:#x}")
            verify_local_code(abi, elf, entry, local[key][6][0])
            verify_local_code(abi, elf, begin - 2, terminal + "00000000")
            if not any(address in references for address in range(begin, entry)):
                data.append(Span(begin, entry, "ELF object alignment",
                                 f"Zero word after Thumb return before the aligned local entry at {entry:#x}"))
        for begin, size, terminal, target, load in (
            (0x8f182, 6, "40e0", 0x8f204, 0x8f144),
            (0x114cd4, 4, "97e7", 0x114c04, 0x114c5e),
            (0x1570dc, 4, "63f046fd", elf.functions["__cxa_end_cleanup"].address, 0x157084),
            (0x16297a, 6, "30bd", None, 0x162948),
            (0x1d7cfc, 4, "70e7", 0x1d7bde, 0x1d7ab8),
        ):
            source = begin - len(terminal) // 2
            end = begin + size
            verify_local_code(abi, elf, source, terminal + "c046" * (size // 2))
            transfer = next(thumb.disasm(bytes.fromhex(terminal), source))
            literal = next(thumb.disasm(elf.data[bias + load:bias + load + 2], load))
            if (literal.id != ARM_INS_LDR or literal.operands[1].mem.base != ARM_REG_PC
                    or ((load + 4) & ~3) + literal.operands[1].mem.disp != end
                    or transfer.cc != ARM_CC_AL
                    or (target is None and (transfer.mnemonic != "pop" or "pc" not in transfer.op_str))
                    or (target is not None and
                        (transfer.id != (ARM_INS_BL if begin == 0x1570dc else ARM_INS_B)
                         or transfer.operands[0].imm != target))):
                raise ValueError(f"Unexpected old ARM literal pool boundary at {begin:#x}")
            if end % 8 == 0 and not any(address in references for address in range(begin, end)):
                data.append(Span(begin, end, "Thumb alignment NOP",
                                 f"Align the literal pool at {end:#x} after the transfer at {source:#x}"))
        owner = elf.functions["_ZN4game14RopeSegmentTip18getAngleDifferenceEff"]
        following = elf.functions["_ZN4game14RopeSegmentTip21getMapAngleDifferenceEff"]
        begin, end = owner.address + owner.size, following.address
        if (begin, end) != (0x16282a, 0x162830) or end not in unwind:
            raise ValueError("Unexpected rope angle function boundary")
        verify_local_code(abi, elf, begin - 2, "10bdc04600000000c0b5")
        if not any(address in references for address in range(begin, end)):
            data.append(Span(begin, begin + 2, "Thumb alignment NOP", "Alignment after the rope angle function return"))
            data.append(Span(begin + 2, end, "ELF object alignment", f"Zero fill before rope angle entry at {end:#x}"))
    else:
        begin = 0x1dbf0c
        resize = int(local["0x00294f00"][2], 16)
        append = int(local["0x00294fc0"][2], 16)
        verify_local_code(abi, elf, begin, "0022fff7ddbf00bf036870b50446")
        branch = next(thumb.disasm(elf.data[bias + begin + 2:bias + begin + 6], begin + 2))
        if (begin not in unwind or resize not in unwind or append != begin + 8
                or branch.id != ARM_INS_B or branch.operands[0].imm != resize):
            raise ValueError("Unexpected ARMv7 string resize thunk")
        detail = f"{begin:#x} | tail branch to std::string resize at {resize:#x} with a zero fill character"
        code.append(Span(begin, begin + 6, "decoded Thumb local entry", detail))
        data.append(Span(begin + 6, append, "Thumb alignment NOP", detail))
        entry = elf.functions["parsexml"].address
        verify_local_code(abi, elf, entry - 4, "aff300802de9f04f")
        if entry == 0x923f8 and entry in unwind and not any(a in references for a in range(entry - 4, entry)):
            data.append(Span(entry - 4, entry, "Thumb alignment NOP", "Align the parsexml entry after the preceding literal pool"))
        for name, next_name, begin, terminal, target in (
            ("_ZN3sys4menu11MenuContext4loadEv", "_ZN3sys4menu11MenuContext12GotMsgUpdateERKNS_3msg9MsgUpdateE",
             0x11294a, "38bd", None),
            ("_ZN3sys4menu19SimpleSelectorState4tickEf", "_ZN3sys4menu23MenuLevelSelectorButton4tickEf",
             0x117b7a, "fff7bdbf", 0x117af4),
        ):
            owner, following = elf.functions[name], elf.functions[next_name]
            end = following.address
            verify_local_code(abi, elf, begin - len(terminal) // 2, terminal + "00bf00000000")
            if target is not None:
                branch = next(thumb.disasm(bytes.fromhex(terminal), begin - len(terminal) // 2))
                if branch.id != ARM_INS_B or branch.operands[0].imm != target:
                    raise ValueError(f"Unexpected menu tail branch at {branch.address:#x}")
            if (owner.address + owner.size == begin and end == begin + 6 and end in unwind and end % 8 == 0
                    and not any(a in references for a in range(begin, end))):
                data.append(Span(begin, begin + 2, "Thumb alignment NOP", f"Align the next menu function at {end:#x}"))
                data.append(Span(begin + 2, end, "ELF object alignment", f"Zero fill before the menu function at {end:#x}"))
        begin, end = 0x112a3a, 0x112a40
        literal_load = 0x1129c0
        verify_local_code(abi, elf, begin - 2, "96e700bfaff30080")
        branch = next(thumb.disasm(bytes.fromhex("96e7"), begin - 2))
        load = next(thumb.disasm(elf.data[bias + literal_load:bias + literal_load + 4], literal_load))
        if (branch.id == ARM_INS_B and branch.operands[0].imm == 0x112968 and load.mnemonic == "vldr"
                and load.operands[1].mem.disp + ((literal_load + 4) & ~3) == end
                and end % 8 == 0 and not any(a in references for a in range(begin, end))):
            data.append(Span(begin, end, "Thumb alignment NOP", "Align the MenuContext update VFP double literal"))
    return code, data


def old_arm_callback_epilogues(elf, entries, boundaries, thumb_paths, references):
    """Verify short Thumb functions that restore their stack after a call."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_CC_AL, ARM_INS_B, ARM_INS_BL, ARM_INS_BLX, ARM_REG_SP

    text = elf.sections[".text"]
    bias = text.offset - text.address
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    path_ends = {span.end for span in thumb_paths}
    for entry, detail in entries.items():
        if elf.data[bias + entry:bias + entry + 2] != b"\x08\xb5":
            continue
        body = elf.data[bias + entry:bias + entry + 32]
        for op in decoder.disasm(body, entry):
            if (op.address != entry and (op.address in boundaries or ARM_REG_SP in op.regs_access()[1])
                    or (op.id == ARM_INS_B and op.cc == ARM_CC_AL)):
                break
            if op.id not in (ARM_INS_BL, ARM_INS_BLX):
                continue
            begin = op.address + op.size
            end = begin + 2
            raw = elf.data[bias + begin:bias + end + 2]
            if begin not in path_ends or raw[:2] != b"\x08\xbd":
                break
            aligned_end = end + 2
            has_nop = (raw[2:] == b"\xc0\x46" and aligned_end % 4 == 0
                       and aligned_end in boundaries and not any(a in references for a in range(end, aligned_end)))
            if end in boundaries or has_nop:
                yield Span(begin, end, "decoded Thumb switch or call continuation",
                           f"{entry:#x} | {detail} | restore r3 and return after the call")
                if has_nop:
                    yield Span(end, aligned_end, "Thumb alignment NOP",
                               f"Align the adjacent Thumb code or literal pool at {aligned_end:#x}")
            break


def old_arm_short_call_branches(elf, unwind, thumb_entries, arm_entries, paths, instructions):
    """Recover one-instruction continuations that jump from a call to existing code."""
    from capstone import Cs, CS_ARCH_ARM, CS_GRP_JUMP, CS_MODE_THUMB
    from capstone.arm_const import ARM_CC_AL, ARM_INS_B, ARM_INS_BL, ARM_INS_BLX

    text = elf.sections[".text"]
    bias = text.offset - text.address
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    owners = sorted(set(unwind) | set(thumb_entries) | set(arm_entries)
                    | {f.address for f in elf.functions.values() if f.size})
    known_thumb = set(thumb_entries) | {f.address for f in elf.functions.values() if f.isa == "Thumb"}
    grounds = sorted((*paths, *instructions), key=lambda span: span.begin)
    starts = [span.begin for span in grounds]
    prefix_ends = []
    for span in grounds:
        prefix_ends.append(max(span.end, prefix_ends[-1] if prefix_ends else 0))
    checked = {}
    validator = elf.functions["ft_validator_error"].address
    for path in paths:
        begin = path.end
        if begin in checked or not text.address <= begin <= text.address + text.size - 2:
            continue
        word, = struct.unpack_from("<H", elf.data, bias + begin)
        if word & 0xf800 != 0xe000:
            continue
        branch = next(decoder.disasm(elf.data[bias + begin:bias + begin + 2], begin))
        if branch.id != ARM_INS_B or branch.cc != ARM_CC_AL or not branch.group(CS_GRP_JUMP):
            continue
        target = branch.operands[0].imm
        owner_index = bisect_right(owners, begin) - 1
        if owner_index < 0 or owners[owner_index] not in known_thumb or bisect_right(owners, target) - 1 != owner_index:
            continue
        index = bisect_right(starts, target) - 1
        while index >= 0 and prefix_ends[index] > target:
            destination = grounds[index]
            if destination.end > target and any(
                    op.address == target for op in decoder.disasm(
                        elf.data[bias + destination.begin:bias + destination.end], destination.begin)):
                break
            index -= 1
        else:
            continue
        call = None
        for op in decoder.disasm(elf.data[bias + path.begin:bias + begin], path.begin):
            if op.address + op.size == begin:
                call = op
        if call is None or call.id not in (ARM_INS_BL, ARM_INS_BLX):
            continue
        owner = owners[owner_index]
        checked[begin] = (owner, call.address, target, call.id == ARM_INS_BL and call.operands[0].imm == validator)
    return checked


def old_arm_misdecoded_literals(elf, relocations):
    """Recover literal words partly or wholly decoded as Thumb instructions."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_LDR, ARM_REG_PC

    text = elf.sections[".text"]
    bias = text.offset - text.address
    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    for load, load_bytes, target, raw, use in (
        (0x124fc6, "414a", 0x1250cc, "30001100", "PC-relative displacement to the DSO handle passed to atexit"),
        (0x15be9e, "ad4e", 0x15c154, "b0f5ffff", "GOT-relative index read before starting the level result path"),
        (0x15beb2, "a949", 0x15c158, "f4f5ffff", "GOT-relative index used to obtain the stored string"),
        (0x15bee6, "9d49", 0x15c15c, "f0f5ffff", "GOT-relative index for the level update path"),
        (0x15bf90, "734b", 0x15c160, "30f7ffff", "GOT-relative index used in the level timer path"),
        (0x15bfcc, "6549", 0x15c164, "000080bf", "Single-precision -1.0 compared with the level timer"),
        (0x160eb8, "f149", 0x161280, "0ad7233c", "Single-precision scale factor for the result interface"),
        (0x160ed8, "ea49", 0x161284, "52e00a00", "PC-relative displacement to the medalGold resource name"),
    ):
        verify_local_code("armeabi", elf, load, load_bytes)
        verify_local_code("armeabi", elf, target, raw)
        op = next(decoder.disasm(elf.data[bias + load:bias + load + 2], load))
        if (op.id != ARM_INS_LDR or op.operands[1].mem.base != ARM_REG_PC
                or ((load + 4) & ~3) + op.operands[1].mem.disp != target):
            raise ValueError(f"Unexpected old ARM literal load at {load:#x}")
        yield Span(target, target + 4, "PC-relative literal data", f"{load:#x} | {use}")

    verify_local_code("armeabi", elf, 0x124fcc, "7a44049795f0ecff")
    verify_local_code("armeabi", elf, 0x15bfd0, "92f0b2fb")
    verify_local_code("armeabi", elf, 0x160ede, "7944")
    rodata = elf.sections[".rodata"]
    medal = 0x160ee2 + struct.unpack_from("<i", elf.data, bias + 0x161284)[0]
    handle = 0x124fd0 + struct.unpack_from("<i", elf.data, bias + 0x1250cc)[0]
    if (handle != elf.sections[".data"].address or not rodata.address <= medal < rodata.address + rodata.size
            or elf.c_string(rodata.offset + medal - rodata.address) != "medalGold"):
        raise ValueError("Unexpected old ARM literal consumers")

    verify_local_code("armeabi", elf, 0x67322, "db4c")
    verify_local_code("armeabi", elf, 0x67326, "7c44")
    got_base = 0x6732a + struct.unpack_from("<i", elf.data, bias + 0x67690)[0]
    got, bss = (elf.sections[name] for name in (".got", ".bss"))
    relocated = {span.begin for span in relocations}
    for index in range(19):
        load = 0x67f5e + index * 16
        target = 0x68090 + index * 4
        verify_local_code("armeabi", elf, load, bytes((0x4c - 3 * index, 0x4b, 0xe2, 0x58, 0x10, 0x60)).hex())
        op = next(decoder.disasm(elf.data[bias + load:bias + load + 2], load))
        slot = got_base + struct.unpack_from("<i", elf.data, bias + target)[0]
        if (((load + 4) & ~3) + op.operands[1].mem.disp != target or slot not in relocated
                or not got.address <= slot <= got.address + got.size - 4):
            raise ValueError(f"Unexpected startup GOT literal at {target:#x}")
        destination, = struct.unpack_from("<I", elf.data, got.offset + slot - got.address)
        if not bss.address <= destination <= bss.address + bss.size - 4:
            raise ValueError(f"Unexpected startup global destination at {destination:#x}")
        yield Span(target, target + 4, "PC-relative literal data",
                   f"{load:#x} | startup result store through GOT slot {slot:#x} to .bss {destination:#x}")


def verify_arm_got_object(abi, elf, symbols, relocations, pc, literal, name):
    text = elf.sections[".text"]
    delta, = struct.unpack_from("<i", elf.data, text.offset + literal - text.address)
    address = pc + delta
    got = elf.sections[".got"]
    expected = next(span.begin for span in symbols if span.detail == name)
    if (not got.address <= address <= got.address + got.size - 4
            or not any(span.begin == address for span in relocations)
            or struct.unpack_from("<I", elf.data, got.offset + address - got.address)[0] != expected):
        raise ValueError(f"{abi} unexpected {name} GOT target at {pc - 8:#x}")


def arm_verified_callbacks(abi, elf, recovery, symbols, relocations):
    index = ABIS.index(abi)
    matches = recovery["matched_local_functions"]
    option = matches["0x00240360"]
    start = int(option[index + 1], 16)
    verify_local_code(abi, elf, start, option[6][index])
    call = start + 0x38
    # The first PC-relative load reads a signed displacement, and the second
    # addresses the GOT. The final register load reads the allocator pointer.
    verify_local_code(abi, elf, call - 0x14, "80309fe5074065e0010084e203309fe7003093e533ff2fe1")
    literal = call - 0x14 + 8 + 0x80
    verify_arm_got_object(abi, elf, symbols, relocations, call, literal, "Curl_cmalloc")
    yield call

    adapter = matches["0x00085360"]
    entry = int(adapter[index + 1], 16)
    verify_local_code(abi, elf, entry, adapter[6][index])
    yield entry + 12  # The callback is the saved atexit function passed in r0.

    destructor = matches["0x00236d80"]
    entry = int(destructor[index + 1], 16)
    verify_local_code(abi, elf, entry, destructor[6][index])
    verify_arm_got_object(abi, elf, symbols, relocations, entry + 24, entry + 32, "Curl_cfree")
    yield entry + 24

    if abi == "armeabi":
        entry = int(matches["0x00233fb0"][1], 16)
        verify_local_code(abi, elf, entry, matches["0x00233fb0"][6][0])
        verify_arm_got_object(abi, elf, symbols, relocations, 0x19a014, 0x19a048, "Curl_cfree")
        verify_arm_got_object(abi, elf, symbols, relocations, 0x19a048, 0x19a04c, "Curl_cfree")
        yield 0x19a014
        yield 0x19a034


def arm_local_function_ownership(elf, local_entries, boundaries, code, data, returning, indirect_returns, tables,
                                 exception_roots, isa):
    """Attribute previously decoded instructions using verified entry paths."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM, CS_MODE_THUMB

    text = elf.sections[".text"]
    code_end = text.address + text.size
    blocked = list(data)
    for begin, end, evidence in partition(text.address, code_end, (code,)):
        if not evidence:
            blocked.append(Span(begin, end, "outside decoded code", ""))

    roots = [(entry, entry) for entry in local_entries]
    roots.extend((table.unwind_entry, target) for table in tables if table.unwind_entry in local_entries
                 for target in table.targets)
    roots.extend(exception_roots)
    mode = CS_MODE_THUMB if isa == "Thumb" else CS_MODE_ARM
    decoder = Cs(CS_ARCH_ARM, mode)
    decoder.detail = True
    for begin, end, entry in trace_arm_targets(
        elf, boundaries, roots, tables, (), blocked, decoder,
        returning_calls=returning, indirect_return_sites=indirect_returns, alignment=2 if isa == "Thumb" else 4,
    ):
        yield Span(begin, end, f"verified {isa} local control flow", f"{entry:#x} | {local_entries[entry]}")


def v7_exception_call_alignment(elf, recovery, unwind, instructions, data, references):
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_INS_BL, ARM_OP_IMM

    decoder = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    decoder.detail = True
    text = elf.sections[".text"]
    bias = text.offset - text.address

    def call_target(address):
        call = next(decoder.disasm(elf.data[bias + address:bias + address + 4], address, 1), None)
        if call is not None and call.size == 4 and call.id == ARM_INS_BL and call.operands[0].type == ARM_OP_IMM:
            return call.operands[0].imm
        return None

    cleanup = elf.functions["__cxa_end_cleanup"].address
    if call_target(cleanup + 8) != elf.functions["_Unwind_Resume"].address:
        raise ValueError("Unexpected ARMv7 exception cleanup tail")
    entry = recovery["matched_local_functions"]["0x002918f0"]
    bad_alloc = int(entry[2], 16)
    verify_local_code("armeabi-v7a", elf, bad_alloc, entry[6][1])
    if call_target(bad_alloc + 30) != elf.functions["__cxa_throw"].address:
        raise ValueError("Unexpected ARMv7 bad_alloc throw tail")

    targets = {cleanup: "__cxa_end_cleanup", bad_alloc: "std::bad_alloc throw"}
    entries = set(unwind) | {symbol.address for symbol in elf.functions.values()
                             if symbol.isa == "Thumb" and symbol.size}
    for end in entries:
        begin = end - 2
        if (begin - 4 < text.address or end % 4 or references.get(begin)
                or references.get(begin + 1) or elf.data[bias + begin:bias + end] != b"\x00\xbf"):
            continue
        target = targets.get(call_target(begin - 4))
        if (not target or not any(span.begin <= begin - 4 and begin <= span.end for span in instructions)
                or any(span.begin < end and begin < span.end for span in data)):
            continue
        yield Span(begin, end, "Thumb alignment NOP",
                   f"NOP after non-returning {target} call at {begin - 4:#x} before Thumb entry {end:#x}")


def arm_branch_alignment_edges(abi, elf, evidence, code_spans, code_ends, literal_starts):
    """Find unconditional branches immediately before candidate alignment NOPs."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM, CS_MODE_THUMB
    from capstone.arm_const import ARM_CC_AL, ARM_INS_B

    text = elf.sections[".text"]
    bias = text.offset - text.address
    opcode_nop = (b"\xc0\x46", b"\x00\xbf")
    edges = {(int(row["source"], 16), int(row["target"], 16))
             for row in read_rows(evidence / abi / "references.tsv")
             if row["kind"] in ("UNCONDITIONAL_JUMP", "UNCONDITIONAL_CALL")}
    code = sorted(code_spans, key=lambda span: span.begin)
    starts = [span.begin for span in code]
    ends = []
    for span in code:
        ends.append(max(span.end, ends[-1] if ends else 0))

    def covered(address):
        index = bisect_right(starts, address) - 1
        return index >= 0 and address < ends[index]

    decoders = {isa: Cs(CS_ARCH_ARM, mode) for isa, mode in (("Thumb", CS_MODE_THUMB), ("ARM", CS_MODE_ARM))}
    for decoder in decoders.values():
        decoder.detail = True
    for row in read_rows(evidence / abi / "arm-direct-sources.tsv"):
        isa = row["isa"]
        if isa not in decoders:
            continue
        source, target, size = int(row["source"], 16), int(row["target"], 16), int(row["size"])
        end = source + size
        if end not in code_ends or not covered(target) or (source, target) not in edges:
            continue
        if isa == "Thumb":
            nop_start = bias + end
            if end % 4 != 2 or target >= end or elf.data[nop_start:nop_start + 2] not in opcode_nop:
                continue
            width = 2
            if (abi == "armeabi-v7a" and end % 8 == 2
                    and elf.data[nop_start + 2:nop_start + 6] == b"\xaf\xf3\x00\x80"):
                width = 6
            if not covered(end + width):
                continue
        else:
            width = 4
            if (end % 8 != 4 or end + width not in literal_starts or target == end
                    or elf.data[bias + end:bias + end + width] != b"\x00\xf0\x20\xe3"):
                continue
        branch = next(decoders[isa].disasm(elf.data[bias + source:bias + end], source, 1), None)
        if (branch is not None and branch.size == size and branch.id == ARM_INS_B
                and branch.cc == ARM_CC_AL and branch.operands[0].imm == target):
            yield end, (width, isa, source, target)


def audit(abi, elf, evidence, output, recovery, table_manifest, lifecycle, trace_arm, x86_traces, trace_x86,
          rodata_by_abi):
    digest, instructions, defined, owners, references = read_evidence(abi, elf, evidence)
    reviewed = reviewed_tables(abi, elf, table_manifest)
    targets = sorted(references)
    demangle_strings = demangle_descriptor_strings(abi, elf, table_manifest)
    reviewed.extend(demangle_strings)
    demangle_string_ends = {span.end for span in demangle_strings}
    demangle_string_starts = {span.begin for span in demangle_strings}
    probes = list(byte_order_probes(elf, references, targets))
    reviewed.extend(probes)
    byte_order_ends = {span.end for span in probes}
    byte_order_starts = {span.begin for span in probes}
    symbols, relocations = symbols_and_relocations(elf)
    module_registry = freetype_module_registry(abi, elf, symbols, relocations)
    cmap_registry = freetype_cmap_registry(abi, elf, symbols, relocations, references)
    fork_rules = freetype_resource_fork_rules(abi, elf, relocations, recovery)
    reviewed.extend((module_registry, cmap_registry, fork_rules))
    reviewed.extend(relro_null_terminated_registries(abi, elf, symbols, relocations, references))
    cpp_relro = cpp_relro_layout(elf, symbols)
    object_starts = {span.begin for span in symbols if span.kind == "ELF object"}
    object_ends = {span.end for span in symbols if span.kind == "ELF object"}
    for table in (module_registry, cmap_registry, fork_rules):
        object_starts.add(table.begin)
        object_ends.add(table.end)
    if abi == "x86":
        zones = list(x86_locale_zone_pointers(elf, relocations))
        reviewed.extend(zones)
        object_starts.update(span.begin for span in zones)
        object_ends.update(span.end for span in zones)
        # The previous relocated locale field ends immediately before this gap.
        if any(span.begin == 0x334200 for span in relocations):
            object_ends.add(0x334204)
    type_names = [span for span in symbols if span.kind == "ELF object" and span.detail.startswith("_ZTS")]
    type_names.extend(span for span in cpp_relro if span.kind == "C++ RTTI type name")
    rodata_alignment_starts = {span.end: "RTTI type name" for span in type_names}
    rodata_alignment_ends = {span.begin: "RTTI type name" for span in type_names}
    rodata_alignment_starts.update(dict.fromkeys(byte_order_ends, "byte order probe"))
    rodata_alignment_ends.update(dict.fromkeys(byte_order_starts, "byte order probe"))
    rodata_padding = list(rodata_string_padding(
        abi, elf, defined, references, (*reviewed, *relocations, *symbols, *cpp_relro), rodata_by_abi, relocations))
    if abi == "x86":
        rodata_alignment_ends.update({span.begin: "reviewed jump table" for span in reviewed
                                     if "_x86_dispatch |" in span.detail})
        rodata = elf.sections[".rodata"]
        aligned_objects = [span for span in (*reviewed, *symbols)
                           if span.kind in ("ELF object", "reviewed static table")
                           and rodata.address <= span.begin < span.end <= rodata.address + rodata.size]
        for span in aligned_objects:
            rodata_alignment_starts.setdefault(span.end, "verified read-only object")
            if span.begin % 32 == 0:
                rodata_alignment_ends.setdefault(span.begin, "32-byte aligned read-only object")
        # Ghidra may split zero fill into an empty string followed by undefined bytes.
        # Inspect the entire gap between verified objects before assigning padding.
        occupied = set()
        for span in (*aligned_objects, *relocations):
            if span.begin < rodata.address + rodata.size and span.end > rodata.address:
                occupied.update(range(max(span.begin, rodata.address), min(span.end, rodata.address + rodata.size)))
        for span in defined:
            if (rodata.address <= span.begin < span.end <= rodata.address + rodata.size
                    and span.detail not in ("string", "TerminatedCString")):
                occupied.update(range(span.begin, span.end))
        bias = rodata.offset - rodata.address
        for begin, previous in rodata_alignment_starts.items():
            end = (begin + 31) & -32
            if (begin >= end or end not in rodata_alignment_ends or bisect_left(targets, begin) != bisect_left(targets, end)
                    or not rodata.address <= begin < end <= rodata.address + rodata.size
                    or any(elf.data[bias + begin:bias + end])
                    or not occupied.isdisjoint(range(begin, end))):
                continue
            rodata_padding.append(Span(begin, end, "ELF object alignment",
                                       f"Zero fill after {previous} at {begin:#x} before verified object at {end:#x}"))
    rtti_records = [span for span in cpp_relro if span.kind == "C++ RTTI descriptor"]
    object_starts.update(span.begin for span in rtti_records)
    object_ends.update(span.end for span in rtti_records)
    data_objects = [span for span in reviewed if span.detail.startswith(
        ("resource_image_missing_texture |", "resource_image_white_texture |"))]
    object_starts.update(span.begin for span in data_objects)
    object_ends.update(span.end for span in data_objects)
    unwind = unwind_index(abi, elf)
    extra_instructions = [span for trace in x86_traces for span in trace(elf, unwind, output)] if abi == "x86" else []
    if trace_x86 and abi == "x86":
        verify_local_code(abi, elf, 0x853c0, recovery["matched_local_functions"]["0x000853c0"][6][2], 27)
        if unwind[0x853c0][1] != 27:
            raise ValueError("Unexpected x86 stack-failure wrapper extent")
        extra_instructions.append(Span(0x853d5, 0x853db, "decoded x86 wrapper epilogue",
                                       "0x853c0 | verified original stack-failure wrapper"))
        extra_instructions.extend(trace_x86_tables(
            elf, unwind, output, 0x1effb0, (), set(), "ft-vector-polarize", "FreeType FT_Vector_Polarize"))
        extra_instructions.extend(audit_x86_landing_pads(elf, unwind, instructions, defined, extra_instructions, output))
        extra_instructions.extend(x86_function_alignment(
            elf, unwind, targets, (*defined, *extra_instructions, *relocations, *symbols), instructions))
        code = [*instructions, *(span for span in extra_instructions if span.kind.startswith("decoded "))]
        padding = [span for span in extra_instructions if span.kind == "x86 alignment"]
        extra_instructions.extend(x86_block_alignment(elf, unwind, references, targets, code,
                                                        (*defined, *relocations, *reviewed, *padding)))
        extra_instructions.append(x86_unlock_map_padding(
            abi, elf, unwind, references, (*instructions, *extra_instructions, *defined, *relocations, *symbols)))
    thumb_data, thumb_code, thumb_cleanups, thumb_local = (), (), (), ()
    arm_arithmetic = ()
    arm_ownership = ()
    reviewed_arm_fragments = ()
    literal_data = ()
    veneers = ()
    arm_starts, arm_ends = set(), set()
    arm_code_starts, arm_code_ends, arm_literal_starts, arm_literal_ends = set(), set(), set(), set()
    odd_thumb_table_ends = {}
    arm_branch_alignment = {}
    old_arm_call_branches = {}
    if trace_arm and elf.machine == 40:
        local_entries, local_boundaries = arm_entry_evidence(abi, elf, unwind, recovery)
        boundary_code, boundary_data = arm_reviewed_boundary_paths(abi, elf, unwind, recovery, references)
        verified_local_code, verified_local_data = boundary_code, boundary_data
        if abi == "armeabi":
            literal_blocks = list(old_arm_misdecoded_literals(elf, relocations))
            verified_local_data.extend(literal_blocks)
            defined = [*literal_blocks, *defined]
            text = elf.sections[".text"]
            instructions = [Span(begin, end, "Ghidra instructions", "")
                            for begin, end, layers in partition(text.address, text.address + text.size,
                                                                (literal_blocks, instructions))
                            if layers and layers[0][0] == 1]
        if abi == "armeabi-v7a":
            defined, string_code, string_data = arm_string_return_entries(
                abi, elf, recovery, relocations, defined)
            verified_local_code.extend(string_code)
            verified_local_data.extend(string_data)
            message_code, message_padding = arm_message_vector_entries(abi, elf, symbols, relocations)
            verified_local_code.extend(message_code)
            verified_local_data.extend(message_padding)
            reset_code, *reset_data = v7_string_reset_thunk(elf, recovery)
            verified_local_code.append(reset_code)
            verified_local_data.extend(reset_data)
            stream_code, stream_padding = v7_stream_callback_paths(elf, recovery)
            verified_local_code.extend(stream_code)
            verified_local_data.extend(stream_padding)
            freetype_code, freetype_padding = v7_freetype_paths(elf, recovery, references)
            verified_local_code.extend(freetype_code)
            verified_local_data.extend(freetype_padding)
            defined, leaf_code, leaf_padding = v7_vtable_leaf_entries(elf, recovery, references, relocations, defined)
            verified_local_code.extend(leaf_code)
            verified_local_data.extend(leaf_padding)
            cpp_string_code, cpp_string_padding = v7_cpp_string_paths(elf, recovery, references)
            verified_local_code.extend(cpp_string_code)
            verified_local_data.extend(cpp_string_padding)
            ehabi_code, ehabi_data = v7_exception_type_dispatch(elf, unwind)
            char_code, char_padding = v7_demangle_character_flush(elf, recovery)
            verified_local_code.extend((*ehabi_code, char_code))
            verified_local_data.extend((*ehabi_data, char_padding))
        thumb_data, thumb_code, thumb_cleanups, thumb_local, exception_roots, decoded_switches = audit_arm_control_flow(
            abi, elf, unwind, references, instructions, defined, recovery, output)
        # These verified entries may also have been found by the control-flow pass.
        thumb_local = [*verified_local_code, *thumb_local]
        thumb_data.extend(verified_local_data)
        append_cleanups, append_padding = arm_string_append_cleanups(abi, elf, unwind, recovery)
        thumb_cleanups.extend(append_cleanups)
        thumb_data.extend(append_padding)
        game_cleanups, game_padding = arm_reviewed_cleanup_paths(abi, elf, unwind, references)
        thumb_cleanups.extend(game_cleanups)
        thumb_data.extend(game_padding)
        if abi == "armeabi":
            thumb_local.append(old_arm_split_rope_web_path(elf, symbols, relocations))
            thumb_local.extend(old_arm_game_virtual_paths(elf, symbols, relocations, recovery))
            thumb_local.extend(old_arm_short_game_paths(elf))
            for span in old_arm_final_cleanup_paths(elf, recovery, references):
                (thumb_local if span.kind.startswith("decoded ") else thumb_data).append(span)
            thumb_local.extend(old_arm_unwind_short_paths(elf, unwind))
            thumb_local.extend(old_arm_stream_result_paths(elf, recovery))
            thumb_local.extend(old_arm_split_call_instructions(elf, recovery))
            thumb_data.append(old_arm_bitmap_dispatch(elf))
            thumb_local.extend(old_arm_xml_and_platform_epilogues(elf))
            thumb_local.extend(old_arm_reviewed_return_paths(elf, recovery))
            thumb_local.extend(old_arm_demangler_template_paths(elf, recovery))
            for span in old_arm_stream_and_locale_paths(elf, recovery, references, unwind):
                (thumb_data if span.kind == "Thumb alignment NOP" else thumb_local).append(span)
            freetype = list(old_arm_freetype_paths(elf, recovery, references))
            thumb_local.extend(span for span in freetype if span.kind.startswith("decoded "))
            thumb_data.extend(span for span in freetype if span.kind == "ELF object alignment")
            thumb_local.extend(old_arm_jni_string_paths(elf, recovery))
            thumb_local.extend(old_arm_daily_menu_paths(elf, symbols, relocations, recovery))
            thumb_local.extend(old_arm_level_menu_paths(elf, symbols, relocations, recovery))
            thumb_local.append(old_arm_cookie_sort_callback(elf))
            for span in (*old_arm_startup_and_rating_paths(elf, relocations, recovery),
                         *old_arm_fullscreen_ad_paths(elf, recovery), *old_arm_ad_bridge_paths(elf, recovery),
                         *old_arm_platform_return_paths(elf, relocations)):
                (thumb_data if span.kind == "PC-relative literal data" else thumb_local).append(span)
            arm_arithmetic = tuple(old_arm_arithmetic_blocks(elf))
            atomic_code, atomic_data = old_arm_atomic_helpers(elf)
            thumb_local = [*thumb_local, *atomic_code]
            thumb_data.extend(atomic_data)
        literal_data = audit_arm_literals(abi, elf, evidence, instructions,
                                         (*thumb_data, *thumb_code, *thumb_cleanups, *thumb_local), output)
        thumb_paths = [span for span in (*thumb_code, *thumb_cleanups, *thumb_local) if "Thumb" in span.kind]
        more_tables, more_code, returning, indirect_returns, reviewed_switches = audit_thumb_continuations(
            abi, elf, unwind, references, instructions, (*defined, *thumb_data, *literal_data, *thumb_cleanups,
                                                         *[span for span in thumb_local if "ARM" in span.kind]),
            thumb_paths, owners, recovery, evidence, output)
        thumb_data.extend(more_tables)
        thumb_code.extend(more_code)
        veneers = list(arm_interwork_veneers(elf, references, local_entries["ARM"], (*thumb_paths, *more_code)))
        literal_data = audit_arm_literals(abi, elf, evidence, instructions, (*thumb_data, *thumb_cleanups, *thumb_local),
                                         output, [*thumb_paths, *more_code,
                                                  *(span for span in (*thumb_cleanups, *thumb_local) if " ARM " in span.kind)])
        arm_starts = set(unwind) | {function.address for function in elf.functions.values()}
        arm_ends = {function.address + function.size for function in elf.functions.values() if function.size}
        arm_literal_starts = {span.begin for span in literal_data}
        arm_literal_ends = {span.end for span in literal_data}
        if abi == "armeabi":
            reviewed_arm_fragments = tuple(old_arm_reviewed_fragments(
                elf, recovery, unwind, local_entries["Thumb"], references, relocations, thumb_cleanups))
            boundaries = arm_starts | set(local_entries["Thumb"]) | set(local_entries["ARM"]) | arm_literal_starts
            epilogues = list(old_arm_callback_epilogues(elf, local_entries["Thumb"], boundaries,
                                                       (*thumb_paths, *more_code), references))
            thumb_code.extend(span for span in epilogues if span.kind.startswith("decoded "))
            thumb_data.extend(span for span in epilogues if span.kind == "Thumb alignment NOP")
            old_arm_call_branches = old_arm_short_call_branches(
                elf, unwind, local_entries["Thumb"], local_entries["ARM"], (*thumb_paths, *more_code), instructions)
        arm_code_spans = (*instructions, *thumb_code, *thumb_cleanups, *thumb_local)
        if abi == "armeabi-v7a":
            thumb_data.extend(v7_exception_call_alignment(
                elf, recovery, unwind, arm_code_spans, (*defined, *thumb_data, *literal_data), references))
        arm_code_starts = {span.begin for span in arm_code_spans}
        arm_code_ends = {span.end for span in arm_code_spans if span.end - span.begin >= 2}
        odd_thumb_table_ends = {span.end: span.begin for span in thumb_data
                                if span.kind == "Thumb switch table" and span.begin % 2 == 0 and span.end % 2}
        arm_branch_alignment = dict(arm_branch_alignment_edges(abi, elf, evidence, arm_code_spans, arm_code_ends,
                                                             arm_literal_starts))
        arm_ownership = tuple(arm_local_function_ownership(
            elf, local_entries["Thumb"], local_boundaries,
            (*instructions, *(span for span in arm_code_spans[len(instructions):] if "Thumb" in span.kind)),
            (*defined, *thumb_data, *literal_data, *veneers, *arm_arithmetic,
             *(span for span in arm_code_spans[len(instructions):] if " ARM " in span.kind)),
            returning, indirect_returns, (*decoded_switches, *reviewed_switches), exception_roots, "Thumb",
        ))
        plt = elf.sections[".plt"]
        arm_returning = {address for address in range(plt.address + 20, plt.address + plt.size, 12)
                         if arm_plt_import(elf, address) in {"free", "malloc", "memcpy", "strlen", "strchr"}}
        arm_returning.add(elf.functions["Curl_safefree"].address)
        arm_callbacks = tuple(arm_verified_callbacks(abi, elf, recovery, symbols, relocations))
        arm_ownership += tuple(arm_local_function_ownership(
            elf, local_entries["ARM"], local_boundaries,
            (*instructions, *(span for span in arm_code_spans[len(instructions):] if " ARM " in span.kind)),
            (*defined, *thumb_data, *literal_data, *veneers, *arm_arithmetic, *arm_ownership,
             *(span for span in arm_code_spans[len(instructions):] if "Thumb" in span.kind)),
            arm_returning, arm_callbacks, (), (), "ARM",
        ))
    unwind_spans = [Span(start, start + length, "unwind span", label)
                    for start, (label, length) in unwind.items() if length]
    data = elf.sections[".data"]
    png_name_ends = {}
    png_next_objects = set()
    for symbol in symbols:
        if symbol.kind != "ELF object" or not data.address <= symbol.begin < symbol.end <= data.address + data.size:
            continue
        if symbol.detail == "Curl_ccalloc":
            png_next_objects.add(symbol.begin)
        if symbol.detail.startswith("png_") and len(symbol.detail) == 8 and symbol.end - symbol.begin == 5:
            pos = data.offset + symbol.begin - data.address
            if elf.data[pos:pos + 5] == symbol.detail[4:].encode("ascii") + b"\0":
                png_name_ends[symbol.end] = symbol.detail
                png_next_objects.add(symbol.begin)
    x86_ranges = []
    if abi == "x86":
        sizes = defaultdict(int)
        for symbol in elf.functions.values():
            sizes[symbol.address] = max(sizes[symbol.address], symbol.size)
        for raw, (status, file, _, _) in recovery["functions"].items():
            start = int(raw, 16)
            local = recovery["matched_local_functions"].get(raw)
            size = sizes[start] or (local[3] if local else unwind.get(start, (None, 0))[1])
            if size:
                x86_ranges.append(Span(start, start + size, "ledger " + status, f"0x{start:x} {file}"))

    counts = Counter()
    sections = Counter()
    path = output / f"{abi}-bytes.tsv"
    next_offset = 0
    with path.open("w", encoding="utf-8-sig", newline="") as stream:
        writer = csv.writer(stream, delimiter="\t", lineterminator="\n")
        writer.writerow(("file_begin", "file_end_exclusive", "bytes", "section", "elf_vaddr", "classification",
                         "evidence", "reference_count", "sample_reference_sources"))
        def write(start, end, section, vaddr, kind, details="", ref_count=0, samples=""):
            nonlocal next_offset
            if start != next_offset or not start < end <= len(elf.data):
                raise ValueError(
                    f"{abi} invalid partition at {start:#x}–{end:#x}, expected start {next_offset:#x}"
                )
            next_offset = end
            size = end - start
            counts[kind] += size
            sections[section] += size
            writer.writerow((f"0x{start:08x}", f"0x{end:08x}", size, section,
                             "" if vaddr is None else f"0x{vaddr:08x}", kind, details, ref_count, samples))

        for extent in file_extents(elf):
            name, offset = extent.kind, extent.begin
            section = elf.sections.get(name)
            vaddr = section.address if section and section.flags & 2 else None
            if name in METADATA:
                write(offset, extent.end, name, vaddr, "linker or format metadata", METADATA[name])
                continue
            if name not in SEMANTIC:
                kind = name
                if name in ("between sections", "file tail"):
                    empty = not any(elf.data[offset:extent.end])
                    kind = "zero bytes outside sections" if empty else "unassigned file bytes"
                write(offset, extent.end, name, vaddr, kind)
                continue

            code_layers = (reviewed_arm_fragments, instructions, extra_instructions, thumb_code, thumb_cleanups, thumb_local,
                           arm_ownership) if section.flags & 4 else ()
            for begin, end, rows in partition(vaddr, vaddr + section.size,
                (reviewed, rodata_padding, thumb_data, veneers, literal_data, arm_arithmetic, *code_layers, lifecycle, relocations, symbols, defined, cpp_relro, owners,
                 unwind_spans, x86_ranges)):
                start, stop = offset + begin - vaddr, offset + end - vaddr
                lo, hi = bisect_left(targets, begin), bisect_left(targets, end)
                refs = Counter()
                for target in targets[lo:hi]:
                    refs.update(references[target])
                tags = {kind for _, kind, _ in rows}
                primary = rows[0][1] if rows else ""
                if "x86 alignment" in tags:
                    kind = "x86 alignment"
                elif primary == "Ghidra instructions":
                    if tags.intersection(("ELF function", "Ghidra function range", "verified Thumb local control flow",
                                          "verified ARM local control flow")):
                        kind = "decoded instructions with function evidence"
                    elif "unwind span" in tags:
                        kind = "decoded instructions within unwind span"
                    else:
                        kind = "decoded instructions without function evidence"
                elif primary == "C++ RTTI descriptor" and "C++ RTTI flags and base count" in tags:
                    kind = "C++ RTTI flags and base count"
                elif (primary.startswith(("decoded ", "C++ "))
                      or primary in ("reviewed static table", "reviewed C string", "Thumb switch table", "PC-relative literal data",
                                     "Thumb veneer alignment NOP", "Thumb alignment NOP", "ELF object alignment")):
                    kind = primary
                elif primary in ("initializer slot", "relocation word", "ELF object", "Ghidra data"):
                    kind = f"{primary} with reference" if refs else primary
                elif name == ".text":
                    kind = "untyped executable bytes"
                else:
                    kind = "untyped referenced data" if refs else "untyped data"
                details = " | ".join(f"{tag}: {label}" for _, tag, label in rows if label)
                if (kind == "untyped executable bytes" and begin in arm_ends and end in arm_starts
                        and end % 4 == 0 and not refs and tags <= {"Ghidra function range"}
                        and elf.data[start:stop] in (b"\xc0\x46", b"\x00\xbf", b"\xaf\xf3\x00\x80",
                                                     b"\x00\xf0\x20\xe3")):
                    kind = "ARM function alignment"
                    details = f"ARM/Thumb NOP between a symbol end at 0x{begin:x} and a function entry at 0x{end:x}"
                elif (kind == "untyped executable bytes" and begin in arm_code_ends and end % 4 == 0
                      and (end in arm_starts or end in arm_literal_starts) and not refs
                      and elf.data[start:stop] in (b"\xc0\x46", b"\x00\xbf", b"\xaf\xf3\x00\x80")):
                    kind = "Thumb alignment NOP"
                    destination = "literal pool" if end in arm_literal_starts else "function entry"
                    details = f"Thumb NOP before 4-byte aligned {destination} at 0x{end:x}"
                elif (kind == "untyped executable bytes" and begin in odd_thumb_table_ends
                      and end == begin + 1 and end in arm_code_starts and not refs
                      and elf.data[start:stop] == b"\0"):
                    kind = "ELF object alignment"
                    details = (f"Zero byte after the Thumb switch table at {odd_thumb_table_ends[begin]:#x} "
                               f"before the halfword-aligned instruction at {end:#x}")
                elif kind == "untyped executable bytes" and begin in old_arm_call_branches and end == begin + 2:
                    owner, call, target, nonreturning = old_arm_call_branches[begin]
                    kind = ("decoded Thumb after non-returning validator" if nonreturning
                            else "decoded Thumb switch or call continuation")
                    details = f"{owner:#x} | Branch to {target:#x} after the call at {call:#x}"
                elif (kind == "untyped executable bytes" and begin in arm_ends and end in arm_starts
                      and end in arm_code_starts and end % 8 == 0 and not refs and end - begin == 4
                      and tags <= {"Ghidra function range"} and elf.data[start:stop] == bytes(4)):
                    kind = "ARM function alignment"
                    details = f"Zero word after a sized ELF function before the eight-byte aligned entry at {end:#x}"
                elif (abi == "armeabi" and kind == "untyped executable bytes" and begin in arm_literal_ends
                      and end in arm_starts and end in arm_code_starts and end % 8 == 0
                      and end - begin == 4 and not refs and not tags and elf.data[start:stop] == b"\xc0\x46" * 2):
                    kind = "Thumb alignment NOP"
                    details = f"Two Thumb NOPs between a literal pool and the aligned function entry at {end:#x}"
                elif (kind == "untyped executable bytes" and end in arm_starts and end in arm_code_starts
                      and begin in arm_code_ends and end % 4 == 0 and not refs
                      and tags <= {"Ghidra function range"} and elf.data[start:stop] == b"\0\0"
                      and (elf.data[start - 2:start] == b"\x70\x47" or elf.data[start - 1] == 0xbd
                           or (abi == "armeabi-v7a" and elf.data[start - 4:start - 2] == b"\xbd\xe8"
                               and elf.data[start - 1] & 0x80))):
                    kind = "ARM function alignment"
                    details = f"Zero halfword after a Thumb return before aligned function entry at 0x{end:x}"
                elif (kind == "untyped executable bytes" and begin in arm_code_ends and end in arm_code_starts
                      and end % 4 == 0 and not refs and tags <= {"Ghidra function range"}
                      and elf.data[start:stop] in (b"\xc0\x46", b"\x00\xbf")
                      and (elf.data[start - 2:start] == b"\x70\x47" or elf.data[start - 1] == 0xbd)):
                    kind = "Thumb alignment NOP"
                    details = f"Thumb NOP after a return and before 4-byte aligned code at 0x{end:x}"
                elif (kind == "untyped executable bytes" and begin in arm_branch_alignment
                      and end - begin == arm_branch_alignment[begin][0]
                      and (end - begin != 6 or (begin in arm_ends and end in arm_starts))
                      and not refs and tags <= {"ELF function", "Ghidra function range"}):
                    width, isa, source, target = arm_branch_alignment[begin]
                    kind = "Thumb alignment NOP" if isa == "Thumb" else "ARM function alignment"
                    destination = "next code" if isa == "Thumb" else "aligned literal pool"
                    details = f"{isa} NOP after unconditional branch at {source:#x} to {target:#x}; {destination} at {end:#x}"
                elif (name == ".data" and kind == "untyped data" and begin in png_name_ends
                      and end in png_next_objects and end == ((begin + 3) & ~3) and not any(elf.data[start:stop])):
                    kind = "PNG chunk name alignment"
                    details = f"Zero fill between {png_name_ends[begin]} and the next aligned ELF object at 0x{end:x}"
                elif (name == ".rodata" and not rows and not refs and begin in rodata_alignment_starts
                      and end in rodata_alignment_ends and not any(elf.data[start:stop])
                      and any(end == ((begin + alignment - 1) & -alignment) for alignment in (4, 8, 16, 32))):
                    kind = "ELF object alignment"
                    previous = rodata_alignment_starts[begin]
                    following = rodata_alignment_ends[end]
                    details = f"Zero fill after {previous} ending at 0x{begin:x} before {following} at 0x{end:x}"
                elif (name == ".rodata" and elf.machine == 40 and not rows and not refs
                      and begin in demangle_string_ends and end in demangle_string_starts
                      and end == ((begin + 3) & ~3) and not any(elf.data[start:stop])):
                    kind = "ELF object alignment"
                    details = f"Zero fill before 4-byte aligned demangler string at 0x{end:x}"
                elif (name in (".data", ".data.rel.ro", ".data.rel.ro.local") and not rows and not refs
                      and begin in object_ends and end in object_starts and not any(elf.data[start:stop])
                      and any(end == ((begin + alignment - 1) & -alignment)
                              for alignment in ((4, 8, 16, 32) if name == ".data" else (8, 16, 32)))):
                    kind = "ELF object alignment"
                    details = f"Zero fill between ELF object end at 0x{begin:x} and aligned object at 0x{end:x}"
                samples = " ".join(f"0x{source:08x}" for source, _ in refs.most_common(5))
                write(start, stop, name, begin, kind, details, refs.total(), samples)

    if next_offset != len(elf.data) or counts.total() != len(elf.data):
        raise ValueError(f"{abi} partition does not cover the exact ELF size")
    return {"sha256": digest, "file_bytes": len(elf.data), "bss_memory_bytes": elf.sections[".bss"].size,
            "classifications": dict(counts), "sections": dict(sections)}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--apk", type=Path, default=APK)
    parser.add_argument("--evidence", type=Path, default=WORK / "evidence")
    parser.add_argument("--output", type=Path, default=WORK)
    parser.add_argument("--abi", choices=ABIS, nargs="+", default=ABIS)
    parser.add_argument("--trace-svg", action="store_true", help="also trace x86 SVG switch targets using Capstone")
    parser.add_argument("--trace-arm", action="store_true", help="also trace Thumb switch and exception targets")
    parser.add_argument("--trace-format", action="store_true", help="also trace the x86 format switch targets")
    parser.add_argument("--trace-x86", action="store_true", help="trace reviewed x86 switches and exception targets")
    args = parser.parse_args()
    args.output.mkdir(parents=True, exist_ok=True)
    recovery = json.loads((REVERSE / "recovery.json").read_text(encoding="utf-8"))
    tables = json.loads((REVERSE / "elf-data-evidence.json").read_text(encoding="utf-8"))
    with ZipFile(args.apk) as archive:
        elves = {abi: Elf(archive.read(f"lib/{abi}/libbtr.so")) for abi in ABIS}
    lifecycle, states = audit_lifecycle(elves, recovery, args.output)
    x86_traces = [trace for trace, enabled in ((trace_svg_dispatch, args.trace_svg),
                 (trace_format_dispatch, args.trace_format), (trace_particle_dispatch, False),
                 (trace_demangle_dispatch, False), (trace_dwarf_dispatch, False), (trace_truetype_dispatch, False),
                 (trace_time_dispatch, False), (trace_money_dispatch, False), (trace_library_dispatch, False),
                 (trace_secondary_x86_dispatch, False))
                 if args.trace_x86 or enabled]
    rodata_by_abi = {}
    for abi, elf in elves.items():
        rodata = elf.sections[".rodata"]
        rodata_by_abi[abi] = elf.data[rodata.offset:rodata.offset + rodata.size]
    result = {abi: audit(abi, elves[abi], args.evidence, args.output, recovery, tables, lifecycle[abi],
                         args.trace_arm, x86_traces, args.trace_x86, rodata_by_abi)
              for abi in args.abi}
    report = json.dumps(result, indent=2) + "\n"
    (args.output / "summary.json").write_text(report, encoding="utf-8")
    (args.output / "lifecycle-summary.json").write_text(json.dumps(states, indent=2) + "\n", encoding="utf-8")
    print(report, end="")


if __name__ == "__main__":
    main()
