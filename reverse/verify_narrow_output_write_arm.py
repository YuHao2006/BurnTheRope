from pathlib import Path
import struct,sys
sys.path.insert(0,'reverse')
from verify_native_abis import NativeLibrary,BASE,DATA,RETURN
from unicorn import UC_HOOK_CODE
from unicorn.arm_const import *

entries=[
 ((0x1d8828,0x1d8cd0,0x1d8dc4,0x1d8eb0,0x1d8ef0,0x1d8efc),(0x1ba49c,0x1bb0c8,0x66a24,0x1cd0e4)),
 ((0x1d58e4,0x1d5d98,0x1d5e8c,0x1d5f78,0x1d5fc4,0x1d5fcc),(0x1b7414,0x1b80f0,0x6656c,0x1ca1ec)),
]
regs=(UC_ARM_REG_R0,UC_ARM_REG_R1,UC_ARM_REG_R2,UC_ARM_REG_R3)
for arch,abi in enumerate(('armeabi','armeabi-v7a')):
    lib=NativeLibrary(Path(f'build/jadx-raw-files/lib/{abi}/libbtr.so').read_bytes())
    lib.bind_dynamic_symbols()
    m=lib.machine
    obj,vt,buffer,bvt,facet,fvt,src,dest,sync,write,overflow,widen,sp=(DATA+x for x in (
        0x500,0x800,0x900,0xa00,0xb00,0xce0,0xd00,0xe00,0xf00,0xf10,0xf20,0xf30,0x1c00))
    def r(n):return m.reg_read(regs[n])
    def u(p,n=4):return int.from_bytes(m.mem_read(p,n),'little')
    def put(p,*w):m.mem_write(p,struct.pack('<'+'I'*len(w),*(v&0xffffffff for v in w)))
    def ret(v=0):
        m.reg_write(UC_ARM_REG_R0,v&0xffffffff)
        m.reg_write(UC_ARM_REG_PC,m.reg_read(UC_ARM_REG_LR))
    def pending(*_):
        calls.append(('pending',0))
        ret(unwinding)
    def clear(*_):
        assert r(0)==ios
        calls.append(('clear',r(1)))
        put(ios+20,r(1)|(0 if has_buffer else 1))
        ret()
    def synchronize(*_):
        assert r(0)==buffer
        calls.append(('sync',0))
        ret(-1 if sync_fails else 0)
    def write_units(*_):
        assert (r(0),r(1),r(2))==(buffer,src,count&0xffffffff)
        calls.append(('write',count))
        ret(count-1 if short else count)
    def put_byte(*_):
        assert r(0)==buffer
        calls.append(('overflow',r(1)&255))
        ret(-1 if overflow_fails else 0)
    def initialize(*_):
        assert r(0)==facet
        calls.append(('initialize',0))
        m.mem_write(facet+28,b'\x01')
        ret()
    def widen_byte(*_):
        assert (r(0),r(1))==(facet,10)
        calls.append(('widen',10))
        ret(cold_value)
    modes=('flush','put','write','endl','ends','flush-manipulator')
    put(bvt+24,sync|1)
    put(bvt+48,write|1,overflow|1)
    put(fvt+24,widen|1)
    for loc,callback in [(sync,synchronize),(write,write_units),(overflow,put_byte),(widen,widen_byte)]:
        m.hook_add(UC_HOOK_CODE,callback,None,loc,loc)
    for loc,callback in zip(entries[arch][1],(pending,clear,put_byte,initialize)):
        m.hook_add(UC_HOOK_CODE,callback,None,BASE+loc,BASE+loc)
    for mode,entry in zip(modes,entries[arch][0]):
        for seed in range(1024):
            ios=obj+(8 if seed&1 else -144)
            initial=seed%8 if seed%7==0 else 0
            unitbuf=bool(seed&8)
            unwinding=seed%11==0
            sync_fails=seed%13==0
            overflow_fails=seed%17==0
            has_buffer=not (mode in ('flush','flush-manipulator') and seed&16)
            room=seed%3
            count=seed%9-2
            short=seed%19==0
            hot=bool(seed&32)
            cached_value=(seed*19)&255
            cold_value=(255-seed)&255
            ch=(seed*31)&255
            calls=[]
            put(vt,ios-obj,0,0,0)
            put(obj,vt+12)
            put(ios+8,0xa1d34efa,0x2000 if unitbuf else 0,0,initial)
            put(ios+112,0)
            put(ios+120,buffer if has_buffer else 0,facet)
            put(buffer,bvt,0,0,0,0,dest,dest+room)
            put(facet,fvt)
            m.mem_write(facet+28,bytes([hot]))
            m.mem_write(facet+39,bytes([cached_value]))
            m.mem_write(dest,b'\xaa'*4)
            if mode=='write':args=(obj,src,count&0xffffffff,0)
            elif mode=='put':args=(obj,ch,0,0)
            else:args=(obj,0,0,0)
            for reg,value in zip(regs+(UC_ARM_REG_SP,UC_ARM_REG_LR),args+(sp,RETURN)):m.reg_write(reg,value)
            m.emu_start((BASE+entry)|1,RETURN,count=3000)
            assert (m.reg_read(UC_ARM_REG_PC),r(0))==(RETURN,obj),(abi,mode,seed,calls)
            expected=[]
            state=initial
            direct=0
            if mode=='endl':
                if not hot:expected.extend([('initialize',0),('widen',10)])
                ch=cached_value if hot else cold_value
            elif mode=='ends':ch=0
            if mode not in ('flush','flush-manipulator'):
                if state:
                    state|=4
                    expected.append(('clear',state))
                elif mode=='write':
                    expected.append(('write',count))
                    if short:
                        state|=1
                        expected.append(('clear',state))
                elif room:direct=1
                else:
                    expected.append(('overflow',ch))
                    if overflow_fails:
                        state|=1
                        expected.append(('clear',state))
                if unitbuf:
                    expected.append(('pending',0))
                    if not unwinding:
                        expected.append(('sync',0))
                        if sync_fails:
                            state|=1
                            expected.append(('clear',state))
            if mode in ('flush','flush-manipulator','endl') and has_buffer:
                expected.append(('sync',0))
                if sync_fails:
                    state|=1
                    expected.append(('clear',state))
            assert (calls,u(ios+20),u(ios+8),u(buffer+20),u(dest,1))==(
                expected,state,0xa1d34efa,dest+direct,ch if direct else 0xaa),(abi,mode,seed,calls,expected)
        print(abi,mode,hex(entry),'1024 cases')
