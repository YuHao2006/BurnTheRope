from pathlib import Path
import json
import struct
import sys
sys.path.insert(0, 'reverse')
from compare_abis import Elf
from verify_native_abis import NativeLibrary, BASE, DATA, RETURN
from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_R0, UC_ARM_REG_PC, UC_ARM_REG_SP, UC_ARM_REG_LR

# Names, original base destructor, and RTTI/address point/destructor slots for old ARM, ARMv7, x86.
rows = [
    ('std::codecvt_byname<char, char, mbstate_t>', '窄字符 codecvt_byname', 0x26cf10,
     (0x23277c,0x232500,0x1bcfd8,0x1bcff0), (0x22973c,0x2294c0,0x1ba010,0x1ba028), (0x331020,0x331348,0x25c9c0,0x25c9f0)),
    ('std::codecvt_byname<wchar_t, char, mbstate_t>', '宽字符 codecvt_byname', 0x26cfb0,
     (0x2335c8,0x2332d0,0x1ce9d4,0x1ce9ec), (0x22a588,0x22a290,0x1cbb18,0x1cbb30), (0x332060,0x3323a8,0x2794b0,0x2794e0)),
    ('std::numpunct_byname<char>', '窄字符 numpunct_byname', 0x296e50,
     (0x2327a8,0x232388,0x1bcf40,0x1bcf58), (0x229768,0x229348,0x1b9f7c,0x1b9f94), (0x330f64,0x331188,0x25c8a0,0x25c8d0)),
    ('std::numpunct_byname<wchar_t>', '宽字符 numpunct_byname', 0x296ee0,
     (0x2334c4,0x233158,0x1ce93c,0x1ce954), (0x22a484,0x22a118,0x1cba84,0x1cba9c), (0x331f8c,0x3321e8,0x279390,0x2793c0)),
    ('std::moneypunct_byname<char, false>', '窄字符本地 moneypunct_byname', 0x297290,
     (0x232828,0x232530,0x1bced0,0x1bcee8), (0x2297e8,0x2294f0,0x1b9f0c,0x1b9f24), (0x33102c,0x331388,0x25c7c0,0x25c7f0)),
    ('std::moneypunct_byname<char, true>', '窄字符国际 moneypunct_byname', 0x297200,
     (0x23281c,0x232568,0x1bcf08,0x1bcf20), (0x2297dc,0x229528,0x1b9f44,0x1b9f5c), (0x331038,0x3313c8,0x25c830,0x25c860)),
    ('std::moneypunct_byname<wchar_t, false>', '宽字符本地 moneypunct_byname', 0x2973b0,
     (0x2334f4,0x233300,0x1ce8cc,0x1ce8e4), (0x22a4b4,0x22a2c0,0x1cba14,0x1cba2c), (0x33206c,0x3323e8,0x2792b0,0x2792e0)),
    ('std::moneypunct_byname<wchar_t, true>', '宽字符国际 moneypunct_byname', 0x297320,
     (0x23359c,0x233338,0x1ce904,0x1ce91c), (0x22a55c,0x22a2f8,0x1cba4c,0x1cba64), (0x332078,0x332428,0x279320,0x279350)),
]
abis = ('armeabi', 'armeabi-v7a', 'x86')
inputs = [Path(f'build/jadx-raw-files/lib/{abi}/libbtr.so').read_bytes() for abi in abis]

