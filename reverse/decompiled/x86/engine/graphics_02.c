/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001008a0 sys::gfx::VBO_Pool::VBO_Instance::SetSize */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::VBO_Pool::VBO_Instance::SetSize(unsigned int) */

bool __thiscall sys::gfx::VBO_Pool::VBO_Instance::SetSize(VBO_Instance *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  if (uVar1 < param_1) {
    glBufferData(0x8892,param_1,0,0x88e8);
    *(uint *)(this + 4) = param_1;
  }
  return uVar1 < param_1;
}



/* 0x00100900 sys::gfx::VBO_Pool::VBO_Pool */

/* sys::gfx::VBO_Pool::VBO_Pool() */

void __thiscall sys::gfx::VBO_Pool::VBO_Pool(VBO_Pool *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}



/* 0x00100920 sys::gfx::VBO_Pool::~VBO_Pool */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::VBO_Pool::~VBO_Pool() */

void __thiscall sys::gfx::VBO_Pool::~VBO_Pool(VBO_Pool *this)

{
  void *pvVar1;
  uint uVar2;
  
  pvVar1 = *(void **)this;
  if ((uint)(*(int *)(this + 4) - (int)pvVar1) >> 2 != 0) {
    uVar2 = 0;
    do {
                    /* try { // try from 0011095e to 00110962 has its CatchHandler @ 00110988 */
      glDeleteBuffers(1,*(undefined4 *)((int)pvVar1 + uVar2 * 4));
      pvVar1 = *(void **)this;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(this + 4) - (int)pvVar1 >> 2));
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  return;
}



/* 0x001009a0 sys::gfx::VBO_Pool::Get */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::VBO_Pool::Get() */

undefined4 __thiscall sys::gfx::VBO_Pool::Get(VBO_Pool *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *__src;
  uint uVar3;
  VBO_Instance *this_00;
  void *__dest;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  
  pvVar5 = *(void **)(this + 4);
  if ((uint)((int)pvVar5 - *(int *)this) >> 2 == 0) {
    this_00 = operator_new(8);
                    /* try { // try from 001109e9 to 001109ed has its CatchHandler @ 00110b06 */
    VBO_Instance::VBO_Instance(this_00);
    glGenBuffers(1,this_00);
    __src = *(undefined4 **)(this + 4);
    if (__src == *(undefined4 **)(this + 8)) {
      uVar4 = (int)__src - *(int *)this >> 2;
      if (uVar4 == 0) {
        uVar7 = 1;
      }
      else {
        uVar3 = uVar4 * 2;
        uVar7 = 0x3fffffff;
        if ((uVar4 <= uVar3) && (uVar3 < 0x40000000)) {
          uVar7 = uVar3;
        }
      }
      __dest = operator_new(uVar7 * 4);
      puVar1 = (undefined4 *)((int)__dest + uVar4 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = this_00;
      }
      iVar6 = (int)__src - (int)*(void **)this >> 2;
      if (iVar6 != 0) {
        memmove(__dest,*(void **)this,iVar6 * 4);
      }
      pvVar5 = (void *)((int)__dest + iVar6 * 4 + 4);
      iVar6 = *(int *)(this + 4) - (int)__src >> 2;
      if (iVar6 != 0) {
        memmove(pvVar5,__src,iVar6 * 4);
      }
      pvVar5 = (void *)((int)pvVar5 + iVar6 * 4);
      if (*(void **)this != (void *)0x0) {
        operator_delete(*(void **)this);
      }
      *(void **)this = __dest;
      *(void **)(this + 4) = pvVar5;
      *(void **)(this + 8) = (void *)((int)__dest + uVar7 * 4);
    }
    else {
      if (__src == (undefined4 *)0x0) {
        iVar6 = 0;
      }
      else {
        *__src = this_00;
        iVar6 = *(int *)(this + 4);
      }
      pvVar5 = (void *)(iVar6 + 4);
      *(void **)(this + 4) = pvVar5;
    }
  }
  uVar2 = *(undefined4 *)((int)pvVar5 + -4);
  *(int *)(this + 4) = (int)pvVar5 + -4;
  return uVar2;
}



/* 0x00100b20 sys::gfx::VBO_Pool::Release */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::VBO_Pool::Release(sys::gfx::VBO_Pool::VBO_Instance*) */

void __thiscall sys::gfx::VBO_Pool::Release(VBO_Pool *this,VBO_Instance *param_1)

