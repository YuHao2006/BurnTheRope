/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000d1430 sys::gfx::VBO_Pool::VBO_Instance::VBO_Instance */

/* sys::gfx::VBO_Pool::VBO_Instance::VBO_Instance() */

void __thiscall sys::gfx::VBO_Pool::VBO_Instance::VBO_Instance(VBO_Instance *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  return;
}



/* 0x000d1438 sys::gfx::VBO_Pool::VBO_Instance::SetSize */

/* sys::gfx::VBO_Pool::VBO_Instance::SetSize(unsigned int) */

undefined4 sys::gfx::VBO_Pool::VBO_Instance::SetSize(uint param_1)

{
  uint in_r1;
  
  if (*(uint *)(param_1 + 4) < in_r1) {
    glBufferData(0x8892,in_r1,0,0x88e8);
    *(uint *)(param_1 + 4) = in_r1;
    return 1;
  }
  return 0;
}



/* 0x000d145c sys::gfx::VBO_Pool::VBO_Pool */

/* sys::gfx::VBO_Pool::VBO_Pool() */

void __thiscall sys::gfx::VBO_Pool::VBO_Pool(VBO_Pool *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}



/* 0x000d1468 sys::gfx::VBO_Pool::~VBO_Pool */

/* sys::gfx::VBO_Pool::~VBO_Pool() */

VBO_Pool * __thiscall sys::gfx::VBO_Pool::~VBO_Pool(VBO_Pool *this)

{
  void *pvVar1;
  uint uVar2;
  
  pvVar1 = *(void **)this;
  if ((uint)(*(int *)(this + 4) - (int)pvVar1) >> 2 != 0) {
    uVar2 = 0;
    do {
      glDeleteBuffers(1,*(undefined4 *)((int)pvVar1 + uVar2 * 4));
      pvVar1 = *(void **)this;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(this + 4) - (int)pvVar1 >> 2));
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  return this;
}



/* 0x000d1578 sys::gfx::VBO_Pool::Get */

/* sys::gfx::VBO_Pool::Get() */

undefined4 __thiscall sys::gfx::VBO_Pool::Get(VBO_Pool *this)

{
  undefined4 uVar1;
  VBO_Instance *this_00;
  undefined4 *puVar2;
  int iVar3;
  VBO_Instance *local_14 [2];
  
  iVar3 = *(int *)(this + 4);
  if ((uint)(iVar3 - *(int *)this) >> 2 == 0) {
    this_00 = operator_new(8);
    VBO_Instance::VBO_Instance(this_00);
    local_14[0] = this_00;
    glGenBuffers(1,this_00);
    puVar2 = *(undefined4 **)(this + 4);
    if (puVar2 != *(undefined4 **)(this + 8)) {
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        *puVar2 = local_14[0];
        puVar2 = *(undefined4 **)(this + 4);
      }
      *(undefined4 **)(this + 4) = puVar2 + 1;
      uVar1 = *puVar2;
      *(undefined4 **)(this + 4) = puVar2;
      return uVar1;
    }
    std::vector<sys::gfx::VBO_Pool::VBO_Instance*,std::allocator<sys::gfx::VBO_Pool::VBO_Instance*>>
    ::_M_insert_aux((vector<sys::gfx::VBO_Pool::VBO_Instance*,std::allocator<sys::gfx::VBO_Pool::VBO_Instance*>>
                     *)this,puVar2,local_14);
    iVar3 = *(int *)(this + 4);
  }
  uVar1 = *(undefined4 *)(iVar3 + -4);
  *(undefined4 **)(this + 4) = (undefined4 *)(iVar3 + -4);
  return uVar1;
}



/* 0x000d15e0 sys::gfx::VBO_Pool::Release */

/* sys::gfx::VBO_Pool::Release(sys::gfx::VBO_Pool::VBO_Instance*) */

void __thiscall sys::gfx::VBO_Pool::Release(VBO_Pool *this,VBO_Instance *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  VBO_Instance *local_c;
  
  puVar1 = *(undefined4 **)(this + 4);
  if (puVar1 == *(undefined4 **)(this + 8)) {
    local_c = param_1;
    std::vector<sys::gfx::VBO_Pool::VBO_Instance*,std::allocator<sys::gfx::VBO_Pool::VBO_Instance*>>
    ::_M_insert_aux((vector<sys::gfx::VBO_Pool::VBO_Instance*,std::allocator<sys::gfx::VBO_Pool::VBO_Instance*>>
                     *)this,puVar1,&local_c);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      iVar2 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar2 + 4;
  }
  return;
}



/* 0x00135374 sys::gfx::ResourceCreationDataFont::IsLess */

/* sys::gfx::ResourceCreationDataFont::IsLess(sys::res::ResourceCreationData const&) const */

undefined4 __thiscall
sys::gfx::ResourceCreationDataFont::IsLess
          (ResourceCreationDataFont *this,ResourceCreationData *param_1)

{
  int iVar1;
  
  iVar1 = res::ResourceCreationData::IsLess((ResourceCreationData *)this,param_1);
  if ((iVar1 == 0) &&
     (((iVar1 = res::ResourceCreationData::IsEqual((ResourceCreationData *)this,param_1), iVar1 == 0
       || (*(int *)(param_1 + 8) != 2)) ||
      ((*(uint *)(param_1 + 0xc) <= *(uint *)(this + 0xc) &&
       (*(uint *)(param_1 + 0x10) <= *(uint *)(this + 0x10))))))) {
    return 0;
  }
  return 1;
}



