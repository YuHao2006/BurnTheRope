/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00143b92 switchD_001539ec::caseD_b */

void switchD_001539ec::caseD_b(void)

{
  int *in_stack_00000038;
  int in_stack_00000964;
  
  if (in_stack_00000964 != *in_stack_00000038) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x0014569c GlobalScale::GlobalScale */

/* GlobalScale::GlobalScale() */

void __thiscall GlobalScale::GlobalScale(GlobalScale *this)

{
  *(undefined4 *)this = 1;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0x3f800000;
  *(undefined4 *)(this + 0xc) = 0x3f800000;
  *(undefined4 *)(this + 0x10) = 0x3f800000;
  *(undefined4 *)(this + 0x14) = 0x3f800000;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}



/* 0x001456b8 GlobalScale::SetGlobalScale */

/* GlobalScale::SetGlobalScale(float, float) */

void __thiscall GlobalScale::SetGlobalScale(GlobalScale *this,float param_1,float param_2)

{
  *(float *)(this + 8) = param_1;
  *(float *)(this + 0xc) = param_2;
  return;
}



/* 0x001456c0 GlobalScale::GlobalScaleX */

/* GlobalScale::GlobalScaleX(float) const */

void __thiscall GlobalScale::GlobalScaleX(GlobalScale *this,float param_1)

{
  __mulsf3(param_1,*(undefined4 *)(this + 8));
  return;
}



/* 0x001456d0 GlobalScale::GlobalScaleY */

/* GlobalScale::GlobalScaleY(float) const */

void __thiscall GlobalScale::GlobalScaleY(GlobalScale *this,float param_1)

{
  __mulsf3(param_1,*(undefined4 *)(this + 0xc));
  return;
}



/* 0x001456e0 GlobalScale::GlobalScaleX */

/* GlobalScale::GlobalScaleX(int) const */

void __thiscall GlobalScale::GlobalScaleX(GlobalScale *this,int param_1)

{
  undefined4 uVar1;
  
  uVar1 = __floatsisf(param_1);
  __mulsf3(uVar1,*(undefined4 *)(this + 8));
  __fixsfsi();
  return;
}



/* 0x001456f8 GlobalScale::GlobalScaleY */

/* GlobalScale::GlobalScaleY(int) const */

void __thiscall GlobalScale::GlobalScaleY(GlobalScale *this,int param_1)

{
  undefined4 uVar1;
  
  uVar1 = __floatsisf(param_1);
  __mulsf3(uVar1,*(undefined4 *)(this + 0xc));
  __fixsfsi();
  return;
}



/* 0x00145710 GlobalScale::SetGlobalOffset */

/* GlobalScale::SetGlobalOffset(int, int) */

void __thiscall GlobalScale::SetGlobalOffset(GlobalScale *this,int param_1,int param_2)

{
  *(int *)(this + 0x18) = param_1;
  *(int *)(this + 0x1c) = param_2;
  return;
}



/* 0x00145718 GlobalScale::GlobalOffsetX */

/* GlobalScale::GlobalOffsetX() const */

undefined4 __thiscall GlobalScale::GlobalOffsetX(GlobalScale *this)

{
  return *(undefined4 *)(this + 0x18);
}



/* 0x0014571c GlobalScale::GlobalOffsetY */

/* GlobalScale::GlobalOffsetY() const */

undefined4 __thiscall GlobalScale::GlobalOffsetY(GlobalScale *this)

{
  return *(undefined4 *)(this + 0x1c);
}



/* 0x00145720 GlobalScale::SetGlobalUIScale */

/* GlobalScale::SetGlobalUIScale(float, float) */

void __thiscall GlobalScale::SetGlobalUIScale(GlobalScale *this,float param_1,float param_2)

{
  *(float *)(this + 0x10) = param_1;
  *(float *)(this + 0x14) = param_2;
  return;
}



/* 0x00145728 GlobalScale::GlobalUIScaleX */

/* GlobalScale::GlobalUIScaleX(float) const */

void GlobalScale::GlobalUIScaleX(float param_1)

{
  undefined4 in_r1;
  
  __mulsf3(in_r1,*(undefined4 *)((int)param_1 + 0x10));
  return;
}



/* 0x00145738 GlobalScale::GlobalUIScaleY */

/* GlobalScale::GlobalUIScaleY(float) const */

void GlobalScale::GlobalUIScaleY(float param_1)

{
  undefined4 in_r1;
  
  __mulsf3(in_r1,*(undefined4 *)((int)param_1 + 0x14));
  return;
}



/* 0x00145748 GlobalScale::GlobalUIScaleX */

/* GlobalScale::GlobalUIScaleX(int) const */

void __thiscall GlobalScale::GlobalUIScaleX(GlobalScale *this,int param_1)

{
  undefined4 uVar1;
  
  uVar1 = __floatsisf(param_1);
  __mulsf3(uVar1,*(undefined4 *)(this + 0x10));
  __fixsfsi();
  return;
}



/* 0x00145760 GlobalScale::GlobalUIScaleY */

/* GlobalScale::GlobalUIScaleY(int) const */

void __thiscall GlobalScale::GlobalUIScaleY(GlobalScale *this,int param_1)

{
  undefined4 uVar1;
  
  uVar1 = __floatsisf(param_1);
  __mulsf3(uVar1,*(undefined4 *)(this + 0x14));
  __fixsfsi();
  return;
}



/* 0x00145778 GlobalScale::SetGlobalScaleTex */

/* GlobalScale::SetGlobalScaleTex(int, int) */

void __thiscall GlobalScale::SetGlobalScaleTex(GlobalScale *this,int param_1,int param_2)

{
  *(int *)this = param_1;
  *(int *)(this + 4) = param_2;
  return;
}



/* 0x00145780 GlobalScale::GlobalScaleTexU */

/* GlobalScale::GlobalScaleTexU(float) const */

void __thiscall GlobalScale::GlobalScaleTexU(GlobalScale *this,float param_1)

{
  undefined4 uVar1;
  
  uVar1 = __floatsisf(*(undefined4 *)this);
  __mulsf3(param_1,uVar1);
  return;
}



/* 0x00145794 GlobalScale::GlobalScaleTexV */

/* GlobalScale::GlobalScaleTexV(float) const */

void __thiscall GlobalScale::GlobalScaleTexV(GlobalScale *this,float param_1)

{
  undefined4 uVar1;
  
  uVar1 = __floatsisf(*(undefined4 *)(this + 4));
  __mulsf3(param_1,uVar1);
  return;
}



/* 0x001457a8 GlobalScale::GlobalScaleTexU */

/* GlobalScale::GlobalScaleTexU(int) const */

int __thiscall GlobalScale::GlobalScaleTexU(GlobalScale *this,int param_1)

{
  return param_1 * *(int *)this;
}



/* 0x001457b0 GlobalScale::GlobalScaleTexV */

/* GlobalScale::GlobalScaleTexV(int) const */

int __thiscall GlobalScale::GlobalScaleTexV(GlobalScale *this,int param_1)

{
  return param_1 * *(int *)(this + 4);
}



/* 0x001457b8 TiXmlPrinter::TiXmlPrinter */

/* TiXmlPrinter::TiXmlPrinter() */

TiXmlPrinter * __thiscall TiXmlPrinter::TiXmlPrinter(TiXmlPrinter *this)

{
  undefined4 *puVar1;
  
  *(undefined1 **)(this + 0xc) = TiXmlString::nullrep_;
  *(undefined ***)this = &PTR__TiXmlPrinter_1_0023e138;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (TiXmlPrinter)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  puVar1 = operator_new__(0x10);
  *(undefined4 **)(this + 0x10) = puVar1;
  *puVar1 = 4;
  *(undefined1 *)(puVar1 + 3) = 0;
  *(undefined4 *)(*(int *)(this + 0x10) + 4) = 4;
  memcpy(*(size_t **)(this + 0x10) + 2,&DAT_0021c57c,**(size_t **)(this + 0x10));
  *(undefined4 *)(this + 0x14) = 0;
  puVar1 = operator_new__(0x10);
  *(undefined4 **)(this + 0x14) = puVar1;
  *puVar1 = 1;
  *(undefined1 *)((int)puVar1 + 9) = 0;
  *(undefined4 *)(*(int *)(this + 0x14) + 4) = 1;
  memcpy(*(size_t **)(this + 0x14) + 2,&DAT_0021e32c,**(size_t **)(this + 0x14));
  return this;
}



/* 0x00146bd4 std::vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>::_M_insert_aux */

/* WARNING: Removing unreachable block (ram,0x00156d7c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::vector<PersistentData::LevelSaveData, std::allocator<PersistentData::LevelSaveData>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<PersistentData::LevelSaveData*,
   std::vector<PersistentData::LevelSaveData, std::allocator<PersistentData::LevelSaveData> > >,
   PersistentData::LevelSaveData const&) */

void __thiscall
std::vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>::
_M_insert_aux(vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>
              *this,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  
  puVar4 = *(undefined4 **)(this + 4);
  if (puVar4 != *(undefined4 **)(this + 8)) {
    if (puVar4 == (undefined4 *)0x0) {
      iVar7 = 0;
    }
    else {
      *puVar4 = puVar4[-2];
      puVar4[1] = puVar4[-1];
      iVar7 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar7 + 8;
    uVar9 = *param_3;
    puVar4 = (undefined4 *)(iVar7 + -8);
    uVar11 = param_3[1];
    uVar8 = (int)puVar4 - (int)param_2 >> 3;
    if (0 < (int)uVar8) {
      uVar1 = uVar8 - 1;
      uVar10 = uVar1 & 7;
      uVar3 = uVar8;
      puVar2 = puVar4;
      if (uVar10 == 0) goto LAB_00156d14;
      puVar2 = (undefined4 *)(iVar7 + -0x10);
      *puVar4 = *puVar2;
      *(undefined4 *)(iVar7 + -4) = *(undefined4 *)(iVar7 + -0xc);
      uVar3 = uVar1;
      puVar4 = puVar2;
      if (uVar10 == 1) goto LAB_00156d14;
      if (uVar10 != 2) {
        if (uVar10 != 3) {
          if (uVar10 != 4) {
            if (uVar10 != 5) {
              if (uVar10 != 6) {
                puVar4 = (undefined4 *)(iVar7 + -0x18);
                uVar1 = uVar8 - 2;
                *puVar2 = *puVar4;
                *(undefined4 *)(iVar7 + -0xc) = *(undefined4 *)(iVar7 + -0x14);
              }
              uVar1 = uVar1 - 1;
              puVar2 = puVar4 + -2;
              *puVar4 = puVar4[-2];
              puVar4[1] = puVar4[-1];
            }
            uVar1 = uVar1 - 1;
            puVar4 = puVar2 + -2;
            *puVar2 = puVar2[-2];
            puVar2[1] = puVar2[-1];
          }
          uVar1 = uVar1 - 1;
          puVar2 = puVar4 + -2;
          *puVar4 = puVar4[-2];
          puVar4[1] = puVar4[-1];
        }
        uVar1 = uVar1 - 1;
        puVar4 = puVar2 + -2;
        *puVar2 = puVar2[-2];
        puVar2[1] = puVar2[-1];
      }
      *puVar4 = puVar4[-2];
      uVar3 = uVar1 - 1;
      puVar4[1] = puVar4[-1];
      puVar4[-2] = puVar4[-4];
      puVar4[-1] = puVar4[-3];
      puVar5 = puVar4 + -2;
      puVar6 = puVar4 + -2;
      while (uVar3 != 1) {
        puVar6[-2] = puVar5[-4];
        uVar3 = uVar3 - 8;
        puVar6[-1] = puVar5[-3];
        puVar4 = puVar6 + -0x10;
        puVar6[-4] = puVar5[-6];
        puVar6[-3] = puVar5[-5];
        puVar6[-6] = puVar5[-8];
        puVar6[-5] = puVar5[-7];
        puVar6[-8] = puVar5[-10];
        puVar6[-7] = puVar5[-9];
        puVar6[-10] = puVar5[-0xc];
        puVar6[-9] = puVar5[-0xb];
        puVar2 = puVar5 + -0x10;
        puVar6[-0xc] = puVar5[-0xe];
        puVar6[-0xb] = puVar5[-0xd];
        puVar6[-0xe] = *puVar2;
        puVar6[-0xd] = puVar5[-0xf];
LAB_00156d14:
        *puVar4 = puVar2[-2];
        puVar4[1] = puVar2[-1];
        puVar5 = puVar2;
        puVar6 = puVar4;
      }
    }
    *param_2 = uVar9;
    param_2[1] = uVar11;
    return;
  }
  uVar8 = (int)puVar4 - *(int *)this >> 3;
  if (uVar8 == 0) {
    uVar8 = 8;
LAB_00156d4a:
                    /* WARNING: Subroutine does not return */
    operator_new(uVar8);
  }
  uVar3 = uVar8 * 2;
  if ((uVar3 < uVar8) || (0x1fffffff < uVar3)) {
    uVar8 = 0xfffffff8;
    goto LAB_00156d4a;
  }
  uVar8 = uVar8 << 4;
  puVar4 = (undefined4 *)&DAT_00000008;
  if (uVar3 != 0) goto LAB_00156d4a;
  puVar2 = (undefined4 *)(((int)param_2 - *(int *)this >> 3) * 8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_3;
    puVar2[1] = param_3[1];
  }
  puVar2 = *(undefined4 **)this;
  if (puVar2 != param_2) {
    uVar3 = ((int)param_2 + (-8 - (int)puVar2) & 0x3fU) >> 3;
    puVar4 = puVar2 + 2;
    puVar5 = (undefined4 *)&DAT_00000008;
    if (puVar4 != param_2) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    _DAT_00000008 = *puVar4;
                    _DAT_0000000c = puVar2[3];
                    puVar4 = puVar2 + 4;
                    puVar5 = (undefined4 *)&DAT_00000010;
                  }
                  if (puVar5 != (undefined4 *)0x0) {
                    *puVar5 = *puVar4;
                    puVar5[1] = puVar4[1];
                  }
                  puVar4 = puVar4 + 2;
                  puVar5 = puVar5 + 2;
                }
                if (puVar5 != (undefined4 *)0x0) {
                  *puVar5 = *puVar4;
                  puVar5[1] = puVar4[1];
                }
                puVar4 = puVar4 + 2;
                puVar5 = puVar5 + 2;
              }
              if (puVar5 != (undefined4 *)0x0) {
                *puVar5 = *puVar4;
                puVar5[1] = puVar4[1];
              }
              puVar4 = puVar4 + 2;
              puVar5 = puVar5 + 2;
            }
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = *puVar4;
              puVar5[1] = puVar4[1];
            }
            puVar4 = puVar4 + 2;
            puVar5 = puVar5 + 2;
          }
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = *puVar4;
            puVar5[1] = puVar4[1];
          }
          puVar4 = puVar4 + 2;
          puVar5 = puVar5 + 2;
        }
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *puVar4;
          puVar5[1] = puVar4[1];
        }
        puVar4 = puVar4 + 2;
        puVar5 = puVar5 + 2;
        if (puVar4 == param_2) goto LAB_00156ede;
      }
      do {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *puVar4;
          puVar5[1] = puVar4[1];
        }
        if (puVar5 != (undefined4 *)0xfffffff8) {
          puVar5[2] = puVar4[2];
          puVar5[3] = puVar4[3];
        }
        if (puVar5 != (undefined4 *)0xfffffff0) {
          puVar5[4] = puVar4[4];
          puVar5[5] = puVar4[5];
        }
        if (puVar5 != (undefined4 *)0xffffffe8) {
          puVar5[6] = puVar4[6];
          puVar5[7] = puVar4[7];
        }
        if (puVar5 != (undefined4 *)0xffffffe0) {
          puVar5[8] = puVar4[8];
          puVar5[9] = puVar4[9];
        }
        if (puVar5 != (undefined4 *)0xffffffd8) {
          puVar5[10] = puVar4[10];
          puVar5[0xb] = puVar4[0xb];
        }
        if (puVar5 != (undefined4 *)0xffffffd0) {
          puVar5[0xc] = puVar4[0xc];
          puVar5[0xd] = puVar4[0xd];
        }
        if (puVar5 != (undefined4 *)0xffffffc8) {
          puVar5[0xe] = puVar4[0xe];
          puVar5[0xf] = puVar4[0xf];
        }
        puVar4 = puVar4 + 0x10;
        puVar5 = puVar5 + 0x10;
      } while (puVar4 != param_2);
    }
LAB_00156ede:
    puVar4 = (undefined4 *)((((uint)((int)param_2 - (int)(puVar2 + 2)) >> 3) + 1) * 8 + 8);
  }
  puVar2 = *(undefined4 **)(this + 4);
  if (puVar2 == param_2) goto LAB_00157072;
  uVar3 = ((int)puVar2 + (-8 - (int)param_2) & 0x3fU) >> 3;
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  puVar5 = param_2 + 2;
  puVar6 = puVar4 + 2;
  if (puVar2 != puVar5) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  if (puVar6 != (undefined4 *)0x0) {
                    *puVar6 = *puVar5;
                    puVar4[3] = param_2[3];
                  }
                  puVar5 = param_2 + 4;
                  puVar6 = puVar4 + 4;
                }
                if (puVar6 != (undefined4 *)0x0) {
                  *puVar6 = *puVar5;
                  puVar6[1] = puVar5[1];
                }
                puVar5 = puVar5 + 2;
                puVar6 = puVar6 + 2;
              }
              if (puVar6 != (undefined4 *)0x0) {
                *puVar6 = *puVar5;
                puVar6[1] = puVar5[1];
              }
              puVar5 = puVar5 + 2;
              puVar6 = puVar6 + 2;
            }
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = *puVar5;
              puVar6[1] = puVar5[1];
            }
            puVar5 = puVar5 + 2;
            puVar6 = puVar6 + 2;
          }
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = *puVar5;
            puVar6[1] = puVar5[1];
          }
          puVar5 = puVar5 + 2;
          puVar6 = puVar6 + 2;
        }
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar5;
          puVar6[1] = puVar5[1];
        }
        puVar5 = puVar5 + 2;
        puVar6 = puVar6 + 2;
      }
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *puVar5;
        puVar6[1] = puVar5[1];
      }
      puVar5 = puVar5 + 2;
      puVar6 = puVar6 + 2;
      if (puVar2 == puVar5) goto LAB_00157064;
    }
    do {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *puVar5;
        puVar6[1] = puVar5[1];
      }
      if (puVar6 != (undefined4 *)0xfffffff8) {
        puVar6[2] = puVar5[2];
        puVar6[3] = puVar5[3];
      }
      if (puVar6 != (undefined4 *)0xfffffff0) {
        puVar6[4] = puVar5[4];
        puVar6[5] = puVar5[5];
      }
      if (puVar6 != (undefined4 *)0xffffffe8) {
        puVar6[6] = puVar5[6];
        puVar6[7] = puVar5[7];
      }
      if (puVar6 != (undefined4 *)0xffffffe0) {
        puVar6[8] = puVar5[8];
        puVar6[9] = puVar5[9];
      }
      if (puVar6 != (undefined4 *)0xffffffd8) {
        puVar6[10] = puVar5[10];
        puVar6[0xb] = puVar5[0xb];
      }
      if (puVar6 != (undefined4 *)0xffffffd0) {
        puVar6[0xc] = puVar5[0xc];
        puVar6[0xd] = puVar5[0xd];
      }
      if (puVar6 != (undefined4 *)0xffffffc8) {
        puVar6[0xe] = puVar5[0xe];
        puVar6[0xf] = puVar5[0xf];
      }
      puVar5 = puVar5 + 0x10;
      puVar6 = puVar6 + 0x10;
    } while (puVar2 != puVar5);
  }
LAB_00157064:
  puVar4 = puVar4 + (((uint)((int)puVar2 - (int)(param_2 + 2)) >> 3) + 1) * 2;
LAB_00157072:
  if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)this);
  }
  *(undefined4 *)this = 0;
  *(undefined4 **)(this + 4) = puVar4;
  *(uint *)(this + 8) = uVar8;
  return;
}



/* 0x001470c0 std::vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>::_M_fill_insert */

/* WARNING: Removing unreachable block (ram,0x0015791e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::vector<PersistentData::LevelSaveData, std::allocator<PersistentData::LevelSaveData>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<PersistentData::LevelSaveData*,
   std::vector<PersistentData::LevelSaveData, std::allocator<PersistentData::LevelSaveData> > >,
   unsigned int, PersistentData::LevelSaveData const&) */

void __thiscall
std::vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>::
_M_fill_insert(vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>
               *this,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  
  if (param_3 == 0) {
    return;
  }
  puVar1 = *(undefined4 **)(this + 4);
  if ((uint)(*(int *)(this + 8) - (int)puVar1 >> 3) < param_3) {
    uVar8 = (int)puVar1 - *(int *)this >> 3;
    if (0x1fffffff - uVar8 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ed5c4("vector::_M_fill_insert");
    }
    uVar3 = uVar8;
    if (uVar8 < param_3) {
      uVar3 = param_3;
    }
    uVar3 = uVar3 + uVar8;
    if ((uVar3 < uVar8) || (0x1fffffff < uVar3)) {
      uVar3 = 0xfffffff8;
LAB_001577c2:
                    /* WARNING: Subroutine does not return */
      operator_new(uVar3);
    }
    uVar8 = 0;
    if (uVar3 != 0) {
      uVar3 = uVar3 * 8;
      goto LAB_001577c2;
    }
    puVar1 = (undefined4 *)(((int)param_2 - *(int *)this >> 3) * 8);
    uVar3 = param_3 - 1 & 7;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_4;
      puVar1[1] = param_4[1];
    }
    iVar6 = param_3 - 1;
    puVar12 = puVar1 + 2;
    if (iVar6 != 0) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    if (puVar12 != (undefined4 *)0x0) {
                      *puVar12 = *param_4;
                      puVar1[3] = param_4[1];
                    }
                    iVar6 = param_3 - 2;
                    puVar12 = puVar1 + 4;
                  }
                  if (puVar12 != (undefined4 *)0x0) {
                    *puVar12 = *param_4;
                    puVar12[1] = param_4[1];
                  }
                  iVar6 = iVar6 + -1;
                  puVar12 = puVar12 + 2;
                }
                if (puVar12 != (undefined4 *)0x0) {
                  *puVar12 = *param_4;
                  puVar12[1] = param_4[1];
                }
                iVar6 = iVar6 + -1;
                puVar12 = puVar12 + 2;
              }
              if (puVar12 != (undefined4 *)0x0) {
                *puVar12 = *param_4;
                puVar12[1] = param_4[1];
              }
              iVar6 = iVar6 + -1;
              puVar12 = puVar12 + 2;
            }
            if (puVar12 != (undefined4 *)0x0) {
              *puVar12 = *param_4;
              puVar12[1] = param_4[1];
            }
            iVar6 = iVar6 + -1;
            puVar12 = puVar12 + 2;
          }
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = *param_4;
            puVar12[1] = param_4[1];
          }
          iVar6 = iVar6 + -1;
          puVar12 = puVar12 + 2;
        }
        if (puVar12 != (undefined4 *)0x0) {
          *puVar12 = *param_4;
          puVar12[1] = param_4[1];
        }
        iVar6 = iVar6 + -1;
        puVar12 = puVar12 + 2;
        if (iVar6 == 0) goto LAB_0015790a;
      }
      do {
        if (puVar12 != (undefined4 *)0x0) {
          *puVar12 = *param_4;
          puVar12[1] = param_4[1];
        }
        if (puVar12 == (undefined4 *)0xfffffff8) {
          puVar1 = (undefined4 *)&DAT_00000008;
LAB_001578a8:
          *puVar1 = *param_4;
          puVar1[1] = param_4[1];
        }
        else {
          puVar12[2] = *param_4;
          puVar12[3] = param_4[1];
          puVar1 = puVar12 + 4;
          if (puVar1 != (undefined4 *)0x0) goto LAB_001578a8;
        }
        if (puVar12 != (undefined4 *)0xffffffe8) {
          puVar12[6] = *param_4;
          puVar12[7] = param_4[1];
        }
        if (puVar12 != (undefined4 *)0xffffffe0) {
          puVar12[8] = *param_4;
          puVar12[9] = param_4[1];
        }
        if (puVar12 != (undefined4 *)0xffffffd8) {
          puVar12[10] = *param_4;
          puVar12[0xb] = param_4[1];
        }
        if (puVar12 != (undefined4 *)0xffffffd0) {
          puVar12[0xc] = *param_4;
          puVar12[0xd] = param_4[1];
        }
        if (puVar12 != (undefined4 *)0xffffffc8) {
          puVar12[0xe] = *param_4;
          puVar12[0xf] = param_4[1];
        }
        iVar6 = iVar6 + -8;
        puVar12 = puVar12 + 0x10;
      } while (iVar6 != 0);
    }