{
  undefined4 *puVar1;
  void *__dest;
  undefined4 *__src;
  uint uVar2;
  void *__dest_00;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  
  __src = *(undefined4 **)(this + 4);
  if (__src == *(undefined4 **)(this + 8)) {
    uVar2 = (int)__src - *(int *)this >> 2;
    uVar5 = 4;
    if (uVar2 != 0) {
      uVar5 = 0xfffffffc;
      if ((uVar2 <= uVar2 * 2) && (uVar2 * 2 < 0x40000000)) {
        uVar5 = uVar2 * 8;
      }
    }
    __dest_00 = operator_new(uVar5);
    puVar1 = (undefined4 *)((int)__dest_00 + uVar2 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
    }
    sVar3 = 0;
    iVar4 = (int)__src - (int)*(void **)this >> 2;
    if (iVar4 != 0) {
      sVar3 = iVar4 * 4;
      memmove(__dest_00,*(void **)this,sVar3);
    }
    __dest = (void *)((int)__dest_00 + sVar3 + 4);
    sVar3 = 0;
    iVar4 = *(int *)(this + 4) - (int)__src >> 2;
    if (iVar4 != 0) {
      sVar3 = iVar4 * 4;
      memmove(__dest,__src,sVar3);
    }
    if (*(void **)this != (void *)0x0) {
      operator_delete(*(void **)this);
    }
    *(size_t *)(this + 4) = (int)__dest + sVar3;
    *(void **)this = __dest_00;
    *(uint *)(this + 8) = uVar5 + (int)__dest_00;
  }
  else {
    if (__src == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      *__src = param_1;
      iVar4 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar4 + 4;
  }
  return;
}



/* 0x00199db0 sys::gfx::ResourceCreationDataFont::IsLess */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::ResourceCreationDataFont::IsLess(sys::res::ResourceCreationData const&) const */

undefined4 __thiscall
sys::gfx::ResourceCreationDataFont::IsLess
          (ResourceCreationDataFont *this,ResourceCreationData *param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = res::ResourceCreationData::IsLess((ResourceCreationData *)this,param_1);
  if ((cVar1 != '\0') ||
     (((uVar2 = res::ResourceCreationData::IsEqual((ResourceCreationData *)this,param_1),
       (char)uVar2 != '\0' && (uVar2 = 0, *(int *)(param_1 + 8) == 2)) &&
      ((*(uint *)(this + 0xc) < *(uint *)(param_1 + 0xc) ||
       (*(uint *)(this + 0x10) < *(uint *)(param_1 + 0x10))))))) {
    uVar2 = 1;
  }
  return uVar2;
}



/* 0x00199e90 sys::gfx::ResourceCreationDataFont::IsEqual */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::ResourceCreationDataFont::IsEqual(sys::res::ResourceCreationData const&) const */

undefined4 __thiscall
sys::gfx::ResourceCreationDataFont::IsEqual
          (ResourceCreationDataFont *this,ResourceCreationData *param_1)

{
  undefined4 uVar1;
  
  uVar1 = res::ResourceCreationData::IsEqual((ResourceCreationData *)this,param_1);
  if ((((char)uVar1 != '\0') && (uVar1 = 0, *(int *)(param_1 + 8) == 2)) &&
     (*(int *)(this + 0xc) == *(int *)(param_1 + 0xc))) {
    uVar1 = CONCAT31((int3)((uint)*(int *)(param_1 + 0x10) >> 8),
                     *(int *)(this + 0x10) == *(int *)(param_1 + 0x10));
  }
  return uVar1;
}



/* 0x00199ef0 sys::gfx::ResourceCreationDataFont::Clone */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::ResourceCreationDataFont::Clone() const */

undefined4 * __thiscall sys::gfx::ResourceCreationDataFont::Clone(ResourceCreationDataFont *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = operator_new(0x14);
  puVar3[1] = &DAT_0034a944;
  *puVar3 = &PTR__ResourceCreationData_003400a8;
                    /* try { // try from 001a9f38 to 001a9f3c has its CatchHandler @ 001a9f65 */
  FUN_002a5160(puVar3 + 1,this + 4);
  uVar1 = *(undefined4 *)(this + 0xc);
  uVar2 = *(undefined4 *)(this + 0x10);
  puVar3[2] = 2;
  puVar3[3] = uVar1;
  puVar3[4] = uVar2;
  *puVar3 = &PTR__ResourceCreationDataFont_00340160;
  return puVar3;
}



/* 0x00199f90 sys::gfx::ResourceCreationDataFont::~ResourceCreationDataFont */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::ResourceCreationDataFont::~ResourceCreationDataFont() */

void __thiscall
sys::gfx::ResourceCreationDataFont::~ResourceCreationDataFont(ResourceCreationDataFont *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d [5];
  undefined4 uStack_8;
  
  uStack_8 = 0x1a9f96;
  *(undefined ***)this = &PTR__ResourceCreationData_003400a8;
  puVar1 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 4) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,local_d);
    }
  }
  return;
}



/* 0x00199ff0 sys::gfx::ResourceCreationDataFont::~ResourceCreationDataFont */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::ResourceCreationDataFont::~ResourceCreationDataFont() */

void __thiscall
sys::gfx::ResourceCreationDataFont::~ResourceCreationDataFont(ResourceCreationDataFont *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_d;
  undefined4 uStack_c;
  
  uStack_c = 0x1a9ff7;
  *(undefined ***)this = &PTR__ResourceCreationData_003400a8;
  puVar1 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 4) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,&local_d);
    }
  }
  operator_delete(this);
  return;
}



/* 0x0019a050 sys::gfx::ResourceFont::ResourceFont */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::ResourceFont::ResourceFont(sys::gfx::ResourceCreationDataFont const&) */

void __thiscall
sys::gfx::ResourceFont::ResourceFont(ResourceFont *this,ResourceCreationDataFont *param_1)

{
  res::Resource::Resource((Resource *)this,(ResourceCreationData *)param_1);
  this[0x24] = (ResourceFont)0x0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__ResourceFont_00340180;
  return;
}



/* 0x0019a0a0 sys::gfx::ResourceFont::Close */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::ResourceFont::Close() */

void __thiscall sys::gfx::ResourceFont::Close(ResourceFont *this)

{
  if (this[0x24] == (ResourceFont)0x0) {
    return;
  }
  FT_Done_Face(*(undefined4 *)(this + 0x10));
  FT_Stroker_Done(*(undefined4 *)(this + 0x1c));
  if (*(void **)(this + 0x28) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x28));
    *(undefined4 *)(this + 0x28) = 0;
  }
  this[0x24] = (ResourceFont)0x0;
  return;
}



/* 0x0019a100 sys::gfx::ResourceFont::~ResourceFont */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::ResourceFont::~ResourceFont() */

void __thiscall sys::gfx::ResourceFont::~ResourceFont(ResourceFont *this)

{
  *(undefined ***)this = &PTR__ResourceFont_00340180;
                    /* try { // try from 001aa124 to 001aa128 has its CatchHandler @ 001aa144 */
  Close(this);
  *(undefined ***)this = &PTR__ResourceT_00340148;
  res::Resource::~Resource((Resource *)this);
  return;
}



/* 0x0019a170 sys::gfx::ResourceFont::~ResourceFont */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::ResourceFont::~ResourceFont() */

void __thiscall sys::gfx::ResourceFont::~ResourceFont(ResourceFont *this)

{
  ~ResourceFont(this);
  operator_delete(this);
  return;
}



/* 0x0019a1a0 sys::gfx::ResourceFont::Ascender */

/* sys::gfx::ResourceFont::Ascender() */

int __thiscall sys::gfx::ResourceFont::Ascender(ResourceFont *this)

{
  return *(short *)(*(int *)(this + 0x10) + 0x46) + 0x3f >> 6;
}



/* 0x0019a1c0 sys::gfx::ResourceFont::Descender */

/* sys::gfx::ResourceFont::Descender() */

int __thiscall sys::gfx::ResourceFont::Descender(ResourceFont *this)

{
  return *(short *)(*(int *)(this + 0x10) + 0x48) + 0x3f >> 6;
}



/* 0x0019a1e0 sys::gfx::ResourceFont::Pixels */

/* sys::gfx::ResourceFont::Pixels() */

int __thiscall sys::gfx::ResourceFont::Pixels(ResourceFont *this)

{
  return *(int *)(*(int *)(*(int *)(this + 0x10) + 0x58) + 0x20) + 0x3f >> 6;
}



/* 0x0019a200 sys::gfx::ResourceFont::Height */

/* sys::gfx::ResourceFont::Height() */

int __thiscall sys::gfx::ResourceFont::Height(ResourceFont *this)

{
  return *(short *)(*(int *)(this + 0x10) + 0x4a) + 0x3f >> 6;
}



/* 0x0019a220 sys::gfx::ResourceFont::Open */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::ResourceFont::Open(char const*, unsigned int, unsigned int) */