/* 0x001353ec sys::gfx::ResourceCreationDataFont::IsEqual */

/* sys::gfx::ResourceCreationDataFont::IsEqual(sys::res::ResourceCreationData const&) const */

bool __thiscall
sys::gfx::ResourceCreationDataFont::IsEqual
          (ResourceCreationDataFont *this,ResourceCreationData *param_1)

{
  int iVar1;
  
  iVar1 = res::ResourceCreationData::IsEqual((ResourceCreationData *)this,param_1);
  if (((iVar1 == 0) || (*(int *)(param_1 + 8) != 2)) ||
     (*(int *)(this + 0xc) != *(int *)(param_1 + 0xc))) {
    return false;
  }
  return *(int *)(this + 0x10) == *(int *)(param_1 + 0x10);
}



/* 0x00135418 sys::gfx::ResourceCreationDataFont::Clone */

/* sys::gfx::ResourceCreationDataFont::Clone() const */

undefined4 * __thiscall sys::gfx::ResourceCreationDataFont::Clone(ResourceCreationDataFont *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(0x14);
  *puVar1 = &PTR__ResourceCreationData_1_00238488;
  puVar1[1] = &DAT_00242a14;
  FUN_001ec044(puVar1 + 1,this + 4);
  *puVar1 = &PTR__ResourceCreationDataFont_1_00238550;
  puVar1[3] = *(undefined4 *)(this + 0xc);
  uVar2 = *(undefined4 *)(this + 0x10);
  puVar1[2] = 2;
  puVar1[4] = uVar2;
  return puVar1;
}



/* 0x00135480 sys::gfx::ResourceCreationDataFont::~ResourceCreationDataFont */

/* sys::gfx::ResourceCreationDataFont::~ResourceCreationDataFont() */

ResourceCreationDataFont * __thiscall
sys::gfx::ResourceCreationDataFont::~ResourceCreationDataFont(ResourceCreationDataFont *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  *(undefined ***)this = &PTR__ResourceCreationData_1_00238488;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 4) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  return this;
}



/* 0x001354d8 sys::gfx::ResourceCreationDataFont::~ResourceCreationDataFont */

/* sys::gfx::ResourceCreationDataFont::~ResourceCreationDataFont() */

ResourceCreationDataFont * __thiscall
sys::gfx::ResourceCreationDataFont::~ResourceCreationDataFont(ResourceCreationDataFont *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  *(undefined ***)this = &PTR__ResourceCreationData_1_00238488;
  if (puVar2 != &DAT_00242a08) {
    piVar4 = (int *)(*(int *)(this + 4) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  operator_delete(this);
  return this;
}



/* 0x00135538 sys::gfx::ResourceFont::ResourceFont */

/* sys::gfx::ResourceFont::ResourceFont(sys::gfx::ResourceCreationDataFont const&) */

ResourceFont * __thiscall
sys::gfx::ResourceFont::ResourceFont(ResourceFont *this,ResourceCreationDataFont *param_1)

{
  res::Resource::Resource((Resource *)this,(ResourceCreationData *)param_1);
  this[0x24] = (ResourceFont)0x0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__ResourceFont_1_00238570;
  return this;
}



/* 0x0013555c sys::gfx::ResourceFont::Close */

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



/* 0x00135588 sys::gfx::ResourceFont::~ResourceFont */

/* sys::gfx::ResourceFont::~ResourceFont() */

ResourceFont * __thiscall sys::gfx::ResourceFont::~ResourceFont(ResourceFont *this)

{
  *(undefined ***)this = &PTR__ResourceFont_1_00238570;
  Close(this);
  *(undefined ***)this = &PTR__ResourceT_1_00238520;
  res::Resource::~Resource((Resource *)this);
  return this;
}



/* 0x001355d8 sys::gfx::ResourceFont::~ResourceFont */

/* sys::gfx::ResourceFont::~ResourceFont() */

ResourceFont * __thiscall sys::gfx::ResourceFont::~ResourceFont(ResourceFont *this)

{
  ~ResourceFont(this);
  operator_delete(this);
  return this;
}



/* 0x001355ec sys::gfx::ResourceFont::Ascender */

/* sys::gfx::ResourceFont::Ascender() */

int __thiscall sys::gfx::ResourceFont::Ascender(ResourceFont *this)

{
  return *(short *)(*(int *)(this + 0x10) + 0x46) + 0x3f >> 6;
}



/* 0x001355fc sys::gfx::ResourceFont::Descender */

/* sys::gfx::ResourceFont::Descender() */

int __thiscall sys::gfx::ResourceFont::Descender(ResourceFont *this)

{
  return *(short *)(*(int *)(this + 0x10) + 0x48) + 0x3f >> 6;
}



/* 0x0013560c sys::gfx::ResourceFont::Pixels */

/* sys::gfx::ResourceFont::Pixels() */

int __thiscall sys::gfx::ResourceFont::Pixels(ResourceFont *this)

{
  return *(int *)(*(int *)(*(int *)(this + 0x10) + 0x58) + 0x20) + 0x3f >> 6;
}



/* 0x0013561c sys::gfx::ResourceFont::Height */

/* sys::gfx::ResourceFont::Height() */

int __thiscall sys::gfx::ResourceFont::Height(ResourceFont *this)

{
  return *(short *)(*(int *)(this + 0x10) + 0x4a) + 0x3f >> 6;
}



/* 0x0013562c sys::gfx::ResourceFont::Open */

/* sys::gfx::ResourceFont::Open(char const*, unsigned int, unsigned int) */

undefined4 __thiscall
sys::gfx::ResourceFont::Open(ResourceFont *this,char *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined1 auStack_5c [12];
  char *local_50;
  int local_4c [11];
  
  if (librarysetup == '\0') {
    iVar2 = FT_Init_FreeType(&library);
    if (iVar2 != 0) {
      return 0;
    }
    librarysetup = '\x01';
  }
  FUN_001ec568((File *)local_4c,param_1,auStack_5c);
  FUN_001ebff0(&local_50,(File *)local_4c);
  FUN_001ebd3c(&local_50,&DAT_002147ac,4);
  if ((undefined4 *)(local_4c[0] + -0xc) != &DAT_00242a08) {
    piVar8 = (int *)(local_4c[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar8);
      iVar2 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_4c[0] + -0xc));
    }
  }
  File::File((File *)local_4c,local_50,false);
  if (*(void **)(this + 0x28) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x28));
  }
  uVar3 = File::FileSize((File *)local_4c);
  pvVar4 = operator_new__(uVar3);
  *(void **)(this + 0x28) = pvVar4;
  bVar1 = (bool)File::FileSize((File *)local_4c);
  File::Read((char *)local_4c,(uint)pvVar4,bVar1);
  uVar7 = library;
  uVar6 = *(undefined4 *)(this + 0x28);
  uVar5 = File::FileSize((File *)local_4c);
  iVar2 = FT_New_Memory_Face(uVar7,uVar6,uVar5,0,this + 0x10);
  if ((iVar2 == 2) || (iVar2 != 0)) {
    if (*(void **)(this + 0x28) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x28));
    }
    *(undefined4 *)(this + 0x28) = 0;
    uVar7 = 0;
  }
  else {
    this[0x24] = (ResourceFont)0x1;
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(*(int *)(this + 0x10) + 0x54);
    iVar2 = FT_Set_Pixel_Sizes(*(int *)(this + 0x10),param_3,param_2);
    uVar7 = library;
    if (iVar2 == 0) {
      *(undefined4 *)(this + 0x2c) = *(undefined4 *)(*(int *)(*(int *)(this + 0x10) + 0x58) + 0x20);
      uVar5 = *(undefined4 *)(*(int *)(this + 0x10) + 8);
      *(undefined4 *)(this + 0x20) = 2;
      this[0x18] = (ResourceFont)((byte)uVar5 & 0x40);
      *(undefined4 *)(this + 0x1c) = 0;
      FT_Stroker_New(uVar7,this + 0x1c);
      FT_Stroker_Set(*(undefined4 *)(this + 0x1c),*(int *)(this + 0x20) << 6,1,0,0);
      uVar7 = 1;
    }
    else {
      Close(this);
      uVar7 = 0;
    }
  }
  File::~File((File *)local_4c);
  if (local_50 + -0xc != (char *)&DAT_00242a08) {
    piVar8 = (int *)(local_50 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar8);
      iVar2 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete(local_50 + -0xc);
    }
  }
  return uVar7;
}



