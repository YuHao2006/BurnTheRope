/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000d5944 sys::gfx::VBO_Pool::VBO_Instance::VBO_Instance */

/* sys::gfx::VBO_Pool::VBO_Instance::VBO_Instance() */

void __thiscall sys::gfx::VBO_Pool::VBO_Instance::VBO_Instance(VBO_Instance *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  return;
}



/* 0x000d594c sys::gfx::VBO_Pool::VBO_Instance::SetSize */

/* sys::gfx::VBO_Pool::VBO_Instance::SetSize(unsigned int) */

bool sys::gfx::VBO_Pool::VBO_Instance::SetSize(uint param_1)

{
  uint in_r1;
  bool bVar1;
  
  bVar1 = *(uint *)(param_1 + 4) < in_r1;
  if (bVar1) {
    glBufferData(0x8892,in_r1,0,0x88e8);
    *(uint *)(param_1 + 4) = in_r1;
  }
  return bVar1;
}



/* 0x000d5974 sys::gfx::VBO_Pool::VBO_Pool */

/* sys::gfx::VBO_Pool::VBO_Pool() */

void __thiscall sys::gfx::VBO_Pool::VBO_Pool(VBO_Pool *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}



/* 0x000d5980 sys::gfx::VBO_Pool::~VBO_Pool */

/* sys::gfx::VBO_Pool::~VBO_Pool() */

VBO_Pool * __thiscall sys::gfx::VBO_Pool::~VBO_Pool(VBO_Pool *this)

{
  void *pvVar1;
  uint uVar2;
  
  pvVar1 = *(void **)this;
  if (*(int *)(this + 4) - (int)pvVar1 >> 2 != 0) {
    uVar2 = 0;
    do {
      glDeleteBuffers(1,*(undefined4 *)(uVar2 * 4 + (int)pvVar1));
      pvVar1 = *(void **)this;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(this + 4) - (int)pvVar1 >> 2));
  }
  if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar1);
  }
  return this;
}



/* 0x000d5ab0 sys::gfx::VBO_Pool::Get */

/* sys::gfx::VBO_Pool::Get() */

undefined4 __thiscall sys::gfx::VBO_Pool::Get(VBO_Pool *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (*(int *)(this + 4) - *(int *)this >> 2 == 0) {
                    /* WARNING: Subroutine does not return */
    operator_new(8);
  }
  puVar2 = (undefined4 *)(*(int *)(this + 4) + -4);
  uVar1 = *puVar2;
  *(undefined4 **)(this + 4) = puVar2;
  return uVar1;
}



/* 0x000d5b14 sys::gfx::VBO_Pool::Release */

/* sys::gfx::VBO_Pool::Release(sys::gfx::VBO_Pool::VBO_Instance*) */

void __thiscall sys::gfx::VBO_Pool::Release(VBO_Pool *this,VBO_Instance *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  VBO_Instance *local_c [3];
  
  puVar1 = *(undefined4 **)(this + 4);
  if (puVar1 == *(undefined4 **)(this + 8)) {
    local_c[0] = param_1;
    std::vector<sys::gfx::VBO_Pool::VBO_Instance*,std::allocator<sys::gfx::VBO_Pool::VBO_Instance*>>
    ::_M_insert_aux((vector<sys::gfx::VBO_Pool::VBO_Instance*,std::allocator<sys::gfx::VBO_Pool::VBO_Instance*>>
                     *)this,puVar1,local_c);
  }
  else {
    if (puVar1 == (undefined4 *)0x0) {
      iVar2 = 0;
    }
    else {
      *puVar1 = param_1;
      iVar2 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar2 + 4;
  }
  return;
}



/* 0x001371b8 sys::gfx::ResourceCreationDataFont::IsLess */

/* sys::gfx::ResourceCreationDataFont::IsLess(sys::res::ResourceCreationData const&) const */

undefined4 __thiscall
sys::gfx::ResourceCreationDataFont::IsLess
          (ResourceCreationDataFont *this,ResourceCreationData *param_1)

{
  int iVar1;
  
  iVar1 = res::ResourceCreationData::IsLess((ResourceCreationData *)this,param_1);
  if (iVar1 == 0) {
    iVar1 = res::ResourceCreationData::IsEqual((ResourceCreationData *)this,param_1);
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 8) != 2) {
      return 0;
    }
    if ((*(uint *)(param_1 + 0xc) <= *(uint *)(this + 0xc)) &&
       (*(uint *)(param_1 + 0x10) <= *(uint *)(this + 0x10))) {
      return 0;
    }
  }
  return 1;
}