LAB_0015790a:
    puVar1 = *(undefined4 **)this;
    uVar3 = uVar8;
    if (puVar1 == param_2) goto LAB_00157c64;
    uVar3 = ((int)param_2 + (-8 - (int)puVar1) & 0x3fU) >> 3;
    puVar12 = puVar1 + 2;
    puVar9 = (undefined4 *)&DAT_00000008;
    if (puVar12 != param_2) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    _DAT_00000008 = *puVar12;
                    _DAT_0000000c = puVar1[3];
                    puVar12 = puVar1 + 4;
                    puVar9 = (undefined4 *)&DAT_00000010;
                  }
                  if (puVar9 != (undefined4 *)0x0) {
                    *puVar9 = *puVar12;
                    puVar9[1] = puVar12[1];
                  }
                  puVar12 = puVar12 + 2;
                  puVar9 = puVar9 + 2;
                }
                if (puVar9 != (undefined4 *)0x0) {
                  *puVar9 = *puVar12;
                  puVar9[1] = puVar12[1];
                }
                puVar12 = puVar12 + 2;
                puVar9 = puVar9 + 2;
              }
              if (puVar9 != (undefined4 *)0x0) {
                *puVar9 = *puVar12;
                puVar9[1] = puVar12[1];
              }
              puVar12 = puVar12 + 2;
              puVar9 = puVar9 + 2;
            }
            if (puVar9 != (undefined4 *)0x0) {
              *puVar9 = *puVar12;
              puVar9[1] = puVar12[1];
            }
            puVar12 = puVar12 + 2;
            puVar9 = puVar9 + 2;
          }
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = *puVar12;
            puVar9[1] = puVar12[1];
          }
          puVar12 = puVar12 + 2;
          puVar9 = puVar9 + 2;
        }
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = *puVar12;
          puVar9[1] = puVar12[1];
        }
        puVar12 = puVar12 + 2;
        puVar9 = puVar9 + 2;
        if (puVar12 == param_2) goto LAB_00157a88;
      }
      do {
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = *puVar12;
          puVar9[1] = puVar12[1];
        }
        if (puVar9 != (undefined4 *)0xfffffff8) {
          puVar9[2] = puVar12[2];
          puVar9[3] = puVar12[3];
        }
        if (puVar9 != (undefined4 *)0xfffffff0) {
          puVar9[4] = puVar12[4];
          puVar9[5] = puVar12[5];
        }
        if (puVar9 != (undefined4 *)0xffffffe8) {
          puVar9[6] = puVar12[6];
          puVar9[7] = puVar12[7];
        }
        if (puVar9 != (undefined4 *)0xffffffe0) {
          puVar9[8] = puVar12[8];
          puVar9[9] = puVar12[9];
        }
        if (puVar9 != (undefined4 *)0xffffffd8) {
          puVar9[10] = puVar12[10];
          puVar9[0xb] = puVar12[0xb];
        }
        if (puVar9 != (undefined4 *)0xffffffd0) {
          puVar9[0xc] = puVar12[0xc];
          puVar9[0xd] = puVar12[0xd];
        }
        if (puVar9 != (undefined4 *)0xffffffc8) {
          puVar9[0xe] = puVar12[0xe];
          puVar9[0xf] = puVar12[0xf];
        }
        puVar12 = puVar12 + 0x10;
        puVar9 = puVar9 + 0x10;
      } while (puVar12 != param_2);
    }
LAB_00157a88:
    uVar3 = (((uint)((int)param_2 - (int)(puVar1 + 2)) >> 3) + 1) * 8;
  }
  else {
    uVar3 = (int)puVar1 - (int)param_2 >> 3;
    uVar10 = *param_4;
    uVar7 = param_4[1];
    if (param_3 < uVar3) {
      puVar9 = puVar1 + param_3 * -2;
      puVar12 = puVar9;
      if (puVar1 == puVar9) {
        puVar12 = (undefined4 *)FUN_00157c4e();
      }
      uVar8 = ((int)puVar1 + (-8 - (int)puVar12) & 0x3fU) >> 3;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *puVar9;
        puVar1[1] = puVar9[1];
      }
      puVar12 = puVar9 + 2;
      puVar5 = puVar1 + 2;
      if (puVar1 != puVar12) {
        if (uVar8 != 0) {
          if (uVar8 != 1) {
            if (uVar8 != 2) {
              if (uVar8 != 3) {
                if (uVar8 != 4) {
                  if (uVar8 != 5) {
                    if (uVar8 != 6) {
                      if (puVar5 != (undefined4 *)0x0) {
                        *puVar5 = *puVar12;
                        puVar1[3] = puVar9[3];
                      }
                      puVar12 = puVar9 + 4;
                      puVar5 = puVar1 + 4;
                    }
                    if (puVar5 != (undefined4 *)0x0) {
                      *puVar5 = *puVar12;
                      puVar5[1] = puVar12[1];
                    }
                    puVar12 = puVar12 + 2;
                    puVar5 = puVar5 + 2;
                  }
                  if (puVar5 != (undefined4 *)0x0) {
                    *puVar5 = *puVar12;
                    puVar5[1] = puVar12[1];
                  }
                  puVar12 = puVar12 + 2;
                  puVar5 = puVar5 + 2;
                }
                if (puVar5 != (undefined4 *)0x0) {
                  *puVar5 = *puVar12;
                  puVar5[1] = puVar12[1];
                }
                puVar12 = puVar12 + 2;
                puVar5 = puVar5 + 2;
              }
              if (puVar5 != (undefined4 *)0x0) {
                *puVar5 = *puVar12;
                puVar5[1] = puVar12[1];
              }
              puVar12 = puVar12 + 2;
              puVar5 = puVar5 + 2;
            }
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = *puVar12;
              puVar5[1] = puVar12[1];
            }
            puVar12 = puVar12 + 2;
            puVar5 = puVar5 + 2;
          }
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = *puVar12;
            puVar5[1] = puVar12[1];
          }
          puVar12 = puVar12 + 2;
          puVar5 = puVar5 + 2;
          if (puVar1 == puVar12) goto LAB_00157280;
        }
        do {
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = *puVar12;
            puVar5[1] = puVar12[1];
          }
          if (puVar5 != (undefined4 *)0xfffffff8) {
            puVar5[2] = puVar12[2];
            puVar5[3] = puVar12[3];
          }
          if (puVar5 != (undefined4 *)0xfffffff0) {
            puVar5[4] = puVar12[4];
            puVar5[5] = puVar12[5];
          }
          if (puVar5 != (undefined4 *)0xffffffe8) {
            puVar5[6] = puVar12[6];
            puVar5[7] = puVar12[7];
          }
          if (puVar5 != (undefined4 *)0xffffffe0) {
            puVar5[8] = puVar12[8];
            puVar5[9] = puVar12[9];
          }
          if (puVar5 != (undefined4 *)0xffffffd8) {
            puVar5[10] = puVar12[10];
            puVar5[0xb] = puVar12[0xb];
          }
          if (puVar5 != (undefined4 *)0xffffffd0) {
            puVar5[0xc] = puVar12[0xc];
            puVar5[0xd] = puVar12[0xd];
          }
          if (puVar5 != (undefined4 *)0xffffffc8) {
            puVar5[0xe] = puVar12[0xe];
            puVar5[0xf] = puVar12[0xf];
          }
          puVar12 = puVar12 + 0x10;
          puVar5 = puVar5 + 0x10;
        } while (puVar1 != puVar12);
      }
LAB_00157280:
      *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 8;
      iVar6 = (int)puVar9 - (int)param_2 >> 3;
      if (0 < iVar6) {
        uVar3 = iVar6 - 1;
        puVar5 = puVar9 + -2;
        uVar8 = uVar3 & 7;
        puVar12 = puVar1 + -2;
        *puVar12 = *puVar5;
        puVar1[-1] = puVar9[-1];
        if (uVar3 != 0) {
          if (uVar8 != 0) {
            if (uVar8 != 1) {
              puVar2 = puVar12;
              puVar11 = puVar5;
              if (uVar8 != 2) {
                if (uVar8 != 3) {
                  if (uVar8 != 4) {
                    if (uVar8 != 5) {
                      if (uVar8 != 6) {
                        puVar11 = puVar9 + -4;
                        puVar2 = puVar1 + -4;
                        *puVar2 = *puVar11;
                        puVar1[-3] = puVar9[-3];
                        uVar3 = iVar6 - 2;
                      }
                      puVar5 = puVar11 + -2;
                      puVar12 = puVar2 + -2;
                      uVar3 = uVar3 - 1;
                      *puVar12 = *puVar5;
                      puVar2[-1] = puVar11[-1];
                    }
                    puVar11 = puVar5 + -2;
                    puVar2 = puVar12 + -2;
                    uVar3 = uVar3 - 1;
                    *puVar2 = *puVar11;
                    puVar12[-1] = puVar5[-1];
                  }
                  puVar5 = puVar11 + -2;
                  puVar12 = puVar2 + -2;
                  uVar3 = uVar3 - 1;
                  *puVar12 = *puVar5;
                  puVar2[-1] = puVar11[-1];
                }
                puVar11 = puVar5 + -2;
                puVar2 = puVar12 + -2;
                uVar3 = uVar3 - 1;
                *puVar2 = *puVar11;
                puVar12[-1] = puVar5[-1];
              }
              puVar5 = puVar11 + -2;
              puVar12 = puVar2 + -2;
              uVar3 = uVar3 - 1;
              *puVar12 = *puVar5;
              puVar2[-1] = puVar11[-1];
            }
            uVar3 = uVar3 - 1;
            puVar12[-2] = puVar5[-2];
            puVar12[-1] = puVar5[-1];
            puVar12 = puVar12 + -2;
            puVar5 = puVar5 + -2;
            if (uVar3 == 0) goto LAB_001573f2;
          }
          do {
            uVar3 = uVar3 - 8;
            puVar12[-2] = puVar5[-2];
            puVar12[-1] = puVar5[-1];
            puVar12[-4] = puVar5[-4];
            puVar12[-3] = puVar5[-3];
            puVar12[-6] = puVar5[-6];
            puVar12[-5] = puVar5[-5];
            puVar12[-8] = puVar5[-8];
            puVar12[-7] = puVar5[-7];
            puVar12[-10] = puVar5[-10];
            puVar12[-9] = puVar5[-9];
            puVar12[-0xc] = puVar5[-0xc];
            puVar12[-0xb] = puVar5[-0xb];
            puVar12[-0xe] = puVar5[-0xe];
            puVar12[-0xd] = puVar5[-0xd];
            puVar12[-0x10] = puVar5[-0x10];
            puVar12[-0xf] = puVar5[-0xf];
            puVar12 = puVar12 + -0x10;
            puVar5 = puVar5 + -0x10;
          } while (uVar3 != 0);
        }
      }
LAB_001573f2:
      puVar1 = param_2 + param_3 * 2;
      if (puVar1 != param_2) {
        *param_2 = uVar10;
        param_2[1] = uVar7;
        puVar12 = param_2 + 2;
        uVar8 = ((int)puVar1 + (-8 - (int)param_2) & 0x3fU) >> 3;
        if (puVar1 != puVar12) {
          if (uVar8 != 0) {
            if (uVar8 != 1) {
              if (uVar8 != 2) {
                if (uVar8 != 3) {
                  if (uVar8 != 4) {
                    if (uVar8 != 5) {
                      if (uVar8 != 6) {
                        *puVar12 = uVar10;
                        param_2[3] = uVar7;
                        puVar12 = param_2 + 4;
                      }
                      *puVar12 = uVar10;
                      puVar12[1] = uVar7;
                      puVar12 = puVar12 + 2;
                    }
                    *puVar12 = uVar10;
                    puVar12[1] = uVar7;
                    puVar12 = puVar12 + 2;
                  }
                  *puVar12 = uVar10;
                  puVar12[1] = uVar7;
                  puVar12 = puVar12 + 2;
                }
                *puVar12 = uVar10;
                puVar12[1] = uVar7;
                puVar12 = puVar12 + 2;
              }
              *puVar12 = uVar10;
              puVar12[1] = uVar7;
              puVar12 = puVar12 + 2;
            }
            *puVar12 = uVar10;
            puVar12[1] = uVar7;
            puVar12 = puVar12 + 2;
            if (puVar1 == puVar12) {
              return;
            }
          }
          do {
            *puVar12 = uVar10;
            puVar12[1] = uVar7;
            puVar12[2] = uVar10;
            puVar12[3] = uVar7;
            puVar12[4] = uVar10;
            puVar12[5] = uVar7;
            puVar12[6] = uVar10;
            puVar12[7] = uVar7;
            puVar12[8] = uVar10;
            puVar12[9] = uVar7;
            puVar12[10] = uVar10;
            puVar12[0xb] = uVar7;
            puVar12[0xc] = uVar10;
            puVar12[0xd] = uVar7;
            puVar12[0xe] = uVar10;
            puVar12[0xf] = uVar7;
            puVar12 = puVar12 + 0x10;
          } while (puVar1 != puVar12);
        }
      }
      return;
    }
    iVar6 = param_3 - uVar3;
    if (iVar6 == 0) {
      puVar12 = puVar1;
    }
    else {
      uVar8 = iVar6 - 1U & 7;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uVar10;
        puVar1[1] = uVar7;
      }
      iVar4 = iVar6 + -1;
      puVar12 = puVar1 + 2;
      if (iVar4 != 0) {
        if (uVar8 != 0) {
          if (uVar8 != 1) {
            if (uVar8 != 2) {
              if (uVar8 != 3) {
                if (uVar8 != 4) {
                  if (uVar8 != 5) {
                    if (uVar8 != 6) {
                      if (puVar12 != (undefined4 *)0x0) {
                        *puVar12 = uVar10;
                        puVar1[3] = uVar7;
                      }
                      iVar4 = iVar6 + -2;
                      puVar12 = puVar1 + 4;
                    }
                    if (puVar12 != (undefined4 *)0x0) {
                      *puVar12 = uVar10;
                      puVar12[1] = uVar7;
                    }
                    iVar4 = iVar4 + -1;
                    puVar12 = puVar12 + 2;
                  }
                  if (puVar12 != (undefined4 *)0x0) {
                    *puVar12 = uVar10;
                    puVar12[1] = uVar7;
                  }
                  iVar4 = iVar4 + -1;
                  puVar12 = puVar12 + 2;
                }
                if (puVar12 != (undefined4 *)0x0) {
                  *puVar12 = uVar10;
                  puVar12[1] = uVar7;
                }
                iVar4 = iVar4 + -1;
                puVar12 = puVar12 + 2;
              }
              if (puVar12 != (undefined4 *)0x0) {
                *puVar12 = uVar10;
                puVar12[1] = uVar7;
              }
              iVar4 = iVar4 + -1;
              puVar12 = puVar12 + 2;
            }
            if (puVar12 != (undefined4 *)0x0) {
              *puVar12 = uVar10;
              puVar12[1] = uVar7;
            }
            iVar4 = iVar4 + -1;
            puVar12 = puVar12 + 2;
          }
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = uVar10;
            puVar12[1] = uVar7;
          }
          iVar4 = iVar4 + -1;
          puVar12 = puVar12 + 2;
          if (iVar4 == 0) goto LAB_00157586;
        }
        do {
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = uVar10;
            puVar12[1] = uVar7;
          }
          if (puVar12 == (undefined4 *)0xfffffff8) {
            puVar9 = (undefined4 *)&DAT_00000008;
LAB_0015753c:
            *puVar9 = uVar10;
            puVar9[1] = uVar7;
          }
          else {
            puVar12[2] = uVar10;
            puVar9 = puVar12 + 4;
            puVar12[3] = uVar7;
            if (puVar9 != (undefined4 *)0x0) goto LAB_0015753c;
          }
          if (puVar12 != (undefined4 *)0xffffffe8) {
            puVar12[6] = uVar10;
            puVar12[7] = uVar7;
          }
          if (puVar12 != (undefined4 *)0xffffffe0) {
            puVar12[8] = uVar10;
            puVar12[9] = uVar7;
          }
          if (puVar12 != (undefined4 *)0xffffffd8) {
            puVar12[10] = uVar10;
            puVar12[0xb] = uVar7;
          }
          if (puVar12 != (undefined4 *)0xffffffd0) {
            puVar12[0xc] = uVar10;
            puVar12[0xd] = uVar7;
          }
          if (puVar12 != (undefined4 *)0xffffffc8) {
            puVar12[0xe] = uVar10;
            puVar12[0xf] = uVar7;
          }
          iVar4 = iVar4 + -8;
          puVar12 = puVar12 + 0x10;
        } while (iVar4 != 0);
      }
LAB_00157586:
      puVar12 = *(undefined4 **)(this + 4);
    }
    puVar12 = puVar12 + iVar6 * 2;
    *(undefined4 **)(this + 4) = puVar12;
    if (puVar1 != param_2) {
      uVar8 = ((int)puVar1 + (-8 - (int)param_2) & 0x3fU) >> 3;
      if (puVar12 != (undefined4 *)0x0) {
        *puVar12 = *param_2;
        puVar12[1] = param_2[1];
      }
      puVar9 = param_2 + 2;
      puVar5 = puVar12 + 2;
      if (puVar1 != puVar9) {
        if (uVar8 != 0) {
          if (uVar8 != 1) {
            if (uVar8 != 2) {
              if (uVar8 != 3) {
                if (uVar8 != 4) {
                  if (uVar8 != 5) {
                    if (uVar8 != 6) {
                      if (puVar5 != (undefined4 *)0x0) {
                        *puVar5 = *puVar9;
                        puVar12[3] = param_2[3];
                      }
                      puVar9 = param_2 + 4;
                      puVar5 = puVar12 + 4;
                    }
                    if (puVar5 != (undefined4 *)0x0) {
                      *puVar5 = *puVar9;
                      puVar5[1] = puVar9[1];
                    }
                    puVar9 = puVar9 + 2;
                    puVar5 = puVar5 + 2;
                  }
                  if (puVar5 != (undefined4 *)0x0) {
                    *puVar5 = *puVar9;
                    puVar5[1] = puVar9[1];
                  }
                  puVar9 = puVar9 + 2;
                  puVar5 = puVar5 + 2;
                }
                if (puVar5 != (undefined4 *)0x0) {
                  *puVar5 = *puVar9;
                  puVar5[1] = puVar9[1];
                }
                puVar9 = puVar9 + 2;
                puVar5 = puVar5 + 2;
              }
              if (puVar5 != (undefined4 *)0x0) {
                *puVar5 = *puVar9;
                puVar5[1] = puVar9[1];
              }
              puVar9 = puVar9 + 2;
              puVar5 = puVar5 + 2;
            }
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = *puVar9;
              puVar5[1] = puVar9[1];
            }
            puVar9 = puVar9 + 2;
            puVar5 = puVar5 + 2;
          }
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = *puVar9;
            puVar5[1] = puVar9[1];
          }
          puVar9 = puVar9 + 2;
          puVar5 = puVar5 + 2;
          if (puVar1 == puVar9) goto LAB_00157702;
        }
        do {
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = *puVar9;
            puVar5[1] = puVar9[1];
          }
          if (puVar5 != (undefined4 *)0xfffffff8) {
            puVar5[2] = puVar9[2];
            puVar5[3] = puVar9[3];
          }
          if (puVar5 != (undefined4 *)0xfffffff0) {
            puVar5[4] = puVar9[4];
            puVar5[5] = puVar9[5];
          }
          if (puVar5 != (undefined4 *)0xffffffe8) {
            puVar5[6] = puVar9[6];
            puVar5[7] = puVar9[7];
          }
          if (puVar5 != (undefined4 *)0xffffffe0) {
            puVar5[8] = puVar9[8];
            puVar5[9] = puVar9[9];
          }
          if (puVar5 != (undefined4 *)0xffffffd8) {
            puVar5[10] = puVar9[10];
            puVar5[0xb] = puVar9[0xb];
          }
          if (puVar5 != (undefined4 *)0xffffffd0) {
            puVar5[0xc] = puVar9[0xc];
            puVar5[0xd] = puVar9[0xd];
          }
          if (puVar5 != (undefined4 *)0xffffffc8) {
            puVar5[0xe] = puVar9[0xe];
            puVar5[0xf] = puVar9[0xf];
          }
          puVar9 = puVar9 + 0x10;
          puVar5 = puVar5 + 0x10;
        } while (puVar1 != puVar9);
      }
LAB_00157702:
      *(uint *)(this + 4) = *(int *)(this + 4) + uVar3 * 8;
      *param_2 = uVar10;
      param_2[1] = uVar7;
      puVar12 = param_2 + 2;
      uVar8 = ((int)puVar1 + (-8 - (int)param_2) & 0x3fU) >> 3;
      if (puVar1 == puVar12) {
        return;
      }
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            if (uVar8 != 3) {
              if (uVar8 != 4) {
                if (uVar8 != 5) {
                  if (uVar8 != 6) {
                    *puVar12 = uVar10;
                    param_2[3] = uVar7;
                    puVar12 = param_2 + 4;
                  }
                  *puVar12 = uVar10;
                  puVar12[1] = uVar7;
                  puVar12 = puVar12 + 2;
                }
                *puVar12 = uVar10;
                puVar12[1] = uVar7;
                puVar12 = puVar12 + 2;
              }
              *puVar12 = uVar10;
              puVar12[1] = uVar7;
              puVar12 = puVar12 + 2;
            }
            *puVar12 = uVar10;
            puVar12[1] = uVar7;
            puVar12 = puVar12 + 2;
          }
          *puVar12 = uVar10;
          puVar12[1] = uVar7;
          puVar12 = puVar12 + 2;
        }
        *puVar12 = uVar10;
        puVar12[1] = uVar7;
        puVar12 = puVar12 + 2;
        if (puVar1 == puVar12) {
          return;
        }
      }
      do {
        *puVar12 = uVar10;
        puVar12[1] = uVar7;
        puVar12[2] = uVar10;
        puVar12[3] = uVar7;
        puVar12[4] = uVar10;
        puVar12[5] = uVar7;
        puVar12[6] = uVar10;
        puVar12[7] = uVar7;
        puVar12[8] = uVar10;
        puVar12[9] = uVar7;
        puVar12[10] = uVar10;
        puVar12[0xb] = uVar7;
        puVar12[0xc] = uVar10;
        puVar12[0xd] = uVar7;
        puVar12[0xe] = uVar10;
        puVar12[0xf] = uVar7;
        puVar12 = puVar12 + 0x10;
      } while (puVar1 != puVar12);
      return;
    }
    param_2 = (undefined4 *)(uVar3 * 8);
    *(undefined4 **)(this + 4) = puVar12 + uVar3 * 2;
    FUN_0015747c();
LAB_00157c64:
    uVar8 = uVar3;
  }
  puVar12 = (undefined4 *)(uVar3 + param_3 * 8);
  puVar1 = *(undefined4 **)(this + 4);
  if (puVar1 == param_2) goto LAB_00157c20;
  uVar3 = ((int)puVar1 + (-8 - (int)param_2) & 0x3fU) >> 3;
  if (puVar12 != (undefined4 *)0x0) {
    *puVar12 = *param_2;
    puVar12[1] = param_2[1];
  }
  puVar9 = param_2 + 2;
  puVar5 = puVar12 + 2;
  if (puVar1 != puVar9) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  if (puVar5 != (undefined4 *)0x0) {
                    *puVar5 = *puVar9;
                    puVar12[3] = param_2[3];
                  }
                  puVar9 = param_2 + 4;
                  puVar5 = puVar12 + 4;
                }
                if (puVar5 != (undefined4 *)0x0) {
                  *puVar5 = *puVar9;
                  puVar5[1] = puVar9[1];
                }
                puVar9 = puVar9 + 2;
                puVar5 = puVar5 + 2;
              }
              if (puVar5 != (undefined4 *)0x0) {
                *puVar5 = *puVar9;
                puVar5[1] = puVar9[1];
              }
              puVar9 = puVar9 + 2;
              puVar5 = puVar5 + 2;
            }
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = *puVar9;
              puVar5[1] = puVar9[1];
            }
            puVar9 = puVar9 + 2;
            puVar5 = puVar5 + 2;
          }
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = *puVar9;
            puVar5[1] = puVar9[1];
          }
          puVar9 = puVar9 + 2;
          puVar5 = puVar5 + 2;
        }
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *puVar9;
          puVar5[1] = puVar9[1];
        }
        puVar9 = puVar9 + 2;
        puVar5 = puVar5 + 2;
      }
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar9;
        puVar5[1] = puVar9[1];
      }
      puVar9 = puVar9 + 2;
      puVar5 = puVar5 + 2;
      if (puVar1 == puVar9) goto LAB_00157c12;
    }
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar9;
        puVar5[1] = puVar9[1];
      }
      if (puVar5 != (undefined4 *)0xfffffff8) {
        puVar5[2] = puVar9[2];
        puVar5[3] = puVar9[3];
      }
      if (puVar5 != (undefined4 *)0xfffffff0) {
        puVar5[4] = puVar9[4];
        puVar5[5] = puVar9[5];
      }
      if (puVar5 != (undefined4 *)0xffffffe8) {
        puVar5[6] = puVar9[6];
        puVar5[7] = puVar9[7];
      }
      if (puVar5 != (undefined4 *)0xffffffe0) {
        puVar5[8] = puVar9[8];
        puVar5[9] = puVar9[9];
      }
      if (puVar5 != (undefined4 *)0xffffffd8) {
        puVar5[10] = puVar9[10];
        puVar5[0xb] = puVar9[0xb];
      }
      if (puVar5 != (undefined4 *)0xffffffd0) {
        puVar5[0xc] = puVar9[0xc];
        puVar5[0xd] = puVar9[0xd];
      }
      if (puVar5 != (undefined4 *)0xffffffc8) {
        puVar5[0xe] = puVar9[0xe];
        puVar5[0xf] = puVar9[0xf];
      }
      puVar9 = puVar9 + 0x10;
      puVar5 = puVar5 + 0x10;
    } while (puVar1 != puVar9);
  }
