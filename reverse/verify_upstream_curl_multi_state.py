"""Run one multi_runsingle transition using the caller's native argument convention."""

import os
from pathlib import Path
import subprocess
import zipfile

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_LR
from unicorn.x86_const import UC_X86_REG_ESP

from verify_native_abis import BASE, DATA, RETURN
from verify_upstream_curl_proxy import CONN, ROOT, SESSION, CurlImage


MULTI, EASY, MESSAGE_LIST, SEND, RECV, PEND, FINISHED, NODE, HANDLER = (
    CONN + 0x800 + i * 0x100 for i in range(9))
ORIGINAL = {'x86': 0x238740, 'armeabi': 0x19e79c, 'armeabi-v7a': 0x19c008}


class Multi(CurlImage):
    def __init__(self, image, upstream, entry):
        super().__init__(image, upstream)
        self.machine.hook_add(UC_HOOK_CODE, self.enter, None, BASE + entry, BASE + entry)
        for name in ('curlx_tvnow', 'Curl_timeleft', 'Curl_pretransfer', 'Curl_connect',
                     'Curl_pgrsTime', 'Curl_pgrsUpdate', 'Curl_expire',
                     'Curl_done', 'Curl_posttransfer', 'Curl_disconnect',
                     'Curl_readwrite', 'Curl_is_connected', 'Curl_protocol_connect', 'Curl_protocol_connecting',
                     'Curl_protocol_doing', 'Curl_do_more', 'Curl_do', 'Curl_http_connect',
                     'Curl_failf', 'Curl_infof', 'Curl_retry_request',
                     'Curl_follow'):
            self.install(name, lambda *_, name=name: self.callback(name))
        for i, (name, symbol) in enumerate((('malloc', 'Curl_cmalloc'), ('free', 'Curl_cfree'))):
            addr = DATA + 0x740 + i * 16
            self.hook(addr, lambda *_, name=name: self.callback(name))
            self.bind_imports({name: addr})
            if symbol in self.library.objects:
                self.write(self.library.objects[symbol], addr)
        self.hook(DATA + 0x760, lambda *_: self.result(0))

    def enter(self, *_):
        # Let curl_multi_perform marshal the private arguments, then return from
        # the first transition directly to the emulator's normal stop address.
        self.entered += 1
        if self.arm:
            self.machine.reg_write(UC_ARM_REG_LR, RETURN)
        else:
            self.write(self.machine.reg_read(UC_X86_REG_ESP), RETURN)

    def callback(self, name):
        result = 0
        args = ()
        if name == 'curlx_tvnow':
            result, = self.args(1)
            self.write(result, 19, 250000)
        elif name == 'Curl_timeleft':
            session, now, connecting = self.args(3)
            args = session, self.read(now, 2), connecting & 255
            result = -1 if self.mode == 'timeout' else 1000
        elif name == 'Curl_connect':
            session, out, asynchronous, connected = self.args(4)
            args = session, out
            self.write(out, 0 if self.mode == 'error' else CONN)
            self.machine.mem_write(asynchronous, bytes([self.mode == 'async']))
            self.machine.mem_write(connected, bytes([self.mode == 'ready']))
            result = 7 if self.mode == 'error' else 0
        elif name == 'Curl_is_connected':
            conn, sock, out = self.args(3)
            args = conn, sock
            self.machine.mem_write(out, bytes([self.mode in ('ready', 'tunnel', 'do_more_error')]))
        elif name in ('Curl_readwrite', 'Curl_protocol_connect', 'Curl_protocol_connecting',
                      'Curl_protocol_doing', 'Curl_do', 'Curl_http_connect'):
            conn, out = self.args(2)
            args = (conn,)
            complete = self.mode in ('ready', 'redirect', 'more', 'location', 'retry', 'retry_error', 'follow_error')
            self.machine.mem_write(out, bytes([complete]))
            result = 56 if self.mode == 'error' else 0
            if name == 'Curl_do' and self.mode.startswith('reuse'):
                result = 55
        elif name == 'malloc':
            args = self.args(1)
            assert args == (12,)
            if self.mode != 'message_oom':
                result = self.next_node
                self.next_node += 16
                assert self.next_node <= CONN + 0x1c00
        elif name == 'free':
            args = self.args(1)
        elif name in ('Curl_infof', 'Curl_failf'):
            session, fmt = self.args(2)
            args = session, self.text(fmt)
        elif name == 'Curl_retry_request':
            conn, out = self.args(2)
            args = (conn,)
            self.write(out, HANDLER + 0x40 if self.mode in ('retry', 'reuse', 'reuse_follow_error') else 0)
            result = 27 if self.mode in ('retry_error', 'reuse_error') else 0
        else:
            nargs = {'Curl_done': 3, 'Curl_follow': 3, 'Curl_expire': 2, 'Curl_removeHandleFromPipeline': 2,
                     'Curl_pgrsTime': 2, 'Curl_disconnect': 2}.get(name, 1)
            args = self.args(nargs)
            if name == 'Curl_done':
                self.write(args[0], 0)
            elif name == 'Curl_pretransfer':
                result = 27 if self.mode == 'error' else 0
            elif name == 'Curl_pgrsUpdate':
                result = int(self.mode == 'cancel')
            elif name == 'Curl_follow':
                result = 3 if self.mode in ('reuse_follow_error', 'follow_error') else 0
            elif name == 'Curl_do_more':
                result = 56 if self.mode == 'do_more_error' else 0
        self.trace.append((name, args))
        self.result(result)

    def setup(self, state, mode, flags):
        self.next_node = CONN + 0x1800
        self.machine.mem_write(SESSION, bytes(0x9000))
        self.machine.mem_write(CONN, bytes(0x1c00))
        self.write(SESSION, HANDLER, 3, MULTI)
        self.write(SESSION + (34296 if self.arm else 34396), 0xc0dedbad)
        self.write(MULTI, 0xbab1e, EASY, EASY)
        self.write(MULTI + 64, 1, int(state < 15), MESSAGE_LIST)
        self.machine.mem_write(MULTI + 96, bytes([flags & 1]))
        self.write(EASY, MULTI + 4, MULTI + 4, SESSION, CONN if 2 <= state <= 15 else 0, state, 0)
        self.write(CONN, SESSION)
        self.write(CONN + 448, HANDLER)
        self.write(CONN + 516, SEND, RECV, PEND, FINISHED)
        for queue in (SEND, RECV, PEND, FINISHED, MESSAGE_LIST):
            self.write(queue + 8, DATA + 0x760)
        if state >= 6 and state < 15:
            queue = SEND if state <= 10 else RECV
            self.write(queue, NODE, NODE, DATA + 0x760, 1)
            self.write(NODE, SESSION)
        if flags & 2:
            self.machine.mem_write(CONN + 512, b'\x01\x01')
        if mode == 'broken':
            self.machine.mem_write(SESSION + (34049 if self.arm else 34141), b'\x01')
        if mode in ('redirect', 'follow_error'):
            self.write(SESSION + (164 if self.arm else 184), HANDLER + 0x40)
        if mode == 'location':
            self.write(SESSION + (160 if self.arm else 180), HANDLER + 0x40)
        if mode.startswith('reuse'):
            self.machine.mem_write(CONN + 405, b'\x01')
        if mode == 'more':
            self.machine.mem_write(CONN + 412, b'\x01')
        if mode == 'connect_only':
            self.machine.mem_write(SESSION + (597 if self.arm else 641), b'\x01')
        if mode == 'tunnel':
            self.machine.mem_write(CONN + 417, b'\x01')
        if mode == 'proxy_close':
            self.machine.mem_write(CONN + 426, b'\x01')
            self.write(SESSION + (188 if self.arm else 208), HANDLER + 0x40)
            self.machine.mem_write(HANDLER + 0x40, b'previous error\0')
            self.machine.mem_write(SESSION + (33876 if self.arm else 33968), b'\x01')
        if mode.startswith('wildcard'):
            self.machine.mem_write(SESSION + (792 if self.arm else 836), b'\x01')
            self.write(SESSION + (34120 if self.arm else 34220), PEND)
            self.write(SESSION + (34108 if self.arm else 34208), 6 if mode == 'wildcard_done' else 4)
        if mode == 'rewound':
            self.machine.mem_write(CONN + 425, b'\x01')
        if mode == 'queued':
            self.write(SEND, NODE + 16, NODE + 16, DATA + 0x760, 1)
            self.write(NODE + 16, SESSION + 0x1000)
        if mode == 'bad_handle':
            self.write(SESSION + (34296 if self.arm else 34396), 0)
        if mode in ('limit_send', 'limit_recv'):
            send = mode == 'limit_send'
            limit = (368 if send else 372) if self.arm else (396 if send else 404)
            speed = (892 if send else 888) if self.arm else (956 if send else 948)
            self.write(SESSION + limit, 500)
            self.write(SESSION + speed, 501)

    def step(self, mode):
        self.entered, self.trace, self.mode = 0, [], mode
        code = self.call('curl_multi_perform', MULTI, HANDLER + 0x80)
        assert self.entered == 1
        return (code, self.trace, self.read(EASY + 16, 5), self.read(MULTI + 68, 1),
                self.machine.mem_read(SESSION, 0x9000), self.machine.mem_read(CONN, 0x1c00))

    def run(self, state, mode, flags):
        self.setup(state, mode, flags)
        return self.step(mode)

    def count_lifecycle(self, pipeline):
        instructions = 0

        def count(*_):
            nonlocal instructions
            if self.entered:
                instructions += 1

        section = self.library.elf.sections['.text']
        begin = BASE + section.address
        hook = self.machine.hook_add(UC_HOOK_CODE, count, None, begin, begin + section.size - 1)
        try:
            self.setup(0, 'ready', pipeline)
            for _ in range(17):
                self.step('ready')
                if self.read(EASY + 16, 1) == (16,):
                    return instructions
            raise AssertionError('completion message missing')
        finally:
            self.machine.hook_del(hook)


