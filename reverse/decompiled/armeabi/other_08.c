/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000dff78 menuText::read<FS::ReaderFile> */

/* void menuText::read<FS::ReaderFile>(FS::ReaderFile&) */

void menuText::read<FS::ReaderFile>(ReaderFile *param_1)

{
  Reader *in_r1;
  
  readString((string *)param_1,in_r1);
  readString((string *)(param_1 + 4),in_r1);
  (**(code **)(*(int *)in_r1 + 0x28))(in_r1,param_1 + 8,0x14);
  (**(code **)(*(int *)in_r1 + 0x28))(in_r1,param_1 + 0x1c,0x24);
  readString((string *)(param_1 + 0x40),in_r1);
  (**(code **)(*(int *)in_r1 + 0x28))(in_r1,param_1 + 0x44,0xc);
  return;
}



/* 0x000dffc0 std::vector<menuMsg,std::allocator<menuMsg>>::_M_allocate_and_copy<__gnu_cxx::__normal_iterator<menuMsg_const*,std::vector<menuMsg,std::allocator<menuMsg>>>> */

/* WARNING: Removing unreachable block (ram,0x000efffe) */
/* menuMsg* std::vector<menuMsg, std::allocator<menuMsg>
   >::_M_allocate_and_copy<__gnu_cxx::__normal_iterator<menuMsg const*, std::vector<menuMsg,
   std::allocator<menuMsg> > > >(unsigned int, __gnu_cxx::__normal_iterator<menuMsg const*,
   std::vector<menuMsg, std::allocator<menuMsg> > >, __gnu_cxx::__normal_iterator<menuMsg const*,
   std::vector<menuMsg, std::allocator<menuMsg> > >) */

menuMsg * __thiscall
std::vector<menuMsg,std::allocator<menuMsg>>::
_M_allocate_and_copy<__gnu_cxx::__normal_iterator<menuMsg_const*,std::vector<menuMsg,std::allocator<menuMsg>>>>
          (undefined4 param_1_00,uint param_1,menuMsg *param_3,menuMsg *param_4)

{
  menuMsg *this;
  menuMsg *pmVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    if (param_1 < 0xccccccd) {
                    /* WARNING: Subroutine does not return */
      operator_new(param_1 * 0x14);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  if (param_4 != param_3) {
    uVar2 = ((uint)(param_4 + (-0x14 - (int)param_3)) >> 2) * 0xccccccd & 7;
    pmVar1 = param_3 + 0x14;
    this = (menuMsg *)&DAT_00000014;
    if (param_4 != pmVar1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    menuMsg::menuMsg((menuMsg *)&DAT_00000014,pmVar1);
                    this = (menuMsg *)&DAT_00000028;
                    pmVar1 = param_3 + 0x28;
                  }
                  if (this != (menuMsg *)0x0) {
                    menuMsg::menuMsg(this,pmVar1);
                  }
                  this = this + 0x14;
                  pmVar1 = pmVar1 + 0x14;
                }
                if (this != (menuMsg *)0x0) {
                  menuMsg::menuMsg(this,pmVar1);
                }
                this = this + 0x14;
                pmVar1 = pmVar1 + 0x14;
              }
              if (this != (menuMsg *)0x0) {
                menuMsg::menuMsg(this,pmVar1);
              }
              this = this + 0x14;
              pmVar1 = pmVar1 + 0x14;
            }
            if (this != (menuMsg *)0x0) {
              menuMsg::menuMsg(this,pmVar1);
            }
            this = this + 0x14;
            pmVar1 = pmVar1 + 0x14;
          }
          if (this != (menuMsg *)0x0) {
            menuMsg::menuMsg(this,pmVar1);
          }
          this = this + 0x14;
          pmVar1 = pmVar1 + 0x14;
        }
        if (this != (menuMsg *)0x0) {
          menuMsg::menuMsg(this,pmVar1);
        }
        pmVar1 = pmVar1 + 0x14;
        this = this + 0x14;
        if (param_4 == pmVar1) {
          return (menuMsg *)0x0;
        }
      }
      do {
        if (this != (menuMsg *)0x0) {
          menuMsg::menuMsg(this,pmVar1);
        }
        if (this + 0x14 != (menuMsg *)0x0) {
          menuMsg::menuMsg(this + 0x14,pmVar1 + 0x14);
        }
        if (this + 0x28 != (menuMsg *)0x0) {
          menuMsg::menuMsg(this + 0x28,pmVar1 + 0x28);
        }
        if (this + 0x3c != (menuMsg *)0x0) {
          menuMsg::menuMsg(this + 0x3c,pmVar1 + 0x3c);
        }
        if (this + 0x50 != (menuMsg *)0x0) {
          menuMsg::menuMsg(this + 0x50,pmVar1 + 0x50);
        }
        if (this + 100 != (menuMsg *)0x0) {
          menuMsg::menuMsg(this + 100,pmVar1 + 100);
        }
        if (this + 0x78 != (menuMsg *)0x0) {
          menuMsg::menuMsg(this + 0x78,pmVar1 + 0x78);
        }
        if (this + 0x8c != (menuMsg *)0x0) {
          menuMsg::menuMsg(this + 0x8c,pmVar1 + 0x8c);
        }
        pmVar1 = pmVar1 + 0xa0;
        this = this + 0xa0;
      } while (param_4 != pmVar1);
    }
  }
  return (menuMsg *)0x0;
}



/* 0x000e023c std::vector<menuButtonMapping,std::allocator<menuButtonMapping>>::_M_allocate_and_copy<__gnu_cxx::__normal_iterator<menuButtonMapping_const*,std::vector<menuButtonMapping,std::allocator<menuButtonMapping>>>> */

/* WARNING: Removing unreachable block (ram,0x000f0276) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* menuButtonMapping* std::vector<menuButtonMapping, std::allocator<menuButtonMapping>
   >::_M_allocate_and_copy<__gnu_cxx::__normal_iterator<menuButtonMapping const*,
   std::vector<menuButtonMapping, std::allocator<menuButtonMapping> > > >(unsigned int,
   __gnu_cxx::__normal_iterator<menuButtonMapping const*, std::vector<menuButtonMapping,
   std::allocator<menuButtonMapping> > >, __gnu_cxx::__normal_iterator<menuButtonMapping const*,
   std::vector<menuButtonMapping, std::allocator<menuButtonMapping> > >) */

menuButtonMapping * __thiscall
std::vector<menuButtonMapping,std::allocator<menuButtonMapping>>::
_M_allocate_and_copy<__gnu_cxx::__normal_iterator<menuButtonMapping_const*,std::vector<menuButtonMapping,std::allocator<menuButtonMapping>>>>
          (undefined4 param_1_00,uint param_1,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (param_1 != 0) {
    if (param_1 < 0x20000000) {
                    /* WARNING: Subroutine does not return */
      operator_new(param_1 << 3);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  if (param_4 != param_3) {
    uVar2 = ((int)param_4 + (-8 - (int)param_3) & 0x3fU) >> 3;
    puVar3 = param_3 + 2;
    puVar1 = (undefined4 *)&DAT_00000008;
    if (param_4 != puVar3) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    _DAT_00000008 = *puVar3;
                    FUN_001ef088(0xc,param_3 + 3);
                    puVar1 = (undefined4 *)&DAT_00000010;
                    puVar3 = param_3 + 4;
                  }
                  if (puVar1 != (undefined4 *)0x0) {
                    *puVar1 = *puVar3;
                    FUN_001ef088(puVar1 + 1,puVar3 + 1);
                  }
                  puVar1 = puVar1 + 2;
                  puVar3 = puVar3 + 2;
                }
                if (puVar1 != (undefined4 *)0x0) {
                  *puVar1 = *puVar3;
                  FUN_001ef088(puVar1 + 1,puVar3 + 1);
                }
                puVar1 = puVar1 + 2;
                puVar3 = puVar3 + 2;
              }
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = *puVar3;
                FUN_001ef088(puVar1 + 1,puVar3 + 1);
              }
              puVar1 = puVar1 + 2;
              puVar3 = puVar3 + 2;
            }
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = *puVar3;
              FUN_001ef088(puVar1 + 1,puVar3 + 1);
            }
            puVar1 = puVar1 + 2;
            puVar3 = puVar3 + 2;
          }
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = *puVar3;
            FUN_001ef088(puVar1 + 1,puVar3 + 1);
          }
          puVar1 = puVar1 + 2;
          puVar3 = puVar3 + 2;
        }
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *puVar3;
          FUN_001ef088(puVar1 + 1,puVar3 + 1);
        }
        puVar3 = puVar3 + 2;
        puVar1 = puVar1 + 2;
        if (param_4 == puVar3) {
          return (menuButtonMapping *)0x0;
        }
      }
      do {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *puVar3;
          FUN_001ef088(puVar1 + 1,puVar3 + 1);
        }
        if (puVar1 + 2 != (undefined4 *)0x0) {
          puVar1[2] = puVar3[2];
          FUN_001ef088(puVar1 + 3,puVar3 + 3);
        }
        if (puVar1 != (undefined4 *)0xfffffff0) {
          puVar1[4] = puVar3[4];
          FUN_001ef088(puVar1 + 5,puVar3 + 5);
        }
        if (puVar1 != (undefined4 *)0xffffffe8) {
          puVar1[6] = puVar3[6];
          FUN_001ef088(puVar1 + 7,puVar3 + 7);
        }
        if (puVar1 != (undefined4 *)0xffffffe0) {
          puVar1[8] = puVar3[8];
          FUN_001ef088(puVar1 + 9,puVar3 + 9);
        }
        if (puVar1 != (undefined4 *)0xffffffd8) {
          puVar1[10] = puVar3[10];
          FUN_001ef088(puVar1 + 0xb,puVar3 + 0xb);
        }
        if (puVar1 != (undefined4 *)0xffffffd0) {
          puVar1[0xc] = puVar3[0xc];
          FUN_001ef088(puVar1 + 0xd,puVar3 + 0xd);
        }
        if (puVar1 != (undefined4 *)0xffffffc8) {
          puVar1[0xe] = puVar3[0xe];
          FUN_001ef088(puVar1 + 0xf,puVar3 + 0xf);
        }
        puVar3 = puVar3 + 0x10;
        puVar1 = puVar1 + 0x10;
      } while (param_4 != puVar3);
    }
  }
  return (menuButtonMapping *)0x0;
}



/* 0x000e05a0 std::vector<menuButtonMapping,std::allocator<menuButtonMapping>>::operator= */

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000f0afa */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<menuButtonMapping, std::allocator<menuButtonMapping>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<menuButtonMapping, std::allocator<menuButtonMapping> >
   const&) */

vector<menuButtonMapping,std::allocator<menuButtonMapping>> * __thiscall
std::vector<menuButtonMapping,std::allocator<menuButtonMapping>>::operator=
          (vector<menuButtonMapping,std::allocator<menuButtonMapping>> *this,vector *param_1)

{
  undefined4 *puVar1;
  vector<menuButtonMapping,std::allocator<menuButtonMapping>> *pvVar2;
  menuButtonMapping *pmVar3;
  vector<menuButtonMapping,std::allocator<menuButtonMapping>> *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  void *pvVar12;
  undefined1 auStack_2c [8];
  
  if (param_1 == (vector *)this) {
    return this;
  }
  puVar1 = *(undefined4 **)param_1;
  puVar8 = *(undefined4 **)(param_1 + 4);
  puVar9 = *(undefined4 **)this;
  pvVar4 = (vector<menuButtonMapping,std::allocator<menuButtonMapping>> *)
           ((int)puVar8 - (int)puVar1 >> 3);
  pvVar2 = (vector<menuButtonMapping,std::allocator<menuButtonMapping>> *)
           (*(int *)(this + 8) - (int)puVar9 >> 3);
  if (pvVar2 < pvVar4) {
    pmVar3 = _M_allocate_and_copy<__gnu_cxx::__normal_iterator<menuButtonMapping_const*,std::vector<menuButtonMapping,std::allocator<menuButtonMapping>>>>
                       (pvVar2,pvVar4,puVar1);
    pvVar7 = *(void **)(this + 4);
    pvVar12 = *(void **)this;
    if (pvVar12 != pvVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(*(int *)((int)pvVar12 + 4) + -0xc,auStack_2c,pvVar7,
                   ((int)pvVar7 + (-8 - (int)pvVar12) & 0x3fU) >> 3);
    }
    if (pvVar12 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      operator_delete(pvVar12);
    }
    *(menuButtonMapping **)this = pmVar3;
    *(menuButtonMapping **)(this + 8) = pmVar3 + (int)pvVar4 * 8;
    *(menuButtonMapping **)(this + 4) = pmVar3 + (int)pvVar4 * 8;
    return this;
  }
  puVar5 = *(undefined4 **)(this + 4);
  pvVar2 = (vector<menuButtonMapping,std::allocator<menuButtonMapping>> *)
           ((int)puVar5 - (int)puVar9 >> 3);
  if (pvVar4 <= pvVar2) {
    if (0 < (int)pvVar4) {
      *puVar9 = *puVar1;
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(puVar9 + 1,puVar1 + 1);
    }
    if (puVar9 != puVar5) {
      uVar10 = (int)puVar5 + (-8 - (int)puVar9);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(puVar9[1] + -0xc,auStack_2c,uVar10,(uVar10 & 0x3f) >> 3);
    }
    *(int *)(this + 4) = *(int *)this + (int)pvVar4 * 8;
    return this;
  }
  iVar6 = (int)pvVar2 * 8 >> 3;
  puVar11 = puVar1 + (int)pvVar2 * 2;
  if (0 < iVar6) {
    *puVar9 = *puVar1;
    uVar10 = iVar6 - 1U & 3;
                    /* WARNING: Subroutine does not return */
    FUN_001ef0c4(puVar9 + 1,puVar1 + 1,uVar10,3,iVar6,uVar10);
  }
  if (puVar11 == puVar8) {
    *(undefined4 **)(this + 4) = puVar9 + (int)pvVar4 * 2;
    return this;
  }
  uVar10 = ((int)puVar8 + (-8 - (int)puVar11) & 0x3fU) >> 3;
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = *puVar11;
    FUN_001ef088(puVar5 + 1,puVar11 + 1);
  }
  puVar9 = puVar11 + 2;
  puVar1 = puVar5 + 2;
  if (puVar9 != puVar8) {
    if (uVar10 != 0) {
      if (uVar10 != 1) {
        if (uVar10 != 2) {
          if (uVar10 != 3) {
            if (uVar10 != 4) {
              if (uVar10 != 5) {
                if (uVar10 != 6) {
                  if (puVar1 != (undefined4 *)0x0) {
                    *puVar1 = *puVar9;
                    FUN_001ef088(puVar5 + 3,puVar11 + 3);
                  }
                  puVar9 = puVar11 + 4;
                  puVar1 = puVar5 + 4;
                }
                if (puVar1 != (undefined4 *)0x0) {
                  *puVar1 = *puVar9;
                  FUN_001ef088(puVar1 + 1,puVar9 + 1);
                }
                puVar9 = puVar9 + 2;
                puVar1 = puVar1 + 2;
              }
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = *puVar9;
                FUN_001ef088(puVar1 + 1,puVar9 + 1);
              }
              puVar9 = puVar9 + 2;
              puVar1 = puVar1 + 2;
            }
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = *puVar9;
              FUN_001ef088(puVar1 + 1,puVar9 + 1);
            }
            puVar9 = puVar9 + 2;
            puVar1 = puVar1 + 2;
          }
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = *puVar9;
            FUN_001ef088(puVar1 + 1,puVar9 + 1);
          }
          puVar9 = puVar9 + 2;
          puVar1 = puVar1 + 2;
        }
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *puVar9;
          FUN_001ef088(puVar1 + 1,puVar9 + 1);
        }
        puVar9 = puVar9 + 2;
        puVar1 = puVar1 + 2;
      }
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *puVar9;
        FUN_001ef088(puVar1 + 1,puVar9 + 1);
      }
      puVar9 = puVar9 + 2;
      puVar1 = puVar1 + 2;
      if (puVar9 == puVar8) goto LAB_000f0aea;
    }
    do {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *puVar9;
        FUN_001ef088(puVar1 + 1,puVar9 + 1);
      }
      if (puVar1 + 2 != (undefined4 *)0x0) {
        puVar1[2] = puVar9[2];
        FUN_001ef088(puVar1 + 3,puVar9 + 3);
      }
      if (puVar1 != (undefined4 *)0xfffffff0) {
        puVar1[4] = puVar9[4];
        FUN_001ef088(puVar1 + 5,puVar9 + 5);
      }
      if (puVar1 != (undefined4 *)0xffffffe8) {
        puVar1[6] = puVar9[6];
        FUN_001ef088(puVar1 + 7,puVar9 + 7);
      }
      if (puVar1 != (undefined4 *)0xffffffe0) {
        puVar1[8] = puVar9[8];
        FUN_001ef088(puVar1 + 9,puVar9 + 9);
      }
      if (puVar1 != (undefined4 *)0xffffffd8) {
        puVar1[10] = puVar9[10];
        FUN_001ef088(puVar1 + 0xb,puVar9 + 0xb);
      }
      if (puVar1 != (undefined4 *)0xffffffd0) {
        puVar1[0xc] = puVar9[0xc];
        FUN_001ef088(puVar1 + 0xd,puVar9 + 0xd);
      }
      if (puVar1 != (undefined4 *)0xffffffc8) {
        puVar1[0xe] = puVar9[0xe];
        FUN_001ef088(puVar1 + 0xf,puVar9 + 0xf);
      }
      puVar9 = puVar9 + 0x10;
      puVar1 = puVar1 + 0x10;
    } while (puVar9 != puVar8);
  }
LAB_000f0aea:
  *(int *)(this + 4) = *(int *)this + (int)pvVar4 * 8;
  return this;
}



/* 0x000e655c SaveData::~SaveData */

/* SaveData::~SaveData() */

void __thiscall SaveData::~SaveData(SaveData *this)

{
  undefined1 auStack_14 [8];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 8) + -0xc,auStack_14);
}



/* 0x000e6588 std::vector<sys::audio::Sound*,std::allocator<sys::audio::Sound*>>::_M_insert_aux */

/* std::vector<sys::audio::Sound*, std::allocator<sys::audio::Sound*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::audio::Sound**,
   std::vector<sys::audio::Sound*, std::allocator<sys::audio::Sound*> > >, sys::audio::Sound*
   const&) */

void __thiscall
std::vector<sys::audio::Sound*,std::allocator<sys::audio::Sound*>>::_M_insert_aux
          (vector<sys::audio::Sound*,std::allocator<sys::audio::Sound*>> *this,undefined4 *param_2,
          undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  size_t __n;
  size_t __n_00;
  int iVar6;
  
  puVar3 = *(undefined4 **)(this + 4);
  if (puVar3 != *(undefined4 **)(this + 8)) {
    if (puVar3 == (undefined4 *)0x0) {
      iVar6 = 0;
    }
    else {
      *puVar3 = puVar3[-1];
      iVar6 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar6 + 4;
    uVar5 = *param_3;
    iVar1 = (iVar6 + -4) - (int)param_2 >> 2;
    if (iVar1 != 0) {
      memmove((void *)(iVar6 + iVar1 * -4),param_2,iVar1 * 4);
    }
    *param_2 = uVar5;
    return;
  }
  uVar4 = (int)puVar3 - *(int *)this >> 2;
  if (uVar4 == 0) {
    uVar4 = 4;
  }
  else {
    uVar2 = uVar4 * 2;
    if ((uVar2 < uVar4) || (0x3fffffff < uVar2)) {
      uVar4 = 0xfffffffc;
    }
    else {
      uVar4 = uVar4 << 3;
      if (uVar2 == 0) {
        puVar3 = (undefined4 *)(((int)param_2 - *(int *)this >> 2) * 4);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *param_3;
        }
        __n = 0;
        iVar6 = (int)param_2 - (int)*(void **)this >> 2;
        if (iVar6 != 0) {
          __n = iVar6 * 4;
          memmove((void *)0x0,*(void **)this,__n);
        }
        iVar6 = *(int *)(this + 4) - (int)param_2 >> 2;
        __n_00 = 0;
        if (iVar6 != 0) {
          __n_00 = iVar6 * 4;
          memmove((void *)(__n + 4),param_2,__n_00);
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = __n_00 + (int)(__n + 4);
        *(uint *)(this + 8) = uVar4;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  operator_new(uVar4);
}



/* 0x000e67a4 menuElement::read<FS::ReaderFile> */

/* void menuElement::read<FS::ReaderFile>(FS::ReaderFile&) */

void menuElement::read<FS::ReaderFile>(ReaderFile *param_1)

{
  Reader *in_r1;
  
  (**(code **)(*(int *)in_r1 + 0x28))(in_r1,param_1,0x24);
  readString((string *)(param_1 + 0x24),in_r1);
  (**(code **)(*(int *)in_r1 + 0x28))(in_r1,param_1 + 0x28,0xc);
  return;
}



/* 0x000e67d0 std::vector<PersistentData::POTDLevel,std::allocator<PersistentData::POTDLevel>>::~vector */

/* std::vector<PersistentData::POTDLevel, std::allocator<PersistentData::POTDLevel> >::~vector() */

vector<PersistentData::POTDLevel,std::allocator<PersistentData::POTDLevel>> * __thiscall
std::vector<PersistentData::POTDLevel,std::allocator<PersistentData::POTDLevel>>::~vector
          (vector<PersistentData::POTDLevel,std::allocator<PersistentData::POTDLevel>> *this)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 *puVar4;
  void *pvVar5;
  void *pvVar6;
  int *piVar7;
  undefined1 auStack_2c [8];
  
  pvVar2 = *(void **)(this + 4);
  pvVar6 = *(void **)this;
  if (pvVar6 == pvVar2) goto LAB_000f6972;
  piVar7 = (int *)((int)pvVar6 + 8);
  uVar3 = ((int)pvVar2 + (-0x10 - (int)pvVar6) & 0x7fU) >> 4;
  puVar4 = (undefined4 *)(*piVar7 + -0xc);
  if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*piVar7 + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar4,auStack_2c);
  }
  pvVar5 = (void *)((int)pvVar6 + 0x10);
  if (pvVar2 != pvVar5) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  iVar1 = *(int *)((int)piVar7 + ((int)pvVar5 - (int)pvVar6));
                  puVar4 = (undefined4 *)(iVar1 + -0xc);
                  if ((puVar4 != &DAT_0024ba20) &&
                     (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
                    FUN_001ee4cc(puVar4,auStack_2c);
                  }
                  pvVar5 = (void *)((int)pvVar6 + 0x20);
                }
                iVar1 = *(int *)((int)piVar7 + ((int)pvVar5 - (int)pvVar6));
                puVar4 = (undefined4 *)(iVar1 + -0xc);
                if ((puVar4 != &DAT_0024ba20) &&
                   (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
                  FUN_001ee4cc(puVar4,auStack_2c);
                }
                pvVar5 = (void *)((int)pvVar5 + 0x10);
              }
              iVar1 = *(int *)((int)piVar7 + ((int)pvVar5 - (int)pvVar6));
              puVar4 = (undefined4 *)(iVar1 + -0xc);
              if ((puVar4 != &DAT_0024ba20) &&
                 (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
                FUN_001ee4cc(puVar4,auStack_2c);
              }
              pvVar5 = (void *)((int)pvVar5 + 0x10);
            }
            iVar1 = *(int *)((int)piVar7 + ((int)pvVar5 - (int)pvVar6));
            puVar4 = (undefined4 *)(iVar1 + -0xc);
            if ((puVar4 != &DAT_0024ba20) &&
               (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
              FUN_001ee4cc(puVar4,auStack_2c);
            }
            pvVar5 = (void *)((int)pvVar5 + 0x10);
          }
          iVar1 = *(int *)((int)piVar7 + ((int)pvVar5 - (int)pvVar6));
          puVar4 = (undefined4 *)(iVar1 + -0xc);
          if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1))
          {
            FUN_001ee4cc(puVar4,auStack_2c);
          }
          pvVar5 = (void *)((int)pvVar5 + 0x10);
        }
        iVar1 = *(int *)((int)piVar7 + ((int)pvVar5 - (int)pvVar6));
        puVar4 = (undefined4 *)(iVar1 + -0xc);
        if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ee4cc(puVar4,auStack_2c);
        }
        pvVar5 = (void *)((int)pvVar5 + 0x10);
      }
      iVar1 = *(int *)((int)piVar7 + ((int)pvVar5 - (int)pvVar6));
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      pvVar5 = (void *)((int)pvVar5 + 0x10);
      if (pvVar2 == pvVar5) goto LAB_000f696e;
    }
    do {
      iVar1 = *(int *)((int)piVar7 + ((int)pvVar5 - (int)pvVar6));
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      iVar1 = *(int *)((int)piVar7 + (int)pvVar5 + (0x10 - (int)pvVar6));
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      iVar1 = *(int *)((int)piVar7 + (int)pvVar5 + (0x20 - (int)pvVar6));
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      iVar1 = *(int *)((int)piVar7 + (int)pvVar5 + (0x30 - (int)pvVar6));
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      iVar1 = *(int *)((int)piVar7 + (int)pvVar5 + (0x40 - (int)pvVar6));
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      iVar1 = *(int *)((int)piVar7 + (int)pvVar5 + (0x50 - (int)pvVar6));
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      iVar1 = *(int *)((int)piVar7 + (int)pvVar5 + (0x60 - (int)pvVar6));
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      iVar1 = *(int *)((int)piVar7 + (int)pvVar5 + (0x70 - (int)pvVar6));
      puVar4 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar4 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar4,auStack_2c);
      }
      pvVar5 = (void *)((int)pvVar5 + 0x80);
    } while (pvVar2 != pvVar5);
  }
LAB_000f696e:
  pvVar6 = *(void **)this;
LAB_000f6972:
  if (pvVar6 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar6);
  }
  return this;
}



/* 0x000e6b28 std::vector<std::wstring,std::allocator<std::wstring>>::~vector */

/* std::vector<std::wstring, std::allocator<std::wstring > >::~vector() */

vector<std::wstring,std::allocator<std::wstring>> * __thiscall
std::vector<std::wstring,std::allocator<std::wstring>>::~vector
          (vector<std::wstring,std::allocator<std::wstring>> *this)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined1 auStack_24 [4];
  
  piVar3 = *(int **)this;
  piVar6 = *(int **)(this + 4);
  if (piVar3 == piVar6) goto LAB_000f6c4c;
  uVar5 = ((int)piVar6 + (-4 - (int)piVar3) & 0x1fU) >> 2;
  puVar2 = (undefined4 *)(*piVar3 + -0xc);
  if ((puVar2 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(*piVar3 + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ec0f8(puVar2,auStack_24);
  }
  piVar4 = piVar3 + 1;
  if (piVar6 != piVar4) {
    if (uVar5 != 0) {
      if (uVar5 != 1) {
        if (uVar5 != 2) {
          if (uVar5 != 3) {
            if (uVar5 != 4) {
              if (uVar5 != 5) {
                if (uVar5 != 6) {
                  puVar2 = (undefined4 *)(*piVar4 + -0xc);
                  if ((puVar2 != &DAT_0024ba08) &&
                     (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1)) {
                    FUN_001ec0f8(puVar2,auStack_24);
                  }
                  piVar4 = piVar3 + 2;
                }
                puVar2 = (undefined4 *)(*piVar4 + -0xc);
                if ((puVar2 != &DAT_0024ba08) &&
                   (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1)) {
                  FUN_001ec0f8(puVar2,auStack_24);
                }
                piVar4 = piVar4 + 1;
              }
              puVar2 = (undefined4 *)(*piVar4 + -0xc);
              if ((puVar2 != &DAT_0024ba08) &&
                 (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1)) {
                FUN_001ec0f8(puVar2,auStack_24);
              }
              piVar4 = piVar4 + 1;
            }
            puVar2 = (undefined4 *)(*piVar4 + -0xc);
            if ((puVar2 != &DAT_0024ba08) &&
               (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1)) {
              FUN_001ec0f8(puVar2,auStack_24);
            }
            piVar4 = piVar4 + 1;
          }
          puVar2 = (undefined4 *)(*piVar4 + -0xc);
          if ((puVar2 != &DAT_0024ba08) &&
             (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1)) {
            FUN_001ec0f8(puVar2,auStack_24);
          }
          piVar4 = piVar4 + 1;
        }
        puVar2 = (undefined4 *)(*piVar4 + -0xc);
        if ((puVar2 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1))
        {
          FUN_001ec0f8(puVar2,auStack_24);
        }
        piVar4 = piVar4 + 1;
      }
      puVar2 = (undefined4 *)(*piVar4 + -0xc);
      if ((puVar2 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      piVar4 = piVar4 + 1;
      if (piVar6 == piVar4) goto LAB_000f6c48;
    }
    do {
      puVar2 = (undefined4 *)(*piVar4 + -0xc);
      if ((puVar2 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[1] + -0xc);
      if ((puVar2 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(piVar4[1] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[2] + -0xc);
      if ((puVar2 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(piVar4[2] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[3] + -0xc);
      if ((puVar2 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(piVar4[3] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[4] + -0xc);
      if ((puVar2 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(piVar4[4] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[5] + -0xc);
      if ((puVar2 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(piVar4[5] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[6] + -0xc);
      if ((puVar2 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(piVar4[6] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[7] + -0xc);
      if ((puVar2 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(piVar4[7] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ec0f8(puVar2,auStack_24);
      }
      piVar4 = piVar4 + 8;
    } while (piVar6 != piVar4);
  }
LAB_000f6c48:
  piVar3 = *(int **)this;
LAB_000f6c4c:
  if (piVar3 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar3);
  }
  return this;
}



/* 0x000e6e00 std::vector<PersistentData::AchievementSaveData,std::allocator<PersistentData::AchievementSaveData>>::~vector */

/* std::vector<PersistentData::AchievementSaveData,
   std::allocator<PersistentData::AchievementSaveData> >::~vector() */

vector<PersistentData::AchievementSaveData,std::allocator<PersistentData::AchievementSaveData>> *
__thiscall
std::vector<PersistentData::AchievementSaveData,std::allocator<PersistentData::AchievementSaveData>>
::~vector(vector<PersistentData::AchievementSaveData,std::allocator<PersistentData::AchievementSaveData>>
          *this)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined1 auStack_24 [4];
  
  piVar3 = *(int **)this;
  piVar6 = *(int **)(this + 4);
  if (piVar3 == piVar6) goto LAB_000f6f26;
  uVar5 = ((int)piVar6 + (-8 - (int)piVar3) & 0x3fU) >> 3;
  puVar2 = (undefined4 *)(*piVar3 + -0xc);
  if ((puVar2 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*piVar3 + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_24);
  }
  piVar4 = piVar3 + 2;
  if (piVar6 != piVar4) {
    if (uVar5 != 0) {
      if (uVar5 != 1) {
        if (uVar5 != 2) {
          if (uVar5 != 3) {
            if (uVar5 != 4) {
              if (uVar5 != 5) {
                if (uVar5 != 6) {
                  puVar2 = (undefined4 *)(*piVar4 + -0xc);
                  if ((puVar2 != &DAT_0024ba20) &&
                     (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1)) {
                    FUN_001ee4cc(puVar2,auStack_24);
                  }
                  piVar4 = piVar3 + 4;
                }
                puVar2 = (undefined4 *)(*piVar4 + -0xc);
                if ((puVar2 != &DAT_0024ba20) &&
                   (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1)) {
                  FUN_001ee4cc(puVar2,auStack_24);
                }
                piVar4 = piVar4 + 2;
              }
              puVar2 = (undefined4 *)(*piVar4 + -0xc);
              if ((puVar2 != &DAT_0024ba20) &&
                 (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1)) {
                FUN_001ee4cc(puVar2,auStack_24);
              }
              piVar4 = piVar4 + 2;
            }
            puVar2 = (undefined4 *)(*piVar4 + -0xc);
            if ((puVar2 != &DAT_0024ba20) &&
               (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1)) {
              FUN_001ee4cc(puVar2,auStack_24);
            }
            piVar4 = piVar4 + 2;
          }
          puVar2 = (undefined4 *)(*piVar4 + -0xc);
          if ((puVar2 != &DAT_0024ba20) &&
             (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1)) {
            FUN_001ee4cc(puVar2,auStack_24);
          }
          piVar4 = piVar4 + 2;
        }
        puVar2 = (undefined4 *)(*piVar4 + -0xc);
        if ((puVar2 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1))
        {
          FUN_001ee4cc(puVar2,auStack_24);
        }
        piVar4 = piVar4 + 2;
      }
      puVar2 = (undefined4 *)(*piVar4 + -0xc);
      if ((puVar2 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar2,auStack_24);
      }
      piVar4 = piVar4 + 2;
      if (piVar6 == piVar4) goto LAB_000f6f22;
    }
    do {
      puVar2 = (undefined4 *)(*piVar4 + -0xc);
      if ((puVar2 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[2] + -0xc);
      if ((puVar2 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(piVar4[2] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ee4cc(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[4] + -0xc);
      if ((puVar2 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(piVar4[4] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ee4cc(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[6] + -0xc);
      if ((puVar2 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(piVar4[6] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ee4cc(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[8] + -0xc);
      if ((puVar2 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(piVar4[8] + -4,0xffffffff), iVar1 < 1))
      {
        FUN_001ee4cc(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[10] + -0xc);
      if ((puVar2 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(piVar4[10] + -4,0xffffffff), iVar1 < 1)
         ) {
        FUN_001ee4cc(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[0xc] + -0xc);
      if ((puVar2 != &DAT_0024ba20) &&
         (iVar1 = FUN_001fc7b0(piVar4[0xc] + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar2,auStack_24);
      }
      puVar2 = (undefined4 *)(piVar4[0xe] + -0xc);
      if ((puVar2 != &DAT_0024ba20) &&
         (iVar1 = FUN_001fc7b0(piVar4[0xe] + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar2,auStack_24);
      }
      piVar4 = piVar4 + 0x10;
    } while (piVar6 != piVar4);
  }
LAB_000f6f22:
  piVar3 = *(int **)this;
LAB_000f6f26:
  if (piVar3 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar3);
  }
  return this;
}



/* 0x000e70d8 std::vector<FirebugLevel,std::allocator<FirebugLevel>>::~vector */

/* std::vector<FirebugLevel, std::allocator<FirebugLevel> >::~vector() */

vector<FirebugLevel,std::allocator<FirebugLevel>> * __thiscall
std::vector<FirebugLevel,std::allocator<FirebugLevel>>::~vector
          (vector<FirebugLevel,std::allocator<FirebugLevel>> *this)

{
  void *pvVar1;
  undefined1 auStack_2c [8];
  
  pvVar1 = *(void **)this;
  if (pvVar1 != *(void **)(this + 4)) {
    if (*(void **)((int)pvVar1 + 0x20) == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(*(int *)((int)pvVar1 + 8) + -0xc,auStack_2c);
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)((int)pvVar1 + 0x20));
  }
  if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar1);
  }
  return this;
}



/* 0x000e7cb0 std::_Destroy_aux<false>::__destroy<menuZoomPic*> */

/* void std::_Destroy_aux<false>::__destroy<menuZoomPic*>(menuZoomPic*, menuZoomPic*) */

void std::_Destroy_aux<false>::__destroy<menuZoomPic*>(menuZoomPic *param_1,menuZoomPic *param_2)

{
  undefined1 auStack_2c [8];
  
  if (param_1 != param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)(param_1 + 0x98) + -0xc,auStack_2c,param_1 + 0x44);
  }
  return;
}



/* 0x000e7e60 std::_Destroy_aux<false>::__destroy<menuLevelSelectorCollection*> */

/* void 
   std::_Destroy_aux<false>::__destroy<menuLevelSelectorCollection*>(menuLevelSelectorCollection*,
   menuLevelSelectorCollection*) */

void std::_Destroy_aux<false>::__destroy<menuLevelSelectorCollection*>
               (menuLevelSelectorCollection *param_1,menuLevelSelectorCollection *param_2)

{
  uint uVar1;
  menuButton *this;
  menuButton *this_00;
  menuButton *pmVar2;
  menuButton *this_01;
  
  do {
    if (param_1 == param_2) {
      return;
    }
    menuButton::~menuButton((menuButton *)(param_1 + 0xc));
    this_01 = *(menuButton **)param_1;
    pmVar2 = *(menuButton **)(param_1 + 4);
    if (this_01 != pmVar2) {
      uVar1 = ((uint)(pmVar2 + (-0xd4 - (int)this_01)) >> 2) * 0xc13521d & 7;
      this = this_01 + 0xd4;
      menuButton::~menuButton(this_01);
      if (pmVar2 != this) {
        this_00 = this;
        if (uVar1 != 0) {
          if (uVar1 != 1) {
            if (uVar1 != 2) {
              if (uVar1 != 3) {
                if (uVar1 != 4) {
                  if (uVar1 != 5) {
                    if (uVar1 != 6) {
                      menuButton::~menuButton(this);
                      this = this_01 + 0x1a8;
                    }
                    menuButton::~menuButton(this);
                    this = this + 0xd4;
                  }
                  menuButton::~menuButton(this);
                  this = this + 0xd4;
                }
                menuButton::~menuButton(this);
                this = this + 0xd4;
              }
              menuButton::~menuButton(this);
              this = this + 0xd4;
            }
            menuButton::~menuButton(this);
            this = this + 0xd4;
          }
          this_00 = this + 0xd4;
          menuButton::~menuButton(this);
          if (pmVar2 == this_00) goto LAB_000f7f4e;
        }
        do {
          menuButton::~menuButton(this_00);
          menuButton::~menuButton(this_00 + 0xd4);
          menuButton::~menuButton(this_00 + 0x1a8);
          menuButton::~menuButton(this_00 + 0x27c);
          menuButton::~menuButton(this_00 + 0x350);
          menuButton::~menuButton(this_00 + 0x424);
          menuButton::~menuButton(this_00 + 0x4f8);
          menuButton::~menuButton(this_00 + 0x5cc);
          this_00 = this_00 + 0x6a0;
        } while (pmVar2 != this_00);
      }
LAB_000f7f4e:
      this_01 = *(menuButton **)param_1;
    }
    if (this_01 != (menuButton *)0x0) {
                    /* WARNING: Subroutine does not return */
      operator_delete(this_01);
    }
    param_1 = param_1 + 0xe0;
  } while( true );
}



/* 0x000e7f78 std::_Destroy_aux<false>::__destroy<menuMapSelectorButton*> */

/* void std::_Destroy_aux<false>::__destroy<menuMapSelectorButton*>(menuMapSelectorButton*,
   menuMapSelectorButton*) */

void std::_Destroy_aux<false>::__destroy<menuMapSelectorButton*>
               (menuMapSelectorButton *param_1,menuMapSelectorButton *param_2)

{
  undefined1 auStack_2c [8];
  
  if (param_1 != param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)(param_1 + 0x114) + -0xc,auStack_2c,*(int *)(param_1 + 0x114),
                 ((uint)(param_2 + (-0x128 - (int)param_1)) & 0x1f) >> 3);
  }
  return;
}



/* 0x000e81b0 std::_Destroy_aux<false>::__destroy<menuSky*> */

/* void std::_Destroy_aux<false>::__destroy<menuSky*>(menuSky*, menuSky*) */

void std::_Destroy_aux<false>::__destroy<menuSky*>(menuSky *param_1,menuSky *param_2)

{
  undefined1 auStack_2c [8];
  
  if (param_1 != param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)(param_1 + 0x98) + -0xc,auStack_2c,param_1 + 0x44);
  }
  return;
}



/* 0x000e8360 rootMenu::~rootMenu */

/* rootMenu::~rootMenu() */

void __thiscall rootMenu::~rootMenu(rootMenu *this)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_2c [8];
  
  iVar2 = *(int *)(this + 0x138);
  if (iVar2 == *(int *)(this + 0x13c)) {
    FUN_000f9b58();
  }
  menuButton::~menuButton((menuButton *)(iVar2 + 0x18));
  iVar1 = *(int *)(iVar2 + 0x10);
  iVar2 = *(int *)(iVar2 + 0xc);
  if (iVar2 == iVar1) {
    iVar1 = FUN_000f9b32();
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(iVar2 + 0x44) + -0xc,auStack_2c,0x44,(iVar1 - iVar2) + -0x54);
}



/* 0x000e9ba0 std::__uninitialized_copy<false>::__uninit_copy<menuMsg*,menuMsg*> */

/* menuMsg* std::__uninitialized_copy<false>::__uninit_copy<menuMsg*, menuMsg*>(menuMsg*, menuMsg*,
   menuMsg*) */

menuMsg * std::__uninitialized_copy<false>::__uninit_copy<menuMsg*,menuMsg*>
                    (menuMsg *param_1,menuMsg *param_2,menuMsg *param_3)

{
  menuMsg *this;
  menuMsg *pmVar1;
  uint uVar2;
  
  this = param_3;
  if (param_1 != param_2) {
    uVar2 = ((uint)(param_2 + (-0x14 - (int)param_1)) >> 2) * 0xccccccd & 7;
    if (param_3 != (menuMsg *)0x0) {
      menuMsg::menuMsg(param_3,param_1);
    }
    pmVar1 = param_1 + 0x14;
    this = param_3 + 0x14;
    if (param_2 != pmVar1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    if (this != (menuMsg *)0x0) {
                      menuMsg::menuMsg(this,pmVar1);
                    }
                    pmVar1 = param_1 + 0x28;
                    this = param_3 + 0x28;
                  }
                  if (this != (menuMsg *)0x0) {
                    menuMsg::menuMsg(this,pmVar1);
                  }
                  pmVar1 = pmVar1 + 0x14;
                  this = this + 0x14;
                }
                if (this != (menuMsg *)0x0) {
                  menuMsg::menuMsg(this,pmVar1);
                }
                pmVar1 = pmVar1 + 0x14;
                this = this + 0x14;
              }
              if (this != (menuMsg *)0x0) {
                menuMsg::menuMsg(this,pmVar1);
              }
              pmVar1 = pmVar1 + 0x14;
              this = this + 0x14;
            }
            if (this != (menuMsg *)0x0) {
              menuMsg::menuMsg(this,pmVar1);
            }
            pmVar1 = pmVar1 + 0x14;
            this = this + 0x14;
          }
          if (this != (menuMsg *)0x0) {
            menuMsg::menuMsg(this,pmVar1);
          }
          pmVar1 = pmVar1 + 0x14;
          this = this + 0x14;
        }
        if (this != (menuMsg *)0x0) {
          menuMsg::menuMsg(this,pmVar1);
        }
        pmVar1 = pmVar1 + 0x14;
        this = this + 0x14;
        if (param_2 == pmVar1) {
          return this;
        }
      }
      do {
        if (this != (menuMsg *)0x0) {
          menuMsg::menuMsg(this,pmVar1);
        }
        if (this + 0x14 != (menuMsg *)0x0) {
          menuMsg::menuMsg(this + 0x14,pmVar1 + 0x14);
        }
        if (this + 0x28 != (menuMsg *)0x0) {
          menuMsg::menuMsg(this + 0x28,pmVar1 + 0x28);
        }
        if (this + 0x3c != (menuMsg *)0x0) {
          menuMsg::menuMsg(this + 0x3c,pmVar1 + 0x3c);
        }
        if (this + 0x50 != (menuMsg *)0x0) {
          menuMsg::menuMsg(this + 0x50,pmVar1 + 0x50);
        }
        if (this + 100 != (menuMsg *)0x0) {
          menuMsg::menuMsg(this + 100,pmVar1 + 100);
        }
        if (this + 0x78 != (menuMsg *)0x0) {
          menuMsg::menuMsg(this + 0x78,pmVar1 + 0x78);
        }
        if (this + 0x8c != (menuMsg *)0x0) {
          menuMsg::menuMsg(this + 0x8c,pmVar1 + 0x8c);
        }
        pmVar1 = pmVar1 + 0xa0;
        this = this + 0xa0;
      } while (param_2 != pmVar1);
    }
  }
  return this;
}



/* 0x000e9dd8 std::vector<menuMsg,std::allocator<menuMsg>>::operator= */

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000fa28c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<menuMsg, std::allocator<menuMsg> >::TEMPNAMEPLACEHOLDERVALUE(std::vector<menuMsg,
   std::allocator<menuMsg> > const&) */

vector<menuMsg,std::allocator<menuMsg>> * __thiscall
std::vector<menuMsg,std::allocator<menuMsg>>::operator=
          (vector<menuMsg,std::allocator<menuMsg>> *this,vector *param_1)

{
  uint uVar1;
  menuMsg *pmVar2;
  int iVar3;
  int iVar4;
  menuMsg *pmVar5;
  int iVar6;
  void *pvVar7;
  undefined1 auStack_2c [8];
  
  if (param_1 != (vector *)this) {
    iVar6 = *(int *)param_1;
    iVar4 = (int)*(menuMsg **)(param_1 + 4) - iVar6 >> 2;
    uVar1 = iVar4 * -0x33333333;
    pmVar5 = *(menuMsg **)this;
    if ((uint)((*(int *)(this + 8) - (int)pmVar5 >> 2) * -0x33333333) < uVar1) {
      pmVar2 = _M_allocate_and_copy<__gnu_cxx::__normal_iterator<menuMsg_const*,std::vector<menuMsg,std::allocator<menuMsg>>>>
                         (this,uVar1,iVar6);
      pvVar7 = *(void **)this;
      if (pvVar7 != *(void **)(this + 4)) {
                    /* WARNING: Subroutine does not return */
        FUN_001ee4d4(*(int *)((int)pvVar7 + 0x10) + -0xc,auStack_2c,(int *)((int)pvVar7 + 0x10),
                     ((int)*(void **)(this + 4) + (-0x14 - (int)pvVar7)) * 0x20000000);
      }
      if (pvVar7 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar7);
      }
      pmVar5 = pmVar2 + iVar4 * 4;
      *(menuMsg **)this = pmVar2;
      *(menuMsg **)(this + 8) = pmVar5;
    }
    else {
      pmVar2 = *(menuMsg **)(this + 4);
      iVar3 = (int)pmVar2 - (int)pmVar5 >> 2;
      if (uVar1 <= (uint)(iVar3 * -0x33333333)) {
        if (0 < (int)uVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_001ef0c4(pmVar5,iVar6);
        }
        if (pmVar5 != pmVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_001ee4d4(*(int *)(pmVar5 + 0x10) + -0xc,auStack_2c,pmVar5 + 0x10,
                       (int)(pmVar2 + (-0x14 - (int)pmVar5)) * 0x20000000);
        }
        *(int *)(this + 4) = *(int *)this + iVar4 * 4;
        return this;
      }
      iVar3 = iVar3 * 4;
      if (0 < (iVar3 >> 2) * -0x33333333) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(pmVar5,iVar6);
      }
      __uninitialized_copy<false>::__uninit_copy<menuMsg*,menuMsg*>
                ((menuMsg *)(iVar6 + iVar3),*(menuMsg **)(param_1 + 4),pmVar2);
      pmVar5 = (menuMsg *)(*(int *)this + iVar4 * 4);
    }
    *(menuMsg **)(this + 4) = pmVar5;
  }
  return this;
}



/* 0x000ea41c std::__uninitialized_copy<false>::__uninit_copy<menuButtonMapping*,menuButtonMapping*> */

/* menuButtonMapping* std::__uninitialized_copy<false>::__uninit_copy<menuButtonMapping*,
   menuButtonMapping*>(menuButtonMapping*, menuButtonMapping*, menuButtonMapping*) */

menuButtonMapping *
std::__uninitialized_copy<false>::__uninit_copy<menuButtonMapping*,menuButtonMapping*>
          (menuButtonMapping *param_1,menuButtonMapping *param_2,menuButtonMapping *param_3)

{
  menuButtonMapping *pmVar1;
  uint uVar2;
  menuButtonMapping *pmVar3;
  
  pmVar1 = param_3;
  if (param_1 != param_2) {
    uVar2 = ((uint)(param_2 + (-8 - (int)param_1)) & 0x3f) >> 3;
    if (param_3 != (menuButtonMapping *)0x0) {
      *(undefined4 *)param_3 = *(undefined4 *)param_1;
      FUN_001ef088(param_3 + 4,param_1 + 4);
    }
    pmVar3 = param_1 + 8;
    pmVar1 = param_3 + 8;
    if (param_2 != pmVar3) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    if (pmVar1 != (menuButtonMapping *)0x0) {
                      *(undefined4 *)pmVar1 = *(undefined4 *)pmVar3;
                      FUN_001ef088(param_3 + 0xc,param_1 + 0xc);
                    }
                    pmVar3 = param_1 + 0x10;
                    pmVar1 = param_3 + 0x10;
                  }
                  if (pmVar1 != (menuButtonMapping *)0x0) {
                    *(undefined4 *)pmVar1 = *(undefined4 *)pmVar3;
                    FUN_001ef088(pmVar1 + 4,pmVar3 + 4);
                  }
                  pmVar3 = pmVar3 + 8;
                  pmVar1 = pmVar1 + 8;
                }
                if (pmVar1 != (menuButtonMapping *)0x0) {
                  *(undefined4 *)pmVar1 = *(undefined4 *)pmVar3;
                  FUN_001ef088(pmVar1 + 4,pmVar3 + 4);
                }
                pmVar3 = pmVar3 + 8;
                pmVar1 = pmVar1 + 8;
              }
              if (pmVar1 != (menuButtonMapping *)0x0) {
                *(undefined4 *)pmVar1 = *(undefined4 *)pmVar3;
                FUN_001ef088(pmVar1 + 4,pmVar3 + 4);
              }
              pmVar3 = pmVar3 + 8;
              pmVar1 = pmVar1 + 8;
            }
            if (pmVar1 != (menuButtonMapping *)0x0) {
              *(undefined4 *)pmVar1 = *(undefined4 *)pmVar3;
              FUN_001ef088(pmVar1 + 4,pmVar3 + 4);
            }
            pmVar3 = pmVar3 + 8;
            pmVar1 = pmVar1 + 8;
          }
          if (pmVar1 != (menuButtonMapping *)0x0) {
            *(undefined4 *)pmVar1 = *(undefined4 *)pmVar3;
            FUN_001ef088(pmVar1 + 4,pmVar3 + 4);
          }
          pmVar3 = pmVar3 + 8;
          pmVar1 = pmVar1 + 8;
        }
        if (pmVar1 != (menuButtonMapping *)0x0) {
          *(undefined4 *)pmVar1 = *(undefined4 *)pmVar3;
          FUN_001ef088(pmVar1 + 4,pmVar3 + 4);
        }
        pmVar3 = pmVar3 + 8;
        pmVar1 = pmVar1 + 8;
        if (param_2 == pmVar3) {
          return pmVar1;
        }
      }
      do {
        if (pmVar1 != (menuButtonMapping *)0x0) {
          *(undefined4 *)pmVar1 = *(undefined4 *)pmVar3;
          FUN_001ef088(pmVar1 + 4,pmVar3 + 4);
        }
        if (pmVar1 + 8 != (menuButtonMapping *)0x0) {
          *(undefined4 *)(pmVar1 + 8) = *(undefined4 *)(pmVar3 + 8);
          FUN_001ef088(pmVar1 + 0xc,pmVar3 + 0xc);
        }
        if (pmVar1 != (menuButtonMapping *)0xfffffff0) {
          *(undefined4 *)(pmVar1 + 0x10) = *(undefined4 *)(pmVar3 + 0x10);
          FUN_001ef088(pmVar1 + 0x14,pmVar3 + 0x14);
        }
        if (pmVar1 != (menuButtonMapping *)0xffffffe8) {
          *(undefined4 *)(pmVar1 + 0x18) = *(undefined4 *)(pmVar3 + 0x18);
          FUN_001ef088(pmVar1 + 0x1c,pmVar3 + 0x1c);
        }
        if (pmVar1 != (menuButtonMapping *)0xffffffe0) {
          *(undefined4 *)(pmVar1 + 0x20) = *(undefined4 *)(pmVar3 + 0x20);
          FUN_001ef088(pmVar1 + 0x24,pmVar3 + 0x24);
        }
        if (pmVar1 != (menuButtonMapping *)0xffffffd8) {
          *(undefined4 *)(pmVar1 + 0x28) = *(undefined4 *)(pmVar3 + 0x28);
          FUN_001ef088(pmVar1 + 0x2c,pmVar3 + 0x2c);
        }
        if (pmVar1 != (menuButtonMapping *)0xffffffd0) {
          *(undefined4 *)(pmVar1 + 0x30) = *(undefined4 *)(pmVar3 + 0x30);
          FUN_001ef088(pmVar1 + 0x34,pmVar3 + 0x34);
        }
        if (pmVar1 != (menuButtonMapping *)0xffffffc8) {
          *(undefined4 *)(pmVar1 + 0x38) = *(undefined4 *)(pmVar3 + 0x38);
          FUN_001ef088(pmVar1 + 0x3c,pmVar3 + 0x3c);
        }
        pmVar3 = pmVar3 + 0x40;
        pmVar1 = pmVar1 + 0x40;
      } while (param_2 != pmVar3);
    }
  }
  return pmVar1;
}



/* 0x000ea73c std::vector<menuMsg,std::allocator<menuMsg>>::_M_fill_insert */

/* std::vector<menuMsg, std::allocator<menuMsg>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuMsg*, std::vector<menuMsg,
   std::allocator<menuMsg> > >, unsigned int, menuMsg const&) */

void __thiscall
std::vector<menuMsg,std::allocator<menuMsg>>::_M_fill_insert
          (vector<menuMsg,std::allocator<menuMsg>> *this,menuMsg *param_2,uint param_3,
          menuMsg *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  menuMsg *this_00;
  menuMsg *pmVar5;
  void *pvVar6;
  int iVar7;
  menuMsg *pmVar8;
  menuMsg amStack_3c [12];
  undefined1 auStack_30 [12];
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * -0x33333333) < param_3) {
    iVar1 = *(int *)this;
    iVar3 = *(int *)(this + 4) - iVar1 >> 2;
    uVar2 = iVar3 * -0x33333333;
    if (iVar3 * 0x33333333 + 0xcccccccU < param_3) {
      FUN_000fafe6();
    }
    if (uVar2 < param_3) {
      uVar4 = param_3 + uVar2;
    }
    else {
      uVar4 = iVar3 * -0x66666666;
    }
    if ((uVar4 < uVar2) || (0xccccccc < uVar4)) {
      uVar4 = 0xfffffff0;
    }
    else {
      if (uVar4 == 0) {
        pmVar5 = (menuMsg *)(((int)param_2 - iVar1 >> 2) * 4);
        uVar2 = param_3 - 1 & 7;
        if (pmVar5 != (menuMsg *)0x0) {
          menuMsg::menuMsg(pmVar5,param_4);
        }
        iVar1 = param_3 - 1;
        pmVar8 = pmVar5 + 0x14;
        if (iVar1 != 0) {
          if (uVar2 != 0) {
            if (uVar2 != 1) {
              if (uVar2 != 2) {
                if (uVar2 != 3) {
                  if (uVar2 != 4) {
                    if (uVar2 != 5) {
                      if (uVar2 != 6) {
                        if (pmVar8 != (menuMsg *)0x0) {
                          menuMsg::menuMsg(pmVar8,param_4);
                        }
                        iVar1 = param_3 - 2;
                        pmVar8 = pmVar5 + 0x28;
                      }
                      if (pmVar8 != (menuMsg *)0x0) {
                        menuMsg::menuMsg(pmVar8,param_4);
                      }
                      iVar1 = iVar1 + -1;
                      pmVar8 = pmVar8 + 0x14;
                    }
                    if (pmVar8 != (menuMsg *)0x0) {
                      menuMsg::menuMsg(pmVar8,param_4);
                    }
                    iVar1 = iVar1 + -1;
                    pmVar8 = pmVar8 + 0x14;
                  }
                  if (pmVar8 != (menuMsg *)0x0) {
                    menuMsg::menuMsg(pmVar8,param_4);
                  }
                  iVar1 = iVar1 + -1;
                  pmVar8 = pmVar8 + 0x14;
                }
                if (pmVar8 != (menuMsg *)0x0) {
                  menuMsg::menuMsg(pmVar8,param_4);
                }
                iVar1 = iVar1 + -1;
                pmVar8 = pmVar8 + 0x14;
              }
              if (pmVar8 != (menuMsg *)0x0) {
                menuMsg::menuMsg(pmVar8,param_4);
              }
              iVar1 = iVar1 + -1;
              pmVar8 = pmVar8 + 0x14;
            }
            if (pmVar8 != (menuMsg *)0x0) {
              menuMsg::menuMsg(pmVar8,param_4);
            }
            iVar1 = iVar1 + -1;
            pmVar8 = pmVar8 + 0x14;
            if (iVar1 == 0) goto LAB_000fa924;
          }
          do {
            if (pmVar8 != (menuMsg *)0x0) {
              menuMsg::menuMsg(pmVar8,param_4);
            }
            if (pmVar8 + 0x14 == (menuMsg *)0x0) {
              pmVar5 = (menuMsg *)&DAT_00000014;
LAB_000fa8c2:
              menuMsg::menuMsg(pmVar5,param_4);
            }
            else {
              menuMsg::menuMsg(pmVar8 + 0x14,param_4);
              pmVar5 = pmVar8 + 0x28;
              if (pmVar5 != (menuMsg *)0x0) goto LAB_000fa8c2;
            }
            if (pmVar8 + 0x3c != (menuMsg *)0x0) {
              menuMsg::menuMsg(pmVar8 + 0x3c,param_4);
            }
            if (pmVar8 + 0x50 != (menuMsg *)0x0) {
              menuMsg::menuMsg(pmVar8 + 0x50,param_4);
            }
            if (pmVar8 + 100 != (menuMsg *)0x0) {
              menuMsg::menuMsg(pmVar8 + 100,param_4);
            }
            if (pmVar8 + 0x78 != (menuMsg *)0x0) {
              menuMsg::menuMsg(pmVar8 + 0x78,param_4);
            }
            if (pmVar8 + 0x8c != (menuMsg *)0x0) {
              menuMsg::menuMsg(pmVar8 + 0x8c,param_4);
            }
            iVar1 = iVar1 + -8;
            pmVar8 = pmVar8 + 0xa0;
          } while (iVar1 != 0);
        }
LAB_000fa924:
        pmVar5 = __uninitialized_copy<false>::__uninit_copy<menuMsg*,menuMsg*>
                           (*(menuMsg **)this,param_2,(menuMsg *)0x0);
        pmVar5 = __uninitialized_copy<false>::__uninit_copy<menuMsg*,menuMsg*>
                           (param_2,*(menuMsg **)(this + 4),pmVar5 + param_3 * 0x14);
        pvVar6 = *(void **)this;
        if (pvVar6 != *(void **)(this + 4)) {
          iVar1 = (int)*(void **)(this + 4) + (-0x14 - (int)pvVar6);
                    /* WARNING: Subroutine does not return */
          FUN_001ee4d4(*(int *)((int)pvVar6 + 0x10) + -0xc,amStack_3c,iVar1,iVar1 * 0x20000000);
        }
        if (pvVar6 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(pvVar6);
        }
        *(undefined4 *)this = 0;
        *(menuMsg **)(this + 4) = pmVar5;
        *(undefined4 *)(this + 8) = 0;
        return;
      }
      uVar4 = uVar4 * 0x14;
    }
                    /* WARNING: Subroutine does not return */
    operator_new(uVar4);
  }
  menuMsg::menuMsg(amStack_3c,param_4);
  pmVar5 = *(menuMsg **)(this + 4);
  iVar1 = (int)pmVar5 - (int)param_2 >> 2;
  if (param_3 < (uint)(iVar1 * -0x33333333)) {
    pmVar8 = pmVar5 + param_3 * -0x14;
    __uninitialized_copy<false>::__uninit_copy<menuMsg*,menuMsg*>(pmVar8,pmVar5,pmVar5);
    *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x14;
    iVar3 = (int)pmVar8 - (int)param_2 >> 2;
    iVar1 = iVar3 * -0x33333333;
    if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(pmVar5 + -0x14,pmVar8 + -0x14,iVar3 * -0x33333334,iVar1 + -1);
    }
    if (param_2 + param_3 * 0x14 != param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(param_2,amStack_3c,
                   ((uint)(param_2 + param_3 * 0x14 + (-0x14 - (int)param_2)) & 7) >> 2);
    }
    goto LAB_000fad3c;
  }
  iVar3 = param_3 + iVar1 * 0x33333333;
  if (iVar3 == 0) {
    pmVar8 = pmVar5;
  }
  else {
    uVar2 = iVar3 - 1U & 7;
    if (pmVar5 != (menuMsg *)0x0) {
      menuMsg::menuMsg(pmVar5,amStack_3c);
    }
    iVar7 = iVar3 + -1;
    pmVar8 = pmVar5 + 0x14;
    if (iVar7 != 0) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    if (pmVar8 != (menuMsg *)0x0) {
                      menuMsg::menuMsg(pmVar8,amStack_3c);
                    }
                    iVar7 = iVar3 + -2;
                    pmVar8 = pmVar5 + 0x28;
                  }
                  if (pmVar8 != (menuMsg *)0x0) {
                    menuMsg::menuMsg(pmVar8,amStack_3c);
                  }
                  iVar7 = iVar7 + -1;
                  pmVar8 = pmVar8 + 0x14;
                }
                if (pmVar8 != (menuMsg *)0x0) {
                  menuMsg::menuMsg(pmVar8,amStack_3c);
                }
                iVar7 = iVar7 + -1;
                pmVar8 = pmVar8 + 0x14;
              }
              if (pmVar8 != (menuMsg *)0x0) {
                menuMsg::menuMsg(pmVar8,amStack_3c);
              }
              iVar7 = iVar7 + -1;
              pmVar8 = pmVar8 + 0x14;
            }
            if (pmVar8 != (menuMsg *)0x0) {
              menuMsg::menuMsg(pmVar8,amStack_3c);
            }
            iVar7 = iVar7 + -1;
            pmVar8 = pmVar8 + 0x14;
          }
          if (pmVar8 != (menuMsg *)0x0) {
            menuMsg::menuMsg(pmVar8,amStack_3c);
          }
          iVar7 = iVar7 + -1;
          pmVar8 = pmVar8 + 0x14;
        }
        if (pmVar8 != (menuMsg *)0x0) {
          menuMsg::menuMsg(pmVar8,amStack_3c);
        }
        iVar7 = iVar7 + -1;
        pmVar8 = pmVar8 + 0x14;
        if (iVar7 == 0) goto LAB_000fac4c;
      }
      do {
        if (pmVar8 != (menuMsg *)0x0) {
          menuMsg::menuMsg(pmVar8,amStack_3c);
        }
        if (pmVar8 + 0x14 == (menuMsg *)0x0) {
          this_00 = (menuMsg *)&DAT_00000014;
LAB_000fabea:
          menuMsg::menuMsg(this_00,amStack_3c);
        }
        else {
          menuMsg::menuMsg(pmVar8 + 0x14,amStack_3c);
          this_00 = pmVar8 + 0x28;
          if (this_00 != (menuMsg *)0x0) goto LAB_000fabea;
        }
        if (pmVar8 + 0x3c != (menuMsg *)0x0) {
          menuMsg::menuMsg(pmVar8 + 0x3c,amStack_3c);
        }
        if (pmVar8 + 0x50 != (menuMsg *)0x0) {
          menuMsg::menuMsg(pmVar8 + 0x50,amStack_3c);
        }
        if (pmVar8 + 100 != (menuMsg *)0x0) {
          menuMsg::menuMsg(pmVar8 + 100,amStack_3c);
        }
        if (pmVar8 + 0x78 != (menuMsg *)0x0) {
          menuMsg::menuMsg(pmVar8 + 0x78,amStack_3c);
        }
        if (pmVar8 + 0x8c != (menuMsg *)0x0) {
          menuMsg::menuMsg(pmVar8 + 0x8c,amStack_3c);
        }
        iVar7 = iVar7 + -8;
        pmVar8 = pmVar8 + 0xa0;
      } while (iVar7 != 0);
    }
LAB_000fac4c:
    pmVar8 = *(menuMsg **)(this + 4);
  }
  *(menuMsg **)(this + 4) = pmVar8 + iVar3 * 0x14;
  __uninitialized_copy<false>::__uninit_copy<menuMsg*,menuMsg*>
            (param_2,pmVar5,pmVar8 + iVar3 * 0x14);
  *(int *)(this + 4) = *(int *)(this + 4) + iVar1 * 4;
  if (pmVar5 != param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef0c4(param_2,amStack_3c,pmVar5 + (-0x14 - (int)param_2),auStack_30);
  }
LAB_000fad3c:
  menuMsg::~menuMsg(amStack_3c);
  return;
}



/* 0x000eb014 menuMsgList::read<FS::ReaderFile> */

/* void menuMsgList::read<FS::ReaderFile>(FS::ReaderFile&) */

void __thiscall menuMsgList::read<FS::ReaderFile>(menuMsgList *this,ReaderFile *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_44 [4];
  uint local_40;
  undefined1 *local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined1 *local_2c;
  
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_40,4);
  iVar2 = *(int *)(this + 4);
  iVar3 = iVar2 - *(int *)this >> 2;
  uVar1 = iVar3 * -0x33333333;
  local_3c = &DAT_0024ba2c;
  local_38 = &DAT_0024ba2c;
  local_34 = &DAT_0024ba2c;
  local_30 = &DAT_0024ba2c;
  local_2c = &DAT_0024ba2c;
  if (uVar1 < local_40) {
    std::vector<menuMsg,std::allocator<menuMsg>>::_M_fill_insert
              ((vector<menuMsg,std::allocator<menuMsg>> *)this,iVar2,local_40 + iVar3 * 0x33333333,
               &local_3c);
  }
  else if (local_40 < uVar1) {
    iVar3 = *(int *)this + local_40 * 0x14;
    if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(*(int *)(iVar3 + 0x10) + -0xc,auStack_44,((iVar2 - iVar3) - 0x14U & 7) >> 2);
    }
    *(int *)(this + 4) = iVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(local_2c + -0xc,auStack_44);
}



/* 0x000eb2dc std::vector<menuButtonMapping,std::allocator<menuButtonMapping>>::_M_fill_insert */

/* std::vector<menuButtonMapping, std::allocator<menuButtonMapping>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuButtonMapping*, std::vector<menuButtonMapping,
   std::allocator<menuButtonMapping> > >, unsigned int, menuButtonMapping const&) */

void __thiscall
std::vector<menuButtonMapping,std::allocator<menuButtonMapping>>::_M_fill_insert
          (vector<menuButtonMapping,std::allocator<menuButtonMapping>> *this,
          menuButtonMapping *param_2,uint param_3,undefined4 *param_4)

{
  menuButtonMapping *pmVar1;
  int iVar2;
  int iVar3;
  menuButtonMapping *pmVar4;
  menuButtonMapping *pmVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  int aiStack_2c [2];
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 3) < param_3) {
    uVar6 = *(int *)(this + 4) - *(int *)this >> 3;
    if (0x1fffffff - uVar6 < param_3) {
      FUN_000fbcdc();
    }
    uVar7 = uVar6;
    if (uVar6 < param_3) {
      FUN_000fbc16();
    }
    if (uVar7 <= uVar6 + uVar7) {
      FUN_000fbc22();
    }
                    /* WARNING: Subroutine does not return */
    operator_new(0xfffffff8);
  }
  uStack_30 = *param_4;
  FUN_001ef088(aiStack_2c,param_4 + 1);
  pmVar1 = *(menuButtonMapping **)(this + 4);
  uVar6 = (int)pmVar1 - (int)param_2 >> 3;
  if (param_3 < uVar6) {
    pmVar4 = pmVar1 + param_3 * -8;
    __uninitialized_copy<false>::__uninit_copy<menuButtonMapping*,menuButtonMapping*>
              (pmVar4,pmVar1,pmVar1);
    *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 8;
    if (0 < (int)pmVar4 - (int)param_2 >> 3) {
      *(undefined4 *)(pmVar1 + -8) = *(undefined4 *)(pmVar4 + -8);
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(pmVar1 + -4,pmVar4 + -4);
    }
    if (param_2 + param_3 * 8 != param_2) {
      *(undefined4 *)param_2 = uStack_30;
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(param_2 + 4,aiStack_2c,param_2,
                   (int)(param_2 + param_3 * 8 + (-8 - (int)param_2)) * 0x4000000);
    }
    goto LAB_000fb9a6;
  }
  iVar2 = param_3 - uVar6;
  if (iVar2 == 0) {
    pmVar4 = pmVar1;
  }
  else {
    uVar7 = iVar2 - 1U & 7;
    if (pmVar1 != (menuButtonMapping *)0x0) {
      *(undefined4 *)pmVar1 = uStack_30;
      FUN_001ef088(pmVar1 + 4,aiStack_2c);
    }
    pmVar4 = pmVar1 + 8;
    iVar3 = iVar2 + -1;
    if (iVar3 != 0) {
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    if (pmVar4 != (menuButtonMapping *)0x0) {
                      *(undefined4 *)pmVar4 = uStack_30;
                      FUN_001ef088(pmVar1 + 0xc,aiStack_2c);
                    }
                    iVar3 = iVar2 + -2;
                    pmVar4 = pmVar1 + 0x10;
                  }
                  if (pmVar4 != (menuButtonMapping *)0x0) {
                    *(undefined4 *)pmVar4 = uStack_30;
                    FUN_001ef088(pmVar4 + 4,aiStack_2c);
                  }
                  iVar3 = iVar3 + -1;
                  pmVar4 = pmVar4 + 8;
                }
                if (pmVar4 != (menuButtonMapping *)0x0) {
                  *(undefined4 *)pmVar4 = uStack_30;
                  FUN_001ef088(pmVar4 + 4,aiStack_2c);
                }
                iVar3 = iVar3 + -1;
                pmVar4 = pmVar4 + 8;
              }
              if (pmVar4 != (menuButtonMapping *)0x0) {
                *(undefined4 *)pmVar4 = uStack_30;
                FUN_001ef088(pmVar4 + 4,aiStack_2c);
              }
              iVar3 = iVar3 + -1;
              pmVar4 = pmVar4 + 8;
            }
            if (pmVar4 != (menuButtonMapping *)0x0) {
              *(undefined4 *)pmVar4 = uStack_30;
              FUN_001ef088(pmVar4 + 4,aiStack_2c);
            }
            iVar3 = iVar3 + -1;
            pmVar4 = pmVar4 + 8;
          }
          if (pmVar4 != (menuButtonMapping *)0x0) {
            *(undefined4 *)pmVar4 = uStack_30;
            FUN_001ef088(pmVar4 + 4,aiStack_2c);
          }
          iVar3 = iVar3 + -1;
          pmVar4 = pmVar4 + 8;
        }
        if (pmVar4 != (menuButtonMapping *)0x0) {
          *(undefined4 *)pmVar4 = uStack_30;
          FUN_001ef088(pmVar4 + 4,aiStack_2c);
        }
        iVar3 = iVar3 + -1;
        pmVar4 = pmVar4 + 8;
        if (iVar3 == 0) goto LAB_000fb862;
      }
      do {
        if (pmVar4 != (menuButtonMapping *)0x0) {
          *(undefined4 *)pmVar4 = uStack_30;
          FUN_001ef088(pmVar4 + 4,aiStack_2c);
        }
        if (pmVar4 + 8 == (menuButtonMapping *)0x0) {
          pmVar5 = (menuButtonMapping *)&DAT_00000008;
LAB_000fb7d8:
          *(undefined4 *)pmVar5 = uStack_30;
          FUN_001ef088(pmVar5 + 4,aiStack_2c);
        }
        else {
          *(undefined4 *)(pmVar4 + 8) = uStack_30;
          FUN_001ef088(pmVar4 + 0xc,aiStack_2c);
          pmVar5 = pmVar4 + 0x10;
          if (pmVar5 != (menuButtonMapping *)0x0) goto LAB_000fb7d8;
        }
        if (pmVar4 != (menuButtonMapping *)0xffffffe8) {
          *(undefined4 *)(pmVar4 + 0x18) = uStack_30;
          FUN_001ef088(pmVar4 + 0x1c,aiStack_2c);
        }
        if (pmVar4 != (menuButtonMapping *)0xffffffe0) {
          *(undefined4 *)(pmVar4 + 0x20) = uStack_30;
          FUN_001ef088(pmVar4 + 0x24,aiStack_2c);
        }
        if (pmVar4 != (menuButtonMapping *)0xffffffd8) {
          *(undefined4 *)(pmVar4 + 0x28) = uStack_30;
          FUN_001ef088(pmVar4 + 0x2c,aiStack_2c);
        }
        if (pmVar4 != (menuButtonMapping *)0xffffffd0) {
          *(undefined4 *)(pmVar4 + 0x30) = uStack_30;
          FUN_001ef088(pmVar4 + 0x34,aiStack_2c);
        }
        if (pmVar4 != (menuButtonMapping *)0xffffffc8) {
          *(undefined4 *)(pmVar4 + 0x38) = uStack_30;
          FUN_001ef088(pmVar4 + 0x3c,aiStack_2c);
        }
        iVar3 = iVar3 + -8;
        pmVar4 = pmVar4 + 0x40;
      } while (iVar3 != 0);
    }
LAB_000fb862:
    pmVar4 = *(menuButtonMapping **)(this + 4);
  }
  *(menuButtonMapping **)(this + 4) = pmVar4 + iVar2 * 8;
  __uninitialized_copy<false>::__uninit_copy<menuButtonMapping*,menuButtonMapping*>
            (param_2,pmVar1,pmVar4 + iVar2 * 8);
  *(uint *)(this + 4) = *(int *)(this + 4) + uVar6 * 8;
  if (pmVar1 != param_2) {
    *(undefined4 *)param_2 = uStack_30;
                    /* WARNING: Subroutine does not return */
    FUN_001ef0c4(param_2 + 4,aiStack_2c,(int)(pmVar1 + (-8 - (int)param_2)) * 0x4000000);
  }
LAB_000fb9a6:
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(aiStack_2c[0] + -0xc,auStack_34);
}



/* 0x000ebd28 menuButtonMappingList::read<FS::ReaderFile> */

/* void menuButtonMappingList::read<FS::ReaderFile>(FS::ReaderFile&) */

void __thiscall
menuButtonMappingList::read<FS::ReaderFile>(menuButtonMappingList *this,ReaderFile *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_38 [4];
  uint local_34 [2];
  undefined1 *local_2c;
  
  (**(code **)(*(int *)param_1 + 0x28))(param_1,local_34,4);
  iVar1 = *(int *)(this + 4);
  local_34[1] = 0;
  local_2c = &DAT_0024ba2c;
  uVar2 = iVar1 - *(int *)this >> 3;
  if (uVar2 < local_34[0]) {
    std::vector<menuButtonMapping,std::allocator<menuButtonMapping>>::_M_fill_insert
              ((vector<menuButtonMapping,std::allocator<menuButtonMapping>> *)this,iVar1,
               local_34[0] - uVar2,local_34 + 1);
  }
  else if (local_34[0] < uVar2) {
    iVar3 = *(int *)this + local_34[0] * 8;
    if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(*(int *)(iVar3 + 4) + -0xc,auStack_38);
    }
    *(int *)(this + 4) = iVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(local_2c + -0xc,auStack_38);
}



/* 0x000ebf48 std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<menuCreditsHeader_const*,std::vector<menuCreditsHeader,std::allocator<menuCreditsHeader>>>,menuCreditsHeader*> */

/* menuCreditsHeader*
   std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<menuCreditsHeader
   const*, std::vector<menuCreditsHeader, std::allocator<menuCreditsHeader> > >,
   menuCreditsHeader*>(__gnu_cxx::__normal_iterator<menuCreditsHeader const*,
   std::vector<menuCreditsHeader, std::allocator<menuCreditsHeader> > >,
   __gnu_cxx::__normal_iterator<menuCreditsHeader const*, std::vector<menuCreditsHeader,
   std::allocator<menuCreditsHeader> > >, menuCreditsHeader*) */

menuCreditsHeader *
std::__uninitialized_copy<false>::
__uninit_copy<__gnu_cxx::__normal_iterator<menuCreditsHeader_const*,std::vector<menuCreditsHeader,std::allocator<menuCreditsHeader>>>,menuCreditsHeader*>
          (undefined4 *param_1,undefined4 *param_2,menuCreditsHeader *param_3)

{
  menuCreditsHeader *pmVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  pmVar1 = param_3;
  if (param_1 != param_2) {
    uVar3 = ((uint)((int)param_2 + (-0x1c - (int)param_1)) >> 2) * 0x36db6db7 & 3;
    if (param_3 != (menuCreditsHeader *)0x0) {
      *(undefined4 *)param_3 = *param_1;
      *(undefined4 *)(param_3 + 4) = param_1[1];
      *(undefined4 *)(param_3 + 8) = param_1[2];
      *(undefined4 *)(param_3 + 0xc) = param_1[3];
      *(undefined4 *)(param_3 + 0x10) = param_1[4];
      FUN_001ef088(param_3 + 0x14,param_1 + 5);
      *(undefined4 *)(param_3 + 0x18) = param_1[6];
    }
    puVar2 = param_1 + 7;
    pmVar1 = param_3 + 0x1c;
    if (param_2 != puVar2) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (pmVar1 != (menuCreditsHeader *)0x0) {
              *(undefined4 *)pmVar1 = *puVar2;
              *(undefined4 *)(param_3 + 0x20) = param_1[8];
              *(undefined4 *)(param_3 + 0x24) = param_1[9];
              *(undefined4 *)(param_3 + 0x28) = param_1[10];
              *(undefined4 *)(param_3 + 0x2c) = param_1[0xb];
              FUN_001ef088(param_3 + 0x30,param_1 + 0xc);
              *(undefined4 *)(param_3 + 0x34) = param_1[0xd];
            }
            pmVar1 = param_3 + 0x38;
            puVar2 = param_1 + 0xe;
          }
          if (pmVar1 != (menuCreditsHeader *)0x0) {
            *(undefined4 *)pmVar1 = *puVar2;
            *(undefined4 *)(pmVar1 + 4) = puVar2[1];
            *(undefined4 *)(pmVar1 + 8) = puVar2[2];
            *(undefined4 *)(pmVar1 + 0xc) = puVar2[3];
            *(undefined4 *)(pmVar1 + 0x10) = puVar2[4];
            FUN_001ef088(pmVar1 + 0x14,puVar2 + 5);
            *(undefined4 *)(pmVar1 + 0x18) = puVar2[6];
          }
          pmVar1 = pmVar1 + 0x1c;
          puVar2 = puVar2 + 7;
        }
        if (pmVar1 != (menuCreditsHeader *)0x0) {
          *(undefined4 *)pmVar1 = *puVar2;
          *(undefined4 *)(pmVar1 + 4) = puVar2[1];
          *(undefined4 *)(pmVar1 + 8) = puVar2[2];
          *(undefined4 *)(pmVar1 + 0xc) = puVar2[3];
          *(undefined4 *)(pmVar1 + 0x10) = puVar2[4];
          FUN_001ef088(pmVar1 + 0x14,puVar2 + 5);
          *(undefined4 *)(pmVar1 + 0x18) = puVar2[6];
        }
        puVar2 = puVar2 + 7;
        pmVar1 = pmVar1 + 0x1c;
        if (param_2 == puVar2) {
          return pmVar1;
        }
      }
      do {
        if (pmVar1 != (menuCreditsHeader *)0x0) {
          *(undefined4 *)pmVar1 = *puVar2;
          *(undefined4 *)(pmVar1 + 4) = puVar2[1];
          *(undefined4 *)(pmVar1 + 8) = puVar2[2];
          *(undefined4 *)(pmVar1 + 0xc) = puVar2[3];
          *(undefined4 *)(pmVar1 + 0x10) = puVar2[4];
          FUN_001ef088(pmVar1 + 0x14,puVar2 + 5);
          *(undefined4 *)(pmVar1 + 0x18) = puVar2[6];
        }
        if (pmVar1 + 0x1c != (menuCreditsHeader *)0x0) {
          *(undefined4 *)(pmVar1 + 0x1c) = puVar2[7];
          *(undefined4 *)(pmVar1 + 0x20) = puVar2[8];
          *(undefined4 *)(pmVar1 + 0x24) = puVar2[9];
          *(undefined4 *)(pmVar1 + 0x28) = puVar2[10];
          *(undefined4 *)(pmVar1 + 0x2c) = puVar2[0xb];
          FUN_001ef088(pmVar1 + 0x30,puVar2 + 0xc);
          *(undefined4 *)(pmVar1 + 0x34) = puVar2[0xd];
        }
        if (pmVar1 != (menuCreditsHeader *)0xffffffc8) {
          *(undefined4 *)(pmVar1 + 0x38) = puVar2[0xe];
          *(undefined4 *)(pmVar1 + 0x3c) = puVar2[0xf];
          *(undefined4 *)(pmVar1 + 0x40) = puVar2[0x10];
          *(undefined4 *)(pmVar1 + 0x44) = puVar2[0x11];
          *(undefined4 *)(pmVar1 + 0x48) = puVar2[0x12];
          FUN_001ef088(pmVar1 + 0x4c,puVar2 + 0x13);
          *(undefined4 *)(pmVar1 + 0x50) = puVar2[0x14];
        }
        if (pmVar1 != (menuCreditsHeader *)0xffffffac) {
          *(undefined4 *)(pmVar1 + 0x54) = puVar2[0x15];
          *(undefined4 *)(pmVar1 + 0x58) = puVar2[0x16];
          *(undefined4 *)(pmVar1 + 0x5c) = puVar2[0x17];
          *(undefined4 *)(pmVar1 + 0x60) = puVar2[0x18];
          *(undefined4 *)(pmVar1 + 100) = puVar2[0x19];
          FUN_001ef088(pmVar1 + 0x68,puVar2 + 0x1a);
          *(undefined4 *)(pmVar1 + 0x6c) = puVar2[0x1b];
        }
        puVar2 = puVar2 + 0x1c;
        pmVar1 = pmVar1 + 0x70;
      } while (param_2 != puVar2);
    }
  }
  return pmVar1;
}



/* 0x000ec278 menuCredits::menuCredits */

/* WARNING: Removing unreachable block (ram,0x000fc2d2) */
/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000fc4ba */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* menuCredits::menuCredits(menuCredits const&) */

menuCredits * __thiscall menuCredits::menuCredits(menuCredits *this,menuCredits *param_1)

{
  int iVar1;
  uint uVar2;
  menuCreditsHeader *pmVar3;
  menuText *pmVar4;
  int iVar5;
  menuText *this_00;
  menuText *pmVar6;
  menuText *pmVar7;
  
  iVar1 = *(int *)(param_1 + 4) - *(int *)param_1 >> 2;
  uVar2 = iVar1 * 0x3cf3cf3d;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  if (uVar2 != 0) {
    if (uVar2 < 0x30c30c4) {
                    /* WARNING: Subroutine does not return */
      operator_new(iVar1 * 4);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  pmVar4 = *(menuText **)(param_1 + 4);
  pmVar6 = *(menuText **)param_1;
  this_00 = (menuText *)0x0;
  if (pmVar6 != pmVar4) {
    uVar2 = ((uint)(pmVar4 + (-0x54 - (int)pmVar6)) >> 2) * 0x3cf3cf3d & 7;
    pmVar7 = pmVar6 + 0x54;
    this_00 = (menuText *)&DAT_00000054;
    if (pmVar4 != pmVar7) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    menuText::menuText((menuText *)&DAT_00000054,pmVar7);
                    _DAT_000000a4 = *(undefined4 *)(pmVar6 + 0xa4);
                    this_00 = (menuText *)&DAT_000000a8;
                    pmVar7 = pmVar6 + 0xa8;
                  }
                  if (this_00 != (menuText *)0x0) {
                    menuText::menuText(this_00,pmVar7);
                    *(undefined4 *)(this_00 + 0x50) = *(undefined4 *)(pmVar7 + 0x50);
                  }
                  this_00 = this_00 + 0x54;
                  pmVar7 = pmVar7 + 0x54;
                }
                if (this_00 != (menuText *)0x0) {
                  menuText::menuText(this_00,pmVar7);
                  *(undefined4 *)(this_00 + 0x50) = *(undefined4 *)(pmVar7 + 0x50);
                }
                this_00 = this_00 + 0x54;
                pmVar7 = pmVar7 + 0x54;
              }
              if (this_00 != (menuText *)0x0) {
                menuText::menuText(this_00,pmVar7);
                *(undefined4 *)(this_00 + 0x50) = *(undefined4 *)(pmVar7 + 0x50);
              }
              this_00 = this_00 + 0x54;
              pmVar7 = pmVar7 + 0x54;
            }
            if (this_00 != (menuText *)0x0) {
              menuText::menuText(this_00,pmVar7);
              *(undefined4 *)(this_00 + 0x50) = *(undefined4 *)(pmVar7 + 0x50);
            }
            this_00 = this_00 + 0x54;
            pmVar7 = pmVar7 + 0x54;
          }
          if (this_00 != (menuText *)0x0) {
            menuText::menuText(this_00,pmVar7);
            *(undefined4 *)(this_00 + 0x50) = *(undefined4 *)(pmVar7 + 0x50);
          }
          this_00 = this_00 + 0x54;
          pmVar7 = pmVar7 + 0x54;
        }
        if (this_00 != (menuText *)0x0) {
          menuText::menuText(this_00,pmVar7);
          *(undefined4 *)(this_00 + 0x50) = *(undefined4 *)(pmVar7 + 0x50);
        }
        pmVar7 = pmVar7 + 0x54;
        this_00 = this_00 + 0x54;
        if (pmVar4 == pmVar7) goto LAB_000fc480;
      }
      do {
        if (this_00 != (menuText *)0x0) {
          menuText::menuText(this_00,pmVar7);
          *(undefined4 *)(this_00 + 0x50) = *(undefined4 *)(pmVar7 + 0x50);
        }
        if (this_00 + 0x54 != (menuText *)0x0) {
          menuText::menuText(this_00 + 0x54,pmVar7 + 0x54);
          *(undefined4 *)(this_00 + 0xa4) = *(undefined4 *)(pmVar7 + 0xa4);
        }
        if (this_00 + 0xa8 != (menuText *)0x0) {
          menuText::menuText(this_00 + 0xa8,pmVar7 + 0xa8);
          *(undefined4 *)(this_00 + 0xf8) = *(undefined4 *)(pmVar7 + 0xf8);
        }
        if (this_00 + 0xfc != (menuText *)0x0) {
          menuText::menuText(this_00 + 0xfc,pmVar7 + 0xfc);
          *(undefined4 *)(this_00 + 0x14c) = *(undefined4 *)(pmVar7 + 0x14c);
        }
        if (this_00 + 0x150 != (menuText *)0x0) {
          menuText::menuText(this_00 + 0x150,pmVar7 + 0x150);
          *(undefined4 *)(this_00 + 0x1a0) = *(undefined4 *)(pmVar7 + 0x1a0);
        }
        if (this_00 + 0x1a4 != (menuText *)0x0) {
          menuText::menuText(this_00 + 0x1a4,pmVar7 + 0x1a4);
          *(undefined4 *)(this_00 + 500) = *(undefined4 *)(pmVar7 + 500);
        }
        if (this_00 + 0x1f8 != (menuText *)0x0) {
          menuText::menuText(this_00 + 0x1f8,pmVar7 + 0x1f8);
          *(undefined4 *)(this_00 + 0x248) = *(undefined4 *)(pmVar7 + 0x248);
        }
        if (this_00 + 0x24c != (menuText *)0x0) {
          menuText::menuText(this_00 + 0x24c,pmVar7 + 0x24c);
          *(undefined4 *)(this_00 + 0x29c) = *(undefined4 *)(pmVar7 + 0x29c);
        }
        pmVar7 = pmVar7 + 0x2a0;
        this_00 = this_00 + 0x2a0;
      } while (pmVar4 != pmVar7);
    }
  }
LAB_000fc480:
  *(menuText **)(this + 4) = this_00;
  iVar1 = *(int *)(param_1 + 0x10);
  iVar5 = iVar1 - *(int *)(param_1 + 0xc) >> 2;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  if (iVar5 * 0x49249249 == 0) {
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    pmVar3 = std::__uninitialized_copy<false>::
             __uninit_copy<__gnu_cxx::__normal_iterator<menuCreditsHeader_const*,std::vector<menuCreditsHeader,std::allocator<menuCreditsHeader>>>,menuCreditsHeader*>
                       (iVar1,*(undefined4 *)(param_1 + 0x10));
    *(menuCreditsHeader **)(this + 0x10) = pmVar3;
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
    FUN_001ef088(this + 0x3c,param_1 + 0x3c);
    this[0x40] = param_1[0x40];
    this[0x41] = param_1[0x41];
    this[0x42] = param_1[0x42];
    this[0x43] = param_1[0x43];
    *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
    return this;
  }
  if ((uint)(iVar5 * -0x49249249) < 0x9249249 || iVar5 * 0x49249249 == -0x9249249) {
                    /* WARNING: Subroutine does not return */
    operator_new(iVar5 * 4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ed420();
}



/* 0x000ec670 std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<menuOptionCheckbox_const*,std::vector<menuOptionCheckbox,std::allocator<menuOptionCheckbox>>>,menuOptionCheckbox*> */

/* menuOptionCheckbox*
   std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<menuOptionCheckbox
   const*, std::vector<menuOptionCheckbox, std::allocator<menuOptionCheckbox> > >,
   menuOptionCheckbox*>(__gnu_cxx::__normal_iterator<menuOptionCheckbox const*,
   std::vector<menuOptionCheckbox, std::allocator<menuOptionCheckbox> > >,
   __gnu_cxx::__normal_iterator<menuOptionCheckbox const*, std::vector<menuOptionCheckbox,
   std::allocator<menuOptionCheckbox> > >, menuOptionCheckbox*) */

menuOptionCheckbox *
std::__uninitialized_copy<false>::
__uninit_copy<__gnu_cxx::__normal_iterator<menuOptionCheckbox_const*,std::vector<menuOptionCheckbox,std::allocator<menuOptionCheckbox>>>,menuOptionCheckbox*>
          (menuButton *param_1,menuButton *param_2,menuButton *param_3)

{
  menuOptionCheckbox *this;
  menuButton *pmVar1;
  uint uVar2;
  
  this = (menuOptionCheckbox *)param_3;
  if (param_1 != param_2) {
    uVar2 = ((uint)(param_2 + (-0x17c - (int)param_1)) >> 2) * 0x14e25b9f & 3;
    if (param_3 != (menuButton *)0x0) {
      menuButton::menuButton(param_3,param_1);
      menuSprite::menuSprite((menuSprite *)(param_3 + 0xd0),(menuSprite *)(param_1 + 0xd0));
      menuSprite::menuSprite((menuSprite *)(param_3 + 0x124),(menuSprite *)(param_1 + 0x124));
      *(undefined4 *)(param_3 + 0x178) = *(undefined4 *)(param_1 + 0x178);
    }
    pmVar1 = param_1 + 0x17c;
    this = (menuOptionCheckbox *)(param_3 + 0x17c);
    if (param_2 != pmVar1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (this != (menuOptionCheckbox *)0x0) {
              menuButton::menuButton((menuButton *)this,pmVar1);
              menuSprite::menuSprite
                        ((menuSprite *)(param_3 + 0x24c),(menuSprite *)(param_1 + 0x24c));
              menuSprite::menuSprite
                        ((menuSprite *)(param_3 + 0x2a0),(menuSprite *)(param_1 + 0x2a0));
              *(undefined4 *)(param_3 + 0x2f4) = *(undefined4 *)(param_1 + 0x2f4);
            }
            this = (menuOptionCheckbox *)(param_3 + 0x2f8);
            pmVar1 = param_1 + 0x2f8;
          }
          if (this != (menuOptionCheckbox *)0x0) {
            menuButton::menuButton((menuButton *)this,pmVar1);
            menuSprite::menuSprite((menuSprite *)(this + 0xd0),(menuSprite *)(pmVar1 + 0xd0));
            menuSprite::menuSprite((menuSprite *)(this + 0x124),(menuSprite *)(pmVar1 + 0x124));
            *(undefined4 *)(this + 0x178) = *(undefined4 *)(pmVar1 + 0x178);
          }
          this = this + 0x17c;
          pmVar1 = pmVar1 + 0x17c;
        }
        if (this != (menuOptionCheckbox *)0x0) {
          menuButton::menuButton((menuButton *)this,pmVar1);
          menuSprite::menuSprite((menuSprite *)(this + 0xd0),(menuSprite *)(pmVar1 + 0xd0));
          menuSprite::menuSprite((menuSprite *)(this + 0x124),(menuSprite *)(pmVar1 + 0x124));
          *(undefined4 *)(this + 0x178) = *(undefined4 *)(pmVar1 + 0x178);
        }
        pmVar1 = pmVar1 + 0x17c;
        this = this + 0x17c;
        if (param_2 == pmVar1) {
          return this;
        }
      }
      do {
        if (this != (menuOptionCheckbox *)0x0) {
          menuButton::menuButton((menuButton *)this,pmVar1);
          menuSprite::menuSprite((menuSprite *)(this + 0xd0),(menuSprite *)(pmVar1 + 0xd0));
          menuSprite::menuSprite((menuSprite *)(this + 0x124),(menuSprite *)(pmVar1 + 0x124));
          *(undefined4 *)(this + 0x178) = *(undefined4 *)(pmVar1 + 0x178);
        }
        if ((menuButton *)(this + 0x17c) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x17c),pmVar1 + 0x17c);
          menuSprite::menuSprite((menuSprite *)(this + 0x24c),(menuSprite *)(pmVar1 + 0x24c));
          menuSprite::menuSprite((menuSprite *)(this + 0x2a0),(menuSprite *)(pmVar1 + 0x2a0));
          *(undefined4 *)(this + 0x2f4) = *(undefined4 *)(pmVar1 + 0x2f4);
        }
        if ((menuButton *)(this + 0x2f8) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x2f8),pmVar1 + 0x2f8);
          menuSprite::menuSprite((menuSprite *)(this + 0x3c8),(menuSprite *)(pmVar1 + 0x3c8));
          menuSprite::menuSprite((menuSprite *)(this + 0x41c),(menuSprite *)(pmVar1 + 0x41c));
          *(undefined4 *)(this + 0x470) = *(undefined4 *)(pmVar1 + 0x470);
        }
        if ((menuButton *)(this + 0x474) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x474),pmVar1 + 0x474);
          menuSprite::menuSprite((menuSprite *)(this + 0x544),(menuSprite *)(pmVar1 + 0x544));
          menuSprite::menuSprite((menuSprite *)(this + 0x598),(menuSprite *)(pmVar1 + 0x598));
          *(undefined4 *)(this + 0x5ec) = *(undefined4 *)(pmVar1 + 0x5ec);
        }
        pmVar1 = pmVar1 + 0x5f0;
        this = this + 0x5f0;
      } while (param_2 != pmVar1);
    }
  }
  return this;
}



/* 0x000ec9b8 menuOptionRadio::menuOptionRadio */

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000fca4c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* menuOptionRadio::menuOptionRadio(menuOptionRadio const&) */

menuOptionRadio * __thiscall
menuOptionRadio::menuOptionRadio(menuOptionRadio *this,menuOptionRadio *param_1)

{
  menuOptionCheckbox *pmVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  size_t __n;
  
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_001ef088(this + 0x24,param_1 + 0x24);
  this[0x28] = param_1[0x28];
  this[0x29] = param_1[0x29];
  this[0x2a] = param_1[0x2a];
  this[0x2b] = param_1[0x2b];
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  iVar2 = *(int *)(param_1 + 0x38);
  iVar3 = *(int *)(param_1 + 0x34);
  iVar4 = iVar2 - iVar3 >> 2;
  uVar5 = iVar4 * -0x2b1da461;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  if (uVar5 != 0) {
    if (uVar5 < 0xac7692) {
                    /* WARNING: Subroutine does not return */
      operator_new(iVar4 * 4);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  pmVar1 = std::__uninitialized_copy<false>::
           __uninit_copy<__gnu_cxx::__normal_iterator<menuOptionCheckbox_const*,std::vector<menuOptionCheckbox,std::allocator<menuOptionCheckbox>>>,menuOptionCheckbox*>
                     (iVar2 - iVar3,*(undefined4 *)(param_1 + 0x38));
  *(menuOptionCheckbox **)(this + 0x38) = pmVar1;
  iVar2 = *(int *)(param_1 + 0x44);
  iVar3 = *(int *)(param_1 + 0x40);
  *(undefined4 *)(this + 0x40) = 0;
  uVar5 = iVar2 - iVar3 >> 4;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  if (uVar5 != 0) {
    if (uVar5 < 0x10000000) {
                    /* WARNING: Subroutine does not return */
      operator_new(uVar5 * 0x10);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  __n = 0;
  iVar2 = *(int *)(param_1 + 0x44) - (int)*(void **)(param_1 + 0x40) >> 4;
  if (iVar2 != 0) {
    __n = iVar2 * 0x10;
    memmove((void *)0x0,*(void **)(param_1 + 0x40),__n);
  }
  *(size_t *)(this + 0x44) = __n;
  return this;
}



/* 0x000ecaf0 std::vector<menuFlame,std::allocator<menuFlame>>::_M_fill_insert */

/* std::vector<menuFlame, std::allocator<menuFlame>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuFlame*, std::vector<menuFlame,
   std::allocator<menuFlame> > >, unsigned int, menuFlame const&) */

void __thiscall
std::vector<menuFlame,std::allocator<menuFlame>>::_M_fill_insert
          (vector<menuFlame,std::allocator<menuFlame>> *this,undefined4 *param_2,uint param_3,
          undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  size_t sVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  void *__dest;
  
  if (param_3 == 0) {
    return;
  }
  puVar1 = *(undefined4 **)(this + 4);
  if ((uint)(*(int *)(this + 8) - (int)puVar1 >> 4) < param_3) {
    uVar6 = (int)puVar1 - *(int *)this >> 4;
    if (0xfffffff - uVar6 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ed5c4("vector::_M_fill_insert");
    }
    uVar2 = uVar6;
    if (uVar6 < param_3) {
      uVar2 = param_3;
    }
    uVar2 = uVar2 + uVar6;
    if ((uVar2 < uVar6) || (0xfffffff < uVar2)) {
      uVar2 = 0xfffffff0;
    }
    else {
      if (uVar2 == 0) {
        puVar1 = (undefined4 *)(((int)param_2 - *(int *)this >> 4) * 0x10);
        uVar6 = param_3 - 1;
        uVar2 = uVar6 & 7;
        uVar7 = param_4[1];
        uVar10 = param_4[2];
        *puVar1 = *param_4;
        puVar1[1] = uVar7;
        puVar1[2] = uVar10;
        puVar1[3] = param_4[3];
        puVar4 = puVar1 + 4;
        if (uVar6 != 0) {
          if (uVar2 != 0) {
            if (uVar2 != 1) {
              if (uVar2 != 2) {
                if (uVar2 != 3) {
                  if (uVar2 != 4) {
                    if (uVar2 != 5) {
                      if (uVar2 != 6) {
                        uVar7 = param_4[1];
                        uVar10 = param_4[2];
                        *puVar4 = *param_4;
                        puVar1[5] = uVar7;
                        puVar1[6] = uVar10;
                        uVar6 = param_3 - 2;
                        puVar1[7] = param_4[3];
                        puVar4 = puVar1 + 8;
                      }
                      uVar7 = param_4[1];
                      uVar10 = param_4[2];
                      *puVar4 = *param_4;
                      puVar4[1] = uVar7;
                      puVar4[2] = uVar10;
                      puVar4[3] = param_4[3];
                      uVar6 = uVar6 - 1;
                      puVar4 = puVar4 + 4;
                    }
                    uVar7 = param_4[1];
                    uVar10 = param_4[2];
                    *puVar4 = *param_4;
                    puVar4[1] = uVar7;
                    puVar4[2] = uVar10;
                    puVar4[3] = param_4[3];
                    uVar6 = uVar6 - 1;
                    puVar4 = puVar4 + 4;
                  }
                  uVar7 = param_4[1];
                  uVar10 = param_4[2];
                  *puVar4 = *param_4;
                  puVar4[1] = uVar7;
                  puVar4[2] = uVar10;
                  puVar4[3] = param_4[3];
                  uVar6 = uVar6 - 1;
                  puVar4 = puVar4 + 4;
                }
                uVar7 = param_4[1];
                uVar10 = param_4[2];
                *puVar4 = *param_4;
                puVar4[1] = uVar7;
                puVar4[2] = uVar10;
                puVar4[3] = param_4[3];
                uVar6 = uVar6 - 1;
                puVar4 = puVar4 + 4;
              }
              uVar7 = param_4[1];
              uVar10 = param_4[2];
              *puVar4 = *param_4;
              puVar4[1] = uVar7;
              puVar4[2] = uVar10;
              puVar4[3] = param_4[3];
              uVar6 = uVar6 - 1;
              puVar4 = puVar4 + 4;
            }
            uVar7 = param_4[1];
            uVar10 = param_4[2];
            *puVar4 = *param_4;
            puVar4[1] = uVar7;
            puVar4[2] = uVar10;
            uVar6 = uVar6 - 1;
            puVar4[3] = param_4[3];
            puVar4 = puVar4 + 4;
            if (uVar6 == 0) goto LAB_000fceba;
          }
          do {
            uVar7 = param_4[1];
            uVar10 = param_4[2];
            puVar1 = param_4 + 3;
            *puVar4 = *param_4;
            puVar4[1] = uVar7;
            puVar4[2] = uVar10;
            puVar4[3] = *puVar1;
            uVar7 = param_4[1];
            uVar10 = param_4[2];
            puVar4[4] = *param_4;
            puVar4[5] = uVar7;
            puVar4[6] = uVar10;
            puVar4[7] = *puVar1;
            uVar7 = param_4[1];
            uVar10 = param_4[2];
            puVar4[8] = *param_4;
            puVar4[9] = uVar7;
            puVar4[10] = uVar10;
            puVar4[0xb] = *puVar1;
            uVar7 = param_4[1];
            uVar10 = param_4[2];
            puVar4[0xc] = *param_4;
            puVar4[0xd] = uVar7;
            puVar4[0xe] = uVar10;
            puVar4[0xf] = *puVar1;
            uVar7 = param_4[1];
            uVar10 = param_4[2];
            puVar4[0x10] = *param_4;
            puVar4[0x11] = uVar7;
            puVar4[0x12] = uVar10;
            puVar4[0x13] = *puVar1;
            uVar7 = param_4[1];
            uVar10 = param_4[2];
            puVar4[0x14] = *param_4;
            puVar4[0x15] = uVar7;
            puVar4[0x16] = uVar10;
            puVar4[0x17] = *puVar1;
            uVar7 = param_4[1];
            uVar10 = param_4[2];
            puVar4[0x18] = *param_4;
            puVar4[0x19] = uVar7;
            puVar4[0x1a] = uVar10;
            puVar4[0x1b] = *puVar1;
            uVar7 = param_4[1];
            uVar10 = param_4[2];
            puVar4[0x1c] = *param_4;
            puVar4[0x1d] = uVar7;
            puVar4[0x1e] = uVar10;
            uVar6 = uVar6 - 8;
            puVar4[0x1f] = *puVar1;
            puVar4 = puVar4 + 0x20;
          } while (uVar6 != 0);
        }
LAB_000fceba:
        sVar8 = 0;
        iVar3 = (int)param_2 - (int)*(void **)this >> 4;
        if (iVar3 != 0) {
          sVar8 = iVar3 * 0x10;
          memmove((void *)0x0,*(void **)this,sVar8);
        }
        __dest = (void *)(sVar8 + param_3 * 0x10);
        iVar3 = *(int *)(this + 4) - (int)param_2 >> 4;
        sVar8 = 0;
        if (iVar3 != 0) {
          sVar8 = iVar3 * 0x10;
          memmove(__dest,param_2,sVar8);
        }
        if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(*(void **)this);
        }
        *(undefined4 *)this = 0;
        *(size_t *)(this + 4) = (int)__dest + sVar8;
        *(undefined4 *)(this + 8) = 0;
        return;
      }
      uVar2 = uVar2 * 0x10;
    }
                    /* WARNING: Subroutine does not return */
    operator_new(uVar2);
  }
  uVar6 = (int)puVar1 - (int)param_2 >> 4;
  uVar11 = *param_4;
  uVar9 = param_4[1];
  uVar10 = param_4[2];
  uVar7 = param_4[3];
  if (param_3 < uVar6) {
    iVar3 = (int)(param_3 * 0x10) >> 4;
    puVar4 = puVar1;
    if (iVar3 != 0) {
      memmove(puVar1,puVar1 + param_3 * -4,iVar3 << 4);
      puVar4 = *(undefined4 **)(this + 4);
    }
    *(undefined4 **)(this + 4) = puVar4 + param_3 * 4;
    iVar3 = (int)(puVar1 + param_3 * -4) - (int)param_2 >> 4;
    if (iVar3 != 0) {
      memmove(puVar1 + iVar3 * -4,param_2,iVar3 * 0x10);
    }
    puVar1 = param_2 + param_3 * 4;
    if (puVar1 == param_2) {
      return;
    }
    uVar6 = ((int)puVar1 + (-0x10 - (int)param_2) & 0x7fU) >> 4;
    puVar4 = param_2 + 4;
    *param_2 = uVar11;
    param_2[1] = uVar9;
    param_2[2] = uVar10;
    param_2[3] = uVar7;
    if (puVar1 == puVar4) {
      return;
    }
    if (uVar6 != 0) {
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) {
            if (uVar6 != 4) {
              if (uVar6 != 5) {
                if (uVar6 != 6) {
                  *puVar4 = uVar11;
                  param_2[5] = uVar9;
                  param_2[6] = uVar10;
                  param_2[7] = uVar7;
                  puVar4 = param_2 + 8;
                }
                *puVar4 = uVar11;
                puVar4[1] = uVar9;
                puVar4[2] = uVar10;
                puVar4[3] = uVar7;
                puVar4 = puVar4 + 4;
              }
              *puVar4 = uVar11;
              puVar4[1] = uVar9;
              puVar4[2] = uVar10;
              puVar4[3] = uVar7;
              puVar4 = puVar4 + 4;
            }
            *puVar4 = uVar11;
            puVar4[1] = uVar9;
            puVar4[2] = uVar10;
            puVar4[3] = uVar7;
            puVar4 = puVar4 + 4;
          }
          *puVar4 = uVar11;
          puVar4[1] = uVar9;
          puVar4[2] = uVar10;
          puVar4[3] = uVar7;
          puVar4 = puVar4 + 4;
        }
        *puVar4 = uVar11;
        puVar4[1] = uVar9;
        puVar4[2] = uVar10;
        puVar4[3] = uVar7;
        puVar4 = puVar4 + 4;
      }
      *puVar4 = uVar11;
      puVar4[1] = uVar9;
      puVar4[2] = uVar10;
      puVar4[3] = uVar7;
      puVar4 = puVar4 + 4;
      if (puVar1 == puVar4) {
        return;
      }
    }
    do {
      *puVar4 = uVar11;
      puVar4[1] = uVar9;
      puVar4[2] = uVar10;
      puVar4[3] = uVar7;
      puVar4[4] = uVar11;
      puVar4[5] = uVar9;
      puVar4[6] = uVar10;
      puVar4[7] = uVar7;
      puVar4[8] = uVar11;
      puVar4[9] = uVar9;
      puVar4[10] = uVar10;
      puVar4[0xb] = uVar7;
      puVar4[0xc] = uVar11;
      puVar4[0xd] = uVar9;
      puVar4[0xe] = uVar10;
      puVar4[0xf] = uVar7;
      puVar4[0x10] = uVar11;
      puVar4[0x11] = uVar9;
      puVar4[0x12] = uVar10;
      puVar4[0x13] = uVar7;
      puVar4[0x14] = uVar11;
      puVar4[0x15] = uVar9;
      puVar4[0x16] = uVar10;
      puVar4[0x17] = uVar7;
      puVar4[0x18] = uVar11;
      puVar4[0x19] = uVar9;
      puVar4[0x1a] = uVar10;
      puVar4[0x1b] = uVar7;
      puVar4[0x1c] = uVar11;
      puVar4[0x1d] = uVar9;
      puVar4[0x1e] = uVar10;
      puVar4[0x1f] = uVar7;
      puVar4 = puVar4 + 0x20;
    } while (puVar1 != puVar4);
    return;
  }
  iVar3 = param_3 - uVar6;
  if (iVar3 == 0) {
    puVar4 = puVar1;
    goto LAB_000fcc1c;
  }
  uVar5 = iVar3 - 1;
  *puVar1 = uVar11;
  puVar1[1] = uVar9;
  puVar1[2] = uVar10;
  puVar1[3] = uVar7;
  uVar2 = uVar5 & 7;
  puVar4 = puVar1 + 4;
  if (uVar5 != 0) {
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  *puVar4 = uVar11;
                  puVar1[5] = uVar9;
                  puVar1[6] = uVar10;
                  puVar1[7] = uVar7;
                  uVar5 = iVar3 - 2;
                  puVar4 = puVar1 + 8;
                }
                *puVar4 = uVar11;
                puVar4[1] = uVar9;
                puVar4[2] = uVar10;
                puVar4[3] = uVar7;
                uVar5 = uVar5 - 1;
                puVar4 = puVar4 + 4;
              }
              *puVar4 = uVar11;
              puVar4[1] = uVar9;
              puVar4[2] = uVar10;
              puVar4[3] = uVar7;
              uVar5 = uVar5 - 1;
              puVar4 = puVar4 + 4;
            }
            *puVar4 = uVar11;
            puVar4[1] = uVar9;
            puVar4[2] = uVar10;
            puVar4[3] = uVar7;
            uVar5 = uVar5 - 1;
            puVar4 = puVar4 + 4;
          }
          *puVar4 = uVar11;
          puVar4[1] = uVar9;
          puVar4[2] = uVar10;
          puVar4[3] = uVar7;
          uVar5 = uVar5 - 1;
          puVar4 = puVar4 + 4;
        }
        *puVar4 = uVar11;
        puVar4[1] = uVar9;
        puVar4[2] = uVar10;
        puVar4[3] = uVar7;
        uVar5 = uVar5 - 1;
        puVar4 = puVar4 + 4;
      }
      uVar5 = uVar5 - 1;
      *puVar4 = uVar11;
      puVar4[1] = uVar9;
      puVar4[2] = uVar10;
      puVar4[3] = uVar7;
      puVar4 = puVar4 + 4;
      if (uVar5 == 0) goto LAB_000fcc18;
    }
    do {
      uVar5 = uVar5 - 8;
      *puVar4 = uVar11;
      puVar4[1] = uVar9;
      puVar4[2] = uVar10;
      puVar4[3] = uVar7;
      puVar4[4] = uVar11;
      puVar4[5] = uVar9;
      puVar4[6] = uVar10;
      puVar4[7] = uVar7;
      puVar4[8] = uVar11;
      puVar4[9] = uVar9;
      puVar4[10] = uVar10;
      puVar4[0xb] = uVar7;
      puVar4[0xc] = uVar11;
      puVar4[0xd] = uVar9;
      puVar4[0xe] = uVar10;
      puVar4[0xf] = uVar7;
      puVar4[0x10] = uVar11;
      puVar4[0x11] = uVar9;
      puVar4[0x12] = uVar10;
      puVar4[0x13] = uVar7;
      puVar4[0x14] = uVar11;
      puVar4[0x15] = uVar9;
      puVar4[0x16] = uVar10;
      puVar4[0x17] = uVar7;
      puVar4[0x18] = uVar11;
      puVar4[0x19] = uVar9;
      puVar4[0x1a] = uVar10;
      puVar4[0x1b] = uVar7;
      puVar4[0x1c] = uVar11;
      puVar4[0x1d] = uVar9;
      puVar4[0x1e] = uVar10;
      puVar4[0x1f] = uVar7;
      puVar4 = puVar4 + 0x20;
    } while (uVar5 != 0);
  }
LAB_000fcc18:
  puVar4 = *(undefined4 **)(this + 4);
LAB_000fcc1c:
  puVar4 = puVar4 + iVar3 * 4;
  *(undefined4 **)(this + 4) = puVar4;
  if (uVar6 == 0) {
    sVar8 = 0;
  }
  else {
    sVar8 = uVar6 << 4;
    memmove(puVar4,param_2,sVar8);
    puVar4 = *(undefined4 **)(this + 4);
  }
  *(size_t *)(this + 4) = (int)puVar4 + sVar8;
  if (puVar1 != param_2) {
    *param_2 = uVar11;
    param_2[1] = uVar9;
    param_2[2] = uVar10;
    param_2[3] = uVar7;
    puVar4 = param_2 + 4;
    uVar6 = ((int)puVar1 + (-0x10 - (int)param_2) & 0x7fU) >> 4;
    if (puVar1 != puVar4) {
      if (uVar6 != 0) {
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            if (uVar6 != 3) {
              if (uVar6 != 4) {
                if (uVar6 != 5) {
                  if (uVar6 != 6) {
                    *puVar4 = uVar11;
                    param_2[5] = uVar9;
                    param_2[6] = uVar10;
                    param_2[7] = uVar7;
                    puVar4 = param_2 + 8;
                  }
                  *puVar4 = uVar11;
                  puVar4[1] = uVar9;
                  puVar4[2] = uVar10;
                  puVar4[3] = uVar7;
                  puVar4 = puVar4 + 4;
                }
                *puVar4 = uVar11;
                puVar4[1] = uVar9;
                puVar4[2] = uVar10;
                puVar4[3] = uVar7;
                puVar4 = puVar4 + 4;
              }
              *puVar4 = uVar11;
              puVar4[1] = uVar9;
              puVar4[2] = uVar10;
              puVar4[3] = uVar7;
              puVar4 = puVar4 + 4;
            }
            *puVar4 = uVar11;
            puVar4[1] = uVar9;
            puVar4[2] = uVar10;
            puVar4[3] = uVar7;
            puVar4 = puVar4 + 4;
          }
          *puVar4 = uVar11;
          puVar4[1] = uVar9;
          puVar4[2] = uVar10;
          puVar4[3] = uVar7;
          puVar4 = puVar4 + 4;
        }
        *puVar4 = uVar11;
        puVar4[1] = uVar9;
        puVar4[2] = uVar10;
        puVar4[3] = uVar7;
        puVar4 = puVar4 + 4;
        if (puVar1 == puVar4) {
          return;
        }
      }
      do {
        *puVar4 = uVar11;
        puVar4[1] = uVar9;
        puVar4[2] = uVar10;
        puVar4[3] = uVar7;
        puVar4[4] = uVar11;
        puVar4[5] = uVar9;
        puVar4[6] = uVar10;
        puVar4[7] = uVar7;
        puVar4[8] = uVar11;
        puVar4[9] = uVar9;
        puVar4[10] = uVar10;
        puVar4[0xb] = uVar7;
        puVar4[0xc] = uVar11;
        puVar4[0xd] = uVar9;
        puVar4[0xe] = uVar10;
        puVar4[0xf] = uVar7;
        puVar4[0x10] = uVar11;
        puVar4[0x11] = uVar9;
        puVar4[0x12] = uVar10;
        puVar4[0x13] = uVar7;
        puVar4[0x14] = uVar11;
        puVar4[0x15] = uVar9;
        puVar4[0x16] = uVar10;
        puVar4[0x17] = uVar7;
        puVar4[0x18] = uVar11;
        puVar4[0x19] = uVar9;
        puVar4[0x1a] = uVar10;
        puVar4[0x1b] = uVar7;
        puVar4[0x1c] = uVar11;
        puVar4[0x1d] = uVar9;
        puVar4[0x1e] = uVar10;
        puVar4[0x1f] = uVar7;
        puVar4 = puVar4 + 0x20;
      } while (puVar1 != puVar4);
    }
  }
  return;
}



/* 0x000ed070 std::_Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>::_M_get_insert_unique_pos */

/* std::_Rb_tree<std::string, std::pair<std::string const, Loki::Functor<void,
   Loki::Typelist<std::string const&, Loki::Typelist<std::string const&, Loki::NullType> >,
   Loki::SingleThreaded> >, std::_Select1st<std::pair<std::string const, Loki::Functor<void,
   Loki::Typelist<std::string const&, Loki::Typelist<std::string const&, Loki::NullType> >,
   Loki::SingleThreaded> > >, std::less<std::string >, std::allocator<std::pair<std::string const,
   Loki::Functor<void, Loki::Typelist<std::string const&, Loki::Typelist<std::string const&,
   Loki::NullType> >, Loki::SingleThreaded> > > >::_M_get_insert_unique_pos(std::string const&) */

string * std::
         _Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
         ::_M_get_insert_unique_pos(string *param_1)

{
  int iVar1;
  int in_r1;
  int iVar2;
  int *in_r2;
  void *__s1;
  size_t __n;
  int iVar3;
  uint uVar4;
  void *__s2;
  uint uVar5;
  
  if (*(int *)(in_r1 + 8) == 0) {
    iVar3 = in_r1 + 4;
LAB_000fd104:
    if (iVar3 == *(int *)(in_r1 + 0xc)) goto LAB_000fd132;
    iVar1 = FUN_001cba5c(iVar3);
    __s1 = (void *)*in_r2;
    __s2 = *(void **)(iVar1 + 0x10);
    uVar5 = *(uint *)((int)__s1 + -0xc);
    uVar4 = *(uint *)((int)__s2 + -0xc);
    __n = uVar5;
    if (uVar4 < uVar5) {
      __n = uVar4;
    }
  }
  else {
    __s1 = (void *)*in_r2;
    uVar5 = *(uint *)((int)__s1 + -0xc);
    iVar3 = *(int *)(in_r1 + 8);
    while( true ) {
      __s2 = *(void **)(iVar3 + 0x10);
      uVar4 = *(uint *)((int)__s2 + -0xc);
      __n = uVar5;
      if (uVar4 < uVar5) {
        __n = uVar4;
      }
      iVar1 = memcmp(__s1,__s2,__n);
      if (iVar1 == 0) {
        iVar1 = uVar5 - uVar4;
      }
      if (iVar1 < 0) {
        iVar2 = *(int *)(iVar3 + 8);
      }
      else {
        iVar2 = *(int *)(iVar3 + 0xc);
      }
      if (iVar2 == 0) break;
      iVar3 = iVar2;
    }
    if (iVar1 < 0) goto LAB_000fd104;
    iVar1 = iVar3;
  }
  iVar2 = memcmp(__s2,__s1,__n);
  if (iVar2 == 0) {
    iVar2 = uVar4 - uVar5;
  }
  if (-1 < iVar2) {
    *(int *)param_1 = iVar1;
    *(undefined4 *)(param_1 + 4) = 0;
    return param_1;
  }
LAB_000fd132:
  *(undefined4 *)param_1 = 0;
  *(int *)(param_1 + 4) = iVar3;
  return param_1;
}



/* 0x000ed13c std::_Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>::_M_insert_unique_ */

/* std::_Rb_tree<std::string, std::pair<std::string const, Loki::Functor<void,
   Loki::Typelist<std::string const&, Loki::Typelist<std::string const&, Loki::NullType> >,
   Loki::SingleThreaded> >, std::_Select1st<std::pair<std::string const, Loki::Functor<void,
   Loki::Typelist<std::string const&, Loki::Typelist<std::string const&, Loki::NullType> >,
   Loki::SingleThreaded> > >, std::less<std::string >, std::allocator<std::pair<std::string const,
   Loki::Functor<void, Loki::Typelist<std::string const&, Loki::Typelist<std::string const&,
   Loki::NullType> >, Loki::SingleThreaded> > >
   >::_M_insert_unique_(std::_Rb_tree_const_iterator<std::pair<std::string const,
   Loki::Functor<void, Loki::Typelist<std::string const&, Loki::Typelist<std::string const&,
   Loki::NullType> >, Loki::SingleThreaded> > >, std::pair<std::string const, Loki::Functor<void,
   Loki::Typelist<std::string const&, Loki::Typelist<std::string const&, Loki::NullType> >,
   Loki::SingleThreaded> > const&) */

_Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
* __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
::_M_insert_unique_(_Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                    *this,_Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                          *param_2,undefined4 *param_3)

{
  _Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
  *p_Var1;
  int iVar2;
  _Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
  *p_Var3;
  _Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
  *p_Var4;
  uint uVar5;
  void *__s1;
  size_t __n;
  size_t __n_00;
  uint uVar6;
  void *pvVar7;
  uint uVar8;
  size_t local_44;
  _Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
  *local_30;
  _Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
  *local_2c;
  
  if (this + 4 == param_2) {
    if (*(int *)(this + 0x14) != 0) {
      p_Var3 = *(_Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                 **)(this + 0x10);
      uVar5 = *(uint *)((int)*param_3 + -0xc);
      uVar6 = *(uint *)((int)*(void **)(p_Var3 + 0x10) + -0xc);
      uVar8 = uVar5;
      if (uVar6 < uVar5) {
        uVar8 = uVar6;
      }
      iVar2 = memcmp(*(void **)(p_Var3 + 0x10),(void *)*param_3,uVar8);
      if (iVar2 == 0) {
        iVar2 = uVar6 - uVar5;
      }
      if (iVar2 < 0) goto LAB_000fd1f6;
    }
LAB_000fd25a:
    _M_get_insert_unique_pos((string *)&local_30);
    p_Var1 = local_2c;
    p_Var4 = local_30;
    if (local_2c ==
        (_Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
         *)0x0) {
      return local_30;
    }
joined_r0x000fd272:
    p_Var3 = p_Var1;
    if (p_Var4 != (_Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   *)0x0) goto LAB_000fd274;
  }
  else {
    __s1 = (void *)*param_3;
    pvVar7 = *(void **)(param_2 + 0x10);
    uVar8 = *(uint *)((int)pvVar7 + -0xc);
    __n_00 = *(size_t *)((int)__s1 + -0xc);
    local_44 = uVar8;
    if (__n_00 < uVar8) {
      local_44 = __n_00;
    }
    iVar2 = memcmp(__s1,pvVar7,local_44);
    if (iVar2 == 0) {
      iVar2 = __n_00 - uVar8;
    }
    if (iVar2 < 0) {
      p_Var1 = param_2;
      p_Var4 = param_2;
      if (*(_Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
            **)(this + 0xc) != param_2) {
        p_Var3 = (_Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                  *)FUN_001cba5c(param_2);
        pvVar7 = *(void **)(p_Var3 + 0x10);
        __n = *(size_t *)((int)pvVar7 + -0xc);
        if (__n_00 < __n) {
          iVar2 = memcmp(pvVar7,__s1,__n_00);
        }
        else {
          iVar2 = memcmp(pvVar7,__s1,__n);
        }
        if (iVar2 == 0) {
          iVar2 = __n - __n_00;
        }
        if (-1 < iVar2) goto LAB_000fd25a;
        p_Var1 = param_2;
        if (*(int *)(p_Var3 + 0xc) == 0) goto LAB_000fd1f6;
      }
      goto joined_r0x000fd272;
    }
    iVar2 = memcmp(pvVar7,__s1,local_44);
    if (iVar2 == 0) {
      iVar2 = uVar8 - __n_00;
    }
    if (-1 < iVar2) {
      return param_2;
    }
    p_Var3 = *(_Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
               **)(this + 0x10);
    if (p_Var3 != param_2) {
      p_Var4 = (_Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                *)FUN_001cb9f4(param_2);
      uVar5 = *(uint *)((int)*(void **)(p_Var4 + 0x10) + -0xc);
      uVar8 = uVar5;
      if (__n_00 < uVar5) {
        uVar8 = __n_00;
      }
      iVar2 = memcmp(__s1,*(void **)(p_Var4 + 0x10),uVar8);
      if (iVar2 == 0) {
        iVar2 = __n_00 - uVar5;
      }
      if (-1 < iVar2) goto LAB_000fd25a;
      p_Var1 = p_Var4;
      if (*(int *)(param_2 + 0xc) == 0) goto LAB_000fd274;
      goto joined_r0x000fd272;
    }
  }
LAB_000fd1f6:
  if (this + 4 != p_Var3) {
    uVar8 = *(uint *)((int)*(void **)(p_Var3 + 0x10) + -0xc);
    uVar5 = *(uint *)((int)*param_3 + -0xc);
    if (uVar5 < uVar8) {
      uVar8 = uVar5;
    }
    memcmp((void *)*param_3,*(void **)(p_Var3 + 0x10),uVar8);
  }
LAB_000fd274:
                    /* WARNING: Subroutine does not return */
  operator_new(0x18);
}



/* 0x000ed340 std::map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>::operator[] */

/* std::map<std::string, Loki::Functor<void, Loki::Typelist<std::string const&,
   Loki::Typelist<std::string const&, Loki::NullType> >, Loki::SingleThreaded>,
   std::less<std::string >, std::allocator<std::pair<std::string const, Loki::Functor<void,
   Loki::Typelist<std::string const&, Loki::Typelist<std::string const&, Loki::NullType> >,
   Loki::SingleThreaded> > > >::operator[](std::string const&) */

map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
* __thiscall
std::
map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
::operator[](map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
             *this,string *param_1)

{
  map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
  *pmVar1;
  map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
  *pmVar2;
  int iVar3;
  uint uVar4;
  map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
  *pmVar5;
  uint uVar6;
  uint uVar7;
  void *__s2;
  map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
  *pmVar8;
  map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
  *pmVar9;
  bool bVar10;
  undefined1 auStack_34 [4];
  int local_30;
  int *local_2c;
  
  pmVar5 = this + 4;
  if (*(map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
        **)(this + 8) !=
      (map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
       *)0x0) {
    __s2 = *(void **)param_1;
    uVar7 = *(uint *)((int)__s2 + -0xc);
    pmVar2 = *(map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
               **)(this + 8);
    pmVar8 = pmVar5;
    do {
      while( true ) {
        pmVar9 = pmVar2;
        uVar6 = *(uint *)((int)*(void **)(pmVar9 + 0x10) + -0xc);
        uVar4 = uVar7;
        if (uVar6 < uVar7) {
          uVar4 = uVar6;
        }
        iVar3 = memcmp(*(void **)(pmVar9 + 0x10),__s2,uVar4);
        if (iVar3 == 0) {
          iVar3 = uVar6 - uVar7;
        }
        if (-1 < iVar3) break;
        pmVar1 = pmVar9 + 0xc;
        pmVar2 = *(map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                   **)pmVar1;
        pmVar9 = pmVar8;
        if (*(map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              **)pmVar1 ==
            (map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
             *)0x0) goto LAB_000fd398;
      }
      pmVar2 = *(map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                 **)(pmVar9 + 8);
      pmVar8 = pmVar9;
    } while (*(map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
               **)(pmVar9 + 8) !=
             (map<std::string,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
              *)0x0);
LAB_000fd398:
    bVar10 = pmVar5 != pmVar9;
    pmVar5 = pmVar9;
    if (bVar10) {
      uVar6 = *(uint *)((int)*(void **)(pmVar9 + 0x10) + -0xc);
      uVar4 = uVar7;
      if (uVar6 < uVar7) {
        uVar4 = uVar6;
      }
      iVar3 = memcmp(__s2,*(void **)(pmVar9 + 0x10),uVar4);
      if (iVar3 == 0) {
        iVar3 = uVar7 - uVar6;
      }
      if (-1 < iVar3) {
        return pmVar9 + 0x14;
      }
    }
  }
  FUN_001ef088(&local_30,param_1);
  local_2c = (int *)0x0;
  _Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
  ::_M_insert_unique_((_Rb_tree<std::string,std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>,std::_Select1st<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>>>>
                       *)this,pmVar5,&local_30);
  if (local_2c != (int *)0x0) {
    (**(code **)(*local_2c + 4))();
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(local_30 + -0xc,auStack_34);
}



/* 0x000edf6c initID<sys::msg::MsgInputButtonUp> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgInputButtonUp>() */

int initID<sys::msg::MsgInputButtonUp>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000e8190(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg16MsgInputButtonUpE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg16MsgInputButtonUpE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg16MsgInputButtonUpE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg16MsgInputButtonUpE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg16MsgInputButtonUpE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg16MsgInputButtonUpE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg16MsgInputButtonUpE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000fe27e;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000fe27e:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg16MsgInputButtonUpE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000e8160((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000ee3d4 initID<sys::msg::MsgInputButtonDown> */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int initID<sys::msg::MsgInputButtonDown>() */

int initID<sys::msg::MsgInputButtonDown>(void)

{
  uint uVar1;
  vector<std::string,std::allocator<std::string>> *this;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int local_254;
  undefined1 auStack_23c [4];
  undefined1 *local_238 [2];
  int local_230;
  char local_22c [512];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
  local_238[0] = &DAT_0024ba2c;
  FUN_000e8190(local_238);
  cVar2 = '3';
  local_254 = 1;
  do {
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar8 = 0;
      do {
        iVar4 = iVar8 + 1;
        local_22c[iVar8] = cVar2;
        cVar2 = "N3sys3msg18MsgInputButtonDownE"[iVar4 + local_254];
        iVar5 = local_254 + iVar4;
        iVar8 = iVar4;
      } while ((byte)(cVar2 - 0x30U) < 10);
    }
    else {
      iVar4 = 0;
      iVar5 = local_254;
    }
    local_22c[iVar4] = '\0';
    local_254 = atoi(local_22c);
    if (*(int *)(local_238[0] + -0xc) != 0) {
      FUN_001eee04(local_238,&DAT_0021c8f8,2);
    }
    if (0 < local_254) {
      pcVar6 = "N3sys3msg18MsgInputButtonDownE" + iVar5 + local_254;
      uVar7 = (uint)(pcVar6 + ~(uint)("N3sys3msg18MsgInputButtonDownE" + iVar5)) & 3;
      iVar8 = *(int *)(local_238[0] + -0xc);
      cVar2 = "N3sys3msg18MsgInputButtonDownE"[iVar5];
      uVar1 = iVar8 + 1;
      if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
        FUN_001eec6c(local_238,uVar1);
        iVar8 = *(int *)(local_238[0] + -0xc);
      }
      local_238[0][iVar8] = cVar2;
      if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
        *(undefined4 *)(local_238[0] + -4) = 0;
        *(uint *)(local_238[0] + -0xc) = uVar1;
        local_238[0][uVar1] = 0;
      }
      pcVar3 = "N3sys3msg18MsgInputButtonDownE" + iVar5 + 1;
      if (pcVar3 != pcVar6) {
        if (uVar7 != 0) {
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              cVar2 = "N3sys3msg18MsgInputButtonDownE"[iVar5 + 1];
              iVar8 = *(int *)(local_238[0] + -0xc);
              uVar1 = iVar8 + 1;
              if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
                FUN_001eec6c(local_238,uVar1);
                iVar8 = *(int *)(local_238[0] + -0xc);
              }
              local_238[0][iVar8] = cVar2;
              if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
                *(undefined4 *)(local_238[0] + -4) = 0;
                *(uint *)(local_238[0] + -0xc) = uVar1;
                local_238[0][uVar1] = 0;
              }
              pcVar3 = "N3sys3msg18MsgInputButtonDownE" + iVar5 + 2;
            }
            cVar2 = *pcVar3;
            iVar8 = *(int *)(local_238[0] + -0xc);
            uVar1 = iVar8 + 1;
            if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
              FUN_001eec6c(local_238,uVar1);
              iVar8 = *(int *)(local_238[0] + -0xc);
            }
            local_238[0][iVar8] = cVar2;
            if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
              *(undefined4 *)(local_238[0] + -4) = 0;
              *(uint *)(local_238[0] + -0xc) = uVar1;
              local_238[0][uVar1] = 0;
            }
            pcVar3 = pcVar3 + 1;
          }
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == pcVar6) goto LAB_000fe6e6;
        }
        do {
          cVar2 = *pcVar3;
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[1];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          cVar2 = pcVar3[2];
          iVar8 = *(int *)(local_238[0] + -0xc);
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          iVar8 = *(int *)(local_238[0] + -0xc);
          cVar2 = pcVar3[3];
          uVar1 = iVar8 + 1;
          if ((*(uint *)(local_238[0] + -8) < uVar1) || (0 < *(int *)(local_238[0] + -4))) {
            FUN_001eec6c(local_238,uVar1);
            iVar8 = *(int *)(local_238[0] + -0xc);
          }
          local_238[0][iVar8] = cVar2;
          if ((undefined4 *)(local_238[0] + -0xc) != &DAT_0024ba20) {
            *(undefined4 *)(local_238[0] + -4) = 0;
            *(uint *)(local_238[0] + -0xc) = uVar1;
            local_238[0][uVar1] = 0;
          }
          pcVar3 = pcVar3 + 4;
        } while (pcVar3 != pcVar6);
      }
    }
LAB_000fe6e6:
    local_254 = iVar5 + local_254;
    cVar2 = "N3sys3msg18MsgInputButtonDownE"[local_254];
    if ((cVar2 == 'E') || (cVar2 == '\0')) {
      this = (vector<std::string,std::allocator<std::string>> *)
             SingletonStatic<MsgTypeRegistry>::_GetHiddenPtr();
      FUN_000e8160((string *)&local_230,local_238);
      std::vector<std::string,std::allocator<std::string>>::push_back(this,(string *)&local_230);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_230 + -0xc,auStack_23c);
    }
  } while( true );
}



/* 0x000ee83c Loki::SetLongevity<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::Private::Adapter<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>> */

/* void Loki::SetLongevity<Loki::AllocatorSingleton<Loki::SingleThreaded, 4096u, 256u, 4u,
   Loki::LongevityLifetime::DieAsSmallObjectParent, Loki::Mutex>,
   Loki::Private::Adapter<Loki::AllocatorSingleton<Loki::SingleThreaded, 4096u, 256u, 4u,
   Loki::LongevityLifetime::DieAsSmallObjectParent, Loki::Mutex> >
   >(Loki::AllocatorSingleton<Loki::SingleThreaded, 4096u, 256u, 4u,
   Loki::LongevityLifetime::DieAsSmallObjectParent, Loki::Mutex>*, unsigned int,
   Loki::Private::Adapter<Loki::AllocatorSingleton<Loki::SingleThreaded, 4096u, 256u, 4u,
   Loki::LongevityLifetime::DieAsSmallObjectParent, Loki::Mutex> >) */

void Loki::
     SetLongevity<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::Private::Adapter<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>>
               (void)

{
  if (Private::pTrackerArray == 0) {
                    /* WARNING: Subroutine does not return */
    operator_new(8);
  }
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x000ee96c Loki::MemFunHandler<Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,sys::menu::EntityMenu*,void(sys::menu::EntityMenu::*)(std::string_const&,std::string_const&)>::DoClone */

/* Loki::MemFunHandler<Loki::Functor<void, Loki::Typelist<std::string const&,
   Loki::Typelist<std::string const&, Loki::NullType> >, Loki::SingleThreaded>,
   sys::menu::EntityMenu*, void (sys::menu::EntityMenu::*)(std::string const&, std::string
   const&)>::DoClone() const */

void __thiscall
Loki::
MemFunHandler<Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,sys::menu::EntityMenu*,void(sys::menu::EntityMenu::*)(std::string_const&,std::string_const&)>
::DoClone(MemFunHandler<Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,sys::menu::EntityMenu*,void(sys::menu::EntityMenu::*)(std::string_const&,std::string_const&)>
          *this)

{
  undefined4 *puVar1;
  
  if ((SmallObjAllocator *)
      SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
      ::pInstance_ == (SmallObjAllocator *)0x0) {
    if (SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
        ::destroyed_ != '\0') {
      SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
      ::destroyed_ = '\0';
    }
    SmallObjAllocator::SmallObjAllocator
              ((SmallObjAllocator *)
               CreateStatic<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>
               ::Create()::staticMemory_,0x1000,0x100,4);
    SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
    ::pInstance_ = CreateStatic<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>
                   ::Create()::staticMemory_;
    SetLongevity<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::Private::Adapter<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>>
              (CreateStatic<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>
               ::Create()::staticMemory_,0xffffffff);
  }
  puVar1 = (undefined4 *)
           SmallObjAllocator::Allocate
                     ((SmallObjAllocator *)
                      SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
                      ::pInstance_,0x10,true);
  *puVar1 = &PTR__MemFunHandler_1_00240400;
  puVar1[1] = *(undefined4 *)(this + 4);
  puVar1[2] = *(undefined4 *)(this + 8);
  puVar1[3] = *(undefined4 *)(this + 0xc);
  return;
}



/* 0x000eea68 Loki::Private::FunctorImplBase<void,Loki::SingleThreaded>::~FunctorImplBase */

/* Loki::Private::FunctorImplBase<void, Loki::SingleThreaded>::~FunctorImplBase() */

FunctorImplBase<void,Loki::SingleThreaded> * __thiscall
Loki::Private::FunctorImplBase<void,Loki::SingleThreaded>::~FunctorImplBase
          (FunctorImplBase<void,Loki::SingleThreaded> *this)

{
  *(undefined ***)this = &PTR__FunctorImplBase_1_002403d0;
  if ((SmallObjAllocator *)
      SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
      ::pInstance_ == (SmallObjAllocator *)0x0) {
    if (SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
        ::destroyed_ != '\0') {
      SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
      ::destroyed_ = '\0';
    }
    SmallObjAllocator::SmallObjAllocator
              ((SmallObjAllocator *)
               CreateStatic<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>
               ::Create()::staticMemory_,0x1000,0x100,4);
    SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
    ::pInstance_ = CreateStatic<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>
                   ::Create()::staticMemory_;
    SetLongevity<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::Private::Adapter<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>>
              (CreateStatic<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>
               ::Create()::staticMemory_,0xffffffff,
               SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
               ::DestroySingleton + 1);
  }
  SmallObjAllocator::Deallocate
            ((SmallObjAllocator *)
             SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
             ::pInstance_,this,4);
  return this;
}



/* 0x000eeaec Loki::FunctorImpl<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>::~FunctorImpl */

/* Loki::FunctorImpl<void, Loki::Typelist<std::string const&, Loki::Typelist<std::string const&,
   Loki::NullType> >, Loki::SingleThreaded>::~FunctorImpl() */

FunctorImpl<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
* __thiscall
Loki::
FunctorImpl<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
::~FunctorImpl(FunctorImpl<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>
               *this)

{
  *(undefined ***)this = &PTR__FunctorImplBase_1_002403d0;
  if ((SmallObjAllocator *)
      SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
      ::pInstance_ == (SmallObjAllocator *)0x0) {
    if (SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
        ::destroyed_ != '\0') {
      SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
      ::destroyed_ = '\0';
    }
    SmallObjAllocator::SmallObjAllocator
              ((SmallObjAllocator *)
               CreateStatic<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>
               ::Create()::staticMemory_,0x1000,0x100,4);
    SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
    ::pInstance_ = CreateStatic<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>
                   ::Create()::staticMemory_;
    SetLongevity<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::Private::Adapter<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>>
              (CreateStatic<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>
               ::Create()::staticMemory_,0xffffffff,
               SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
               ::DestroySingleton + 1);
  }
  SmallObjAllocator::Deallocate
            ((SmallObjAllocator *)
             SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
             ::pInstance_,this,4);
  return this;
}



/* 0x000eeb70 Loki::MemFunHandler<Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,sys::menu::EntityMenu*,void(sys::menu::EntityMenu::*)(std::string_const&,std::string_const&)>::~MemFunHandler */

/* Loki::MemFunHandler<Loki::Functor<void, Loki::Typelist<std::string const&,
   Loki::Typelist<std::string const&, Loki::NullType> >, Loki::SingleThreaded>,
   sys::menu::EntityMenu*, void (sys::menu::EntityMenu::*)(std::string const&, std::string
   const&)>::~MemFunHandler() */

MemFunHandler<Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,sys::menu::EntityMenu*,void(sys::menu::EntityMenu::*)(std::string_const&,std::string_const&)>
* __thiscall
Loki::
MemFunHandler<Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,sys::menu::EntityMenu*,void(sys::menu::EntityMenu::*)(std::string_const&,std::string_const&)>
::~MemFunHandler(MemFunHandler<Loki::Functor<void,Loki::Typelist<std::string_const&,Loki::Typelist<std::string_const&,Loki::NullType>>,Loki::SingleThreaded>,sys::menu::EntityMenu*,void(sys::menu::EntityMenu::*)(std::string_const&,std::string_const&)>
                 *this)

{
  *(undefined ***)this = &PTR__FunctorImplBase_1_002403d0;
  if ((SmallObjAllocator *)
      SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
      ::pInstance_ == (SmallObjAllocator *)0x0) {
    if (SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
        ::destroyed_ != '\0') {
      SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
      ::destroyed_ = '\0';
    }
    SmallObjAllocator::SmallObjAllocator
              ((SmallObjAllocator *)
               CreateStatic<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>
               ::Create()::staticMemory_,0x1000,0x100,4);
    SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
    ::pInstance_ = CreateStatic<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>
                   ::Create()::staticMemory_;
    SetLongevity<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::Private::Adapter<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>>
              (CreateStatic<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>>
               ::Create()::staticMemory_,0xffffffff,
               SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
               ::DestroySingleton + 1);
  }
  SmallObjAllocator::Deallocate
            ((SmallObjAllocator *)
             SingletonHolder<Loki::AllocatorSingleton<Loki::SingleThreaded,4096u,256u,4u,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::Mutex>,Loki::CreateStatic,Loki::LongevityLifetime::DieAsSmallObjectParent,Loki::SingleThreaded,Loki::Mutex>
             ::pInstance_,this,0x10);
  return this;
}



/* 0x000eebf4 std::__uninitialized_fill_n<false>::__uninit_fill_n<menuTimer*,unsigned_int,menuTimer> */

/* void std::__uninitialized_fill_n<false>::__uninit_fill_n<menuTimer*, unsigned int,
   menuTimer>(menuTimer*, unsigned int, menuTimer const&) */

void std::__uninitialized_fill_n<false>::__uninit_fill_n<menuTimer*,unsigned_int,menuTimer>
               (menuTimer *param_1,uint param_2,menuTimer *param_3)

{
  menuTimer *pmVar1;
  
  pmVar1 = param_1 + 0x10;
  if (param_2 != 0) {
    do {
      if (param_1 != (menuTimer *)0x0) {
        *(undefined4 *)param_1 = *(undefined4 *)param_3;
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 8);
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_3 + 0xc);
        *(undefined4 *)pmVar1 = *(undefined4 *)(param_3 + 0x10);
        *(undefined4 *)(pmVar1 + 4) = *(undefined4 *)(param_3 + 0x14);
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_3 + 0x18);
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
        *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_3 + 0x20);
        FUN_001ef088(param_1 + 0x24,param_3 + 0x24);
        pmVar1[0x18] = param_3[0x28];
        pmVar1[0x19] = param_3[0x29];
        pmVar1[0x1a] = param_3[0x2a];
        pmVar1[0x1b] = param_3[0x2b];
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_3 + 0x2c);
        *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_3 + 0x30);
        *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_3 + 0x34);
      }
      param_2 = param_2 - 1;
      param_1 = param_1 + 0x38;
      pmVar1 = pmVar1 + 0x38;
    } while (param_2 != 0);
  }
  return;
}



/* 0x000eee04 std::__uninitialized_fill_n<false>::__uninit_fill_n<menuAESprite*,unsigned_int,menuAESprite> */

/* void std::__uninitialized_fill_n<false>::__uninit_fill_n<menuAESprite*, unsigned int,
   menuAESprite>(menuAESprite*, unsigned int, menuAESprite const&) */

void std::__uninitialized_fill_n<false>::__uninit_fill_n<menuAESprite*,unsigned_int,menuAESprite>
               (menuAESprite *param_1,uint param_2,menuAESprite *param_3)

{
  menuAESprite *pmVar1;
  menuAESprite *pmVar2;
  
  if (param_2 != 0) {
    pmVar2 = param_1 + 4;
    pmVar1 = param_1 + 0x14;
    do {
      if (param_1 != (menuAESprite *)0x0) {
        FUN_001ef088(param_1,param_3);
        *(undefined4 *)pmVar2 = *(undefined4 *)(param_3 + 4);
        *(undefined4 *)(pmVar2 + 4) = *(undefined4 *)(param_3 + 8);
        *(undefined4 *)(pmVar1 + -8) = *(undefined4 *)(param_3 + 0xc);
        *(undefined4 *)(pmVar1 + -4) = *(undefined4 *)(param_3 + 0x10);
        *(undefined4 *)pmVar1 = *(undefined4 *)(param_3 + 0x14);
        *(undefined4 *)(pmVar1 + 4) = *(undefined4 *)(param_3 + 0x18);
        *(undefined4 *)(pmVar1 + 8) = *(undefined4 *)(param_3 + 0x1c);
        *(undefined4 *)(pmVar1 + 0xc) = *(undefined4 *)(param_3 + 0x20);
        *(undefined4 *)(pmVar1 + 0x10) = *(undefined4 *)(param_3 + 0x24);
        FUN_001ef088(param_1 + 0x28,param_3 + 0x28);
        pmVar1[0x18] = param_3[0x2c];
        pmVar1[0x19] = param_3[0x2d];
        pmVar1[0x1a] = param_3[0x2e];
        pmVar1[0x1b] = param_3[0x2f];
        *(undefined4 *)(pmVar1 + 0x1c) = *(undefined4 *)(param_3 + 0x30);
        *(undefined4 *)(pmVar1 + 0x20) = *(undefined4 *)(param_3 + 0x34);
      }
      param_2 = param_2 - 1;
      param_1 = param_1 + 0x38;
      pmVar2 = pmVar2 + 0x38;
      pmVar1 = pmVar1 + 0x38;
    } while (param_2 != 0);
  }
  return;
}



/* 0x000eefa4 std::__uninitialized_fill_n<false>::__uninit_fill_n<menuZoomPic*,unsigned_int,menuZoomPic> */

/* void std::__uninitialized_fill_n<false>::__uninit_fill_n<menuZoomPic*, unsigned int,
   menuZoomPic>(menuZoomPic*, unsigned int, menuZoomPic const&) */

void std::__uninitialized_fill_n<false>::__uninit_fill_n<menuZoomPic*,unsigned_int,menuZoomPic>
               (menuZoomPic *param_1,uint param_2,menuZoomPic *param_3)

{
  menuSprite *pmVar1;
  menuSprite *this;
  int iVar2;
  
  if (param_2 != 0) {
    pmVar1 = (menuSprite *)(param_3 + 0x54);
    if (param_1 != (menuZoomPic *)0x0) {
      menuSprite::menuSprite((menuSprite *)param_1,(menuSprite *)param_3);
      menuSprite::menuSprite((menuSprite *)(param_1 + 0x54),pmVar1);
      *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_3 + 0xa8);
      *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_3 + 0xac);
      *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_3 + 0xb0);
      *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_3 + 0xb4);
    }
    iVar2 = param_2 - 1;
    this = (menuSprite *)(param_1 + 0xb8);
    if (iVar2 != 0) {
      if ((param_2 - 1 & 1) != 0) {
        if (this != (menuSprite *)0x0) {
          menuSprite::menuSprite(this,(menuSprite *)param_3);
          menuSprite::menuSprite((menuSprite *)(param_1 + 0x10c),pmVar1);
          *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(param_3 + 0xa8);
          *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(param_3 + 0xac);
          *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(param_3 + 0xb0);
          *(undefined4 *)(param_1 + 0x16c) = *(undefined4 *)(param_3 + 0xb4);
        }
        iVar2 = param_2 - 2;
        this = (menuSprite *)(param_1 + 0x170);
        if (iVar2 == 0) {
          return;
        }
      }
      do {
        if (this != (menuSprite *)0x0) {
          menuSprite::menuSprite(this,(menuSprite *)param_3);
          menuSprite::menuSprite(this + 0x54,pmVar1);
          *(undefined4 *)(this + 0xa8) = *(undefined4 *)(param_3 + 0xa8);
          *(undefined4 *)(this + 0xac) = *(undefined4 *)(param_3 + 0xac);
          *(undefined4 *)(this + 0xb0) = *(undefined4 *)(param_3 + 0xb0);
          *(undefined4 *)(this + 0xb4) = *(undefined4 *)(param_3 + 0xb4);
        }
        if (this + 0xb8 != (menuSprite *)0x0) {
          menuSprite::menuSprite(this + 0xb8,(menuSprite *)param_3);
          menuSprite::menuSprite(this + 0x10c,pmVar1);
          *(undefined4 *)(this + 0x160) = *(undefined4 *)(param_3 + 0xa8);
          *(undefined4 *)(this + 0x164) = *(undefined4 *)(param_3 + 0xac);
          *(undefined4 *)(this + 0x168) = *(undefined4 *)(param_3 + 0xb0);
          *(undefined4 *)(this + 0x16c) = *(undefined4 *)(param_3 + 0xb4);
        }
        iVar2 = iVar2 + -2;
        this = this + 0x170;
      } while (iVar2 != 0);
    }
  }
  return;
}



/* 0x000ef144 std::__uninitialized_fill_n<false>::__uninit_fill_n<menuMapSelectorButton*,unsigned_int,menuMapSelectorButton> */

/* void std::__uninitialized_fill_n<false>::__uninit_fill_n<menuMapSelectorButton*, unsigned int,
   menuMapSelectorButton>(menuMapSelectorButton*, unsigned int, menuMapSelectorButton const&) */

void std::__uninitialized_fill_n<false>::
     __uninit_fill_n<menuMapSelectorButton*,unsigned_int,menuMapSelectorButton>
               (menuMapSelectorButton *param_1,uint param_2,menuMapSelectorButton *param_3)

{
  uint uVar1;
  menuButton *this;
  int iVar2;
  menuSprite *pmVar3;
  
  if (param_2 != 0) {
    uVar1 = param_2 - 1 & 3;
    pmVar3 = (menuSprite *)(param_3 + 0xd0);
    if (param_1 != (menuMapSelectorButton *)0x0) {
      menuButton::menuButton((menuButton *)param_1,(menuButton *)param_3);
      menuSprite::menuSprite((menuSprite *)(param_1 + 0xd0),pmVar3);
      *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_3 + 0x124);
    }
    iVar2 = param_2 - 1;
    this = (menuButton *)(param_1 + 0x128);
    if (iVar2 != 0) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (this != (menuButton *)0x0) {
              menuButton::menuButton(this,(menuButton *)param_3);
              menuSprite::menuSprite((menuSprite *)(param_1 + 0x1f8),pmVar3);
              *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_3 + 0x124);
            }
            iVar2 = param_2 - 2;
            this = (menuButton *)(param_1 + 0x250);
          }
          if (this != (menuButton *)0x0) {
            menuButton::menuButton(this,(menuButton *)param_3);
            menuSprite::menuSprite((menuSprite *)(this + 0xd0),pmVar3);
            *(undefined4 *)(this + 0x124) = *(undefined4 *)(param_3 + 0x124);
          }
          iVar2 = iVar2 + -1;
          this = this + 0x128;
        }
        if (this != (menuButton *)0x0) {
          menuButton::menuButton(this,(menuButton *)param_3);
          menuSprite::menuSprite((menuSprite *)(this + 0xd0),pmVar3);
          *(undefined4 *)(this + 0x124) = *(undefined4 *)(param_3 + 0x124);
        }
        iVar2 = iVar2 + -1;
        this = this + 0x128;
        if (iVar2 == 0) {
          return;
        }
      }
      do {
        if (this != (menuButton *)0x0) {
          menuButton::menuButton(this,(menuButton *)param_3);
          menuSprite::menuSprite((menuSprite *)(this + 0xd0),pmVar3);
          *(undefined4 *)(this + 0x124) = *(undefined4 *)(param_3 + 0x124);
        }
        if (this + 0x128 == (menuButton *)0x0) {
LAB_000ff2a8:
          menuButton::menuButton(this + 0x250,(menuButton *)param_3);
          menuSprite::menuSprite((menuSprite *)(this + 800),pmVar3);
          *(undefined4 *)(this + 0x374) = *(undefined4 *)(param_3 + 0x124);
        }
        else {
          menuButton::menuButton(this + 0x128,(menuButton *)param_3);
          menuSprite::menuSprite((menuSprite *)(this + 0x1f8),pmVar3);
          *(undefined4 *)(this + 0x24c) = *(undefined4 *)(param_3 + 0x124);
          if (this != (menuButton *)0xfffffdb0) goto LAB_000ff2a8;
        }
        if (this + 0x378 != (menuButton *)0x0) {
          menuButton::menuButton(this + 0x378,(menuButton *)param_3);
          menuSprite::menuSprite((menuSprite *)(this + 0x448),pmVar3);
          *(undefined4 *)(this + 0x49c) = *(undefined4 *)(param_3 + 0x124);
        }
        iVar2 = iVar2 + -4;
        this = this + 0x4a0;
      } while (iVar2 != 0);
    }
  }
  return;
}



/* 0x000ef334 std::__uninitialized_fill_n<false>::__uninit_fill_n<menuLevelElement*,unsigned_int,menuLevelElement> */

/* void std::__uninitialized_fill_n<false>::__uninit_fill_n<menuLevelElement*, unsigned int,
   menuLevelElement>(menuLevelElement*, unsigned int, menuLevelElement const&) */

void std::__uninitialized_fill_n<false>::
     __uninit_fill_n<menuLevelElement*,unsigned_int,menuLevelElement>
               (menuLevelElement *param_1,uint param_2,menuLevelElement *param_3)

{
  menuLevelElement *pmVar1;
  
  pmVar1 = param_1 + 0x10;
  if (param_2 != 0) {
    do {
      if (param_1 != (menuLevelElement *)0x0) {
        *(undefined4 *)param_1 = *(undefined4 *)param_3;
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 8);
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_3 + 0xc);
        *(undefined4 *)pmVar1 = *(undefined4 *)(param_3 + 0x10);
        *(undefined4 *)(pmVar1 + 4) = *(undefined4 *)(param_3 + 0x14);
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_3 + 0x18);
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
        *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_3 + 0x20);
        FUN_001ef088(param_1 + 0x24,param_3 + 0x24);
        pmVar1[0x18] = param_3[0x28];
        pmVar1[0x19] = param_3[0x29];
        pmVar1[0x1a] = param_3[0x2a];
        pmVar1[0x1b] = param_3[0x2b];
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_3 + 0x2c);
        *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_3 + 0x30);
        FUN_001ef088(param_1 + 0x34,param_3 + 0x34);
      }
      param_2 = param_2 - 1;
      param_1 = param_1 + 0x38;
      pmVar1 = pmVar1 + 0x38;
    } while (param_2 != 0);
  }
  return;
}



/* 0x000ef4c4 std::__uninitialized_fill_n<false>::__uninit_fill_n<menuCheckbox*,unsigned_int,menuCheckbox> */

/* void std::__uninitialized_fill_n<false>::__uninit_fill_n<menuCheckbox*, unsigned int,
   menuCheckbox>(menuCheckbox*, unsigned int, menuCheckbox const&) */

void std::__uninitialized_fill_n<false>::__uninit_fill_n<menuCheckbox*,unsigned_int,menuCheckbox>
               (menuCheckbox *param_1,uint param_2,menuCheckbox *param_3)

{
  menuSprite *pmVar1;
  menuButton *this;
  menuSprite *pmVar2;
  uint uVar3;
  int iVar4;
  
  if (param_2 != 0) {
    pmVar2 = (menuSprite *)(param_3 + 0x124);
    pmVar1 = (menuSprite *)(param_3 + 0xd0);
    uVar3 = param_2 - 1 & 3;
    if (param_1 != (menuCheckbox *)0x0) {
      menuButton::menuButton((menuButton *)param_1,(menuButton *)param_3);
      menuSprite::menuSprite((menuSprite *)(param_1 + 0xd0),pmVar1);
      menuSprite::menuSprite((menuSprite *)(param_1 + 0x124),pmVar2);
    }
    iVar4 = param_2 - 1;
    this = (menuButton *)(param_1 + 0x178);
    if (iVar4 != 0) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (this != (menuButton *)0x0) {
              menuButton::menuButton(this,(menuButton *)param_3);
              menuSprite::menuSprite((menuSprite *)(param_1 + 0x248),pmVar1);
              menuSprite::menuSprite((menuSprite *)(param_1 + 0x29c),pmVar2);
            }
            iVar4 = param_2 - 2;
            this = (menuButton *)(param_1 + 0x2f0);
          }
          if (this != (menuButton *)0x0) {
            menuButton::menuButton(this,(menuButton *)param_3);
            menuSprite::menuSprite((menuSprite *)(this + 0xd0),pmVar1);
            menuSprite::menuSprite((menuSprite *)(this + 0x124),pmVar2);
          }
          iVar4 = iVar4 + -1;
          this = this + 0x178;
        }
        if (this != (menuButton *)0x0) {
          menuButton::menuButton(this,(menuButton *)param_3);
          menuSprite::menuSprite((menuSprite *)(this + 0xd0),pmVar1);
          menuSprite::menuSprite((menuSprite *)(this + 0x124),pmVar2);
        }
        iVar4 = iVar4 + -1;
        this = this + 0x178;
        if (iVar4 == 0) {
          return;
        }
      }
      do {
        if (this != (menuButton *)0x0) {
          menuButton::menuButton(this,(menuButton *)param_3);
          menuSprite::menuSprite((menuSprite *)(this + 0xd0),pmVar1);
          menuSprite::menuSprite((menuSprite *)(this + 0x124),pmVar2);
        }
        if (this + 0x178 == (menuButton *)0x0) {
LAB_000ff626:
          menuButton::menuButton(this + 0x2f0,(menuButton *)param_3);
          menuSprite::menuSprite((menuSprite *)(this + 0x3c0),pmVar1);
          menuSprite::menuSprite((menuSprite *)(this + 0x414),pmVar2);
        }
        else {
          menuButton::menuButton(this + 0x178,(menuButton *)param_3);
          menuSprite::menuSprite((menuSprite *)(this + 0x248),pmVar1);
          menuSprite::menuSprite((menuSprite *)(this + 0x29c),pmVar2);
          if (this != (menuButton *)0xfffffd10) goto LAB_000ff626;
        }
        if (this + 0x468 != (menuButton *)0x0) {
          menuButton::menuButton(this + 0x468,(menuButton *)param_3);
          menuSprite::menuSprite((menuSprite *)(this + 0x538),pmVar1);
          menuSprite::menuSprite((menuSprite *)(this + 0x58c),pmVar2);
        }
        iVar4 = iVar4 + -4;
        this = this + 0x5e0;
      } while (iVar4 != 0);
    }
  }
  return;
}



/* 0x000ef7a8 std::__uninitialized_fill_n<false>::__uninit_fill_n<menuOptionCheckbox*,unsigned_int,menuOptionCheckbox> */

/* void std::__uninitialized_fill_n<false>::__uninit_fill_n<menuOptionCheckbox*, unsigned int,
   menuOptionCheckbox>(menuOptionCheckbox*, unsigned int, menuOptionCheckbox const&) */

void std::__uninitialized_fill_n<false>::
     __uninit_fill_n<menuOptionCheckbox*,unsigned_int,menuOptionCheckbox>
               (menuOptionCheckbox *param_1,uint param_2,menuOptionCheckbox *param_3)

{
  menuSprite *pmVar1;
  uint uVar2;
  menuButton *this;
  menuSprite *pmVar3;
  int iVar4;
  
  if (param_2 != 0) {
    pmVar1 = (menuSprite *)(param_3 + 0xd0);
    pmVar3 = (menuSprite *)(param_3 + 0x124);
    uVar2 = param_2 - 1 & 3;
    if (param_1 != (menuOptionCheckbox *)0x0) {
      menuButton::menuButton((menuButton *)param_1,(menuButton *)param_3);
      menuSprite::menuSprite((menuSprite *)(param_1 + 0xd0),pmVar1);
      menuSprite::menuSprite((menuSprite *)(param_1 + 0x124),pmVar3);
      *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(param_3 + 0x178);
    }
    iVar4 = param_2 - 1;
    this = (menuButton *)(param_1 + 0x17c);
    if (iVar4 != 0) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (this != (menuButton *)0x0) {
              menuButton::menuButton(this,(menuButton *)param_3);
              menuSprite::menuSprite((menuSprite *)(param_1 + 0x24c),pmVar1);
              menuSprite::menuSprite((menuSprite *)(param_1 + 0x2a0),pmVar3);
              *(undefined4 *)(param_1 + 0x2f4) = *(undefined4 *)(param_3 + 0x178);
            }
            iVar4 = param_2 - 2;
            this = (menuButton *)(param_1 + 0x2f8);
          }
          if (this != (menuButton *)0x0) {
            menuButton::menuButton(this,(menuButton *)param_3);
            menuSprite::menuSprite((menuSprite *)(this + 0xd0),pmVar1);
            menuSprite::menuSprite((menuSprite *)(this + 0x124),pmVar3);
            *(undefined4 *)(this + 0x178) = *(undefined4 *)(param_3 + 0x178);
          }
          iVar4 = iVar4 + -1;
          this = this + 0x17c;
        }
        if (this != (menuButton *)0x0) {
          menuButton::menuButton(this,(menuButton *)param_3);
          menuSprite::menuSprite((menuSprite *)(this + 0xd0),pmVar1);
          menuSprite::menuSprite((menuSprite *)(this + 0x124),pmVar3);
          *(undefined4 *)(this + 0x178) = *(undefined4 *)(param_3 + 0x178);
        }
        iVar4 = iVar4 + -1;
        this = this + 0x17c;
        if (iVar4 == 0) {
          return;
        }
      }
      do {
        if (this != (menuButton *)0x0) {
          menuButton::menuButton(this,(menuButton *)param_3);
          menuSprite::menuSprite((menuSprite *)(this + 0xd0),pmVar1);
          menuSprite::menuSprite((menuSprite *)(this + 0x124),pmVar3);
          *(undefined4 *)(this + 0x178) = *(undefined4 *)(param_3 + 0x178);
        }
        if (this + 0x17c == (menuButton *)0x0) {
LAB_000ff970:
          menuButton::menuButton(this + 0x2f8,(menuButton *)param_3);
          menuSprite::menuSprite((menuSprite *)(this + 0x3c8),pmVar1);
          menuSprite::menuSprite((menuSprite *)(this + 0x41c),pmVar3);
          *(undefined4 *)(this + 0x470) = *(undefined4 *)(param_3 + 0x178);
        }
        else {
          menuButton::menuButton(this + 0x17c,(menuButton *)param_3);
          menuSprite::menuSprite((menuSprite *)(this + 0x24c),pmVar1);
          menuSprite::menuSprite((menuSprite *)(this + 0x2a0),pmVar3);
          *(undefined4 *)(this + 0x2f4) = *(undefined4 *)(param_3 + 0x178);
          if (this != (menuButton *)0xfffffd08) goto LAB_000ff970;
        }
        if (this + 0x474 != (menuButton *)0x0) {
          menuButton::menuButton(this + 0x474,(menuButton *)param_3);
          menuSprite::menuSprite((menuSprite *)(this + 0x544),pmVar1);
          menuSprite::menuSprite((menuSprite *)(this + 0x598),pmVar3);
          *(undefined4 *)(this + 0x5ec) = *(undefined4 *)(param_3 + 0x178);
        }
        iVar4 = iVar4 + -4;
        this = this + 0x5f0;
      } while (iVar4 != 0);
    }
  }
  return;
}



/* 0x000efb0c std::vector<menuFlame,std::allocator<menuFlame>>::operator= */

/* std::vector<menuFlame, std::allocator<menuFlame>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<menuFlame, std::allocator<menuFlame> > const&) */

vector<menuFlame,std::allocator<menuFlame>> * __thiscall
std::vector<menuFlame,std::allocator<menuFlame>>::operator=
          (vector<menuFlame,std::allocator<menuFlame>> *this,vector *param_1)

{
  void *__dest;
  void *__dest_00;
  uint uVar1;
  int iVar2;
  void *__src;
  uint uVar3;
  void *__src_00;
  
  if (param_1 != (vector *)this) {
    __src_00 = *(void **)param_1;
    __dest = *(void **)this;
    uVar3 = *(int *)(param_1 + 4) - (int)__src_00 >> 4;
    if ((uint)(*(int *)(this + 8) - (int)__dest >> 4) < uVar3) {
      if (uVar3 != 0) {
        if (uVar3 < 0x10000000) {
                    /* WARNING: Subroutine does not return */
          operator_new(uVar3 * 0x10);
        }
                    /* WARNING: Subroutine does not return */
        FUN_001ed420();
      }
      if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(*(void **)this);
      }
      *(undefined4 *)this = 0;
      *(undefined4 *)(this + 8) = 0;
      *(undefined4 *)(this + 4) = 0;
    }
    else {
      __dest_00 = *(void **)(this + 4);
      uVar1 = (int)__dest_00 - (int)__dest >> 4;
      if (uVar1 < uVar3) {
        iVar2 = uVar1 * 0x10;
        __src = (void *)((int)__src_00 + iVar2);
        iVar2 = iVar2 >> 4;
        if (iVar2 == 0) {
          iVar2 = *(int *)(param_1 + 4) - (int)__src;
        }
        else {
          memmove(__dest,__src_00,iVar2 << 4);
          __dest = *(void **)this;
          __dest_00 = *(void **)(this + 4);
          __src = (void *)(*(int *)param_1 + ((int)__dest_00 - (int)__dest >> 4) * 0x10);
          iVar2 = *(int *)(param_1 + 4) - (int)__src;
        }
        if (iVar2 >> 4 == 0) {
          *(void **)(this + 4) = (void *)((int)__dest + uVar3 * 0x10);
        }
        else {
          memmove(__dest_00,__src,(iVar2 >> 4) << 4);
          *(uint *)(this + 4) = *(int *)this + uVar3 * 0x10;
        }
      }
      else if (uVar3 == 0) {
        *(void **)(this + 4) = __dest;
      }
      else {
        memmove(__dest,__src_00,uVar3 * 0x10);
        *(uint *)(this + 4) = *(int *)this + uVar3 * 0x10;
      }
    }
  }
  return this;
}



/* 0x000efc00 std::__uninitialized_fill_n<false>::__uninit_fill_n<menuLevelInfo*,unsigned_int,menuLevelInfo> */

/* void std::__uninitialized_fill_n<false>::__uninit_fill_n<menuLevelInfo*, unsigned int,
   menuLevelInfo>(menuLevelInfo*, unsigned int, menuLevelInfo const&) */

void std::__uninitialized_fill_n<false>::__uninit_fill_n<menuLevelInfo*,unsigned_int,menuLevelInfo>
               (menuLevelInfo *param_1,uint param_2,menuLevelInfo *param_3)

{
  menuLevelInfo *pmVar1;
  
  pmVar1 = param_1 + 0x10;
  if (param_2 != 0) {
    do {
      if (param_1 != (menuLevelInfo *)0x0) {
        *(undefined4 *)param_1 = *(undefined4 *)param_3;
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 8);
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_3 + 0xc);
        *(undefined4 *)pmVar1 = *(undefined4 *)(param_3 + 0x10);
        *(undefined4 *)(pmVar1 + 4) = *(undefined4 *)(param_3 + 0x14);
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_3 + 0x18);
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
        *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_3 + 0x20);
        FUN_001ef088(param_1 + 0x24,param_3 + 0x24);
        pmVar1[0x18] = param_3[0x28];
        pmVar1[0x19] = param_3[0x29];
        pmVar1[0x1a] = param_3[0x2a];
        pmVar1[0x1b] = param_3[0x2b];
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_3 + 0x2c);
        *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_3 + 0x30);
        menuText::menuText((menuText *)(param_1 + 0x34),(menuText *)(param_3 + 0x34));
      }
      param_2 = param_2 - 1;
      param_1 = param_1 + 0x84;
      pmVar1 = pmVar1 + 0x84;
    } while (param_2 != 0);
  }
  return;
}



/* 0x000efd90 std::__uninitialized_fill_n<false>::__uninit_fill_n<menuCurrencyElement*,unsigned_int,menuCurrencyElement> */

/* void std::__uninitialized_fill_n<false>::__uninit_fill_n<menuCurrencyElement*, unsigned int,
   menuCurrencyElement>(menuCurrencyElement*, unsigned int, menuCurrencyElement const&) */

void std::__uninitialized_fill_n<false>::
     __uninit_fill_n<menuCurrencyElement*,unsigned_int,menuCurrencyElement>
               (menuCurrencyElement *param_1,uint param_2,menuCurrencyElement *param_3)

{
  menuCurrencyElement *pmVar1;
  
  pmVar1 = param_1 + 0x10;
  if (param_2 != 0) {
    do {
      if (param_1 != (menuCurrencyElement *)0x0) {
        *(undefined4 *)param_1 = *(undefined4 *)param_3;
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 8);
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_3 + 0xc);
        *(undefined4 *)pmVar1 = *(undefined4 *)(param_3 + 0x10);
        *(undefined4 *)(pmVar1 + 4) = *(undefined4 *)(param_3 + 0x14);
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_3 + 0x18);
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
        *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_3 + 0x20);
        FUN_001ef088(param_1 + 0x24,param_3 + 0x24);
        pmVar1[0x18] = param_3[0x28];
        pmVar1[0x19] = param_3[0x29];
        pmVar1[0x1a] = param_3[0x2a];
        pmVar1[0x1b] = param_3[0x2b];
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_3 + 0x2c);
        *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_3 + 0x30);
        menuText::menuText((menuText *)(param_1 + 0x34),(menuText *)(param_3 + 0x34));
        menuSprite::menuSprite((menuSprite *)(param_1 + 0x84),(menuSprite *)(param_3 + 0x84));
        *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_3 + 0xd8);
      }
      param_2 = param_2 - 1;
      param_1 = param_1 + 0xdc;
      pmVar1 = pmVar1 + 0xdc;
    } while (param_2 != 0);
  }
  return;
}



/* 0x000eff50 std::__uninitialized_fill_n<false>::__uninit_fill_n<menuUnlockMap*,unsigned_int,menuUnlockMap> */

/* void std::__uninitialized_fill_n<false>::__uninit_fill_n<menuUnlockMap*, unsigned int,
   menuUnlockMap>(menuUnlockMap*, unsigned int, menuUnlockMap const&) */

void std::__uninitialized_fill_n<false>::__uninit_fill_n<menuUnlockMap*,unsigned_int,menuUnlockMap>
               (menuUnlockMap *param_1,uint param_2,menuUnlockMap *param_3)

{
  vector *pvVar1;
  vector *pvVar2;
  menuButton *this;
  int iVar3;
  
  if (param_2 != 0) {
    pvVar1 = (vector *)(param_3 + 0xd0);
    pvVar2 = (vector *)(param_3 + 0xdc);
    if (param_1 != (menuUnlockMap *)0x0) {
      menuButton::menuButton((menuButton *)param_1,(menuButton *)param_3);
      vector<menuSprite,std::allocator<menuSprite>>::vector
                ((vector<menuSprite,std::allocator<menuSprite>> *)(param_1 + 0xd0),pvVar1);
      vector<menuText,std::allocator<menuText>>::vector
                ((vector<menuText,std::allocator<menuText>> *)(param_1 + 0xdc),pvVar2);
      *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_3 + 0xe8);
      *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_3 + 0xec);
      *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_3 + 0xf0);
      *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_3 + 0xf4);
    }
    iVar3 = param_2 - 1;
    this = (menuButton *)(param_1 + 0xf8);
    if (iVar3 != 0) {
      if ((param_2 - 1 & 1) != 0) {
        if (this != (menuButton *)0x0) {
          menuButton::menuButton(this,(menuButton *)param_3);
          vector<menuSprite,std::allocator<menuSprite>>::vector
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(param_1 + 0x1c8),pvVar1);
          vector<menuText,std::allocator<menuText>>::vector
                    ((vector<menuText,std::allocator<menuText>> *)(param_1 + 0x1d4),pvVar2);
          *(undefined4 *)(param_1 + 0x1e0) = *(undefined4 *)(param_3 + 0xe8);
          *(undefined4 *)(param_1 + 0x1e4) = *(undefined4 *)(param_3 + 0xec);
          *(undefined4 *)(param_1 + 0x1e8) = *(undefined4 *)(param_3 + 0xf0);
          *(undefined4 *)(param_1 + 0x1ec) = *(undefined4 *)(param_3 + 0xf4);
        }
        iVar3 = param_2 - 2;
        this = (menuButton *)(param_1 + 0x1f0);
        if (iVar3 == 0) {
          return;
        }
      }
      do {
        if (this != (menuButton *)0x0) {
          menuButton::menuButton(this,(menuButton *)param_3);
          vector<menuSprite,std::allocator<menuSprite>>::vector
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(this + 0xd0),pvVar1);
          vector<menuText,std::allocator<menuText>>::vector
                    ((vector<menuText,std::allocator<menuText>> *)(this + 0xdc),pvVar2);
          *(undefined4 *)(this + 0xe8) = *(undefined4 *)(param_3 + 0xe8);
          *(undefined4 *)(this + 0xec) = *(undefined4 *)(param_3 + 0xec);
          *(undefined4 *)(this + 0xf0) = *(undefined4 *)(param_3 + 0xf0);
          *(undefined4 *)(this + 0xf4) = *(undefined4 *)(param_3 + 0xf4);
        }
        if (this + 0xf8 != (menuButton *)0x0) {
          menuButton::menuButton(this + 0xf8,(menuButton *)param_3);
          vector<menuSprite,std::allocator<menuSprite>>::vector
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(this + 0x1c8),pvVar1);
          vector<menuText,std::allocator<menuText>>::vector
                    ((vector<menuText,std::allocator<menuText>> *)(this + 0x1d4),pvVar2);
          *(undefined4 *)(this + 0x1e0) = *(undefined4 *)(param_3 + 0xe8);
          *(undefined4 *)(this + 0x1e4) = *(undefined4 *)(param_3 + 0xec);
          *(undefined4 *)(this + 0x1e8) = *(undefined4 *)(param_3 + 0xf0);
          *(undefined4 *)(this + 0x1ec) = *(undefined4 *)(param_3 + 0xf4);
        }
        iVar3 = iVar3 + -2;
        this = this + 0x1f0;
      } while (iVar3 != 0);
    }
  }
  return;
}



/* 0x000f01f8 std::__uninitialized_fill_n<false>::__uninit_fill_n<menuSky*,unsigned_int,menuSky> */

/* void std::__uninitialized_fill_n<false>::__uninit_fill_n<menuSky*, unsigned int,
   menuSky>(menuSky*, unsigned int, menuSky const&) */

void std::__uninitialized_fill_n<false>::__uninit_fill_n<menuSky*,unsigned_int,menuSky>
               (menuSky *param_1,uint param_2,menuSky *param_3)

{
  menuSprite *pmVar1;
  menuSprite *this;
  int iVar2;
  
  if (param_2 != 0) {
    pmVar1 = (menuSprite *)(param_3 + 0x54);
    if (param_1 != (menuSky *)0x0) {
      menuSprite::menuSprite((menuSprite *)param_1,(menuSprite *)param_3);
      menuSprite::menuSprite((menuSprite *)(param_1 + 0x54),pmVar1);
      *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_3 + 0xa8);
      *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_3 + 0xac);
      *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_3 + 0xb0);
      *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_3 + 0xb4);
      *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_3 + 0xb8);
      *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_3 + 0xbc);
    }
    iVar2 = param_2 - 1;
    this = (menuSprite *)(param_1 + 0xc0);
    if (iVar2 != 0) {
      if ((param_2 - 1 & 1) != 0) {
        if (this != (menuSprite *)0x0) {
          menuSprite::menuSprite(this,(menuSprite *)param_3);
          menuSprite::menuSprite((menuSprite *)(param_1 + 0x114),pmVar1);
          *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(param_3 + 0xa8);
          *(undefined4 *)(param_1 + 0x16c) = *(undefined4 *)(param_3 + 0xac);
          *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)(param_3 + 0xb0);
          *(undefined4 *)(param_1 + 0x174) = *(undefined4 *)(param_3 + 0xb4);
          *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(param_3 + 0xb8);
          *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_3 + 0xbc);
        }
        iVar2 = param_2 - 2;
        this = (menuSprite *)(param_1 + 0x180);
        if (iVar2 == 0) {
          return;
        }
      }
      do {
        if (this != (menuSprite *)0x0) {
          menuSprite::menuSprite(this,(menuSprite *)param_3);
          menuSprite::menuSprite(this + 0x54,pmVar1);
          *(undefined4 *)(this + 0xa8) = *(undefined4 *)(param_3 + 0xa8);
          *(undefined4 *)(this + 0xac) = *(undefined4 *)(param_3 + 0xac);
          *(undefined4 *)(this + 0xb0) = *(undefined4 *)(param_3 + 0xb0);
          *(undefined4 *)(this + 0xb4) = *(undefined4 *)(param_3 + 0xb4);
          *(undefined4 *)(this + 0xb8) = *(undefined4 *)(param_3 + 0xb8);
          *(undefined4 *)(this + 0xbc) = *(undefined4 *)(param_3 + 0xbc);
        }
        if (this + 0xc0 != (menuSprite *)0x0) {
          menuSprite::menuSprite(this + 0xc0,(menuSprite *)param_3);
          menuSprite::menuSprite(this + 0x114,pmVar1);
          *(undefined4 *)(this + 0x168) = *(undefined4 *)(param_3 + 0xa8);
          *(undefined4 *)(this + 0x16c) = *(undefined4 *)(param_3 + 0xac);
          *(undefined4 *)(this + 0x170) = *(undefined4 *)(param_3 + 0xb0);
          *(undefined4 *)(this + 0x174) = *(undefined4 *)(param_3 + 0xb4);
          *(undefined4 *)(this + 0x178) = *(undefined4 *)(param_3 + 0xb8);
          *(undefined4 *)(this + 0x17c) = *(undefined4 *)(param_3 + 0xbc);
        }
        iVar2 = iVar2 + -2;
        this = this + 0x180;
      } while (iVar2 != 0);
    }
  }
  return;
}



/* 0x000f03e8 std::__uninitialized_fill_n<false>::__uninit_fill_n<menuTutorial*,unsigned_int,menuTutorial> */

/* void std::__uninitialized_fill_n<false>::__uninit_fill_n<menuTutorial*, unsigned int,
   menuTutorial>(menuTutorial*, unsigned int, menuTutorial const&) */

void std::__uninitialized_fill_n<false>::__uninit_fill_n<menuTutorial*,unsigned_int,menuTutorial>
               (menuTutorial *param_1,uint param_2,menuTutorial *param_3)

{
  vector *pvVar1;
  menuButton *pmVar2;
  uint uVar3;
  vector<menuText,std::allocator<menuText>> *this;
  vector<menuText,std::allocator<menuText>> *this_00;
  int iVar4;
  
  if (param_2 != 0) {
    pvVar1 = (vector *)(param_3 + 0xc);
    pmVar2 = (menuButton *)(param_3 + 0x18);
    uVar3 = param_2 - 1 & 3;
    if (param_1 != (menuTutorial *)0x0) {
      vector<menuText,std::allocator<menuText>>::vector
                ((vector<menuText,std::allocator<menuText>> *)param_1,(vector *)param_3);
      vector<menuSprite,std::allocator<menuSprite>>::vector
                ((vector<menuSprite,std::allocator<menuSprite>> *)(param_1 + 0xc),pvVar1);
      menuButton::menuButton((menuButton *)(param_1 + 0x18),pmVar2);
      *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_3 + 0xe8);
    }
    iVar4 = param_2 - 1;
    this = (vector<menuText,std::allocator<menuText>> *)(param_1 + 0xec);
    if (iVar4 != 0) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (this != (vector<menuText,std::allocator<menuText>> *)0x0) {
              vector<menuText,std::allocator<menuText>>::vector(this,(vector *)param_3);
              vector<menuSprite,std::allocator<menuSprite>>::vector
                        ((vector<menuSprite,std::allocator<menuSprite>> *)(param_1 + 0xf8),pvVar1);
              menuButton::menuButton((menuButton *)(param_1 + 0x104),pmVar2);
              *(undefined4 *)(param_1 + 0x1d4) = *(undefined4 *)(param_3 + 0xe8);
            }
            iVar4 = param_2 - 2;
            this = (vector<menuText,std::allocator<menuText>> *)(param_1 + 0x1d8);
          }
          if (this != (vector<menuText,std::allocator<menuText>> *)0x0) {
            vector<menuText,std::allocator<menuText>>::vector(this,(vector *)param_3);
            vector<menuSprite,std::allocator<menuSprite>>::vector
                      ((vector<menuSprite,std::allocator<menuSprite>> *)(this + 0xc),pvVar1);
            menuButton::menuButton((menuButton *)(this + 0x18),pmVar2);
            *(undefined4 *)(this + 0xe8) = *(undefined4 *)(param_3 + 0xe8);
          }
          iVar4 = iVar4 + -1;
          this = this + 0xec;
        }
        if (this != (vector<menuText,std::allocator<menuText>> *)0x0) {
          vector<menuText,std::allocator<menuText>>::vector(this,(vector *)param_3);
          vector<menuSprite,std::allocator<menuSprite>>::vector
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(this + 0xc),pvVar1);
          menuButton::menuButton((menuButton *)(this + 0x18),pmVar2);
          *(undefined4 *)(this + 0xe8) = *(undefined4 *)(param_3 + 0xe8);
        }
        iVar4 = iVar4 + -1;
        this = this + 0xec;
        if (iVar4 == 0) {
          return;
        }
      }
      do {
        if (this != (vector<menuText,std::allocator<menuText>> *)0x0) {
          vector<menuText,std::allocator<menuText>>::vector(this,(vector *)param_3);
          vector<menuSprite,std::allocator<menuSprite>>::vector
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(this + 0xc),pvVar1);
          menuButton::menuButton((menuButton *)(this + 0x18),pmVar2);
          *(undefined4 *)(this + 0xe8) = *(undefined4 *)(param_3 + 0xe8);
        }
        if (this + 0xec == (vector<menuText,std::allocator<menuText>> *)0x0) {
          this_00 = (vector<menuText,std::allocator<menuText>> *)0xec;
LAB_00100578:
          vector<menuText,std::allocator<menuText>>::vector(this_00,(vector *)param_3);
          vector<menuSprite,std::allocator<menuSprite>>::vector
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(this_00 + 0xc),pvVar1);
          menuButton::menuButton((menuButton *)(this_00 + 0x18),pmVar2);
          *(undefined4 *)(this_00 + 0xe8) = *(undefined4 *)(param_3 + 0xe8);
        }
        else {
          vector<menuText,std::allocator<menuText>>::vector(this + 0xec,(vector *)param_3);
          vector<menuSprite,std::allocator<menuSprite>>::vector
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(this + 0xf8),pvVar1);
          menuButton::menuButton((menuButton *)(this + 0x104),pmVar2);
          this_00 = this + 0x1d8;
          *(undefined4 *)(this + 0x1d4) = *(undefined4 *)(param_3 + 0xe8);
          if (this_00 != (vector<menuText,std::allocator<menuText>> *)0x0) goto LAB_00100578;
        }
        if (this + 0x2c4 != (vector<menuText,std::allocator<menuText>> *)0x0) {
          vector<menuText,std::allocator<menuText>>::vector(this + 0x2c4,(vector *)param_3);
          vector<menuSprite,std::allocator<menuSprite>>::vector
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(this + 0x2d0),pvVar1);
          menuButton::menuButton((menuButton *)(this + 0x2dc),pmVar2);
          *(undefined4 *)(this + 0x3ac) = *(undefined4 *)(param_3 + 0xe8);
        }
        iVar4 = iVar4 + -4;
        this = this + 0x3b0;
      } while (iVar4 != 0);
    }
  }
  return;
}



/* 0x000f06f4 std::__uninitialized_copy<false>::__uninit_copy<menuResizableBox*,menuResizableBox*> */

/* menuResizableBox* std::__uninitialized_copy<false>::__uninit_copy<menuResizableBox*,
   menuResizableBox*>(menuResizableBox*, menuResizableBox*, menuResizableBox*) */

menuResizableBox *
std::__uninitialized_copy<false>::__uninit_copy<menuResizableBox*,menuResizableBox*>
          (menuResizableBox *param_1,menuResizableBox *param_2,menuResizableBox *param_3)

{
  menuResizableBox *this;
  menuResizableBox *pmVar1;
  uint uVar2;
  
  this = param_3;
  if (param_1 != param_2) {
    uVar2 = ((uint)(param_2 + (-0x50 - (int)param_1)) >> 4) * 0xccccccd & 7;
    if (param_3 != (menuResizableBox *)0x0) {
      menuResizableBox::menuResizableBox(param_3,param_1);
    }
    pmVar1 = param_1 + 0x50;
    this = param_3 + 0x50;
    if (param_2 != pmVar1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    if (this != (menuResizableBox *)0x0) {
                      menuResizableBox::menuResizableBox(this,pmVar1);
                    }
                    pmVar1 = param_1 + 0xa0;
                    this = param_3 + 0xa0;
                  }
                  if (this != (menuResizableBox *)0x0) {
                    menuResizableBox::menuResizableBox(this,pmVar1);
                  }
                  pmVar1 = pmVar1 + 0x50;
                  this = this + 0x50;
                }
                if (this != (menuResizableBox *)0x0) {
                  menuResizableBox::menuResizableBox(this,pmVar1);
                }
                pmVar1 = pmVar1 + 0x50;
                this = this + 0x50;
              }
              if (this != (menuResizableBox *)0x0) {
                menuResizableBox::menuResizableBox(this,pmVar1);
              }
              pmVar1 = pmVar1 + 0x50;
              this = this + 0x50;
            }
            if (this != (menuResizableBox *)0x0) {
              menuResizableBox::menuResizableBox(this,pmVar1);
            }
            pmVar1 = pmVar1 + 0x50;
            this = this + 0x50;
          }
          if (this != (menuResizableBox *)0x0) {
            menuResizableBox::menuResizableBox(this,pmVar1);
          }
          pmVar1 = pmVar1 + 0x50;
          this = this + 0x50;
        }
        if (this != (menuResizableBox *)0x0) {
          menuResizableBox::menuResizableBox(this,pmVar1);
        }
        pmVar1 = pmVar1 + 0x50;
        this = this + 0x50;
        if (param_2 == pmVar1) {
          return this;
        }
      }
      do {
        if (this != (menuResizableBox *)0x0) {
          menuResizableBox::menuResizableBox(this,pmVar1);
        }
        if (this + 0x50 != (menuResizableBox *)0x0) {
          menuResizableBox::menuResizableBox(this + 0x50,pmVar1 + 0x50);
        }
        if (this + 0xa0 != (menuResizableBox *)0x0) {
          menuResizableBox::menuResizableBox(this + 0xa0,pmVar1 + 0xa0);
        }
        if (this + 0xf0 != (menuResizableBox *)0x0) {
          menuResizableBox::menuResizableBox(this + 0xf0,pmVar1 + 0xf0);
        }
        if (this + 0x140 != (menuResizableBox *)0x0) {
          menuResizableBox::menuResizableBox(this + 0x140,pmVar1 + 0x140);
        }
        if (this + 400 != (menuResizableBox *)0x0) {
          menuResizableBox::menuResizableBox(this + 400,pmVar1 + 400);
        }
        if (this + 0x1e0 != (menuResizableBox *)0x0) {
          menuResizableBox::menuResizableBox(this + 0x1e0,pmVar1 + 0x1e0);
        }
        if (this + 0x230 != (menuResizableBox *)0x0) {
          menuResizableBox::menuResizableBox(this + 0x230,pmVar1 + 0x230);
        }
        pmVar1 = pmVar1 + 0x280;
        this = this + 0x280;
      } while (param_2 != pmVar1);
    }
  }
  return this;
}



/* 0x000f093c std::vector<menuResizableBox,std::allocator<menuResizableBox>>::_M_fill_insert */

/* std::vector<menuResizableBox, std::allocator<menuResizableBox>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuResizableBox*, std::vector<menuResizableBox,
   std::allocator<menuResizableBox> > >, unsigned int, menuResizableBox const&) */

void __thiscall
std::vector<menuResizableBox,std::allocator<menuResizableBox>>::_M_fill_insert
          (vector<menuResizableBox,std::allocator<menuResizableBox>> *this,menuResizableBox *param_2
          ,uint param_3,menuResizableBox *param_4)

{
  int iVar1;
  uint uVar2;
  menuResizableBox *pmVar3;
  menuResizableBox *pmVar4;
  uint uVar5;
  menuResizableBox *this_00;
  void *pvVar6;
  int iVar7;
  int iVar8;
  menuResizableBox amStack_78 [8];
  undefined1 auStack_70 [76];
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 4) * -0x33333333) < param_3) {
    iVar7 = *(int *)this;
    iVar1 = *(int *)(this + 4) - iVar7 >> 4;
    uVar2 = iVar1 * -0x33333333;
    if (iVar1 * 0x33333333 + 0x3333333U < param_3) {
      uVar2 = FUN_001011ba();
    }
    if (uVar2 < param_3) {
      uVar5 = param_3 + uVar2;
    }
    else {
      uVar5 = uVar2 * 2;
    }
    if ((uVar5 < uVar2) || (0x3333333 < uVar5)) {
      uVar5 = 0xfffffff0;
    }
    else {
      if (uVar5 == 0) {
        pmVar4 = (menuResizableBox *)(((int)param_2 - iVar7 >> 4) * 0x10);
        uVar2 = param_3 - 1 & 7;
        if (pmVar4 != (menuResizableBox *)0x0) {
          menuResizableBox::menuResizableBox(pmVar4,param_4);
        }
        iVar1 = param_3 - 1;
        pmVar3 = pmVar4 + 0x50;
        if (iVar1 != 0) {
          if (uVar2 != 0) {
            if (uVar2 != 1) {
              if (uVar2 != 2) {
                if (uVar2 != 3) {
                  if (uVar2 != 4) {
                    if (uVar2 != 5) {
                      if (uVar2 != 6) {
                        if (pmVar3 != (menuResizableBox *)0x0) {
                          menuResizableBox::menuResizableBox(pmVar3,param_4);
                        }
                        iVar1 = param_3 - 2;
                        pmVar3 = pmVar4 + 0xa0;
                      }
                      if (pmVar3 != (menuResizableBox *)0x0) {
                        menuResizableBox::menuResizableBox(pmVar3,param_4);
                      }
                      iVar1 = iVar1 + -1;
                      pmVar3 = pmVar3 + 0x50;
                    }
                    if (pmVar3 != (menuResizableBox *)0x0) {
                      menuResizableBox::menuResizableBox(pmVar3,param_4);
                    }
                    iVar1 = iVar1 + -1;
                    pmVar3 = pmVar3 + 0x50;
                  }
                  if (pmVar3 != (menuResizableBox *)0x0) {
                    menuResizableBox::menuResizableBox(pmVar3,param_4);
                  }
                  iVar1 = iVar1 + -1;
                  pmVar3 = pmVar3 + 0x50;
                }
                if (pmVar3 != (menuResizableBox *)0x0) {
                  menuResizableBox::menuResizableBox(pmVar3,param_4);
                }
                iVar1 = iVar1 + -1;
                pmVar3 = pmVar3 + 0x50;
              }
              if (pmVar3 != (menuResizableBox *)0x0) {
                menuResizableBox::menuResizableBox(pmVar3,param_4);
              }
              iVar1 = iVar1 + -1;
              pmVar3 = pmVar3 + 0x50;
            }
            if (pmVar3 != (menuResizableBox *)0x0) {
              menuResizableBox::menuResizableBox(pmVar3,param_4);
            }
            iVar1 = iVar1 + -1;
            pmVar3 = pmVar3 + 0x50;
            if (iVar1 == 0) goto LAB_00100b2e;
          }
          do {
            if (pmVar3 != (menuResizableBox *)0x0) {
              menuResizableBox::menuResizableBox(pmVar3,param_4);
            }
            if (pmVar3 + 0x50 == (menuResizableBox *)0x0) {
              pmVar4 = (menuResizableBox *)&DAT_00000050;
LAB_00100ac4:
              menuResizableBox::menuResizableBox(pmVar4,param_4);
            }
            else {
              menuResizableBox::menuResizableBox(pmVar3 + 0x50,param_4);
              pmVar4 = pmVar3 + 0xa0;
              if (pmVar4 != (menuResizableBox *)0x0) goto LAB_00100ac4;
            }
            if (pmVar3 + 0xf0 != (menuResizableBox *)0x0) {
              menuResizableBox::menuResizableBox(pmVar3 + 0xf0,param_4);
            }
            if (pmVar3 + 0x140 != (menuResizableBox *)0x0) {
              menuResizableBox::menuResizableBox(pmVar3 + 0x140,param_4);
            }
            if (pmVar3 + 400 != (menuResizableBox *)0x0) {
              menuResizableBox::menuResizableBox(pmVar3 + 400,param_4);
            }
            if (pmVar3 + 0x1e0 != (menuResizableBox *)0x0) {
              menuResizableBox::menuResizableBox(pmVar3 + 0x1e0,param_4);
            }
            if (pmVar3 + 0x230 != (menuResizableBox *)0x0) {
              menuResizableBox::menuResizableBox(pmVar3 + 0x230,param_4);
            }
            iVar1 = iVar1 + -8;
            pmVar3 = pmVar3 + 0x280;
          } while (iVar1 != 0);
        }
LAB_00100b2e:
        pmVar4 = __uninitialized_copy<false>::__uninit_copy<menuResizableBox*,menuResizableBox*>
                           (*(menuResizableBox **)this,param_2,(menuResizableBox *)0x0);
        pmVar4 = __uninitialized_copy<false>::__uninit_copy<menuResizableBox*,menuResizableBox*>
                           (param_2,*(menuResizableBox **)(this + 4),pmVar4 + param_3 * 0x50);
        pvVar6 = *(void **)this;
        if (pvVar6 != *(void **)(this + 4)) {
                    /* WARNING: Subroutine does not return */
          FUN_001ee4d4(*(int *)((int)pvVar6 + 0x40) + -0xc,amStack_78,(int)pvVar6 + 4,
                       ((int)*(void **)(this + 4) + (-0x50 - (int)pvVar6)) * 0x8000000);
        }
        if (pvVar6 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(pvVar6);
        }
        *(undefined4 *)this = 0;
        *(menuResizableBox **)(this + 4) = pmVar4;
        *(undefined4 *)(this + 8) = 0;
        return;
      }
      uVar5 = uVar5 * 0x50;
    }
                    /* WARNING: Subroutine does not return */
    operator_new(uVar5);
  }
  menuResizableBox::menuResizableBox(amStack_78,param_4);
  pmVar4 = *(menuResizableBox **)(this + 4);
  iVar1 = (int)pmVar4 - (int)param_2 >> 4;
  if (param_3 < (uint)(iVar1 * -0x33333333)) {
    pmVar3 = pmVar4 + param_3 * -0x50;
    __uninitialized_copy<false>::__uninit_copy<menuResizableBox*,menuResizableBox*>
              (pmVar3,pmVar4,pmVar4);
    *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x50;
    if (0 < ((int)pmVar3 - (int)param_2 >> 4) * -0x33333333) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(pmVar4 + -0x50,pmVar3 + -0x50,pmVar3 + -0x34);
    }
    if (param_3 * 0x50 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(param_2,amStack_78,auStack_70);
    }
    goto LAB_00100eec;
  }
  iVar7 = param_3 + iVar1 * 0x33333333;
  if (iVar7 == 0) {
    pmVar3 = pmVar4;
  }
  else {
    uVar2 = iVar7 - 1U & 7;
    if (pmVar4 != (menuResizableBox *)0x0) {
      menuResizableBox::menuResizableBox(pmVar4,amStack_78);
    }
    iVar8 = iVar7 + -1;
    pmVar3 = pmVar4 + 0x50;
    if (iVar8 != 0) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    if (pmVar3 != (menuResizableBox *)0x0) {
                      menuResizableBox::menuResizableBox(pmVar3,amStack_78);
                    }
                    iVar8 = iVar7 + -2;
                    pmVar3 = pmVar4 + 0xa0;
                  }
                  if (pmVar3 != (menuResizableBox *)0x0) {
                    menuResizableBox::menuResizableBox(pmVar3,amStack_78);
                  }
                  iVar8 = iVar8 + -1;
                  pmVar3 = pmVar3 + 0x50;
                }
                if (pmVar3 != (menuResizableBox *)0x0) {
                  menuResizableBox::menuResizableBox(pmVar3,amStack_78);
                }
                iVar8 = iVar8 + -1;
                pmVar3 = pmVar3 + 0x50;
              }
              if (pmVar3 != (menuResizableBox *)0x0) {
                menuResizableBox::menuResizableBox(pmVar3,amStack_78);
              }
              iVar8 = iVar8 + -1;
              pmVar3 = pmVar3 + 0x50;
            }
            if (pmVar3 != (menuResizableBox *)0x0) {
              menuResizableBox::menuResizableBox(pmVar3,amStack_78);
            }
            iVar8 = iVar8 + -1;
            pmVar3 = pmVar3 + 0x50;
          }
          if (pmVar3 != (menuResizableBox *)0x0) {
            menuResizableBox::menuResizableBox(pmVar3,amStack_78);
          }
          iVar8 = iVar8 + -1;
          pmVar3 = pmVar3 + 0x50;
        }
        if (pmVar3 != (menuResizableBox *)0x0) {
          menuResizableBox::menuResizableBox(pmVar3,amStack_78);
        }
        iVar8 = iVar8 + -1;
        pmVar3 = pmVar3 + 0x50;
        if (iVar8 == 0) goto LAB_00100e26;
      }
      do {
        if (pmVar3 != (menuResizableBox *)0x0) {
          menuResizableBox::menuResizableBox(pmVar3,amStack_78);
        }
        if (pmVar3 + 0x50 == (menuResizableBox *)0x0) {
          this_00 = (menuResizableBox *)&DAT_00000050;
LAB_00100dbc:
          menuResizableBox::menuResizableBox(this_00,amStack_78);
        }
        else {
          menuResizableBox::menuResizableBox(pmVar3 + 0x50,amStack_78);
          this_00 = pmVar3 + 0xa0;
          if (this_00 != (menuResizableBox *)0x0) goto LAB_00100dbc;
        }
        if (pmVar3 + 0xf0 != (menuResizableBox *)0x0) {
          menuResizableBox::menuResizableBox(pmVar3 + 0xf0,amStack_78);
        }
        if (pmVar3 + 0x140 != (menuResizableBox *)0x0) {
          menuResizableBox::menuResizableBox(pmVar3 + 0x140,amStack_78);
        }
        if (pmVar3 + 400 != (menuResizableBox *)0x0) {
          menuResizableBox::menuResizableBox(pmVar3 + 400,amStack_78);
        }
        if (pmVar3 + 0x1e0 != (menuResizableBox *)0x0) {
          menuResizableBox::menuResizableBox(pmVar3 + 0x1e0,amStack_78);
        }
        if (pmVar3 + 0x230 != (menuResizableBox *)0x0) {
          menuResizableBox::menuResizableBox(pmVar3 + 0x230,amStack_78);
        }
        iVar8 = iVar8 + -8;
        pmVar3 = pmVar3 + 0x280;
      } while (iVar8 != 0);
    }
LAB_00100e26:
    pmVar3 = *(menuResizableBox **)(this + 4);
  }
  *(menuResizableBox **)(this + 4) = pmVar3 + iVar7 * 0x50;
  __uninitialized_copy<false>::__uninit_copy<menuResizableBox*,menuResizableBox*>
            (param_2,pmVar4,pmVar3 + iVar7 * 0x50);
  *(int *)(this + 4) = *(int *)(this + 4) + iVar1 * 0x10;
  if (pmVar4 != param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef0c4(param_2,amStack_78);
  }
LAB_00100eec:
  menuResizableBox::~menuResizableBox(amStack_78);
  return;
}



/* 0x000f11e8 std::__uninitialized_copy<false>::__uninit_copy<menuButton*,menuButton*> */

/* menuButton* std::__uninitialized_copy<false>::__uninit_copy<menuButton*,
   menuButton*>(menuButton*, menuButton*, menuButton*) */

menuButton *
std::__uninitialized_copy<false>::__uninit_copy<menuButton*,menuButton*>
          (menuButton *param_1,menuButton *param_2,menuButton *param_3)

{
  menuButton *this;
  menuButton *pmVar1;
  uint uVar2;
  
  this = param_3;
  if (param_1 != param_2) {
    uVar2 = ((uint)(param_2 + (-0xd0 - (int)param_1)) >> 4) * 0x13ac5 & 7;
    if (param_3 != (menuButton *)0x0) {
      menuButton::menuButton(param_3,param_1);
    }
    pmVar1 = param_1 + 0xd0;
    this = param_3 + 0xd0;
    if (param_2 != pmVar1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    if (this != (menuButton *)0x0) {
                      menuButton::menuButton(this,pmVar1);
                    }
                    pmVar1 = param_1 + 0x1a0;
                    this = param_3 + 0x1a0;
                  }
                  if (this != (menuButton *)0x0) {
                    menuButton::menuButton(this,pmVar1);
                  }
                  pmVar1 = pmVar1 + 0xd0;
                  this = this + 0xd0;
                }
                if (this != (menuButton *)0x0) {
                  menuButton::menuButton(this,pmVar1);
                }
                pmVar1 = pmVar1 + 0xd0;
                this = this + 0xd0;
              }
              if (this != (menuButton *)0x0) {
                menuButton::menuButton(this,pmVar1);
              }
              pmVar1 = pmVar1 + 0xd0;
              this = this + 0xd0;
            }
            if (this != (menuButton *)0x0) {
              menuButton::menuButton(this,pmVar1);
            }
            pmVar1 = pmVar1 + 0xd0;
            this = this + 0xd0;
          }
          if (this != (menuButton *)0x0) {
            menuButton::menuButton(this,pmVar1);
          }
          pmVar1 = pmVar1 + 0xd0;
          this = this + 0xd0;
        }
        if (this != (menuButton *)0x0) {
          menuButton::menuButton(this,pmVar1);
        }
        pmVar1 = pmVar1 + 0xd0;
        this = this + 0xd0;
        if (param_2 == pmVar1) {
          return this;
        }
      }
      do {
        if (this != (menuButton *)0x0) {
          menuButton::menuButton(this,pmVar1);
        }
        if (this + 0xd0 != (menuButton *)0x0) {
          menuButton::menuButton(this + 0xd0,pmVar1 + 0xd0);
        }
        if (this + 0x1a0 != (menuButton *)0x0) {
          menuButton::menuButton(this + 0x1a0,pmVar1 + 0x1a0);
        }
        if (this + 0x270 != (menuButton *)0x0) {
          menuButton::menuButton(this + 0x270,pmVar1 + 0x270);
        }
        if (this + 0x340 != (menuButton *)0x0) {
          menuButton::menuButton(this + 0x340,pmVar1 + 0x340);
        }
        if (this + 0x410 != (menuButton *)0x0) {
          menuButton::menuButton(this + 0x410,pmVar1 + 0x410);
        }
        if (this + 0x4e0 != (menuButton *)0x0) {
          menuButton::menuButton(this + 0x4e0,pmVar1 + 0x4e0);
        }
        if (this + 0x5b0 != (menuButton *)0x0) {
          menuButton::menuButton(this + 0x5b0,pmVar1 + 0x5b0);
        }
        pmVar1 = pmVar1 + 0x680;
        this = this + 0x680;
      } while (param_2 != pmVar1);
    }
  }
  return this;
}



/* 0x000f144c std::__uninitialized_copy<false>::__uninit_copy<menuSprite*,menuSprite*> */

/* menuSprite* std::__uninitialized_copy<false>::__uninit_copy<menuSprite*,
   menuSprite*>(menuSprite*, menuSprite*, menuSprite*) */

menuSprite *
std::__uninitialized_copy<false>::__uninit_copy<menuSprite*,menuSprite*>
          (menuSprite *param_1,menuSprite *param_2,menuSprite *param_3)

{
  menuSprite *this;
  menuSprite *pmVar1;
  uint uVar2;
  
  this = param_3;
  if (param_1 != param_2) {
    uVar2 = ((uint)(param_2 + (-0x54 - (int)param_1)) >> 2) * 0x3cf3cf3d & 7;
    if (param_3 != (menuSprite *)0x0) {
      menuSprite::menuSprite(param_3,param_1);
    }
    pmVar1 = param_1 + 0x54;
    this = param_3 + 0x54;
    if (param_2 != pmVar1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    if (this != (menuSprite *)0x0) {
                      menuSprite::menuSprite(this,pmVar1);
                    }
                    pmVar1 = param_1 + 0xa8;
                    this = param_3 + 0xa8;
                  }
                  if (this != (menuSprite *)0x0) {
                    menuSprite::menuSprite(this,pmVar1);
                  }
                  pmVar1 = pmVar1 + 0x54;
                  this = this + 0x54;
                }
                if (this != (menuSprite *)0x0) {
                  menuSprite::menuSprite(this,pmVar1);
                }
                pmVar1 = pmVar1 + 0x54;
                this = this + 0x54;
              }
              if (this != (menuSprite *)0x0) {
                menuSprite::menuSprite(this,pmVar1);
              }
              pmVar1 = pmVar1 + 0x54;
              this = this + 0x54;
            }
            if (this != (menuSprite *)0x0) {
              menuSprite::menuSprite(this,pmVar1);
            }
            pmVar1 = pmVar1 + 0x54;
            this = this + 0x54;
          }
          if (this != (menuSprite *)0x0) {
            menuSprite::menuSprite(this,pmVar1);
          }
          pmVar1 = pmVar1 + 0x54;
          this = this + 0x54;
        }
        if (this != (menuSprite *)0x0) {
          menuSprite::menuSprite(this,pmVar1);
        }
        pmVar1 = pmVar1 + 0x54;
        this = this + 0x54;
        if (param_2 == pmVar1) {
          return this;
        }
      }
      do {
        if (this != (menuSprite *)0x0) {
          menuSprite::menuSprite(this,pmVar1);
        }
        if (this + 0x54 != (menuSprite *)0x0) {
          menuSprite::menuSprite(this + 0x54,pmVar1 + 0x54);
        }
        if (this + 0xa8 != (menuSprite *)0x0) {
          menuSprite::menuSprite(this + 0xa8,pmVar1 + 0xa8);
        }
        if (this + 0xfc != (menuSprite *)0x0) {
          menuSprite::menuSprite(this + 0xfc,pmVar1 + 0xfc);
        }
        if (this + 0x150 != (menuSprite *)0x0) {
          menuSprite::menuSprite(this + 0x150,pmVar1 + 0x150);
        }
        if (this + 0x1a4 != (menuSprite *)0x0) {
          menuSprite::menuSprite(this + 0x1a4,pmVar1 + 0x1a4);
        }
        if (this + 0x1f8 != (menuSprite *)0x0) {
          menuSprite::menuSprite(this + 0x1f8,pmVar1 + 0x1f8);
        }
        if (this + 0x24c != (menuSprite *)0x0) {
          menuSprite::menuSprite(this + 0x24c,pmVar1 + 0x24c);
        }
        pmVar1 = pmVar1 + 0x2a0;
        this = this + 0x2a0;
      } while (param_2 != pmVar1);
    }
  }
  return this;
}



/* 0x000f1694 std::vector<menuSprite,std::allocator<menuSprite>>::_M_fill_insert */

/* std::vector<menuSprite, std::allocator<menuSprite>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuSprite*, std::vector<menuSprite,
   std::allocator<menuSprite> > >, unsigned int, menuSprite const&) */

void __thiscall
std::vector<menuSprite,std::allocator<menuSprite>>::_M_fill_insert
          (vector<menuSprite,std::allocator<menuSprite>> *this,menuSprite *param_2,uint param_3,
          menuSprite *param_4)

{
  menuSprite *pmVar1;
  int iVar2;
  menuSprite *pmVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  menuSprite *this_00;
  void *pvVar7;
  int iVar8;
  menuSprite amStack_80 [4];
  undefined1 auStack_7c [64];
  undefined1 auStack_3c [24];
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * 0x3cf3cf3d) < param_3) {
    iVar2 = *(int *)this;
    iVar4 = *(int *)(this + 4) - iVar2 >> 2;
    uVar5 = iVar4 * 0x3cf3cf3d;
    if (iVar4 * -0x3cf3cf3d + 0x30c30c3U < param_3) {
      FUN_00101f46();
    }
    if (uVar5 < param_3) {
      uVar6 = param_3 + uVar5;
    }
    else {
      uVar6 = iVar4 * 0x79e79e7a;
    }
    if ((uVar6 < uVar5) || (0x30c30c3 < uVar6)) {
      uVar6 = 0xfffffffc;
    }
    else {
      if (uVar6 == 0) {
        pmVar1 = (menuSprite *)(((int)param_2 - iVar2 >> 2) * 4);
        uVar5 = param_3 - 1 & 7;
        if (pmVar1 != (menuSprite *)0x0) {
          menuSprite::menuSprite(pmVar1,param_4);
        }
        iVar4 = param_3 - 1;
        pmVar3 = pmVar1 + 0x54;
        if (iVar4 != 0) {
          if (uVar5 != 0) {
            if (uVar5 != 1) {
              if (uVar5 != 2) {
                if (uVar5 != 3) {
                  if (uVar5 != 4) {
                    if (uVar5 != 5) {
                      if (uVar5 != 6) {
                        if (pmVar3 != (menuSprite *)0x0) {
                          menuSprite::menuSprite(pmVar3,param_4);
                        }
                        iVar4 = param_3 - 2;
                        pmVar3 = pmVar1 + 0xa8;
                      }
                      if (pmVar3 != (menuSprite *)0x0) {
                        menuSprite::menuSprite(pmVar3,param_4);
                      }
                      iVar4 = iVar4 + -1;
                      pmVar3 = pmVar3 + 0x54;
                    }
                    if (pmVar3 != (menuSprite *)0x0) {
                      menuSprite::menuSprite(pmVar3,param_4);
                    }
                    iVar4 = iVar4 + -1;
                    pmVar3 = pmVar3 + 0x54;
                  }
                  if (pmVar3 != (menuSprite *)0x0) {
                    menuSprite::menuSprite(pmVar3,param_4);
                  }
                  iVar4 = iVar4 + -1;
                  pmVar3 = pmVar3 + 0x54;
                }
                if (pmVar3 != (menuSprite *)0x0) {
                  menuSprite::menuSprite(pmVar3,param_4);
                }
                iVar4 = iVar4 + -1;
                pmVar3 = pmVar3 + 0x54;
              }
              if (pmVar3 != (menuSprite *)0x0) {
                menuSprite::menuSprite(pmVar3,param_4);
              }
              iVar4 = iVar4 + -1;
              pmVar3 = pmVar3 + 0x54;
            }
            if (pmVar3 != (menuSprite *)0x0) {
              menuSprite::menuSprite(pmVar3,param_4);
            }
            iVar4 = iVar4 + -1;
            pmVar3 = pmVar3 + 0x54;
            if (iVar4 == 0) goto LAB_00101854;
          }
          do {
            if (pmVar3 != (menuSprite *)0x0) {
              menuSprite::menuSprite(pmVar3,param_4);
            }
            if (pmVar3 + 0x54 == (menuSprite *)0x0) {
              pmVar1 = (menuSprite *)&DAT_00000054;
LAB_001017ea:
              menuSprite::menuSprite(pmVar1,param_4);
            }
            else {
              menuSprite::menuSprite(pmVar3 + 0x54,param_4);
              pmVar1 = pmVar3 + 0xa8;
              if (pmVar1 != (menuSprite *)0x0) goto LAB_001017ea;
            }
            if (pmVar3 + 0xfc != (menuSprite *)0x0) {
              menuSprite::menuSprite(pmVar3 + 0xfc,param_4);
            }
            if (pmVar3 + 0x150 != (menuSprite *)0x0) {
              menuSprite::menuSprite(pmVar3 + 0x150,param_4);
            }
            if (pmVar3 + 0x1a4 != (menuSprite *)0x0) {
              menuSprite::menuSprite(pmVar3 + 0x1a4,param_4);
            }
            if (pmVar3 + 0x1f8 != (menuSprite *)0x0) {
              menuSprite::menuSprite(pmVar3 + 0x1f8,param_4);
            }
            if (pmVar3 + 0x24c != (menuSprite *)0x0) {
              menuSprite::menuSprite(pmVar3 + 0x24c,param_4);
            }
            iVar4 = iVar4 + -8;
            pmVar3 = pmVar3 + 0x2a0;
          } while (iVar4 != 0);
        }
LAB_00101854:
        pmVar1 = __uninitialized_copy<false>::__uninit_copy<menuSprite*,menuSprite*>
                           (*(menuSprite **)this,param_2,(menuSprite *)0x0);
        pmVar1 = __uninitialized_copy<false>::__uninit_copy<menuSprite*,menuSprite*>
                           (param_2,*(menuSprite **)(this + 4),pmVar1 + param_3 * 0x54);
        pvVar7 = *(void **)this;
        if (pvVar7 != *(void **)(this + 4)) {
                    /* WARNING: Subroutine does not return */
          FUN_001ee4d4(*(int *)((int)pvVar7 + 0x44) + -0xc,amStack_80,
                       ((int)*(void **)(this + 4) + (-0x54 - (int)pvVar7) & 0xfU) >> 2,
                       (int)pvVar7 + 4);
        }
        if (pvVar7 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(pvVar7);
        }
        *(undefined4 *)this = 0;
        *(menuSprite **)(this + 4) = pmVar1;
        *(undefined4 *)(this + 8) = 0;
        return;
      }
      uVar6 = uVar6 * 0x54;
    }
                    /* WARNING: Subroutine does not return */
    operator_new(uVar6);
  }
  menuSprite::menuSprite(amStack_80,param_4);
  pmVar1 = *(menuSprite **)(this + 4);
  iVar4 = (int)pmVar1 - (int)param_2 >> 2;
  if (param_3 < (uint)(iVar4 * 0x3cf3cf3d)) {
    pmVar3 = pmVar1 + param_3 * -0x54;
    __uninitialized_copy<false>::__uninit_copy<menuSprite*,menuSprite*>(pmVar3,pmVar1,pmVar1);
    iVar4 = *(int *)(this + 4) + param_3 * 0x54;
    *(int *)(this + 4) = iVar4;
    if (0 < ((int)pmVar3 - (int)param_2 >> 2) * 0x3cf3cf3d) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(pmVar1 + -0x54,pmVar3 + -0x54);
    }
    if (param_3 * 0x54 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(param_2,amStack_80,iVar4,auStack_7c);
    }
    goto LAB_00101c92;
  }
  iVar2 = param_3 + iVar4 * -0x3cf3cf3d;
  if (iVar2 == 0) {
    pmVar3 = pmVar1;
  }
  else {
    uVar5 = iVar2 - 1U & 7;
    if (pmVar1 != (menuSprite *)0x0) {
      menuSprite::menuSprite(pmVar1,amStack_80);
    }
    iVar8 = iVar2 + -1;
    pmVar3 = pmVar1 + 0x54;
    if (iVar8 != 0) {
      if (uVar5 != 0) {
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            if (uVar5 != 3) {
              if (uVar5 != 4) {
                if (uVar5 != 5) {
                  if (uVar5 != 6) {
                    if (pmVar3 != (menuSprite *)0x0) {
                      menuSprite::menuSprite(pmVar3,amStack_80);
                    }
                    iVar8 = iVar2 + -2;
                    pmVar3 = pmVar1 + 0xa8;
                  }
                  if (pmVar3 != (menuSprite *)0x0) {
                    menuSprite::menuSprite(pmVar3,amStack_80);
                  }
                  iVar8 = iVar8 + -1;
                  pmVar3 = pmVar3 + 0x54;
                }
                if (pmVar3 != (menuSprite *)0x0) {
                  menuSprite::menuSprite(pmVar3,amStack_80);
                }
                iVar8 = iVar8 + -1;
                pmVar3 = pmVar3 + 0x54;
              }
              if (pmVar3 != (menuSprite *)0x0) {
                menuSprite::menuSprite(pmVar3,amStack_80);
              }
              iVar8 = iVar8 + -1;
              pmVar3 = pmVar3 + 0x54;
            }
            if (pmVar3 != (menuSprite *)0x0) {
              menuSprite::menuSprite(pmVar3,amStack_80);
            }
            iVar8 = iVar8 + -1;
            pmVar3 = pmVar3 + 0x54;
          }
          if (pmVar3 != (menuSprite *)0x0) {
            menuSprite::menuSprite(pmVar3,amStack_80);
          }
          iVar8 = iVar8 + -1;
          pmVar3 = pmVar3 + 0x54;
        }
        if (pmVar3 != (menuSprite *)0x0) {
          menuSprite::menuSprite(pmVar3,amStack_80);
        }
        iVar8 = iVar8 + -1;
        pmVar3 = pmVar3 + 0x54;
        if (iVar8 == 0) goto LAB_00101bd2;
      }
      do {
        if (pmVar3 != (menuSprite *)0x0) {
          menuSprite::menuSprite(pmVar3,amStack_80);
        }
        if (pmVar3 + 0x54 == (menuSprite *)0x0) {
          this_00 = (menuSprite *)&DAT_00000054;
LAB_00101b68:
          menuSprite::menuSprite(this_00,amStack_80);
        }
        else {
          menuSprite::menuSprite(pmVar3 + 0x54,amStack_80);
          this_00 = pmVar3 + 0xa8;
          if (this_00 != (menuSprite *)0x0) goto LAB_00101b68;
        }
        if (pmVar3 + 0xfc != (menuSprite *)0x0) {
          menuSprite::menuSprite(pmVar3 + 0xfc,amStack_80);
        }
        if (pmVar3 + 0x150 != (menuSprite *)0x0) {
          menuSprite::menuSprite(pmVar3 + 0x150,amStack_80);
        }
        if (pmVar3 + 0x1a4 != (menuSprite *)0x0) {
          menuSprite::menuSprite(pmVar3 + 0x1a4,amStack_80);
        }
        if (pmVar3 + 0x1f8 != (menuSprite *)0x0) {
          menuSprite::menuSprite(pmVar3 + 0x1f8,amStack_80);
        }
        if (pmVar3 + 0x24c != (menuSprite *)0x0) {
          menuSprite::menuSprite(pmVar3 + 0x24c,amStack_80);
        }
        iVar8 = iVar8 + -8;
        pmVar3 = pmVar3 + 0x2a0;
      } while (iVar8 != 0);
    }
LAB_00101bd2:
    pmVar3 = *(menuSprite **)(this + 4);
  }
  *(menuSprite **)(this + 4) = pmVar3 + iVar2 * 0x54;
  __uninitialized_copy<false>::__uninit_copy<menuSprite*,menuSprite*>
            (param_2,pmVar1,pmVar3 + iVar2 * 0x54);
  *(int *)(this + 4) = *(int *)(this + 4) + iVar4 * 4;
  if (pmVar1 != param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef0c4(param_2,amStack_80,auStack_3c);
  }
LAB_00101c92:
  menuSprite::~menuSprite(amStack_80);
  return;
}



/* 0x000f1f78 std::vector<menuSprite,std::allocator<menuSprite>>::resize */

/* std::vector<menuSprite, std::allocator<menuSprite> >::resize(unsigned int, menuSprite) */

void __thiscall
std::vector<menuSprite,std::allocator<menuSprite>>::resize
          (vector<menuSprite,std::allocator<menuSprite>> *this,uint param_1,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_2c [8];
  
  iVar1 = *(int *)(this + 4);
  iVar2 = iVar1 - *(int *)this >> 2;
  uVar3 = iVar2 * 0x3cf3cf3d;
  if (uVar3 < param_1) {
    _M_fill_insert(this,iVar1,param_1 + iVar2 * -0x3cf3cf3d,param_3);
  }
  else if (param_1 < uVar3) {
    iVar2 = *(int *)this + param_1 * 0x54;
    if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(*(int *)(iVar2 + 0x44) + -0xc,auStack_2c,*(int *)(iVar2 + 0x44),
                   (iVar1 - iVar2) - 0x54U >> 2);
    }
    *(int *)(this + 4) = iVar2;
  }
  return;
}



/* 0x000f216c std::vector<menuSprite,std::allocator<menuSprite>>::operator= */

/* WARNING: Removing unreachable block (ram,0x0010260a) */
/* std::vector<menuSprite, std::allocator<menuSprite>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<menuSprite, std::allocator<menuSprite> > const&) */

vector<menuSprite,std::allocator<menuSprite>> * __thiscall
std::vector<menuSprite,std::allocator<menuSprite>>::operator=
          (vector<menuSprite,std::allocator<menuSprite>> *this,vector *param_1)

{
  int iVar1;
  int iVar2;
  menuSprite *pmVar3;
  menuSprite *pmVar4;
  uint uVar5;
  menuSprite *pmVar6;
  void *pvVar7;
  menuSprite *pmVar8;
  undefined1 auStack_2c [8];
  
  if (param_1 == (vector *)this) {
    return this;
  }
  pmVar3 = *(menuSprite **)param_1;
  pmVar8 = *(menuSprite **)this;
  pmVar4 = *(menuSprite **)(param_1 + 4);
  iVar1 = (int)pmVar4 - (int)pmVar3 >> 2;
  uVar5 = iVar1 * 0x3cf3cf3d;
  if (uVar5 <= (uint)((*(int *)(this + 8) - (int)pmVar8 >> 2) * 0x3cf3cf3d)) {
    pmVar6 = *(menuSprite **)(this + 4);
    iVar2 = (int)pmVar6 - (int)pmVar8 >> 2;
    if (uVar5 <= (uint)(iVar2 * 0x3cf3cf3d)) {
      if (0 < (int)uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(pmVar8,pmVar3);
      }
      if (pmVar8 != pmVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_001ee4d4(*(int *)(pmVar8 + 0x44) + -0xc,auStack_2c,
                     ((uint)(pmVar6 + (-0x54 - (int)pmVar8)) & 0xf) >> 2);
      }
      *(int *)(this + 4) = *(int *)this + iVar1 * 4;
      return this;
    }
    iVar2 = iVar2 * 4;
    if (0 < (iVar2 >> 2) * 0x3cf3cf3d) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(pmVar8,pmVar3);
    }
    __uninitialized_copy<false>::__uninit_copy<menuSprite*,menuSprite*>
              (pmVar3 + iVar2,pmVar4,pmVar6);
    iVar1 = *(int *)this + iVar1 * 4;
    goto LAB_001025ce;
  }
  if (uVar5 != 0) {
    if (uVar5 < 0x30c30c4) {
                    /* WARNING: Subroutine does not return */
      operator_new(iVar1 * 4);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  if (pmVar3 != pmVar4) {
    uVar5 = ((uint)(pmVar4 + (-0x54 - (int)pmVar3)) >> 2) * 0x3cf3cf3d & 7;
    pmVar6 = pmVar3 + 0x54;
    pmVar8 = (menuSprite *)&DAT_00000054;
    if (pmVar4 != pmVar6) {
      if (uVar5 != 0) {
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            if (uVar5 != 3) {
              if (uVar5 != 4) {
                if (uVar5 != 5) {
                  if (uVar5 != 6) {
                    menuSprite::menuSprite((menuSprite *)&DAT_00000054,pmVar6);
                    pmVar6 = pmVar3 + 0xa8;
                    pmVar8 = (menuSprite *)&DAT_000000a8;
                  }
                  if (pmVar8 != (menuSprite *)0x0) {
                    menuSprite::menuSprite(pmVar8,pmVar6);
                  }
                  pmVar6 = pmVar6 + 0x54;
                  pmVar8 = pmVar8 + 0x54;
                }
                if (pmVar8 != (menuSprite *)0x0) {
                  menuSprite::menuSprite(pmVar8,pmVar6);
                }
                pmVar6 = pmVar6 + 0x54;
                pmVar8 = pmVar8 + 0x54;
              }
              if (pmVar8 != (menuSprite *)0x0) {
                menuSprite::menuSprite(pmVar8,pmVar6);
              }
              pmVar6 = pmVar6 + 0x54;
              pmVar8 = pmVar8 + 0x54;
            }
            if (pmVar8 != (menuSprite *)0x0) {
              menuSprite::menuSprite(pmVar8,pmVar6);
            }
            pmVar6 = pmVar6 + 0x54;
            pmVar8 = pmVar8 + 0x54;
          }
          if (pmVar8 != (menuSprite *)0x0) {
            menuSprite::menuSprite(pmVar8,pmVar6);
          }
          pmVar6 = pmVar6 + 0x54;
          pmVar8 = pmVar8 + 0x54;
        }
        if (pmVar8 != (menuSprite *)0x0) {
          menuSprite::menuSprite(pmVar8,pmVar6);
        }
        pmVar6 = pmVar6 + 0x54;
        pmVar8 = pmVar8 + 0x54;
        if (pmVar4 == pmVar6) goto LAB_00102744;
      }
      do {
        if (pmVar8 != (menuSprite *)0x0) {
          menuSprite::menuSprite(pmVar8,pmVar6);
        }
        if (pmVar8 + 0x54 != (menuSprite *)0x0) {
          menuSprite::menuSprite(pmVar8 + 0x54,pmVar6 + 0x54);
        }
        if (pmVar8 + 0xa8 != (menuSprite *)0x0) {
          menuSprite::menuSprite(pmVar8 + 0xa8,pmVar6 + 0xa8);
        }
        if (pmVar8 + 0xfc != (menuSprite *)0x0) {
          menuSprite::menuSprite(pmVar8 + 0xfc,pmVar6 + 0xfc);
        }
        if (pmVar8 + 0x150 != (menuSprite *)0x0) {
          menuSprite::menuSprite(pmVar8 + 0x150,pmVar6 + 0x150);
        }
        if (pmVar8 + 0x1a4 != (menuSprite *)0x0) {
          menuSprite::menuSprite(pmVar8 + 0x1a4,pmVar6 + 0x1a4);
        }
        if (pmVar8 + 0x1f8 != (menuSprite *)0x0) {
          menuSprite::menuSprite(pmVar8 + 0x1f8,pmVar6 + 0x1f8);
        }
        if (pmVar8 + 0x24c != (menuSprite *)0x0) {
          menuSprite::menuSprite(pmVar8 + 0x24c,pmVar6 + 0x24c);
        }
        pmVar6 = pmVar6 + 0x2a0;
        pmVar8 = pmVar8 + 0x2a0;
      } while (pmVar4 != pmVar6);
    }
  }
LAB_00102744:
  pvVar7 = *(void **)this;
  if (pvVar7 != *(void **)(this + 4)) {
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)((int)pvVar7 + 0x44) + -0xc,auStack_2c,(int *)((int)pvVar7 + 0x44),
                 (int)*(void **)(this + 4) + (-0x54 - (int)pvVar7));
  }
  if (pvVar7 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar7);
  }
  iVar1 = iVar1 * 4;
  *(undefined4 *)this = 0;
  *(int *)(this + 8) = iVar1;
LAB_001025ce:
  *(int *)(this + 4) = iVar1;
  return this;
}



/* 0x000f2978 std::__uninitialized_copy<false>::__uninit_copy<menuTimer*,menuTimer*> */

/* menuTimer* std::__uninitialized_copy<false>::__uninit_copy<menuTimer*, menuTimer*>(menuTimer*,
   menuTimer*, menuTimer*) */

menuTimer *
std::__uninitialized_copy<false>::__uninit_copy<menuTimer*,menuTimer*>
          (menuTimer *param_1,menuTimer *param_2,menuTimer *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x38) {
    if (param_3 != (menuTimer *)0x0) {
      *(undefined4 *)param_3 = *(undefined4 *)param_1;
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_1 + 0x20);
      FUN_001ef088(param_3 + 0x24,param_1 + 0x24);
      param_3[0x28] = param_1[0x28];
      param_3[0x29] = param_1[0x29];
      param_3[0x2a] = param_1[0x2a];
      param_3[0x2b] = param_1[0x2b];
      *(undefined4 *)(param_3 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_3 + 0x34) = *(undefined4 *)(param_1 + 0x34);
    }
    param_3 = param_3 + 0x38;
  }
  return param_3;
}



/* 0x000f2b88 std::vector<menuTimer,std::allocator<menuTimer>>::_M_fill_insert */

/* std::vector<menuTimer, std::allocator<menuTimer>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuTimer*, std::vector<menuTimer,
   std::allocator<menuTimer> > >, unsigned int, menuTimer const&) */

void __thiscall
std::vector<menuTimer,std::allocator<menuTimer>>::_M_fill_insert
          (vector<menuTimer,std::allocator<menuTimer>> *this,menuTimer *param_2,uint param_3,
          menuTimer *param_4)

{
  uint uVar1;
  menuTimer *pmVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  menuTimer *pmVar6;
  undefined1 auStack_64 [4];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  menuTimer mStack_38;
  menuTimer mStack_37;
  menuTimer mStack_36;
  menuTimer mStack_35;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 3) * -0x49249249)) {
    local_60 = *(undefined4 *)param_4;
    local_58 = *(undefined4 *)(param_4 + 8);
    local_5c = *(undefined4 *)(param_4 + 4);
    local_54 = *(undefined4 *)(param_4 + 0xc);
    local_50 = *(undefined4 *)(param_4 + 0x10);
    local_48 = *(undefined4 *)(param_4 + 0x18);
    local_4c = *(undefined4 *)(param_4 + 0x14);
    local_44 = *(undefined4 *)(param_4 + 0x1c);
    local_40 = *(undefined4 *)(param_4 + 0x20);
    FUN_001ef088(&local_3c,param_4 + 0x24);
    mStack_38 = param_4[0x28];
    mStack_37 = param_4[0x29];
    mStack_36 = param_4[0x2a];
    mStack_35 = param_4[0x2b];
    local_34 = *(undefined4 *)(param_4 + 0x2c);
    local_30 = *(undefined4 *)(param_4 + 0x30);
    local_2c = *(undefined4 *)(param_4 + 0x34);
    pmVar6 = *(menuTimer **)(this + 4);
    iVar4 = (int)pmVar6 - (int)param_2 >> 3;
    if (param_3 < (uint)(iVar4 * -0x49249249)) {
      pmVar2 = pmVar6 + param_3 * -0x38;
      __uninitialized_copy<false>::__uninit_copy<menuTimer*,menuTimer*>(pmVar2,pmVar6,pmVar6);
      *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x38;
      iVar4 = (int)pmVar2 - (int)param_2 >> 3;
      if (iVar4 * 0x49249249 != 0 && -1 < iVar4 * -0x49249249) {
        *(undefined4 *)(pmVar6 + -0x38) = *(undefined4 *)(pmVar2 + -0x38);
        *(undefined4 *)(pmVar6 + -0x34) = *(undefined4 *)(pmVar2 + -0x34);
        *(undefined4 *)(pmVar6 + -0x30) = *(undefined4 *)(pmVar2 + -0x30);
        *(undefined4 *)(pmVar6 + -0x2c) = *(undefined4 *)(pmVar2 + -0x2c);
        *(undefined4 *)(pmVar6 + -0x28) = *(undefined4 *)(pmVar2 + -0x28);
        *(undefined4 *)(pmVar6 + -0x24) = *(undefined4 *)(pmVar2 + -0x24);
        *(undefined4 *)(pmVar6 + -0x20) = *(undefined4 *)(pmVar2 + -0x20);
        *(undefined4 *)(pmVar6 + -0x1c) = *(undefined4 *)(pmVar2 + -0x1c);
        *(undefined4 *)(pmVar6 + -0x18) = *(undefined4 *)(pmVar2 + -0x18);
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(pmVar6 + -0x14,pmVar2 + -0x14);
      }
      if (param_3 * 0x38 != 0) {
        *(undefined4 *)param_2 = local_60;
        *(undefined4 *)(param_2 + 4) = local_5c;
        *(undefined4 *)(param_2 + 8) = local_58;
        *(undefined4 *)(param_2 + 0xc) = local_54;
        *(undefined4 *)(param_2 + 0x10) = local_50;
        *(undefined4 *)(param_2 + 0x14) = local_4c;
        *(undefined4 *)(param_2 + 0x20) = local_40;
        *(undefined4 *)(param_2 + 0x18) = local_48;
        *(undefined4 *)(param_2 + 0x1c) = local_44;
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2 + 0x24,&local_3c);
      }
    }
    else {
      param_3 = param_3 + iVar4 * 0x49249249;
      __uninitialized_fill_n<false>::__uninit_fill_n<menuTimer*,unsigned_int,menuTimer>
                (pmVar6,param_3,(menuTimer *)&local_60);
      pmVar2 = (menuTimer *)(*(int *)(this + 4) + param_3 * 0x38);
      *(menuTimer **)(this + 4) = pmVar2;
      __uninitialized_copy<false>::__uninit_copy<menuTimer*,menuTimer*>(param_2,pmVar6,pmVar2);
      *(int *)(this + 4) = *(int *)(this + 4) + iVar4 * 8;
      if (pmVar6 != param_2) {
        *(undefined4 *)param_2 = local_60;
        *(undefined4 *)(param_2 + 4) = local_5c;
        *(undefined4 *)(param_2 + 8) = local_58;
        *(undefined4 *)(param_2 + 0xc) = local_54;
        *(undefined4 *)(param_2 + 0x10) = local_50;
        *(undefined4 *)(param_2 + 0x14) = local_4c;
        *(undefined4 *)(param_2 + 0x1c) = local_44;
        *(undefined4 *)(param_2 + 0x18) = local_48;
        *(undefined4 *)(param_2 + 0x20) = local_40;
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2 + 0x24,&local_3c);
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(local_3c + -0xc,auStack_64);
  }
  iVar4 = *(int *)(this + 4) - *(int *)this >> 3;
  uVar1 = iVar4 * -0x49249249;
  if (iVar4 * 0x49249249 + 0x4924924U < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ed5c4("vector::_M_fill_insert");
  }
  if (uVar1 < param_3) {
    uVar3 = param_3 + uVar1;
  }
  else {
    uVar3 = iVar4 * 0x6db6db6e;
  }
  if ((uVar3 < uVar1) || (0x4924924 < uVar3)) {
    uVar3 = 0xffffffe0;
  }
  else {
    if (uVar3 == 0) {
      __uninitialized_fill_n<false>::__uninit_fill_n<menuTimer*,unsigned_int,menuTimer>
                ((menuTimer *)(((int)param_2 - *(int *)this >> 3) * 8),param_3,param_4);
      pmVar6 = __uninitialized_copy<false>::__uninit_copy<menuTimer*,menuTimer*>
                         (*(menuTimer **)this,param_2,(menuTimer *)0x0);
      pmVar6 = __uninitialized_copy<false>::__uninit_copy<menuTimer*,menuTimer*>
                         (param_2,*(menuTimer **)(this + 4),pmVar6 + param_3 * 0x38);
      pvVar5 = *(void **)this;
      if (pvVar5 != *(void **)(this + 4)) {
                    /* WARNING: Subroutine does not return */
        FUN_001ee4d4(*(int *)((int)pvVar5 + 0x24) + -0xc,&local_60,(int *)((int)pvVar5 + 0x24),
                     0x16db6db7);
      }
      if (pvVar5 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar5);
      }
      *(undefined4 *)this = 0;
      *(menuTimer **)(this + 4) = pmVar6;
      *(undefined4 *)(this + 8) = 0;
      return;
    }
    uVar3 = uVar3 * 0x38;
  }
                    /* WARNING: Subroutine does not return */
  operator_new(uVar3);
}



/* 0x000f3108 std::__uninitialized_copy<false>::__uninit_copy<menuAESprite*,menuAESprite*> */

/* menuAESprite* std::__uninitialized_copy<false>::__uninit_copy<menuAESprite*,
   menuAESprite*>(menuAESprite*, menuAESprite*, menuAESprite*) */

menuAESprite *
std::__uninitialized_copy<false>::__uninit_copy<menuAESprite*,menuAESprite*>
          (menuAESprite *param_1,menuAESprite *param_2,menuAESprite *param_3)

{
  menuAESprite *pmVar1;
  int iVar2;
  int iVar3;
  menuAESprite *pmVar4;
  menuAESprite *pmVar5;
  menuAESprite *pmVar6;
  menuAESprite *pmVar7;
  menuAESprite *pmVar8;
  
  pmVar5 = param_3;
  if (param_1 != param_2) {
    pmVar4 = param_1 + 4;
    pmVar1 = param_3 + 4;
    pmVar6 = param_1;
    pmVar7 = pmVar4;
    pmVar8 = pmVar1;
    do {
      if (pmVar5 != (menuAESprite *)0x0) {
        FUN_001ef088(pmVar5,pmVar6);
        iVar2 = (int)pmVar7 - (int)param_1;
        iVar3 = (int)pmVar8 - (int)param_3;
        *(undefined4 *)(pmVar1 + iVar3 + -4) = *(undefined4 *)(pmVar4 + iVar2 + -4);
        *(undefined4 *)(pmVar1 + iVar3) = *(undefined4 *)(pmVar4 + iVar2);
        *(undefined4 *)(pmVar1 + iVar3 + 4) = *(undefined4 *)(pmVar4 + iVar2 + 4);
        *(undefined4 *)(pmVar1 + iVar3 + 8) = *(undefined4 *)(pmVar4 + iVar2 + 8);
        *(undefined4 *)(pmVar1 + iVar3 + 0xc) = *(undefined4 *)(pmVar4 + iVar2 + 0xc);
        *(undefined4 *)(pmVar1 + iVar3 + 0x10) = *(undefined4 *)(pmVar4 + iVar2 + 0x10);
        *(undefined4 *)(pmVar1 + iVar3 + 0x14) = *(undefined4 *)(pmVar4 + iVar2 + 0x14);
        *(undefined4 *)(pmVar1 + iVar3 + 0x18) = *(undefined4 *)(pmVar4 + iVar2 + 0x18);
        *(undefined4 *)(pmVar1 + iVar3 + 0x1c) = *(undefined4 *)(pmVar4 + iVar2 + 0x1c);
        FUN_001ef088(pmVar5 + 0x28,pmVar6 + 0x28);
        pmVar1[iVar3 + 0x24] = pmVar4[iVar2 + 0x24];
        pmVar1[iVar3 + 0x25] = pmVar4[iVar2 + 0x25];
        pmVar1[iVar3 + 0x26] = pmVar4[iVar2 + 0x26];
        pmVar1[iVar3 + 0x27] = pmVar4[iVar2 + 0x27];
        *(undefined4 *)(pmVar1 + iVar3 + 0x28) = *(undefined4 *)(pmVar4 + iVar2 + 0x28);
        *(undefined4 *)(pmVar1 + iVar3 + 0x2c) = *(undefined4 *)(pmVar4 + iVar2 + 0x2c);
      }
      pmVar6 = pmVar6 + 0x38;
      pmVar5 = pmVar5 + 0x38;
      pmVar7 = pmVar7 + 0x38;
      pmVar8 = pmVar8 + 0x38;
    } while (param_2 != pmVar6);
  }
  return pmVar5;
}



/* 0x000f32d0 std::vector<menuAESprite,std::allocator<menuAESprite>>::_M_fill_insert */

/* std::vector<menuAESprite, std::allocator<menuAESprite>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuAESprite*, std::vector<menuAESprite,
   std::allocator<menuAESprite> > >, unsigned int, menuAESprite const&) */

void __thiscall
std::vector<menuAESprite,std::allocator<menuAESprite>>::_M_fill_insert
          (vector<menuAESprite,std::allocator<menuAESprite>> *this,menuAESprite *param_2,
          uint param_3,menuAESprite *param_4)

{
  uint uVar1;
  menuAESprite *pmVar2;
  menuAESprite *pmVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  undefined1 auStack_64 [4];
  menuAESprite amStack_60 [4];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 3) * -0x49249249)) {
    FUN_001ef088(amStack_60,param_4);
    local_5c = *(undefined4 *)(param_4 + 4);
    local_58 = *(undefined4 *)(param_4 + 8);
    local_50 = *(undefined4 *)(param_4 + 0x10);
    local_54 = *(undefined4 *)(param_4 + 0xc);
    local_4c = *(undefined4 *)(param_4 + 0x14);
    local_48 = *(undefined4 *)(param_4 + 0x18);
    local_40 = *(undefined4 *)(param_4 + 0x20);
    local_44 = *(undefined4 *)(param_4 + 0x1c);
    local_3c = *(undefined4 *)(param_4 + 0x24);
    FUN_001ef088(&local_38,param_4 + 0x28);
    local_34 = *(undefined4 *)(param_4 + 0x2c);
    pmVar2 = *(menuAESprite **)(this + 4);
    local_30 = *(undefined4 *)(param_4 + 0x30);
    local_2c = *(undefined4 *)(param_4 + 0x34);
    iVar5 = (int)pmVar2 - (int)param_2 >> 3;
    if (param_3 < (uint)(iVar5 * -0x49249249)) {
      pmVar3 = pmVar2 + param_3 * -0x38;
      __uninitialized_copy<false>::__uninit_copy<menuAESprite*,menuAESprite*>(pmVar3,pmVar2,pmVar2);
      *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x38;
      iVar5 = (int)pmVar3 - (int)param_2 >> 3;
      if (0 < iVar5 * -0x49249249) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(pmVar2 + -0x38,pmVar3 + -0x38);
      }
      if (param_3 * 0x38 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2,amStack_60,iVar5 * 0x9249249,0x2c);
      }
    }
    else {
      param_3 = param_3 + iVar5 * 0x49249249;
      __uninitialized_fill_n<false>::__uninit_fill_n<menuAESprite*,unsigned_int,menuAESprite>
                (pmVar2,param_3,amStack_60);
      pmVar3 = (menuAESprite *)(*(int *)(this + 4) + param_3 * 0x38);
      *(menuAESprite **)(this + 4) = pmVar3;
      __uninitialized_copy<false>::__uninit_copy<menuAESprite*,menuAESprite*>(param_2,pmVar2,pmVar3)
      ;
      *(int *)(this + 4) = *(int *)(this + 4) + iVar5 * 8;
      if (pmVar2 != param_2) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2,amStack_60,0x2d);
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(local_38 + -0xc,auStack_64);
  }
  iVar5 = *(int *)(this + 4) - *(int *)this >> 3;
  uVar1 = iVar5 * -0x49249249;
  if (iVar5 * 0x49249249 + 0x4924924U < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ed5c4("vector::_M_fill_insert");
  }
  if (uVar1 < param_3) {
    uVar4 = param_3 + uVar1;
  }
  else {
    uVar4 = iVar5 * 0x6db6db6e;
  }
  if ((uVar4 < uVar1) || (0x4924924 < uVar4)) {
    uVar4 = 0xffffffe0;
  }
  else {
    if (uVar4 == 0) {
      __uninitialized_fill_n<false>::__uninit_fill_n<menuAESprite*,unsigned_int,menuAESprite>
                ((menuAESprite *)(((int)param_2 - *(int *)this >> 3) * 8),param_3,param_4);
      pmVar2 = __uninitialized_copy<false>::__uninit_copy<menuAESprite*,menuAESprite*>
                         (*(menuAESprite **)this,param_2,(menuAESprite *)0x0);
      pmVar2 = __uninitialized_copy<false>::__uninit_copy<menuAESprite*,menuAESprite*>
                         (param_2,*(menuAESprite **)(this + 4),pmVar2 + param_3 * 0x38);
      pvVar6 = *(void **)this;
      if (pvVar6 != *(void **)(this + 4)) {
                    /* WARNING: Subroutine does not return */
        FUN_001ee4d4(*(int *)((int)pvVar6 + 0x28) + -0xc,amStack_60,(int *)((int)pvVar6 + 0x28),
                     0x16db6db7);
      }
      if (pvVar6 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar6);
      }
      *(undefined4 *)this = 0;
      *(menuAESprite **)(this + 4) = pmVar2;
      *(undefined4 *)(this + 8) = 0;
      return;
    }
    uVar4 = uVar4 * 0x38;
  }
                    /* WARNING: Subroutine does not return */
  operator_new(uVar4);
}



/* 0x000f3878 std::__uninitialized_copy<false>::__uninit_copy<menuZoomPic*,menuZoomPic*> */

/* menuZoomPic* std::__uninitialized_copy<false>::__uninit_copy<menuZoomPic*,
   menuZoomPic*>(menuZoomPic*, menuZoomPic*, menuZoomPic*) */

menuZoomPic *
std::__uninitialized_copy<false>::__uninit_copy<menuZoomPic*,menuZoomPic*>
          (menuZoomPic *param_1,menuZoomPic *param_2,menuZoomPic *param_3)

{
  menuSprite *this;
  menuSprite *pmVar1;
  
  this = (menuSprite *)param_3;
  if (param_1 != param_2) {
    if (param_3 != (menuZoomPic *)0x0) {
      menuSprite::menuSprite((menuSprite *)param_3,(menuSprite *)param_1);
      menuSprite::menuSprite((menuSprite *)(param_3 + 0x54),(menuSprite *)(param_1 + 0x54));
      *(undefined4 *)(param_3 + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
      *(undefined4 *)(param_3 + 0xac) = *(undefined4 *)(param_1 + 0xac);
      *(undefined4 *)(param_3 + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
      *(undefined4 *)(param_3 + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
    }
    pmVar1 = (menuSprite *)(param_1 + 0xb8);
    this = (menuSprite *)(param_3 + 0xb8);
    if (param_2 != (menuZoomPic *)pmVar1) {
      if (((uint)(param_2 + (-0xb8 - (int)param_1)) & 0xf) >> 3 != 0) {
        if (this != (menuSprite *)0x0) {
          menuSprite::menuSprite(this,pmVar1);
          menuSprite::menuSprite((menuSprite *)(param_3 + 0x10c),(menuSprite *)(param_1 + 0x10c));
          *(undefined4 *)(param_3 + 0x160) = *(undefined4 *)(param_1 + 0x160);
          *(undefined4 *)(param_3 + 0x164) = *(undefined4 *)(param_1 + 0x164);
          *(undefined4 *)(param_3 + 0x168) = *(undefined4 *)(param_1 + 0x168);
          *(undefined4 *)(param_3 + 0x16c) = *(undefined4 *)(param_1 + 0x16c);
        }
        pmVar1 = (menuSprite *)(param_1 + 0x170);
        this = (menuSprite *)(param_3 + 0x170);
        if (param_2 == (menuZoomPic *)pmVar1) {
          return (menuZoomPic *)this;
        }
      }
      do {
        if (this != (menuSprite *)0x0) {
          menuSprite::menuSprite(this,pmVar1);
          menuSprite::menuSprite(this + 0x54,pmVar1 + 0x54);
          *(undefined4 *)(this + 0xa8) = *(undefined4 *)(pmVar1 + 0xa8);
          *(undefined4 *)(this + 0xac) = *(undefined4 *)(pmVar1 + 0xac);
          *(undefined4 *)(this + 0xb0) = *(undefined4 *)(pmVar1 + 0xb0);
          *(undefined4 *)(this + 0xb4) = *(undefined4 *)(pmVar1 + 0xb4);
        }
        if (this + 0xb8 != (menuSprite *)0x0) {
          menuSprite::menuSprite(this + 0xb8,pmVar1 + 0xb8);
          menuSprite::menuSprite(this + 0x10c,pmVar1 + 0x10c);
          *(undefined4 *)(this + 0x160) = *(undefined4 *)(pmVar1 + 0x160);
          *(undefined4 *)(this + 0x164) = *(undefined4 *)(pmVar1 + 0x164);
          *(undefined4 *)(this + 0x168) = *(undefined4 *)(pmVar1 + 0x168);
          *(undefined4 *)(this + 0x16c) = *(undefined4 *)(pmVar1 + 0x16c);
        }
        pmVar1 = pmVar1 + 0x170;
        this = this + 0x170;
      } while (param_2 != (menuZoomPic *)pmVar1);
    }
  }
  return (menuZoomPic *)this;
}



/* 0x000f3a04 std::vector<menuZoomPic,std::allocator<menuZoomPic>>::_M_fill_insert */

/* std::vector<menuZoomPic, std::allocator<menuZoomPic>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuZoomPic*, std::vector<menuZoomPic,
   std::allocator<menuZoomPic> > >, unsigned int, menuZoomPic const&) */

void __thiscall
std::vector<menuZoomPic,std::allocator<menuZoomPic>>::_M_fill_insert
          (vector<menuZoomPic,std::allocator<menuZoomPic>> *this,menuZoomPic *param_2,uint param_3,
          menuSprite *param_4)

{
  uint uVar1;
  menuZoomPic *pmVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  menuZoomPic *pmVar6;
  void *pvVar7;
  menuSprite amStack_e0 [4];
  undefined1 auStack_dc [80];
  menuSprite amStack_8c [84];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_3 != 0) {
    if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 3) * -0x1642c859) < param_3) {
      iVar5 = *(int *)(this + 4) - *(int *)this >> 3;
      uVar1 = iVar5 * -0x1642c859;
      if (iVar5 * 0x1642c859 + 0x1642c85U < param_3) {
                    /* WARNING: Subroutine does not return */
        FUN_001ed5c4("vector::_M_fill_insert");
      }
      if (uVar1 < param_3) {
        uVar4 = param_3 + uVar1;
      }
      else {
        uVar4 = iVar5 * -0x2c8590b2;
      }
      if ((uVar4 < uVar1) || (0x1642c85 < uVar4)) {
        uVar4 = 0xffffff98;
      }
      else {
        if (uVar4 == 0) {
          __uninitialized_fill_n<false>::__uninit_fill_n<menuZoomPic*,unsigned_int,menuZoomPic>
                    ((menuZoomPic *)(((int)param_2 - *(int *)this >> 3) * 8),param_3,
                     (menuZoomPic *)param_4);
          pmVar2 = __uninitialized_copy<false>::__uninit_copy<menuZoomPic*,menuZoomPic*>
                             (*(menuZoomPic **)this,param_2,(menuZoomPic *)0x0);
          pmVar2 = __uninitialized_copy<false>::__uninit_copy<menuZoomPic*,menuZoomPic*>
                             (param_2,*(menuZoomPic **)(this + 4),pmVar2 + param_3 * 0xb8);
          pvVar7 = *(void **)this;
          if (pvVar7 != *(void **)(this + 4)) {
                    /* WARNING: Subroutine does not return */
            FUN_001ee4d4(*(int *)((int)pvVar7 + 0x98) + -0xc,amStack_e0,(int *)((int)pvVar7 + 0x98),
                         pvVar7);
          }
          if (pvVar7 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            operator_delete(pvVar7);
          }
          *(undefined4 *)this = 0;
          *(menuZoomPic **)(this + 4) = pmVar2;
          *(undefined4 *)(this + 8) = 0;
          return;
        }
        uVar4 = uVar4 * 0xb8;
      }
                    /* WARNING: Subroutine does not return */
      operator_new(uVar4);
    }
    menuSprite::menuSprite(amStack_e0,param_4);
    menuSprite::menuSprite(amStack_8c,param_4 + 0x54);
    uStack_38 = *(undefined4 *)(param_4 + 0xa8);
    uStack_34 = *(undefined4 *)(param_4 + 0xac);
    uStack_30 = *(undefined4 *)(param_4 + 0xb0);
    pmVar2 = *(menuZoomPic **)(this + 4);
    uStack_2c = *(undefined4 *)(param_4 + 0xb4);
    iVar5 = (int)pmVar2 - (int)param_2 >> 3;
    if (param_3 < (uint)(iVar5 * -0x1642c859)) {
      pmVar6 = pmVar2 + param_3 * -0xb8;
      __uninitialized_copy<false>::__uninit_copy<menuZoomPic*,menuZoomPic*>(pmVar6,pmVar2,pmVar2);
      *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0xb8;
      if (0 < ((int)pmVar6 - (int)param_2 >> 3) * -0x1642c859) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(pmVar2 + -0xb8,pmVar6 + -0xb8);
      }
      if (param_3 * 0xb8 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2,amStack_e0,auStack_dc,param_2 + 0x20);
      }
    }
    else {
      param_3 = param_3 + iVar5 * 0x1642c859;
      __uninitialized_fill_n<false>::__uninit_fill_n<menuZoomPic*,unsigned_int,menuZoomPic>
                (pmVar2,param_3,(menuZoomPic *)amStack_e0);
      pmVar6 = (menuZoomPic *)(*(int *)(this + 4) + param_3 * 0xb8);
      *(menuZoomPic **)(this + 4) = pmVar6;
      __uninitialized_copy<false>::__uninit_copy<menuZoomPic*,menuZoomPic*>(param_2,pmVar2,pmVar6);
      iVar3 = *(int *)(this + 4);
      *(int *)(this + 4) = iVar3 + iVar5 * 8;
      if (pmVar2 != param_2) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2,amStack_e0,iVar3,param_2 + 0x74);
      }
    }
    menuSprite::~menuSprite(amStack_8c);
    menuSprite::~menuSprite(amStack_e0);
  }
  return;
}



/* 0x000f4428 std::__uninitialized_copy<false>::__uninit_copy<menuLevelSelectorButton*,menuLevelSelectorButton*> */

/* menuLevelSelectorButton*
   std::__uninitialized_copy<false>::__uninit_copy<menuLevelSelectorButton*,
   menuLevelSelectorButton*>(menuLevelSelectorButton*, menuLevelSelectorButton*,
   menuLevelSelectorButton*) */

menuLevelSelectorButton *
std::__uninitialized_copy<false>::__uninit_copy<menuLevelSelectorButton*,menuLevelSelectorButton*>
          (menuLevelSelectorButton *param_1,menuLevelSelectorButton *param_2,
          menuLevelSelectorButton *param_3)

{
  menuLevelSelectorButton *this;
  menuButton *pmVar1;
  uint uVar2;
  
  this = param_3;
  if (param_1 != param_2) {
    uVar2 = ((uint)(param_2 + (-0xd4 - (int)param_1)) >> 2) * 0xc13521d & 7;
    if (param_3 != (menuLevelSelectorButton *)0x0) {
      menuButton::menuButton((menuButton *)param_3,(menuButton *)param_1);
      *(undefined4 *)(param_3 + 0xd0) = *(undefined4 *)(param_1 + 0xd0);
    }
    pmVar1 = (menuButton *)(param_1 + 0xd4);
    this = param_3 + 0xd4;
    if (param_2 != (menuLevelSelectorButton *)pmVar1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    if (this != (menuLevelSelectorButton *)0x0) {
                      menuButton::menuButton((menuButton *)this,pmVar1);
                      *(undefined4 *)(param_3 + 0x1a4) = *(undefined4 *)(param_1 + 0x1a4);
                    }
                    pmVar1 = (menuButton *)(param_1 + 0x1a8);
                    this = param_3 + 0x1a8;
                  }
                  if (this != (menuLevelSelectorButton *)0x0) {
                    menuButton::menuButton((menuButton *)this,pmVar1);
                    *(undefined4 *)(this + 0xd0) = *(undefined4 *)(pmVar1 + 0xd0);
                  }
                  pmVar1 = pmVar1 + 0xd4;
                  this = this + 0xd4;
                }
                if (this != (menuLevelSelectorButton *)0x0) {
                  menuButton::menuButton((menuButton *)this,pmVar1);
                  *(undefined4 *)(this + 0xd0) = *(undefined4 *)(pmVar1 + 0xd0);
                }
                pmVar1 = pmVar1 + 0xd4;
                this = this + 0xd4;
              }
              if (this != (menuLevelSelectorButton *)0x0) {
                menuButton::menuButton((menuButton *)this,pmVar1);
                *(undefined4 *)(this + 0xd0) = *(undefined4 *)(pmVar1 + 0xd0);
              }
              pmVar1 = pmVar1 + 0xd4;
              this = this + 0xd4;
            }
            if (this != (menuLevelSelectorButton *)0x0) {
              menuButton::menuButton((menuButton *)this,pmVar1);
              *(undefined4 *)(this + 0xd0) = *(undefined4 *)(pmVar1 + 0xd0);
            }
            pmVar1 = pmVar1 + 0xd4;
            this = this + 0xd4;
          }
          if (this != (menuLevelSelectorButton *)0x0) {
            menuButton::menuButton((menuButton *)this,pmVar1);
            *(undefined4 *)(this + 0xd0) = *(undefined4 *)(pmVar1 + 0xd0);
          }
          pmVar1 = pmVar1 + 0xd4;
          this = this + 0xd4;
        }
        if (this != (menuLevelSelectorButton *)0x0) {
          menuButton::menuButton((menuButton *)this,pmVar1);
          *(undefined4 *)(this + 0xd0) = *(undefined4 *)(pmVar1 + 0xd0);
        }
        pmVar1 = pmVar1 + 0xd4;
        this = this + 0xd4;
        if (param_2 == (menuLevelSelectorButton *)pmVar1) {
          return this;
        }
      }
      do {
        if (this != (menuLevelSelectorButton *)0x0) {
          menuButton::menuButton((menuButton *)this,pmVar1);
          *(undefined4 *)(this + 0xd0) = *(undefined4 *)(pmVar1 + 0xd0);
        }
        if ((menuButton *)(this + 0xd4) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0xd4),pmVar1 + 0xd4);
          *(undefined4 *)(this + 0x1a4) = *(undefined4 *)(pmVar1 + 0x1a4);
        }
        if ((menuButton *)(this + 0x1a8) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x1a8),pmVar1 + 0x1a8);
          *(undefined4 *)(this + 0x278) = *(undefined4 *)(pmVar1 + 0x278);
        }
        if ((menuButton *)(this + 0x27c) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x27c),pmVar1 + 0x27c);
          *(undefined4 *)(this + 0x34c) = *(undefined4 *)(pmVar1 + 0x34c);
        }
        if ((menuButton *)(this + 0x350) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x350),pmVar1 + 0x350);
          *(undefined4 *)(this + 0x420) = *(undefined4 *)(pmVar1 + 0x420);
        }
        if ((menuButton *)(this + 0x424) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x424),pmVar1 + 0x424);
          *(undefined4 *)(this + 0x4f4) = *(undefined4 *)(pmVar1 + 0x4f4);
        }
        if ((menuButton *)(this + 0x4f8) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x4f8),pmVar1 + 0x4f8);
          *(undefined4 *)(this + 0x5c8) = *(undefined4 *)(pmVar1 + 0x5c8);
        }
        if ((menuButton *)(this + 0x5cc) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x5cc),pmVar1 + 0x5cc);
          *(undefined4 *)(this + 0x69c) = *(undefined4 *)(pmVar1 + 0x69c);
        }
        pmVar1 = pmVar1 + 0x6a0;
        this = this + 0x6a0;
      } while (param_2 != (menuLevelSelectorButton *)pmVar1);
    }
  }
  return this;
}



/* 0x000f475c std::__uninitialized_copy<false>::__uninit_copy<menuLevelSelectorCollection*,menuLevelSelectorCollection*> */

/* menuLevelSelectorCollection*
   std::__uninitialized_copy<false>::__uninit_copy<menuLevelSelectorCollection*,
   menuLevelSelectorCollection*>(menuLevelSelectorCollection*, menuLevelSelectorCollection*,
   menuLevelSelectorCollection*) */

menuLevelSelectorCollection *
std::__uninitialized_copy<false>::
__uninit_copy<menuLevelSelectorCollection*,menuLevelSelectorCollection*>
          (menuLevelSelectorCollection *param_1,menuLevelSelectorCollection *param_2,
          menuLevelSelectorCollection *param_3)

{
  menuLevelSelectorCollection *this;
  menuLevelSelectorCollection *pmVar1;
  uint uVar2;
  
  this = param_3;
  if (param_1 != param_2) {
    uVar2 = ((uint)(param_2 + (-0xe0 - (int)param_1)) >> 5) * 0x6db6db7 & 7;
    if (param_3 != (menuLevelSelectorCollection *)0x0) {
      menuLevelSelectorCollection::menuLevelSelectorCollection(param_3,param_1);
    }
    pmVar1 = param_1 + 0xe0;
    this = param_3 + 0xe0;
    if (param_2 != pmVar1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    if (this != (menuLevelSelectorCollection *)0x0) {
                      menuLevelSelectorCollection::menuLevelSelectorCollection(this,pmVar1);
                    }
                    pmVar1 = param_1 + 0x1c0;
                    this = param_3 + 0x1c0;
                  }
                  if (this != (menuLevelSelectorCollection *)0x0) {
                    menuLevelSelectorCollection::menuLevelSelectorCollection(this,pmVar1);
                  }
                  pmVar1 = pmVar1 + 0xe0;
                  this = this + 0xe0;
                }
                if (this != (menuLevelSelectorCollection *)0x0) {
                  menuLevelSelectorCollection::menuLevelSelectorCollection(this,pmVar1);
                }
                pmVar1 = pmVar1 + 0xe0;
                this = this + 0xe0;
              }
              if (this != (menuLevelSelectorCollection *)0x0) {
                menuLevelSelectorCollection::menuLevelSelectorCollection(this,pmVar1);
              }
              pmVar1 = pmVar1 + 0xe0;
              this = this + 0xe0;
            }
            if (this != (menuLevelSelectorCollection *)0x0) {
              menuLevelSelectorCollection::menuLevelSelectorCollection(this,pmVar1);
            }
            pmVar1 = pmVar1 + 0xe0;
            this = this + 0xe0;
          }
          if (this != (menuLevelSelectorCollection *)0x0) {
            menuLevelSelectorCollection::menuLevelSelectorCollection(this,pmVar1);
          }
          pmVar1 = pmVar1 + 0xe0;
          this = this + 0xe0;
        }
        if (this != (menuLevelSelectorCollection *)0x0) {
          menuLevelSelectorCollection::menuLevelSelectorCollection(this,pmVar1);
        }
        pmVar1 = pmVar1 + 0xe0;
        this = this + 0xe0;
        if (param_2 == pmVar1) {
          return this;
        }
      }
      do {
        if (this != (menuLevelSelectorCollection *)0x0) {
          menuLevelSelectorCollection::menuLevelSelectorCollection(this,pmVar1);
        }
        if (this + 0xe0 != (menuLevelSelectorCollection *)0x0) {
          menuLevelSelectorCollection::menuLevelSelectorCollection(this + 0xe0,pmVar1 + 0xe0);
        }
        if (this + 0x1c0 != (menuLevelSelectorCollection *)0x0) {
          menuLevelSelectorCollection::menuLevelSelectorCollection(this + 0x1c0,pmVar1 + 0x1c0);
        }
        if (this + 0x2a0 != (menuLevelSelectorCollection *)0x0) {
          menuLevelSelectorCollection::menuLevelSelectorCollection(this + 0x2a0,pmVar1 + 0x2a0);
        }
        if (this + 0x380 != (menuLevelSelectorCollection *)0x0) {
          menuLevelSelectorCollection::menuLevelSelectorCollection(this + 0x380,pmVar1 + 0x380);
        }
        if (this + 0x460 != (menuLevelSelectorCollection *)0x0) {
          menuLevelSelectorCollection::menuLevelSelectorCollection(this + 0x460,pmVar1 + 0x460);
        }
        if (this + 0x540 != (menuLevelSelectorCollection *)0x0) {
          menuLevelSelectorCollection::menuLevelSelectorCollection(this + 0x540,pmVar1 + 0x540);
        }
        if (this + 0x620 != (menuLevelSelectorCollection *)0x0) {
          menuLevelSelectorCollection::menuLevelSelectorCollection(this + 0x620,pmVar1 + 0x620);
        }
        pmVar1 = pmVar1 + 0x700;
        this = this + 0x700;
      } while (param_2 != pmVar1);
    }
  }
  return this;
}



/* 0x000f48e0 std::__uninitialized_copy<false>::__uninit_copy<menuScrollableElement*,menuScrollableElement*> */

/* menuScrollableElement* std::__uninitialized_copy<false>::__uninit_copy<menuScrollableElement*,
   menuScrollableElement*>(menuScrollableElement*, menuScrollableElement*, menuScrollableElement*)
    */

menuScrollableElement *
std::__uninitialized_copy<false>::__uninit_copy<menuScrollableElement*,menuScrollableElement*>
          (menuScrollableElement *param_1,menuScrollableElement *param_2,
          menuScrollableElement *param_3)

{
  menuScrollableElement *this;
  menuButton *pmVar1;
  uint uVar2;
  
  this = param_3;
  if (param_1 != param_2) {
    uVar2 = ((uint)(param_2 + (-0xd0 - (int)param_1)) >> 4) * 0x13ac5 & 7;
    if (param_3 != (menuScrollableElement *)0x0) {
      menuButton::menuButton((menuButton *)param_3,(menuButton *)param_1);
    }
    pmVar1 = (menuButton *)(param_1 + 0xd0);
    this = param_3 + 0xd0;
    if (param_2 != (menuScrollableElement *)pmVar1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    if (this != (menuScrollableElement *)0x0) {
                      menuButton::menuButton((menuButton *)this,pmVar1);
                    }
                    pmVar1 = (menuButton *)(param_1 + 0x1a0);
                    this = param_3 + 0x1a0;
                  }
                  if (this != (menuScrollableElement *)0x0) {
                    menuButton::menuButton((menuButton *)this,pmVar1);
                  }
                  pmVar1 = pmVar1 + 0xd0;
                  this = this + 0xd0;
                }
                if (this != (menuScrollableElement *)0x0) {
                  menuButton::menuButton((menuButton *)this,pmVar1);
                }
                pmVar1 = pmVar1 + 0xd0;
                this = this + 0xd0;
              }
              if (this != (menuScrollableElement *)0x0) {
                menuButton::menuButton((menuButton *)this,pmVar1);
              }
              pmVar1 = pmVar1 + 0xd0;
              this = this + 0xd0;
            }
            if (this != (menuScrollableElement *)0x0) {
              menuButton::menuButton((menuButton *)this,pmVar1);
            }
            pmVar1 = pmVar1 + 0xd0;
            this = this + 0xd0;
          }
          if (this != (menuScrollableElement *)0x0) {
            menuButton::menuButton((menuButton *)this,pmVar1);
          }
          pmVar1 = pmVar1 + 0xd0;
          this = this + 0xd0;
        }
        if (this != (menuScrollableElement *)0x0) {
          menuButton::menuButton((menuButton *)this,pmVar1);
        }
        pmVar1 = pmVar1 + 0xd0;
        this = this + 0xd0;
        if (param_2 == (menuScrollableElement *)pmVar1) {
          return this;
        }
      }
      do {
        if (this != (menuScrollableElement *)0x0) {
          menuButton::menuButton((menuButton *)this,pmVar1);
        }
        if ((menuButton *)(this + 0xd0) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0xd0),pmVar1 + 0xd0);
        }
        if ((menuButton *)(this + 0x1a0) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x1a0),pmVar1 + 0x1a0);
        }
        if ((menuButton *)(this + 0x270) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x270),pmVar1 + 0x270);
        }
        if ((menuButton *)(this + 0x340) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x340),pmVar1 + 0x340);
        }
        if ((menuButton *)(this + 0x410) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x410),pmVar1 + 0x410);
        }
        if ((menuButton *)(this + 0x4e0) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x4e0),pmVar1 + 0x4e0);
        }
        if ((menuButton *)(this + 0x5b0) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x5b0),pmVar1 + 0x5b0);
        }
        pmVar1 = pmVar1 + 0x680;
        this = this + 0x680;
      } while (param_2 != (menuScrollableElement *)pmVar1);
    }
  }
  return this;
}



/* 0x000f4b44 std::__uninitialized_copy<false>::__uninit_copy<menuMapSelectorButton*,menuMapSelectorButton*> */

/* menuMapSelectorButton* std::__uninitialized_copy<false>::__uninit_copy<menuMapSelectorButton*,
   menuMapSelectorButton*>(menuMapSelectorButton*, menuMapSelectorButton*, menuMapSelectorButton*)
    */

menuMapSelectorButton *
std::__uninitialized_copy<false>::__uninit_copy<menuMapSelectorButton*,menuMapSelectorButton*>
          (menuMapSelectorButton *param_1,menuMapSelectorButton *param_2,
          menuMapSelectorButton *param_3)

{
  menuMapSelectorButton *this;
  menuButton *pmVar1;
  uint uVar2;
  
  this = param_3;
  if (param_1 != param_2) {
    uVar2 = ((uint)(param_2 + (-0x128 - (int)param_1)) & 0x1f) >> 3;
    if (param_3 != (menuMapSelectorButton *)0x0) {
      menuButton::menuButton((menuButton *)param_3,(menuButton *)param_1);
      menuSprite::menuSprite((menuSprite *)(param_3 + 0xd0),(menuSprite *)(param_1 + 0xd0));
      *(undefined4 *)(param_3 + 0x124) = *(undefined4 *)(param_1 + 0x124);
    }
    pmVar1 = (menuButton *)(param_1 + 0x128);
    this = param_3 + 0x128;
    if (param_2 != (menuMapSelectorButton *)pmVar1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (this != (menuMapSelectorButton *)0x0) {
              menuButton::menuButton((menuButton *)this,pmVar1);
              menuSprite::menuSprite
                        ((menuSprite *)(param_3 + 0x1f8),(menuSprite *)(param_1 + 0x1f8));
              *(undefined4 *)(param_3 + 0x24c) = *(undefined4 *)(param_1 + 0x24c);
            }
            pmVar1 = (menuButton *)(param_1 + 0x250);
            this = param_3 + 0x250;
          }
          if (this != (menuMapSelectorButton *)0x0) {
            menuButton::menuButton((menuButton *)this,pmVar1);
            menuSprite::menuSprite((menuSprite *)(this + 0xd0),(menuSprite *)(pmVar1 + 0xd0));
            *(undefined4 *)(this + 0x124) = *(undefined4 *)(pmVar1 + 0x124);
          }
          pmVar1 = pmVar1 + 0x128;
          this = this + 0x128;
        }
        if (this != (menuMapSelectorButton *)0x0) {
          menuButton::menuButton((menuButton *)this,pmVar1);
          menuSprite::menuSprite((menuSprite *)(this + 0xd0),(menuSprite *)(pmVar1 + 0xd0));
          *(undefined4 *)(this + 0x124) = *(undefined4 *)(pmVar1 + 0x124);
        }
        pmVar1 = pmVar1 + 0x128;
        this = this + 0x128;
        if (param_2 == (menuMapSelectorButton *)pmVar1) {
          return this;
        }
      }
      do {
        if (this != (menuMapSelectorButton *)0x0) {
          menuButton::menuButton((menuButton *)this,pmVar1);
          menuSprite::menuSprite((menuSprite *)(this + 0xd0),(menuSprite *)(pmVar1 + 0xd0));
          *(undefined4 *)(this + 0x124) = *(undefined4 *)(pmVar1 + 0x124);
        }
        if ((menuButton *)(this + 0x128) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x128),pmVar1 + 0x128);
          menuSprite::menuSprite((menuSprite *)(this + 0x1f8),(menuSprite *)(pmVar1 + 0x1f8));
          *(undefined4 *)(this + 0x24c) = *(undefined4 *)(pmVar1 + 0x24c);
        }
        if ((menuButton *)(this + 0x250) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x250),pmVar1 + 0x250);
          menuSprite::menuSprite((menuSprite *)(this + 800),(menuSprite *)(pmVar1 + 800));
          *(undefined4 *)(this + 0x374) = *(undefined4 *)(pmVar1 + 0x374);
        }
        if ((menuButton *)(this + 0x378) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x378),pmVar1 + 0x378);
          menuSprite::menuSprite((menuSprite *)(this + 0x448),(menuSprite *)(pmVar1 + 0x448));
          *(undefined4 *)(this + 0x49c) = *(undefined4 *)(pmVar1 + 0x49c);
        }
        pmVar1 = pmVar1 + 0x4a0;
        this = this + 0x4a0;
      } while (param_2 != (menuMapSelectorButton *)pmVar1);
    }
  }
  return this;
}



/* 0x000f4d20 std::__uninitialized_copy<false>::__uninit_copy<menuFlameButton*,menuFlameButton*> */

/* menuFlameButton* std::__uninitialized_copy<false>::__uninit_copy<menuFlameButton*,
   menuFlameButton*>(menuFlameButton*, menuFlameButton*, menuFlameButton*) */

menuFlameButton *
std::__uninitialized_copy<false>::__uninit_copy<menuFlameButton*,menuFlameButton*>
          (menuFlameButton *param_1,menuFlameButton *param_2,menuFlameButton *param_3)

{
  menuFlameButton *this;
  menuButton *pmVar1;
  uint uVar2;
  
  this = param_3;
  if (param_1 != param_2) {
    uVar2 = ((uint)(param_2 + (-0xd0 - (int)param_1)) >> 4) * 0x13ac5 & 7;
    if (param_3 != (menuFlameButton *)0x0) {
      menuButton::menuButton((menuButton *)param_3,(menuButton *)param_1);
    }
    pmVar1 = (menuButton *)(param_1 + 0xd0);
    this = param_3 + 0xd0;
    if (param_2 != (menuFlameButton *)pmVar1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    if (this != (menuFlameButton *)0x0) {
                      menuButton::menuButton((menuButton *)this,pmVar1);
                    }
                    pmVar1 = (menuButton *)(param_1 + 0x1a0);
                    this = param_3 + 0x1a0;
                  }
                  if (this != (menuFlameButton *)0x0) {
                    menuButton::menuButton((menuButton *)this,pmVar1);
                  }
                  pmVar1 = pmVar1 + 0xd0;
                  this = this + 0xd0;
                }
                if (this != (menuFlameButton *)0x0) {
                  menuButton::menuButton((menuButton *)this,pmVar1);
                }
                pmVar1 = pmVar1 + 0xd0;
                this = this + 0xd0;
              }
              if (this != (menuFlameButton *)0x0) {
                menuButton::menuButton((menuButton *)this,pmVar1);
              }
              pmVar1 = pmVar1 + 0xd0;
              this = this + 0xd0;
            }
            if (this != (menuFlameButton *)0x0) {
              menuButton::menuButton((menuButton *)this,pmVar1);
            }
            pmVar1 = pmVar1 + 0xd0;
            this = this + 0xd0;
          }
          if (this != (menuFlameButton *)0x0) {
            menuButton::menuButton((menuButton *)this,pmVar1);
          }
          pmVar1 = pmVar1 + 0xd0;
          this = this + 0xd0;
        }
        if (this != (menuFlameButton *)0x0) {
          menuButton::menuButton((menuButton *)this,pmVar1);
        }
        pmVar1 = pmVar1 + 0xd0;
        this = this + 0xd0;
        if (param_2 == (menuFlameButton *)pmVar1) {
          return this;
        }
      }
      do {
        if (this != (menuFlameButton *)0x0) {
          menuButton::menuButton((menuButton *)this,pmVar1);
        }
        if ((menuButton *)(this + 0xd0) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0xd0),pmVar1 + 0xd0);
        }
        if ((menuButton *)(this + 0x1a0) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x1a0),pmVar1 + 0x1a0);
        }
        if ((menuButton *)(this + 0x270) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x270),pmVar1 + 0x270);
        }
        if ((menuButton *)(this + 0x340) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x340),pmVar1 + 0x340);
        }
        if ((menuButton *)(this + 0x410) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x410),pmVar1 + 0x410);
        }
        if ((menuButton *)(this + 0x4e0) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x4e0),pmVar1 + 0x4e0);
        }
        if ((menuButton *)(this + 0x5b0) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x5b0),pmVar1 + 0x5b0);
        }
        pmVar1 = pmVar1 + 0x680;
        this = this + 0x680;
      } while (param_2 != (menuFlameButton *)pmVar1);
    }
  }
  return this;
}



/* 0x000f4f84 std::__uninitialized_copy<false>::__uninit_copy<menuLevelElement*,menuLevelElement*> */

/* menuLevelElement* std::__uninitialized_copy<false>::__uninit_copy<menuLevelElement*,
   menuLevelElement*>(menuLevelElement*, menuLevelElement*, menuLevelElement*) */

menuLevelElement *
std::__uninitialized_copy<false>::__uninit_copy<menuLevelElement*,menuLevelElement*>
          (menuLevelElement *param_1,menuLevelElement *param_2,menuLevelElement *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x38) {
    if (param_3 != (menuLevelElement *)0x0) {
      *(undefined4 *)param_3 = *(undefined4 *)param_1;
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_1 + 0x20);
      FUN_001ef088(param_3 + 0x24,param_1 + 0x24);
      param_3[0x28] = param_1[0x28];
      param_3[0x29] = param_1[0x29];
      param_3[0x2a] = param_1[0x2a];
      param_3[0x2b] = param_1[0x2b];
      *(undefined4 *)(param_3 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(param_1 + 0x30);
      FUN_001ef088(param_3 + 0x34,param_1 + 0x34);
    }
    param_3 = param_3 + 0x38;
  }
  return param_3;
}



/* 0x000f5104 std::vector<menuLevelElement,std::allocator<menuLevelElement>>::_M_fill_insert */

/* std::vector<menuLevelElement, std::allocator<menuLevelElement>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuLevelElement*, std::vector<menuLevelElement,
   std::allocator<menuLevelElement> > >, unsigned int, menuLevelElement const&) */

void __thiscall
std::vector<menuLevelElement,std::allocator<menuLevelElement>>::_M_fill_insert
          (vector<menuLevelElement,std::allocator<menuLevelElement>> *this,menuLevelElement *param_2
          ,uint param_3,menuLevelElement *param_4)

{
  uint uVar1;
  int iVar2;
  menuLevelElement *pmVar3;
  menuLevelElement *pmVar4;
  uint uVar5;
  void *pvVar6;
  undefined1 auStack_64 [4];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 auStack_3c [4];
  menuLevelElement mStack_38;
  menuLevelElement mStack_37;
  menuLevelElement mStack_36;
  menuLevelElement mStack_35;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [2];
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 3) * -0x49249249)) {
    local_60 = *(undefined4 *)param_4;
    local_5c = *(undefined4 *)(param_4 + 4);
    local_58 = *(undefined4 *)(param_4 + 8);
    local_50 = *(undefined4 *)(param_4 + 0x10);
    local_54 = *(undefined4 *)(param_4 + 0xc);
    local_4c = *(undefined4 *)(param_4 + 0x14);
    local_48 = *(undefined4 *)(param_4 + 0x18);
    local_44 = *(undefined4 *)(param_4 + 0x1c);
    local_40 = *(undefined4 *)(param_4 + 0x20);
    FUN_001ef088(auStack_3c,param_4 + 0x24);
    mStack_38 = param_4[0x28];
    mStack_37 = param_4[0x29];
    mStack_36 = param_4[0x2a];
    mStack_35 = param_4[0x2b];
    local_34 = *(undefined4 *)(param_4 + 0x2c);
    local_30 = *(undefined4 *)(param_4 + 0x30);
    FUN_001ef088(local_2c,param_4 + 0x34);
    pmVar3 = *(menuLevelElement **)(this + 4);
    iVar2 = (int)pmVar3 - (int)param_2 >> 3;
    if (param_3 < (uint)(iVar2 * -0x49249249)) {
      pmVar4 = pmVar3 + param_3 * -0x38;
      __uninitialized_copy<false>::__uninit_copy<menuLevelElement*,menuLevelElement*>
                (pmVar4,pmVar3,pmVar3);
      *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x38;
      if (0 < ((int)pmVar4 - (int)param_2 >> 3) * -0x49249249) {
        *(undefined4 *)(pmVar3 + -0x38) = *(undefined4 *)(pmVar4 + -0x38);
        *(undefined4 *)(pmVar3 + -0x34) = *(undefined4 *)(pmVar4 + -0x34);
        *(undefined4 *)(pmVar3 + -0x30) = *(undefined4 *)(pmVar4 + -0x30);
        *(undefined4 *)(pmVar3 + -0x2c) = *(undefined4 *)(pmVar4 + -0x2c);
        *(undefined4 *)(pmVar3 + -0x28) = *(undefined4 *)(pmVar4 + -0x28);
        *(undefined4 *)(pmVar3 + -0x24) = *(undefined4 *)(pmVar4 + -0x24);
        *(undefined4 *)(pmVar3 + -0x20) = *(undefined4 *)(pmVar4 + -0x20);
        *(undefined4 *)(pmVar3 + -0x1c) = *(undefined4 *)(pmVar4 + -0x1c);
        *(undefined4 *)(pmVar3 + -0x18) = *(undefined4 *)(pmVar4 + -0x18);
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(pmVar3 + -0x14,pmVar4 + -0x14);
      }
      if (param_3 * 0x38 != 0) {
        *(undefined4 *)param_2 = local_60;
        *(undefined4 *)(param_2 + 4) = local_5c;
        *(undefined4 *)(param_2 + 0xc) = local_54;
        *(undefined4 *)(param_2 + 8) = local_58;
        *(undefined4 *)(param_2 + 0x10) = local_50;
        *(undefined4 *)(param_2 + 0x14) = local_4c;
        *(undefined4 *)(param_2 + 0x1c) = local_44;
        *(undefined4 *)(param_2 + 0x18) = local_48;
        *(undefined4 *)(param_2 + 0x20) = local_40;
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2 + 0x24,auStack_3c);
      }
    }
    else {
      param_3 = param_3 + iVar2 * 0x49249249;
      __uninitialized_fill_n<false>::
      __uninit_fill_n<menuLevelElement*,unsigned_int,menuLevelElement>
                (pmVar3,param_3,(menuLevelElement *)&local_60);
      pmVar4 = (menuLevelElement *)(*(int *)(this + 4) + param_3 * 0x38);
      *(menuLevelElement **)(this + 4) = pmVar4;
      __uninitialized_copy<false>::__uninit_copy<menuLevelElement*,menuLevelElement*>
                (param_2,pmVar3,pmVar4);
      *(int *)(this + 4) = *(int *)(this + 4) + iVar2 * 8;
      if (pmVar3 != param_2) {
        *(undefined4 *)param_2 = local_60;
        *(undefined4 *)(param_2 + 4) = local_5c;
        *(undefined4 *)(param_2 + 0xc) = local_54;
        *(undefined4 *)(param_2 + 8) = local_58;
        *(undefined4 *)(param_2 + 0x10) = local_50;
        *(undefined4 *)(param_2 + 0x14) = local_4c;
        *(undefined4 *)(param_2 + 0x1c) = local_44;
        *(undefined4 *)(param_2 + 0x18) = local_48;
        *(undefined4 *)(param_2 + 0x20) = local_40;
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2 + 0x24,auStack_3c);
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(local_2c[0] + -0xc,auStack_64);
  }
  iVar2 = *(int *)(this + 4) - *(int *)this >> 3;
  uVar1 = iVar2 * -0x49249249;
  if (iVar2 * 0x49249249 + 0x4924924U < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ed5c4("vector::_M_fill_insert");
  }
  if (uVar1 < param_3) {
    uVar5 = param_3 + uVar1;
  }
  else {
    uVar5 = iVar2 * 0x6db6db6e;
  }
  if ((uVar5 < uVar1) || (0x4924924 < uVar5)) {
    uVar5 = 0xffffffe0;
  }
  else {
    if (uVar5 == 0) {
      __uninitialized_fill_n<false>::
      __uninit_fill_n<menuLevelElement*,unsigned_int,menuLevelElement>
                ((menuLevelElement *)(((int)param_2 - *(int *)this >> 3) * 8),param_3,param_4);
      pmVar3 = __uninitialized_copy<false>::__uninit_copy<menuLevelElement*,menuLevelElement*>
                         (*(menuLevelElement **)this,param_2,(menuLevelElement *)0x0);
      pmVar3 = __uninitialized_copy<false>::__uninit_copy<menuLevelElement*,menuLevelElement*>
                         (param_2,*(menuLevelElement **)(this + 4),pmVar3 + param_3 * 0x38);
      pvVar6 = *(void **)this;
      if (pvVar6 != *(void **)(this + 4)) {
                    /* WARNING: Subroutine does not return */
        FUN_001ee4d4(*(int *)((int)pvVar6 + 0x34) + -0xc,&local_60,*(int *)((int)pvVar6 + 0x34),
                     0x16db6db7);
      }
      if (pvVar6 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar6);
      }
      *(undefined4 *)this = 0;
      *(menuLevelElement **)(this + 4) = pmVar3;
      *(undefined4 *)(this + 8) = 0;
      return;
    }
    uVar5 = uVar5 * 0x38;
  }
                    /* WARNING: Subroutine does not return */
  operator_new(uVar5);
}



/* 0x000f56a4 std::__uninitialized_copy<false>::__uninit_copy<menuCredits*,menuCredits*> */

/* menuCredits* std::__uninitialized_copy<false>::__uninit_copy<menuCredits*,
   menuCredits*>(menuCredits*, menuCredits*, menuCredits*) */

menuCredits *
std::__uninitialized_copy<false>::__uninit_copy<menuCredits*,menuCredits*>
          (menuCredits *param_1,menuCredits *param_2,menuCredits *param_3)

{
  menuCredits *this;
  menuCredits *pmVar1;
  uint uVar2;
  
  this = param_3;
  if (param_1 != param_2) {
    uVar2 = ((uint)(param_2 + (-0x50 - (int)param_1)) >> 4) * 0xccccccd & 7;
    if (param_3 != (menuCredits *)0x0) {
      menuCredits::menuCredits(param_3,param_1);
    }
    pmVar1 = param_1 + 0x50;
    this = param_3 + 0x50;
    if (param_2 != pmVar1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    if (this != (menuCredits *)0x0) {
                      menuCredits::menuCredits(this,pmVar1);
                    }
                    pmVar1 = param_1 + 0xa0;
                    this = param_3 + 0xa0;
                  }
                  if (this != (menuCredits *)0x0) {
                    menuCredits::menuCredits(this,pmVar1);
                  }
                  pmVar1 = pmVar1 + 0x50;
                  this = this + 0x50;
                }
                if (this != (menuCredits *)0x0) {
                  menuCredits::menuCredits(this,pmVar1);
                }
                pmVar1 = pmVar1 + 0x50;
                this = this + 0x50;
              }
              if (this != (menuCredits *)0x0) {
                menuCredits::menuCredits(this,pmVar1);
              }
              pmVar1 = pmVar1 + 0x50;
              this = this + 0x50;
            }
            if (this != (menuCredits *)0x0) {
              menuCredits::menuCredits(this,pmVar1);
            }
            pmVar1 = pmVar1 + 0x50;
            this = this + 0x50;
          }
          if (this != (menuCredits *)0x0) {
            menuCredits::menuCredits(this,pmVar1);
          }
          pmVar1 = pmVar1 + 0x50;
          this = this + 0x50;
        }
        if (this != (menuCredits *)0x0) {
          menuCredits::menuCredits(this,pmVar1);
        }
        pmVar1 = pmVar1 + 0x50;
        this = this + 0x50;
        if (param_2 == pmVar1) {
          return this;
        }
      }
      do {
        if (this != (menuCredits *)0x0) {
          menuCredits::menuCredits(this,pmVar1);
        }
        if (this + 0x50 != (menuCredits *)0x0) {
          menuCredits::menuCredits(this + 0x50,pmVar1 + 0x50);
        }
        if (this + 0xa0 != (menuCredits *)0x0) {
          menuCredits::menuCredits(this + 0xa0,pmVar1 + 0xa0);
        }
        if (this + 0xf0 != (menuCredits *)0x0) {
          menuCredits::menuCredits(this + 0xf0,pmVar1 + 0xf0);
        }
        if (this + 0x140 != (menuCredits *)0x0) {
          menuCredits::menuCredits(this + 0x140,pmVar1 + 0x140);
        }
        if (this + 400 != (menuCredits *)0x0) {
          menuCredits::menuCredits(this + 400,pmVar1 + 400);
        }
        if (this + 0x1e0 != (menuCredits *)0x0) {
          menuCredits::menuCredits(this + 0x1e0,pmVar1 + 0x1e0);
        }
        if (this + 0x230 != (menuCredits *)0x0) {
          menuCredits::menuCredits(this + 0x230,pmVar1 + 0x230);
        }
        pmVar1 = pmVar1 + 0x280;
        this = this + 0x280;
      } while (param_2 != pmVar1);
    }
  }
  return this;
}



/* 0x000f58ec std::__uninitialized_fill_n<false>::__uninit_fill_n<menuCreditsHeader*,unsigned_int,menuCreditsHeader> */

/* void std::__uninitialized_fill_n<false>::__uninit_fill_n<menuCreditsHeader*, unsigned int,
   menuCreditsHeader>(menuCreditsHeader*, unsigned int, menuCreditsHeader const&) */

void std::__uninitialized_fill_n<false>::
     __uninit_fill_n<menuCreditsHeader*,unsigned_int,menuCreditsHeader>
               (menuCreditsHeader *param_1,uint param_2,menuCreditsHeader *param_3)

{
  uint uVar1;
  menuCreditsHeader *pmVar2;
  menuCreditsHeader *pmVar3;
  int iVar4;
  menuCreditsHeader *pmVar5;
  
  if (param_2 != 0) {
    uVar1 = param_2 - 1 & 3;
    pmVar5 = param_3 + 0x14;
    if (param_1 != (menuCreditsHeader *)0x0) {
      *(undefined4 *)param_1 = *(undefined4 *)param_3;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 8);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_3 + 0xc);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_3 + 0x10);
      FUN_001ef088(param_1 + 0x14,pmVar5);
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_3 + 0x18);
    }
    iVar4 = param_2 - 1;
    pmVar2 = param_1 + 0x1c;
    if (iVar4 != 0) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (pmVar2 != (menuCreditsHeader *)0x0) {
              *(undefined4 *)pmVar2 = *(undefined4 *)param_3;
              *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_3 + 4);
              *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_3 + 8);
              *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_3 + 0xc);
              *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_3 + 0x10);
              FUN_001ef088(param_1 + 0x30,pmVar5);
              *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_3 + 0x18);
            }
            iVar4 = param_2 - 2;
            pmVar2 = param_1 + 0x38;
          }
          if (pmVar2 != (menuCreditsHeader *)0x0) {
            *(undefined4 *)pmVar2 = *(undefined4 *)param_3;
            *(undefined4 *)(pmVar2 + 4) = *(undefined4 *)(param_3 + 4);
            *(undefined4 *)(pmVar2 + 8) = *(undefined4 *)(param_3 + 8);
            *(undefined4 *)(pmVar2 + 0xc) = *(undefined4 *)(param_3 + 0xc);
            *(undefined4 *)(pmVar2 + 0x10) = *(undefined4 *)(param_3 + 0x10);
            FUN_001ef088(pmVar2 + 0x14,pmVar5);
            *(undefined4 *)(pmVar2 + 0x18) = *(undefined4 *)(param_3 + 0x18);
          }
          iVar4 = iVar4 + -1;
          pmVar2 = pmVar2 + 0x1c;
        }
        if (pmVar2 != (menuCreditsHeader *)0x0) {
          *(undefined4 *)pmVar2 = *(undefined4 *)param_3;
          *(undefined4 *)(pmVar2 + 4) = *(undefined4 *)(param_3 + 4);
          *(undefined4 *)(pmVar2 + 8) = *(undefined4 *)(param_3 + 8);
          *(undefined4 *)(pmVar2 + 0xc) = *(undefined4 *)(param_3 + 0xc);
          *(undefined4 *)(pmVar2 + 0x10) = *(undefined4 *)(param_3 + 0x10);
          FUN_001ef088(pmVar2 + 0x14,pmVar5);
          *(undefined4 *)(pmVar2 + 0x18) = *(undefined4 *)(param_3 + 0x18);
        }
        iVar4 = iVar4 + -1;
        pmVar2 = pmVar2 + 0x1c;
        if (iVar4 == 0) {
          return;
        }
      }
      do {
        if (pmVar2 != (menuCreditsHeader *)0x0) {
          *(undefined4 *)pmVar2 = *(undefined4 *)param_3;
          *(undefined4 *)(pmVar2 + 4) = *(undefined4 *)(param_3 + 4);
          *(undefined4 *)(pmVar2 + 8) = *(undefined4 *)(param_3 + 8);
          *(undefined4 *)(pmVar2 + 0xc) = *(undefined4 *)(param_3 + 0xc);
          *(undefined4 *)(pmVar2 + 0x10) = *(undefined4 *)(param_3 + 0x10);
          FUN_001ef088(pmVar2 + 0x14,pmVar5);
          *(undefined4 *)(pmVar2 + 0x18) = *(undefined4 *)(param_3 + 0x18);
        }
        if (pmVar2 + 0x1c == (menuCreditsHeader *)0x0) {
          pmVar3 = (menuCreditsHeader *)&DAT_0000001c;
LAB_00105a44:
          *(undefined4 *)pmVar3 = *(undefined4 *)param_3;
          *(undefined4 *)(pmVar3 + 4) = *(undefined4 *)(param_3 + 4);
          *(undefined4 *)(pmVar3 + 8) = *(undefined4 *)(param_3 + 8);
          *(undefined4 *)(pmVar3 + 0xc) = *(undefined4 *)(param_3 + 0xc);
          *(undefined4 *)(pmVar3 + 0x10) = *(undefined4 *)(param_3 + 0x10);
          FUN_001ef088(pmVar3 + 0x14,pmVar5);
          *(undefined4 *)(pmVar3 + 0x18) = *(undefined4 *)(param_3 + 0x18);
        }
        else {
          *(undefined4 *)(pmVar2 + 0x1c) = *(undefined4 *)param_3;
          *(undefined4 *)(pmVar2 + 0x20) = *(undefined4 *)(param_3 + 4);
          *(undefined4 *)(pmVar2 + 0x24) = *(undefined4 *)(param_3 + 8);
          *(undefined4 *)(pmVar2 + 0x28) = *(undefined4 *)(param_3 + 0xc);
          *(undefined4 *)(pmVar2 + 0x2c) = *(undefined4 *)(param_3 + 0x10);
          FUN_001ef088(pmVar2 + 0x30,pmVar5);
          *(undefined4 *)(pmVar2 + 0x34) = *(undefined4 *)(param_3 + 0x18);
          pmVar3 = pmVar2 + 0x38;
          if (pmVar3 != (menuCreditsHeader *)0x0) goto LAB_00105a44;
        }
        if (pmVar2 != (menuCreditsHeader *)0xffffffac) {
          *(undefined4 *)(pmVar2 + 0x54) = *(undefined4 *)param_3;
          *(undefined4 *)(pmVar2 + 0x58) = *(undefined4 *)(param_3 + 4);
          *(undefined4 *)(pmVar2 + 0x5c) = *(undefined4 *)(param_3 + 8);
          *(undefined4 *)(pmVar2 + 0x60) = *(undefined4 *)(param_3 + 0xc);
          *(undefined4 *)(pmVar2 + 100) = *(undefined4 *)(param_3 + 0x10);
          FUN_001ef088(pmVar2 + 0x68,pmVar5);
          *(undefined4 *)(pmVar2 + 0x6c) = *(undefined4 *)(param_3 + 0x18);
        }
        iVar4 = iVar4 + -4;
        pmVar2 = pmVar2 + 0x70;
      } while (iVar4 != 0);
    }
  }
  return;
}



/* 0x000f5c1c std::__uninitialized_copy<false>::__uninit_copy<menuText*,menuText*> */

/* menuText* std::__uninitialized_copy<false>::__uninit_copy<menuText*, menuText*>(menuText*,
   menuText*, menuText*) */

menuText *
std::__uninitialized_copy<false>::__uninit_copy<menuText*,menuText*>
          (menuText *param_1,menuText *param_2,menuText *param_3)

{
  menuText *this;
  menuText *pmVar1;
  uint uVar2;
  
  this = param_3;
  if (param_1 != param_2) {
    uVar2 = ((uint)(param_2 + (-0x50 - (int)param_1)) >> 4) * 0xccccccd & 7;
    if (param_3 != (menuText *)0x0) {
      menuText::menuText(param_3,param_1);
    }
    pmVar1 = param_1 + 0x50;
    this = param_3 + 0x50;
    if (param_2 != pmVar1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    if (this != (menuText *)0x0) {
                      menuText::menuText(this,pmVar1);
                    }
                    pmVar1 = param_1 + 0xa0;
                    this = param_3 + 0xa0;
                  }
                  if (this != (menuText *)0x0) {
                    menuText::menuText(this,pmVar1);
                  }
                  pmVar1 = pmVar1 + 0x50;
                  this = this + 0x50;
                }
                if (this != (menuText *)0x0) {
                  menuText::menuText(this,pmVar1);
                }
                pmVar1 = pmVar1 + 0x50;
                this = this + 0x50;
              }
              if (this != (menuText *)0x0) {
                menuText::menuText(this,pmVar1);
              }
              pmVar1 = pmVar1 + 0x50;
              this = this + 0x50;
            }
            if (this != (menuText *)0x0) {
              menuText::menuText(this,pmVar1);
            }
            pmVar1 = pmVar1 + 0x50;
            this = this + 0x50;
          }
          if (this != (menuText *)0x0) {
            menuText::menuText(this,pmVar1);
          }
          pmVar1 = pmVar1 + 0x50;
          this = this + 0x50;
        }
        if (this != (menuText *)0x0) {
          menuText::menuText(this,pmVar1);
        }
        pmVar1 = pmVar1 + 0x50;
        this = this + 0x50;
        if (param_2 == pmVar1) {
          return this;
        }
      }
      do {
        if (this != (menuText *)0x0) {
          menuText::menuText(this,pmVar1);
        }
        if (this + 0x50 != (menuText *)0x0) {
          menuText::menuText(this + 0x50,pmVar1 + 0x50);
        }
        if (this + 0xa0 != (menuText *)0x0) {
          menuText::menuText(this + 0xa0,pmVar1 + 0xa0);
        }
        if (this + 0xf0 != (menuText *)0x0) {
          menuText::menuText(this + 0xf0,pmVar1 + 0xf0);
        }
        if (this + 0x140 != (menuText *)0x0) {
          menuText::menuText(this + 0x140,pmVar1 + 0x140);
        }
        if (this + 400 != (menuText *)0x0) {
          menuText::menuText(this + 400,pmVar1 + 400);
        }
        if (this + 0x1e0 != (menuText *)0x0) {
          menuText::menuText(this + 0x1e0,pmVar1 + 0x1e0);
        }
        if (this + 0x230 != (menuText *)0x0) {
          menuText::menuText(this + 0x230,pmVar1 + 0x230);
        }
        pmVar1 = pmVar1 + 0x280;
        this = this + 0x280;
      } while (param_2 != pmVar1);
    }
  }
  return this;
}



/* 0x000f5e64 std::vector<menuText,std::allocator<menuText>>::_M_fill_insert */

/* std::vector<menuText, std::allocator<menuText>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuText*, std::vector<menuText,
   std::allocator<menuText> > >, unsigned int, menuText const&) */

void __thiscall
std::vector<menuText,std::allocator<menuText>>::_M_fill_insert
          (vector<menuText,std::allocator<menuText>> *this,menuText *param_2,uint param_3,
          menuText *param_4)

{
  menuText *pmVar1;
  menuText *pmVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  menuText *this_00;
  void *pvVar7;
  int iVar8;
  menuText amStack_78 [64];
  undefined1 auStack_38 [20];
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 4) * -0x33333333) < param_3) {
    iVar6 = *(int *)this;
    iVar5 = *(int *)(this + 4) - iVar6 >> 4;
    uVar3 = iVar5 * -0x33333333;
    if (iVar5 * 0x33333333 + 0x3333333U < param_3) {
      uVar3 = FUN_00106768();
    }
    if (uVar3 < param_3) {
      uVar4 = param_3 + uVar3;
    }
    else {
      uVar4 = uVar3 * 2;
    }
    if ((uVar4 < uVar3) || (0x3333333 < uVar4)) {
      uVar4 = 0xfffffff0;
    }
    else {
      if (uVar4 == 0) {
        pmVar1 = (menuText *)(((int)param_2 - iVar6 >> 4) * 0x10);
        uVar3 = param_3 - 1 & 7;
        if (pmVar1 != (menuText *)0x0) {
          menuText::menuText(pmVar1,param_4);
        }
        iVar5 = param_3 - 1;
        pmVar2 = pmVar1 + 0x50;
        if (iVar5 != 0) {
          if (uVar3 != 0) {
            if (uVar3 != 1) {
              if (uVar3 != 2) {
                if (uVar3 != 3) {
                  if (uVar3 != 4) {
                    if (uVar3 != 5) {
                      if (uVar3 != 6) {
                        if (pmVar2 != (menuText *)0x0) {
                          menuText::menuText(pmVar2,param_4);
                        }
                        iVar5 = param_3 - 2;
                        pmVar2 = pmVar1 + 0xa0;
                      }
                      if (pmVar2 != (menuText *)0x0) {
                        menuText::menuText(pmVar2,param_4);
                      }
                      iVar5 = iVar5 + -1;
                      pmVar2 = pmVar2 + 0x50;
                    }
                    if (pmVar2 != (menuText *)0x0) {
                      menuText::menuText(pmVar2,param_4);
                    }
                    iVar5 = iVar5 + -1;
                    pmVar2 = pmVar2 + 0x50;
                  }
                  if (pmVar2 != (menuText *)0x0) {
                    menuText::menuText(pmVar2,param_4);
                  }
                  iVar5 = iVar5 + -1;
                  pmVar2 = pmVar2 + 0x50;
                }
                if (pmVar2 != (menuText *)0x0) {
                  menuText::menuText(pmVar2,param_4);
                }
                iVar5 = iVar5 + -1;
                pmVar2 = pmVar2 + 0x50;
              }
              if (pmVar2 != (menuText *)0x0) {
                menuText::menuText(pmVar2,param_4);
              }
              iVar5 = iVar5 + -1;
              pmVar2 = pmVar2 + 0x50;
            }
            if (pmVar2 != (menuText *)0x0) {
              menuText::menuText(pmVar2,param_4);
            }
            iVar5 = iVar5 + -1;
            pmVar2 = pmVar2 + 0x50;
            if (iVar5 == 0) goto LAB_00106056;
          }
          do {
            if (pmVar2 != (menuText *)0x0) {
              menuText::menuText(pmVar2,param_4);
            }
            if (pmVar2 + 0x50 == (menuText *)0x0) {
              pmVar1 = (menuText *)&DAT_00000050;
LAB_00105fec:
              menuText::menuText(pmVar1,param_4);
            }
            else {
              menuText::menuText(pmVar2 + 0x50,param_4);
              pmVar1 = pmVar2 + 0xa0;
              if (pmVar1 != (menuText *)0x0) goto LAB_00105fec;
            }
            if (pmVar2 + 0xf0 != (menuText *)0x0) {
              menuText::menuText(pmVar2 + 0xf0,param_4);
            }
            if (pmVar2 + 0x140 != (menuText *)0x0) {
              menuText::menuText(pmVar2 + 0x140,param_4);
            }
            if (pmVar2 + 400 != (menuText *)0x0) {
              menuText::menuText(pmVar2 + 400,param_4);
            }
            if (pmVar2 + 0x1e0 != (menuText *)0x0) {
              menuText::menuText(pmVar2 + 0x1e0,param_4);
            }
            if (pmVar2 + 0x230 != (menuText *)0x0) {
              menuText::menuText(pmVar2 + 0x230,param_4);
            }
            iVar5 = iVar5 + -8;
            pmVar2 = pmVar2 + 0x280;
          } while (iVar5 != 0);
        }
LAB_00106056:
        pmVar1 = __uninitialized_copy<false>::__uninit_copy<menuText*,menuText*>
                           (*(menuText **)this,param_2,(menuText *)0x0);
        pmVar1 = __uninitialized_copy<false>::__uninit_copy<menuText*,menuText*>
                           (param_2,*(menuText **)(this + 4),pmVar1 + param_3 * 0x50);
        pvVar7 = *(void **)this;
        if (pvVar7 != *(void **)(this + 4)) {
          iVar5 = (int)*(void **)(this + 4) + (-0x50 - (int)pvVar7);
                    /* WARNING: Subroutine does not return */
          FUN_001ee4d4(*(int *)((int)pvVar7 + 0x40) + -0xc,amStack_78,iVar5,iVar5 * 0x4000000);
        }
        if (pvVar7 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(pvVar7);
        }
        *(undefined4 *)this = 0;
        *(menuText **)(this + 4) = pmVar1;
        *(undefined4 *)(this + 8) = 0;
        return;
      }
      uVar4 = uVar4 * 0x50;
    }
                    /* WARNING: Subroutine does not return */
    operator_new(uVar4);
  }
  menuText::menuText(amStack_78,param_4);
  pmVar1 = *(menuText **)(this + 4);
  iVar5 = (int)pmVar1 - (int)param_2 >> 4;
  if (param_3 < (uint)(iVar5 * -0x33333333)) {
    pmVar2 = pmVar1 + param_3 * -0x50;
    __uninitialized_copy<false>::__uninit_copy<menuText*,menuText*>(pmVar2,pmVar1,pmVar1);
    *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x50;
    if (0 < ((int)pmVar2 - (int)param_2 >> 4) * -0x33333333) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(pmVar1 + -0x50,pmVar2 + -0x50);
    }
    if (param_3 * 0x50 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(param_2,amStack_78,auStack_38);
    }
    goto LAB_001064a6;
  }
  iVar6 = param_3 + iVar5 * 0x33333333;
  if (iVar6 == 0) {
    pmVar2 = pmVar1;
  }
  else {
    uVar3 = iVar6 - 1U & 7;
    if (pmVar1 != (menuText *)0x0) {
      menuText::menuText(pmVar1,amStack_78);
    }
    iVar8 = iVar6 + -1;
    pmVar2 = pmVar1 + 0x50;
    if (iVar8 != 0) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    if (pmVar2 != (menuText *)0x0) {
                      menuText::menuText(pmVar2,amStack_78);
                    }
                    iVar8 = iVar6 + -2;
                    pmVar2 = pmVar1 + 0xa0;
                  }
                  if (pmVar2 != (menuText *)0x0) {
                    menuText::menuText(pmVar2,amStack_78);
                  }
                  iVar8 = iVar8 + -1;
                  pmVar2 = pmVar2 + 0x50;
                }
                if (pmVar2 != (menuText *)0x0) {
                  menuText::menuText(pmVar2,amStack_78);
                }
                iVar8 = iVar8 + -1;
                pmVar2 = pmVar2 + 0x50;
              }
              if (pmVar2 != (menuText *)0x0) {
                menuText::menuText(pmVar2,amStack_78);
              }
              iVar8 = iVar8 + -1;
              pmVar2 = pmVar2 + 0x50;
            }
            if (pmVar2 != (menuText *)0x0) {
              menuText::menuText(pmVar2,amStack_78);
            }
            iVar8 = iVar8 + -1;
            pmVar2 = pmVar2 + 0x50;
          }
          if (pmVar2 != (menuText *)0x0) {
            menuText::menuText(pmVar2,amStack_78);
          }
          iVar8 = iVar8 + -1;
          pmVar2 = pmVar2 + 0x50;
        }
        if (pmVar2 != (menuText *)0x0) {
          menuText::menuText(pmVar2,amStack_78);
        }
        iVar8 = iVar8 + -1;
        pmVar2 = pmVar2 + 0x50;
        if (iVar8 == 0) goto LAB_001063e6;
      }
      do {
        if (pmVar2 != (menuText *)0x0) {
          menuText::menuText(pmVar2,amStack_78);
        }
        if (pmVar2 + 0x50 == (menuText *)0x0) {
          this_00 = (menuText *)&DAT_00000050;
LAB_0010637c:
          menuText::menuText(this_00,amStack_78);
        }
        else {
          menuText::menuText(pmVar2 + 0x50,amStack_78);
          this_00 = pmVar2 + 0xa0;
          if (this_00 != (menuText *)0x0) goto LAB_0010637c;
        }
        if (pmVar2 + 0xf0 != (menuText *)0x0) {
          menuText::menuText(pmVar2 + 0xf0,amStack_78);
        }
        if (pmVar2 + 0x140 != (menuText *)0x0) {
          menuText::menuText(pmVar2 + 0x140,amStack_78);
        }
        if (pmVar2 + 400 != (menuText *)0x0) {
          menuText::menuText(pmVar2 + 400,amStack_78);
        }
        if (pmVar2 + 0x1e0 != (menuText *)0x0) {
          menuText::menuText(pmVar2 + 0x1e0,amStack_78);
        }
        if (pmVar2 + 0x230 != (menuText *)0x0) {
          menuText::menuText(pmVar2 + 0x230,amStack_78);
        }
        iVar8 = iVar8 + -8;
        pmVar2 = pmVar2 + 0x280;
      } while (iVar8 != 0);
    }
LAB_001063e6:
    pmVar2 = *(menuText **)(this + 4);
  }
  *(menuText **)(this + 4) = pmVar2 + iVar6 * 0x50;
  __uninitialized_copy<false>::__uninit_copy<menuText*,menuText*>
            (param_2,pmVar1,pmVar2 + iVar6 * 0x50);
  *(int *)(this + 4) = *(int *)(this + 4) + iVar5 * 0x10;
  if (pmVar1 != param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef0c4(param_2,amStack_78,iVar5,auStack_38);
  }
LAB_001064a6:
  menuText::~menuText(amStack_78);
  return;
}



/* 0x000f6798 std::vector<menuText,std::allocator<menuText>>::resize */

/* std::vector<menuText, std::allocator<menuText> >::resize(unsigned int, menuText) */

void __thiscall
std::vector<menuText,std::allocator<menuText>>::resize
          (vector<menuText,std::allocator<menuText>> *this,uint param_1,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_2c [8];
  
  iVar2 = *(int *)(this + 4);
  iVar3 = iVar2 - *(int *)this >> 4;
  uVar1 = iVar3 * -0x33333333;
  if (uVar1 < param_1) {
    _M_fill_insert(this,iVar2,param_1 + iVar3 * 0x33333333,param_3);
  }
  else if (param_1 < uVar1) {
    iVar3 = *(int *)this + param_1 * 0x50;
    if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(*(int *)(iVar3 + 0x40) + -0xc,auStack_2c);
    }
    *(int *)(this + 4) = iVar3;
  }
  return;
}



/* 0x000f6994 menuButton::read<FS::ReaderFile> */

/* void menuButton::read<FS::ReaderFile>(FS::ReaderFile&) */

void __thiscall menuButton::read<FS::ReaderFile>(menuButton *this,ReaderFile *param_1)

{
  string *psVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  uint local_80;
  undefined1 *local_7c;
  undefined1 *local_78;
  undefined1 *local_3c;
  undefined1 *local_38;
  
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_80,4);
  uVar3 = local_80;
  memset((menuSprite *)&local_7c,0,0x54);
  local_7c = &DAT_0024ba2c;
  local_78 = &DAT_0024ba2c;
  local_38 = &DAT_0024ba2c;
  std::vector<menuSprite,std::allocator<menuSprite>>::resize
            ((vector<menuSprite,std::allocator<menuSprite>> *)this,uVar3,(menuSprite *)&local_7c);
  menuSprite::~menuSprite((menuSprite *)&local_7c);
  iVar4 = 0;
  uVar3 = 0;
  if (local_80 != 0) {
    do {
      psVar1 = (string *)(*(int *)this + iVar4);
      readString(psVar1,(Reader *)param_1);
      readString(psVar1 + 4,(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar1 + 8,0x18);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar1 + 0x20,0x24);
      readString(psVar1 + 0x44,(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar1 + 0x48,0xc);
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x54;
    } while (uVar3 < local_80);
  }
  pcVar2 = *(code **)(*(int *)param_1 + 0x2c);
  iVar4 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
  (*pcVar2)(param_1,iVar4 + 3U & 0xfffffffc);
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_80,4);
  uVar3 = local_80;
  memset((menuSprite *)&local_7c,0,0x50);
  local_7c = &DAT_0024ba2c;
  local_78 = &DAT_0024ba2c;
  local_3c = &DAT_0024ba2c;
  std::vector<menuText,std::allocator<menuText>>::resize
            ((vector<menuText,std::allocator<menuText>> *)(this + 0xc),uVar3,(menuSprite *)&local_7c
            );
  menuText::~menuText((menuText *)&local_7c);
  iVar4 = 0;
  uVar3 = 0;
  if (local_80 != 0) {
    do {
      psVar1 = (string *)(*(int *)(this + 0xc) + iVar4);
      readString(psVar1,(Reader *)param_1);
      readString(psVar1 + 4,(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar1 + 8,0x14);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar1 + 0x1c,0x24);
      readString(psVar1 + 0x40,(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar1 + 0x44,0xc);
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x50;
    } while (uVar3 < local_80);
  }
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_80,4);
  uVar3 = local_80;
  memset((menuSprite *)&local_7c,0,0x50);
  local_7c = &DAT_0024ba2c;
  local_78 = &DAT_0024ba2c;
  local_3c = &DAT_0024ba2c;
  std::vector<menuText,std::allocator<menuText>>::resize
            ((vector<menuText,std::allocator<menuText>> *)(this + 0x18),uVar3,
             (menuSprite *)&local_7c);
  menuText::~menuText((menuText *)&local_7c);
  iVar4 = 0;
  uVar3 = 0;
  if (local_80 != 0) {
    do {
      uVar3 = uVar3 + 1;
      menuText::read<FS::ReaderFile>((ReaderFile *)(*(int *)(this + 0x18) + iVar4));
      iVar4 = iVar4 + 0x50;
    } while (uVar3 < local_80);
  }
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_80,4);
  uVar3 = local_80;
  memset((menuSprite *)&local_7c,0,0x50);
  local_7c = &DAT_0024ba2c;
  local_78 = &DAT_0024ba2c;
  local_3c = &DAT_0024ba2c;
  std::vector<menuText,std::allocator<menuText>>::resize
            ((vector<menuText,std::allocator<menuText>> *)(this + 0x24),uVar3,
             (menuSprite *)&local_7c);
  menuText::~menuText((menuText *)&local_7c);
  iVar4 = 0;
  uVar3 = 0;
  if (local_80 != 0) {
    do {
      uVar3 = uVar3 + 1;
      menuText::read<FS::ReaderFile>((ReaderFile *)(*(int *)(this + 0x24) + iVar4));
      iVar4 = iVar4 + 0x50;
    } while (uVar3 < local_80);
  }
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_80,4);
  uVar3 = local_80;
  memset((menuSprite *)&local_7c,0,0x50);
  local_7c = &DAT_0024ba2c;
  local_78 = &DAT_0024ba2c;
  local_3c = &DAT_0024ba2c;
  std::vector<menuText,std::allocator<menuText>>::resize
            ((vector<menuText,std::allocator<menuText>> *)(this + 0x30),uVar3,
             (menuSprite *)&local_7c);
  menuText::~menuText((menuText *)&local_7c);
  iVar4 = 0;
  uVar3 = 0;
  if (local_80 != 0) {
    do {
      psVar1 = (string *)(*(int *)(this + 0x30) + iVar4);
      readString(psVar1,(Reader *)param_1);
      readString(psVar1 + 4,(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar1 + 8,0x14);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar1 + 0x1c,0x24);
      readString(psVar1 + 0x40,(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar1 + 0x44,0xc);
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x50;
    } while (uVar3 < local_80);
  }
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_80,4);
  uVar3 = local_80;
  memset((menuSprite *)&local_7c,0,0x50);
  local_7c = &DAT_0024ba2c;
  local_78 = &DAT_0024ba2c;
  local_3c = &DAT_0024ba2c;
  std::vector<menuText,std::allocator<menuText>>::resize
            ((vector<menuText,std::allocator<menuText>> *)(this + 0x3c),uVar3,
             (menuSprite *)&local_7c);
  menuText::~menuText((menuText *)&local_7c);
  iVar4 = 0;
  uVar3 = 0;
  if (local_80 != 0) {
    do {
      uVar3 = uVar3 + 1;
      menuText::read<FS::ReaderFile>((ReaderFile *)(*(int *)(this + 0x3c) + iVar4));
      iVar4 = iVar4 + 0x50;
    } while (uVar3 < local_80);
  }
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_80,4);
  uVar3 = local_80;
  memset((menuSprite *)&local_7c,0,0x50);
  local_7c = &DAT_0024ba2c;
  local_78 = &DAT_0024ba2c;
  local_3c = &DAT_0024ba2c;
  std::vector<menuText,std::allocator<menuText>>::resize
            ((vector<menuText,std::allocator<menuText>> *)(this + 0x48),uVar3,
             (menuSprite *)&local_7c);
  menuText::~menuText((menuText *)&local_7c);
  iVar4 = 0;
  uVar3 = 0;
  if (local_80 != 0) {
    do {
      uVar3 = uVar3 + 1;
      menuText::read<FS::ReaderFile>((ReaderFile *)(*(int *)(this + 0x48) + iVar4));
      iVar4 = iVar4 + 0x50;
    } while (uVar3 < local_80);
  }
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_80,4);
  uVar3 = local_80;
  memset((menuSprite *)&local_7c,0,0x50);
  local_7c = &DAT_0024ba2c;
  local_78 = &DAT_0024ba2c;
  local_3c = &DAT_0024ba2c;
  std::vector<menuText,std::allocator<menuText>>::resize
            ((vector<menuText,std::allocator<menuText>> *)(this + 0x54),uVar3,
             (menuSprite *)&local_7c);
  menuText::~menuText((menuText *)&local_7c);
  iVar4 = 0;
  uVar3 = 0;
  if (local_80 != 0) {
    do {
      uVar3 = uVar3 + 1;
      menuText::read<FS::ReaderFile>((ReaderFile *)(*(int *)(this + 0x54) + iVar4));
      iVar4 = iVar4 + 0x50;
    } while (uVar3 < local_80);
  }
  menuResizableBox::read<FS::ReaderFile>((ReaderFile *)(this + 0x60));
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_80,4);
  uVar3 = local_80;
  memset((menuSprite *)&local_7c,0,0x54);
  local_7c = &DAT_0024ba2c;
  local_78 = &DAT_0024ba2c;
  local_38 = &DAT_0024ba2c;
  std::vector<menuSprite,std::allocator<menuSprite>>::resize
            ((vector<menuSprite,std::allocator<menuSprite>> *)(this + 0xb0),uVar3,
             (menuSprite *)&local_7c);
  menuSprite::~menuSprite((menuSprite *)&local_7c);
  iVar4 = 0;
  uVar3 = 0;
  if (local_80 != 0) {
    do {
      uVar3 = uVar3 + 1;
      psVar1 = (string *)(*(int *)(this + 0xb0) + iVar4);
      readString(psVar1,(Reader *)param_1);
      readString(psVar1 + 4,(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar1 + 8,0x18);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar1 + 0x20,0x24);
      readString(psVar1 + 0x44,(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar1 + 0x48,0xc);
      iVar4 = iVar4 + 0x54;
    } while (uVar3 < local_80);
  }
  pcVar2 = *(code **)(*(int *)param_1 + 0x2c);
  iVar4 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
  (*pcVar2)(param_1,iVar4 + 3U & 0xfffffffc);
  readString((string *)(this + 0xbc),(Reader *)param_1);
  (**(code **)(*(int *)param_1 + 0x28))(param_1,this + 0xc0,0x10);
  return;
}



/* 0x000f6e3c menuUnlockMap::read<FS::ReaderFile> */

/* void menuUnlockMap::read<FS::ReaderFile>(FS::ReaderFile&) */

void __thiscall menuUnlockMap::read<FS::ReaderFile>(menuUnlockMap *this,ReaderFile *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  string *psVar4;
  code *pcVar5;
  uint uVar6;
  undefined1 auStack_84 [4];
  uint local_80;
  undefined1 *local_7c;
  undefined1 *local_78;
  undefined1 *local_3c;
  undefined1 *local_38;
  
  menuButton::read<FS::ReaderFile>((menuButton *)this,param_1);
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_80,4);
  uVar6 = local_80;
  memset((menuSprite *)&local_7c,0,0x54);
  iVar1 = *(int *)(this + 0xd4);
  local_7c = &DAT_0024ba2c;
  local_78 = &DAT_0024ba2c;
  local_38 = &DAT_0024ba2c;
  iVar2 = iVar1 - *(int *)(this + 0xd0) >> 2;
  uVar3 = iVar2 * 0x3cf3cf3d;
  if (uVar3 < uVar6) {
    std::vector<menuSprite,std::allocator<menuSprite>>::_M_fill_insert
              ((vector<menuSprite,std::allocator<menuSprite>> *)(this + 0xd0),iVar1,
               uVar6 + iVar2 * -0x3cf3cf3d,(menuSprite *)&local_7c);
  }
  else if (uVar6 < uVar3) {
    iVar2 = *(int *)(this + 0xd0) + uVar6 * 0x54;
    if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(*(int *)(iVar2 + 0x44) + -0xc,auStack_84,3);
    }
    *(int *)(this + 0xd4) = iVar2;
  }
  menuSprite::~menuSprite((menuSprite *)&local_7c);
  uVar6 = 0;
  if (local_80 != 0) {
    iVar1 = 0;
    do {
      uVar6 = uVar6 + 1;
      psVar4 = (string *)(*(int *)(this + 0xd0) + iVar1);
      readString(psVar4,(Reader *)param_1);
      readString(psVar4 + 4,(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar4 + 8,0x18);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar4 + 0x20,0x24);
      readString(psVar4 + 0x44,(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar4 + 0x48,0xc);
      iVar1 = iVar1 + 0x54;
    } while (uVar6 < local_80);
  }
  pcVar5 = *(code **)(*(int *)param_1 + 0x2c);
  iVar1 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
  (*pcVar5)(param_1,iVar1 + 3U & 0xfffffffc);
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_80,4);
  uVar6 = local_80;
  memset((menuSprite *)&local_7c,0,0x50);
  local_7c = &DAT_0024ba2c;
  local_78 = local_7c;
  local_3c = local_7c;
  std::vector<menuText,std::allocator<menuText>>::resize
            ((vector<menuText,std::allocator<menuText>> *)(this + 0xdc),uVar6,
             (menuSprite *)&local_7c);
  menuText::~menuText((menuText *)&local_7c);
  uVar6 = 0;
  if (local_80 != 0) {
    iVar1 = 0;
    do {
      uVar6 = uVar6 + 1;
      psVar4 = (string *)(*(int *)(this + 0xdc) + iVar1);
      readString(psVar4,(Reader *)param_1);
      readString(psVar4 + 4,(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar4 + 8,0x14);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar4 + 0x1c,0x24);
      readString(psVar4 + 0x40,(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar4 + 0x44,0xc);
      iVar1 = iVar1 + 0x50;
    } while (uVar6 < local_80);
  }
  (**(code **)(*(int *)param_1 + 0x28))(param_1,this + 0xe8,0x10);
  return;
}



/* 0x000f71f8 menuTutorial::read<FS::ReaderFile> */

/* void menuTutorial::read<FS::ReaderFile>(FS::ReaderFile&) */

void __thiscall menuTutorial::read<FS::ReaderFile>(menuTutorial *this,ReaderFile *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  string *psVar5;
  int iVar6;
  undefined1 auStack_84 [4];
  uint local_80;
  undefined1 *local_7c;
  undefined1 *local_78;
  undefined1 *local_3c;
  undefined1 *local_38;
  
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_80,4);
  uVar2 = local_80;
  memset((menuText *)&local_7c,0,0x50);
  local_7c = &DAT_0024ba2c;
  local_78 = &DAT_0024ba2c;
  local_3c = &DAT_0024ba2c;
  std::vector<menuText,std::allocator<menuText>>::resize
            ((vector<menuText,std::allocator<menuText>> *)this,uVar2);
  menuText::~menuText((menuText *)&local_7c);
  iVar6 = 0;
  uVar2 = 0;
  if (local_80 != 0) {
    do {
      uVar2 = uVar2 + 1;
      psVar5 = (string *)(*(int *)this + iVar6);
      readString(psVar5,(Reader *)param_1);
      readString(psVar5 + 4,(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar5 + 8,0x14);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar5 + 0x1c,0x24);
      readString(psVar5 + 0x40,(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar5 + 0x44,0xc);
      iVar6 = iVar6 + 0x50;
    } while (uVar2 < local_80);
  }
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_80,4);
  uVar2 = local_80;
  memset((menuText *)&local_7c,0,0x54);
  iVar3 = *(int *)(this + 0x10);
  local_7c = &DAT_0024ba2c;
  iVar6 = iVar3 - *(int *)(this + 0xc) >> 2;
  uVar1 = iVar6 * 0x3cf3cf3d;
  local_78 = local_7c;
  local_38 = local_7c;
  if (uVar1 < uVar2) {
    std::vector<menuSprite,std::allocator<menuSprite>>::_M_fill_insert
              ((vector<menuSprite,std::allocator<menuSprite>> *)(this + 0xc),iVar3,
               uVar2 + iVar6 * -0x3cf3cf3d,(menuText *)&local_7c);
  }
  else if (uVar2 < uVar1) {
    iVar6 = *(int *)(this + 0xc) + uVar2 * 0x54;
    if (iVar3 != iVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(*(int *)(iVar6 + 0x44) + -0xc,auStack_84);
    }
    *(int *)(this + 0x10) = iVar6;
  }
  menuSprite::~menuSprite((menuSprite *)&local_7c);
  iVar6 = 0;
  uVar2 = 0;
  if (local_80 != 0) {
    do {
      uVar2 = uVar2 + 1;
      psVar5 = (string *)(*(int *)(this + 0xc) + iVar6);
      readString(psVar5,(Reader *)param_1);
      readString(psVar5 + 4,(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar5 + 8,0x18);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar5 + 0x20,0x24);
      readString(psVar5 + 0x44,(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar5 + 0x48,0xc);
      iVar6 = iVar6 + 0x54;
    } while (uVar2 < local_80);
  }
  pcVar4 = *(code **)(*(int *)param_1 + 0x2c);
  iVar6 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
  (*pcVar4)(param_1,iVar6 + 3U & 0xfffffffc);
  menuButton::read<FS::ReaderFile>((menuButton *)(this + 0x18),param_1);
  (**(code **)(*(int *)param_1 + 0x28))(param_1,this + 0xe8,4);
  return;
}



/* 0x000f7584 std::vector<menuText,std::allocator<menuText>>::operator= */

/* WARNING: Removing unreachable block (ram,0x00107a74) */
/* std::vector<menuText, std::allocator<menuText> >::TEMPNAMEPLACEHOLDERVALUE(std::vector<menuText,
   std::allocator<menuText> > const&) */

vector<menuText,std::allocator<menuText>> * __thiscall
std::vector<menuText,std::allocator<menuText>>::operator=
          (vector<menuText,std::allocator<menuText>> *this,vector *param_1)

{
  int iVar1;
  menuText *pmVar2;
  menuText *pmVar3;
  menuText *pmVar4;
  menuText *pmVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_2c [8];
  
  if (param_1 == (vector *)this) {
    return this;
  }
  pmVar3 = *(menuText **)param_1;
  pmVar4 = *(menuText **)(param_1 + 4);
  iVar1 = (int)pmVar4 - (int)pmVar3 >> 4;
  pmVar2 = *(menuText **)this;
  uVar8 = iVar1 * -0x33333333;
  if (uVar8 <= (uint)((*(int *)(this + 8) - (int)pmVar2 >> 4) * -0x33333333)) {
    pmVar5 = *(menuText **)(this + 4);
    iVar7 = (int)pmVar5 - (int)pmVar2 >> 4;
    if (uVar8 <= (uint)(iVar7 * -0x33333333)) {
      if (0 < (int)uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(pmVar2,pmVar3,uVar8);
      }
      if (pmVar2 != pmVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_001ee4d4(*(int *)(pmVar2 + 0x40) + -0xc,auStack_2c,
                     (int)(pmVar5 + (-0x50 - (int)pmVar2)) * 0x4000000);
      }
      *(int *)(this + 4) = *(int *)this + iVar1 * 0x10;
      return this;
    }
    iVar7 = iVar7 * 0x10;
    if (0 < (iVar7 >> 4) * -0x33333333) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(pmVar2,pmVar3);
    }
    __uninitialized_copy<false>::__uninit_copy<menuText*,menuText*>(pmVar3 + iVar7,pmVar4,pmVar5);
    iVar1 = *(int *)this + iVar1 * 0x10;
    goto LAB_00107a32;
  }
  if (uVar8 != 0) {
    if (uVar8 < 0x3333334) {
                    /* WARNING: Subroutine does not return */
      operator_new(iVar1 * 0x10);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  if (pmVar3 != pmVar4) {
    uVar8 = ((uint)(pmVar4 + (-0x50 - (int)pmVar3)) >> 4) * 0xccccccd & 7;
    pmVar5 = pmVar3 + 0x50;
    pmVar2 = (menuText *)&DAT_00000050;
    if (pmVar4 != pmVar5) {
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            if (uVar8 != 3) {
              if (uVar8 != 4) {
                if (uVar8 != 5) {
                  if (uVar8 != 6) {
                    menuText::menuText((menuText *)&DAT_00000050,pmVar5);
                    pmVar5 = pmVar3 + 0xa0;
                    pmVar2 = (menuText *)&DAT_000000a0;
                  }
                  if (pmVar2 != (menuText *)0x0) {
                    menuText::menuText(pmVar2,pmVar5);
                  }
                  pmVar5 = pmVar5 + 0x50;
                  pmVar2 = pmVar2 + 0x50;
                }
                if (pmVar2 != (menuText *)0x0) {
                  menuText::menuText(pmVar2,pmVar5);
                }
                pmVar5 = pmVar5 + 0x50;
                pmVar2 = pmVar2 + 0x50;
              }
              if (pmVar2 != (menuText *)0x0) {
                menuText::menuText(pmVar2,pmVar5);
              }
              pmVar5 = pmVar5 + 0x50;
              pmVar2 = pmVar2 + 0x50;
            }
            if (pmVar2 != (menuText *)0x0) {
              menuText::menuText(pmVar2,pmVar5);
            }
            pmVar5 = pmVar5 + 0x50;
            pmVar2 = pmVar2 + 0x50;
          }
          if (pmVar2 != (menuText *)0x0) {
            menuText::menuText(pmVar2,pmVar5);
          }
          pmVar5 = pmVar5 + 0x50;
          pmVar2 = pmVar2 + 0x50;
        }
        if (pmVar2 != (menuText *)0x0) {
          menuText::menuText(pmVar2,pmVar5);
        }
        pmVar5 = pmVar5 + 0x50;
        pmVar2 = pmVar2 + 0x50;
        if (pmVar4 == pmVar5) goto LAB_00107bac;
      }
      do {
        if (pmVar2 != (menuText *)0x0) {
          menuText::menuText(pmVar2,pmVar5);
        }
        if (pmVar2 + 0x50 != (menuText *)0x0) {
          menuText::menuText(pmVar2 + 0x50,pmVar5 + 0x50);
        }
        if (pmVar2 + 0xa0 != (menuText *)0x0) {
          menuText::menuText(pmVar2 + 0xa0,pmVar5 + 0xa0);
        }
        if (pmVar2 + 0xf0 != (menuText *)0x0) {
          menuText::menuText(pmVar2 + 0xf0,pmVar5 + 0xf0);
        }
        if (pmVar2 + 0x140 != (menuText *)0x0) {
          menuText::menuText(pmVar2 + 0x140,pmVar5 + 0x140);
        }
        if (pmVar2 + 400 != (menuText *)0x0) {
          menuText::menuText(pmVar2 + 400,pmVar5 + 400);
        }
        if (pmVar2 + 0x1e0 != (menuText *)0x0) {
          menuText::menuText(pmVar2 + 0x1e0,pmVar5 + 0x1e0);
        }
        if (pmVar2 + 0x230 != (menuText *)0x0) {
          menuText::menuText(pmVar2 + 0x230,pmVar5 + 0x230);
        }
        pmVar5 = pmVar5 + 0x280;
        pmVar2 = pmVar2 + 0x280;
      } while (pmVar4 != pmVar5);
    }
  }
LAB_00107bac:
  pvVar6 = *(void **)this;
  if (pvVar6 != *(void **)(this + 4)) {
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)((int)pvVar6 + 0x40) + -0xc,auStack_2c,*(int *)((int)pvVar6 + 0x40),
                 ((int)*(void **)(this + 4) + (-0x50 - (int)pvVar6)) * 0x4000000);
  }
  if (pvVar6 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar6);
  }
  iVar1 = iVar1 * 0x10;
  *(undefined4 *)this = 0;
  *(int *)(this + 8) = iVar1;
LAB_00107a32:
  *(int *)(this + 4) = iVar1;
  return this;
}



/* 0x000f7dec menuButton::operator= */

/* menuButton::TEMPNAMEPLACEHOLDERVALUE(menuButton const&) */

void __thiscall menuButton::operator=(menuButton *this,menuButton *param_1)

{
  std::vector<menuSprite,std::allocator<menuSprite>>::operator=
            ((vector<menuSprite,std::allocator<menuSprite>> *)this,(vector *)param_1);
  std::vector<menuText,std::allocator<menuText>>::operator=
            ((vector<menuText,std::allocator<menuText>> *)(this + 0xc),(vector *)(param_1 + 0xc));
  std::vector<menuText,std::allocator<menuText>>::operator=
            ((vector<menuText,std::allocator<menuText>> *)(this + 0x18),(vector *)(param_1 + 0x18));
  std::vector<menuText,std::allocator<menuText>>::operator=
            ((vector<menuText,std::allocator<menuText>> *)(this + 0x24),(vector *)(param_1 + 0x24));
  std::vector<menuText,std::allocator<menuText>>::operator=
            ((vector<menuText,std::allocator<menuText>> *)(this + 0x30),(vector *)(param_1 + 0x30));
  std::vector<menuText,std::allocator<menuText>>::operator=
            ((vector<menuText,std::allocator<menuText>> *)(this + 0x3c),(vector *)(param_1 + 0x3c));
  std::vector<menuText,std::allocator<menuText>>::operator=
            ((vector<menuText,std::allocator<menuText>> *)(this + 0x48),(vector *)(param_1 + 0x48));
  std::vector<menuText,std::allocator<menuText>>::operator=
            ((vector<menuText,std::allocator<menuText>> *)(this + 0x54),(vector *)(param_1 + 0x54));
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(this + 0x60,param_1 + 0x60);
}



/* 0x000f7f24 std::vector<menuButton,std::allocator<menuButton>>::_M_fill_insert */

/* std::vector<menuButton, std::allocator<menuButton>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuButton*, std::vector<menuButton,
   std::allocator<menuButton> > >, unsigned int, menuButton const&) */

void __thiscall
std::vector<menuButton,std::allocator<menuButton>>::_M_fill_insert
          (vector<menuButton,std::allocator<menuButton>> *this,menuButton *param_2,uint param_3,
          menuButton *param_4)

{
  int iVar1;
  uint uVar2;
  menuButton *pmVar3;
  menuButton *pmVar4;
  int iVar5;
  menuButton *pmVar6;
  menuButton *pmVar7;
  uint uVar8;
  int iVar9;
  menuButton amStack_f8 [212];
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 4) * -0x3b13b13b) < param_3) {
    iVar1 = *(int *)(this + 4) - *(int *)this >> 4;
    uVar8 = iVar1 * -0x3b13b13b;
    if (iVar1 * 0x3b13b13b + 0x13b13b1U < param_3) {
      FUN_00108aea();
    }
    uVar2 = uVar8;
    if (uVar8 < param_3) {
      FUN_001087d0();
    }
    if (uVar8 <= uVar2 + uVar8) {
      FUN_001087dc();
    }
                    /* WARNING: Subroutine does not return */
    operator_new(0xffffffd0);
  }
  menuButton::menuButton(amStack_f8,param_4);
  pmVar4 = *(menuButton **)(this + 4);
  iVar1 = (int)pmVar4 - (int)param_2 >> 4;
  if ((uint)(iVar1 * -0x3b13b13b) <= param_3) {
    iVar9 = param_3 + iVar1 * 0x3b13b13b;
    if (iVar9 == 0) {
      pmVar6 = pmVar4;
    }
    else {
      uVar8 = iVar9 - 1U & 7;
      if (pmVar4 != (menuButton *)0x0) {
        menuButton::menuButton(pmVar4,amStack_f8);
      }
      pmVar6 = pmVar4 + 0xd0;
      iVar5 = iVar9 + -1;
      if (iVar5 != 0) {
        if (uVar8 != 0) {
          if (uVar8 != 1) {
            if (uVar8 != 2) {
              if (uVar8 != 3) {
                if (uVar8 != 4) {
                  if (uVar8 != 5) {
                    if (uVar8 != 6) {
                      if (pmVar6 != (menuButton *)0x0) {
                        menuButton::menuButton(pmVar6,amStack_f8);
                      }
                      iVar5 = iVar9 + -2;
                      pmVar6 = pmVar4 + 0x1a0;
                    }
                    if (pmVar6 != (menuButton *)0x0) {
                      menuButton::menuButton(pmVar6,amStack_f8);
                    }
                    iVar5 = iVar5 + -1;
                    pmVar6 = pmVar6 + 0xd0;
                  }
                  if (pmVar6 != (menuButton *)0x0) {
                    menuButton::menuButton(pmVar6,amStack_f8);
                  }
                  iVar5 = iVar5 + -1;
                  pmVar6 = pmVar6 + 0xd0;
                }
                if (pmVar6 != (menuButton *)0x0) {
                  menuButton::menuButton(pmVar6,amStack_f8);
                }
                iVar5 = iVar5 + -1;
                pmVar6 = pmVar6 + 0xd0;
              }
              if (pmVar6 != (menuButton *)0x0) {
                menuButton::menuButton(pmVar6,amStack_f8);
              }
              iVar5 = iVar5 + -1;
              pmVar6 = pmVar6 + 0xd0;
            }
            if (pmVar6 != (menuButton *)0x0) {
              menuButton::menuButton(pmVar6,amStack_f8);
            }
            iVar5 = iVar5 + -1;
            pmVar6 = pmVar6 + 0xd0;
          }
          if (pmVar6 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar6,amStack_f8);
          }
          iVar5 = iVar5 + -1;
          pmVar6 = pmVar6 + 0xd0;
          if (iVar5 == 0) goto LAB_001086ac;
        }
        do {
          if (pmVar6 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar6,amStack_f8);
          }
          if (pmVar6 + 0xd0 == (menuButton *)0x0) {
            pmVar3 = (menuButton *)&DAT_000000d0;
LAB_0010863e:
            menuButton::menuButton(pmVar3,amStack_f8);
          }
          else {
            menuButton::menuButton(pmVar6 + 0xd0,amStack_f8);
            pmVar3 = pmVar6 + 0x1a0;
            if (pmVar3 != (menuButton *)0x0) goto LAB_0010863e;
          }
          if (pmVar6 + 0x270 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar6 + 0x270,amStack_f8);
          }
          if (pmVar6 + 0x340 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar6 + 0x340,amStack_f8);
          }
          if (pmVar6 + 0x410 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar6 + 0x410,amStack_f8);
          }
          if (pmVar6 + 0x4e0 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar6 + 0x4e0,amStack_f8);
          }
          if (pmVar6 + 0x5b0 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar6 + 0x5b0,amStack_f8);
          }
          iVar5 = iVar5 + -8;
          pmVar6 = pmVar6 + 0x680;
        } while (iVar5 != 0);
      }
LAB_001086ac:
      pmVar6 = *(menuButton **)(this + 4);
    }
    *(menuButton **)(this + 4) = pmVar6 + iVar9 * 0xd0;
    __uninitialized_copy<false>::__uninit_copy<menuButton*,menuButton*>
              (param_2,pmVar4,pmVar6 + iVar9 * 0xd0);
    *(int *)(this + 4) = *(int *)(this + 4) + iVar1 * 0x10;
    if (pmVar4 != param_2) {
      uVar8 = ((uint)(pmVar4 + (-0xd0 - (int)param_2)) >> 4) * 0x13ac5 & 7;
      menuButton::operator=(param_2,amStack_f8);
      pmVar6 = param_2 + 0xd0;
      if (pmVar4 != pmVar6) {
        if (uVar8 != 0) {
          if (uVar8 != 1) {
            if (uVar8 != 2) {
              if (uVar8 != 3) {
                if (uVar8 != 4) {
                  if (uVar8 != 5) {
                    if (uVar8 != 6) {
                      menuButton::operator=(pmVar6,amStack_f8);
                      pmVar6 = param_2 + 0x1a0;
                    }
                    menuButton::operator=(pmVar6,amStack_f8);
                    pmVar6 = pmVar6 + 0xd0;
                  }
                  menuButton::operator=(pmVar6,amStack_f8);
                  pmVar6 = pmVar6 + 0xd0;
                }
                menuButton::operator=(pmVar6,amStack_f8);
                pmVar6 = pmVar6 + 0xd0;
              }
              menuButton::operator=(pmVar6,amStack_f8);
              pmVar6 = pmVar6 + 0xd0;
            }
            menuButton::operator=(pmVar6,amStack_f8);
            pmVar6 = pmVar6 + 0xd0;
          }
          menuButton::operator=(pmVar6,amStack_f8);
          pmVar6 = pmVar6 + 0xd0;
          if (pmVar4 == pmVar6) goto LAB_001087c8;
        }
        do {
          menuButton::operator=(pmVar6,amStack_f8);
          menuButton::operator=(pmVar6 + 0xd0,amStack_f8);
          menuButton::operator=(pmVar6 + 0x1a0,amStack_f8);
          menuButton::operator=(pmVar6 + 0x270,amStack_f8);
          menuButton::operator=(pmVar6 + 0x340,amStack_f8);
          menuButton::operator=(pmVar6 + 0x410,amStack_f8);
          menuButton::operator=(pmVar6 + 0x4e0,amStack_f8);
          menuButton::operator=(pmVar6 + 0x5b0,amStack_f8);
          pmVar6 = pmVar6 + 0x680;
        } while (pmVar4 != pmVar6);
      }
    }
    goto LAB_001087c8;
  }
  pmVar6 = pmVar4 + param_3 * -0xd0;
  __uninitialized_copy<false>::__uninit_copy<menuButton*,menuButton*>(pmVar6,pmVar4,pmVar4);
  *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0xd0;
  iVar1 = ((int)pmVar6 - (int)param_2 >> 4) * -0x3b13b13b;
  if (0 < iVar1) {
    uVar8 = iVar1 - 1U & 7;
    pmVar3 = pmVar4 + -0xd0;
    pmVar7 = pmVar6 + -0xd0;
    menuButton::operator=(pmVar3,pmVar7);
    iVar9 = iVar1 + -1;
    if (iVar9 != 0) {
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            if (uVar8 != 3) {
              if (uVar8 != 4) {
                if (uVar8 != 5) {
                  if (uVar8 != 6) {
                    pmVar3 = pmVar4 + -0x1a0;
                    pmVar7 = pmVar6 + -0x1a0;
                    menuButton::operator=(pmVar3,pmVar7);
                    iVar9 = iVar1 + -2;
                  }
                  pmVar3 = pmVar3 + -0xd0;
                  pmVar7 = pmVar7 + -0xd0;
                  menuButton::operator=(pmVar3,pmVar7);
                  iVar9 = iVar9 + -1;
                }
                pmVar3 = pmVar3 + -0xd0;
                pmVar7 = pmVar7 + -0xd0;
                menuButton::operator=(pmVar3,pmVar7);
                iVar9 = iVar9 + -1;
              }
              pmVar3 = pmVar3 + -0xd0;
              pmVar7 = pmVar7 + -0xd0;
              menuButton::operator=(pmVar3,pmVar7);
              iVar9 = iVar9 + -1;
            }
            pmVar3 = pmVar3 + -0xd0;
            pmVar7 = pmVar7 + -0xd0;
            menuButton::operator=(pmVar3,pmVar7);
            iVar9 = iVar9 + -1;
          }
          pmVar3 = pmVar3 + -0xd0;
          pmVar7 = pmVar7 + -0xd0;
          menuButton::operator=(pmVar3,pmVar7);
          iVar9 = iVar9 + -1;
        }
        pmVar3 = pmVar3 + -0xd0;
        pmVar7 = pmVar7 + -0xd0;
        menuButton::operator=(pmVar3,pmVar7);
        iVar9 = iVar9 + -1;
        if (iVar9 == 0) goto LAB_00108996;
      }
      do {
        menuButton::operator=(pmVar3 + -0xd0,pmVar7 + -0xd0);
        menuButton::operator=(pmVar3 + -0x1a0,pmVar7 + -0x1a0);
        menuButton::operator=(pmVar3 + -0x270,pmVar7 + -0x270);
        menuButton::operator=(pmVar3 + -0x340,pmVar7 + -0x340);
        menuButton::operator=(pmVar3 + -0x410,pmVar7 + -0x410);
        menuButton::operator=(pmVar3 + -0x4e0,pmVar7 + -0x4e0);
        menuButton::operator=(pmVar3 + -0x5b0,pmVar7 + -0x5b0);
        pmVar7 = pmVar7 + -0x680;
        pmVar3 = pmVar3 + -0x680;
        menuButton::operator=(pmVar3,pmVar7);
        iVar9 = iVar9 + -8;
      } while (iVar9 != 0);
    }
  }
LAB_00108996:
  pmVar4 = param_2 + param_3 * 0xd0;
  if (pmVar4 != param_2) {
    uVar8 = ((uint)(pmVar4 + (-0xd0 - (int)param_2)) >> 4) * 0x13ac5 & 7;
    menuButton::operator=(param_2,amStack_f8);
    pmVar6 = param_2 + 0xd0;
    if (pmVar4 != pmVar6) {
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            if (uVar8 != 3) {
              if (uVar8 != 4) {
                if (uVar8 != 5) {
                  if (uVar8 != 6) {
                    menuButton::operator=(pmVar6,amStack_f8);
                    pmVar6 = param_2 + 0x1a0;
                  }
                  menuButton::operator=(pmVar6,amStack_f8);
                  pmVar6 = pmVar6 + 0xd0;
                }
                menuButton::operator=(pmVar6,amStack_f8);
                pmVar6 = pmVar6 + 0xd0;
              }
              menuButton::operator=(pmVar6,amStack_f8);
              pmVar6 = pmVar6 + 0xd0;
            }
            menuButton::operator=(pmVar6,amStack_f8);
            pmVar6 = pmVar6 + 0xd0;
          }
          menuButton::operator=(pmVar6,amStack_f8);
          pmVar6 = pmVar6 + 0xd0;
        }
        menuButton::operator=(pmVar6,amStack_f8);
        pmVar6 = pmVar6 + 0xd0;
        if (pmVar4 == pmVar6) goto LAB_001087c8;
      }
      do {
        menuButton::operator=(pmVar6,amStack_f8);
        menuButton::operator=(pmVar6 + 0xd0,amStack_f8);
        menuButton::operator=(pmVar6 + 0x1a0,amStack_f8);
        menuButton::operator=(pmVar6 + 0x270,amStack_f8);
        menuButton::operator=(pmVar6 + 0x340,amStack_f8);
        menuButton::operator=(pmVar6 + 0x410,amStack_f8);
        menuButton::operator=(pmVar6 + 0x4e0,amStack_f8);
        menuButton::operator=(pmVar6 + 0x5b0,amStack_f8);
        pmVar6 = pmVar6 + 0x680;
      } while (pmVar4 != pmVar6);
    }
  }
LAB_001087c8:
  menuButton::~menuButton(amStack_f8);
  return;
}



/* 0x000f8bac std::vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::_M_fill_insert */

/* std::vector<menuLevelSelectorButton, std::allocator<menuLevelSelectorButton>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuLevelSelectorButton*,
   std::vector<menuLevelSelectorButton, std::allocator<menuLevelSelectorButton> > >, unsigned int,
   menuLevelSelectorButton const&) */

void __thiscall
std::vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::_M_fill_insert
          (vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>> *this,
          menuLevelSelectorButton *param_2,uint param_3,menuButton *param_4)

{
  int iVar1;
  uint uVar2;
  menuButton *pmVar3;
  menuButton *this_00;
  int iVar4;
  int iVar5;
  menuLevelSelectorButton *pmVar6;
  menuButton *pmVar7;
  menuButton *pmVar8;
  uint uVar9;
  menuButton *pmVar10;
  menuButton amStack_fc [208];
  undefined4 uStack_2c;
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * -0x73ecade3) < param_3) {
    iVar5 = *(int *)(this + 4) - *(int *)this >> 2;
    uVar9 = iVar5 * -0x73ecade3;
    if (iVar5 * 0x73ecade3 + 0x13521cfU < param_3) {
      param_3 = FUN_0010962e();
    }
    uVar2 = uVar9;
    if (uVar9 < param_3) {
      FUN_00109560();
    }
    if (uVar9 <= uVar2 + uVar9) {
      FUN_0010956c();
    }
                    /* WARNING: Subroutine does not return */
    operator_new(0xffffff6c);
  }
  menuButton::menuButton(amStack_fc,param_4);
  uStack_2c = *(undefined4 *)(param_4 + 0xd0);
  pmVar3 = *(menuButton **)(this + 4);
  iVar5 = (int)pmVar3 - (int)param_2 >> 2;
  if ((uint)(iVar5 * -0x73ecade3) <= param_3) {
    iVar4 = param_3 + iVar5 * 0x73ecade3;
    if (iVar4 == 0) {
      pmVar10 = pmVar3;
    }
    else {
      uVar9 = iVar4 - 1U & 3;
      if (pmVar3 != (menuButton *)0x0) {
        menuButton::menuButton(pmVar3,amStack_fc);
        *(undefined4 *)(pmVar3 + 0xd0) = uStack_2c;
      }
      pmVar10 = pmVar3 + 0xd4;
      iVar1 = iVar4 + -1;
      if (iVar1 != 0) {
        if (uVar9 != 0) {
          if (uVar9 != 1) {
            if (uVar9 != 2) {
              if (pmVar10 != (menuButton *)0x0) {
                menuButton::menuButton(pmVar10,amStack_fc);
                *(undefined4 *)(pmVar3 + 0x1a4) = uStack_2c;
              }
              iVar1 = iVar4 + -2;
              pmVar10 = pmVar3 + 0x1a8;
            }
            if (pmVar10 != (menuButton *)0x0) {
              menuButton::menuButton(pmVar10,amStack_fc);
              *(undefined4 *)(pmVar10 + 0xd0) = uStack_2c;
            }
            iVar1 = iVar1 + -1;
            pmVar10 = pmVar10 + 0xd4;
          }
          if (pmVar10 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar10,amStack_fc);
            *(undefined4 *)(pmVar10 + 0xd0) = uStack_2c;
          }
          iVar1 = iVar1 + -1;
          pmVar10 = pmVar10 + 0xd4;
          if (iVar1 == 0) goto LAB_001090fc;
        }
        do {
          if (pmVar10 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar10,amStack_fc);
            *(undefined4 *)(pmVar10 + 0xd0) = uStack_2c;
          }
          if (pmVar10 + 0xd4 == (menuButton *)0x0) {
            pmVar7 = (menuButton *)&DAT_000000d4;
LAB_001090c0:
            menuButton::menuButton(pmVar7,amStack_fc);
            *(undefined4 *)(pmVar7 + 0xd0) = uStack_2c;
          }
          else {
            menuButton::menuButton(pmVar10 + 0xd4,amStack_fc);
            pmVar7 = pmVar10 + 0x1a8;
            *(undefined4 *)(pmVar10 + 0x1a4) = uStack_2c;
            if (pmVar7 != (menuButton *)0x0) goto LAB_001090c0;
          }
          if (pmVar10 + 0x27c != (menuButton *)0x0) {
            menuButton::menuButton(pmVar10 + 0x27c,amStack_fc);
            *(undefined4 *)(pmVar10 + 0x34c) = uStack_2c;
          }
          iVar1 = iVar1 + -4;
          pmVar10 = pmVar10 + 0x350;
        } while (iVar1 != 0);
      }
LAB_001090fc:
      pmVar10 = *(menuButton **)(this + 4);
    }
    *(menuLevelSelectorButton **)(this + 4) = (menuLevelSelectorButton *)(pmVar10 + iVar4 * 0xd4);
    __uninitialized_copy<false>::__uninit_copy<menuLevelSelectorButton*,menuLevelSelectorButton*>
              (param_2,(menuLevelSelectorButton *)pmVar3,
               (menuLevelSelectorButton *)(pmVar10 + iVar4 * 0xd4));
    *(int *)(this + 4) = *(int *)(this + 4) + iVar5 * 4;
    if (pmVar3 != (menuButton *)param_2) {
      uVar9 = ((uint)(pmVar3 + (-0xd4 - (int)param_2)) >> 2) * 0xc13521d & 7;
      menuButton::operator=((menuButton *)param_2,amStack_fc);
      pmVar10 = (menuButton *)(param_2 + 0xd4);
      *(undefined4 *)(param_2 + 0xd0) = uStack_2c;
      if (pmVar3 != pmVar10) {
        if (uVar9 != 0) {
          if (uVar9 != 1) {
            if (uVar9 != 2) {
              if (uVar9 != 3) {
                if (uVar9 != 4) {
                  if (uVar9 != 5) {
                    if (uVar9 != 6) {
                      menuButton::operator=(pmVar10,amStack_fc);
                      *(undefined4 *)(param_2 + 0x1a4) = uStack_2c;
                      pmVar10 = (menuButton *)(param_2 + 0x1a8);
                    }
                    menuButton::operator=(pmVar10,amStack_fc);
                    *(undefined4 *)(pmVar10 + 0xd0) = uStack_2c;
                    pmVar10 = pmVar10 + 0xd4;
                  }
                  menuButton::operator=(pmVar10,amStack_fc);
                  *(undefined4 *)(pmVar10 + 0xd0) = uStack_2c;
                  pmVar10 = pmVar10 + 0xd4;
                }
                menuButton::operator=(pmVar10,amStack_fc);
                *(undefined4 *)(pmVar10 + 0xd0) = uStack_2c;
                pmVar10 = pmVar10 + 0xd4;
              }
              menuButton::operator=(pmVar10,amStack_fc);
              *(undefined4 *)(pmVar10 + 0xd0) = uStack_2c;
              pmVar10 = pmVar10 + 0xd4;
            }
            menuButton::operator=(pmVar10,amStack_fc);
            *(undefined4 *)(pmVar10 + 0xd0) = uStack_2c;
            pmVar10 = pmVar10 + 0xd4;
          }
          menuButton::operator=(pmVar10,amStack_fc);
          pmVar7 = pmVar10 + 0xd0;
          pmVar10 = pmVar10 + 0xd4;
          *(undefined4 *)pmVar7 = uStack_2c;
          if (pmVar3 == pmVar10) goto LAB_0010928c;
        }
        do {
          menuButton::operator=(pmVar10,amStack_fc);
          *(undefined4 *)(pmVar10 + 0xd0) = uStack_2c;
          menuButton::operator=(pmVar10 + 0xd4,amStack_fc);
          *(undefined4 *)(pmVar10 + 0x1a4) = uStack_2c;
          menuButton::operator=(pmVar10 + 0x1a8,amStack_fc);
          *(undefined4 *)(pmVar10 + 0x278) = uStack_2c;
          menuButton::operator=(pmVar10 + 0x27c,amStack_fc);
          *(undefined4 *)(pmVar10 + 0x34c) = uStack_2c;
          menuButton::operator=(pmVar10 + 0x350,amStack_fc);
          *(undefined4 *)(pmVar10 + 0x420) = uStack_2c;
          menuButton::operator=(pmVar10 + 0x424,amStack_fc);
          *(undefined4 *)(pmVar10 + 0x4f4) = uStack_2c;
          menuButton::operator=(pmVar10 + 0x4f8,amStack_fc);
          *(undefined4 *)(pmVar10 + 0x5c8) = uStack_2c;
          menuButton::operator=(pmVar10 + 0x5cc,amStack_fc);
          pmVar7 = pmVar10 + 0x69c;
          pmVar10 = pmVar10 + 0x6a0;
          *(undefined4 *)pmVar7 = uStack_2c;
        } while (pmVar3 != pmVar10);
      }
    }
    goto LAB_0010928c;
  }
  pmVar6 = (menuLevelSelectorButton *)(pmVar3 + param_3 * -0xd4);
  __uninitialized_copy<false>::__uninit_copy<menuLevelSelectorButton*,menuLevelSelectorButton*>
            (pmVar6,(menuLevelSelectorButton *)pmVar3,(menuLevelSelectorButton *)pmVar3);
  *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0xd4;
  iVar5 = ((int)pmVar6 - (int)param_2 >> 2) * -0x73ecade3;
  if (0 < iVar5) {
    uVar9 = iVar5 - 1U & 3;
    pmVar10 = pmVar3 + -0xd4;
    pmVar7 = (menuButton *)(pmVar6 + -0xd4);
    menuButton::operator=(pmVar10,pmVar7);
    iVar4 = iVar5 + -1;
    *(undefined4 *)(pmVar3 + -4) = *(undefined4 *)(pmVar6 + -4);
    if (iVar4 != 0) {
      if (uVar9 != 0) {
        if (uVar9 != 1) {
          this_00 = pmVar10;
          pmVar8 = pmVar7;
          if (uVar9 != 2) {
            this_00 = pmVar3 + -0x1a8;
            pmVar8 = (menuButton *)(pmVar6 + -0x1a8);
            menuButton::operator=(this_00,pmVar8);
            *(undefined4 *)(pmVar3 + -0xd8) = *(undefined4 *)(pmVar6 + -0xd8);
            iVar4 = iVar5 + -2;
          }
          pmVar10 = this_00 + -0xd4;
          pmVar7 = pmVar8 + -0xd4;
          menuButton::operator=(pmVar10,pmVar7);
          *(undefined4 *)(this_00 + -4) = *(undefined4 *)(pmVar8 + -4);
          iVar4 = iVar4 + -1;
        }
        menuButton::operator=(pmVar10 + -0xd4,pmVar7 + -0xd4);
        iVar4 = iVar4 + -1;
        *(undefined4 *)(pmVar10 + -4) = *(undefined4 *)(pmVar7 + -4);
        pmVar10 = pmVar10 + -0xd4;
        pmVar7 = pmVar7 + -0xd4;
        if (iVar4 == 0) goto LAB_001093ea;
      }
      do {
        menuButton::operator=(pmVar10 + -0xd4,pmVar7 + -0xd4);
        *(undefined4 *)(pmVar10 + -4) = *(undefined4 *)(pmVar7 + -4);
        menuButton::operator=(pmVar10 + -0x1a8,pmVar7 + -0x1a8);
        *(undefined4 *)(pmVar10 + -0xd8) = *(undefined4 *)(pmVar7 + -0xd8);
        menuButton::operator=(pmVar10 + -0x27c,pmVar7 + -0x27c);
        *(undefined4 *)(pmVar10 + -0x1ac) = *(undefined4 *)(pmVar7 + -0x1ac);
        menuButton::operator=(pmVar10 + -0x350,pmVar7 + -0x350);
        iVar4 = iVar4 + -4;
        *(undefined4 *)(pmVar10 + -0x280) = *(undefined4 *)(pmVar7 + -0x280);
        pmVar10 = pmVar10 + -0x350;
        pmVar7 = pmVar7 + -0x350;
      } while (iVar4 != 0);
    }
  }
LAB_001093ea:
  pmVar6 = param_2 + param_3 * 0xd4;
  if (pmVar6 != param_2) {
    uVar9 = ((uint)(pmVar6 + (-0xd4 - (int)param_2)) >> 2) * 0xc13521d & 7;
    menuButton::operator=((menuButton *)param_2,amStack_fc);
    *(undefined4 *)(param_2 + 0xd0) = uStack_2c;
    pmVar3 = (menuButton *)(param_2 + 0xd4);
    if (pmVar6 != (menuLevelSelectorButton *)pmVar3) {
      if (uVar9 != 0) {
        if (uVar9 != 1) {
          if (uVar9 != 2) {
            if (uVar9 != 3) {
              if (uVar9 != 4) {
                if (uVar9 != 5) {
                  if (uVar9 != 6) {
                    menuButton::operator=(pmVar3,amStack_fc);
                    *(undefined4 *)(param_2 + 0x1a4) = uStack_2c;
                    pmVar3 = (menuButton *)(param_2 + 0x1a8);
                  }
                  menuButton::operator=(pmVar3,amStack_fc);
                  *(undefined4 *)(pmVar3 + 0xd0) = uStack_2c;
                  pmVar3 = pmVar3 + 0xd4;
                }
                menuButton::operator=(pmVar3,amStack_fc);
                *(undefined4 *)(pmVar3 + 0xd0) = uStack_2c;
                pmVar3 = pmVar3 + 0xd4;
              }
              menuButton::operator=(pmVar3,amStack_fc);
              *(undefined4 *)(pmVar3 + 0xd0) = uStack_2c;
              pmVar3 = pmVar3 + 0xd4;
            }
            menuButton::operator=(pmVar3,amStack_fc);
            *(undefined4 *)(pmVar3 + 0xd0) = uStack_2c;
            pmVar3 = pmVar3 + 0xd4;
          }
          menuButton::operator=(pmVar3,amStack_fc);
          *(undefined4 *)(pmVar3 + 0xd0) = uStack_2c;
          pmVar3 = pmVar3 + 0xd4;
        }
        menuButton::operator=(pmVar3,amStack_fc);
        pmVar10 = pmVar3 + 0xd0;
        pmVar3 = pmVar3 + 0xd4;
        *(undefined4 *)pmVar10 = uStack_2c;
        if (pmVar6 == (menuLevelSelectorButton *)pmVar3) goto LAB_0010928c;
      }
      do {
        menuButton::operator=(pmVar3,amStack_fc);
        *(undefined4 *)(pmVar3 + 0xd0) = uStack_2c;
        menuButton::operator=(pmVar3 + 0xd4,amStack_fc);
        *(undefined4 *)(pmVar3 + 0x1a4) = uStack_2c;
        menuButton::operator=(pmVar3 + 0x1a8,amStack_fc);
        *(undefined4 *)(pmVar3 + 0x278) = uStack_2c;
        menuButton::operator=(pmVar3 + 0x27c,amStack_fc);
        *(undefined4 *)(pmVar3 + 0x34c) = uStack_2c;
        menuButton::operator=(pmVar3 + 0x350,amStack_fc);
        *(undefined4 *)(pmVar3 + 0x420) = uStack_2c;
        menuButton::operator=(pmVar3 + 0x424,amStack_fc);
        *(undefined4 *)(pmVar3 + 0x4f4) = uStack_2c;
        menuButton::operator=(pmVar3 + 0x4f8,amStack_fc);
        *(undefined4 *)(pmVar3 + 0x5c8) = uStack_2c;
        menuButton::operator=(pmVar3 + 0x5cc,amStack_fc);
        pmVar10 = pmVar3 + 0x69c;
        pmVar3 = pmVar3 + 0x6a0;
        *(undefined4 *)pmVar10 = uStack_2c;
      } while (pmVar6 != (menuLevelSelectorButton *)pmVar3);
    }
  }
LAB_0010928c:
  menuButton::~menuButton(amStack_fc);
  return;
}



/* 0x000f9688 std::vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::resize */

/* std::vector<menuLevelSelectorButton, std::allocator<menuLevelSelectorButton> >::resize(unsigned
   int, menuLevelSelectorButton) */

void __thiscall
std::vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::resize
          (vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>> *this,
          uint param_1,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  menuButton *this_00;
  menuButton *this_01;
  menuButton *pmVar3;
  menuButton *this_02;
  
  pmVar3 = *(menuButton **)(this + 4);
  iVar2 = (int)pmVar3 - *(int *)this >> 2;
  uVar1 = iVar2 * -0x73ecade3;
  if (uVar1 < param_1) {
    _M_fill_insert(this,pmVar3,param_1 + iVar2 * 0x73ecade3,param_3);
    return;
  }
  if (uVar1 <= param_1) {
    return;
  }
  this_02 = (menuButton *)(*(int *)this + param_1 * 0xd4);
  if (pmVar3 != this_02) {
    uVar1 = ((uint)(pmVar3 + (-0xd4 - (int)this_02)) >> 2) * 0xc13521d & 7;
    this_00 = this_02 + 0xd4;
    menuButton::~menuButton(this_02);
    if (pmVar3 != this_00) {
      this_01 = this_00;
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    menuButton::~menuButton(this_00);
                    this_00 = this_02 + 0x1a8;
                  }
                  menuButton::~menuButton(this_00);
                  this_00 = this_00 + 0xd4;
                }
                menuButton::~menuButton(this_00);
                this_00 = this_00 + 0xd4;
              }
              menuButton::~menuButton(this_00);
              this_00 = this_00 + 0xd4;
            }
            menuButton::~menuButton(this_00);
            this_00 = this_00 + 0xd4;
          }
          menuButton::~menuButton(this_00);
          this_00 = this_00 + 0xd4;
        }
        this_01 = this_00 + 0xd4;
        menuButton::~menuButton(this_00);
        if (pmVar3 == this_01) goto LAB_00109790;
      }
      do {
        menuButton::~menuButton(this_01);
        menuButton::~menuButton(this_01 + 0xd4);
        menuButton::~menuButton(this_01 + 0x1a8);
        menuButton::~menuButton(this_01 + 0x27c);
        menuButton::~menuButton(this_01 + 0x350);
        menuButton::~menuButton(this_01 + 0x424);
        menuButton::~menuButton(this_01 + 0x4f8);
        menuButton::~menuButton(this_01 + 0x5cc);
        this_01 = this_01 + 0x6a0;
      } while (pmVar3 != this_01);
    }
  }
LAB_00109790:
  *(menuButton **)(this + 4) = this_02;
  return;
}



/* 0x000f97b0 menuLevelSelectorCollection::read<FS::ReaderFile> */

/* void menuLevelSelectorCollection::read<FS::ReaderFile>(FS::ReaderFile&) */

void __thiscall
menuLevelSelectorCollection::read<FS::ReaderFile>
          (menuLevelSelectorCollection *this,ReaderFile *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  menuButton *this_00;
  menuButton *this_01;
  menuButton *this_02;
  uint uVar4;
  code *pcVar5;
  menuButton *pmVar6;
  uint local_f8;
  menuButton amStack_f4 [96];
  undefined1 *local_94;
  undefined1 *local_90;
  undefined1 *local_8c;
  undefined1 *puStack_54;
  undefined1 *puStack_38;
  
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_f8,4);
  uVar1 = local_f8;
  memset(amStack_f4,0,0xd4);
  puStack_54 = &DAT_0024ba2c;
  puStack_38 = &DAT_0024ba2c;
  local_94 = &DAT_0024ba2c;
  pmVar6 = *(menuButton **)(this + 4);
  local_90 = &DAT_0024ba2c;
  local_8c = &DAT_0024ba2c;
  iVar2 = (int)pmVar6 - *(int *)this >> 2;
  uVar4 = iVar2 * -0x73ecade3;
  if (uVar4 < uVar1) {
    std::vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::_M_fill_insert
              ((vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>> *)this,
               pmVar6,uVar1 + iVar2 * 0x73ecade3,amStack_f4);
    goto LAB_001098fa;
  }
  if (uVar4 <= uVar1) goto LAB_001098fa;
  this_00 = (menuButton *)(*(int *)this + uVar1 * 0xd4);
  if (pmVar6 != this_00) {
    uVar4 = ((uint)(pmVar6 + (-0xd4 - (int)this_00)) >> 2) * 0xc13521d & 7;
    this_01 = this_00 + 0xd4;
    menuButton::~menuButton(this_00);
    if (pmVar6 != this_01) {
      this_02 = this_01;
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (uVar4 != 3) {
              if (uVar4 != 4) {
                if (uVar4 != 5) {
                  if (uVar4 != 6) {
                    menuButton::~menuButton(this_01);
                    this_01 = this_00 + 0x1a8;
                  }
                  menuButton::~menuButton(this_01);
                  this_01 = this_01 + 0xd4;
                }
                menuButton::~menuButton(this_01);
                this_01 = this_01 + 0xd4;
              }
              menuButton::~menuButton(this_01);
              this_01 = this_01 + 0xd4;
            }
            menuButton::~menuButton(this_01);
            this_01 = this_01 + 0xd4;
          }
          menuButton::~menuButton(this_01);
          this_01 = this_01 + 0xd4;
        }
        this_02 = this_01 + 0xd4;
        menuButton::~menuButton(this_01);
        if (pmVar6 == this_02) goto LAB_001098f4;
      }
      do {
        menuButton::~menuButton(this_02);
        menuButton::~menuButton(this_02 + 0xd4);
        menuButton::~menuButton(this_02 + 0x1a8);
        menuButton::~menuButton(this_02 + 0x27c);
        menuButton::~menuButton(this_02 + 0x350);
        menuButton::~menuButton(this_02 + 0x424);
        menuButton::~menuButton(this_02 + 0x4f8);
        menuButton::~menuButton(this_02 + 0x5cc);
        this_02 = this_02 + 0x6a0;
      } while (pmVar6 != this_02);
    }
  }
LAB_001098f4:
  *(menuButton **)(this + 4) = this_00;
LAB_001098fa:
  menuButton::~menuButton(amStack_f4);
  iVar2 = 0;
  uVar4 = 0;
  if (local_f8 != 0) {
    do {
      iVar3 = *(int *)this;
      uVar4 = uVar4 + 1;
      menuButton::read<FS::ReaderFile>((menuButton *)(iVar3 + iVar2),param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,(menuButton *)(iVar3 + iVar2) + 0xd0,4);
      iVar2 = iVar2 + 0xd4;
    } while (uVar4 < local_f8);
  }
  pcVar5 = *(code **)(*(int *)param_1 + 0x2c);
  iVar2 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
  (*pcVar5)(param_1,iVar2 + 3U & 0xfffffffc);
  menuButton::read<FS::ReaderFile>((menuButton *)(this + 0xc),param_1);
  (**(code **)(*(int *)param_1 + 0x28))(param_1,this + 0xdc,4);
  return;
}



/* 0x000f9990 std::vector<menuScrollableElement,std::allocator<menuScrollableElement>>::_M_fill_insert */

/* std::vector<menuScrollableElement, std::allocator<menuScrollableElement>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuScrollableElement*,
   std::vector<menuScrollableElement, std::allocator<menuScrollableElement> > >, unsigned int,
   menuScrollableElement const&) */

void __thiscall
std::vector<menuScrollableElement,std::allocator<menuScrollableElement>>::_M_fill_insert
          (vector<menuScrollableElement,std::allocator<menuScrollableElement>> *this,
          menuScrollableElement *param_2,uint param_3,menuButton *param_4)

{
  int iVar1;
  uint uVar2;
  menuButton *pmVar3;
  menuButton *pmVar4;
  int iVar5;
  menuScrollableElement *pmVar6;
  menuButton *pmVar7;
  uint uVar8;
  int iVar9;
  menuButton amStack_f8 [212];
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 4) * -0x3b13b13b) < param_3) {
    iVar1 = *(int *)(this + 4) - *(int *)this >> 4;
    uVar8 = iVar1 * -0x3b13b13b;
    if (iVar1 * 0x3b13b13b + 0x13b13b1U < param_3) {
      FUN_0010a556();
    }
    uVar2 = uVar8;
    if (uVar8 < param_3) {
      FUN_0010a23c();
    }
    if (uVar8 <= uVar2 + uVar8) {
      FUN_0010a248();
    }
                    /* WARNING: Subroutine does not return */
    operator_new(0xffffffd0);
  }
  menuButton::menuButton(amStack_f8,param_4);
  pmVar4 = *(menuButton **)(this + 4);
  iVar1 = (int)pmVar4 - (int)param_2 >> 4;
  if ((uint)(iVar1 * -0x3b13b13b) <= param_3) {
    iVar9 = param_3 + iVar1 * 0x3b13b13b;
    if (iVar9 == 0) {
      pmVar3 = pmVar4;
    }
    else {
      uVar8 = iVar9 - 1U & 7;
      if (pmVar4 != (menuButton *)0x0) {
        menuButton::menuButton(pmVar4,amStack_f8);
      }
      pmVar3 = pmVar4 + 0xd0;
      iVar5 = iVar9 + -1;
      if (iVar5 != 0) {
        if (uVar8 != 0) {
          if (uVar8 != 1) {
            if (uVar8 != 2) {
              if (uVar8 != 3) {
                if (uVar8 != 4) {
                  if (uVar8 != 5) {
                    if (uVar8 != 6) {
                      if (pmVar3 != (menuButton *)0x0) {
                        menuButton::menuButton(pmVar3,amStack_f8);
                      }
                      iVar5 = iVar9 + -2;
                      pmVar3 = pmVar4 + 0x1a0;
                    }
                    if (pmVar3 != (menuButton *)0x0) {
                      menuButton::menuButton(pmVar3,amStack_f8);
                    }
                    iVar5 = iVar5 + -1;
                    pmVar3 = pmVar3 + 0xd0;
                  }
                  if (pmVar3 != (menuButton *)0x0) {
                    menuButton::menuButton(pmVar3,amStack_f8);
                  }
                  iVar5 = iVar5 + -1;
                  pmVar3 = pmVar3 + 0xd0;
                }
                if (pmVar3 != (menuButton *)0x0) {
                  menuButton::menuButton(pmVar3,amStack_f8);
                }
                iVar5 = iVar5 + -1;
                pmVar3 = pmVar3 + 0xd0;
              }
              if (pmVar3 != (menuButton *)0x0) {
                menuButton::menuButton(pmVar3,amStack_f8);
              }
              iVar5 = iVar5 + -1;
              pmVar3 = pmVar3 + 0xd0;
            }
            if (pmVar3 != (menuButton *)0x0) {
              menuButton::menuButton(pmVar3,amStack_f8);
            }
            iVar5 = iVar5 + -1;
            pmVar3 = pmVar3 + 0xd0;
          }
          if (pmVar3 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar3,amStack_f8);
          }
          iVar5 = iVar5 + -1;
          pmVar3 = pmVar3 + 0xd0;
          if (iVar5 == 0) goto LAB_0010a118;
        }
        do {
          if (pmVar3 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar3,amStack_f8);
          }
          if (pmVar3 + 0xd0 == (menuButton *)0x0) {
            pmVar7 = (menuButton *)&DAT_000000d0;
LAB_0010a0aa:
            menuButton::menuButton(pmVar7,amStack_f8);
          }
          else {
            menuButton::menuButton(pmVar3 + 0xd0,amStack_f8);
            pmVar7 = pmVar3 + 0x1a0;
            if (pmVar7 != (menuButton *)0x0) goto LAB_0010a0aa;
          }
          if (pmVar3 + 0x270 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar3 + 0x270,amStack_f8);
          }
          if (pmVar3 + 0x340 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar3 + 0x340,amStack_f8);
          }
          if (pmVar3 + 0x410 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar3 + 0x410,amStack_f8);
          }
          if (pmVar3 + 0x4e0 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar3 + 0x4e0,amStack_f8);
          }
          if (pmVar3 + 0x5b0 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar3 + 0x5b0,amStack_f8);
          }
          iVar5 = iVar5 + -8;
          pmVar3 = pmVar3 + 0x680;
        } while (iVar5 != 0);
      }
LAB_0010a118:
      pmVar3 = *(menuButton **)(this + 4);
    }
    *(menuScrollableElement **)(this + 4) = (menuScrollableElement *)(pmVar3 + iVar9 * 0xd0);
    __uninitialized_copy<false>::__uninit_copy<menuScrollableElement*,menuScrollableElement*>
              (param_2,(menuScrollableElement *)pmVar4,
               (menuScrollableElement *)(pmVar3 + iVar9 * 0xd0));
    *(int *)(this + 4) = *(int *)(this + 4) + iVar1 * 0x10;
    if (pmVar4 != (menuButton *)param_2) {
      uVar8 = ((uint)(pmVar4 + (-0xd0 - (int)param_2)) >> 4) * 0x13ac5 & 7;
      menuButton::operator=((menuButton *)param_2,amStack_f8);
      pmVar3 = (menuButton *)(param_2 + 0xd0);
      if (pmVar4 != pmVar3) {
        if (uVar8 != 0) {
          if (uVar8 != 1) {
            if (uVar8 != 2) {
              if (uVar8 != 3) {
                if (uVar8 != 4) {
                  if (uVar8 != 5) {
                    if (uVar8 != 6) {
                      menuButton::operator=(pmVar3,amStack_f8);
                      pmVar3 = (menuButton *)(param_2 + 0x1a0);
                    }
                    menuButton::operator=(pmVar3,amStack_f8);
                    pmVar3 = pmVar3 + 0xd0;
                  }
                  menuButton::operator=(pmVar3,amStack_f8);
                  pmVar3 = pmVar3 + 0xd0;
                }
                menuButton::operator=(pmVar3,amStack_f8);
                pmVar3 = pmVar3 + 0xd0;
              }
              menuButton::operator=(pmVar3,amStack_f8);
              pmVar3 = pmVar3 + 0xd0;
            }
            menuButton::operator=(pmVar3,amStack_f8);
            pmVar3 = pmVar3 + 0xd0;
          }
          menuButton::operator=(pmVar3,amStack_f8);
          pmVar3 = pmVar3 + 0xd0;
          if (pmVar4 == pmVar3) goto LAB_0010a234;
        }
        do {
          menuButton::operator=(pmVar3,amStack_f8);
          menuButton::operator=(pmVar3 + 0xd0,amStack_f8);
          menuButton::operator=(pmVar3 + 0x1a0,amStack_f8);
          menuButton::operator=(pmVar3 + 0x270,amStack_f8);
          menuButton::operator=(pmVar3 + 0x340,amStack_f8);
          menuButton::operator=(pmVar3 + 0x410,amStack_f8);
          menuButton::operator=(pmVar3 + 0x4e0,amStack_f8);
          menuButton::operator=(pmVar3 + 0x5b0,amStack_f8);
          pmVar3 = pmVar3 + 0x680;
        } while (pmVar4 != pmVar3);
      }
    }
    goto LAB_0010a234;
  }
  pmVar6 = (menuScrollableElement *)(pmVar4 + param_3 * -0xd0);
  __uninitialized_copy<false>::__uninit_copy<menuScrollableElement*,menuScrollableElement*>
            (pmVar6,(menuScrollableElement *)pmVar4,(menuScrollableElement *)pmVar4);
  *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0xd0;
  iVar1 = ((int)pmVar6 - (int)param_2 >> 4) * -0x3b13b13b;
  if (0 < iVar1) {
    uVar8 = iVar1 - 1U & 7;
    pmVar3 = pmVar4 + -0xd0;
    pmVar7 = (menuButton *)(pmVar6 + -0xd0);
    menuButton::operator=(pmVar3,pmVar7);
    iVar9 = iVar1 + -1;
    if (iVar9 != 0) {
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            if (uVar8 != 3) {
              if (uVar8 != 4) {
                if (uVar8 != 5) {
                  if (uVar8 != 6) {
                    pmVar3 = pmVar4 + -0x1a0;
                    pmVar7 = (menuButton *)(pmVar6 + -0x1a0);
                    menuButton::operator=(pmVar3,pmVar7);
                    iVar9 = iVar1 + -2;
                  }
                  pmVar3 = pmVar3 + -0xd0;
                  pmVar7 = pmVar7 + -0xd0;
                  menuButton::operator=(pmVar3,pmVar7);
                  iVar9 = iVar9 + -1;
                }
                pmVar3 = pmVar3 + -0xd0;
                pmVar7 = pmVar7 + -0xd0;
                menuButton::operator=(pmVar3,pmVar7);
                iVar9 = iVar9 + -1;
              }
              pmVar3 = pmVar3 + -0xd0;
              pmVar7 = pmVar7 + -0xd0;
              menuButton::operator=(pmVar3,pmVar7);
              iVar9 = iVar9 + -1;
            }
            pmVar3 = pmVar3 + -0xd0;
            pmVar7 = pmVar7 + -0xd0;
            menuButton::operator=(pmVar3,pmVar7);
            iVar9 = iVar9 + -1;
          }
          pmVar3 = pmVar3 + -0xd0;
          pmVar7 = pmVar7 + -0xd0;
          menuButton::operator=(pmVar3,pmVar7);
          iVar9 = iVar9 + -1;
        }
        pmVar3 = pmVar3 + -0xd0;
        pmVar7 = pmVar7 + -0xd0;
        menuButton::operator=(pmVar3,pmVar7);
        iVar9 = iVar9 + -1;
        if (iVar9 == 0) goto LAB_0010a402;
      }
      do {
        menuButton::operator=(pmVar3 + -0xd0,pmVar7 + -0xd0);
        menuButton::operator=(pmVar3 + -0x1a0,pmVar7 + -0x1a0);
        menuButton::operator=(pmVar3 + -0x270,pmVar7 + -0x270);
        menuButton::operator=(pmVar3 + -0x340,pmVar7 + -0x340);
        menuButton::operator=(pmVar3 + -0x410,pmVar7 + -0x410);
        menuButton::operator=(pmVar3 + -0x4e0,pmVar7 + -0x4e0);
        menuButton::operator=(pmVar3 + -0x5b0,pmVar7 + -0x5b0);
        pmVar7 = pmVar7 + -0x680;
        pmVar3 = pmVar3 + -0x680;
        menuButton::operator=(pmVar3,pmVar7);
        iVar9 = iVar9 + -8;
      } while (iVar9 != 0);
    }
  }
LAB_0010a402:
  pmVar6 = param_2 + param_3 * 0xd0;
  if (pmVar6 != param_2) {
    uVar8 = ((uint)(pmVar6 + (-0xd0 - (int)param_2)) >> 4) * 0x13ac5 & 7;
    menuButton::operator=((menuButton *)param_2,amStack_f8);
    pmVar4 = (menuButton *)(param_2 + 0xd0);
    if (pmVar6 != (menuScrollableElement *)pmVar4) {
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            if (uVar8 != 3) {
              if (uVar8 != 4) {
                if (uVar8 != 5) {
                  if (uVar8 != 6) {
                    menuButton::operator=(pmVar4,amStack_f8);
                    pmVar4 = (menuButton *)(param_2 + 0x1a0);
                  }
                  menuButton::operator=(pmVar4,amStack_f8);
                  pmVar4 = pmVar4 + 0xd0;
                }
                menuButton::operator=(pmVar4,amStack_f8);
                pmVar4 = pmVar4 + 0xd0;
              }
              menuButton::operator=(pmVar4,amStack_f8);
              pmVar4 = pmVar4 + 0xd0;
            }
            menuButton::operator=(pmVar4,amStack_f8);
            pmVar4 = pmVar4 + 0xd0;
          }
          menuButton::operator=(pmVar4,amStack_f8);
          pmVar4 = pmVar4 + 0xd0;
        }
        menuButton::operator=(pmVar4,amStack_f8);
        pmVar4 = pmVar4 + 0xd0;
        if (pmVar6 == (menuScrollableElement *)pmVar4) goto LAB_0010a234;
      }
      do {
        menuButton::operator=(pmVar4,amStack_f8);
        menuButton::operator=(pmVar4 + 0xd0,amStack_f8);
        menuButton::operator=(pmVar4 + 0x1a0,amStack_f8);
        menuButton::operator=(pmVar4 + 0x270,amStack_f8);
        menuButton::operator=(pmVar4 + 0x340,amStack_f8);
        menuButton::operator=(pmVar4 + 0x410,amStack_f8);
        menuButton::operator=(pmVar4 + 0x4e0,amStack_f8);
        menuButton::operator=(pmVar4 + 0x5b0,amStack_f8);
        pmVar4 = pmVar4 + 0x680;
      } while (pmVar6 != (menuScrollableElement *)pmVar4);
    }
  }
LAB_0010a234:
  menuButton::~menuButton(amStack_f8);
  return;
}



/* 0x000fa618 std::vector<menuFlameButton,std::allocator<menuFlameButton>>::_M_fill_insert */

/* std::vector<menuFlameButton, std::allocator<menuFlameButton>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuFlameButton*, std::vector<menuFlameButton,
   std::allocator<menuFlameButton> > >, unsigned int, menuFlameButton const&) */

void __thiscall
std::vector<menuFlameButton,std::allocator<menuFlameButton>>::_M_fill_insert
          (vector<menuFlameButton,std::allocator<menuFlameButton>> *this,menuFlameButton *param_2,
          uint param_3,menuButton *param_4)

{
  int iVar1;
  uint uVar2;
  menuButton *pmVar3;
  menuButton *pmVar4;
  int iVar5;
  menuFlameButton *pmVar6;
  menuButton *pmVar7;
  uint uVar8;
  int iVar9;
  menuButton amStack_f8 [212];
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 4) * -0x3b13b13b) < param_3) {
    iVar1 = *(int *)(this + 4) - *(int *)this >> 4;
    uVar8 = iVar1 * -0x3b13b13b;
    if (iVar1 * 0x3b13b13b + 0x13b13b1U < param_3) {
      FUN_0010b1de();
    }
    uVar2 = uVar8;
    if (uVar8 < param_3) {
      FUN_0010aec4();
    }
    if (uVar8 <= uVar2 + uVar8) {
      FUN_0010aed0();
    }
                    /* WARNING: Subroutine does not return */
    operator_new(0xffffffd0);
  }
  menuButton::menuButton(amStack_f8,param_4);
  pmVar4 = *(menuButton **)(this + 4);
  iVar1 = (int)pmVar4 - (int)param_2 >> 4;
  if ((uint)(iVar1 * -0x3b13b13b) <= param_3) {
    iVar9 = param_3 + iVar1 * 0x3b13b13b;
    if (iVar9 == 0) {
      pmVar3 = pmVar4;
    }
    else {
      uVar8 = iVar9 - 1U & 7;
      if (pmVar4 != (menuButton *)0x0) {
        menuButton::menuButton(pmVar4,amStack_f8);
      }
      pmVar3 = pmVar4 + 0xd0;
      iVar5 = iVar9 + -1;
      if (iVar5 != 0) {
        if (uVar8 != 0) {
          if (uVar8 != 1) {
            if (uVar8 != 2) {
              if (uVar8 != 3) {
                if (uVar8 != 4) {
                  if (uVar8 != 5) {
                    if (uVar8 != 6) {
                      if (pmVar3 != (menuButton *)0x0) {
                        menuButton::menuButton(pmVar3,amStack_f8);
                      }
                      iVar5 = iVar9 + -2;
                      pmVar3 = pmVar4 + 0x1a0;
                    }
                    if (pmVar3 != (menuButton *)0x0) {
                      menuButton::menuButton(pmVar3,amStack_f8);
                    }
                    iVar5 = iVar5 + -1;
                    pmVar3 = pmVar3 + 0xd0;
                  }
                  if (pmVar3 != (menuButton *)0x0) {
                    menuButton::menuButton(pmVar3,amStack_f8);
                  }
                  iVar5 = iVar5 + -1;
                  pmVar3 = pmVar3 + 0xd0;
                }
                if (pmVar3 != (menuButton *)0x0) {
                  menuButton::menuButton(pmVar3,amStack_f8);
                }
                iVar5 = iVar5 + -1;
                pmVar3 = pmVar3 + 0xd0;
              }
              if (pmVar3 != (menuButton *)0x0) {
                menuButton::menuButton(pmVar3,amStack_f8);
              }
              iVar5 = iVar5 + -1;
              pmVar3 = pmVar3 + 0xd0;
            }
            if (pmVar3 != (menuButton *)0x0) {
              menuButton::menuButton(pmVar3,amStack_f8);
            }
            iVar5 = iVar5 + -1;
            pmVar3 = pmVar3 + 0xd0;
          }
          if (pmVar3 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar3,amStack_f8);
          }
          iVar5 = iVar5 + -1;
          pmVar3 = pmVar3 + 0xd0;
          if (iVar5 == 0) goto LAB_0010ada0;
        }
        do {
          if (pmVar3 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar3,amStack_f8);
          }
          if (pmVar3 + 0xd0 == (menuButton *)0x0) {
            pmVar7 = (menuButton *)&DAT_000000d0;
LAB_0010ad32:
            menuButton::menuButton(pmVar7,amStack_f8);
          }
          else {
            menuButton::menuButton(pmVar3 + 0xd0,amStack_f8);
            pmVar7 = pmVar3 + 0x1a0;
            if (pmVar7 != (menuButton *)0x0) goto LAB_0010ad32;
          }
          if (pmVar3 + 0x270 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar3 + 0x270,amStack_f8);
          }
          if (pmVar3 + 0x340 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar3 + 0x340,amStack_f8);
          }
          if (pmVar3 + 0x410 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar3 + 0x410,amStack_f8);
          }
          if (pmVar3 + 0x4e0 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar3 + 0x4e0,amStack_f8);
          }
          if (pmVar3 + 0x5b0 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar3 + 0x5b0,amStack_f8);
          }
          iVar5 = iVar5 + -8;
          pmVar3 = pmVar3 + 0x680;
        } while (iVar5 != 0);
      }
LAB_0010ada0:
      pmVar3 = *(menuButton **)(this + 4);
    }
    *(menuFlameButton **)(this + 4) = (menuFlameButton *)(pmVar3 + iVar9 * 0xd0);
    __uninitialized_copy<false>::__uninit_copy<menuFlameButton*,menuFlameButton*>
              (param_2,(menuFlameButton *)pmVar4,(menuFlameButton *)(pmVar3 + iVar9 * 0xd0));
    *(int *)(this + 4) = *(int *)(this + 4) + iVar1 * 0x10;
    if (pmVar4 != (menuButton *)param_2) {
      uVar8 = ((uint)(pmVar4 + (-0xd0 - (int)param_2)) >> 4) * 0x13ac5 & 7;
      menuButton::operator=((menuButton *)param_2,amStack_f8);
      pmVar3 = (menuButton *)(param_2 + 0xd0);
      if (pmVar4 != pmVar3) {
        if (uVar8 != 0) {
          if (uVar8 != 1) {
            if (uVar8 != 2) {
              if (uVar8 != 3) {
                if (uVar8 != 4) {
                  if (uVar8 != 5) {
                    if (uVar8 != 6) {
                      menuButton::operator=(pmVar3,amStack_f8);
                      pmVar3 = (menuButton *)(param_2 + 0x1a0);
                    }
                    menuButton::operator=(pmVar3,amStack_f8);
                    pmVar3 = pmVar3 + 0xd0;
                  }
                  menuButton::operator=(pmVar3,amStack_f8);
                  pmVar3 = pmVar3 + 0xd0;
                }
                menuButton::operator=(pmVar3,amStack_f8);
                pmVar3 = pmVar3 + 0xd0;
              }
              menuButton::operator=(pmVar3,amStack_f8);
              pmVar3 = pmVar3 + 0xd0;
            }
            menuButton::operator=(pmVar3,amStack_f8);
            pmVar3 = pmVar3 + 0xd0;
          }
          menuButton::operator=(pmVar3,amStack_f8);
          pmVar3 = pmVar3 + 0xd0;
          if (pmVar4 == pmVar3) goto LAB_0010aebc;
        }
        do {
          menuButton::operator=(pmVar3,amStack_f8);
          menuButton::operator=(pmVar3 + 0xd0,amStack_f8);
          menuButton::operator=(pmVar3 + 0x1a0,amStack_f8);
          menuButton::operator=(pmVar3 + 0x270,amStack_f8);
          menuButton::operator=(pmVar3 + 0x340,amStack_f8);
          menuButton::operator=(pmVar3 + 0x410,amStack_f8);
          menuButton::operator=(pmVar3 + 0x4e0,amStack_f8);
          menuButton::operator=(pmVar3 + 0x5b0,amStack_f8);
          pmVar3 = pmVar3 + 0x680;
        } while (pmVar4 != pmVar3);
      }
    }
    goto LAB_0010aebc;
  }
  pmVar6 = (menuFlameButton *)(pmVar4 + param_3 * -0xd0);
  __uninitialized_copy<false>::__uninit_copy<menuFlameButton*,menuFlameButton*>
            (pmVar6,(menuFlameButton *)pmVar4,(menuFlameButton *)pmVar4);
  *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0xd0;
  iVar1 = ((int)pmVar6 - (int)param_2 >> 4) * -0x3b13b13b;
  if (0 < iVar1) {
    uVar8 = iVar1 - 1U & 7;
    pmVar3 = pmVar4 + -0xd0;
    pmVar7 = (menuButton *)(pmVar6 + -0xd0);
    menuButton::operator=(pmVar3,pmVar7);
    iVar9 = iVar1 + -1;
    if (iVar9 != 0) {
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            if (uVar8 != 3) {
              if (uVar8 != 4) {
                if (uVar8 != 5) {
                  if (uVar8 != 6) {
                    pmVar3 = pmVar4 + -0x1a0;
                    pmVar7 = (menuButton *)(pmVar6 + -0x1a0);
                    menuButton::operator=(pmVar3,pmVar7);
                    iVar9 = iVar1 + -2;
                  }
                  pmVar3 = pmVar3 + -0xd0;
                  pmVar7 = pmVar7 + -0xd0;
                  menuButton::operator=(pmVar3,pmVar7);
                  iVar9 = iVar9 + -1;
                }
                pmVar3 = pmVar3 + -0xd0;
                pmVar7 = pmVar7 + -0xd0;
                menuButton::operator=(pmVar3,pmVar7);
                iVar9 = iVar9 + -1;
              }
              pmVar3 = pmVar3 + -0xd0;
              pmVar7 = pmVar7 + -0xd0;
              menuButton::operator=(pmVar3,pmVar7);
              iVar9 = iVar9 + -1;
            }
            pmVar3 = pmVar3 + -0xd0;
            pmVar7 = pmVar7 + -0xd0;
            menuButton::operator=(pmVar3,pmVar7);
            iVar9 = iVar9 + -1;
          }
          pmVar3 = pmVar3 + -0xd0;
          pmVar7 = pmVar7 + -0xd0;
          menuButton::operator=(pmVar3,pmVar7);
          iVar9 = iVar9 + -1;
        }
        pmVar3 = pmVar3 + -0xd0;
        pmVar7 = pmVar7 + -0xd0;
        menuButton::operator=(pmVar3,pmVar7);
        iVar9 = iVar9 + -1;
        if (iVar9 == 0) goto LAB_0010b08a;
      }
      do {
        menuButton::operator=(pmVar3 + -0xd0,pmVar7 + -0xd0);
        menuButton::operator=(pmVar3 + -0x1a0,pmVar7 + -0x1a0);
        menuButton::operator=(pmVar3 + -0x270,pmVar7 + -0x270);
        menuButton::operator=(pmVar3 + -0x340,pmVar7 + -0x340);
        menuButton::operator=(pmVar3 + -0x410,pmVar7 + -0x410);
        menuButton::operator=(pmVar3 + -0x4e0,pmVar7 + -0x4e0);
        menuButton::operator=(pmVar3 + -0x5b0,pmVar7 + -0x5b0);
        pmVar7 = pmVar7 + -0x680;
        pmVar3 = pmVar3 + -0x680;
        menuButton::operator=(pmVar3,pmVar7);
        iVar9 = iVar9 + -8;
      } while (iVar9 != 0);
    }
  }
LAB_0010b08a:
  pmVar6 = param_2 + param_3 * 0xd0;
  if (pmVar6 != param_2) {
    uVar8 = ((uint)(pmVar6 + (-0xd0 - (int)param_2)) >> 4) * 0x13ac5 & 7;
    menuButton::operator=((menuButton *)param_2,amStack_f8);
    pmVar4 = (menuButton *)(param_2 + 0xd0);
    if (pmVar6 != (menuFlameButton *)pmVar4) {
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            if (uVar8 != 3) {
              if (uVar8 != 4) {
                if (uVar8 != 5) {
                  if (uVar8 != 6) {
                    menuButton::operator=(pmVar4,amStack_f8);
                    pmVar4 = (menuButton *)(param_2 + 0x1a0);
                  }
                  menuButton::operator=(pmVar4,amStack_f8);
                  pmVar4 = pmVar4 + 0xd0;
                }
                menuButton::operator=(pmVar4,amStack_f8);
                pmVar4 = pmVar4 + 0xd0;
              }
              menuButton::operator=(pmVar4,amStack_f8);
              pmVar4 = pmVar4 + 0xd0;
            }
            menuButton::operator=(pmVar4,amStack_f8);
            pmVar4 = pmVar4 + 0xd0;
          }
          menuButton::operator=(pmVar4,amStack_f8);
          pmVar4 = pmVar4 + 0xd0;
        }
        menuButton::operator=(pmVar4,amStack_f8);
        pmVar4 = pmVar4 + 0xd0;
        if (pmVar6 == (menuFlameButton *)pmVar4) goto LAB_0010aebc;
      }
      do {
        menuButton::operator=(pmVar4,amStack_f8);
        menuButton::operator=(pmVar4 + 0xd0,amStack_f8);
        menuButton::operator=(pmVar4 + 0x1a0,amStack_f8);
        menuButton::operator=(pmVar4 + 0x270,amStack_f8);
        menuButton::operator=(pmVar4 + 0x340,amStack_f8);
        menuButton::operator=(pmVar4 + 0x410,amStack_f8);
        menuButton::operator=(pmVar4 + 0x4e0,amStack_f8);
        menuButton::operator=(pmVar4 + 0x5b0,amStack_f8);
        pmVar4 = pmVar4 + 0x680;
      } while (pmVar6 != (menuFlameButton *)pmVar4);
    }
  }
LAB_0010aebc:
  menuButton::~menuButton(amStack_f8);
  return;
}



/* 0x000fb2a0 menuConfirmPopup::operator= */

/* menuConfirmPopup::TEMPNAMEPLACEHOLDERVALUE(menuConfirmPopup const&) */

void __thiscall menuConfirmPopup::operator=(menuConfirmPopup *this,menuConfirmPopup *param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(this);
}



/* 0x000fb4ec std::vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator= */

/* WARNING: Removing unreachable block (ram,0x0010b964) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::vector<menuLevelSelectorButton, std::allocator<menuLevelSelectorButton>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<menuLevelSelectorButton,
   std::allocator<menuLevelSelectorButton> > const&) */

vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>> * __thiscall
std::vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
          (vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>> *this,
          vector *param_1)

{
  int iVar1;
  uint uVar2;
  menuLevelSelectorButton *pmVar3;
  menuButton *pmVar4;
  uint uVar5;
  menuLevelSelectorButton *pmVar6;
  int iVar7;
  uint uVar8;
  menuButton *pmVar9;
  menuButton *pmVar10;
  menuLevelSelectorButton *pmVar11;
  menuButton *pmVar12;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  pmVar4 = *(menuButton **)param_1;
  pmVar11 = *(menuLevelSelectorButton **)(param_1 + 4);
  iVar1 = (int)pmVar11 - (int)pmVar4 >> 2;
  uVar5 = iVar1 * -0x73ecade3;
  pmVar12 = *(menuButton **)this;
  if (uVar5 <= (uint)((*(int *)(this + 8) - (int)pmVar12 >> 2) * -0x73ecade3)) {
    pmVar6 = *(menuLevelSelectorButton **)(this + 4);
    iVar7 = (int)pmVar6 - (int)pmVar12 >> 2;
    if (uVar5 <= (uint)(iVar7 * -0x73ecade3)) {
      if (0 < (int)uVar5) {
        uVar8 = uVar5 - 1;
        uVar2 = uVar8 & 3;
        menuButton::operator=(pmVar12,pmVar4);
        *(undefined4 *)(pmVar12 + 0xd0) = *(undefined4 *)(pmVar4 + 0xd0);
        pmVar10 = pmVar4 + 0xd4;
        pmVar9 = pmVar12 + 0xd4;
        if (uVar8 != 0) {
          if (uVar2 != 0) {
            if (uVar2 != 1) {
              if (uVar2 != 2) {
                menuButton::operator=(pmVar9,pmVar10);
                *(undefined4 *)(pmVar12 + 0x1a4) = *(undefined4 *)(pmVar4 + 0x1a4);
                uVar8 = uVar5 - 2;
                pmVar10 = pmVar4 + 0x1a8;
                pmVar9 = pmVar12 + 0x1a8;
              }
              menuButton::operator=(pmVar9,pmVar10);
              *(undefined4 *)(pmVar9 + 0xd0) = *(undefined4 *)(pmVar10 + 0xd0);
              pmVar10 = pmVar10 + 0xd4;
              pmVar9 = pmVar9 + 0xd4;
              uVar8 = uVar8 - 1;
            }
            menuButton::operator=(pmVar9,pmVar10);
            uVar8 = uVar8 - 1;
            *(undefined4 *)(pmVar9 + 0xd0) = *(undefined4 *)(pmVar10 + 0xd0);
            pmVar10 = pmVar10 + 0xd4;
            pmVar9 = pmVar9 + 0xd4;
            if (uVar8 == 0) goto LAB_0010b6a4;
          }
          do {
            menuButton::operator=(pmVar9,pmVar10);
            *(undefined4 *)(pmVar9 + 0xd0) = *(undefined4 *)(pmVar10 + 0xd0);
            menuButton::operator=(pmVar9 + 0xd4,pmVar10 + 0xd4);
            *(undefined4 *)(pmVar9 + 0x1a4) = *(undefined4 *)(pmVar10 + 0x1a4);
            menuButton::operator=(pmVar9 + 0x1a8,pmVar10 + 0x1a8);
            *(undefined4 *)(pmVar9 + 0x278) = *(undefined4 *)(pmVar10 + 0x278);
            menuButton::operator=(pmVar9 + 0x27c,pmVar10 + 0x27c);
            *(undefined4 *)(pmVar9 + 0x34c) = *(undefined4 *)(pmVar10 + 0x34c);
            uVar8 = uVar8 - 4;
            pmVar10 = pmVar10 + 0x350;
            pmVar9 = pmVar9 + 0x350;
          } while (uVar8 != 0);
        }
LAB_0010b6a4:
        pmVar6 = *(menuLevelSelectorButton **)(this + 4);
        pmVar12 = pmVar12 + iVar1 * 4;
      }
      if (pmVar12 != (menuButton *)pmVar6) {
        uVar5 = ((uint)(pmVar6 + (-0xd4 - (int)pmVar12)) >> 2) * 0xc13521d & 7;
        pmVar4 = pmVar12 + 0xd4;
        menuButton::~menuButton(pmVar12);
        if (pmVar4 != (menuButton *)pmVar6) {
          pmVar9 = pmVar4;
          if (uVar5 != 0) {
            if (uVar5 != 1) {
              if (uVar5 != 2) {
                if (uVar5 != 3) {
                  if (uVar5 != 4) {
                    if (uVar5 != 5) {
                      if (uVar5 != 6) {
                        menuButton::~menuButton(pmVar4);
                        pmVar4 = pmVar12 + 0x1a8;
                      }
                      menuButton::~menuButton(pmVar4);
                      pmVar4 = pmVar4 + 0xd4;
                    }
                    menuButton::~menuButton(pmVar4);
                    pmVar4 = pmVar4 + 0xd4;
                  }
                  menuButton::~menuButton(pmVar4);
                  pmVar4 = pmVar4 + 0xd4;
                }
                menuButton::~menuButton(pmVar4);
                pmVar4 = pmVar4 + 0xd4;
              }
              menuButton::~menuButton(pmVar4);
              pmVar4 = pmVar4 + 0xd4;
            }
            pmVar9 = pmVar4 + 0xd4;
            menuButton::~menuButton(pmVar4);
            if (pmVar9 == (menuButton *)pmVar6) goto LAB_0010b88e;
          }
          do {
            menuButton::~menuButton(pmVar9);
            menuButton::~menuButton(pmVar9 + 0xd4);
            menuButton::~menuButton(pmVar9 + 0x1a8);
            menuButton::~menuButton(pmVar9 + 0x27c);
            menuButton::~menuButton(pmVar9 + 0x350);
            menuButton::~menuButton(pmVar9 + 0x424);
            menuButton::~menuButton(pmVar9 + 0x4f8);
            menuButton::~menuButton(pmVar9 + 0x5cc);
            pmVar9 = pmVar9 + 0x6a0;
          } while (pmVar9 != (menuButton *)pmVar6);
        }
      }
      goto LAB_0010b88e;
    }
    iVar7 = iVar7 * 4;
    pmVar3 = (menuLevelSelectorButton *)(pmVar4 + iVar7);
    iVar7 = (iVar7 >> 2) * -0x73ecade3;
    if (0 < iVar7) {
      uVar5 = iVar7 - 1;
      uVar8 = uVar5 & 3;
      menuButton::operator=(pmVar12,pmVar4);
      *(undefined4 *)(pmVar12 + 0xd0) = *(undefined4 *)(pmVar4 + 0xd0);
      pmVar10 = pmVar4 + 0xd4;
      pmVar9 = pmVar12 + 0xd4;
      if (uVar5 != 0) {
        if (uVar8 != 0) {
          if (uVar8 != 1) {
            if (uVar8 != 2) {
              menuButton::operator=(pmVar9,pmVar10);
              *(undefined4 *)(pmVar12 + 0x1a4) = *(undefined4 *)(pmVar4 + 0x1a4);
              pmVar9 = pmVar12 + 0x1a8;
              pmVar10 = pmVar4 + 0x1a8;
              uVar5 = iVar7 - 2;
            }
            menuButton::operator=(pmVar9,pmVar10);
            *(undefined4 *)(pmVar9 + 0xd0) = *(undefined4 *)(pmVar10 + 0xd0);
            pmVar10 = pmVar10 + 0xd4;
            pmVar9 = pmVar9 + 0xd4;
            uVar5 = uVar5 - 1;
          }
          menuButton::operator=(pmVar9,pmVar10);
          uVar5 = uVar5 - 1;
          *(undefined4 *)(pmVar9 + 0xd0) = *(undefined4 *)(pmVar10 + 0xd0);
          pmVar10 = pmVar10 + 0xd4;
          pmVar9 = pmVar9 + 0xd4;
          if (uVar5 == 0) goto LAB_0010b85a;
        }
        do {
          menuButton::operator=(pmVar9,pmVar10);
          *(undefined4 *)(pmVar9 + 0xd0) = *(undefined4 *)(pmVar10 + 0xd0);
          menuButton::operator=(pmVar9 + 0xd4,pmVar10 + 0xd4);
          *(undefined4 *)(pmVar9 + 0x1a4) = *(undefined4 *)(pmVar10 + 0x1a4);
          menuButton::operator=(pmVar9 + 0x1a8,pmVar10 + 0x1a8);
          *(undefined4 *)(pmVar9 + 0x278) = *(undefined4 *)(pmVar10 + 0x278);
          menuButton::operator=(pmVar9 + 0x27c,pmVar10 + 0x27c);
          *(undefined4 *)(pmVar9 + 0x34c) = *(undefined4 *)(pmVar10 + 0x34c);
          uVar5 = uVar5 - 4;
          pmVar10 = pmVar10 + 0x350;
          pmVar9 = pmVar9 + 0x350;
        } while (uVar5 != 0);
      }
LAB_0010b85a:
      pmVar6 = *(menuLevelSelectorButton **)(this + 4);
      pmVar11 = *(menuLevelSelectorButton **)(param_1 + 4);
      pmVar3 = (menuLevelSelectorButton *)(*(int *)param_1 + ((int)pmVar6 - *(int *)this >> 2) * 4);
    }
    __uninitialized_copy<false>::__uninit_copy<menuLevelSelectorButton*,menuLevelSelectorButton*>
              (pmVar3,pmVar11,pmVar6);
LAB_0010b88e:
    *(int *)(this + 4) = *(int *)this + iVar1 * 4;
    return this;
  }
  if (uVar5 != 0) {
    if (uVar5 < 0x13521d0) {
                    /* WARNING: Subroutine does not return */
      operator_new(iVar1 * 4);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  if (pmVar4 != (menuButton *)pmVar11) {
    uVar5 = ((uint)(pmVar11 + (-0xd4 - (int)pmVar4)) >> 2) * 0xc13521d & 7;
    pmVar9 = pmVar4 + 0xd4;
    pmVar12 = (menuButton *)&DAT_000000d4;
    if (pmVar11 != (menuLevelSelectorButton *)pmVar9) {
      if (uVar5 != 0) {
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            if (uVar5 != 3) {
              if (uVar5 != 4) {
                if (uVar5 != 5) {
                  if (uVar5 != 6) {
                    menuButton::menuButton((menuButton *)&DAT_000000d4,pmVar9);
                    _DAT_000001a4 = *(undefined4 *)(pmVar4 + 0x1a4);
                    pmVar9 = pmVar4 + 0x1a8;
                    pmVar12 = (menuButton *)0x1a8;
                  }
                  if (pmVar12 != (menuButton *)0x0) {
                    menuButton::menuButton(pmVar12,pmVar9);
                    *(undefined4 *)(pmVar12 + 0xd0) = *(undefined4 *)(pmVar9 + 0xd0);
                  }
                  pmVar9 = pmVar9 + 0xd4;
                  pmVar12 = pmVar12 + 0xd4;
                }
                if (pmVar12 != (menuButton *)0x0) {
                  menuButton::menuButton(pmVar12,pmVar9);
                  *(undefined4 *)(pmVar12 + 0xd0) = *(undefined4 *)(pmVar9 + 0xd0);
                }
                pmVar9 = pmVar9 + 0xd4;
                pmVar12 = pmVar12 + 0xd4;
              }
              if (pmVar12 != (menuButton *)0x0) {
                menuButton::menuButton(pmVar12,pmVar9);
                *(undefined4 *)(pmVar12 + 0xd0) = *(undefined4 *)(pmVar9 + 0xd0);
              }
              pmVar9 = pmVar9 + 0xd4;
              pmVar12 = pmVar12 + 0xd4;
            }
            if (pmVar12 != (menuButton *)0x0) {
              menuButton::menuButton(pmVar12,pmVar9);
              *(undefined4 *)(pmVar12 + 0xd0) = *(undefined4 *)(pmVar9 + 0xd0);
            }
            pmVar9 = pmVar9 + 0xd4;
            pmVar12 = pmVar12 + 0xd4;
          }
          if (pmVar12 != (menuButton *)0x0) {
            menuButton::menuButton(pmVar12,pmVar9);
            *(undefined4 *)(pmVar12 + 0xd0) = *(undefined4 *)(pmVar9 + 0xd0);
          }
          pmVar9 = pmVar9 + 0xd4;
          pmVar12 = pmVar12 + 0xd4;
        }
        if (pmVar12 != (menuButton *)0x0) {
          menuButton::menuButton(pmVar12,pmVar9);
          *(undefined4 *)(pmVar12 + 0xd0) = *(undefined4 *)(pmVar9 + 0xd0);
        }
        pmVar9 = pmVar9 + 0xd4;
        pmVar12 = pmVar12 + 0xd4;
        if (pmVar11 == (menuLevelSelectorButton *)pmVar9) goto LAB_0010bb7c;
      }
      do {
        if (pmVar12 != (menuButton *)0x0) {
          menuButton::menuButton(pmVar12,pmVar9);
          *(undefined4 *)(pmVar12 + 0xd0) = *(undefined4 *)(pmVar9 + 0xd0);
        }
        if (pmVar12 + 0xd4 != (menuButton *)0x0) {
          menuButton::menuButton(pmVar12 + 0xd4,pmVar9 + 0xd4);
          *(undefined4 *)(pmVar12 + 0x1a4) = *(undefined4 *)(pmVar9 + 0x1a4);
        }
        if (pmVar12 + 0x1a8 != (menuButton *)0x0) {
          menuButton::menuButton(pmVar12 + 0x1a8,pmVar9 + 0x1a8);
          *(undefined4 *)(pmVar12 + 0x278) = *(undefined4 *)(pmVar9 + 0x278);
        }
        if (pmVar12 + 0x27c != (menuButton *)0x0) {
          menuButton::menuButton(pmVar12 + 0x27c,pmVar9 + 0x27c);
          *(undefined4 *)(pmVar12 + 0x34c) = *(undefined4 *)(pmVar9 + 0x34c);
        }
        if (pmVar12 + 0x350 != (menuButton *)0x0) {
          menuButton::menuButton(pmVar12 + 0x350,pmVar9 + 0x350);
          *(undefined4 *)(pmVar12 + 0x420) = *(undefined4 *)(pmVar9 + 0x420);
        }
        if (pmVar12 + 0x424 != (menuButton *)0x0) {
          menuButton::menuButton(pmVar12 + 0x424,pmVar9 + 0x424);
          *(undefined4 *)(pmVar12 + 0x4f4) = *(undefined4 *)(pmVar9 + 0x4f4);
        }
        if (pmVar12 + 0x4f8 != (menuButton *)0x0) {
          menuButton::menuButton(pmVar12 + 0x4f8,pmVar9 + 0x4f8);
          *(undefined4 *)(pmVar12 + 0x5c8) = *(undefined4 *)(pmVar9 + 0x5c8);
        }
        if (pmVar12 + 0x5cc != (menuButton *)0x0) {
          menuButton::menuButton(pmVar12 + 0x5cc,pmVar9 + 0x5cc);
          *(undefined4 *)(pmVar12 + 0x69c) = *(undefined4 *)(pmVar9 + 0x69c);
        }
        pmVar9 = pmVar9 + 0x6a0;
        pmVar12 = pmVar12 + 0x6a0;
      } while (pmVar11 != (menuLevelSelectorButton *)pmVar9);
    }
  }
LAB_0010bb7c:
  pmVar4 = *(menuButton **)this;
  pmVar12 = *(menuButton **)(this + 4);
  if (pmVar4 == pmVar12) goto LAB_0010bc54;
  uVar5 = ((uint)(pmVar12 + (-0xd4 - (int)pmVar4)) >> 2) * 0xc13521d & 7;
  pmVar9 = pmVar4 + 0xd4;
  menuButton::~menuButton(pmVar4);
  if (pmVar12 != pmVar9) {
    pmVar10 = pmVar9;
    if (uVar5 != 0) {
      if (uVar5 != 1) {
        if (uVar5 != 2) {
          if (uVar5 != 3) {
            if (uVar5 != 4) {
              if (uVar5 != 5) {
                if (uVar5 != 6) {
                  menuButton::~menuButton(pmVar9);
                  pmVar9 = pmVar4 + 0x1a8;
                }
                menuButton::~menuButton(pmVar9);
                pmVar9 = pmVar9 + 0xd4;
              }
              menuButton::~menuButton(pmVar9);
              pmVar9 = pmVar9 + 0xd4;
            }
            menuButton::~menuButton(pmVar9);
            pmVar9 = pmVar9 + 0xd4;
          }
          menuButton::~menuButton(pmVar9);
          pmVar9 = pmVar9 + 0xd4;
        }
        menuButton::~menuButton(pmVar9);
        pmVar9 = pmVar9 + 0xd4;
      }
      pmVar10 = pmVar9 + 0xd4;
      menuButton::~menuButton(pmVar9);
      if (pmVar12 == pmVar10) goto LAB_0010bc52;
    }
    do {
      menuButton::~menuButton(pmVar10);
      menuButton::~menuButton(pmVar10 + 0xd4);
      menuButton::~menuButton(pmVar10 + 0x1a8);
      menuButton::~menuButton(pmVar10 + 0x27c);
      menuButton::~menuButton(pmVar10 + 0x350);
      menuButton::~menuButton(pmVar10 + 0x424);
      menuButton::~menuButton(pmVar10 + 0x4f8);
      menuButton::~menuButton(pmVar10 + 0x5cc);
      pmVar10 = pmVar10 + 0x6a0;
    } while (pmVar12 != pmVar10);
  }
LAB_0010bc52:
  pmVar4 = *(menuButton **)this;
LAB_0010bc54:
  if (pmVar4 != (menuButton *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pmVar4);
  }
  *(undefined4 *)this = 0;
  *(int *)(this + 8) = iVar1 * 4;
  *(int *)(this + 4) = iVar1 * 4;
  return this;
}



/* 0x000fbccc std::vector<menuLevelSelectorCollection,std::allocator<menuLevelSelectorCollection>>::_M_fill_insert */

/* std::vector<menuLevelSelectorCollection, std::allocator<menuLevelSelectorCollection>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuLevelSelectorCollection*,
   std::vector<menuLevelSelectorCollection, std::allocator<menuLevelSelectorCollection> > >,
   unsigned int, menuLevelSelectorCollection const&) */

void __thiscall
std::vector<menuLevelSelectorCollection,std::allocator<menuLevelSelectorCollection>>::_M_fill_insert
          (vector<menuLevelSelectorCollection,std::allocator<menuLevelSelectorCollection>> *this,
          menuLevelSelectorCollection *param_2,uint param_3,menuLevelSelectorCollection *param_4)

{
  menuButton *pmVar1;
  uint uVar2;
  int iVar3;
  menuButton *this_00;
  menuButton *this_01;
  menuLevelSelectorCollection *this_02;
  int iVar4;
  menuLevelSelectorCollection *pmVar5;
  vector *pvVar6;
  vector *pvVar7;
  vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>> *pvVar8;
  menuLevelSelectorCollection *pmVar9;
  uint uVar10;
  vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>> *this_03;
  int iVar11;
  menuButton *pmStack_108;
  menuButton *pmStack_104;
  menuButton amStack_fc [208];
  menuLevelSelectorCollection mStack_2c;
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 5) * -0x49249249) < param_3) {
    iVar3 = *(int *)(this + 4) - *(int *)this >> 5;
    uVar10 = iVar3 * -0x49249249;
    if (iVar3 * 0x49249249 + 0x1249249U < param_3) {
      FUN_0010c7dc();
    }
    uVar2 = uVar10;
    if (uVar10 < param_3) {
      FUN_0010c728();
    }
    if (uVar10 <= uVar2 + uVar10) {
      FUN_0010c734();
    }
                    /* WARNING: Subroutine does not return */
    operator_new(0xffffffe0);
  }
  menuLevelSelectorCollection::menuLevelSelectorCollection
            ((menuLevelSelectorCollection *)&pmStack_108,param_4);
  pmVar9 = *(menuLevelSelectorCollection **)(this + 4);
  iVar3 = (int)pmVar9 - (int)param_2 >> 5;
  if (param_3 < (uint)(iVar3 * -0x49249249)) {
    pmVar5 = pmVar9 + param_3 * -0xe0;
    __uninitialized_copy<false>::
    __uninit_copy<menuLevelSelectorCollection*,menuLevelSelectorCollection*>(pmVar5,pmVar9,pmVar9);
    *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0xe0;
    iVar3 = ((int)pmVar5 - (int)param_2 >> 5) * -0x49249249;
    if (0 < iVar3) {
      pvVar8 = (vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>> *)
               (pmVar9 + -0xe0);
      pvVar6 = (vector *)(pmVar5 + -0xe0);
      uVar10 = iVar3 - 1U & 3;
      vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                (pvVar8,pvVar6);
      menuButton::operator=((menuButton *)(pmVar9 + -0xd4),(menuButton *)(pmVar5 + -0xd4));
      iVar11 = iVar3 + -1;
      pmVar9[-4] = pmVar5[-4];
      if (iVar11 != 0) {
        if (uVar10 != 0) {
          if (uVar10 != 1) {
            pvVar7 = pvVar6;
            this_03 = pvVar8;
            if (uVar10 != 2) {
              this_03 = (vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>> *)
                        (pmVar9 + -0x1c0);
              pvVar7 = (vector *)(pmVar5 + -0x1c0);
              vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                        (this_03,pvVar7);
              menuButton::operator=((menuButton *)(pmVar9 + -0x1b4),(menuButton *)(pmVar5 + -0x1b4))
              ;
              pmVar9[-0xe4] = pmVar5[-0xe4];
              iVar11 = iVar3 + -2;
            }
            pvVar8 = this_03 + -0xe0;
            pvVar6 = pvVar7 + -0xe0;
            vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                      (pvVar8,pvVar6);
            menuButton::operator=((menuButton *)(this_03 + -0xd4),(menuButton *)(pvVar7 + -0xd4));
            *(vector *)(this_03 + -4) = pvVar7[-4];
            iVar11 = iVar11 + -1;
          }
          vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                    (pvVar8 + -0xe0,pvVar6 + -0xe0);
          menuButton::operator=((menuButton *)(pvVar8 + -0xd4),(menuButton *)(pvVar6 + -0xd4));
          iVar11 = iVar11 + -1;
          *(vector *)(pvVar8 + -4) = pvVar6[-4];
          pvVar6 = pvVar6 + -0xe0;
          pvVar8 = pvVar8 + -0xe0;
          if (iVar11 == 0) goto LAB_0010c5f6;
        }
        do {
          vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                    (pvVar8 + -0xe0,pvVar6 + -0xe0);
          menuButton::operator=((menuButton *)(pvVar8 + -0xd4),(menuButton *)(pvVar6 + -0xd4));
          *(vector *)(pvVar8 + -4) = pvVar6[-4];
          vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                    (pvVar8 + -0x1c0,pvVar6 + -0x1c0);
          menuButton::operator=((menuButton *)(pvVar8 + -0x1b4),(menuButton *)(pvVar6 + -0x1b4));
          *(vector *)(pvVar8 + -0xe4) = pvVar6[-0xe4];
          vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                    (pvVar8 + -0x2a0,pvVar6 + -0x2a0);
          menuButton::operator=((menuButton *)(pvVar8 + -0x294),(menuButton *)(pvVar6 + -0x294));
          *(vector *)(pvVar8 + -0x1c4) = pvVar6[-0x1c4];
          vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                    (pvVar8 + -0x380,pvVar6 + -0x380);
          menuButton::operator=((menuButton *)(pvVar8 + -0x374),(menuButton *)(pvVar6 + -0x374));
          iVar11 = iVar11 + -4;
          *(vector *)(pvVar8 + -0x2a4) = pvVar6[-0x2a4];
          pvVar6 = pvVar6 + -0x380;
          pvVar8 = pvVar8 + -0x380;
        } while (iVar11 != 0);
      }
    }
LAB_0010c5f6:
    pmVar9 = param_2 + param_3 * 0xe0;
    if (pmVar9 != param_2) {
      uVar10 = ((uint)(pmVar9 + (-0xe0 - (int)param_2)) >> 5) * 0x6db6db7 & 3;
      vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                ((vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>> *)param_2,
                 (vector *)&pmStack_108);
      menuButton::operator=((menuButton *)(param_2 + 0xc),amStack_fc);
      pvVar8 = (vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>> *)
               (param_2 + 0xe0);
      param_2[0xdc] = mStack_2c;
      if (pmVar9 != (menuLevelSelectorCollection *)pvVar8) {
        if (uVar10 != 0) {
          if (uVar10 != 1) {
            if (uVar10 != 2) {
              vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                        (pvVar8,(vector *)&pmStack_108);
              menuButton::operator=((menuButton *)(param_2 + 0xec),amStack_fc);
              param_2[0x1bc] = mStack_2c;
              pvVar8 = (vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>> *)
                       (param_2 + 0x1c0);
            }
            vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                      (pvVar8,(vector *)&pmStack_108);
            menuButton::operator=((menuButton *)(pvVar8 + 0xc),amStack_fc);
            *(menuLevelSelectorCollection *)(pvVar8 + 0xdc) = mStack_2c;
            pvVar8 = pvVar8 + 0xe0;
          }
          vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                    (pvVar8,(vector *)&pmStack_108);
          menuButton::operator=((menuButton *)(pvVar8 + 0xc),amStack_fc);
          pmVar5 = (menuLevelSelectorCollection *)(pvVar8 + 0xdc);
          pvVar8 = pvVar8 + 0xe0;
          *pmVar5 = mStack_2c;
          if (pmVar9 == (menuLevelSelectorCollection *)pvVar8) goto LAB_0010c310;
        }
        do {
          vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                    (pvVar8,(vector *)&pmStack_108);
          menuButton::operator=((menuButton *)(pvVar8 + 0xc),amStack_fc);
          *(menuLevelSelectorCollection *)(pvVar8 + 0xdc) = mStack_2c;
          vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                    (pvVar8 + 0xe0,(vector *)&pmStack_108);
          menuButton::operator=((menuButton *)(pvVar8 + 0xec),amStack_fc);
          *(menuLevelSelectorCollection *)(pvVar8 + 0x1bc) = mStack_2c;
          vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                    (pvVar8 + 0x1c0,(vector *)&pmStack_108);
          menuButton::operator=((menuButton *)(pvVar8 + 0x1cc),amStack_fc);
          *(menuLevelSelectorCollection *)(pvVar8 + 0x29c) = mStack_2c;
          vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                    (pvVar8 + 0x2a0,(vector *)&pmStack_108);
          menuButton::operator=((menuButton *)(pvVar8 + 0x2ac),amStack_fc);
          pmVar5 = (menuLevelSelectorCollection *)(pvVar8 + 0x37c);
          pvVar8 = pvVar8 + 0x380;
          *pmVar5 = mStack_2c;
        } while (pmVar9 != (menuLevelSelectorCollection *)pvVar8);
      }
    }
  }
  else {
    iVar11 = param_3 + iVar3 * 0x49249249;
    if (iVar11 == 0) {
      pmVar5 = pmVar9;
    }
    else {
      uVar10 = iVar11 - 1U & 7;
      if (pmVar9 != (menuLevelSelectorCollection *)0x0) {
        menuLevelSelectorCollection::menuLevelSelectorCollection
                  (pmVar9,(menuLevelSelectorCollection *)&pmStack_108);
      }
      pmVar5 = pmVar9 + 0xe0;
      iVar4 = iVar11 + -1;
      if (iVar4 != 0) {
        if (uVar10 != 0) {
          if (uVar10 != 1) {
            if (uVar10 != 2) {
              if (uVar10 != 3) {
                if (uVar10 != 4) {
                  if (uVar10 != 5) {
                    if (uVar10 != 6) {
                      if (pmVar5 != (menuLevelSelectorCollection *)0x0) {
                        menuLevelSelectorCollection::menuLevelSelectorCollection
                                  (pmVar5,(menuLevelSelectorCollection *)&pmStack_108);
                      }
                      iVar4 = iVar11 + -2;
                      pmVar5 = pmVar9 + 0x1c0;
                    }
                    if (pmVar5 != (menuLevelSelectorCollection *)0x0) {
                      menuLevelSelectorCollection::menuLevelSelectorCollection
                                (pmVar5,(menuLevelSelectorCollection *)&pmStack_108);
                    }
                    iVar4 = iVar4 + -1;
                    pmVar5 = pmVar5 + 0xe0;
                  }
                  if (pmVar5 != (menuLevelSelectorCollection *)0x0) {
                    menuLevelSelectorCollection::menuLevelSelectorCollection
                              (pmVar5,(menuLevelSelectorCollection *)&pmStack_108);
                  }
                  iVar4 = iVar4 + -1;
                  pmVar5 = pmVar5 + 0xe0;
                }
                if (pmVar5 != (menuLevelSelectorCollection *)0x0) {
                  menuLevelSelectorCollection::menuLevelSelectorCollection
                            (pmVar5,(menuLevelSelectorCollection *)&pmStack_108);
                }
                iVar4 = iVar4 + -1;
                pmVar5 = pmVar5 + 0xe0;
              }
              if (pmVar5 != (menuLevelSelectorCollection *)0x0) {
                menuLevelSelectorCollection::menuLevelSelectorCollection
                          (pmVar5,(menuLevelSelectorCollection *)&pmStack_108);
              }
              iVar4 = iVar4 + -1;
              pmVar5 = pmVar5 + 0xe0;
            }
            if (pmVar5 != (menuLevelSelectorCollection *)0x0) {
              menuLevelSelectorCollection::menuLevelSelectorCollection
                        (pmVar5,(menuLevelSelectorCollection *)&pmStack_108);
            }
            iVar4 = iVar4 + -1;
            pmVar5 = pmVar5 + 0xe0;
          }
          if (pmVar5 != (menuLevelSelectorCollection *)0x0) {
            menuLevelSelectorCollection::menuLevelSelectorCollection
                      (pmVar5,(menuLevelSelectorCollection *)&pmStack_108);
          }
          iVar4 = iVar4 + -1;
          pmVar5 = pmVar5 + 0xe0;
          if (iVar4 == 0) goto LAB_0010c1b0;
        }
        do {
          if (pmVar5 != (menuLevelSelectorCollection *)0x0) {
            menuLevelSelectorCollection::menuLevelSelectorCollection
                      (pmVar5,(menuLevelSelectorCollection *)&pmStack_108);
          }
          if (pmVar5 + 0xe0 == (menuLevelSelectorCollection *)0x0) {
            this_02 = (menuLevelSelectorCollection *)&DAT_000000e0;
LAB_0010c142:
            menuLevelSelectorCollection::menuLevelSelectorCollection
                      (this_02,(menuLevelSelectorCollection *)&pmStack_108);
          }
          else {
            menuLevelSelectorCollection::menuLevelSelectorCollection
                      (pmVar5 + 0xe0,(menuLevelSelectorCollection *)&pmStack_108);
            this_02 = pmVar5 + 0x1c0;
            if (this_02 != (menuLevelSelectorCollection *)0x0) goto LAB_0010c142;
          }
          if (pmVar5 + 0x2a0 != (menuLevelSelectorCollection *)0x0) {
            menuLevelSelectorCollection::menuLevelSelectorCollection
                      (pmVar5 + 0x2a0,(menuLevelSelectorCollection *)&pmStack_108);
          }
          if (pmVar5 + 0x380 != (menuLevelSelectorCollection *)0x0) {
            menuLevelSelectorCollection::menuLevelSelectorCollection
                      (pmVar5 + 0x380,(menuLevelSelectorCollection *)&pmStack_108);
          }
          if (pmVar5 + 0x460 != (menuLevelSelectorCollection *)0x0) {
            menuLevelSelectorCollection::menuLevelSelectorCollection
                      (pmVar5 + 0x460,(menuLevelSelectorCollection *)&pmStack_108);
          }
          if (pmVar5 + 0x540 != (menuLevelSelectorCollection *)0x0) {
            menuLevelSelectorCollection::menuLevelSelectorCollection
                      (pmVar5 + 0x540,(menuLevelSelectorCollection *)&pmStack_108);
          }
          if (pmVar5 + 0x620 != (menuLevelSelectorCollection *)0x0) {
            menuLevelSelectorCollection::menuLevelSelectorCollection
                      (pmVar5 + 0x620,(menuLevelSelectorCollection *)&pmStack_108);
          }
          iVar4 = iVar4 + -8;
          pmVar5 = pmVar5 + 0x700;
        } while (iVar4 != 0);
      }
LAB_0010c1b0:
      pmVar5 = *(menuLevelSelectorCollection **)(this + 4);
    }
    *(menuLevelSelectorCollection **)(this + 4) = pmVar5 + iVar11 * 0xe0;
    __uninitialized_copy<false>::
    __uninit_copy<menuLevelSelectorCollection*,menuLevelSelectorCollection*>
              (param_2,pmVar9,pmVar5 + iVar11 * 0xe0);
    *(int *)(this + 4) = *(int *)(this + 4) + iVar3 * 0x20;
    if (pmVar9 != param_2) {
      uVar10 = ((uint)(pmVar9 + (-0xe0 - (int)param_2)) >> 5) * 0x6db6db7 & 3;
      vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                ((vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>> *)param_2,
                 (vector *)&pmStack_108);
      menuButton::operator=((menuButton *)(param_2 + 0xc),amStack_fc);
      param_2[0xdc] = mStack_2c;
      pvVar8 = (vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>> *)
               (param_2 + 0xe0);
      if (pmVar9 != (menuLevelSelectorCollection *)pvVar8) {
        if (uVar10 != 0) {
          if (uVar10 != 1) {
            if (uVar10 != 2) {
              vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                        (pvVar8,(vector *)&pmStack_108);
              menuButton::operator=((menuButton *)(param_2 + 0xec),amStack_fc);
              param_2[0x1bc] = mStack_2c;
              pvVar8 = (vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>> *)
                       (param_2 + 0x1c0);
            }
            vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                      (pvVar8,(vector *)&pmStack_108);
            menuButton::operator=((menuButton *)(pvVar8 + 0xc),amStack_fc);
            *(menuLevelSelectorCollection *)(pvVar8 + 0xdc) = mStack_2c;
            pvVar8 = pvVar8 + 0xe0;
          }
          vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                    (pvVar8,(vector *)&pmStack_108);
          menuButton::operator=((menuButton *)(pvVar8 + 0xc),amStack_fc);
          pmVar5 = (menuLevelSelectorCollection *)(pvVar8 + 0xdc);
          pvVar8 = pvVar8 + 0xe0;
          *pmVar5 = mStack_2c;
          if (pmVar9 == (menuLevelSelectorCollection *)pvVar8) goto LAB_0010c310;
        }
        do {
          vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                    (pvVar8,(vector *)&pmStack_108);
          menuButton::operator=((menuButton *)(pvVar8 + 0xc),amStack_fc);
          *(menuLevelSelectorCollection *)(pvVar8 + 0xdc) = mStack_2c;
          vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                    (pvVar8 + 0xe0,(vector *)&pmStack_108);
          menuButton::operator=((menuButton *)(pvVar8 + 0xec),amStack_fc);
          *(menuLevelSelectorCollection *)(pvVar8 + 0x1bc) = mStack_2c;
          vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                    (pvVar8 + 0x1c0,(vector *)&pmStack_108);
          menuButton::operator=((menuButton *)(pvVar8 + 0x1cc),amStack_fc);
          *(menuLevelSelectorCollection *)(pvVar8 + 0x29c) = mStack_2c;
          vector<menuLevelSelectorButton,std::allocator<menuLevelSelectorButton>>::operator=
                    (pvVar8 + 0x2a0,(vector *)&pmStack_108);
          menuButton::operator=((menuButton *)(pvVar8 + 0x2ac),amStack_fc);
          *(menuLevelSelectorCollection *)(pvVar8 + 0x37c) = mStack_2c;
          pvVar8 = pvVar8 + 0x380;
        } while (pmVar9 != (menuLevelSelectorCollection *)pvVar8);
      }
    }
  }
LAB_0010c310:
  menuButton::~menuButton(amStack_fc);
  pmVar1 = pmStack_108;
  if (pmStack_108 != pmStack_104) {
    this_00 = pmStack_108 + 0xd4;
    uVar10 = ((uint)(pmStack_104 + (-0xd4 - (int)pmStack_108)) >> 2) * 0xc13521d & 7;
    menuButton::~menuButton(pmStack_108);
    if (pmStack_104 != this_00) {
      this_01 = this_00;
      if (uVar10 != 0) {
        if (uVar10 != 1) {
          if (uVar10 != 2) {
            if (uVar10 != 3) {
              if (uVar10 != 4) {
                if (uVar10 != 5) {
                  if (uVar10 != 6) {
                    menuButton::~menuButton(this_00);
                    this_00 = pmVar1 + 0x1a8;
                  }
                  menuButton::~menuButton(this_00);
                  this_00 = this_00 + 0xd4;
                }
                menuButton::~menuButton(this_00);
                this_00 = this_00 + 0xd4;
              }
              menuButton::~menuButton(this_00);
              this_00 = this_00 + 0xd4;
            }
            menuButton::~menuButton(this_00);
            this_00 = this_00 + 0xd4;
          }
          menuButton::~menuButton(this_00);
          this_00 = this_00 + 0xd4;
        }
        this_01 = this_00 + 0xd4;
        menuButton::~menuButton(this_00);
        if (pmStack_104 == this_01) goto LAB_0010c3ea;
      }
      do {
        menuButton::~menuButton(this_01);
        menuButton::~menuButton(this_01 + 0xd4);
        menuButton::~menuButton(this_01 + 0x1a8);
        menuButton::~menuButton(this_01 + 0x27c);
        menuButton::~menuButton(this_01 + 0x350);
        menuButton::~menuButton(this_01 + 0x424);
        menuButton::~menuButton(this_01 + 0x4f8);
        menuButton::~menuButton(this_01 + 0x5cc);
        this_01 = this_01 + 0x6a0;
      } while (pmStack_104 != this_01);
    }
  }
LAB_0010c3ea:
  if (pmStack_108 != (menuButton *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pmStack_108);
  }
  return;
}



/* 0x000fc82c std::vector<menuMapSelectorButton,std::allocator<menuMapSelectorButton>>::_M_fill_insert */

/* std::vector<menuMapSelectorButton, std::allocator<menuMapSelectorButton>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuMapSelectorButton*,
   std::vector<menuMapSelectorButton, std::allocator<menuMapSelectorButton> > >, unsigned int,
   menuMapSelectorButton const&) */

void __thiscall
std::vector<menuMapSelectorButton,std::allocator<menuMapSelectorButton>>::_M_fill_insert
          (vector<menuMapSelectorButton,std::allocator<menuMapSelectorButton>> *this,
          menuMapSelectorButton *param_2,uint param_3,menuButton *param_4)

{
  uint uVar1;
  menuMapSelectorButton *pmVar2;
  uint uVar3;
  menuMapSelectorButton *pmVar4;
  int iVar5;
  void *pvVar6;
  menuButton amStack_150 [208];
  menuSprite amStack_80 [84];
  undefined4 uStack_2c;
  
  if (param_3 != 0) {
    if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 3) * -0x6eb3e453) < param_3) {
      iVar5 = *(int *)(this + 4) - *(int *)this >> 3;
      uVar1 = iVar5 * -0x6eb3e453;
      if (iVar5 * 0x6eb3e453 + 0xdd67c8U < param_3) {
                    /* WARNING: Subroutine does not return */
        FUN_001ed5c4("vector::_M_fill_insert");
      }
      if (uVar1 < param_3) {
        uVar3 = param_3 + uVar1;
      }
      else {
        uVar3 = iVar5 * 0x2298375a;
      }
      if ((uVar3 < uVar1) || (0xdd67c8 < uVar3)) {
        uVar3 = 0xffffff40;
      }
      else {
        if (uVar3 == 0) {
          __uninitialized_fill_n<false>::
          __uninit_fill_n<menuMapSelectorButton*,unsigned_int,menuMapSelectorButton>
                    ((menuMapSelectorButton *)(((int)param_2 - *(int *)this >> 3) * 8),param_3,
                     (menuMapSelectorButton *)param_4);
          pmVar2 = __uninitialized_copy<false>::
                   __uninit_copy<menuMapSelectorButton*,menuMapSelectorButton*>
                             (*(menuMapSelectorButton **)this,param_2,(menuMapSelectorButton *)0x0);
          pmVar2 = __uninitialized_copy<false>::
                   __uninit_copy<menuMapSelectorButton*,menuMapSelectorButton*>
                             (param_2,*(menuMapSelectorButton **)(this + 4),pmVar2 + param_3 * 0x128
                             );
          pvVar6 = *(void **)this;
          if (pvVar6 != *(void **)(this + 4)) {
                    /* WARNING: Subroutine does not return */
            FUN_001ee4d4(*(int *)((int)pvVar6 + 0x114) + -0xc,amStack_150,*(void **)(this + 4));
          }
          if (pvVar6 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            operator_delete(pvVar6);
          }
          *(menuMapSelectorButton **)(this + 4) = pmVar2;
          *(undefined4 *)this = 0;
          *(undefined4 *)(this + 8) = 0;
          return;
        }
        uVar3 = uVar3 * 0x128;
      }
                    /* WARNING: Subroutine does not return */
      operator_new(uVar3);
    }
    menuButton::menuButton(amStack_150,param_4);
    menuSprite::menuSprite(amStack_80,(menuSprite *)(param_4 + 0xd0));
    pmVar2 = *(menuMapSelectorButton **)(this + 4);
    uStack_2c = *(undefined4 *)(param_4 + 0x124);
    iVar5 = (int)pmVar2 - (int)param_2 >> 3;
    if (param_3 < (uint)(iVar5 * -0x6eb3e453)) {
      pmVar4 = pmVar2 + param_3 * -0x128;
      __uninitialized_copy<false>::__uninit_copy<menuMapSelectorButton*,menuMapSelectorButton*>
                (pmVar4,pmVar2,pmVar2);
      *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x128;
      if (0 < ((int)pmVar4 - (int)param_2 >> 3) * -0x6eb3e453) {
        menuButton::operator=((menuButton *)(pmVar2 + -0x128),(menuButton *)(pmVar4 + -0x128));
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(pmVar2 + -0x58,pmVar4 + -0x58);
      }
      if (param_3 * 0x128 != 0) {
        menuButton::operator=((menuButton *)param_2,amStack_150);
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2 + 0xd0,amStack_80);
      }
    }
    else {
      param_3 = param_3 + iVar5 * 0x6eb3e453;
      __uninitialized_fill_n<false>::
      __uninit_fill_n<menuMapSelectorButton*,unsigned_int,menuMapSelectorButton>
                (pmVar2,param_3,(menuMapSelectorButton *)amStack_150);
      pmVar4 = (menuMapSelectorButton *)(*(int *)(this + 4) + param_3 * 0x128);
      *(menuMapSelectorButton **)(this + 4) = pmVar4;
      __uninitialized_copy<false>::__uninit_copy<menuMapSelectorButton*,menuMapSelectorButton*>
                (param_2,pmVar2,pmVar4);
      *(int *)(this + 4) = *(int *)(this + 4) + iVar5 * 8;
      if (pmVar2 != param_2) {
        menuButton::operator=((menuButton *)param_2,amStack_150);
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2 + 0xd0,amStack_80);
      }
    }
    menuSprite::~menuSprite(amStack_80);
    menuButton::~menuButton(amStack_150);
  }
  return;
}



/* 0x000fd0e0 std::__uninitialized_copy<false>::__uninit_copy<menuCheckbox*,menuCheckbox*> */

/* menuCheckbox* std::__uninitialized_copy<false>::__uninit_copy<menuCheckbox*,
   menuCheckbox*>(menuCheckbox*, menuCheckbox*, menuCheckbox*) */

menuCheckbox *
std::__uninitialized_copy<false>::__uninit_copy<menuCheckbox*,menuCheckbox*>
          (menuCheckbox *param_1,menuCheckbox *param_2,menuCheckbox *param_3)

{
  menuCheckbox *this;
  menuButton *pmVar1;
  uint uVar2;
  
  this = param_3;
  if (param_1 != param_2) {
    uVar2 = ((uint)(param_2 + (-0x178 - (int)param_1)) >> 3) * 0x77d46cf & 3;
    if (param_3 != (menuCheckbox *)0x0) {
      menuButton::menuButton((menuButton *)param_3,(menuButton *)param_1);
      menuSprite::menuSprite((menuSprite *)(param_3 + 0xd0),(menuSprite *)(param_1 + 0xd0));
      menuSprite::menuSprite((menuSprite *)(param_3 + 0x124),(menuSprite *)(param_1 + 0x124));
    }
    pmVar1 = (menuButton *)(param_1 + 0x178);
    this = param_3 + 0x178;
    if (param_2 != (menuCheckbox *)pmVar1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (this != (menuCheckbox *)0x0) {
              menuButton::menuButton((menuButton *)this,pmVar1);
              menuSprite::menuSprite
                        ((menuSprite *)(param_3 + 0x248),(menuSprite *)(param_1 + 0x248));
              menuSprite::menuSprite
                        ((menuSprite *)(param_3 + 0x29c),(menuSprite *)(param_1 + 0x29c));
            }
            pmVar1 = (menuButton *)(param_1 + 0x2f0);
            this = param_3 + 0x2f0;
          }
          if (this != (menuCheckbox *)0x0) {
            menuButton::menuButton((menuButton *)this,pmVar1);
            menuSprite::menuSprite((menuSprite *)(this + 0xd0),(menuSprite *)(pmVar1 + 0xd0));
            menuSprite::menuSprite((menuSprite *)(this + 0x124),(menuSprite *)(pmVar1 + 0x124));
          }
          pmVar1 = pmVar1 + 0x178;
          this = this + 0x178;
        }
        if (this != (menuCheckbox *)0x0) {
          menuButton::menuButton((menuButton *)this,pmVar1);
          menuSprite::menuSprite((menuSprite *)(this + 0xd0),(menuSprite *)(pmVar1 + 0xd0));
          menuSprite::menuSprite((menuSprite *)(this + 0x124),(menuSprite *)(pmVar1 + 0x124));
        }
        pmVar1 = pmVar1 + 0x178;
        this = this + 0x178;
        if (param_2 == (menuCheckbox *)pmVar1) {
          return this;
        }
      }
      do {
        if (this != (menuCheckbox *)0x0) {
          menuButton::menuButton((menuButton *)this,pmVar1);
          menuSprite::menuSprite((menuSprite *)(this + 0xd0),(menuSprite *)(pmVar1 + 0xd0));
          menuSprite::menuSprite((menuSprite *)(this + 0x124),(menuSprite *)(pmVar1 + 0x124));
        }
        if ((menuButton *)(this + 0x178) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x178),pmVar1 + 0x178);
          menuSprite::menuSprite((menuSprite *)(this + 0x248),(menuSprite *)(pmVar1 + 0x248));
          menuSprite::menuSprite((menuSprite *)(this + 0x29c),(menuSprite *)(pmVar1 + 0x29c));
        }
        if ((menuButton *)(this + 0x2f0) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x2f0),pmVar1 + 0x2f0);
          menuSprite::menuSprite((menuSprite *)(this + 0x3c0),(menuSprite *)(pmVar1 + 0x3c0));
          menuSprite::menuSprite((menuSprite *)(this + 0x414),(menuSprite *)(pmVar1 + 0x414));
        }
        if ((menuButton *)(this + 0x468) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x468),pmVar1 + 0x468);
          menuSprite::menuSprite((menuSprite *)(this + 0x538),(menuSprite *)(pmVar1 + 0x538));
          menuSprite::menuSprite((menuSprite *)(this + 0x58c),(menuSprite *)(pmVar1 + 0x58c));
        }
        pmVar1 = pmVar1 + 0x5e0;
        this = this + 0x5e0;
      } while (param_2 != (menuCheckbox *)pmVar1);
    }
  }
  return this;
}



/* 0x000fd3c8 std::vector<menuCheckbox,std::allocator<menuCheckbox>>::_M_fill_insert */

/* std::vector<menuCheckbox, std::allocator<menuCheckbox>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuCheckbox*, std::vector<menuCheckbox,
   std::allocator<menuCheckbox> > >, unsigned int, menuCheckbox const&) */

void __thiscall
std::vector<menuCheckbox,std::allocator<menuCheckbox>>::_M_fill_insert
          (vector<menuCheckbox,std::allocator<menuCheckbox>> *this,menuCheckbox *param_2,
          uint param_3,menuCheckbox *param_4)

{
  int iVar1;
  menuCheckbox *pmVar2;
  menuCheckbox *pmVar3;
  uint uVar4;
  uint uVar5;
  menuCheckbox amStack_1a0 [208];
  undefined1 auStack_d0 [172];
  
  if (param_3 != 0) {
    if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 3) * 0x677d46cf) < param_3) {
      iVar1 = *(int *)(this + 4) - *(int *)this >> 3;
      uVar4 = iVar1 * 0x677d46cf;
      if (iVar1 * -0x677d46cf + 0xae4c41U < param_3) {
        FUN_0010dfc0();
      }
      uVar5 = uVar4;
      if (uVar4 < param_3) {
        uVar4 = FUN_0010df26();
      }
      if (uVar4 + uVar5 < uVar5) {
                    /* WARNING: Subroutine does not return */
        operator_new(0xffffff78);
      }
                    /* WARNING: Subroutine does not return */
      FUN_0010df32();
    }
    menuCheckbox::menuCheckbox(amStack_1a0,param_4);
    pmVar2 = *(menuCheckbox **)(this + 4);
    iVar1 = (int)pmVar2 - (int)param_2 >> 3;
    if (param_3 < (uint)(iVar1 * 0x677d46cf)) {
      pmVar3 = pmVar2 + param_3 * -0x178;
      __uninitialized_copy<false>::__uninit_copy<menuCheckbox*,menuCheckbox*>(pmVar3,pmVar2,pmVar2);
      *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x178;
      if (0 < ((int)pmVar3 - (int)param_2 >> 3) * 0x677d46cf) {
        menuButton::operator=((menuButton *)(pmVar2 + -0x178),(menuButton *)(pmVar3 + -0x178));
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(pmVar2 + -0xa8,pmVar3 + -0xa8);
      }
      if (param_3 * 0x178 != 0) {
        menuButton::operator=((menuButton *)param_2,(menuButton *)amStack_1a0);
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2 + 0xd0,auStack_d0);
      }
    }
    else {
      param_3 = param_3 + iVar1 * -0x677d46cf;
      __uninitialized_fill_n<false>::__uninit_fill_n<menuCheckbox*,unsigned_int,menuCheckbox>
                (pmVar2,param_3,amStack_1a0);
      pmVar3 = (menuCheckbox *)(*(int *)(this + 4) + param_3 * 0x178);
      *(menuCheckbox **)(this + 4) = pmVar3;
      __uninitialized_copy<false>::__uninit_copy<menuCheckbox*,menuCheckbox*>(param_2,pmVar2,pmVar3)
      ;
      *(int *)(this + 4) = *(int *)(this + 4) + iVar1 * 8;
      if (pmVar2 != param_2) {
        menuButton::operator=((menuButton *)param_2,(menuButton *)amStack_1a0);
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2 + 0xd0,auStack_d0);
      }
    }
    menuCheckbox::~menuCheckbox(amStack_1a0);
  }
  return;
}



/* 0x000fe014 std::__uninitialized_copy<false>::__uninit_copy<menuOptionCheckbox*,menuOptionCheckbox*> */

/* menuOptionCheckbox* std::__uninitialized_copy<false>::__uninit_copy<menuOptionCheckbox*,
   menuOptionCheckbox*>(menuOptionCheckbox*, menuOptionCheckbox*, menuOptionCheckbox*) */

menuOptionCheckbox *
std::__uninitialized_copy<false>::__uninit_copy<menuOptionCheckbox*,menuOptionCheckbox*>
          (menuOptionCheckbox *param_1,menuOptionCheckbox *param_2,menuOptionCheckbox *param_3)

{
  menuOptionCheckbox *this;
  menuButton *pmVar1;
  uint uVar2;
  
  this = param_3;
  if (param_1 != param_2) {
    uVar2 = ((uint)(param_2 + (-0x17c - (int)param_1)) >> 2) * 0x14e25b9f & 3;
    if (param_3 != (menuOptionCheckbox *)0x0) {
      menuButton::menuButton((menuButton *)param_3,(menuButton *)param_1);
      menuSprite::menuSprite((menuSprite *)(param_3 + 0xd0),(menuSprite *)(param_1 + 0xd0));
      menuSprite::menuSprite((menuSprite *)(param_3 + 0x124),(menuSprite *)(param_1 + 0x124));
      *(undefined4 *)(param_3 + 0x178) = *(undefined4 *)(param_1 + 0x178);
    }
    pmVar1 = (menuButton *)(param_1 + 0x17c);
    this = param_3 + 0x17c;
    if (param_2 != (menuOptionCheckbox *)pmVar1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (this != (menuOptionCheckbox *)0x0) {
              menuButton::menuButton((menuButton *)this,pmVar1);
              menuSprite::menuSprite
                        ((menuSprite *)(param_3 + 0x24c),(menuSprite *)(param_1 + 0x24c));
              menuSprite::menuSprite
                        ((menuSprite *)(param_3 + 0x2a0),(menuSprite *)(param_1 + 0x2a0));
              *(undefined4 *)(param_3 + 0x2f4) = *(undefined4 *)(param_1 + 0x2f4);
            }
            pmVar1 = (menuButton *)(param_1 + 0x2f8);
            this = param_3 + 0x2f8;
          }
          if (this != (menuOptionCheckbox *)0x0) {
            menuButton::menuButton((menuButton *)this,pmVar1);
            menuSprite::menuSprite((menuSprite *)(this + 0xd0),(menuSprite *)(pmVar1 + 0xd0));
            menuSprite::menuSprite((menuSprite *)(this + 0x124),(menuSprite *)(pmVar1 + 0x124));
            *(undefined4 *)(this + 0x178) = *(undefined4 *)(pmVar1 + 0x178);
          }
          pmVar1 = pmVar1 + 0x17c;
          this = this + 0x17c;
        }
        if (this != (menuOptionCheckbox *)0x0) {
          menuButton::menuButton((menuButton *)this,pmVar1);
          menuSprite::menuSprite((menuSprite *)(this + 0xd0),(menuSprite *)(pmVar1 + 0xd0));
          menuSprite::menuSprite((menuSprite *)(this + 0x124),(menuSprite *)(pmVar1 + 0x124));
          *(undefined4 *)(this + 0x178) = *(undefined4 *)(pmVar1 + 0x178);
        }
        pmVar1 = pmVar1 + 0x17c;
        this = this + 0x17c;
        if (param_2 == (menuOptionCheckbox *)pmVar1) {
          return this;
        }
      }
      do {
        if (this != (menuOptionCheckbox *)0x0) {
          menuButton::menuButton((menuButton *)this,pmVar1);
          menuSprite::menuSprite((menuSprite *)(this + 0xd0),(menuSprite *)(pmVar1 + 0xd0));
          menuSprite::menuSprite((menuSprite *)(this + 0x124),(menuSprite *)(pmVar1 + 0x124));
          *(undefined4 *)(this + 0x178) = *(undefined4 *)(pmVar1 + 0x178);
        }
        if ((menuButton *)(this + 0x17c) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x17c),pmVar1 + 0x17c);
          menuSprite::menuSprite((menuSprite *)(this + 0x24c),(menuSprite *)(pmVar1 + 0x24c));
          menuSprite::menuSprite((menuSprite *)(this + 0x2a0),(menuSprite *)(pmVar1 + 0x2a0));
          *(undefined4 *)(this + 0x2f4) = *(undefined4 *)(pmVar1 + 0x2f4);
        }
        if ((menuButton *)(this + 0x2f8) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x2f8),pmVar1 + 0x2f8);
          menuSprite::menuSprite((menuSprite *)(this + 0x3c8),(menuSprite *)(pmVar1 + 0x3c8));
          menuSprite::menuSprite((menuSprite *)(this + 0x41c),(menuSprite *)(pmVar1 + 0x41c));
          *(undefined4 *)(this + 0x470) = *(undefined4 *)(pmVar1 + 0x470);
        }
        if ((menuButton *)(this + 0x474) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0x474),pmVar1 + 0x474);
          menuSprite::menuSprite((menuSprite *)(this + 0x544),(menuSprite *)(pmVar1 + 0x544));
          menuSprite::menuSprite((menuSprite *)(this + 0x598),(menuSprite *)(pmVar1 + 0x598));
          *(undefined4 *)(this + 0x5ec) = *(undefined4 *)(pmVar1 + 0x5ec);
        }
        pmVar1 = pmVar1 + 0x5f0;
        this = this + 0x5f0;
      } while (param_2 != (menuOptionCheckbox *)pmVar1);
    }
  }
  return this;
}



/* 0x000fe360 std::vector<menuOptionCheckbox,std::allocator<menuOptionCheckbox>>::_M_fill_insert */

/* std::vector<menuOptionCheckbox, std::allocator<menuOptionCheckbox>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuOptionCheckbox*,
   std::vector<menuOptionCheckbox, std::allocator<menuOptionCheckbox> > >, unsigned int,
   menuOptionCheckbox const&) */

void __thiscall
std::vector<menuOptionCheckbox,std::allocator<menuOptionCheckbox>>::_M_fill_insert
          (vector<menuOptionCheckbox,std::allocator<menuOptionCheckbox>> *this,
          menuOptionCheckbox *param_2,uint param_3,menuCheckbox *param_4)

{
  menuOptionCheckbox *pmVar1;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar2;
  uint uVar3;
  menuOptionCheckbox *pmVar4;
  int iVar5;
  menuCheckbox amStack_1a8 [208];
  undefined1 auStack_d8 [168];
  undefined4 uStack_30;
  
  if (param_3 != 0) {
    if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * -0x2b1da461) < param_3) {
      iVar5 = *(int *)(this + 4) - *(int *)this >> 2;
      uVar2 = iVar5 * -0x2b1da461;
      if (iVar5 * 0x2b1da461 + 0xac7691U < param_3) {
        FUN_0010f012();
        uVar2 = extraout_r1;
      }
      uVar3 = uVar2;
      if (uVar2 < param_3) {
        FUN_0010ef60();
        uVar2 = extraout_r1_00;
      }
      if (uVar3 + uVar2 < uVar2) {
                    /* WARNING: Subroutine does not return */
        operator_new(0xffffff3c);
      }
                    /* WARNING: Subroutine does not return */
      FUN_0010ef6c();
    }
    menuCheckbox::menuCheckbox(amStack_1a8,param_4);
    uStack_30 = *(undefined4 *)(param_4 + 0x178);
    pmVar4 = *(menuOptionCheckbox **)(this + 4);
    iVar5 = (int)pmVar4 - (int)param_2 >> 2;
    if (param_3 < (uint)(iVar5 * -0x2b1da461)) {
      pmVar1 = pmVar4 + param_3 * -0x17c;
      __uninitialized_copy<false>::__uninit_copy<menuOptionCheckbox*,menuOptionCheckbox*>
                (pmVar1,pmVar4,pmVar4);
      *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x17c;
      if (0 < ((int)pmVar1 - (int)param_2 >> 2) * -0x2b1da461) {
        menuButton::operator=((menuButton *)(pmVar4 + -0x17c),(menuButton *)(pmVar1 + -0x17c));
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(pmVar4 + -0xac,pmVar1 + -0xac);
      }
      if (param_3 * 0x17c != 0) {
        menuButton::operator=((menuButton *)param_2,(menuButton *)amStack_1a8);
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2 + 0xd0,auStack_d8);
      }
    }
    else {
      param_3 = param_3 + iVar5 * 0x2b1da461;
      __uninitialized_fill_n<false>::
      __uninit_fill_n<menuOptionCheckbox*,unsigned_int,menuOptionCheckbox>
                (pmVar4,param_3,(menuOptionCheckbox *)amStack_1a8);
      pmVar1 = (menuOptionCheckbox *)(*(int *)(this + 4) + param_3 * 0x17c);
      *(menuOptionCheckbox **)(this + 4) = pmVar1;
      __uninitialized_copy<false>::__uninit_copy<menuOptionCheckbox*,menuOptionCheckbox*>
                (param_2,pmVar4,pmVar1);
      *(int *)(this + 4) = *(int *)(this + 4) + iVar5 * 4;
      if (pmVar4 != param_2) {
        menuButton::operator=((menuButton *)param_2,(menuButton *)amStack_1a8);
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2 + 0xd0,auStack_d8);
      }
    }
    menuCheckbox::~menuCheckbox(amStack_1a8);
  }
  return;
}



/* 0x000ff064 std::vector<menuOptionCheckbox,std::allocator<menuOptionCheckbox>>::resize */

/* std::vector<menuOptionCheckbox, std::allocator<menuOptionCheckbox> >::resize(unsigned int,
   menuOptionCheckbox) */

void __thiscall
std::vector<menuOptionCheckbox,std::allocator<menuOptionCheckbox>>::resize
          (vector<menuOptionCheckbox,std::allocator<menuOptionCheckbox>> *this,uint param_1,
          undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_2c [8];
  
  iVar2 = *(int *)(this + 4);
  iVar3 = iVar2 - *(int *)this >> 2;
  uVar1 = iVar3 * -0x2b1da461;
  if (uVar1 < param_1) {
    _M_fill_insert(this,iVar2,param_1 + iVar3 * 0x2b1da461,param_3);
  }
  else if (param_1 < uVar1) {
    iVar3 = *(int *)this + param_1 * 0x17c;
    if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(*(int *)(iVar3 + 0x168) + -0xc,auStack_2c);
    }
    *(int *)(this + 4) = iVar3;
  }
  return;
}



/* 0x000ff2a8 menuOptionRadio::read<FS::ReaderFile> */

/* void menuOptionRadio::read<FS::ReaderFile>(FS::ReaderFile&) */

void __thiscall menuOptionRadio::read<FS::ReaderFile>(menuOptionRadio *this,ReaderFile *param_1)

{
  menuButton *this_00;
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined1 *local_13c;
  undefined1 *local_138;
  undefined1 *local_134;
  undefined1 *puStack_fc;
  undefined1 *puStack_e0;
  undefined1 *puStack_cc;
  undefined1 *puStack_c8;
  undefined1 *puStack_88;
  undefined1 *puStack_78;
  undefined1 *puStack_74;
  undefined1 *puStack_34;
  
  menuElement::read<FS::ReaderFile>((ReaderFile *)this);
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_1a0,4);
  uVar1 = local_1a0;
  memset((menuCheckbox *)&local_19c,0,0x17c);
  local_13c = &DAT_0024ba2c;
  local_138 = &DAT_0024ba2c;
  local_134 = &DAT_0024ba2c;
  puStack_fc = &DAT_0024ba2c;
  puStack_e0 = &DAT_0024ba2c;
  puStack_cc = &DAT_0024ba2c;
  puStack_c8 = &DAT_0024ba2c;
  puStack_88 = &DAT_0024ba2c;
  puStack_78 = &DAT_0024ba2c;
  puStack_74 = &DAT_0024ba2c;
  puStack_34 = &DAT_0024ba2c;
  std::vector<menuOptionCheckbox,std::allocator<menuOptionCheckbox>>::resize
            ((vector<menuOptionCheckbox,std::allocator<menuOptionCheckbox>> *)(this + 0x34),uVar1,
             (menuCheckbox *)&local_19c);
  menuCheckbox::~menuCheckbox((menuCheckbox *)&local_19c);
  iVar3 = 0;
  uVar1 = 0;
  if (local_1a0 != 0) {
    do {
      uVar1 = uVar1 + 1;
      this_00 = (menuButton *)(*(int *)(this + 0x34) + iVar3);
      menuButton::read<FS::ReaderFile>(this_00,param_1);
      readString((string *)(this_00 + 0xd0),(Reader *)param_1);
      readString((string *)(this_00 + 0xd4),(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,this_00 + 0xd8,0x18);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,this_00 + 0xf0,0x24);
      readString((string *)(this_00 + 0x114),(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,this_00 + 0x118,0xc);
      readString((string *)(this_00 + 0x124),(Reader *)param_1);
      readString((string *)(this_00 + 0x128),(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,this_00 + 300,0x18);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,this_00 + 0x144,0x24);
      readString((string *)(this_00 + 0x168),(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,this_00 + 0x16c,0xc);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,this_00 + 0x178,4);
      iVar3 = iVar3 + 0x17c;
    } while (uVar1 < local_1a0);
  }
  pcVar2 = *(code **)(*(int *)param_1 + 0x2c);
  iVar3 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
  (*pcVar2)(param_1,iVar3 + 3U & 0xfffffffc);
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_1a0,4);
  local_19c = 0;
  local_198 = 0;
  local_194 = 0;
  local_190 = 0;
  uVar1 = *(int *)(this + 0x44) - *(int *)(this + 0x40) >> 4;
  if (uVar1 < local_1a0) {
    std::vector<menuFlame,std::allocator<menuFlame>>::_M_fill_insert
              ((vector<menuFlame,std::allocator<menuFlame>> *)(this + 0x40),*(int *)(this + 0x44),
               local_1a0 - uVar1,(menuCheckbox *)&local_19c);
  }
  else if (local_1a0 < uVar1) {
    *(uint *)(this + 0x44) = *(int *)(this + 0x40) + local_1a0 * 0x10;
  }
  uVar1 = 0;
  if (local_1a0 != 0) {
    do {
      (**(code **)(*(int *)param_1 + 0x28))(param_1,*(int *)(this + 0x40) + uVar1 * 0x10,0x10);
      uVar1 = uVar1 + 1;
    } while (uVar1 < local_1a0);
  }
  return;
}



/* 0x000ff494 std::vector<menuOptionCheckbox,std::allocator<menuOptionCheckbox>>::operator= */

/* std::vector<menuOptionCheckbox, std::allocator<menuOptionCheckbox>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<menuOptionCheckbox, std::allocator<menuOptionCheckbox> >
   const&) */

vector<menuOptionCheckbox,std::allocator<menuOptionCheckbox>> * __thiscall
std::vector<menuOptionCheckbox,std::allocator<menuOptionCheckbox>>::operator=
          (vector<menuOptionCheckbox,std::allocator<menuOptionCheckbox>> *this,vector *param_1)

{
  uint uVar1;
  menuButton *pmVar2;
  int iVar3;
  int iVar4;
  menuButton *this_00;
  menuOptionCheckbox *pmVar5;
  
  if (param_1 != (vector *)this) {
    pmVar2 = *(menuButton **)param_1;
    pmVar5 = *(menuOptionCheckbox **)(param_1 + 4);
    iVar4 = (int)pmVar5 - (int)pmVar2 >> 2;
    this_00 = *(menuButton **)this;
    uVar1 = iVar4 * -0x2b1da461;
    if ((uint)((*(int *)(this + 8) - (int)this_00 >> 2) * -0x2b1da461) < uVar1) {
      FUN_0010fd46();
    }
    iVar3 = (int)*(menuOptionCheckbox **)(this + 4) - (int)this_00 >> 2;
    if (uVar1 <= (uint)(iVar3 * -0x2b1da461)) {
      if ((int)uVar1 < 1) {
        FUN_0010ff98();
      }
      menuButton::operator=(this_00,pmVar2);
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(this_00 + 0xd0,pmVar2 + 0xd0);
    }
    iVar3 = iVar3 * 4;
    if (0 < (iVar3 >> 2) * -0x2b1da461) {
      menuButton::operator=(this_00,pmVar2);
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(this_00 + 0xd0,pmVar2 + 0xd0);
    }
    __uninitialized_copy<false>::__uninit_copy<menuOptionCheckbox*,menuOptionCheckbox*>
              ((menuOptionCheckbox *)(pmVar2 + iVar3),pmVar5,*(menuOptionCheckbox **)(this + 4));
    *(int *)(this + 4) = *(int *)this + iVar4 * 4;
  }
  return this;
}



/* 0x00100004 menuOptionRadio::operator= */

/* menuOptionRadio::TEMPNAMEPLACEHOLDERVALUE(menuOptionRadio const&) */

void __thiscall menuOptionRadio::operator=(menuOptionRadio *this,menuOptionRadio *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(this + 0x24,param_1 + 0x24);
}



/* 0x00100154 std::__uninitialized_copy<false>::__uninit_copy<menuOptionRadio*,menuOptionRadio*> */

/* menuOptionRadio* std::__uninitialized_copy<false>::__uninit_copy<menuOptionRadio*,
   menuOptionRadio*>(menuOptionRadio*, menuOptionRadio*, menuOptionRadio*) */

menuOptionRadio *
std::__uninitialized_copy<false>::__uninit_copy<menuOptionRadio*,menuOptionRadio*>
          (menuOptionRadio *param_1,menuOptionRadio *param_2,menuOptionRadio *param_3)

{
  menuOptionRadio *this;
  menuOptionRadio *pmVar1;
  uint uVar2;
  
  this = param_3;
  if (param_1 != param_2) {
    uVar2 = ((uint)(param_2 + (-0x4c - (int)param_1)) >> 2) * 0x286bca1b & 7;
    if (param_3 != (menuOptionRadio *)0x0) {
      menuOptionRadio::menuOptionRadio(param_3,param_1);
    }
    pmVar1 = param_1 + 0x4c;
    this = param_3 + 0x4c;
    if (param_2 != pmVar1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    if (this != (menuOptionRadio *)0x0) {
                      menuOptionRadio::menuOptionRadio(this,pmVar1);
                    }
                    pmVar1 = param_1 + 0x98;
                    this = param_3 + 0x98;
                  }
                  if (this != (menuOptionRadio *)0x0) {
                    menuOptionRadio::menuOptionRadio(this,pmVar1);
                  }
                  pmVar1 = pmVar1 + 0x4c;
                  this = this + 0x4c;
                }
                if (this != (menuOptionRadio *)0x0) {
                  menuOptionRadio::menuOptionRadio(this,pmVar1);
                }
                pmVar1 = pmVar1 + 0x4c;
                this = this + 0x4c;
              }
              if (this != (menuOptionRadio *)0x0) {
                menuOptionRadio::menuOptionRadio(this,pmVar1);
              }
              pmVar1 = pmVar1 + 0x4c;
              this = this + 0x4c;
            }
            if (this != (menuOptionRadio *)0x0) {
              menuOptionRadio::menuOptionRadio(this,pmVar1);
            }
            pmVar1 = pmVar1 + 0x4c;
            this = this + 0x4c;
          }
          if (this != (menuOptionRadio *)0x0) {
            menuOptionRadio::menuOptionRadio(this,pmVar1);
          }
          pmVar1 = pmVar1 + 0x4c;
          this = this + 0x4c;
        }
        if (this != (menuOptionRadio *)0x0) {
          menuOptionRadio::menuOptionRadio(this,pmVar1);
        }
        pmVar1 = pmVar1 + 0x4c;
        this = this + 0x4c;
        if (param_2 == pmVar1) {
          return this;
        }
      }
      do {
        if (this != (menuOptionRadio *)0x0) {
          menuOptionRadio::menuOptionRadio(this,pmVar1);
        }
        if (this + 0x4c != (menuOptionRadio *)0x0) {
          menuOptionRadio::menuOptionRadio(this + 0x4c,pmVar1 + 0x4c);
        }
        if (this + 0x98 != (menuOptionRadio *)0x0) {
          menuOptionRadio::menuOptionRadio(this + 0x98,pmVar1 + 0x98);
        }
        if (this + 0xe4 != (menuOptionRadio *)0x0) {
          menuOptionRadio::menuOptionRadio(this + 0xe4,pmVar1 + 0xe4);
        }
        if (this + 0x130 != (menuOptionRadio *)0x0) {
          menuOptionRadio::menuOptionRadio(this + 0x130,pmVar1 + 0x130);
        }
        if (this + 0x17c != (menuOptionRadio *)0x0) {
          menuOptionRadio::menuOptionRadio(this + 0x17c,pmVar1 + 0x17c);
        }
        if (this + 0x1c8 != (menuOptionRadio *)0x0) {
          menuOptionRadio::menuOptionRadio(this + 0x1c8,pmVar1 + 0x1c8);
        }
        if (this + 0x214 != (menuOptionRadio *)0x0) {
          menuOptionRadio::menuOptionRadio(this + 0x214,pmVar1 + 0x214);
        }
        pmVar1 = pmVar1 + 0x260;
        this = this + 0x260;
      } while (param_2 != pmVar1);
    }
  }
  return this;
}



/* 0x001003b4 std::vector<menuOptionRadio,std::allocator<menuOptionRadio>>::_M_fill_insert */

/* std::vector<menuOptionRadio, std::allocator<menuOptionRadio>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuOptionRadio*, std::vector<menuOptionRadio,
   std::allocator<menuOptionRadio> > >, unsigned int, menuOptionRadio const&) */

void __thiscall
std::vector<menuOptionRadio,std::allocator<menuOptionRadio>>::_M_fill_insert
          (vector<menuOptionRadio,std::allocator<menuOptionRadio>> *this,menuOptionRadio *param_2,
          uint param_3,menuOptionRadio *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  menuOptionRadio *this_00;
  menuOptionRadio *pmVar5;
  menuOptionRadio *pmVar6;
  menuOptionRadio *pmVar7;
  menuOptionRadio *pmVar8;
  int iVar9;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 auStack_54 [48];
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * 0x286bca1b)) {
    menuOptionRadio::menuOptionRadio((menuOptionRadio *)&local_78,param_4);
    pmVar7 = *(menuOptionRadio **)(this + 4);
    iVar1 = (int)pmVar7 - (int)param_2 >> 2;
    if ((uint)(iVar1 * 0x286bca1b) <= param_3) {
      iVar9 = param_3 + iVar1 * -0x286bca1b;
      if (iVar9 == 0) {
        pmVar5 = pmVar7;
      }
      else {
        uVar2 = iVar9 - 1U & 7;
        if (pmVar7 != (menuOptionRadio *)0x0) {
          menuOptionRadio::menuOptionRadio(pmVar7,(menuOptionRadio *)&local_78);
        }
        pmVar5 = pmVar7 + 0x4c;
        iVar3 = iVar9 + -1;
        if (iVar3 != 0) {
          if (uVar2 != 0) {
            if (uVar2 != 1) {
              if (uVar2 != 2) {
                if (uVar2 != 3) {
                  if (uVar2 != 4) {
                    if (uVar2 != 5) {
                      if (uVar2 != 6) {
                        if (pmVar5 != (menuOptionRadio *)0x0) {
                          menuOptionRadio::menuOptionRadio(pmVar5,(menuOptionRadio *)&local_78);
                        }
                        iVar3 = iVar9 + -2;
                        pmVar5 = pmVar7 + 0x98;
                      }
                      if (pmVar5 != (menuOptionRadio *)0x0) {
                        menuOptionRadio::menuOptionRadio(pmVar5,(menuOptionRadio *)&local_78);
                      }
                      iVar3 = iVar3 + -1;
                      pmVar5 = pmVar5 + 0x4c;
                    }
                    if (pmVar5 != (menuOptionRadio *)0x0) {
                      menuOptionRadio::menuOptionRadio(pmVar5,(menuOptionRadio *)&local_78);
                    }
                    iVar3 = iVar3 + -1;
                    pmVar5 = pmVar5 + 0x4c;
                  }
                  if (pmVar5 != (menuOptionRadio *)0x0) {
                    menuOptionRadio::menuOptionRadio(pmVar5,(menuOptionRadio *)&local_78);
                  }
                  iVar3 = iVar3 + -1;
                  pmVar5 = pmVar5 + 0x4c;
                }
                if (pmVar5 != (menuOptionRadio *)0x0) {
                  menuOptionRadio::menuOptionRadio(pmVar5,(menuOptionRadio *)&local_78);
                }
                iVar3 = iVar3 + -1;
                pmVar5 = pmVar5 + 0x4c;
              }
              if (pmVar5 != (menuOptionRadio *)0x0) {
                menuOptionRadio::menuOptionRadio(pmVar5,(menuOptionRadio *)&local_78);
              }
              iVar3 = iVar3 + -1;
              pmVar5 = pmVar5 + 0x4c;
            }
            if (pmVar5 != (menuOptionRadio *)0x0) {
              menuOptionRadio::menuOptionRadio(pmVar5,(menuOptionRadio *)&local_78);
            }
            iVar3 = iVar3 + -1;
            pmVar5 = pmVar5 + 0x4c;
            if (iVar3 == 0) goto LAB_00110872;
          }
          do {
            if (pmVar5 != (menuOptionRadio *)0x0) {
              menuOptionRadio::menuOptionRadio(pmVar5,(menuOptionRadio *)&local_78);
            }
            if (pmVar5 + 0x4c == (menuOptionRadio *)0x0) {
              pmVar6 = (menuOptionRadio *)&DAT_0000004c;
LAB_00110802:
              menuOptionRadio::menuOptionRadio(pmVar6,(menuOptionRadio *)&local_78);
            }
            else {
              menuOptionRadio::menuOptionRadio(pmVar5 + 0x4c,(menuOptionRadio *)&local_78);
              pmVar6 = pmVar5 + 0x98;
              if (pmVar6 != (menuOptionRadio *)0x0) goto LAB_00110802;
            }
            if (pmVar5 + 0xe4 != (menuOptionRadio *)0x0) {
              menuOptionRadio::menuOptionRadio(pmVar5 + 0xe4,(menuOptionRadio *)&local_78);
            }
            if (pmVar5 + 0x130 != (menuOptionRadio *)0x0) {
              menuOptionRadio::menuOptionRadio(pmVar5 + 0x130,(menuOptionRadio *)&local_78);
            }
            if (pmVar5 + 0x17c != (menuOptionRadio *)0x0) {
              menuOptionRadio::menuOptionRadio(pmVar5 + 0x17c,(menuOptionRadio *)&local_78);
            }
            if (pmVar5 + 0x1c8 != (menuOptionRadio *)0x0) {
              menuOptionRadio::menuOptionRadio(pmVar5 + 0x1c8,(menuOptionRadio *)&local_78);
            }
            if (pmVar5 + 0x214 != (menuOptionRadio *)0x0) {
              menuOptionRadio::menuOptionRadio(pmVar5 + 0x214,(menuOptionRadio *)&local_78);
            }
            iVar3 = iVar3 + -8;
            pmVar5 = pmVar5 + 0x260;
          } while (iVar3 != 0);
        }
LAB_00110872:
        pmVar5 = *(menuOptionRadio **)(this + 4);
      }
      *(menuOptionRadio **)(this + 4) = pmVar5 + iVar9 * 0x4c;
      __uninitialized_copy<false>::__uninit_copy<menuOptionRadio*,menuOptionRadio*>
                (param_2,pmVar7,pmVar5 + iVar9 * 0x4c);
      *(int *)(this + 4) = *(int *)(this + 4) + iVar1 * 4;
      if (pmVar7 != param_2) {
        *(undefined4 *)param_2 = local_78;
        *(undefined4 *)(param_2 + 4) = local_74;
        *(undefined4 *)(param_2 + 8) = local_70;
        *(undefined4 *)(param_2 + 0xc) = local_6c;
        *(undefined4 *)(param_2 + 0x10) = local_68;
        *(undefined4 *)(param_2 + 0x14) = local_64;
        *(undefined4 *)(param_2 + 0x20) = local_58;
        *(undefined4 *)(param_2 + 0x1c) = local_5c;
        *(undefined4 *)(param_2 + 0x18) = local_60;
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2 + 0x24,auStack_54);
      }
      goto LAB_00110916;
    }
    pmVar5 = pmVar7 + param_3 * -0x4c;
    __uninitialized_copy<false>::__uninit_copy<menuOptionRadio*,menuOptionRadio*>
              (pmVar5,pmVar7,pmVar7);
    *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x4c;
    iVar1 = ((int)pmVar5 - (int)param_2 >> 2) * 0x286bca1b;
    if (0 < iVar1) {
      uVar2 = iVar1 - 1U & 7;
      pmVar8 = pmVar7 + -0x4c;
      pmVar6 = pmVar5 + -0x4c;
      menuOptionRadio::operator=(pmVar8,pmVar6);
      iVar9 = iVar1 + -1;
      if (iVar9 != 0) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      pmVar8 = pmVar7 + -0x98;
                      pmVar6 = pmVar5 + -0x98;
                      menuOptionRadio::operator=(pmVar8,pmVar6);
                      iVar9 = iVar1 + -2;
                    }
                    pmVar8 = pmVar8 + -0x4c;
                    pmVar6 = pmVar6 + -0x4c;
                    menuOptionRadio::operator=(pmVar8,pmVar6);
                    iVar9 = iVar9 + -1;
                  }
                  pmVar8 = pmVar8 + -0x4c;
                  pmVar6 = pmVar6 + -0x4c;
                  menuOptionRadio::operator=(pmVar8,pmVar6);
                  iVar9 = iVar9 + -1;
                }
                pmVar8 = pmVar8 + -0x4c;
                pmVar6 = pmVar6 + -0x4c;
                menuOptionRadio::operator=(pmVar8,pmVar6);
                iVar9 = iVar9 + -1;
              }
              pmVar8 = pmVar8 + -0x4c;
              pmVar6 = pmVar6 + -0x4c;
              menuOptionRadio::operator=(pmVar8,pmVar6);
              iVar9 = iVar9 + -1;
            }
            pmVar8 = pmVar8 + -0x4c;
            pmVar6 = pmVar6 + -0x4c;
            menuOptionRadio::operator=(pmVar8,pmVar6);
            iVar9 = iVar9 + -1;
          }
          pmVar8 = pmVar8 + -0x4c;
          pmVar6 = pmVar6 + -0x4c;
          menuOptionRadio::operator=(pmVar8,pmVar6);
          iVar9 = iVar9 + -1;
          if (iVar9 == 0) goto LAB_00110a58;
        }
        do {
          menuOptionRadio::operator=(pmVar8 + -0x4c,pmVar6 + -0x4c);
          menuOptionRadio::operator=(pmVar8 + -0x98,pmVar6 + -0x98);
          menuOptionRadio::operator=(pmVar8 + -0xe4,pmVar6 + -0xe4);
          menuOptionRadio::operator=(pmVar8 + -0x130,pmVar6 + -0x130);
          menuOptionRadio::operator=(pmVar8 + -0x17c,pmVar6 + -0x17c);
          menuOptionRadio::operator=(pmVar8 + -0x1c8,pmVar6 + -0x1c8);
          menuOptionRadio::operator=(pmVar8 + -0x214,pmVar6 + -0x214);
          pmVar6 = pmVar6 + -0x260;
          pmVar8 = pmVar8 + -0x260;
          menuOptionRadio::operator=(pmVar8,pmVar6);
          iVar9 = iVar9 + -8;
        } while (iVar9 != 0);
      }
    }
LAB_00110a58:
    if (param_3 * 0x4c != 0) {
      *(undefined4 *)param_2 = local_78;
      *(undefined4 *)(param_2 + 4) = local_74;
      *(undefined4 *)(param_2 + 8) = local_70;
      *(undefined4 *)(param_2 + 0xc) = local_6c;
      *(undefined4 *)(param_2 + 0x10) = local_68;
      *(undefined4 *)(param_2 + 0x14) = local_64;
      *(undefined4 *)(param_2 + 0x18) = local_60;
      *(undefined4 *)(param_2 + 0x1c) = local_5c;
      *(undefined4 *)(param_2 + 0x20) = local_58;
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(param_2 + 0x24,auStack_54);
    }
LAB_00110916:
    menuOptionRadio::~menuOptionRadio((menuOptionRadio *)&local_78);
    return;
  }
  iVar1 = *(int *)this;
  iVar9 = *(int *)(this + 4) - iVar1 >> 2;
  uVar2 = iVar9 * 0x286bca1b;
  if (iVar9 * -0x286bca1b + 0x35e50d7U < param_3) {
    FUN_00110c34();
  }
  if (uVar2 < param_3) {
    uVar4 = param_3 + uVar2;
  }
  else {
    uVar4 = uVar2 * 2;
  }
  if ((uVar4 < uVar2) || (0x35e50d7 < uVar4)) {
    uVar4 = 0xffffffd4;
LAB_00110446:
                    /* WARNING: Subroutine does not return */
    operator_new(uVar4);
  }
  if (uVar4 != 0) {
    uVar4 = uVar4 * 0x4c;
    goto LAB_00110446;
  }
  pmVar7 = (menuOptionRadio *)(((int)param_2 - iVar1 >> 2) * 4);
  uVar2 = param_3 - 1 & 7;
  if (pmVar7 != (menuOptionRadio *)0x0) {
    menuOptionRadio::menuOptionRadio(pmVar7,param_4);
  }
  iVar1 = param_3 - 1;
  pmVar5 = pmVar7 + 0x4c;
  if (iVar1 != 0) {
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  if (pmVar5 != (menuOptionRadio *)0x0) {
                    menuOptionRadio::menuOptionRadio(pmVar5,param_4);
                  }
                  iVar1 = param_3 - 2;
                  pmVar5 = pmVar7 + 0x98;
                }
                if (pmVar5 != (menuOptionRadio *)0x0) {
                  menuOptionRadio::menuOptionRadio(pmVar5,param_4);
                }
                iVar1 = iVar1 + -1;
                pmVar5 = pmVar5 + 0x4c;
              }
              if (pmVar5 != (menuOptionRadio *)0x0) {
                menuOptionRadio::menuOptionRadio(pmVar5,param_4);
              }
              iVar1 = iVar1 + -1;
              pmVar5 = pmVar5 + 0x4c;
            }
            if (pmVar5 != (menuOptionRadio *)0x0) {
              menuOptionRadio::menuOptionRadio(pmVar5,param_4);
            }
            iVar1 = iVar1 + -1;
            pmVar5 = pmVar5 + 0x4c;
          }
          if (pmVar5 != (menuOptionRadio *)0x0) {
            menuOptionRadio::menuOptionRadio(pmVar5,param_4);
          }
          iVar1 = iVar1 + -1;
          pmVar5 = pmVar5 + 0x4c;
        }
        if (pmVar5 != (menuOptionRadio *)0x0) {
          menuOptionRadio::menuOptionRadio(pmVar5,param_4);
        }
        iVar1 = iVar1 + -1;
        pmVar5 = pmVar5 + 0x4c;
      }
      if (pmVar5 != (menuOptionRadio *)0x0) {
        menuOptionRadio::menuOptionRadio(pmVar5,param_4);
      }
      iVar1 = iVar1 + -1;
      pmVar5 = pmVar5 + 0x4c;
      if (iVar1 == 0) goto LAB_0011059c;
    }
    do {
      if (pmVar5 != (menuOptionRadio *)0x0) {
        menuOptionRadio::menuOptionRadio(pmVar5,param_4);
      }
      if (pmVar5 + 0x4c == (menuOptionRadio *)0x0) {
        pmVar7 = (menuOptionRadio *)&DAT_0000004c;
LAB_00110532:
        menuOptionRadio::menuOptionRadio(pmVar7,param_4);
      }
      else {
        menuOptionRadio::menuOptionRadio(pmVar5 + 0x4c,param_4);
        pmVar7 = pmVar5 + 0x98;
        if (pmVar7 != (menuOptionRadio *)0x0) goto LAB_00110532;
      }
      if (pmVar5 + 0xe4 != (menuOptionRadio *)0x0) {
        menuOptionRadio::menuOptionRadio(pmVar5 + 0xe4,param_4);
      }
      if (pmVar5 + 0x130 != (menuOptionRadio *)0x0) {
        menuOptionRadio::menuOptionRadio(pmVar5 + 0x130,param_4);
      }
      if (pmVar5 + 0x17c != (menuOptionRadio *)0x0) {
        menuOptionRadio::menuOptionRadio(pmVar5 + 0x17c,param_4);
      }
      if (pmVar5 + 0x1c8 != (menuOptionRadio *)0x0) {
        menuOptionRadio::menuOptionRadio(pmVar5 + 0x1c8,param_4);
      }
      if (pmVar5 + 0x214 != (menuOptionRadio *)0x0) {
        menuOptionRadio::menuOptionRadio(pmVar5 + 0x214,param_4);
      }
      iVar1 = iVar1 + -8;
      pmVar5 = pmVar5 + 0x260;
    } while (iVar1 != 0);
  }
LAB_0011059c:
  pmVar7 = __uninitialized_copy<false>::__uninit_copy<menuOptionRadio*,menuOptionRadio*>
                     (*(menuOptionRadio **)this,param_2,(menuOptionRadio *)0x0);
  pmVar7 = __uninitialized_copy<false>::__uninit_copy<menuOptionRadio*,menuOptionRadio*>
                     (param_2,*(menuOptionRadio **)(this + 4),pmVar7 + param_3 * 0x4c);
  pmVar5 = *(menuOptionRadio **)this;
  pmVar6 = *(menuOptionRadio **)(this + 4);
  if (pmVar5 == pmVar6) goto LAB_0011069e;
  uVar2 = ((uint)(pmVar6 + (-0x4c - (int)pmVar5)) >> 2) * 0x286bca1b & 7;
  pmVar8 = pmVar5 + 0x4c;
  menuOptionRadio::~menuOptionRadio(pmVar5);
  if (pmVar6 != pmVar8) {
    this_00 = pmVar8;
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  menuOptionRadio::~menuOptionRadio(pmVar8);
                  pmVar8 = pmVar5 + 0x98;
                }
                menuOptionRadio::~menuOptionRadio(pmVar8);
                pmVar8 = pmVar8 + 0x4c;
              }
              menuOptionRadio::~menuOptionRadio(pmVar8);
              pmVar8 = pmVar8 + 0x4c;
            }
            menuOptionRadio::~menuOptionRadio(pmVar8);
            pmVar8 = pmVar8 + 0x4c;
          }
          menuOptionRadio::~menuOptionRadio(pmVar8);
          pmVar8 = pmVar8 + 0x4c;
        }
        menuOptionRadio::~menuOptionRadio(pmVar8);
        pmVar8 = pmVar8 + 0x4c;
      }
      this_00 = pmVar8 + 0x4c;
      menuOptionRadio::~menuOptionRadio(pmVar8);
      if (pmVar6 == this_00) goto LAB_0011069c;
    }
    do {
      menuOptionRadio::~menuOptionRadio(this_00);
      menuOptionRadio::~menuOptionRadio(this_00 + 0x4c);
      menuOptionRadio::~menuOptionRadio(this_00 + 0x98);
      menuOptionRadio::~menuOptionRadio(this_00 + 0xe4);
      menuOptionRadio::~menuOptionRadio(this_00 + 0x130);
      menuOptionRadio::~menuOptionRadio(this_00 + 0x17c);
      menuOptionRadio::~menuOptionRadio(this_00 + 0x1c8);
      menuOptionRadio::~menuOptionRadio(this_00 + 0x214);
      this_00 = this_00 + 0x260;
    } while (pmVar6 != this_00);
  }
LAB_0011069c:
  pmVar5 = *(menuOptionRadio **)this;
LAB_0011069e:
  if (pmVar5 != (menuOptionRadio *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pmVar5);
  }
  *(undefined4 *)this = 0;
  *(menuOptionRadio **)(this + 4) = pmVar7;
  *(undefined4 *)(this + 8) = 0;
  return;
}



/* 0x00100cc8 std::__uninitialized_copy<false>::__uninit_copy<menuLevelInfo*,menuLevelInfo*> */

/* menuLevelInfo* std::__uninitialized_copy<false>::__uninit_copy<menuLevelInfo*,
   menuLevelInfo*>(menuLevelInfo*, menuLevelInfo*, menuLevelInfo*) */

menuLevelInfo *
std::__uninitialized_copy<false>::__uninit_copy<menuLevelInfo*,menuLevelInfo*>
          (menuLevelInfo *param_1,menuLevelInfo *param_2,menuLevelInfo *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x84) {
    if (param_3 != (menuLevelInfo *)0x0) {
      *(undefined4 *)param_3 = *(undefined4 *)param_1;
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_1 + 0x20);
      FUN_001ef088(param_3 + 0x24,param_1 + 0x24);
      param_3[0x28] = param_1[0x28];
      param_3[0x29] = param_1[0x29];
      param_3[0x2a] = param_1[0x2a];
      param_3[0x2b] = param_1[0x2b];
      *(undefined4 *)(param_3 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(param_1 + 0x30);
      menuText::menuText((menuText *)(param_3 + 0x34),(menuText *)(param_1 + 0x34));
    }
    param_3 = param_3 + 0x84;
  }
  return param_3;
}



/* 0x00100e48 std::vector<menuLevelInfo,std::allocator<menuLevelInfo>>::_M_fill_insert */

/* std::vector<menuLevelInfo, std::allocator<menuLevelInfo>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuLevelInfo*, std::vector<menuLevelInfo,
   std::allocator<menuLevelInfo> > >, unsigned int, menuLevelInfo const&) */

void __thiscall
std::vector<menuLevelInfo,std::allocator<menuLevelInfo>>::_M_fill_insert
          (vector<menuLevelInfo,std::allocator<menuLevelInfo>> *this,menuLevelInfo *param_2,
          uint param_3,menuLevelInfo *param_4)

{
  uint uVar1;
  menuLevelInfo *pmVar2;
  int iVar3;
  uint uVar4;
  menuLevelInfo *pmVar5;
  void *pvVar6;
  undefined1 auStack_b4 [4];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  int local_8c;
  menuLevelInfo mStack_88;
  menuLevelInfo mStack_87;
  menuLevelInfo mStack_86;
  menuLevelInfo mStack_85;
  undefined4 local_84;
  undefined4 local_80;
  menuText amStack_7c [88];
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * 0x3e0f83e1)) {
    local_b0 = *(undefined4 *)param_4;
    local_ac = *(undefined4 *)(param_4 + 4);
    local_a4 = *(undefined4 *)(param_4 + 0xc);
    local_a8 = *(undefined4 *)(param_4 + 8);
    local_a0 = *(undefined4 *)(param_4 + 0x10);
    local_9c = *(undefined4 *)(param_4 + 0x14);
    local_94 = *(undefined4 *)(param_4 + 0x1c);
    local_98 = *(undefined4 *)(param_4 + 0x18);
    local_90 = *(undefined4 *)(param_4 + 0x20);
    FUN_001ef088(&local_8c,param_4 + 0x24);
    mStack_88 = param_4[0x28];
    mStack_87 = param_4[0x29];
    mStack_86 = param_4[0x2a];
    mStack_85 = param_4[0x2b];
    local_80 = *(undefined4 *)(param_4 + 0x30);
    local_84 = *(undefined4 *)(param_4 + 0x2c);
    menuText::menuText(amStack_7c,(menuText *)(param_4 + 0x34));
    pmVar2 = *(menuLevelInfo **)(this + 4);
    iVar3 = (int)pmVar2 - (int)param_2 >> 2;
    if (param_3 < (uint)(iVar3 * 0x3e0f83e1)) {
      pmVar5 = pmVar2 + param_3 * -0x84;
      __uninitialized_copy<false>::__uninit_copy<menuLevelInfo*,menuLevelInfo*>
                (pmVar5,pmVar2,pmVar2);
      *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x84;
      if (0 < ((int)pmVar5 - (int)param_2 >> 2) * 0x3e0f83e1) {
        *(undefined4 *)(pmVar2 + -0x84) = *(undefined4 *)(pmVar5 + -0x84);
        *(undefined4 *)(pmVar2 + -0x80) = *(undefined4 *)(pmVar5 + -0x80);
        *(undefined4 *)(pmVar2 + -0x7c) = *(undefined4 *)(pmVar5 + -0x7c);
        *(undefined4 *)(pmVar2 + -0x78) = *(undefined4 *)(pmVar5 + -0x78);
        *(undefined4 *)(pmVar2 + -0x74) = *(undefined4 *)(pmVar5 + -0x74);
        *(undefined4 *)(pmVar2 + -0x70) = *(undefined4 *)(pmVar5 + -0x70);
        *(undefined4 *)(pmVar2 + -0x6c) = *(undefined4 *)(pmVar5 + -0x6c);
        *(undefined4 *)(pmVar2 + -0x68) = *(undefined4 *)(pmVar5 + -0x68);
        *(undefined4 *)(pmVar2 + -100) = *(undefined4 *)(pmVar5 + -100);
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(pmVar2 + -0x60,pmVar5 + -0x60);
      }
      if (param_2 + param_3 * 0x84 != param_2) {
        *(undefined4 *)(param_2 + 0xc) = local_a4;
        *(undefined4 *)param_2 = local_b0;
        *(undefined4 *)(param_2 + 4) = local_ac;
        *(undefined4 *)(param_2 + 8) = local_a8;
        *(undefined4 *)(param_2 + 0x20) = local_90;
        *(undefined4 *)(param_2 + 0x10) = local_a0;
        *(undefined4 *)(param_2 + 0x14) = local_9c;
        *(undefined4 *)(param_2 + 0x18) = local_98;
        *(undefined4 *)(param_2 + 0x1c) = local_94;
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2 + 0x24,&local_8c);
      }
    }
    else {
      param_3 = param_3 + iVar3 * -0x3e0f83e1;
      __uninitialized_fill_n<false>::__uninit_fill_n<menuLevelInfo*,unsigned_int,menuLevelInfo>
                (pmVar2,param_3,(menuLevelInfo *)&local_b0);
      pmVar5 = (menuLevelInfo *)(*(int *)(this + 4) + param_3 * 0x84);
      *(menuLevelInfo **)(this + 4) = pmVar5;
      __uninitialized_copy<false>::__uninit_copy<menuLevelInfo*,menuLevelInfo*>
                (param_2,pmVar2,pmVar5);
      *(int *)(this + 4) = *(int *)(this + 4) + iVar3 * 4;
      if (pmVar2 != param_2) {
        *(undefined4 *)(param_2 + 4) = local_ac;
        *(undefined4 *)param_2 = local_b0;
        *(undefined4 *)(param_2 + 8) = local_a8;
        *(undefined4 *)(param_2 + 0xc) = local_a4;
        *(undefined4 *)(param_2 + 0x18) = local_98;
        *(undefined4 *)(param_2 + 0x14) = local_9c;
        *(undefined4 *)(param_2 + 0x10) = local_a0;
        *(undefined4 *)(param_2 + 0x1c) = local_94;
        *(undefined4 *)(param_2 + 0x20) = local_90;
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2 + 0x24,&local_8c);
      }
    }
    menuText::~menuText(amStack_7c);
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(local_8c + -0xc,auStack_b4);
  }
  iVar3 = *(int *)(this + 4) - *(int *)this >> 2;
  uVar1 = iVar3 * 0x3e0f83e1;
  if (iVar3 * -0x3e0f83e1 + 0x1f07c1fU < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ed5c4("vector::_M_fill_insert");
  }
  if (uVar1 < param_3) {
    uVar4 = param_3 + uVar1;
  }
  else {
    uVar4 = iVar3 * 0x7c1f07c2;
  }
  if ((uVar4 < uVar1) || (0x1f07c1f < uVar4)) {
    uVar4 = 0xfffffffc;
  }
  else {
    if (uVar4 == 0) {
      __uninitialized_fill_n<false>::__uninit_fill_n<menuLevelInfo*,unsigned_int,menuLevelInfo>
                ((menuLevelInfo *)(((int)param_2 - *(int *)this >> 2) * 4),param_3,param_4);
      pmVar2 = __uninitialized_copy<false>::__uninit_copy<menuLevelInfo*,menuLevelInfo*>
                         (*(menuLevelInfo **)this,param_2,(menuLevelInfo *)0x0);
      pmVar2 = __uninitialized_copy<false>::__uninit_copy<menuLevelInfo*,menuLevelInfo*>
                         (param_2,*(menuLevelInfo **)(this + 4),pmVar2 + param_3 * 0x84);
      pvVar6 = *(void **)this;
      if (pvVar6 != *(void **)(this + 4)) {
                    /* WARNING: Subroutine does not return */
        FUN_001ee4d4(*(int *)((int)pvVar6 + 0x74) + -0xc,&local_b0);
      }
      if (pvVar6 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar6);
      }
      *(undefined4 *)this = 0;
      *(menuLevelInfo **)(this + 4) = pmVar2;
      *(undefined4 *)(this + 8) = 0;
      return;
    }
    uVar4 = uVar4 * 0x84;
  }
                    /* WARNING: Subroutine does not return */
  operator_new(uVar4);
}



/* 0x00101638 std::__uninitialized_copy<false>::__uninit_copy<menuCurrencyElement*,menuCurrencyElement*> */

/* menuCurrencyElement* std::__uninitialized_copy<false>::__uninit_copy<menuCurrencyElement*,
   menuCurrencyElement*>(menuCurrencyElement*, menuCurrencyElement*, menuCurrencyElement*) */

menuCurrencyElement *
std::__uninitialized_copy<false>::__uninit_copy<menuCurrencyElement*,menuCurrencyElement*>
          (menuCurrencyElement *param_1,menuCurrencyElement *param_2,menuCurrencyElement *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0xdc) {
    if (param_3 != (menuCurrencyElement *)0x0) {
      *(undefined4 *)param_3 = *(undefined4 *)param_1;
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_1 + 0x20);
      FUN_001ef088(param_3 + 0x24,param_1 + 0x24);
      param_3[0x28] = param_1[0x28];
      param_3[0x29] = param_1[0x29];
      param_3[0x2a] = param_1[0x2a];
      param_3[0x2b] = param_1[0x2b];
      *(undefined4 *)(param_3 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(param_1 + 0x30);
      menuText::menuText((menuText *)(param_3 + 0x34),(menuText *)(param_1 + 0x34));
      menuSprite::menuSprite((menuSprite *)(param_3 + 0x84),(menuSprite *)(param_1 + 0x84));
      *(undefined4 *)(param_3 + 0xd8) = *(undefined4 *)(param_1 + 0xd8);
    }
    param_3 = param_3 + 0xdc;
  }
  return param_3;
}



/* 0x001017f4 std::vector<menuCurrencyElement,std::allocator<menuCurrencyElement>>::_M_fill_insert */

/* std::vector<menuCurrencyElement, std::allocator<menuCurrencyElement>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuCurrencyElement*,
   std::vector<menuCurrencyElement, std::allocator<menuCurrencyElement> > >, unsigned int,
   menuCurrencyElement const&) */

void __thiscall
std::vector<menuCurrencyElement,std::allocator<menuCurrencyElement>>::_M_fill_insert
          (vector<menuCurrencyElement,std::allocator<menuCurrencyElement>> *this,
          menuCurrencyElement *param_2,uint param_3,menuCurrencyElement *param_4)

{
  int iVar1;
  uint uVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  menuCurrencyElement *pmVar3;
  uint uVar4;
  int iVar5;
  menuCurrencyElement *pmVar6;
  uint uVar7;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined1 auStack_e4 [192];
  
  if (param_3 != 0) {
    if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * 0x586fb587) < param_3) {
      iVar5 = *(int *)this;
      iVar1 = *(int *)(this + 4) - iVar5 >> 2;
      uVar7 = iVar1 * 0x586fb587;
      uVar2 = iVar1 * -0x586fb587 + 0x129e412;
      if (uVar2 < param_3) {
        FUN_001122e6();
        uVar2 = extraout_r1;
      }
      uVar4 = uVar7;
      if (uVar7 < param_3) {
        FUN_00112254();
        uVar2 = extraout_r1_00;
      }
      if (uVar4 + uVar7 < uVar7) {
                    /* WARNING: Subroutine does not return */
        operator_new(0xffffff78);
      }
                    /* WARNING: Subroutine does not return */
      FUN_0011226a(param_2,uVar2,(int)param_2 - iVar5 >> 2);
    }
    menuCurrencyElement::menuCurrencyElement((menuCurrencyElement *)&local_108,param_4);
    pmVar3 = *(menuCurrencyElement **)(this + 4);
    iVar1 = (int)pmVar3 - (int)param_2 >> 2;
    if (param_3 < (uint)(iVar1 * 0x586fb587)) {
      pmVar6 = pmVar3 + param_3 * -0xdc;
      __uninitialized_copy<false>::__uninit_copy<menuCurrencyElement*,menuCurrencyElement*>
                (pmVar6,pmVar3,pmVar3);
      *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0xdc;
      if (0 < ((int)pmVar6 - (int)param_2 >> 2) * 0x586fb587) {
        *(undefined4 *)(pmVar3 + -0xdc) = *(undefined4 *)(pmVar6 + -0xdc);
        *(undefined4 *)(pmVar3 + -0xd8) = *(undefined4 *)(pmVar6 + -0xd8);
        *(undefined4 *)(pmVar3 + -0xd4) = *(undefined4 *)(pmVar6 + -0xd4);
        *(undefined4 *)(pmVar3 + -0xd0) = *(undefined4 *)(pmVar6 + -0xd0);
        *(undefined4 *)(pmVar3 + -0xcc) = *(undefined4 *)(pmVar6 + -0xcc);
        *(undefined4 *)(pmVar3 + -200) = *(undefined4 *)(pmVar6 + -200);
        *(undefined4 *)(pmVar3 + -0xc4) = *(undefined4 *)(pmVar6 + -0xc4);
        *(undefined4 *)(pmVar3 + -0xc0) = *(undefined4 *)(pmVar6 + -0xc0);
        *(undefined4 *)(pmVar3 + -0xbc) = *(undefined4 *)(pmVar6 + -0xbc);
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(pmVar3 + -0xb8,pmVar6 + -0xb8);
      }
      if (param_3 * 0xdc != 0) {
        *(undefined4 *)(param_2 + 4) = local_104;
        *(undefined4 *)param_2 = local_108;
        *(undefined4 *)(param_2 + 8) = local_100;
        *(undefined4 *)(param_2 + 0xc) = local_fc;
        *(undefined4 *)(param_2 + 0x18) = local_f0;
        *(undefined4 *)(param_2 + 0x10) = local_f8;
        *(undefined4 *)(param_2 + 0x14) = local_f4;
        *(undefined4 *)(param_2 + 0x1c) = local_ec;
        *(undefined4 *)(param_2 + 0x20) = local_e8;
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2 + 0x24,auStack_e4);
      }
    }
    else {
      param_3 = param_3 + iVar1 * -0x586fb587;
      __uninitialized_fill_n<false>::
      __uninit_fill_n<menuCurrencyElement*,unsigned_int,menuCurrencyElement>
                (pmVar3,param_3,(menuCurrencyElement *)&local_108);
      pmVar6 = (menuCurrencyElement *)(*(int *)(this + 4) + param_3 * 0xdc);
      *(menuCurrencyElement **)(this + 4) = pmVar6;
      __uninitialized_copy<false>::__uninit_copy<menuCurrencyElement*,menuCurrencyElement*>
                (param_2,pmVar3,pmVar6);
      *(int *)(this + 4) = *(int *)(this + 4) + iVar1 * 4;
      if (pmVar3 != param_2) {
        *(undefined4 *)(param_2 + 8) = local_100;
        *(undefined4 *)param_2 = local_108;
        *(undefined4 *)(param_2 + 4) = local_104;
        *(undefined4 *)(param_2 + 0xc) = local_fc;
        *(undefined4 *)(param_2 + 0x1c) = local_ec;
        *(undefined4 *)(param_2 + 0x10) = local_f8;
        *(undefined4 *)(param_2 + 0x14) = local_f4;
        *(undefined4 *)(param_2 + 0x18) = local_f0;
        *(undefined4 *)(param_2 + 0x20) = local_e8;
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2 + 0x24,auStack_e4);
      }
    }
    menuCurrencyElement::~menuCurrencyElement((menuCurrencyElement *)&local_108);
  }
  return;
}



/* 0x00102304 std::__uninitialized_copy<false>::__uninit_copy<menuConfirmPopup*,menuConfirmPopup*> */

/* menuConfirmPopup* std::__uninitialized_copy<false>::__uninit_copy<menuConfirmPopup*,
   menuConfirmPopup*>(menuConfirmPopup*, menuConfirmPopup*, menuConfirmPopup*) */

menuConfirmPopup *
std::__uninitialized_copy<false>::__uninit_copy<menuConfirmPopup*,menuConfirmPopup*>
          (menuConfirmPopup *param_1,menuConfirmPopup *param_2,menuConfirmPopup *param_3)

{
  menuConfirmPopup *this;
  menuConfirmPopup *pmVar1;
  uint uVar2;
  
  this = param_3;
  if (param_1 != param_2) {
    uVar2 = ((uint)(param_2 + (-0x398 - (int)param_1)) >> 3) * 0x1f2a4bb & 7;
    if (param_3 != (menuConfirmPopup *)0x0) {
      menuConfirmPopup::menuConfirmPopup(param_3,param_1);
    }
    pmVar1 = param_1 + 0x398;
    this = param_3 + 0x398;
    if (param_2 != pmVar1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    if (this != (menuConfirmPopup *)0x0) {
                      menuConfirmPopup::menuConfirmPopup(this,pmVar1);
                    }
                    pmVar1 = param_1 + 0x730;
                    this = param_3 + 0x730;
                  }
                  if (this != (menuConfirmPopup *)0x0) {
                    menuConfirmPopup::menuConfirmPopup(this,pmVar1);
                  }
                  pmVar1 = pmVar1 + 0x398;
                  this = this + 0x398;
                }
                if (this != (menuConfirmPopup *)0x0) {
                  menuConfirmPopup::menuConfirmPopup(this,pmVar1);
                }
                pmVar1 = pmVar1 + 0x398;
                this = this + 0x398;
              }
              if (this != (menuConfirmPopup *)0x0) {
                menuConfirmPopup::menuConfirmPopup(this,pmVar1);
              }
              pmVar1 = pmVar1 + 0x398;
              this = this + 0x398;
            }
            if (this != (menuConfirmPopup *)0x0) {
              menuConfirmPopup::menuConfirmPopup(this,pmVar1);
            }
            pmVar1 = pmVar1 + 0x398;
            this = this + 0x398;
          }
          if (this != (menuConfirmPopup *)0x0) {
            menuConfirmPopup::menuConfirmPopup(this,pmVar1);
          }
          pmVar1 = pmVar1 + 0x398;
          this = this + 0x398;
        }
        if (this != (menuConfirmPopup *)0x0) {
          menuConfirmPopup::menuConfirmPopup(this,pmVar1);
        }
        pmVar1 = pmVar1 + 0x398;
        this = this + 0x398;
        if (param_2 == pmVar1) {
          return this;
        }
      }
      do {
        if (this != (menuConfirmPopup *)0x0) {
          menuConfirmPopup::menuConfirmPopup(this,pmVar1);
        }
        if (this + 0x398 != (menuConfirmPopup *)0x0) {
          menuConfirmPopup::menuConfirmPopup(this + 0x398,pmVar1 + 0x398);
        }
        if (this + 0x730 != (menuConfirmPopup *)0x0) {
          menuConfirmPopup::menuConfirmPopup(this + 0x730,pmVar1 + 0x730);
        }
        if (this + 0xac8 != (menuConfirmPopup *)0x0) {
          menuConfirmPopup::menuConfirmPopup(this + 0xac8,pmVar1 + 0xac8);
        }
        if (this + 0xe60 != (menuConfirmPopup *)0x0) {
          menuConfirmPopup::menuConfirmPopup(this + 0xe60,pmVar1 + 0xe60);
        }
        if (this + 0x11f8 != (menuConfirmPopup *)0x0) {
          menuConfirmPopup::menuConfirmPopup(this + 0x11f8,pmVar1 + 0x11f8);
        }
        if (this + 0x1590 != (menuConfirmPopup *)0x0) {
          menuConfirmPopup::menuConfirmPopup(this + 0x1590,pmVar1 + 0x1590);
        }
        if (this + 0x1928 != (menuConfirmPopup *)0x0) {
          menuConfirmPopup::menuConfirmPopup(this + 0x1928,pmVar1 + 0x1928);
        }
        pmVar1 = pmVar1 + 0x1cc0;
        this = this + 0x1cc0;
      } while (param_2 != pmVar1);
    }
  }
  return this;
}



/* 0x00102598 std::vector<menuConfirmPopup,std::allocator<menuConfirmPopup>>::_M_fill_insert */

/* std::vector<menuConfirmPopup, std::allocator<menuConfirmPopup>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuConfirmPopup*, std::vector<menuConfirmPopup,
   std::allocator<menuConfirmPopup> > >, unsigned int, menuConfirmPopup const&) */

void __thiscall
std::vector<menuConfirmPopup,std::allocator<menuConfirmPopup>>::_M_fill_insert
          (vector<menuConfirmPopup,std::allocator<menuConfirmPopup>> *this,menuConfirmPopup *param_2
          ,uint param_3,menuConfirmPopup *param_4)

{
  menuConfirmPopup *this_00;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar1;
  int iVar2;
  menuConfirmPopup *this_01;
  int iVar3;
  menuConfirmPopup *pmVar4;
  menuConfirmPopup *pmVar5;
  int iVar6;
  menuConfirmPopup amStack_3c0 [924];
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 3) * 0x61f2a4bb) < param_3) {
    iVar6 = *(int *)this;
    iVar2 = *(int *)(this + 4) - iVar6 >> 3;
    uVar1 = iVar2 * -0x61f2a4bb + 0x473c1a;
    if (uVar1 < param_3) {
      FUN_00113162();
      uVar1 = extraout_r1;
    }
    if ((uint)(iVar2 * 0x61f2a4bb) < param_3) {
      FUN_0011307e();
      uVar1 = extraout_r1_00;
    }
    if ((uint)(iVar2 * 0x61f2a4bb) <= (uint)(iVar2 * -0x3c1ab68a)) {
      FUN_00113090(param_2,uVar1,(int)param_2 - iVar6 >> 3);
    }
                    /* WARNING: Subroutine does not return */
    operator_new(0xfffffd70);
  }
  menuConfirmPopup::menuConfirmPopup(amStack_3c0,param_4);
  this_00 = *(menuConfirmPopup **)(this + 4);
  iVar2 = (int)this_00 - (int)param_2 >> 3;
  if ((uint)(iVar2 * 0x61f2a4bb) <= param_3) {
    iVar6 = param_3 + iVar2 * -0x61f2a4bb;
    if (iVar6 == 0) {
      pmVar4 = this_00;
    }
    else {
      uVar1 = iVar6 - 1U & 7;
      if (this_00 != (menuConfirmPopup *)0x0) {
        menuConfirmPopup::menuConfirmPopup(this_00,amStack_3c0);
      }
      iVar3 = iVar6 + -1;
      pmVar4 = this_00 + 0x398;
      if (iVar3 != 0) {
        if (uVar1 != 0) {
          if (uVar1 != 1) {
            if (uVar1 != 2) {
              if (uVar1 != 3) {
                if (uVar1 != 4) {
                  if (uVar1 != 5) {
                    if (uVar1 != 6) {
                      if (pmVar4 != (menuConfirmPopup *)0x0) {
                        menuConfirmPopup::menuConfirmPopup(pmVar4,amStack_3c0);
                      }
                      iVar3 = iVar6 + -2;
                      pmVar4 = this_00 + 0x730;
                    }
                    if (pmVar4 != (menuConfirmPopup *)0x0) {
                      menuConfirmPopup::menuConfirmPopup(pmVar4,amStack_3c0);
                    }
                    iVar3 = iVar3 + -1;
                    pmVar4 = pmVar4 + 0x398;
                  }
                  if (pmVar4 != (menuConfirmPopup *)0x0) {
                    menuConfirmPopup::menuConfirmPopup(pmVar4,amStack_3c0);
                  }
                  iVar3 = iVar3 + -1;
                  pmVar4 = pmVar4 + 0x398;
                }
                if (pmVar4 != (menuConfirmPopup *)0x0) {
                  menuConfirmPopup::menuConfirmPopup(pmVar4,amStack_3c0);
                }
                iVar3 = iVar3 + -1;
                pmVar4 = pmVar4 + 0x398;
              }
              if (pmVar4 != (menuConfirmPopup *)0x0) {
                menuConfirmPopup::menuConfirmPopup(pmVar4,amStack_3c0);
              }
              iVar3 = iVar3 + -1;
              pmVar4 = pmVar4 + 0x398;
            }
            if (pmVar4 != (menuConfirmPopup *)0x0) {
              menuConfirmPopup::menuConfirmPopup(pmVar4,amStack_3c0);
            }
            iVar3 = iVar3 + -1;
            pmVar4 = pmVar4 + 0x398;
          }
          if (pmVar4 != (menuConfirmPopup *)0x0) {
            menuConfirmPopup::menuConfirmPopup(pmVar4,amStack_3c0);
          }
          iVar3 = iVar3 + -1;
          pmVar4 = pmVar4 + 0x398;
          if (iVar3 == 0) goto LAB_00112a88;
        }
        do {
          if (pmVar4 != (menuConfirmPopup *)0x0) {
            menuConfirmPopup::menuConfirmPopup(pmVar4,amStack_3c0);
          }
          if ((pmVar4 + 0x398 == (menuConfirmPopup *)0x0) ||
             (menuConfirmPopup::menuConfirmPopup(pmVar4 + 0x398,amStack_3c0),
             pmVar4 != (menuConfirmPopup *)0xfffff8d0)) {
            menuConfirmPopup::menuConfirmPopup(pmVar4 + 0x730,amStack_3c0);
          }
          if (pmVar4 + 0xac8 != (menuConfirmPopup *)0x0) {
            menuConfirmPopup::menuConfirmPopup(pmVar4 + 0xac8,amStack_3c0);
          }
          if (pmVar4 + 0xe60 != (menuConfirmPopup *)0x0) {
            menuConfirmPopup::menuConfirmPopup(pmVar4 + 0xe60,amStack_3c0);
          }
          if (pmVar4 + 0x11f8 != (menuConfirmPopup *)0x0) {
            menuConfirmPopup::menuConfirmPopup(pmVar4 + 0x11f8,amStack_3c0);
          }
          if (pmVar4 + 0x1590 != (menuConfirmPopup *)0x0) {
            menuConfirmPopup::menuConfirmPopup(pmVar4 + 0x1590,amStack_3c0);
          }
          if (pmVar4 + 0x1928 != (menuConfirmPopup *)0x0) {
            menuConfirmPopup::menuConfirmPopup(pmVar4 + 0x1928,amStack_3c0);
          }
          iVar3 = iVar3 + -8;
          pmVar4 = pmVar4 + 0x1cc0;
        } while (iVar3 != 0);
      }
LAB_00112a88:
      pmVar4 = *(menuConfirmPopup **)(this + 4);
    }
    *(menuConfirmPopup **)(this + 4) = pmVar4 + iVar6 * 0x398;
    __uninitialized_copy<false>::__uninit_copy<menuConfirmPopup*,menuConfirmPopup*>
              (param_2,this_00,pmVar4 + iVar6 * 0x398);
    *(int *)(this + 4) = *(int *)(this + 4) + iVar2 * 8;
    if (this_00 != param_2) {
      uVar1 = ((uint)(this_00 + (-0x398 - (int)param_2)) >> 3) * 0x1f2a4bb & 7;
      menuConfirmPopup::operator=(param_2,amStack_3c0);
      pmVar4 = param_2 + 0x398;
      if (this_00 != pmVar4) {
        if (uVar1 != 0) {
          if (uVar1 != 1) {
            if (uVar1 != 2) {
              if (uVar1 != 3) {
                if (uVar1 != 4) {
                  if (uVar1 != 5) {
                    if (uVar1 != 6) {
                      menuConfirmPopup::operator=(pmVar4,amStack_3c0);
                      pmVar4 = param_2 + 0x730;
                    }
                    menuConfirmPopup::operator=(pmVar4,amStack_3c0);
                    pmVar4 = pmVar4 + 0x398;
                  }
                  menuConfirmPopup::operator=(pmVar4,amStack_3c0);
                  pmVar4 = pmVar4 + 0x398;
                }
                menuConfirmPopup::operator=(pmVar4,amStack_3c0);
                pmVar4 = pmVar4 + 0x398;
              }
              menuConfirmPopup::operator=(pmVar4,amStack_3c0);
              pmVar4 = pmVar4 + 0x398;
            }
            menuConfirmPopup::operator=(pmVar4,amStack_3c0);
            pmVar4 = pmVar4 + 0x398;
          }
          menuConfirmPopup::operator=(pmVar4,amStack_3c0);
          pmVar4 = pmVar4 + 0x398;
          if (this_00 == pmVar4) goto LAB_00112bbe;
        }
        do {
          menuConfirmPopup::operator=(pmVar4,amStack_3c0);
          menuConfirmPopup::operator=(pmVar4 + 0x398,amStack_3c0);
          menuConfirmPopup::operator=(pmVar4 + 0x730,amStack_3c0);
          menuConfirmPopup::operator=(pmVar4 + 0xac8,amStack_3c0);
          menuConfirmPopup::operator=(pmVar4 + 0xe60,amStack_3c0);
          menuConfirmPopup::operator=(pmVar4 + 0x11f8,amStack_3c0);
          menuConfirmPopup::operator=(pmVar4 + 0x1590,amStack_3c0);
          menuConfirmPopup::operator=(pmVar4 + 0x1928,amStack_3c0);
          pmVar4 = pmVar4 + 0x1cc0;
        } while (this_00 != pmVar4);
      }
    }
    goto LAB_00112bbe;
  }
  pmVar4 = this_00 + param_3 * -0x398;
  __uninitialized_copy<false>::__uninit_copy<menuConfirmPopup*,menuConfirmPopup*>
            (pmVar4,this_00,this_00);
  *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x398;
  iVar2 = ((int)pmVar4 - (int)param_2 >> 3) * 0x61f2a4bb;
  if (0 < iVar2) {
    uVar1 = iVar2 - 1U & 7;
    pmVar5 = pmVar4 + -0x398;
    this_01 = this_00 + -0x398;
    menuConfirmPopup::operator=(this_01,pmVar5);
    iVar6 = iVar2 + -1;
    if (iVar6 != 0) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    this_01 = this_00 + -0x730;
                    pmVar5 = pmVar4 + -0x730;
                    menuConfirmPopup::operator=(this_01,pmVar5);
                    iVar6 = iVar2 + -2;
                  }
                  this_01 = this_01 + -0x398;
                  pmVar5 = pmVar5 + -0x398;
                  menuConfirmPopup::operator=(this_01,pmVar5);
                  iVar6 = iVar6 + -1;
                }
                pmVar5 = pmVar5 + -0x398;
                this_01 = this_01 + -0x398;
                menuConfirmPopup::operator=(this_01,pmVar5);
                iVar6 = iVar6 + -1;
              }
              this_01 = this_01 + -0x398;
              pmVar5 = pmVar5 + -0x398;
              menuConfirmPopup::operator=(this_01,pmVar5);
              iVar6 = iVar6 + -1;
            }
            this_01 = this_01 + -0x398;
            pmVar5 = pmVar5 + -0x398;
            menuConfirmPopup::operator=(this_01,pmVar5);
            iVar6 = iVar6 + -1;
          }
          this_01 = this_01 + -0x398;
          pmVar5 = pmVar5 + -0x398;
          menuConfirmPopup::operator=(this_01,pmVar5);
          iVar6 = iVar6 + -1;
        }
        pmVar5 = pmVar5 + -0x398;
        this_01 = this_01 + -0x398;
        menuConfirmPopup::operator=(this_01,pmVar5);
        iVar6 = iVar6 + -1;
        if (iVar6 == 0) goto LAB_00112d20;
      }
      do {
        menuConfirmPopup::operator=(this_01 + -0x398,pmVar5 + -0x398);
        menuConfirmPopup::operator=(this_01 + -0x730,pmVar5 + -0x730);
        menuConfirmPopup::operator=(this_01 + -0xac8,pmVar5 + -0xac8);
        menuConfirmPopup::operator=(this_01 + -0xe60,pmVar5 + -0xe60);
        menuConfirmPopup::operator=(this_01 + -0x11f8,pmVar5 + -0x11f8);
        menuConfirmPopup::operator=(this_01 + -0x1590,pmVar5 + -0x1590);
        menuConfirmPopup::operator=(this_01 + -0x1928,pmVar5 + -0x1928);
        pmVar5 = pmVar5 + -0x1cc0;
        this_01 = this_01 + -0x1cc0;
        menuConfirmPopup::operator=(this_01,pmVar5);
        iVar6 = iVar6 + -8;
      } while (iVar6 != 0);
    }
  }
LAB_00112d20:
  if (param_2 + param_3 * 0x398 != param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef0c4(param_2,amStack_3c0);
  }
LAB_00112bbe:
  menuConfirmPopup::~menuConfirmPopup(amStack_3c0);
  return;
}



/* 0x001031bc std::__uninitialized_copy<false>::__uninit_copy<menuTotalScore*,menuTotalScore*> */

/* menuTotalScore* std::__uninitialized_copy<false>::__uninit_copy<menuTotalScore*,
   menuTotalScore*>(menuTotalScore*, menuTotalScore*, menuTotalScore*) */

menuTotalScore *
std::__uninitialized_copy<false>::__uninit_copy<menuTotalScore*,menuTotalScore*>
          (menuTotalScore *param_1,menuTotalScore *param_2,menuTotalScore *param_3)

{
  menuTotalScore *this;
  menuText *pmVar1;
  uint uVar2;
  
  this = param_3;
  if (param_1 != param_2) {
    uVar2 = ((uint)(param_2 + (-0x50 - (int)param_1)) >> 4) * 0xccccccd & 7;
    if (param_3 != (menuTotalScore *)0x0) {
      menuText::menuText((menuText *)param_3,(menuText *)param_1);
    }
    pmVar1 = (menuText *)(param_1 + 0x50);
    this = param_3 + 0x50;
    if (param_2 != (menuTotalScore *)pmVar1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    if (this != (menuTotalScore *)0x0) {
                      menuText::menuText((menuText *)this,pmVar1);
                    }
                    pmVar1 = (menuText *)(param_1 + 0xa0);
                    this = param_3 + 0xa0;
                  }
                  if (this != (menuTotalScore *)0x0) {
                    menuText::menuText((menuText *)this,pmVar1);
                  }
                  pmVar1 = pmVar1 + 0x50;
                  this = this + 0x50;
                }
                if (this != (menuTotalScore *)0x0) {
                  menuText::menuText((menuText *)this,pmVar1);
                }
                pmVar1 = pmVar1 + 0x50;
                this = this + 0x50;
              }
              if (this != (menuTotalScore *)0x0) {
                menuText::menuText((menuText *)this,pmVar1);
              }
              pmVar1 = pmVar1 + 0x50;
              this = this + 0x50;
            }
            if (this != (menuTotalScore *)0x0) {
              menuText::menuText((menuText *)this,pmVar1);
            }
            pmVar1 = pmVar1 + 0x50;
            this = this + 0x50;
          }
          if (this != (menuTotalScore *)0x0) {
            menuText::menuText((menuText *)this,pmVar1);
          }
          pmVar1 = pmVar1 + 0x50;
          this = this + 0x50;
        }
        if (this != (menuTotalScore *)0x0) {
          menuText::menuText((menuText *)this,pmVar1);
        }
        pmVar1 = pmVar1 + 0x50;
        this = this + 0x50;
        if (param_2 == (menuTotalScore *)pmVar1) {
          return this;
        }
      }
      do {
        if (this != (menuTotalScore *)0x0) {
          menuText::menuText((menuText *)this,pmVar1);
        }
        if ((menuText *)(this + 0x50) != (menuText *)0x0) {
          menuText::menuText((menuText *)(this + 0x50),pmVar1 + 0x50);
        }
        if ((menuText *)(this + 0xa0) != (menuText *)0x0) {
          menuText::menuText((menuText *)(this + 0xa0),pmVar1 + 0xa0);
        }
        if ((menuText *)(this + 0xf0) != (menuText *)0x0) {
          menuText::menuText((menuText *)(this + 0xf0),pmVar1 + 0xf0);
        }
        if ((menuText *)(this + 0x140) != (menuText *)0x0) {
          menuText::menuText((menuText *)(this + 0x140),pmVar1 + 0x140);
        }
        if ((menuText *)(this + 400) != (menuText *)0x0) {
          menuText::menuText((menuText *)(this + 400),pmVar1 + 400);
        }
        if ((menuText *)(this + 0x1e0) != (menuText *)0x0) {
          menuText::menuText((menuText *)(this + 0x1e0),pmVar1 + 0x1e0);
        }
        if ((menuText *)(this + 0x230) != (menuText *)0x0) {
          menuText::menuText((menuText *)(this + 0x230),pmVar1 + 0x230);
        }
        pmVar1 = pmVar1 + 0x280;
        this = this + 0x280;
      } while (param_2 != (menuTotalScore *)pmVar1);
    }
  }
  return this;
}



/* 0x00103404 std::vector<menuTotalScore,std::allocator<menuTotalScore>>::_M_fill_insert */

/* std::vector<menuTotalScore, std::allocator<menuTotalScore>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuTotalScore*, std::vector<menuTotalScore,
   std::allocator<menuTotalScore> > >, unsigned int, menuTotalScore const&) */

void __thiscall
std::vector<menuTotalScore,std::allocator<menuTotalScore>>::_M_fill_insert
          (vector<menuTotalScore,std::allocator<menuTotalScore>> *this,menuTotalScore *param_2,
          uint param_3,menuText *param_4)

{
  menuText *pmVar1;
  menuTotalScore *pmVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  menuText *pmVar7;
  menuText *this_00;
  void *pvVar8;
  int iVar9;
  menuText amStack_78 [64];
  undefined1 auStack_38 [20];
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 4) * -0x33333333) < param_3) {
    iVar6 = *(int *)this;
    iVar5 = *(int *)(this + 4) - iVar6 >> 4;
    uVar3 = iVar5 * -0x33333333;
    if (iVar5 * 0x33333333 + 0x3333333U < param_3) {
      uVar3 = FUN_00113d08();
    }
    if (uVar3 < param_3) {
      uVar4 = param_3 + uVar3;
    }
    else {
      uVar4 = uVar3 * 2;
    }
    if ((uVar4 < uVar3) || (0x3333333 < uVar4)) {
      uVar4 = 0xfffffff0;
    }
    else {
      if (uVar4 == 0) {
        pmVar1 = (menuText *)(((int)param_2 - iVar6 >> 4) * 0x10);
        uVar3 = param_3 - 1 & 7;
        if (pmVar1 != (menuText *)0x0) {
          menuText::menuText(pmVar1,param_4);
        }
        iVar5 = param_3 - 1;
        pmVar7 = pmVar1 + 0x50;
        if (iVar5 != 0) {
          if (uVar3 != 0) {
            if (uVar3 != 1) {
              if (uVar3 != 2) {
                if (uVar3 != 3) {
                  if (uVar3 != 4) {
                    if (uVar3 != 5) {
                      if (uVar3 != 6) {
                        if (pmVar7 != (menuText *)0x0) {
                          menuText::menuText(pmVar7,param_4);
                        }
                        iVar5 = param_3 - 2;
                        pmVar7 = pmVar1 + 0xa0;
                      }
                      if (pmVar7 != (menuText *)0x0) {
                        menuText::menuText(pmVar7,param_4);
                      }
                      iVar5 = iVar5 + -1;
                      pmVar7 = pmVar7 + 0x50;
                    }
                    if (pmVar7 != (menuText *)0x0) {
                      menuText::menuText(pmVar7,param_4);
                    }
                    iVar5 = iVar5 + -1;
                    pmVar7 = pmVar7 + 0x50;
                  }
                  if (pmVar7 != (menuText *)0x0) {
                    menuText::menuText(pmVar7,param_4);
                  }
                  iVar5 = iVar5 + -1;
                  pmVar7 = pmVar7 + 0x50;
                }
                if (pmVar7 != (menuText *)0x0) {
                  menuText::menuText(pmVar7,param_4);
                }
                iVar5 = iVar5 + -1;
                pmVar7 = pmVar7 + 0x50;
              }
              if (pmVar7 != (menuText *)0x0) {
                menuText::menuText(pmVar7,param_4);
              }
              iVar5 = iVar5 + -1;
              pmVar7 = pmVar7 + 0x50;
            }
            if (pmVar7 != (menuText *)0x0) {
              menuText::menuText(pmVar7,param_4);
            }
            iVar5 = iVar5 + -1;
            pmVar7 = pmVar7 + 0x50;
            if (iVar5 == 0) goto LAB_001135f6;
          }
          do {
            if (pmVar7 != (menuText *)0x0) {
              menuText::menuText(pmVar7,param_4);
            }
            if (pmVar7 + 0x50 == (menuText *)0x0) {
              pmVar1 = (menuText *)&DAT_00000050;
LAB_0011358c:
              menuText::menuText(pmVar1,param_4);
            }
            else {
              menuText::menuText(pmVar7 + 0x50,param_4);
              pmVar1 = pmVar7 + 0xa0;
              if (pmVar1 != (menuText *)0x0) goto LAB_0011358c;
            }
            if (pmVar7 + 0xf0 != (menuText *)0x0) {
              menuText::menuText(pmVar7 + 0xf0,param_4);
            }
            if (pmVar7 + 0x140 != (menuText *)0x0) {
              menuText::menuText(pmVar7 + 0x140,param_4);
            }
            if (pmVar7 + 400 != (menuText *)0x0) {
              menuText::menuText(pmVar7 + 400,param_4);
            }
            if (pmVar7 + 0x1e0 != (menuText *)0x0) {
              menuText::menuText(pmVar7 + 0x1e0,param_4);
            }
            if (pmVar7 + 0x230 != (menuText *)0x0) {
              menuText::menuText(pmVar7 + 0x230,param_4);
            }
            iVar5 = iVar5 + -8;
            pmVar7 = pmVar7 + 0x280;
          } while (iVar5 != 0);
        }
LAB_001135f6:
        pmVar2 = __uninitialized_copy<false>::__uninit_copy<menuTotalScore*,menuTotalScore*>
                           (*(menuTotalScore **)this,param_2,(menuTotalScore *)0x0);
        pmVar2 = __uninitialized_copy<false>::__uninit_copy<menuTotalScore*,menuTotalScore*>
                           (param_2,*(menuTotalScore **)(this + 4),pmVar2 + param_3 * 0x50);
        pvVar8 = *(void **)this;
        if (pvVar8 != *(void **)(this + 4)) {
          iVar5 = (int)*(void **)(this + 4) + (-0x50 - (int)pvVar8);
                    /* WARNING: Subroutine does not return */
          FUN_001ee4d4(*(int *)((int)pvVar8 + 0x40) + -0xc,amStack_78,iVar5,iVar5 * 0x4000000);
        }
        if (pvVar8 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(pvVar8);
        }
        *(undefined4 *)this = 0;
        *(menuTotalScore **)(this + 4) = pmVar2;
        *(undefined4 *)(this + 8) = 0;
        return;
      }
      uVar4 = uVar4 * 0x50;
    }
                    /* WARNING: Subroutine does not return */
    operator_new(uVar4);
  }
  menuText::menuText(amStack_78,param_4);
  pmVar1 = *(menuText **)(this + 4);
  iVar5 = (int)pmVar1 - (int)param_2 >> 4;
  if (param_3 < (uint)(iVar5 * -0x33333333)) {
    pmVar2 = (menuTotalScore *)(pmVar1 + param_3 * -0x50);
    __uninitialized_copy<false>::__uninit_copy<menuTotalScore*,menuTotalScore*>
              (pmVar2,(menuTotalScore *)pmVar1,(menuTotalScore *)pmVar1);
    *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x50;
    if (0 < ((int)pmVar2 - (int)param_2 >> 4) * -0x33333333) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(pmVar1 + -0x50,pmVar2 + -0x50);
    }
    if (param_3 * 0x50 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(param_2,amStack_78,auStack_38);
    }
    goto LAB_00113a46;
  }
  iVar6 = param_3 + iVar5 * 0x33333333;
  if (iVar6 == 0) {
    pmVar7 = pmVar1;
  }
  else {
    uVar3 = iVar6 - 1U & 7;
    if (pmVar1 != (menuText *)0x0) {
      menuText::menuText(pmVar1,amStack_78);
    }
    iVar9 = iVar6 + -1;
    pmVar7 = pmVar1 + 0x50;
    if (iVar9 != 0) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    if (pmVar7 != (menuText *)0x0) {
                      menuText::menuText(pmVar7,amStack_78);
                    }
                    iVar9 = iVar6 + -2;
                    pmVar7 = pmVar1 + 0xa0;
                  }
                  if (pmVar7 != (menuText *)0x0) {
                    menuText::menuText(pmVar7,amStack_78);
                  }
                  iVar9 = iVar9 + -1;
                  pmVar7 = pmVar7 + 0x50;
                }
                if (pmVar7 != (menuText *)0x0) {
                  menuText::menuText(pmVar7,amStack_78);
                }
                iVar9 = iVar9 + -1;
                pmVar7 = pmVar7 + 0x50;
              }
              if (pmVar7 != (menuText *)0x0) {
                menuText::menuText(pmVar7,amStack_78);
              }
              iVar9 = iVar9 + -1;
              pmVar7 = pmVar7 + 0x50;
            }
            if (pmVar7 != (menuText *)0x0) {
              menuText::menuText(pmVar7,amStack_78);
            }
            iVar9 = iVar9 + -1;
            pmVar7 = pmVar7 + 0x50;
          }
          if (pmVar7 != (menuText *)0x0) {
            menuText::menuText(pmVar7,amStack_78);
          }
          iVar9 = iVar9 + -1;
          pmVar7 = pmVar7 + 0x50;
        }
        if (pmVar7 != (menuText *)0x0) {
          menuText::menuText(pmVar7,amStack_78);
        }
        iVar9 = iVar9 + -1;
        pmVar7 = pmVar7 + 0x50;
        if (iVar9 == 0) goto LAB_00113986;
      }
      do {
        if (pmVar7 != (menuText *)0x0) {
          menuText::menuText(pmVar7,amStack_78);
        }
        if (pmVar7 + 0x50 == (menuText *)0x0) {
          this_00 = (menuText *)&DAT_00000050;
LAB_0011391c:
          menuText::menuText(this_00,amStack_78);
        }
        else {
          menuText::menuText(pmVar7 + 0x50,amStack_78);
          this_00 = pmVar7 + 0xa0;
          if (this_00 != (menuText *)0x0) goto LAB_0011391c;
        }
        if (pmVar7 + 0xf0 != (menuText *)0x0) {
          menuText::menuText(pmVar7 + 0xf0,amStack_78);
        }
        if (pmVar7 + 0x140 != (menuText *)0x0) {
          menuText::menuText(pmVar7 + 0x140,amStack_78);
        }
        if (pmVar7 + 400 != (menuText *)0x0) {
          menuText::menuText(pmVar7 + 400,amStack_78);
        }
        if (pmVar7 + 0x1e0 != (menuText *)0x0) {
          menuText::menuText(pmVar7 + 0x1e0,amStack_78);
        }
        if (pmVar7 + 0x230 != (menuText *)0x0) {
          menuText::menuText(pmVar7 + 0x230,amStack_78);
        }
        iVar9 = iVar9 + -8;
        pmVar7 = pmVar7 + 0x280;
      } while (iVar9 != 0);
    }
LAB_00113986:
    pmVar7 = *(menuText **)(this + 4);
  }
  *(menuTotalScore **)(this + 4) = (menuTotalScore *)(pmVar7 + iVar6 * 0x50);
  __uninitialized_copy<false>::__uninit_copy<menuTotalScore*,menuTotalScore*>
            (param_2,(menuTotalScore *)pmVar1,(menuTotalScore *)(pmVar7 + iVar6 * 0x50));
  *(int *)(this + 4) = *(int *)(this + 4) + iVar5 * 0x10;
  if (pmVar1 != (menuText *)param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef0c4(param_2,amStack_78,iVar5,auStack_38);
  }
LAB_00113a46:
  menuText::~menuText(amStack_78);
  return;
}



/* 0x00103d38 std::__uninitialized_copy<false>::__uninit_copy<menuUnlockMap*,menuUnlockMap*> */

/* menuUnlockMap* std::__uninitialized_copy<false>::__uninit_copy<menuUnlockMap*,
   menuUnlockMap*>(menuUnlockMap*, menuUnlockMap*, menuUnlockMap*) */

menuUnlockMap *
std::__uninitialized_copy<false>::__uninit_copy<menuUnlockMap*,menuUnlockMap*>
          (menuUnlockMap *param_1,menuUnlockMap *param_2,menuUnlockMap *param_3)

{
  menuUnlockMap *this;
  menuButton *pmVar1;
  
  this = param_3;
  if (param_1 != param_2) {
    if (param_3 != (menuUnlockMap *)0x0) {
      menuButton::menuButton((menuButton *)param_3,(menuButton *)param_1);
      vector<menuSprite,std::allocator<menuSprite>>::vector
                ((vector<menuSprite,std::allocator<menuSprite>> *)(param_3 + 0xd0),
                 (vector *)(param_1 + 0xd0));
      vector<menuText,std::allocator<menuText>>::vector
                ((vector<menuText,std::allocator<menuText>> *)(param_3 + 0xdc),
                 (vector *)(param_1 + 0xdc));
      *(undefined4 *)(param_3 + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
      *(undefined4 *)(param_3 + 0xec) = *(undefined4 *)(param_1 + 0xec);
      *(undefined4 *)(param_3 + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
      *(undefined4 *)(param_3 + 0xf4) = *(undefined4 *)(param_1 + 0xf4);
    }
    pmVar1 = (menuButton *)(param_1 + 0xf8);
    this = param_3 + 0xf8;
    if (param_2 != (menuUnlockMap *)pmVar1) {
      if (((uint)(param_2 + (-0xf8 - (int)param_1)) & 0xf) >> 3 != 0) {
        if (this != (menuUnlockMap *)0x0) {
          menuButton::menuButton((menuButton *)this,pmVar1);
          vector<menuSprite,std::allocator<menuSprite>>::vector
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(param_3 + 0x1c8),
                     (vector *)(param_1 + 0x1c8));
          vector<menuText,std::allocator<menuText>>::vector
                    ((vector<menuText,std::allocator<menuText>> *)(param_3 + 0x1d4),
                     (vector *)(param_1 + 0x1d4));
          *(undefined4 *)(param_3 + 0x1e0) = *(undefined4 *)(param_1 + 0x1e0);
          *(undefined4 *)(param_3 + 0x1e4) = *(undefined4 *)(param_1 + 0x1e4);
          *(undefined4 *)(param_3 + 0x1e8) = *(undefined4 *)(param_1 + 0x1e8);
          *(undefined4 *)(param_3 + 0x1ec) = *(undefined4 *)(param_1 + 0x1ec);
        }
        pmVar1 = (menuButton *)(param_1 + 0x1f0);
        this = param_3 + 0x1f0;
        if (param_2 == (menuUnlockMap *)pmVar1) {
          return this;
        }
      }
      do {
        if (this != (menuUnlockMap *)0x0) {
          menuButton::menuButton((menuButton *)this,pmVar1);
          vector<menuSprite,std::allocator<menuSprite>>::vector
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(this + 0xd0),
                     (vector *)(pmVar1 + 0xd0));
          vector<menuText,std::allocator<menuText>>::vector
                    ((vector<menuText,std::allocator<menuText>> *)(this + 0xdc),
                     (vector *)(pmVar1 + 0xdc));
          *(undefined4 *)(this + 0xe8) = *(undefined4 *)(pmVar1 + 0xe8);
          *(undefined4 *)(this + 0xec) = *(undefined4 *)(pmVar1 + 0xec);
          *(undefined4 *)(this + 0xf0) = *(undefined4 *)(pmVar1 + 0xf0);
          *(undefined4 *)(this + 0xf4) = *(undefined4 *)(pmVar1 + 0xf4);
        }
        if ((menuButton *)(this + 0xf8) != (menuButton *)0x0) {
          menuButton::menuButton((menuButton *)(this + 0xf8),pmVar1 + 0xf8);
          vector<menuSprite,std::allocator<menuSprite>>::vector
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(this + 0x1c8),
                     (vector *)(pmVar1 + 0x1c8));
          vector<menuText,std::allocator<menuText>>::vector
                    ((vector<menuText,std::allocator<menuText>> *)(this + 0x1d4),
                     (vector *)(pmVar1 + 0x1d4));
          *(undefined4 *)(this + 0x1e0) = *(undefined4 *)(pmVar1 + 0x1e0);
          *(undefined4 *)(this + 0x1e4) = *(undefined4 *)(pmVar1 + 0x1e4);
          *(undefined4 *)(this + 0x1e8) = *(undefined4 *)(pmVar1 + 0x1e8);
          *(undefined4 *)(this + 0x1ec) = *(undefined4 *)(pmVar1 + 0x1ec);
        }
        pmVar1 = pmVar1 + 0x1f0;
        this = this + 0x1f0;
      } while (param_2 != (menuUnlockMap *)pmVar1);
    }
  }
  return this;
}



/* 0x00103fdc std::vector<menuUnlockMap,std::allocator<menuUnlockMap>>::_M_fill_insert */

/* std::vector<menuUnlockMap, std::allocator<menuUnlockMap>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuUnlockMap*, std::vector<menuUnlockMap,
   std::allocator<menuUnlockMap> > >, unsigned int, menuUnlockMap const&) */

void __thiscall
std::vector<menuUnlockMap,std::allocator<menuUnlockMap>>::_M_fill_insert
          (vector<menuUnlockMap,std::allocator<menuUnlockMap>> *this,menuUnlockMap *param_2,
          uint param_3,menuUnlockMap *param_4)

{
  int iVar1;
  uint extraout_r1;
  uint uVar2;
  uint uVar3;
  menuButton *pmVar4;
  menuButton *pmVar5;
  menuUnlockMap *pmVar6;
  menuUnlockMap *pmVar7;
  int iVar8;
  menuUnlockMap amStack_120 [208];
  vector avStack_50 [12];
  vector avStack_44 [12];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 3) * -0x42108421) < param_3) {
    iVar1 = *(int *)(this + 4) - *(int *)this >> 3;
    uVar2 = iVar1 * -0x42108421;
    if (iVar1 * 0x42108421 + 0x1084210U < param_3) {
      FUN_00114aee();
    }
    uVar3 = uVar2;
    if (uVar2 < param_3) {
      FUN_001148ba();
      uVar2 = extraout_r1;
    }
    if (uVar3 <= uVar2 + uVar3) {
      FUN_001148c6();
    }
                    /* WARNING: Subroutine does not return */
    operator_new(0xffffff80);
  }
  menuUnlockMap::menuUnlockMap(amStack_120,param_4);
  pmVar6 = *(menuUnlockMap **)(this + 4);
  iVar1 = (int)pmVar6 - (int)param_2 >> 3;
  if ((uint)(iVar1 * -0x42108421) <= param_3) {
    param_3 = param_3 + iVar1 * 0x42108421;
    __uninitialized_fill_n<false>::__uninit_fill_n<menuUnlockMap*,unsigned_int,menuUnlockMap>
              (pmVar6,param_3,amStack_120);
    pmVar7 = (menuUnlockMap *)(*(int *)(this + 4) + param_3 * 0xf8);
    *(menuUnlockMap **)(this + 4) = pmVar7;
    __uninitialized_copy<false>::__uninit_copy<menuUnlockMap*,menuUnlockMap*>(param_2,pmVar6,pmVar7)
    ;
    *(int *)(this + 4) = *(int *)(this + 4) + iVar1 * 8;
    if (pmVar6 != param_2) {
      menuButton::operator=((menuButton *)param_2,(menuButton *)amStack_120);
      vector<menuSprite,std::allocator<menuSprite>>::operator=
                ((vector<menuSprite,std::allocator<menuSprite>> *)(param_2 + 0xd0),avStack_50);
      vector<menuText,std::allocator<menuText>>::operator=
                ((vector<menuText,std::allocator<menuText>> *)(param_2 + 0xdc),avStack_44);
      *(undefined4 *)(param_2 + 0xe8) = uStack_38;
      *(undefined4 *)(param_2 + 0xec) = uStack_34;
      *(undefined4 *)(param_2 + 0xf0) = uStack_30;
      pmVar4 = (menuButton *)(param_2 + 0xf8);
      *(undefined4 *)(param_2 + 0xf4) = uStack_2c;
      if (pmVar6 != (menuUnlockMap *)pmVar4) {
        if (((uint)(pmVar6 + (-0xf8 - (int)param_2)) & 0xf) >> 3 == 0) goto LAB_0011456a;
        menuButton::operator=(pmVar4,(menuButton *)amStack_120);
        vector<menuSprite,std::allocator<menuSprite>>::operator=
                  ((vector<menuSprite,std::allocator<menuSprite>> *)(param_2 + 0x1c8),avStack_50);
        vector<menuText,std::allocator<menuText>>::operator=
                  ((vector<menuText,std::allocator<menuText>> *)(param_2 + 0x1d4),avStack_44);
        param_2 = param_2 + 0x1e0;
        *(undefined4 *)param_2 = uStack_38;
        pmVar5 = pmVar4;
        while( true ) {
          *(undefined4 *)(param_2 + 4) = uStack_34;
          pmVar4 = pmVar5 + 0xf8;
          *(undefined4 *)(param_2 + 8) = uStack_30;
          *(undefined4 *)(param_2 + 0xc) = uStack_2c;
          if (pmVar6 == (menuUnlockMap *)pmVar4) break;
LAB_0011456a:
          menuButton::operator=(pmVar4,(menuButton *)amStack_120);
          vector<menuSprite,std::allocator<menuSprite>>::operator=
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(pmVar4 + 0xd0),avStack_50);
          vector<menuText,std::allocator<menuText>>::operator=
                    ((vector<menuText,std::allocator<menuText>> *)(pmVar4 + 0xdc),avStack_44);
          *(undefined4 *)(pmVar4 + 0xe8) = uStack_38;
          *(undefined4 *)(pmVar4 + 0xec) = uStack_34;
          *(undefined4 *)(pmVar4 + 0xf0) = uStack_30;
          pmVar5 = pmVar4 + 0xf8;
          *(undefined4 *)(pmVar4 + 0xf4) = uStack_2c;
          menuButton::operator=(pmVar5,(menuButton *)amStack_120);
          vector<menuSprite,std::allocator<menuSprite>>::operator=
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(pmVar4 + 0x1c8),avStack_50);
          vector<menuText,std::allocator<menuText>>::operator=
                    ((vector<menuText,std::allocator<menuText>> *)(pmVar4 + 0x1d4),avStack_44);
          param_2 = (menuUnlockMap *)(pmVar4 + 0x1e0);
          *(undefined4 *)param_2 = uStack_38;
        }
      }
    }
    goto LAB_001145e0;
  }
  pmVar7 = pmVar6 + param_3 * -0xf8;
  __uninitialized_copy<false>::__uninit_copy<menuUnlockMap*,menuUnlockMap*>(pmVar7,pmVar6,pmVar6);
  *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0xf8;
  iVar1 = ((int)pmVar7 - (int)param_2 >> 3) * -0x42108421;
  if (0 < iVar1) {
    menuButton::operator=((menuButton *)(pmVar6 + -0xf8),(menuButton *)(pmVar7 + -0xf8));
    vector<menuSprite,std::allocator<menuSprite>>::operator=
              ((vector<menuSprite,std::allocator<menuSprite>> *)(pmVar6 + -0x28),
               (vector *)(pmVar7 + -0x28));
    vector<menuText,std::allocator<menuText>>::operator=
              ((vector<menuText,std::allocator<menuText>> *)(pmVar6 + -0x1c),
               (vector *)(pmVar7 + -0x1c));
    *(undefined4 *)(pmVar6 + -0x10) = *(undefined4 *)(pmVar7 + -0x10);
    *(undefined4 *)(pmVar6 + -0xc) = *(undefined4 *)(pmVar7 + -0xc);
    *(undefined4 *)(pmVar6 + -8) = *(undefined4 *)(pmVar7 + -8);
    iVar8 = iVar1 + -1;
    *(undefined4 *)(pmVar6 + -4) = *(undefined4 *)(pmVar7 + -4);
    if (iVar8 != 0) {
      pmVar4 = (menuButton *)(pmVar6 + -0xf8);
      pmVar5 = (menuButton *)(pmVar7 + -0xf8);
      if ((iVar1 - 1U & 1) != 0) {
        menuButton::operator=((menuButton *)(pmVar6 + -0x1f0),(menuButton *)(pmVar7 + -0x1f0));
        vector<menuSprite,std::allocator<menuSprite>>::operator=
                  ((vector<menuSprite,std::allocator<menuSprite>> *)(pmVar6 + -0x120),
                   (vector *)(pmVar7 + -0x120));
        vector<menuText,std::allocator<menuText>>::operator=
                  ((vector<menuText,std::allocator<menuText>> *)(pmVar6 + -0x114),
                   (vector *)(pmVar7 + -0x114));
        *(undefined4 *)(pmVar6 + -0x108) = *(undefined4 *)(pmVar7 + -0x108);
        *(undefined4 *)(pmVar6 + -0x104) = *(undefined4 *)(pmVar7 + -0x104);
        *(undefined4 *)(pmVar6 + -0x100) = *(undefined4 *)(pmVar7 + -0x100);
        iVar8 = iVar1 + -2;
        *(undefined4 *)(pmVar6 + -0xfc) = *(undefined4 *)(pmVar7 + -0xfc);
        pmVar4 = (menuButton *)(pmVar6 + -0x1f0);
        pmVar5 = (menuButton *)(pmVar7 + -0x1f0);
        if (iVar8 == 0) goto LAB_001147ba;
      }
      do {
        menuButton::operator=(pmVar4 + -0xf8,pmVar5 + -0xf8);
        vector<menuSprite,std::allocator<menuSprite>>::operator=
                  ((vector<menuSprite,std::allocator<menuSprite>> *)(pmVar4 + -0x28),
                   (vector *)(pmVar5 + -0x28));
        vector<menuText,std::allocator<menuText>>::operator=
                  ((vector<menuText,std::allocator<menuText>> *)(pmVar4 + -0x1c),
                   (vector *)(pmVar5 + -0x1c));
        *(undefined4 *)(pmVar4 + -0x10) = *(undefined4 *)(pmVar5 + -0x10);
        *(undefined4 *)(pmVar4 + -0xc) = *(undefined4 *)(pmVar5 + -0xc);
        *(undefined4 *)(pmVar4 + -8) = *(undefined4 *)(pmVar5 + -8);
        *(undefined4 *)(pmVar4 + -4) = *(undefined4 *)(pmVar5 + -4);
        menuButton::operator=(pmVar4 + -0x1f0,pmVar5 + -0x1f0);
        vector<menuSprite,std::allocator<menuSprite>>::operator=
                  ((vector<menuSprite,std::allocator<menuSprite>> *)(pmVar4 + -0x120),
                   (vector *)(pmVar5 + -0x120));
        vector<menuText,std::allocator<menuText>>::operator=
                  ((vector<menuText,std::allocator<menuText>> *)(pmVar4 + -0x114),
                   (vector *)(pmVar5 + -0x114));
        *(undefined4 *)(pmVar4 + -0x108) = *(undefined4 *)(pmVar5 + -0x108);
        *(undefined4 *)(pmVar4 + -0x104) = *(undefined4 *)(pmVar5 + -0x104);
        *(undefined4 *)(pmVar4 + -0x100) = *(undefined4 *)(pmVar5 + -0x100);
        iVar8 = iVar8 + -2;
        *(undefined4 *)(pmVar4 + -0xfc) = *(undefined4 *)(pmVar5 + -0xfc);
        pmVar4 = pmVar4 + -0x1f0;
        pmVar5 = pmVar5 + -0x1f0;
      } while (iVar8 != 0);
    }
  }
LAB_001147ba:
  pmVar6 = param_2 + param_3 * 0xf8;
  if (pmVar6 != param_2) {
    menuButton::operator=((menuButton *)param_2,(menuButton *)amStack_120);
    vector<menuSprite,std::allocator<menuSprite>>::operator=
              ((vector<menuSprite,std::allocator<menuSprite>> *)(param_2 + 0xd0),avStack_50);
    vector<menuText,std::allocator<menuText>>::operator=
              ((vector<menuText,std::allocator<menuText>> *)(param_2 + 0xdc),avStack_44);
    *(undefined4 *)(param_2 + 0xe8) = uStack_38;
    *(undefined4 *)(param_2 + 0xec) = uStack_34;
    *(undefined4 *)(param_2 + 0xf0) = uStack_30;
    pmVar4 = (menuButton *)(param_2 + 0xf8);
    *(undefined4 *)(param_2 + 0xf4) = uStack_2c;
    if (pmVar6 != (menuUnlockMap *)pmVar4) {
      if (((uint)(pmVar6 + (-0xf8 - (int)param_2)) & 0xf) >> 3 == 0) goto LAB_00114842;
      menuButton::operator=(pmVar4,(menuButton *)amStack_120);
      vector<menuSprite,std::allocator<menuSprite>>::operator=
                ((vector<menuSprite,std::allocator<menuSprite>> *)(param_2 + 0x1c8),avStack_50);
      vector<menuText,std::allocator<menuText>>::operator=
                ((vector<menuText,std::allocator<menuText>> *)(param_2 + 0x1d4),avStack_44);
      param_2 = param_2 + 0x1e0;
      *(undefined4 *)param_2 = uStack_38;
      pmVar5 = pmVar4;
      while( true ) {
        *(undefined4 *)(param_2 + 4) = uStack_34;
        pmVar4 = pmVar5 + 0xf8;
        *(undefined4 *)(param_2 + 8) = uStack_30;
        *(undefined4 *)(param_2 + 0xc) = uStack_2c;
        if (pmVar6 == (menuUnlockMap *)pmVar4) break;
LAB_00114842:
        menuButton::operator=(pmVar4,(menuButton *)amStack_120);
        vector<menuSprite,std::allocator<menuSprite>>::operator=
                  ((vector<menuSprite,std::allocator<menuSprite>> *)(pmVar4 + 0xd0),avStack_50);
        vector<menuText,std::allocator<menuText>>::operator=
                  ((vector<menuText,std::allocator<menuText>> *)(pmVar4 + 0xdc),avStack_44);
        *(undefined4 *)(pmVar4 + 0xe8) = uStack_38;
        *(undefined4 *)(pmVar4 + 0xec) = uStack_34;
        *(undefined4 *)(pmVar4 + 0xf0) = uStack_30;
        pmVar5 = pmVar4 + 0xf8;
        *(undefined4 *)(pmVar4 + 0xf4) = uStack_2c;
        menuButton::operator=(pmVar5,(menuButton *)amStack_120);
        vector<menuSprite,std::allocator<menuSprite>>::operator=
                  ((vector<menuSprite,std::allocator<menuSprite>> *)(pmVar4 + 0x1c8),avStack_50);
        vector<menuText,std::allocator<menuText>>::operator=
                  ((vector<menuText,std::allocator<menuText>> *)(pmVar4 + 0x1d4),avStack_44);
        param_2 = (menuUnlockMap *)(pmVar4 + 0x1e0);
        *(undefined4 *)param_2 = uStack_38;
      }
    }
  }
LAB_001145e0:
  menuUnlockMap::~menuUnlockMap(amStack_120);
  return;
}



/* 0x00104b04 std::__uninitialized_copy<false>::__uninit_copy<menuSky*,menuSky*> */

/* menuSky* std::__uninitialized_copy<false>::__uninit_copy<menuSky*, menuSky*>(menuSky*, menuSky*,
   menuSky*) */

menuSky * std::__uninitialized_copy<false>::__uninit_copy<menuSky*,menuSky*>
                    (menuSky *param_1,menuSky *param_2,menuSky *param_3)

{
  menuSky *this;
  menuSprite *pmVar1;
  
  this = param_3;
  if (param_1 != param_2) {
    if (param_3 != (menuSky *)0x0) {
      menuSprite::menuSprite((menuSprite *)param_3,(menuSprite *)param_1);
      menuSprite::menuSprite((menuSprite *)(param_3 + 0x54),(menuSprite *)(param_1 + 0x54));
      *(undefined4 *)(param_3 + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
      *(undefined4 *)(param_3 + 0xac) = *(undefined4 *)(param_1 + 0xac);
      *(undefined4 *)(param_3 + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
      *(undefined4 *)(param_3 + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
      *(undefined4 *)(param_3 + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
      *(undefined4 *)(param_3 + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
    }
    pmVar1 = (menuSprite *)(param_1 + 0xc0);
    this = param_3 + 0xc0;
    if (param_2 != (menuSky *)pmVar1) {
      if (((uint)(param_2 + (-0xc0 - (int)param_1)) & 0x7f) >> 6 != 0) {
        if (this != (menuSky *)0x0) {
          menuSprite::menuSprite((menuSprite *)this,pmVar1);
          menuSprite::menuSprite((menuSprite *)(param_3 + 0x114),(menuSprite *)(param_1 + 0x114));
          *(undefined4 *)(param_3 + 0x168) = *(undefined4 *)(param_1 + 0x168);
          *(undefined4 *)(param_3 + 0x16c) = *(undefined4 *)(param_1 + 0x16c);
          *(undefined4 *)(param_3 + 0x170) = *(undefined4 *)(param_1 + 0x170);
          *(undefined4 *)(param_3 + 0x174) = *(undefined4 *)(param_1 + 0x174);
          *(undefined4 *)(param_3 + 0x178) = *(undefined4 *)(param_1 + 0x178);
          *(undefined4 *)(param_3 + 0x17c) = *(undefined4 *)(param_1 + 0x17c);
        }
        pmVar1 = (menuSprite *)(param_1 + 0x180);
        this = param_3 + 0x180;
        if (param_2 == (menuSky *)pmVar1) {
          return this;
        }
      }
      do {
        if (this != (menuSky *)0x0) {
          menuSprite::menuSprite((menuSprite *)this,pmVar1);
          menuSprite::menuSprite((menuSprite *)(this + 0x54),pmVar1 + 0x54);
          *(undefined4 *)(this + 0xa8) = *(undefined4 *)(pmVar1 + 0xa8);
          *(undefined4 *)(this + 0xac) = *(undefined4 *)(pmVar1 + 0xac);
          *(undefined4 *)(this + 0xb0) = *(undefined4 *)(pmVar1 + 0xb0);
          *(undefined4 *)(this + 0xb4) = *(undefined4 *)(pmVar1 + 0xb4);
          *(undefined4 *)(this + 0xb8) = *(undefined4 *)(pmVar1 + 0xb8);
          *(undefined4 *)(this + 0xbc) = *(undefined4 *)(pmVar1 + 0xbc);
        }
        if ((menuSprite *)(this + 0xc0) != (menuSprite *)0x0) {
          menuSprite::menuSprite((menuSprite *)(this + 0xc0),pmVar1 + 0xc0);
          menuSprite::menuSprite((menuSprite *)(this + 0x114),pmVar1 + 0x114);
          *(undefined4 *)(this + 0x168) = *(undefined4 *)(pmVar1 + 0x168);
          *(undefined4 *)(this + 0x16c) = *(undefined4 *)(pmVar1 + 0x16c);
          *(undefined4 *)(this + 0x170) = *(undefined4 *)(pmVar1 + 0x170);
          *(undefined4 *)(this + 0x174) = *(undefined4 *)(pmVar1 + 0x174);
          *(undefined4 *)(this + 0x178) = *(undefined4 *)(pmVar1 + 0x178);
          *(undefined4 *)(this + 0x17c) = *(undefined4 *)(pmVar1 + 0x17c);
        }
        pmVar1 = pmVar1 + 0x180;
        this = this + 0x180;
      } while (param_2 != (menuSky *)pmVar1);
    }
  }
  return this;
}



/* 0x00104cf4 std::vector<menuSky,std::allocator<menuSky>>::_M_fill_insert */

/* std::vector<menuSky, std::allocator<menuSky>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuSky*, std::vector<menuSky,
   std::allocator<menuSky> > >, unsigned int, menuSky const&) */

void __thiscall
std::vector<menuSky,std::allocator<menuSky>>::_M_fill_insert
          (vector<menuSky,std::allocator<menuSky>> *this,menuSky *param_2,uint param_3,
          menuSprite *param_4)

{
  uint uVar1;
  menuSky *pmVar2;
  menuSky *pmVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  menuSprite amStack_e8 [84];
  menuSprite amStack_94 [84];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_3 != 0) {
    if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 6) * -0x55555555) < param_3) {
      iVar5 = *(int *)(this + 4) - *(int *)this >> 6;
      uVar1 = iVar5 * -0x55555555;
      if (iVar5 * 0x55555555 + 0x1555555U < param_3) {
                    /* WARNING: Subroutine does not return */
        FUN_001ed5c4("vector::_M_fill_insert");
      }
      if (uVar1 < param_3) {
        uVar4 = param_3 + uVar1;
      }
      else {
        uVar4 = iVar5 * 0x55555556;
      }
      if ((uVar4 < uVar1) || (0x1555555 < uVar4)) {
        uVar4 = 0xffffffc0;
      }
      else {
        if (uVar4 == 0) {
          __uninitialized_fill_n<false>::__uninit_fill_n<menuSky*,unsigned_int,menuSky>
                    ((menuSky *)(((int)param_2 - *(int *)this >> 6) * 0x40),param_3,
                     (menuSky *)param_4);
          pmVar2 = __uninitialized_copy<false>::__uninit_copy<menuSky*,menuSky*>
                             (*(menuSky **)this,param_2,(menuSky *)0x0);
          pmVar2 = __uninitialized_copy<false>::__uninit_copy<menuSky*,menuSky*>
                             (param_2,*(menuSky **)(this + 4),pmVar2 + param_3 * 0xc0);
          pvVar6 = *(void **)this;
          if (pvVar6 != *(void **)(this + 4)) {
                    /* WARNING: Subroutine does not return */
            FUN_001ee4d4(*(int *)((int)pvVar6 + 0x98) + -0xc,amStack_e8,*(void **)(this + 4),pvVar6)
            ;
          }
          if (pvVar6 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            operator_delete(pvVar6);
          }
          *(undefined4 *)this = 0;
          *(menuSky **)(this + 4) = pmVar2;
          *(undefined4 *)(this + 8) = 0;
          return;
        }
        uVar4 = uVar4 * 0xc0;
      }
                    /* WARNING: Subroutine does not return */
      operator_new(uVar4);
    }
    menuSprite::menuSprite(amStack_e8,param_4);
    menuSprite::menuSprite(amStack_94,param_4 + 0x54);
    uStack_40 = *(undefined4 *)(param_4 + 0xa8);
    uStack_3c = *(undefined4 *)(param_4 + 0xac);
    uStack_38 = *(undefined4 *)(param_4 + 0xb0);
    uStack_34 = *(undefined4 *)(param_4 + 0xb4);
    uStack_30 = *(undefined4 *)(param_4 + 0xb8);
    pmVar2 = *(menuSky **)(this + 4);
    uStack_2c = *(undefined4 *)(param_4 + 0xbc);
    iVar5 = (int)pmVar2 - (int)param_2 >> 6;
    if (param_3 < (uint)(iVar5 * -0x55555555)) {
      pmVar3 = pmVar2 + param_3 * -0xc0;
      __uninitialized_copy<false>::__uninit_copy<menuSky*,menuSky*>(pmVar3,pmVar2,pmVar2);
      *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0xc0;
      if (0 < ((int)pmVar3 - (int)param_2 >> 6) * -0x55555555) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(pmVar2 + -0xc0,pmVar3 + -0xc0);
      }
      if (param_3 * 0xc0 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2,amStack_e8,param_2 + 0x74,param_2 + 0x20);
      }
    }
    else {
      param_3 = param_3 + iVar5 * 0x55555555;
      __uninitialized_fill_n<false>::__uninit_fill_n<menuSky*,unsigned_int,menuSky>
                (pmVar2,param_3,(menuSky *)amStack_e8);
      pmVar3 = (menuSky *)(*(int *)(this + 4) + param_3 * 0xc0);
      *(menuSky **)(this + 4) = pmVar3;
      __uninitialized_copy<false>::__uninit_copy<menuSky*,menuSky*>(param_2,pmVar2,pmVar3);
      *(int *)(this + 4) = *(int *)(this + 4) + iVar5 * 0x40;
      if (pmVar2 != param_2) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2,amStack_e8);
      }
    }
    menuSprite::~menuSprite(amStack_94);
    menuSprite::~menuSprite(amStack_e8);
  }
  return;
}



/* 0x001056fc std::__uninitialized_copy<false>::__uninit_copy<menuTutorial*,menuTutorial*> */

/* menuTutorial* std::__uninitialized_copy<false>::__uninit_copy<menuTutorial*,
   menuTutorial*>(menuTutorial*, menuTutorial*, menuTutorial*) */

menuTutorial *
std::__uninitialized_copy<false>::__uninit_copy<menuTutorial*,menuTutorial*>
          (menuTutorial *param_1,menuTutorial *param_2,menuTutorial *param_3)

{
  menuTutorial *this;
  vector *pvVar1;
  uint uVar2;
  
  this = param_3;
  if (param_1 != param_2) {
    uVar2 = ((uint)(param_2 + (-0xec - (int)param_1)) >> 2) * 0x208ad8f3 & 3;
    if (param_3 != (menuTutorial *)0x0) {
      vector<menuText,std::allocator<menuText>>::vector
                ((vector<menuText,std::allocator<menuText>> *)param_3,(vector *)param_1);
      vector<menuSprite,std::allocator<menuSprite>>::vector
                ((vector<menuSprite,std::allocator<menuSprite>> *)(param_3 + 0xc),
                 (vector *)(param_1 + 0xc));
      menuButton::menuButton((menuButton *)(param_3 + 0x18),(menuButton *)(param_1 + 0x18));
      *(undefined4 *)(param_3 + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
    }
    pvVar1 = (vector *)(param_1 + 0xec);
    this = param_3 + 0xec;
    if (param_2 != (menuTutorial *)pvVar1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (this != (menuTutorial *)0x0) {
              vector<menuText,std::allocator<menuText>>::vector
                        ((vector<menuText,std::allocator<menuText>> *)this,pvVar1);
              vector<menuSprite,std::allocator<menuSprite>>::vector
                        ((vector<menuSprite,std::allocator<menuSprite>> *)(param_3 + 0xf8),
                         (vector *)(param_1 + 0xf8));
              menuButton::menuButton
                        ((menuButton *)(param_3 + 0x104),(menuButton *)(param_1 + 0x104));
              *(undefined4 *)(param_3 + 0x1d4) = *(undefined4 *)(param_1 + 0x1d4);
            }
            pvVar1 = (vector *)(param_1 + 0x1d8);
            this = param_3 + 0x1d8;
          }
          if (this != (menuTutorial *)0x0) {
            vector<menuText,std::allocator<menuText>>::vector
                      ((vector<menuText,std::allocator<menuText>> *)this,pvVar1);
            vector<menuSprite,std::allocator<menuSprite>>::vector
                      ((vector<menuSprite,std::allocator<menuSprite>> *)(this + 0xc),pvVar1 + 0xc);
            menuButton::menuButton((menuButton *)(this + 0x18),(menuButton *)(pvVar1 + 0x18));
            *(undefined4 *)(this + 0xe8) = *(undefined4 *)(pvVar1 + 0xe8);
          }
          pvVar1 = pvVar1 + 0xec;
          this = this + 0xec;
        }
        if (this != (menuTutorial *)0x0) {
          vector<menuText,std::allocator<menuText>>::vector
                    ((vector<menuText,std::allocator<menuText>> *)this,pvVar1);
          vector<menuSprite,std::allocator<menuSprite>>::vector
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(this + 0xc),pvVar1 + 0xc);
          menuButton::menuButton((menuButton *)(this + 0x18),(menuButton *)(pvVar1 + 0x18));
          *(undefined4 *)(this + 0xe8) = *(undefined4 *)(pvVar1 + 0xe8);
        }
        pvVar1 = pvVar1 + 0xec;
        this = this + 0xec;
        if (param_2 == (menuTutorial *)pvVar1) {
          return this;
        }
      }
      do {
        if (this != (menuTutorial *)0x0) {
          vector<menuText,std::allocator<menuText>>::vector
                    ((vector<menuText,std::allocator<menuText>> *)this,pvVar1);
          vector<menuSprite,std::allocator<menuSprite>>::vector
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(this + 0xc),pvVar1 + 0xc);
          menuButton::menuButton((menuButton *)(this + 0x18),(menuButton *)(pvVar1 + 0x18));
          *(undefined4 *)(this + 0xe8) = *(undefined4 *)(pvVar1 + 0xe8);
        }
        if ((vector<menuText,std::allocator<menuText>> *)(this + 0xec) !=
            (vector<menuText,std::allocator<menuText>> *)0x0) {
          vector<menuText,std::allocator<menuText>>::vector
                    ((vector<menuText,std::allocator<menuText>> *)(this + 0xec),pvVar1 + 0xec);
          vector<menuSprite,std::allocator<menuSprite>>::vector
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(this + 0xf8),pvVar1 + 0xf8);
          menuButton::menuButton((menuButton *)(this + 0x104),(menuButton *)(pvVar1 + 0x104));
          *(undefined4 *)(this + 0x1d4) = *(undefined4 *)(pvVar1 + 0x1d4);
        }
        if ((vector<menuText,std::allocator<menuText>> *)(this + 0x1d8) !=
            (vector<menuText,std::allocator<menuText>> *)0x0) {
          vector<menuText,std::allocator<menuText>>::vector
                    ((vector<menuText,std::allocator<menuText>> *)(this + 0x1d8),pvVar1 + 0x1d8);
          vector<menuSprite,std::allocator<menuSprite>>::vector
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(this + 0x1e4),pvVar1 + 0x1e4)
          ;
          menuButton::menuButton((menuButton *)(this + 0x1f0),(menuButton *)(pvVar1 + 0x1f0));
          *(undefined4 *)(this + 0x2c0) = *(undefined4 *)(pvVar1 + 0x2c0);
        }
        if ((vector<menuText,std::allocator<menuText>> *)(this + 0x2c4) !=
            (vector<menuText,std::allocator<menuText>> *)0x0) {
          vector<menuText,std::allocator<menuText>>::vector
                    ((vector<menuText,std::allocator<menuText>> *)(this + 0x2c4),pvVar1 + 0x2c4);
          vector<menuSprite,std::allocator<menuSprite>>::vector
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(this + 0x2d0),pvVar1 + 0x2d0)
          ;
          menuButton::menuButton((menuButton *)(this + 0x2dc),(menuButton *)(pvVar1 + 0x2dc));
          *(undefined4 *)(this + 0x3ac) = *(undefined4 *)(pvVar1 + 0x3ac);
        }
        pvVar1 = pvVar1 + 0x3b0;
        this = this + 0x3b0;
      } while (param_2 != (menuTutorial *)pvVar1);
    }
  }
  return this;
}



/* 0x00105a0c std::vector<menuTutorial,std::allocator<menuTutorial>>::_M_fill_insert */

/* std::vector<menuTutorial, std::allocator<menuTutorial>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuTutorial*, std::vector<menuTutorial,
   std::allocator<menuTutorial> > >, unsigned int, menuTutorial const&) */

void __thiscall
std::vector<menuTutorial,std::allocator<menuTutorial>>::_M_fill_insert
          (vector<menuTutorial,std::allocator<menuTutorial>> *this,menuTutorial *param_2,
          uint param_3,vector *param_4)

{
  menuTutorial *pmVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  vector<menuText,std::allocator<menuText>> *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  void *pvVar8;
  int iVar9;
  menuTutorial *pmVar10;
  vector<menuText,std::allocator<menuText>> *pvVar11;
  vector *pvVar12;
  vector<menuText,std::allocator<menuText>> avStack_114 [12];
  vector<menuSprite,std::allocator<menuSprite>> avStack_108 [12];
  menuButton amStack_fc [208];
  undefined4 uStack_2c;
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * -0x5f75270d) < param_3) {
    iVar7 = *(int *)this;
    iVar9 = *(int *)(this + 4) - iVar7 >> 2;
    uVar3 = iVar9 * -0x5f75270d;
    if (iVar9 * 0x5f75270d + 0x115b1e5U < param_3) {
      FUN_0011663e();
    }
    if (uVar3 < param_3) {
      uVar2 = param_3 + uVar3;
    }
    else {
      uVar2 = iVar9 * 0x4115b1e6;
    }
    if ((uVar2 < uVar3) || (0x115b1e5 < uVar2)) {
      uVar2 = 0xffffff1c;
    }
    else {
      if (uVar2 == 0) {
        __uninitialized_fill_n<false>::__uninit_fill_n<menuTutorial*,unsigned_int,menuTutorial>
                  ((menuTutorial *)(((int)param_2 - iVar7 >> 2) * 4),param_3,(menuTutorial *)param_4
                  );
        pmVar1 = __uninitialized_copy<false>::__uninit_copy<menuTutorial*,menuTutorial*>
                           (*(menuTutorial **)this,param_2,(menuTutorial *)0x0);
        pmVar1 = __uninitialized_copy<false>::__uninit_copy<menuTutorial*,menuTutorial*>
                           (param_2,*(menuTutorial **)(this + 4),pmVar1 + param_3 * 0xec);
        puVar6 = *(undefined4 **)this;
        puVar4 = *(undefined4 **)(this + 4);
        if (puVar6 != puVar4) {
          do {
            menuButton::~menuButton((menuButton *)(puVar6 + 6));
            pvVar8 = (void *)puVar6[3];
            if (pvVar8 != (void *)puVar6[4]) {
              iVar7 = (int)puVar6[4] + (-0x54 - (int)pvVar8);
                    /* WARNING: Subroutine does not return */
              FUN_001ee4d4(*(int *)((int)pvVar8 + 0x44) + -0xc,avStack_114,iVar7,iVar7 * 0x10000000)
              ;
            }
            if (pvVar8 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              operator_delete(pvVar8);
            }
            pvVar8 = (void *)*puVar6;
            if (pvVar8 != (void *)puVar6[1]) {
                    /* WARNING: Subroutine does not return */
              FUN_001ee4d4(*(int *)((int)pvVar8 + 0x40) + -0xc,avStack_114,
                           (int)puVar6[1] + (-0x50 - (int)pvVar8),0x40);
            }
            if (pvVar8 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              operator_delete(pvVar8);
            }
            puVar6 = puVar6 + 0x3b;
          } while (puVar4 != puVar6);
          puVar6 = *(undefined4 **)this;
        }
        if (puVar6 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(puVar6);
        }
        *(undefined4 *)this = 0;
        *(menuTutorial **)(this + 4) = pmVar1;
        *(undefined4 *)(this + 8) = 0;
        return;
      }
      uVar2 = uVar2 * 0xec;
    }
                    /* WARNING: Subroutine does not return */
    operator_new(uVar2);
  }
  vector<menuText,std::allocator<menuText>>::vector(avStack_114,param_4);
  vector<menuSprite,std::allocator<menuSprite>>::vector(avStack_108,param_4 + 0xc);
  menuButton::menuButton(amStack_fc,(menuButton *)(param_4 + 0x18));
  uStack_2c = *(undefined4 *)(param_4 + 0xe8);
  pmVar1 = *(menuTutorial **)(this + 4);
  iVar7 = (int)pmVar1 - (int)param_2 >> 2;
  if ((uint)(iVar7 * -0x5f75270d) <= param_3) {
    param_3 = param_3 + iVar7 * 0x5f75270d;
    __uninitialized_fill_n<false>::__uninit_fill_n<menuTutorial*,unsigned_int,menuTutorial>
              (pmVar1,param_3,(menuTutorial *)avStack_114);
    pmVar10 = (menuTutorial *)(*(int *)(this + 4) + param_3 * 0xec);
    *(menuTutorial **)(this + 4) = pmVar10;
    __uninitialized_copy<false>::__uninit_copy<menuTutorial*,menuTutorial*>(param_2,pmVar1,pmVar10);
    *(int *)(this + 4) = *(int *)(this + 4) + iVar7 * 4;
    if (pmVar1 != param_2) {
      uVar3 = ((uint)(pmVar1 + (-0xec - (int)param_2)) >> 2) * 0x208ad8f3 & 3;
      vector<menuText,std::allocator<menuText>>::operator=
                ((vector<menuText,std::allocator<menuText>> *)param_2,(vector *)avStack_114);
      vector<menuSprite,std::allocator<menuSprite>>::operator=
                ((vector<menuSprite,std::allocator<menuSprite>> *)(param_2 + 0xc),
                 (vector *)avStack_108);
      menuButton::operator=((menuButton *)(param_2 + 0x18),amStack_fc);
      pvVar11 = (vector<menuText,std::allocator<menuText>> *)(param_2 + 0xec);
      *(undefined4 *)(param_2 + 0xe8) = uStack_2c;
      if (pmVar1 != (menuTutorial *)pvVar11) {
        if (uVar3 != 0) {
          if (uVar3 != 1) {
            if (uVar3 != 2) {
              vector<menuText,std::allocator<menuText>>::operator=(pvVar11,(vector *)avStack_114);
              vector<menuSprite,std::allocator<menuSprite>>::operator=
                        ((vector<menuSprite,std::allocator<menuSprite>> *)(param_2 + 0xf8),
                         (vector *)avStack_108);
              menuButton::operator=((menuButton *)(param_2 + 0x104),amStack_fc);
              *(undefined4 *)(param_2 + 0x1d4) = uStack_2c;
              pvVar11 = (vector<menuText,std::allocator<menuText>> *)(param_2 + 0x1d8);
            }
            vector<menuText,std::allocator<menuText>>::operator=(pvVar11,(vector *)avStack_114);
            vector<menuSprite,std::allocator<menuSprite>>::operator=
                      ((vector<menuSprite,std::allocator<menuSprite>> *)(pvVar11 + 0xc),
                       (vector *)avStack_108);
            menuButton::operator=((menuButton *)(pvVar11 + 0x18),amStack_fc);
            *(undefined4 *)(pvVar11 + 0xe8) = uStack_2c;
            pvVar11 = pvVar11 + 0xec;
          }
          vector<menuText,std::allocator<menuText>>::operator=(pvVar11,(vector *)avStack_114);
          vector<menuSprite,std::allocator<menuSprite>>::operator=
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(pvVar11 + 0xc),
                     (vector *)avStack_108);
          menuButton::operator=((menuButton *)(pvVar11 + 0x18),amStack_fc);
          pvVar5 = pvVar11 + 0xe8;
          pvVar11 = pvVar11 + 0xec;
          *(undefined4 *)pvVar5 = uStack_2c;
          if (pmVar1 == (menuTutorial *)pvVar11) goto LAB_00115c76;
        }
        do {
          vector<menuText,std::allocator<menuText>>::operator=(pvVar11,(vector *)avStack_114);
          vector<menuSprite,std::allocator<menuSprite>>::operator=
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(pvVar11 + 0xc),
                     (vector *)avStack_108);
          menuButton::operator=((menuButton *)(pvVar11 + 0x18),amStack_fc);
          *(undefined4 *)(pvVar11 + 0xe8) = uStack_2c;
          vector<menuText,std::allocator<menuText>>::operator=(pvVar11 + 0xec,(vector *)avStack_114)
          ;
          vector<menuSprite,std::allocator<menuSprite>>::operator=
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(pvVar11 + 0xf8),
                     (vector *)avStack_108);
          menuButton::operator=((menuButton *)(pvVar11 + 0x104),amStack_fc);
          *(undefined4 *)(pvVar11 + 0x1d4) = uStack_2c;
          vector<menuText,std::allocator<menuText>>::operator=
                    (pvVar11 + 0x1d8,(vector *)avStack_114);
          vector<menuSprite,std::allocator<menuSprite>>::operator=
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(pvVar11 + 0x1e4),
                     (vector *)avStack_108);
          menuButton::operator=((menuButton *)(pvVar11 + 0x1f0),amStack_fc);
          *(undefined4 *)(pvVar11 + 0x2c0) = uStack_2c;
          vector<menuText,std::allocator<menuText>>::operator=
                    (pvVar11 + 0x2c4,(vector *)avStack_114);
          vector<menuSprite,std::allocator<menuSprite>>::operator=
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(pvVar11 + 0x2d0),
                     (vector *)avStack_108);
          menuButton::operator=((menuButton *)(pvVar11 + 0x2dc),amStack_fc);
          *(undefined4 *)(pvVar11 + 0x3ac) = uStack_2c;
          pvVar11 = pvVar11 + 0x3b0;
        } while (pmVar1 != (menuTutorial *)pvVar11);
      }
    }
    goto LAB_00115c76;
  }
  pmVar10 = pmVar1 + param_3 * -0xec;
  __uninitialized_copy<false>::__uninit_copy<menuTutorial*,menuTutorial*>(pmVar10,pmVar1,pmVar1);
  *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0xec;
  iVar7 = ((int)pmVar10 - (int)param_2 >> 2) * -0x5f75270d;
  if (0 < iVar7) {
    vector<menuText,std::allocator<menuText>>::operator=
              ((vector<menuText,std::allocator<menuText>> *)(pmVar1 + -0xec),
               (vector *)(pmVar10 + -0xec));
    vector<menuSprite,std::allocator<menuSprite>>::operator=
              ((vector<menuSprite,std::allocator<menuSprite>> *)(pmVar1 + -0xe0),
               (vector *)(pmVar10 + -0xe0));
    menuButton::operator=((menuButton *)(pmVar1 + -0xd4),(menuButton *)(pmVar10 + -0xd4));
    iVar9 = iVar7 + -1;
    *(undefined4 *)(pmVar1 + -4) = *(undefined4 *)(pmVar10 + -4);
    if (iVar9 != 0) {
      pvVar11 = (vector<menuText,std::allocator<menuText>> *)(pmVar1 + -0xec);
      pvVar12 = (vector *)(pmVar10 + -0xec);
      if ((iVar7 - 1U & 1) != 0) {
        vector<menuText,std::allocator<menuText>>::operator=
                  ((vector<menuText,std::allocator<menuText>> *)(pmVar1 + -0x1d8),
                   (vector *)(pmVar10 + -0x1d8));
        vector<menuSprite,std::allocator<menuSprite>>::operator=
                  ((vector<menuSprite,std::allocator<menuSprite>> *)(pmVar1 + -0x1cc),
                   (vector *)(pmVar10 + -0x1cc));
        menuButton::operator=((menuButton *)(pmVar1 + -0x1c0),(menuButton *)(pmVar10 + -0x1c0));
        iVar9 = iVar7 + -2;
        *(undefined4 *)(pmVar1 + -0xf0) = *(undefined4 *)(pmVar10 + -0xf0);
        pvVar11 = (vector<menuText,std::allocator<menuText>> *)(pmVar1 + -0x1d8);
        pvVar12 = (vector *)(pmVar10 + -0x1d8);
        if (iVar9 == 0) goto LAB_0011626c;
      }
      do {
        vector<menuText,std::allocator<menuText>>::operator=(pvVar11 + -0xec,pvVar12 + -0xec);
        vector<menuSprite,std::allocator<menuSprite>>::operator=
                  ((vector<menuSprite,std::allocator<menuSprite>> *)(pvVar11 + -0xe0),
                   pvVar12 + -0xe0);
        menuButton::operator=((menuButton *)(pvVar11 + -0xd4),(menuButton *)(pvVar12 + -0xd4));
        *(undefined4 *)(pvVar11 + -4) = *(undefined4 *)(pvVar12 + -4);
        vector<menuText,std::allocator<menuText>>::operator=(pvVar11 + -0x1d8,pvVar12 + -0x1d8);
        vector<menuSprite,std::allocator<menuSprite>>::operator=
                  ((vector<menuSprite,std::allocator<menuSprite>> *)(pvVar11 + -0x1cc),
                   pvVar12 + -0x1cc);
        menuButton::operator=((menuButton *)(pvVar11 + -0x1c0),(menuButton *)(pvVar12 + -0x1c0));
        iVar9 = iVar9 + -2;
        *(undefined4 *)(pvVar11 + -0xf0) = *(undefined4 *)(pvVar12 + -0xf0);
        pvVar11 = pvVar11 + -0x1d8;
        pvVar12 = pvVar12 + -0x1d8;
      } while (iVar9 != 0);
    }
  }
LAB_0011626c:
  pmVar1 = param_2 + param_3 * 0xec;
  if (pmVar1 != param_2) {
    uVar3 = ((uint)(pmVar1 + (-0xec - (int)param_2)) >> 2) * 0x208ad8f3 & 3;
    vector<menuText,std::allocator<menuText>>::operator=
              ((vector<menuText,std::allocator<menuText>> *)param_2,(vector *)avStack_114);
    vector<menuSprite,std::allocator<menuSprite>>::operator=
              ((vector<menuSprite,std::allocator<menuSprite>> *)(param_2 + 0xc),
               (vector *)avStack_108);
    menuButton::operator=((menuButton *)(param_2 + 0x18),amStack_fc);
    *(undefined4 *)(param_2 + 0xe8) = uStack_2c;
    pvVar11 = (vector<menuText,std::allocator<menuText>> *)(param_2 + 0xec);
    if (pmVar1 != (menuTutorial *)pvVar11) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            vector<menuText,std::allocator<menuText>>::operator=(pvVar11,(vector *)avStack_114);
            vector<menuSprite,std::allocator<menuSprite>>::operator=
                      ((vector<menuSprite,std::allocator<menuSprite>> *)(param_2 + 0xf8),
                       (vector *)avStack_108);
            menuButton::operator=((menuButton *)(param_2 + 0x104),amStack_fc);
            *(undefined4 *)(param_2 + 0x1d4) = uStack_2c;
            pvVar11 = (vector<menuText,std::allocator<menuText>> *)(param_2 + 0x1d8);
          }
          vector<menuText,std::allocator<menuText>>::operator=(pvVar11,(vector *)avStack_114);
          vector<menuSprite,std::allocator<menuSprite>>::operator=
                    ((vector<menuSprite,std::allocator<menuSprite>> *)(pvVar11 + 0xc),
                     (vector *)avStack_108);
          menuButton::operator=((menuButton *)(pvVar11 + 0x18),amStack_fc);
          *(undefined4 *)(pvVar11 + 0xe8) = uStack_2c;
          pvVar11 = pvVar11 + 0xec;
        }
        vector<menuText,std::allocator<menuText>>::operator=(pvVar11,(vector *)avStack_114);
        vector<menuSprite,std::allocator<menuSprite>>::operator=
                  ((vector<menuSprite,std::allocator<menuSprite>> *)(pvVar11 + 0xc),
                   (vector *)avStack_108);
        menuButton::operator=((menuButton *)(pvVar11 + 0x18),amStack_fc);
        pvVar5 = pvVar11 + 0xe8;
        pvVar11 = pvVar11 + 0xec;
        *(undefined4 *)pvVar5 = uStack_2c;
        if (pmVar1 == (menuTutorial *)pvVar11) goto LAB_00115c76;
      }
      do {
        vector<menuText,std::allocator<menuText>>::operator=(pvVar11,(vector *)avStack_114);
        vector<menuSprite,std::allocator<menuSprite>>::operator=
                  ((vector<menuSprite,std::allocator<menuSprite>> *)(pvVar11 + 0xc),
                   (vector *)avStack_108);
        menuButton::operator=((menuButton *)(pvVar11 + 0x18),amStack_fc);
        *(undefined4 *)(pvVar11 + 0xe8) = uStack_2c;
        vector<menuText,std::allocator<menuText>>::operator=(pvVar11 + 0xec,(vector *)avStack_114);
        vector<menuSprite,std::allocator<menuSprite>>::operator=
                  ((vector<menuSprite,std::allocator<menuSprite>> *)(pvVar11 + 0xf8),
                   (vector *)avStack_108);
        menuButton::operator=((menuButton *)(pvVar11 + 0x104),amStack_fc);
        *(undefined4 *)(pvVar11 + 0x1d4) = uStack_2c;
        vector<menuText,std::allocator<menuText>>::operator=(pvVar11 + 0x1d8,(vector *)avStack_114);
        vector<menuSprite,std::allocator<menuSprite>>::operator=
                  ((vector<menuSprite,std::allocator<menuSprite>> *)(pvVar11 + 0x1e4),
                   (vector *)avStack_108);
        menuButton::operator=((menuButton *)(pvVar11 + 0x1f0),amStack_fc);
        *(undefined4 *)(pvVar11 + 0x2c0) = uStack_2c;
        vector<menuText,std::allocator<menuText>>::operator=(pvVar11 + 0x2c4,(vector *)avStack_114);
        vector<menuSprite,std::allocator<menuSprite>>::operator=
                  ((vector<menuSprite,std::allocator<menuSprite>> *)(pvVar11 + 0x2d0),
                   (vector *)avStack_108);
        menuButton::operator=((menuButton *)(pvVar11 + 0x2dc),amStack_fc);
        *(undefined4 *)(pvVar11 + 0x3ac) = uStack_2c;
        pvVar11 = pvVar11 + 0x3b0;
      } while (pmVar1 != (menuTutorial *)pvVar11);
    }
  }
LAB_00115c76:
  menuTutorial::~menuTutorial((menuTutorial *)avStack_114);
  return;
}



/* 0x00106668 std::__uninitialized_copy<false>::__uninit_copy<menuCreditsText*,menuCreditsText*> */

/* menuCreditsText* std::__uninitialized_copy<false>::__uninit_copy<menuCreditsText*,
   menuCreditsText*>(menuCreditsText*, menuCreditsText*, menuCreditsText*) */

menuCreditsText *
std::__uninitialized_copy<false>::__uninit_copy<menuCreditsText*,menuCreditsText*>
          (menuCreditsText *param_1,menuCreditsText *param_2,menuCreditsText *param_3)

{
  menuCreditsText *this;
  menuText *pmVar1;
  uint uVar2;
  
  this = param_3;
  if (param_1 != param_2) {
    uVar2 = ((uint)(param_2 + (-0x54 - (int)param_1)) >> 2) * 0x3cf3cf3d & 7;
    if (param_3 != (menuCreditsText *)0x0) {
      menuText::menuText((menuText *)param_3,(menuText *)param_1);
      *(undefined4 *)(param_3 + 0x50) = *(undefined4 *)(param_1 + 0x50);
    }
    pmVar1 = (menuText *)(param_1 + 0x54);
    this = param_3 + 0x54;
    if (param_2 != (menuCreditsText *)pmVar1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    if (this != (menuCreditsText *)0x0) {
                      menuText::menuText((menuText *)this,pmVar1);
                      *(undefined4 *)(param_3 + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
                    }
                    pmVar1 = (menuText *)(param_1 + 0xa8);
                    this = param_3 + 0xa8;
                  }
                  if (this != (menuCreditsText *)0x0) {
                    menuText::menuText((menuText *)this,pmVar1);
                    *(undefined4 *)(this + 0x50) = *(undefined4 *)(pmVar1 + 0x50);
                  }
                  pmVar1 = pmVar1 + 0x54;
                  this = this + 0x54;
                }
                if (this != (menuCreditsText *)0x0) {
                  menuText::menuText((menuText *)this,pmVar1);
                  *(undefined4 *)(this + 0x50) = *(undefined4 *)(pmVar1 + 0x50);
                }
                pmVar1 = pmVar1 + 0x54;
                this = this + 0x54;
              }
              if (this != (menuCreditsText *)0x0) {
                menuText::menuText((menuText *)this,pmVar1);
                *(undefined4 *)(this + 0x50) = *(undefined4 *)(pmVar1 + 0x50);
              }
              pmVar1 = pmVar1 + 0x54;
              this = this + 0x54;
            }
            if (this != (menuCreditsText *)0x0) {
              menuText::menuText((menuText *)this,pmVar1);
              *(undefined4 *)(this + 0x50) = *(undefined4 *)(pmVar1 + 0x50);
            }
            pmVar1 = pmVar1 + 0x54;
            this = this + 0x54;
          }
          if (this != (menuCreditsText *)0x0) {
            menuText::menuText((menuText *)this,pmVar1);
            *(undefined4 *)(this + 0x50) = *(undefined4 *)(pmVar1 + 0x50);
          }
          pmVar1 = pmVar1 + 0x54;
          this = this + 0x54;
        }
        if (this != (menuCreditsText *)0x0) {
          menuText::menuText((menuText *)this,pmVar1);
          *(undefined4 *)(this + 0x50) = *(undefined4 *)(pmVar1 + 0x50);
        }
        pmVar1 = pmVar1 + 0x54;
        this = this + 0x54;
        if (param_2 == (menuCreditsText *)pmVar1) {
          return this;
        }
      }
      do {
        if (this != (menuCreditsText *)0x0) {
          menuText::menuText((menuText *)this,pmVar1);
          *(undefined4 *)(this + 0x50) = *(undefined4 *)(pmVar1 + 0x50);
        }
        if ((menuText *)(this + 0x54) != (menuText *)0x0) {
          menuText::menuText((menuText *)(this + 0x54),pmVar1 + 0x54);
          *(undefined4 *)(this + 0xa4) = *(undefined4 *)(pmVar1 + 0xa4);
        }
        if ((menuText *)(this + 0xa8) != (menuText *)0x0) {
          menuText::menuText((menuText *)(this + 0xa8),pmVar1 + 0xa8);
          *(undefined4 *)(this + 0xf8) = *(undefined4 *)(pmVar1 + 0xf8);
        }
        if ((menuText *)(this + 0xfc) != (menuText *)0x0) {
          menuText::menuText((menuText *)(this + 0xfc),pmVar1 + 0xfc);
          *(undefined4 *)(this + 0x14c) = *(undefined4 *)(pmVar1 + 0x14c);
        }
        if ((menuText *)(this + 0x150) != (menuText *)0x0) {
          menuText::menuText((menuText *)(this + 0x150),pmVar1 + 0x150);
          *(undefined4 *)(this + 0x1a0) = *(undefined4 *)(pmVar1 + 0x1a0);
        }
        if ((menuText *)(this + 0x1a4) != (menuText *)0x0) {
          menuText::menuText((menuText *)(this + 0x1a4),pmVar1 + 0x1a4);
          *(undefined4 *)(this + 500) = *(undefined4 *)(pmVar1 + 500);
        }
        if ((menuText *)(this + 0x1f8) != (menuText *)0x0) {
          menuText::menuText((menuText *)(this + 0x1f8),pmVar1 + 0x1f8);
          *(undefined4 *)(this + 0x248) = *(undefined4 *)(pmVar1 + 0x248);
        }
        if ((menuText *)(this + 0x24c) != (menuText *)0x0) {
          menuText::menuText((menuText *)(this + 0x24c),pmVar1 + 0x24c);
          *(undefined4 *)(this + 0x29c) = *(undefined4 *)(pmVar1 + 0x29c);
        }
        pmVar1 = pmVar1 + 0x2a0;
        this = this + 0x2a0;
      } while (param_2 != (menuCreditsText *)pmVar1);
    }
  }
  return this;
}



/* 0x00106920 std::vector<menuCreditsText,std::allocator<menuCreditsText>>::_M_fill_insert */

/* std::vector<menuCreditsText, std::allocator<menuCreditsText>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuCreditsText*, std::vector<menuCreditsText,
   std::allocator<menuCreditsText> > >, unsigned int, menuCreditsText const&) */

void __thiscall
std::vector<menuCreditsText,std::allocator<menuCreditsText>>::_M_fill_insert
          (vector<menuCreditsText,std::allocator<menuCreditsText>> *this,menuCreditsText *param_2,
          uint param_3,menuText *param_4)

{
  int iVar1;
  menuText *pmVar2;
  menuCreditsText *pmVar3;
  int iVar4;
  uint uVar5;
  menuText *pmVar6;
  menuText *this_00;
  void *pvVar7;
  uint uVar8;
  int iVar9;
  menuText amStack_80 [4];
  undefined1 auStack_7c [60];
  undefined1 auStack_40 [16];
  undefined4 local_30;
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * 0x3cf3cf3d) < param_3) {
    iVar4 = *(int *)this;
    iVar1 = *(int *)(this + 4) - iVar4 >> 2;
    uVar8 = iVar1 * 0x3cf3cf3d;
    if (iVar1 * -0x3cf3cf3d + 0x30c30c3U < param_3) {
      FUN_0011725a();
    }
    if (uVar8 < param_3) {
      uVar5 = param_3 + uVar8;
    }
    else {
      uVar5 = iVar1 * 0x79e79e7a;
    }
    if ((uVar5 < uVar8) || (0x30c30c3 < uVar5)) {
      uVar5 = 0xfffffffc;
    }
    else {
      if (uVar5 == 0) {
        pmVar2 = (menuText *)(((int)param_2 - iVar4 >> 2) * 4);
        uVar8 = param_3 - 1 & 7;
        if (pmVar2 != (menuText *)0x0) {
          menuText::menuText(pmVar2,param_4);
          *(undefined4 *)(pmVar2 + 0x50) = *(undefined4 *)(param_4 + 0x50);
        }
        iVar1 = param_3 - 1;
        pmVar6 = pmVar2 + 0x54;
        if (iVar1 != 0) {
          if (uVar8 != 0) {
            if (uVar8 != 1) {
              if (uVar8 != 2) {
                if (uVar8 != 3) {
                  if (uVar8 != 4) {
                    if (uVar8 != 5) {
                      if (uVar8 != 6) {
                        if (pmVar6 != (menuText *)0x0) {
                          menuText::menuText(pmVar6,param_4);
                          *(undefined4 *)(pmVar2 + 0xa4) = *(undefined4 *)(param_4 + 0x50);
                        }
                        iVar1 = param_3 - 2;
                        pmVar6 = pmVar2 + 0xa8;
                      }
                      if (pmVar6 != (menuText *)0x0) {
                        menuText::menuText(pmVar6,param_4);
                        *(undefined4 *)(pmVar6 + 0x50) = *(undefined4 *)(param_4 + 0x50);
                      }
                      iVar1 = iVar1 + -1;
                      pmVar6 = pmVar6 + 0x54;
                    }
                    if (pmVar6 != (menuText *)0x0) {
                      menuText::menuText(pmVar6,param_4);
                      *(undefined4 *)(pmVar6 + 0x50) = *(undefined4 *)(param_4 + 0x50);
                    }
                    iVar1 = iVar1 + -1;
                    pmVar6 = pmVar6 + 0x54;
                  }
                  if (pmVar6 != (menuText *)0x0) {
                    menuText::menuText(pmVar6,param_4);
                    *(undefined4 *)(pmVar6 + 0x50) = *(undefined4 *)(param_4 + 0x50);
                  }
                  iVar1 = iVar1 + -1;
                  pmVar6 = pmVar6 + 0x54;
                }
                if (pmVar6 != (menuText *)0x0) {
                  menuText::menuText(pmVar6,param_4);
                  *(undefined4 *)(pmVar6 + 0x50) = *(undefined4 *)(param_4 + 0x50);
                }
                iVar1 = iVar1 + -1;
                pmVar6 = pmVar6 + 0x54;
              }
              if (pmVar6 != (menuText *)0x0) {
                menuText::menuText(pmVar6,param_4);
                *(undefined4 *)(pmVar6 + 0x50) = *(undefined4 *)(param_4 + 0x50);
              }
              iVar1 = iVar1 + -1;
              pmVar6 = pmVar6 + 0x54;
            }
            if (pmVar6 != (menuText *)0x0) {
              menuText::menuText(pmVar6,param_4);
              *(undefined4 *)(pmVar6 + 0x50) = *(undefined4 *)(param_4 + 0x50);
            }
            iVar1 = iVar1 + -1;
            pmVar6 = pmVar6 + 0x54;
            if (iVar1 == 0) goto LAB_00116b24;
          }
          do {
            if (pmVar6 != (menuText *)0x0) {
              menuText::menuText(pmVar6,param_4);
              *(undefined4 *)(pmVar6 + 0x50) = *(undefined4 *)(param_4 + 0x50);
            }
            if (pmVar6 + 0x54 == (menuText *)0x0) {
              pmVar2 = (menuText *)&DAT_00000054;
LAB_00116aa2:
              menuText::menuText(pmVar2,param_4);
              *(undefined4 *)(pmVar2 + 0x50) = *(undefined4 *)(param_4 + 0x50);
            }
            else {
              menuText::menuText(pmVar6 + 0x54,param_4);
              *(undefined4 *)(pmVar6 + 0xa4) = *(undefined4 *)(param_4 + 0x50);
              pmVar2 = pmVar6 + 0xa8;
              if (pmVar2 != (menuText *)0x0) goto LAB_00116aa2;
            }
            if (pmVar6 + 0xfc != (menuText *)0x0) {
              menuText::menuText(pmVar6 + 0xfc,param_4);
              *(undefined4 *)(pmVar6 + 0x14c) = *(undefined4 *)(param_4 + 0x50);
            }
            if (pmVar6 + 0x150 != (menuText *)0x0) {
              menuText::menuText(pmVar6 + 0x150,param_4);
              *(undefined4 *)(pmVar6 + 0x1a0) = *(undefined4 *)(param_4 + 0x50);
            }
            if (pmVar6 + 0x1a4 != (menuText *)0x0) {
              menuText::menuText(pmVar6 + 0x1a4,param_4);
              *(undefined4 *)(pmVar6 + 500) = *(undefined4 *)(param_4 + 0x50);
            }
            if (pmVar6 + 0x1f8 != (menuText *)0x0) {
              menuText::menuText(pmVar6 + 0x1f8,param_4);
              *(undefined4 *)(pmVar6 + 0x248) = *(undefined4 *)(param_4 + 0x50);
            }
            if (pmVar6 + 0x24c != (menuText *)0x0) {
              menuText::menuText(pmVar6 + 0x24c,param_4);
              *(undefined4 *)(pmVar6 + 0x29c) = *(undefined4 *)(param_4 + 0x50);
            }
            iVar1 = iVar1 + -8;
            pmVar6 = pmVar6 + 0x2a0;
          } while (iVar1 != 0);
        }
LAB_00116b24:
        pmVar3 = __uninitialized_copy<false>::__uninit_copy<menuCreditsText*,menuCreditsText*>
                           (*(menuCreditsText **)this,param_2,(menuCreditsText *)0x0);
        pmVar3 = __uninitialized_copy<false>::__uninit_copy<menuCreditsText*,menuCreditsText*>
                           (param_2,*(menuCreditsText **)(this + 4),pmVar3 + param_3 * 0x54);
        pvVar7 = *(void **)this;
        if (pvVar7 != *(void **)(this + 4)) {
                    /* WARNING: Subroutine does not return */
          FUN_001ee4d4(*(int *)((int)pvVar7 + 0x40) + -0xc,amStack_80,*(int *)((int)pvVar7 + 0x40),
                       (int)pvVar7 + 4);
        }
        if (pvVar7 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          operator_delete(pvVar7);
        }
        *(undefined4 *)this = 0;
        *(menuCreditsText **)(this + 4) = pmVar3;
        *(undefined4 *)(this + 8) = 0;
        return;
      }
      uVar5 = uVar5 * 0x54;
    }
                    /* WARNING: Subroutine does not return */
    operator_new(uVar5);
  }
  menuText::menuText(amStack_80,param_4);
  pmVar2 = *(menuText **)(this + 4);
  local_30 = *(undefined4 *)(param_4 + 0x50);
  iVar1 = (int)pmVar2 - (int)param_2 >> 2;
  if (param_3 < (uint)(iVar1 * 0x3cf3cf3d)) {
    pmVar3 = (menuCreditsText *)(pmVar2 + param_3 * -0x54);
    __uninitialized_copy<false>::__uninit_copy<menuCreditsText*,menuCreditsText*>
              (pmVar3,(menuCreditsText *)pmVar2,(menuCreditsText *)pmVar2);
    *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x54;
    if (0 < ((int)pmVar3 - (int)param_2 >> 2) * 0x3cf3cf3d) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(pmVar2 + -0x54,pmVar3 + -0x54,pmVar3 + 0x1c,pmVar3 + -0x38);
    }
    if (param_3 * 0x54 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(param_2,amStack_80,auStack_7c);
    }
    goto LAB_00116fac;
  }
  iVar4 = param_3 + iVar1 * -0x3cf3cf3d;
  if (iVar4 == 0) {
    pmVar6 = pmVar2;
  }
  else {
    uVar8 = iVar4 - 1U & 7;
    if (pmVar2 != (menuText *)0x0) {
      menuText::menuText(pmVar2,amStack_80);
      *(undefined4 *)(pmVar2 + 0x50) = local_30;
    }
    iVar9 = iVar4 + -1;
    pmVar6 = pmVar2 + 0x54;
    if (iVar9 != 0) {
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            if (uVar8 != 3) {
              if (uVar8 != 4) {
                if (uVar8 != 5) {
                  if (uVar8 != 6) {
                    if (pmVar6 != (menuText *)0x0) {
                      menuText::menuText(pmVar6,amStack_80);
                      *(undefined4 *)(pmVar2 + 0xa4) = local_30;
                    }
                    iVar9 = iVar4 + -2;
                    pmVar6 = pmVar2 + 0xa8;
                  }
                  if (pmVar6 != (menuText *)0x0) {
                    menuText::menuText(pmVar6,amStack_80);
                    *(undefined4 *)(pmVar6 + 0x50) = local_30;
                  }
                  iVar9 = iVar9 + -1;
                  pmVar6 = pmVar6 + 0x54;
                }
                if (pmVar6 != (menuText *)0x0) {
                  menuText::menuText(pmVar6,amStack_80);
                  *(undefined4 *)(pmVar6 + 0x50) = local_30;
                }
                iVar9 = iVar9 + -1;
                pmVar6 = pmVar6 + 0x54;
              }
              if (pmVar6 != (menuText *)0x0) {
                menuText::menuText(pmVar6,amStack_80);
                *(undefined4 *)(pmVar6 + 0x50) = local_30;
              }
              iVar9 = iVar9 + -1;
              pmVar6 = pmVar6 + 0x54;
            }
            if (pmVar6 != (menuText *)0x0) {
              menuText::menuText(pmVar6,amStack_80);
              *(undefined4 *)(pmVar6 + 0x50) = local_30;
            }
            iVar9 = iVar9 + -1;
            pmVar6 = pmVar6 + 0x54;
          }
          if (pmVar6 != (menuText *)0x0) {
            menuText::menuText(pmVar6,amStack_80);
            *(undefined4 *)(pmVar6 + 0x50) = local_30;
          }
          iVar9 = iVar9 + -1;
          pmVar6 = pmVar6 + 0x54;
        }
        if (pmVar6 != (menuText *)0x0) {
          menuText::menuText(pmVar6,amStack_80);
          *(undefined4 *)(pmVar6 + 0x50) = local_30;
        }
        iVar9 = iVar9 + -1;
        pmVar6 = pmVar6 + 0x54;
        if (iVar9 == 0) goto LAB_00116eec;
      }
      do {
        if (pmVar6 != (menuText *)0x0) {
          menuText::menuText(pmVar6,amStack_80);
          *(undefined4 *)(pmVar6 + 0x50) = local_30;
        }
        if (pmVar6 + 0x54 == (menuText *)0x0) {
          this_00 = (menuText *)&DAT_00000054;
LAB_00116e6a:
          menuText::menuText(this_00,amStack_80);
          *(undefined4 *)(this_00 + 0x50) = local_30;
        }
        else {
          menuText::menuText(pmVar6 + 0x54,amStack_80);
          *(undefined4 *)(pmVar6 + 0xa4) = local_30;
          this_00 = pmVar6 + 0xa8;
          if (this_00 != (menuText *)0x0) goto LAB_00116e6a;
        }
        if (pmVar6 + 0xfc != (menuText *)0x0) {
          menuText::menuText(pmVar6 + 0xfc,amStack_80);
          *(undefined4 *)(pmVar6 + 0x14c) = local_30;
        }
        if (pmVar6 + 0x150 != (menuText *)0x0) {
          menuText::menuText(pmVar6 + 0x150,amStack_80);
          *(undefined4 *)(pmVar6 + 0x1a0) = local_30;
        }
        if (pmVar6 + 0x1a4 != (menuText *)0x0) {
          menuText::menuText(pmVar6 + 0x1a4,amStack_80);
          *(undefined4 *)(pmVar6 + 500) = local_30;
        }
        if (pmVar6 + 0x1f8 != (menuText *)0x0) {
          menuText::menuText(pmVar6 + 0x1f8,amStack_80);
          *(undefined4 *)(pmVar6 + 0x248) = local_30;
        }
        if (pmVar6 + 0x24c != (menuText *)0x0) {
          menuText::menuText(pmVar6 + 0x24c,amStack_80);
          *(undefined4 *)(pmVar6 + 0x29c) = local_30;
        }
        iVar9 = iVar9 + -8;
        pmVar6 = pmVar6 + 0x2a0;
      } while (iVar9 != 0);
    }
LAB_00116eec:
    pmVar6 = *(menuText **)(this + 4);
  }
  *(menuCreditsText **)(this + 4) = (menuCreditsText *)(pmVar6 + iVar4 * 0x54);
  __uninitialized_copy<false>::__uninit_copy<menuCreditsText*,menuCreditsText*>
            (param_2,(menuCreditsText *)pmVar2,(menuCreditsText *)(pmVar6 + iVar4 * 0x54));
  *(int *)(this + 4) = *(int *)(this + 4) + iVar1 * 4;
  if (pmVar2 != (menuText *)param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef0c4(param_2,amStack_80,iVar1 * 4,auStack_40);
  }
LAB_00116fac:
  menuText::~menuText(amStack_80);
  return;
}



/* 0x0010728c std::vector<menuCreditsText,std::allocator<menuCreditsText>>::operator= */

/* WARNING: Removing unreachable block (ram,0x0011771c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::vector<menuCreditsText, std::allocator<menuCreditsText>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<menuCreditsText, std::allocator<menuCreditsText> >
   const&) */

vector<menuCreditsText,std::allocator<menuCreditsText>> * __thiscall
std::vector<menuCreditsText,std::allocator<menuCreditsText>>::operator=
          (vector<menuCreditsText,std::allocator<menuCreditsText>> *this,vector *param_1)

{
  int iVar1;
  int iVar2;
  menuCreditsText *pmVar3;
  menuCreditsText *pmVar4;
  menuCreditsText *pmVar5;
  void *pvVar6;
  menuText *this_00;
  uint uVar7;
  menuText *pmVar8;
  void *pvVar9;
  menuCreditsText *pmVar10;
  undefined1 auStack_2c [8];
  
  if (param_1 == (vector *)this) {
    return this;
  }
  pmVar4 = *(menuCreditsText **)param_1;
  pmVar10 = *(menuCreditsText **)this;
  pmVar5 = *(menuCreditsText **)(param_1 + 4);
  iVar1 = (int)pmVar5 - (int)pmVar4 >> 2;
  uVar7 = iVar1 * 0x3cf3cf3d;
  if (uVar7 <= (uint)((*(int *)(this + 8) - (int)pmVar10 >> 2) * 0x3cf3cf3d)) {
    pmVar3 = *(menuCreditsText **)(this + 4);
    iVar2 = (int)pmVar3 - (int)pmVar10 >> 2;
    if (uVar7 <= (uint)(iVar2 * 0x3cf3cf3d)) {
      if (0 < (int)uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(pmVar10,pmVar4,this,uVar7);
      }
      if (pmVar10 != pmVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_001ee4d4(*(int *)(pmVar10 + 0x40) + -0xc,auStack_2c,
                     (int)(pmVar3 + (-0x54 - (int)pmVar10)) * 0x10000000);
      }
      *(int *)(this + 4) = *(int *)this + iVar1 * 4;
      return this;
    }
    iVar2 = iVar2 * 4;
    if (0 < (iVar2 >> 2) * 0x3cf3cf3d) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(pmVar10,pmVar4);
    }
    __uninitialized_copy<false>::__uninit_copy<menuCreditsText*,menuCreditsText*>
              (pmVar4 + iVar2,pmVar5,pmVar3);
    iVar1 = *(int *)this + iVar1 * 4;
    goto LAB_001176de;
  }
  if (uVar7 != 0) {
    if (uVar7 < 0x30c30c4) {
                    /* WARNING: Subroutine does not return */
      operator_new(iVar1 * 4);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ed420();
  }
  if (pmVar4 != pmVar5) {
    uVar7 = ((uint)(pmVar5 + (-0x54 - (int)pmVar4)) >> 2) * 0x3cf3cf3d & 7;
    this_00 = (menuText *)&DAT_00000054;
    pmVar8 = (menuText *)(pmVar4 + 0x54);
    if (pmVar5 != (menuCreditsText *)pmVar8) {
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    menuText::menuText((menuText *)&DAT_00000054,pmVar8);
                    _DAT_000000a4 = *(undefined4 *)(pmVar4 + 0xa4);
                    pmVar8 = (menuText *)(pmVar4 + 0xa8);
                    this_00 = (menuText *)&DAT_000000a8;
                  }
                  if (this_00 != (menuText *)0x0) {
                    menuText::menuText(this_00,pmVar8);
                    *(undefined4 *)(this_00 + 0x50) = *(undefined4 *)(pmVar8 + 0x50);
                  }
                  pmVar8 = pmVar8 + 0x54;
                  this_00 = this_00 + 0x54;
                }
                if (this_00 != (menuText *)0x0) {
                  menuText::menuText(this_00,pmVar8);
                  *(undefined4 *)(this_00 + 0x50) = *(undefined4 *)(pmVar8 + 0x50);
                }
                pmVar8 = pmVar8 + 0x54;
                this_00 = this_00 + 0x54;
              }
              if (this_00 != (menuText *)0x0) {
                menuText::menuText(this_00,pmVar8);
                *(undefined4 *)(this_00 + 0x50) = *(undefined4 *)(pmVar8 + 0x50);
              }
              pmVar8 = pmVar8 + 0x54;
              this_00 = this_00 + 0x54;
            }
            if (this_00 != (menuText *)0x0) {
              menuText::menuText(this_00,pmVar8);
              *(undefined4 *)(this_00 + 0x50) = *(undefined4 *)(pmVar8 + 0x50);
            }
            pmVar8 = pmVar8 + 0x54;
            this_00 = this_00 + 0x54;
          }
          if (this_00 != (menuText *)0x0) {
            menuText::menuText(this_00,pmVar8);
            *(undefined4 *)(this_00 + 0x50) = *(undefined4 *)(pmVar8 + 0x50);
          }
          pmVar8 = pmVar8 + 0x54;
          this_00 = this_00 + 0x54;
        }
        if (this_00 != (menuText *)0x0) {
          menuText::menuText(this_00,pmVar8);
          *(undefined4 *)(this_00 + 0x50) = *(undefined4 *)(pmVar8 + 0x50);
        }
        pmVar8 = pmVar8 + 0x54;
        this_00 = this_00 + 0x54;
        if (pmVar5 == (menuCreditsText *)pmVar8) goto LAB_001178d0;
      }
      do {
        if (this_00 != (menuText *)0x0) {
          menuText::menuText(this_00,pmVar8);
          *(undefined4 *)(this_00 + 0x50) = *(undefined4 *)(pmVar8 + 0x50);
        }
        if (this_00 + 0x54 != (menuText *)0x0) {
          menuText::menuText(this_00 + 0x54,pmVar8 + 0x54);
          *(undefined4 *)(this_00 + 0xa4) = *(undefined4 *)(pmVar8 + 0xa4);
        }
        if (this_00 + 0xa8 != (menuText *)0x0) {
          menuText::menuText(this_00 + 0xa8,pmVar8 + 0xa8);
          *(undefined4 *)(this_00 + 0xf8) = *(undefined4 *)(pmVar8 + 0xf8);
        }
        if (this_00 + 0xfc != (menuText *)0x0) {
          menuText::menuText(this_00 + 0xfc,pmVar8 + 0xfc);
          *(undefined4 *)(this_00 + 0x14c) = *(undefined4 *)(pmVar8 + 0x14c);
        }
        if (this_00 + 0x150 != (menuText *)0x0) {
          menuText::menuText(this_00 + 0x150,pmVar8 + 0x150);
          *(undefined4 *)(this_00 + 0x1a0) = *(undefined4 *)(pmVar8 + 0x1a0);
        }
        if (this_00 + 0x1a4 != (menuText *)0x0) {
          menuText::menuText(this_00 + 0x1a4,pmVar8 + 0x1a4);
          *(undefined4 *)(this_00 + 500) = *(undefined4 *)(pmVar8 + 500);
        }
        if (this_00 + 0x1f8 != (menuText *)0x0) {
          menuText::menuText(this_00 + 0x1f8,pmVar8 + 0x1f8);
          *(undefined4 *)(this_00 + 0x248) = *(undefined4 *)(pmVar8 + 0x248);
        }
        if (this_00 + 0x24c != (menuText *)0x0) {
          menuText::menuText(this_00 + 0x24c,pmVar8 + 0x24c);
          *(undefined4 *)(this_00 + 0x29c) = *(undefined4 *)(pmVar8 + 0x29c);
        }
        pmVar8 = pmVar8 + 0x2a0;
        this_00 = this_00 + 0x2a0;
      } while (pmVar5 != (menuCreditsText *)pmVar8);
    }
  }
LAB_001178d0:
  pvVar6 = *(void **)(this + 4);
  pvVar9 = *(void **)this;
  if (pvVar9 != pvVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)((int)pvVar9 + 0x40) + -0xc,auStack_2c,pvVar6,
                 ((int)pvVar6 + (-0x54 - (int)pvVar9)) * 0x10000000);
  }
  if (pvVar9 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar9);
  }
  iVar1 = iVar1 * 4;
  *(undefined4 *)this = 0;
  *(int *)(this + 8) = iVar1;
LAB_001176de:
  *(int *)(this + 4) = iVar1;
  return this;
}



/* 0x00107b04 std::__uninitialized_copy<false>::__uninit_copy<menuCreditsHeader*,menuCreditsHeader*> */

/* menuCreditsHeader* std::__uninitialized_copy<false>::__uninit_copy<menuCreditsHeader*,
   menuCreditsHeader*>(menuCreditsHeader*, menuCreditsHeader*, menuCreditsHeader*) */

menuCreditsHeader *
std::__uninitialized_copy<false>::__uninit_copy<menuCreditsHeader*,menuCreditsHeader*>
          (menuCreditsHeader *param_1,menuCreditsHeader *param_2,menuCreditsHeader *param_3)

{
  menuCreditsHeader *pmVar1;
  menuCreditsHeader *pmVar2;
  uint uVar3;
  
  pmVar1 = param_3;
  if (param_1 != param_2) {
    uVar3 = ((uint)(param_2 + (-0x1c - (int)param_1)) >> 2) * 0x36db6db7 & 3;
    if (param_3 != (menuCreditsHeader *)0x0) {
      *(undefined4 *)param_3 = *(undefined4 *)param_1;
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
      FUN_001ef088(param_3 + 0x14,param_1 + 0x14);
      *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_1 + 0x18);
    }
    pmVar2 = param_1 + 0x1c;
    pmVar1 = param_3 + 0x1c;
    if (param_2 != pmVar2) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (pmVar1 != (menuCreditsHeader *)0x0) {
              *(undefined4 *)pmVar1 = *(undefined4 *)pmVar2;
              *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_1 + 0x20);
              *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_1 + 0x24);
              *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_1 + 0x28);
              *(undefined4 *)(param_3 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
              FUN_001ef088(param_3 + 0x30,param_1 + 0x30);
              *(undefined4 *)(param_3 + 0x34) = *(undefined4 *)(param_1 + 0x34);
            }
            pmVar2 = param_1 + 0x38;
            pmVar1 = param_3 + 0x38;
          }
          if (pmVar1 != (menuCreditsHeader *)0x0) {
            *(undefined4 *)pmVar1 = *(undefined4 *)pmVar2;
            *(undefined4 *)(pmVar1 + 4) = *(undefined4 *)(pmVar2 + 4);
            *(undefined4 *)(pmVar1 + 8) = *(undefined4 *)(pmVar2 + 8);
            *(undefined4 *)(pmVar1 + 0xc) = *(undefined4 *)(pmVar2 + 0xc);
            *(undefined4 *)(pmVar1 + 0x10) = *(undefined4 *)(pmVar2 + 0x10);
            FUN_001ef088(pmVar1 + 0x14,pmVar2 + 0x14);
            *(undefined4 *)(pmVar1 + 0x18) = *(undefined4 *)(pmVar2 + 0x18);
          }
          pmVar2 = pmVar2 + 0x1c;
          pmVar1 = pmVar1 + 0x1c;
        }
        if (pmVar1 != (menuCreditsHeader *)0x0) {
          *(undefined4 *)pmVar1 = *(undefined4 *)pmVar2;
          *(undefined4 *)(pmVar1 + 4) = *(undefined4 *)(pmVar2 + 4);
          *(undefined4 *)(pmVar1 + 8) = *(undefined4 *)(pmVar2 + 8);
          *(undefined4 *)(pmVar1 + 0xc) = *(undefined4 *)(pmVar2 + 0xc);
          *(undefined4 *)(pmVar1 + 0x10) = *(undefined4 *)(pmVar2 + 0x10);
          FUN_001ef088(pmVar1 + 0x14,pmVar2 + 0x14);
          *(undefined4 *)(pmVar1 + 0x18) = *(undefined4 *)(pmVar2 + 0x18);
        }
        pmVar2 = pmVar2 + 0x1c;
        pmVar1 = pmVar1 + 0x1c;
        if (param_2 == pmVar2) {
          return pmVar1;
        }
      }
      do {
        if (pmVar1 != (menuCreditsHeader *)0x0) {
          *(undefined4 *)pmVar1 = *(undefined4 *)pmVar2;
          *(undefined4 *)(pmVar1 + 4) = *(undefined4 *)(pmVar2 + 4);
          *(undefined4 *)(pmVar1 + 8) = *(undefined4 *)(pmVar2 + 8);
          *(undefined4 *)(pmVar1 + 0xc) = *(undefined4 *)(pmVar2 + 0xc);
          *(undefined4 *)(pmVar1 + 0x10) = *(undefined4 *)(pmVar2 + 0x10);
          FUN_001ef088(pmVar1 + 0x14,pmVar2 + 0x14);
          *(undefined4 *)(pmVar1 + 0x18) = *(undefined4 *)(pmVar2 + 0x18);
        }
        if (pmVar1 + 0x1c != (menuCreditsHeader *)0x0) {
          *(undefined4 *)(pmVar1 + 0x1c) = *(undefined4 *)(pmVar2 + 0x1c);
          *(undefined4 *)(pmVar1 + 0x20) = *(undefined4 *)(pmVar2 + 0x20);
          *(undefined4 *)(pmVar1 + 0x24) = *(undefined4 *)(pmVar2 + 0x24);
          *(undefined4 *)(pmVar1 + 0x28) = *(undefined4 *)(pmVar2 + 0x28);
          *(undefined4 *)(pmVar1 + 0x2c) = *(undefined4 *)(pmVar2 + 0x2c);
          FUN_001ef088(pmVar1 + 0x30,pmVar2 + 0x30);
          *(undefined4 *)(pmVar1 + 0x34) = *(undefined4 *)(pmVar2 + 0x34);
        }
        if (pmVar1 != (menuCreditsHeader *)0xffffffc8) {
          *(undefined4 *)(pmVar1 + 0x38) = *(undefined4 *)(pmVar2 + 0x38);
          *(undefined4 *)(pmVar1 + 0x3c) = *(undefined4 *)(pmVar2 + 0x3c);
          *(undefined4 *)(pmVar1 + 0x40) = *(undefined4 *)(pmVar2 + 0x40);
          *(undefined4 *)(pmVar1 + 0x44) = *(undefined4 *)(pmVar2 + 0x44);
          *(undefined4 *)(pmVar1 + 0x48) = *(undefined4 *)(pmVar2 + 0x48);
          FUN_001ef088(pmVar1 + 0x4c,pmVar2 + 0x4c);
          *(undefined4 *)(pmVar1 + 0x50) = *(undefined4 *)(pmVar2 + 0x50);
        }
        if (pmVar1 != (menuCreditsHeader *)0xffffffac) {
          *(undefined4 *)(pmVar1 + 0x54) = *(undefined4 *)(pmVar2 + 0x54);
          *(undefined4 *)(pmVar1 + 0x58) = *(undefined4 *)(pmVar2 + 0x58);
          *(undefined4 *)(pmVar1 + 0x5c) = *(undefined4 *)(pmVar2 + 0x5c);
          *(undefined4 *)(pmVar1 + 0x60) = *(undefined4 *)(pmVar2 + 0x60);
          *(undefined4 *)(pmVar1 + 100) = *(undefined4 *)(pmVar2 + 100);
          FUN_001ef088(pmVar1 + 0x68,pmVar2 + 0x68);
          *(undefined4 *)(pmVar1 + 0x6c) = *(undefined4 *)(pmVar2 + 0x6c);
        }
        pmVar2 = pmVar2 + 0x70;
        pmVar1 = pmVar1 + 0x70;
      } while (param_2 != pmVar2);
    }
  }
  return pmVar1;
}



/* 0x00107e30 std::vector<menuCreditsHeader,std::allocator<menuCreditsHeader>>::_M_fill_insert */

/* std::vector<menuCreditsHeader, std::allocator<menuCreditsHeader>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuCreditsHeader*, std::vector<menuCreditsHeader,
   std::allocator<menuCreditsHeader> > >, unsigned int, menuCreditsHeader const&) */

void __thiscall
std::vector<menuCreditsHeader,std::allocator<menuCreditsHeader>>::_M_fill_insert
          (vector<menuCreditsHeader,std::allocator<menuCreditsHeader>> *this,
          menuCreditsHeader *param_2,uint param_3,menuCreditsHeader *param_4)

{
  uint uVar1;
  menuCreditsHeader *pmVar2;
  int iVar3;
  void *pvVar4;
  menuCreditsHeader *pmVar5;
  uint uVar6;
  undefined1 auStack_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * -0x49249249)) {
    local_44 = *(undefined4 *)param_4;
    local_40 = *(undefined4 *)(param_4 + 4);
    local_3c = *(undefined4 *)(param_4 + 8);
    local_38 = *(undefined4 *)(param_4 + 0xc);
    local_34 = *(undefined4 *)(param_4 + 0x10);
    FUN_001ef088(&local_30,param_4 + 0x14);
    pmVar2 = *(menuCreditsHeader **)(this + 4);
    local_2c = *(undefined4 *)(param_4 + 0x18);
    iVar3 = (int)pmVar2 - (int)param_2 >> 2;
    if (param_3 < (uint)(iVar3 * -0x49249249)) {
      pmVar5 = pmVar2 + param_3 * -0x1c;
      __uninitialized_copy<false>::__uninit_copy<menuCreditsHeader*,menuCreditsHeader*>
                (pmVar5,pmVar2,pmVar2);
      *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x1c;
      if (0 < ((int)pmVar5 - (int)param_2 >> 2) * -0x49249249) {
        *(undefined4 *)(pmVar2 + -0x1c) = *(undefined4 *)(pmVar5 + -0x1c);
        *(undefined4 *)(pmVar2 + -0x18) = *(undefined4 *)(pmVar5 + -0x18);
        *(undefined4 *)(pmVar2 + -0x14) = *(undefined4 *)(pmVar5 + -0x14);
        *(undefined4 *)(pmVar2 + -0x10) = *(undefined4 *)(pmVar5 + -0x10);
        *(undefined4 *)(pmVar2 + -0xc) = *(undefined4 *)(pmVar5 + -0xc);
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(pmVar2 + -8,pmVar5 + -8);
      }
      if (param_3 * 0x1c != 0) {
        *(undefined4 *)param_2 = local_44;
        *(undefined4 *)(param_2 + 0xc) = local_38;
        *(undefined4 *)(param_2 + 4) = local_40;
        *(undefined4 *)(param_2 + 8) = local_3c;
        *(undefined4 *)(param_2 + 0x10) = local_34;
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2 + 0x14,&local_30);
      }
    }
    else {
      param_3 = param_3 + iVar3 * 0x49249249;
      __uninitialized_fill_n<false>::
      __uninit_fill_n<menuCreditsHeader*,unsigned_int,menuCreditsHeader>
                (pmVar2,param_3,(menuCreditsHeader *)&local_44);
      pmVar5 = (menuCreditsHeader *)(*(int *)(this + 4) + param_3 * 0x1c);
      *(menuCreditsHeader **)(this + 4) = pmVar5;
      __uninitialized_copy<false>::__uninit_copy<menuCreditsHeader*,menuCreditsHeader*>
                (param_2,pmVar2,pmVar5);
      *(int *)(this + 4) = *(int *)(this + 4) + iVar3 * 4;
      if (pmVar2 != param_2) {
        *(undefined4 *)param_2 = local_44;
        *(undefined4 *)(param_2 + 8) = local_3c;
        *(undefined4 *)(param_2 + 4) = local_40;
        *(undefined4 *)(param_2 + 0xc) = local_38;
        *(undefined4 *)(param_2 + 0x10) = local_34;
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2 + 0x14,&local_30);
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(local_30 + -0xc,auStack_48);
  }
  iVar3 = *(int *)(this + 4) - *(int *)this >> 2;
  uVar1 = iVar3 * -0x49249249;
  if (iVar3 * 0x49249249 + 0x9249249U < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ed5c4("vector::_M_fill_insert");
  }
  if (uVar1 < param_3) {
    uVar6 = param_3 + uVar1;
  }
  else {
    uVar6 = iVar3 * 0x6db6db6e;
  }
  if ((uVar6 < uVar1) || (0x9249249 < uVar6)) {
    uVar6 = 0xfffffffc;
  }
  else {
    if (uVar6 == 0) {
      __uninitialized_fill_n<false>::
      __uninit_fill_n<menuCreditsHeader*,unsigned_int,menuCreditsHeader>
                ((menuCreditsHeader *)(((int)param_2 - *(int *)this >> 2) * 4),param_3,param_4);
      pmVar2 = __uninitialized_copy<false>::__uninit_copy<menuCreditsHeader*,menuCreditsHeader*>
                         (*(menuCreditsHeader **)this,param_2,(menuCreditsHeader *)0x0);
      pmVar2 = __uninitialized_copy<false>::__uninit_copy<menuCreditsHeader*,menuCreditsHeader*>
                         (param_2,*(menuCreditsHeader **)(this + 4),pmVar2 + param_3 * 0x1c);
      pvVar4 = *(void **)this;
      if (pvVar4 != *(void **)(this + 4)) {
                    /* WARNING: Subroutine does not return */
        FUN_001ee4d4(*(int *)((int)pvVar4 + 0x14) + -0xc,&local_44,7,
                     (int)*(void **)(this + 4) + (-0x1c - (int)pvVar4));
      }
      if (pvVar4 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar4);
      }
      *(undefined4 *)this = 0;
      *(menuCreditsHeader **)(this + 4) = pmVar2;
      *(undefined4 *)(this + 8) = 0;
      return;
    }
    uVar6 = uVar6 * 0x1c;
  }
                    /* WARNING: Subroutine does not return */
  operator_new(uVar6);
}



/* 0x001085d4 menuCredits::read<FS::ReaderFile> */

/* void menuCredits::read<FS::ReaderFile>(FS::ReaderFile&) */

void __thiscall menuCredits::read<FS::ReaderFile>(menuCredits *this,ReaderFile *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  string *psVar5;
  code *pcVar6;
  undefined1 auStack_84 [4];
  uint uStack_80;
  undefined1 *puStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 *puStack_3c;
  
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&uStack_80,4);
  uVar3 = uStack_80;
  memset((menuText *)&puStack_7c,0,0x54);
  iVar4 = *(int *)(this + 4);
  puStack_7c = &DAT_0024ba2c;
  puStack_78 = &DAT_0024ba2c;
  puStack_3c = &DAT_0024ba2c;
  iVar1 = iVar4 - *(int *)this >> 2;
  uVar2 = iVar1 * 0x3cf3cf3d;
  if (uVar2 < uVar3) {
    std::vector<menuCreditsText,std::allocator<menuCreditsText>>::_M_fill_insert
              ((vector<menuCreditsText,std::allocator<menuCreditsText>> *)this,iVar4,
               uVar3 + iVar1 * -0x3cf3cf3d,(menuText *)&puStack_7c);
  }
  else if (uVar3 < uVar2) {
    iVar1 = *(int *)this + uVar3 * 0x54;
    if (iVar4 != iVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(*(int *)(iVar1 + 0x40) + -0xc,auStack_84,(int *)(iVar1 + 0x40),
                   (iVar4 - iVar1) - 0x54U >> 2);
    }
    *(int *)(this + 4) = iVar1;
  }
  menuText::~menuText((menuText *)&puStack_7c);
  if (uStack_80 != 0) {
    uVar3 = 0;
    iVar1 = 0;
    do {
      uVar3 = uVar3 + 1;
      psVar5 = (string *)(*(int *)this + iVar1);
      readString(psVar5,(Reader *)param_1);
      readString(psVar5 + 4,(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar5 + 8,0x14);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar5 + 0x1c,0x24);
      readString(psVar5 + 0x40,(Reader *)param_1);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar5 + 0x44,0xc);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,psVar5 + 0x50,4);
      iVar1 = iVar1 + 0x54;
    } while (uVar3 < uStack_80);
  }
  pcVar6 = *(code **)(*(int *)param_1 + 0x2c);
  iVar1 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
  (*pcVar6)(param_1,iVar1 + 3U & 0xfffffffc);
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&uStack_80,4);
  puStack_68 = &DAT_0024ba2c;
  puStack_7c = (undefined1 *)0x0;
  puStack_78 = (undefined1 *)0x0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_64 = 0;
  iVar1 = *(int *)(this + 0x10);
  iVar4 = iVar1 - *(int *)(this + 0xc) >> 2;
  uVar3 = iVar4 * -0x49249249;
  if (uVar3 < uStack_80) {
    std::vector<menuCreditsHeader,std::allocator<menuCreditsHeader>>::_M_fill_insert
              ((vector<menuCreditsHeader,std::allocator<menuCreditsHeader>> *)(this + 0xc),iVar1,
               uStack_80 + iVar4 * 0x49249249,(menuText *)&puStack_7c);
  }
  else if (uStack_80 < uVar3) {
    iVar4 = uStack_80 * 0x1c + *(int *)(this + 0xc);
    if (iVar1 != iVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(*(int *)(iVar4 + 0x14) + -0xc,auStack_84);
    }
    *(int *)(this + 0x10) = iVar4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(puStack_68 + -0xc,auStack_84);
}



/* 0x00108b50 std::vector<menuCreditsHeader,std::allocator<menuCreditsHeader>>::operator= */

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00118fc6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<menuCreditsHeader, std::allocator<menuCreditsHeader>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<menuCreditsHeader, std::allocator<menuCreditsHeader> >
   const&) */

vector<menuCreditsHeader,std::allocator<menuCreditsHeader>> * __thiscall
std::vector<menuCreditsHeader,std::allocator<menuCreditsHeader>>::operator=
          (vector<menuCreditsHeader,std::allocator<menuCreditsHeader>> *this,vector *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  menuCreditsHeader *pmVar6;
  undefined4 uVar7;
  int iVar8;
  menuCreditsHeader *pmVar9;
  menuCreditsHeader *pmVar10;
  void *pvVar11;
  undefined1 auStack_2c [8];
  
  if (param_1 != (vector *)this) {
    puVar5 = *(undefined4 **)param_1;
    pmVar9 = *(menuCreditsHeader **)(param_1 + 4);
    iVar3 = (int)pmVar9 - (int)puVar5 >> 2;
    pmVar10 = *(menuCreditsHeader **)this;
    uVar1 = iVar3 * -0x49249249;
    iVar4 = *(int *)(this + 8) - (int)pmVar10 >> 2;
    if ((uint)(iVar4 * -0x49249249) < uVar1) {
      if (uVar1 != 0) {
        if (uVar1 < 0x924924a) {
                    /* WARNING: Subroutine does not return */
          operator_new(iVar3 * 4);
        }
                    /* WARNING: Subroutine does not return */
        FUN_001ed420();
      }
      __uninitialized_copy<false>::
      __uninit_copy<__gnu_cxx::__normal_iterator<menuCreditsHeader_const*,std::vector<menuCreditsHeader,std::allocator<menuCreditsHeader>>>,menuCreditsHeader*>
                (iVar4,pmVar9,0);
      pvVar11 = *(void **)this;
      if (pvVar11 != *(void **)(this + 4)) {
                    /* WARNING: Subroutine does not return */
        FUN_001ee4d4(*(int *)((int)pvVar11 + 0x14) + -0xc,auStack_2c,0x36db6db7,7);
      }
      if (pvVar11 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar11);
      }
      *(undefined4 *)this = 0;
      *(int *)(this + 8) = iVar3 * 4;
      *(int *)(this + 4) = iVar3 * 4;
    }
    else {
      pmVar6 = *(menuCreditsHeader **)(this + 4);
      iVar4 = (int)pmVar6 - (int)pmVar10 >> 2;
      if ((uint)(iVar4 * -0x49249249) < uVar1) {
        iVar8 = iVar4 * 4 >> 2;
        iVar2 = iVar8 * -0x49249249;
        if (iVar8 * 0x49249249 != 0 && -1 < iVar2) {
          *(undefined4 *)pmVar10 = *puVar5;
          *(undefined4 *)(pmVar10 + 4) = puVar5[1];
          uVar7 = puVar5[2];
          *(undefined4 *)(pmVar10 + 8) = uVar7;
          *(undefined4 *)(pmVar10 + 0xc) = puVar5[3];
          *(undefined4 *)(pmVar10 + 0x10) = puVar5[4];
                    /* WARNING: Subroutine does not return */
          FUN_001ef0c4(pmVar10 + 0x14,puVar5 + 5,uVar7,puVar5,iVar2);
        }
        __uninitialized_copy<false>::__uninit_copy<menuCreditsHeader*,menuCreditsHeader*>
                  ((menuCreditsHeader *)(puVar5 + iVar4),pmVar9,pmVar6);
        *(int *)(this + 4) = *(int *)this + iVar3 * 4;
      }
      else {
        if (0 < (int)uVar1) {
          *(undefined4 *)pmVar10 = *puVar5;
          *(undefined4 *)(pmVar10 + 4) = puVar5[1];
          *(undefined4 *)(pmVar10 + 8) = puVar5[2];
          *(undefined4 *)(pmVar10 + 0xc) = puVar5[3];
          *(undefined4 *)(pmVar10 + 0x10) = puVar5[4];
                    /* WARNING: Subroutine does not return */
          FUN_001ef0c4(pmVar10 + 0x14,puVar5 + 5);
        }
        if (pmVar10 != pmVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_001ee4d4(*(int *)(pmVar10 + 0x14) + -0xc,auStack_2c,pmVar6 + (-0x1c - (int)pmVar10),
                       0x36db6db7);
        }
        *(int *)(this + 4) = *(int *)this + iVar3 * 4;
      }
    }
  }
  return this;
}



/* 0x00109194 std::vector<menuCredits,std::allocator<menuCredits>>::_M_fill_insert */

/* std::vector<menuCredits, std::allocator<menuCredits>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<menuCredits*, std::vector<menuCredits,
   std::allocator<menuCredits> > >, unsigned int, menuCredits const&) */

void __thiscall
std::vector<menuCredits,std::allocator<menuCredits>>::_M_fill_insert
          (vector<menuCredits,std::allocator<menuCredits>> *this,menuCredits *param_2,uint param_3,
          menuCredits *param_4)

{
  int iVar1;
  uint uVar2;
  menuCredits *pmVar3;
  uint uVar4;
  menuCredits *pmVar5;
  menuCredits *this_00;
  menuCredits *this_01;
  menuCredits *pmVar6;
  int iVar7;
  int iVar8;
  menuCredits amStack_78 [12];
  vector avStack_6c [12];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 auStack_3c [24];
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 4) * -0x33333333)) {
    menuCredits::menuCredits(amStack_78,param_4);
    pmVar3 = *(menuCredits **)(this + 4);
    iVar1 = (int)pmVar3 - (int)param_2 >> 4;
    if (param_3 < (uint)(iVar1 * -0x33333333)) {
      pmVar5 = pmVar3 + param_3 * -0x50;
      __uninitialized_copy<false>::__uninit_copy<menuCredits*,menuCredits*>(pmVar5,pmVar3,pmVar3);
      *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x50;
      if (0 < ((int)pmVar5 - (int)param_2 >> 4) * -0x33333333) {
        vector<menuCreditsText,std::allocator<menuCreditsText>>::operator=
                  ((vector<menuCreditsText,std::allocator<menuCreditsText>> *)(pmVar3 + -0x50),
                   (vector *)(pmVar5 + -0x50));
        vector<menuCreditsHeader,std::allocator<menuCreditsHeader>>::operator=
                  ((vector<menuCreditsHeader,std::allocator<menuCreditsHeader>> *)(pmVar3 + -0x44),
                   (vector *)(pmVar5 + -0x44));
        *(undefined4 *)(pmVar3 + -0x38) = *(undefined4 *)(pmVar5 + -0x38);
        *(undefined4 *)(pmVar3 + -0x34) = *(undefined4 *)(pmVar5 + -0x34);
        *(undefined4 *)(pmVar3 + -0x30) = *(undefined4 *)(pmVar5 + -0x30);
        *(undefined4 *)(pmVar3 + -0x2c) = *(undefined4 *)(pmVar5 + -0x2c);
        *(undefined4 *)(pmVar3 + -0x28) = *(undefined4 *)(pmVar5 + -0x28);
        *(undefined4 *)(pmVar3 + -0x24) = *(undefined4 *)(pmVar5 + -0x24);
        *(undefined4 *)(pmVar3 + -0x20) = *(undefined4 *)(pmVar5 + -0x20);
        *(undefined4 *)(pmVar3 + -0x1c) = *(undefined4 *)(pmVar5 + -0x1c);
        *(undefined4 *)(pmVar3 + -0x18) = *(undefined4 *)(pmVar5 + -0x18);
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(pmVar3 + -0x14,pmVar5 + -0x14);
      }
      if (param_3 * 0x50 != 0) {
        vector<menuCreditsText,std::allocator<menuCreditsText>>::operator=
                  ((vector<menuCreditsText,std::allocator<menuCreditsText>> *)param_2,
                   (vector *)amStack_78);
        vector<menuCreditsHeader,std::allocator<menuCreditsHeader>>::operator=
                  ((vector<menuCreditsHeader,std::allocator<menuCreditsHeader>> *)(param_2 + 0xc),
                   avStack_6c);
        *(undefined4 *)(param_2 + 0x18) = local_60;
        *(undefined4 *)(param_2 + 0x1c) = local_5c;
        *(undefined4 *)(param_2 + 0x20) = local_58;
        *(undefined4 *)(param_2 + 0x24) = local_54;
        *(undefined4 *)(param_2 + 0x28) = local_50;
        *(undefined4 *)(param_2 + 0x2c) = local_4c;
        *(undefined4 *)(param_2 + 0x30) = local_48;
        *(undefined4 *)(param_2 + 0x34) = local_44;
        *(undefined4 *)(param_2 + 0x38) = local_40;
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2 + 0x3c,auStack_3c);
      }
      goto LAB_001196e4;
    }
    iVar7 = param_3 + iVar1 * 0x33333333;
    if (iVar7 == 0) {
      pmVar5 = pmVar3;
    }
    else {
      uVar2 = iVar7 - 1U & 7;
      if (pmVar3 != (menuCredits *)0x0) {
        menuCredits::menuCredits(pmVar3,amStack_78);
      }
      iVar8 = iVar7 + -1;
      pmVar5 = pmVar3 + 0x50;
      if (iVar8 != 0) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      if (pmVar5 != (menuCredits *)0x0) {
                        menuCredits::menuCredits(pmVar5,amStack_78);
                      }
                      iVar8 = iVar7 + -2;
                      pmVar5 = pmVar3 + 0xa0;
                    }
                    if (pmVar5 != (menuCredits *)0x0) {
                      menuCredits::menuCredits(pmVar5,amStack_78);
                    }
                    iVar8 = iVar8 + -1;
                    pmVar5 = pmVar5 + 0x50;
                  }
                  if (pmVar5 != (menuCredits *)0x0) {
                    menuCredits::menuCredits(pmVar5,amStack_78);
                  }
                  iVar8 = iVar8 + -1;
                  pmVar5 = pmVar5 + 0x50;
                }
                if (pmVar5 != (menuCredits *)0x0) {
                  menuCredits::menuCredits(pmVar5,amStack_78);
                }
                iVar8 = iVar8 + -1;
                pmVar5 = pmVar5 + 0x50;
              }
              if (pmVar5 != (menuCredits *)0x0) {
                menuCredits::menuCredits(pmVar5,amStack_78);
              }
              iVar8 = iVar8 + -1;
              pmVar5 = pmVar5 + 0x50;
            }
            if (pmVar5 != (menuCredits *)0x0) {
              menuCredits::menuCredits(pmVar5,amStack_78);
            }
            iVar8 = iVar8 + -1;
            pmVar5 = pmVar5 + 0x50;
          }
          if (pmVar5 != (menuCredits *)0x0) {
            menuCredits::menuCredits(pmVar5,amStack_78);
          }
          iVar8 = iVar8 + -1;
          pmVar5 = pmVar5 + 0x50;
          if (iVar8 == 0) goto LAB_00119632;
        }
        do {
          if (pmVar5 != (menuCredits *)0x0) {
            menuCredits::menuCredits(pmVar5,amStack_78);
          }
          if (pmVar5 + 0x50 == (menuCredits *)0x0) {
            pmVar6 = (menuCredits *)&DAT_00000050;
LAB_001195c8:
            menuCredits::menuCredits(pmVar6,amStack_78);
          }
          else {
            menuCredits::menuCredits(pmVar5 + 0x50,amStack_78);
            pmVar6 = pmVar5 + 0xa0;
            if (pmVar6 != (menuCredits *)0x0) goto LAB_001195c8;
          }
          if (pmVar5 + 0xf0 != (menuCredits *)0x0) {
            menuCredits::menuCredits(pmVar5 + 0xf0,amStack_78);
          }
          if (pmVar5 + 0x140 != (menuCredits *)0x0) {
            menuCredits::menuCredits(pmVar5 + 0x140,amStack_78);
          }
          if (pmVar5 + 400 != (menuCredits *)0x0) {
            menuCredits::menuCredits(pmVar5 + 400,amStack_78);
          }
          if (pmVar5 + 0x1e0 != (menuCredits *)0x0) {
            menuCredits::menuCredits(pmVar5 + 0x1e0,amStack_78);
          }
          if (pmVar5 + 0x230 != (menuCredits *)0x0) {
            menuCredits::menuCredits(pmVar5 + 0x230,amStack_78);
          }
          iVar8 = iVar8 + -8;
          pmVar5 = pmVar5 + 0x280;
        } while (iVar8 != 0);
      }
LAB_00119632:
      pmVar5 = *(menuCredits **)(this + 4);
    }
    *(menuCredits **)(this + 4) = pmVar5 + iVar7 * 0x50;
    __uninitialized_copy<false>::__uninit_copy<menuCredits*,menuCredits*>
              (param_2,pmVar3,pmVar5 + iVar7 * 0x50);
    *(int *)(this + 4) = *(int *)(this + 4) + iVar1 * 0x10;
    if (pmVar3 != param_2) {
      vector<menuCreditsText,std::allocator<menuCreditsText>>::operator=
                ((vector<menuCreditsText,std::allocator<menuCreditsText>> *)param_2,
                 (vector *)amStack_78);
      vector<menuCreditsHeader,std::allocator<menuCreditsHeader>>::operator=
                ((vector<menuCreditsHeader,std::allocator<menuCreditsHeader>> *)(param_2 + 0xc),
                 avStack_6c);
      *(undefined4 *)(param_2 + 0x18) = local_60;
      *(undefined4 *)(param_2 + 0x1c) = local_5c;
      *(undefined4 *)(param_2 + 0x20) = local_58;
      *(undefined4 *)(param_2 + 0x24) = local_54;
      *(undefined4 *)(param_2 + 0x28) = local_50;
      *(undefined4 *)(param_2 + 0x2c) = local_4c;
      *(undefined4 *)(param_2 + 0x30) = local_48;
      *(undefined4 *)(param_2 + 0x34) = local_44;
      *(undefined4 *)(param_2 + 0x38) = local_40;
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(param_2 + 0x3c,auStack_3c);
    }
LAB_001196e4:
    menuCredits::~menuCredits(amStack_78);
    return;
  }
  iVar1 = *(int *)(this + 4) - *(int *)this >> 4;
  uVar2 = iVar1 * -0x33333333;
  if (iVar1 * 0x33333333 + 0x3333333U < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ed5c4("vector::_M_fill_insert");
  }
  if (uVar2 < param_3) {
    uVar4 = param_3 + uVar2;
  }
  else {
    uVar4 = iVar1 * -0x66666666;
  }
  if ((uVar4 < uVar2) || (0x3333333 < uVar4)) {
    uVar4 = 0xfffffff0;
LAB_0011922a:
                    /* WARNING: Subroutine does not return */
    operator_new(uVar4);
  }
  if (uVar4 != 0) {
    uVar4 = uVar4 * 0x50;
    goto LAB_0011922a;
  }
  pmVar3 = (menuCredits *)(((int)param_2 - *(int *)this >> 4) * 0x10);
  uVar2 = param_3 - 1 & 7;
  if (pmVar3 != (menuCredits *)0x0) {
    menuCredits::menuCredits(pmVar3,param_4);
  }
  iVar1 = param_3 - 1;
  pmVar5 = pmVar3 + 0x50;
  if (iVar1 != 0) {
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  if (pmVar5 != (menuCredits *)0x0) {
                    menuCredits::menuCredits(pmVar5,param_4);
                  }
                  iVar1 = param_3 - 2;
                  pmVar5 = pmVar3 + 0xa0;
                }
                if (pmVar5 != (menuCredits *)0x0) {
                  menuCredits::menuCredits(pmVar5,param_4);
                }
                iVar1 = iVar1 + -1;
                pmVar5 = pmVar5 + 0x50;
              }
              if (pmVar5 != (menuCredits *)0x0) {
                menuCredits::menuCredits(pmVar5,param_4);
              }
              iVar1 = iVar1 + -1;
              pmVar5 = pmVar5 + 0x50;
            }
            if (pmVar5 != (menuCredits *)0x0) {
              menuCredits::menuCredits(pmVar5,param_4);
            }
            iVar1 = iVar1 + -1;
            pmVar5 = pmVar5 + 0x50;
          }
          if (pmVar5 != (menuCredits *)0x0) {
            menuCredits::menuCredits(pmVar5,param_4);
          }
          iVar1 = iVar1 + -1;
          pmVar5 = pmVar5 + 0x50;
        }
        if (pmVar5 != (menuCredits *)0x0) {
          menuCredits::menuCredits(pmVar5,param_4);
        }
        iVar1 = iVar1 + -1;
        pmVar5 = pmVar5 + 0x50;
      }
      if (pmVar5 != (menuCredits *)0x0) {
        menuCredits::menuCredits(pmVar5,param_4);
      }
      iVar1 = iVar1 + -1;
      pmVar5 = pmVar5 + 0x50;
      if (iVar1 == 0) goto LAB_00119384;
    }
    do {
      if (pmVar5 != (menuCredits *)0x0) {
        menuCredits::menuCredits(pmVar5,param_4);
      }
      if (pmVar5 + 0x50 == (menuCredits *)0x0) {
        pmVar3 = (menuCredits *)&DAT_00000050;
LAB_0011931a:
        menuCredits::menuCredits(pmVar3,param_4);
      }
      else {
        menuCredits::menuCredits(pmVar5 + 0x50,param_4);
        pmVar3 = pmVar5 + 0xa0;
        if (pmVar3 != (menuCredits *)0x0) goto LAB_0011931a;
      }
      if (pmVar5 + 0xf0 != (menuCredits *)0x0) {
        menuCredits::menuCredits(pmVar5 + 0xf0,param_4);
      }
      if (pmVar5 + 0x140 != (menuCredits *)0x0) {
        menuCredits::menuCredits(pmVar5 + 0x140,param_4);
      }
      if (pmVar5 + 400 != (menuCredits *)0x0) {
        menuCredits::menuCredits(pmVar5 + 400,param_4);
      }
      if (pmVar5 + 0x1e0 != (menuCredits *)0x0) {
        menuCredits::menuCredits(pmVar5 + 0x1e0,param_4);
      }
      if (pmVar5 + 0x230 != (menuCredits *)0x0) {
        menuCredits::menuCredits(pmVar5 + 0x230,param_4);
      }
      iVar1 = iVar1 + -8;
      pmVar5 = pmVar5 + 0x280;
    } while (iVar1 != 0);
  }
LAB_00119384:
  pmVar3 = __uninitialized_copy<false>::__uninit_copy<menuCredits*,menuCredits*>
                     (*(menuCredits **)this,param_2,(menuCredits *)0x0);
  pmVar3 = __uninitialized_copy<false>::__uninit_copy<menuCredits*,menuCredits*>
                     (param_2,*(menuCredits **)(this + 4),pmVar3 + param_3 * 0x50);
  pmVar5 = *(menuCredits **)this;
  pmVar6 = *(menuCredits **)(this + 4);
  if (pmVar5 == pmVar6) goto LAB_0011947a;
  uVar2 = ((uint)(pmVar6 + (-0x50 - (int)pmVar5)) >> 4) * 0xccccccd & 7;
  this_00 = pmVar5 + 0x50;
  menuCredits::~menuCredits(pmVar5);
  if (pmVar6 != this_00) {
    this_01 = this_00;
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  menuCredits::~menuCredits(this_00);
                  this_00 = pmVar5 + 0xa0;
                }
                menuCredits::~menuCredits(this_00);
                this_00 = this_00 + 0x50;
              }
              menuCredits::~menuCredits(this_00);
              this_00 = this_00 + 0x50;
            }
            menuCredits::~menuCredits(this_00);
            this_00 = this_00 + 0x50;
          }
          menuCredits::~menuCredits(this_00);
          this_00 = this_00 + 0x50;
        }
        menuCredits::~menuCredits(this_00);
        this_00 = this_00 + 0x50;
      }
      this_01 = this_00 + 0x50;
      menuCredits::~menuCredits(this_00);
      if (pmVar6 == this_01) goto LAB_00119478;
    }
    do {
      menuCredits::~menuCredits(this_01);
      menuCredits::~menuCredits(this_01 + 0x50);
      menuCredits::~menuCredits(this_01 + 0xa0);
      menuCredits::~menuCredits(this_01 + 0xf0);
      menuCredits::~menuCredits(this_01 + 0x140);
      menuCredits::~menuCredits(this_01 + 400);
      menuCredits::~menuCredits(this_01 + 0x1e0);
      menuCredits::~menuCredits(this_01 + 0x230);
      this_01 = this_01 + 0x280;
    } while (pmVar6 != this_01);
  }
LAB_00119478:
  pmVar5 = *(menuCredits **)this;
LAB_0011947a:
  if (pmVar5 != (menuCredits *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pmVar5);
  }
  *(undefined4 *)this = 0;
  *(menuCredits **)(this + 4) = pmVar3;
  *(undefined4 *)(this + 8) = 0;
  return;
}



/* 0x001099b0 rootMenu::read<FS::ReaderFile> */

/* void rootMenu::read<FS::ReaderFile>(FS::ReaderFile&) */

void __thiscall rootMenu::read<FS::ReaderFile>(rootMenu *this,ReaderFile *param_1)

{
  uint uVar1;
  menuButton *pmVar2;
  int iVar3;
  int extraout_r1;
  menuResizableBox *this_00;
  int iVar4;
  uint uVar5;
  menuResizableBox *pmVar6;
  int iVar7;
  menuResizableBox *this_01;
  menuResizableBox *this_02;
  menuButton *this_03;
  menuButton *this_04;
  menuButton *this_05;
  code *pcVar8;
  char cVar9;
  undefined1 auStack_3c8 [4];
  uint local_3c4;
  undefined1 *local_3c0;
  undefined1 *local_3bc;
  undefined1 *local_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined1 *puStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined1 *local_380;
  undefined1 *puStack_37c;
  
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_3c4,4);
  uVar1 = local_3c4;
  memset((menuResizableBox *)&local_3c0,0,0x50);
  pmVar6 = *(menuResizableBox **)(this + 4);
  local_3c0 = &DAT_0024ba2c;
  local_3bc = &DAT_0024ba2c;
  local_3b8 = &DAT_0024ba2c;
  local_380 = &DAT_0024ba2c;
  iVar3 = *(int *)this;
  uVar5 = ((int)pmVar6 - iVar3 >> 4) * -0x33333333;
  cVar9 = uVar5 <= uVar1;
  if (uVar5 < uVar1) {
    FUN_0011bdb2();
    iVar3 = extraout_r1;
  }
  if (cVar9 == '\0') {
    this_00 = (menuResizableBox *)(iVar3 + uVar1 * 0x50);
    if (pmVar6 != this_00) {
      uVar5 = ((uint)(pmVar6 + (-0x50 - (int)this_00)) >> 4) * 0xccccccd & 7;
      this_01 = this_00 + 0x50;
      menuResizableBox::~menuResizableBox(this_00);
      if (pmVar6 != this_01) {
        this_02 = this_01;
        if (uVar5 != 0) {
          if (uVar5 != 1) {
            if (uVar5 != 2) {
              if (uVar5 != 3) {
                if (uVar5 != 4) {
                  if (uVar5 != 5) {
                    if (uVar5 != 6) {
                      menuResizableBox::~menuResizableBox(this_01);
                      this_01 = this_00 + 0xa0;
                    }
                    menuResizableBox::~menuResizableBox(this_01);
                    this_01 = this_01 + 0x50;
                  }
                  menuResizableBox::~menuResizableBox(this_01);
                  this_01 = this_01 + 0x50;
                }
                menuResizableBox::~menuResizableBox(this_01);
                this_01 = this_01 + 0x50;
              }
              menuResizableBox::~menuResizableBox(this_01);
              this_01 = this_01 + 0x50;
            }
            menuResizableBox::~menuResizableBox(this_01);
            this_01 = this_01 + 0x50;
          }
          this_02 = this_01 + 0x50;
          menuResizableBox::~menuResizableBox(this_01);
          if (pmVar6 == this_02) goto LAB_00119af8;
        }
        do {
          menuResizableBox::~menuResizableBox(this_02);
          menuResizableBox::~menuResizableBox(this_02 + 0x50);
          menuResizableBox::~menuResizableBox(this_02 + 0xa0);
          menuResizableBox::~menuResizableBox(this_02 + 0xf0);
          menuResizableBox::~menuResizableBox(this_02 + 0x140);
          menuResizableBox::~menuResizableBox(this_02 + 400);
          menuResizableBox::~menuResizableBox(this_02 + 0x1e0);
          menuResizableBox::~menuResizableBox(this_02 + 0x230);
          this_02 = this_02 + 0x280;
        } while (pmVar6 != this_02);
      }
    }
LAB_00119af8:
    *(menuResizableBox **)(this + 4) = this_00;
  }
  menuResizableBox::~menuResizableBox((menuResizableBox *)&local_3c0);
  iVar3 = 0;
  uVar5 = 0;
  if (local_3c4 != 0) {
    do {
      uVar5 = uVar5 + 1;
      menuResizableBox::read<FS::ReaderFile>((ReaderFile *)(*(int *)this + iVar3));
      iVar3 = iVar3 + 0x50;
    } while (uVar5 < local_3c4);
  }
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_3c4,4);
  uVar1 = local_3c4;
  memset((menuResizableBox *)&local_3c0,0,0xd0);
  menuButton::menuButton((menuButton *)&local_3c0);
  pmVar2 = *(menuButton **)(this + 0x10);
  iVar3 = *(int *)(this + 0xc);
  uVar5 = ((int)pmVar2 - iVar3 >> 4) * -0x3b13b13b;
  cVar9 = uVar5 <= uVar1;
  if (uVar5 < uVar1) {
    FUN_0011bdc2();
  }
  if (cVar9 != '\0') goto FUN_00119c5e;
  this_03 = (menuButton *)(iVar3 + uVar1 * 0xd0);
  if (pmVar2 != this_03) {
    uVar5 = ((uint)(pmVar2 + (-0xd0 - (int)this_03)) >> 4) * 0x13ac5 & 7;
    this_04 = this_03 + 0xd0;
    menuButton::~menuButton(this_03);
    if (pmVar2 != this_04) {
      this_05 = this_04;
      if (uVar5 != 0) {
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            if (uVar5 != 3) {
              if (uVar5 != 4) {
                if (uVar5 != 5) {
                  if (uVar5 != 6) {
                    menuButton::~menuButton(this_04);
                    this_04 = this_03 + 0x1a0;
                  }
                  menuButton::~menuButton(this_04);
                  this_04 = this_04 + 0xd0;
                }
                menuButton::~menuButton(this_04);
                this_04 = this_04 + 0xd0;
              }
              menuButton::~menuButton(this_04);
              this_04 = this_04 + 0xd0;
            }
            menuButton::~menuButton(this_04);
            this_04 = this_04 + 0xd0;
          }
          menuButton::~menuButton(this_04);
          this_04 = this_04 + 0xd0;
        }
        this_05 = this_04 + 0xd0;
        menuButton::~menuButton(this_04);
        if (pmVar2 == this_05) goto LAB_00119c5a;
      }
      do {
        menuButton::~menuButton(this_05);
        menuButton::~menuButton(this_05 + 0xd0);
        menuButton::~menuButton(this_05 + 0x1a0);
        menuButton::~menuButton(this_05 + 0x270);
        menuButton::~menuButton(this_05 + 0x340);
        menuButton::~menuButton(this_05 + 0x410);
        menuButton::~menuButton(this_05 + 0x4e0);
        menuButton::~menuButton(this_05 + 0x5b0);
        this_05 = this_05 + 0x680;
      } while (pmVar2 != this_05);
    }
  }
LAB_00119c5a:
  *(menuButton **)(this + 0x10) = this_03;
FUN_00119c5e:
  menuButton::~menuButton((menuButton *)&local_3c0);
  iVar3 = 0;
  uVar5 = 0;
  if (local_3c4 != 0) {
    do {
      uVar5 = uVar5 + 1;
      menuButton::read<FS::ReaderFile>((menuButton *)(*(int *)(this + 0xc) + iVar3),param_1);
      iVar3 = iVar3 + 0xd0;
    } while (uVar5 < local_3c4);
  }
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_3c4,4);
  uVar5 = local_3c4;
  memset((menuButton *)&local_3c0,0,0x54);
  local_3c0 = &DAT_0024ba2c;
  local_3bc = local_3c0;
  puStack_37c = local_3c0;
  std::vector<menuSprite,std::allocator<menuSprite>>::resize
            ((vector<menuSprite,std::allocator<menuSprite>> *)(this + 0x18),uVar5,
             (menuSprite *)&local_3c0);
  menuSprite::~menuSprite((menuSprite *)&local_3c0);
  uVar5 = 0;
  if (local_3c4 != 0) {
    iVar3 = 0;
    do {
      uVar5 = uVar5 + 1;
      menuSprite::read<FS::ReaderFile>((ReaderFile *)(*(int *)(this + 0x18) + iVar3));
      iVar3 = iVar3 + 0x54;
    } while (uVar5 < local_3c4);
  }
  pcVar8 = *(code **)(*(int *)param_1 + 0x2c);
  iVar3 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
  (*pcVar8)(param_1,iVar3 + 3U & 0xfffffffc);
  (**(code **)(*(int *)param_1 + 0x28))(param_1,&local_3c4,4);
  iVar3 = *(int *)(this + 0x24);
  iVar4 = *(int *)(this + 0x28);
  iVar7 = 0;
  puStack_39c = &DAT_0024ba2c;
  local_3c0 = (undefined1 *)0x0;
  uVar5 = (iVar4 - iVar3 >> 3) * -0x49249249;
  local_3bc = (undefined1 *)0x0;
  local_3b8 = (undefined1 *)0x0;
  uStack_3b4 = 0;
  uStack_3b0 = 0;
  uStack_3ac = 0;
  uStack_3a8 = 0;
  uStack_3a4 = 0;
  uStack_3a0 = 0;
  uStack_398 = 0;
  uStack_394 = 0;
  uStack_390 = 0;
  uStack_38c = 0;
  cVar9 = uVar5 <= local_3c4;
  if (uVar5 < local_3c4) {
    FUN_0011bd86();
  }
  if (cVar9 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(&DAT_0024ba20,auStack_3c8);
  }
  iVar3 = local_3c4 * 0x38 + iVar3;
  if (iVar4 == iVar3) {
    FUN_0011bf26();
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(iVar3 + 0x24 + iVar7) + -0xc,auStack_3c8);
}



/* 0x00110350 Singleton<sys::menu::MenuManager>::InitStatics */

/* Singleton<sys::menu::MenuManager>::InitStatics() */

void Singleton<sys::menu::MenuManager>::InitStatics(void)

{
  return;
}



/* 0x00110354 Singleton<sys::menu::MenuManager>::KillStatics */

/* Singleton<sys::menu::MenuManager>::KillStatics() */

void Singleton<sys::menu::MenuManager>::KillStatics(void)

{
  return;
}



/* 0x00110830 Msg<sys::msg::MsgTimerFinished>::~Msg */

/* Msg<sys::msg::MsgTimerFinished>::~Msg() */

void __thiscall Msg<sys::msg::MsgTimerFinished>::~Msg(Msg<sys::msg::MsgTimerFinished> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00110848 Msg<sys::msg::MsgTimerFinished>::MsgTypeId */

/* Msg<sys::msg::MsgTimerFinished>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgTimerFinished>::MsgTypeId(void)

{
  return myid;
}



/* 0x00110858 Msg<sys::msg::MsgTimerFinished>::~Msg */

/* Msg<sys::msg::MsgTimerFinished>::~Msg() */

void __thiscall Msg<sys::msg::MsgTimerFinished>::~Msg(Msg<sys::msg::MsgTimerFinished> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001108ec Msg<sys::msg::MsgTimerFinished>::clone */

/* Msg<sys::msg::MsgTimerFinished>::clone() const */

void Msg<sys::msg::MsgTimerFinished>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x00110ff8 Msg<sys::msg::MsgButtonPressedGlobal>::~Msg */

/* Msg<sys::msg::MsgButtonPressedGlobal>::~Msg() */

void __thiscall
Msg<sys::msg::MsgButtonPressedGlobal>::~Msg(Msg<sys::msg::MsgButtonPressedGlobal> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00111010 Msg<sys::msg::MsgButtonOnEnterGlobal>::~Msg */

/* Msg<sys::msg::MsgButtonOnEnterGlobal>::~Msg() */

void __thiscall
Msg<sys::msg::MsgButtonOnEnterGlobal>::~Msg(Msg<sys::msg::MsgButtonOnEnterGlobal> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00111028 Msg<sys::msg::MsgButtonOnExitGlobal>::~Msg */

/* Msg<sys::msg::MsgButtonOnExitGlobal>::~Msg() */

void __thiscall
Msg<sys::msg::MsgButtonOnExitGlobal>::~Msg(Msg<sys::msg::MsgButtonOnExitGlobal> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00111040 Msg<sys::msg::MsgPreTouch>::~Msg */

/* Msg<sys::msg::MsgPreTouch>::~Msg() */

void __thiscall Msg<sys::msg::MsgPreTouch>::~Msg(Msg<sys::msg::MsgPreTouch> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00111058 Msg<sys::msg::MsgPreTouch>::MsgTypeId */

/* Msg<sys::msg::MsgPreTouch>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgPreTouch>::MsgTypeId(void)

{
  return myid;
}



/* 0x00111068 Msg<sys::msg::MsgButtonOnExitGlobal>::MsgTypeId */

/* Msg<sys::msg::MsgButtonOnExitGlobal>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgButtonOnExitGlobal>::MsgTypeId(void)

{
  return myid;
}



/* 0x00111078 Msg<sys::msg::MsgButtonOnEnterGlobal>::MsgTypeId */

/* Msg<sys::msg::MsgButtonOnEnterGlobal>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgButtonOnEnterGlobal>::MsgTypeId(void)

{
  return myid;
}



/* 0x00111088 Msg<sys::msg::MsgButtonPressedGlobal>::MsgTypeId */

/* Msg<sys::msg::MsgButtonPressedGlobal>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgButtonPressedGlobal>::MsgTypeId(void)

{
  return myid;
}



/* 0x00111098 Msg<sys::msg::MsgButtonPressedGlobal>::~Msg */

/* Msg<sys::msg::MsgButtonPressedGlobal>::~Msg() */

void __thiscall
Msg<sys::msg::MsgButtonPressedGlobal>::~Msg(Msg<sys::msg::MsgButtonPressedGlobal> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001110bc Msg<sys::msg::MsgButtonOnEnterGlobal>::~Msg */

/* Msg<sys::msg::MsgButtonOnEnterGlobal>::~Msg() */

void __thiscall
Msg<sys::msg::MsgButtonOnEnterGlobal>::~Msg(Msg<sys::msg::MsgButtonOnEnterGlobal> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001110e0 Msg<sys::msg::MsgButtonOnExitGlobal>::~Msg */

/* Msg<sys::msg::MsgButtonOnExitGlobal>::~Msg() */

void __thiscall
Msg<sys::msg::MsgButtonOnExitGlobal>::~Msg(Msg<sys::msg::MsgButtonOnExitGlobal> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00111104 Msg<sys::msg::MsgPreTouch>::~Msg */

/* Msg<sys::msg::MsgPreTouch>::~Msg() */

void __thiscall Msg<sys::msg::MsgPreTouch>::~Msg(Msg<sys::msg::MsgPreTouch> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001115ac Msg<sys::msg::MsgButtonOnExitGlobal>::clone */

/* Msg<sys::msg::MsgButtonOnExitGlobal>::clone() const */

void Msg<sys::msg::MsgButtonOnExitGlobal>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x00111618 Msg<sys::msg::MsgButtonOnEnterGlobal>::clone */

/* Msg<sys::msg::MsgButtonOnEnterGlobal>::clone() const */

void Msg<sys::msg::MsgButtonOnEnterGlobal>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x00111684 Msg<sys::msg::MsgButtonPressedGlobal>::clone */

/* Msg<sys::msg::MsgButtonPressedGlobal>::clone() const */

void Msg<sys::msg::MsgButtonPressedGlobal>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x001116f0 Msg<sys::msg::MsgPreTouch>::clone */

/* Msg<sys::msg::MsgPreTouch>::clone() const */

void Msg<sys::msg::MsgPreTouch>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x14);
}



/* 0x00112bf4 Msg<sys::msg::MsgEnableScrollButton>::~Msg */

/* Msg<sys::msg::MsgEnableScrollButton>::~Msg() */

void __thiscall
Msg<sys::msg::MsgEnableScrollButton>::~Msg(Msg<sys::msg::MsgEnableScrollButton> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00112c0c Msg<sys::msg::MsgEnableScrollButton>::MsgTypeId */

/* Msg<sys::msg::MsgEnableScrollButton>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgEnableScrollButton>::MsgTypeId(void)

{
  return myid;
}



/* 0x00112c1c Msg<sys::msg::MsgEnableScrollButton>::~Msg */

/* Msg<sys::msg::MsgEnableScrollButton>::~Msg() */

void __thiscall
Msg<sys::msg::MsgEnableScrollButton>::~Msg(Msg<sys::msg::MsgEnableScrollButton> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00112cc0 Msg<sys::msg::MsgEnableScrollButton>::clone */

/* Msg<sys::msg::MsgEnableScrollButton>::clone() const */

void Msg<sys::msg::MsgEnableScrollButton>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x14);
}