undefined4 __thiscall
sys::gfx::ResourceFont::Open(ResourceFont *this,char *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  undefined4 uVar7;
  undefined1 local_3f [2];
  undefined1 local_3d;
  char *local_3c;
  int local_38 [10];
  undefined4 uStack_10;
  
  uStack_10 = 0x1aa228;
  if (librarysetup == '\0') {
    iVar4 = FT_Init_FreeType(&library);
    if (iVar4 != 0) {
      return 0;
    }
    librarysetup = '\x01';
  }
  FUN_002a5b70(local_38,param_1,local_3f);
                    /* try { // try from 001aa281 to 001aa285 has its CatchHandler @ 001aa503 */
  FUN_002a50f0(&local_3c,local_38);
                    /* try { // try from 001aa29f to 001aa2a3 has its CatchHandler @ 001aa4ab */
  FUN_002a4ca0(&local_3c,&DAT_002baca9,4);
  if ((undefined4 *)(local_38[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_38[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      FUN_002a3b30((undefined4 *)(local_38[0] + -0xc),&local_3d);
    }
  }
                    /* try { // try from 001aa2ce to 001aa2d2 has its CatchHandler @ 001aa4e3 */
  File::File((File *)local_38,local_3c,false);
  if (*(void **)(this + 0x28) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x28));
  }
                    /* try { // try from 001aa2e9 to 001aa359 has its CatchHandler @ 001aa4f3 */
  uVar5 = File::FileSize((File *)local_38);
  pvVar6 = operator_new__(uVar5);
  *(void **)(this + 0x28) = pvVar6;
  bVar3 = (bool)File::FileSize((File *)local_38);
  File::Read((char *)local_38,*(uint *)(this + 0x28),bVar3);
  uVar7 = File::FileSize((File *)local_38);
  iVar4 = FT_New_Memory_Face(library,*(undefined4 *)(this + 0x28),uVar7,0,this + 0x10);
  if ((iVar4 == 2) || (iVar4 != 0)) {
    if (*(void **)(this + 0x28) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x28));
    }
    *(undefined4 *)(this + 0x28) = 0;
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined4 *)(*(int *)(this + 0x10) + 0x54);
    this[0x24] = (ResourceFont)0x1;
    *(undefined4 *)(this + 0x14) = uVar7;
                    /* try { // try from 001aa3d8 to 001aa456 has its CatchHandler @ 001aa4f3 */
    iVar4 = FT_Set_Pixel_Sizes(*(int *)(this + 0x10),param_3,param_2);
    if (iVar4 == 0) {
      uVar7 = *(undefined4 *)(*(int *)(this + 0x10) + 8);
      uVar2 = *(undefined4 *)(*(int *)(*(int *)(this + 0x10) + 0x58) + 0x20);
      *(undefined4 *)(this + 0x20) = 2;
      *(undefined4 *)(this + 0x2c) = uVar2;
      *(undefined4 *)(this + 0x1c) = 0;
      this[0x18] = (ResourceFont)((byte)uVar7 & 0x40);
      FT_Stroker_New(library,this + 0x1c);
      FT_Stroker_Set(*(undefined4 *)(this + 0x1c),*(int *)(this + 0x20) << 6,1,0,0);
      uVar7 = 1;
    }
    else {
      Close(this);
      uVar7 = 0;
    }
  }
                    /* try { // try from 001aa382 to 001aa386 has its CatchHandler @ 001aa4e3 */
  File::~File((File *)local_38);
  if (local_3c + -0xc != (char *)&DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_3c + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      FUN_002a3b30(local_3c + -0xc,&local_3d);
    }
  }
  return uVar7;
}



/* 0x0019a510 sys::gfx::ResourceFont::Create */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::ResourceFont::Create(sys::gfx::ResourceFont*) */

void sys::gfx::ResourceFont::Create(ResourceFont *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  Open(param_1,*(char **)(iVar1 + 4),*(uint *)(iVar1 + 0x10),*(uint *)(iVar1 + 0xc));
  return;
}



/* 0x0019a550 sys::gfx::ResourceFont::Create */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::ResourceFont::Create(std::string const&, unsigned int, unsigned int) */

ResourceFont * __thiscall
sys::gfx::ResourceFont::Create(ResourceFont *this,string *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  ResourceFont *this_00;
  undefined1 local_21;
  undefined **local_20;
  int local_1c [3];
  uint local_10;
  
  local_10 = 0x1aa558;
  local_20 = &PTR__ResourceCreationData_003400a8;
  FUN_002a50f0(local_1c,param_1);
  local_20 = &PTR__ResourceCreationDataFont_00340160;
  local_1c[1] = 2;
  local_1c[2] = param_3;
  local_10 = param_2;
                    /* try { // try from 001aa5bf to 001aa5e3 has its CatchHandler @ 001aa68b */
  this_00 = (ResourceFont *)
            res::ResourceManager::Find
                      (Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance,
                       (ResourceCreationData *)&local_20);
  if (this_00 == (ResourceFont *)0x0) {
    this_00 = operator_new(0x30);
                    /* try { // try from 001aa5f1 to 001aa5f5 has its CatchHandler @ 001aa653 */
    ResourceFont(this_00,(ResourceCreationDataFont *)&local_20);
                    /* try { // try from 001aa5f9 to 001aa5fd has its CatchHandler @ 001aa68b */
    Create(this_00);
    *(undefined4 *)(this_00 + 0xc) = 1;
  }
  else if (*(int *)(this_00 + 0xc) != 1) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  *(ResourceFont **)this = this_00;
  *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
  local_20 = &PTR__ResourceCreationData_003400a8;
  if ((undefined4 *)(local_1c[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_1c[0] + -0xc),&local_21);
    }
  }
  return this;
}



/* 0x0019a690 sys::gfx::ResourceFont::ReAquire */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::ResourceFont::ReAquire() */

void __thiscall sys::gfx::ResourceFont::ReAquire(ResourceFont *this)

{
  Close(this);
  Create(this);
  return;
}



/* 0x0019bc70 sys::gfx::ResourceSpriteFont::ResourceSpriteFont */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::ResourceSpriteFont::ResourceSpriteFont(sys::res::ResourceCreationData const&) */

void __thiscall
sys::gfx::ResourceSpriteFont::ResourceSpriteFont
          (ResourceSpriteFont *this,ResourceCreationData *param_1)

{
  res::Resource::Resource((Resource *)this,param_1);
  this[0x10] = (ResourceSpriteFont)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined ***)this = &PTR__ResourceSpriteFont_00340238;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  this[0x2c] = (ResourceSpriteFont)0x0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined **)(this + 0x34) = &DAT_0034a924;
  return;
}



/* 0x0019bd10 sys::gfx::ResourceSpriteFont::indexOf */

/* sys::gfx::ResourceSpriteFont::indexOf(unsigned char) const */

undefined4 __thiscall sys::gfx::ResourceSpriteFont::indexOf(ResourceSpriteFont *this,uchar param_1)

{
  return *(undefined4 *)(*(int *)(this + 0x38) + (uint)param_1 * 4);
}