def main():
    nm = Path(os.environ['ANDROID_NDK_ROOT']) / 'toolchains/llvm/prebuilt/windows-x86_64/bin/llvm-nm.exe'
    with zipfile.ZipFile(ROOT / 'Burn-the-Rope-1.2.24.apk') as apk:
        for abi, addr in ORIGINAL.items():
            path = ROOT / 'build' / f'btr-curl7217-{abi}' / 'libbtr_curl7217.so'
            symbols = subprocess.check_output([str(nm), str(path)], text=True).splitlines()
            rebuilt, = (int(line.split()[0], 16) for line in symbols if line.endswith(' t multi_runsingle'))
            old = Multi(apk.read(f'lib/{abi}/libbtr.so'), False, addr)
            new = Multi(path.read_bytes(), True, rebuilt)
            count = 0
            extra = {0: ('bad_handle',), 1: ('queued', 'tunnel'), 3: ('tunnel',),
                     4: ('proxy_close', 'tunnel'), 6: ('queued',),
                     7: ('connect_only', 'wildcard_skip', 'wildcard_done', 'reuse', 'reuse_error',
                         'reuse_follow_error', 'reuse_no_retry', 'more'),
                     8: ('more',), 9: ('do_more_error',), 12: ('retry', 'retry_error', 'location', 'follow_error'),
                     14: ('rewound', 'wildcard_skip', 'wildcard_done')}
            for state in range(17):
                for mode in ('idle', 'ready', 'cancel', 'timeout', 'error', 'async', 'broken',
                             'message_oom', 'limit_send', 'limit_recv', 'redirect', *extra.get(state, ())):
                    for flags in range(4):
                        case = state, mode, flags
                        try:
                            before, after = old.run(*case), new.run(*case)
                            for i, (a, b) in enumerate(zip(before, after)):
                                assert a == b, (i, (a, b) if i < 4 else [j for j in range(len(a)) if a[j] != b[j]][:12])
                        except Exception as exc:
                            raise RuntimeError((abi, case, old.trace, new.trace)) from exc
                        count += 1
            for pipeline in (0, 1):
                for image in (old, new):
                    image.setup(0, 'ready', pipeline)
                sequence = [1] + ([6] if pipeline else []) + [7, 10, 11, 12, 14, 16, 16]
                for expected in sequence:
                    a, b = old.step('ready'), new.step('ready')
                    assert a == b and a[2][0] == expected, (abi, expected, a[:4], b[:4])
                    assert old.read(MESSAGE_LIST + 12, 1) == (int(expected == 16),)
                    assert a[3] == (int(expected < 16),)
                message = old.read(MESSAGE_LIST, 1)[0]
                assert old.read(message, 1) == (EASY + 24,)
                assert old.read(EASY + 24, 3) == (1, SESSION, 0)
            print(f'{abi}: {count} single transitions and two complete handle lifecycles matched', flush=True)
            if abi == 'x86':
                for pipeline in (0, 1):
                    print(f'x86 lifecycle pipeline={pipeline}: {old.count_lifecycle(pipeline)} original, '
                          f'{new.count_lifecycle(pipeline)} rebuilt instructions', flush=True)


if __name__ == '__main__':
    main()
