from pathlib import Path
import struct,sys
sys.path.insert(0,'reverse')
from verify_native_abis import NativeLibrary,BASE,DATA,RETURN
from unicorn import UC_HOOK_CODE
from unicorn.arm_const import *

entries=(
 (0x1d8b4c,0x1d8b94,0x1d8bdc,0x1d8828,0x1ba49c,0x1bb0c8,0x1cb1b4),
 (0x1d5c20,0x1d5c64,0x1d5ca8,0x1d58e4,0x1b7414,0x1b80f0,0x1c828c),
)
regs=(UC_ARM_REG_R0,UC_ARM_REG_R1,UC_ARM_REG_R2,UC_ARM_REG_R3)
for arch,abi in enumerate(('armeabi','armeabi-v7a')):
    img=Path(f'build/jadx-raw-files/lib/{abi}/libbtr.so').read_bytes()
    m=NativeLibrary(img).machine
    obj,vt,buffer,bvt,source,tie,sentry,sync,sp=(DATA+x for x in (0x500,0x800,0x900,0xa00,0xb00,0xc00,0xd00,0xe00,0x1d00))
    def r(n): return m.reg_read(regs[n])
    def read(p,n=4): return int.from_bytes(m.mem_read(p,n),'little')
    def put(p,*v): m.mem_write(p,struct.pack('<'+'I'*len(v),*(x&0xffffffff for x in v)))
    def ret(v=0):
        m.reg_write(UC_ARM_REG_R0,v&0xffffffff)
        m.reg_write(UC_ARM_REG_PC,m.reg_read(UC_ARM_REG_LR))
    def flush(*_):
        assert r(0)==tie
        events.append('flush')
        if tie_fails:put(ios+20,2)
        ret(tie)
    def pending(*_):
        events.append('pending')
        ret(is_pending)
    def synchronize(*_):
        assert r(0)==buffer
        events.append('sync')
        ret(-1 if sync_fails else 0)
    def clear(*_):
        assert r(0)==ios
        events.append('clear')
        put(ios+20,r(1)|(0 if has_buffer else 1))
        ret()
    def copy(*_):
        assert (r(0),r(1))==(source,buffer)
        events.append('copy')
        m.mem_write(r(2),bytes([0]))
        ret(copied)
    begin,finish,insert,flush_addr,pending_addr,clear_addr,copy_addr=entries[arch]
    put(bvt+24,sync|1)
    m.hook_add(UC_HOOK_CODE,synchronize,None,sync,sync)
    for address,f in ((flush_addr,flush),(pending_addr,pending),(clear_addr,clear),(copy_addr,copy)):
        m.hook_add(UC_HOOK_CODE,f,None,BASE+address,BASE+address)
    for mode,entry in (('begin',begin),('finish',finish),('insert',insert)):
        for seed in range(1024):
            events=[]
            ios=obj+(8 if seed&1 else -144)
            initial=seed%8 if seed%7==0 else 0
            unitbuf=bool(seed&4)
            has_tie=bool(seed&8)
            tie_fails=seed%5==0
            is_pending=seed%11==0
            sync_fails=seed%17==0
            has_source=seed%19!=0
            has_buffer=mode=='insert' or bool(seed&16)
            copied=(seed//13)%4
            # An active exception only affects cleanup, regardless of the ready byte.
            ready=seed&1
            marker=0xa5ca7100|ready
            put(sentry,marker,obj)
            put(vt,ios-obj,0,0,0)
            put(obj,vt+12)
            put(ios+12,0x2000 if unitbuf else 0,0,initial)
            put(ios+112,tie if has_tie else 0)
            put(ios+120,buffer if has_buffer else 0)
            put(buffer,bvt)
            if mode=='begin': args=(sentry,obj,0,0)
            elif mode=='finish': args=(sentry,0,0,0)
            else: args=(obj,source if has_source else 0,0,0)
            for reg,v in zip(regs+(UC_ARM_REG_SP,UC_ARM_REG_LR),args+(sp,RETURN)):m.reg_write(reg,v)
            m.emu_start((BASE+entry)|1,RETURN,count=2048)
            assert m.reg_read(UC_ARM_REG_PC)==RETURN,(abi,mode,seed)
            expected_state=initial
            expected=[]
            if mode!='finish':
                if has_tie and not initial:
                    expected.append('flush')
                    if tie_fails:expected_state=2
                ready=not expected_state
                if not ready:
                    expected.append('clear')
                    expected_state|=4|(0 if has_buffer else 1)
                if mode=='begin':assert read(sentry)==(marker&~255)|ready and read(sentry+4)==obj
                else:
                    if not has_source:
                        expected.append('clear')
                        expected_state|=1
                    elif ready:
                        expected.append('copy')
                        if not copied:
                            expected.append('clear')
                            expected_state|=4
                    assert r(0)==obj
            if mode!='begin' and unitbuf:
                expected.append('pending')
                if not is_pending and has_buffer:
                    expected.append('sync')
                    if sync_fails:
                        expected.append('clear')
                        expected_state|=1
            assert (read(ios+20),events)==(expected_state,expected),(abi,mode,seed,events,expected,read(ios+20),expected_state)
        print(abi,mode,hex(entry),'1024 cases')