/* 0x0013723c sys::gfx::ResourceCreationDataFont::IsEqual */

/* sys::gfx::ResourceCreationDataFont::IsEqual(sys::res::ResourceCreationData const&) const */

bool __thiscall
sys::gfx::ResourceCreationDataFont::IsEqual
          (ResourceCreationDataFont *this,ResourceCreationData *param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = res::ResourceCreationData::IsEqual((ResourceCreationData *)this,param_1);
  bVar2 = false;
  if (((iVar1 != 0) && (bVar2 = false, *(int *)(param_1 + 8) == 2)) &&
     (*(int *)(this + 0xc) == *(int *)(param_1 + 0xc))) {
    bVar2 = *(int *)(this + 0x10) == *(int *)(param_1 + 0x10);
  }
  return bVar2;
}



/* 0x00137268 sys::gfx::ResourceCreationDataFont::Clone */

/* sys::gfx::ResourceCreationDataFont::Clone() const */

void sys::gfx::ResourceCreationDataFont::Clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x14);
}



/* 0x001372d4 sys::gfx::ResourceCreationDataFont::~ResourceCreationDataFont */

/* sys::gfx::ResourceCreationDataFont::~ResourceCreationDataFont() */

ResourceCreationDataFont * __thiscall
sys::gfx::ResourceCreationDataFont::~ResourceCreationDataFont(ResourceCreationDataFont *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__ResourceCreationData_1_00241480;
  puVar2 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 4) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  return this;
}



/* 0x0013731c sys::gfx::ResourceCreationDataFont::~ResourceCreationDataFont */

/* sys::gfx::ResourceCreationDataFont::~ResourceCreationDataFont() */

void __thiscall
sys::gfx::ResourceCreationDataFont::~ResourceCreationDataFont(ResourceCreationDataFont *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  *(undefined ***)this = &PTR__ResourceCreationData_1_00241480;
  puVar2 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 4) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0013736c sys::gfx::ResourceFont::ResourceFont */

/* sys::gfx::ResourceFont::ResourceFont(sys::gfx::ResourceCreationDataFont const&) */

ResourceFont * __thiscall
sys::gfx::ResourceFont::ResourceFont(ResourceFont *this,ResourceCreationDataFont *param_1)

{
  res::Resource::Resource((Resource *)this,(ResourceCreationData *)param_1);
  *(undefined ***)this = &PTR__ResourceFont_1_00241568;
  this[0x24] = (ResourceFont)0x0;
  *(undefined4 *)(this + 0x28) = 0;
  return this;
}



/* 0x00137394 sys::gfx::ResourceFont::Close */

/* sys::gfx::ResourceFont::Close() */

void __thiscall sys::gfx::ResourceFont::Close(ResourceFont *this)

{
  if (this[0x24] != (ResourceFont)0x0) {
    FT_Done_Face(*(undefined4 *)(this + 0x10));
    FT_Stroker_Done(*(undefined4 *)(this + 0x1c));
    if (*(void **)(this + 0x28) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x28));
      *(undefined4 *)(this + 0x28) = 0;
    }
    this[0x24] = (ResourceFont)0x0;
  }
  return;
}



/* 0x001373c4 sys::gfx::ResourceFont::~ResourceFont */

/* sys::gfx::ResourceFont::~ResourceFont() */

ResourceFont * __thiscall sys::gfx::ResourceFont::~ResourceFont(ResourceFont *this)

{
  *(undefined ***)this = &PTR__ResourceFont_1_00241568;
  Close(this);
  *(undefined ***)this = &PTR__ResourceT_1_00241518;
  res::Resource::~Resource((Resource *)this);
  return this;
}



/* 0x00137414 sys::gfx::ResourceFont::~ResourceFont */

/* sys::gfx::ResourceFont::~ResourceFont() */

void __thiscall sys::gfx::ResourceFont::~ResourceFont(ResourceFont *this)

