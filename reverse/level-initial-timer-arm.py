from struct import pack,unpack
from unicorn.arm_const import UC_ARM_REG_R3,UC_ARM_REG_R4,UC_ARM_REG_R8,UC_ARM_REG_R9,UC_ARM_REG_R11,UC_ARM_REG_PC,UC_ARM_REG_SP
from verify_system_exception_arm import OriginalArm
from verify_native_abis import BASE,DATA,STACK

for old,abi in [(True,'armeabi'),(False,'armeabi-v7a')]:
 n=OriginalArm(abi)
 start,setup,persist,literal,number,length,append,stop=((0x161158,0x1ca160,0x11ab10,0x16129c,0x1db32c,0x1ef108,0x1da804,0x1611aa) if old else (0x15fb76,0x1c718c,0x118570,0x160174,0x1d82f8,0x644c8,0x1d7850,0x15fbd2))
 profile,game,game_slot,got_slot,ctx,catalog,daily=[DATA+x for x in (0x200,0x400,0x600,0x700,0x1000,0x1200,0x1500)]
 sp=STACK-0x800
 n.write(game_slot,game)
 n.write(got_slot,game_slot)
 n.write(profile+0x8c,catalog)
 n.write(profile+0x98,daily)
 n.write(ctx+0xf4,3)
 n.hook(BASE+setup,lambda *_:n.ret())
 n.hook(BASE+persist,lambda *_:n.ret(profile))
 def capture(*_):
  a,b,c=n.args()
  assert a==sp+0x38c
  seen.append((c,n.get(UC_ARM_REG_R3)))
  n.ret(a)
 def strlen(*_):
  assert n.read(n.args()[0],3)==(46,48,0)
  n.ret(2)
 def suffix(*_):
  a,b,c=n.args()
  assert a==sp+0x38c and c==2 and n.read(b,3)==(46,48,0)
  n.ret(a)
 n.hook(BASE+number,capture);n.hook(BASE+length,strlen);n.hook(BASE+append,suffix)
 for bits in (0,0x80000000,1,0x7fffbeef,0xff800001,0xffc12345,0x7f800000,0xff800000,0x41a00000):
  seen=[]
  n.write(catalog+0x2c*3+24,bits)
  n.write(daily+0x2c*3+24,bits)
  n.set(UC_ARM_REG_SP,sp)
  n.set(UC_ARM_REG_R4,ctx)
  n.set(UC_ARM_REG_R9 if old else UC_ARM_REG_R8,sp+0x384)
  n.set(UC_ARM_REG_R11,got_slot-n.read(BASE+literal)[0])
  n.machine.emu_start((BASE+start)|1,BASE+stop,count=300)
  assert n.get(UC_ARM_REG_PC)==BASE+stop
  print(abi,hex(bits),[tuple(map(hex,_)) for _ in seen])