/* 0x00135814 sys::gfx::ResourceFont::Create */

/* sys::gfx::ResourceFont::Create(sys::gfx::ResourceFont*) */

void sys::gfx::ResourceFont::Create(ResourceFont *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  Open(param_1,*(char **)(iVar1 + 4),*(uint *)(iVar1 + 0x10),*(uint *)(iVar1 + 0xc));
  return;
}



/* 0x00135820 sys::gfx::ResourceFont::Create */

/* sys::gfx::ResourceFont::Create(std::string const&, unsigned int, unsigned int) */

ResourceFont * __thiscall
sys::gfx::ResourceFont::Create(ResourceFont *this,string *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  ResourceFont *this_00;
  int iVar2;
  int *piVar3;
  undefined **local_34;
  int local_30 [3];
  uint local_24;
  
  local_34 = &PTR__ResourceCreationData_1_00238488;
  FUN_001ebff0(local_30);
  local_30[1] = 2;
  local_34 = &PTR__ResourceCreationDataFont_1_00238550;
  local_30[2] = param_3;
  local_24 = param_2;
  this_00 = (ResourceFont *)
            res::ResourceManager::Find
                      (Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance);
  if (this_00 == (ResourceFont *)0x0) {
    this_00 = operator_new(0x30);
    ResourceFont(this_00,(ResourceCreationDataFont *)&local_34);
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
  local_34 = &PTR__ResourceCreationData_1_00238488;
  if ((undefined4 *)(local_30[0] + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_30[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_30[0] + -0xc));
    }
  }
  return this;
}



/* 0x00135904 sys::gfx::ResourceFont::ReAquire */

/* sys::gfx::ResourceFont::ReAquire() */

void __thiscall sys::gfx::ResourceFont::ReAquire(ResourceFont *this)

{
  Close(this);
  Create(this);
  return;
}



/* 0x00136650 sys::gfx::ResourceSpriteFont::ResourceSpriteFont */

/* sys::gfx::ResourceSpriteFont::ResourceSpriteFont(sys::res::ResourceCreationData const&) */

ResourceSpriteFont * __thiscall
sys::gfx::ResourceSpriteFont::ResourceSpriteFont
          (ResourceSpriteFont *this,ResourceCreationData *param_1)