LAB_00157c12:
  puVar12 = puVar12 + (((uint)((int)puVar1 - (int)(param_2 + 2)) >> 3) + 1) * 2;
LAB_00157c20:
  if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)this);
  }
  *(uint *)this = uVar8;
  *(undefined4 **)(this + 4) = puVar12;
  *(uint *)(this + 8) = uVar8 * 2;
  return;
}



/* 0x00148ff4 std::vector<std::wstring,std::allocator<std::wstring>>::_M_fill_insert */

/* std::vector<std::wstring, std::allocator<std::wstring >
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<std::wstring*, std::vector<std::wstring,
   std::allocator<std::wstring > > >, unsigned int, std::wstring const&) */

void __thiscall
std::vector<std::wstring,std::allocator<std::wstring>>::_M_fill_insert
          (vector<std::wstring,std::allocator<std::wstring>> *this,int param_2,uint param_3,
          undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_30 [4];
  int local_2c [2];
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 2) < param_3) {
    uVar1 = *(int *)(this + 4) - *(int *)this >> 2;
    if (0x3fffffff - uVar1 < param_3) {
      FUN_00159fc4();
    }
    if (uVar1 < param_3) {
      FUN_00159d5e();
    }
    if (uVar1 <= uVar1 * 2) {
      FUN_00159d70();
    }
                    /* WARNING: Subroutine does not return */
    operator_new(0xfffffffc);
  }
  FUN_001ecd00(local_2c,param_4);
  iVar7 = *(int *)(this + 4);
  uVar1 = iVar7 - param_2 >> 2;
  if (param_3 < uVar1) {
    iVar4 = iVar7 + param_3 * -4;
    if (iVar4 == iVar7) {
      iVar3 = iVar4;
    }
    else {
      uVar1 = ((iVar7 - iVar4) - 4U & 0x1f) >> 2;
      if (iVar7 != 0) {
        FUN_001ecd00(iVar7,iVar4);
      }
      iVar3 = iVar4 + 4;
      iVar5 = iVar7 + 4;
      if (iVar7 != iVar3) {
        if (uVar1 != 0) {
          if (uVar1 != 1) {
            if (uVar1 != 2) {
              if (uVar1 != 3) {
                if (uVar1 != 4) {
                  if (uVar1 != 5) {
                    if (uVar1 != 6) {
                      if (iVar5 != 0) {
                        FUN_001ecd00(iVar5);
                      }
                      iVar3 = iVar4 + 8;
                      iVar5 = iVar7 + 8;
                    }
                    if (iVar5 != 0) {
                      FUN_001ecd00(iVar5,iVar3);
                    }
                    iVar3 = iVar3 + 4;
                    iVar5 = iVar5 + 4;
                  }
                  if (iVar5 != 0) {
                    FUN_001ecd00(iVar5,iVar3);
                  }
                  iVar3 = iVar3 + 4;
                  iVar5 = iVar5 + 4;
                }
                if (iVar5 != 0) {
                  FUN_001ecd00(iVar5,iVar3);
                }
                iVar3 = iVar3 + 4;
                iVar5 = iVar5 + 4;
              }
              if (iVar5 != 0) {
                FUN_001ecd00(iVar5,iVar3);
              }
              iVar3 = iVar3 + 4;
              iVar5 = iVar5 + 4;
            }
            if (iVar5 != 0) {
              FUN_001ecd00(iVar5,iVar3);
            }
            iVar3 = iVar3 + 4;
            iVar5 = iVar5 + 4;
          }
          if (iVar5 != 0) {
            FUN_001ecd00(iVar5,iVar3);
          }
          iVar3 = iVar3 + 4;
          iVar5 = iVar5 + 4;
          if (iVar7 == iVar3) goto LAB_00159744;
        }
        do {
          if (iVar5 != 0) {
            FUN_001ecd00(iVar5,iVar3);
          }
          if (iVar5 + 4 != 0) {
            FUN_001ecd00(iVar5 + 4,iVar3 + 4);
          }
          if (iVar5 + 8 != 0) {
            FUN_001ecd00(iVar5 + 8,iVar3 + 8);
          }
          if (iVar5 + 0xc != 0) {
            FUN_001ecd00(iVar5 + 0xc,iVar3 + 0xc);
          }
          if (iVar5 + 0x10 != 0) {
            FUN_001ecd00(iVar5 + 0x10,iVar3 + 0x10);
          }
          if (iVar5 + 0x14 != 0) {
            FUN_001ecd00(iVar5 + 0x14,iVar3 + 0x14);
          }
          if (iVar5 + 0x18 != 0) {
            FUN_001ecd00(iVar5 + 0x18,iVar3 + 0x18);
          }
          if (iVar5 + 0x1c != 0) {
            FUN_001ecd00(iVar5 + 0x1c,iVar3 + 0x1c);
          }
          iVar3 = iVar3 + 0x20;
          iVar5 = iVar5 + 0x20;
        } while (iVar7 != iVar3);
      }
LAB_00159744:
      iVar3 = *(int *)(this + 4);
    }
    iVar5 = iVar4 - param_2 >> 2;
    *(uint *)(this + 4) = iVar3 + param_3 * 4;
    if (0 < iVar5) {
      iVar6 = iVar7 + -4;
      iVar3 = iVar4 + -4;
      uVar1 = iVar5 - 1U & 7;
      FUN_001ecd3c(iVar6,iVar3);
      iVar8 = iVar5 + -1;
      if (iVar8 != 0) {
        if (uVar1 != 0) {
          if (uVar1 != 1) {
            if (uVar1 != 2) {
              if (uVar1 != 3) {
                if (uVar1 != 4) {
                  if (uVar1 != 5) {
                    if (uVar1 != 6) {
                      iVar6 = iVar7 + -8;
                      iVar3 = iVar4 + -8;
                      FUN_001ecd3c(iVar6,iVar3);
                      iVar8 = iVar5 + -2;
                    }
                    iVar6 = iVar6 + -4;
                    iVar3 = iVar3 + -4;
                    FUN_001ecd3c(iVar6,iVar3);
                    iVar8 = iVar8 + -1;
                  }
                  iVar6 = iVar6 + -4;
                  iVar3 = iVar3 + -4;
                  FUN_001ecd3c(iVar6,iVar3);
                  iVar8 = iVar8 + -1;
                }
                iVar6 = iVar6 + -4;
                iVar3 = iVar3 + -4;
                FUN_001ecd3c(iVar6,iVar3);
                iVar8 = iVar8 + -1;
              }
              iVar6 = iVar6 + -4;
              iVar3 = iVar3 + -4;
              FUN_001ecd3c(iVar6,iVar3);
              iVar8 = iVar8 + -1;
            }
            iVar6 = iVar6 + -4;
            iVar3 = iVar3 + -4;
            FUN_001ecd3c(iVar6,iVar3);
            iVar8 = iVar8 + -1;
          }
          iVar6 = iVar6 + -4;
          iVar3 = iVar3 + -4;
          FUN_001ecd3c(iVar6,iVar3);
          iVar8 = iVar8 + -1;
          if (iVar8 == 0) goto LAB_00159894;
        }
        do {
          FUN_001ecd3c(iVar6 + -4,iVar3 + -4);
          FUN_001ecd3c(iVar6 + -8,iVar3 + -8);
          FUN_001ecd3c(iVar6 + -0xc,iVar3 + -0xc);
          FUN_001ecd3c(iVar6 + -0x10,iVar3 + -0x10);
          FUN_001ecd3c(iVar6 + -0x14,iVar3 + -0x14);
          FUN_001ecd3c(iVar6 + -0x18,iVar3 + -0x18);
          FUN_001ecd3c(iVar6 + -0x1c,iVar3 + -0x1c);
          iVar6 = iVar6 + -0x20;
          iVar3 = iVar3 + -0x20;
          FUN_001ecd3c(iVar6,iVar3);
          iVar8 = iVar8 + -8;
        } while (iVar8 != 0);
      }
    }
LAB_00159894:
    iVar7 = param_2 + param_3 * 4;
    if (iVar7 != param_2) {
      uVar1 = ((iVar7 - param_2) - 4U & 0x1f) >> 2;
      FUN_001ecd3c(param_2,local_2c);
      iVar4 = param_2 + 4;
      if (iVar7 != iVar4) {
        if (uVar1 != 0) {
          if (uVar1 != 1) {
            if (uVar1 != 2) {
              if (uVar1 != 3) {
                if (uVar1 != 4) {
                  if (uVar1 != 5) {
                    if (uVar1 != 6) {
                      FUN_001ecd3c(iVar4,local_2c);
                      iVar4 = param_2 + 8;
                    }
                    FUN_001ecd3c(iVar4,local_2c);
                    iVar4 = iVar4 + 4;
                  }
                  FUN_001ecd3c(iVar4,local_2c);
                  iVar4 = iVar4 + 4;
                }
                FUN_001ecd3c(iVar4,local_2c);
                iVar4 = iVar4 + 4;
              }
              FUN_001ecd3c(iVar4,local_2c);
              iVar4 = iVar4 + 4;
            }
            FUN_001ecd3c(iVar4,local_2c);
            iVar4 = iVar4 + 4;
          }
          FUN_001ecd3c(iVar4,local_2c);
          iVar4 = iVar4 + 4;
          if (iVar7 == iVar4) goto LAB_0015996a;
        }
        do {
          FUN_001ecd3c(iVar4,local_2c);
          FUN_001ecd3c(iVar4 + 4,local_2c);
          FUN_001ecd3c(iVar4 + 8,local_2c);
          FUN_001ecd3c(iVar4 + 0xc,local_2c);
          FUN_001ecd3c(iVar4 + 0x10,local_2c);
          FUN_001ecd3c(iVar4 + 0x14,local_2c);
          FUN_001ecd3c(iVar4 + 0x18,local_2c);
          FUN_001ecd3c(iVar4 + 0x1c,local_2c);
          iVar4 = iVar4 + 0x20;
        } while (iVar7 != iVar4);
      }
    }
    goto LAB_0015996a;
  }
  iVar4 = param_3 - uVar1;
  if (iVar4 == 0) {
    iVar3 = iVar7;
  }
  else {
    uVar2 = iVar4 - 1U & 7;
    if (iVar7 != 0) {
      FUN_001ecd00(iVar7,local_2c);
    }
    iVar3 = iVar4 + -1;
    iVar5 = iVar7 + 4;
    if (iVar3 != 0) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    if (iVar5 != 0) {
                      FUN_001ecd00(iVar5,local_2c);
                    }
                    iVar3 = iVar4 + -2;
                    iVar5 = iVar7 + 8;
                  }
                  if (iVar5 != 0) {
                    FUN_001ecd00(iVar5,local_2c);
                  }
                  iVar3 = iVar3 + -1;
                  iVar5 = iVar5 + 4;
                }
                if (iVar5 != 0) {
                  FUN_001ecd00(iVar5,local_2c);
                }
                iVar3 = iVar3 + -1;
                iVar5 = iVar5 + 4;
              }
              if (iVar5 != 0) {
                FUN_001ecd00(iVar5,local_2c);
              }
              iVar3 = iVar3 + -1;
              iVar5 = iVar5 + 4;
            }
            if (iVar5 != 0) {
              FUN_001ecd00(iVar5,local_2c);
            }
            iVar3 = iVar3 + -1;
            iVar5 = iVar5 + 4;
          }
          if (iVar5 != 0) {
            FUN_001ecd00(iVar5,local_2c);
          }
          iVar3 = iVar3 + -1;
          iVar5 = iVar5 + 4;
        }
        if (iVar5 != 0) {
          FUN_001ecd00(iVar5,local_2c);
        }
        iVar3 = iVar3 + -1;
        iVar5 = iVar5 + 4;
        if (iVar3 == 0) goto LAB_00159b0e;
      }
      do {
        if (iVar5 != 0) {
          FUN_001ecd00(iVar5,local_2c);
        }
        if (iVar5 + 4 == 0) {
          iVar6 = 4;
LAB_00159aa6:
          FUN_001ecd00(iVar6,local_2c);
        }
        else {
          FUN_001ecd00(iVar5 + 4,local_2c);
          iVar6 = iVar5 + 8;
          if (iVar6 != 0) goto LAB_00159aa6;
        }
        if (iVar5 + 0xc != 0) {
          FUN_001ecd00(iVar5 + 0xc,local_2c);
        }
        if (iVar5 + 0x10 != 0) {
          FUN_001ecd00(iVar5 + 0x10,local_2c);
        }
        if (iVar5 + 0x14 != 0) {
          FUN_001ecd00(iVar5 + 0x14,local_2c);
        }
        if (iVar5 + 0x18 != 0) {
          FUN_001ecd00(iVar5 + 0x18,local_2c);
        }
        if (iVar5 + 0x1c != 0) {
          FUN_001ecd00(iVar5 + 0x1c,local_2c);
        }
        iVar3 = iVar3 + -8;
        iVar5 = iVar5 + 0x20;
      } while (iVar3 != 0);
    }
LAB_00159b0e:
    iVar3 = *(int *)(this + 4);
  }
  iVar3 = iVar3 + iVar4 * 4;
  *(int *)(this + 4) = iVar3;
  if (iVar7 == param_2) {
    *(uint *)(this + 4) = uVar1 * 4 + iVar3;
    goto LAB_0015996a;
  }
  uVar2 = ((iVar7 - param_2) - 4U & 0x1f) >> 2;
  if (iVar3 != 0) {
    FUN_001ecd00(iVar3,param_2);
  }
  iVar4 = param_2 + 4;
  iVar5 = iVar3 + 4;
  if (iVar7 != iVar4) {
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  if (iVar5 != 0) {
                    FUN_001ecd00(iVar5);
                  }
                  iVar5 = iVar3 + 8;
                  iVar4 = param_2 + 8;
                }
                if (iVar5 != 0) {
                  FUN_001ecd00(iVar5,iVar4);
                }
                iVar5 = iVar5 + 4;
                iVar4 = iVar4 + 4;
              }
              if (iVar5 != 0) {
                FUN_001ecd00(iVar5,iVar4);
              }
              iVar5 = iVar5 + 4;
              iVar4 = iVar4 + 4;
            }
            if (iVar5 != 0) {
              FUN_001ecd00(iVar5,iVar4);
            }
            iVar5 = iVar5 + 4;
            iVar4 = iVar4 + 4;
          }
          if (iVar5 != 0) {
            FUN_001ecd00(iVar5,iVar4);
          }
          iVar5 = iVar5 + 4;
          iVar4 = iVar4 + 4;
        }
        if (iVar5 != 0) {
          FUN_001ecd00(iVar5,iVar4);
        }
        iVar5 = iVar5 + 4;
        iVar4 = iVar4 + 4;
      }
      if (iVar5 != 0) {
        FUN_001ecd00(iVar5,iVar4);
      }
      iVar4 = iVar4 + 4;
      iVar5 = iVar5 + 4;
      if (iVar7 == iVar4) goto LAB_00159c7e;
    }
    do {
      if (iVar5 != 0) {
        FUN_001ecd00(iVar5,iVar4);
      }
      if (iVar5 + 4 != 0) {
        FUN_001ecd00(iVar5 + 4,iVar4 + 4);
      }
      if (iVar5 + 8 != 0) {
        FUN_001ecd00(iVar5 + 8,iVar4 + 8);
      }
      if (iVar5 + 0xc != 0) {
        FUN_001ecd00(iVar5 + 0xc,iVar4 + 0xc);
      }
      if (iVar5 + 0x10 != 0) {
        FUN_001ecd00(iVar5 + 0x10,iVar4 + 0x10);
      }
      if (iVar5 + 0x14 != 0) {
        FUN_001ecd00(iVar5 + 0x14,iVar4 + 0x14);
      }
      if (iVar5 + 0x18 != 0) {
        FUN_001ecd00(iVar5 + 0x18,iVar4 + 0x18);
      }
      if (iVar5 + 0x1c != 0) {
        FUN_001ecd00(iVar5 + 0x1c,iVar4 + 0x1c);
      }
      iVar4 = iVar4 + 0x20;
      iVar5 = iVar5 + 0x20;
    } while (iVar7 != iVar4);
  }
LAB_00159c7e:
  *(uint *)(this + 4) = *(int *)(this + 4) + uVar1 * 4;
  uVar1 = ((iVar7 - param_2) - 4U & 0x1f) >> 2;
  FUN_001ecd3c(param_2,local_2c);
  iVar4 = param_2 + 4;
  if (iVar7 != iVar4) {
    if (uVar1 != 0) {
      if (uVar1 != 1) {
        if (uVar1 != 2) {
          if (uVar1 != 3) {
            if (uVar1 != 4) {
              if (uVar1 != 5) {
                if (uVar1 != 6) {
                  FUN_001ecd3c(iVar4,local_2c);
                  iVar4 = param_2 + 8;
                }
                FUN_001ecd3c(iVar4,local_2c);
                iVar4 = iVar4 + 4;
              }
              FUN_001ecd3c(iVar4,local_2c);
              iVar4 = iVar4 + 4;
            }
            FUN_001ecd3c(iVar4,local_2c);
            iVar4 = iVar4 + 4;
          }
          FUN_001ecd3c(iVar4,local_2c);
          iVar4 = iVar4 + 4;
        }
        FUN_001ecd3c(iVar4,local_2c);
        iVar4 = iVar4 + 4;
      }
      FUN_001ecd3c(iVar4,local_2c);
      iVar4 = iVar4 + 4;
      if (iVar7 == iVar4) goto LAB_0015996a;
    }
    do {
      FUN_001ecd3c(iVar4,local_2c);
      FUN_001ecd3c(iVar4 + 4,local_2c);
      FUN_001ecd3c(iVar4 + 8,local_2c);
      FUN_001ecd3c(iVar4 + 0xc,local_2c);
      FUN_001ecd3c(iVar4 + 0x10,local_2c);
      FUN_001ecd3c(iVar4 + 0x14,local_2c);
      FUN_001ecd3c(iVar4 + 0x18,local_2c);
      FUN_001ecd3c(iVar4 + 0x1c,local_2c);
      iVar4 = iVar4 + 0x20;
    } while (iVar7 != iVar4);
  }
LAB_0015996a:
  if (((undefined4 *)(local_2c[0] + -0xc) != &DAT_0024ba08) &&
     (iVar7 = FUN_001fc7b0(local_2c[0] + -4,0xffffffff), iVar7 < 1)) {
    FUN_001ec0f8((undefined4 *)(local_2c[0] + -0xc),auStack_30);
  }
  return;
}



/* 0x0014a0e8 std::vector<PersistentData::AchievementSaveData,std::allocator<PersistentData::AchievementSaveData>>::_M_fill_insert */

/* std::vector<PersistentData::AchievementSaveData,
   std::allocator<PersistentData::AchievementSaveData>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<PersistentData::AchievementSaveData*,
   std::vector<PersistentData::AchievementSaveData,
   std::allocator<PersistentData::AchievementSaveData> > >, unsigned int,
   PersistentData::AchievementSaveData const&) */

void __thiscall
std::vector<PersistentData::AchievementSaveData,std::allocator<PersistentData::AchievementSaveData>>
::_M_fill_insert(vector<PersistentData::AchievementSaveData,std::allocator<PersistentData::AchievementSaveData>>
                 *this,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_34 [4];
  int local_30;
  undefined4 local_2c;
  
  if (param_3 == 0) {
    return;
  }
  if ((uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 3) < param_3) {
    uVar1 = *(int *)(this + 4) - *(int *)this >> 3;
    if (0x1fffffff - uVar1 < param_3) {
      FUN_0015b3a6();
    }
    uVar3 = uVar1;
    if (uVar1 < param_3) {
      FUN_0015b1f8();
    }
    if (uVar1 <= uVar3 + uVar1) {
      FUN_0015b20a();
    }
                    /* WARNING: Subroutine does not return */
    operator_new(0xfffffff8);
  }
  FUN_001ef088(&local_30,param_4);
  local_2c = *(undefined4 *)(param_4 + 4);
  iVar7 = *(int *)(this + 4);
  uVar1 = iVar7 - param_2 >> 3;
  if (param_3 < uVar1) {
    iVar4 = iVar7 + param_3 * -8;
    iVar2 = iVar4;
    if (iVar4 != iVar7) {
      uVar1 = ((iVar7 - iVar4) - 8U & 0x3f) >> 3;
      if (iVar7 != 0) {
        FUN_001ef088(iVar7,iVar4);
        *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar4 + 4);
      }
      iVar5 = iVar7 + 8;
      iVar2 = iVar4 + 8;
      if (iVar7 != iVar2) {
        if (uVar1 != 0) {
          if (uVar1 != 1) {
            if (uVar1 != 2) {
              if (uVar1 != 3) {
                if (uVar1 != 4) {
                  if (uVar1 != 5) {
                    if (uVar1 != 6) {
                      if (iVar5 != 0) {
                        FUN_001ef088(iVar5,iVar2);
                        *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
                      }
                      iVar2 = iVar4 + 0x10;
                      iVar5 = iVar7 + 0x10;
                    }
                    if (iVar5 != 0) {
                      FUN_001ef088(iVar5,iVar2);
                      *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar2 + 4);
                    }
                    iVar2 = iVar2 + 8;
                    iVar5 = iVar5 + 8;
                  }
                  if (iVar5 != 0) {
                    FUN_001ef088(iVar5,iVar2);
                    *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar2 + 4);
                  }
                  iVar2 = iVar2 + 8;
                  iVar5 = iVar5 + 8;
                }
                if (iVar5 != 0) {
                  FUN_001ef088(iVar5,iVar2);
                  *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar2 + 4);
                }
                iVar2 = iVar2 + 8;
                iVar5 = iVar5 + 8;
              }
              if (iVar5 != 0) {
                FUN_001ef088(iVar5,iVar2);
                *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar2 + 4);
              }
              iVar2 = iVar2 + 8;
              iVar5 = iVar5 + 8;
            }
            if (iVar5 != 0) {
              FUN_001ef088(iVar5,iVar2);
              *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar2 + 4);
            }
            iVar2 = iVar2 + 8;
            iVar5 = iVar5 + 8;
          }
          if (iVar5 != 0) {
            FUN_001ef088(iVar5,iVar2);
            *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar2 + 4);
          }
          iVar2 = iVar2 + 8;
          iVar5 = iVar5 + 8;
          if (iVar7 == iVar2) goto LAB_0015a9fc;
        }
        do {
          if (iVar5 != 0) {
            FUN_001ef088(iVar5,iVar2);
            *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar2 + 4);
          }
          if (iVar5 + 8 != 0) {
            FUN_001ef088(iVar5 + 8,iVar2 + 8);
            *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
          }
          if (iVar5 + 0x10 != 0) {
            FUN_001ef088(iVar5 + 0x10,iVar2 + 0x10);
            *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
          }
          if (iVar5 + 0x18 != 0) {
            FUN_001ef088(iVar5 + 0x18);
            *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar2 + 0x1c);
          }
          if (iVar5 + 0x20 != 0) {
            FUN_001ef088(iVar5 + 0x20,iVar2 + 0x20);
            *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
          }
          if (iVar5 + 0x28 != 0) {
            FUN_001ef088(iVar5 + 0x28,iVar2 + 0x28);
            *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar2 + 0x2c);
          }
          if (iVar5 + 0x30 != 0) {
            FUN_001ef088(iVar5 + 0x30);
            *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(iVar2 + 0x34);
          }
          if (iVar5 + 0x38 != 0) {
            FUN_001ef088(iVar5 + 0x38,iVar2 + 0x38);
            *(undefined4 *)(iVar5 + 0x3c) = *(undefined4 *)(iVar2 + 0x3c);
          }
          iVar2 = iVar2 + 0x40;
          iVar5 = iVar5 + 0x40;
        } while (iVar7 != iVar2);
      }
