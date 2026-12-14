"""Compare local hardware-address entry points with synthetic syscall results."""

import argparse
from pathlib import Path
from random import Random
import struct
import subprocess
import zipfile

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_LR, UC_ARM_REG_PC
from unicorn.x86_const import UC_X86_REG_EIP, UC_X86_REG_ESP

from verify_legacy_date import DateOriginal
from verify_native_abis import BASE, DATA


MAC = '_Z10MACAddressPcPKc'
GET = '_ZNK3sys10EngineBase13GetMacAddressEv'
STRING_CONSTRUCTOR = {'armeabi': 0x1df628, 'armeabi-v7a': 0x1dc568, 'x86': 0x295b70}
OUTPUT, NAME, STORED = DATA + 0x880, DATA + 0x900, DATA + 0x940


def cases():
    random = Random(0x176e90)
    for index in range(4096):
        descriptor = -1 if index % 7 == 0 else random.randrange(1 << 16)
        status = (-1, 1, 0, 0)[index % 4]
        family = (0, 1, 1, 1, 772, 65535)[index // 4 % 6]
        name = (b'eth0', b'en0', b'wlan0', b'lo', b'absent')[index % 5]
        address = random.randbytes(6)
        if index < 256:
            address = bytes([index]) * 6
        yield descriptor, status, family, name, address


def verify(abi, image, rows, recovered_read, recovered_engine):
    original = DateOriginal(image)
    machine = original.machine
    events = []
    running_engine = False

    def open_socket(*_):
        assert original.args(3) == (2, 2, 0)
        events.append('open')
        original.result(descriptor)

    def query(*_):
        socket, command, target = original.args(3)
        assert socket == descriptor & 0xffffffff and command == 0x8927
        assert original.text(target) == b'eth0'
        events.append('query')
        if status == 0:
            machine.mem_write(target + 16, struct.pack('<H', family) + address)
        original.result(status)

    def close_socket(*_):
        assert original.args(1) == (descriptor & 0xffffffff,)
        events.append('close')
        original.result(-1 if descriptor < 0 else 0)

    def format_byte(*_):
        target, pattern, value = original.args(3)
        assert original.text(pattern) == b'%02X' and value <= 255
        machine.mem_write(target, f'{value:02X}'.encode() + b'\0')
        original.result(2)

    def concatenate(*_):
        dest, source = original.args(2)
        machine.mem_write(dest + len(original.text(dest)), original.text(source) + b'\0')
        original.result(dest)

    def return_from_hook(result):
        original.result(result)
        if original.arm:
            machine.reg_write(UC_ARM_REG_PC, machine.reg_read(UC_ARM_REG_LR))
        else:
            stack = machine.reg_read(UC_X86_REG_ESP)
            machine.reg_write(UC_X86_REG_ESP, stack + 4)
            machine.reg_write(UC_X86_REG_EIP, original.read(stack, 1)[0])

    def mock_mac(*_):
        if running_engine:
            buffer, interface = original.args(2)
            assert original.text(interface) == b'en0'
            events.append('read')
            if success:
                machine.mem_write(buffer, encoded + b'\0')
            return_from_hook(int(success))

    def construct_string(*_):
        dest, text, _ = original.args(3)
        assert dest == OUTPUT and events == ['read']
        events.append('construct')
        machine.mem_write(STORED, original.text(text) + b'\0')
        original.write(dest, STORED)
        return_from_hook(dest)

    imports = {'socket': open_socket, 'ioctl': query, 'close': close_socket,
               'sprintf': format_byte, 'strcat': concatenate}
    addresses = {name: DATA + 0x700 + 16 * index for index, name in enumerate(imports)}
    for name, callback in imports.items():
        original.hook(addresses[name], callback)
    original.bind_imports(addresses)
    for target, callback in ((original.library.functions[MAC].address, mock_mac),
                             (STRING_CONSTRUCTOR[abi], construct_string)):
        machine.hook_add(UC_HOOK_CODE, callback, None, BASE + target, BASE + target)

    for index, (descriptor, status, family, name, address) in enumerate(rows):
        success = status == 0 and family == 1
        encoded = b':'.join(f'{value:02X}'.encode() for value in address)
        running_engine = False
        machine.mem_write(NAME, name + b'\0')
        machine.mem_write(OUTPUT, b'!' + b'?' * 18 + b'!')
        events.clear()
        result = original.call(MAC, OUTPUT + 1, NAME)
        out = bytes(machine.mem_read(OUTPUT, 20))
        expected = b'!' + (encoded + b'\0' if success else b'?' * 18) + b'!'
        assert out == expected and result == int(success), (abi, index, out, expected, result)
        assert events == ['open', 'query', 'close'], (abi, index, events)
        formatted = out[1:18] if success else out[1:19]
        assert recovered_read[index] == f'{result} '.encode() + formatted, (abi, index, formatted)

        running_engine = True
        events.clear()
        original.write(OUTPUT, 0)
        original.call(GET, OUTPUT, 0)
        assert events == ['read', 'construct'] and original.read(OUTPUT, 1) == (STORED,), (abi, index, events)
        assert recovered_engine[index] == original.text(STORED), (abi, index, recovered_engine[index])
    print(f'{abi}: {len(rows):,} MACAddress and {len(rows):,} EngineBase::GetMacAddress calls matched', flush=True)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('probe', type=Path)
    parser.add_argument('apk', type=Path)
    options = parser.parse_args()
    rows = list(cases())
    payload = b''.join(b' '.join((str(descriptor).encode(), str(status).encode(), str(family).encode(),
                                name, *(str(value).encode() for value in address))) + b'\n'
                       for descriptor, status, family, name, address in rows)
    read, engine = (subprocess.run([str(options.probe.resolve()), '--legacy-hardware-address-probe', mode],
                                   input=payload, check=True, capture_output=True).stdout.splitlines()
                    for mode in ('read', 'engine'))
    assert len(read) == len(engine) == len(rows)
    with zipfile.ZipFile(options.apk) as apk:
        for abi in ('x86', 'armeabi', 'armeabi-v7a'):
            verify(abi, apk.read(f'lib/{abi}/libbtr.so'), rows, read, engine)


if __name__ == '__main__':
    main()