{
  res::Resource::Resource((Resource *)this,param_1);
  this[0x10] = (ResourceSpriteFont)0x0;
  *(undefined ***)this = &PTR__ResourceSpriteFont_1_00238638;
  *(undefined **)(this + 0x34) = &DAT_002429fc;
  *(undefined4 *)(this + 0x14) = 0;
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
  return this;
}



/* 0x00136698 sys::gfx::ResourceSpriteFont::indexOf */

/* sys::gfx::ResourceSpriteFont::indexOf(unsigned char) const */

undefined4 __thiscall sys::gfx::ResourceSpriteFont::indexOf(ResourceSpriteFont *this,uchar param_1)

{
  return *(undefined4 *)(*(int *)(this + 0x38) + (uint)param_1 * 4);
}



/* 0x001366a0 sys::gfx::ResourceSpriteFont::Close */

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



/* 0x001366d0 sys::gfx::ResourceSpriteFont::~ResourceSpriteFont */

/* sys::gfx::ResourceSpriteFont::~ResourceSpriteFont() */

ResourceSpriteFont * __thiscall
sys::gfx::ResourceSpriteFont::~ResourceSpriteFont(ResourceSpriteFont *this)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  *(undefined ***)this = &PTR__ResourceSpriteFont_1_00238638;
  Close(this);
  iVar2 = *(int *)(this + 0x44);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
    if ((*(int **)(this + 0x44))[1] == 0) {
      (**(code **)(**(int **)(this + 0x44) + 4))();
    }
    *(undefined4 *)(this + 0x44) = 0;
  }
  if (*(void **)(this + 0x38) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x38));
  }
  puVar3 = (undefined4 *)(*(int *)(this + 0x34) + -0xc);
  if (puVar3 != &DAT_002429f0) {
    piVar4 = (int *)(*(int *)(this + 0x34) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete(puVar3);
    }
  }
  *(undefined ***)this = &PTR__ResourceT_1_00238610;
  res::Resource::~Resource((Resource *)this);
  return this;
}



/* 0x0013679c sys::gfx::ResourceSpriteFont::~ResourceSpriteFont */

/* sys::gfx::ResourceSpriteFont::~ResourceSpriteFont() */

ResourceSpriteFont * __thiscall
sys::gfx::ResourceSpriteFont::~ResourceSpriteFont(ResourceSpriteFont *this)

{
  ~ResourceSpriteFont(this);
  operator_delete(this);
  return this;
}



/* 0x00136af4 sys::gfx::ResourceSpriteFont::Open */

/* sys::gfx::ResourceSpriteFont::Open(std::string const&) */

int __thiscall sys::gfx::ResourceSpriteFont::Open(ResourceSpriteFont *this,string *param_1)