LAB_0015a9fc:
      iVar2 = *(int *)(this + 4);
    }
    *(uint *)(this + 4) = iVar2 + param_3 * 8;
    if (0 < iVar4 - param_2 >> 3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(iVar7 + -8,iVar4 + -8);
    }
    iVar7 = param_2 + param_3 * 8;
    if (iVar7 != param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(param_2,&local_30,iVar4,((iVar7 - param_2) + -8) * 0x4000000);
    }
    goto LAB_0015ad02;
  }
  iVar2 = param_3 - uVar1;
  if (iVar2 == 0) {
    iVar4 = iVar7;
  }
  else {
    uVar3 = iVar2 - 1U & 7;
    if (iVar7 != 0) {
      FUN_001ef088(iVar7,&local_30);
      *(undefined4 *)(iVar7 + 4) = local_2c;
    }
    iVar4 = iVar2 + -1;
    iVar5 = iVar7 + 8;
    if (iVar4 != 0) {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    if (iVar5 != 0) {
                      FUN_001ef088(iVar5,&local_30);
                      *(undefined4 *)(iVar7 + 0xc) = local_2c;
                    }
                    iVar4 = iVar2 + -2;
                    iVar5 = iVar7 + 0x10;
                  }
                  if (iVar5 != 0) {
                    FUN_001ef088(iVar5,&local_30);
                    *(undefined4 *)(iVar5 + 4) = local_2c;
                  }
                  iVar4 = iVar4 + -1;
                  iVar5 = iVar5 + 8;
                }
                if (iVar5 != 0) {
                  FUN_001ef088(iVar5,&local_30);
                  *(undefined4 *)(iVar5 + 4) = local_2c;
                }
                iVar4 = iVar4 + -1;
                iVar5 = iVar5 + 8;
              }
              if (iVar5 != 0) {
                FUN_001ef088(iVar5,&local_30);
                *(undefined4 *)(iVar5 + 4) = local_2c;
              }
              iVar4 = iVar4 + -1;
              iVar5 = iVar5 + 8;
            }
            if (iVar5 != 0) {
              FUN_001ef088(iVar5,&local_30);
              *(undefined4 *)(iVar5 + 4) = local_2c;
            }
            iVar4 = iVar4 + -1;
            iVar5 = iVar5 + 8;
          }
          if (iVar5 != 0) {
            FUN_001ef088(iVar5,&local_30);
            *(undefined4 *)(iVar5 + 4) = local_2c;
          }
          iVar4 = iVar4 + -1;
          iVar5 = iVar5 + 8;
        }
        if (iVar5 != 0) {
          FUN_001ef088(iVar5,&local_30);
          *(undefined4 *)(iVar5 + 4) = local_2c;
        }
        iVar4 = iVar4 + -1;
        iVar5 = iVar5 + 8;
        if (iVar4 == 0) goto LAB_0015aee8;
      }
      do {
        if (iVar5 != 0) {
          FUN_001ef088(iVar5,&local_30);
          *(undefined4 *)(iVar5 + 4) = local_2c;
        }
        if (iVar5 + 8 == 0) {
          iVar6 = 8;
LAB_0015ae68:
          FUN_001ef088(iVar6,&local_30);
          *(undefined4 *)(iVar6 + 4) = local_2c;
        }
        else {
          FUN_001ef088(iVar5 + 8,&local_30);
          *(undefined4 *)(iVar5 + 0xc) = local_2c;
          iVar6 = iVar5 + 0x10;
          if (iVar6 != 0) goto LAB_0015ae68;
        }
        if (iVar5 + 0x18 != 0) {
          FUN_001ef088(iVar5 + 0x18,&local_30);
          *(undefined4 *)(iVar5 + 0x1c) = local_2c;
        }
        if (iVar5 + 0x20 != 0) {
          FUN_001ef088(iVar5 + 0x20,&local_30);
          *(undefined4 *)(iVar5 + 0x24) = local_2c;
        }
        if (iVar5 + 0x28 != 0) {
          FUN_001ef088(iVar5 + 0x28,&local_30);
          *(undefined4 *)(iVar5 + 0x2c) = local_2c;
        }
        if (iVar5 + 0x30 != 0) {
          FUN_001ef088(iVar5 + 0x30,&local_30);
          *(undefined4 *)(iVar5 + 0x34) = local_2c;
        }
        if (iVar5 + 0x38 != 0) {
          FUN_001ef088(iVar5 + 0x38,&local_30);
          *(undefined4 *)(iVar5 + 0x3c) = local_2c;
        }
        iVar4 = iVar4 + -8;
        iVar5 = iVar5 + 0x40;
      } while (iVar4 != 0);
    }
LAB_0015aee8:
    iVar4 = *(int *)(this + 4);
  }
  iVar4 = iVar4 + iVar2 * 8;
  *(int *)(this + 4) = iVar4;
  if (iVar7 == param_2) {
    *(uint *)(this + 4) = iVar4 + uVar1 * 8;
LAB_0015ad02:
    if (((undefined4 *)(local_30 + -0xc) != &DAT_0024ba20) &&
       (iVar7 = FUN_001fc7b0(local_30 + -4,0xffffffff), iVar7 < 1)) {
      FUN_001ee4cc((undefined4 *)(local_30 + -0xc),auStack_34);
    }
    return;
  }
  uVar3 = ((iVar7 - param_2) - 8U & 0x3f) >> 3;
  if (iVar4 != 0) {
    FUN_001ef088(iVar4,param_2);
    *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(param_2 + 4);
  }
  iVar2 = param_2 + 8;
  iVar5 = iVar4 + 8;
  if (iVar7 != iVar2) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  if (iVar5 != 0) {
                    FUN_001ef088(iVar5,iVar2);
                    *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(param_2 + 0xc);
                  }
                  iVar5 = iVar4 + 0x10;
                  iVar2 = param_2 + 0x10;
                }
                if (iVar5 != 0) {
                  FUN_001ef088(iVar5,iVar2);
                  *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar2 + 4);
                }
                iVar5 = iVar5 + 8;
                iVar2 = iVar2 + 8;
              }
              if (iVar5 != 0) {
                FUN_001ef088(iVar5,iVar2);
                *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar2 + 4);
              }
              iVar5 = iVar5 + 8;
              iVar2 = iVar2 + 8;
            }
            if (iVar5 != 0) {
              FUN_001ef088(iVar5,iVar2);
              *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar2 + 4);
            }
            iVar5 = iVar5 + 8;
            iVar2 = iVar2 + 8;
          }
          if (iVar5 != 0) {
            FUN_001ef088(iVar5,iVar2);
            *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar2 + 4);
          }
          iVar5 = iVar5 + 8;
          iVar2 = iVar2 + 8;
        }
        if (iVar5 != 0) {
          FUN_001ef088(iVar5,iVar2);
          *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar2 + 4);
        }
        iVar5 = iVar5 + 8;
        iVar2 = iVar2 + 8;
      }
      if (iVar5 != 0) {
        FUN_001ef088(iVar5,iVar2);
        *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar2 + 4);
      }
      iVar2 = iVar2 + 8;
      iVar5 = iVar5 + 8;
      if (iVar7 == iVar2) goto LAB_0015b0d4;
    }
    do {
      if (iVar5 != 0) {
        FUN_001ef088(iVar5,iVar2);
        *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar2 + 4);
      }
      if (iVar5 + 8 != 0) {
        FUN_001ef088(iVar5 + 8,iVar2 + 8);
        *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
      }
      if (iVar5 + 0x10 != 0) {
        FUN_001ef088(iVar5 + 0x10,iVar2 + 0x10);
        *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
      }
      if (iVar5 + 0x18 != 0) {
        FUN_001ef088(iVar5 + 0x18);
        *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar2 + 0x1c);
      }
      if (iVar5 + 0x20 != 0) {
        FUN_001ef088(iVar5 + 0x20,iVar2 + 0x20);
        *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
      }
      if (iVar5 + 0x28 != 0) {
        FUN_001ef088(iVar5 + 0x28,iVar2 + 0x28);
        *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar2 + 0x2c);
      }
      if (iVar5 + 0x30 != 0) {
        FUN_001ef088(iVar5 + 0x30);
        *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(iVar2 + 0x34);
      }
      if (iVar5 + 0x38 != 0) {
        FUN_001ef088(iVar5 + 0x38,iVar2 + 0x38);
        *(undefined4 *)(iVar5 + 0x3c) = *(undefined4 *)(iVar2 + 0x3c);
      }
      iVar2 = iVar2 + 0x40;
      iVar5 = iVar5 + 0x40;
    } while (iVar7 != iVar2);
  }
LAB_0015b0d4:
  *(uint *)(this + 4) = *(int *)(this + 4) + uVar1 * 8;
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(param_2,&local_30);
}



/* 0x0014bc3c std::__uninitialized_fill_n<false>::__uninit_fill_n<PersistentData::POTDLevel*,unsigned_int,PersistentData::POTDLevel> */

/* void std::__uninitialized_fill_n<false>::__uninit_fill_n<PersistentData::POTDLevel*, unsigned
   int, PersistentData::POTDLevel>(PersistentData::POTDLevel*, unsigned int,
   PersistentData::POTDLevel const&) */

void std::__uninitialized_fill_n<false>::
     __uninit_fill_n<PersistentData::POTDLevel*,unsigned_int,PersistentData::POTDLevel>
               (POTDLevel *param_1,uint param_2,POTDLevel *param_3)

{
  POTDLevel *pPVar1;
  POTDLevel *pPVar2;
  int iVar3;
  POTDLevel *pPVar4;
  uint uVar5;
  
  if (param_2 != 0) {
    pPVar1 = param_3 + 8;
    uVar5 = param_2 - 1 & 3;
    if (param_1 != (POTDLevel *)0x0) {
      *(undefined4 *)param_1 = *(undefined4 *)param_3;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
      FUN_001ef088(param_1 + 8,pPVar1);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_3 + 0xc);
    }
    iVar3 = param_2 - 1;
    pPVar2 = param_1 + 0x10;
    pPVar4 = param_1 + 0x18;
    if (iVar3 != 0) {
      if (uVar5 != 0) {
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            if (pPVar2 != (POTDLevel *)0x0) {
              *(undefined4 *)pPVar2 = *(undefined4 *)param_3;
              *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_3 + 4);
              FUN_001ef088(pPVar4,pPVar1);
              *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_3 + 0xc);
            }
            iVar3 = param_2 - 2;
            pPVar2 = param_1 + 0x20;
            pPVar4 = param_1 + 0x28;
          }
          if (pPVar2 != (POTDLevel *)0x0) {
            *(undefined4 *)pPVar2 = *(undefined4 *)param_3;
            *(undefined4 *)(pPVar2 + 4) = *(undefined4 *)(param_3 + 4);
            FUN_001ef088(pPVar4,pPVar1);
            *(undefined4 *)(pPVar4 + 4) = *(undefined4 *)(param_3 + 0xc);
          }
          iVar3 = iVar3 + -1;
          pPVar2 = pPVar2 + 0x10;
          pPVar4 = pPVar4 + 0x10;
        }
        if (pPVar2 != (POTDLevel *)0x0) {
          *(undefined4 *)pPVar2 = *(undefined4 *)param_3;
          *(undefined4 *)(pPVar2 + 4) = *(undefined4 *)(param_3 + 4);
          FUN_001ef088(pPVar4,pPVar1);
          *(undefined4 *)(pPVar4 + 4) = *(undefined4 *)(param_3 + 0xc);
        }
        iVar3 = iVar3 + -1;
        pPVar2 = pPVar2 + 0x10;
        pPVar4 = pPVar4 + 0x10;
        if (iVar3 == 0) {
          return;
        }
      }
      do {
        if (pPVar2 != (POTDLevel *)0x0) {
          *(undefined4 *)pPVar2 = *(undefined4 *)param_3;
          *(undefined4 *)(pPVar2 + 4) = *(undefined4 *)(param_3 + 4);
          FUN_001ef088(pPVar4,pPVar1);
          *(undefined4 *)(pPVar4 + 4) = *(undefined4 *)(param_3 + 0xc);
        }
        if (pPVar2 + 0x10 != (POTDLevel *)0x0) {
          *(undefined4 *)(pPVar2 + 0x10) = *(undefined4 *)param_3;
          *(undefined4 *)(pPVar2 + 0x14) = *(undefined4 *)(param_3 + 4);
          FUN_001ef088(pPVar4 + 0x10,pPVar1);
          *(undefined4 *)(pPVar4 + 0x14) = *(undefined4 *)(param_3 + 0xc);
        }
        if (pPVar2 != (POTDLevel *)0xffffffe0) {
          *(undefined4 *)(pPVar2 + 0x20) = *(undefined4 *)param_3;
          *(undefined4 *)(pPVar2 + 0x24) = *(undefined4 *)(param_3 + 4);
          FUN_001ef088(pPVar4 + 0x20,pPVar1);
          *(undefined4 *)(pPVar4 + 0x24) = *(undefined4 *)(param_3 + 0xc);
        }
        if (pPVar2 != (POTDLevel *)0xffffffd0) {
          *(undefined4 *)(pPVar2 + 0x30) = *(undefined4 *)param_3;
          *(undefined4 *)(pPVar2 + 0x34) = *(undefined4 *)(param_3 + 4);
          FUN_001ef088(pPVar4 + 0x30,pPVar1);
          *(undefined4 *)(pPVar4 + 0x34) = *(undefined4 *)(param_3 + 0xc);
        }
        iVar3 = iVar3 + -4;
        pPVar2 = pPVar2 + 0x40;
        pPVar4 = pPVar4 + 0x40;
      } while (iVar3 != 0);
    }
  }
  return;
}



/* 0x0014bf2c std::__uninitialized_copy<false>::__uninit_copy<PersistentData::POTDLevel*,PersistentData::POTDLevel*> */

/* PersistentData::POTDLevel*
   std::__uninitialized_copy<false>::__uninit_copy<PersistentData::POTDLevel*,
   PersistentData::POTDLevel*>(PersistentData::POTDLevel*, PersistentData::POTDLevel*,
   PersistentData::POTDLevel*) */

POTDLevel *
std::__uninitialized_copy<false>::
__uninit_copy<PersistentData::POTDLevel*,PersistentData::POTDLevel*>
          (POTDLevel *param_1,POTDLevel *param_2,POTDLevel *param_3)

{
  POTDLevel *pPVar1;
  POTDLevel *pPVar2;
  POTDLevel *pPVar3;
  uint uVar4;
  POTDLevel *pPVar5;
  
  if (param_1 == param_2) {
    pPVar2 = param_3;
  }
  else {
    uVar4 = ((uint)(param_2 + (-0x10 - (int)param_1)) & 0x3f) >> 4;
    if (param_3 != (POTDLevel *)0x0) {
      *(undefined4 *)param_3 = *(undefined4 *)param_1;
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
      FUN_001ef088(param_3 + 8,param_1 + 8);
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    }
    pPVar1 = param_3 + 0x18;
    pPVar3 = param_1 + 0x10;
    pPVar2 = param_3 + 0x10;
    pPVar5 = param_1 + 0x18;
    if (param_2 != pPVar3) {
      if (uVar4 != 0) {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            if (pPVar2 != (POTDLevel *)0x0) {
              *(undefined4 *)pPVar2 = *(undefined4 *)pPVar3;
              *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1 + 0x14);
              FUN_001ef088(pPVar1,pPVar5);
              *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
            }
            pPVar3 = param_1 + 0x20;
            pPVar2 = param_3 + 0x20;
            pPVar1 = param_3 + 0x28;
            pPVar5 = param_1 + 0x28;
          }
          if (pPVar2 != (POTDLevel *)0x0) {
            *(undefined4 *)pPVar2 = *(undefined4 *)pPVar3;
            *(undefined4 *)(pPVar2 + 4) = *(undefined4 *)(pPVar3 + 4);
            FUN_001ef088(pPVar1,pPVar5);
            *(undefined4 *)(pPVar1 + 4) = *(undefined4 *)(pPVar5 + 4);
          }
          pPVar3 = pPVar3 + 0x10;
          pPVar2 = pPVar2 + 0x10;
          pPVar1 = pPVar1 + 0x10;
          pPVar5 = pPVar5 + 0x10;
        }
        if (pPVar2 != (POTDLevel *)0x0) {
          *(undefined4 *)pPVar2 = *(undefined4 *)pPVar3;
          *(undefined4 *)(pPVar2 + 4) = *(undefined4 *)(pPVar3 + 4);
          FUN_001ef088(pPVar1,pPVar5);
          *(undefined4 *)(pPVar1 + 4) = *(undefined4 *)(pPVar5 + 4);
        }
        pPVar3 = pPVar3 + 0x10;
        pPVar2 = pPVar2 + 0x10;
        pPVar1 = pPVar1 + 0x10;
        pPVar5 = pPVar5 + 0x10;
        if (param_2 == pPVar3) {
          return pPVar2;
        }
      }
      do {
        if (pPVar2 != (POTDLevel *)0x0) {
          *(undefined4 *)pPVar2 = *(undefined4 *)pPVar3;
          *(undefined4 *)(pPVar2 + 4) = *(undefined4 *)(pPVar3 + 4);
          FUN_001ef088(pPVar1,pPVar5);
          *(undefined4 *)(pPVar1 + 4) = *(undefined4 *)(pPVar5 + 4);
        }
        if (pPVar2 + 0x10 != (POTDLevel *)0x0) {
          *(undefined4 *)(pPVar2 + 0x10) = *(undefined4 *)(pPVar3 + 0x10);
          *(undefined4 *)(pPVar2 + 0x14) = *(undefined4 *)(pPVar3 + 0x14);
          FUN_001ef088(pPVar1 + 0x10,pPVar5 + 0x10);
          *(undefined4 *)(pPVar1 + 0x14) = *(undefined4 *)(pPVar5 + 0x14);
        }
        if (pPVar2 != (POTDLevel *)0xffffffe0) {
          *(undefined4 *)(pPVar2 + 0x20) = *(undefined4 *)(pPVar3 + 0x20);
          *(undefined4 *)(pPVar2 + 0x24) = *(undefined4 *)(pPVar3 + 0x24);
          FUN_001ef088(pPVar1 + 0x20);
          *(undefined4 *)(pPVar1 + 0x24) = *(undefined4 *)(pPVar5 + 0x24);
        }
        if (pPVar2 != (POTDLevel *)0xffffffd0) {
          *(undefined4 *)(pPVar2 + 0x30) = *(undefined4 *)(pPVar3 + 0x30);
          *(undefined4 *)(pPVar2 + 0x34) = *(undefined4 *)(pPVar3 + 0x34);
          FUN_001ef088(pPVar1 + 0x30,pPVar5 + 0x30);
          *(undefined4 *)(pPVar1 + 0x34) = *(undefined4 *)(pPVar5 + 0x34);
        }
        pPVar3 = pPVar3 + 0x40;
        pPVar2 = pPVar2 + 0x40;
        pPVar1 = pPVar1 + 0x40;
        pPVar5 = pPVar5 + 0x40;
      } while (param_2 != pPVar3);
    }
  }
  return pPVar2;
}



/* 0x0014c24c std::vector<PersistentData::POTDLevel,std::allocator<PersistentData::POTDLevel>>::_M_fill_insert */

/* std::vector<PersistentData::POTDLevel, std::allocator<PersistentData::POTDLevel>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<PersistentData::POTDLevel*,
   std::vector<PersistentData::POTDLevel, std::allocator<PersistentData::POTDLevel> > >, unsigned
   int, PersistentData::POTDLevel const&) */

void __thiscall
std::vector<PersistentData::POTDLevel,std::allocator<PersistentData::POTDLevel>>::_M_fill_insert
          (vector<PersistentData::POTDLevel,std::allocator<PersistentData::POTDLevel>> *this,
          POTDLevel *param_2,uint param_3,POTDLevel *param_4)