/* 0x0019bd20 sys::gfx::ResourceSpriteFont::Close */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::ResourceSpriteFont::Close() */

void __thiscall sys::gfx::ResourceSpriteFont::Close(ResourceSpriteFont *this)

{
  if (this[0x10] != (ResourceSpriteFont)0x0) {
    this[0x10] = (ResourceSpriteFont)0x0;
    if (*(void **)(this + 0x24) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x24));
      *(undefined4 *)(this + 0x24) = 0;
    }
    if (*(void **)(this + 0x28) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x28));
      *(undefined4 *)(this + 0x28) = 0;
    }
    if (*(void **)(this + 0x30) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x30));
      *(undefined4 *)(this + 0x30) = 0;
    }
  }
  return;
}



/* 0x0019bd90 sys::gfx::ResourceSpriteFont::~ResourceSpriteFont */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::ResourceSpriteFont::~ResourceSpriteFont() */

void __thiscall sys::gfx::ResourceSpriteFont::~ResourceSpriteFont(ResourceSpriteFont *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_10;
  
  uStack_10 = 0x1abd98;
  *(undefined ***)this = &PTR__ResourceSpriteFont_00340238;
                    /* try { // try from 001abdb4 to 001abdb8 has its CatchHandler @ 001abe38 */
  Close(this);
  piVar2 = *(int **)(this + 0x44);
  if (piVar2 != (int *)0x0) {
    iVar3 = piVar2[1];
    piVar2[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
                    /* try { // try from 001abe15 to 001abe17 has its CatchHandler @ 001abe85 */
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    *(undefined4 *)(this + 0x44) = 0;
  }
  if (*(void **)(this + 0x38) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x38));
  }
  puVar1 = (undefined4 *)(*(int *)(this + 0x34) + -0xc);
  if (puVar1 != &DAT_0034a918) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0x34) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_0029f610(puVar1,(int)&uStack_10 + 3);
    }
  }
  *(undefined ***)this = &PTR__ResourceT_00340220;
  res::Resource::~Resource((Resource *)this);
  return;
}



/* 0x0019be90 sys::gfx::ResourceSpriteFont::~ResourceSpriteFont */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::ResourceSpriteFont::~ResourceSpriteFont() */

void __thiscall sys::gfx::ResourceSpriteFont::~ResourceSpriteFont(ResourceSpriteFont *this)

{
  ~ResourceSpriteFont(this);
  operator_delete(this);
  return;
}



/* 0x0019bed0 sys::gfx::ResourceSpriteFont::Open */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::ResourceSpriteFont::Open(std::string const&) */

char __thiscall sys::gfx::ResourceSpriteFont::Open(ResourceSpriteFont *this,string *param_1)

{
  int *piVar1;
  ushort *puVar2;
  ResourceSpriteFont *pRVar3;
  ushort *puVar4;
  undefined4 *__src;
  int iVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *puVar11;
  uint *puVar12;
  void *pvVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  ushort uVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  short *psVar20;
  uint uVar21;
  int iVar22;
  size_t __n;
  undefined4 uVar23;
  void *local_a0;
  uint local_9c;
  uint local_98;
  void *local_94;
  int local_90;
  uint local_84;
  int local_70;
  int local_6c;
  int local_68;
  undefined1 *local_64;
  int local_60;
  undefined1 *local_5c;
  int *local_58;
  char *local_54;
  char *local_50;
  uint local_4c;
  File local_48 [52];
  undefined4 uStack_14;
  
  uStack_14 = 0x1abede;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  this[0x2c] = (ResourceSpriteFont)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  FUN_002a50f0(&local_70,param_1);
                    /* try { // try from 001abf49 to 001abf4d has its CatchHandler @ 001acf9c */
  FUN_002a5b70(&local_6c,&DAT_002ba850,local_48);
  uVar21 = 0;
  if (*(int *)(local_70 + -0xc) != 0) {
    do {
      if (-1 < *(int *)(local_70 + -4)) {
                    /* try { // try from 001abf7d to 001abfb4 has its CatchHandler @ 001acf95 */
        FUN_002a3da0(&local_70);
      }
      if (*(char *)(local_70 + uVar21) == '/') {
        if (*(uint *)(local_70 + -0xc) < uVar21 + 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001acf90 to 001acf94 has its CatchHandler @ 001acf95 */
          FUN_002a1ca0("basic_string::substr");
        }
        FUN_002a5470(&local_68,&local_70,uVar21 + 1,0xffffffff);
                    /* try { // try from 001abfc2 to 001abfc6 has its CatchHandler @ 001acdde */
        FUN_002a5160(&local_6c,&local_68);
        if ((undefined4 *)(local_68 + -0xc) != &DAT_0034a938) {
          LOCK();
          piVar19 = (int *)(local_68 + -4);
          iVar8 = *piVar19;
          *piVar19 = *piVar19 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            FUN_002a3b30((undefined4 *)(local_68 + -0xc),local_48);
          }
        }
        break;
      }
      uVar21 = uVar21 + 1;
    } while (uVar21 < *(uint *)(local_70 + -0xc));
  }
                    /* try { // try from 001abfef to 001abff3 has its CatchHandler @ 001acf95 */
  iVar8 = FUN_002a2fe0(param_1,0x2f,0);
  local_64 = &DAT_0034a944;
  if (iVar8 != -1) {
                    /* try { // try from 001ac01e to 001ac022 has its CatchHandler @ 001ad023 */
    FUN_002a5470(&local_60,param_1,0,iVar8);
                    /* try { // try from 001ac030 to 001ac034 has its CatchHandler @ 001ad007 */
    FUN_002a5160(&local_64,&local_60);
    if ((undefined4 *)(local_60 + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar19 = (int *)(local_60 + -4);
      iVar8 = *piVar19;
      *piVar19 = *piVar19 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        FUN_002a3b30((undefined4 *)(local_60 + -0xc),local_48);
      }
    }
  }
  local_5c = &DAT_0034a944;
                    /* try { // try from 001ac066 to 001ac099 has its CatchHandler @ 001acfd7 */
  FUN_002a4a50(&local_5c,*(int *)(local_6c + -0xc) + 9);
  FUN_002a4ca0(&local_5c,"gfx/font/",9);
  FUN_002a4b20(&local_5c,&local_6c);
                    /* try { // try from 001ac0af to 001ac0b3 has its CatchHandler @ 001acfd0 */
  res::ResourceImage::Create((ResourceImage *)&local_58,(string *)&local_5c,false);
  piVar19 = *(int **)(this + 0x44);
  if (piVar19 != (int *)0x0) {
    piVar1 = piVar19 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
                    /* try { // try from 001aca47 to 001aca49 has its CatchHandler @ 001acedd */
      (**(code **)(*piVar19 + 4))(piVar19);
    }
  }
  *(int **)(this + 0x44) = local_58;
  if ((local_58 != (int *)0x0) && (local_58[1] == 0)) {
                    /* try { // try from 001aca54 to 001aca56 has its CatchHandler @ 001acfd0 */
    (**(code **)(*local_58 + 4))(local_58);
  }
  if ((undefined4 *)(local_5c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar19 = (int *)(local_5c + -4);
    iVar8 = *piVar19;
    *piVar19 = *piVar19 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      FUN_002a3b30(local_5c + -0xc,local_48);
    }
  }
                    /* try { // try from 001ac0fc to 001ac100 has its CatchHandler @ 001ad023 */
  FUN_002a50f0(&local_54,&local_70);
                    /* try { // try from 001ac119 to 001ac11d has its CatchHandler @ 001acf7d */
  FUN_002a4ca0(&local_54,".alphabet",9);
                    /* try { // try from 001ac133 to 001ac137 has its CatchHandler @ 001acf76 */
  File::File(local_48,local_54,false);
                    /* try { // try from 001ac13e to 001ac6d5 has its CatchHandler @ 001acfc9 */
  cVar6 = File::IsOpened(local_48);
  cVar7 = '\0';
  if (cVar6 == '\0') goto LAB_001ac9e0;
  uVar9 = File::FileSize(local_48);
  uVar21 = uVar9 + 1;
  uVar17 = 0xffffffff;
  if (uVar21 < 0x3f800001) {
    uVar17 = uVar21 * 2;
  }
  puVar10 = operator_new__(uVar17);
  if (uVar21 != 0) {
    uVar9 = uVar9 & 7;
    *puVar10 = 0;
    iVar8 = 1;
    uVar17 = 1;
    if (uVar21 != 1) {
      uVar18 = uVar17;
      if (uVar9 != 0) {
        if (uVar9 != 1) {
          if (uVar9 != 2) {
            if (uVar9 != 3) {
              if (uVar9 != 4) {
                if (uVar9 != 5) {
                  if (uVar9 != 6) {
                    uVar18 = 2;
                    puVar10[1] = 0;
                    iVar8 = 2;
                  }
                  uVar17 = iVar8 + 1;
                  puVar10[uVar18] = 0;
                }
                uVar18 = uVar17 + 1;
                puVar10[uVar17] = 0;
              }
              uVar17 = uVar18 + 1;
              puVar10[uVar18] = 0;
            }
            uVar18 = uVar17 + 1;
            puVar10[uVar17] = 0;
          }
          uVar17 = uVar18 + 1;
          puVar10[uVar18] = 0;
        }
        uVar18 = uVar17 + 1;
        puVar10[uVar17] = 0;
        if (uVar18 == uVar21) goto LAB_001ac277;
      }
      do {
        puVar10[uVar18] = 0;
        puVar10[uVar18 + 1] = 0;
        puVar10[uVar18 + 2] = 0;
        puVar10[uVar18 + 3] = 0;
        puVar10[uVar18 + 4] = 0;
        puVar10[uVar18 + 5] = 0;
        puVar10[uVar18 + 6] = 0;
        puVar10[uVar18 + 7] = 0;
        uVar18 = uVar18 + 8;
      } while (uVar18 != uVar21);
    }
  }
