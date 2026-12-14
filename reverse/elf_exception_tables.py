"""Read GCC exception call-site records from the original ELF files."""

import struct


def uleb(data, position):
    value = 0
    for shift in range(0, 35, 7):
        if position >= len(data):
            break
        byte = data[position]
        position += 1
        value |= (byte & 0x7f) << shift
        if byte < 0x80:
            return value, position
    raise ValueError("Truncated or oversized exception call-site value")


def gcc_call_sites(data, lsda, function_size, type_encoding, alignment, *, include_without_landing=False):
    if lsda + 3 > len(data) or data[lsda] != 0xff:
        return ()
    position = lsda + 2
    if data[lsda + 1] == type_encoding:
        _, position = uleb(data, position)
    elif data[lsda + 1] != 0xff:
        return ()
    if position >= len(data) or data[position] != 1:
        return ()
    length, begin = uleb(data, position + 1)
    if begin + length > len(data):
        raise ValueError("Exception call-site table exceeds its section")
    sites = data[begin:begin + length]
    position = 0
    previous_end = 0
    rows = []
    while position < len(sites):
        start, position = uleb(sites, position)
        size, position = uleb(sites, position)
        landing, position = uleb(sites, position)
        action, position = uleb(sites, position)
        if not previous_end <= start <= start + size <= function_size or landing >= function_size or landing % alignment:
            return ()
        previous_end = start + size
        if landing or include_without_landing:
            rows.append((start, start + size, landing, action))
    return rows


def x86_landing_pads(elf, unwind):
    header = elf.sections[".eh_frame_hdr"]
    frames = elf.sections[".eh_frame"]
    table = elf.sections[".gcc_except_table"]
    contents = memoryview(elf.data)[table.offset:table.offset + table.size]
    pairs = memoryview(elf.data)[header.offset + 12:header.offset + header.size]
    for start, pointer in struct.iter_unpack("<ii", pairs):
        entry = header.address + start
        if entry not in unwind:
            continue
        frame = header.address + pointer
        offset = frames.offset + frame - frames.address
        cie_delta, = struct.unpack_from("<I", elf.data, offset + 4)
        cie = offset + 4 - cie_delta
        if (cie_delta < 4 or cie < frames.offset or elf.data[cie + 8:cie + 14] != b"\x01zPLR\0"
                or elf.data[cie + 18] != 0x9b or elf.data[cie + 23:cie + 25] != b"\x1b\x1b"
                or elf.data[offset + 16] != 4):
            continue
        # zPLR has a four-byte PC-relative LSDA in the original FDE augmentation.
        delta, = struct.unpack_from("<i", elf.data, offset + 17)
        lsda = frame + 17 + delta
        if table.address <= lsda < table.address + table.size:
            for begin, end, target, action in gcc_call_sites(contents, lsda - table.address, unwind[entry][1], 0x9b, 1):
                yield entry, lsda, entry + begin, entry + end, entry + target, action