{
  int iVar1;
  POTDLevel *pPVar2;
  uint uVar3;
  POTDLevel *pPVar4;
  POTDLevel *pPVar5;
  undefined4 uVar6;
  void *pvVar7;
  undefined4 *puVar8;
  void *pvVar9;
  void *pvVar10;
  int *piVar11;
  uint uVar12;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 4)) {
    local_38 = *(undefined4 *)param_4;
    local_34 = *(undefined4 *)(param_4 + 4);
    FUN_001ef088(&local_30,param_4 + 8);
    pPVar4 = *(POTDLevel **)(this + 4);
    local_2c = *(undefined4 *)(param_4 + 0xc);
    uVar3 = (int)pPVar4 - (int)param_2 >> 4;
    if (param_3 < uVar3) {
      pPVar2 = pPVar4 + param_3 * -0x10;
      __uninitialized_copy<false>::
      __uninit_copy<PersistentData::POTDLevel*,PersistentData::POTDLevel*>(pPVar2,pPVar4,pPVar4);
      *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x10;
      pPVar5 = pPVar4 + -8;
      if (0 < (int)pPVar2 - (int)param_2 >> 4) {
        *(undefined4 *)(pPVar4 + -0x10) = *(undefined4 *)(pPVar2 + -0x10);
        uVar6 = *(undefined4 *)(pPVar2 + -0xc);
        *(undefined4 *)(pPVar4 + -0xc) = uVar6;
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(pPVar5,pPVar2 + -8,uVar6,0xfffffff0,pPVar5);
      }
      if (param_2 + param_3 * 0x10 != param_2) {
        *(undefined4 *)(param_2 + 4) = local_34;
        *(undefined4 *)param_2 = local_38;
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2 + 8,&local_30,
                     (int)(param_2 + param_3 * 0x10 + (-0x10 - (int)param_2)) * 0x4000000,local_38,
                     pPVar5);
      }
    }
    else {
      __uninitialized_fill_n<false>::
      __uninit_fill_n<PersistentData::POTDLevel*,unsigned_int,PersistentData::POTDLevel>
                (pPVar4,param_3 - uVar3,(POTDLevel *)&local_38);
      pPVar2 = (POTDLevel *)(*(int *)(this + 4) + (param_3 - uVar3) * 0x10);
      *(POTDLevel **)(this + 4) = pPVar2;
      __uninitialized_copy<false>::
      __uninit_copy<PersistentData::POTDLevel*,PersistentData::POTDLevel*>(param_2,pPVar4,pPVar2);
      *(uint *)(this + 4) = *(int *)(this + 4) + uVar3 * 0x10;
      if (pPVar4 != param_2) {
        *(undefined4 *)(param_2 + 4) = local_34;
        *(undefined4 *)param_2 = local_38;
                    /* WARNING: Subroutine does not return */
        FUN_001ef0c4(param_2 + 8,&local_30,((uint)(pPVar4 + (-0x10 - (int)param_2)) & 0x3f) >> 4);
      }
    }
    if ((undefined4 *)(local_30 + -0xc) == &DAT_0024ba20) {
      return;
    }
    iVar1 = FUN_001fc7b0(local_30 + -4,0xffffffff);
    if (iVar1 < 1) {
      FUN_001ee4cc((undefined4 *)(local_30 + -0xc),auStack_3c);
      return;
    }
    return;
  }
  iVar1 = *(int *)this;
  uVar3 = *(int *)(this + 4) - iVar1 >> 4;
  if (0xfffffff - uVar3 < param_3) {
    FUN_0015cb16();
  }
  if (uVar3 < param_3) {
    uVar12 = param_3 + uVar3;
  }
  else {
    uVar12 = uVar3 * 2;
  }
  if ((uVar12 < uVar3) || (0xfffffff < uVar12)) {
    uVar12 = 0xfffffff0;
LAB_0015c2a4:
                    /* WARNING: Subroutine does not return */
    operator_new(uVar12);
  }
  if (uVar12 != 0) {
    uVar12 = uVar12 << 4;
    goto LAB_0015c2a4;
  }
  __uninitialized_fill_n<false>::
  __uninit_fill_n<PersistentData::POTDLevel*,unsigned_int,PersistentData::POTDLevel>
            ((POTDLevel *)(((int)param_2 - iVar1 >> 4) * 0x10),param_3,param_4);
  pPVar4 = __uninitialized_copy<false>::
           __uninit_copy<PersistentData::POTDLevel*,PersistentData::POTDLevel*>
                     (*(POTDLevel **)this,param_2,(POTDLevel *)0x0);
  pPVar4 = __uninitialized_copy<false>::
           __uninit_copy<PersistentData::POTDLevel*,PersistentData::POTDLevel*>
                     (param_2,*(POTDLevel **)(this + 4),pPVar4 + param_3 * 0x10);
  pvVar7 = *(void **)(this + 4);
  pvVar10 = *(void **)this;
  if (pvVar10 == pvVar7) goto LAB_0015c472;
  uVar3 = ((int)pvVar7 + (-0x10 - (int)pvVar10) & 0x7fU) >> 4;
  piVar11 = (int *)((int)pvVar10 + 8);
  puVar8 = (undefined4 *)(*piVar11 + -0xc);
  if ((puVar8 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*piVar11 + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar8,&local_38);
  }
  pvVar9 = (void *)((int)pvVar10 + 0x10);
  if (pvVar7 != pvVar9) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (uVar3 != 3) {
            if (uVar3 != 4) {
              if (uVar3 != 5) {
                if (uVar3 != 6) {
                  iVar1 = *(int *)((int)piVar11 + ((int)pvVar9 - (int)pvVar10));
                  puVar8 = (undefined4 *)(iVar1 + -0xc);
                  if ((puVar8 != &DAT_0024ba20) &&
                     (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
                    FUN_001ee4cc(puVar8,&local_38);
                  }
                  pvVar9 = (void *)((int)pvVar10 + 0x20);
                }
                iVar1 = *(int *)((int)piVar11 + ((int)pvVar9 - (int)pvVar10));
                puVar8 = (undefined4 *)(iVar1 + -0xc);
                if ((puVar8 != &DAT_0024ba20) &&
                   (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
                  FUN_001ee4cc(puVar8,&local_38);
                }
                pvVar9 = (void *)((int)pvVar9 + 0x10);
              }
              iVar1 = *(int *)((int)piVar11 + ((int)pvVar9 - (int)pvVar10));
              puVar8 = (undefined4 *)(iVar1 + -0xc);
              if ((puVar8 != &DAT_0024ba20) &&
                 (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
                FUN_001ee4cc(puVar8,&local_38);
              }
              pvVar9 = (void *)((int)pvVar9 + 0x10);
            }
            iVar1 = *(int *)((int)piVar11 + ((int)pvVar9 - (int)pvVar10));
            puVar8 = (undefined4 *)(iVar1 + -0xc);
            if ((puVar8 == &DAT_0024ba20) ||
               (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), 0 < iVar1)) {
              pvVar9 = (void *)((int)pvVar9 + 0x10);
            }
            else {
              FUN_001ee4cc(puVar8,&local_38);
              pvVar9 = (void *)((int)pvVar9 + 0x10);
            }
          }
          iVar1 = *(int *)((int)piVar11 + ((int)pvVar9 - (int)pvVar10));
          puVar8 = (undefined4 *)(iVar1 + -0xc);
          if ((puVar8 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1))
          {
            FUN_001ee4cc(puVar8,&local_38);
          }
          pvVar9 = (void *)((int)pvVar9 + 0x10);
        }
        iVar1 = *(int *)((int)piVar11 + ((int)pvVar9 - (int)pvVar10));
        puVar8 = (undefined4 *)(iVar1 + -0xc);
        if ((puVar8 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ee4cc(puVar8,&local_38);
        }
        pvVar9 = (void *)((int)pvVar9 + 0x10);
      }
      iVar1 = *(int *)((int)piVar11 + ((int)pvVar9 - (int)pvVar10));
      puVar8 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar8 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar8,&local_38);
      }
      pvVar9 = (void *)((int)pvVar9 + 0x10);
      if (pvVar7 == pvVar9) goto LAB_0015c470;
    }
    do {
      iVar1 = *(int *)((int)piVar11 + ((int)pvVar9 - (int)pvVar10));
      puVar8 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar8 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar8,&local_38);
      }
      iVar1 = *(int *)((int)piVar11 + (int)pvVar9 + (0x10 - (int)pvVar10));
      puVar8 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar8 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar8,&local_38);
      }
      iVar1 = *(int *)((int)piVar11 + (int)pvVar9 + (0x20 - (int)pvVar10));
      puVar8 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar8 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar8,&local_38);
      }
      iVar1 = *(int *)((int)piVar11 + (int)pvVar9 + (0x30 - (int)pvVar10));
      puVar8 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar8 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar8,&local_38);
      }
      iVar1 = *(int *)((int)piVar11 + (int)pvVar9 + (0x40 - (int)pvVar10));
      puVar8 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar8 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar8,&local_38);
      }
      iVar1 = *(int *)((int)piVar11 + (int)pvVar9 + (0x50 - (int)pvVar10));
      puVar8 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar8 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar8,&local_38);
      }
      iVar1 = *(int *)((int)piVar11 + (int)pvVar9 + (0x60 - (int)pvVar10));
      puVar8 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar8 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar8,&local_38);
      }
      iVar1 = *(int *)((int)piVar11 + (int)pvVar9 + (0x70 - (int)pvVar10));
      puVar8 = (undefined4 *)(iVar1 + -0xc);
      if ((puVar8 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(iVar1 + -4,0xffffffff), iVar1 < 1)) {
        FUN_001ee4cc(puVar8,&local_38);
      }
      pvVar9 = (void *)((int)pvVar9 + 0x80);
    } while (pvVar7 != pvVar9);
  }
LAB_0015c470:
  pvVar10 = *(void **)this;
LAB_0015c472:
  if (pvVar10 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar10);
  }
  *(undefined4 *)this = 0;
  *(POTDLevel **)(this + 4) = pPVar4;
  *(undefined4 *)(this + 8) = 0;
  return;
}



/* 0x0014f5c8 POTD_PlatformNameString */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* POTD_PlatformNameString() */

void POTD_PlatformNameString(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_001ef628();
}



/* 0x00152e74 std::list<float,std::allocator<float>>::sort */

/* std::list<float, std::allocator<float> >::sort() */

void __thiscall
std::list<float,std::allocator<float>>::sort(list<float,std::allocator<float>> *this)

{
  int iVar1;
  list<float,std::allocator<float>> *plVar2;
  list<float,std::allocator<float>> *plVar3;
  list<float,std::allocator<float>> *plVar4;
  list<float,std::allocator<float>> *plVar5;
  list<float,std::allocator<float>> *plVar6;
  list<float,std::allocator<float>> *local_238;
  list<float,std::allocator<float>> *local_230;
  list<float,std::allocator<float>> *local_22c;
  list<float,std::allocator<float>> *local_228 [2];
  list<float,std::allocator<float>> local_220 [496];
  list<float,std::allocator<float>> local_30 [8];
  list<float,std::allocator<float>> alStack_28 [4];
  
  plVar2 = *(list<float,std::allocator<float>> **)this;
  if ((plVar2 == this) || (this == *(list<float,std::allocator<float>> **)plVar2)) {
    return;
  }
  plVar6 = (list<float,std::allocator<float>> *)local_228;
  plVar4 = plVar6;
  do {
    *(list<float,std::allocator<float>> **)(plVar4 + 8) = plVar4 + 8;
    *(list<float,std::allocator<float>> **)plVar4 = plVar4;
    *(list<float,std::allocator<float>> **)(plVar4 + 4) = plVar4;
    *(list<float,std::allocator<float>> **)(plVar4 + 0xc) = plVar4 + 8;
    *(list<float,std::allocator<float>> **)(plVar4 + 0x10) = plVar4 + 0x10;
    *(list<float,std::allocator<float>> **)(plVar4 + 0x14) = plVar4 + 0x10;
    *(list<float,std::allocator<float>> **)(plVar4 + 0x18) = plVar4 + 0x18;
    *(list<float,std::allocator<float>> **)(plVar4 + 0x1c) = plVar4 + 0x18;
    *(list<float,std::allocator<float>> **)(plVar4 + 0x20) = plVar4 + 0x20;
    *(list<float,std::allocator<float>> **)(plVar4 + 0x24) = plVar4 + 0x20;
    *(list<float,std::allocator<float>> **)(plVar4 + 0x28) = plVar4 + 0x28;
    *(list<float,std::allocator<float>> **)(plVar4 + 0x2c) = plVar4 + 0x28;
    *(list<float,std::allocator<float>> **)(plVar4 + 0x30) = plVar4 + 0x30;
    *(list<float,std::allocator<float>> **)(plVar4 + 0x34) = plVar4 + 0x30;
    *(list<float,std::allocator<float>> **)(plVar4 + 0x38) = plVar4 + 0x38;
    plVar3 = plVar4 + 0x40;
    *(list<float,std::allocator<float>> **)(plVar4 + 0x3c) = plVar4 + 0x38;
    plVar4 = plVar3;
  } while (plVar3 != alStack_28);
  local_238 = plVar6;
  local_230 = (list<float,std::allocator<float>> *)&local_230;
  local_22c = (list<float,std::allocator<float>> *)&local_230;
  do {
    if ((local_230 != plVar2) && (local_230 != *(list<float,std::allocator<float>> **)plVar2)) {
      FUN_001cbe2c();
    }
    if (local_238 == plVar6) {
      plVar2 = local_238;
LAB_00162f6c:
      FUN_001cbddc((list<float,std::allocator<float>> *)&local_230,plVar2);
      plVar2 = *(list<float,std::allocator<float>> **)this;
      local_238 = local_238 + 8;
    }
    else {
      plVar4 = plVar6;
      plVar2 = plVar6;
      if (local_228[0] != plVar6) {
        do {
          if (plVar2 != (list<float,std::allocator<float>> *)&local_230) {
            plVar3 = local_230;
            for (plVar4 = *(list<float,std::allocator<float>> **)plVar2; plVar5 = plVar3,
                plVar4 != plVar2; plVar4 = *(list<float,std::allocator<float>> **)plVar4) {
              while( true ) {
                if (plVar5 == (list<float,std::allocator<float>> *)&local_230) goto LAB_00162f42;
                iVar1 = __aeabi_fcmplt(*(int *)(plVar5 + 8),*(undefined4 *)(plVar4 + 8));
                if (iVar1 == 0) break;
                plVar3 = *(list<float,std::allocator<float>> **)plVar5;
                FUN_001cbe2c(plVar4,plVar5);
                plVar5 = plVar3;
                if (plVar2 == plVar4) goto LAB_00162f34;
              }
              plVar3 = plVar5;
            }
LAB_00162f34:
            if (plVar3 != (list<float,std::allocator<float>> *)&local_230) {
              FUN_001cbe2c(plVar2,plVar3,(list<float,std::allocator<float>> *)&local_230);
            }
          }
LAB_00162f42:
          FUN_001cbddc((list<float,std::allocator<float>> *)&local_230,plVar2);
          plVar2 = plVar2 + 8;
          if (local_238 == plVar2) goto LAB_00162f6c;
          plVar4 = *(list<float,std::allocator<float>> **)plVar2;
        } while (plVar4 != plVar2);
      }
      FUN_001cbddc((list<float,std::allocator<float>> *)&local_230,plVar4);
      plVar2 = *(list<float,std::allocator<float>> **)this;
    }
    if (this == plVar2) {
      plVar2 = local_220;
      do {
        if (local_238 == plVar2) {
          FUN_001cbddc(this,local_238 + -8);
          plVar2 = local_30;
          do {
            if (plVar2 != *(list<float,std::allocator<float>> **)plVar2) {
                    /* WARNING: Subroutine does not return */
              operator_delete(*(list<float,std::allocator<float>> **)plVar2);
            }
            plVar2 = plVar2 + -8;
          } while (plVar2 != (list<float,std::allocator<float>> *)&local_230);
          if (local_230 != (list<float,std::allocator<float>> *)&local_230) {
                    /* WARNING: Subroutine does not return */
            operator_delete(local_230);
          }
          return;
        }
        plVar3 = *(list<float,std::allocator<float>> **)plVar6;
        for (plVar4 = *(list<float,std::allocator<float>> **)plVar2; plVar5 = plVar3,
            plVar4 != plVar2; plVar4 = *(list<float,std::allocator<float>> **)plVar4) {
          while( true ) {
            if (plVar5 == plVar6) goto LAB_00162fd2;
            iVar1 = __aeabi_fcmplt(*(int *)(plVar5 + 8),*(int *)(plVar4 + 8));
            if (iVar1 == 0) break;
            plVar3 = *(list<float,std::allocator<float>> **)plVar5;
            FUN_001cbe2c(plVar4,plVar5);
            plVar5 = plVar3;
            if (plVar2 == plVar4) goto LAB_00162fc4;
          }
          plVar3 = plVar5;
        }
LAB_00162fc4:
        if (plVar3 != plVar6) {
          FUN_001cbe2c(plVar2,plVar3,plVar6);
        }
LAB_00162fd2:
        plVar2 = plVar2 + 8;
        plVar6 = plVar6 + 8;
      } while( true );
    }
  } while( true );
}



/* 0x00153034 std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::remove */

/* std::list<game::RopeSegment*, std::allocator<game::RopeSegment*> >::remove(game::RopeSegment*
   const&) */

void __thiscall
std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::remove
          (list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *this,RopeSegment **param_1)

{
  list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *plVar1;
  list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *plVar2;
  
  plVar1 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)this;
  plVar2 = this;
  if (*(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)this != this) {
    while( true ) {
      if (*(RopeSegment **)(plVar1 + 8) == *param_1) {
        if ((list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)param_1 != plVar1 + 8) {
          FUN_001cbe6c(plVar1);
                    /* WARNING: Subroutine does not return */
          operator_delete(plVar1);
        }
        plVar2 = plVar1;
      }
      if (this == *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)plVar1) break;
      plVar1 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)plVar1;
    }
    if (this != plVar2) {
      FUN_001cbe6c(plVar2);
                    /* WARNING: Subroutine does not return */
      operator_delete(plVar2);
    }
  }
  return;
}



/* 0x001534dc std::_List_base<game::Level::PopupText,std::allocator<game::Level::PopupText>>::_M_clear */

/* std::_List_base<game::Level::PopupText, std::allocator<game::Level::PopupText> >::_M_clear() */

void __thiscall
std::_List_base<game::Level::PopupText,std::allocator<game::Level::PopupText>>::_M_clear
          (_List_base<game::Level::PopupText,std::allocator<game::Level::PopupText>> *this)

{
  int iVar1;
  _List_base<game::Level::PopupText,std::allocator<game::Level::PopupText>> *p_Var2;
  
  p_Var2 = *(_List_base<game::Level::PopupText,std::allocator<game::Level::PopupText>> **)this;
  if (p_Var2 == this) {
    return;
  }
  iVar1 = *(int *)(p_Var2 + 8);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(p_Var2 + 8))[1] == 0) {
      (**(code **)(**(int **)(p_Var2 + 8) + 4))();
    }
    *(undefined4 *)(p_Var2 + 8) = 0;
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(p_Var2);
}



/* 0x0015385c std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::_M_insert_aux */

/* WARNING: Removing unreachable block (ram,0x00163b02) */
/* WARNING: Removing unreachable block (ram,0x00163b0a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::vector<sys::Ref<sys::gfx::GfxSprite>, std::allocator<sys::Ref<sys::gfx::GfxSprite> >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::Ref<sys::gfx::GfxSprite>*,
   std::vector<sys::Ref<sys::gfx::GfxSprite>, std::allocator<sys::Ref<sys::gfx::GfxSprite> > > >,
   sys::Ref<sys::gfx::GfxSprite> const&) */

void __thiscall
std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
_M_insert_aux(vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>
              *this,int *param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *local_34;
  
  piVar2 = *(int **)(this + 4);
  if (piVar2 != *(int **)(this + 8)) {
    if (piVar2 == (int *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = piVar2[-1];
      *piVar2 = iVar8;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      iVar8 = *(int *)(this + 4);
    }
    iVar8 = iVar8 + 4;
    *(int *)(this + 4) = iVar8;
    param_3 = (int *)*param_3;
    if (param_3 != (int *)0x0) {
      param_3[1] = param_3[1] + 1;
      iVar8 = *(int *)(this + 4);
    }
    iVar7 = (iVar8 + -8) - (int)param_2 >> 2;
    piVar2 = (int *)(iVar8 + -8);
    if (0 < iVar7) {
      iVar3 = *piVar2;
      uVar6 = iVar7 - 1U & 3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
        if (((int *)*piVar2)[1] == 0) {
          (**(code **)(*(int *)*piVar2 + 4))();
        }
        *piVar2 = 0;
      }
      piVar5 = (int *)(iVar8 + -0xc);
      iVar3 = *piVar5;
      *piVar2 = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      iVar3 = iVar7 + -1;
      if (iVar3 != 0) {
        if (uVar6 != 0) {
          piVar2 = piVar5;
          if (uVar6 != 1) {
            piVar4 = piVar5;
            if (uVar6 != 2) {
              iVar3 = *piVar5;
              if (iVar3 != 0) {
                *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
                if (((int *)*piVar5)[1] == 0) {
                  (**(code **)(*(int *)*piVar5 + 4))();
                }
                *piVar5 = 0;
              }
              piVar4 = (int *)(iVar8 + -0x10);
              iVar8 = *piVar4;
              *piVar5 = iVar8;
              if (iVar8 != 0) {
                *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
              }
              iVar3 = iVar7 + -2;
            }
            iVar8 = *piVar4;
            if (iVar8 != 0) {
              *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
              if (((int *)*piVar4)[1] == 0) {
                (**(code **)(*(int *)*piVar4 + 4))();
              }
              *piVar4 = 0;
            }
            piVar2 = piVar4 + -1;
            iVar8 = *piVar2;
            *piVar4 = iVar8;
            if (iVar8 != 0) {
              *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
            }
            iVar3 = iVar3 + -1;
          }
          iVar8 = *piVar2;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            if (((int *)*piVar2)[1] == 0) {
              (**(code **)(*(int *)*piVar2 + 4))();
            }
            *piVar2 = 0;
          }
          piVar5 = piVar2 + -1;
          iVar8 = *piVar5;
          *piVar2 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) goto LAB_00163a52;
        }
        do {
          iVar8 = *piVar5;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            if (((int *)*piVar5)[1] == 0) {
              (**(code **)(*(int *)*piVar5 + 4))();
            }
            *piVar5 = 0;
          }
          piVar2 = piVar5 + -1;
          iVar8 = *piVar2;
          *piVar5 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          iVar8 = *piVar2;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            if (((int *)*piVar2)[1] == 0) {
              (**(code **)(*(int *)*piVar2 + 4))();
            }
            *piVar2 = 0;
          }
          piVar4 = piVar5 + -2;
          iVar8 = *piVar4;
          *piVar2 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          iVar8 = *piVar4;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            if (((int *)*piVar4)[1] == 0) {
              (**(code **)(*(int *)*piVar4 + 4))();
            }
            *piVar4 = 0;
          }
          piVar2 = piVar5 + -3;
          iVar8 = *piVar2;
          *piVar4 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          iVar8 = *piVar2;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            if (((int *)*piVar2)[1] == 0) {
              (**(code **)(*(int *)*piVar2 + 4))();
            }
            *piVar2 = 0;
          }
          piVar5 = piVar5 + -4;
          iVar8 = *piVar5;
          *piVar2 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          iVar3 = iVar3 + -4;
        } while (iVar3 != 0);
      }
    }
LAB_00163a52:
    iVar8 = *param_2;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
      if (((int *)*param_2)[1] == 0) {
        (**(code **)(*(int *)*param_2 + 4))();
      }
    }
    *param_2 = (int)param_3;
    if (param_3 == (int *)0x0) {
      return;
    }
    if (param_3[1] == 0) {
      (**(code **)(*param_3 + 4))();
      return;
    }
    return;
  }
  uVar6 = (int)piVar2 - *(int *)this >> 2;
  if (uVar6 == 0) {
    uVar6 = 4;
LAB_00163acc:
                    /* WARNING: Subroutine does not return */
    operator_new(uVar6);
  }
  uVar1 = uVar6 * 2;
  if ((uVar1 < uVar6) || (0x3fffffff < uVar1)) {
    uVar6 = 0xfffffffc;
    goto LAB_00163acc;
  }
  uVar6 = uVar6 << 3;
  if (uVar1 != 0) goto LAB_00163acc;
  piVar2 = (int *)(((int)param_2 - *(int *)this >> 2) * 4);
  if (piVar2 != (int *)0x0) {
    iVar8 = *param_3;
    *piVar2 = iVar8;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
  }
  piVar2 = *(int **)this;
  if (piVar2 == param_2) {
    local_34 = (int *)&DAT_00000004;
  }
  else {
    uVar1 = ((int)param_2 + (-4 - (int)piVar2) & 0x1fU) >> 2;
    piVar5 = piVar2 + 1;
    piVar4 = (int *)&DAT_00000004;
    if (piVar5 != param_2) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    _DAT_00000004 = *piVar5;
                    if (_DAT_00000004 != 0) {
                      *(int *)(_DAT_00000004 + 4) = *(int *)(_DAT_00000004 + 4) + 1;
                    }
                    piVar5 = piVar2 + 2;
                    piVar4 = (int *)&DAT_00000008;
                  }
                  if (piVar4 != (int *)0x0) {
                    iVar8 = *piVar5;
                    *piVar4 = iVar8;
                    if (iVar8 != 0) {
                      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
                    }
                  }
                  piVar5 = piVar5 + 1;
                  piVar4 = piVar4 + 1;
                }
                if (piVar4 != (int *)0x0) {
                  iVar8 = *piVar5;
                  *piVar4 = iVar8;
                  if (iVar8 != 0) {
                    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
                  }
                }
                piVar5 = piVar5 + 1;
                piVar4 = piVar4 + 1;
              }
              if (piVar4 != (int *)0x0) {
                iVar8 = *piVar5;
                *piVar4 = iVar8;
                if (iVar8 != 0) {
                  *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
                }
              }
              piVar5 = piVar5 + 1;
              piVar4 = piVar4 + 1;
            }
            if (piVar4 != (int *)0x0) {
              iVar8 = *piVar5;
              *piVar4 = iVar8;
              if (iVar8 != 0) {
                *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
              }
            }
            piVar5 = piVar5 + 1;
            piVar4 = piVar4 + 1;
          }
          if (piVar4 != (int *)0x0) {
            iVar8 = *piVar5;
            *piVar4 = iVar8;
            if (iVar8 != 0) {
              *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
            }
          }
          piVar5 = piVar5 + 1;
          piVar4 = piVar4 + 1;
        }
        if (piVar4 != (int *)0x0) {
          iVar8 = *piVar5;
          *piVar4 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        piVar5 = piVar5 + 1;
        piVar4 = piVar4 + 1;
        if (piVar5 == param_2) goto LAB_00163c7e;
      }
      do {
        if (piVar4 != (int *)0x0) {
          iVar8 = *piVar5;
          *piVar4 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xfffffffc) {
          iVar8 = piVar5[1];
          piVar4[1] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xfffffff8) {
          iVar8 = piVar5[2];
          piVar4[2] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xfffffff4) {
          iVar8 = piVar5[3];
          piVar4[3] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xfffffff0) {
          iVar8 = piVar5[4];
          piVar4[4] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xffffffec) {
          iVar8 = piVar5[5];
          piVar4[5] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xffffffe8) {
          iVar8 = piVar5[6];
          piVar4[6] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xffffffe4) {
          iVar8 = piVar5[7];
          piVar4[7] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        piVar5 = piVar5 + 8;
        piVar4 = piVar4 + 8;
      } while (piVar5 != param_2);
    }
