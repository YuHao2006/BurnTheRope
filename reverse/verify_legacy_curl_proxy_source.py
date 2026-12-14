"""Compare proxy option and environment precedence with a synthetic environment."""

from random import Random
from struct import pack
import subprocess
import sys
import zipfile

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_PC
from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EDX, UC_X86_REG_EIP

from verify_legacy_curl_create_prefix import CONNECTION, ENTRY, HOST, OWNER, PROXY, Original
from verify_legacy_curl_login import LoginOriginal, PROXY_COPY, PROXY_USER
from verify_legacy_date import BASE, DATA, RETURN


ENV = 0x35103000
NO_PROXY = {'x86': 0x23ffc0, 'armeabi': 0x1a4c84, 'armeabi-v7a': 0x1a22bc}
DIRECT = {'x86': 0x2431c5, 'armeabi': 0x1a7a48, 'armeabi-v7a': 0x1a4ec8}
SCHEMES = (b'HTTP', b'DICT', b'FILE', b'GOPHER')
LISTS = (b'', b'example', b'other.invalid', b'*')


class ProxyOriginal(LoginOriginal):
    def __init__(self, abi, image):
        super().__init__(abi, image)
        self.machine.mem_map(ENV, 0x1000)
        table = DATA + 0xb00
        self.machine.mem_write(table, pack('<257h', 0, *(ord(chr(c).lower()) if 65 <= c <= 90 else c for c in range(256))))
        self.write(table - 4, table)
        self.bind_imports({'_tolower_tab_': table - 4})
        for routine, callback in (
            ('curl_getenv', self.environment), ('Curl_strntoupper', self.uppercase),
        ):
            self.hook(BASE + self.library.functions[routine].address, callback)
        self.hook(BASE + NO_PROXY[abi], self.excluded)
        cutoff = BASE + DIRECT[abi]
        self.machine.hook_add(UC_HOOK_CODE, self.stop_direct, None, cutoff, cutoff)

    def stop_success(self, *_):
        pass

    def equal(self, *_):
        first, second = self.args(2)
        left, right = self.text(first).lower(), self.text(second).lower()
        if left == b'http_proxy' or right == b'http_proxy' or left.endswith(b'_proxy') or right.endswith(b'_proxy'):
            self.result(left == right)
        else:
            super().equal()

    def now(self, *_):
        super().now()
        self.write(OWNER + (0x2ec if self.arm else 0x318), PROXY_USER if self.local_exclusions else 0)
        self.machine.mem_write(OWNER + (0x226 if self.arm else 0x252), b'{')

    def environment(self, *_):
        address, = self.args(1)
        name = self.text(address)
        scheme = SCHEMES[self.selected]
        keys = (b'no_proxy', b'NO_PROXY', scheme.lower() + b'_proxy', scheme + b'_PROXY', b'all_proxy', b'ALL_PROXY')
        index = keys.index(name)
        self.proxy_events.extend((1, index))
        exists = bool(self.present & (1 << index))
        value = LISTS[self.first_exclusions if index == 0 else self.second_exclusions] if index < 2 else b'proxy.local'
        if not exists or not value:
            self.result(0)
            return
        token = ENV + index * 4
        # Tokens are observable addresses. The interpreter model owns the values by token.
        self.environment_values[token] = value
        self.result(token)

    def text(self, address):
        if ENV <= address < ENV + 24:
            return self.environment_values[address]
        return super().text(address)

    def uppercase(self, *_):
        dest, source, size = self.args(3)
        self.machine.mem_write(dest, (self.text(source).upper() + b'\0')[:size])
        self.result(0)

    def excluded(self, *_):
        if self.arm:
            host, list_address = self.args(2)
        else:
            host, list_address = (self.machine.reg_read(reg) for reg in (UC_X86_REG_EAX, UC_X86_REG_EDX))
        assert self.text(host) in (b'example', b'')
        self.result(self.text(list_address) in (b'example', b'*') if list_address and self.text(host) else
                    bool(list_address and self.text(list_address) == b'*'))

    def duplicate(self, *_):
        source, = self.args(1)
        assert source == PROXY and self.mode
        self.result(PROXY_COPY)

    def release(self, *_):
        address, = self.args(1)
        if address == PROXY_COPY or ENV <= address < ENV + 24:
            self.proxy_events.extend((2, address))
            self.result(0)
        else:
            super().release()

    def finish(self, proxy):
        fields = tuple(self.machine.mem_read(CONNECTION + offset, 1)[0] for offset in (0x196, 0x197, 0x199, 0x1a0))
        self.observed = (proxy, *fields)
        self.result(0)
        self.machine.reg_write(UC_ARM_REG_PC if self.arm else UC_X86_REG_EIP, RETURN)

    def stop_direct(self, *_):
        self.finish(0)

    def substr(self, *_):
        source, needle = self.args(2)
        if self.text(needle) == b'://':
            self.finish(source)
        else:
            super().substr()

    def observe(self, case):
        self.selected, self.mode, self.present, self.local_exclusions, self.first_exclusions, self.second_exclusions = case
        self.url = SCHEMES[self.selected].lower() + b'://example'
        # The host used for exclusion is empty for file URLs. Stage the same host at dispatch in each fixture.
        self.dispatch = True
        self.login_flags = self.netrc = self.scope = self.initial = self.redirected = 0
        self.allowed = self.redirects = 0xffffffff
        self.proxy_events = []
        self.environment_values = {}
        self.observed = None
        self.machine.mem_write(PROXY_USER, LISTS[self.local_exclusions] + b'\0')
        self.machine.mem_write(PROXY_COPY, b'p' if self.mode == 1 else b'\0')
        for index in range(6):
            self.machine.mem_write(ENV + 4 * index, b'p')
        flags = 1 | (8 if self.mode else 0) | (16 if self.mode == 1 else 0)
        status, *_ = Original.sample(self, (flags, 0, len(self.url), 0, 100, 0))
        assert status == 0 and self.observed is not None
        return (*self.observed, *self.proxy_events)

    def stop_after_dispatch(self, *_):
        super().stop_after_dispatch()
        self.machine.mem_write(HOST, b'example\0')


def run(executable):
    rng = Random(0x243157)
    samples = [(i & 3, i >> 2 & 3, i >> 4 & 63, rng.randrange(4), rng.randrange(4), rng.randrange(4))
               for i in range(4096) if i >> 2 & 3 != 3]
    with zipfile.ZipFile('Burn-the-Rope-1.2.24.apk') as apk:
        for abi in ENTRY:
            original = ProxyOriginal(abi, apk.read(f'lib/{abi}/libbtr.so'))
            handler_flags = [original.read(handler + 0x3c, 1)[0] for handler in original.handlers]
            rows = (f'{int(abi == "x86")} {scheme} {handler_flags[scheme]} {mode} {present} {local} {first} {second}'
                    for scheme, mode, present, local, first, second in samples)
            output = subprocess.check_output([executable], input='\n'.join(rows) + '\n', text=True).splitlines()
            for case, line in zip(samples, output, strict=True):
                expected = original.observe(case)
                recovered = tuple(map(int, line.split()))
                assert recovered == expected, (abi, case, expected, recovered)
            print(f'{abi}: {len(samples)} proxy-source cases matched.')


if __name__ == '__main__':
    run(sys.argv[1])
