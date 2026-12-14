from pathlib import Path
import struct,sys
sys.path.insert(0,'reverse')
from verify_native_abis import NativeLibrary,BASE,DATA,RETURN
from unicorn import UC_HOOK_CODE
from unicorn.arm_const import *

entries=(
 ((0x1e0d18,0x1bb0c8,0x66a8c,0x1cb1b4,0x1e1030,0x1e1104,0x1e11d8),
  (0x1e2bd4,0x1bb564,0x66aa4,0,0x1e2ee0,0x1e2fb4,0x1e3088)),
 ((0x1dde4c,0x1b80f0,0x665ec,0x1c828c,0x1de124,0x1de1e4,0x1de2b4),
  (0x1dfb9c,0x1b857c,0x66604,0,0x1dfe84,0x1dff44,0x1e0018)),
)
regs=(UC_ARM_REG_R0,UC_ARM_REG_R1,UC_ARM_REG_R2,UC_ARM_REG_R3)
eof=0xffffffff

for arch,abi in enumerate(('armeabi','armeabi-v7a')):
    lib=NativeLibrary(Path(f'build/jadx-raw-files/lib/{abi}/libbtr.so').read_bytes())
    lib.bind_dynamic_symbols()
    m=lib.machine
    obj,vt,buf,bvt,target,tvt,src,out,dest,under,consume,write,overflow,sp=(
        DATA+x for x in (0x500,0x800,0x900,0xa00,0xb00,0xc00,0xe00,0xf00,0xf80,0x1200,0x1210,0x1220,0x1230,0x1d00))
    def r(n): return m.reg_read(regs[n])
    def read(p,size=4): return int.from_bytes(m.mem_read(p,size),'little')
    def put(p,*v): m.mem_write(p,struct.pack('<'+'I'*len(v),*(x&0xffffffff for x in v)))
    def store(p,n,size): m.mem_write(p,int(n).to_bytes(size,'little'))
    def ret(v=0):
        m.reg_write(UC_ARM_REG_R0,v&0xffffffff)
        m.reg_write(UC_ARM_REG_PC,m.reg_read(UC_ARM_REG_LR))
    def sentry(*_):
        assert r(1)==obj and r(2)==int(mode in ('value','ref'))
        assert read(obj+4)==(0 if mode in ('value','ref') else marker)
        store(r(0),int(not initial),1)
        if initial:put(ios+20,initial|4)
        ret()
    def clear(*_):
        assert r(0)==ios
        put(ios+20,r(1))
        ret()
    def underflow(*_):
        nonlocal_dummy = None
        assert r(0)==buf
        calls.append('P')
        if state['tail']==end: ret(eof); return
        t=state['tail']
        if refill and mode not in ('value','ref'):
            put(buf+8,t,end)
            state['tail']=end
        ret(read(t,width))
    def bump(*_):
        assert r(0)==buf
        calls.append('C')
        p=state['tail']
        if p==end or reject_consume:ret(eof); return
        state['tail']=p+width
        ret(read(p,width))
    def xsputn(*_):
        assert r(0)==target
        calls.append('W')
        n=min(r(2),state['permit'])
        state['permit']-=n
        written.extend(read(r(1)+width*i,width) for i in range(n))
        ret(n)
    def sputc(*_):
        assert r(0)==target
        calls.append('O')
        if not state['permit']:ret(eof); return
        state['permit']-=1
        written.append(r(1)&((1<<(width*8))-1))
        ret(0)

    put(bvt+36,under|1,consume|1)
    put(tvt+48,write|1,overflow|1)
    for address,method in ((under,underflow),(consume,bump),(write,xsputn),(overflow,sputc)):
        m.hook_add(UC_HOOK_CODE,method,None,address,address)

    for group,(sent,cl,con,copy,transfer,byvalue,byref) in enumerate(entries[arch]):
        width=1 if group==0 else 4
        hooks=[m.hook_add(UC_HOOK_CODE,fn,None,BASE+a,BASE+a) for a,fn in ((sent,sentry),(cl,clear),(con,bump))]
        for mode,entry in (('copy',copy),('transfer',transfer),('value',byvalue),('ref',byref)):
            if not entry:continue
            for seed in range(1024):
                size=seed%12
                buffered=min(seed//3%7,size)
                data=[(i*31+seed*73)&255 for i in range(size)]
                if width==4 and data and seed&16:data[(seed//11)%size]=eof
                end=src+size*width
                first=src+buffered*width
                for i,v in enumerate(data):store(src+i*width,v,width)
                input_ptr=src
                initial=2 if seed%13==0 else 0
                initial_permit=seed//7%11
                room=seed//29%6
                refill=bool(seed&64)
                reject_consume=seed%19==0
                has_target=seed%23!=0
                state={'tail':first,'permit':initial_permit}
                calls=[]
                written=[]
                ios=obj+(8 if seed&1 else -144)
                marker=0x12345678
                poison=0xa5
                put(vt,ios-obj,0,0,0)
                put(obj,vt+12,marker)
                put(ios+16,0,initial)
                put(ios+(124 if group else 120),buf)
                put(buf,bvt,0,src,first)
                put(target,tvt,0,0,0,0,out,out+room*width)
                put(dest,poison)
                if mode=='copy':args=(buf,target,dest,0)
                elif mode=='transfer':args=(obj,target if has_target else 0,0,0)
                else:args=(obj,dest,0,0)
                for reg,v in zip(regs+(UC_ARM_REG_SP,UC_ARM_REG_LR),args+(sp,RETURN)):m.reg_write(reg,v)
                try:m.emu_start((BASE+entry)|1,RETURN,count=3000)
                except BaseException:
                    print(abi,mode,hex(entry),seed,hex(m.reg_read(UC_ARM_REG_PC)),calls)
                    raise
                assert m.reg_read(UC_ARM_REG_PC)==RETURN,(abi,mode,seed,calls)

                if mode in ('value','ref'):
                    source_called=not initial and not buffered
                    if initial or not data or (source_called and reject_consume):value=eof
                    else:value=data[0]
                    count=int(value!=eof)
                    expected_state=(initial|4) if initial else (6 if value==eof else 0)
                    expected_ptr=src+(width if buffered and not initial else 0)
                    expected_dest=value if mode=='ref' and count else poison
                    observed=(r(0),read(dest),read(obj+4),read(ios+20),read(buf+8),calls)
                    expected=(obj if mode=='ref' else value,expected_dest,count,expected_state,expected_ptr,['C'] if source_called else [])
                    assert observed==expected,(abi,mode,seed,observed,expected)
                    continue

                permit=initial_permit
                i=0
                buffered_end=buffered
                tail=buffered
                saved=[]; direct=[]; expected_calls=[]
                reached=True; copied=0
                def peek():
                    global i,buffered_end,tail
                    if i<buffered_end:return data[i]
                    expected_calls.append('P')
                    if tail==size:return eof
                    value=data[tail]
                    if refill:i,buffered_end,tail=tail,size,size
                    return value
                if mode=='copy' or (has_target and not initial):
                    cur=peek()
                    while cur!=eof:
                        available=buffered_end-i
                        if available>1:
                            expected_calls.append('W')
                            n=min(permit,available)
                            saved.extend(data[i:i+n])
                            permit-=n; copied+=n; i+=n
                            if n<available:reached=False;break
                        else:
                            if len(direct)<room:direct.append(cur)
                            else:
                                expected_calls.append('O')
                                if not permit:reached=False;break
                                saved.append(cur);permit-=1
                            copied+=1
                            if i<buffered_end:
                                consumed=data[i];i+=1
                            else:
                                expected_calls.append('C')
                                if tail==size or reject_consume:break
                                consumed=data[tail];tail+=1
                            if consumed==eof:break
                        cur=peek()
                expected_state=(initial|4) if initial else 0
                if not has_target:expected_state|=4
                elif not initial:expected_state=(0 if copied else 4)|(2 if reached else 0)
                got=[read(out+j*width,width) for j in range(len(direct))]
                assert (r(0),read(obj+4),read(buf+8),read(buf+12),read(target+20),calls,written,got)==(
                    copied if mode=='copy' else obj,marker,src+i*width,src+buffered_end*width,out+len(direct)*width,expected_calls,saved,direct),(
                    abi,mode,seed,calls,expected_calls,read(buf+8)-src,i*width,copied,r(0))
                if mode=='copy':assert read(dest,1)==int(reached)
                else:assert read(ios+20)==expected_state,(abi,mode,seed,hex(read(ios+20)),expected_state)
            print(abi,mode,hex(entry),'1024 cases')
        for h in hooks:m.hook_del(h)
