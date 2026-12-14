"""Exercise original ARM JNI string forwarders with synthetic Java handles."""

from unicorn.arm_const import UC_ARM_REG_PC

from verify_native_abis import BASE, DATA, RETURN
from verify_stringbuf_arm import TABLES
from verify_system_exception_arm import OriginalArm


ENTRIES = {
    'armeabi': ((0x167d4c, 0x167e30, 0x167f14, 0xab740), 0x235b1c,
                (0x1df628, 0x166c30, 0x1de4d4, 0x166ba8, 0x16741c, 0x1ee968, 0x1de974)),
    'armeabi-v7a': ((0x1663b0, 0x166494, 0x166578, 0xae958), 0x22cb1c,
                    (0x1dc568, 0x1652f4, 0x1db408, 0x165270, 0x165a2c, 0x640fc, 0x1db864)),
}


def verify(abi):
    native = OriginalArm(abi)
    methods, activity_slot, targets = ENTRIES[abi]
    activity_slot += BASE
    _, _, (_, empty_got, _) = TABLES[abi, 'char']
    empty = native.read(BASE + empty_got)[0] + 12
    output, utf, copy, acquire_code, release_code, table = (
        DATA + offset for offset in (0x400, 0x480, 0x500, 0x600, 0x604, 0x800))
    environments = (DATA + 0x410, DATA + 0x414, DATA + 0x418)
    for env in environments:
        native.write(env, table)
    native.write(table + 169 * 4, acquire_code | 1, release_code | 1)

    def read_text(pointer):
        return bytes(native.machine.mem_read(pointer, 48)).split(b'\0', 1)[0]

    def construct(*_):
        target, pointer, _ = native.args()
        native.write(target, pointer)
        events.append(('construct', read_text(pointer)))
        native.ret(target)

    def lookup(*_):
        receiver, name, signature = native.args()
        assert receiver == first and read_text(native.read(name)[0]) == method_name
        assert read_text(native.read(signature)[0]) == signature_text
        native.write(activity_slot, after_lookup)
        events.append('lookup')
        native.ret(method_id)

    def destroy(*_):
        events.append(('destroy', read_text(native.args()[0] + 12)))
        native.ret()

    def get_env(*_):
        index = len([event for event in events if event == 'env'])
        if index == 0:
            assert native.read(activity_slot)[0] == after_lookup
            native.write(activity_slot, after_environment)
        events.append('env')
        native.ret(environments[index])

    def call_object(*_):
        assert native.args() == (environments[0], after_environment, method_id)
        events.append('call')
        native.ret(java_string)

    def acquire(*_):
        assert native.args() == (environments[1], java_string, 0) and native.read(output)[0] == empty
        events.append('acquire')
        native.ret(utf if text is not None else 0)

    def length(*_):
        assert native.args()[0] == utf
        native.ret(len(read_text(utf)))

    def assign(*_):
        assert native.args() == (output, utf, len(read_text(utf)))
        assert native.read(output)[0] == empty
        native.machine.mem_write(copy, read_text(utf) + b'\0')
        native.write(output, copy)
        events.append('assign')
        native.ret(output)

    def release(*_):
        assert native.args() == (environments[2], java_string, utf) and native.read(output)[0] == copy
        events.append('release')
        native.ret()

    for address, operation in zip(targets, (construct, lookup, destroy, get_env, call_object, length, assign)):
        native.hook(BASE + address, operation)
    for address, operation in ((acquire_code, acquire), (release_code, release)):
        native.machine.mem_write(address, b'\x70\x47')
        native.hook(address, operation)

    signature_text = b'()Ljava/lang/String;'
    names = (b'GetCurrentLocaleLang', b'getUniqueIdJerkface', b'getUUID', b'getUUID')
    strings = (None, b'', b'local-only', b'a\xc0\x80b', b'a\0ignored', b'abcdef' * 6)
    for method, method_name in zip(methods, names):
        for i in range(4096):
            first = DATA + 0xe00 + i % 247 if i & 1 else 0
            after_lookup = DATA + 0xf00 if i & 2 else 0
            after_environment = DATA + 0xf04 if i & 4 else 0
            method_id = DATA + 0xf08 if i & 8 else 0
            java_string = DATA + 0xf0c if i & 16 else 0
            text = strings[i % len(strings)]
            if text is not None:
                native.machine.mem_write(utf, text + b'\0')
            native.write(activity_slot, first)
            native.write(output, 0xfedcba98)
            events = []
            assert native.call(BASE + method, output, first) == output
            assert native.get(UC_ARM_REG_PC) == RETURN
            expected = [('construct', method_name), ('construct', signature_text), 'lookup',
                        ('destroy', signature_text), ('destroy', method_name), 'env', 'call', 'env', 'acquire']
            if text is not None:
                expected.extend(('assign', 'env', 'release'))
                assert native.read(output)[0] == copy and read_text(copy) == text.split(b'\0', 1)[0]
            else:
                assert native.read(output)[0] == empty
            assert events == expected, (abi, i, events)
        print(f'{abi} {method_name.decode()} at 0x{method:x} matched 4096 synthetic JNI results.')


if __name__ == '__main__':
    for architecture in ENTRIES:
        verify(architecture)