{
  short sVar1;
  ushort uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  void *pvVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  ushort *puVar13;
  ResourceSpriteFont *pRVar14;
  uint *puVar15;
  uint uVar16;
  ushort *puVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  char *local_88 [2];
  int local_80;
  int local_7c;
  int local_78;
  undefined1 *local_74;
  int local_70;
  undefined1 *local_6c;
  int *local_68 [2];
  char *local_60;
  uint local_5c [2];
  File aFStack_54 [48];
  
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  this[0x2c] = (ResourceSpriteFont)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  FUN_001ebff0(&local_80);
  FUN_001ec568(&local_7c,&DAT_002141ec,aFStack_54);
  uVar10 = *(uint *)(local_80 + -0xc);
  if (uVar10 != 0) {
    uVar16 = 0;
    iVar5 = local_80;
    do {
      if (-1 < *(int *)(iVar5 + -4)) {
        FUN_001eb538(&local_80);
        uVar10 = *(uint *)(local_80 + -0xc);
        iVar5 = local_80;
      }
      if (*(char *)(iVar5 + uVar16) == '/') {
        if (uVar10 < uVar16 + 1) {
                    /* WARNING: Subroutine does not return */
          FUN_001ea54c("basic_string::substr");
        }
        FUN_001ec1f4(&local_78,&local_80,uVar16 + 1,0xffffffff);
        FUN_001ec044(&local_7c,&local_78);
        if ((undefined4 *)(local_78 + -0xc) != &DAT_00242a08) {
          piVar19 = (int *)(local_78 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar19);
            iVar5 = *piVar19;
            bVar3 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar3);
          *piVar19 = iVar5 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar5 < 1) {
            operator_delete((undefined4 *)(local_78 + -0xc));
          }
        }
        break;
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < uVar10);
  }
  iVar5 = FUN_001eaea8(param_1,0x2f,0);
  local_74 = &DAT_00242a14;
  if (iVar5 != -1) {
    FUN_001ec1f4(&local_70,param_1,0,iVar5);
    FUN_001ec044(&local_74,&local_70);
    if ((undefined4 *)(local_70 + -0xc) != &DAT_00242a08) {
      piVar19 = (int *)(local_70 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar19);
        iVar5 = *piVar19;
        bVar3 = (bool)hasExclusiveAccess(piVar19);
      } while (!bVar3);
      *piVar19 = iVar5 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar5 < 1) {
        operator_delete((undefined4 *)(local_70 + -0xc));
      }
    }
  }
  local_6c = &DAT_00242a14;
  FUN_001ebba8((string *)&local_6c,*(int *)(local_7c + -0xc) + 9);
  FUN_001ebd3c((string *)&local_6c,"gfx/font/",9);
  FUN_001ebc28((string *)&local_6c,&local_7c);
  res::ResourceImage::Create((ResourceImage *)local_68,(string *)&local_6c,false);
  iVar5 = *(int *)(this + 0x44);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
    if ((*(int **)(this + 0x44))[1] == 0) {
      (**(code **)(**(int **)(this + 0x44) + 4))();
    }
  }
  *(int **)(this + 0x44) = local_68[0];
  if ((local_68[0] != (int *)0x0) && (local_68[0][1] == 0)) {
    (**(code **)(*local_68[0] + 4))();
  }
  if ((undefined4 *)(local_6c + -0xc) != &DAT_00242a08) {
    piVar19 = (int *)(local_6c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar19);
      iVar5 = *piVar19;
      bVar3 = (bool)hasExclusiveAccess(piVar19);
    } while (!bVar3);
    *piVar19 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete(local_6c + -0xc);
    }
  }
  FUN_001ebff0(&local_60,&local_80);
  FUN_001ebd3c(&local_60,".alphabet",9);
  File::File(aFStack_54,local_60,false);
  iVar6 = File::IsOpened(aFStack_54);
  iVar5 = 0;
  if (iVar6 == 0) goto LAB_00147262;
  uVar10 = File::FileSize(aFStack_54);
  uVar16 = uVar10 + 1;
  if (uVar16 < 0x3f800001) {
    uVar7 = uVar16 * 2;
  }
  else {
    uVar7 = 0xffffffff;
  }
  puVar8 = operator_new__(uVar7);
  if (uVar16 != 0) {
    uVar7 = 1;
    uVar10 = uVar10 & 7;
    iVar5 = 1;
    *puVar8 = 0;
    if (uVar16 != 1) {
      uVar11 = uVar7;
      if (uVar10 != 0) {
        if (uVar10 != 1) {
          if (uVar10 != 2) {
            if (uVar10 != 3) {
              if (uVar10 != 4) {
                if (uVar10 != 5) {
                  if (uVar10 != 6) {
                    iVar5 = 2;
                  }
                  uVar7 = iVar5 + 1;
                  if (uVar10 != 6) {
                    puVar8[1] = 0;
                  }
                  puVar8[iVar5] = 0;
                }
                uVar11 = uVar7 + 1;
                puVar8[uVar7] = 0;
              }
              uVar7 = uVar11 + 1;
              puVar8[uVar11] = 0;
            }
            uVar11 = uVar7 + 1;
            puVar8[uVar7] = 0;
          }
          uVar7 = uVar11 + 1;
          puVar8[uVar11] = 0;
        }
        uVar11 = uVar7 + 1;
        puVar8[uVar7] = 0;
        if (uVar11 == uVar16) goto LAB_00146d5c;
      }
      do {
        iVar18 = uVar11 + 4;
        puVar8[uVar11] = 0;
        iVar6 = uVar11 + 5;
        puVar8[uVar11 + 1] = 0;
        iVar5 = uVar11 + 6;
        puVar8[uVar11 + 2] = 0;
        iVar20 = uVar11 + 7;
        puVar8[uVar11 + 3] = 0;
        uVar11 = uVar11 + 8;
        puVar8[iVar18] = 0;
        puVar8[iVar6] = 0;
        puVar8[iVar5] = 0;
        puVar8[iVar20] = 0;
      } while (uVar11 != uVar16);
    }
  }
