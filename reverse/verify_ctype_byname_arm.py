from pathlib import Path
import sys,struct
sys.path.insert(0,'reverse')
from verify_native_abis import NativeLibrary,BASE,DATA,RETURN
from compare_abis import Elf
from unicorn import UC_HOOK_CODE
from unicorn.arm_const import *

abis=('armeabi','armeabi-v7a','x86')
images=[Path(f'build/jadx-raw-files/lib/{abi}/libbtr.so').read_bytes() for abi in abis]
rows=[
 ('窄字符 ctype_byname 析构',0x1e0614,0x1dd7b0,0x297a90,42,'void destroyLegacyNamedNarrowCType('),
 ('窄字符 ctype_byname 删除析构',0x1e062c,0x1dd7c8,0x297ac0,52,'void deleteLegacyNamedNarrowCType('),
 ('按名称构造窄字符 ctype',0x1e064c,0x1dd7e8,0x297b00,174,'void constructLegacyNarrowCTypeByName('),
 ('宽字符 ctype_byname 析构',0x1ccfcc,0x1ca0e4,0x2767c0,28,'void destroyLegacyNamedWideCType('),
 ('宽字符 ctype_byname 删除析构',0x1cd034,0x1ca148,0x276870,52,'void deleteLegacyNamedWideCType('),
]
layouts=(
 ((0x2338ec,0x233900),(0x232ea0,0x232e68)),
 ((0x22a8e4,0x22a8f8),(0x229e60,0x229e28)),
 ((0x3328a4,0x3328c8),(0x331c4c,0x331ce8)),
)
bases=(
 ((0x1ccfe4,0x1cd054),(0x1ccf84,0x1cd020)),
 ((0x1ca0fc,0x1ca168),(0x1ca09c,0x1ca134)),
 ((0x2767e0,0x2768b0),(0x276750,0x276840)),
)
helpers=(
 (0x1cab90,0x1cab68,0x1bab68,0x1bab5c,0x1ba890,0x232ef0,0,0x1ee7f8,0x233c10,0x1cd010,0x1e069a),
 (0x1c7bf0,0x1c7bc8,0x1b7ac8,0x1b7ac0,0x1b77d4,0x229eb0,0x64078,0x64018,0x22ac08,0x1ca124,0x1dd834)
)
names=(b'C',b'POSIX',b'',b'C.UTF-8',b'c',b'en_GB',b'POSIXX',b'POS')