LAB_001ac277:
  File::Read((char *)local_48,(uint)puVar10,true);
  cVar7 = File::FileSize(local_48);
  uVar23 = 1;
  File::Read((char *)local_48,(uint)puVar10,(bool)(cVar7 + -2));
  File::Close(local_48);
  if (*puVar10 == 0) {
    local_90 = 0;
    iVar8 = 4;
  }
  else {
    local_90 = 0;
    do {
      iVar8 = local_90;
      local_90 = iVar8 + 1;
    } while (puVar10[local_90] != 0);
    if (DAT_00344bbc == 0) {
      puVar4 = puVar10 + local_90;
      *puVar10 = *puVar10 << 8 | *puVar10 >> 8;
      puVar11 = puVar10 + 1;
      uVar21 = local_90 * 2 - 2U >> 1 & 7;
      if (puVar11 != puVar4) {
        if (uVar21 != 0) {
          if (uVar21 != 1) {
            if (uVar21 != 2) {
              if (uVar21 != 3) {
                if (uVar21 != 4) {
                  if (uVar21 != 5) {
                    if (uVar21 != 6) {
                      *puVar11 = *puVar11 << 8 | *puVar11 >> 8;
                      puVar11 = puVar10 + 2;
                    }
                    *puVar11 = *puVar11 << 8 | *puVar11 >> 8;
                    puVar11 = puVar11 + 1;
                  }
                  *puVar11 = *puVar11 << 8 | *puVar11 >> 8;
                  puVar11 = puVar11 + 1;
                }
                *puVar11 = *puVar11 << 8 | *puVar11 >> 8;
                puVar11 = puVar11 + 1;
              }
              *puVar11 = *puVar11 << 8 | *puVar11 >> 8;
              puVar11 = puVar11 + 1;
            }
            *puVar11 = *puVar11 << 8 | *puVar11 >> 8;
            puVar11 = puVar11 + 1;
          }
          *puVar11 = *puVar11 << 8 | *puVar11 >> 8;
          puVar11 = puVar11 + 1;
          if (puVar11 == puVar4) goto LAB_001ac3aa;
        }
        do {
          *puVar11 = *puVar11 << 8 | *puVar11 >> 8;
          puVar2 = puVar11 + 1;
          *puVar2 = *puVar2 << 8 | *puVar2 >> 8;
          puVar2 = puVar11 + 2;
          *puVar2 = *puVar2 << 8 | *puVar2 >> 8;
          puVar2 = puVar11 + 3;
          *puVar2 = *puVar2 << 8 | *puVar2 >> 8;
          puVar2 = puVar11 + 4;
          *puVar2 = *puVar2 << 8 | *puVar2 >> 8;
          puVar2 = puVar11 + 5;
          *puVar2 = *puVar2 << 8 | *puVar2 >> 8;
          puVar2 = puVar11 + 6;
          *puVar2 = *puVar2 << 8 | *puVar2 >> 8;
          puVar2 = puVar11 + 7;
          *puVar2 = *puVar2 << 8 | *puVar2 >> 8;
          puVar11 = puVar11 + 8;
        } while (puVar11 != puVar4);
      }
    }
LAB_001ac3aa:
    iVar8 = iVar8 + 5;
  }
  pRVar3 = this + 0x34;
  FUN_002a09a0(pRVar3,iVar8,0,uVar23);
  __src = *(undefined4 **)(this + 0x3c);
  local_a0 = *(void **)(this + 0x38);
  uVar21 = (int)__src - (int)local_a0 >> 2;
  if (uVar21 < 0x100) {
    iVar8 = -uVar21;
    uVar17 = iVar8 + 0x100;
    if ((uint)(*(int *)(this + 0x40) - (int)__src >> 2) < uVar17) {
      local_98 = 0xfffffffc;
      uVar9 = uVar17;
      if (uVar17 < uVar21) {
        uVar9 = uVar21;
      }
      uVar18 = uVar9 + uVar21;
      if ((CARRY4(uVar9,uVar21)) || (0x3fffffff < uVar18)) {
LAB_001acbee:
                    /* try { // try from 001acbf7 to 001acbfb has its CatchHandler @ 001acfc9 */
        local_94 = operator_new(local_98);
        local_a0 = *(void **)(this + 0x38);
        local_9c = (int)__src - (int)local_a0 >> 2;
      }
      else {
        if (uVar18 != 0) {
          local_98 = uVar18 * 4;
          goto LAB_001acbee;
        }
        local_98 = 0;
        local_94 = (void *)0x0;
        local_9c = uVar21;
      }
      puVar14 = (undefined4 *)((int)local_94 + uVar21 * 4);
      *puVar14 = 0xffffffff;
      puVar15 = puVar14 + 1;
      uVar21 = iVar8 + 0xff;
      uVar9 = uVar21 & 7;
      if (uVar21 != 0) {
        if (uVar9 != 0) {
          if (uVar9 != 1) {
            if (uVar9 != 2) {
              if (uVar9 != 3) {
                if (uVar9 != 4) {
                  if (uVar9 != 5) {
                    if (uVar9 != 6) {
                      *puVar15 = 0xffffffff;
                      uVar21 = iVar8 + 0xfe;
                      puVar15 = puVar14 + 2;
                    }
                    *puVar15 = 0xffffffff;
                    uVar21 = uVar21 - 1;
                    puVar15 = puVar15 + 1;
                  }
                  *puVar15 = 0xffffffff;
                  uVar21 = uVar21 - 1;
                  puVar15 = puVar15 + 1;
                }
                *puVar15 = 0xffffffff;
                uVar21 = uVar21 - 1;
                puVar15 = puVar15 + 1;
              }
              *puVar15 = 0xffffffff;
              uVar21 = uVar21 - 1;
              puVar15 = puVar15 + 1;
            }
            *puVar15 = 0xffffffff;
            uVar21 = uVar21 - 1;
            puVar15 = puVar15 + 1;
          }
          *puVar15 = 0xffffffff;
          uVar21 = uVar21 - 1;
          puVar15 = puVar15 + 1;
          if (uVar21 == 0) goto LAB_001acd13;
        }
        do {
          *puVar15 = 0xffffffff;
          puVar15[1] = 0xffffffff;
          puVar15[2] = 0xffffffff;
          puVar15[3] = 0xffffffff;
          puVar15[4] = 0xffffffff;
          puVar15[5] = 0xffffffff;
          puVar15[6] = 0xffffffff;
          puVar15[7] = 0xffffffff;
          uVar21 = uVar21 - 8;
          puVar15 = puVar15 + 8;
        } while (uVar21 != 0);
      }
LAB_001acd13:
      if (local_9c != 0) {
        memmove(local_94,local_a0,local_9c * 4);
      }
      pvVar13 = (void *)((int)local_94 + uVar17 * 4 + local_9c * 4);
      __n = 0;
      iVar8 = *(int *)(this + 0x3c) - (int)__src >> 2;
      if (iVar8 != 0) {
        __n = iVar8 * 4;
        memmove(pvVar13,__src,__n);
      }
      if (*(void **)(this + 0x38) != (void *)0x0) {
        operator_delete(*(void **)(this + 0x38));
      }
      *(size_t *)(this + 0x3c) = __n + (int)pvVar13;
      *(void **)(this + 0x38) = local_94;
      *(uint *)(this + 0x40) = (int)local_94 + local_98;
    }
    else {
      uVar9 = iVar8 + 0xff;
      *__src = 0xffffffff;
      uVar21 = uVar9 & 7;
      puVar14 = __src + 1;
      if (uVar9 != 0) {
        if (uVar21 != 0) {
          if (uVar21 != 1) {
            if (uVar21 != 2) {
              if (uVar21 != 3) {
                if (uVar21 != 4) {
                  if (uVar21 != 5) {
                    if (uVar21 != 6) {
                      *puVar14 = 0xffffffff;
                      uVar9 = iVar8 + 0xfe;
                      puVar14 = __src + 2;
                    }
                    *puVar14 = 0xffffffff;
                    uVar9 = uVar9 - 1;
                    puVar14 = puVar14 + 1;
                  }
                  *puVar14 = 0xffffffff;
                  uVar9 = uVar9 - 1;
                  puVar14 = puVar14 + 1;
                }
                *puVar14 = 0xffffffff;
                uVar9 = uVar9 - 1;
                puVar14 = puVar14 + 1;
              }
              *puVar14 = 0xffffffff;
              uVar9 = uVar9 - 1;
              puVar14 = puVar14 + 1;
            }
            *puVar14 = 0xffffffff;
            uVar9 = uVar9 - 1;
            puVar14 = puVar14 + 1;
          }
          *puVar14 = 0xffffffff;
          uVar9 = uVar9 - 1;
          puVar14 = puVar14 + 1;
          if (uVar9 == 0) goto LAB_001acbbd;
        }
        do {
          *puVar14 = 0xffffffff;
          puVar14[1] = 0xffffffff;
          puVar14[2] = 0xffffffff;
          puVar14[3] = 0xffffffff;
          puVar14[4] = 0xffffffff;
          puVar14[5] = 0xffffffff;
          puVar14[6] = 0xffffffff;
          puVar14[7] = 0xffffffff;
          uVar9 = uVar9 - 8;
          puVar14 = puVar14 + 8;
        } while (uVar9 != 0);
      }
LAB_001acbbd:
      *(undefined4 **)(this + 0x3c) = __src + uVar17;
    }
  }
  else if (uVar21 != 0x100) {
    *(int *)(this + 0x3c) = (int)local_a0 + 0x400;
  }
  if (local_90 != 0) {
    puVar12 = *(uint **)(this + 0x34);
    uVar21 = local_90 - 1U & 3;
    if (-1 < (int)puVar12[-1]) {
      FUN_0029f860(pRVar3);
      puVar12 = *(uint **)(this + 0x34);
    }
    iVar8 = *(int *)(this + 0x38);
    uVar16 = *puVar10;
    *puVar12 = (uint)uVar16;
    *(undefined4 *)(iVar8 + (uint)uVar16 * 4) = 0;
    iVar8 = 1;
    if (local_90 != 1) {
      if (uVar21 != 0) {
        if (uVar21 != 1) {
          if (uVar21 != 2) {
            if (-1 < (int)puVar12[-1]) {
              FUN_0029f860(pRVar3);
              puVar12 = *(uint **)(this + 0x34);
            }
            iVar8 = *(int *)(this + 0x38);
            uVar16 = puVar10[1];
            puVar12[1] = (uint)uVar16;
            *(undefined4 *)(iVar8 + (uint)uVar16 * 4) = 1;
            iVar8 = 2;
          }
          if (-1 < (int)puVar12[-1]) {
            FUN_0029f860(pRVar3);
            puVar12 = *(uint **)(this + 0x34);
          }
          uVar16 = puVar10[iVar8];
          iVar22 = *(int *)(this + 0x38);
          puVar12[iVar8] = (uint)uVar16;
          *(int *)(iVar22 + (uint)uVar16 * 4) = iVar8;
          iVar8 = iVar8 + 1;
        }
        if (-1 < (int)puVar12[-1]) {
          FUN_0029f860(pRVar3);
          puVar12 = *(uint **)(this + 0x34);
        }
        uVar16 = puVar10[iVar8];
        iVar22 = *(int *)(this + 0x38);
        puVar12[iVar8] = (uint)uVar16;
        *(int *)(iVar22 + (uint)uVar16 * 4) = iVar8;
        iVar8 = iVar8 + 1;
        if (iVar8 == local_90) goto LAB_001ac5dc;
      }
      do {
        if (-1 < (int)puVar12[-1]) {
          FUN_0029f860(pRVar3);
          puVar12 = *(uint **)(this + 0x34);
        }
        uVar16 = puVar10[iVar8];
        iVar22 = *(int *)(this + 0x38);
        puVar12[iVar8] = (uint)uVar16;
        *(int *)(iVar22 + (uint)uVar16 * 4) = iVar8;
        iVar22 = iVar8 + 1;
        if (-1 < (int)puVar12[-1]) {
          FUN_0029f860(pRVar3);
          puVar12 = *(uint **)(this + 0x34);
        }
        uVar16 = puVar10[iVar22];
        puVar12[iVar22] = (uint)uVar16;
        *(int *)(*(int *)(this + 0x38) + (uint)uVar16 * 4) = iVar22;
        iVar22 = iVar8 + 2;
        if (-1 < (int)puVar12[-1]) {
          FUN_0029f860(pRVar3);
          puVar12 = *(uint **)(this + 0x34);
        }
        iVar5 = *(int *)(this + 0x38);
        uVar16 = puVar10[iVar22];
        puVar12[iVar22] = (uint)uVar16;
        *(int *)(iVar5 + (uint)uVar16 * 4) = iVar22;
        iVar22 = iVar8 + 3;
        if (-1 < (int)puVar12[-1]) {
          FUN_0029f860(pRVar3);
          puVar12 = *(uint **)(this + 0x34);
        }
        uVar16 = puVar10[iVar22];
        iVar5 = *(int *)(this + 0x38);
        puVar12[iVar22] = (uint)uVar16;
        *(int *)(iVar5 + (uint)uVar16 * 4) = iVar22;
        iVar8 = iVar8 + 4;
      } while (iVar8 != local_90);
    }
  }
