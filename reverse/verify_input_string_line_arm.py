from pathlib import Path
import struct,sys
sys.path.insert(0,'reverse')
from verify_native_abis import NativeLibrary,BASE,DATA,RETURN
from unicorn import UC_HOOK_CODE
from unicorn.arm_const import *

abis=('armeabi','armeabi-v7a','x86')
images=[Path(f'build/jadx-raw-files/lib/{abi}/libbtr.so').read_bytes() for abi in abis]
rows=[
 ('窄字符 std::getline 写入字符串',0x1cc790,0x1c98c4,0x275a00,817,'LegacyNarrowInputStream& readLegacyNarrowStringLine('),
 ('宽字符 std::getline 写入字符串',0x1ccd40,0x1c9e68,0x276340,868,'LegacyWideInputStream& readLegacyWideStringLine('),
]
helpers=[
 ((0x1e0d18,0x1bb0c8,0x1ef1d8,0x1de510,0x1dee04,0x1dec6c,0x669f4,0x66a00),
  (0x1e2bd4,0x1bb564,0x1ef3a8,0x1dc13c,0x1dca7c,0x1dc8e4,0x66a0c,0x66a18)),
 ((0x1dde4c,0x1b80f0,0x64534,0x1db440,0x1dbd3c,0x1dbba8,0x6653c,0x66548),
  (0x1dfb9c,0x1b857c,0x648e8,0x1d904c,0x1d997c,0x1d97ec,0x66554,0x66560)),
]

if __name__=='__main__':
 for arch,(abi,data) in enumerate(zip(abis[:2],images)):
    n=NativeLibrary(data)
    n.bind_dynamic_symbols()
    m=n.machine
    m.mem_map(DATA+0x2000,0x2000)
    obj,vt,buffer,bvt,src,slot,head,under,consume,sp=(DATA+x for x in (0x500,0x800,0x900,0xa00,0xc00,0xf80,0x1000,0x2000,0x2010,0x3e00))
    dest=head+12
    regs=(UC_ARM_REG_R0,UC_ARM_REG_R1,UC_ARM_REG_R2,UC_ARM_REG_R3)
    def r(i):return m.reg_read(regs[i])
    def u(p):return struct.unpack('<I',m.mem_read(p,4))[0]
    def put(p,*args):m.mem_write(p,struct.pack('<'+'I'*len(args),*(v&0xffffffff for v in args)))
    def ret(v=0):
        m.reg_write(UC_ARM_REG_R0,v&0xffffffff)
        m.reg_write(UC_ARM_REG_PC,m.reg_read(UC_ARM_REG_LR))
    def unit_at(p):return int.from_bytes(m.mem_read(p,width),'little')
    def put_units(p,units):m.mem_write(p,b''.join(x.to_bytes(width,'little') for x in units))
    def underflow(*_):
        assert r(0)==buffer
        p=u(buffer+8)
        if p==last:ret(0xffffffff)
        else:
            if not unbuffered:put(buffer+12,min(last,p+width*span))
            ret(unit_at(p))
    def read_byte(*_):
        assert r(0)==buffer
        p=u(buffer+8)
        if p==last:ret(0xffffffff)
        else:
            if p==u(buffer+12):put(buffer+12,p+width)
            put(buffer+8,p+width)
            ret(unit_at(p))
    def sentry(*_):
        assert (r(1),r(2),u(obj+4))==(obj,1,0x55667788)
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
    def mutate(*_):
        assert (r(0),r(1),r(2),r(3))==(slot,0,initial,0)
        put(head,0,capacity,0)
        put_units(dest,[0])
        ret()
    def reserve(*_):
        assert r(0)==slot and u(head+4)<r(1)
        put(head+4,192)
        ret()
    def append(*_):
        assert r(0)==slot
        length=u(head)
        start,count=r(1),r(2)
        if length+count>u(head+4):put(head+4,192)
        m.mem_write(dest+length*width,bytes(m.mem_read(start,count*width)))
        put(head,length+count)
        put_units(dest+(length+count)*width,[0])
        ret(slot)
    for address,fn in ((under,underflow),(consume,read_byte)):
        m.hook_add(UC_HOOK_CODE,fn,None,address,address)
    put(bvt+36,under|1,consume|1)
    for group,row in enumerate(rows):
        width=1 if group==0 else 4
        sent,cl,fi,mu,ap,rs,bu,bc=helpers[arch][group]
        hooks=[m.hook_add(UC_HOOK_CODE,fn,None,BASE+address,BASE+address)
               for address,fn in ((sent,sentry),(cl,clear),(fi,find),(mu,mutate),(ap,append),(rs,reserve),(bu,underflow),(bc,read_byte))]
        entry=row[arch+1]
        for j in range(1024):
            offset=8 if j&1 else -136
            ios=obj+offset
            put(vt,offset,0,0,0)
            put(obj,vt+12,0x55667788)
            state=1 if j%13==3 else 0
            delimiter=(j*17)&(0xff if width==1 else 0xffff)
            elements=[(i*11+j*3)%31 for i in range(j%129)]
            if elements and j&2:elements[(j*13)%len(elements)]=delimiter
            last=src+len(elements)*width
            span=2+j%12
            unbuffered=bool(j%5==0)
            initial=j%17
            capacity=192 if j&4 else initial
            poison=[0xa5]*initial
            put_units(src,elements)
            put(head,initial,capacity,0)
            put(slot,dest)
            put_units(dest,poison+[0])
            put(buffer,bvt,0,src,min(last,src+(0 if unbuffered else j%4)*width))
            put(ios+16,0,state)
            put(ios+(124 if width==4 else 120),buffer)
            for reg,v in zip(regs+(UC_ARM_REG_SP,UC_ARM_REG_LR),(obj,slot,delimiter,0,sp,RETURN)):
                m.reg_write(reg,v&0xffffffff)
            try:m.emu_start((BASE+entry)|1,RETURN,count=24000)
            except BaseException:
                print(abi,hex(entry),j,hex(m.reg_read(UC_ARM_REG_PC)),[hex(r(i)) for i in range(4)])
                raise
            assert m.reg_read(UC_ARM_REG_PC)==RETURN,(abi,hex(entry),j,hex(m.reg_read(UC_ARM_REG_PC)),hex(m.reg_read(UC_ARM_REG_LR)),hex(u(buffer+8)-src),hex(u(buffer+12)-src))
            if state:
                expected,advance,flags=poison,0,state|4
            elif delimiter in elements:
                length=elements.index(delimiter)
                expected,advance,flags=elements[:length],length+1,0
            else:
                expected,advance,flags=elements,len(elements),2|(4 if not elements else 0)
            observed=[unit_at(dest+k*width) for k in range(u(head)+1)]
            assert (r(0),u(obj+4),u(ios+20),u(buffer+8),observed)==(obj,0x55667788,flags,src+advance*width,expected+[0]),(abi,hex(entry),j,hex(r(0)),u(ios+20),u(buffer+8)-src,observed,advance,flags,expected)
        for hook in hooks:m.hook_del(hook)
        print(abi,hex(entry),'1024 cases')


