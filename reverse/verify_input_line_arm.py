from pathlib import Path
import struct,sys
sys.path.insert(0,'reverse')
from verify_native_abis import NativeLibrary,BASE,DATA,RETURN
from unicorn import UC_HOOK_CODE
from unicorn.arm_const import *

abis=('armeabi','armeabi-v7a','x86')
images=[Path(f'build/jadx-raw-files/lib/{abi}/libbtr.so').read_bytes() for abi in abis]
rows=[
 ('窄字符 getline 指定分隔符',0x1cbf58,0x1c90fc,0x274d30,708,'LegacyNarrowInputStream& readLegacyNarrowLine('),
 ('窄字符 getline 默认换行',0x1e0c4c,0x1ddd78,0x2985c0,119,'LegacyNarrowInputStream& readLegacyNarrowLineToNewline('),
 ('宽字符 getline 指定分隔符',0x1cc99c,0x1c9ae4,0x275d40,785,'LegacyWideInputStream& readLegacyWideLine('),
 ('宽字符 getline 默认换行',0x1e2b1c,0x1dfae0,0x29b2d0,93,'LegacyWideInputStream& readLegacyWideLineToNewline('),
]
helpers=[
 ((0x1e0d18,0x1bb0c8,0x1ef1d8,0x1ee728,0x1cd0e4,0x1dd450),
  (0x1e2bd4,0x1bb564,0x1ef3a8,0x1ef2f8,0,0x1dd450)),
 ((0x1dde4c,0x1b80f0,0x64534,0x63fe8,0x1ca1ec,0x1da37c),
  (0x1dfb9c,0x1b857c,0x648e8,0x64888,0,0x1da37c)),
]