LAB_001ac5dc:
  operator_delete__(puVar10);
  iVar8 = *(int *)(this + 0x34);
  if (-1 < *(int *)(iVar8 + -4)) {
    FUN_0029f860(pRVar3);
    iVar8 = *(int *)(this + 0x34);
  }
  piVar19 = *(int **)(this + 0x38);
  *(undefined4 *)(iVar8 + local_90 * 4) = 0x20;
  iVar22 = local_90 * 4;
  piVar19[0x20] = local_90;
  if (-1 < *(int *)(iVar8 + -4)) {
    FUN_0029f860(pRVar3);
    piVar19 = *(int **)(this + 0x38);
    iVar8 = *(int *)(this + 0x34);
  }
  *(undefined4 *)(iVar8 + 4 + iVar22) = 0xa0;
  piVar19[0xa0] = local_90 + 1;
  if (-1 < *(int *)(iVar8 + -4)) {
    FUN_0029f860(pRVar3);
    piVar19 = *(int **)(this + 0x38);
    iVar8 = *(int *)(this + 0x34);
  }
  *(undefined4 *)(iVar8 + 8 + iVar22) = 10;
  piVar19[10] = local_90 + 2;
  if (-1 < *(int *)(iVar8 + -4)) {
    FUN_0029f860(pRVar3);
    piVar19 = *(int **)(this + 0x38);
    iVar8 = *(int *)(this + 0x34);
  }
  *(undefined4 *)(iVar8 + 0xc + iVar22) = 0;
  *piVar19 = local_90 + 3;
  FUN_002a50f0(&local_50,&local_70);
                    /* try { // try from 001ac6ee to 001ac6f2 has its CatchHandler @ 001ace27 */
  FUN_002a4ca0(&local_50,".font",5);
                    /* try { // try from 001ac708 to 001ac954 has its CatchHandler @ 001aced3 */
  cVar7 = File::Open(local_48,local_50,false);
  if (cVar7 != '\0') {
    File::Read((char *)local_48,(uint)&local_4c,true);
    File::Read((char *)local_48,(uint)(this + 0x20),true);
    File::Read((char *)local_48,(uint)(this + 0x14),true);
    File::Read((char *)local_48,(uint)(this + 0x18),true);
    File::Read((char *)local_48,(uint)(this + 0x1c),true);
    File::Read((char *)local_48,(uint)(this + 0x2c),true);
    if (DAT_00344bbc == 0) {
      local_4c = local_4c >> 0x18 | (local_4c & 0xff0000) >> 8 | (local_4c & 0xff00) << 8 |
                 local_4c << 0x18;
      uVar21 = *(uint *)(this + 0x20);
      uVar17 = *(uint *)(this + 0x14);
      uVar9 = *(uint *)(this + 0x18);
      *(uint *)(this + 0x20) =
           uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 | uVar21 << 0x18;
      *(uint *)(this + 0x14) =
           uVar17 >> 0x18 | (uVar17 & 0xff0000) >> 8 | (uVar17 & 0xff00) << 8 | uVar17 << 0x18;
      *(uint *)(this + 0x18) =
           uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 << 0x18;
      uVar21 = *(uint *)(this + 0x1c);
      *(uint *)(this + 0x1c) =
           uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 | uVar21 << 0x18;
    }
    uVar21 = *(int *)(this + 0x20) + 5;
    *(uint *)(this + 0x20) = uVar21;
    uVar17 = 0xffffffff;
    if (uVar21 < 0x3f800001) {
      uVar17 = uVar21 * 2;
    }
    pvVar13 = operator_new__(uVar17);
    *(void **)(this + 0x24) = pvVar13;
    uVar21 = 0xffffffff;
    if (*(uint *)(this + 0x20) < 0x3f800001) {
      uVar21 = *(uint *)(this + 0x20) * 2;
    }
    pvVar13 = operator_new__(uVar21);
    *(void **)(this + 0x28) = pvVar13;
    pvVar13 = operator_new__(*(uint *)(this + 0x20));
    *(void **)(this + 0x30) = pvVar13;
    local_84 = 0;
    if (*(int *)(this + 0x20) != 5) {
      while( true ) {
        File::Read((char *)local_48,(int)pvVar13 + local_84,true);
        File::Read((char *)local_48,(uint)&local_58,true);
        if (DAT_00344bbc == 0) {
          local_58 = (int *)CONCAT22(local_58._2_2_,(ushort)local_58 << 8 | (ushort)local_58 >> 8);
        }
        uVar16 = (ushort)local_58 << 8 | (ushort)local_58 >> 8;
        local_58 = (int *)CONCAT22(local_58._2_2_,uVar16);
        puVar10 = (ushort *)(*(int *)(this + 0x24) + local_84 * 2);
        *puVar10 = uVar16;
        psVar20 = (short *)(local_84 * 2 + *(int *)(this + 0x28));
        iVar8 = *(int *)(this + 0x44);
        *psVar20 = 0;
        uVar21 = *(uint *)(iVar8 + 0x14);
        if (*(char *)(iVar8 + 0x10) == '\0') {
          while ((int)uVar21 <= (int)(short)*puVar10) {
            *puVar10 = *puVar10 - (short)uVar21;
            *psVar20 = *psVar20 + (short)*(undefined4 *)(this + 0x14);
          }
        }
        else {
          while ((int)(uVar21 >> 1) <= (int)(short)*puVar10) {
            *puVar10 = *puVar10 - (short)(uVar21 >> 1);
            *psVar20 = *psVar20 + (short)*(undefined4 *)(this + 0x14);
          }
        }
        local_84 = local_84 + 1;
        if (*(int *)(this + 0x20) - 5U <= local_84) break;
        pvVar13 = *(void **)(this + 0x30);
      }
    }
    File::Close(local_48);
    iVar8 = local_84 * 2;
    if (local_84 < *(uint *)(this + 0x20)) {
      uVar21 = local_84;
      do {
        *(undefined1 *)(*(int *)(this + 0x30) + uVar21) = 0;
        uVar21 = uVar21 + 1;
        iVar22 = *(int *)(this + 0x28);
        *(undefined2 *)(*(int *)(this + 0x24) + iVar8) = 0xffff;
        *(undefined2 *)(iVar22 + iVar8) = 0xffff;
        iVar8 = iVar8 + 2;
      } while (uVar21 < *(uint *)(this + 0x20));
    }
    *(char *)(*(int *)(this + 0x30) + local_84) = (char)*(undefined4 *)(this + 0x18);
    *(char *)(*(int *)(this + 0x30) + 1 + local_84) = (char)*(undefined4 *)(this + 0x1c);
    this[0x10] = (ResourceSpriteFont)0x1;
  }
  if (local_50 + -0xc != (char *)&DAT_0034a938) {
    LOCK();
    piVar19 = (int *)(local_50 + -4);
    iVar8 = *piVar19;
    *piVar19 = *piVar19 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      FUN_002a3b30(local_50 + -0xc,&local_58);
    }
  }