LAB_00146d5c:
  File::Read((char *)aFStack_54,(uint)puVar8,true);
  cVar4 = File::FileSize(aFStack_54);
  File::Read((char *)aFStack_54,(uint)puVar8,(bool)(cVar4 + -2));
  File::Close(aFStack_54);
  if (*puVar8 == 0) {
    iVar6 = 4;
    iVar5 = 0;
  }
  else {
    puVar13 = puVar8;
    iVar5 = 0;
    do {
      iVar6 = iVar5;
      puVar13 = puVar13 + 1;
      iVar5 = iVar6 + 1;
    } while (*puVar13 != 0);
    if (DAT_0023c970 == 0) {
      puVar17 = puVar8 + iVar5;
      puVar13 = puVar8 + 1;
      *puVar8 = *puVar8 << 8 | *puVar8 >> 8;
      uVar10 = ((int)puVar17 + (-2 - (int)puVar8) & 0xfU) >> 1;
      if (puVar13 != puVar17) {
        puVar12 = puVar13;
        if (uVar10 != 0) {
          if (uVar10 != 1) {
            if (uVar10 != 2) {
              if (uVar10 != 3) {
                if (uVar10 != 4) {
                  if (uVar10 != 5) {
                    if (uVar10 != 6) {
                      puVar12 = puVar8 + 2;
                      *puVar13 = *puVar13 << 8 | *puVar13 >> 8;
                    }
                    puVar13 = puVar12 + 1;
                    *puVar12 = *puVar12 << 8 | *puVar12 >> 8;
                  }
                  puVar12 = puVar13 + 1;
                  *puVar13 = *puVar13 << 8 | *puVar13 >> 8;
                }
                puVar13 = puVar12 + 1;
                *puVar12 = *puVar12 << 8 | *puVar12 >> 8;
              }
              puVar12 = puVar13 + 1;
              *puVar13 = *puVar13 << 8 | *puVar13 >> 8;
            }
            puVar13 = puVar12 + 1;
            *puVar12 = *puVar12 << 8 | *puVar12 >> 8;
          }
          *puVar13 = *puVar13 << 8 | *puVar13 >> 8;
          puVar12 = puVar13 + 1;
          if (puVar13 + 1 == puVar17) goto LAB_00146e78;
        }
        do {
          puVar13 = puVar12 + 8;
          *puVar12 = *puVar12 << 8 | *puVar12 >> 8;
          puVar12[1] = puVar12[1] << 8 | puVar12[1] >> 8;
          puVar12[2] = puVar12[2] << 8 | puVar12[2] >> 8;
          puVar12[3] = puVar12[3] << 8 | puVar12[3] >> 8;
          puVar12[4] = puVar12[4] << 8 | puVar12[4] >> 8;
          puVar12[5] = puVar12[5] << 8 | puVar12[5] >> 8;
          puVar12[6] = puVar12[6] << 8 | puVar12[6] >> 8;
          puVar12[7] = puVar12[7] << 8 | puVar12[7] >> 8;
          puVar12 = puVar13;
        } while (puVar13 != puVar17);
      }
    }
LAB_00146e78:
    iVar6 = iVar6 + 5;
  }
  pRVar14 = this + 0x34;
  FUN_001e9b0c(pRVar14,iVar6,0);
  local_5c[1] = 0xffffffff;
  uVar10 = *(int *)(this + 0x3c) - *(int *)(this + 0x38) >> 2;
  if (uVar10 < 0x100) {
    std::vector<int,std::allocator<int>>::_M_fill_insert
              ((vector<int,std::allocator<int>> *)(this + 0x38),*(int *)(this + 0x3c),0x100 - uVar10
               ,local_5c + 1);
  }
  else if (uVar10 != 0x100) {
    *(int *)(this + 0x3c) = *(int *)(this + 0x38) + 0x400;
  }
  if (iVar5 != 0) {
    puVar15 = *(uint **)(this + 0x34);
    uVar10 = iVar5 - 1U & 3;
    if (-1 < (int)puVar15[-1]) {
      FUN_001e9144(pRVar14);
      puVar15 = *(uint **)(this + 0x34);
    }
    iVar6 = 1;
    *puVar15 = (uint)*puVar8;
    puVar13 = puVar8 + 1;
    *(undefined4 *)(*(int *)(this + 0x38) + (uint)*puVar8 * 4) = 0;
    if (iVar5 != 1) {
      if (uVar10 != 0) {
        if (uVar10 != 1) {
          puVar17 = puVar13;
          if (uVar10 != 2) {
            iVar6 = *(int *)(this + 0x34);
            if (-1 < *(int *)(iVar6 + -4)) {
              FUN_001e9144(pRVar14);
              iVar6 = *(int *)(this + 0x34);
            }
            *(uint *)(iVar6 + 4) = (uint)*puVar13;
            puVar17 = puVar8 + 2;
            *(undefined4 *)(*(int *)(this + 0x38) + (uint)*puVar13 * 4) = 1;
            iVar6 = 2;
          }
          iVar18 = *(int *)(this + 0x34);
          if (-1 < *(int *)(iVar18 + -4)) {
            FUN_001e9144(pRVar14);
            iVar18 = *(int *)(this + 0x34);
          }
          *(uint *)(iVar18 + iVar6 * 4) = (uint)*puVar17;
          puVar13 = puVar17 + 1;
          *(int *)(*(int *)(this + 0x38) + (uint)*puVar17 * 4) = iVar6;
          iVar6 = iVar6 + 1;
        }
        iVar18 = *(int *)(this + 0x34);
        if (-1 < *(int *)(iVar18 + -4)) {
          FUN_001e9144(pRVar14);
          iVar18 = *(int *)(this + 0x34);
        }
        *(uint *)(iVar18 + iVar6 * 4) = (uint)*puVar13;
        *(int *)(*(int *)(this + 0x38) + (uint)*puVar13 * 4) = iVar6;
        iVar6 = iVar6 + 1;
        puVar13 = puVar13 + 1;
        if (iVar6 == iVar5) goto LAB_0014700e;
      }
      do {
        iVar18 = *(int *)(this + 0x34);
        if (-1 < *(int *)(iVar18 + -4)) {
          FUN_001e9144(pRVar14);
          iVar18 = *(int *)(this + 0x34);
        }
        *(uint *)(iVar18 + iVar6 * 4) = (uint)*puVar13;
        *(int *)(*(int *)(this + 0x38) + (uint)*puVar13 * 4) = iVar6;
        iVar18 = *(int *)(this + 0x34);
        if (-1 < *(int *)(iVar18 + -4)) {
          FUN_001e9144(pRVar14);
          iVar18 = *(int *)(this + 0x34);
        }
        *(uint *)(iVar18 + (iVar6 + 1) * 4) = (uint)puVar13[1];
        *(int *)(*(int *)(this + 0x38) + (uint)puVar13[1] * 4) = iVar6 + 1;
        iVar18 = *(int *)(this + 0x34);
        if (-1 < *(int *)(iVar18 + -4)) {
          FUN_001e9144(pRVar14);
          iVar18 = *(int *)(this + 0x34);
        }
        iVar20 = iVar6 + 3;
        *(uint *)(iVar18 + (iVar6 + 2) * 4) = (uint)puVar13[2];
        *(int *)(*(int *)(this + 0x38) + (uint)puVar13[2] * 4) = iVar6 + 2;
        iVar18 = *(int *)(this + 0x34);
        if (-1 < *(int *)(iVar18 + -4)) {
          FUN_001e9144(pRVar14);
          iVar18 = *(int *)(this + 0x34);
        }
        iVar6 = iVar6 + 4;
        *(uint *)(iVar18 + iVar20 * 4) = (uint)puVar13[3];
        *(int *)(*(int *)(this + 0x38) + (uint)puVar13[3] * 4) = iVar20;
        puVar13 = puVar13 + 4;
      } while (iVar6 != iVar5);
    }
  }
