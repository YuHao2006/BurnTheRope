from pathlib import Path
import struct,sys
sys.path.insert(0,'reverse')
from verify_native_abis import NativeLibrary,BASE,DATA,RETURN
from compare_abis import Elf
from unicorn import UC_HOOK_CODE
from unicorn.arm_const import *

# RTTI and vtable pointers for concrete and named facets, and three original entries per architecture.
rows=[
    ('char', [(0x2326f0,0x2324b0,0x23287c,0x232650),(0x2296b0,0x229470,0x22983c,0x229610),(0x330fe0,0x3312e0,0x3310ac,0x3314d0)],
     [(0x1be2fc,0x1bb3d0,0x25eed0,78), (0x1be328,0x1bb3fc,0x25ef20,78), (0x1be3a8,0x1bb47c,0x25f070,158),
      (0x1bce2c,0x1b9e68,0x25c690,75), (0x1bce58,0x1b9e94,0x25c6e0,44), (0x1bce6c,0x1b9ea8,0x25c710,28),
      (0x1bce84,0x1b9ec0,0x25c730,52), (0x1bc994,0x1b99f0,0x25bcf0,3), (0x1e0098,0x1dd244,0x2971a0,48),
      (0x1bc998,0x1b99f4,0x25bd00,1), (0x1be354,0x1bb428,0x25ef70,37), (0x1be360,0x1bb434,0x25efa0,37),
      (0x1be36c,0x1bb440,0x25efd0,66), (0x1be388,0x1bb45c,0x25f020,29)],
     [(0x1be318,0x1be344,0x1be3f2,0x1df088),(0x1bb3ee,0x1bb41a,0x1bb4c4,0x1dbff0)]),
    ('wchar_t', [(0x233564,0x233280,0x23354c,0x233420),(0x22a524,0x22a240,0x22a50c,0x22a3e0),(0x332020,0x332340,0x3320ec,0x332530)],
     [(0x1cfc38,0x1cce58,0x27b850,78), (0x1cfc64,0x1cce84,0x27b8a0,78), (0x1cfce4,0x1ccf04,0x27b9f0,158),
      (0x1ce828,0x1cb970,0x279180,75), (0x1ce854,0x1cb99c,0x2791d0,44), (0x1ce868,0x1cb9b0,0x279200,28),
      (0x1ce880,0x1cb9c8,0x279220,52), (0x1ce38c,0x1cb4f8,0x2787e0,3), (0x1e00a8,0x1dd254,0x2971d0,48),
      (0x1ce390,0x1cb4fc,0x2787f0,1), (0x1cfc90,0x1cceb0,0x27b8f0,37), (0x1cfc9c,0x1ccebc,0x27b920,37),
      (0x1cfca8,0x1ccec8,0x27b950,66), (0x1cfcc4,0x1ccee4,0x27b9a0,29)],
     [(0x1cfc54,0x1cfc80,0x1cfd2e,0x1dcd00),(0x1cce76,0x1ccea2,0x1ccf4c,0x1d9c28)])
]
abis=('armeabi','armeabi-v7a','x86')
inputs=[Path(f'build/jadx-raw-files/lib/{abi}/libbtr.so').read_bytes() for abi in abis]
names=(b'C',b'POSIX',b'',b'C.UTF-8',b'POSI',b'POSIXextra',b'c',b'fr_FR')
registers=(UC_ARM_REG_R0,UC_ARM_REG_R1,UC_ARM_REG_R2,UC_ARM_REG_R3)

