from pathlib import Path
import struct,sys
sys.path.insert(0,'reverse')
from verify_native_abis import NativeLibrary,BASE,DATA,RETURN
from unicorn import UC_HOOK_CODE
from unicorn.arm_const import *

abis=('armeabi','armeabi-v7a','x86')
images=[Path(f'build/jadx-raw-files/lib/{abi}/libbtr.so').read_bytes() for abi in abis]
rows=[
 ('窄字符 ignore 指定数量',0x1df6a0,0x1dc5e4,0x295c50,580,'LegacyNarrowInputStream& ignoreLegacyNarrowCount('),
 ('窄字符 ignore 指定数量和分隔符',0x1cc120,0x1c92b4,0x275000,774,'LegacyNarrowInputStream& ignoreLegacyNarrowUntil('),
 ('宽字符 ignore 指定数量',0x1df800,0x1dc73c,0x295ea0,596,'LegacyWideInputStream& ignoreLegacyWideCount('),
 ('宽字符 ignore 指定数量和分隔符',0x1ccb78,0x1c9cb0,0x276060,727,'LegacyWideInputStream& ignoreLegacyWideUntil('),
]
sources=[
 ((0x1e0d18,0x1bb0c8,0x1ef1d8),(0x1e2bd4,0x1bb564,0x1ef3a8)),
 ((0x1dde4c,0x1b80f0,0x64534),(0x1dfb9c,0x1b857c,0x648e8)),
]
MAX=0x7fffffff
EOF=0xffffffff
if __name__=='__main__':
 for abi_index,data in enumerate(images[:2]):
    machine=NativeLibrary(data)
    machine.bind_dynamic_symbols()
    m=machine.machine
    m.mem_map(DATA+0x2000,0x2000)
    obj,vt,buffer,bvt,src,sp,uf,ufc=(DATA+x for x in (0x500,0x800,0x900,0xa00,0xe00,0x3e00,0x2000,0x2004))
    def get(p):return struct.unpack('<I',m.mem_read(p,4))[0]
    def put(p,*vals):m.mem_write(p,struct.pack('<'+'I'*len(vals),*(x&EOF for x in vals)))
    def r(k):return m.reg_read((UC_ARM_REG_R0,UC_ARM_REG_R1,UC_ARM_REG_R2)[k])
    def ret(v=0):
        m.reg_write(UC_ARM_REG_R0,v&EOF)
        m.reg_write(UC_ARM_REG_PC,m.reg_read(UC_ARM_REG_LR))
    def unit(p):return int.from_bytes(m.mem_read(p,width),'little')
    def underflow(*_):
        assert r(0)==buffer
        p=get(buffer+8)
        if seeded and not seen:
            put(obj+4,seeded)
        seen.append('peek')
        if p==last:
            ret(EOF)
        else:
            if not unbuffered:put(buffer+12,min(last,p+span*width))
            ret(unit(p))
    def consume(*_):
        assert r(0)==buffer
        p=get(buffer+8)
        seen.append('consume')
        if p==last:
            ret(EOF)
        else:
            if p==get(buffer+12):put(buffer+12,p+width)
            put(buffer+8,p+width)
            ret(unit(p))
    def sentry(*_):
        assert (r(1),r(2),get(obj+4))==(obj,1,0)
        m.mem_write(r(0),bytes([not state]))
        if state:put(ios+20,state|4)
        ret()
    def clear(*_):
        assert r(0)==ios
        put(ios+20,r(1))
        ret()
    def find(*_):
        start,delim,n=(r(i) for i in range(3))
        if width==1:delim&=255
        ret(next((start+width*j for j in range(n) if unit(start+width*j)==delim),0))
    for a,cb in ((uf,underflow),(ufc,consume)):
        m.hook_add(UC_HOOK_CODE,cb,None,a,a)
    put(bvt+36,uf|1,ufc|1)
    for i,(label,a,v7,x86,n,_) in enumerate(rows):
        width=4 if i>=2 else 1
        wide=width==4
        entry=(a,v7)[abi_index]
        hooks=[]
        for address,hook in zip(sources[abi_index][wide],(sentry,clear,find)):
            hooks.append(m.hook_add(UC_HOOK_CODE,hook,None,BASE+address,BASE+address))
        for j in range(512):
            ios=obj+(8 if j&1 else -136)
            put(vt,ios-obj,0,0,0)
            put(obj,vt+12,12345)
            state=1 if j%13==6 else 0
            put(ios+16,0,state)
            put(ios+(124 if wide else 120),buffer)
            limit=MAX if j%13==7 else j%24-2
            seeded=MAX-(j&1) if limit==MAX and j&2 else 0
            delim=(j*13)%17 if i&1 and j%7 else EOF
            filtered=bool(i&1 and delim!=EOF)
            elements=[1+(k*3+j*11)%17 for k in range(j%41)]
            if elements and j&4 and filtered:elements[(j*5)%len(elements)]=delim
            encoded=b''.join(ch.to_bytes(width,'little') for ch in elements)
            if encoded:m.mem_write(src,encoded)
            last=src+len(elements)*width
            span=2+j%9
            unbuffered=bool(j%5==0)
            put(buffer,bvt,0,src,min(last,src+(0 if unbuffered or seeded else j%5)*width))
            seen=[]
            for reg,value in ( (UC_ARM_REG_R0,obj),(UC_ARM_REG_R1,limit),(UC_ARM_REG_R2,delim),
                               (UC_ARM_REG_SP,sp),(UC_ARM_REG_LR,RETURN)):
                m.reg_write(reg,value&EOF)
            try:m.emu_start((BASE+entry)|1,RETURN,count=5000)
            except BaseException:
                print(abis[abi_index],hex(entry),j,hex(m.reg_read(UC_ARM_REG_PC)),seen)
                raise
            assert m.reg_read(UC_ARM_REG_PC)==RETURN
            pos=0
            expected_state=state
            if state:expected_state|=4
            elif limit>0:
                if limit==1 and not filtered:
                    if elements:pos=1
                    else:expected_state|=2
                else:
                    target=len(elements) if limit==MAX else limit
                    while pos<len(elements) and pos<target and (not filtered or elements[pos]!=delim):pos+=1
                    if pos==len(elements):expected_state|=2
                    elif filtered and elements[pos]==delim:pos+=1
            expected_count=min(MAX,pos+seeded) if seeded and seen else pos
            assert r(0)==obj and (get(obj+4),get(buffer+8),get(ios+20))==(expected_count,src+pos*width,expected_state),(
                abis[abi_index],hex(entry),j,seen,get(obj+4),get(buffer+8)-src,get(ios+20),expected_count,pos*width,expected_state)
        for hook in hooks:m.hook_del(hook)
        print(abis[abi_index],hex(entry),'512 cases')