LAB_00163c7e:
    local_34 = (int *)((((uint)((int)param_2 - (int)(piVar2 + 1)) >> 2) + 1) * 4 + 4);
  }
  piVar2 = *(int **)(this + 4);
  if (piVar2 != param_2) {
    uVar1 = ((int)piVar2 + (-4 - (int)param_2) & 0x1fU) >> 2;
    if (local_34 != (int *)0x0) {
      iVar8 = *param_2;
      *local_34 = iVar8;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
    }
    piVar5 = param_2 + 1;
    piVar4 = local_34 + 1;
    if (piVar2 != piVar5) {
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          if (uVar1 != 2) {
            if (uVar1 != 3) {
              if (uVar1 != 4) {
                if (uVar1 != 5) {
                  if (uVar1 != 6) {
                    if (piVar4 != (int *)0x0) {
                      iVar8 = *piVar5;
                      *piVar4 = iVar8;
                      if (iVar8 != 0) {
                        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
                      }
                    }
                    piVar5 = param_2 + 2;
                    piVar4 = local_34 + 2;
                  }
                  if (piVar4 != (int *)0x0) {
                    iVar8 = *piVar5;
                    *piVar4 = iVar8;
                    if (iVar8 != 0) {
                      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
                    }
                  }
                  piVar5 = piVar5 + 1;
                  piVar4 = piVar4 + 1;
                }
                if (piVar4 != (int *)0x0) {
                  iVar8 = *piVar5;
                  *piVar4 = iVar8;
                  if (iVar8 != 0) {
                    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
                  }
                }
                piVar5 = piVar5 + 1;
                piVar4 = piVar4 + 1;
              }
              if (piVar4 != (int *)0x0) {
                iVar8 = *piVar5;
                *piVar4 = iVar8;
                if (iVar8 != 0) {
                  *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
                }
              }
              piVar5 = piVar5 + 1;
              piVar4 = piVar4 + 1;
            }
            if (piVar4 != (int *)0x0) {
              iVar8 = *piVar5;
              *piVar4 = iVar8;
              if (iVar8 != 0) {
                *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
              }
            }
            piVar5 = piVar5 + 1;
            piVar4 = piVar4 + 1;
          }
          if (piVar4 != (int *)0x0) {
            iVar8 = *piVar5;
            *piVar4 = iVar8;
            if (iVar8 != 0) {
              *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
            }
          }
          piVar5 = piVar5 + 1;
          piVar4 = piVar4 + 1;
        }
        if (piVar4 != (int *)0x0) {
          iVar8 = *piVar5;
          *piVar4 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        piVar5 = piVar5 + 1;
        piVar4 = piVar4 + 1;
        if (piVar2 == piVar5) goto LAB_00163e28;
      }
      do {
        if (piVar4 != (int *)0x0) {
          iVar8 = *piVar5;
          *piVar4 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xfffffffc) {
          iVar8 = piVar5[1];
          piVar4[1] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xfffffff8) {
          iVar8 = piVar5[2];
          piVar4[2] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xfffffff4) {
          iVar8 = piVar5[3];
          piVar4[3] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xfffffff0) {
          iVar8 = piVar5[4];
          piVar4[4] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xffffffec) {
          iVar8 = piVar5[5];
          piVar4[5] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xffffffe8) {
          iVar8 = piVar5[6];
          piVar4[6] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar4 != (int *)0xffffffe4) {
          iVar8 = piVar5[7];
          piVar4[7] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        piVar5 = piVar5 + 8;
        piVar4 = piVar4 + 8;
      } while (piVar2 != piVar5);
    }
LAB_00163e28:
    piVar5 = param_2 + 1;
    param_2 = *(int **)(this + 4);
    local_34 = local_34 + ((uint)((int)piVar2 - (int)piVar5) >> 2) + 1;
  }
  piVar2 = *(int **)this;
  if (piVar2 == param_2) goto LAB_00163f70;
  iVar8 = *piVar2;
  uVar1 = ((int)param_2 + (-4 - (int)piVar2) & 0xfU) >> 2;
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
    if (((int *)*piVar2)[1] == 0) {
      (**(code **)(*(int *)*piVar2 + 4))();
    }
    *piVar2 = 0;
  }
  piVar5 = piVar2 + 1;
  if (param_2 != piVar5) {
    if (uVar1 != 0) {
      if (uVar1 != 1) {
        if (uVar1 != 2) {
          iVar8 = *piVar5;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            if (((int *)*piVar5)[1] == 0) {
              (**(code **)(*(int *)*piVar5 + 4))();
            }
            *piVar5 = 0;
          }
          piVar5 = piVar2 + 2;
        }
        iVar8 = *piVar5;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
          if (((int *)*piVar5)[1] == 0) {
            (**(code **)(*(int *)*piVar5 + 4))();
          }
          *piVar5 = 0;
        }
        piVar5 = piVar5 + 1;
      }
      iVar8 = *piVar5;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
        if (((int *)*piVar5)[1] == 0) {
          (**(code **)(*(int *)*piVar5 + 4))();
        }
        *piVar5 = 0;
      }
      piVar5 = piVar5 + 1;
      if (param_2 == piVar5) goto LAB_00163f6e;
    }
    do {
      iVar8 = *piVar5;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
        if (((int *)*piVar5)[1] == 0) {
          (**(code **)(*(int *)*piVar5 + 4))();
        }
        *piVar5 = 0;
      }
      iVar8 = piVar5[1];
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
        if (((int *)piVar5[1])[1] == 0) {
          (**(code **)(*(int *)piVar5[1] + 4))();
        }
        piVar5[1] = 0;
      }
      iVar8 = piVar5[2];
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
        if (((int *)piVar5[2])[1] == 0) {
          (**(code **)(*(int *)piVar5[2] + 4))();
        }
        piVar5[2] = 0;
      }
      iVar8 = piVar5[3];
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
        if (((int *)piVar5[3])[1] == 0) {
          (**(code **)(*(int *)piVar5[3] + 4))();
        }
        piVar5[3] = 0;
      }
      piVar5 = piVar5 + 4;
    } while (param_2 != piVar5);
  }
LAB_00163f6e:
  param_2 = *(int **)this;
LAB_00163f70:
  if (param_2 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(param_2);
  }
  *(undefined4 *)this = 0;
  *(int **)(this + 4) = local_34;
  *(uint *)(this + 8) = uVar6;
  return;
}



/* 0x00153fcc std::list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>::merge */

/* std::list<std::pair<game::RopeSegment*, float>, std::allocator<std::pair<game::RopeSegment*,
   float> > >::merge(std::list<std::pair<game::RopeSegment*, float>,
   std::allocator<std::pair<game::RopeSegment*, float> > >&) */

void __thiscall
std::list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>::
merge(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
      *this,list *param_1)

{
  list *plVar1;
  int iVar2;
  list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
  *plVar3;
  list *plVar4;
  
  if (this != (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
               *)param_1) {
    plVar3 = *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
               **)this;
    plVar1 = *(list **)param_1;
    while (plVar3 != this) {
      if (plVar1 == param_1) {
        return;
      }
      if ((*(uint *)(plVar1 + 8) < *(uint *)(plVar3 + 8)) ||
         ((*(uint *)(plVar1 + 8) <= *(uint *)(plVar3 + 8) &&
          (iVar2 = __aeabi_fcmplt(*(undefined4 *)(plVar1 + 0xc),*(undefined4 *)(plVar3 + 0xc)),
          iVar2 != 0)))) {
        plVar4 = *(list **)plVar1;
        FUN_001cbe2c(plVar3,plVar1,plVar4);
        plVar1 = plVar4;
      }
      else {
        plVar3 = *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                   **)plVar3;
      }
    }
    if (plVar1 != param_1) {
      FUN_001cbe2c(this,plVar1,param_1);
    }
  }
  return;
}



/* 0x00154028 std::list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>::sort */

/* std::list<std::pair<game::RopeSegment*, float>, std::allocator<std::pair<game::RopeSegment*,
   float> > >::sort() */

void __thiscall
std::list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>::
sort(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
     *this)

{
  list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
  *plVar1;
  list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
  *plVar2;
  uint uVar3;
  list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
  *plVar4;
  list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
  *plVar5;
  list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
  *local_228;
  undefined1 *local_224;
  list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
  *local_220 [2];
  list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
  *local_218 [2];
  list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
  *local_210 [2];
  list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
  local_208 [480];
  list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
  local_28 [8];
  
  plVar1 = *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
             **)this;
  local_224 = (undefined1 *)&local_228;
  local_228 = (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
               *)&local_228;
  if (plVar1 == this) {
    return;
  }
  if (this == *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                **)plVar1) {
    return;
  }
  plVar5 = (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
            *)local_220;
  do {
    *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
      **)(plVar5 + 8) = plVar5 + 8;
    *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
      **)plVar5 = plVar5;
    *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
      **)(plVar5 + 4) = plVar5;
    *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
      **)(plVar5 + 0xc) = plVar5 + 8;
    *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
      **)(plVar5 + 0x10) = plVar5 + 0x10;
    *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
      **)(plVar5 + 0x14) = plVar5 + 0x10;
    *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
      **)(plVar5 + 0x18) = plVar5 + 0x18;
    *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
      **)(plVar5 + 0x1c) = plVar5 + 0x18;
    *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
      **)(plVar5 + 0x20) = plVar5 + 0x20;
    *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
      **)(plVar5 + 0x24) = plVar5 + 0x20;
    *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
      **)(plVar5 + 0x28) = plVar5 + 0x28;
    *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
      **)(plVar5 + 0x2c) = plVar5 + 0x28;
    *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
      **)(plVar5 + 0x30) = plVar5 + 0x30;
    *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
      **)(plVar5 + 0x34) = plVar5 + 0x30;
    *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
      **)(plVar5 + 0x38) = plVar5 + 0x38;
    plVar2 = plVar5 + 0x40;
    *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
      **)(plVar5 + 0x3c) = plVar5 + 0x38;
    plVar5 = plVar2;
  } while (plVar2 != local_28 + 8);
  plVar5 = (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
            *)local_220;
  do {
    if ((local_228 != plVar1) &&
       (local_228 !=
        *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
          **)plVar1)) {
      FUN_001cbe2c();
    }
    if (plVar5 == (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                   *)local_220) {
      plVar4 = plVar5;
LAB_00164268:
      FUN_001cbddc(&local_228,plVar4);
      plVar1 = *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                 **)this;
      plVar5 = plVar5 + 8;
    }
    else {
      plVar1 = (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                *)local_220;
      if (local_220[0] !=
          (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
           *)local_220) {
        uVar3 = ((uint)(plVar5 + (-8 - (int)local_220)) & 0x3f) >> 3;
        plVar2 = (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                  *)local_220;
        if (uVar3 != 0) {
          merge((list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                 *)local_220,(list *)&local_228);
          FUN_001cbddc(&local_228,
                       (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                        *)local_220);
          plVar2 = (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                    *)local_218;
          plVar1 = local_218[0];
          if (local_218[0] == plVar2) goto LAB_00164254;
          if (uVar3 != 1) {
            plVar4 = plVar2;
            if (uVar3 != 2) {
              if (uVar3 != 3) {
                if (uVar3 != 4) {
                  if (uVar3 != 5) {
                    if (uVar3 != 6) {
                      merge(plVar2,(list *)&local_228);
                      FUN_001cbddc(&local_228,plVar2);
                      plVar2 = (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                                *)local_210;
                      plVar1 = local_210[0];
                      if (local_210[0] == plVar2) goto LAB_00164254;
                    }
                    merge(plVar2,(list *)&local_228);
                    FUN_001cbddc(&local_228,plVar2);
                    plVar4 = plVar2 + 8;
                    plVar2 = plVar2 + 8;
                    plVar1 = *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                               **)plVar4;
                    if (*(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                          **)plVar4 == plVar2) goto LAB_00164254;
                  }
                  merge(plVar2,(list *)&local_228);
                  FUN_001cbddc(&local_228,plVar2);
                  plVar4 = plVar2 + 8;
                  plVar2 = plVar2 + 8;
                  plVar1 = *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                             **)plVar4;
                  if (*(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                        **)plVar4 == plVar2) goto LAB_00164254;
                }
                merge(plVar2,(list *)&local_228);
                FUN_001cbddc(&local_228,plVar2);
                plVar4 = plVar2 + 8;
                plVar2 = plVar2 + 8;
                plVar1 = *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                           **)plVar4;
                if (*(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                      **)plVar4 == plVar2) goto LAB_00164254;
              }
              merge(plVar2,(list *)&local_228);
              FUN_001cbddc(&local_228,plVar2);
              plVar4 = plVar2 + 8;
              plVar1 = *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                         **)(plVar2 + 8);
              if (*(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                    **)(plVar2 + 8) == plVar4) goto LAB_00164254;
            }
            merge(plVar4,(list *)&local_228);
            plVar2 = plVar4 + 8;
            FUN_001cbddc(&local_228,plVar4);
            plVar1 = *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                       **)plVar2;
            if (*(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                  **)plVar2 == plVar2) goto LAB_00164254;
          }
        }
        do {
          merge(plVar2,(list *)&local_228);
          plVar4 = plVar2 + 8;
          FUN_001cbddc(&local_228,plVar2);
          if (plVar5 == plVar4) goto LAB_00164268;
          plVar1 = *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                     **)(plVar2 + 8);
          if (*(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                **)(plVar2 + 8) == plVar4) break;
          merge(plVar4,(list *)&local_228);
          FUN_001cbddc(&local_228,plVar4);
          plVar4 = plVar2 + 0x10;
          plVar1 = *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                     **)(plVar2 + 0x10);
          if (*(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                **)(plVar2 + 0x10) == plVar4) break;
          merge(plVar4,(list *)&local_228);
          FUN_001cbddc(&local_228,plVar4);
          plVar4 = plVar2 + 0x18;
          plVar1 = *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                     **)(plVar2 + 0x18);
          if (*(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                **)(plVar2 + 0x18) == plVar4) break;
          merge(plVar4,(list *)&local_228);
          FUN_001cbddc(&local_228,plVar4);
          plVar4 = plVar2 + 0x20;
          plVar1 = *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                     **)(plVar2 + 0x20);
          if (*(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                **)(plVar2 + 0x20) == plVar4) break;
          merge(plVar4,(list *)&local_228);
          FUN_001cbddc(&local_228,plVar4);
          plVar4 = plVar2 + 0x28;
          plVar1 = *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                     **)(plVar2 + 0x28);
          if (*(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                **)(plVar2 + 0x28) == plVar4) break;
          merge(plVar4,(list *)&local_228);
          FUN_001cbddc(&local_228,plVar4);
          plVar4 = plVar2 + 0x30;
          plVar1 = *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                     **)(plVar2 + 0x30);
          if (*(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                **)(plVar2 + 0x30) == plVar4) break;
          merge(plVar4,(list *)&local_228);
          FUN_001cbddc(&local_228,plVar4);
          plVar4 = plVar2 + 0x38;
          plVar1 = *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                     **)(plVar2 + 0x38);
          if (*(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                **)(plVar2 + 0x38) == plVar4) break;
          merge(plVar4,(list *)&local_228);
          plVar2 = plVar2 + 0x40;
          FUN_001cbddc(&local_228,plVar4);
          plVar1 = *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                     **)plVar2;
        } while (*(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                   **)plVar2 != plVar2);
      }
LAB_00164254:
      FUN_001cbddc(&local_228,plVar1);
      plVar1 = *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                 **)this;
    }
  } while (this != plVar1);
  if (plVar5 != (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                 *)local_218) {
    uVar3 = ((uint)(plVar5 + (-8 - (int)local_218)) & 0x3f) >> 3;
    plVar1 = (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
              *)local_210;
    merge((list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
           *)local_218,(list *)local_220);
    if (plVar5 != plVar1) {
      plVar2 = plVar1;
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if (uVar3 != 2) {
            if (uVar3 != 3) {
              if (uVar3 != 4) {
                if (uVar3 != 5) {
                  if (uVar3 != 6) {
                    merge(plVar1,(list *)local_218);
                    plVar1 = local_208;
                  }
                  merge(plVar1,(list *)(plVar1 + -8));
                  plVar1 = plVar1 + 8;
                }
                merge(plVar1,(list *)(plVar1 + -8));
                plVar1 = plVar1 + 8;
              }
              merge(plVar1,(list *)(plVar1 + -8));
              plVar1 = plVar1 + 8;
            }
            merge(plVar1,(list *)(plVar1 + -8));
            plVar1 = plVar1 + 8;
          }
          merge(plVar1,(list *)(plVar1 + -8));
          plVar1 = plVar1 + 8;
        }
        plVar2 = plVar1 + 8;
        merge(plVar1,(list *)(plVar1 + -8));
        if (plVar5 == plVar2) goto LAB_0016436c;
      }
      do {
        merge(plVar2,(list *)(plVar2 + -8));
        merge(plVar2 + 8,(list *)plVar2);
        merge(plVar2 + 0x10,(list *)(plVar2 + 8));
        merge(plVar2 + 0x18,(list *)(plVar2 + 0x10));
        merge(plVar2 + 0x20,(list *)(plVar2 + 0x18));
        plVar4 = plVar2 + 0x30;
        merge(plVar2 + 0x28,(list *)(plVar2 + 0x20));
        merge(plVar4,(list *)(plVar2 + 0x28));
        plVar1 = plVar2 + 0x38;
        plVar2 = plVar2 + 0x40;
        merge(plVar1,(list *)plVar4);
      } while (plVar5 != plVar2);
    }
  }
LAB_0016436c:
  FUN_001cbddc(this,plVar5 + -8);
  plVar1 = local_28;
  do {
    if (*(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
          **)plVar1 != plVar1) {
                    /* WARNING: Subroutine does not return */
      operator_delete(*(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                        **)plVar1);
    }
    plVar1 = plVar1 + -8;
  } while (plVar1 != (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                      *)&local_228);
  if (local_228 !=
      (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
       *)&local_228) {
                    /* WARNING: Subroutine does not return */
    operator_delete(local_228);
  }
  return;
}



/* 0x001568f8 Msg<sys::msg::MsgInGame>::~Msg */

/* Msg<sys::msg::MsgInGame>::~Msg() */

void __thiscall Msg<sys::msg::MsgInGame>::~Msg(Msg<sys::msg::MsgInGame> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00156910 Msg<sys::msg::MsgInGame>::MsgTypeId */

/* Msg<sys::msg::MsgInGame>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgInGame>::MsgTypeId(void)

{
  return myid;
}



/* 0x00156920 Msg<sys::msg::MsgInGame>::~Msg */

/* Msg<sys::msg::MsgInGame>::~Msg() */

void __thiscall Msg<sys::msg::MsgInGame>::~Msg(Msg<sys::msg::MsgInGame> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00156bf0 Msg<sys::msg::MsgInGame>::clone */

/* Msg<sys::msg::MsgInGame>::clone() const */

void Msg<sys::msg::MsgInGame>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x00157254 menuSprite::operator= */

/* menuSprite::TEMPNAMEPLACEHOLDERVALUE(menuSprite const&) */

void __thiscall menuSprite::operator=(menuSprite *this,menuSprite *param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(this);
}



/* 0x001579d8 std::vector<sys::Ref<sys::gfx::Text>,std::allocator<sys::Ref<sys::gfx::Text>>>::~vector */

/* std::vector<sys::Ref<sys::gfx::Text>, std::allocator<sys::Ref<sys::gfx::Text> > >::~vector() */

vector<sys::Ref<sys::gfx::Text>,std::allocator<sys::Ref<sys::gfx::Text>>> * __thiscall
std::vector<sys::Ref<sys::gfx::Text>,std::allocator<sys::Ref<sys::gfx::Text>>>::~vector
          (vector<sys::Ref<sys::gfx::Text>,std::allocator<sys::Ref<sys::gfx::Text>>> *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  piVar2 = *(int **)this;
  piVar5 = *(int **)(this + 4);
  if (piVar2 == piVar5) goto LAB_00167af4;
  iVar1 = *piVar2;
  uVar4 = ((int)piVar5 + (-4 - (int)piVar2) & 0xfU) >> 2;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if (((int *)*piVar2)[1] == 0) {
      (**(code **)(*(int *)*piVar2 + 4))();
    }
    *piVar2 = 0;
  }
  piVar3 = piVar2 + 1;
  if (piVar5 != piVar3) {
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          iVar1 = *piVar3;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
            if (((int *)*piVar3)[1] == 0) {
              (**(code **)(*(int *)*piVar3 + 4))();
            }
            *piVar3 = 0;
          }
          piVar3 = piVar2 + 2;
        }
        iVar1 = *piVar3;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)*piVar3)[1] == 0) {
            (**(code **)(*(int *)*piVar3 + 4))();
          }
          *piVar3 = 0;
        }
        piVar3 = piVar3 + 1;
      }
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)*piVar3)[1] == 0) {
          (**(code **)(*(int *)*piVar3 + 4))();
        }
        *piVar3 = 0;
      }
      piVar3 = piVar3 + 1;
      if (piVar5 == piVar3) goto LAB_00167af0;
    }
    do {
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)*piVar3)[1] == 0) {
          (**(code **)(*(int *)*piVar3 + 4))();
        }
        *piVar3 = 0;
      }
      iVar1 = piVar3[1];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)piVar3[1])[1] == 0) {
          (**(code **)(*(int *)piVar3[1] + 4))();
        }
        piVar3[1] = 0;
      }
      iVar1 = piVar3[2];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)piVar3[2])[1] == 0) {
          (**(code **)(*(int *)piVar3[2] + 4))();
        }
        piVar3[2] = 0;
      }
      iVar1 = piVar3[3];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)piVar3[3])[1] == 0) {
          (**(code **)(*(int *)piVar3[3] + 4))();
        }
        piVar3[3] = 0;
      }
      piVar3 = piVar3 + 4;
    } while (piVar5 != piVar3);
  }
LAB_00167af0:
  piVar2 = *(int **)this;
LAB_00167af4:
  if (piVar2 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar2);
  }
  return this;
}



/* 0x00158c38 std::vector<float,std::allocator<float>>::_M_insert_aux */

/* std::vector<float, std::allocator<float> >::_M_insert_aux(__gnu_cxx::__normal_iterator<float*,
   std::vector<float, std::allocator<float> > >, float const&) */

void __thiscall
std::vector<float,std::allocator<float>>::_M_insert_aux
          (vector<float,std::allocator<float>> *this,undefined4 *param_2,undefined4 *param_3)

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



/* 0x00158d24 std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::push_back */

/* std::vector<sys::Ref<sys::gfx::GfxSprite>, std::allocator<sys::Ref<sys::gfx::GfxSprite> >
   >::push_back(sys::Ref<sys::gfx::GfxSprite> const&) */

void __thiscall
std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::push_back
          (vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>> *this
          ,Ref *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(this + 4);
  if (piVar1 == *(int **)(this + 8)) {
    _M_insert_aux();
  }
  else {
    if (piVar1 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)param_1;
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      iVar2 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar2 + 4;
  }
  return;
}



/* 0x0015d9f8 SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr */

/* SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr() */

undefined1 * SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr(void)

{
  int iVar1;
  
  if ((-1 < _GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&_GetHiddenPtr()::_instance), iVar1 != 0)) {
    ads::BBBAdManager::BBBAdManager((BBBAdManager *)&_GetHiddenPtr()::_instance);
    __cxa_guard_release(&_GetHiddenPtr()::_instance);
    FUN_001cafac(&_GetHiddenPtr()::_instance,ads::BBBAdManager::~BBBAdManager + 1,&DAT_00245000);
  }
  return &_GetHiddenPtr()::_instance;
}



/* 0x0015de2c std::_Deque_base<std::string,std::allocator<std::string>>::_M_initialize_map */

/* std::_Deque_base<std::string, std::allocator<std::string > >::_M_initialize_map(unsigned int) */

void __thiscall
std::_Deque_base<std::string,std::allocator<std::string>>::_M_initialize_map
          (_Deque_base<std::string,std::allocator<std::string>> *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = (param_1 >> 7) + 3;
  if (uVar1 < 8) {
    uVar1 = 8;
  }
  *(uint *)(this + 4) = uVar1;
                    /* WARNING: Subroutine does not return */
  operator_new(uVar1 << 2);
}



/* 0x0015e040 std::deque<std::string,std::allocator<std::string>>::deque */

/* std::deque<std::string, std::allocator<std::string > >::deque(std::deque<std::string,
   std::allocator<std::string > > const&) */

deque<std::string,std::allocator<std::string>> * __thiscall
std::deque<std::string,std::allocator<std::string>>::deque
          (deque<std::string,std::allocator<std::string>> *this,deque *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = *(int *)(param_1 + 0x24);
  iVar3 = *(int *)(param_1 + 0x14);
  iVar7 = *(int *)(param_1 + 0x18);
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar4 = *(int *)(param_1 + 0x10);
  iVar5 = *(int *)(param_1 + 8);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  _Deque_base<std::string,std::allocator<std::string>>::_M_initialize_map
            ((_Deque_base<std::string,std::allocator<std::string>> *)this,
             ((iVar2 - iVar3 >> 2) + -1) * 0x80 + (iVar7 - iVar1 >> 2) + (iVar4 - iVar5 >> 2));
  iVar2 = *(int *)(param_1 + 0x14);
  iVar4 = *(int *)(param_1 + 8);
  iVar6 = *(int *)(param_1 + 0x10);
  iVar5 = *(int *)(param_1 + 0x18);
  iVar1 = *(int *)(this + 8);
  iVar3 = *(int *)(this + 0x10);
  iVar7 = *(int *)(this + 0x14);
  if (iVar4 != iVar5) {
    do {
      while( true ) {
        if (iVar1 != 0) {
          FUN_001ef088(iVar1,iVar4);
        }
        iVar4 = iVar4 + 4;
        if (iVar4 == iVar6) break;
        if (iVar1 + 4 != iVar3) goto LAB_0016e0c0;
LAB_0016e0ea:
        iVar1 = *(int *)(iVar7 + 4);
        iVar7 = iVar7 + 4;
        iVar3 = iVar1 + 0x200;
        if (iVar5 == iVar4) {
          return this;
        }
      }
      iVar4 = *(int *)(iVar2 + 4);
      iVar6 = iVar4 + 0x200;
      iVar2 = iVar2 + 4;
      if (iVar1 + 4 == iVar3) goto LAB_0016e0ea;
LAB_0016e0c0:
      iVar1 = iVar1 + 4;
    } while (iVar5 != iVar4);
  }
  return this;
}



