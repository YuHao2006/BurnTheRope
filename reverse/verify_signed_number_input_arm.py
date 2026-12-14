from pathlib import Path
import struct
import sys

sys.path.insert(0,'reverse')
from verify_native_abis import NativeLibrary,BASE,DATA,RETURN
from unicorn import UC_HOOK_CODE
from unicorn.arm_const import *

entries=(
    ((0x1e0e10,0x1e0f38,0x1e0d18,0x1bb0c8),(0x1e2cc0,0x1e2de8,0x1e2bd4,0x1bb564)),
    ((0x1ddf24,0x1de040,0x1dde4c,0x1b80f0),(0x1dfc84,0x1dfda0,0x1dfb9c,0x1b857c)),
)
edges=(-2147483648,2147483647,-32769,-32768,-32767,-1,0,1,32766,32767,32768)
regs=(UC_ARM_REG_R0,UC_ARM_REG_R1,UC_ARM_REG_R2,UC_ARM_REG_R3)

for index,abi in enumerate(('armeabi','armeabi-v7a')):
    lib=NativeLibrary(Path(f'build/jadx-raw-files/lib/{abi}/libbtr.so').read_bytes())
    machine=lib.machine
    obj,vt,buffer,facet,dispatch,dest,number,stack=(DATA+i for i in (0x500,0x800,0x900,0xa00,0xb00,0xc00,0xd00,0x1800))

    def put(addr,*items):
        machine.mem_write(addr,struct.pack('<'+'I'*len(items),*(v&0xffffffff for v in items)))

    def u32(addr):
        return int.from_bytes(machine.mem_read(addr,4),'little')

    def ret(result=0):
        machine.reg_write(UC_ARM_REG_R0,result&0xffffffff)
        machine.reg_write(UC_ARM_REG_PC,machine.reg_read(UC_ARM_REG_LR))

    def sentry(*_):
        out,stream,no_skip,_=(machine.reg_read(r) for r in regs)
        assert (stream,no_skip)==(obj,0)
        assert u32(obj+4)==count
        seen.append('sentry')
        machine.mem_write(out,bytes([not initial_state]))
        if initial_state:put(ios+20,initial_state|4)
        ret()

    def convert(*_):
        result,receiver,first,cached=(machine.reg_read(r) for r in regs)
        sp=machine.reg_read(UC_ARM_REG_SP)
        assert (receiver,first,cached)==(facet,buffer,0xffffffff)
        assert (u32(sp),u32(sp+4),u32(sp+8))==(0,0xffffffff,ios)
        assert u32(ios+8)==initial_width and u32(obj+4)==count
        state_out,value_out=u32(sp+12),u32(sp+16)
        assert u32(state_out)==0 and value_out!=dest and u32(dest)==poison
        put(state_out,facet_state)
        put(value_out,value)
        put(result,0,0xffffffff)
        seen.append('num_get')
        ret(result)

    def clear(*_):
        assert machine.reg_read(UC_ARM_REG_R0)==ios
        state=machine.reg_read(UC_ARM_REG_R1)
        assert u32(dest)==expected_dest
        assert state==expected_state
        put(ios+20,state)
        seen.append('clear')
        ret()

    put(facet,dispatch)
    put(dispatch+12,number|1)
    machine.hook_add(UC_HOOK_CODE,convert,None,number,number)
    for wide,(short_entry,int_entry,sentry_entry,clear_entry) in enumerate(entries[index]):
        hs=machine.hook_add(UC_HOOK_CODE,sentry,None,BASE+sentry_entry,BASE+sentry_entry)
        hc=machine.hook_add(UC_HOOK_CODE,clear,None,BASE+clear_entry,BASE+clear_entry)
        for small,entry in ((True,short_entry),(False,int_entry)):
            for seed in range(1024):
                offset=8 if seed&1 else -152
                ios=obj+offset
                initial_width=(seed*0x9e3779b9)&0xffffffff
                initial_state=seed%8 if seed%7==0 else 0
                facet_state=(seed//3)%8
                count=(0xde123456+seed)&0xffffffff
                value=edges[seed%len(edges)] if not seed&256 else (seed*0x9e3779b9&0xffffffff)-0x80000000
                poison=(seed*0x856bca6b)&0xffffffff
                clipped=min(max(value,-32768),32767) if small else value
                expected_dest=poison if initial_state else ((poison&0xffff0000)|(clipped&0xffff) if small else clipped&0xffffffff)
                expected_state=initial_state|4 if initial_state else facet_state|(4 if clipped!=value else 0)
                put(obj,vt+12,count)
                put(vt,offset,0,0,0)
                put(ios+8,initial_width,0,0,initial_state)
                put(ios+(124 if wide else 120),buffer)
                put(ios+(136 if wide else 132),facet)
                put(dest,poison)
                seen=[]
                for reg,data in zip(regs+(UC_ARM_REG_SP,UC_ARM_REG_LR),(obj,dest,0,0,stack,RETURN)):
                    machine.reg_write(reg,data)
                try:
                    machine.emu_start((BASE+entry)|1,RETURN,count=2048)
                except BaseException:
                    print(abi,hex(entry),seed,seen,hex(machine.reg_read(UC_ARM_REG_PC)),hex(machine.reg_read(UC_ARM_REG_LR)))
                    raise
                assert (machine.reg_read(UC_ARM_REG_PC),machine.reg_read(UC_ARM_REG_R0))==(RETURN,obj),(abi,hex(entry),seed)
                assert (u32(dest),u32(ios+20),u32(obj+4),u32(ios+8))==(expected_dest,expected_state,count,initial_width)
                expected_calls=['sentry'] if initial_state else ['sentry','num_get']+(['clear'] if expected_state else [])
                assert seen==expected_calls,(abi,hex(entry),seed,seen,expected_calls)
            print(abi,hex(entry),'1024 cases')
        machine.hook_del(hs)
        machine.hook_del(hc)