LAB_001ac9e0:
                    /* try { // try from 001ac9e6 to 001ac9ea has its CatchHandler @ 001acf76 */
  File::~File(local_48);
  if (local_54 + -0xc != (char *)&DAT_0034a938) {
    LOCK();
    piVar19 = (int *)(local_54 + -4);
    iVar8 = *piVar19;
    *piVar19 = *piVar19 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      FUN_002a3b30(local_54 + -0xc,&local_58);
    }
  }
  if ((undefined4 *)(local_64 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar19 = (int *)(local_64 + -4);
    iVar8 = *piVar19;
    *piVar19 = *piVar19 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      FUN_002a3b30(local_64 + -0xc,&local_58);
    }
  }
  if ((undefined4 *)(local_6c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar19 = (int *)(local_6c + -4);
    iVar8 = *piVar19;
    *piVar19 = *piVar19 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      FUN_002a3b30((undefined4 *)(local_6c + -0xc),&local_58);
    }
  }
  if ((undefined4 *)(local_70 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar19 = (int *)(local_70 + -4);
    iVar8 = *piVar19;
    *piVar19 = *piVar19 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      FUN_002a3b30((undefined4 *)(local_70 + -0xc),&local_58);
    }
  }
  return cVar7;
}



/* 0x0019d030 sys::gfx::ResourceSpriteFont::Create */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::ResourceSpriteFont::Create(sys::gfx::ResourceSpriteFont*) */