/* 0x0015e368 std::deque<std::string,std::allocator<std::string>>::_M_destroy_data_aux */

/* std::deque<std::string, std::allocator<std::string >
   >::_M_destroy_data_aux(std::_Deque_iterator<std::string, std::string&, std::string*>,
   std::_Deque_iterator<std::string, std::string&, std::string*>) */

void __thiscall
std::deque<std::string,std::allocator<std::string>>::_M_destroy_data_aux
          (undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 auStack_2c [8];
  
  puVar2 = (undefined4 *)param_2[3];
  puVar3 = (undefined4 *)param_3[3];
  puVar6 = puVar2 + 1;
  if (puVar6 < puVar3) {
    do {
      piVar4 = (int *)*puVar6;
      piVar5 = piVar4 + 0x80;
      do {
        puVar2 = (undefined4 *)(*piVar4 + -0xc);
        if ((puVar2 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(*piVar4 + -4,0xffffffff), iVar1 < 1))
        {
          FUN_001ee4cc(puVar2,auStack_2c);
        }
        puVar2 = (undefined4 *)(piVar4[1] + -0xc);
        if ((puVar2 != &DAT_0024ba20) &&
           (iVar1 = FUN_001fc7b0(piVar4[1] + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ee4cc(puVar2,auStack_2c);
        }
        puVar2 = (undefined4 *)(piVar4[2] + -0xc);
        if ((puVar2 != &DAT_0024ba20) &&
           (iVar1 = FUN_001fc7b0(piVar4[2] + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ee4cc(puVar2,auStack_2c);
        }
        puVar2 = (undefined4 *)(piVar4[3] + -0xc);
        if ((puVar2 != &DAT_0024ba20) &&
           (iVar1 = FUN_001fc7b0(piVar4[3] + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ee4cc(puVar2,auStack_2c);
        }
        puVar2 = (undefined4 *)(piVar4[4] + -0xc);
        if ((puVar2 != &DAT_0024ba20) &&
           (iVar1 = FUN_001fc7b0(piVar4[4] + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ee4cc(puVar2,auStack_2c);
        }
        puVar2 = (undefined4 *)(piVar4[5] + -0xc);
        if ((puVar2 != &DAT_0024ba20) &&
           (iVar1 = FUN_001fc7b0(piVar4[5] + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ee4cc(puVar2,auStack_2c);
        }
        puVar2 = (undefined4 *)(piVar4[6] + -0xc);
        if ((puVar2 != &DAT_0024ba20) &&
           (iVar1 = FUN_001fc7b0(piVar4[6] + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ee4cc(puVar2,auStack_2c);
        }
        puVar2 = (undefined4 *)(piVar4[7] + -0xc);
        if ((puVar2 != &DAT_0024ba20) &&
           (iVar1 = FUN_001fc7b0(piVar4[7] + -4,0xffffffff), iVar1 < 1)) {
          FUN_001ee4cc(puVar2,auStack_2c);
        }
        piVar4 = piVar4 + 8;
      } while (piVar4 != piVar5);
      puVar3 = (undefined4 *)param_3[3];
      puVar6 = puVar6 + 1;
    } while (puVar6 < puVar3);
    puVar2 = (undefined4 *)param_2[3];
  }
  if (puVar2 == puVar3) {
    if ((int *)*param_2 != (int *)*param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(*(int *)*param_2 + -0xc,auStack_2c);
    }
  }
  else {
    piVar4 = (int *)*param_2;
    if (piVar4 != (int *)param_2[2]) {
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(*piVar4 + -0xc,auStack_2c,(int)param_2[2] + (-4 - (int)piVar4));
    }
    piVar4 = (int *)param_3[1];
    if (piVar4 != (int *)*param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(*piVar4 + -0xc,auStack_2c,((int)*param_3 + (-4 - (int)piVar4)) * 0x8000000);
    }
  }
  return;
}



/* 0x0015e7a8 std::deque<std::string,std::allocator<std::string>>::~deque */

/* std::deque<std::string, std::allocator<std::string > >::~deque() */

deque<std::string,std::allocator<std::string>> * __thiscall
std::deque<std::string,std::allocator<std::string>>::~deque
          (deque<std::string,std::allocator<std::string>> *this)

{
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_38 = *(undefined4 *)(this + 8);
  local_34 = *(undefined4 *)(this + 0xc);
  local_30 = *(undefined4 *)(this + 0x10);
  local_1c = *(undefined4 *)(this + 0x24);
  local_2c = *(undefined4 *)(this + 0x14);
  local_28 = *(undefined4 *)(this + 0x18);
  local_24 = *(undefined4 *)(this + 0x1c);
  local_20 = *(undefined4 *)(this + 0x20);
  _M_destroy_data_aux(this,&local_38);
  if (*(void **)this == (void *)0x0) {
    return this;
  }
  if (*(undefined4 **)(this + 0x14) < (undefined4 *)(*(int *)(this + 0x24) + 4)) {
                    /* WARNING: Subroutine does not return */
    operator_delete((void *)**(undefined4 **)(this + 0x14));
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(*(void **)this);
}



/* 0x0015ebbc std::deque<std::string,std::allocator<std::string>>::_M_push_back_aux */

/* std::deque<std::string, std::allocator<std::string > >::_M_push_back_aux(std::string const&) */

void std::deque<std::string,std::allocator<std::string>>::_M_push_back_aux(string *param_1)

{
  int *__src;
  uint uVar1;
  int iVar2;
  int iVar3;
  int *__dest;
  
  iVar2 = *(int *)(param_1 + 0x24);
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 - (iVar2 - *(int *)param_1 >> 2) < 2) {
    __src = *(int **)(param_1 + 0x14);
    iVar3 = iVar2 - (int)__src >> 2;
    if (uVar1 <= (uint)((iVar3 + 2) * 2)) {
      if (uVar1 == 0) {
        uVar1 = 3;
      }
      else {
        uVar1 = uVar1 * 2 + 2;
        if (0x3fffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_001ed420();
        }
      }
                    /* WARNING: Subroutine does not return */
      operator_new(uVar1 << 2);
    }
    __dest = (int *)(*(int *)param_1 + (uVar1 - (iVar3 + 2) >> 1) * 4);
    if (__dest < __src) {
      iVar2 = (iVar2 + 4) - (int)__src >> 2;
      if (iVar2 != 0) {
        memmove(__dest,__src,iVar2 << 2);
      }
    }
    else {
      iVar2 = (iVar2 + 4) - (int)__src >> 2;
      if (iVar2 != 0) {
        memmove(__dest + ((iVar3 + 1) - iVar2),__src,iVar2 * 4);
      }
    }
    *(int **)(param_1 + 0x14) = __dest;
    iVar2 = *__dest;
    *(int *)(param_1 + 0xc) = iVar2;
    *(int *)(param_1 + 0x10) = iVar2 + 0x200;
    *(int **)(param_1 + 0x24) = __dest + iVar3;
    iVar2 = __dest[iVar3];
    *(int *)(param_1 + 0x1c) = iVar2;
    *(int *)(param_1 + 0x20) = iVar2 + 0x200;
  }
                    /* WARNING: Subroutine does not return */
  operator_new(0x200);
}



/* 0x0016362c std::vector<game::RopeSegment*,std::allocator<game::RopeSegment*>>::reserve */

/* std::vector<game::RopeSegment*, std::allocator<game::RopeSegment*> >::reserve(unsigned int) */

void __thiscall
std::vector<game::RopeSegment*,std::allocator<game::RopeSegment*>>::reserve
          (vector<game::RopeSegment*,std::allocator<game::RopeSegment*>> *this,uint param_1)

{
  int iVar1;
  void *__src;
  size_t __n;
  
  if (0x3fffffff < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_001ed5c4("vector::reserve");
  }
  __src = *(void **)this;
  if ((uint)(*(int *)(this + 8) - (int)__src >> 2) < param_1) {
    iVar1 = *(int *)(this + 4) - (int)__src >> 2;
    if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
      operator_new(param_1 * 4);
    }
    if (iVar1 == 0) {
      __n = 0;
    }
    else {
      __n = iVar1 * 4;
      memmove((void *)0x0,__src,__n);
    }
    if (*(void **)this != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      operator_delete(*(void **)this);
    }
    *(undefined4 *)this = 0;
    *(size_t *)(this + 4) = __n;
    *(undefined4 *)(this + 8) = 0;
  }
  return;
}



/* 0x001636ac std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::operator= */

/* std::list<game::RopeSegment*, std::allocator<game::RopeSegment*>
   >::TEMPNAMEPLACEHOLDERVALUE(std::list<game::RopeSegment*, std::allocator<game::RopeSegment*> >
   const&) */

list<game::RopeSegment*,std::allocator<game::RopeSegment*>> * __thiscall
std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::operator=
          (list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *this,list *param_1)

{
  list *plVar1;
  list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *plVar2;
  undefined1 *local_20;
  undefined1 *local_1c;
  
  local_1c = (undefined1 *)&local_20;
  local_20 = (undefined1 *)&local_20;
  if (this != (list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)param_1) {
    plVar1 = *(list **)param_1;
    for (plVar2 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)this;
        plVar2 != this;
        plVar2 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)plVar2) {
      if (param_1 == plVar1) goto LAB_0017371e;
      *(undefined4 *)(plVar2 + 8) = *(undefined4 *)(plVar1 + 8);
      plVar1 = *(list **)plVar1;
    }
    if (plVar1 != param_1) {
                    /* WARNING: Subroutine does not return */
      operator_new(0xc);
    }
LAB_0017371e:
    if (this != plVar2) {
      FUN_001cbe6c(plVar2);
                    /* WARNING: Subroutine does not return */
      operator_delete(plVar2);
    }
  }
  return this;
}



/* 0x00163754 std::list<game::Bug*,std::allocator<game::Bug*>>::operator= */

/* std::list<game::Bug*, std::allocator<game::Bug*>
   >::TEMPNAMEPLACEHOLDERVALUE(std::list<game::Bug*, std::allocator<game::Bug*> > const&) */

list<game::Bug*,std::allocator<game::Bug*>> * __thiscall
std::list<game::Bug*,std::allocator<game::Bug*>>::operator=
          (list<game::Bug*,std::allocator<game::Bug*>> *this,list *param_1)

{
  list *plVar1;
  list<game::Bug*,std::allocator<game::Bug*>> *plVar2;
  undefined1 *local_20;
  undefined1 *local_1c;
  
  local_1c = (undefined1 *)&local_20;
  local_20 = (undefined1 *)&local_20;
  if (this != (list<game::Bug*,std::allocator<game::Bug*>> *)param_1) {
    plVar1 = *(list **)param_1;
    for (plVar2 = *(list<game::Bug*,std::allocator<game::Bug*>> **)this; plVar2 != this;
        plVar2 = *(list<game::Bug*,std::allocator<game::Bug*>> **)plVar2) {
      if (param_1 == plVar1) goto LAB_001737c6;
      *(undefined4 *)(plVar2 + 8) = *(undefined4 *)(plVar1 + 8);
      plVar1 = *(list **)plVar1;
    }
    if (plVar1 != param_1) {
                    /* WARNING: Subroutine does not return */
      operator_new(0xc);
    }
LAB_001737c6:
    if (this != plVar2) {
      FUN_001cbe6c(plVar2);
                    /* WARNING: Subroutine does not return */
      operator_delete(plVar2);
    }
  }
  return this;
}



/* 0x0016529c std::vector<game::RopeSegment*,std::allocator<game::RopeSegment*>>::_M_insert_aux */

/* std::vector<game::RopeSegment*, std::allocator<game::RopeSegment*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<game::RopeSegment**,
   std::vector<game::RopeSegment*, std::allocator<game::RopeSegment*> > >, game::RopeSegment*
   const&) */

void __thiscall
std::vector<game::RopeSegment*,std::allocator<game::RopeSegment*>>::_M_insert_aux
          (vector<game::RopeSegment*,std::allocator<game::RopeSegment*>> *this,undefined4 *param_2,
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



/* 0x0016685c Singleton<sys::audio::SoundManager>::InitStatics */

/* Singleton<sys::audio::SoundManager>::InitStatics() */

void Singleton<sys::audio::SoundManager>::InitStatics(void)

{
  return;
}



/* 0x00166860 Singleton<sys::audio::SoundManager>::KillStatics */

/* Singleton<sys::audio::SoundManager>::KillStatics() */

void Singleton<sys::audio::SoundManager>::KillStatics(void)

{
  return;
}



/* 0x00166b98 JNI_OnUnload */

void JNI_OnUnload(void)

{
  DAT_00245b18 = 0;
  return;
}



/* 0x00166ba8 getJNIEnv */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getJNIEnv() */

undefined4 getJNIEnv(void)

{
  int iVar1;
  undefined4 local_14 [2];
  
  local_14[0] = 0;
  iVar1 = (**(code **)(*DAT_00245b18 + 0x18))(DAT_00245b18,local_14,0x10006);
  if (iVar1 != 0) {
    (**(code **)(*DAT_00245b18 + 0x10))(DAT_00245b18,local_14,0);
  }
  return local_14[0];
}



/* 0x00166be0 jvmDetachCurrentThread */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* jvmDetachCurrentThread() */

void jvmDetachCurrentThread(void)

{
  (**(code **)(*DAT_00245b18 + 0x14))();
  return;
}



/* 0x00166bf4 isNull */

/* isNull(_jobject*) */

bool isNull(_jobject *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)getJNIEnv();
  iVar2 = (**(code **)(*piVar1 + 0x60))(piVar1,param_1,0);
  return iVar2 == 1;
}



/* 0x00166c10 getJavaString */

/* getJavaString(std::string const&) */

_jobject * getJavaString(string *param_1)

{
  int *piVar1;
  _jobject *p_Var2;
  
  piVar1 = (int *)getJNIEnv();
  p_Var2 = (_jobject *)(**(code **)(*piVar1 + 0x29c))(piVar1,*(undefined4 *)param_1);
  isNull(p_Var2);
  return p_Var2;
}



/* 0x00166c30 getJavaMethod */

/* getJavaMethod(_jobject*, std::string const&, std::string const&) */

undefined4 getJavaMethod(_jobject *param_1,string *param_2,string *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  isNull(param_1);
  piVar1 = (int *)getJNIEnv();
  uVar2 = (**(code **)(*piVar1 + 0x7c))(piVar1,param_1);
  uVar3 = (**(code **)(*piVar1 + 0x84))(piVar1,uVar2,*(undefined4 *)param_2,*(undefined4 *)param_3);
  (**(code **)(*piVar1 + 0x5c))(piVar1,uVar2);
  return uVar3;
}



/* 0x00166c6c getJavaClassMethod */

/* getJavaClassMethod(_jclass*, std::string const&, std::string const&) */

void getJavaClassMethod(_jclass *param_1,string *param_2,string *param_3)

{
  int *piVar1;
  
  isNull((_jobject *)param_1);
  piVar1 = (int *)getJNIEnv();
  (**(code **)(*piVar1 + 0x1c4))(piVar1,param_1,*(undefined4 *)param_2,*(undefined4 *)param_3);
  return;
}



/* 0x00166c90 getJavaConstructor */

/* getJavaConstructor(_jclass*, std::string const&) */

void getJavaConstructor(_jclass *param_1,string *param_2)

{
  int *piVar1;
  
  isNull((_jobject *)param_1);
  piVar1 = (int *)getJNIEnv();
  (**(code **)(*piVar1 + 0x84))(piVar1,param_1,"<init>",*(undefined4 *)param_2);
  return;
}



/* 0x00166cb4 getObjectField */

/* getObjectField(_jobject*, std::string const&, std::string const&) */

void getObjectField(_jobject *param_1,string *param_2,string *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  isNull(param_1);
  piVar1 = (int *)getJNIEnv();
  uVar2 = (**(code **)(*piVar1 + 0x7c))(piVar1,param_1);
  uVar3 = (**(code **)(*piVar1 + 0x178))(piVar1,uVar2,*(undefined4 *)param_2,*(undefined4 *)param_3)
  ;
  (**(code **)(*piVar1 + 0x5c))(piVar1,uVar2);
  (**(code **)(*piVar1 + 0x17c))(piVar1,param_1,uVar3);
  return;
}



/* 0x00166d0c getStringField */

/* getStringField(_jobject*, std::string const&) */

void getStringField(_jobject *param_1,string *param_2)

{
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [4];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_14,"Ljava/lang/String;",auStack_1c);
}



/* 0x00166d74 getStaticObjectField */

/* getStaticObjectField(_jclass*, std::string const&, std::string const&) */

void getStaticObjectField(_jclass *param_1,string *param_2,string *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  isNull((_jobject *)param_1);
  piVar1 = (int *)getJNIEnv();
  uVar2 = (**(code **)(*piVar1 + 0x240))
                    (piVar1,param_1,*(undefined4 *)param_2,*(undefined4 *)param_3);
  (**(code **)(*piVar1 + 0x244))(piVar1,param_1,uVar2);
  return;
}



/* 0x00166dac getStaticStringField */

/* getStaticStringField(_jclass*, std::string const&) */

void getStaticStringField(_jclass *param_1,string *param_2)

{
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [4];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_14,"Ljava/lang/String;",auStack_1c);
}



/* 0x00166e14 allocateGlobalRef */

/* allocateGlobalRef(_jobject*) */

undefined4 allocateGlobalRef(_jobject *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = isNull(param_1);
  if (iVar1 == 0) {
    piVar2 = (int *)getJNIEnv();
    uVar3 = (**(code **)(*piVar2 + 0x54))(piVar2,param_1);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



/* 0x00166e34 removeGlobalRef */

/* removeGlobalRef(_jobject*) */

void removeGlobalRef(_jobject *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = isNull(param_1);
  if (iVar1 == 0) {
    piVar2 = (int *)getJNIEnv();
    (**(code **)(*piVar2 + 0x58))(piVar2,param_1);
  }
  return;
}



/* 0x00166e50 convertJString */

/* convertJString(_jstring*) */

_jstring * convertJString(_jstring *param_1)

{
  int *piVar1;
  char *__s;
  size_t sVar2;
  undefined4 in_r1;
  
  *(undefined1 **)param_1 = &DAT_0024ba2c;
  piVar1 = (int *)getJNIEnv();
  if ((piVar1 != (int *)0x0) &&
     (__s = (char *)(**(code **)(*piVar1 + 0x2a4))(piVar1,in_r1,0), __s != (char *)0x0)) {
    sVar2 = strlen(__s);
    FUN_001ee974(param_1,__s,sVar2);
    (**(code **)(*piVar1 + 0x2a8))(piVar1,in_r1,__s);
  }
  return param_1;
}



/* 0x00166eb4 checkJNIException */

/* checkJNIException(bool) */

undefined4 checkJNIException(bool param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)getJNIEnv();
  iVar2 = (**(code **)(*piVar1 + 0x390))(piVar1);
  uVar3 = 0;
  if ((iVar2 != 0) && (uVar3 = 1, param_1)) {
    (**(code **)(*piVar1 + 0x44))(piVar1);
  }
  return uVar3;
}



/* 0x00166ee4 getJavaClass */

/* getJavaClass(std::string const&) */

_jobject * getJavaClass(string *param_1)

{
  int *piVar1;
  _jobject *p_Var2;
  
  checkJNIException(true);
  piVar1 = (int *)getJNIEnv();
  p_Var2 = (_jobject *)(**(code **)(*piVar1 + 0x18))(piVar1,*(undefined4 *)param_1);
  isNull(p_Var2);
  return p_Var2;
}



/* 0x00166f04 findJavaClass */

/* findJavaClass(std::string const&) */

undefined4 findJavaClass(string *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  checkJNIException(true);
  piVar1 = (int *)getJNIEnv();
  uVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,*(undefined4 *)param_1);
  checkJNIException(true);
  return uVar2;
}



/* 0x00166f28 androidPrint */

/* androidPrint(char const*, char const*, ...) */

void androidPrint(char *param_1,char *param_2,...)

{
  __android_log_vprint(3,param_1,param_2);
  return;
}



/* 0x00166f44 Msg<sys::msg::MsgTouchDown>::~Msg */

/* Msg<sys::msg::MsgTouchDown>::~Msg() */

void __thiscall Msg<sys::msg::MsgTouchDown>::~Msg(Msg<sys::msg::MsgTouchDown> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00166f5c Msg<sys::msg::MsgTouchUp>::~Msg */

/* Msg<sys::msg::MsgTouchUp>::~Msg() */

void __thiscall Msg<sys::msg::MsgTouchUp>::~Msg(Msg<sys::msg::MsgTouchUp> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00166f74 Msg<sys::msg::MsgTouchDrag>::~Msg */

/* Msg<sys::msg::MsgTouchDrag>::~Msg() */

void __thiscall Msg<sys::msg::MsgTouchDrag>::~Msg(Msg<sys::msg::MsgTouchDrag> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00166f8c Msg<sys::msg::MsgAccel>::~Msg */

/* Msg<sys::msg::MsgAccel>::~Msg() */

void __thiscall Msg<sys::msg::MsgAccel>::~Msg(Msg<sys::msg::MsgAccel> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00166fa4 Msg<sys::msg::MsgPause>::~Msg */

/* Msg<sys::msg::MsgPause>::~Msg() */

void __thiscall Msg<sys::msg::MsgPause>::~Msg(Msg<sys::msg::MsgPause> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00166fbc Msg<sys::msg::MsgBackground>::~Msg */

/* Msg<sys::msg::MsgBackground>::~Msg() */

void __thiscall Msg<sys::msg::MsgBackground>::~Msg(Msg<sys::msg::MsgBackground> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}



/* 0x00167064 Msg<sys::msg::MsgBackground>::MsgTypeId */

/* Msg<sys::msg::MsgBackground>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgBackground>::MsgTypeId(void)

{
  return myid;
}



/* 0x00167074 Msg<sys::msg::MsgPause>::MsgTypeId */

/* Msg<sys::msg::MsgPause>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgPause>::MsgTypeId(void)

{
  return myid;
}



/* 0x00167084 Msg<sys::msg::MsgAccel>::MsgTypeId */

/* Msg<sys::msg::MsgAccel>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgAccel>::MsgTypeId(void)

{
  return myid;
}



/* 0x00167094 Msg<sys::msg::MsgTouchDrag>::MsgTypeId */

/* Msg<sys::msg::MsgTouchDrag>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgTouchDrag>::MsgTypeId(void)

{
  return myid;
}



/* 0x001670a4 Msg<sys::msg::MsgTouchUp>::MsgTypeId */

/* Msg<sys::msg::MsgTouchUp>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgTouchUp>::MsgTypeId(void)

{
  return myid;
}



/* 0x001670b4 Msg<sys::msg::MsgTouchDown>::MsgTypeId */

/* Msg<sys::msg::MsgTouchDown>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgTouchDown>::MsgTypeId(void)

{
  return myid;
}



/* 0x001670c4 Msg<sys::msg::MsgTouchDown>::~Msg */

/* Msg<sys::msg::MsgTouchDown>::~Msg() */

void __thiscall Msg<sys::msg::MsgTouchDown>::~Msg(Msg<sys::msg::MsgTouchDown> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001670e8 Msg<sys::msg::MsgTouchUp>::~Msg */

/* Msg<sys::msg::MsgTouchUp>::~Msg() */

void __thiscall Msg<sys::msg::MsgTouchUp>::~Msg(Msg<sys::msg::MsgTouchUp> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0016710c Msg<sys::msg::MsgTouchDrag>::~Msg */

/* Msg<sys::msg::MsgTouchDrag>::~Msg() */

void __thiscall Msg<sys::msg::MsgTouchDrag>::~Msg(Msg<sys::msg::MsgTouchDrag> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00167130 Msg<sys::msg::MsgAccel>::~Msg */

/* Msg<sys::msg::MsgAccel>::~Msg() */

void __thiscall Msg<sys::msg::MsgAccel>::~Msg(Msg<sys::msg::MsgAccel> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00167154 Msg<sys::msg::MsgPause>::~Msg */

/* Msg<sys::msg::MsgPause>::~Msg() */

void __thiscall Msg<sys::msg::MsgPause>::~Msg(Msg<sys::msg::MsgPause> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00167178 Msg<sys::msg::MsgBackground>::~Msg */

/* Msg<sys::msg::MsgBackground>::~Msg() */

void __thiscall Msg<sys::msg::MsgBackground>::~Msg(Msg<sys::msg::MsgBackground> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00167274 Msg<sys::msg::MsgBackground>::clone */

/* Msg<sys::msg::MsgBackground>::clone() const */

void Msg<sys::msg::MsgBackground>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(8);
}



/* 0x001672a8 Msg<sys::msg::MsgPause>::clone */

/* Msg<sys::msg::MsgPause>::clone() const */

void Msg<sys::msg::MsgPause>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0xc);
}



/* 0x001672e4 Msg<sys::msg::MsgAccel>::clone */

/* Msg<sys::msg::MsgAccel>::clone() const */

void Msg<sys::msg::MsgAccel>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x14);
}



/* 0x00167324 Msg<sys::msg::MsgTouchDrag>::clone */

/* Msg<sys::msg::MsgTouchDrag>::clone() const */

void Msg<sys::msg::MsgTouchDrag>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x00167360 Msg<sys::msg::MsgTouchUp>::clone */

/* Msg<sys::msg::MsgTouchUp>::clone() const */

void Msg<sys::msg::MsgTouchUp>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x0016739c Msg<sys::msg::MsgTouchDown>::clone */

/* Msg<sys::msg::MsgTouchDown>::clone() const */

void Msg<sys::msg::MsgTouchDown>::clone(void)

{
                    /* WARNING: Subroutine does not return */
  operator_new(0x10);
}



/* 0x0016741c _JNIEnv::CallObjectMethod */

/* _JNIEnv::CallObjectMethod(_jobject*, _jmethodID*, ...) */

void __thiscall _JNIEnv::CallObjectMethod(_JNIEnv *this,_jobject *param_1,_jmethodID *param_2,...)

{
  (**(code **)(*(int *)this + 0x8c))(this,param_1,param_2);
  return;
}



/* 0x0016743c _JNIEnv::CallBooleanMethod */

/* _JNIEnv::CallBooleanMethod(_jobject*, _jmethodID*, ...) */

void __thiscall _JNIEnv::CallBooleanMethod(_JNIEnv *this,_jobject *param_1,_jmethodID *param_2,...)

{
  (**(code **)(*(int *)this + 0x98))(this,param_1,param_2);
  return;
}



/* 0x0016745c _JNIEnv::CallIntMethod */

/* _JNIEnv::CallIntMethod(_jobject*, _jmethodID*, ...) */

void __thiscall _JNIEnv::CallIntMethod(_JNIEnv *this,_jobject *param_1,_jmethodID *param_2,...)

{
  (**(code **)(*(int *)this + 200))(this,param_1,param_2);
  return;
}



/* 0x0016747c resetEnvironment */

/* resetEnvironment(_JNIEnv*) */

void resetEnvironment(_JNIEnv *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x60))(param_1,DAT_00245b1c,0);
  if (iVar1 == 0) {
    (**(code **)(*(int *)param_1 + 0x58))(param_1,DAT_00245b1c);
    DAT_00245b1c = 0;
  }
  DAT_00245b40 = 0;
  DAT_00245b20 = 0;
  DAT_00245b24 = 0;
  DAT_00245b28 = 0;
  DAT_00245b2c = 0;
  DAT_00245b30 = 0;
  DAT_00245b34 = 0;
  DAT_00245b38 = 0;
  DAT_00245b3c = 0;
  return;
}



/* 0x001674c4 validEnvironment */

/* validEnvironment(_JNIEnv*) */

bool validEnvironment(_JNIEnv *param_1)

{
  return DAT_00245b20 != (_JNIEnv *)0x0 && DAT_00245b20 == param_1;
}



/* 0x001674e0 getTickTime */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getTickTime() */

int getTickTime(void)

{
  int iVar1;
  timespec local_18;
  
  clock_gettime(1,&local_18);
  iVar1 = __divsi3(local_18.tv_nsec,&DAT_000f4240);
  return local_18.tv_sec * 1000 + iVar1;
}



/* 0x0016750c determineViewSize */

/* determineViewSize(int, int, float, float) */

void determineViewSize(int param_1,int param_2,float param_3,float param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = __floatsisf();
  uVar1 = __divsf3(uVar1,param_3);
  uVar2 = __floatsisf(param_2);
  uVar2 = __divsf3(uVar2,param_4);
  iVar3 = __aeabi_fcmple(uVar1,uVar2);
  if (iVar3 == 0) {
    uVar1 = uVar2;
  }
  DAT_00245b28 = uVar1;
  __mulsf3(uVar1,param_3);
  iVar3 = __fixsfsi();
  DAT_00245b2c = iVar3;
  __mulsf3(uVar1,param_4);
  DAT_00245b30 = __fixsfsi();
  DAT_00245b34 = (param_1 - iVar3) / 2;
  DAT_00245b38 = (param_2 - DAT_00245b30) / 2;
  return;
}



/* 0x0016758c determineOrientation */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* determineOrientation() */

void determineOrientation(void)

{
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [8];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_18,"getScreenOrientation",auStack_24);
}



/* 0x00167618 transformTouchPoints */

/* transformTouchPoints(float&, float&) */

void transformTouchPoints(float *param_1,float *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  
  uVar1 = __divsf3(0x3f800000,DAT_00245b28);
  uVar2 = __floatsisf(DAT_00245b34);
  uVar2 = __subsf3(*param_1,uVar2);
  fVar3 = (float)__mulsf3(uVar2,uVar1);
  *param_1 = fVar3;
  uVar2 = __floatsisf(DAT_00245b38);
  uVar2 = __subsf3(*param_2,uVar2);
  fVar3 = (float)__mulsf3(uVar2,uVar1);
  *param_2 = fVar3;
  return;
}



/* 0x00167660 transformAccel */

/* transformAccel(float&, float&, float&) */

void transformAccel(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_1;
  fVar2 = *param_2;
  if (DAT_00245b3c == 1) {
    *param_1 = fVar2;
    *param_2 = (float)((int)fVar1 + -0x80000000);
  }
  else if (DAT_00245b3c == 3) {
    *param_1 = (float)((int)fVar2 + -0x80000000);
    *param_2 = fVar1;
  }
  else if (DAT_00245b3c == 0) {
    *param_1 = (float)((int)fVar1 + -0x80000000);
    *param_2 = (float)((int)fVar2 + -0x80000000);
  }
  return;
}



/* 0x001676a4 wstringTest */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* wstringTest() */

void wstringTest(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 auStack_20 [4];
  int local_1c;
  undefined *local_18;
  undefined *local_14;
  
  FUN_001ed378(&local_1c,L"A wide string",&local_14);
  local_18 = &DAT_0024ba14;
  GameUtils::utf8TOwstring("A string that will be wide",(wstring *)&local_18);
  local_14 = &DAT_0024ba14;
  uVar2 = DAT_0024ba08 + 1;
  if ((DAT_0024ba0c < uVar2) || (iVar1 = DAT_0024ba08, 0 < DAT_0024ba10)) {
    FUN_001ec8e4(&local_14,uVar2);
    iVar1 = *(int *)(local_14 + -0xc);
  }
  *(undefined4 *)(local_14 + iVar1 * 4) = 0x41;
  if ((int *)(local_14 + -0xc) != &DAT_0024ba08) {
    *(undefined4 *)(local_14 + -4) = 0;
    *(uint *)(local_14 + -0xc) = uVar2;
    *(undefined4 *)(local_14 + uVar2 * 4) = 0;
  }
  iVar1 = *(int *)(local_14 + -0xc);
  uVar2 = iVar1 + 1;
  if ((*(uint *)(local_14 + -8) < uVar2) || (0 < *(int *)(local_14 + -4))) {
    FUN_001ec8e4(&local_14,uVar2);
    iVar1 = *(int *)(local_14 + -0xc);
  }
  *(undefined4 *)(local_14 + iVar1 * 4) = 0x42;
  if ((int *)(local_14 + -0xc) != &DAT_0024ba08) {
    *(undefined4 *)(local_14 + -4) = 0;
    *(uint *)(local_14 + -0xc) = uVar2;
    *(undefined4 *)(local_14 + uVar2 * 4) = 0;
  }
  iVar1 = *(int *)(local_14 + -0xc);
  uVar2 = iVar1 + 1;
  if ((*(uint *)(local_14 + -8) < uVar2) || (0 < *(int *)(local_14 + -4))) {
    FUN_001ec8e4(&local_14,uVar2);
    iVar1 = *(int *)(local_14 + -0xc);
  }
  *(undefined4 *)(local_14 + iVar1 * 4) = 0x43;
  if ((int *)(local_14 + -0xc) != &DAT_0024ba08) {
    *(undefined4 *)(local_14 + -4) = 0;
    *(uint *)(local_14 + -0xc) = uVar2;
    *(undefined4 *)(local_14 + uVar2 * 4) = 0;
  }
  iVar1 = *(int *)(local_14 + -0xc);
  uVar2 = iVar1 + 1;
  if ((*(uint *)(local_14 + -8) < uVar2) || (0 < *(int *)(local_14 + -4))) {
    FUN_001ec8e4(&local_14,uVar2);
    iVar1 = *(int *)(local_14 + -0xc);
  }
  *(undefined4 *)(local_14 + iVar1 * 4) = 0x44;
  if ((int *)(local_14 + -0xc) != &DAT_0024ba08) {
    *(undefined4 *)(local_14 + -4) = 0;
    *(uint *)(local_14 + -0xc) = uVar2;
    *(undefined4 *)(local_14 + uVar2 * 4) = 0;
    puVar3 = (undefined4 *)(local_14 + -0xc);
    if ((puVar3 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(local_14 + -4,0xffffffff), iVar1 < 1)) {
      FUN_001ec0f8(puVar3,auStack_20);
    }
  }
  puVar3 = (undefined4 *)(local_18 + -0xc);
  if ((puVar3 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(local_18 + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ec0f8(puVar3,auStack_20);
  }
  if (((undefined4 *)(local_1c + -0xc) != &DAT_0024ba08) &&
     (iVar1 = FUN_001fc7b0(local_1c + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ec0f8((undefined4 *)(local_1c + -0xc),auStack_20);
  }
  return;
}



/* 0x001679f4 GetAndroidFilePath */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* GetAndroidFilePath() */

void GetAndroidFilePath(void)

{
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [12];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_20,"getFilePath",auStack_2c);
}



/* 0x00167ad8 getAndroidApkPath */

/* getAndroidApkPath(char const*) */

void getAndroidApkPath(char *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 in_r1;
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  
  piVar1 = (int *)getJNIEnv();
  iVar2 = (**(code **)(*piVar1 + 0x29c))(piVar1,in_r1);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(param_1,&DAT_0021c41c,auStack_1c);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_20,"getApkPath",auStack_2c);
}



/* 0x00167c00 createAndroidDirs */

/* createAndroidDirs(char const*) */

undefined4 createAndroidDirs(char *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [12];
  
  piVar1 = (int *)getJNIEnv();
  iVar2 = (**(code **)(*piVar1 + 0x29c))(piVar1,param_1);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_20,"createParentDirs",auStack_2c);
  }
  return 0;
}



/* 0x00167cac launchAndroidWebPage */

/* launchAndroidWebPage(char const*) */

void launchAndroidWebPage(char *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [12];
  
  piVar1 = (int *)getJNIEnv();
  iVar2 = (**(code **)(*piVar1 + 0x29c))(piVar1,param_1);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_20,"launchWebPage",auStack_2c);
  }
  return;
}



/* 0x00167d4c getAndroidLocaleLang */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getAndroidLocaleLang() */

void getAndroidLocaleLang(void)

{
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [12];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_20,"GetCurrentLocaleLang",auStack_2c);
}



/* 0x00167e30 getAndroidInstallID */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getAndroidInstallID() */

void getAndroidInstallID(void)

{
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [12];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_20,"getUniqueIdJerkface",auStack_2c);
}



/* 0x00167f14 getAndroidUUID */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getAndroidUUID() */

void getAndroidUUID(void)

{
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [12];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_20,"getUUID",auStack_2c);
}



/* 0x00167ff8 playAndroidMusic */

/* playAndroidMusic(char const*) */

void playAndroidMusic(char *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [12];
  
  piVar1 = (int *)getJNIEnv();
  iVar2 = (**(code **)(*piVar1 + 0x29c))(piVar1,param_1);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_20,"playMusic",auStack_2c);
  }
  return;
}



/* 0x00168098 stopAndroidMusic */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* stopAndroidMusic() */

void stopAndroidMusic(void)

{
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [8];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_18,"stopMusic",auStack_24);
}



/* 0x00168120 isAndroidMusicPlaying */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* isAndroidMusicPlaying() */

void isAndroidMusicPlaying(void)

{
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [8];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_18,"isMusicPlaying",auStack_24);
}



/* 0x001681b0 setAndroidMusicVolume */

/* setAndroidMusicVolume(float) */

void setAndroidMusicVolume(float param_1)

{
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_28,"setMusicVolume",auStack_34);
}



