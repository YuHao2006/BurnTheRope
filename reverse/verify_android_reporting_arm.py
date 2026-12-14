"""Run the original launch, connectivity and reporting JNI wrappers with local callbacks."""

from unicorn.arm_const import UC_ARM_REG_PC, UC_ARM_REG_R3, UC_ARM_REG_SP

from verify_android_activity_strings_arm import ENTRIES
from verify_native_abis import BASE, DATA, RETURN
from verify_system_exception_arm import OriginalArm


WRAPPERS = {
    'armeabi': (0x1690b4, 0x16913c, 0xaa6bc, 0x16743c),
    'armeabi-v7a': (0x167784, 0x167814, 0xad8a8, 0x165a50),
}

REPORT = {
    'armeabi': (0x16a2d0, 0x166ee4, 0x166c6c, 0x16a2ac, 0x1de4cc),
    'armeabi-v7a': (0x168a84, 0x1655ac, 0x165338, 0x168a60, 0x1db404),
}


def c_string(native, address):
    return bytes(native.machine.mem_read(address, 48)).split(b'\0', 1)[0]


def verify_activity(abi):
    native = OriginalArm(abi)
    _, activity_slot, (construct, lookup, destroy, environment, *_) = ENTRIES[abi]
    launch, connectivity, call_void, call_bool = WRAPPERS[abi]
    activity_slot += BASE
    env = DATA + 0x500

    def construct_string(*_):
        target, text, _ = native.args()
        native.write(target, text)
        native.ret(target)

    def lookup_method(*_):
        target, name, signature = native.args()
        assert target == receiver
        assert c_string(native, native.read(name)[0]) == method_name
        assert c_string(native, native.read(signature)[0]) == method_signature
        native.write(activity_slot, after_lookup)
        events.append('lookup')
        native.ret(method)

    def get_environment(*_):
        assert native.read(activity_slot) == (after_lookup,)
        native.write(activity_slot, after_env)
        events.append('env')
        native.ret(env)

    def call_java(*_):
        assert native.args() == (env, after_env, method)
        events.append('invoke')
        native.ret(result)

    for address, hook in ((construct, construct_string), (lookup, lookup_method),
                          (destroy, lambda *_: native.ret()), (environment, get_environment),
                          (call_void, call_java), (call_bool, call_java)):
        native.hook(BASE + address, hook)
    for entry, method_name, method_signature in (
            (launch, b'logEventGameLaunch', b'()V'),
            (connectivity, b'checkInternetConnection', b'()Z')):
        for i in range(4096):
            receiver = DATA + 0x504 if i & 1 else 0
            after_lookup = DATA + 0x508 if i & 2 else 0
            after_env = DATA + 0x50c if i & 4 else 0
            method = DATA + 0x510 if i & 8 else 0
            result = i % 256
            events = []
            native.write(activity_slot, receiver)
            returned = native.call(BASE + entry)
            assert native.get(UC_ARM_REG_PC) == RETURN and events == ['lookup', 'env', 'invoke']
            if entry == connectivity:
                assert returned == (result == 1)
        print(f'{abi} {method_name.decode()}: 4096 local JNI calls')


def verify_report(abi):
    native = OriginalArm(abi)
    entry, lookup_class, lookup_method, call_void, release = REPORT[abi]
    _, _, (construct, _, _, environment, *_) = ENTRIES[abi]
    inputs, table, string_stub = (DATA + offset for offset in (0x400, 0x500, 0x800))
    environments = [DATA + 0xa00 + i * 4 for i in range(3)]
    for env in environments:
        native.write(env, table)
    native.write(table + 167 * 4, string_stub | 1)
    native.machine.mem_write(string_stub, b'\x70\x47')

    def construct_string(*_):
        target, text, _ = native.args()
        value = c_string(native, text)
        header = DATA + 0xb00 + 64 * len(created)
        native.write(header, len(value), len(value), 0)
        native.machine.mem_write(header + 12, value + b'\0')
        native.write(target, header + 12)
        created.append(header)
        native.ret(target)

    def find_class(*_):
        target, _, _ = native.args()
        assert c_string(native, native.read(target)[0]) == b'com/bigbluebubble/ads/BBBReporter'
        events.append('class')
        native.ret(class_handle)

    def get_env(*_):
        index = events.count('env')
        events.append('env')
        native.ret(environments[index])

    def new_string(*_):
        env, text, _ = native.args()
        index = new_handles.index(None)
        assert env == environments[index] and c_string(native, text) == arguments[index].split(b'\0', 1)[0]
        events.append('string')
        handle = 0 if failure == index else DATA + 0xd00 + index * 4
        new_handles[index] = handle
        native.ret(handle)

    def static_method(*_):
        receiver, name, signature = native.args()
        assert receiver == class_handle
        assert c_string(native, native.read(name)[0]) == b'createSuperReport'
        assert c_string(native, native.read(signature)[0]) == b'(Ljava/lang/String;Ljava/lang/String;)V'
        events.append('method')
        native.ret(method)

    def invoke(*_):
        assert native.args() == (environments[2], class_handle, method)
        assert (native.get(UC_ARM_REG_R3), *native.read(native.get(UC_ARM_REG_SP))) == tuple(new_handles)
        events.append('invoke')
        native.ret()

    def release_string(*_):
        header, _, _ = native.args()
        assert header in created and header not in released and native.read(header + 8) == (0xffffffff,)
        released.append(header)
        native.ret()

    def compare_exchange(*_):
        old, updated, address = native.args()
        assert native.read(address) == (old,)
        native.write(address, updated)
        native.ret(0)

    if abi == 'armeabi':
        native.machine.mem_map(0xffff0000, 0x10000)
        native.write(0xffff0fc0, 0xe12fff1e)
        native.hook(0xffff0fc0, compare_exchange)
    for address, hook in ((construct, construct_string), (lookup_class, find_class), (environment, get_env),
                          (lookup_method, static_method), (call_void, invoke), (release, release_string)):
        native.hook(BASE + address, hook)
    native.hook(string_stub, new_string)

    variants = (b'', b'start', b'x\0trailing', b'str\xc3\xa9')
    for i in range(4096):
        arguments = variants[i % len(variants)], variants[i // 4 % len(variants)]
        failure = i // 16 % 3
        class_handle = DATA + 0xd08 if i & 0x40 else 0
        method = DATA + 0xd0c if i & 0x80 else 0
        for j, value in enumerate(arguments):
            address = inputs + 0x20 + j * 0x40
            native.machine.mem_write(address, value + b'\0')
            native.write(inputs + j * 4, address)
        events, created, released, new_handles = [], [], [], [None, None]
        native.call(BASE + entry, inputs, inputs + 4, instruction_limit=2000)
        assert native.get(UC_ARM_REG_PC) == RETURN
        expected = ['class', 'env', 'string']
        if failure:
            expected.extend(('env', 'string'))
        if failure == 2:
            expected.extend(('method', 'env', 'invoke'))
        assert events == expected
        assert released == created[:1] + created[:0:-1]
    print(f'{abi} createReport: 4096 local JNI calls')


if __name__ == '__main__':
    for architecture in WRAPPERS:
        verify_activity(architecture)
        verify_report(architecture)
