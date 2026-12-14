from pathlib import Path
import struct,sys
sys.path.insert(0,'reverse')
from verify_native_abis import NativeLibrary,BASE,DATA,RETURN
from unicorn import UC_HOOK_CODE
from unicorn.arm_const import *

abis=('armeabi','armeabi-v7a','x86')
images=[Path(f'build/jadx-raw-files/lib/{abi}/libbtr.so').read_bytes() for abi in abis]
rows=[
 ('带缓冲的完整构造',0x1e0ba0,0x1ddcc4,0x298480,165,'void constructLegacyNarrowInputObject('),
 ('空缓冲的完整构造',0x1e0cb4,0x1ddde8,0x298690,165,'void constructLegacyNarrowInputObject('),
 ('带缓冲的基类构造',0x1e0b7c,0x1ddc9c,0x298430,71,'void initializeLegacyNarrowInputSubobject('),
 ('空缓冲的基类构造',0x1e0c90,0x1dddc0,0x298640,71,'void initializeLegacyNarrowInputSubobject('),
 ('安装基类虚表',0x1e0c04,0x1ddd2c,0x298530,29,'void setLegacyNarrowInputSubobject('),
 ('istream 操纵器分发',0x1e0c18,0x1ddd44,0x298550,20,'LegacyNarrowInputObject& applyLegacyNarrowInputManipulator('),
 ('basic_ios 操纵器分发',0x1e0c20,0x1ddd4c,0x298570,31,'LegacyNarrowInputObject& applyLegacyNarrowInputBaseManipulator('),
 ('ios_base 操纵器分发',0x1e0c34,0x1ddd60,0x298590,31,'LegacyNarrowInputObject& applyLegacyNarrowInputBaseManipulator('),
]
if __name__=='__main__':
 for arch,(abi,data) in enumerate(zip(abis[:2],images)):
    helpers=[
        (0x1bc664,0x1bb34c,0x1bc85c,0x1bab68,0x23393c,0x232218,0x1e0be8,0x1e0cfa),
        (0x1b9680,0x1b8360,0x1b989c,0x1b7ac8,0x22a934,0x2291d8,0x1ddd0e,0x1dde2e),
    ]
    ct,init,dt,unwind,ap,ios_table,landing1,landing2=helpers[arch]
    native=NativeLibrary(data)
    native.bind_dynamic_symbols()
    m=native.machine
    vtt,table,sp,stub,other=(DATA+x for x in (0x800,0x900,0x1e00,0xa00,0x950))
    def pack(values):return struct.pack('<'+'I'*len(values),*(v&0xffffffff for v in values))
    def read(p,n=1):return struct.unpack('<'+'I'*n,m.mem_read(p,4*n))
    def put(p,*args):m.mem_write(p,pack(args))
    def ret(value=0):
        m.reg_write(UC_ARM_REG_R0,value)
        m.reg_write(UC_ARM_REG_PC,m.reg_read(UC_ARM_REG_LR))
    def stop():m.reg_write(UC_ARM_REG_PC,RETURN)
    def hook_construct(*_):
        assert m.reg_read(UC_ARM_REG_R0)==ios
        assert read(ios+12)[0]==words[oi+3]
        events.append('C')
        if failure==1:stop()
        else:
            put(ios+12,0x413)
            ret()
    def hook_init(*_):
        assert m.reg_read(UC_ARM_REG_R0)==ios
        assert m.reg_read(UC_ARM_REG_R1)==(0 if mode in (1,3) else buf)
        assert read(obj,2)==((BASE+ap if mode<2 else table+12),0)
        assert read(ios)[0]==(BASE+ap+20 if mode<2 else subtable)
        events.append('I')
        put(ios+12,0x1002)
        if mode<2:
            assert read(ios+28*4)==(0,) and read(ios+29*4)==(words[oi+29]&0xffff0000,)
            assert read(ios+30*4,4)==(0,0,0,0)
        if failure==2:
            if mode<2:
                m.reg_write(UC_ARM_REG_R0,5)
                m.reg_write(UC_ARM_REG_PC,(BASE+(landing1 if mode==0 else landing2))|1)
            else:stop()
        else:ret()
    def hook_destroy(*_):
        assert events==['C','I'] and failure==2 and mode<2
        assert m.reg_read(UC_ARM_REG_R0)==ios and read(ios)[0]==BASE+ios_table
        events.append('D')
        put(ios+12,0x427)
        ret()
    def hook_unwind(*_):
        events.append('U')
        stop()
    def manipulate(*_):
        if mode==5:
            assert m.reg_read(UC_ARM_REG_R0)==obj
            put(obj+4,read(obj+4)[0]^7)
        else:
            assert m.reg_read(UC_ARM_REG_R0)==ios
            put(ios+12,read(ios+12)[0]^0x200)
        events.append('M')
        if failure==1:stop()
        else:ret(other)
    for addr,func in ((BASE+ct,hook_construct),(BASE+init,hook_init),(BASE+dt,hook_destroy),
                      (BASE+unwind,hook_unwind),(stub,manipulate)):
        m.hook_add(UC_HOOK_CODE,func,None,addr,addr)
    for mode,row in enumerate(rows):
        entry=row[arch+1]
        for seed in range(512):
            offset=2 if mode<2 else (5 if seed&1 else -36)
            ib=max(0,-offset)
            oi=ib+offset
            base=DATA+0x500
            obj,ios=base+ib*4,base+oi*4
            buf=(0x70002000+seed*4) if seed&2 else 0
            subtable=0x17101000+seed*4
            words=[((seed*13+j)*0x9e3779b9)&0xffffffff for j in range(42)]
            if mode>=5:words[ib]=table+12
            m.mem_write(base,pack(words))
            put(table,offset*4,0,0,0)
            put(vtt,table+12,subtable)
            events=[]
            failure=1 if seed%17==0 else 2 if seed%19==0 else 0
            a1=buf if mode==0 else vtt if mode in (2,3,4) else stub|1 if mode>=5 else 0
            for r,v in ((UC_ARM_REG_R0,obj),(UC_ARM_REG_R1,a1),(UC_ARM_REG_R2,buf),(UC_ARM_REG_SP,sp),(UC_ARM_REG_LR,RETURN)):
                m.reg_write(r,v)
            try:m.emu_start((BASE+entry)|1,RETURN,count=900)
            except BaseException:
                print(abi,mode,seed,events,hex(m.reg_read(UC_ARM_REG_PC)),read(obj,3))
                raise
            assert m.reg_read(UC_ARM_REG_PC)==RETURN
            if mode<2:
                expected=['C']
                if failure!=1:
                    expected+=['I']
                    words[ib:ib+3]=[BASE+ap,0,BASE+(ios_table if failure==2 else ap+20)]
                    words[oi+3]=0x427 if failure==2 else 0x1002
                    words[oi+28]=0
                    words[oi+29]&=0xffff0000
                    words[oi+30:oi+34]=[0]*4
                    if failure==2:expected+=['D','U']
            elif mode<5:
                expected=[] if mode==4 else ['I']
                words[ib:ib+2]=[table+12,0]
                words[oi]=subtable
                if mode!=4:words[oi+3]=0x1002
            else:
                expected=['M']
                if mode==5:words[ib+1]^=7
                else:words[oi+3]^=0x200
                if failure!=1:assert m.reg_read(UC_ARM_REG_R0)==(other if mode==5 else obj)
            assert events==expected and bytes(m.mem_read(base,len(words)*4))==pack(words),(abi,mode,seed,events,expected)
        print(abi,hex(entry),'512 cases')