LAB_0014700e:
  operator_delete__(puVar8);
  iVar6 = *(int *)(this + 0x34);
  if (-1 < *(int *)(iVar6 + -4)) {
    FUN_001e9144(pRVar14);
    iVar6 = *(int *)(this + 0x34);
  }
  *(undefined4 *)(iVar6 + iVar5 * 4) = 0x20;
  iVar18 = iVar5 * 4;
  *(int *)(*(int *)(this + 0x38) + 0x80) = iVar5;
  iVar6 = *(int *)(this + 0x34);
  if (-1 < *(int *)(iVar6 + -4)) {
    FUN_001e9144(pRVar14);
    iVar6 = *(int *)(this + 0x34);
  }
  *(undefined4 *)(iVar6 + iVar18 + 4) = 0xa0;
  *(int *)(*(int *)(this + 0x38) + 0x280) = iVar5 + 1;
  iVar6 = *(int *)(this + 0x34);
  if (-1 < *(int *)(iVar6 + -4)) {
    FUN_001e9144(pRVar14);
    iVar6 = *(int *)(this + 0x34);
  }
  *(undefined4 *)(iVar6 + iVar18 + 8) = 10;
  *(int *)(*(int *)(this + 0x38) + 0x28) = iVar5 + 2;
  iVar6 = *(int *)(this + 0x34);
  if (-1 < *(int *)(iVar6 + -4)) {
    FUN_001e9144(pRVar14);
    iVar6 = *(int *)(this + 0x34);
  }
  *(undefined4 *)(iVar6 + iVar18 + 0xc) = 0;
  **(int **)(this + 0x38) = iVar5 + 3;
  FUN_001ebff0(local_88,&local_80);
  FUN_001ebd3c(local_88,".font",5);
  iVar5 = File::Open(aFStack_54,local_88[0],false);
  if (iVar5 != 0) {
    File::Read((char *)aFStack_54,(uint)local_5c,true);
    File::Read((char *)aFStack_54,(uint)(this + 0x20),true);
    File::Read((char *)aFStack_54,(uint)(this + 0x14),true);
    File::Read((char *)aFStack_54,(uint)(this + 0x18),true);
    File::Read((char *)aFStack_54,(uint)(this + 0x1c),true);
    File::Read((char *)aFStack_54,(uint)(this + 0x2c),true);
    if (DAT_0023c970 == 0) {
      uVar7 = *(uint *)(this + 0x20);
      local_5c[0] = local_5c[0] << 0x18 | (local_5c[0] >> 8 & 0xff) << 0x10 |
                    (local_5c[0] >> 0x10 & 0xff) << 8 | local_5c[0] >> 0x18;
      uVar16 = *(uint *)(this + 0x18);
      uVar10 = *(uint *)(this + 0x14);
      uVar11 = *(uint *)(this + 0x1c);
      *(uint *)(this + 0x20) =
           uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18
      ;
      *(uint *)(this + 0x14) =
           uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
           uVar10 >> 0x18;
      *(uint *)(this + 0x18) =
           uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
           uVar16 >> 0x18;
      *(uint *)(this + 0x1c) =
           uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
           uVar11 >> 0x18;
    }
    uVar10 = *(int *)(this + 0x20) + 5;
    *(uint *)(this + 0x20) = uVar10;
    if (uVar10 < 0x3f800001) {
      uVar10 = uVar10 * 2;
    }
    else {
      uVar10 = 0xffffffff;
    }
    pvVar9 = operator_new__(uVar10);
    *(void **)(this + 0x24) = pvVar9;
    if (*(uint *)(this + 0x20) < 0x3f800001) {
      uVar10 = *(uint *)(this + 0x20) << 1;
    }
    else {
      uVar10 = 0xffffffff;
    }
    pvVar9 = operator_new__(uVar10);
    *(void **)(this + 0x28) = pvVar9;
    pvVar9 = operator_new__(*(uint *)(this + 0x20));
    *(void **)(this + 0x30) = pvVar9;
    if (*(int *)(this + 0x20) == 5) {
      uVar10 = 0;
    }
    else {
      uVar10 = 0;
      while( true ) {
        File::Read((char *)aFStack_54,(int)pvVar9 + uVar10,true);
        File::Read((char *)aFStack_54,(uint)local_68,true);
        if (DAT_0023c970 == 0) {
          local_68[0] = (int *)CONCAT22(local_68[0]._2_2_,
                                        (ushort)local_68[0] << 8 | (ushort)local_68[0] >> 8);
        }
        iVar6 = uVar10 * 2;
        uVar2 = (ushort)local_68[0] >> 8 | (ushort)local_68[0] << 8;
        local_68[0] = (int *)CONCAT22(local_68[0]._2_2_,uVar2);
        *(ushort *)(*(int *)(this + 0x24) + uVar10 * 2) = uVar2;
        *(undefined2 *)(*(int *)(this + 0x28) + uVar10 * 2) = 0;
        while( true ) {
          sVar1 = *(short *)(*(int *)(this + 0x24) + iVar6);
          uVar16 = *(uint *)(*(int *)(this + 0x44) + 0x14);
          if (*(char *)(*(int *)(this + 0x44) + 0x10) != '\0') {
            uVar16 = uVar16 >> 1;
          }
          if ((int)sVar1 < (int)uVar16) break;
          *(short *)(*(int *)(this + 0x24) + iVar6) = sVar1 - (short)uVar16;
          *(short *)(*(int *)(this + 0x28) + iVar6) =
               (short)*(undefined4 *)(this + 0x14) + *(short *)(*(int *)(this + 0x28) + iVar6);
        }
        uVar10 = uVar10 + 1;
        if (*(int *)(this + 0x20) - 5U <= uVar10) break;
        pvVar9 = *(void **)(this + 0x30);
      }
    }
    File::Close(aFStack_54);
    if (uVar10 < *(uint *)(this + 0x20)) {
      iVar6 = uVar10 << 1;
      uVar16 = uVar10;
      do {
        *(undefined1 *)(*(int *)(this + 0x30) + uVar16) = 0;
        uVar16 = uVar16 + 1;
        *(undefined2 *)(*(int *)(this + 0x24) + iVar6) = 0xffff;
        *(undefined2 *)(*(int *)(this + 0x28) + iVar6) = 0xffff;
        iVar6 = iVar6 + 2;
      } while (uVar16 < *(uint *)(this + 0x20));
    }
    *(char *)(*(int *)(this + 0x30) + uVar10) = (char)*(undefined4 *)(this + 0x18);
    *(char *)(*(int *)(this + 0x30) + uVar10 + 1) = (char)*(undefined4 *)(this + 0x1c);
    this[0x10] = (ResourceSpriteFont)0x1;
  }
  if (local_88[0] + -0xc != (char *)&DAT_00242a08) {
    piVar19 = (int *)(local_88[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar19);
      iVar6 = *piVar19;
      bVar3 = (bool)hasExclusiveAccess(piVar19);
    } while (!bVar3);
    *piVar19 = iVar6 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar6 < 1) {
      operator_delete(local_88[0] + -0xc);
    }
  }
