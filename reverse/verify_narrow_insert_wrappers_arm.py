from pathlib import Path
import struct,sys
sys.path.insert(0,'reverse')
from verify_native_abis import NativeLibrary,BASE,DATA,RETURN
from unicorn import UC_HOOK_CODE
from unicorn.arm_const import *

entries=(
 ((0x1d928c,0x1d92a4,0x1d92bc,0x1d92d4,0x1d9304,0x1d9334),(0x1d8fbc,0x1ee968,0x1bb0c8)),
 ((0x1d631c,0x1d6334,0x1d634c,0x1d6364,0x1d6398,0x1d63cc),(0x1d608c,0x640fc,0x1b80f0)),
)
regs=(UC_ARM_REG_R0,UC_ARM_REG_R1,UC_ARM_REG_R2,UC_ARM_REG_R3)
for arch,abi in enumerate(('armeabi','armeabi-v7a')):
    native=NativeLibrary(Path(f'build/jadx-raw-files/lib/{abi}/libbtr.so').read_bytes())
    native.bind_dynamic_symbols()
    m=native.machine
    obj,vt,src,sp=(DATA+n for n in (0x500,0x800,0xb00,0x1c00))
    def r(i):return m.reg_read(regs[i])
    def u(p):return int.from_bytes(m.mem_read(p,4),'little')
    def put(p,*vals):m.mem_write(p,struct.pack('<'+'I'*len(vals),*(v&0xffffffff for v in vals)))
    def ret(v=0):
        m.reg_write(UC_ARM_REG_R0,v)
        m.reg_write(UC_ARM_REG_PC,m.reg_read(UC_ARM_REG_LR))
    def write(*_):
        assert r(0)==obj
        if cstring:
            assert r(1)==src and r(2)==length
        else:
            assert r(2)==1 and bytes(m.mem_read(r(1),1))==bytes([sample&255])
        observed.append('insert')
        # Downstream owns width and state transitions.
        put(ios+8,0)
        put(ios+20,model_state)
        ret(obj)
    def length_cb(*_):
        assert r(0)==src
        seen=bytes(m.mem_read(src,66))
        observed.append('strlen')
        ret(seen.index(0))
    def clear(*_):
        assert r(0)==ios and r(1)==(initial|1)
        observed.append('clear')
        put(ios+20,r(1))
        ret()
    for address,callback in zip(entries[arch][1],(write,length_cb,clear)):
        m.hook_add(UC_HOOK_CODE,callback,None,BASE+address,BASE+address)
    for form,entry in enumerate(entries[arch][0]):
        cstring=form>=3
        for seed in range(1024):
            ios=obj+(8 if seed&1 else -144)
            initial=seed%8 if seed%7==0 else 0
            model_state=(seed//19)&7
            width=(seed*0x9e3779b9)&0xffffffff
            sample=seed*0x85ebca6b&0xffffffff
            length=(seed//3)%65
            missing=cstring and seed%17==0
            observed=[]
            data=bytearray(((seed+j*17)|1)&255 for j in range(66))
            data[length]=0
            m.mem_write(src,bytes(data))
            put(vt,ios-obj,0,0,0)
            put(obj,vt+12)
            put(ios+4,seed,width,0x2000 if seed&2 else 0,0,initial)
            put(ios+120,0)
            argument=(0 if missing else src) if cstring else sample
            for reg,value in zip(regs+(UC_ARM_REG_SP,UC_ARM_REG_LR),(obj,argument,0,0,sp,RETURN)):
                m.reg_write(reg,value)
            m.emu_start((BASE+entry)|1,RETURN,count=2048)
            assert (m.reg_read(UC_ARM_REG_PC),r(0))==(RETURN,obj),(abi,hex(entry),seed)
            assert observed==(['clear'] if missing else ['strlen','insert'] if cstring else ['insert']),(
                abi,hex(entry),seed,observed)
            assert (u(ios+8),u(ios+20),u(ios+4))==(width if missing else 0,initial|1 if missing else model_state,seed)
        print(abi,hex(entry),'1024 cases')
