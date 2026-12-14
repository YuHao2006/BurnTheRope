from pathlib import Path
import sys,struct
sys.path.insert(0,'reverse')
from verify_native_abis import NativeLibrary,BASE,DATA,RETURN
from compare_abis import Elf
from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_R0,UC_ARM_REG_SP,UC_ARM_REG_LR,UC_ARM_REG_PC

abis=('armeabi','armeabi-v7a','x86')
images=[Path(f'build/jadx-raw-files/lib/{abi}/libbtr.so').read_bytes() for abi in abis]
tables=[
 ((0x2339a0,0x23393c,0x232218),(0x233988,0x23396c,0x232228)),
 ((0x22a998,0x22a934,0x2291d8),(0x22a980,0x22a964,0x2291e8)),
 ((0x3328f0,0x33294c,0x330e58),(0x332908,0x33298c,0x330e68)),
]
entries=[
 [(0x1e0a7c,0x1ddbac,0x2982c0,63),(0x1e0aa8,0x1ddbd8,0x298300,15),
  (0x1e0af4,0x1ddc1c,0x298360,74),(0x1e0b28,0x1ddc50,0x2983b0,15)],
 [(0x1e0ab8,0x1ddbe4,0x298310,63),(0x1e0ae4,0x1ddc10,0x298350,15),
  (0x1e0b38,0x1ddc5c,0x2983c0,74),(0x1e0b6c,0x1ddc90,0x298410,15)],
]
if __name__=='__main__':
 for arch,(abi,data) in enumerate(zip(abis,images)):
    arm=arch<2
    sec=Elf(data).sections['.data.rel.ro']
    for width,(rtti,ap,ios) in enumerate(tables[arch]):
        x=sec.offset+ap-sec.address
        actual=struct.unpack_from('<3i2I2i3I',data,x-12)
        d,t,e,u=[row[arch]|arm for row in entries[width]]
        assert actual==(8,0,rtti,d,e,-8,-8,rtti,t,u),(abi,actual)
    if not arm:continue
    native=NativeLibrary(data)
    native.bind_dynamic_symbols()
    m=native.machine
    object_addr,vtable,sp=(DATA+x for x in (0x640,0x900,0x1e00))
    def word(p):return struct.unpack('<I',m.mem_read(p,4))[0]
    def pack(values):return struct.pack('<'+'I'*len(values),*(v&0xffffffff for v in values))
    def ret():m.reg_write(UC_ARM_REG_PC,m.reg_read(UC_ARM_REG_LR))
    def destroy(*_):
        assert m.reg_read(UC_ARM_REG_R0)==object_addr+8
        assert not events
        assert [word(object_addr+4*i) for i in range(3)]==[BASE+ap,0,BASE+ios]
        m.mem_write(object_addr+12,pack((word(object_addr+12)^0x7429,)))
        events.append('destroy')
        if fail:m.reg_write(UC_ARM_REG_PC,RETURN)
        else:ret()
    def release(*_):
        assert m.reg_read(UC_ARM_REG_R0)==object_addr and events==['destroy'] and not fail
        events.append('release')
        ret()
    for a,f in zip(((0x1bc85c,0x1bab5c),(0x1b989c,0x1b7ac0))[arch],(destroy,release)):
        m.hook_add(UC_HOOK_CODE,f,None,BASE+a,BASE+a)
    for width,table in enumerate(tables[arch]):
        _,ap,ios=table
        for mode,row in enumerate(entries[width]):
            entry=row[arch]
            for seed in range(512):
                words=[((seed*137+i)*0x81bafae9)&0xffffffff for i in range(50)]
                slot=(7,2,48,5)[seed&3]
                start=object_addr-5*4
                thunk=mode&1
                fail=seed%13==0
                if thunk:words[slot]=vtable+12
                m.mem_write(start,pack(words))
                m.mem_write(vtable,pack(((5-slot)*4,0,0,0)))
                events=[]
                m.reg_write(UC_ARM_REG_R0,start+4*slot if thunk else object_addr)
                m.reg_write(UC_ARM_REG_SP,sp)
                m.reg_write(UC_ARM_REG_LR,RETURN)
                try:m.emu_start((BASE+entry)|1,RETURN,count=500)
                except BaseException:
                    print(abi,hex(entry),seed,[hex(word(object_addr+4*i)) for i in range(4)],events)
                    raise
                assert m.reg_read(UC_ARM_REG_PC)==RETURN
                assert events==['destroy']+['release']*(mode>=2 and not fail)
                words[5:9]=[BASE+ap,0,BASE+ios,words[8]^0x7429]
                assert bytes(m.mem_read(start,200))==pack(words)
            print(abi,hex(entry),'512 cases')