void sys::gfx::ResourceSpriteFont::Create(ResourceSpriteFont *param_1)

{
  Open(param_1,(string *)(*(int *)(param_1 + 8) + 4));
  return;
}



/* 0x0019d060 sys::gfx::ResourceSpriteFont::Create */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::ResourceSpriteFont::Create(std::string const&) */

ResourceSpriteFont * __thiscall
sys::gfx::ResourceSpriteFont::Create(ResourceSpriteFont *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  ResourceSpriteFont *this_00;
  undefined1 local_19;
  undefined **local_18;
  int local_14 [2];
  
  local_14[1] = 0x1ad068;
  local_18 = &PTR__ResourceCreationData_003400a8;
  FUN_002a50f0(local_14,param_1);
  local_14[1] = 0;
                    /* try { // try from 001ad0b2 to 001ad0d3 has its CatchHandler @ 001ad15b */
  this_00 = (ResourceSpriteFont *)
            res::ResourceManager::Find
                      (Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance,
                       (ResourceCreationData *)&local_18);
  if (this_00 == (ResourceSpriteFont *)0x0) {
    this_00 = operator_new(0x48);
                    /* try { // try from 001ad0e1 to 001ad0e5 has its CatchHandler @ 001ad123 */
    ResourceSpriteFont(this_00,(ResourceCreationData *)&local_18);
                    /* try { // try from 001ad0e9 to 001ad0ed has its CatchHandler @ 001ad15b */
    Create(this_00);
    *(undefined4 *)(this_00 + 0xc) = 1;
  }
  else if (*(int *)(this_00 + 0xc) != 1) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  *(ResourceSpriteFont **)this = this_00;
  *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
  local_18 = &PTR__ResourceCreationData_003400a8;
  if ((undefined4 *)(local_14[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_14[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_14[0] + -0xc),&local_19);
    }
  }
  return this;
}



/* 0x0019d180 sys::gfx::ResourceSpriteFont::ReAquire */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::gfx::ResourceSpriteFont::ReAquire() */

void __thiscall sys::gfx::ResourceSpriteFont::ReAquire(ResourceSpriteFont *this)

{
  Close(this);
  Create(this);
  return;
}