{
  ~ResourceFont(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00137428 sys::gfx::ResourceFont::Ascender */

/* sys::gfx::ResourceFont::Ascender() */

int __thiscall sys::gfx::ResourceFont::Ascender(ResourceFont *this)

{
  return *(short *)(*(int *)(this + 0x10) + 0x46) + 0x3f >> 6;
}



/* 0x00137434 sys::gfx::ResourceFont::Descender */

/* sys::gfx::ResourceFont::Descender() */

int __thiscall sys::gfx::ResourceFont::Descender(ResourceFont *this)

{
  return *(short *)(*(int *)(this + 0x10) + 0x48) + 0x3f >> 6;
}



/* 0x00137440 sys::gfx::ResourceFont::Pixels */

/* sys::gfx::ResourceFont::Pixels() */

int __thiscall sys::gfx::ResourceFont::Pixels(ResourceFont *this)

{
  return *(int *)(*(int *)(*(int *)(this + 0x10) + 0x58) + 0x20) + 0x3f >> 6;
}



/* 0x0013744c sys::gfx::ResourceFont::Height */

/* sys::gfx::ResourceFont::Height() */

int __thiscall sys::gfx::ResourceFont::Height(ResourceFont *this)

{
  return *(short *)(*(int *)(this + 0x10) + 0x4a) + 0x3f >> 6;
}



/* 0x00137458 sys::gfx::ResourceFont::Open */

/* sys::gfx::ResourceFont::Open(char const*, unsigned int, unsigned int) */

undefined4 sys::gfx::ResourceFont::Open(char *param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined1 auStack_5c [16];
  undefined1 auStack_4c [48];
  
  if (librarysetup == '\0') {
    iVar1 = FT_Init_FreeType(&library);
    if (iVar1 != 0) {
      return 0;
    }
    librarysetup = '\x01';
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_4c,param_2,auStack_5c);
}



/* 0x00137624 sys::gfx::ResourceFont::Create */

/* sys::gfx::ResourceFont::Create(sys::gfx::ResourceFont*) */

void sys::gfx::ResourceFont::Create(ResourceFont *param_1)

{
  Open((char *)param_1,*(uint *)(*(int *)(param_1 + 8) + 4),*(uint *)(*(int *)(param_1 + 8) + 0x10))
  ;
  return;
}



/* 0x00137634 sys::gfx::ResourceFont::Create */

/* sys::gfx::ResourceFont::Create(std::string const&, unsigned int, unsigned int) */

ResourceFont * __thiscall
sys::gfx::ResourceFont::Create(ResourceFont *this,string *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined1 auStack_30 [4];
  undefined **local_2c;
  int local_28 [3];
  uint local_1c;
  
  local_2c = &PTR__ResourceCreationData_1_00241480;
  FUN_001ef088(local_28);
  puVar3 = &ResourceCreationDataFont::vtable;
  local_2c = &PTR__ResourceCreationDataFont_1_00241548;
  local_28[1] = 2;
  local_28[2] = param_3;
  local_1c = param_2;
  iVar1 = res::ResourceManager::Find
                    (Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    operator_new(0x30);
  }
  if (*(int *)(iVar1 + 0xc) != 1) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  *(int *)this = iVar1;
  iVar2 = *(int *)(iVar1 + 4) + 1;
  *(int *)(iVar1 + 4) = iVar2;
  local_2c = &PTR__ResourceCreationData_1_00241480;
  if (((undefined4 *)(local_28[0] + -0xc) != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(local_28[0] + -4,0xffffffff,iVar2,&DAT_0024ba20,puVar3), iVar1 < 1)) {
    FUN_001ee4cc((undefined4 *)(local_28[0] + -0xc),auStack_30);
  }
  return this;
}



/* 0x00137704 sys::gfx::ResourceFont::ReAquire */

/* sys::gfx::ResourceFont::ReAquire() */

void __thiscall sys::gfx::ResourceFont::ReAquire(ResourceFont *this)

{
  Close(this);
  Create(this);
  return;
}



/* 0x0013836c sys::gfx::ResourceSpriteFont::ResourceSpriteFont */

/* sys::gfx::ResourceSpriteFont::ResourceSpriteFont(sys::res::ResourceCreationData const&) */

ResourceSpriteFont * __thiscall
sys::gfx::ResourceSpriteFont::ResourceSpriteFont
          (ResourceSpriteFont *this,ResourceCreationData *param_1)

{
  res::Resource::Resource((Resource *)this,param_1);
  this[0x10] = (ResourceSpriteFont)0x0;
  *(undefined ***)this = &PTR__ResourceSpriteFont_1_00241630;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  this[0x2c] = (ResourceSpriteFont)0x0;
  *(undefined **)(this + 0x34) = &DAT_0024ba14;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  return this;
}



/* 0x001383b8 sys::gfx::ResourceSpriteFont::indexOf */

/* sys::gfx::ResourceSpriteFont::indexOf(unsigned char) const */

undefined4 __thiscall sys::gfx::ResourceSpriteFont::indexOf(ResourceSpriteFont *this,uchar param_1)

{
  return *(undefined4 *)((uint)param_1 * 4 + *(int *)(this + 0x38));
}



/* 0x001383c0 sys::gfx::ResourceSpriteFont::Close */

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



/* 0x001383f8 sys::gfx::ResourceSpriteFont::~ResourceSpriteFont */

/* sys::gfx::ResourceSpriteFont::~ResourceSpriteFont() */

ResourceSpriteFont * __thiscall
sys::gfx::ResourceSpriteFont::~ResourceSpriteFont(ResourceSpriteFont *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__ResourceSpriteFont_1_00241630;
  Close(this);
  iVar1 = *(int *)(this + 0x44);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x44))[1] == 0) {
      (**(code **)(**(int **)(this + 0x44) + 4))();
    }
    *(undefined4 *)(this + 0x44) = 0;
  }
  if (*(void **)(this + 0x38) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0x38));
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0x34) + -0xc);
  if ((puVar2 != &DAT_0024ba08) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x34) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ec0f8(puVar2,auStack_14);
  }
  *(undefined ***)this = &PTR__ResourceT_1_00241608;
  res::Resource::~Resource((Resource *)this);
  return this;
}