if __name__=='__main__':
 for arch,(abi,data) in enumerate(zip(abis[:2],images)):
    n=NativeLibrary(data)
    n.bind_dynamic_symbols()
    m=n.machine
    m.mem_map(DATA+0x2000,0x2000)
    obj, vt, buffer, bvt, ctype, cvt, src, dest, sp=(DATA+x for x in (0x500,0x800,0x900,0xa00,0xb00,0xd80,0xe00,0x1500,0x3e00))
    under, consume, widen=DATA+0x2000,DATA+0x2010,DATA+0x2020
    regs=(UC_ARM_REG_R0,UC_ARM_REG_R1,UC_ARM_REG_R2,UC_ARM_REG_R3)
    def r(i):return m.reg_read(regs[i])
    def u(p):return struct.unpack('<I',m.mem_read(p,4))[0]
    def put(p,*args):m.mem_write(p,struct.pack('<'+'I'*len(args),*(v&0xffffffff for v in args)))
    def ret(v=0):
        m.reg_write(UC_ARM_REG_R0,v&0xffffffff)
        m.reg_write(UC_ARM_REG_PC,m.reg_read(UC_ARM_REG_LR))
    def stop():m.reg_write(UC_ARM_REG_PC,RETURN)
    def unit_at(p):return int.from_bytes(m.mem_read(p,width),'little')
    def put_units(p,units):m.mem_write(p,b''.join(x.to_bytes(width,'little') for x in units))
    def underflow(*_):
        assert r(0)==buffer
        p=u(buffer+8)
        if p==last:
            ret(0xffffffff)
        else:
            if not unbuffered:put(buffer+12,min(last,p+width*span))
            ret(unit_at(p))
    def read_byte(*_):
        assert r(0)==buffer
        p=u(buffer+8)
        if p==last:
            ret(0xffffffff)
        else:
            if p==u(buffer+12):put(buffer+12,p+width)
            put(buffer+8,p+width)
            ret(unit_at(p))
    def widen_char(*_):
        assert (r(0),r(1))==(ctype,10)
        events.append('widen')
        ret(chosen)
    def cache_widen(*_):
        assert r(0)==ctype
        events.append('cache')
        ret(0)
    def bad_cast(*_):
        events.append('bad_cast')
        stop()
    def sentry(*_):
        assert r(1)==obj and r(2)==1 and u(obj+4)==0
        m.mem_write(r(0),bytes([not state]))
        if state:put(ios+20,state|4)
        ret(0)
    def clear(*_):
        assert r(0)==ios
        put(ios+20,r(1))
        ret(0)
    def find(*_):
        start,ch,count=(r(i) for i in range(3))
        if width==1:ch&=255
        found=next((start+width*j for j in range(count) if unit_at(start+width*j)==ch),0)
        ret(found)
    def copy(*_):
        to,frm,count=(r(i) for i in range(3))
        m.mem_write(to,bytes(m.mem_read(frm,count*width)))
        ret(to)
    for address,fn in ((under,underflow),(consume,read_byte),(widen,widen_char)):
        m.hook_add(UC_HOOK_CODE,fn,None,address,address)
    shared_badcast=helpers[arch][0][-1]
    m.hook_add(UC_HOOK_CODE,bad_cast,None,BASE+shared_badcast,BASE+shared_badcast)
    put(bvt+36,under|1,consume|1)
    for group in range(2):
        width=1 if group==0 else 4
        wide=width==4
        sent,cl,fi,cp,cache,bc=helpers[arch][group]
        hooks=[]
        for address,fn in ((sent,sentry),(cl,clear),(fi,find),(cp,copy),(cache,cache_widen)):
            if address:hooks.append(m.hook_add(UC_HOOK_CODE,fn,None,BASE+address,BASE+address))
        put(cvt+(40 if wide else 24),widen|1)
        for default in (False,True):
            row=rows[group*2+default]
            entry=row[arch+1]
            for j in range(512):
                offset=8 if j&1 else -136
                ios=obj+offset
                put(vt,offset,0,0,0)
                put(obj,vt+12,0x55667788)
                state=1 if j%13==3 else 0
                capacity=j%39-2
                chosen=(0xe986 if wide else 0x91) if j&4 else 10
                delimiter=chosen if default else (j*17)&0x1f
                elements=[(1+(i*11+j*3)%31) for i in range(j%72)]
                if elements and j&2:elements[(j*13)%len(elements)]=delimiter
                start=src
                last=start+len(elements)*width
                span=2+j%12
                unbuffered=bool(j%5==0)
                put_units(start,elements)
                put_units(dest,[0xa5]*64)
                put(buffer,bvt,0,start,min(last,start+(0 if unbuffered else j%4)*width))
                put(ios+16,0,state)
                put(ios+(124 if wide else 120),buffer,0 if default and j%19==7 else ctype)
                put(ctype,cvt)
                hot=bool(j&8)
                m.mem_write(ctype+28,bytes([hot]))
                m.mem_write(ctype+39,bytes([chosen&255]))
                events=[]
                for reg,v in zip(regs+(UC_ARM_REG_SP,UC_ARM_REG_LR),(obj,dest,capacity,delimiter if not default else 0,sp,RETURN)):
                    m.reg_write(reg,v&0xffffffff)
                try:m.emu_start((BASE+entry)|1,RETURN,count=4000)
                except BaseException:
                    print(abi,hex(entry),j,events,hex(m.reg_read(UC_ARM_REG_PC)),[hex(r(i)) for i in range(4)])
                    raise
                assert m.reg_read(UC_ARM_REG_PC)==RETURN
                expected_events=[]
                if default:
                    if j%19==7:
                        assert events==['bad_cast'] and u(obj+4)==0x55667788,(abi,hex(entry),j,events,hex(u(obj+4)))
                        continue
                    if wide:expected_events=['widen']
                    elif not hot:expected_events=['cache','widen']
                result=[0xa5]*64
                length=0
                advance=0
                flags=state
                if state:
                    flags|=4
                else:
                    while length<max(capacity-1,0) and length<len(elements) and elements[length]!=delimiter:
                        result[length]=elements[length]
                        length+=1
                    advance=length
                    if length==len(elements):flags|=2
                    elif elements[length]==delimiter:advance+=1
                    else:flags|=4
                if not advance:flags|=4
                if capacity>0:result[length]=0
                observed=[unit_at(dest+k*width) for k in range(64)]
                assert (u(obj+4),u(ios+20),u(buffer+8),events,observed)==(advance,flags,src+advance*width,expected_events,result),(abi,hex(entry),j,u(obj+4),u(ios+20),u(buffer+8)-src,events,advance,flags)
                assert r(0)==obj
            print(abi,hex(entry),'512 cases')