/* 0x00168258 loadAndroidSound */

/* loadAndroidSound(char const*) */

undefined4 loadAndroidSound(char *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [12];
  
  piVar1 = (int *)getJNIEnv();
  iVar2 = (**(code **)(*piVar1 + 0x29c))(piVar1,param_1);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_20,"loadSound",auStack_2c);
  }
  return 0;
}



/* 0x001682fc unloadAndroidSound */

/* unloadAndroidSound(int, bool) */

void unloadAndroidSound(int param_1,bool param_2)

{
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [8];
  
  if (0 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_20,"unloadSound",auStack_2c);
  }
  return;
}



/* 0x0016839c playAndroidSound */

/* playAndroidSound(int, float, bool) */

undefined4 playAndroidSound(int param_1,float param_2,bool param_3)

{
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  
  if (0 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_30,"playSound",auStack_3c);
  }
  return 0;
}



/* 0x00168460 stopAndroidSound */

/* stopAndroidSound(int) */

void stopAndroidSound(int param_1)

{
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [12];
  
  if (0 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_20,"stopSound",auStack_2c);
  }
  return;
}



/* 0x001684f0 pauseAndroidSound */

/* pauseAndroidSound(int, bool) */

void pauseAndroidSound(int param_1,bool param_2)

{
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [8];
  
  if (0 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_20,"pauseSound",auStack_2c);
  }
  return;
}



/* 0x00168590 playAndroidSound */

/* playAndroidSound(char const*, float) */

void playAndroidSound(char *param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [8];
  
  piVar1 = (int *)getJNIEnv();
  iVar2 = (**(code **)(*piVar1 + 0x29c))(piVar1,param_1);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_28,"playSound",auStack_34);
  }
  return;
}



/* 0x00168658 cacheAndroidSound */

/* cacheAndroidSound(char const*) */

void cacheAndroidSound(char *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [12];
  
  piVar1 = (int *)getJNIEnv();
  iVar2 = (**(code **)(*piVar1 + 0x29c))(piVar1,param_1);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_20,"cacheSoundData",auStack_2c);
  }
  return;
}



/* 0x001686f8 preloadSounds */

/* preloadSounds(char const*) */

void preloadSounds(char *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  uint uVar6;
  
  iVar1 = zip_open(param_1,0,0);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = zip_get_num_files();
  if (iVar2 != 0) {
    uVar6 = iVar2 - 1U & 3;
    pcVar3 = (char *)zip_get_name(iVar1,0,0);
    if ((pcVar3 != (char *)0x0) && (sVar4 = strlen(pcVar3), 4 < (int)sVar4)) {
      strcmp(pcVar3 + (sVar4 - 4),".wav");
      return;
    }
    iVar5 = 1;
    if (iVar2 != 1) {
      if (uVar6 != 0) {
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            pcVar3 = (char *)zip_get_name(iVar1,1,0);
            if ((pcVar3 != (char *)0x0) && (sVar4 = strlen(pcVar3), 4 < (int)sVar4)) {
              strcmp(pcVar3 + (sVar4 - 4),".wav");
              return;
            }
            iVar5 = 2;
          }
          pcVar3 = (char *)zip_get_name(iVar1,iVar5,0);
          if ((pcVar3 != (char *)0x0) && (sVar4 = strlen(pcVar3), 4 < (int)sVar4)) {
            strcmp(pcVar3 + (sVar4 - 4),".wav");
            return;
          }
          iVar5 = iVar5 + 1;
        }
        pcVar3 = (char *)zip_get_name(iVar1,iVar5,0);
        if ((pcVar3 != (char *)0x0) && (sVar4 = strlen(pcVar3), 4 < (int)sVar4)) {
          strcmp(pcVar3 + (sVar4 - 4),".wav");
          return;
        }
        iVar5 = iVar5 + 1;
        if (iVar5 == iVar2) goto LAB_001788b2;
      }
      do {
        pcVar3 = (char *)zip_get_name(iVar1,iVar5,0);
        if ((pcVar3 != (char *)0x0) && (sVar4 = strlen(pcVar3), 4 < (int)sVar4)) {
          strcmp(pcVar3 + (sVar4 - 4),".wav");
          return;
        }
        pcVar3 = (char *)zip_get_name(iVar1,iVar5 + 1,0);
        if ((pcVar3 != (char *)0x0) && (sVar4 = strlen(pcVar3), 4 < (int)sVar4)) {
          strcmp(pcVar3 + (sVar4 - 4),".wav");
          return;
        }
        pcVar3 = (char *)zip_get_name(iVar1,iVar5 + 2,0);
        if ((pcVar3 != (char *)0x0) && (sVar4 = strlen(pcVar3), 4 < (int)sVar4)) {
          strcmp(pcVar3 + (sVar4 - 4),".wav");
          return;
        }
        pcVar3 = (char *)zip_get_name(iVar1,iVar5 + 3,0);
        if ((pcVar3 != (char *)0x0) && (sVar4 = strlen(pcVar3), 4 < (int)sVar4)) {
          strcmp(pcVar3 + (sVar4 - 4),".wav");
          return;
        }
        iVar5 = iVar5 + 4;
      } while (iVar5 != iVar2);
    }
  }
LAB_001788b2:
  zip_close(iVar1);
  return;
}



/* 0x00168ad0 getAndroidCurrentThreadID */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getAndroidCurrentThreadID() */

void getAndroidCurrentThreadID(void)

{
  gettid();
  return;
}



/* 0x00168ad8 checkAndroidCurrentThread */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* checkAndroidCurrentThread() */

bool checkAndroidCurrentThread(void)

{
  int iVar1;
  
  iVar1 = getAndroidCurrentThreadID();
  return iVar1 == *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0xbc);
}



/* 0x00168f18 setAndroidUnlocked */

/* setAndroidUnlocked(bool) */

void setAndroidUnlocked(bool param_1)

{
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [12];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_20,"setUnlocked",auStack_2c);
}



/* 0x00168fa4 getAndroidYear */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getAndroidYear() */

void getAndroidYear(void)

{
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [8];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_18,"getYear",auStack_24);
}



/* 0x0016902c initAndroidGoogleCheckout */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* initAndroidGoogleCheckout() */

void initAndroidGoogleCheckout(void)

{
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [8];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_18,"initGoogleCheckout",auStack_24);
}



/* 0x001690b4 logEventGameLaunch */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* logEventGameLaunch() */

void logEventGameLaunch(void)

{
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [8];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_18,"logEventGameLaunch",auStack_24);
}



/* 0x0016913c checkInternetConnection */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* checkInternetConnection() */

void checkInternetConnection(void)

{
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [8];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_18,"checkInternetConnection",auStack_24);
}



/* 0x001691cc launchAppPlace */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* launchAppPlace() */

void launchAppPlace(void)

{
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [8];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_18,"launchAppPlace",auStack_24);
}



/* 0x00169254 exitGameAndroid */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* exitGameAndroid() */

void exitGameAndroid(void)

{
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [8];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_18,"exitGameAndroid",auStack_24);
}



/* 0x001692dc buyFullVersion */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* buyFullVersion() */

void buyFullVersion(void)

{
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [8];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_18,"buyTheDamnGame",auStack_24);
}



/* 0x00169364 showBuyFlames */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* showBuyFlames() */

void showBuyFlames(void)

{
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [8];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_18,"showBuyFlames",auStack_24);
}



/* 0x001694dc runAndroidUrlConnect */

/* runAndroidUrlConnect(char const*, std::vector<char, std::allocator<char> >&) */

void runAndroidUrlConnect(char *param_1,vector *param_2)

{
  int *piVar1;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  
  if (DAT_00245b20 != 0) {
    piVar1 = (int *)getJNIEnv();
    (**(code **)(*piVar1 + 0x29c))(piVar1,param_1);
    piVar1 = (int *)getJNIEnv();
    (**(code **)(*piVar1 + 0x44))();
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_28,"runUrl",auStack_34);
  }
  return;
}



/* 0x0016964c ads::BBBAdManager::BBBAdManager */

/* ads::BBBAdManager::BBBAdManager() */

BBBAdManager * __thiscall ads::BBBAdManager::BBBAdManager(BBBAdManager *this)

{
  return this;
}



/* 0x00169650 ads::BBBAdManager::~BBBAdManager */

/* ads::BBBAdManager::~BBBAdManager() */

BBBAdManager * __thiscall ads::BBBAdManager::~BBBAdManager(BBBAdManager *this)

{
  return this;
}



/* 0x00169654 ads::BBBAdManager::GetMediationData */

/* ads::BBBAdManager::GetMediationData(std::string const&, std::string const&, std::map<std::string,
   std::string, std::less<std::string >, std::allocator<std::pair<std::string const, std::string > >
   > const&, bool) */

void __thiscall
ads::BBBAdManager::GetMediationData
          (BBBAdManager *this,string *param_1,string *param_2,map *param_3,bool param_4)

{
  int iVar1;
  map *pmVar2;
  undefined4 *puVar3;
  undefined1 auStack_28 [4];
  undefined1 *local_24;
  
  local_24 = &DAT_0024ba2c;
  if (*(int *)(*(int *)param_2 + -0xc) != 0) {
    FUN_001eece0((string *)&local_24,param_2);
  }
  for (pmVar2 = *(map **)(param_3 + 0xc); pmVar2 != param_3 + 4;
      pmVar2 = (map *)FUN_001cba28(pmVar2)) {
    FUN_001eee04((string *)&local_24,&DAT_0021f498,1);
    FUN_001eece0((string *)&local_24,pmVar2 + 0x10);
    FUN_001eee04((string *)&local_24,&DAT_0021f49c,1);
    FUN_001eece0((string *)&local_24,pmVar2 + 0x14);
  }
  getMediationData(param_1,(string *)&local_24,param_4);
  puVar3 = (undefined4 *)(local_24 + -0xc);
  if ((puVar3 != &DAT_0024ba20) && (iVar1 = FUN_001fc7b0(local_24 + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar3,auStack_28);
  }
  return;
}



/* 0x00169728 ads::BBBAdManager::ClearMediationData */

/* ads::BBBAdManager::ClearMediationData() */

void ads::BBBAdManager::ClearMediationData(void)

{
  clearMediationData();
  return;
}



/* 0x00169730 ads::BBBAdManager::LoadPlacement */

/* ads::BBBAdManager::LoadPlacement(std::string const&, std::string const&) */

void __thiscall ads::BBBAdManager::LoadPlacement(BBBAdManager *this,string *param_1,string *param_2)

{
  loadPlacement(param_1,param_2);
  return;
}



/* 0x0016973c ads::BBBAdManager::ShowPlacement */

/* ads::BBBAdManager::ShowPlacement(std::string const&, std::string const&, bool) */

void __thiscall
ads::BBBAdManager::ShowPlacement(BBBAdManager *this,string *param_1,string *param_2,bool param_3)

{
  showPlacement(param_1,param_2,param_3);
  return;
}



/* 0x0016974c ads::BBBAdManager::IsPlacementLoaded */

/* ads::BBBAdManager::IsPlacementLoaded(std::string const&) */

void __thiscall ads::BBBAdManager::IsPlacementLoaded(BBBAdManager *this,string *param_1)

{
  isPlacementLoaded(param_1);
  return;
}



/* 0x00169758 ads::BBBAdManager::HasPlacement */

/* ads::BBBAdManager::HasPlacement(std::string const&) */

void __thiscall ads::BBBAdManager::HasPlacement(BBBAdManager *this,string *param_1)

{
  hasPlacement(param_1);
  return;
}



/* 0x00169764 ads::BBBAdManager::CompleteAction */

/* ads::BBBAdManager::CompleteAction(char const*) */

void ads::BBBAdManager::CompleteAction(char *param_1)

{
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [8];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_18,"Tapjoy",auStack_24);
}



/* 0x00169800 Msg<sys::msg::MsgTapjoyPoints>::~Msg */

/* Msg<sys::msg::MsgTapjoyPoints>::~Msg() */

void __thiscall Msg<sys::msg::MsgTapjoyPoints>::~Msg(Msg<sys::msg::MsgTapjoyPoints> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_0023e2c8;
  return;
}


