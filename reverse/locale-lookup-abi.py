from pathlib import Path
from struct import unpack_from
import json
import re
import sys

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
from reverse.compare_abis import Elf

bases = Path('build/jadx-raw-files/lib')
entries = {'x86': [0x25f3c0,0x25fbf0,0x260130,0x2601a0,0x260210,0x260840,0x260f50,0x261290,0x261450,0x2614c0,
  0x27bd40,0x27c410,0x27c8d0,0x27c940,0x27c9b0,0x27cff0,0x27d710,0x27da10,0x27dbd0,0x27dc40],
 'armeabi-v7a': [0x1bb640,0x1bbb58,0x1bbed4,0x1bbf18,0x1bbf5c,0x1bc390,0x1bc84c,0x1bca00,0x1bcb20,0x1bcb64,0x1bcba8,
  0x1cd0c8,0x1cd4d8,0x1cd524,0x1cd568,0x1cd8b8,0x1cd8fc,0x1cd940,0x1cdd7c,0x1ce1b8,0x1ce240,0x1ce318,0x1ce35c,
  0x1ce3e4,0x1ce504,0x1ce548,0x1ce58c]}
results = {}
for abi in ('x86','armeabi','armeabi-v7a'):
    data = (bases / abi / 'libbtr.so').read_bytes()
    elf = Elf(data)
    def file_offset(addr):
        for s in elf.sections.values():
            if s.kind != 8 and s.address <= addr < s.address+s.size and s.address > 0:
                return s.offset+addr-s.address
        raise ValueError(hex(addr))
    def u32(addr): return unpack_from('<I',data,file_offset(addr))[0]
    def u16(addr): return unpack_from('<H',data,file_offset(addr))[0]
    def name(rtti): return elf.c_string(file_offset(u32(rtti+4)))
    def bl(a):
        x,y=u16(a),u16(a+2)
        if x&0xf800 != 0xf000 or y&0xd000 != 0xd000:return 0
        sign=(x>>10)&1
        imm=(sign<<24)|((((y>>13)&1)^sign^1)<<23)|((((y>>11)&1)^sign^1)<<22)|((x&1023)<<12)|((y&2047)<<1)
        return a+4+(imm if not sign else imm-0x2000000)
    if abi == 'armeabi':
        text=elf.sections['.text']
        entries[abi]=[]
        for addr in range(0x1bb000,0x1d6000,2):
            if u16(addr) != 0xb510 or not any(bl(addr+i) == 0x1cd928 for i in (8,10)): continue
            if any(bl(a)==0x1dfa74 for a in range(addr+28,addr+57,2)):
                entries[abi].append(addr)
    group=[]
    for addr in entries[abi]:
        if abi=='x86':
            off=file_offset(addr)
            code=data[off:off+111]
            refs=[]
            for match in re.finditer(rb'[\x8b\x8d][\x83\x93]', code):
                disp=unpack_from('<i',code,match.start()+2)[0]
                address=0x333c9c+disp
                refs.append(u32(address) if match[0][0]==0x8b else address)
                if len(refs)==3: break
            id_rva, dest, source = refs
            calls={addr+i+5+unpack_from('<i',code,i+1)[0]:i for i in range(len(code)-4) if code[i]==0xe8}
            typ='use' if 0x296250 in calls else 'has'
            size=calls[0x296250]+5 if typ=='use' else code.index(b'\xc3', calls[0x2962f0]+5)+1
        else:
            adds=[]
            registers={}
            abiOld=abi=='armeabi'
            for a in range(addr,addr+58,2):
                v=u16(a)
                if v&0xf800 == 0x4800:
                    registers[(v>>8)&7]=u32(((a+4)&~3)+(v&255)*4)
                if v == 0x4618 and 3 in registers:
                    registers[0]=registers[3]
                if v in (0x4478,0x4479,0x447a) and (reg := v&7) in registers:
                    place=(registers[reg]+a+4)&0xffffffff
                    load=0x6800+reg*9
                    adds.append(u32(place) if any(u16(a+j)==load for j in (2,4,6,8)) else place)
                if bl(a) == (0x1dfa74 if abiOld else 0x1dc9a0):
                    typ='use' if any(bl(b) == (0x1dfa14 if abiOld else 0x1dc940) for b in range(a+4,a+15,2)) else 'has'
                    break
            if len(adds)!=3:
                print('bad adds',abi,hex(addr),adds)
                continue
            id_rva, source, dest=adds
            size=0
        try:
            assert name(source)=='NSt6locale5facetE', name(source)
            line=[f'{addr:08x}',typ, f'{id_rva:08x}',f'{source:08x}',f'{dest:08x}',name(dest),size]
        except (AssertionError, ValueError) as error:
            print('could not resolve',abi,f'{addr:08x}',*[hex(x) for x in (id_rva,source,dest)],str(error))
            continue
        group.append(line)
        print(abi,*line)
    results[abi]=group
Path('build/locale-lookup-abi.json').write_text(json.dumps(results, indent=2))