/* 0x001384bc sys::gfx::ResourceSpriteFont::~ResourceSpriteFont */

/* sys::gfx::ResourceSpriteFont::~ResourceSpriteFont() */

void __thiscall sys::gfx::ResourceSpriteFont::~ResourceSpriteFont(ResourceSpriteFont *this)

{
  ~ResourceSpriteFont(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001387a8 sys::gfx::ResourceSpriteFont::Open */

/* sys::gfx::ResourceSpriteFont::Open(std::string const&) */

void sys::gfx::ResourceSpriteFont::Open(string *param_1)

{
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [40];
  undefined1 auStack_54 [48];
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  param_1[0x2c] = (string)0x0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_001ef088(auStack_80);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_7c,&DAT_0021c41c,auStack_54);
}



/* 0x001391d0 sys::gfx::ResourceSpriteFont::Create */

/* sys::gfx::ResourceSpriteFont::Create(sys::gfx::ResourceSpriteFont*) */

void sys::gfx::ResourceSpriteFont::Create(ResourceSpriteFont *param_1)

{
  Open((string *)param_1);
  return;
}



/* 0x001391dc sys::gfx::ResourceSpriteFont::Create */

/* sys::gfx::ResourceSpriteFont::Create(std::string const&) */

string * sys::gfx::ResourceSpriteFont::Create(string *param_1)

{
  int iVar1;
  undefined1 auStack_28 [4];
  undefined **local_24;
  int local_20 [3];
  
  local_24 = &PTR__ResourceCreationData_1_00241480;
  FUN_001ef088(local_20);
  local_20[1] = 0;
  iVar1 = res::ResourceManager::Find
                    (Singleton<sys::res::ResourceManager>::_GetHiddenPtr()::_instance);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    operator_new(0x48);
  }
  if (*(int *)(iVar1 + 0xc) != 1) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  *(int *)param_1 = iVar1;
  local_24 = &PTR__ResourceCreationData_1_00241480;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  if (((undefined4 *)(local_20[0] + -0xc) != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(local_20[0] + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc((undefined4 *)(local_20[0] + -0xc),auStack_28);
  }
  return param_1;
}



/* 0x0013928c sys::gfx::ResourceSpriteFont::ReAquire */

/* sys::gfx::ResourceSpriteFont::ReAquire() */

void __thiscall sys::gfx::ResourceSpriteFont::ReAquire(ResourceSpriteFont *this)

{
  Close(this);
  Create(this);
  return;
}