if __name__ == '__main__':
    matched = json.loads(Path('reverse/recovery.json').read_bytes())['matched_local_functions']
    for i, (abi, binary) in enumerate(zip(abis, inputs)):
        arm = abi != 'x86'
        if arm:
            native = NativeLibrary(binary)
            native.bind_dynamic_symbols()
            m = native.machine
        section = Elf(binary).sections['.data.rel.ro']
        def image(address, n):
            start = section.offset + address - section.address
            return struct.unpack_from('<' + 'I' * n, binary, start)
        def table_address(stem, destructor, deleting):
            needle = struct.pack('<II', destructor | arm, deleting | arm)
            start = binary.find(needle, section.offset, section.offset + section.size)
            assert start >= section.offset
            assert binary.find(needle, start+4, section.offset+section.size) == -1, stem
            return section.address + start - section.offset
        facet, cache, stub, vt, sp = (DATA + x for x in (0x500,0x600,0x700,0x800,0x1d00))
        release, unwind, base_rtti = (
            (0x1bab5c,0x1bab68,0x232ef0), (0x1b7ac0,0x1b7ac8,0x229eb0), (None,None,None))[i]
        delta = (0x34,0x30,0x60)[i]
        landing_delta = (0x24,0x22,0x40)[i]
        def read(p, n=1):
            return struct.unpack('<' + 'I' * n, m.mem_read(p, n * 4))
        def write(p, *values):
            m.mem_write(p, struct.pack('<' + 'I' * len(values), *(x & 0xffffffff for x in values)))
        def ret():
            m.reg_write(UC_ARM_REG_PC, m.reg_read(UC_ARM_REG_LR))
        def enter_base(*_):
            assert m.reg_read(UC_ARM_REG_R0) == facet
            assert read(facet,3) == (BASE+named_ap, refs, payload)
            events.append('base')
        def cache_delete(*_):
            assert m.reg_read(UC_ARM_REG_R0) == cache
            assert read(facet,3) == (BASE+base_ap, refs, payload)
            events.append('cache')
            if fails:
                m.reg_write(UC_ARM_REG_R0,1)
                m.reg_write(UC_ARM_REG_PC,(BASE+base_destructor+landing_delta)|1)
            else:
                ret()
        def object_delete(*_):
            assert m.reg_read(UC_ARM_REG_R0) == facet
            state()
            events.append('delete')
            ret()
        def end_cleanup(*_):
            events.append('unwind')
            m.reg_write(UC_ARM_REG_PC,RETURN)
        def state():
            table,references,word=read(facet,3)
            assert read(table-4)[0] == BASE+base_rtti
            assert references == refs and word == (0 if codecvt else payload)
        if arm:
            write(vt,0,stub|1)
            write(cache,vt,5)
            for address,callback in ((BASE+release,object_delete),(BASE+unwind,end_cleanup),(stub,cache_delete)):
                m.hook_add(UC_HOOK_CODE,callback,None,address,address)
        for name, title, base_x86, *by_abi in rows:
            codecvt = 'codecvt' in name
            rtti,named_ap,destroy,delete = by_abi[i]
            if arm:
                base_destructor=int(matched[f'0x{base_x86:08x}'][i+1],16)
            else:
                base_destructor=base_x86
            base_del_x86=base_x86+(0x70 if codecvt else 0x60)
            base_del=int(matched[f'0x{base_del_x86:08x}'][i+1],16) if arm else base_del_x86
            base_ap=table_address(name,base_destructor,base_del)
            slots=7 if 'numpunct' in name else 11 if 'moneypunct' in name else 9
            actual=image(named_ap-4,slots+1)
            assert actual[:3]==(rtti,destroy|arm,delete|arm)
            assert actual[3:]==image(base_ap+8,slots-2)
            if not arm:
                continue
            hook=m.hook_add(UC_HOOK_CODE,enter_base,None,BASE+base_destructor,BASE+base_destructor)
            for deleting,entry in enumerate((destroy,delete)):
                for seed in range(512):
                    events=[]
                    refs=(seed*0x812a2579)&0xffffffff
                    present=bool(seed&1)
                    fails=not codecvt and present and bool(seed&2)
                    payload=(seed*44111 if seed%3 else 0) if codecvt else (cache if present else 0)
                    write(facet,0,refs,payload)
                    m.reg_write(UC_ARM_REG_R0,facet)
                    m.reg_write(UC_ARM_REG_SP,sp)
                    m.reg_write(UC_ARM_REG_LR,RETURN)
                    m.emu_start((BASE+entry)|1,RETURN,count=2000)
                    assert m.reg_read(UC_ARM_REG_PC)==RETURN
                    state()
                    expected=['base']+['cache']*(not codecvt and present)+(['unwind'] if fails else ['delete']*deleting)
                    assert events==expected, (abi,name,hex(entry),seed,events,expected)
                print(abi,hex(entry),512)
            m.hook_del(hook)