LAB_00147262:
  File::~File(aFStack_54);
  if (local_60 + -0xc != (char *)&DAT_00242a08) {
    piVar19 = (int *)(local_60 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar19);
      iVar6 = *piVar19;
      bVar3 = (bool)hasExclusiveAccess(piVar19);
    } while (!bVar3);
    *piVar19 = iVar6 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar6 < 1) {
      operator_delete(local_60 + -0xc);
    }
  }
  if ((undefined4 *)(local_74 + -0xc) != &DAT_00242a08) {
    piVar19 = (int *)(local_74 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar19);
      iVar6 = *piVar19;
      bVar3 = (bool)hasExclusiveAccess(piVar19);
    } while (!bVar3);
    *piVar19 = iVar6 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar6 < 1) {
      operator_delete(local_74 + -0xc);
    }
  }
  if ((undefined4 *)(local_7c + -0xc) != &DAT_00242a08) {
    piVar19 = (int *)(local_7c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar19);
      iVar6 = *piVar19;
      bVar3 = (bool)hasExclusiveAccess(piVar19);
    } while (!bVar3);
    *piVar19 = iVar6 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar6 < 1) {
      operator_delete((undefined4 *)(local_7c + -0xc));
    }
  }
  if ((undefined4 *)(local_80 + -0xc) != &DAT_00242a08) {
    piVar19 = (int *)(local_80 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar19);
      iVar6 = *piVar19;
      bVar3 = (bool)hasExclusiveAccess(piVar19);
    } while (!bVar3);
    *piVar19 = iVar6 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar6 < 1) {
      operator_delete((undefined4 *)(local_80 + -0xc));
    }
  }
  return iVar5;
}



/* 0x001374f0 sys::gfx::ResourceSpriteFont::Create */

/* sys::gfx::ResourceSpriteFont::Create(sys::gfx::ResourceSpriteFont*) */

void sys::gfx::ResourceSpriteFont::Create(ResourceSpriteFont *param_1)

{
  Open(param_1,(string *)(*(int *)(param_1 + 8) + 4));
  return;
}



/* 0x001374f8 sys::gfx::ResourceSpriteFont::Create */

/* sys::gfx::ResourceSpriteFont::Create(std::string const&) */

string * sys::gfx::ResourceSpriteFont::Create(string *param_1)

{
  bool bVar1;
  ResourceSpriteFont *this;
  int iVar2;
  int *piVar3;
  undefined **local_24;
  int local_20 [3];
  
  local_24 = &PTR__ResourceCreationData_1_00238488;
  FUN_001ebff0(local_20);
  local_20[1] = 0;
  this = (ResourceSpriteFont *)
         res::ResourceManager::Find
                   (Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance);
  if (this == (ResourceSpriteFont *)0x0) {
    this = operator_new(0x48);
    ResourceSpriteFont(this,(ResourceCreationData *)&local_24);
    Create(this);
    *(undefined4 *)(this + 0xc) = 1;
  }
  else if (*(int *)(this + 0xc) != 1) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  *(ResourceSpriteFont **)param_1 = this;
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  local_24 = &PTR__ResourceCreationData_1_00238488;
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_20[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_20[0] + -0xc));
    }
  }
  return param_1;
}



/* 0x001375bc sys::gfx::ResourceSpriteFont::ReAquire */

/* sys::gfx::ResourceSpriteFont::ReAquire() */

void __thiscall sys::gfx::ResourceSpriteFont::ReAquire(ResourceSpriteFont *this)

{
  Close(this);
  Create(this);
  return;
}