if __name__=='__main__':
 for i,(abi,image) in enumerate(zip(abis,images)):
    arm=i<2
    sec=Elf(image).sections['.data.rel.ro']
    base_tables=[]
    for width,((rtti,ap),(dtor,deldtor)) in enumerate(zip(layouts[i],bases[i])):
        pair=struct.pack('<II',dtor|arm,deldtor|arm)
        file_pos=image.find(pair,sec.offset,sec.offset+sec.size)
        assert file_pos>=sec.offset and image.find(pair,file_pos+4,sec.offset+sec.size)==-1
        base_tables.append(sec.address+file_pos-sec.offset)
        slots=14 if width else 10
        vals=struct.unpack_from('<'+'I'*(slots+1),image,sec.offset+ap-sec.address-4)
        assert vals[:3]==(rtti,rows[width*3][i+1]|arm,rows[width*3+1][i+1]|arm)
        assert vals[3:]==struct.unpack_from('<'+'I'*(slots-2),image,file_pos+8)
    if not arm:continue
    clear,create,unwind,delete,array_delete,base_rtti,strcmp,memset,got,array_landing,name_landing=helpers[i]
    native=NativeLibrary(image)
    native.bind_dynamic_symbols()
    m=native.machine
    m.mem_map(DATA+0x2000,0x2000)
    facet,name,classifications,table_slot,sp=(DATA+x for x in (0x600,0xb00,0xd00,0xe80,0x3e00))
    regs=(UC_ARM_REG_R0,UC_ARM_REG_R1,UC_ARM_REG_R2,UC_ARM_REG_R3)
    def read(p,n=1):return struct.unpack('<'+'I'*n,m.mem_read(p,4*n))
    def write(p,*values):m.mem_write(p,struct.pack('<'+'I'*len(values),*(v&0xffffffff for v in values)))
    def args():return tuple(m.reg_read(r) for r in regs)
    def ret(value):
        m.reg_write(UC_ARM_REG_R0,value)
        m.reg_write(UC_ARM_REG_PC,m.reg_read(UC_ARM_REG_LR))
    def land(address):
        m.reg_write(UC_ARM_REG_R0,1)
        m.reg_write(UC_ARM_REG_PC,(BASE+address)|1)
    def named_base(*_):
        assert args()[0]==facet and read(facet)[0]==BASE+named
        events.append('derived')
    def destroy_locale(*_):
        assert args()[0]==facet+8
        expected=named if mode==2 and 'create' not in events else base_tables[wide]
        assert read(facet)[0]==BASE+expected
        events.append('clear')
    def destroy_array(*_):
        assert args()[0]==table and read(facet,3)==(BASE+base_tables[0],refs,0)
        events.append('array')
        if fail_release:land(array_landing)
        else:ret(0)
    def check_final(ref,handle):
        table_ptr,count,token=read(facet,3)
        assert read(table_ptr-4)[0]==BASE+base_rtti and (count,token)==(ref,handle)
    def release(*_):
        assert args()[0]==facet
        check_final(refs,0)
        events.append('release')
        ret(0)
    def make_locale(*_):
        assert args()[:3]==(facet+8,name,0) and read(facet,3)==(BASE+named,bool(refs),0)
        events.append('create')
        land(name_landing)
    def propagate(*_):
        events.append('unwind')
        m.reg_write(UC_ARM_REG_PC,RETURN)
    def compare(*_):
        a,b=[bytes(m.mem_read(p,12)).split(b'\0',1)[0] for p in args()[:2]]
        assert a==value and b in (b'C',b'POSIX')
        ret(((a>b)-(a<b))&0xffffffff)
    def set_bytes(*_):
        target,byte,size=args()[:3]
        assert byte==0 and size==256
        m.mem_write(target,bytes(size))
        ret(target)
    write(BASE+got,table_slot)
    write(table_slot,classifications)
    bindings=((clear,destroy_locale),(create,make_locale),(unwind,propagate),(delete,release),(array_delete,destroy_array),
              (strcmp,compare),(memset,set_bytes),(bases[i][1][0],named_base))
    for addr,callback in bindings:
        if addr:m.hook_add(UC_HOOK_CODE,callback,None,BASE+addr,BASE+addr)
    def run(addr,values):
        for reg,arg in zip(regs+(UC_ARM_REG_SP,UC_ARM_REG_LR),(*values,sp,RETURN)):m.reg_write(reg,arg)
        try:m.emu_start((BASE+addr)|1,RETURN,count=6000)
        except BaseException:
            print(abi,hex(addr),j,events,hex(m.reg_read(UC_ARM_REG_PC)),args(),read(facet,7))
            raise
        assert m.reg_read(UC_ARM_REG_PC)==RETURN
    for mode,row in enumerate(rows):
        entry=row[i+1]
        wide=mode>=3
        named=layouts[i][wide][1]
        for j in range(512):
            refs=(j*0x938579af)&0xffffffff if j%5 else 0
            initial=j*44111 if j%7 else 0
            events=[]
            owns=j%9
            table=classifications+1 if j&8 else 0
            fail_release=bool(j&16)
            rejected=False
            raw=bytearray(b'\xa5'*(0x4e0 if wide else 0x220))
            struct.pack_into('<3I',raw,0,0,refs if mode!=2 else 4719,initial)
            if not wide:
                raw[12]=owns
                struct.pack_into('<I',raw,24,table)
            m.mem_write(facet,bytes(raw))
            if mode==2:
                value=names[j//4%len(names)]
                rejected=value not in (b'C',b'POSIX')
                m.mem_write(name,value.ljust(16,b'\0'))
                run(entry,(facet,name,refs,0))
                if rejected:check_final(bool(refs),0)
                else:assert read(facet,3)==(BASE+named,bool(refs),initial)
                assert read(facet+16,3)==(0,0,classifications+1)
                assert bytes(m.mem_read(facet+0x1c,0x202))==bytes(0x202)
                assert m.mem_read(facet+12,1)==b'\0'
                assert events==(['clear','create','clear','unwind'] if rejected else [])
            else:
                run(entry,(facet,0,0,0))
                check_final(refs,0)
                release_table=not wide and bool(owns and table)
                fails=release_table and fail_release
                expected=['derived']*wide+['clear']+['array']*release_table+(['unwind'] if fails else ['release']*(mode in (1,4)))
                assert events==expected,(abi,mode,j,events,expected)
                assert bytes(m.mem_read(facet+12,len(raw)-12))==raw[12:]
        print(abi,hex(entry),'512 cases')