if __name__=='__main__':
 for i,(abi,binary) in enumerate(zip(abis,inputs)):
    sec=Elf(binary).sections['.data.rel.ro']
    for _,tables,entries,_ in rows:
        r,v,nr,nv=tables[i]
        def table(address):
            values=struct.unpack_from('<6I',binary,sec.offset+address-sec.address-4)
            return (values[0],*(x&~int(i<2) for x in values[1:]))
        slots=tuple(entry[i] for entry in entries[7:10])
        assert table(v)==(r,entries[3][i],entries[4][i],*slots)
        assert table(nv)==(nr,entries[5][i],entries[6][i],*slots)
    if i==2:continue
    (getter,create,cleanup,destroy,destroy_locale,base_rtti,strcmp)=(
      (0x1cd5e8,0x1cab68,0x1bab68,0x1bab5c,0x1cab90,0x232ef0,0),
      (0x1ca6ec,0x1c7bc8,0x1b7ac8,0x1b7ac0,0x1c7bf0,0x229eb0,0x64078))[i]
    native=NativeLibrary(binary)
    native.bind_dynamic_symbols()
    m=native.machine
    facet, name, locale, fallback, vtable, result, sp=(DATA+x for x in (0x500,0x700,0x800,0x900,0xa00,0xb00,0x1e00))
    stub_open,stub_get,stub_close=DATA+0xc00,DATA+0xc04,DATA+0xc08
    def read(p,n=1):
        return struct.unpack('<'+'I'*n,m.mem_read(p,4*n))
    def write(p,*values):
        m.mem_write(p,struct.pack('<'+'I'*len(values),*(x&0xffffffff for x in values)))
    def args():return tuple(m.reg_read(r) for r in registers)
    def ret(value):
        m.reg_write(UC_ARM_REG_R0,value&0xffffffff)
        m.reg_write(UC_ARM_REG_PC,m.reg_read(UC_ARM_REG_LR))
    def land(offset):
        m.reg_write(UC_ARM_REG_R0,1)
        m.reg_write(UC_ARM_REG_PC,(BASE+offset)|1)
    def release(*_):
        assert args()[0]==facet
        ap,count,handle=read(facet,3)
        assert read(ap-4)[0]==BASE+base_rtti and (count,handle)==(refs,0)
        events.append('release')
        ret(0)
    def clean(*_):
        events.append('unwind')
        m.reg_write(UC_ARM_REG_PC,RETURN)
    def classic_get(*_):
        assert read(facet,3)==(BASE+plain,bool(refs),initial)
        events.append('getter')
        if fail_getter:land(handle_landing if mode==1 else classic_landing)
        else:ret(classic)
    def create_locale(*_):
        assert args()[:3]==(facet+8,name,0)
        assert read(facet,3)==(BASE+named,bool(refs),0)
        events.append('create')
        land(create_landing)
    def destroy_handle(*_):
        assert args()[0]==facet+8
        expect=named if mode==2 and not 'create' in events else plain
        assert read(facet)[0]==BASE+expect
        events.append('clear')
    def cmp_locale(*_):
        values=tuple(bytes(m.mem_read(p,10)).split(b'\0',1)[0] for p in args()[:2])
        assert values[0]==name_value and values[1] in (b'C',b'POSIX')
        ret((values[0]>values[1])-(values[0]<values[1]))
    def copy_fallback(*_):
        assert args()[:2]==(result,fallback)
        write(result,read(fallback)[0])
        events.append('copy')
        ret(0)
    def dispatch(_,target,*__):
        assert target==expected_target and args()[:len(expected_args)]==expected_args
        events.append(target)
        if target==stub_get:
            assert read(m.reg_read(UC_ARM_REG_SP),2)==(message,fallback)
            write(result,read(fallback)[0])
        ret(catalog if target==stub_open else 0)
    for target,fn in ((getter,classic_get),(create,create_locale),(cleanup,clean),(destroy,release),(destroy_locale,destroy_handle),(strcmp,cmp_locale)):
        if target:m.hook_add(UC_HOOK_CODE,fn,None,BASE+target,BASE+target)
    for target in (stub_open,stub_get,stub_close):
        m.hook_add(UC_HOOK_CODE,dispatch,None,target,target)
    write(vtable,0,0,stub_open|1,stub_get|1,stub_close|1)
    def run(entry,values,stack=(0,0)):
        for reg,val in zip(registers+(UC_ARM_REG_SP,UC_ARM_REG_LR),(*values,sp,RETURN)):
            m.reg_write(reg,val)
        write(sp,*stack)
        try:m.emu_start((BASE+entry)|1,RETURN,count=2000)
        except Exception:
            print(abi,hex(entry),hex(m.reg_read(UC_ARM_REG_PC)),events,args(),read(facet,3))
            raise
        assert m.reg_read(UC_ARM_REG_PC)==RETURN,(abi,hex(entry),args())
        return args()[0]
    for _,tables,entries,landings in rows:
        _,plain,_,named=tables[i]
        classic_landing,handle_landing,create_landing,copy=landings[i]
        hook=m.hook_add(UC_HOOK_CODE,copy_fallback,None,BASE+copy,BASE+copy)
        for mode, entry in enumerate(entries):
            for j in range(512):
                events=[]
                refs=j*0xc4a2617b&0xffffffff if j%5 else 0
                initial=j*44111
                classic=j*66083 if j%7 else 0
                fail_getter=j%4==1
                name_value=names[j//4%len(names)]
                m.mem_write(name,name_value.ljust(16,b'\0'))
                if mode<3:
                    fail_create=mode==2 and not fail_getter and name_value not in (b'C',b'POSIX')
                    write(facet,0,4719,initial)
                    run(entry[i],((facet,refs,0,0),(facet,initial,name,refs),(facet,name,refs,0))[mode])
                    ap,count,handle=read(facet,3)
                    assert count==bool(refs)
                    if fail_getter or fail_create:
                        assert read(ap-4)[0]==BASE+base_rtti and handle==(initial if fail_getter else 0), (abi,j,hex(ap),count,handle,initial,events)
                    else:
                        assert (ap,handle)==(BASE+(named if mode==2 else plain),classic)
                    assert events==['getter']+(['clear','create','clear'] if fail_create else [])+['unwind']*(fail_getter or fail_create)
                elif mode<7:
                    write(facet,0,refs,initial)
                    run(entry[i],(facet,0,0,0))
                    ap,count,handle=read(facet,3)
                    assert read(ap-4)[0]==BASE+base_rtti and (count,handle)==(refs,0)
                    assert events==['clear']+['release']*(mode in (4,6)),(abi,hex(entry[i]),events)
                else:
                    write(facet,vtable,refs,initial)
                    catalog,set_id,message=(j*x&0xffffffff for x in (0x9e3779b9,881,0xf1234567))
                    write(result,0)
                    write(fallback,j+1)
                    if mode==7:
                        assert run(entry[i],(facet,name,locale,0))==0 and not events
                    elif mode==8:
                        assert run(entry[i],(result,facet,catalog,set_id),(message,fallback))==result
                        assert read(result)[0]==j+1 and events==['copy']
                    elif mode==9:
                        run(entry[i],(facet,catalog,0,0))
                        assert not events and read(facet,3)==(vtable,refs,initial)
                    elif mode in (10,11):
                        expected_target,expected_args=stub_open,(facet,name,locale)
                        assert run(entry[i],(*expected_args,j+1))==catalog and events==[stub_open]
                    elif mode==12:
                        expected_target,expected_args=stub_get,(result,facet,catalog,set_id)
                        assert run(entry[i],expected_args,(message,fallback))==result
                        assert read(result)[0]==j+1 and events==[stub_get]
                    else:
                        expected_target,expected_args=stub_close,(facet,catalog)
                        run(entry[i],(*expected_args,0,0))
                        assert events==[stub_close]
            print(abi,hex(entry[i]),'512')
        m.hook_del(hook)



