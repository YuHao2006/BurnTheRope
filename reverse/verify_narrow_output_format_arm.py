from pathlib import Path
import struct,sys
sys.path.insert(0,'reverse')
from verify_native_abis import NativeLibrary,BASE,DATA,RETURN
from unicorn import UC_HOOK_CODE
from unicorn.arm_const import *

entries=(
 ((0x1d8f04,0x1d8f54,0x1d8f64,0x1d8f74,0x1d8fa4,0x1d8fb0,0x1d8fbc),(0x1ba49c,0x1bb0c8,0x66a24,0x1cd0e4)),
 ((0x1d5fd0,0x1d6018,0x1d602c,0x1d6040,0x1d606c,0x1d607c,0x1d608c),(0x1b7414,0x1b80f0,0x6656c,0x1ca1ec)),
)
regs=(UC_ARM_REG_R0,UC_ARM_REG_R1,UC_ARM_REG_R2,UC_ARM_REG_R3)
for arch,abi in enumerate(('armeabi','armeabi-v7a')):
    lib=NativeLibrary(Path(f'build/jadx-raw-files/lib/{abi}/libbtr.so').read_bytes())
    lib.bind_dynamic_symbols()
    m=lib.machine
    obj,vt,buffer,bvt,facet,fvt,src,dest,sync,write,overflow,widen,sp=(
        DATA+x for x in (0x500,0x800,0x900,0xa00,0xb00,0xce0,0xd00,0xe00,0xf00,0xf10,0xf20,0xf30,0x1c00))
    def r(n):return m.reg_read(regs[n])
    def u(addr,size=4):return int.from_bytes(m.mem_read(addr,size),'little')
    def put(addr,*data):m.mem_write(addr,struct.pack('<'+'I'*len(data),*(x&0xffffffff for x in data)))
    def ret(value=0):
        m.reg_write(UC_ARM_REG_R0,value&0xffffffff)
        m.reg_write(UC_ARM_REG_PC,m.reg_read(UC_ARM_REG_LR))
    def pending(*_):
        calls.append(('pending',0))
        ret(unwinding)
    def clear(*_):
        assert r(0)==ios
        calls.append(('clear',r(1)))
        put(ios+20,r(1))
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
        m.mem_write(facet+28,bytes([1]))
        ret()
    def widen_byte(*_):
        assert (r(0),r(1))==(facet,32)
        calls.append(('widen',32))
        ret(widened)
    modes=('fill','add','clear','base','precision','width','format')
    put(bvt+24,sync|1)
    put(bvt+48,write|1,overflow|1)
    put(fvt+24,widen|1)
    for loc,cb in ((sync,synchronize),(write,write_units),(overflow,put_byte),(widen,widen_byte)):
        m.hook_add(UC_HOOK_CODE,cb,None,loc,loc)
    for loc,cb in zip(entries[arch][1],(pending,clear,put_byte,initialize)):
        m.hook_add(UC_HOOK_CODE,cb,None,BASE+loc,BASE+loc)
    for mode,entry in zip(modes,entries[arch][0]):
        for seed in range(1024):
            ios=obj+(8 if seed&1 else -144)
            initial=seed%8 if seed%7==0 else 0
            unitbuf=bool(seed&8)
            unwinding=seed%11==0
            sync_fails=seed%13==0
            overflow_fails=seed%17==0
            room=seed%9
            count=seed%12-2
            short=seed%19==0
            hot=bool(seed&32)
            ready=(seed%251+1) if seed&64 else 0
            fill=(seed*53)&255
            cached=(seed*19)&255
            widened=(255-seed)&255
            value=(0,8,10,16,1,0xffffffff,0x80000000,0x4a)[seed%8] if seed&128 else (seed*0x9e3779b9)&0xffffffff
            width=seed%18-2
            precision=seed*171
            flags=(0x2000 if unitbuf else 0)|(0x20,0x80,0x10,0x30)[(seed//2)%4] if mode=='format' else (seed*0x45d9f3b)&0xffffffff
            calls=[]
            put(vt,ios-obj,0,0,0)
            put(obj,vt+12)
            put(ios+4,precision,width,flags,0,initial)
            put(ios+112,0,(0xaba0<<16)|(ready<<8)|fill,buffer,facet)
            put(buffer,bvt,0,0,0,0,dest,dest+room)
            put(facet,fvt)
            m.mem_write(facet+28,bytes([hot]))
            m.mem_write(facet+61,bytes([cached]))
            m.mem_write(dest,bytes([0xaa])*20)
            args=(obj,src,count&0xffffffff,0) if mode=='format' else (obj,value,0,0)
            for reg,data in zip(regs+(UC_ARM_REG_SP,UC_ARM_REG_LR),args+(sp,RETURN)):m.reg_write(reg,data)
            m.emu_start((BASE+entry)|1,RETURN,count=4000)
            assert (m.reg_read(UC_ARM_REG_PC),r(0))==(RETURN,obj),(abi,mode,seed,calls)
            state=initial
            expected=[]
            padding_bytes=[]
            if mode=='fill':
                if not ready and not hot:expected.extend((('initialize',0),('widen',32)))
                fill=value&255
                ready=ready or 1
            elif mode=='add':flags|=value
            elif mode=='clear':flags&=~value
            elif mode=='base':flags=(flags&~0x4a)|{8:0x40,10:2,16:8}.get(value,0)
            elif mode=='precision':precision=value
            elif mode=='width':width=value
            else:
                def set_bad():
                    global state
                    state|=1
                    expected.append(('clear',state))
                def pad(n):
                    global fill,ready
                    if not ready:
                        if not hot:expected.extend((('initialize',0),('widen',32)))
                        fill=cached if hot else widened
                        ready=1
                    direct=min(n,room-len(padding_bytes))
                    padding_bytes.extend([fill]*direct)
                    for _ in range(n-direct):
                        expected.append(('overflow',fill))
                        if overflow_fails:
                            set_bad()
                            break
                if initial:
                    state|=4
                    expected.append(('clear',state))
                else:
                    padn=max(0,width-count)
                    left=flags&0xb0==0x20
                    if padn and not left:pad(padn)
                    if not state:
                        expected.append(('write',count))
                        if short:set_bad()
                    if padn and left and not state:pad(padn)
                    width=0
                if unitbuf:
                    expected.append(('pending',0))
                    if not unwinding:
                        expected.append(('sync',0))
                        if sync_fails:set_bad()
            observed=(calls,u(ios+20),u(ios+4),u(ios+8),u(ios+12),u(ios+116),u(buffer+20),bytes(m.mem_read(dest,20)))
            target=(expected,state,precision,width&0xffffffff,flags,(0xaba0<<16)|(ready<<8)|fill,dest+len(padding_bytes),
                bytes(padding_bytes+[0xaa]*(20-len(padding_bytes))))
            assert observed==target,(abi,mode,seed,observed,target)
        print(abi,mode,hex(entry),'1024 cases')

