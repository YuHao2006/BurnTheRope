/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0014381c GlobalScale::SetGlobalScale */

/* GlobalScale::SetGlobalScale(float, float) */

void __thiscall GlobalScale::SetGlobalScale(GlobalScale *this,float param_1,float param_2)

{
  undefined4 in_r1;
  undefined4 in_r2;
  
  *(undefined4 *)(this + 8) = in_r1;
  *(undefined4 *)(this + 0xc) = in_r2;
  return;
}



/* 0x00143824 GlobalScale::GlobalScaleX */

/* GlobalScale::GlobalScaleX(float) const */

float __thiscall GlobalScale::GlobalScaleX(GlobalScale *this,float param_1)

{
  float in_r1;
  
  return in_r1 * *(float *)(this + 8);
}



/* 0x00143838 GlobalScale::GlobalScaleY */

/* GlobalScale::GlobalScaleY(float) const */

float __thiscall GlobalScale::GlobalScaleY(GlobalScale *this,float param_1)

{
  float in_r1;
  
  return in_r1 * *(float *)(this + 0xc);
}



/* 0x0014384c GlobalScale::GlobalScaleX */

/* GlobalScale::GlobalScaleX(int) const */

int __thiscall GlobalScale::GlobalScaleX(GlobalScale *this,int param_1)

{
  uint in_fpscr;
  float fVar1;
  
  fVar1 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  return (int)(fVar1 * *(float *)(this + 8));
}



/* 0x00143868 GlobalScale::GlobalScaleY */

/* GlobalScale::GlobalScaleY(int) const */

int __thiscall GlobalScale::GlobalScaleY(GlobalScale *this,int param_1)

{
  uint in_fpscr;
  float fVar1;
  
  fVar1 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  return (int)(fVar1 * *(float *)(this + 0xc));
}



/* 0x00143884 GlobalScale::SetGlobalOffset */

/* GlobalScale::SetGlobalOffset(int, int) */

void __thiscall GlobalScale::SetGlobalOffset(GlobalScale *this,int param_1,int param_2)

{
  *(int *)(this + 0x18) = param_1;
  *(int *)(this + 0x1c) = param_2;
  return;
}



/* 0x0014388c GlobalScale::GlobalOffsetX */

/* GlobalScale::GlobalOffsetX() const */

undefined4 __thiscall GlobalScale::GlobalOffsetX(GlobalScale *this)

{
  return *(undefined4 *)(this + 0x18);
}



/* 0x00143890 GlobalScale::GlobalOffsetY */

/* GlobalScale::GlobalOffsetY() const */

undefined4 __thiscall GlobalScale::GlobalOffsetY(GlobalScale *this)

{
  return *(undefined4 *)(this + 0x1c);
}



/* 0x00143894 GlobalScale::SetGlobalUIScale */

/* GlobalScale::SetGlobalUIScale(float, float) */

void __thiscall GlobalScale::SetGlobalUIScale(GlobalScale *this,float param_1,float param_2)

{
  undefined4 in_r1;
  undefined4 in_r2;
  
  *(undefined4 *)(this + 0x10) = in_r1;
  *(undefined4 *)(this + 0x14) = in_r2;
  return;
}



/* 0x0014389c GlobalScale::GlobalUIScaleX */

/* GlobalScale::GlobalUIScaleX(float) const */

float __thiscall GlobalScale::GlobalUIScaleX(GlobalScale *this,float param_1)

{
  float in_r1;
  
  return in_r1 * *(float *)(this + 0x10);
}



/* 0x001438b0 GlobalScale::GlobalUIScaleY */

/* GlobalScale::GlobalUIScaleY(float) const */

float __thiscall GlobalScale::GlobalUIScaleY(GlobalScale *this,float param_1)

{
  float in_r1;
  
  return in_r1 * *(float *)(this + 0x14);
}



/* 0x001438c4 GlobalScale::GlobalUIScaleX */

/* GlobalScale::GlobalUIScaleX(int) const */

int __thiscall GlobalScale::GlobalUIScaleX(GlobalScale *this,int param_1)

{
  uint in_fpscr;
  float fVar1;
  
  fVar1 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  return (int)(fVar1 * *(float *)(this + 0x10));
}



/* 0x001438e0 GlobalScale::GlobalUIScaleY */

/* GlobalScale::GlobalUIScaleY(int) const */

int __thiscall GlobalScale::GlobalUIScaleY(GlobalScale *this,int param_1)

{
  uint in_fpscr;
  float fVar1;
  
  fVar1 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  return (int)(fVar1 * *(float *)(this + 0x14));
}



/* 0x001438fc GlobalScale::SetGlobalScaleTex */

/* GlobalScale::SetGlobalScaleTex(int, int) */

void __thiscall GlobalScale::SetGlobalScaleTex(GlobalScale *this,int param_1,int param_2)

{
  *(int *)this = param_1;
  *(int *)(this + 4) = param_2;
  return;
}



/* 0x00143904 GlobalScale::GlobalScaleTexU */

/* GlobalScale::GlobalScaleTexU(float) const */

float __thiscall GlobalScale::GlobalScaleTexU(GlobalScale *this,float param_1)

{
  float in_r1;
  uint in_fpscr;
  float fVar1;
  
  fVar1 = (float)VectorSignedToFloat(*(undefined4 *)this,(byte)(in_fpscr >> 0x16) & 3);
  return in_r1 * fVar1;
}



/* 0x0014391c GlobalScale::GlobalScaleTexV */

/* GlobalScale::GlobalScaleTexV(float) const */

float __thiscall GlobalScale::GlobalScaleTexV(GlobalScale *this,float param_1)

{
  float in_r1;
  uint in_fpscr;
  float fVar1;
  
  fVar1 = (float)VectorSignedToFloat(*(undefined4 *)(this + 4),(byte)(in_fpscr >> 0x16) & 3);
  return in_r1 * fVar1;
}



/* 0x00143934 GlobalScale::GlobalScaleTexU */

/* GlobalScale::GlobalScaleTexU(int) const */

int __thiscall GlobalScale::GlobalScaleTexU(GlobalScale *this,int param_1)

{
  return *(int *)this * param_1;
}



/* 0x0014393c GlobalScale::GlobalScaleTexV */

/* GlobalScale::GlobalScaleTexV(int) const */

int __thiscall GlobalScale::GlobalScaleTexV(GlobalScale *this,int param_1)

{
  return *(int *)(this + 4) * param_1;
}



/* 0x00143944 TiXmlPrinter::TiXmlPrinter */

/* TiXmlPrinter::TiXmlPrinter() */

TiXmlPrinter * __thiscall TiXmlPrinter::TiXmlPrinter(TiXmlPrinter *this)

{
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR__TiXmlPrinter_1_00235140;
  *(undefined1 **)(this + 0xc) = TiXmlString::nullrep_;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (TiXmlPrinter)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  puVar1 = operator_new__(0x10);
  *(undefined4 **)(this + 0x10) = puVar1;
  *puVar1 = 4;
  *(undefined1 *)(puVar1 + 3) = 0;
  *(undefined4 *)(*(int *)(this + 0x10) + 4) = 4;
  memcpy(*(size_t **)(this + 0x10) + 2,&DAT_0021434c,**(size_t **)(this + 0x10));
  *(undefined4 *)(this + 0x14) = 0;
  puVar1 = operator_new__(0x10);
  *(undefined4 **)(this + 0x14) = puVar1;
  *puVar1 = 1;
  *(undefined1 *)((int)puVar1 + 9) = 0;
  *(undefined4 *)(*(int *)(this + 0x14) + 4) = 1;
  memcpy(*(size_t **)(this + 0x14) + 2,&DAT_00216108,**(size_t **)(this + 0x14));
  return this;
}



/* 0x00145160 std::vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>::_M_insert_aux */

/* std::vector<PersistentData::LevelSaveData, std::allocator<PersistentData::LevelSaveData>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<PersistentData::LevelSaveData*,
   std::vector<PersistentData::LevelSaveData, std::allocator<PersistentData::LevelSaveData> > >,
   PersistentData::LevelSaveData const&) */

void __thiscall
std::vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>::
_M_insert_aux(vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>
              *this,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  puVar5 = *(undefined4 **)(this + 4);
  if (puVar5 != *(undefined4 **)(this + 8)) {
    iVar6 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = puVar5[-2];
      puVar5[1] = puVar5[-1];
      iVar6 = *(int *)(this + 4);
    }
    puVar5 = (undefined4 *)(iVar6 + -8);
    *(int *)(this + 4) = iVar6 + 8;
    uVar12 = *param_3;
    uVar13 = param_3[1];
    iVar1 = (int)puVar5 - (int)param_2 >> 3;
    if (0 < iVar1) {
      puVar10 = (undefined4 *)(iVar6 + -0x10);
      uVar7 = iVar1 - 1;
      uVar8 = uVar7 & 7;
      *puVar5 = *puVar10;
      *(undefined4 *)(iVar6 + -4) = *(undefined4 *)(iVar6 + -0xc);
      if (uVar7 != 0) {
        if (uVar8 != 0) {
          if (uVar8 != 1) {
            puVar11 = puVar5;
            puVar9 = puVar10;
            if (uVar8 != 2) {
              if (uVar8 != 3) {
                if (uVar8 != 4) {
                  if (uVar8 != 5) {
                    if (uVar8 != 6) {
                      puVar9 = (undefined4 *)(iVar6 + -0x18);
                      uVar7 = iVar1 - 2;
                      *puVar10 = *puVar9;
                      *(undefined4 *)(iVar6 + -0xc) = *(undefined4 *)(iVar6 + -0x14);
                      puVar11 = puVar10;
                    }
                    puVar10 = puVar9 + -2;
                    puVar5 = puVar11 + -2;
                    uVar7 = uVar7 - 1;
                    uVar2 = puVar9[-1];
                    *puVar5 = *puVar10;
                    puVar11[-1] = uVar2;
                  }
                  puVar9 = puVar10 + -2;
                  puVar11 = puVar5 + -2;
                  uVar7 = uVar7 - 1;
                  uVar2 = puVar10[-1];
                  *puVar11 = *puVar9;
                  puVar5[-1] = uVar2;
                }
                puVar10 = puVar9 + -2;
                puVar5 = puVar11 + -2;
                uVar7 = uVar7 - 1;
                uVar2 = puVar9[-1];
                *puVar5 = *puVar10;
                puVar11[-1] = uVar2;
              }
              puVar9 = puVar10 + -2;
              puVar11 = puVar5 + -2;
              uVar7 = uVar7 - 1;
              uVar2 = puVar10[-1];
              *puVar11 = *puVar9;
              puVar5[-1] = uVar2;
            }
            puVar10 = puVar9 + -2;
            puVar5 = puVar11 + -2;
            uVar7 = uVar7 - 1;
            uVar2 = puVar9[-1];
            *puVar5 = *puVar10;
            puVar11[-1] = uVar2;
          }
          uVar7 = uVar7 - 1;
          uVar2 = puVar10[-1];
          puVar5[-2] = puVar10[-2];
          puVar5[-1] = uVar2;
          puVar5 = puVar5 + -2;
          puVar10 = puVar10 + -2;
          if (uVar7 == 0) goto LAB_001552d2;
        }
        do {
          uVar2 = puVar10[-1];
          uVar7 = uVar7 - 8;
          puVar5[-2] = puVar10[-2];
          puVar5[-1] = uVar2;
          uVar2 = puVar10[-3];
          puVar5[-4] = puVar10[-4];
          puVar5[-3] = uVar2;
          uVar2 = puVar10[-6];
          puVar5[-5] = puVar10[-5];
          puVar5[-6] = uVar2;
          uVar2 = puVar10[-7];
          puVar5[-8] = puVar10[-8];
          puVar5[-7] = uVar2;
          uVar2 = puVar10[-9];
          puVar5[-10] = puVar10[-10];
          puVar5[-9] = uVar2;
          uVar2 = puVar10[-0xb];
          puVar5[-0xc] = puVar10[-0xc];
          puVar5[-0xb] = uVar2;
          uVar2 = puVar10[-0xd];
          puVar5[-0xe] = puVar10[-0xe];
          puVar5[-0xd] = uVar2;
          uVar2 = puVar10[-0xf];
          puVar5[-0x10] = puVar10[-0x10];
          puVar5[-0xf] = uVar2;
          puVar5 = puVar5 + -0x10;
          puVar10 = puVar10 + -0x10;
        } while (uVar7 != 0);
      }
    }
LAB_001552d2:
    *param_2 = uVar12;
    param_2[1] = uVar13;
    return;
  }
  iVar6 = *(int *)this;
  uVar7 = (int)puVar5 - iVar6 >> 3;
  if (uVar7 == 0) {
    uVar7 = 8;
    iVar6 = (int)param_2 - iVar6 >> 3;
LAB_001552f4:
    puVar5 = operator_new(uVar7);
    puVar10 = puVar5 + 2;
  }
  else {
    uVar8 = uVar7 * 2;
    iVar6 = (int)param_2 - iVar6 >> 3;
    if ((uVar8 < uVar7) || (0x1fffffff < uVar8)) {
      uVar7 = 0xfffffff8;
      goto LAB_001552f4;
    }
    uVar7 = uVar7 << 4;
    puVar10 = (undefined4 *)0x8;
    puVar5 = (undefined4 *)0x0;
    if (uVar8 != 0) goto LAB_001552f4;
  }
  puVar11 = puVar5 + iVar6 * 2;
  if (puVar11 != (undefined4 *)0x0) {
    uVar12 = param_3[1];
    *puVar11 = *param_3;
    puVar11[1] = uVar12;
  }
  puVar11 = *(undefined4 **)this;
  if (param_2 != puVar11) {
    uVar8 = ((int)param_2 + (-8 - (int)puVar11) & 0x3fU) >> 3;
    if (puVar5 != (undefined4 *)0x0) {
      uVar12 = puVar11[1];
      *puVar5 = *puVar11;
      puVar5[1] = uVar12;
    }
    puVar9 = puVar11 + 2;
    puVar10 = puVar5 + 2;
    if (param_2 != puVar9) {
      puVar3 = puVar9;
      if (uVar8 != 0) {
        if (uVar8 != 1) {
          if (uVar8 != 2) {
            if (uVar8 != 3) {
              if (uVar8 != 4) {
                if (uVar8 != 5) {
                  if (uVar8 != 6) {
                    if (puVar10 != (undefined4 *)0x0) {
                      uVar12 = puVar11[3];
                      *puVar10 = *puVar9;
                      puVar5[3] = uVar12;
                    }
                    puVar9 = puVar11 + 4;
                    puVar10 = puVar5 + 4;
                  }
                  if (puVar10 != (undefined4 *)0x0) {
                    uVar12 = puVar9[1];
                    *puVar10 = *puVar9;
                    puVar10[1] = uVar12;
                  }
                  puVar9 = puVar9 + 2;
                  puVar10 = puVar10 + 2;
                }
                if (puVar10 != (undefined4 *)0x0) {
                  uVar12 = puVar9[1];
                  *puVar10 = *puVar9;
                  puVar10[1] = uVar12;
                }
                puVar9 = puVar9 + 2;
                puVar10 = puVar10 + 2;
              }
              if (puVar10 != (undefined4 *)0x0) {
                uVar12 = puVar9[1];
                *puVar10 = *puVar9;
                puVar10[1] = uVar12;
              }
              puVar9 = puVar9 + 2;
              puVar10 = puVar10 + 2;
            }
            if (puVar10 != (undefined4 *)0x0) {
              uVar12 = puVar9[1];
              *puVar10 = *puVar9;
              puVar10[1] = uVar12;
            }
            puVar9 = puVar9 + 2;
            puVar10 = puVar10 + 2;
          }
          if (puVar10 != (undefined4 *)0x0) {
            uVar12 = puVar9[1];
            *puVar10 = *puVar9;
            puVar10[1] = uVar12;
          }
          puVar9 = puVar9 + 2;
          puVar10 = puVar10 + 2;
        }
        if (puVar10 != (undefined4 *)0x0) {
          uVar12 = puVar9[1];
          *puVar10 = *puVar9;
          puVar10[1] = uVar12;
        }
        puVar10 = puVar10 + 2;
        puVar3 = puVar9 + 2;
        if (param_2 == puVar9 + 2) goto LAB_001553dc;
      }
      do {
        if (puVar10 != (undefined4 *)0x0) {
          uVar12 = puVar3[1];
          *puVar10 = *puVar3;
          puVar10[1] = uVar12;
        }
        if (puVar10 + 2 != (undefined4 *)0x0) {
          uVar12 = puVar3[3];
          puVar10[2] = puVar3[2];
          puVar10[3] = uVar12;
        }
        if (puVar10 + 4 != (undefined4 *)0x0) {
          uVar12 = puVar3[5];
          puVar10[4] = puVar3[4];
          puVar10[5] = uVar12;
        }
        if (puVar10 + 6 != (undefined4 *)0x0) {
          uVar12 = puVar3[7];
          puVar10[6] = puVar3[6];
          puVar10[7] = uVar12;
        }
        if (puVar10 + 8 != (undefined4 *)0x0) {
          uVar12 = puVar3[9];
          puVar10[8] = puVar3[8];
          puVar10[9] = uVar12;
        }
        if (puVar10 + 10 != (undefined4 *)0x0) {
          uVar12 = puVar3[0xb];
          puVar10[10] = puVar3[10];
          puVar10[0xb] = uVar12;
        }
        if (puVar10 + 0xc != (undefined4 *)0x0) {
          uVar12 = puVar3[0xd];
          puVar10[0xc] = puVar3[0xc];
          puVar10[0xd] = uVar12;
        }
        puVar9 = puVar3 + 0x10;
        if (puVar10 + 0xe != (undefined4 *)0x0) {
          uVar12 = puVar3[0xf];
          puVar10[0xe] = puVar3[0xe];
          puVar10[0xf] = uVar12;
        }
        puVar10 = puVar10 + 0x10;
        puVar3 = puVar9;
      } while (param_2 != puVar9);
    }
LAB_001553dc:
    puVar10 = (undefined4 *)((int)puVar5 + ((int)param_2 - (int)(puVar11 + 2) & 0xfffffff8U) + 0x10)
    ;
  }
  puVar11 = *(undefined4 **)(this + 4);
  if (param_2 == puVar11) goto LAB_001554be;
  uVar8 = ((int)puVar11 + (-8 - (int)param_2) & 0x3fU) >> 3;
  if (puVar10 != (undefined4 *)0x0) {
    uVar12 = param_2[1];
    *puVar10 = *param_2;
    puVar10[1] = uVar12;
  }
  puVar3 = param_2 + 2;
  puVar9 = puVar10 + 2;
  if (puVar11 != puVar3) {
    puVar4 = puVar3;
    if (uVar8 != 0) {
      if (uVar8 != 1) {
        if (uVar8 != 2) {
          if (uVar8 != 3) {
            if (uVar8 != 4) {
              if (uVar8 != 5) {
                if (uVar8 != 6) {
                  if (puVar9 != (undefined4 *)0x0) {
                    uVar12 = param_2[3];
                    *puVar9 = *puVar3;
                    puVar10[3] = uVar12;
                  }
                  puVar3 = param_2 + 4;
                  puVar9 = puVar10 + 4;
                }
                if (puVar9 != (undefined4 *)0x0) {
                  uVar12 = puVar3[1];
                  *puVar9 = *puVar3;
                  puVar9[1] = uVar12;
                }
                puVar3 = puVar3 + 2;
                puVar9 = puVar9 + 2;
              }
              if (puVar9 != (undefined4 *)0x0) {
                uVar12 = puVar3[1];
                *puVar9 = *puVar3;
                puVar9[1] = uVar12;
              }
              puVar3 = puVar3 + 2;
              puVar9 = puVar9 + 2;
            }
            if (puVar9 != (undefined4 *)0x0) {
              uVar12 = puVar3[1];
              *puVar9 = *puVar3;
              puVar9[1] = uVar12;
            }
            puVar3 = puVar3 + 2;
            puVar9 = puVar9 + 2;
          }
          if (puVar9 != (undefined4 *)0x0) {
            uVar12 = puVar3[1];
            *puVar9 = *puVar3;
            puVar9[1] = uVar12;
          }
          puVar3 = puVar3 + 2;
          puVar9 = puVar9 + 2;
        }
        if (puVar9 != (undefined4 *)0x0) {
          uVar12 = puVar3[1];
          *puVar9 = *puVar3;
          puVar9[1] = uVar12;
        }
        puVar3 = puVar3 + 2;
        puVar9 = puVar9 + 2;
      }
      if (puVar9 != (undefined4 *)0x0) {
        uVar12 = puVar3[1];
        *puVar9 = *puVar3;
        puVar9[1] = uVar12;
      }
      puVar4 = puVar3 + 2;
      puVar9 = puVar9 + 2;
      if (puVar11 == puVar3 + 2) goto LAB_001554ac;
    }
    do {
      if (puVar9 != (undefined4 *)0x0) {
        uVar12 = puVar4[1];
        *puVar9 = *puVar4;
        puVar9[1] = uVar12;
      }
      if (puVar9 + 2 != (undefined4 *)0x0) {
        uVar12 = puVar4[3];
        puVar9[2] = puVar4[2];
        puVar9[3] = uVar12;
      }
      if (puVar9 + 4 != (undefined4 *)0x0) {
        uVar12 = puVar4[5];
        puVar9[4] = puVar4[4];
        puVar9[5] = uVar12;
      }
      if (puVar9 + 6 != (undefined4 *)0x0) {
        uVar12 = puVar4[7];
        puVar9[6] = puVar4[6];
        puVar9[7] = uVar12;
      }
      if (puVar9 + 8 != (undefined4 *)0x0) {
        uVar12 = puVar4[9];
        puVar9[8] = puVar4[8];
        puVar9[9] = uVar12;
      }
      if (puVar9 + 10 != (undefined4 *)0x0) {
        uVar12 = puVar4[0xb];
        puVar9[10] = puVar4[10];
        puVar9[0xb] = uVar12;
      }
      if (puVar9 + 0xc != (undefined4 *)0x0) {
        uVar12 = puVar4[0xd];
        puVar9[0xc] = puVar4[0xc];
        puVar9[0xd] = uVar12;
      }
      puVar3 = puVar4 + 0x10;
      if (puVar9 + 0xe != (undefined4 *)0x0) {
        uVar12 = puVar4[0xf];
        puVar9[0xe] = puVar4[0xe];
        puVar9[0xf] = uVar12;
      }
      puVar4 = puVar3;
      puVar9 = puVar9 + 0x10;
    } while (puVar11 != puVar3);
  }
LAB_001554ac:
  puVar10 = (undefined4 *)((int)puVar10 + ((int)puVar11 - (int)(param_2 + 2) & 0xfffffff8U) + 8);
LAB_001554be:
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(undefined4 **)this = puVar5;
  *(uint *)(this + 8) = uVar7 + (int)puVar5;
  *(undefined4 **)(this + 4) = puVar10;
  return;
}



/* 0x00145610 std::vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>::_M_fill_insert */

/* std::vector<PersistentData::LevelSaveData, std::allocator<PersistentData::LevelSaveData>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<PersistentData::LevelSaveData*,
   std::vector<PersistentData::LevelSaveData, std::allocator<PersistentData::LevelSaveData> > >,
   unsigned int, PersistentData::LevelSaveData const&) */

void __thiscall
std::vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>::
_M_fill_insert(vector<PersistentData::LevelSaveData,std::allocator<PersistentData::LevelSaveData>>
               *this,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  
  if (param_3 == 0) {
    return;
  }
  puVar6 = *(undefined4 **)(this + 4);
  if (param_3 <= (uint)(*(int *)(this + 8) - (int)puVar6 >> 3)) {
    uVar13 = *param_4;
    uVar4 = param_4[1];
    uVar10 = (int)puVar6 - (int)param_2 >> 3;
    if (uVar10 <= param_3) {
      iVar3 = param_3 - uVar10;
      if (iVar3 == 0) {
        puVar12 = puVar6;
      }
      else {
        uVar9 = iVar3 - 1U & 7;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = uVar13;
          puVar6[1] = uVar4;
        }
        iVar1 = iVar3 + -1;
        puVar12 = puVar6 + 2;
        if (iVar1 != 0) {
          if (uVar9 != 0) {
            if (uVar9 != 1) {
              if (uVar9 != 2) {
                if (uVar9 != 3) {
                  if (uVar9 != 4) {
                    if (uVar9 != 5) {
                      if (uVar9 != 6) {
                        if (puVar12 != (undefined4 *)0x0) {
                          *puVar12 = uVar13;
                          puVar6[3] = uVar4;
                        }
                        iVar1 = iVar3 + -2;
                        puVar12 = puVar6 + 4;
                      }
                      if (puVar12 != (undefined4 *)0x0) {
                        *puVar12 = uVar13;
                        puVar12[1] = uVar4;
                      }
                      iVar1 = iVar1 + -1;
                      puVar12 = puVar12 + 2;
                    }
                    if (puVar12 != (undefined4 *)0x0) {
                      *puVar12 = uVar13;
                      puVar12[1] = uVar4;
                    }
                    iVar1 = iVar1 + -1;
                    puVar12 = puVar12 + 2;
                  }
                  if (puVar12 != (undefined4 *)0x0) {
                    *puVar12 = uVar13;
                    puVar12[1] = uVar4;
                  }
                  iVar1 = iVar1 + -1;
                  puVar12 = puVar12 + 2;
                }
                if (puVar12 != (undefined4 *)0x0) {
                  *puVar12 = uVar13;
                  puVar12[1] = uVar4;
                }
                iVar1 = iVar1 + -1;
                puVar12 = puVar12 + 2;
              }
              if (puVar12 != (undefined4 *)0x0) {
                *puVar12 = uVar13;
                puVar12[1] = uVar4;
              }
              iVar1 = iVar1 + -1;
              puVar12 = puVar12 + 2;
            }
            if (puVar12 != (undefined4 *)0x0) {
              *puVar12 = uVar13;
              puVar12[1] = uVar4;
            }
            iVar1 = iVar1 + -1;
            puVar12 = puVar12 + 2;
            if (iVar1 == 0) goto LAB_00155a9e;
          }
          do {
            if (puVar12 != (undefined4 *)0x0) {
              *puVar12 = uVar13;
              puVar12[1] = uVar4;
            }
            if (puVar12 != (undefined4 *)0xfffffff8) {
              puVar12[2] = uVar13;
              puVar12[3] = uVar4;
            }
            if (puVar12 != (undefined4 *)0xfffffff0) {
              puVar12[4] = uVar13;
              puVar12[5] = uVar4;
            }
            if (puVar12 != (undefined4 *)0xffffffe8) {
              puVar12[6] = uVar13;
              puVar12[7] = uVar4;
            }
            if (puVar12 != (undefined4 *)0xffffffe0) {
              puVar12[8] = uVar13;
              puVar12[9] = uVar4;
            }
            if (puVar12 != (undefined4 *)0xffffffd8) {
              puVar12[10] = uVar13;
              puVar12[0xb] = uVar4;
            }
            if (puVar12 != (undefined4 *)0xffffffd0) {
              puVar12[0xc] = uVar13;
              puVar12[0xd] = uVar4;
            }
            if (puVar12 != (undefined4 *)0xffffffc8) {
              puVar12[0xe] = uVar13;
              puVar12[0xf] = uVar4;
            }
            iVar1 = iVar1 + -8;
            puVar12 = puVar12 + 0x10;
          } while (iVar1 != 0);
        }
LAB_00155a9e:
        puVar12 = *(undefined4 **)(this + 4);
      }
      puVar12 = puVar12 + iVar3 * 2;
      *(undefined4 **)(this + 4) = puVar12;
      if (puVar6 == param_2) {
        *(undefined4 **)(this + 4) = puVar12 + uVar10 * 2;
        return;
      }
      uVar9 = ((int)puVar6 + (-8 - (int)param_2) & 0x3fU) >> 3;
      if (puVar12 != (undefined4 *)0x0) {
        uVar2 = param_2[1];
        *puVar12 = *param_2;
        puVar12[1] = uVar2;
      }
      puVar5 = param_2 + 2;
      puVar11 = puVar12 + 2;
      if (puVar6 != puVar5) {
        puVar7 = puVar5;
        if (uVar9 != 0) {
          if (uVar9 != 1) {
            if (uVar9 != 2) {
              if (uVar9 != 3) {
                if (uVar9 != 4) {
                  if (uVar9 != 5) {
                    if (uVar9 != 6) {
                      if (puVar11 != (undefined4 *)0x0) {
                        uVar2 = param_2[3];
                        *puVar11 = *puVar5;
                        puVar12[3] = uVar2;
                      }
                      puVar5 = param_2 + 4;
                      puVar11 = puVar12 + 4;
                    }
                    if (puVar11 != (undefined4 *)0x0) {
                      uVar2 = puVar5[1];
                      *puVar11 = *puVar5;
                      puVar11[1] = uVar2;
                    }
                    puVar5 = puVar5 + 2;
                    puVar11 = puVar11 + 2;
                  }
                  if (puVar11 != (undefined4 *)0x0) {
                    uVar2 = puVar5[1];
                    *puVar11 = *puVar5;
                    puVar11[1] = uVar2;
                  }
                  puVar5 = puVar5 + 2;
                  puVar11 = puVar11 + 2;
                }
                if (puVar11 != (undefined4 *)0x0) {
                  uVar2 = puVar5[1];
                  *puVar11 = *puVar5;
                  puVar11[1] = uVar2;
                }
                puVar5 = puVar5 + 2;
                puVar11 = puVar11 + 2;
              }
              if (puVar11 != (undefined4 *)0x0) {
                uVar2 = puVar5[1];
                *puVar11 = *puVar5;
                puVar11[1] = uVar2;
              }
              puVar5 = puVar5 + 2;
              puVar11 = puVar11 + 2;
            }
            if (puVar11 != (undefined4 *)0x0) {
              uVar2 = puVar5[1];
              *puVar11 = *puVar5;
              puVar11[1] = uVar2;
            }
            puVar5 = puVar5 + 2;
            puVar11 = puVar11 + 2;
          }
          if (puVar11 != (undefined4 *)0x0) {
            uVar2 = puVar5[1];
            *puVar11 = *puVar5;
            puVar11[1] = uVar2;
          }
          puVar11 = puVar11 + 2;
          puVar7 = puVar5 + 2;
          if (puVar6 == puVar5 + 2) goto LAB_00155be8;
        }
        do {
          if (puVar11 != (undefined4 *)0x0) {
            uVar2 = puVar7[1];
            *puVar11 = *puVar7;
            puVar11[1] = uVar2;
          }
          if (puVar11 + 2 != (undefined4 *)0x0) {
            uVar2 = puVar7[3];
            puVar11[2] = puVar7[2];
            puVar11[3] = uVar2;
          }
          if (puVar11 + 4 != (undefined4 *)0x0) {
            uVar2 = puVar7[5];
            puVar11[4] = puVar7[4];
            puVar11[5] = uVar2;
          }
          if (puVar11 + 6 != (undefined4 *)0x0) {
            uVar2 = puVar7[7];
            puVar11[6] = puVar7[6];
            puVar11[7] = uVar2;
          }
          if (puVar11 + 8 != (undefined4 *)0x0) {
            uVar2 = puVar7[9];
            puVar11[8] = puVar7[8];
            puVar11[9] = uVar2;
          }
          if (puVar11 + 10 != (undefined4 *)0x0) {
            uVar2 = puVar7[0xb];
            puVar11[10] = puVar7[10];
            puVar11[0xb] = uVar2;
          }
          if (puVar11 + 0xc != (undefined4 *)0x0) {
            uVar2 = puVar7[0xd];
            puVar11[0xc] = puVar7[0xc];
            puVar11[0xd] = uVar2;
          }
          puVar12 = puVar7 + 0x10;
          if (puVar11 + 0xe != (undefined4 *)0x0) {
            uVar2 = puVar7[0xf];
            puVar11[0xe] = puVar7[0xe];
            puVar11[0xf] = uVar2;
          }
          puVar11 = puVar11 + 0x10;
          puVar7 = puVar12;
        } while (puVar6 != puVar12);
      }
LAB_00155be8:
      puVar12 = param_2 + 2;
      uVar9 = ((int)puVar6 + (-8 - (int)param_2) & 0x3fU) >> 3;
      *(uint *)(this + 4) = *(int *)(this + 4) + uVar10 * 8;
      *param_2 = uVar13;
      param_2[1] = uVar4;
      if (puVar6 == puVar12) {
        return;
      }
      if (uVar9 != 0) {
        if (uVar9 != 1) {
          if (uVar9 != 2) {
            if (uVar9 != 3) {
              if (uVar9 != 4) {
                if (uVar9 != 5) {
                  puVar11 = puVar12;
                  if (uVar9 != 6) {
                    *puVar12 = uVar13;
                    param_2[3] = uVar4;
                    puVar11 = param_2 + 4;
                  }
                  puVar12 = puVar11 + 2;
                  *puVar11 = uVar13;
                  puVar11[1] = uVar4;
                }
                *puVar12 = uVar13;
                puVar12[1] = uVar4;
                puVar12 = puVar12 + 2;
              }
              *puVar12 = uVar13;
              puVar12[1] = uVar4;
              puVar12 = puVar12 + 2;
            }
            *puVar12 = uVar13;
            puVar12[1] = uVar4;
            puVar12 = puVar12 + 2;
          }
          *puVar12 = uVar13;
          puVar12[1] = uVar4;
          puVar12 = puVar12 + 2;
        }
        *puVar12 = uVar13;
        puVar12[1] = uVar4;
        puVar12 = puVar12 + 2;
        if (puVar6 == puVar12) {
          return;
        }
      }
      do {
        *puVar12 = uVar13;
        puVar12[1] = uVar4;
        puVar12[2] = uVar13;
        puVar12[3] = uVar4;
        puVar12[4] = uVar13;
        puVar12[5] = uVar4;
        puVar12[6] = uVar13;
        puVar12[7] = uVar4;
        puVar12[8] = uVar13;
        puVar12[9] = uVar4;
        puVar12[10] = uVar13;
        puVar12[0xb] = uVar4;
        puVar12[0xc] = uVar13;
        puVar12[0xd] = uVar4;
        puVar12[0xe] = uVar13;
        puVar12[0xf] = uVar4;
        puVar12 = puVar12 + 0x10;
      } while (puVar6 != puVar12);
      return;
    }
    puVar12 = puVar6 + param_3 * -2;
    if (puVar6 == puVar12) {
      puVar11 = puVar6;
    }
    else {
      uVar10 = ((int)puVar6 + (-8 - (int)puVar12) & 0x3fU) >> 3;
      if (puVar6 != (undefined4 *)0x0) {
        uVar2 = puVar12[1];
        *puVar6 = *puVar12;
        puVar6[1] = uVar2;
      }
      puVar5 = puVar12 + 2;
      puVar11 = puVar6 + 2;
      if (puVar6 != puVar5) {
        puVar7 = puVar5;
        if (uVar10 != 0) {
          if (uVar10 != 1) {
            if (uVar10 != 2) {
              if (uVar10 != 3) {
                if (uVar10 != 4) {
                  if (uVar10 != 5) {
                    if (uVar10 != 6) {
                      if (puVar11 != (undefined4 *)0x0) {
                        uVar2 = puVar12[3];
                        *puVar11 = *puVar5;
                        puVar6[3] = uVar2;
                      }
                      puVar5 = puVar12 + 4;
                      puVar11 = puVar6 + 4;
                    }
                    if (puVar11 != (undefined4 *)0x0) {
                      uVar2 = puVar5[1];
                      *puVar11 = *puVar5;
                      puVar11[1] = uVar2;
                    }
                    puVar5 = puVar5 + 2;
                    puVar11 = puVar11 + 2;
                  }
                  if (puVar11 != (undefined4 *)0x0) {
                    uVar2 = puVar5[1];
                    *puVar11 = *puVar5;
                    puVar11[1] = uVar2;
                  }
                  puVar5 = puVar5 + 2;
                  puVar11 = puVar11 + 2;
                }
                if (puVar11 != (undefined4 *)0x0) {
                  uVar2 = puVar5[1];
                  *puVar11 = *puVar5;
                  puVar11[1] = uVar2;
                }
                puVar5 = puVar5 + 2;
                puVar11 = puVar11 + 2;
              }
              if (puVar11 != (undefined4 *)0x0) {
                uVar2 = puVar5[1];
                *puVar11 = *puVar5;
                puVar11[1] = uVar2;
              }
              puVar5 = puVar5 + 2;
              puVar11 = puVar11 + 2;
            }
            if (puVar11 != (undefined4 *)0x0) {
              uVar2 = puVar5[1];
              *puVar11 = *puVar5;
              puVar11[1] = uVar2;
            }
            puVar5 = puVar5 + 2;
            puVar11 = puVar11 + 2;
          }
          if (puVar11 != (undefined4 *)0x0) {
            uVar2 = puVar5[1];
            *puVar11 = *puVar5;
            puVar11[1] = uVar2;
          }
          puVar11 = puVar11 + 2;
          puVar7 = puVar5 + 2;
          if (puVar6 == puVar5 + 2) goto LAB_00155786;
        }
        do {
          if (puVar11 != (undefined4 *)0x0) {
            uVar2 = puVar7[1];
            *puVar11 = *puVar7;
            puVar11[1] = uVar2;
          }
          if (puVar11 + 2 != (undefined4 *)0x0) {
            uVar2 = puVar7[3];
            puVar11[2] = puVar7[2];
            puVar11[3] = uVar2;
          }
          if (puVar11 + 4 != (undefined4 *)0x0) {
            uVar2 = puVar7[5];
            puVar11[4] = puVar7[4];
            puVar11[5] = uVar2;
          }
          if (puVar11 + 6 != (undefined4 *)0x0) {
            uVar2 = puVar7[7];
            puVar11[6] = puVar7[6];
            puVar11[7] = uVar2;
          }
          if (puVar11 + 8 != (undefined4 *)0x0) {
            uVar2 = puVar7[9];
            puVar11[8] = puVar7[8];
            puVar11[9] = uVar2;
          }
          if (puVar11 + 10 != (undefined4 *)0x0) {
            uVar2 = puVar7[0xb];
            puVar11[10] = puVar7[10];
            puVar11[0xb] = uVar2;
          }
          if (puVar11 + 0xc != (undefined4 *)0x0) {
            uVar2 = puVar7[0xd];
            puVar11[0xc] = puVar7[0xc];
            puVar11[0xd] = uVar2;
          }
          puVar5 = puVar7 + 0x10;
          if (puVar11 + 0xe != (undefined4 *)0x0) {
            uVar2 = puVar7[0xf];
            puVar11[0xe] = puVar7[0xe];
            puVar11[0xf] = uVar2;
          }
          puVar11 = puVar11 + 0x10;
          puVar7 = puVar5;
        } while (puVar6 != puVar5);
      }
LAB_00155786:
      puVar11 = *(undefined4 **)(this + 4);
    }
    *(undefined4 **)(this + 4) = puVar11 + param_3 * 2;
    iVar3 = (int)puVar12 - (int)param_2 >> 3;
    if (0 < iVar3) {
      puVar11 = puVar12 + -2;
      uVar10 = iVar3 - 1;
      puVar5 = puVar6 + -2;
      uVar9 = uVar10 & 7;
      uVar2 = puVar12[-1];
      *puVar5 = *puVar11;
      puVar6[-1] = uVar2;
      if (uVar10 != 0) {
        puVar7 = puVar11;
        puVar8 = puVar5;
        if (uVar9 != 0) {
          if (uVar9 != 1) {
            if (uVar9 != 2) {
              if (uVar9 != 3) {
                if (uVar9 != 4) {
                  if (uVar9 != 5) {
                    if (uVar9 != 6) {
                      puVar7 = puVar12 + -4;
                      puVar8 = puVar6 + -4;
                      uVar10 = iVar3 - 2;
                      uVar2 = puVar12[-3];
                      *puVar8 = *puVar7;
                      puVar6[-3] = uVar2;
                    }
                    puVar11 = puVar7 + -2;
                    puVar5 = puVar8 + -2;
                    uVar10 = uVar10 - 1;
                    uVar2 = puVar7[-1];
                    *puVar5 = *puVar11;
                    puVar8[-1] = uVar2;
                  }
                  puVar7 = puVar11 + -2;
                  puVar8 = puVar5 + -2;
                  uVar10 = uVar10 - 1;
                  uVar2 = puVar11[-1];
                  *puVar8 = *puVar7;
                  puVar5[-1] = uVar2;
                }
                puVar11 = puVar7 + -2;
                puVar5 = puVar8 + -2;
                uVar10 = uVar10 - 1;
                uVar2 = puVar7[-1];
                *puVar5 = *puVar11;
                puVar8[-1] = uVar2;
              }
              puVar7 = puVar11 + -2;
              puVar8 = puVar5 + -2;
              uVar10 = uVar10 - 1;
              uVar2 = puVar11[-1];
              *puVar8 = *puVar7;
              puVar5[-1] = uVar2;
            }
            puVar11 = puVar7 + -2;
            puVar5 = puVar8 + -2;
            uVar10 = uVar10 - 1;
            uVar2 = puVar7[-1];
            *puVar5 = *puVar11;
            puVar8[-1] = uVar2;
          }
          puVar7 = puVar11 + -2;
          puVar8 = puVar5 + -2;
          uVar10 = uVar10 - 1;
          uVar2 = puVar11[-1];
          *puVar8 = *puVar7;
          puVar5[-1] = uVar2;
          if (uVar10 == 0) goto LAB_001558ec;
        }
        do {
          uVar2 = puVar7[-1];
          uVar10 = uVar10 - 8;
          puVar8[-2] = puVar7[-2];
          puVar8[-1] = uVar2;
          uVar2 = puVar7[-3];
          puVar8[-4] = puVar7[-4];
          puVar8[-3] = uVar2;
          uVar2 = puVar7[-6];
          puVar8[-5] = puVar7[-5];
          puVar8[-6] = uVar2;
          uVar2 = puVar7[-7];
          puVar8[-8] = puVar7[-8];
          puVar8[-7] = uVar2;
          uVar2 = puVar7[-9];
          puVar8[-10] = puVar7[-10];
          puVar8[-9] = uVar2;
          uVar2 = puVar7[-0xb];
          puVar8[-0xc] = puVar7[-0xc];
          puVar8[-0xb] = uVar2;
          uVar2 = puVar7[-0xd];
          puVar8[-0xe] = puVar7[-0xe];
          puVar8[-0xd] = uVar2;
          uVar2 = puVar7[-0xf];
          puVar8[-0x10] = puVar7[-0x10];
          puVar8[-0xf] = uVar2;
          puVar7 = puVar7 + -0x10;
          puVar8 = puVar8 + -0x10;
        } while (uVar10 != 0);
      }
    }
LAB_001558ec:
    puVar6 = param_2 + param_3 * 2;
    if (puVar6 != param_2) {
      puVar12 = param_2 + 2;
      *param_2 = uVar13;
      param_2[1] = uVar4;
      uVar10 = ((int)puVar6 + (-8 - (int)param_2) & 0x3fU) >> 3;
      if (puVar6 != puVar12) {
        if (uVar10 != 0) {
          if (uVar10 != 1) {
            if (uVar10 != 2) {
              if (uVar10 != 3) {
                if (uVar10 != 4) {
                  if (uVar10 != 5) {
                    puVar11 = puVar12;
                    if (uVar10 != 6) {
                      *puVar12 = uVar13;
                      param_2[3] = uVar4;
                      puVar11 = param_2 + 4;
                    }
                    puVar12 = puVar11 + 2;
                    *puVar11 = uVar13;
                    puVar11[1] = uVar4;
                  }
                  *puVar12 = uVar13;
                  puVar12[1] = uVar4;
                  puVar12 = puVar12 + 2;
                }
                *puVar12 = uVar13;
                puVar12[1] = uVar4;
                puVar12 = puVar12 + 2;
              }
              *puVar12 = uVar13;
              puVar12[1] = uVar4;
              puVar12 = puVar12 + 2;
            }
            *puVar12 = uVar13;
            puVar12[1] = uVar4;
            puVar12 = puVar12 + 2;
          }
          *puVar12 = uVar13;
          puVar12[1] = uVar4;
          puVar12 = puVar12 + 2;
          if (puVar6 == puVar12) {
            return;
          }
        }
        do {
          *puVar12 = uVar13;
          puVar12[1] = uVar4;
          puVar12[2] = uVar13;
          puVar12[3] = uVar4;
          puVar12[4] = uVar13;
          puVar12[5] = uVar4;
          puVar12[6] = uVar13;
          puVar12[7] = uVar4;
          puVar12[8] = uVar13;
          puVar12[9] = uVar4;
          puVar12[10] = uVar13;
          puVar12[0xb] = uVar4;
          puVar12[0xc] = uVar13;
          puVar12[0xd] = uVar4;
          puVar12[0xe] = uVar13;
          puVar12[0xf] = uVar4;
          puVar12 = puVar12 + 0x10;
        } while (puVar6 != puVar12);
      }
    }
    return;
  }
  iVar3 = *(int *)this;
  uVar10 = (int)puVar6 - iVar3 >> 3;
  if (0x1fffffff - uVar10 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar10 < param_3) {
    uVar9 = uVar10 + param_3;
  }
  else {
    uVar9 = uVar10 * 2;
  }
  if ((uVar9 < uVar10) || (0x1fffffff < uVar9)) {
    uVar10 = 0xfffffff8;
    iVar3 = (int)param_2 - iVar3 >> 3;
LAB_00155d06:
    puVar6 = operator_new(uVar10);
  }
  else {
    iVar3 = (int)param_2 - iVar3 >> 3;
    puVar6 = (undefined4 *)0x0;
    uVar10 = 0;
    if (uVar9 != 0) {
      uVar10 = uVar9 << 3;
      goto LAB_00155d06;
    }
  }
  puVar12 = puVar6 + iVar3 * 2;
  uVar9 = param_3 - 1 & 7;
  if (puVar12 != (undefined4 *)0x0) {
    uVar4 = param_4[1];
    *puVar12 = *param_4;
    puVar12[1] = uVar4;
  }
  iVar3 = param_3 - 1;
  puVar11 = puVar12 + 2;
  if (iVar3 != 0) {
    if (uVar9 != 0) {
      if (uVar9 != 1) {
        if (uVar9 != 2) {
          if (uVar9 != 3) {
            if (uVar9 != 4) {
              if (uVar9 != 5) {
                if (uVar9 != 6) {
                  if (puVar11 != (undefined4 *)0x0) {
                    uVar4 = param_4[1];
                    *puVar11 = *param_4;
                    puVar12[3] = uVar4;
                  }
                  iVar3 = param_3 - 2;
                  puVar11 = puVar12 + 4;
                }
                if (puVar11 != (undefined4 *)0x0) {
                  uVar4 = param_4[1];
                  *puVar11 = *param_4;
                  puVar11[1] = uVar4;
                }
                iVar3 = iVar3 + -1;
                puVar11 = puVar11 + 2;
              }
              if (puVar11 != (undefined4 *)0x0) {
                uVar4 = param_4[1];
                *puVar11 = *param_4;
                puVar11[1] = uVar4;
              }
              iVar3 = iVar3 + -1;
              puVar11 = puVar11 + 2;
            }
            if (puVar11 != (undefined4 *)0x0) {
              uVar4 = param_4[1];
              *puVar11 = *param_4;
              puVar11[1] = uVar4;
            }
            iVar3 = iVar3 + -1;
            puVar11 = puVar11 + 2;
          }
          if (puVar11 != (undefined4 *)0x0) {
            uVar4 = param_4[1];
            *puVar11 = *param_4;
            puVar11[1] = uVar4;
          }
          iVar3 = iVar3 + -1;
          puVar11 = puVar11 + 2;
        }
        if (puVar11 != (undefined4 *)0x0) {
          uVar4 = param_4[1];
          *puVar11 = *param_4;
          puVar11[1] = uVar4;
        }
        iVar3 = iVar3 + -1;
        puVar11 = puVar11 + 2;
      }
      if (puVar11 != (undefined4 *)0x0) {
        uVar4 = param_4[1];
        *puVar11 = *param_4;
        puVar11[1] = uVar4;
      }
      iVar3 = iVar3 + -1;
      puVar11 = puVar11 + 2;
      if (iVar3 == 0) goto LAB_00155e4e;
    }
    do {
      if (puVar11 != (undefined4 *)0x0) {
        uVar4 = param_4[1];
        *puVar11 = *param_4;
        puVar11[1] = uVar4;
      }
      if (puVar11 + 2 != (undefined4 *)0x0) {
        uVar4 = param_4[1];
        puVar11[2] = *param_4;
        puVar11[3] = uVar4;
      }
      if (puVar11 + 4 != (undefined4 *)0x0) {
        uVar4 = param_4[1];
        puVar11[4] = *param_4;
        puVar11[5] = uVar4;
      }
      if (puVar11 + 6 != (undefined4 *)0x0) {
        uVar4 = param_4[1];
        puVar11[6] = *param_4;
        puVar11[7] = uVar4;
      }
      if (puVar11 + 8 != (undefined4 *)0x0) {
        uVar4 = param_4[1];
        puVar11[8] = *param_4;
        puVar11[9] = uVar4;
      }
      if (puVar11 + 10 != (undefined4 *)0x0) {
        uVar4 = param_4[1];
        puVar11[10] = *param_4;
        puVar11[0xb] = uVar4;
      }
      if (puVar11 + 0xc != (undefined4 *)0x0) {
        uVar4 = param_4[1];
        puVar11[0xc] = *param_4;
        puVar11[0xd] = uVar4;
      }
      if (puVar11 + 0xe != (undefined4 *)0x0) {
        uVar4 = param_4[1];
        puVar11[0xe] = *param_4;
        puVar11[0xf] = uVar4;
      }
      iVar3 = iVar3 + -8;
      puVar11 = puVar11 + 0x10;
    } while (iVar3 != 0);
  }
LAB_00155e4e:
  puVar12 = *(undefined4 **)this;
  if (param_2 == puVar12) {
    puVar12 = puVar6;
  }
  else {
    uVar9 = ((int)param_2 + (-8 - (int)puVar12) & 0x3fU) >> 3;
    if (puVar6 != (undefined4 *)0x0) {
      uVar4 = puVar12[1];
      *puVar6 = *puVar12;
      puVar6[1] = uVar4;
    }
    puVar5 = puVar12 + 2;
    puVar11 = puVar6 + 2;
    if (param_2 != puVar5) {
      puVar7 = puVar5;
      if (uVar9 != 0) {
        if (uVar9 != 1) {
          if (uVar9 != 2) {
            if (uVar9 != 3) {
              if (uVar9 != 4) {
                if (uVar9 != 5) {
                  if (uVar9 != 6) {
                    if (puVar11 != (undefined4 *)0x0) {
                      uVar4 = puVar12[3];
                      *puVar11 = *puVar5;
                      puVar6[3] = uVar4;
                    }
                    puVar5 = puVar12 + 4;
                    puVar11 = puVar6 + 4;
                  }
                  if (puVar11 != (undefined4 *)0x0) {
                    uVar4 = puVar5[1];
                    *puVar11 = *puVar5;
                    puVar11[1] = uVar4;
                  }
                  puVar5 = puVar5 + 2;
                  puVar11 = puVar11 + 2;
                }
                if (puVar11 != (undefined4 *)0x0) {
                  uVar4 = puVar5[1];
                  *puVar11 = *puVar5;
                  puVar11[1] = uVar4;
                }
                puVar5 = puVar5 + 2;
                puVar11 = puVar11 + 2;
              }
              if (puVar11 != (undefined4 *)0x0) {
                uVar4 = puVar5[1];
                *puVar11 = *puVar5;
                puVar11[1] = uVar4;
              }
              puVar5 = puVar5 + 2;
              puVar11 = puVar11 + 2;
            }
            if (puVar11 != (undefined4 *)0x0) {
              uVar4 = puVar5[1];
              *puVar11 = *puVar5;
              puVar11[1] = uVar4;
            }
            puVar5 = puVar5 + 2;
            puVar11 = puVar11 + 2;
          }
          if (puVar11 != (undefined4 *)0x0) {
            uVar4 = puVar5[1];
            *puVar11 = *puVar5;
            puVar11[1] = uVar4;
          }
          puVar5 = puVar5 + 2;
          puVar11 = puVar11 + 2;
        }
        if (puVar11 != (undefined4 *)0x0) {
          uVar4 = puVar5[1];
          *puVar11 = *puVar5;
          puVar11[1] = uVar4;
        }
        puVar11 = puVar11 + 2;
        puVar7 = puVar5 + 2;
        if (param_2 == puVar5 + 2) goto LAB_00155fa0;
      }
      do {
        if (puVar11 != (undefined4 *)0x0) {
          uVar4 = puVar7[1];
          *puVar11 = *puVar7;
          puVar11[1] = uVar4;
        }
        if (puVar11 + 2 != (undefined4 *)0x0) {
          uVar4 = puVar7[3];
          puVar11[2] = puVar7[2];
          puVar11[3] = uVar4;
        }
        if (puVar11 + 4 != (undefined4 *)0x0) {
          uVar4 = puVar7[5];
          puVar11[4] = puVar7[4];
          puVar11[5] = uVar4;
        }
        if (puVar11 + 6 != (undefined4 *)0x0) {
          uVar4 = puVar7[7];
          puVar11[6] = puVar7[6];
          puVar11[7] = uVar4;
        }
        if (puVar11 + 8 != (undefined4 *)0x0) {
          uVar4 = puVar7[9];
          puVar11[8] = puVar7[8];
          puVar11[9] = uVar4;
        }
        if (puVar11 + 10 != (undefined4 *)0x0) {
          uVar4 = puVar7[0xb];
          puVar11[10] = puVar7[10];
          puVar11[0xb] = uVar4;
        }
        if (puVar11 + 0xc != (undefined4 *)0x0) {
          uVar4 = puVar7[0xd];
          puVar11[0xc] = puVar7[0xc];
          puVar11[0xd] = uVar4;
        }
        puVar5 = puVar7 + 0x10;
        if (puVar11 + 0xe != (undefined4 *)0x0) {
          uVar4 = puVar7[0xf];
          puVar11[0xe] = puVar7[0xe];
          puVar11[0xf] = uVar4;
        }
        puVar11 = puVar11 + 0x10;
        puVar7 = puVar5;
      } while (param_2 != puVar5);
    }
LAB_00155fa0:
    puVar12 = (undefined4 *)(((int)param_2 - (int)(puVar12 + 2) & 0xfffffff8U) + 8 + (int)puVar6);
  }
  puVar11 = *(undefined4 **)(this + 4);
  puVar12 = puVar12 + param_3 * 2;
  if (param_2 == puVar11) goto LAB_0015610c;
  uVar9 = ((int)puVar11 + (-8 - (int)param_2) & 0x3fU) >> 3;
  if (puVar12 != (undefined4 *)0x0) {
    uVar4 = param_2[1];
    *puVar12 = *param_2;
    puVar12[1] = uVar4;
  }
  puVar7 = param_2 + 2;
  puVar5 = puVar12 + 2;
  if (puVar11 != puVar7) {
    puVar8 = puVar7;
    if (uVar9 != 0) {
      if (uVar9 != 1) {
        if (uVar9 != 2) {
          if (uVar9 != 3) {
            if (uVar9 != 4) {
              if (uVar9 != 5) {
                if (uVar9 != 6) {
                  if (puVar5 != (undefined4 *)0x0) {
                    uVar4 = param_2[3];
                    *puVar5 = *puVar7;
                    puVar12[3] = uVar4;
                  }
                  puVar7 = param_2 + 4;
                  puVar5 = puVar12 + 4;
                }
                if (puVar5 != (undefined4 *)0x0) {
                  uVar4 = puVar7[1];
                  *puVar5 = *puVar7;
                  puVar5[1] = uVar4;
                }
                puVar7 = puVar7 + 2;
                puVar5 = puVar5 + 2;
              }
              if (puVar5 != (undefined4 *)0x0) {
                uVar4 = puVar7[1];
                *puVar5 = *puVar7;
                puVar5[1] = uVar4;
              }
              puVar7 = puVar7 + 2;
              puVar5 = puVar5 + 2;
            }
            if (puVar5 != (undefined4 *)0x0) {
              uVar4 = puVar7[1];
              *puVar5 = *puVar7;
              puVar5[1] = uVar4;
            }
            puVar7 = puVar7 + 2;
            puVar5 = puVar5 + 2;
          }
          if (puVar5 != (undefined4 *)0x0) {
            uVar4 = puVar7[1];
            *puVar5 = *puVar7;
            puVar5[1] = uVar4;
          }
          puVar7 = puVar7 + 2;
          puVar5 = puVar5 + 2;
        }
        if (puVar5 != (undefined4 *)0x0) {
          uVar4 = puVar7[1];
          *puVar5 = *puVar7;
          puVar5[1] = uVar4;
        }
        puVar7 = puVar7 + 2;
        puVar5 = puVar5 + 2;
      }
      if (puVar5 != (undefined4 *)0x0) {
        uVar4 = puVar7[1];
        *puVar5 = *puVar7;
        puVar5[1] = uVar4;
      }
      puVar5 = puVar5 + 2;
      puVar8 = puVar7 + 2;
      if (puVar11 == puVar7 + 2) goto LAB_001560fc;
    }
    do {
      if (puVar5 != (undefined4 *)0x0) {
        uVar4 = puVar8[1];
        *puVar5 = *puVar8;
        puVar5[1] = uVar4;
      }
      if (puVar5 + 2 != (undefined4 *)0x0) {
        uVar4 = puVar8[3];
        puVar5[2] = puVar8[2];
        puVar5[3] = uVar4;
      }
      if (puVar5 + 4 != (undefined4 *)0x0) {
        uVar4 = puVar8[5];
        puVar5[4] = puVar8[4];
        puVar5[5] = uVar4;
      }
      if (puVar5 + 6 != (undefined4 *)0x0) {
        uVar4 = puVar8[7];
        puVar5[6] = puVar8[6];
        puVar5[7] = uVar4;
      }
      if (puVar5 + 8 != (undefined4 *)0x0) {
        uVar4 = puVar8[9];
        puVar5[8] = puVar8[8];
        puVar5[9] = uVar4;
      }
      if (puVar5 + 10 != (undefined4 *)0x0) {
        uVar4 = puVar8[0xb];
        puVar5[10] = puVar8[10];
        puVar5[0xb] = uVar4;
      }
      if (puVar5 + 0xc != (undefined4 *)0x0) {
        uVar4 = puVar8[0xd];
        puVar5[0xc] = puVar8[0xc];
        puVar5[0xd] = uVar4;
      }
      puVar7 = puVar8 + 0x10;
      if (puVar5 + 0xe != (undefined4 *)0x0) {
        uVar4 = puVar8[0xf];
        puVar5[0xe] = puVar8[0xe];
        puVar5[0xf] = uVar4;
      }
      puVar5 = puVar5 + 0x10;
      puVar8 = puVar7;
    } while (puVar11 != puVar7);
  }
LAB_001560fc:
  puVar12 = (undefined4 *)((int)puVar12 + ((int)puVar11 - (int)(param_2 + 2) & 0xfffffff8U) + 8);
LAB_0015610c:
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(undefined4 **)this = puVar6;
  *(uint *)(this + 8) = uVar10 + (int)puVar6;
  *(undefined4 **)(this + 4) = puVar12;
  return;
}



/* 0x001476a8 std::vector<std::wstring,std::allocator<std::wstring>>::_M_fill_insert */

/* std::vector<std::wstring, std::allocator<std::wstring >
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<std::wstring*, std::vector<std::wstring,
   std::allocator<std::wstring > > >, unsigned int, std::wstring const&) */

void __thiscall
std::vector<std::wstring,std::allocator<std::wstring>>::_M_fill_insert
          (vector<std::wstring,std::allocator<std::wstring>> *this,int *param_2,uint param_3,
          undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  void *pvVar8;
  void *pvVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  uint local_38;
  int local_2c [2];
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 2)) {
    FUN_001e9c28(local_2c,param_4);
    piVar11 = *(int **)(this + 4);
    uVar2 = (int)piVar11 - (int)param_2 >> 2;
    if (uVar2 <= param_3) {
      iVar7 = param_3 - uVar2;
      if (iVar7 == 0) {
        piVar6 = piVar11;
      }
      else {
        uVar12 = iVar7 - 1U & 7;
        if (piVar11 != (int *)0x0) {
          FUN_001e9c28(piVar11,local_2c);
        }
        piVar6 = piVar11 + 1;
        iVar10 = iVar7 + -1;
        if (iVar10 != 0) {
          if (uVar12 != 0) {
            if (uVar12 != 1) {
              if (uVar12 != 2) {
                if (uVar12 != 3) {
                  if (uVar12 != 4) {
                    if (uVar12 != 5) {
                      if (uVar12 != 6) {
                        if (piVar6 != (int *)0x0) {
                          FUN_001e9c28(piVar6,local_2c);
                        }
                        iVar10 = iVar7 + -2;
                        piVar6 = piVar11 + 2;
                      }
                      if (piVar6 != (int *)0x0) {
                        FUN_001e9c28(piVar6,local_2c);
                      }
                      iVar10 = iVar10 + -1;
                      piVar6 = piVar6 + 1;
                    }
                    if (piVar6 != (int *)0x0) {
                      FUN_001e9c28(piVar6,local_2c);
                    }
                    iVar10 = iVar10 + -1;
                    piVar6 = piVar6 + 1;
                  }
                  if (piVar6 != (int *)0x0) {
                    FUN_001e9c28(piVar6,local_2c);
                  }
                  iVar10 = iVar10 + -1;
                  piVar6 = piVar6 + 1;
                }
                if (piVar6 != (int *)0x0) {
                  FUN_001e9c28(piVar6,local_2c);
                }
                iVar10 = iVar10 + -1;
                piVar6 = piVar6 + 1;
              }
              if (piVar6 != (int *)0x0) {
                FUN_001e9c28(piVar6,local_2c);
              }
              iVar10 = iVar10 + -1;
              piVar6 = piVar6 + 1;
            }
            if (piVar6 != (int *)0x0) {
              FUN_001e9c28(piVar6,local_2c);
            }
            iVar10 = iVar10 + -1;
            piVar6 = piVar6 + 1;
            if (iVar10 == 0) goto LAB_0015813a;
          }
          do {
            if (piVar6 != (int *)0x0) {
              FUN_001e9c28(piVar6,local_2c);
            }
            if (piVar6 + 1 != (int *)0x0) {
              FUN_001e9c28(piVar6 + 1,local_2c);
            }
            if (piVar6 + 2 != (int *)0x0) {
              FUN_001e9c28(piVar6 + 2,local_2c);
            }
            if (piVar6 + 3 != (int *)0x0) {
              FUN_001e9c28(piVar6 + 3,local_2c);
            }
            if (piVar6 + 4 != (int *)0x0) {
              FUN_001e9c28(piVar6 + 4,local_2c);
            }
            if (piVar6 + 5 != (int *)0x0) {
              FUN_001e9c28(piVar6 + 5,local_2c);
            }
            if (piVar6 + 6 != (int *)0x0) {
              FUN_001e9c28(piVar6 + 6,local_2c);
            }
            if (piVar6 + 7 != (int *)0x0) {
              FUN_001e9c28(piVar6 + 7,local_2c);
            }
            piVar6 = piVar6 + 8;
            iVar10 = iVar10 + -8;
          } while (iVar10 != 0);
        }
LAB_0015813a:
        piVar6 = *(int **)(this + 4);
      }
      piVar6 = piVar6 + iVar7;
      *(int **)(this + 4) = piVar6;
      if (param_2 == piVar11) {
        *(int **)(this + 4) = piVar6 + uVar2;
        goto LAB_00157bfc;
      }
      uVar12 = ((int)piVar11 + (-4 - (int)param_2) & 0x1fU) >> 2;
      if (piVar6 != (int *)0x0) {
        FUN_001e9c28(piVar6,param_2);
      }
      piVar13 = param_2 + 1;
      piVar5 = piVar6 + 1;
      if (piVar11 != piVar13) {
        if (uVar12 != 0) {
          if (uVar12 != 1) {
            if (uVar12 != 2) {
              if (uVar12 != 3) {
                if (uVar12 != 4) {
                  if (uVar12 != 5) {
                    if (uVar12 != 6) {
                      if (piVar5 != (int *)0x0) {
                        FUN_001e9c28(piVar5,piVar13);
                      }
                      piVar5 = piVar6 + 2;
                      piVar13 = param_2 + 2;
                    }
                    if (piVar5 != (int *)0x0) {
                      FUN_001e9c28(piVar5,piVar13);
                    }
                    piVar5 = piVar5 + 1;
                    piVar13 = piVar13 + 1;
                  }
                  if (piVar5 != (int *)0x0) {
                    FUN_001e9c28(piVar5,piVar13);
                  }
                  piVar5 = piVar5 + 1;
                  piVar13 = piVar13 + 1;
                }
                if (piVar5 != (int *)0x0) {
                  FUN_001e9c28(piVar5,piVar13);
                }
                piVar5 = piVar5 + 1;
                piVar13 = piVar13 + 1;
              }
              if (piVar5 != (int *)0x0) {
                FUN_001e9c28(piVar5,piVar13);
              }
              piVar5 = piVar5 + 1;
              piVar13 = piVar13 + 1;
            }
            if (piVar5 != (int *)0x0) {
              FUN_001e9c28(piVar5,piVar13);
            }
            piVar5 = piVar5 + 1;
            piVar13 = piVar13 + 1;
          }
          if (piVar5 != (int *)0x0) {
            FUN_001e9c28(piVar5,piVar13);
          }
          piVar13 = piVar13 + 1;
          piVar5 = piVar5 + 1;
          if (piVar11 == piVar13) goto LAB_0015828e;
        }
        do {
          if (piVar5 != (int *)0x0) {
            FUN_001e9c28(piVar5,piVar13);
          }
          if (piVar5 + 1 != (int *)0x0) {
            FUN_001e9c28(piVar5 + 1,piVar13 + 1);
          }
          if (piVar5 + 2 != (int *)0x0) {
            FUN_001e9c28(piVar5 + 2,piVar13 + 2);
          }
          if (piVar5 + 3 != (int *)0x0) {
            FUN_001e9c28(piVar5 + 3,piVar13 + 3);
          }
          if (piVar5 + 4 != (int *)0x0) {
            FUN_001e9c28(piVar5 + 4,piVar13 + 4);
          }
          if (piVar5 + 5 != (int *)0x0) {
            FUN_001e9c28(piVar5 + 5,piVar13 + 5);
          }
          if (piVar5 + 6 != (int *)0x0) {
            FUN_001e9c28(piVar5 + 6,piVar13 + 6);
          }
          if (piVar5 + 7 != (int *)0x0) {
            FUN_001e9c28(piVar5 + 7,piVar13 + 7);
          }
          piVar13 = piVar13 + 8;
          piVar5 = piVar5 + 8;
        } while (piVar11 != piVar13);
      }
LAB_0015828e:
      *(uint *)(this + 4) = *(int *)(this + 4) + uVar2 * 4;
      uVar2 = ((int)piVar11 + (-4 - (int)param_2) & 0x1fU) >> 2;
      FUN_001e9c7c(param_2,local_2c);
      piVar6 = param_2 + 1;
      if (piVar11 != piVar6) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      FUN_001e9c7c(piVar6,local_2c);
                      piVar6 = param_2 + 2;
                    }
                    FUN_001e9c7c(piVar6,local_2c);
                    piVar6 = piVar6 + 1;
                  }
                  FUN_001e9c7c(piVar6,local_2c);
                  piVar6 = piVar6 + 1;
                }
                FUN_001e9c7c(piVar6,local_2c);
                piVar6 = piVar6 + 1;
              }
              FUN_001e9c7c(piVar6,local_2c);
              piVar6 = piVar6 + 1;
            }
            FUN_001e9c7c(piVar6,local_2c);
            piVar6 = piVar6 + 1;
          }
          FUN_001e9c7c(piVar6,local_2c);
          piVar6 = piVar6 + 1;
          if (piVar11 == piVar6) goto LAB_00157bfc;
        }
        do {
          FUN_001e9c7c(piVar6,local_2c);
          FUN_001e9c7c(piVar6 + 1,local_2c);
          FUN_001e9c7c(piVar6 + 2,local_2c);
          FUN_001e9c7c(piVar6 + 3,local_2c);
          FUN_001e9c7c(piVar6 + 4,local_2c);
          FUN_001e9c7c(piVar6 + 5,local_2c);
          FUN_001e9c7c(piVar6 + 6,local_2c);
          FUN_001e9c7c(piVar6 + 7,local_2c);
          piVar6 = piVar6 + 8;
        } while (piVar11 != piVar6);
      }
      goto LAB_00157bfc;
    }
    piVar6 = piVar11 + -param_3;
    if (piVar6 == piVar11) {
      piVar5 = piVar6;
    }
    else {
      uVar2 = ((int)piVar11 + (-4 - (int)piVar6) & 0x1fU) >> 2;
      if (piVar11 != (int *)0x0) {
        FUN_001e9c28(piVar11,piVar6);
      }
      piVar13 = piVar6 + 1;
      piVar5 = piVar11 + 1;
      if (piVar11 != piVar13) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      if (piVar5 != (int *)0x0) {
                        FUN_001e9c28(piVar5,piVar13);
                      }
                      piVar13 = piVar6 + 2;
                      piVar5 = piVar11 + 2;
                    }
                    if (piVar5 != (int *)0x0) {
                      FUN_001e9c28(piVar5,piVar13);
                    }
                    piVar13 = piVar13 + 1;
                    piVar5 = piVar5 + 1;
                  }
                  if (piVar5 != (int *)0x0) {
                    FUN_001e9c28(piVar5,piVar13);
                  }
                  piVar13 = piVar13 + 1;
                  piVar5 = piVar5 + 1;
                }
                if (piVar5 != (int *)0x0) {
                  FUN_001e9c28(piVar5,piVar13);
                }
                piVar13 = piVar13 + 1;
                piVar5 = piVar5 + 1;
              }
              if (piVar5 != (int *)0x0) {
                FUN_001e9c28(piVar5,piVar13);
              }
              piVar13 = piVar13 + 1;
              piVar5 = piVar5 + 1;
            }
            if (piVar5 != (int *)0x0) {
              FUN_001e9c28(piVar5,piVar13);
            }
            piVar13 = piVar13 + 1;
            piVar5 = piVar5 + 1;
          }
          if (piVar5 != (int *)0x0) {
            FUN_001e9c28(piVar5,piVar13);
          }
          piVar13 = piVar13 + 1;
          piVar5 = piVar5 + 1;
          if (piVar11 == piVar13) goto LAB_00157da6;
        }
        do {
          if (piVar5 != (int *)0x0) {
            FUN_001e9c28(piVar5,piVar13);
          }
          if (piVar5 + 1 != (int *)0x0) {
            FUN_001e9c28(piVar5 + 1,piVar13 + 1);
          }
          if (piVar5 + 2 != (int *)0x0) {
            FUN_001e9c28(piVar5 + 2,piVar13 + 2);
          }
          if (piVar5 + 3 != (int *)0x0) {
            FUN_001e9c28(piVar5 + 3,piVar13 + 3);
          }
          if (piVar5 + 4 != (int *)0x0) {
            FUN_001e9c28(piVar5 + 4,piVar13 + 4);
          }
          if (piVar5 + 5 != (int *)0x0) {
            FUN_001e9c28(piVar5 + 5,piVar13 + 5);
          }
          if (piVar5 + 6 != (int *)0x0) {
            FUN_001e9c28(piVar5 + 6,piVar13 + 6);
          }
          if (piVar5 + 7 != (int *)0x0) {
            FUN_001e9c28(piVar5 + 7,piVar13 + 7);
          }
          piVar13 = piVar13 + 8;
          piVar5 = piVar5 + 8;
        } while (piVar11 != piVar13);
      }
LAB_00157da6:
      piVar5 = *(int **)(this + 4);
    }
    iVar7 = (int)piVar6 - (int)param_2 >> 2;
    *(int **)(this + 4) = piVar5 + param_3;
    if (0 < iVar7) {
      piVar13 = piVar11 + -1;
      piVar5 = piVar6 + -1;
      uVar2 = iVar7 - 1U & 7;
      FUN_001e9c7c(piVar13,piVar5);
      iVar10 = iVar7 + -1;
      if (iVar10 != 0) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      piVar13 = piVar11 + -2;
                      piVar5 = piVar6 + -2;
                      FUN_001e9c7c(piVar13,piVar5);
                      iVar10 = iVar7 + -2;
                    }
                    piVar13 = piVar13 + -1;
                    piVar5 = piVar5 + -1;
                    FUN_001e9c7c(piVar13,piVar5);
                    iVar10 = iVar10 + -1;
                  }
                  piVar13 = piVar13 + -1;
                  piVar5 = piVar5 + -1;
                  FUN_001e9c7c(piVar13,piVar5);
                  iVar10 = iVar10 + -1;
                }
                piVar13 = piVar13 + -1;
                piVar5 = piVar5 + -1;
                FUN_001e9c7c(piVar13,piVar5);
                iVar10 = iVar10 + -1;
              }
              piVar13 = piVar13 + -1;
              piVar5 = piVar5 + -1;
              FUN_001e9c7c(piVar13,piVar5);
              iVar10 = iVar10 + -1;
            }
            piVar13 = piVar13 + -1;
            piVar5 = piVar5 + -1;
            FUN_001e9c7c(piVar13,piVar5);
            iVar10 = iVar10 + -1;
          }
          piVar13 = piVar13 + -1;
          piVar5 = piVar5 + -1;
          FUN_001e9c7c(piVar13,piVar5);
          iVar10 = iVar10 + -1;
          if (iVar10 == 0) goto LAB_00157ee6;
        }
        do {
          FUN_001e9c7c(piVar13 + -1,piVar5 + -1);
          FUN_001e9c7c(piVar13 + -2,piVar5 + -2);
          FUN_001e9c7c(piVar13 + -3,piVar5 + -3);
          FUN_001e9c7c(piVar13 + -4,piVar5 + -4);
          FUN_001e9c7c(piVar13 + -5,piVar5 + -5);
          FUN_001e9c7c(piVar13 + -6,piVar5 + -6);
          FUN_001e9c7c(piVar13 + -7,piVar5 + -7);
          piVar13 = piVar13 + -8;
          piVar5 = piVar5 + -8;
          FUN_001e9c7c(piVar13,piVar5);
          iVar10 = iVar10 + -8;
        } while (iVar10 != 0);
      }
    }
LAB_00157ee6:
    piVar11 = param_2 + param_3;
    if (piVar11 != param_2) {
      uVar2 = ((int)piVar11 + (-4 - (int)param_2) & 0x1fU) >> 2;
      FUN_001e9c7c(param_2,local_2c);
      piVar6 = param_2 + 1;
      if (piVar11 != piVar6) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      FUN_001e9c7c(piVar6,local_2c);
                      piVar6 = param_2 + 2;
                    }
                    FUN_001e9c7c(piVar6,local_2c);
                    piVar6 = piVar6 + 1;
                  }
                  FUN_001e9c7c(piVar6,local_2c);
                  piVar6 = piVar6 + 1;
                }
                FUN_001e9c7c(piVar6,local_2c);
                piVar6 = piVar6 + 1;
              }
              FUN_001e9c7c(piVar6,local_2c);
              piVar6 = piVar6 + 1;
            }
            FUN_001e9c7c(piVar6,local_2c);
            piVar6 = piVar6 + 1;
          }
          FUN_001e9c7c(piVar6,local_2c);
          piVar6 = piVar6 + 1;
          if (piVar11 == piVar6) goto LAB_00157bfc;
        }
        do {
          FUN_001e9c7c(piVar6,local_2c);
          FUN_001e9c7c(piVar6 + 1,local_2c);
          FUN_001e9c7c(piVar6 + 2,local_2c);
          FUN_001e9c7c(piVar6 + 3,local_2c);
          FUN_001e9c7c(piVar6 + 4,local_2c);
          FUN_001e9c7c(piVar6 + 5,local_2c);
          FUN_001e9c7c(piVar6 + 6,local_2c);
          FUN_001e9c7c(piVar6 + 7,local_2c);
          piVar6 = piVar6 + 8;
        } while (piVar11 != piVar6);
      }
    }
LAB_00157bfc:
    if ((undefined4 *)(local_2c[0] + -0xc) != &DAT_002429f0) {
      piVar11 = (int *)(local_2c[0] + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar11);
        iVar7 = *piVar11;
        bVar1 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar1);
      *piVar11 = iVar7 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar7 < 1) {
        operator_delete((undefined4 *)(local_2c[0] + -0xc));
      }
    }
    return;
  }
  iVar7 = *(int *)this;
  uVar2 = *(int *)(this + 4) - iVar7 >> 2;
  if (0x3fffffff - uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar2 < param_3) {
    local_38 = uVar2 + param_3;
  }
  else {
    local_38 = uVar2 * 2;
  }
  if ((local_38 < uVar2) || (0x3fffffff < local_38)) {
    uVar2 = 0xfffffffc;
    local_38 = 0x3fffffff;
LAB_0015770c:
    pvVar3 = operator_new(uVar2);
  }
  else {
    if (local_38 != 0) {
      uVar2 = local_38 << 2;
      goto LAB_0015770c;
    }
    pvVar3 = (void *)0x0;
  }
  uVar2 = param_3 - 1 & 7;
  pvVar8 = (void *)((int)pvVar3 + ((int)param_2 - iVar7 >> 2) * 4);
  if (pvVar8 != (void *)0x0) {
    FUN_001e9c28(pvVar8,param_4);
  }
  iVar10 = param_3 - 1;
  iVar7 = (int)pvVar8 + 4;
  if (iVar10 != 0) {
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  if (iVar7 != 0) {
                    FUN_001e9c28(iVar7,param_4);
                  }
                  iVar10 = param_3 - 2;
                  iVar7 = (int)pvVar8 + 8;
                }
                if (iVar7 != 0) {
                  FUN_001e9c28(iVar7,param_4);
                }
                iVar10 = iVar10 + -1;
                iVar7 = iVar7 + 4;
              }
              if (iVar7 != 0) {
                FUN_001e9c28(iVar7,param_4);
              }
              iVar10 = iVar10 + -1;
              iVar7 = iVar7 + 4;
            }
            if (iVar7 != 0) {
              FUN_001e9c28(iVar7,param_4);
            }
            iVar10 = iVar10 + -1;
            iVar7 = iVar7 + 4;
          }
          if (iVar7 != 0) {
            FUN_001e9c28(iVar7,param_4);
          }
          iVar10 = iVar10 + -1;
          iVar7 = iVar7 + 4;
        }
        if (iVar7 != 0) {
          FUN_001e9c28(iVar7,param_4);
        }
        iVar10 = iVar10 + -1;
        iVar7 = iVar7 + 4;
      }
      if (iVar7 != 0) {
        FUN_001e9c28(iVar7,param_4);
      }
      iVar10 = iVar10 + -1;
      iVar7 = iVar7 + 4;
      if (iVar10 == 0) goto LAB_00157842;
    }
    do {
      if (iVar7 != 0) {
        FUN_001e9c28(iVar7,param_4);
      }
      if (iVar7 + 4 != 0) {
        FUN_001e9c28(iVar7 + 4,param_4);
      }
      if (iVar7 + 8 != 0) {
        FUN_001e9c28(iVar7 + 8,param_4);
      }
      if (iVar7 + 0xc != 0) {
        FUN_001e9c28(iVar7 + 0xc,param_4);
      }
      if (iVar7 + 0x10 != 0) {
        FUN_001e9c28(iVar7 + 0x10,param_4);
      }
      if (iVar7 + 0x14 != 0) {
        FUN_001e9c28(iVar7 + 0x14,param_4);
      }
      if (iVar7 + 0x18 != 0) {
        FUN_001e9c28(iVar7 + 0x18,param_4);
      }
      if (iVar7 + 0x1c != 0) {
        FUN_001e9c28(iVar7 + 0x1c,param_4);
      }
      iVar7 = iVar7 + 0x20;
      iVar10 = iVar10 + -8;
    } while (iVar10 != 0);
  }
LAB_00157842:
  piVar11 = *(int **)this;
  if (param_2 == piVar11) {
    pvVar8 = pvVar3;
  }
  else {
    uVar2 = ((int)param_2 + (-4 - (int)piVar11) & 0x1fU) >> 2;
    if (pvVar3 != (void *)0x0) {
      FUN_001e9c28(pvVar3,piVar11);
    }
    piVar6 = piVar11 + 1;
    pvVar8 = (void *)((int)pvVar3 + 4);
    if (param_2 != piVar6) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    if (pvVar8 != (void *)0x0) {
                      FUN_001e9c28(pvVar8,piVar6);
                    }
                    piVar6 = piVar11 + 2;
                    pvVar8 = (void *)((int)pvVar3 + 8);
                  }
                  if (pvVar8 != (void *)0x0) {
                    FUN_001e9c28(pvVar8,piVar6);
                  }
                  piVar6 = piVar6 + 1;
                  pvVar8 = (void *)((int)pvVar8 + 4);
                }
                if (pvVar8 != (void *)0x0) {
                  FUN_001e9c28(pvVar8,piVar6);
                }
                piVar6 = piVar6 + 1;
                pvVar8 = (void *)((int)pvVar8 + 4);
              }
              if (pvVar8 != (void *)0x0) {
                FUN_001e9c28(pvVar8,piVar6);
              }
              piVar6 = piVar6 + 1;
              pvVar8 = (void *)((int)pvVar8 + 4);
            }
            if (pvVar8 != (void *)0x0) {
              FUN_001e9c28(pvVar8,piVar6);
            }
            piVar6 = piVar6 + 1;
            pvVar8 = (void *)((int)pvVar8 + 4);
          }
          if (pvVar8 != (void *)0x0) {
            FUN_001e9c28(pvVar8,piVar6);
          }
          piVar6 = piVar6 + 1;
          pvVar8 = (void *)((int)pvVar8 + 4);
        }
        if (pvVar8 != (void *)0x0) {
          FUN_001e9c28(pvVar8,piVar6);
        }
        piVar6 = piVar6 + 1;
        pvVar8 = (void *)((int)pvVar8 + 4);
        if (param_2 == piVar6) goto LAB_0015797c;
      }
      do {
        if (pvVar8 != (void *)0x0) {
          FUN_001e9c28(pvVar8,piVar6);
        }
        if ((int)pvVar8 + 4 != 0) {
          FUN_001e9c28((int)pvVar8 + 4,piVar6 + 1);
        }
        if ((int)pvVar8 + 8 != 0) {
          FUN_001e9c28((int)pvVar8 + 8,piVar6 + 2);
        }
        if ((int)pvVar8 + 0xc != 0) {
          FUN_001e9c28((int)pvVar8 + 0xc,piVar6 + 3);
        }
        if ((int)pvVar8 + 0x10 != 0) {
          FUN_001e9c28((int)pvVar8 + 0x10,piVar6 + 4);
        }
        if ((int)pvVar8 + 0x14 != 0) {
          FUN_001e9c28((int)pvVar8 + 0x14,piVar6 + 5);
        }
        if ((int)pvVar8 + 0x18 != 0) {
          FUN_001e9c28((int)pvVar8 + 0x18,piVar6 + 6);
        }
        if ((int)pvVar8 + 0x1c != 0) {
          FUN_001e9c28((int)pvVar8 + 0x1c,piVar6 + 7);
        }
        piVar6 = piVar6 + 8;
        pvVar8 = (void *)((int)pvVar8 + 0x20);
      } while (param_2 != piVar6);
    }
  }
LAB_0015797c:
  piVar11 = *(int **)(this + 4);
  pvVar8 = (void *)((int)pvVar8 + param_3 * 4);
  if (param_2 == piVar11) goto LAB_00157aba;
  uVar2 = ((int)piVar11 + (-4 - (int)param_2) & 0x1fU) >> 2;
  if (pvVar8 != (void *)0x0) {
    FUN_001e9c28(pvVar8,param_2);
  }
  piVar6 = param_2 + 1;
  pvVar9 = (void *)((int)pvVar8 + 4);
  if (piVar11 != piVar6) {
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  if (pvVar9 != (void *)0x0) {
                    FUN_001e9c28(pvVar9,piVar6);
                  }
                  pvVar9 = (void *)((int)pvVar8 + 8);
                  piVar6 = param_2 + 2;
                }
                if (pvVar9 != (void *)0x0) {
                  FUN_001e9c28(pvVar9,piVar6);
                }
                pvVar9 = (void *)((int)pvVar9 + 4);
                piVar6 = piVar6 + 1;
              }
              if (pvVar9 != (void *)0x0) {
                FUN_001e9c28(pvVar9,piVar6);
              }
              pvVar9 = (void *)((int)pvVar9 + 4);
              piVar6 = piVar6 + 1;
            }
            if (pvVar9 != (void *)0x0) {
              FUN_001e9c28(pvVar9,piVar6);
            }
            pvVar9 = (void *)((int)pvVar9 + 4);
            piVar6 = piVar6 + 1;
          }
          if (pvVar9 != (void *)0x0) {
            FUN_001e9c28(pvVar9,piVar6);
          }
          pvVar9 = (void *)((int)pvVar9 + 4);
          piVar6 = piVar6 + 1;
        }
        if (pvVar9 != (void *)0x0) {
          FUN_001e9c28(pvVar9,piVar6);
        }
        pvVar9 = (void *)((int)pvVar9 + 4);
        piVar6 = piVar6 + 1;
      }
      if (pvVar9 != (void *)0x0) {
        FUN_001e9c28(pvVar9,piVar6);
      }
      piVar6 = piVar6 + 1;
      pvVar9 = (void *)((int)pvVar9 + 4);
      if (piVar11 == piVar6) goto LAB_00157ab6;
    }
    do {
      if (pvVar9 != (void *)0x0) {
        FUN_001e9c28(pvVar9,piVar6);
      }
      if ((int)pvVar9 + 4 != 0) {
        FUN_001e9c28((int)pvVar9 + 4,piVar6 + 1);
      }
      if ((int)pvVar9 + 8 != 0) {
        FUN_001e9c28((int)pvVar9 + 8,piVar6 + 2);
      }
      if ((int)pvVar9 + 0xc != 0) {
        FUN_001e9c28((int)pvVar9 + 0xc,piVar6 + 3);
      }
      if ((int)pvVar9 + 0x10 != 0) {
        FUN_001e9c28((int)pvVar9 + 0x10,piVar6 + 4);
      }
      if ((int)pvVar9 + 0x14 != 0) {
        FUN_001e9c28((int)pvVar9 + 0x14,piVar6 + 5);
      }
      if ((int)pvVar9 + 0x18 != 0) {
        FUN_001e9c28((int)pvVar9 + 0x18,piVar6 + 6);
      }
      if ((int)pvVar9 + 0x1c != 0) {
        FUN_001e9c28((int)pvVar9 + 0x1c,piVar6 + 7);
      }
      piVar6 = piVar6 + 8;
      pvVar9 = (void *)((int)pvVar9 + 0x20);
    } while (piVar11 != piVar6);
  }
LAB_00157ab6:
  param_2 = *(int **)(this + 4);
  pvVar8 = pvVar9;
LAB_00157aba:
  piVar11 = *(int **)this;
  if (piVar11 != param_2) {
    piVar6 = piVar11 + 1;
    puVar4 = (undefined4 *)(*piVar11 + -0xc);
    uVar2 = ((int)param_2 + (-4 - (int)piVar11) & 0x1fU) >> 2;
    if (puVar4 != &DAT_002429f0) {
      piVar5 = (int *)(*piVar11 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar5);
        iVar7 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar7 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar7 < 1) {
        operator_delete(puVar4);
      }
    }
    if (param_2 != piVar6) {
      piVar5 = piVar6;
      if (uVar2 == 0) goto LAB_00157b78;
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  piVar5 = piVar11 + 2;
                  puVar4 = (undefined4 *)(*piVar6 + -0xc);
                  if (puVar4 != &DAT_002429f0) {
                    piVar11 = (int *)(*piVar6 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar11);
                      iVar7 = *piVar11;
                      bVar1 = (bool)hasExclusiveAccess(piVar11);
                    } while (!bVar1);
                    *piVar11 = iVar7 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar7 < 1) {
                      operator_delete(puVar4);
                    }
                  }
                }
                piVar6 = piVar5 + 1;
                puVar4 = (undefined4 *)(*piVar5 + -0xc);
                if (puVar4 != &DAT_002429f0) {
                  piVar11 = (int *)(*piVar5 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar11);
                    iVar7 = *piVar11;
                    bVar1 = (bool)hasExclusiveAccess(piVar11);
                  } while (!bVar1);
                  *piVar11 = iVar7 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar7 < 1) {
                    operator_delete(puVar4);
                  }
                }
              }
              piVar5 = piVar6 + 1;
              puVar4 = (undefined4 *)(*piVar6 + -0xc);
              if (puVar4 != &DAT_002429f0) {
                piVar11 = (int *)(*piVar6 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar11);
                  iVar7 = *piVar11;
                  bVar1 = (bool)hasExclusiveAccess(piVar11);
                } while (!bVar1);
                *piVar11 = iVar7 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar7 < 1) {
                  operator_delete(puVar4);
                }
              }
            }
            piVar6 = piVar5 + 1;
            puVar4 = (undefined4 *)(*piVar5 + -0xc);
            if (puVar4 != &DAT_002429f0) {
              piVar11 = (int *)(*piVar5 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar11);
                iVar7 = *piVar11;
                bVar1 = (bool)hasExclusiveAccess(piVar11);
              } while (!bVar1);
              *piVar11 = iVar7 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar7 < 1) {
                operator_delete(puVar4);
              }
            }
          }
          piVar5 = piVar6 + 1;
          puVar4 = (undefined4 *)(*piVar6 + -0xc);
          if (puVar4 != &DAT_002429f0) {
            piVar11 = (int *)(*piVar6 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar11);
              iVar7 = *piVar11;
              bVar1 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar1);
            *piVar11 = iVar7 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar7 < 1) {
              operator_delete(puVar4);
            }
          }
        }
        piVar6 = piVar5 + 1;
        puVar4 = (undefined4 *)(*piVar5 + -0xc);
        if (puVar4 != &DAT_002429f0) {
          piVar11 = (int *)(*piVar5 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar7 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar4);
          }
        }
      }
      piVar5 = piVar6 + 1;
      puVar4 = (undefined4 *)(*piVar6 + -0xc);
      if (puVar4 != &DAT_002429f0) {
        piVar11 = (int *)(*piVar6 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar11);
          iVar7 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar7 + -1;
        goto LAB_00158520;
      }
      while (param_2 != piVar5) {
LAB_00157b78:
        puVar4 = (undefined4 *)(*piVar5 + -0xc);
        if (puVar4 != &DAT_002429f0) {
          piVar11 = (int *)(*piVar5 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar7 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar5[1] + -0xc);
        if (puVar4 != &DAT_002429f0) {
          piVar11 = (int *)(piVar5[1] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar7 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar5[2] + -0xc);
        if (puVar4 != &DAT_002429f0) {
          piVar11 = (int *)(piVar5[2] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar7 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar5[3] + -0xc);
        if (puVar4 != &DAT_002429f0) {
          piVar11 = (int *)(piVar5[3] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar7 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar5[4] + -0xc);
        if (puVar4 != &DAT_002429f0) {
          piVar11 = (int *)(piVar5[4] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar7 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar5[5] + -0xc);
        if (puVar4 != &DAT_002429f0) {
          piVar11 = (int *)(piVar5[5] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar7 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar4);
          }
        }
        puVar4 = (undefined4 *)(piVar5[6] + -0xc);
        if (puVar4 != &DAT_002429f0) {
          piVar11 = (int *)(piVar5[6] + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar7 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar7 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar4);
          }
        }
        piVar11 = piVar5 + 7;
        piVar5 = piVar5 + 8;
        puVar4 = (undefined4 *)(*piVar11 + -0xc);
        if (puVar4 != &DAT_002429f0) {
          piVar11 = (int *)(*piVar11 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar11);
            iVar7 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar7 + -1;
LAB_00158520:
          DataMemoryBarrier(0x1f);
          if (iVar7 < 1) {
            operator_delete(puVar4);
          }
        }
      }
    }
    param_2 = *(int **)this;
  }
  if (param_2 != (int *)0x0) {
    operator_delete(param_2);
  }
  *(void **)this = pvVar3;
  *(void **)(this + 4) = pvVar8;
  *(void **)(this + 8) = (void *)((int)pvVar3 + local_38 * 4);
  return;
}



/* 0x001487b4 std::vector<PersistentData::AchievementSaveData,std::allocator<PersistentData::AchievementSaveData>>::_M_fill_insert */

/* std::vector<PersistentData::AchievementSaveData,
   std::allocator<PersistentData::AchievementSaveData>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<PersistentData::AchievementSaveData*,
   std::vector<PersistentData::AchievementSaveData,
   std::allocator<PersistentData::AchievementSaveData> > >, unsigned int,
   PersistentData::AchievementSaveData const&) */

void __thiscall
std::vector<PersistentData::AchievementSaveData,std::allocator<PersistentData::AchievementSaveData>>
::_M_fill_insert(vector<PersistentData::AchievementSaveData,std::allocator<PersistentData::AchievementSaveData>>
                 *this,int *param_2,uint param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  void *pvVar7;
  void *pvVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  uint local_40;
  int local_30;
  int local_2c;
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 3)) {
    FUN_001ebff0(&local_30,param_4);
    piVar12 = *(int **)(this + 4);
    local_2c = *(int *)(param_4 + 4);
    uVar2 = (int)piVar12 - (int)param_2 >> 3;
    if (uVar2 <= param_3) {
      iVar6 = param_3 - uVar2;
      if (iVar6 == 0) {
        piVar15 = piVar12;
      }
      else {
        uVar11 = iVar6 - 1U & 3;
        if (piVar12 != (int *)0x0) {
          FUN_001ebff0(piVar12,&local_30);
          piVar12[1] = local_2c;
        }
        iVar9 = iVar6 + -1;
        piVar15 = piVar12 + 2;
        if (iVar9 != 0) {
          if (uVar11 != 0) {
            if (uVar11 != 1) {
              if (uVar11 != 2) {
                if (piVar15 != (int *)0x0) {
                  FUN_001ebff0(piVar15,&local_30);
                  piVar12[3] = local_2c;
                }
                iVar9 = iVar6 + -2;
                piVar15 = piVar12 + 4;
              }
              if (piVar15 != (int *)0x0) {
                FUN_001ebff0(piVar15,&local_30);
                piVar15[1] = local_2c;
              }
              iVar9 = iVar9 + -1;
              piVar15 = piVar15 + 2;
            }
            if (piVar15 != (int *)0x0) {
              FUN_001ebff0(piVar15,&local_30);
              piVar15[1] = local_2c;
            }
            iVar9 = iVar9 + -1;
            piVar15 = piVar15 + 2;
            if (iVar9 == 0) goto LAB_001593e8;
          }
          do {
            if (piVar15 != (int *)0x0) {
              FUN_001ebff0(piVar15,&local_30);
              piVar15[1] = local_2c;
            }
            if (piVar15 + 2 != (int *)0x0) {
              FUN_001ebff0(piVar15 + 2,&local_30);
              piVar15[3] = local_2c;
            }
            if (piVar15 + 4 != (int *)0x0) {
              FUN_001ebff0(piVar15 + 4,&local_30);
              piVar15[5] = local_2c;
            }
            if (piVar15 + 6 != (int *)0x0) {
              FUN_001ebff0(piVar15 + 6,&local_30);
              piVar15[7] = local_2c;
            }
            iVar9 = iVar9 + -4;
            piVar15 = piVar15 + 8;
          } while (iVar9 != 0);
        }
LAB_001593e8:
        piVar15 = *(int **)(this + 4);
      }
      piVar15 = piVar15 + iVar6 * 2;
      *(int **)(this + 4) = piVar15;
      if (param_2 == piVar12) {
        *(int **)(this + 4) = piVar15 + uVar2 * 2;
        goto LAB_001592d4;
      }
      uVar11 = ((int)piVar12 + (-8 - (int)param_2) & 0x1fU) >> 3;
      if (piVar15 != (int *)0x0) {
        FUN_001ebff0(piVar15,param_2);
        piVar15[1] = param_2[1];
      }
      piVar13 = param_2 + 2;
      piVar5 = piVar15 + 2;
      if (piVar12 != piVar13) {
        if (uVar11 != 0) {
          if (uVar11 != 1) {
            if (uVar11 != 2) {
              if (piVar5 != (int *)0x0) {
                FUN_001ebff0(piVar5,piVar13);
                piVar15[3] = param_2[3];
              }
              piVar5 = piVar15 + 4;
              piVar13 = param_2 + 4;
            }
            if (piVar5 != (int *)0x0) {
              FUN_001ebff0(piVar5,piVar13);
              piVar5[1] = piVar13[1];
            }
            piVar5 = piVar5 + 2;
            piVar13 = piVar13 + 2;
          }
          if (piVar5 != (int *)0x0) {
            FUN_001ebff0(piVar5,piVar13);
            piVar5[1] = piVar13[1];
          }
          piVar13 = piVar13 + 2;
          piVar5 = piVar5 + 2;
          if (piVar12 == piVar13) goto LAB_001594ec;
        }
        do {
          if (piVar5 != (int *)0x0) {
            FUN_001ebff0(piVar5,piVar13);
            piVar5[1] = piVar13[1];
          }
          if (piVar5 + 2 != (int *)0x0) {
            FUN_001ebff0(piVar5 + 2,piVar13 + 2);
            piVar5[3] = piVar13[3];
          }
          if (piVar5 + 4 != (int *)0x0) {
            FUN_001ebff0(piVar5 + 4,piVar13 + 4);
            piVar5[5] = piVar13[5];
          }
          if (piVar5 + 6 != (int *)0x0) {
            FUN_001ebff0(piVar5 + 6,piVar13 + 6);
            piVar5[7] = piVar13[7];
          }
          piVar13 = piVar13 + 8;
          piVar5 = piVar5 + 8;
        } while (piVar12 != piVar13);
      }
LAB_001594ec:
      *(uint *)(this + 4) = *(int *)(this + 4) + uVar2 * 8;
      uVar2 = ((int)piVar12 + (-8 - (int)param_2) & 0x3fU) >> 3;
      FUN_001ec044(param_2,&local_30);
      piVar15 = param_2 + 2;
      param_2[1] = local_2c;
      if (piVar12 != piVar15) {
        piVar5 = piVar15;
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      FUN_001ec044(piVar15,&local_30);
                      piVar5 = param_2 + 4;
                      param_2[3] = local_2c;
                    }
                    FUN_001ec044(piVar5,&local_30);
                    piVar15 = piVar5 + 2;
                    piVar5[1] = local_2c;
                  }
                  FUN_001ec044(piVar15,&local_30);
                  piVar5 = piVar15 + 2;
                  piVar15[1] = local_2c;
                }
                FUN_001ec044(piVar5,&local_30);
                piVar15 = piVar5 + 2;
                piVar5[1] = local_2c;
              }
              FUN_001ec044(piVar15,&local_30);
              piVar5 = piVar15 + 2;
              piVar15[1] = local_2c;
            }
            FUN_001ec044(piVar5,&local_30);
            piVar15 = piVar5 + 2;
            piVar5[1] = local_2c;
          }
          FUN_001ec044(piVar15,&local_30);
          piVar15[1] = local_2c;
          piVar5 = piVar15 + 2;
          if (piVar12 == piVar15 + 2) goto LAB_001592d4;
        }
        do {
          FUN_001ec044(piVar5,&local_30);
          piVar5[1] = local_2c;
          FUN_001ec044(piVar5 + 2,&local_30);
          piVar5[3] = local_2c;
          FUN_001ec044(piVar5 + 4,&local_30);
          piVar5[5] = local_2c;
          FUN_001ec044(piVar5 + 6,&local_30);
          piVar5[7] = local_2c;
          FUN_001ec044(piVar5 + 8,&local_30);
          piVar5[9] = local_2c;
          FUN_001ec044(piVar5 + 10,&local_30);
          piVar5[0xb] = local_2c;
          FUN_001ec044(piVar5 + 0xc,&local_30);
          piVar5[0xd] = local_2c;
          FUN_001ec044(piVar5 + 0xe,&local_30);
          piVar15 = piVar5 + 0x10;
          piVar5[0xf] = local_2c;
          piVar5 = piVar15;
        } while (piVar12 != piVar15);
      }
      goto LAB_001592d4;
    }
    piVar15 = piVar12 + param_3 * -2;
    if (piVar15 == piVar12) {
      piVar5 = piVar15;
    }
    else {
      uVar2 = ((int)piVar12 + (-8 - (int)piVar15) & 0x1fU) >> 3;
      if (piVar12 != (int *)0x0) {
        FUN_001ebff0(piVar12,piVar15);
        piVar12[1] = piVar15[1];
      }
      piVar13 = piVar15 + 2;
      piVar5 = piVar12 + 2;
      if (piVar12 != piVar13) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (piVar5 != (int *)0x0) {
                FUN_001ebff0(piVar5,piVar13);
                piVar12[3] = piVar15[3];
              }
              piVar13 = piVar15 + 4;
              piVar5 = piVar12 + 4;
            }
            if (piVar5 != (int *)0x0) {
              FUN_001ebff0(piVar5,piVar13);
              piVar5[1] = piVar13[1];
            }
            piVar13 = piVar13 + 2;
            piVar5 = piVar5 + 2;
          }
          if (piVar5 != (int *)0x0) {
            FUN_001ebff0(piVar5,piVar13);
            piVar5[1] = piVar13[1];
          }
          piVar13 = piVar13 + 2;
          piVar5 = piVar5 + 2;
          if (piVar12 == piVar13) goto LAB_00158fae;
        }
        do {
          if (piVar5 != (int *)0x0) {
            FUN_001ebff0(piVar5,piVar13);
            piVar5[1] = piVar13[1];
          }
          if (piVar5 + 2 != (int *)0x0) {
            FUN_001ebff0(piVar5 + 2,piVar13 + 2);
            piVar5[3] = piVar13[3];
          }
          if (piVar5 + 4 != (int *)0x0) {
            FUN_001ebff0(piVar5 + 4,piVar13 + 4);
            piVar5[5] = piVar13[5];
          }
          if (piVar5 + 6 != (int *)0x0) {
            FUN_001ebff0(piVar5 + 6,piVar13 + 6);
            piVar5[7] = piVar13[7];
          }
          piVar13 = piVar13 + 8;
          piVar5 = piVar5 + 8;
        } while (piVar12 != piVar13);
      }
LAB_00158fae:
      piVar5 = *(int **)(this + 4);
    }
    iVar6 = (int)piVar15 - (int)param_2 >> 3;
    *(int **)(this + 4) = piVar5 + param_3 * 2;
    if (0 < iVar6) {
      piVar5 = piVar12 + -2;
      piVar13 = piVar15 + -2;
      uVar2 = iVar6 - 1U & 7;
      FUN_001ec044(piVar5,piVar13);
      iVar9 = iVar6 + -1;
      piVar12[-1] = piVar15[-1];
      if (iVar9 != 0) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            piVar10 = piVar5;
            piVar14 = piVar13;
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      piVar10 = piVar12 + -4;
                      piVar14 = piVar15 + -4;
                      FUN_001ec044(piVar10,piVar14);
                      iVar9 = iVar6 + -2;
                      piVar12[-3] = piVar15[-3];
                    }
                    piVar5 = piVar10 + -2;
                    piVar13 = piVar14 + -2;
                    FUN_001ec044(piVar5,piVar13);
                    iVar9 = iVar9 + -1;
                    piVar10[-1] = piVar14[-1];
                  }
                  piVar10 = piVar5 + -2;
                  piVar14 = piVar13 + -2;
                  FUN_001ec044(piVar10,piVar14);
                  iVar9 = iVar9 + -1;
                  piVar5[-1] = piVar13[-1];
                }
                piVar5 = piVar10 + -2;
                piVar13 = piVar14 + -2;
                FUN_001ec044(piVar5,piVar13);
                iVar9 = iVar9 + -1;
                piVar10[-1] = piVar14[-1];
              }
              piVar10 = piVar5 + -2;
              piVar14 = piVar13 + -2;
              FUN_001ec044(piVar10,piVar14);
              iVar9 = iVar9 + -1;
              piVar5[-1] = piVar13[-1];
            }
            piVar5 = piVar10 + -2;
            piVar13 = piVar14 + -2;
            FUN_001ec044(piVar5,piVar13);
            iVar9 = iVar9 + -1;
            piVar10[-1] = piVar14[-1];
          }
          FUN_001ec044(piVar5 + -2,piVar13 + -2);
          iVar9 = iVar9 + -1;
          piVar5[-1] = piVar13[-1];
          piVar5 = piVar5 + -2;
          piVar13 = piVar13 + -2;
          if (iVar9 == 0) goto LAB_0015917c;
        }
        do {
          FUN_001ec044(piVar5 + -2,piVar13 + -2);
          piVar5[-1] = piVar13[-1];
          FUN_001ec044(piVar5 + -4,piVar13 + -4);
          piVar5[-3] = piVar13[-3];
          FUN_001ec044(piVar5 + -6,piVar13 + -6);
          piVar5[-5] = piVar13[-5];
          FUN_001ec044(piVar5 + -8,piVar13 + -8);
          piVar5[-7] = piVar13[-7];
          FUN_001ec044(piVar5 + -10,piVar13 + -10);
          piVar5[-9] = piVar13[-9];
          FUN_001ec044(piVar5 + -0xc,piVar13 + -0xc);
          piVar5[-0xb] = piVar13[-0xb];
          FUN_001ec044(piVar5 + -0xe,piVar13 + -0xe);
          piVar5[-0xd] = piVar13[-0xd];
          FUN_001ec044(piVar5 + -0x10,piVar13 + -0x10);
          iVar9 = iVar9 + -8;
          piVar5[-0xf] = piVar13[-0xf];
          piVar5 = piVar5 + -0x10;
          piVar13 = piVar13 + -0x10;
        } while (iVar9 != 0);
      }
    }
LAB_0015917c:
    piVar12 = param_2 + param_3 * 2;
    if (piVar12 != param_2) {
      uVar2 = ((int)piVar12 + (-8 - (int)param_2) & 0x3fU) >> 3;
      FUN_001ec044(param_2,&local_30);
      piVar15 = param_2 + 2;
      param_2[1] = local_2c;
      if (piVar12 != piVar15) {
        piVar5 = piVar15;
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              if (uVar2 != 3) {
                if (uVar2 != 4) {
                  if (uVar2 != 5) {
                    if (uVar2 != 6) {
                      FUN_001ec044(piVar15,&local_30);
                      piVar5 = param_2 + 4;
                      param_2[3] = local_2c;
                    }
                    FUN_001ec044(piVar5,&local_30);
                    piVar15 = piVar5 + 2;
                    piVar5[1] = local_2c;
                  }
                  FUN_001ec044(piVar15,&local_30);
                  piVar5 = piVar15 + 2;
                  piVar15[1] = local_2c;
                }
                FUN_001ec044(piVar5,&local_30);
                piVar15 = piVar5 + 2;
                piVar5[1] = local_2c;
              }
              FUN_001ec044(piVar15,&local_30);
              piVar5 = piVar15 + 2;
              piVar15[1] = local_2c;
            }
            FUN_001ec044(piVar5,&local_30);
            piVar15 = piVar5 + 2;
            piVar5[1] = local_2c;
          }
          FUN_001ec044(piVar15,&local_30);
          piVar15[1] = local_2c;
          piVar5 = piVar15 + 2;
          if (piVar12 == piVar15 + 2) goto LAB_001592d4;
        }
        do {
          FUN_001ec044(piVar5,&local_30);
          piVar5[1] = local_2c;
          FUN_001ec044(piVar5 + 2,&local_30);
          piVar5[3] = local_2c;
          FUN_001ec044(piVar5 + 4,&local_30);
          piVar5[5] = local_2c;
          FUN_001ec044(piVar5 + 6,&local_30);
          piVar5[7] = local_2c;
          FUN_001ec044(piVar5 + 8,&local_30);
          piVar5[9] = local_2c;
          FUN_001ec044(piVar5 + 10,&local_30);
          piVar5[0xb] = local_2c;
          FUN_001ec044(piVar5 + 0xc,&local_30);
          piVar5[0xd] = local_2c;
          FUN_001ec044(piVar5 + 0xe,&local_30);
          piVar15 = piVar5 + 0x10;
          piVar5[0xf] = local_2c;
          piVar5 = piVar15;
        } while (piVar12 != piVar15);
      }
    }
LAB_001592d4:
    if ((undefined4 *)(local_30 + -0xc) == &DAT_00242a08) {
      return;
    }
    piVar12 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar12);
      iVar6 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar6 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar6 < 1) {
      operator_delete((undefined4 *)(local_30 + -0xc));
      return;
    }
    return;
  }
  iVar6 = *(int *)this;
  uVar2 = *(int *)(this + 4) - iVar6 >> 3;
  if (0x1fffffff - uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar2 < param_3) {
    local_40 = uVar2 + param_3;
  }
  else {
    local_40 = uVar2 * 2;
  }
  if ((local_40 < uVar2) || (0x1fffffff < local_40)) {
    uVar2 = 0xfffffff8;
    local_40 = 0x1fffffff;
LAB_00158816:
    pvVar3 = operator_new(uVar2);
  }
  else {
    if (local_40 != 0) {
      uVar2 = local_40 << 3;
      goto LAB_00158816;
    }
    pvVar3 = (void *)0x0;
  }
  uVar2 = param_3 - 1 & 7;
  pvVar7 = (void *)((int)pvVar3 + ((int)param_2 - iVar6 >> 3) * 8);
  if (pvVar7 != (void *)0x0) {
    FUN_001ebff0(pvVar7,param_4);
    *(undefined4 *)((int)pvVar7 + 4) = *(undefined4 *)(param_4 + 4);
  }
  iVar6 = (int)pvVar7 + 8;
  iVar9 = param_3 - 1;
  if (iVar9 != 0) {
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  if (iVar6 != 0) {
                    FUN_001ebff0(iVar6,param_4);
                    *(undefined4 *)((int)pvVar7 + 0xc) = *(undefined4 *)(param_4 + 4);
                  }
                  iVar9 = param_3 - 2;
                  iVar6 = (int)pvVar7 + 0x10;
                }
                if (iVar6 != 0) {
                  FUN_001ebff0(iVar6,param_4);
                  *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(param_4 + 4);
                }
                iVar9 = iVar9 + -1;
                iVar6 = iVar6 + 8;
              }
              if (iVar6 != 0) {
                FUN_001ebff0(iVar6,param_4);
                *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(param_4 + 4);
              }
              iVar9 = iVar9 + -1;
              iVar6 = iVar6 + 8;
            }
            if (iVar6 != 0) {
              FUN_001ebff0(iVar6,param_4);
              *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(param_4 + 4);
            }
            iVar9 = iVar9 + -1;
            iVar6 = iVar6 + 8;
          }
          if (iVar6 != 0) {
            FUN_001ebff0(iVar6,param_4);
            *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(param_4 + 4);
          }
          iVar9 = iVar9 + -1;
          iVar6 = iVar6 + 8;
        }
        if (iVar6 != 0) {
          FUN_001ebff0(iVar6,param_4);
          *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(param_4 + 4);
        }
        iVar9 = iVar9 + -1;
        iVar6 = iVar6 + 8;
      }
      if (iVar6 != 0) {
        FUN_001ebff0(iVar6,param_4);
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(param_4 + 4);
      }
      iVar9 = iVar9 + -1;
      iVar6 = iVar6 + 8;
      if (iVar9 == 0) goto LAB_001589c0;
    }
    do {
      if (iVar6 != 0) {
        FUN_001ebff0(iVar6,param_4);
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(param_4 + 4);
      }
      if (iVar6 + 8 != 0) {
        FUN_001ebff0(iVar6 + 8,param_4);
        *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(param_4 + 4);
      }
      if (iVar6 + 0x10 != 0) {
        FUN_001ebff0(iVar6 + 0x10,param_4);
        *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(param_4 + 4);
      }
      if (iVar6 + 0x18 != 0) {
        FUN_001ebff0(iVar6 + 0x18,param_4);
        *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(param_4 + 4);
      }
      if (iVar6 + 0x20 != 0) {
        FUN_001ebff0(iVar6 + 0x20,param_4);
        *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(param_4 + 4);
      }
      if (iVar6 + 0x28 != 0) {
        FUN_001ebff0(iVar6 + 0x28,param_4);
        *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(param_4 + 4);
      }
      if (iVar6 + 0x30 != 0) {
        FUN_001ebff0(iVar6 + 0x30,param_4);
        *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(param_4 + 4);
      }
      if (iVar6 + 0x38 != 0) {
        FUN_001ebff0(iVar6 + 0x38,param_4);
        *(undefined4 *)(iVar6 + 0x3c) = *(undefined4 *)(param_4 + 4);
      }
      iVar6 = iVar6 + 0x40;
      iVar9 = iVar9 + -8;
    } while (iVar9 != 0);
  }
LAB_001589c0:
  piVar12 = *(int **)this;
  if (param_2 == piVar12) {
    pvVar7 = pvVar3;
  }
  else {
    uVar2 = ((int)param_2 + (-8 - (int)piVar12) & 0x3fU) >> 3;
    if (pvVar3 != (void *)0x0) {
      FUN_001ebff0(pvVar3,piVar12);
      *(int *)((int)pvVar3 + 4) = piVar12[1];
    }
    piVar15 = piVar12 + 2;
    pvVar7 = (void *)((int)pvVar3 + 8);
    if (param_2 != piVar15) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    if (pvVar7 != (void *)0x0) {
                      FUN_001ebff0(pvVar7,piVar15);
                      *(int *)((int)pvVar3 + 0xc) = piVar12[3];
                    }
                    piVar15 = piVar12 + 4;
                    pvVar7 = (void *)((int)pvVar3 + 0x10);
                  }
                  if (pvVar7 != (void *)0x0) {
                    FUN_001ebff0(pvVar7,piVar15);
                    *(int *)((int)pvVar7 + 4) = piVar15[1];
                  }
                  piVar15 = piVar15 + 2;
                  pvVar7 = (void *)((int)pvVar7 + 8);
                }
                if (pvVar7 != (void *)0x0) {
                  FUN_001ebff0(pvVar7,piVar15);
                  *(int *)((int)pvVar7 + 4) = piVar15[1];
                }
                piVar15 = piVar15 + 2;
                pvVar7 = (void *)((int)pvVar7 + 8);
              }
              if (pvVar7 != (void *)0x0) {
                FUN_001ebff0(pvVar7,piVar15);
                *(int *)((int)pvVar7 + 4) = piVar15[1];
              }
              piVar15 = piVar15 + 2;
              pvVar7 = (void *)((int)pvVar7 + 8);
            }
            if (pvVar7 != (void *)0x0) {
              FUN_001ebff0(pvVar7,piVar15);
              *(int *)((int)pvVar7 + 4) = piVar15[1];
            }
            piVar15 = piVar15 + 2;
            pvVar7 = (void *)((int)pvVar7 + 8);
          }
          if (pvVar7 != (void *)0x0) {
            FUN_001ebff0(pvVar7,piVar15);
            *(int *)((int)pvVar7 + 4) = piVar15[1];
          }
          piVar15 = piVar15 + 2;
          pvVar7 = (void *)((int)pvVar7 + 8);
        }
        if (pvVar7 != (void *)0x0) {
          FUN_001ebff0(pvVar7,piVar15);
          *(int *)((int)pvVar7 + 4) = piVar15[1];
        }
        piVar15 = piVar15 + 2;
        pvVar7 = (void *)((int)pvVar7 + 8);
        if (param_2 == piVar15) goto LAB_00158b82;
      }
      do {
        if (pvVar7 != (void *)0x0) {
          FUN_001ebff0(pvVar7,piVar15);
          *(int *)((int)pvVar7 + 4) = piVar15[1];
        }
        if ((int)pvVar7 + 8 != 0) {
          FUN_001ebff0((int)pvVar7 + 8,piVar15 + 2);
          *(int *)((int)pvVar7 + 0xc) = piVar15[3];
        }
        if ((int)pvVar7 + 0x10 != 0) {
          FUN_001ebff0((int)pvVar7 + 0x10,piVar15 + 4);
          *(int *)((int)pvVar7 + 0x14) = piVar15[5];
        }
        if ((int)pvVar7 + 0x18 != 0) {
          FUN_001ebff0((int)pvVar7 + 0x18,piVar15 + 6);
          *(int *)((int)pvVar7 + 0x1c) = piVar15[7];
        }
        if ((int)pvVar7 + 0x20 != 0) {
          FUN_001ebff0((int)pvVar7 + 0x20,piVar15 + 8);
          *(int *)((int)pvVar7 + 0x24) = piVar15[9];
        }
        if ((int)pvVar7 + 0x28 != 0) {
          FUN_001ebff0((int)pvVar7 + 0x28,piVar15 + 10);
          *(int *)((int)pvVar7 + 0x2c) = piVar15[0xb];
        }
        if ((int)pvVar7 + 0x30 != 0) {
          FUN_001ebff0((int)pvVar7 + 0x30,piVar15 + 0xc);
          *(int *)((int)pvVar7 + 0x34) = piVar15[0xd];
        }
        if ((int)pvVar7 + 0x38 != 0) {
          FUN_001ebff0((int)pvVar7 + 0x38,piVar15 + 0xe);
          *(int *)((int)pvVar7 + 0x3c) = piVar15[0xf];
        }
        piVar15 = piVar15 + 0x10;
        pvVar7 = (void *)((int)pvVar7 + 0x40);
      } while (param_2 != piVar15);
    }
  }
LAB_00158b82:
  piVar12 = *(int **)(this + 4);
  pvVar7 = (void *)((int)pvVar7 + param_3 * 8);
  pvVar8 = pvVar7;
  if (param_2 != piVar12) {
    uVar2 = ((int)piVar12 + (-8 - (int)param_2) & 0x3fU) >> 3;
    if (pvVar7 != (void *)0x0) {
      FUN_001ebff0(pvVar7,param_2);
      *(int *)((int)pvVar7 + 4) = param_2[1];
    }
    piVar15 = param_2 + 2;
    pvVar8 = (void *)((int)pvVar7 + 8);
    if (piVar12 != piVar15) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    if (pvVar8 != (void *)0x0) {
                      FUN_001ebff0(pvVar8,piVar15);
                      *(int *)((int)pvVar7 + 0xc) = param_2[3];
                    }
                    pvVar8 = (void *)((int)pvVar7 + 0x10);
                    piVar15 = param_2 + 4;
                  }
                  if (pvVar8 != (void *)0x0) {
                    FUN_001ebff0(pvVar8,piVar15);
                    *(int *)((int)pvVar8 + 4) = piVar15[1];
                  }
                  pvVar8 = (void *)((int)pvVar8 + 8);
                  piVar15 = piVar15 + 2;
                }
                if (pvVar8 != (void *)0x0) {
                  FUN_001ebff0(pvVar8,piVar15);
                  *(int *)((int)pvVar8 + 4) = piVar15[1];
                }
                pvVar8 = (void *)((int)pvVar8 + 8);
                piVar15 = piVar15 + 2;
              }
              if (pvVar8 != (void *)0x0) {
                FUN_001ebff0(pvVar8,piVar15);
                *(int *)((int)pvVar8 + 4) = piVar15[1];
              }
              pvVar8 = (void *)((int)pvVar8 + 8);
              piVar15 = piVar15 + 2;
            }
            if (pvVar8 != (void *)0x0) {
              FUN_001ebff0(pvVar8,piVar15);
              *(int *)((int)pvVar8 + 4) = piVar15[1];
            }
            pvVar8 = (void *)((int)pvVar8 + 8);
            piVar15 = piVar15 + 2;
          }
          if (pvVar8 != (void *)0x0) {
            FUN_001ebff0(pvVar8,piVar15);
            *(int *)((int)pvVar8 + 4) = piVar15[1];
          }
          pvVar8 = (void *)((int)pvVar8 + 8);
          piVar15 = piVar15 + 2;
        }
        if (pvVar8 != (void *)0x0) {
          FUN_001ebff0(pvVar8,piVar15);
          *(int *)((int)pvVar8 + 4) = piVar15[1];
        }
        piVar15 = piVar15 + 2;
        pvVar8 = (void *)((int)pvVar8 + 8);
        if (piVar12 == piVar15) goto LAB_00158d3a;
      }
      do {
        if (pvVar8 != (void *)0x0) {
          FUN_001ebff0(pvVar8,piVar15);
          *(int *)((int)pvVar8 + 4) = piVar15[1];
        }
        if ((int)pvVar8 + 8 != 0) {
          FUN_001ebff0((int)pvVar8 + 8,piVar15 + 2);
          *(int *)((int)pvVar8 + 0xc) = piVar15[3];
        }
        if ((int)pvVar8 + 0x10 != 0) {
          FUN_001ebff0((int)pvVar8 + 0x10,piVar15 + 4);
          *(int *)((int)pvVar8 + 0x14) = piVar15[5];
        }
        if ((int)pvVar8 + 0x18 != 0) {
          FUN_001ebff0((int)pvVar8 + 0x18,piVar15 + 6);
          *(int *)((int)pvVar8 + 0x1c) = piVar15[7];
        }
        if ((int)pvVar8 + 0x20 != 0) {
          FUN_001ebff0((int)pvVar8 + 0x20,piVar15 + 8);
          *(int *)((int)pvVar8 + 0x24) = piVar15[9];
        }
        if ((int)pvVar8 + 0x28 != 0) {
          FUN_001ebff0((int)pvVar8 + 0x28,piVar15 + 10);
          *(int *)((int)pvVar8 + 0x2c) = piVar15[0xb];
        }
        if ((int)pvVar8 + 0x30 != 0) {
          FUN_001ebff0((int)pvVar8 + 0x30,piVar15 + 0xc);
          *(int *)((int)pvVar8 + 0x34) = piVar15[0xd];
        }
        if ((int)pvVar8 + 0x38 != 0) {
          FUN_001ebff0((int)pvVar8 + 0x38,piVar15 + 0xe);
          *(int *)((int)pvVar8 + 0x3c) = piVar15[0xf];
        }
        piVar15 = piVar15 + 0x10;
        pvVar8 = (void *)((int)pvVar8 + 0x40);
      } while (piVar12 != piVar15);
    }
LAB_00158d3a:
    param_2 = *(int **)(this + 4);
  }
  piVar12 = *(int **)this;
  if (piVar12 == param_2) goto LAB_00158e66;
  uVar2 = ((int)param_2 + (-8 - (int)piVar12) & 0x3fU) >> 3;
  puVar4 = (undefined4 *)(*piVar12 + -0xc);
  if (puVar4 != &DAT_00242a08) {
    piVar15 = (int *)(*piVar12 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar15);
      iVar6 = *piVar15;
      bVar1 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar1);
    *piVar15 = iVar6 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar6 < 1) {
      operator_delete(puVar4);
    }
  }
  piVar15 = piVar12 + 2;
  if (piVar15 != param_2) {
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  puVar4 = (undefined4 *)(*piVar15 + -0xc);
                  if (puVar4 != &DAT_00242a08) {
                    piVar15 = (int *)(*piVar15 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar15);
                      iVar6 = *piVar15;
                      bVar1 = (bool)hasExclusiveAccess(piVar15);
                    } while (!bVar1);
                    *piVar15 = iVar6 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar6 < 1) {
                      operator_delete(puVar4);
                    }
                  }
                  piVar15 = piVar12 + 4;
                }
                puVar4 = (undefined4 *)(*piVar15 + -0xc);
                if (puVar4 != &DAT_00242a08) {
                  piVar12 = (int *)(*piVar15 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar12);
                    iVar6 = *piVar12;
                    bVar1 = (bool)hasExclusiveAccess(piVar12);
                  } while (!bVar1);
                  *piVar12 = iVar6 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar6 < 1) {
                    operator_delete(puVar4);
                  }
                }
                piVar15 = piVar15 + 2;
              }
              puVar4 = (undefined4 *)(*piVar15 + -0xc);
              if (puVar4 != &DAT_00242a08) {
                piVar12 = (int *)(*piVar15 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar12);
                  iVar6 = *piVar12;
                  bVar1 = (bool)hasExclusiveAccess(piVar12);
                } while (!bVar1);
                *piVar12 = iVar6 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar6 < 1) {
                  operator_delete(puVar4);
                }
              }
              piVar15 = piVar15 + 2;
            }
            puVar4 = (undefined4 *)(*piVar15 + -0xc);
            if (puVar4 != &DAT_00242a08) {
              piVar12 = (int *)(*piVar15 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar12);
                iVar6 = *piVar12;
                bVar1 = (bool)hasExclusiveAccess(piVar12);
              } while (!bVar1);
              *piVar12 = iVar6 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar6 < 1) {
                operator_delete(puVar4);
              }
            }
            piVar15 = piVar15 + 2;
          }
          puVar4 = (undefined4 *)(*piVar15 + -0xc);
          if (puVar4 != &DAT_00242a08) {
            piVar12 = (int *)(*piVar15 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar12);
              iVar6 = *piVar12;
              bVar1 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar1);
            *piVar12 = iVar6 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar6 < 1) {
              operator_delete(puVar4);
            }
          }
          piVar15 = piVar15 + 2;
        }
        puVar4 = (undefined4 *)(*piVar15 + -0xc);
        if (puVar4 != &DAT_00242a08) {
          piVar12 = (int *)(*piVar15 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar12);
            iVar6 = *piVar12;
            bVar1 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar1);
          *piVar12 = iVar6 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar6 < 1) {
            operator_delete(puVar4);
          }
        }
        piVar15 = piVar15 + 2;
      }
      puVar4 = (undefined4 *)(*piVar15 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar12 = (int *)(*piVar15 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar12);
          iVar6 = *piVar12;
          bVar1 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar1);
        *piVar12 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete(puVar4);
        }
      }
      piVar15 = piVar15 + 2;
      if (piVar15 == param_2) goto LAB_00158e62;
    }
    do {
      puVar4 = (undefined4 *)(*piVar15 + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar12 = (int *)(*piVar15 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar12);
          iVar6 = *piVar12;
          bVar1 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar1);
        *piVar12 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar15[2] + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar12 = (int *)(piVar15[2] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar12);
          iVar6 = *piVar12;
          bVar1 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar1);
        *piVar12 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar15[4] + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar12 = (int *)(piVar15[4] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar12);
          iVar6 = *piVar12;
          bVar1 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar1);
        *piVar12 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar15[6] + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar12 = (int *)(piVar15[6] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar12);
          iVar6 = *piVar12;
          bVar1 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar1);
        *piVar12 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar15[8] + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar12 = (int *)(piVar15[8] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar12);
          iVar6 = *piVar12;
          bVar1 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar1);
        *piVar12 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar15[10] + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar12 = (int *)(piVar15[10] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar12);
          iVar6 = *piVar12;
          bVar1 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar1);
        *piVar12 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar15[0xc] + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar12 = (int *)(piVar15[0xc] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar12);
          iVar6 = *piVar12;
          bVar1 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar1);
        *piVar12 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete(puVar4);
        }
      }
      puVar4 = (undefined4 *)(piVar15[0xe] + -0xc);
      if (puVar4 != &DAT_00242a08) {
        piVar12 = (int *)(piVar15[0xe] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar12);
          iVar6 = *piVar12;
          bVar1 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar1);
        *piVar12 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete(puVar4);
        }
      }
      piVar15 = piVar15 + 0x10;
    } while (piVar15 != param_2);
  }
LAB_00158e62:
  param_2 = *(int **)this;
LAB_00158e66:
  if (param_2 != (int *)0x0) {
    operator_delete(param_2);
  }
  *(void **)this = pvVar3;
  *(void **)(this + 4) = pvVar8;
  *(void **)(this + 8) = (void *)((int)pvVar3 + local_40 * 8);
  return;
}



/* 0x0014a2cc std::__uninitialized_fill_n<false>::__uninit_fill_n<PersistentData::POTDLevel*,unsigned_int,PersistentData::POTDLevel> */

/* void std::__uninitialized_fill_n<false>::__uninit_fill_n<PersistentData::POTDLevel*, unsigned
   int, PersistentData::POTDLevel>(PersistentData::POTDLevel*, unsigned int,
   PersistentData::POTDLevel const&) */

void std::__uninitialized_fill_n<false>::
     __uninit_fill_n<PersistentData::POTDLevel*,unsigned_int,PersistentData::POTDLevel>
               (POTDLevel *param_1,uint param_2,POTDLevel *param_3)

{
  POTDLevel *pPVar1;
  uint uVar2;
  POTDLevel *pPVar3;
  POTDLevel *pPVar4;
  int iVar5;
  
  if (param_2 != 0) {
    uVar2 = param_2 - 1 & 3;
    pPVar4 = param_3 + 8;
    if (param_1 != (POTDLevel *)0x0) {
      *(undefined4 *)param_1 = *(undefined4 *)param_3;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
      FUN_001ebff0(param_1 + 8,pPVar4);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_3 + 0xc);
    }
    iVar5 = param_2 - 1;
    pPVar3 = param_1 + 0x18;
    pPVar1 = param_1 + 0x10;
    if (iVar5 != 0) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (pPVar1 != (POTDLevel *)0x0) {
              *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)param_3;
              *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_3 + 4);
              FUN_001ebff0(pPVar3,pPVar4);
              *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_3 + 0xc);
            }
            iVar5 = param_2 - 2;
            pPVar1 = param_1 + 0x20;
            pPVar3 = param_1 + 0x28;
          }
          if (pPVar1 != (POTDLevel *)0x0) {
            *(undefined4 *)(pPVar3 + -8) = *(undefined4 *)param_3;
            *(undefined4 *)(pPVar3 + -4) = *(undefined4 *)(param_3 + 4);
            FUN_001ebff0(pPVar3,pPVar4);
            *(undefined4 *)(pPVar3 + 4) = *(undefined4 *)(param_3 + 0xc);
          }
          iVar5 = iVar5 + -1;
          pPVar1 = pPVar1 + 0x10;
          pPVar3 = pPVar3 + 0x10;
        }
        if (pPVar1 != (POTDLevel *)0x0) {
          *(undefined4 *)(pPVar3 + -8) = *(undefined4 *)param_3;
          *(undefined4 *)(pPVar3 + -4) = *(undefined4 *)(param_3 + 4);
          FUN_001ebff0(pPVar3,pPVar4);
          *(undefined4 *)(pPVar3 + 4) = *(undefined4 *)(param_3 + 0xc);
        }
        iVar5 = iVar5 + -1;
        pPVar1 = pPVar1 + 0x10;
        pPVar3 = pPVar3 + 0x10;
        if (iVar5 == 0) {
          return;
        }
      }
      do {
        if (pPVar1 != (POTDLevel *)0x0) {
          *(undefined4 *)(pPVar3 + -8) = *(undefined4 *)param_3;
          *(undefined4 *)(pPVar3 + -4) = *(undefined4 *)(param_3 + 4);
          FUN_001ebff0(pPVar3,pPVar4);
          *(undefined4 *)(pPVar3 + 4) = *(undefined4 *)(param_3 + 0xc);
        }
        if (pPVar1 != (POTDLevel *)0xfffffff0) {
          *(undefined4 *)(pPVar3 + 8) = *(undefined4 *)param_3;
          *(undefined4 *)(pPVar3 + 0xc) = *(undefined4 *)(param_3 + 4);
          FUN_001ebff0(pPVar3 + 0x10,pPVar4);
          *(undefined4 *)(pPVar3 + 0x14) = *(undefined4 *)(param_3 + 0xc);
        }
        if (pPVar1 != (POTDLevel *)0xffffffe0) {
          *(undefined4 *)(pPVar3 + 0x18) = *(undefined4 *)param_3;
          *(undefined4 *)(pPVar3 + 0x1c) = *(undefined4 *)(param_3 + 4);
          FUN_001ebff0(pPVar3 + 0x20,pPVar4);
          *(undefined4 *)(pPVar3 + 0x24) = *(undefined4 *)(param_3 + 0xc);
        }
        if (pPVar1 != (POTDLevel *)0xffffffd0) {
          *(undefined4 *)(pPVar3 + 0x28) = *(undefined4 *)param_3;
          *(undefined4 *)(pPVar3 + 0x2c) = *(undefined4 *)(param_3 + 4);
          FUN_001ebff0(pPVar3 + 0x30,pPVar4);
          *(undefined4 *)(pPVar3 + 0x34) = *(undefined4 *)(param_3 + 0xc);
        }
        iVar5 = iVar5 + -4;
        pPVar1 = pPVar1 + 0x40;
        pPVar3 = pPVar3 + 0x40;
      } while (iVar5 != 0);
    }
  }
  return;
}



/* 0x0014a5bc std::__uninitialized_copy<false>::__uninit_copy<PersistentData::POTDLevel*,PersistentData::POTDLevel*> */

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
  uint uVar3;
  POTDLevel *pPVar4;
  
  if (param_1 != param_2) {
    pPVar2 = param_1 + 8;
    pPVar4 = param_3 + 8;
    uVar3 = ((uint)(param_2 + (-8 - (int)pPVar2)) & 0x3f) >> 4;
    pPVar1 = param_3;
    if (uVar3 != 0) {
      if (param_3 != (POTDLevel *)0x0) {
        *(undefined4 *)param_3 = *(undefined4 *)param_1;
        *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
        FUN_001ebff0(pPVar4,pPVar2);
        *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
      }
      pPVar2 = param_1 + 0x18;
      pPVar4 = param_3 + 0x18;
      pPVar1 = param_3 + 0x10;
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          if (pPVar1 != (POTDLevel *)0x0) {
            *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
            *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1 + 0x14);
            FUN_001ebff0(pPVar4,pPVar2);
            *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
          }
          pPVar1 = param_3 + 0x20;
          pPVar4 = param_3 + 0x28;
          pPVar2 = param_1 + 0x28;
        }
        if (pPVar1 != (POTDLevel *)0x0) {
          *(undefined4 *)(pPVar4 + -8) = *(undefined4 *)(pPVar2 + -8);
          *(undefined4 *)(pPVar4 + -4) = *(undefined4 *)(pPVar2 + -4);
          FUN_001ebff0(pPVar4,pPVar2);
          *(undefined4 *)(pPVar4 + 4) = *(undefined4 *)(pPVar2 + 4);
        }
        pPVar1 = pPVar1 + 0x10;
        pPVar4 = pPVar4 + 0x10;
        pPVar2 = pPVar2 + 0x10;
      }
    }
    while( true ) {
      if (pPVar1 != (POTDLevel *)0x0) {
        *(undefined4 *)(pPVar4 + -8) = *(undefined4 *)(pPVar2 + -8);
        *(undefined4 *)(pPVar4 + -4) = *(undefined4 *)(pPVar2 + -4);
        FUN_001ebff0(pPVar4,pPVar2);
        *(undefined4 *)(pPVar4 + 4) = *(undefined4 *)(pPVar2 + 4);
      }
      param_3 = pPVar1 + 0x10;
      if (param_2 == pPVar2 + 8) break;
      if (param_3 != (POTDLevel *)0x0) {
        *(undefined4 *)(pPVar4 + 8) = *(undefined4 *)(pPVar2 + 8);
        *(undefined4 *)(pPVar4 + 0xc) = *(undefined4 *)(pPVar2 + 0xc);
        FUN_001ebff0(pPVar4 + 0x10,pPVar2 + 0x10);
        *(undefined4 *)(pPVar4 + 0x14) = *(undefined4 *)(pPVar2 + 0x14);
      }
      if (pPVar1 != (POTDLevel *)0xffffffe0) {
        *(undefined4 *)(pPVar4 + 0x18) = *(undefined4 *)(pPVar2 + 0x18);
        *(undefined4 *)(pPVar4 + 0x1c) = *(undefined4 *)(pPVar2 + 0x1c);
        FUN_001ebff0(pPVar4 + 0x20,pPVar2 + 0x20);
        *(undefined4 *)(pPVar4 + 0x24) = *(undefined4 *)(pPVar2 + 0x24);
      }
      if (pPVar1 != (POTDLevel *)0xffffffd0) {
        *(undefined4 *)(pPVar4 + 0x28) = *(undefined4 *)(pPVar2 + 0x28);
        *(undefined4 *)(pPVar4 + 0x2c) = *(undefined4 *)(pPVar2 + 0x2c);
        FUN_001ebff0(pPVar4 + 0x30,pPVar2 + 0x30);
        *(undefined4 *)(pPVar4 + 0x34) = *(undefined4 *)(pPVar2 + 0x34);
      }
      pPVar1 = pPVar1 + 0x40;
      pPVar4 = pPVar4 + 0x40;
      pPVar2 = pPVar2 + 0x40;
    }
  }
  return param_3;
}



/* 0x0014a8b8 std::vector<PersistentData::POTDLevel,std::allocator<PersistentData::POTDLevel>>::_M_fill_insert */

/* std::vector<PersistentData::POTDLevel, std::allocator<PersistentData::POTDLevel>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<PersistentData::POTDLevel*,
   std::vector<PersistentData::POTDLevel, std::allocator<PersistentData::POTDLevel> > >, unsigned
   int, PersistentData::POTDLevel const&) */

void __thiscall
std::vector<PersistentData::POTDLevel,std::allocator<PersistentData::POTDLevel>>::_M_fill_insert
          (vector<PersistentData::POTDLevel,std::allocator<PersistentData::POTDLevel>> *this,
          POTDLevel *param_2,uint param_3,POTDLevel *param_4)

{
  bool bVar1;
  uint uVar2;
  POTDLevel *pPVar3;
  POTDLevel *pPVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  void *pvVar8;
  void *pvVar9;
  POTDLevel *pPVar10;
  POTDLevel *pPVar11;
  POTDLevel *pPVar12;
  int *piVar13;
  void *pvVar14;
  int iVar15;
  uint local_58;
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
    FUN_001ebff0(&local_30,param_4 + 8);
    pPVar3 = *(POTDLevel **)(this + 4);
    local_2c = *(undefined4 *)(param_4 + 0xc);
    uVar2 = (int)pPVar3 - (int)param_2 >> 4;
    if (uVar2 <= param_3) {
      __uninitialized_fill_n<false>::
      __uninit_fill_n<PersistentData::POTDLevel*,unsigned_int,PersistentData::POTDLevel>
                (pPVar3,param_3 - uVar2,(POTDLevel *)&local_38);
      pPVar4 = (POTDLevel *)(*(int *)(this + 4) + (param_3 - uVar2) * 0x10);
      *(POTDLevel **)(this + 4) = pPVar4;
      __uninitialized_copy<false>::
      __uninit_copy<PersistentData::POTDLevel*,PersistentData::POTDLevel*>(param_2,pPVar3,pPVar4);
      *(uint *)(this + 4) = *(int *)(this + 4) + uVar2 * 0x10;
      if (param_2 != pPVar3) {
        pPVar4 = param_2 + 8;
        uVar2 = ((uint)(pPVar3 + (-8 - (int)pPVar4)) & 0x3f) >> 4;
        if (uVar2 != 0) {
          *(undefined4 *)(param_2 + 4) = local_34;
          *(undefined4 *)param_2 = local_38;
          FUN_001ec044(pPVar4,&local_30);
          pPVar4 = param_2 + 0x18;
          *(undefined4 *)(param_2 + 0xc) = local_2c;
          if (uVar2 != 1) {
            if (uVar2 != 2) {
              *(undefined4 *)(param_2 + 0x14) = local_34;
              *(undefined4 *)(param_2 + 0x10) = local_38;
              FUN_001ec044(pPVar4,&local_30);
              pPVar4 = param_2 + 0x28;
              *(undefined4 *)(param_2 + 0x1c) = local_2c;
            }
            *(undefined4 *)(pPVar4 + -4) = local_34;
            *(undefined4 *)(pPVar4 + -8) = local_38;
            FUN_001ec044(pPVar4,&local_30);
            *(undefined4 *)(pPVar4 + 4) = local_2c;
            pPVar4 = pPVar4 + 0x10;
          }
        }
        while( true ) {
          *(undefined4 *)(pPVar4 + -4) = local_34;
          *(undefined4 *)(pPVar4 + -8) = local_38;
          FUN_001ec044(pPVar4,&local_30);
          *(undefined4 *)(pPVar4 + 4) = local_2c;
          if (pPVar3 == pPVar4 + 8) break;
          *(undefined4 *)(pPVar4 + 0xc) = local_34;
          *(undefined4 *)(pPVar4 + 8) = local_38;
          FUN_001ec044(pPVar4 + 0x10,&local_30);
          *(undefined4 *)(pPVar4 + 0x14) = local_2c;
          *(undefined4 *)(pPVar4 + 0x1c) = local_34;
          *(undefined4 *)(pPVar4 + 0x18) = local_38;
          FUN_001ec044(pPVar4 + 0x20,&local_30);
          *(undefined4 *)(pPVar4 + 0x24) = local_2c;
          *(undefined4 *)(pPVar4 + 0x2c) = local_34;
          *(undefined4 *)(pPVar4 + 0x28) = local_38;
          FUN_001ec044(pPVar4 + 0x30,&local_30);
          *(undefined4 *)(pPVar4 + 0x34) = local_2c;
          pPVar4 = pPVar4 + 0x40;
        }
      }
      goto LAB_0015adb2;
    }
    pPVar4 = pPVar3 + param_3 * -0x10;
    __uninitialized_copy<false>::
    __uninit_copy<PersistentData::POTDLevel*,PersistentData::POTDLevel*>(pPVar4,pPVar3,pPVar3);
    iVar6 = (int)pPVar4 - (int)param_2 >> 4;
    *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x10;
    if (0 < iVar6) {
      uVar2 = iVar6 - 1U & 3;
      *(undefined4 *)(pPVar3 + -0x10) = *(undefined4 *)(pPVar4 + -0x10);
      *(undefined4 *)(pPVar3 + -0xc) = *(undefined4 *)(pPVar4 + -0xc);
      FUN_001ec044(pPVar3 + -8,pPVar4 + -8);
      iVar15 = iVar6 + -1;
      pPVar10 = pPVar3 + -0x18;
      pPVar12 = pPVar4 + -0x18;
      *(undefined4 *)(pPVar3 + -4) = *(undefined4 *)(pPVar4 + -4);
      if (iVar15 != 0) {
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            pPVar11 = pPVar10;
            if (uVar2 != 2) {
              *(undefined4 *)(pPVar3 + -0x20) = *(undefined4 *)(pPVar4 + -0x20);
              *(undefined4 *)(pPVar3 + -0x1c) = *(undefined4 *)(pPVar4 + -0x1c);
              FUN_001ec044(pPVar10,pPVar12);
              iVar15 = iVar6 + -2;
              pPVar12 = pPVar4 + -0x28;
              pPVar11 = pPVar3 + -0x28;
              *(undefined4 *)(pPVar3 + -0x14) = *(undefined4 *)(pPVar4 + -0x14);
            }
            *(undefined4 *)(pPVar11 + -8) = *(undefined4 *)(pPVar12 + -8);
            *(undefined4 *)(pPVar11 + -4) = *(undefined4 *)(pPVar12 + -4);
            FUN_001ec044(pPVar11,pPVar12);
            pPVar3 = pPVar12 + 4;
            iVar15 = iVar15 + -1;
            pPVar12 = pPVar12 + -0x10;
            pPVar10 = pPVar11 + -0x10;
            *(undefined4 *)(pPVar11 + 4) = *(undefined4 *)pPVar3;
          }
          *(undefined4 *)(pPVar10 + -8) = *(undefined4 *)(pPVar12 + -8);
          *(undefined4 *)(pPVar10 + -4) = *(undefined4 *)(pPVar12 + -4);
          FUN_001ec044(pPVar10,pPVar12);
          pPVar3 = pPVar12 + 4;
          iVar15 = iVar15 + -1;
          pPVar12 = pPVar12 + -0x10;
          *(undefined4 *)(pPVar10 + 4) = *(undefined4 *)pPVar3;
          pPVar10 = pPVar10 + -0x10;
          if (iVar15 == 0) goto LAB_0015acca;
        }
        do {
          *(undefined4 *)(pPVar10 + -8) = *(undefined4 *)(pPVar12 + -8);
          *(undefined4 *)(pPVar10 + -4) = *(undefined4 *)(pPVar12 + -4);
          FUN_001ec044(pPVar10,pPVar12);
          *(undefined4 *)(pPVar10 + 4) = *(undefined4 *)(pPVar12 + 4);
          *(undefined4 *)(pPVar10 + -0x18) = *(undefined4 *)(pPVar12 + -0x18);
          *(undefined4 *)(pPVar10 + -0x14) = *(undefined4 *)(pPVar12 + -0x14);
          FUN_001ec044(pPVar10 + -0x10,pPVar12 + -0x10);
          *(undefined4 *)(pPVar10 + -0xc) = *(undefined4 *)(pPVar12 + -0xc);
          *(undefined4 *)(pPVar10 + -0x28) = *(undefined4 *)(pPVar12 + -0x28);
          *(undefined4 *)(pPVar10 + -0x24) = *(undefined4 *)(pPVar12 + -0x24);
          FUN_001ec044(pPVar10 + -0x20,pPVar12 + -0x20);
          *(undefined4 *)(pPVar10 + -0x1c) = *(undefined4 *)(pPVar12 + -0x1c);
          *(undefined4 *)(pPVar10 + -0x38) = *(undefined4 *)(pPVar12 + -0x38);
          *(undefined4 *)(pPVar10 + -0x34) = *(undefined4 *)(pPVar12 + -0x34);
          FUN_001ec044(pPVar10 + -0x30,pPVar12 + -0x30);
          pPVar3 = pPVar12 + -0x2c;
          iVar15 = iVar15 + -4;
          pPVar12 = pPVar12 + -0x40;
          *(undefined4 *)(pPVar10 + -0x2c) = *(undefined4 *)pPVar3;
          pPVar10 = pPVar10 + -0x40;
        } while (iVar15 != 0);
      }
    }
LAB_0015acca:
    pPVar3 = param_2 + param_3 * 0x10;
    if (pPVar3 != param_2) {
      pPVar4 = param_2 + 8;
      uVar2 = ((uint)(pPVar3 + (-8 - (int)pPVar4)) & 0x3f) >> 4;
      if (uVar2 != 0) {
        *(undefined4 *)(param_2 + 4) = local_34;
        *(undefined4 *)param_2 = local_38;
        FUN_001ec044(pPVar4,&local_30);
        pPVar4 = param_2 + 0x18;
        *(undefined4 *)(param_2 + 0xc) = local_2c;
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            *(undefined4 *)(param_2 + 0x14) = local_34;
            *(undefined4 *)(param_2 + 0x10) = local_38;
            FUN_001ec044(pPVar4,&local_30);
            pPVar4 = param_2 + 0x28;
            *(undefined4 *)(param_2 + 0x1c) = local_2c;
          }
          *(undefined4 *)(pPVar4 + -4) = local_34;
          *(undefined4 *)(pPVar4 + -8) = local_38;
          FUN_001ec044(pPVar4,&local_30);
          *(undefined4 *)(pPVar4 + 4) = local_2c;
          pPVar4 = pPVar4 + 0x10;
        }
      }
      while( true ) {
        *(undefined4 *)(pPVar4 + -4) = local_34;
        *(undefined4 *)(pPVar4 + -8) = local_38;
        FUN_001ec044(pPVar4,&local_30);
        *(undefined4 *)(pPVar4 + 4) = local_2c;
        if (pPVar3 == pPVar4 + 8) break;
        *(undefined4 *)(pPVar4 + 0xc) = local_34;
        *(undefined4 *)(pPVar4 + 8) = local_38;
        FUN_001ec044(pPVar4 + 0x10,&local_30);
        *(undefined4 *)(pPVar4 + 0x14) = local_2c;
        *(undefined4 *)(pPVar4 + 0x1c) = local_34;
        *(undefined4 *)(pPVar4 + 0x18) = local_38;
        FUN_001ec044(pPVar4 + 0x20,&local_30);
        *(undefined4 *)(pPVar4 + 0x24) = local_2c;
        *(undefined4 *)(pPVar4 + 0x2c) = local_34;
        *(undefined4 *)(pPVar4 + 0x28) = local_38;
        FUN_001ec044(pPVar4 + 0x30,&local_30);
        *(undefined4 *)(pPVar4 + 0x34) = local_2c;
        pPVar4 = pPVar4 + 0x40;
      }
    }
LAB_0015adb2:
    if ((undefined4 *)(local_30 + -0xc) == &DAT_00242a08) {
      return;
    }
    piVar13 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar13);
      iVar6 = *piVar13;
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = iVar6 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar6 < 1) {
      operator_delete((undefined4 *)(local_30 + -0xc));
      return;
    }
    return;
  }
  iVar6 = *(int *)this;
  uVar2 = *(int *)(this + 4) - iVar6 >> 4;
  if (0xfffffff - uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::_M_fill_insert");
  }
  if (uVar2 < param_3) {
    local_58 = uVar2 + param_3;
  }
  else {
    local_58 = uVar2 * 2;
  }
  if ((local_58 < uVar2) || (0xfffffff < local_58)) {
    uVar2 = 0xfffffff0;
    local_58 = 0xfffffff;
LAB_0015a91c:
    pPVar3 = operator_new(uVar2);
  }
  else {
    if (local_58 != 0) {
      uVar2 = local_58 << 4;
      goto LAB_0015a91c;
    }
    pPVar3 = (POTDLevel *)0x0;
  }
  __uninitialized_fill_n<false>::
  __uninit_fill_n<PersistentData::POTDLevel*,unsigned_int,PersistentData::POTDLevel>
            (pPVar3 + ((int)param_2 - iVar6 >> 4) * 0x10,param_3,param_4);
  pPVar4 = __uninitialized_copy<false>::
           __uninit_copy<PersistentData::POTDLevel*,PersistentData::POTDLevel*>
                     (*(POTDLevel **)this,param_2,pPVar3);
  pPVar4 = __uninitialized_copy<false>::
           __uninit_copy<PersistentData::POTDLevel*,PersistentData::POTDLevel*>
                     (param_2,*(POTDLevel **)(this + 4),pPVar4 + param_3 * 0x10);
  pvVar9 = *(void **)this;
  pvVar14 = *(void **)(this + 4);
  if (pvVar9 == pvVar14) goto LAB_0015aae4;
  piVar13 = (int *)((int)pvVar9 + 8);
  puVar5 = (undefined4 *)(*piVar13 + -0xc);
  uVar2 = ((int)pvVar14 + (-0x10 - (int)pvVar9) & 0x7fU) >> 4;
  if (puVar5 != &DAT_00242a08) {
    piVar7 = (int *)(*piVar13 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar7);
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar6 < 1) {
      operator_delete(puVar5);
    }
  }
  pvVar8 = (void *)((int)pvVar9 + 0x10);
  if (pvVar14 != pvVar8) {
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (uVar2 != 3) {
            if (uVar2 != 4) {
              if (uVar2 != 5) {
                if (uVar2 != 6) {
                  iVar6 = *(int *)((int)piVar13 + ((int)pvVar8 - (int)pvVar9));
                  puVar5 = (undefined4 *)(iVar6 + -0xc);
                  if (puVar5 != &DAT_00242a08) {
                    piVar7 = (int *)(iVar6 + -4);
                    DataMemoryBarrier(0x1f);
                    do {
                      ExclusiveAccess(piVar7);
                      iVar6 = *piVar7;
                      bVar1 = (bool)hasExclusiveAccess(piVar7);
                    } while (!bVar1);
                    *piVar7 = iVar6 + -1;
                    DataMemoryBarrier(0x1f);
                    if (iVar6 < 1) {
                      operator_delete(puVar5);
                    }
                  }
                  pvVar8 = (void *)((int)pvVar9 + 0x20);
                }
                iVar6 = *(int *)((int)piVar13 + ((int)pvVar8 - (int)pvVar9));
                puVar5 = (undefined4 *)(iVar6 + -0xc);
                if (puVar5 != &DAT_00242a08) {
                  piVar7 = (int *)(iVar6 + -4);
                  DataMemoryBarrier(0x1f);
                  do {
                    ExclusiveAccess(piVar7);
                    iVar6 = *piVar7;
                    bVar1 = (bool)hasExclusiveAccess(piVar7);
                  } while (!bVar1);
                  *piVar7 = iVar6 + -1;
                  DataMemoryBarrier(0x1f);
                  if (iVar6 < 1) {
                    operator_delete(puVar5);
                  }
                }
                pvVar8 = (void *)((int)pvVar8 + 0x10);
              }
              iVar6 = *(int *)((int)piVar13 + ((int)pvVar8 - (int)pvVar9));
              puVar5 = (undefined4 *)(iVar6 + -0xc);
              if (puVar5 != &DAT_00242a08) {
                piVar7 = (int *)(iVar6 + -4);
                DataMemoryBarrier(0x1f);
                do {
                  ExclusiveAccess(piVar7);
                  iVar6 = *piVar7;
                  bVar1 = (bool)hasExclusiveAccess(piVar7);
                } while (!bVar1);
                *piVar7 = iVar6 + -1;
                DataMemoryBarrier(0x1f);
                if (iVar6 < 1) {
                  operator_delete(puVar5);
                }
              }
              pvVar8 = (void *)((int)pvVar8 + 0x10);
            }
            iVar6 = *(int *)((int)piVar13 + ((int)pvVar8 - (int)pvVar9));
            puVar5 = (undefined4 *)(iVar6 + -0xc);
            if (puVar5 != &DAT_00242a08) {
              piVar7 = (int *)(iVar6 + -4);
              DataMemoryBarrier(0x1f);
              do {
                ExclusiveAccess(piVar7);
                iVar6 = *piVar7;
                bVar1 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar1);
              *piVar7 = iVar6 + -1;
              DataMemoryBarrier(0x1f);
              if (iVar6 < 1) {
                operator_delete(puVar5);
              }
            }
            pvVar8 = (void *)((int)pvVar8 + 0x10);
          }
          iVar6 = *(int *)((int)piVar13 + ((int)pvVar8 - (int)pvVar9));
          puVar5 = (undefined4 *)(iVar6 + -0xc);
          if (puVar5 != &DAT_00242a08) {
            piVar7 = (int *)(iVar6 + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar7);
              iVar6 = *piVar7;
              bVar1 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar1);
            *piVar7 = iVar6 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar6 < 1) {
              operator_delete(puVar5);
            }
          }
          pvVar8 = (void *)((int)pvVar8 + 0x10);
        }
        iVar6 = *(int *)((int)piVar13 + ((int)pvVar8 - (int)pvVar9));
        puVar5 = (undefined4 *)(iVar6 + -0xc);
        if (puVar5 != &DAT_00242a08) {
          piVar7 = (int *)(iVar6 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar7);
            iVar6 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar6 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar6 < 1) {
            operator_delete(puVar5);
          }
        }
        pvVar8 = (void *)((int)pvVar8 + 0x10);
      }
      iVar6 = *(int *)((int)piVar13 + ((int)pvVar8 - (int)pvVar9));
      puVar5 = (undefined4 *)(iVar6 + -0xc);
      if (puVar5 != &DAT_00242a08) {
        piVar7 = (int *)(iVar6 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar6 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete(puVar5);
        }
      }
      pvVar8 = (void *)((int)pvVar8 + 0x10);
      if (pvVar14 == pvVar8) goto LAB_0015aae2;
    }
    do {
      iVar6 = *(int *)((int)piVar13 + ((int)pvVar8 - (int)pvVar9));
      puVar5 = (undefined4 *)(iVar6 + -0xc);
      if (puVar5 != &DAT_00242a08) {
        piVar7 = (int *)(iVar6 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar6 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete(puVar5);
        }
      }
      iVar6 = *(int *)((int)piVar13 + (int)pvVar8 + (0x10 - (int)pvVar9));
      puVar5 = (undefined4 *)(iVar6 + -0xc);
      if (puVar5 != &DAT_00242a08) {
        piVar7 = (int *)(iVar6 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar6 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete(puVar5);
        }
      }
      iVar6 = *(int *)((int)piVar13 + (int)pvVar8 + (0x20 - (int)pvVar9));
      puVar5 = (undefined4 *)(iVar6 + -0xc);
      if (puVar5 != &DAT_00242a08) {
        piVar7 = (int *)(iVar6 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar6 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete(puVar5);
        }
      }
      iVar6 = *(int *)((int)piVar13 + (int)pvVar8 + (0x30 - (int)pvVar9));
      puVar5 = (undefined4 *)(iVar6 + -0xc);
      if (puVar5 != &DAT_00242a08) {
        piVar7 = (int *)(iVar6 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar6 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete(puVar5);
        }
      }
      iVar6 = *(int *)((int)piVar13 + (int)pvVar8 + (0x40 - (int)pvVar9));
      puVar5 = (undefined4 *)(iVar6 + -0xc);
      if (puVar5 != &DAT_00242a08) {
        piVar7 = (int *)(iVar6 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar6 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete(puVar5);
        }
      }
      iVar6 = *(int *)((int)piVar13 + (int)pvVar8 + (0x50 - (int)pvVar9));
      puVar5 = (undefined4 *)(iVar6 + -0xc);
      if (puVar5 != &DAT_00242a08) {
        piVar7 = (int *)(iVar6 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar6 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete(puVar5);
        }
      }
      iVar6 = *(int *)((int)piVar13 + (int)pvVar8 + (0x60 - (int)pvVar9));
      puVar5 = (undefined4 *)(iVar6 + -0xc);
      if (puVar5 != &DAT_00242a08) {
        piVar7 = (int *)(iVar6 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar6 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete(puVar5);
        }
      }
      iVar6 = *(int *)((int)piVar13 + (int)pvVar8 + (0x70 - (int)pvVar9));
      puVar5 = (undefined4 *)(iVar6 + -0xc);
      if (puVar5 != &DAT_00242a08) {
        piVar7 = (int *)(iVar6 + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar7);
          iVar6 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar6 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar6 < 1) {
          operator_delete(puVar5);
        }
      }
      pvVar8 = (void *)((int)pvVar8 + 0x80);
    } while (pvVar14 != pvVar8);
  }
LAB_0015aae2:
  pvVar9 = *(void **)this;
LAB_0015aae4:
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  *(POTDLevel **)this = pPVar3;
  *(POTDLevel **)(this + 4) = pPVar4;
  *(POTDLevel **)(this + 8) = pPVar3 + local_58 * 0x10;
  return;
}



/* 0x0014e3ac POTD_PlatformNameString */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* POTD_PlatformNameString() */

void POTD_PlatformNameString(void)

{
  FUN_001ec568();
  return;
}



/* 0x00151b28 std::list<float,std::allocator<float>>::sort */

/* WARNING: Type propagation algorithm not settling */
/* std::list<float, std::allocator<float> >::sort() */

void __thiscall
std::list<float,std::allocator<float>>::sort(list<float,std::allocator<float>> *this)

{
  list<float,std::allocator<float>> *plVar1;
  int *******pppppppiVar2;
  int *******pppppppiVar3;
  int *******pppppppiVar4;
  int *******pppppppiVar5;
  int *******pppppppiVar6;
  list<float,std::allocator<float>> *plVar7;
  int *******pppppppiVar8;
  list<float,std::allocator<float>> *local_230;
  undefined1 *local_22c;
  int *******local_228 [2];
  int ******local_220 [124];
  int ******local_30 [3];
  
  plVar1 = *(list<float,std::allocator<float>> **)this;
  local_22c = (undefined1 *)&local_230;
  local_230 = (list<float,std::allocator<float>> *)&local_230;
  if ((plVar1 == this) || (this == *(list<float,std::allocator<float>> **)plVar1)) {
    return;
  }
  pppppppiVar6 = local_220;
  pppppppiVar2 = pppppppiVar6;
  do {
    pppppppiVar2[-2] = (int ******)(pppppppiVar2 + -2);
    pppppppiVar2[-1] = (int ******)(pppppppiVar2 + -2);
    pppppppiVar3 = pppppppiVar2 + 2;
    *pppppppiVar2 = (int ******)pppppppiVar2;
    pppppppiVar2[1] = (int ******)pppppppiVar2;
    pppppppiVar4 = pppppppiVar2 + 0x10;
    *pppppppiVar3 = (int ******)pppppppiVar3;
    pppppppiVar2[3] = (int ******)pppppppiVar3;
    pppppppiVar2[4] = (int ******)(pppppppiVar2 + 4);
    pppppppiVar2[5] = (int ******)(pppppppiVar2 + 4);
    pppppppiVar2[6] = (int ******)(pppppppiVar2 + 6);
    pppppppiVar2[7] = (int ******)(pppppppiVar2 + 6);
    pppppppiVar2[8] = (int ******)(pppppppiVar2 + 8);
    pppppppiVar2[9] = (int ******)(pppppppiVar2 + 8);
    pppppppiVar2[10] = (int ******)(pppppppiVar2 + 10);
    pppppppiVar2[0xb] = (int ******)(pppppppiVar2 + 10);
    pppppppiVar2[0xc] = (int ******)(pppppppiVar2 + 0xc);
    pppppppiVar2[0xd] = (int ******)(pppppppiVar2 + 0xc);
    pppppppiVar2 = pppppppiVar4;
  } while (pppppppiVar4 != local_30 + 4);
  pppppppiVar2 = (int *******)local_228;
  do {
    if ((local_230 != plVar1) && (local_230 != *(list<float,std::allocator<float>> **)plVar1)) {
      FUN_001c8df4();
    }
    if ((int ********)pppppppiVar2 == local_228) {
      pppppppiVar3 = pppppppiVar2;
LAB_00161c9c:
      pppppppiVar2 = pppppppiVar2 + 2;
      FUN_001c8da4(&local_230,pppppppiVar3);
    }
    else {
      pppppppiVar4 = (int *******)local_228;
      if ((int ********)local_228[0] != local_228) {
        pppppppiVar5 = (int *******)local_228;
        do {
          if ((list<float,std::allocator<float>> **)pppppppiVar5 != &local_230) {
            pppppppiVar3 = (int *******)*pppppppiVar5;
            plVar1 = local_230;
            while (pppppppiVar3 != pppppppiVar5) {
              if (plVar1 == (list<float,std::allocator<float>> *)&local_230) goto LAB_00161c24;
              if ((float)pppppppiVar3[2] <= *(float *)(plVar1 + 8)) {
                pppppppiVar3 = (int *******)*pppppppiVar3;
              }
              else {
                plVar7 = *(list<float,std::allocator<float>> **)plVar1;
                FUN_001c8df4(pppppppiVar3,plVar1,plVar7);
                plVar1 = plVar7;
              }
            }
            if (plVar1 != (list<float,std::allocator<float>> *)&local_230) {
              FUN_001c8df4(pppppppiVar5,plVar1,&local_230);
            }
          }
LAB_00161c24:
          pppppppiVar3 = pppppppiVar5 + 2;
          FUN_001c8da4(&local_230,pppppppiVar5);
          if (pppppppiVar2 == pppppppiVar3) goto LAB_00161c9c;
          pppppppiVar4 = (int *******)*pppppppiVar3;
          pppppppiVar5 = pppppppiVar3;
        } while ((int *******)*pppppppiVar3 != pppppppiVar3);
      }
      FUN_001c8da4(&local_230,pppppppiVar4);
    }
    plVar1 = *(list<float,std::allocator<float>> **)this;
  } while (this != plVar1);
  do {
    if (pppppppiVar2 == pppppppiVar6) {
      FUN_001c8da4(this,pppppppiVar2 + -2);
      pppppppiVar2 = local_30 + 2;
      do {
        pppppppiVar2 = pppppppiVar2 + -2;
        pppppppiVar6 = (int *******)*pppppppiVar2;
        while (pppppppiVar6 != pppppppiVar2) {
          pppppppiVar3 = (int *******)*pppppppiVar6;
          operator_delete(pppppppiVar6);
          pppppppiVar6 = pppppppiVar3;
        }
      } while ((int ********)pppppppiVar2 != local_228);
      plVar1 = local_230;
      if (local_230 == (list<float,std::allocator<float>> *)&local_230) {
        return;
      }
      do {
        plVar7 = *(list<float,std::allocator<float>> **)plVar1;
        operator_delete(plVar1);
        plVar1 = plVar7;
      } while (plVar7 != (list<float,std::allocator<float>> *)&local_230);
      return;
    }
    pppppppiVar4 = (int *******)*pppppppiVar6;
    pppppppiVar3 = pppppppiVar6 + -2;
    pppppppiVar5 = (int *******)*pppppppiVar3;
    while (pppppppiVar4 != pppppppiVar6) {
      if (pppppppiVar3 == pppppppiVar5) goto LAB_00161c56;
      if ((float)pppppppiVar4[2] <= (float)pppppppiVar5[2]) {
        pppppppiVar4 = (int *******)*pppppppiVar4;
      }
      else {
        pppppppiVar8 = (int *******)*pppppppiVar5;
        FUN_001c8df4(pppppppiVar4,pppppppiVar5,pppppppiVar8);
        pppppppiVar5 = pppppppiVar8;
      }
    }
    if (pppppppiVar3 != pppppppiVar5) {
      FUN_001c8df4(pppppppiVar6,pppppppiVar5,pppppppiVar3);
    }
LAB_00161c56:
    pppppppiVar6 = pppppppiVar6 + 2;
  } while( true );
}



/* 0x00151cec std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::remove */

/* std::list<game::RopeSegment*, std::allocator<game::RopeSegment*> >::remove(game::RopeSegment*
   const&) */

void __thiscall
std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::remove
          (list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *this,RopeSegment **param_1)

{
  list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *plVar1;
  list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *plVar2;
  list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *plVar3;
  list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *plVar4;
  
  if (*(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)this != this) {
    plVar1 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)this;
    plVar4 = this;
    do {
      while ((plVar2 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)plVar1,
             plVar3 = plVar4, *(RopeSegment **)(plVar1 + 8) == *param_1 &&
             (plVar3 = plVar1,
             (list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)param_1 != plVar1 + 8)))
      {
        FUN_001c8e38(plVar1);
        operator_delete(plVar1);
        plVar1 = plVar2;
        plVar3 = plVar4;
        if (this == plVar2) goto LAB_00161d2c;
      }
      plVar1 = plVar2;
      plVar4 = plVar3;
    } while (this != plVar2);
LAB_00161d2c:
    if (this != plVar3) {
      FUN_001c8e38(plVar3);
      operator_delete(plVar3);
      return;
    }
  }
  return;
}



/* 0x001520fc std::_List_base<game::Level::PopupText,std::allocator<game::Level::PopupText>>::_M_clear */

/* std::_List_base<game::Level::PopupText, std::allocator<game::Level::PopupText> >::_M_clear() */

void __thiscall
std::_List_base<game::Level::PopupText,std::allocator<game::Level::PopupText>>::_M_clear
          (_List_base<game::Level::PopupText,std::allocator<game::Level::PopupText>> *this)

{
  _List_base<game::Level::PopupText,std::allocator<game::Level::PopupText>> *p_Var1;
  int *piVar2;
  int iVar3;
  _List_base<game::Level::PopupText,std::allocator<game::Level::PopupText>> *p_Var4;
  
  p_Var1 = *(_List_base<game::Level::PopupText,std::allocator<game::Level::PopupText>> **)this;
  while (p_Var1 != this) {
    iVar3 = *(int *)(p_Var1 + 8);
    p_Var4 = *(_List_base<game::Level::PopupText,std::allocator<game::Level::PopupText>> **)p_Var1;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
      piVar2 = *(int **)(p_Var1 + 8);
      if (piVar2[1] == 0) {
        (**(code **)(*piVar2 + 4))(piVar2);
      }
      *(undefined4 *)(p_Var1 + 8) = 0;
    }
    operator_delete(p_Var1);
    p_Var1 = p_Var4;
  }
  return;
}



/* 0x00152430 std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::_M_insert_aux */

/* std::vector<sys::Ref<sys::gfx::GfxSprite>, std::allocator<sys::Ref<sys::gfx::GfxSprite> >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<sys::Ref<sys::gfx::GfxSprite>*,
   std::vector<sys::Ref<sys::gfx::GfxSprite>, std::allocator<sys::Ref<sys::gfx::GfxSprite> > > >,
   sys::Ref<sys::gfx::GfxSprite> const&) */

void __thiscall
std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
_M_insert_aux(vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>
              *this,int *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  
  piVar3 = *(int **)(this + 4);
  if (piVar3 != *(int **)(this + 8)) {
    iVar8 = 0;
    if (piVar3 != (int *)0x0) {
      iVar8 = piVar3[-1];
      *piVar3 = iVar8;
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
    if (0 < iVar7) {
      iVar4 = *(int *)(iVar8 + -8);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
        if ((*(int **)(iVar8 + -8))[1] == 0) {
          (**(code **)(**(int **)(iVar8 + -8) + 4))();
        }
      }
      iVar4 = *(int *)(iVar8 + -0xc);
      *(int *)(iVar8 + -8) = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      iVar4 = iVar7 + -1;
      iVar11 = iVar8 + -8;
      if (iVar4 != 0) {
        if ((iVar7 - 1U & 1) == 0) goto LAB_001624ba;
        iVar7 = *(int *)(iVar8 + -0xc);
        iVar8 = iVar11;
        while( true ) {
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + -1;
            if ((*(int **)(iVar8 + -4))[1] == 0) {
              (**(code **)(**(int **)(iVar8 + -4) + 4))();
            }
          }
          iVar7 = *(int *)(iVar8 + -8);
          *(int *)(iVar8 + -4) = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          }
          iVar4 = iVar4 + -1;
          iVar11 = iVar8 + -4;
          if (iVar4 == 0) break;
LAB_001624ba:
          iVar8 = *(int *)(iVar11 + -4);
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            if ((*(int **)(iVar11 + -4))[1] == 0) {
              (**(code **)(**(int **)(iVar11 + -4) + 4))();
            }
          }
          iVar8 = *(int *)(iVar11 + -8);
          *(int *)(iVar11 + -4) = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          iVar8 = iVar11 + -4;
          iVar7 = *(int *)(iVar11 + -8);
          iVar4 = iVar4 + -1;
        }
      }
    }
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
  iVar8 = *(int *)this;
  uVar9 = (int)piVar3 - iVar8 >> 2;
  if (uVar9 == 0) {
    uVar9 = 4;
    iVar8 = (int)param_2 - iVar8 >> 2;
LAB_00162568:
    piVar3 = operator_new(uVar9);
    piVar10 = piVar3 + 1;
  }
  else {
    uVar2 = uVar9 * 2;
    iVar8 = (int)param_2 - iVar8 >> 2;
    if ((uVar2 < uVar9) || (0x3fffffff < uVar2)) {
      uVar9 = 0xfffffffc;
      goto LAB_00162568;
    }
    uVar9 = uVar9 << 3;
    piVar10 = (int *)0x4;
    piVar3 = (int *)0x0;
    if (uVar2 != 0) goto LAB_00162568;
  }
  if (piVar3 + iVar8 != (int *)0x0) {
    iVar7 = *param_3;
    piVar3[iVar8] = iVar7;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
  }
  piVar5 = *(int **)this;
  if (param_2 != piVar5) {
    uVar2 = ((int)param_2 + (-4 - (int)piVar5) & 0xfU) >> 2;
    if (piVar3 != (int *)0x0) {
      iVar8 = *piVar5;
      *piVar3 = iVar8;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
    }
    piVar1 = piVar5 + 1;
    piVar10 = piVar3 + 1;
    if (param_2 != piVar1) {
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (piVar10 != (int *)0x0) {
              iVar8 = *piVar1;
              *piVar10 = iVar8;
              if (iVar8 != 0) {
                *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
              }
            }
            piVar1 = piVar5 + 2;
            piVar10 = piVar3 + 2;
          }
          if (piVar10 != (int *)0x0) {
            iVar8 = *piVar1;
            *piVar10 = iVar8;
            if (iVar8 != 0) {
              *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
            }
          }
          piVar1 = piVar1 + 1;
          piVar10 = piVar10 + 1;
        }
        if (piVar10 != (int *)0x0) {
          iVar8 = *piVar1;
          *piVar10 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        piVar1 = piVar1 + 1;
        piVar10 = piVar10 + 1;
        if (param_2 == piVar1) goto LAB_0016260c;
      }
      do {
        if (piVar10 != (int *)0x0) {
          iVar8 = *piVar1;
          *piVar10 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar10 != (int *)0xfffffffc) {
          iVar8 = piVar1[1];
          piVar10[1] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar10 != (int *)0xfffffff8) {
          iVar8 = piVar1[2];
          piVar10[2] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        if (piVar10 != (int *)0xfffffff4) {
          iVar8 = piVar1[3];
          piVar10[3] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        piVar1 = piVar1 + 4;
        piVar10 = piVar10 + 4;
      } while (param_2 != piVar1);
    }
LAB_0016260c:
    piVar10 = (int *)((int)piVar3 + ((int)param_2 - (int)(piVar5 + 1) & 0xfffffffcU) + 8);
  }
  piVar5 = *(int **)(this + 4);
  if (param_2 == piVar5) goto LAB_001626b6;
  uVar2 = ((int)piVar5 + (-4 - (int)param_2) & 0xfU) >> 2;
  if (piVar10 != (int *)0x0) {
    iVar8 = *param_2;
    *piVar10 = iVar8;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
  }
  piVar6 = param_2 + 1;
  piVar1 = piVar10 + 1;
  if (piVar5 != piVar6) {
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          if (piVar1 != (int *)0x0) {
            iVar8 = *piVar6;
            *piVar1 = iVar8;
            if (iVar8 != 0) {
              *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
            }
          }
          piVar6 = param_2 + 2;
          piVar1 = piVar10 + 2;
        }
        if (piVar1 != (int *)0x0) {
          iVar8 = *piVar6;
          *piVar1 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        piVar6 = piVar6 + 1;
        piVar1 = piVar1 + 1;
      }
      if (piVar1 != (int *)0x0) {
        iVar8 = *piVar6;
        *piVar1 = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
      }
      piVar6 = piVar6 + 1;
      piVar1 = piVar1 + 1;
      if (piVar5 == piVar6) goto LAB_001626a4;
    }
    do {
      if (piVar1 != (int *)0x0) {
        iVar8 = *piVar6;
        *piVar1 = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
      }
      if (piVar1 != (int *)0xfffffffc) {
        iVar8 = piVar6[1];
        piVar1[1] = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
      }
      if (piVar1 != (int *)0xfffffff8) {
        iVar8 = piVar6[2];
        piVar1[2] = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
      }
      if (piVar1 != (int *)0xfffffff4) {
        iVar8 = piVar6[3];
        piVar1[3] = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
      }
      piVar6 = piVar6 + 4;
      piVar1 = piVar1 + 4;
    } while (piVar5 != piVar6);
  }
LAB_001626a4:
  piVar1 = param_2 + 1;
  param_2 = *(int **)(this + 4);
  piVar10 = (int *)((int)piVar10 + ((int)piVar5 - (int)piVar1 & 0xfffffffcU) + 4);
LAB_001626b6:
  piVar5 = *(int **)this;
  if (piVar5 != param_2) {
    piVar1 = piVar5 + 1;
    iVar8 = *piVar5;
    uVar2 = ((int)param_2 + (-4 - (int)piVar5) & 0xfU) >> 2;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
      if (((int *)*piVar5)[1] == 0) {
        (**(code **)(*(int *)*piVar5 + 4))();
      }
      *piVar5 = 0;
    }
    if (param_2 != piVar1) {
      if (uVar2 == 0) goto LAB_00162756;
      if (uVar2 != 1) {
        piVar6 = piVar1;
        if (uVar2 != 2) {
          piVar6 = piVar5 + 2;
          iVar8 = *piVar1;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            if (((int *)piVar5[1])[1] == 0) {
              (**(code **)(*(int *)piVar5[1] + 4))();
            }
            piVar5[1] = 0;
          }
        }
        piVar1 = piVar6 + 1;
        iVar8 = *piVar6;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
          if (((int *)*piVar6)[1] == 0) {
            (**(code **)(*(int *)*piVar6 + 4))();
          }
          *piVar6 = 0;
        }
      }
      piVar5 = piVar1 + 1;
      iVar8 = *piVar1;
      if (iVar8 == 0) goto LAB_001627d2;
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
      piVar1 = (int *)*piVar1;
      iVar8 = piVar1[1];
      do {
        if (iVar8 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
        piVar5[-1] = 0;
LAB_001627d2:
        do {
          piVar1 = piVar5;
          if (param_2 == piVar5) goto LAB_001627d6;
LAB_00162756:
          iVar8 = *piVar1;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            if (((int *)*piVar1)[1] == 0) {
              (**(code **)(*(int *)*piVar1 + 4))();
            }
            *piVar1 = 0;
          }
          iVar8 = piVar1[1];
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            if (((int *)piVar1[1])[1] == 0) {
              (**(code **)(*(int *)piVar1[1] + 4))();
            }
            piVar1[1] = 0;
          }
          iVar8 = piVar1[2];
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            if (((int *)piVar1[2])[1] == 0) {
              (**(code **)(*(int *)piVar1[2] + 4))();
            }
            piVar1[2] = 0;
          }
          iVar8 = piVar1[3];
          piVar5 = piVar1 + 4;
        } while (iVar8 == 0);
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
        piVar1 = (int *)piVar1[3];
        iVar8 = piVar1[1];
      } while( true );
    }
LAB_001627d6:
    param_2 = *(int **)this;
  }
  if (param_2 != (int *)0x0) {
    operator_delete(param_2);
  }
  *(int **)this = piVar3;
  *(uint *)(this + 8) = (int)piVar3 + uVar9;
  *(int **)(this + 4) = piVar10;
  return;
}



/* 0x001528e0 std::list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>::merge */

/* std::list<std::pair<game::RopeSegment*, float>, std::allocator<std::pair<game::RopeSegment*,
   float> > >::merge(std::list<std::pair<game::RopeSegment*, float>,
   std::allocator<std::pair<game::RopeSegment*, float> > >&) */

void std::
     list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>::
     merge(list *param_1)

{
  list *in_r1;
  list *plVar1;
  list *plVar2;
  list *plVar3;
  
  if (param_1 == in_r1) {
    return;
  }
  plVar2 = *(list **)param_1;
  plVar1 = *(list **)in_r1;
  if (plVar2 != param_1) {
    if (plVar1 == in_r1) {
      return;
    }
    while( true ) {
      if ((*(uint *)(plVar1 + 8) < *(uint *)(plVar2 + 8)) ||
         ((*(uint *)(plVar1 + 8) <= *(uint *)(plVar2 + 8) &&
          (*(float *)(plVar1 + 0xc) < *(float *)(plVar2 + 0xc))))) {
        plVar3 = *(list **)plVar1;
        FUN_001c8df4(plVar2,plVar1,plVar3);
        plVar1 = plVar3;
      }
      else {
        plVar2 = *(list **)plVar2;
      }
      if (param_1 == plVar2) break;
      if (plVar1 == in_r1) {
        return;
      }
    }
  }
  if (plVar1 == in_r1) {
    return;
  }
  FUN_001c8df4(param_1);
  return;
}



/* 0x00152948 std::list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>::sort */

/* std::list<std::pair<game::RopeSegment*, float>, std::allocator<std::pair<game::RopeSegment*,
   float> > >::sort() */

void __thiscall
std::list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>::
sort(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
     *this)

{
  list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
  *plVar1;
  list *plVar2;
  list *plVar3;
  list *plVar4;
  uint uVar5;
  list *plVar6;
  list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
  *plVar7;
  list *plVar8;
  list *plVar9;
  list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
  *local_230;
  list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
  *local_22c;
  list *local_228 [2];
  list *local_220 [2];
  list *local_218 [2];
  list local_210 [480];
  undefined4 local_30 [2];
  list alStack_28 [4];
  
  plVar1 = *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
             **)this;
  if (plVar1 == this) {
    return;
  }
  if (this == *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                **)plVar1) {
    return;
  }
  plVar9 = (list *)local_220;
  do {
    *(list **)(plVar9 + -8) = plVar9 + -8;
    *(list **)(plVar9 + -4) = plVar9 + -8;
    plVar2 = plVar9 + 8;
    *(list **)plVar9 = plVar9;
    *(list **)(plVar9 + 4) = plVar9;
    plVar3 = plVar9 + 0x40;
    *(list **)plVar2 = plVar2;
    *(list **)(plVar9 + 0xc) = plVar2;
    *(list **)(plVar9 + 0x10) = plVar9 + 0x10;
    *(list **)(plVar9 + 0x14) = plVar9 + 0x10;
    *(list **)(plVar9 + 0x18) = plVar9 + 0x18;
    *(list **)(plVar9 + 0x1c) = plVar9 + 0x18;
    *(list **)(plVar9 + 0x20) = plVar9 + 0x20;
    *(list **)(plVar9 + 0x24) = plVar9 + 0x20;
    *(list **)(plVar9 + 0x28) = plVar9 + 0x28;
    *(list **)(plVar9 + 0x2c) = plVar9 + 0x28;
    *(list **)(plVar9 + 0x30) = plVar9 + 0x30;
    *(list **)(plVar9 + 0x34) = plVar9 + 0x30;
    plVar9 = plVar3;
  } while (plVar3 != alStack_28 + 8);
  plVar9 = (list *)local_228;
  local_230 = (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
               *)&local_230;
  local_22c = (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
               *)&local_230;
  do {
    if ((local_230 != plVar1) &&
       (local_230 !=
        *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
          **)plVar1)) {
      FUN_001c8df4();
    }
    if (plVar9 == (list *)local_228) {
      plVar2 = plVar9;
LAB_00162adc:
      FUN_001c8da4((list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                    *)&local_230,plVar2);
      plVar1 = *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                 **)this;
      plVar9 = plVar9 + 8;
    }
    else {
      if (local_228[0] == (list *)local_228) {
        plVar3 = (list *)local_228;
      }
      else {
        uVar5 = ((uint)(plVar9 + (-8 - (int)local_228)) & 0x1f) >> 3;
        plVar4 = (list *)local_228;
        if (uVar5 != 0) {
          plVar4 = (list *)local_220;
          merge((list *)local_228);
          FUN_001c8da4((list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                        *)&local_230,(list *)local_228);
          plVar3 = local_220[0];
          if (local_220[0] == plVar4) goto LAB_00162ac6;
          if (uVar5 != 1) {
            plVar2 = plVar4;
            if (uVar5 != 2) {
              merge(plVar4);
              plVar2 = (list *)local_218;
              FUN_001c8da4((list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                            *)&local_230,plVar4);
              plVar3 = local_218[0];
              if (local_218[0] == plVar2) goto LAB_00162ac6;
            }
            merge(plVar2);
            FUN_001c8da4((list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                          *)&local_230,plVar2);
            plVar4 = plVar2 + 8;
            plVar3 = *(list **)plVar4;
            if (plVar3 == plVar4) goto LAB_00162ac6;
          }
        }
        do {
          merge(plVar4);
          plVar2 = plVar4 + 8;
          FUN_001c8da4((list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                        *)&local_230,plVar4);
          plVar8 = plVar4 + 0x10;
          plVar6 = plVar4 + 0x18;
          if (plVar9 == plVar2) goto LAB_00162adc;
          plVar3 = *(list **)(plVar4 + 8);
          if (plVar3 == plVar2) break;
          merge(plVar2);
          FUN_001c8da4((list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                        *)&local_230,plVar2);
          plVar3 = *(list **)(plVar4 + 0x10);
          if (plVar3 == plVar8) break;
          merge(plVar8);
          FUN_001c8da4((list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                        *)&local_230,plVar8);
          plVar3 = *(list **)(plVar4 + 0x18);
          if (plVar3 == plVar6) break;
          merge(plVar6);
          FUN_001c8da4((list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                        *)&local_230,plVar6);
          plVar4 = plVar4 + 0x20;
          plVar3 = *(list **)plVar4;
        } while (plVar3 != plVar4);
      }
LAB_00162ac6:
      FUN_001c8da4((list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                    *)&local_230,plVar3);
      plVar1 = *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                 **)this;
    }
  } while (this != plVar1);
  if (plVar9 != (list *)local_220) {
    plVar2 = (list *)local_218;
    uVar5 = ((uint)(plVar9 + (-8 - (int)local_220)) & 0x3f) >> 3;
    merge((list *)local_220);
    if (plVar9 != plVar2) {
      plVar3 = plVar2;
      if (uVar5 != 0) {
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            if (uVar5 != 3) {
              if (uVar5 != 4) {
                if (uVar5 != 5) {
                  if (uVar5 != 6) {
                    merge(plVar2);
                    plVar2 = local_210;
                  }
                  merge(plVar2);
                  plVar2 = plVar2 + 8;
                }
                merge(plVar2);
                plVar2 = plVar2 + 8;
              }
              merge(plVar2);
              plVar2 = plVar2 + 8;
            }
            merge(plVar2);
            plVar2 = plVar2 + 8;
          }
          merge(plVar2);
          plVar2 = plVar2 + 8;
        }
        plVar3 = plVar2 + 8;
        merge(plVar2);
        if (plVar9 == plVar3) goto LAB_00162bea;
      }
      do {
        merge(plVar3);
        merge(plVar3 + 8);
        merge(plVar3 + 0x10);
        merge(plVar3 + 0x18);
        merge(plVar3 + 0x20);
        merge(plVar3 + 0x28);
        merge(plVar3 + 0x30);
        plVar2 = plVar3 + 0x38;
        plVar3 = plVar3 + 0x40;
        merge(plVar2);
      } while (plVar9 != plVar3);
    }
  }
LAB_00162bea:
  FUN_001c8da4(this,plVar9 + -8);
  plVar9 = alStack_28;
  do {
    plVar9 = plVar9 + -8;
    plVar2 = *(list **)plVar9;
    while (plVar2 != plVar9) {
      plVar3 = *(list **)plVar2;
      operator_delete(plVar2);
      plVar2 = plVar3;
    }
    plVar1 = local_230;
  } while (plVar9 != (list *)local_228);
  while (plVar1 != (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                    *)&local_230) {
    plVar7 = *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
               **)plVar1;
    operator_delete(plVar1);
    plVar1 = plVar7;
  }
  return;
}



/* 0x00154ff8 Msg<sys::msg::MsgInGame>::~Msg */

/* Msg<sys::msg::MsgInGame>::~Msg() */

void __thiscall Msg<sys::msg::MsgInGame>::~Msg(Msg<sys::msg::MsgInGame> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x0015500c Msg<sys::msg::MsgInGame>::MsgTypeId */

/* Msg<sys::msg::MsgInGame>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgInGame>::MsgTypeId(void)

{
  return myid;
}



/* 0x0015501c Msg<sys::msg::MsgInGame>::~Msg */

/* Msg<sys::msg::MsgInGame>::~Msg() */

Msg<sys::msg::MsgInGame> * __thiscall Msg<sys::msg::MsgInGame>::~Msg(Msg<sys::msg::MsgInGame> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00155280 Msg<sys::msg::MsgInGame>::clone */

/* Msg<sys::msg::MsgInGame>::clone() const */

undefined4 * __thiscall Msg<sys::msg::MsgInGame>::clone(Msg<sys::msg::MsgInGame> *this)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgInGame_1_002387e8;
  FUN_001ebff0(puVar1 + 2,this + 8);
  FUN_001ebff0(puVar1 + 3,this + 0xc);
  return puVar1;
}



/* 0x00155868 menuSprite::operator= */

/* menuSprite::TEMPNAMEPLACEHOLDERVALUE(menuSprite const&) */

menuSprite * __thiscall menuSprite::operator=(menuSprite *this,menuSprite *param_1)

{
  FUN_001ec044();
  FUN_001ec044(this + 4,param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  FUN_001ec044(this + 0x44,param_1 + 0x44);
  this[0x48] = param_1[0x48];
  this[0x49] = param_1[0x49];
  this[0x4a] = param_1[0x4a];
  this[0x4b] = param_1[0x4b];
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  return this;
}



/* 0x00155f74 std::vector<sys::Ref<sys::gfx::Text>,std::allocator<sys::Ref<sys::gfx::Text>>>::~vector */

/* std::vector<sys::Ref<sys::gfx::Text>, std::allocator<sys::Ref<sys::gfx::Text> > >::~vector() */

vector<sys::Ref<sys::gfx::Text>,std::allocator<sys::Ref<sys::gfx::Text>>> * __thiscall
std::vector<sys::Ref<sys::gfx::Text>,std::allocator<sys::Ref<sys::gfx::Text>>>::~vector
          (vector<sys::Ref<sys::gfx::Text>,std::allocator<sys::Ref<sys::gfx::Text>>> *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  
  piVar2 = *(int **)this;
  piVar6 = *(int **)(this + 4);
  if (piVar2 != piVar6) {
    piVar4 = piVar2 + 1;
    iVar1 = *piVar2;
    uVar5 = ((int)piVar6 + (-4 - (int)piVar2) & 0xfU) >> 2;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
      if (((int *)*piVar2)[1] == 0) {
        (**(code **)(*(int *)*piVar2 + 4))();
      }
      *piVar2 = 0;
    }
    if (piVar6 != piVar4) {
      if (uVar5 == 0) goto LAB_00165ff6;
      if (uVar5 != 1) {
        piVar3 = piVar4;
        if (uVar5 != 2) {
          piVar3 = piVar2 + 2;
          iVar1 = *piVar4;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
            if (((int *)piVar2[1])[1] == 0) {
              (**(code **)(*(int *)piVar2[1] + 4))();
            }
            piVar2[1] = 0;
          }
        }
        piVar4 = piVar3 + 1;
        iVar1 = *piVar3;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)*piVar3)[1] == 0) {
            (**(code **)(*(int *)*piVar3 + 4))();
          }
          *piVar3 = 0;
        }
      }
      iVar1 = *piVar4;
      piVar4 = piVar4 + 1;
      while( true ) {
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)piVar4[-1])[1] == 0) {
            (**(code **)(*(int *)piVar4[-1] + 4))();
          }
          piVar4[-1] = 0;
        }
        if (piVar6 == piVar4) break;
LAB_00165ff6:
        iVar1 = *piVar4;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)*piVar4)[1] == 0) {
            (**(code **)(*(int *)*piVar4 + 4))();
          }
          *piVar4 = 0;
        }
        iVar1 = piVar4[1];
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)piVar4[1])[1] == 0) {
            (**(code **)(*(int *)piVar4[1] + 4))();
          }
          piVar4[1] = 0;
        }
        iVar1 = piVar4[2];
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)piVar4[2])[1] == 0) {
            (**(code **)(*(int *)piVar4[2] + 4))();
          }
          piVar4[2] = 0;
        }
        iVar1 = piVar4[3];
        piVar4 = piVar4 + 4;
      }
    }
    piVar2 = *(int **)this;
  }
  if (piVar2 != (int *)0x0) {
    operator_delete(piVar2);
  }
  return this;
}



/* 0x00157160 std::vector<float,std::allocator<float>>::_M_insert_aux */

/* std::vector<float, std::allocator<float> >::_M_insert_aux(__gnu_cxx::__normal_iterator<float*,
   std::vector<float, std::allocator<float> > >, float const&) */

void __thiscall
std::vector<float,std::allocator<float>>::_M_insert_aux
          (vector<float,std::allocator<float>> *this,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  void *__dest;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  size_t sVar7;
  void *__dest_00;
  
  puVar4 = *(undefined4 **)(this + 4);
  if (puVar4 != *(undefined4 **)(this + 8)) {
    iVar5 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = puVar4[-1];
      iVar5 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar5 + 4;
    uVar3 = *param_3;
    iVar2 = (iVar5 + -4) - (int)param_2 >> 2;
    if (iVar2 != 0) {
      memmove((void *)(iVar5 + iVar2 * -4),param_2,iVar2 * 4);
    }
    *param_2 = uVar3;
    return;
  }
  iVar5 = *(int *)this;
  uVar1 = (int)puVar4 - iVar5 >> 2;
  if (uVar1 == 0) {
    uVar1 = 4;
    iVar5 = (int)param_2 - iVar5 >> 2;
  }
  else {
    uVar6 = uVar1 * 2;
    iVar5 = (int)param_2 - iVar5 >> 2;
    if ((uVar6 < uVar1) || (0x3fffffff < uVar6)) {
      uVar1 = 0xfffffffc;
    }
    else {
      uVar1 = uVar1 << 3;
      __dest = (void *)0x0;
      if (uVar6 == 0) goto LAB_001671be;
    }
  }
  __dest = operator_new(uVar1);
LAB_001671be:
  puVar4 = (undefined4 *)((int)__dest + iVar5 * 4);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_3;
  }
  iVar5 = (int)param_2 - (int)*(void **)this >> 2;
  sVar7 = 0;
  if (iVar5 != 0) {
    sVar7 = iVar5 << 2;
    memmove(__dest,*(void **)this,sVar7);
  }
  __dest_00 = (void *)((int)__dest + sVar7 + 4);
  iVar5 = *(int *)(this + 4) - (int)param_2 >> 2;
  sVar7 = 0;
  if (iVar5 != 0) {
    sVar7 = iVar5 << 2;
    __dest_00 = memmove(__dest_00,param_2,sVar7);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = __dest;
  *(uint *)(this + 8) = (int)__dest + uVar1;
  *(size_t *)(this + 4) = sVar7 + (int)__dest_00;
  return;
}



/* 0x0015722c std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::push_back */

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
    return;
  }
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
  return;
}



/* 0x0015c0e0 SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr */

/* SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr() */

undefined1 * SingletonStatic<ads::BBBAdManager>::_GetHiddenPtr(void)

{
  int iVar1;
  
  if ((_GetHiddenPtr()::_instance << 0x1f < 0) ||
     (iVar1 = __cxa_guard_acquire(&_GetHiddenPtr()::_instance), iVar1 == 0)) {
    return &_GetHiddenPtr()::_instance;
  }
  ads::BBBAdManager::BBBAdManager((BBBAdManager *)&_GetHiddenPtr()::_instance);
  __cxa_guard_release(&_GetHiddenPtr()::_instance);
  FUN_001c7fd8(&_GetHiddenPtr()::_instance,ads::BBBAdManager::~BBBAdManager + 1,&DAT_0023c000);
  return &_GetHiddenPtr()::_instance;
}



/* 0x0015c4fc std::_Deque_base<std::string,std::allocator<std::string>>::_M_initialize_map */

/* std::_Deque_base<std::string, std::allocator<std::string > >::_M_initialize_map(unsigned int) */

void __thiscall
std::_Deque_base<std::string,std::allocator<std::string>>::_M_initialize_map
          (_Deque_base<std::string,std::allocator<std::string>> *this,uint param_1)

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  
  uVar1 = (param_1 >> 7) + 3;
  if (uVar1 < 8) {
    uVar1 = 8;
  }
  *(uint *)(this + 4) = uVar1;
  iVar4 = (param_1 >> 7) + 1;
  pvVar2 = operator_new(uVar1 << 2);
  uVar1 = (uint)(*(int *)(this + 4) - iVar4) >> 1;
  puVar10 = (undefined4 *)((int)pvVar2 + uVar1 * 4);
  puVar8 = puVar10 + iVar4;
  *(void **)this = pvVar2;
  if (puVar10 < puVar8) {
    uVar7 = (~(uint)puVar10 + (int)puVar8 & 0x1f) >> 2;
    pvVar3 = operator_new(0x200);
    puVar6 = puVar10 + 1;
    *puVar10 = pvVar3;
    if (puVar6 < puVar8) {
      puVar5 = puVar6;
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if (uVar7 != 6) {
                    pvVar3 = operator_new(0x200);
                    puVar5 = puVar10 + 2;
                    *puVar6 = pvVar3;
                  }
                  pvVar3 = operator_new(0x200);
                  puVar6 = puVar5 + 1;
                  *puVar5 = pvVar3;
                }
                pvVar3 = operator_new(0x200);
                puVar5 = puVar6 + 1;
                *puVar6 = pvVar3;
              }
              pvVar3 = operator_new(0x200);
              puVar6 = puVar5 + 1;
              *puVar5 = pvVar3;
            }
            pvVar3 = operator_new(0x200);
            puVar5 = puVar6 + 1;
            *puVar6 = pvVar3;
          }
          pvVar3 = operator_new(0x200);
          puVar6 = puVar5 + 1;
          *puVar5 = pvVar3;
        }
        pvVar3 = operator_new(0x200);
        *puVar6 = pvVar3;
        puVar5 = puVar6 + 1;
        if (puVar8 <= puVar6 + 1) goto LAB_0016c634;
      }
      do {
        pvVar3 = operator_new(0x200);
        *puVar5 = pvVar3;
        pvVar3 = operator_new(0x200);
        puVar5[1] = pvVar3;
        pvVar3 = operator_new(0x200);
        puVar5[2] = pvVar3;
        pvVar3 = operator_new(0x200);
        puVar5[3] = pvVar3;
        pvVar3 = operator_new(0x200);
        puVar5[4] = pvVar3;
        pvVar3 = operator_new(0x200);
        puVar5[5] = pvVar3;
        pvVar3 = operator_new(0x200);
        puVar5[6] = pvVar3;
        pvVar3 = operator_new(0x200);
        puVar6 = puVar5 + 8;
        puVar5[7] = pvVar3;
        puVar5 = puVar6;
      } while (puVar6 < puVar8);
    }
  }
LAB_0016c634:
  *(undefined4 **)(this + 0x14) = puVar10;
  iVar4 = *(int *)((int)pvVar2 + uVar1 * 4);
  *(undefined4 **)(this + 0x24) = puVar8 + -1;
  *(int *)(this + 0x10) = iVar4 + 0x200;
  *(int *)(this + 0xc) = iVar4;
  iVar9 = puVar8[-1];
  *(int *)(this + 8) = iVar4;
  *(uint *)(this + 0x18) = iVar9 + (param_1 & 0x7f) * 4;
  *(int *)(this + 0x1c) = iVar9;
  *(int *)(this + 0x20) = iVar9 + 0x200;
  return;
}



/* 0x0015c74c std::deque<std::string,std::allocator<std::string>>::deque */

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
  
  iVar4 = *(int *)(param_1 + 0x24);
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = *(int *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x1c);
  iVar6 = *(int *)(param_1 + 0x10);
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
             (iVar1 - iVar3 >> 2) + ((iVar4 - iVar2 >> 2) + -1) * 0x80 + (iVar6 - iVar5 >> 2));
  iVar3 = *(int *)(param_1 + 8);
  iVar6 = *(int *)(param_1 + 0x18);
  iVar5 = *(int *)(param_1 + 0x10);
  iVar7 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(this + 8);
  iVar4 = *(int *)(this + 0x10);
  iVar1 = *(int *)(this + 0x14);
  if (iVar3 != iVar6) {
    do {
      if (iVar2 != 0) {
        FUN_001ebff0(iVar2,iVar3);
      }
      iVar3 = iVar3 + 4;
      if (iVar3 == iVar5) {
        iVar3 = *(int *)(iVar7 + 4);
        iVar7 = iVar7 + 4;
        iVar5 = iVar3 + 0x200;
      }
      iVar2 = iVar2 + 4;
      if (iVar2 == iVar4) {
        iVar2 = *(int *)(iVar1 + 4);
        iVar1 = iVar1 + 4;
        iVar4 = iVar2 + 0x200;
      }
    } while (iVar6 != iVar3);
  }
  return this;
}



/* 0x0015cad4 std::deque<std::string,std::allocator<std::string>>::_M_destroy_data_aux */

/* std::deque<std::string, std::allocator<std::string >
   >::_M_destroy_data_aux(std::_Deque_iterator<std::string, std::string&, std::string*>,
   std::_Deque_iterator<std::string, std::string&, std::string*>) */

void __thiscall
std::deque<std::string,std::allocator<std::string>>::_M_destroy_data_aux
          (undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined1 auStack_24 [4];
  
  piVar7 = (int *)param_2[3];
  piVar2 = (int *)param_3[3];
  piVar6 = piVar7 + 1;
  if (piVar6 < piVar2) {
    do {
      piVar7 = piVar6 + 1;
      iVar5 = *piVar6;
      iVar8 = iVar5 + -4;
      do {
        puVar3 = (undefined4 *)(*(int *)(iVar8 + 4) + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar6 = (int *)(*(int *)(iVar8 + 4) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar6);
            iVar4 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(*(int *)(iVar8 + 8) + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar6 = (int *)(*(int *)(iVar8 + 8) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar6);
            iVar4 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(*(int *)(iVar8 + 0xc) + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar6 = (int *)(*(int *)(iVar8 + 0xc) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar6);
            iVar4 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(*(int *)(iVar8 + 0x10) + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar6 = (int *)(*(int *)(iVar8 + 0x10) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar6);
            iVar4 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(*(int *)(iVar8 + 0x14) + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar6 = (int *)(*(int *)(iVar8 + 0x14) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar6);
            iVar4 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(*(int *)(iVar8 + 0x18) + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar6 = (int *)(*(int *)(iVar8 + 0x18) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar6);
            iVar4 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        puVar3 = (undefined4 *)(*(int *)(iVar8 + 0x1c) + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar6 = (int *)(*(int *)(iVar8 + 0x1c) + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar6);
            iVar4 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
        piVar6 = (int *)(iVar8 + 0x20);
        iVar8 = iVar8 + 0x20;
        puVar3 = (undefined4 *)(*piVar6 + -0xc);
        if (puVar3 != &DAT_00242a08) {
          piVar6 = (int *)(*piVar6 + -4);
          DataMemoryBarrier(0x1f);
          do {
            ExclusiveAccess(piVar6);
            iVar4 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar4 + -1;
          DataMemoryBarrier(0x1f);
          if (iVar4 < 1) {
            operator_delete(puVar3);
          }
        }
      } while (iVar8 != iVar5 + 0x1fc);
      piVar2 = (int *)param_3[3];
      piVar6 = piVar7;
    } while (piVar7 < piVar2);
    piVar7 = (int *)param_2[3];
  }
  piVar6 = (int *)*param_2;
  if (piVar7 == piVar2) {
    piVar2 = (int *)*param_3;
    if (piVar6 == piVar2) {
      return;
    }
    piVar7 = piVar6 + 1;
    uVar9 = ((int)piVar2 + (-4 - (int)piVar6) & 0x1fU) >> 2;
    FUN_001eb408(*piVar6 + -0xc,auStack_24);
    if (piVar2 == piVar7) {
      return;
    }
    piVar10 = piVar7;
    if (uVar9 != 0) {
      if (uVar9 != 1) {
        if (uVar9 != 2) {
          if (uVar9 != 3) {
            if (uVar9 != 4) {
              if (uVar9 != 5) {
                if (uVar9 != 6) {
                  piVar10 = piVar6 + 2;
                  FUN_001eb408(*piVar7 + -0xc,auStack_24);
                }
                piVar7 = piVar10 + 1;
                FUN_001eb408(*piVar10 + -0xc,auStack_24);
              }
              piVar10 = piVar7 + 1;
              FUN_001eb408(*piVar7 + -0xc,auStack_24);
            }
            piVar7 = piVar10 + 1;
            FUN_001eb408(*piVar10 + -0xc,auStack_24);
          }
          piVar10 = piVar7 + 1;
          FUN_001eb408(*piVar7 + -0xc,auStack_24);
        }
        piVar7 = piVar10 + 1;
        FUN_001eb408(*piVar10 + -0xc,auStack_24);
      }
      FUN_001eb408(*piVar7 + -0xc,auStack_24);
      piVar10 = piVar7 + 1;
      if (piVar2 == piVar7 + 1) {
        return;
      }
    }
    do {
      piVar6 = piVar10 + 8;
      FUN_001eb408(*piVar10 + -0xc,auStack_24);
      FUN_001eb408(piVar10[1] + -0xc,auStack_24);
      FUN_001eb408(piVar10[2] + -0xc,auStack_24);
      FUN_001eb408(piVar10[3] + -0xc,auStack_24);
      FUN_001eb408(piVar10[4] + -0xc,auStack_24);
      FUN_001eb408(piVar10[5] + -0xc,auStack_24);
      FUN_001eb408(piVar10[6] + -0xc,auStack_24);
      FUN_001eb408(piVar10[7] + -0xc,auStack_24);
      piVar10 = piVar6;
    } while (piVar2 != piVar6);
    return;
  }
  piVar2 = (int *)param_2[2];
  if (piVar6 != piVar2) {
    piVar7 = piVar6 + 1;
    uVar9 = ((int)piVar2 + (-4 - (int)piVar6) & 0x1fU) >> 2;
    FUN_001eb408(*piVar6 + -0xc,auStack_24);
    if (piVar2 != piVar7) {
      piVar10 = piVar7;
      if (uVar9 != 0) {
        if (uVar9 != 1) {
          if (uVar9 != 2) {
            if (uVar9 != 3) {
              if (uVar9 != 4) {
                if (uVar9 != 5) {
                  if (uVar9 != 6) {
                    piVar10 = piVar6 + 2;
                    FUN_001eb408(*piVar7 + -0xc,auStack_24);
                  }
                  piVar7 = piVar10 + 1;
                  FUN_001eb408(*piVar10 + -0xc,auStack_24);
                }
                piVar10 = piVar7 + 1;
                FUN_001eb408(*piVar7 + -0xc,auStack_24);
              }
              piVar7 = piVar10 + 1;
              FUN_001eb408(*piVar10 + -0xc,auStack_24);
            }
            piVar10 = piVar7 + 1;
            FUN_001eb408(*piVar7 + -0xc,auStack_24);
          }
          piVar7 = piVar10 + 1;
          FUN_001eb408(*piVar10 + -0xc,auStack_24);
        }
        FUN_001eb408(*piVar7 + -0xc,auStack_24);
        piVar10 = piVar7 + 1;
        if (piVar2 == piVar7 + 1) goto LAB_0016cc9a;
      }
      do {
        piVar6 = piVar10 + 8;
        FUN_001eb408(*piVar10 + -0xc,auStack_24);
        FUN_001eb408(piVar10[1] + -0xc,auStack_24);
        FUN_001eb408(piVar10[2] + -0xc,auStack_24);
        FUN_001eb408(piVar10[3] + -0xc,auStack_24);
        FUN_001eb408(piVar10[4] + -0xc,auStack_24);
        FUN_001eb408(piVar10[5] + -0xc,auStack_24);
        FUN_001eb408(piVar10[6] + -0xc,auStack_24);
        FUN_001eb408(piVar10[7] + -0xc,auStack_24);
        piVar10 = piVar6;
      } while (piVar2 != piVar6);
    }
  }
LAB_0016cc9a:
  piVar6 = (int *)param_3[1];
  piVar2 = (int *)*param_3;
  if (piVar6 != piVar2) {
    piVar7 = piVar6 + 1;
    uVar9 = ((int)piVar2 + (-4 - (int)piVar6) & 0x1fU) >> 2;
    FUN_001eb408(*piVar6 + -0xc,auStack_24);
    if (piVar2 != piVar7) {
      piVar10 = piVar7;
      if (uVar9 != 0) {
        if (uVar9 != 1) {
          if (uVar9 != 2) {
            if (uVar9 != 3) {
              if (uVar9 != 4) {
                if (uVar9 != 5) {
                  if (uVar9 != 6) {
                    piVar10 = piVar6 + 2;
                    FUN_001eb408(*piVar7 + -0xc,auStack_24);
                  }
                  piVar7 = piVar10 + 1;
                  FUN_001eb408(*piVar10 + -0xc,auStack_24);
                }
                piVar10 = piVar7 + 1;
                FUN_001eb408(*piVar7 + -0xc,auStack_24);
              }
              piVar7 = piVar10 + 1;
              FUN_001eb408(*piVar10 + -0xc,auStack_24);
            }
            piVar10 = piVar7 + 1;
            FUN_001eb408(*piVar7 + -0xc,auStack_24);
          }
          piVar7 = piVar10 + 1;
          FUN_001eb408(*piVar10 + -0xc,auStack_24);
        }
        FUN_001eb408(*piVar7 + -0xc,auStack_24);
        piVar10 = piVar7 + 1;
        if (piVar2 == piVar7 + 1) {
          return;
        }
      }
      do {
        piVar6 = piVar10 + 8;
        FUN_001eb408(*piVar10 + -0xc,auStack_24);
        FUN_001eb408(piVar10[1] + -0xc,auStack_24);
        FUN_001eb408(piVar10[2] + -0xc,auStack_24);
        FUN_001eb408(piVar10[3] + -0xc,auStack_24);
        FUN_001eb408(piVar10[4] + -0xc,auStack_24);
        FUN_001eb408(piVar10[5] + -0xc,auStack_24);
        FUN_001eb408(piVar10[6] + -0xc,auStack_24);
        FUN_001eb408(piVar10[7] + -0xc,auStack_24);
        piVar10 = piVar6;
      } while (piVar2 != piVar6);
    }
  }
  return;
}



/* 0x0015d02c std::deque<std::string,std::allocator<std::string>>::~deque */

/* std::deque<std::string, std::allocator<std::string > >::~deque() */

deque<std::string,std::allocator<std::string>> * __thiscall
std::deque<std::string,std::allocator<std::string>>::~deque
          (deque<std::string,std::allocator<std::string>> *this)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_34 = *(undefined4 *)(this + 0xc);
  local_30 = *(undefined4 *)(this + 0x10);
  local_2c = *(undefined4 *)(this + 0x14);
  local_28 = *(undefined4 *)(this + 0x18);
  local_24 = *(undefined4 *)(this + 0x1c);
  local_20 = *(undefined4 *)(this + 0x20);
  local_1c = *(undefined4 *)(this + 0x24);
  local_38 = *(undefined4 *)(this + 8);
  _M_destroy_data_aux(this,&local_38,&local_28);
  pvVar1 = *(void **)this;
  if (pvVar1 == (void *)0x0) {
    return this;
  }
  puVar2 = *(undefined4 **)(this + 0x14);
  puVar6 = (undefined4 *)(*(int *)(this + 0x24) + 4);
  if (puVar6 <= puVar2) goto LAB_0016d12a;
  puVar4 = puVar2 + 1;
  uVar5 = (~(uint)puVar2 + (int)puVar6 & 0x1f) >> 2;
  operator_delete((void *)*puVar2);
  if (puVar4 < puVar6) {
    puVar3 = puVar4;
    if (uVar5 != 0) {
      if (uVar5 != 1) {
        if (uVar5 != 2) {
          if (uVar5 != 3) {
            if (uVar5 != 4) {
              if (uVar5 != 5) {
                if (uVar5 != 6) {
                  puVar3 = puVar2 + 2;
                  operator_delete((void *)*puVar4);
                }
                puVar4 = puVar3 + 1;
                operator_delete((void *)*puVar3);
              }
              puVar3 = puVar4 + 1;
              operator_delete((void *)*puVar4);
            }
            puVar4 = puVar3 + 1;
            operator_delete((void *)*puVar3);
          }
          puVar3 = puVar4 + 1;
          operator_delete((void *)*puVar4);
        }
        puVar4 = puVar3 + 1;
        operator_delete((void *)*puVar3);
      }
      operator_delete((void *)*puVar4);
      puVar3 = puVar4 + 1;
      if (puVar6 <= puVar4 + 1) goto LAB_0016d126;
    }
    do {
      puVar2 = puVar3 + 8;
      operator_delete((void *)*puVar3);
      operator_delete((void *)puVar3[1]);
      operator_delete((void *)puVar3[2]);
      operator_delete((void *)puVar3[3]);
      operator_delete((void *)puVar3[4]);
      operator_delete((void *)puVar3[5]);
      operator_delete((void *)puVar3[6]);
      operator_delete((void *)puVar3[7]);
      puVar3 = puVar2;
    } while (puVar2 < puVar6);
  }
LAB_0016d126:
  pvVar1 = *(void **)this;
LAB_0016d12a:
  operator_delete(pvVar1);
  return this;
}



/* 0x0015d444 std::deque<std::string,std::allocator<std::string>>::_M_push_back_aux */

/* std::deque<std::string, std::allocator<std::string > >::_M_push_back_aux(std::string const&) */

void __thiscall
std::deque<std::string,std::allocator<std::string>>::_M_push_back_aux
          (deque<std::string,std::allocator<std::string>> *this,string *param_1)

{
  void *pvVar1;
  int *__src;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *__dest;
  int iVar5;
  
  piVar3 = *(int **)(this + 0x24);
  uVar2 = *(uint *)(this + 4);
  if (uVar2 - ((int)piVar3 - *(int *)this >> 2) < 2) {
    __src = *(int **)(this + 0x14);
    iVar5 = (int)piVar3 - (int)__src >> 2;
    iVar4 = iVar5 + 2;
    if ((uint)(iVar4 * 2) < uVar2) {
      __dest = (int *)(*(int *)this + (uVar2 - iVar4 >> 1) * 4);
      iVar4 = (int)piVar3 + (4 - (int)__src) >> 2;
      if (__dest < __src) {
        if (iVar4 != 0) {
          memmove(__dest,__src,iVar4 << 2);
        }
      }
      else if (iVar4 != 0) {
        memmove(__dest + ((iVar5 + 1) - iVar4),__src,iVar4 * 4);
      }
    }
    else {
      if (uVar2 == 0) {
        uVar2 = 3;
      }
      else {
        uVar2 = uVar2 * 2 + 2;
        if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_001ea34c();
        }
      }
      pvVar1 = operator_new(uVar2 << 2);
      __dest = (int *)((int)pvVar1 + (uVar2 - iVar4 >> 1) * 4);
      iVar4 = (*(int *)(this + 0x24) + 4) - (int)*(void **)(this + 0x14) >> 2;
      if (iVar4 != 0) {
        memmove(__dest,*(void **)(this + 0x14),iVar4 << 2);
      }
      operator_delete(*(void **)this);
      *(void **)this = pvVar1;
      *(uint *)(this + 4) = uVar2;
    }
    *(int **)(this + 0x14) = __dest;
    iVar4 = *__dest;
    piVar3 = __dest + iVar5;
    *(int *)(this + 0xc) = iVar4;
    *(int **)(this + 0x24) = piVar3;
    *(int *)(this + 0x10) = iVar4 + 0x200;
    iVar5 = __dest[iVar5];
    *(int *)(this + 0x20) = iVar5 + 0x200;
    *(int *)(this + 0x1c) = iVar5;
  }
  pvVar1 = operator_new(0x200);
  piVar3[1] = (int)pvVar1;
  if (*(int *)(this + 0x18) != 0) {
    FUN_001ebff0(*(int *)(this + 0x18),param_1);
  }
  iVar5 = *(int *)(this + 0x24);
  *(int *)(this + 0x24) = iVar5 + 4;
  iVar5 = *(int *)(iVar5 + 4);
  *(int *)(this + 0x20) = iVar5 + 0x200;
  *(int *)(this + 0x1c) = iVar5;
  *(int *)(this + 0x18) = iVar5;
  return;
}



/* 0x00161f9c std::vector<game::RopeSegment*,std::allocator<game::RopeSegment*>>::reserve */

/* std::vector<game::RopeSegment*, std::allocator<game::RopeSegment*> >::reserve(unsigned int) */

void __thiscall
std::vector<game::RopeSegment*,std::allocator<game::RopeSegment*>>::reserve
          (vector<game::RopeSegment*,std::allocator<game::RopeSegment*>> *this,uint param_1)

{
  int iVar1;
  void *__dest;
  void *__src;
  uint uVar2;
  size_t __n;
  
  if (0x3fffffff < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_001ea4f0("vector::reserve");
  }
  __src = *(void **)this;
  if (param_1 <= (uint)(*(int *)(this + 8) - (int)__src >> 2)) {
    return;
  }
  iVar1 = *(int *)(this + 4) - (int)__src >> 2;
  if (param_1 == 0) {
    __dest = (void *)0x0;
    uVar2 = 0;
  }
  else {
    uVar2 = param_1 << 2;
    __dest = operator_new(uVar2);
  }
  __n = 0;
  if (iVar1 != 0) {
    __n = iVar1 << 2;
    memmove(__dest,__src,__n);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(size_t *)(this + 4) = (int)__dest + __n;
  *(uint *)(this + 8) = uVar2 + (int)__dest;
  *(void **)this = __dest;
  return;
}



/* 0x0016200c std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::operator= */

/* std::list<game::RopeSegment*, std::allocator<game::RopeSegment*>
   >::TEMPNAMEPLACEHOLDERVALUE(std::list<game::RopeSegment*, std::allocator<game::RopeSegment*> >
   const&) */

list<game::RopeSegment*,std::allocator<game::RopeSegment*>> * __thiscall
std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::operator=
          (list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *this,list *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  list *plVar3;
  list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *plVar4;
  list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *plVar5;
  undefined1 *puVar6;
  undefined1 *local_20;
  undefined1 *local_1c;
  
  local_20 = (undefined1 *)&local_20;
  local_1c = (undefined1 *)&local_20;
  if (this != (list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)param_1) {
    plVar3 = *(list **)param_1;
    for (plVar5 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)this;
        plVar5 != this;
        plVar5 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)plVar5) {
      if (plVar3 == param_1) goto LAB_00172034;
      *(undefined4 *)(plVar5 + 8) = *(undefined4 *)(plVar3 + 8);
      plVar3 = *(list **)plVar3;
    }
    if (plVar3 == param_1) {
LAB_00172034:
      if (this != plVar5) {
        while( true ) {
          plVar4 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)plVar5;
          FUN_001c8e38(plVar5);
          operator_delete(plVar5);
          if (this == plVar4) break;
          plVar5 = plVar4;
        }
      }
    }
    else {
      do {
        pvVar1 = operator_new(0xc);
        if (pvVar1 != (void *)0xfffffff8) {
          *(undefined4 *)((int)pvVar1 + 8) = *(undefined4 *)(plVar3 + 8);
        }
        FUN_001c8e28(pvVar1,&local_20);
        plVar3 = *(list **)plVar3;
      } while (param_1 != plVar3);
      if ((undefined1 **)local_20 != &local_20) {
        FUN_001c8df4(this,local_20,&local_20);
        puVar2 = (undefined4 *)local_20;
        if ((undefined1 **)local_20 != &local_20) {
          while( true ) {
            puVar6 = (undefined1 *)*puVar2;
            operator_delete(puVar2);
            if ((undefined1 **)puVar6 == &local_20) break;
            puVar2 = (undefined4 *)puVar6;
          }
          return this;
        }
      }
    }
  }
  return this;
}



/* 0x001620bc std::list<game::Bug*,std::allocator<game::Bug*>>::operator= */

/* std::list<game::Bug*, std::allocator<game::Bug*>
   >::TEMPNAMEPLACEHOLDERVALUE(std::list<game::Bug*, std::allocator<game::Bug*> > const&) */

list<game::Bug*,std::allocator<game::Bug*>> * __thiscall
std::list<game::Bug*,std::allocator<game::Bug*>>::operator=
          (list<game::Bug*,std::allocator<game::Bug*>> *this,list *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  list *plVar3;
  list<game::Bug*,std::allocator<game::Bug*>> *plVar4;
  list<game::Bug*,std::allocator<game::Bug*>> *plVar5;
  undefined1 *puVar6;
  undefined1 *local_20;
  undefined1 *local_1c;
  
  local_20 = (undefined1 *)&local_20;
  local_1c = (undefined1 *)&local_20;
  if (this != (list<game::Bug*,std::allocator<game::Bug*>> *)param_1) {
    plVar3 = *(list **)param_1;
    for (plVar5 = *(list<game::Bug*,std::allocator<game::Bug*>> **)this; plVar5 != this;
        plVar5 = *(list<game::Bug*,std::allocator<game::Bug*>> **)plVar5) {
      if (plVar3 == param_1) goto LAB_001720e4;
      *(undefined4 *)(plVar5 + 8) = *(undefined4 *)(plVar3 + 8);
      plVar3 = *(list **)plVar3;
    }
    if (plVar3 == param_1) {
LAB_001720e4:
      if (this != plVar5) {
        while( true ) {
          plVar4 = *(list<game::Bug*,std::allocator<game::Bug*>> **)plVar5;
          FUN_001c8e38(plVar5);
          operator_delete(plVar5);
          if (this == plVar4) break;
          plVar5 = plVar4;
        }
      }
    }
    else {
      do {
        pvVar1 = operator_new(0xc);
        if (pvVar1 != (void *)0xfffffff8) {
          *(undefined4 *)((int)pvVar1 + 8) = *(undefined4 *)(plVar3 + 8);
        }
        FUN_001c8e28(pvVar1,&local_20);
        plVar3 = *(list **)plVar3;
      } while (param_1 != plVar3);
      if ((undefined1 **)local_20 != &local_20) {
        FUN_001c8df4(this,local_20,&local_20);
        puVar2 = (undefined4 *)local_20;
        if ((undefined1 **)local_20 != &local_20) {
          while( true ) {
            puVar6 = (undefined1 *)*puVar2;
            operator_delete(puVar2);
            if ((undefined1 **)puVar6 == &local_20) break;
            puVar2 = (undefined4 *)puVar6;
          }
          return this;
        }
      }
    }
  }
  return this;
}



/* 0x00163ab4 std::vector<game::RopeSegment*,std::allocator<game::RopeSegment*>>::_M_insert_aux */

/* std::vector<game::RopeSegment*, std::allocator<game::RopeSegment*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<game::RopeSegment**,
   std::vector<game::RopeSegment*, std::allocator<game::RopeSegment*> > >, game::RopeSegment*
   const&) */

void __thiscall
std::vector<game::RopeSegment*,std::allocator<game::RopeSegment*>>::_M_insert_aux
          (vector<game::RopeSegment*,std::allocator<game::RopeSegment*>> *this,undefined4 *param_2,
          undefined4 *param_3)

{
  void *__dest;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  size_t sVar7;
  void *__dest_00;
  
  puVar2 = *(undefined4 **)(this + 4);
  if (puVar2 != *(undefined4 **)(this + 8)) {
    iVar3 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-1];
      iVar3 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar3 + 4;
    uVar4 = *param_3;
    iVar1 = (iVar3 + -4) - (int)param_2 >> 2;
    if (iVar1 != 0) {
      memmove((void *)(iVar3 + iVar1 * -4),param_2,iVar1 * 4);
    }
    *param_2 = uVar4;
    return;
  }
  iVar3 = *(int *)this;
  uVar6 = (int)puVar2 - iVar3 >> 2;
  if (uVar6 == 0) {
    uVar6 = 4;
    iVar3 = (int)param_2 - iVar3 >> 2;
  }
  else {
    uVar5 = uVar6 * 2;
    iVar3 = (int)param_2 - iVar3 >> 2;
    if ((uVar5 < uVar6) || (0x3fffffff < uVar5)) {
      uVar6 = 0xfffffffc;
    }
    else {
      uVar6 = uVar6 << 3;
      __dest = (void *)0x0;
      if (uVar5 == 0) goto LAB_00173b1a;
    }
  }
  __dest = operator_new(uVar6);
LAB_00173b1a:
  if ((void *)((int)__dest + iVar3 * 4) != (void *)0x0) {
    *(undefined4 *)((int)__dest + iVar3 * 4) = *param_3;
  }
  iVar3 = (int)param_2 - (int)*(void **)this >> 2;
  sVar7 = 0;
  if (iVar3 != 0) {
    sVar7 = iVar3 << 2;
    memmove(__dest,*(void **)this,sVar7);
  }
  __dest_00 = (void *)((int)__dest + sVar7 + 4);
  iVar3 = *(int *)(this + 4) - (int)param_2 >> 2;
  sVar7 = 0;
  if (iVar3 != 0) {
    sVar7 = iVar3 << 2;
    __dest_00 = memmove(__dest_00,param_2,sVar7);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = __dest;
  *(uint *)(this + 8) = (int)__dest + uVar6;
  *(size_t *)(this + 4) = sVar7 + (int)__dest_00;
  return;
}



/* 0x00164f18 Singleton<sys::audio::SoundManager>::InitStatics */

/* Singleton<sys::audio::SoundManager>::InitStatics() */

void Singleton<sys::audio::SoundManager>::InitStatics(void)

{
  return;
}



/* 0x00164f1c Singleton<sys::audio::SoundManager>::KillStatics */

/* Singleton<sys::audio::SoundManager>::KillStatics() */

void Singleton<sys::audio::SoundManager>::KillStatics(void)

{
  return;
}



/* 0x00165260 JNI_OnUnload */

void JNI_OnUnload(void)

{
  DAT_0023cb18 = 0;
  return;
}



/* 0x00165270 getJNIEnv */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getJNIEnv() */

undefined4 getJNIEnv(void)

{
  int iVar1;
  undefined4 local_14;
  
  local_14 = 0;
  iVar1 = (**(code **)(*DAT_0023cb18 + 0x18))(DAT_0023cb18,&local_14,0x10006);
  if (iVar1 != 0) {
    (**(code **)(*DAT_0023cb18 + 0x10))(DAT_0023cb18,&local_14,0);
  }
  return local_14;
}



/* 0x001652a8 jvmDetachCurrentThread */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* jvmDetachCurrentThread() */

void jvmDetachCurrentThread(void)

{
  (**(code **)(*DAT_0023cb18 + 0x14))();
  return;
}



/* 0x001652bc isNull */

/* isNull(_jobject*) */

bool isNull(_jobject *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)getJNIEnv();
  iVar2 = (**(code **)(*piVar1 + 0x60))(piVar1,param_1,0);
  return iVar2 == 1;
}



/* 0x001652d8 getJavaString */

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



/* 0x001652f4 getJavaMethod */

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



/* 0x00165338 getJavaClassMethod */

/* getJavaClassMethod(_jclass*, std::string const&, std::string const&) */

void getJavaClassMethod(_jclass *param_1,string *param_2,string *param_3)

{
  int *piVar1;
  
  isNull((_jobject *)param_1);
  piVar1 = (int *)getJNIEnv();
  (**(code **)(*piVar1 + 0x1c4))(piVar1,param_1,*(undefined4 *)param_2,*(undefined4 *)param_3);
  return;
}



/* 0x00165358 getJavaConstructor */

/* getJavaConstructor(_jclass*, std::string const&) */

void getJavaConstructor(_jclass *param_1,string *param_2)

{
  int *piVar1;
  
  isNull((_jobject *)param_1);
  piVar1 = (int *)getJNIEnv();
  (**(code **)(*piVar1 + 0x84))(piVar1,param_1,"<init>",*(undefined4 *)param_2);
  return;
}



/* 0x0016537c getObjectField */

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



/* 0x001653cc getStringField */

/* getStringField(_jobject*, std::string const&) */

undefined4 getStringField(_jobject *param_1,string *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_1c [8];
  int local_14;
  
  FUN_001ec568((string *)&local_14,"Ljava/lang/String;",auStack_1c);
  uVar2 = getObjectField(param_1,param_2,(string *)&local_14);
  if ((undefined4 *)(local_14 + -0xc) != &DAT_00242a08) {
    piVar4 = (int *)(local_14 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_14 + -0xc));
    }
  }
  return uVar2;
}



/* 0x00165440 getStaticObjectField */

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



/* 0x00165478 getStaticStringField */

/* getStaticStringField(_jclass*, std::string const&) */

undefined4 getStaticStringField(_jclass *param_1,string *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_1c [8];
  int local_14;
  
  FUN_001ec568((string *)&local_14,"Ljava/lang/String;",auStack_1c);
  uVar2 = getStaticObjectField(param_1,param_2,(string *)&local_14);
  if ((undefined4 *)(local_14 + -0xc) != &DAT_00242a08) {
    piVar4 = (int *)(local_14 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_14 + -0xc));
    }
  }
  return uVar2;
}



/* 0x001654ec allocateGlobalRef */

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
    return uVar3;
  }
  return 0;
}



/* 0x00165508 removeGlobalRef */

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



/* 0x00165520 convertJString */

/* convertJString(_jstring*) */

_jstring * convertJString(_jstring *param_1)

{
  int *piVar1;
  char *__s;
  size_t sVar2;
  
  *(undefined1 **)param_1 = &DAT_00242a14;
  piVar1 = (int *)getJNIEnv();
  if ((piVar1 != (int *)0x0) && (__s = (char *)(**(code **)(*piVar1 + 0x2a4))(), __s != (char *)0x0)
     ) {
    sVar2 = strlen(__s);
    FUN_001eb864(param_1,__s,sVar2);
    (**(code **)(*piVar1 + 0x2a8))(piVar1);
  }
  return param_1;
}



/* 0x00165584 checkJNIException */

/* checkJNIException(bool) */

undefined4 checkJNIException(bool param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)getJNIEnv();
  iVar2 = (**(code **)(*piVar1 + 0x390))();
  uVar3 = 0;
  if ((iVar2 != 0) && (uVar3 = 1, param_1)) {
    (**(code **)(*piVar1 + 0x44))(piVar1);
    return 1;
  }
  return uVar3;
}



/* 0x001655ac getJavaClass */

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



/* 0x001655cc findJavaClass */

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



/* 0x001655f0 androidPrint */

/* androidPrint(char const*, char const*, ...) */

void androidPrint(char *param_1,char *param_2,...)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  __android_log_vprint(3,param_1,param_2,&uStack_8);
  return;
}



/* 0x00165614 Msg<sys::msg::MsgTouchDown>::~Msg */

/* Msg<sys::msg::MsgTouchDown>::~Msg() */

void __thiscall Msg<sys::msg::MsgTouchDown>::~Msg(Msg<sys::msg::MsgTouchDown> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x00165628 Msg<sys::msg::MsgTouchUp>::~Msg */

/* Msg<sys::msg::MsgTouchUp>::~Msg() */

void __thiscall Msg<sys::msg::MsgTouchUp>::~Msg(Msg<sys::msg::MsgTouchUp> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x0016563c Msg<sys::msg::MsgTouchDrag>::~Msg */

/* Msg<sys::msg::MsgTouchDrag>::~Msg() */

void __thiscall Msg<sys::msg::MsgTouchDrag>::~Msg(Msg<sys::msg::MsgTouchDrag> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x00165650 Msg<sys::msg::MsgAccel>::~Msg */

/* Msg<sys::msg::MsgAccel>::~Msg() */

void __thiscall Msg<sys::msg::MsgAccel>::~Msg(Msg<sys::msg::MsgAccel> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x00165664 Msg<sys::msg::MsgPause>::~Msg */

/* Msg<sys::msg::MsgPause>::~Msg() */

void __thiscall Msg<sys::msg::MsgPause>::~Msg(Msg<sys::msg::MsgPause> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x00165678 Msg<sys::msg::MsgBackground>::~Msg */

/* Msg<sys::msg::MsgBackground>::~Msg() */

void __thiscall Msg<sys::msg::MsgBackground>::~Msg(Msg<sys::msg::MsgBackground> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x00165704 Msg<sys::msg::MsgBackground>::MsgTypeId */

/* Msg<sys::msg::MsgBackground>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgBackground>::MsgTypeId(void)

{
  return myid;
}



/* 0x00165714 Msg<sys::msg::MsgPause>::MsgTypeId */

/* Msg<sys::msg::MsgPause>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgPause>::MsgTypeId(void)

{
  return myid;
}



/* 0x00165724 Msg<sys::msg::MsgAccel>::MsgTypeId */

/* Msg<sys::msg::MsgAccel>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgAccel>::MsgTypeId(void)

{
  return myid;
}



/* 0x00165734 Msg<sys::msg::MsgTouchDrag>::MsgTypeId */

/* Msg<sys::msg::MsgTouchDrag>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgTouchDrag>::MsgTypeId(void)

{
  return myid;
}



/* 0x00165744 Msg<sys::msg::MsgTouchUp>::MsgTypeId */

/* Msg<sys::msg::MsgTouchUp>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgTouchUp>::MsgTypeId(void)

{
  return myid;
}



/* 0x00165754 Msg<sys::msg::MsgTouchDown>::MsgTypeId */

/* Msg<sys::msg::MsgTouchDown>::MsgTypeId() const */

undefined4 Msg<sys::msg::MsgTouchDown>::MsgTypeId(void)

{
  return myid;
}



/* 0x00165764 Msg<sys::msg::MsgTouchDown>::~Msg */

/* Msg<sys::msg::MsgTouchDown>::~Msg() */

Msg<sys::msg::MsgTouchDown> * __thiscall
Msg<sys::msg::MsgTouchDown>::~Msg(Msg<sys::msg::MsgTouchDown> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x00165780 Msg<sys::msg::MsgTouchUp>::~Msg */

/* Msg<sys::msg::MsgTouchUp>::~Msg() */

Msg<sys::msg::MsgTouchUp> * __thiscall
Msg<sys::msg::MsgTouchUp>::~Msg(Msg<sys::msg::MsgTouchUp> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x0016579c Msg<sys::msg::MsgTouchDrag>::~Msg */

/* Msg<sys::msg::MsgTouchDrag>::~Msg() */

Msg<sys::msg::MsgTouchDrag> * __thiscall
Msg<sys::msg::MsgTouchDrag>::~Msg(Msg<sys::msg::MsgTouchDrag> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x001657b8 Msg<sys::msg::MsgAccel>::~Msg */

/* Msg<sys::msg::MsgAccel>::~Msg() */

Msg<sys::msg::MsgAccel> * __thiscall Msg<sys::msg::MsgAccel>::~Msg(Msg<sys::msg::MsgAccel> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x001657d4 Msg<sys::msg::MsgPause>::~Msg */

/* Msg<sys::msg::MsgPause>::~Msg() */

Msg<sys::msg::MsgPause> * __thiscall Msg<sys::msg::MsgPause>::~Msg(Msg<sys::msg::MsgPause> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x001657f0 Msg<sys::msg::MsgBackground>::~Msg */

/* Msg<sys::msg::MsgBackground>::~Msg() */

Msg<sys::msg::MsgBackground> * __thiscall
Msg<sys::msg::MsgBackground>::~Msg(Msg<sys::msg::MsgBackground> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  operator_delete(this);
  return this;
}



/* 0x001658b4 Msg<sys::msg::MsgBackground>::clone */

/* Msg<sys::msg::MsgBackground>::clone() const */

void __thiscall Msg<sys::msg::MsgBackground>::clone(Msg<sys::msg::MsgBackground> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(8);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar2 = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgBackground_1_00238b28;
  puVar1[1] = uVar2;
  return;
}



/* 0x001658e0 Msg<sys::msg::MsgPause>::clone */

/* Msg<sys::msg::MsgPause>::clone() const */

void __thiscall Msg<sys::msg::MsgPause>::clone(Msg<sys::msg::MsgPause> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(0xc);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar2 = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgPause_1_00238ae8;
  puVar1[1] = uVar2;
  *(Msg<sys::msg::MsgPause> *)(puVar1 + 2) = this[8];
  *(Msg<sys::msg::MsgPause> *)((int)puVar1 + 9) = this[9];
  return;
}



/* 0x00165914 Msg<sys::msg::MsgAccel>::clone */

/* Msg<sys::msg::MsgAccel>::clone() const */

void __thiscall Msg<sys::msg::MsgAccel>::clone(Msg<sys::msg::MsgAccel> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(0x14);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar2 = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgAccel_1_00238aa8;
  puVar1[1] = uVar2;
  puVar1[2] = *(undefined4 *)(this + 8);
  puVar1[3] = *(undefined4 *)(this + 0xc);
  puVar1[4] = *(undefined4 *)(this + 0x10);
  return;
}



/* 0x00165950 Msg<sys::msg::MsgTouchDrag>::clone */

/* Msg<sys::msg::MsgTouchDrag>::clone() const */

void __thiscall Msg<sys::msg::MsgTouchDrag>::clone(Msg<sys::msg::MsgTouchDrag> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar2 = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgTouchDrag_1_00238a68;
  puVar1[1] = uVar2;
  puVar1[2] = *(undefined4 *)(this + 8);
  puVar1[3] = *(undefined4 *)(this + 0xc);
  return;
}



/* 0x00165984 Msg<sys::msg::MsgTouchUp>::clone */

/* Msg<sys::msg::MsgTouchUp>::clone() const */

void __thiscall Msg<sys::msg::MsgTouchUp>::clone(Msg<sys::msg::MsgTouchUp> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar2 = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgTouchUp_1_00238a28;
  puVar1[1] = uVar2;
  puVar1[2] = *(undefined4 *)(this + 8);
  puVar1[3] = *(undefined4 *)(this + 0xc);
  return;
}



/* 0x001659b8 Msg<sys::msg::MsgTouchDown>::clone */

/* Msg<sys::msg::MsgTouchDown>::clone() const */

void __thiscall Msg<sys::msg::MsgTouchDown>::clone(Msg<sys::msg::MsgTouchDown> *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR__MsgBase_1_002352d0;
  uVar2 = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__MsgTouchDown_1_002389e8;
  puVar1[1] = uVar2;
  puVar1[2] = *(undefined4 *)(this + 8);
  puVar1[3] = *(undefined4 *)(this + 0xc);
  return;
}



/* 0x00165a2c _JNIEnv::CallObjectMethod */

/* _JNIEnv::CallObjectMethod(_jobject*, _jmethodID*, ...) */

void _JNIEnv::CallObjectMethod(_jobject *param_1,_jmethodID *param_2,...)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_4;
  
  uStack_4 = in_r3;
  (**(code **)(*(int *)param_1 + 0x8c))(param_1,param_2,in_r2,&uStack_4);
  return;
}



/* 0x00165a50 _JNIEnv::CallBooleanMethod */

/* _JNIEnv::CallBooleanMethod(_jobject*, _jmethodID*, ...) */

void _JNIEnv::CallBooleanMethod(_jobject *param_1,_jmethodID *param_2,...)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_4;
  
  uStack_4 = in_r3;
  (**(code **)(*(int *)param_1 + 0x98))(param_1,param_2,in_r2,&uStack_4);
  return;
}



/* 0x00165a74 _JNIEnv::CallIntMethod */

/* _JNIEnv::CallIntMethod(_jobject*, _jmethodID*, ...) */

void _JNIEnv::CallIntMethod(_jobject *param_1,_jmethodID *param_2,...)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_4;
  
  uStack_4 = in_r3;
  (**(code **)(*(int *)param_1 + 200))(param_1,param_2,in_r2,&uStack_4);
  return;
}



/* 0x00165a98 resetEnvironment */

/* resetEnvironment(_JNIEnv*) */

void resetEnvironment(_JNIEnv *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x60))(param_1,DAT_0023cb1c,0);
  if (iVar1 == 0) {
    (**(code **)(*(int *)param_1 + 0x58))(param_1,DAT_0023cb1c);
    DAT_0023cb1c = 0;
  }
  DAT_0023cb28 = 0;
  DAT_0023cb20 = 0;
  DAT_0023cb24 = 0;
  DAT_0023cb2c = 0;
  DAT_0023cb30 = 0;
  DAT_0023cb34 = 0;
  DAT_0023cb38 = 0;
  DAT_0023cb3c = 0;
  DAT_0023cb40 = 0;
  return;
}



/* 0x00165ae0 validEnvironment */

/* validEnvironment(_JNIEnv*) */

bool validEnvironment(_JNIEnv *param_1)

{
  if (DAT_0023cb20 == (_JNIEnv *)0x0) {
    return false;
  }
  return DAT_0023cb20 == param_1;
}



/* 0x00165af8 getTickTime */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getTickTime() */

int getTickTime(void)

{
  timespec local_10;
  
  clock_gettime(1,&local_10);
  return local_10.tv_sec * 1000 + local_10.tv_nsec / 1000000;
}



/* 0x00165b28 determineViewSize */

/* determineViewSize(int, int, float, float) */

void determineViewSize(int param_1,int param_2,float param_3,float param_4)

{
  float in_r2;
  float in_r3;
  uint in_fpscr;
  float fVar1;
  float fVar2;
  
  fVar1 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  DAT_0023cb28 = fVar2 / in_r3;
  if (fVar1 / in_r2 <= fVar2 / in_r3) {
    DAT_0023cb28 = fVar1 / in_r2;
  }
  DAT_0023cb2c = (int)(DAT_0023cb28 * in_r2);
  DAT_0023cb30 = (int)(DAT_0023cb28 * in_r3);
  DAT_0023cb34 = (param_1 - (int)(DAT_0023cb28 * in_r2)) / 2;
  DAT_0023cb38 = (param_2 - (int)(DAT_0023cb28 * in_r3)) / 2;
  return;
}



/* 0x00165ba0 determineOrientation */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* determineOrientation() */

void determineOrientation(void)

{
  undefined4 uVar1;
  _jobject *p_Var2;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  int local_18;
  int local_14;
  
  p_Var2 = DAT_0023cb1c;
  FUN_001ec568((string *)&local_18,"getScreenOrientation",auStack_24);
  FUN_001ec568((string *)&local_14,&DAT_00216ff0,auStack_20);
  uVar1 = getJavaMethod(p_Var2,(string *)&local_18,(string *)&local_14);
  FUN_001eb408(local_14 + -0xc,auStack_1c);
  FUN_001eb408(local_18 + -0xc,(string *)&local_14);
  p_Var2 = (_jobject *)getJNIEnv();
  DAT_0023cb3c = _JNIEnv::CallIntMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1);
  return;
}



/* 0x00165c30 transformTouchPoints */

/* transformTouchPoints(float&, float&) */

void transformTouchPoints(float *param_1,float *param_2)

{
  float fVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  
  fVar1 = DAT_0023cb28;
  fVar2 = (float)VectorSignedToFloat(DAT_0023cb34,(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = (float)VectorSignedToFloat(DAT_0023cb38,(byte)(in_fpscr >> 0x16) & 3);
  *param_1 = (*param_1 - fVar2) / DAT_0023cb28;
  *param_2 = (*param_2 - fVar3) / fVar1;
  return;
}



/* 0x00165c70 transformAccel */

/* transformAccel(float&, float&, float&) */

void transformAccel(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar2 = *param_1;
  fVar1 = *param_2;
  if (DAT_0023cb3c == 1) {
    *param_1 = fVar1;
    *param_2 = -fVar2;
    return;
  }
  if (DAT_0023cb3c == 3) {
    *param_1 = -fVar1;
    *param_2 = fVar2;
    return;
  }
  if (DAT_0023cb3c == 0) {
    *param_1 = -fVar2;
    *param_2 = -fVar1;
    return;
  }
  return;
}



/* 0x00165cbc wstringTest */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* wstringTest() */

void wstringTest(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int local_1c;
  undefined *local_18;
  undefined *local_14;
  
  FUN_001ea298(&local_1c,L"A wide string",&local_14);
  local_18 = &DAT_002429fc;
  GameUtils::utf8TOwstring("A string that will be wide",(wstring *)&local_18);
  local_14 = &DAT_002429fc;
  uVar3 = DAT_002429f0 + 1;
  if ((DAT_002429f4 < uVar3) || (iVar2 = DAT_002429f0, 0 < DAT_002429f8)) {
    FUN_001e97ec(&local_14,uVar3);
    iVar2 = *(int *)(local_14 + -0xc);
  }
  *(undefined4 *)(local_14 + iVar2 * 4) = 0x41;
  if (local_14 != &DAT_002429fc) {
    *(uint *)(local_14 + -0xc) = uVar3;
    *(undefined4 *)(local_14 + -4) = 0;
    *(undefined4 *)(local_14 + uVar3 * 4) = 0;
  }
  iVar2 = *(int *)(local_14 + -0xc);
  uVar3 = iVar2 + 1;
  if ((*(uint *)(local_14 + -8) < uVar3) || (0 < *(int *)(local_14 + -4))) {
    FUN_001e97ec(&local_14,uVar3);
    iVar2 = *(int *)(local_14 + -0xc);
  }
  *(undefined4 *)(local_14 + iVar2 * 4) = 0x42;
  if (local_14 != &DAT_002429fc) {
    *(uint *)(local_14 + -0xc) = uVar3;
    *(undefined4 *)(local_14 + -4) = 0;
    *(undefined4 *)(local_14 + uVar3 * 4) = 0;
  }
  iVar2 = *(int *)(local_14 + -0xc);
  uVar3 = iVar2 + 1;
  if ((*(uint *)(local_14 + -8) < uVar3) || (0 < *(int *)(local_14 + -4))) {
    FUN_001e97ec(&local_14,uVar3);
    iVar2 = *(int *)(local_14 + -0xc);
  }
  *(undefined4 *)(local_14 + iVar2 * 4) = 0x43;
  if (local_14 != &DAT_002429fc) {
    *(uint *)(local_14 + -0xc) = uVar3;
    *(undefined4 *)(local_14 + -4) = 0;
    *(undefined4 *)(local_14 + uVar3 * 4) = 0;
  }
  iVar2 = *(int *)(local_14 + -0xc);
  uVar3 = iVar2 + 1;
  if ((*(uint *)(local_14 + -8) < uVar3) || (0 < *(int *)(local_14 + -4))) {
    FUN_001e97ec(&local_14,uVar3);
    iVar2 = *(int *)(local_14 + -0xc);
  }
  *(undefined4 *)(local_14 + iVar2 * 4) = 0x44;
  if (local_14 != &DAT_002429fc) {
    *(uint *)(local_14 + -0xc) = uVar3;
    *(undefined4 *)(local_14 + -4) = 0;
    *(undefined4 *)(local_14 + uVar3 * 4) = 0;
    if ((int *)(local_14 + -0xc) != &DAT_002429f0) {
      piVar4 = (int *)(local_14 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar2 < 1) {
        operator_delete(local_14 + -0xc);
      }
    }
  }
  if ((int *)(local_18 + -0xc) != &DAT_002429f0) {
    piVar4 = (int *)(local_18 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete(local_18 + -0xc);
    }
  }
  if ((undefined4 *)(local_1c + -0xc) != &DAT_002429f0) {
    piVar4 = (int *)(local_1c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_1c + -0xc));
    }
  }
  return;
}



/* 0x00166038 GetAndroidFilePath */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* GetAndroidFilePath() */

void GetAndroidFilePath(void)

{
  undefined4 *in_r0;
  undefined4 uVar1;
  _jobject *p_Var2;
  int *piVar3;
  char *__s;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  int local_20;
  int local_1c [2];
  
  p_Var2 = DAT_0023cb1c;
  FUN_001ec568((string *)&local_20,"getFilePath",auStack_2c);
  FUN_001ec568((string *)local_1c,"()Ljava/lang/String;",auStack_28);
  uVar1 = getJavaMethod(p_Var2,(string *)&local_20,(string *)local_1c);
  FUN_001eb408(local_1c[0] + -0xc,auStack_24);
  FUN_001eb408(local_20 + -0xc,(string *)local_1c);
  p_Var2 = (_jobject *)getJNIEnv();
  uVar1 = _JNIEnv::CallObjectMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1);
  *in_r0 = &DAT_00242a14;
  piVar3 = (int *)getJNIEnv();
  __s = (char *)(**(code **)(*piVar3 + 0x2a4))(piVar3,uVar1,0);
  if (__s != (char *)0x0) {
    strlen(__s);
    FUN_001eb864();
    piVar3 = (int *)getJNIEnv();
    (**(code **)(*piVar3 + 0x2a8))(piVar3,uVar1,__s);
  }
  return;
}



/* 0x0016611c getAndroidApkPath */

/* getAndroidApkPath(char const*) */

char * getAndroidApkPath(char *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  _jobject *p_Var4;
  char *__s;
  size_t sVar5;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  int local_20;
  undefined1 *local_1c;
  
  piVar1 = (int *)getJNIEnv();
  iVar2 = (**(code **)(*piVar1 + 0x29c))();
  p_Var4 = DAT_0023cb1c;
  if (iVar2 == 0) {
    FUN_001ec568(param_1,&DAT_002141ec,&local_1c);
    return param_1;
  }
  FUN_001ec568((string *)&local_20,"getApkPath",auStack_2c);
  FUN_001ec568((string *)&local_1c,"(Ljava/lang/String;)Ljava/lang/String;",auStack_28);
  uVar3 = getJavaMethod(p_Var4,(string *)&local_20,(string *)&local_1c);
  FUN_001eb408(local_1c + -0xc,auStack_24);
  FUN_001eb408(local_20 + -0xc,(string *)&local_1c);
  p_Var4 = (_jobject *)getJNIEnv();
  uVar3 = _JNIEnv::CallObjectMethod(p_Var4,(_jmethodID *)DAT_0023cb1c,uVar3,iVar2);
  local_1c = &DAT_00242a14;
  piVar1 = (int *)getJNIEnv();
  __s = (char *)(**(code **)(*piVar1 + 0x2a4))(piVar1,uVar3,0);
  if (__s != (char *)0x0) {
    sVar5 = strlen(__s);
    FUN_001eb864((string *)&local_1c,__s,sVar5);
    piVar1 = (int *)getJNIEnv();
    (**(code **)(*piVar1 + 0x2a8))(piVar1,uVar3,__s);
  }
  FUN_001ebff0(param_1,(string *)&local_1c);
  FUN_001eb408(local_1c + -0xc,(string *)&local_20);
  return param_1;
}



/* 0x00166254 createAndroidDirs */

/* createAndroidDirs(char const*) */

bool createAndroidDirs(char *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  _jobject *p_Var4;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  int local_20;
  int local_1c [2];
  
  piVar1 = (int *)getJNIEnv();
  iVar2 = (**(code **)(*piVar1 + 0x29c))(piVar1,param_1);
  p_Var4 = DAT_0023cb1c;
  if (iVar2 == 0) {
    return false;
  }
  FUN_001ec568((string *)&local_20,"createParentDirs",auStack_2c);
  FUN_001ec568((string *)local_1c,"(Ljava/lang/String;)Z",auStack_28);
  uVar3 = getJavaMethod(p_Var4,(string *)&local_20,(string *)local_1c);
  FUN_001eb408(local_1c[0] + -0xc,auStack_24);
  FUN_001eb408(local_20 + -0xc,(string *)local_1c);
  p_Var4 = (_jobject *)getJNIEnv();
  iVar2 = _JNIEnv::CallBooleanMethod(p_Var4,(_jmethodID *)DAT_0023cb1c,uVar3,iVar2);
  return iVar2 == 1;
}



/* 0x00166308 launchAndroidWebPage */

/* launchAndroidWebPage(char const*) */

void launchAndroidWebPage(char *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  _jobject *p_Var4;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  int local_20;
  int local_1c [2];
  
  piVar1 = (int *)getJNIEnv();
  iVar2 = (**(code **)(*piVar1 + 0x29c))(piVar1,param_1);
  p_Var4 = DAT_0023cb1c;
  if (iVar2 != 0) {
    FUN_001ec568((string *)&local_20,"launchWebPage",auStack_2c);
    FUN_001ec568((string *)local_1c,"(Ljava/lang/String;)V",auStack_28);
    uVar3 = getJavaMethod(p_Var4,(string *)&local_20,(string *)local_1c);
    FUN_001eb408(local_1c[0] + -0xc,auStack_24);
    FUN_001eb408(local_20 + -0xc,(string *)local_1c);
    p_Var4 = (_jobject *)getJNIEnv();
    _JNIEnv::CallVoidMethod(p_Var4,(_jmethodID *)DAT_0023cb1c,uVar3,iVar2);
  }
  return;
}



/* 0x001663b0 getAndroidLocaleLang */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getAndroidLocaleLang() */

void getAndroidLocaleLang(void)

{
  undefined4 *in_r0;
  undefined4 uVar1;
  _jobject *p_Var2;
  int *piVar3;
  char *__s;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  int local_20;
  int local_1c [2];
  
  p_Var2 = DAT_0023cb1c;
  FUN_001ec568((string *)&local_20,"GetCurrentLocaleLang",auStack_2c);
  FUN_001ec568((string *)local_1c,"()Ljava/lang/String;",auStack_28);
  uVar1 = getJavaMethod(p_Var2,(string *)&local_20,(string *)local_1c);
  FUN_001eb408(local_1c[0] + -0xc,auStack_24);
  FUN_001eb408(local_20 + -0xc,(string *)local_1c);
  p_Var2 = (_jobject *)getJNIEnv();
  uVar1 = _JNIEnv::CallObjectMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1);
  *in_r0 = &DAT_00242a14;
  piVar3 = (int *)getJNIEnv();
  __s = (char *)(**(code **)(*piVar3 + 0x2a4))(piVar3,uVar1,0);
  if (__s != (char *)0x0) {
    strlen(__s);
    FUN_001eb864();
    piVar3 = (int *)getJNIEnv();
    (**(code **)(*piVar3 + 0x2a8))(piVar3,uVar1,__s);
  }
  return;
}



/* 0x00166494 getAndroidInstallID */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getAndroidInstallID() */

void getAndroidInstallID(void)

{
  undefined4 *in_r0;
  undefined4 uVar1;
  _jobject *p_Var2;
  int *piVar3;
  char *__s;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  int local_20;
  int local_1c [2];
  
  p_Var2 = DAT_0023cb1c;
  FUN_001ec568((string *)&local_20,"getUniqueIdJerkface",auStack_2c);
  FUN_001ec568((string *)local_1c,"()Ljava/lang/String;",auStack_28);
  uVar1 = getJavaMethod(p_Var2,(string *)&local_20,(string *)local_1c);
  FUN_001eb408(local_1c[0] + -0xc,auStack_24);
  FUN_001eb408(local_20 + -0xc,(string *)local_1c);
  p_Var2 = (_jobject *)getJNIEnv();
  uVar1 = _JNIEnv::CallObjectMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1);
  *in_r0 = &DAT_00242a14;
  piVar3 = (int *)getJNIEnv();
  __s = (char *)(**(code **)(*piVar3 + 0x2a4))(piVar3,uVar1,0);
  if (__s != (char *)0x0) {
    strlen(__s);
    FUN_001eb864();
    piVar3 = (int *)getJNIEnv();
    (**(code **)(*piVar3 + 0x2a8))(piVar3,uVar1,__s);
  }
  return;
}



/* 0x00166578 getAndroidUUID */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getAndroidUUID() */

void getAndroidUUID(void)

{
  undefined4 *in_r0;
  undefined4 uVar1;
  _jobject *p_Var2;
  int *piVar3;
  char *__s;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  int local_20;
  int local_1c [2];
  
  p_Var2 = DAT_0023cb1c;
  FUN_001ec568((string *)&local_20,"getUUID",auStack_2c);
  FUN_001ec568((string *)local_1c,"()Ljava/lang/String;",auStack_28);
  uVar1 = getJavaMethod(p_Var2,(string *)&local_20,(string *)local_1c);
  FUN_001eb408(local_1c[0] + -0xc,auStack_24);
  FUN_001eb408(local_20 + -0xc,(string *)local_1c);
  p_Var2 = (_jobject *)getJNIEnv();
  uVar1 = _JNIEnv::CallObjectMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1);
  *in_r0 = &DAT_00242a14;
  piVar3 = (int *)getJNIEnv();
  __s = (char *)(**(code **)(*piVar3 + 0x2a4))(piVar3,uVar1,0);
  if (__s != (char *)0x0) {
    strlen(__s);
    FUN_001eb864();
    piVar3 = (int *)getJNIEnv();
    (**(code **)(*piVar3 + 0x2a8))(piVar3,uVar1,__s);
  }
  return;
}



/* 0x0016665c playAndroidMusic */

/* playAndroidMusic(char const*) */

void playAndroidMusic(char *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  _jobject *p_Var4;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  int local_20;
  int local_1c [2];
  
  piVar1 = (int *)getJNIEnv();
  iVar2 = (**(code **)(*piVar1 + 0x29c))(piVar1,param_1);
  p_Var4 = DAT_0023cb1c;
  if (iVar2 != 0) {
    FUN_001ec568((string *)&local_20,"playMusic",auStack_2c);
    FUN_001ec568((string *)local_1c,"(Ljava/lang/String;)V",auStack_28);
    uVar3 = getJavaMethod(p_Var4,(string *)&local_20,(string *)local_1c);
    FUN_001eb408(local_1c[0] + -0xc,auStack_24);
    FUN_001eb408(local_20 + -0xc,(string *)local_1c);
    p_Var4 = (_jobject *)getJNIEnv();
    _JNIEnv::CallVoidMethod(p_Var4,(_jmethodID *)DAT_0023cb1c,uVar3,iVar2);
  }
  return;
}



/* 0x00166704 stopAndroidMusic */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* stopAndroidMusic() */

void stopAndroidMusic(void)

{
  undefined4 uVar1;
  _jobject *p_Var2;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  int local_18;
  int local_14;
  
  p_Var2 = DAT_0023cb1c;
  FUN_001ec568((string *)&local_18,"stopMusic",auStack_24);
  FUN_001ec568((string *)&local_14,&DAT_00214738,auStack_20);
  uVar1 = getJavaMethod(p_Var2,(string *)&local_18,(string *)&local_14);
  FUN_001eb408(local_14 + -0xc,auStack_1c);
  FUN_001eb408(local_18 + -0xc,(string *)&local_14);
  p_Var2 = (_jobject *)getJNIEnv();
  _JNIEnv::CallVoidMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1);
  return;
}



/* 0x00166794 isAndroidMusicPlaying */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* isAndroidMusicPlaying() */

bool isAndroidMusicPlaying(void)

{
  undefined4 uVar1;
  _jobject *p_Var2;
  int iVar3;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  int local_18;
  int local_14;
  
  p_Var2 = DAT_0023cb1c;
  FUN_001ec568((string *)&local_18,"isMusicPlaying",auStack_24);
  FUN_001ec568((string *)&local_14,&DAT_00217100,auStack_20);
  uVar1 = getJavaMethod(p_Var2,(string *)&local_18,(string *)&local_14);
  FUN_001eb408(local_14 + -0xc,auStack_1c);
  FUN_001eb408(local_18 + -0xc,(string *)&local_14);
  p_Var2 = (_jobject *)getJNIEnv();
  iVar3 = _JNIEnv::CallBooleanMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1);
  return iVar3 == 1;
}



/* 0x00166830 setAndroidMusicVolume */

/* setAndroidMusicVolume(float) */

void setAndroidMusicVolume(float param_1)

{
  undefined4 uVar1;
  _jobject *p_Var2;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  int local_20;
  int local_1c;
  
  p_Var2 = DAT_0023cb1c;
  FUN_001ec568((string *)&local_20,"setMusicVolume",auStack_2c);
  FUN_001ec568((string *)&local_1c,&DAT_00217114,auStack_28);
  uVar1 = getJavaMethod(p_Var2,(string *)&local_20,(string *)&local_1c);
  FUN_001eb408(local_1c + -0xc,auStack_24);
  FUN_001eb408(local_20 + -0xc,(string *)&local_1c);
  p_Var2 = (_jobject *)getJNIEnv();
  _JNIEnv::CallVoidMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1);
  return;
}



/* 0x001668d4 loadAndroidSound */

/* loadAndroidSound(char const*) */

void loadAndroidSound(char *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  _jobject *p_Var4;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  int local_20;
  int local_1c [2];
  
  piVar1 = (int *)getJNIEnv();
  iVar2 = (**(code **)(*piVar1 + 0x29c))(piVar1,param_1);
  p_Var4 = DAT_0023cb1c;
  if (iVar2 == 0) {
    return;
  }
  FUN_001ec568((string *)&local_20,"loadSound",auStack_2c);
  FUN_001ec568((string *)local_1c,"(Ljava/lang/String;)I",auStack_28);
  uVar3 = getJavaMethod(p_Var4,(string *)&local_20,(string *)local_1c);
  FUN_001eb408(local_1c[0] + -0xc,auStack_24);
  FUN_001eb408(local_20 + -0xc,(string *)local_1c);
  p_Var4 = (_jobject *)getJNIEnv();
  _JNIEnv::CallIntMethod(p_Var4,(_jmethodID *)DAT_0023cb1c,uVar3,iVar2);
  return;
}



/* 0x00166980 unloadAndroidSound */

/* unloadAndroidSound(int, bool) */

void unloadAndroidSound(int param_1,bool param_2)

{
  undefined4 uVar1;
  _jobject *p_Var2;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  int local_20;
  int local_1c;
  
  p_Var2 = DAT_0023cb1c;
  if (0 < param_1) {
    FUN_001ec568((string *)&local_20,"unloadSound",auStack_2c);
    FUN_001ec568((string *)&local_1c,"(IZ)V",auStack_28);
    uVar1 = getJavaMethod(p_Var2,(string *)&local_20,(string *)&local_1c);
    FUN_001eb408(local_1c + -0xc,auStack_24);
    FUN_001eb408(local_20 + -0xc,(string *)&local_1c);
    p_Var2 = (_jobject *)getJNIEnv();
    _JNIEnv::CallVoidMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1,param_1,(uint)param_2);
  }
  return;
}



/* 0x00166a20 playAndroidSound */

/* playAndroidSound(int, float, bool) */

undefined4 playAndroidSound(int param_1,float param_2,bool param_3)

{
  undefined4 uVar1;
  _jobject *p_Var2;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  int local_28;
  int local_24;
  
  p_Var2 = DAT_0023cb1c;
  if (param_1 < 1) {
    return 0;
  }
  FUN_001ec568((string *)&local_28,"playSound",auStack_34);
  FUN_001ec568((string *)&local_24,"(IFZ)I",auStack_30);
  uVar1 = getJavaMethod(p_Var2,(string *)&local_28,(string *)&local_24);
  FUN_001eb408(local_24 + -0xc,auStack_2c);
  FUN_001eb408(local_28 + -0xc,(string *)&local_24);
  p_Var2 = (_jobject *)getJNIEnv();
  uVar1 = _JNIEnv::CallIntMethod
                    (p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1,param_1,(double)(float)(uint)param_3);
  return uVar1;
}



/* 0x00166ae0 stopAndroidSound */

/* stopAndroidSound(int) */

void stopAndroidSound(int param_1)

{
  undefined4 uVar1;
  _jobject *p_Var2;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  int local_20;
  int local_1c [2];
  
  p_Var2 = DAT_0023cb1c;
  if (0 < param_1) {
    FUN_001ec568((string *)&local_20,"stopSound",auStack_2c);
    FUN_001ec568((string *)local_1c,&DAT_00217174,auStack_28);
    uVar1 = getJavaMethod(p_Var2,(string *)&local_20,(string *)local_1c);
    FUN_001eb408(local_1c[0] + -0xc,auStack_24);
    FUN_001eb408(local_20 + -0xc,(string *)local_1c);
    p_Var2 = (_jobject *)getJNIEnv();
    _JNIEnv::CallVoidMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1,param_1);
  }
  return;
}



/* 0x00166b74 pauseAndroidSound */

/* pauseAndroidSound(int, bool) */

void pauseAndroidSound(int param_1,bool param_2)

{
  undefined4 uVar1;
  _jobject *p_Var2;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  int local_20;
  int local_1c;
  
  p_Var2 = DAT_0023cb1c;
  if (0 < param_1) {
    FUN_001ec568((string *)&local_20,"pauseSound",auStack_2c);
    FUN_001ec568((string *)&local_1c,"(IZ)V",auStack_28);
    uVar1 = getJavaMethod(p_Var2,(string *)&local_20,(string *)&local_1c);
    FUN_001eb408(local_1c + -0xc,auStack_24);
    FUN_001eb408(local_20 + -0xc,(string *)&local_1c);
    p_Var2 = (_jobject *)getJNIEnv();
    _JNIEnv::CallVoidMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1,param_1,(uint)param_2);
  }
  return;
}



/* 0x00166c14 playAndroidSound */

/* playAndroidSound(char const*, float) */

void playAndroidSound(char *param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  _jobject *p_Var4;
  float in_r1;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  int local_28;
  int local_24 [2];
  
  piVar1 = (int *)getJNIEnv();
  iVar2 = (**(code **)(*piVar1 + 0x29c))(piVar1,param_1);
  p_Var4 = DAT_0023cb1c;
  if (iVar2 != 0) {
    FUN_001ec568((string *)&local_28,"playSound",auStack_34);
    FUN_001ec568((string *)local_24,"(Ljava/lang/String;F)V",auStack_30);
    uVar3 = getJavaMethod(p_Var4,(string *)&local_28,(string *)local_24);
    FUN_001eb408(local_24[0] + -0xc,auStack_2c);
    FUN_001eb408(local_28 + -0xc,(string *)local_24);
    p_Var4 = (_jobject *)getJNIEnv();
    _JNIEnv::CallVoidMethod(p_Var4,(_jmethodID *)DAT_0023cb1c,uVar3,iVar2,(double)in_r1);
  }
  return;
}



/* 0x00166cd0 cacheAndroidSound */

/* cacheAndroidSound(char const*) */

void cacheAndroidSound(char *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  _jobject *p_Var4;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  int local_20;
  int local_1c [2];
  
  piVar1 = (int *)getJNIEnv();
  iVar2 = (**(code **)(*piVar1 + 0x29c))(piVar1,param_1);
  p_Var4 = DAT_0023cb1c;
  if (iVar2 != 0) {
    FUN_001ec568((string *)&local_20,"cacheSoundData",auStack_2c);
    FUN_001ec568((string *)local_1c,"(Ljava/lang/String;)V",auStack_28);
    uVar3 = getJavaMethod(p_Var4,(string *)&local_20,(string *)local_1c);
    FUN_001eb408(local_1c[0] + -0xc,auStack_24);
    FUN_001eb408(local_20 + -0xc,(string *)local_1c);
    p_Var4 = (_jobject *)getJNIEnv();
    _JNIEnv::CallVoidMethod(p_Var4,(_jmethodID *)DAT_0023cb1c,uVar3,iVar2);
  }
  return;
}



/* 0x00166d78 preloadSounds */

/* preloadSounds(char const*) */

void preloadSounds(char *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  void *__ptr;
  int *piVar7;
  size_t sVar8;
  FILE *pFVar9;
  long lVar10;
  undefined4 *puVar11;
  long __off;
  int iVar12;
  __mode_t __mask;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int *piVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  undefined4 uVar21;
  char *__s;
  code *pcVar22;
  int iVar23;
  uint uVar24;
  int iStack_bc;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 auStack_90 [2];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  short sStack_78;
  undefined4 uStack_74;
  ushort uStack_70;
  short sStack_6e;
  char *apcStack_6c [5];
  undefined2 uStack_58;
  undefined4 auStack_44 [3];
  char acStack_38 [12];
  int iStack_2c;
  
  puVar2 = (undefined4 *)zip_open(param_1,0,0);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  iVar3 = zip_get_num_files();
  if (iVar3 != 0) {
    uVar24 = iVar3 - 1U & 3;
    pcVar4 = (char *)zip_get_name(puVar2,0,0);
    if ((((pcVar4 != (char *)0x0) && (sVar5 = strlen(pcVar4), 4 < (int)sVar5)) &&
        (iVar20 = strcmp(pcVar4 + (sVar5 - 4),".wav"), iVar20 == 0)) &&
       ((7 < (int)sVar5 && (iVar20 = strncmp(pcVar4,"assets/",7), iVar20 == 0)))) {
      cacheAndroidSound(pcVar4 + 7);
    }
    iVar20 = 1;
    if (iVar3 != 1) {
      if (uVar24 != 0) {
        if (uVar24 != 1) {
          if (uVar24 != 2) {
            pcVar4 = (char *)zip_get_name(puVar2,1,0);
            if (((pcVar4 != (char *)0x0) && (sVar5 = strlen(pcVar4), 4 < (int)sVar5)) &&
               ((iVar20 = strcmp(pcVar4 + (sVar5 - 4),".wav"), iVar20 == 0 &&
                ((7 < (int)sVar5 && (iVar20 = strncmp(pcVar4,"assets/",7), iVar20 == 0)))))) {
              cacheAndroidSound(pcVar4 + 7);
            }
            iVar20 = 2;
          }
          pcVar4 = (char *)zip_get_name(puVar2,iVar20,0);
          if ((((pcVar4 != (char *)0x0) && (sVar5 = strlen(pcVar4), 4 < (int)sVar5)) &&
              (iVar6 = strcmp(pcVar4 + (sVar5 - 4),".wav"), iVar6 == 0)) &&
             ((7 < (int)sVar5 && (iVar6 = strncmp(pcVar4,"assets/",7), iVar6 == 0)))) {
            cacheAndroidSound(pcVar4 + 7);
          }
          iVar20 = iVar20 + 1;
        }
        pcVar4 = (char *)zip_get_name(puVar2,iVar20,0);
        if (((pcVar4 != (char *)0x0) && (sVar5 = strlen(pcVar4), 4 < (int)sVar5)) &&
           ((iVar6 = strcmp(pcVar4 + (sVar5 - 4),".wav"), iVar6 == 0 &&
            ((7 < (int)sVar5 && (iVar6 = strncmp(pcVar4,"assets/",7), iVar6 == 0)))))) {
          cacheAndroidSound(pcVar4 + 7);
        }
        iVar20 = iVar20 + 1;
        if (iVar20 == iVar3) goto LAB_00176f26;
      }
      do {
        pcVar4 = (char *)zip_get_name(puVar2,iVar20,0);
        if ((((pcVar4 != (char *)0x0) && (sVar5 = strlen(pcVar4), 4 < (int)sVar5)) &&
            (iVar6 = strcmp(pcVar4 + (sVar5 - 4),".wav"), iVar6 == 0)) &&
           ((7 < (int)sVar5 && (iVar6 = strncmp(pcVar4,"assets/",7), iVar6 == 0)))) {
          cacheAndroidSound(pcVar4 + 7);
        }
        pcVar4 = (char *)zip_get_name(puVar2,iVar20 + 1,0);
        if (((pcVar4 != (char *)0x0) && (sVar5 = strlen(pcVar4), 4 < (int)sVar5)) &&
           ((iVar6 = strcmp(pcVar4 + (sVar5 - 4),".wav"), iVar6 == 0 &&
            ((7 < (int)sVar5 && (iVar6 = strncmp(pcVar4,"assets/",7), iVar6 == 0)))))) {
          cacheAndroidSound(pcVar4 + 7);
        }
        pcVar4 = (char *)zip_get_name(puVar2,iVar20 + 2,0);
        if ((((pcVar4 != (char *)0x0) && (sVar5 = strlen(pcVar4), 4 < (int)sVar5)) &&
            (iVar6 = strcmp(pcVar4 + (sVar5 - 4),".wav"), iVar6 == 0)) &&
           ((7 < (int)sVar5 && (iVar6 = strncmp(pcVar4,"assets/",7), iVar6 == 0)))) {
          cacheAndroidSound(pcVar4 + 7);
        }
        pcVar4 = (char *)zip_get_name(puVar2,iVar20 + 3,0);
        if (((pcVar4 != (char *)0x0) && (sVar5 = strlen(pcVar4), 4 < (int)sVar5)) &&
           ((iVar6 = strcmp(pcVar4 + (sVar5 - 4),".wav"), iVar6 == 0 &&
            ((7 < (int)sVar5 && (iVar6 = strncmp(pcVar4,"assets/",7), iVar6 == 0)))))) {
          cacheAndroidSound(pcVar4 + 7);
        }
        iVar20 = iVar20 + 4;
      } while (iVar20 != iVar3);
    }
  }
LAB_00176f26:
  iStack_2c = __stack_chk_guard;
  if (puVar2 == (undefined4 *)0x0) {
LAB_00193ab4:
    uVar21 = 0xffffffff;
  }
  else {
    if ((puVar2[9] == -1) && (puVar2[6] == puVar2[5])) {
      iVar3 = puVar2[10];
      if (0 < iVar3) {
        bVar1 = false;
        goto LAB_00193404;
      }
    }
    else {
      iVar3 = puVar2[10];
      if (iVar3 < 1) {
LAB_00193464:
        if ((((char *)*puVar2 != (char *)0x0) && (puVar2[1] != 0)) &&
           (iVar3 = remove((char *)*puVar2), iVar3 != 0)) {
          puVar13 = (undefined4 *)__errno();
          uVar21 = 0xffffffff;
          _zip_error_set(puVar2 + 2,0x16,*puVar13);
          goto LAB_00193494;
        }
      }
      else {
        bVar1 = true;
LAB_00193404:
        piVar16 = (int *)puVar2[0xc];
        sVar5 = 0;
        piVar7 = piVar16 + iVar3 * 5;
        do {
          if (*piVar16 == 0) {
            if (piVar16[4] != -1) {
              bVar1 = true;
            }
LAB_00193424:
            sVar5 = sVar5 + 1;
          }
          else {
            if (*piVar16 != 1) {
              bVar1 = true;
              goto LAB_00193424;
            }
            bVar1 = true;
          }
          piVar16 = piVar16 + 5;
        } while (piVar16 != piVar7);
        if (bVar1) {
          if (sVar5 == 0) goto LAB_00193464;
          __ptr = malloc(sVar5 << 3);
          if (__ptr == (void *)0x0) goto LAB_00193ab4;
          puVar13 = puVar2 + 2;
          piVar7 = (int *)_zip_cdir_new(sVar5,puVar13);
          if (piVar7 == (int *)0x0) {
            uVar21 = 0xffffffff;
            free(__ptr);
            goto LAB_00193494;
          }
          iVar20 = 0;
          iVar3 = iVar20;
          do {
            iVar3 = iVar3 + 1;
            iVar6 = *piVar7 + iVar20;
            iVar20 = iVar20 + 0x3c;
            _zip_dirent_init(iVar6);
          } while (iVar3 < (int)sVar5);
          iVar3 = zip_get_archive_flag(puVar2,1,0);
          if (iVar3 == 0) {
            iVar3 = zip_get_archive_flag(puVar2,1,8);
            if (iVar3 != 0) goto LAB_0019355c;
            if (puVar2[9] == -1) {
              iVar3 = puVar2[7];
              if ((iVar3 != 0) && (*(int *)(iVar3 + 0x10) != 0)) {
                iVar3 = _zip_memdup(*(int *)(iVar3 + 0x10),*(undefined2 *)(iVar3 + 0x14),puVar13);
                piVar7[4] = iVar3;
                if (iVar3 == 0) goto LAB_00193ae4;
                *(undefined2 *)(piVar7 + 5) = *(undefined2 *)(puVar2[7] + 0x14);
              }
              goto LAB_0019355c;
            }
            iVar3 = _zip_memdup(puVar2[8],puVar2[9],puVar13);
            piVar7[4] = iVar3;
            if (iVar3 != 0) {
              *(short *)(piVar7 + 5) = (short)puVar2[9];
              goto LAB_0019355c;
            }
          }
          else {
            iVar3 = _zip_memdup("TORRENTZIPPED-XXXXXXXX",0x16,puVar13);
            piVar7[4] = iVar3;
            if (iVar3 == 0) goto LAB_00193ae4;
            *(undefined2 *)(piVar7 + 5) = 0x16;
LAB_0019355c:
            __s = (char *)*puVar2;
            sVar8 = strlen(__s);
            pcVar4 = malloc(sVar8 + 8);
            if (pcVar4 == (char *)0x0) {
              _zip_error_set(puVar13,0xe,0);
            }
            else {
              sprintf(pcVar4,"%s.XXXXXX",__s);
              iVar3 = mkstemp(pcVar4);
              if (iVar3 == -1) {
                puVar2 = (undefined4 *)__errno();
                _zip_error_set(puVar13,0xc,*puVar2);
                free(pcVar4);
              }
              else {
                pFVar9 = fdopen(iVar3,"r+b");
                if (pFVar9 != (FILE *)0x0) {
                  iVar3 = puVar2[10];
                  if (0 < iVar3) {
                    iVar6 = 0;
                    iVar23 = 0;
                    iVar20 = 0;
                    do {
                      if (*(int *)(puVar2[0xc] + iVar6) != 1) {
                        *(int *)((int)__ptr + iVar23 * 8) = iVar20;
                        uVar21 = zip_get_name(puVar2,iVar20,0);
                        iVar3 = iVar23 * 8;
                        iVar23 = iVar23 + 1;
                        *(undefined4 *)((int)__ptr + iVar3 + 4) = uVar21;
                        iVar3 = puVar2[10];
                      }
                      iVar20 = iVar20 + 1;
                      iVar6 = iVar6 + 0x14;
                    } while (iVar20 < iVar3);
                  }
                  iVar3 = zip_get_archive_flag(puVar2,1,0);
                  if (iVar3 != 0) {
                    qsort(__ptr,sVar5,8,(__compar_fn_t)&LAB_00192eac);
                  }
                  iVar3 = zip_get_archive_flag(puVar2,1,0);
                  if (iVar3 == 1) {
                    uVar24 = zip_get_archive_flag(puVar2,1,8);
                    iStack_bc = 1 - uVar24;
                    if (1 < uVar24) {
                      iStack_bc = 0;
                    }
                  }
                  else {
                    iStack_bc = 0;
                  }
                  iVar3 = 0;
                  do {
                    iVar6 = *(int *)((int)__ptr + iVar3 * 8);
                    iVar20 = iVar6 * 0x14;
                    if ((1 < *(int *)(puVar2[0xc] + iVar6 * 0x14) - 2U) && (iStack_bc == 0)) {
                      iVar23 = iVar6 * 0x3c;
                      iVar12 = fseek((FILE *)puVar2[1],*(long *)(*(int *)puVar2[7] + iVar23 + 0x38),
                                     0);
                      if (iVar12 == 0) {
                        iVar12 = _zip_dirent_read(&uStack_74,puVar2[1],0,0,1,puVar13);
                        if (iVar12 == 0) {
                          iVar12 = *(int *)puVar2[7];
                          puVar11 = (undefined4 *)(*piVar7 + iVar3 * 0x3c);
                          puVar19 = (undefined4 *)(iVar12 + iVar23);
                          do {
                            puVar18 = puVar19;
                            puVar15 = puVar11;
                            puVar19 = puVar18 + 4;
                            uVar14 = puVar18[1];
                            uVar17 = puVar18[2];
                            uVar21 = puVar18[3];
                            *puVar15 = *puVar18;
                            puVar15[1] = uVar14;
                            puVar15[2] = uVar17;
                            puVar15[3] = uVar21;
                            puVar11 = puVar15 + 4;
                          } while (puVar19 != (undefined4 *)(iVar12 + iVar23) + 0xc);
                          uVar21 = puVar18[5];
                          uVar14 = puVar18[6];
                          puVar15[4] = *puVar19;
                          puVar15[5] = uVar21;
                          puVar15[6] = uVar14;
                          if ((uStack_70 & 8) != 0) {
                            piVar16 = (int *)puVar2[7];
                            uStack_70 = uStack_70 & 0xfff7;
                            apcStack_6c[1] = *(char **)(*piVar16 + iVar23 + 0xc);
                            apcStack_6c[2] = *(char **)(*piVar16 + iVar23 + 0x10);
                            apcStack_6c[3] = *(char **)(*piVar16 + iVar23 + 0x14);
                            iVar23 = *piVar7 + iVar3 * 0x3c;
                            *(ushort *)(iVar23 + 4) = *(ushort *)(iVar23 + 4) & 0xfff7;
                          }
                          goto LAB_00193c94;
                        }
                        goto LAB_00193b20;
                      }
                      goto LAB_00193e38;
                    }
                    _zip_dirent_init(&uStack_74);
                    iVar23 = zip_get_archive_flag(puVar2,1,0);
                    if (iVar23 != 0) {
                      _zip_dirent_torrent_normalize(&uStack_74);
                    }
                    iVar23 = iVar3 * 0x3c;
                    puVar11 = &uStack_74;
                    puVar19 = (undefined4 *)(*piVar7 + iVar23);
                    do {
                      puVar18 = puVar19;
                      puVar15 = puVar11;
                      uVar21 = puVar15[1];
                      uVar14 = puVar15[2];
                      uVar17 = puVar15[3];
                      *puVar18 = *puVar15;
                      puVar18[1] = uVar21;
                      puVar18[2] = uVar14;
                      puVar18[3] = uVar17;
                      puVar11 = puVar15 + 4;
                      puVar19 = puVar18 + 4;
                    } while (puVar15 + 4 != auStack_44);
                    uVar21 = puVar15[4];
                    uVar14 = puVar15[5];
                    puVar18[6] = puVar15[6];
                    puVar18[4] = uVar21;
                    puVar18[5] = uVar14;
                    if (*(int *)(puVar2[0xc] + iVar20 + 8) == 0) {
                      if (*(int *)(puVar2[0xc] + iVar6 * 0x14) == 3) {
                        apcStack_6c[4] = strdup("-");
                        uStack_58 = 1;
                        *(undefined2 **)(*piVar7 + iVar23 + 0x18) = &DAT_002173f0;
                        *(undefined2 *)(*piVar7 + iVar23 + 0x1c) = 1;
                      }
                      else {
                        piVar16 = (int *)puVar2[7];
                        apcStack_6c[4] = strdup(*(char **)(*piVar16 + iVar6 * 0x3c + 0x18));
                        sVar8 = strlen(apcStack_6c[4]);
                        uStack_58 = (undefined2)sVar8;
                        *(undefined4 *)(*piVar7 + iVar23 + 0x18) =
                             *(undefined4 *)(*piVar16 + iVar6 * 0x3c + 0x18);
                        *(undefined2 *)(*piVar7 + iVar23 + 0x1c) = uStack_58;
                      }
LAB_00193c94:
                      if (*(int *)(puVar2[0xc] + iVar20 + 8) != 0) goto LAB_00193740;
                    }
                    else {
LAB_00193740:
                      free(apcStack_6c[4]);
                      iVar23 = puVar2[0xc];
                      apcStack_6c[4] = strdup(*(char **)(iVar23 + iVar20 + 8));
                      if (apcStack_6c[4] == (char *)0x0) goto LAB_00193b20;
                      sVar8 = strlen(apcStack_6c[4]);
                      uStack_58 = (undefined2)sVar8;
                      *(undefined4 *)(*piVar7 + iVar3 * 0x3c + 0x18) =
                           *(undefined4 *)(iVar23 + iVar20 + 8);
                      *(undefined2 *)(*piVar7 + iVar3 * 0x3c + 0x1c) = uStack_58;
                    }
                    iVar12 = iVar3 * 0x3c;
                    iVar23 = zip_get_archive_flag(puVar2,1,0);
                    if ((iVar23 == 0) && (*(int *)(puVar2[0xc] + iVar20 + 0x10) != -1)) {
                      *(undefined4 *)(*piVar7 + iVar12 + 0x28) =
                           *(undefined4 *)(puVar2[0xc] + iVar20 + 0xc);
                      *(short *)(*piVar7 + iVar12 + 0x2c) =
                           (short)*(undefined4 *)(puVar2[0xc] + iVar20 + 0x10);
                    }
                    iVar23 = *piVar7;
                    lVar10 = ftell(pFVar9);
                    *(long *)(iVar23 + iVar12 + 0x38) = lVar10;
                    if (*(int *)(puVar2[0xc] + iVar6 * 0x14) - 2U < 2) {
                      puVar11 = *(undefined4 **)(puVar2[0xc] + iVar20 + 4);
LAB_0019384c:
                      uVar21 = puVar11[1];
                      pcVar22 = (code *)*puVar11;
                      iVar20 = (*pcVar22)(uVar21,auStack_90,0x1c,3);
                      if ((iVar20 < 0x1c) || (iVar20 = (*pcVar22)(uVar21,0,0,0), iVar20 < 0)) {
LAB_00193d7c:
                        iVar3 = (*pcVar22)(uVar21,&uStack_98,8,4);
                        if (iVar3 < 8) {
                          uStack_98 = 0x14;
                          uStack_94 = 0;
                        }
                        puVar2[2] = uStack_98;
                        puVar2[3] = uStack_94;
                      }
                      else {
                        lVar10 = ftell(pFVar9);
                        iVar20 = _zip_dirent_write(&uStack_74,pFVar9,1,puVar13);
                        if (-1 < iVar20) {
                          if (sStack_78 == 0) {
                            iVar20 = FUN_00192eb8(puVar2,pcVar22,uVar21,auStack_90,pFVar9);
                          }
                          else {
                            iVar20 = FUN_00193284(pcVar22,uVar21,&uStack_7c,pFVar9,puVar13);
                          }
                          if (-1 < iVar20) {
                            iVar20 = (*pcVar22)(uVar21,0,0,2);
                            if (iVar20 < 0) goto LAB_00193d7c;
                            __off = ftell(pFVar9);
                            iVar20 = fseek(pFVar9,lVar10,0);
                            if (-1 < iVar20) {
                              sStack_6e = sStack_78;
                              apcStack_6c[1] = (char *)uStack_88;
                              apcStack_6c[0] = (char *)uStack_84;
                              apcStack_6c[3] = (char *)uStack_80;
                              apcStack_6c[2] = (char *)uStack_7c;
                              iVar20 = zip_get_archive_flag(puVar2,1,0);
                              if (iVar20 != 0) {
                                _zip_dirent_torrent_normalize(&uStack_74);
                              }
                              iVar20 = _zip_dirent_write(&uStack_74,pFVar9,1,puVar13);
                              if (iVar20 < 0) goto LAB_00193b20;
                              iVar20 = fseek(pFVar9,__off,0);
                              if (-1 < iVar20) {
                                *(char **)(*piVar7 + iVar12 + 8) = apcStack_6c[0];
                                *(short *)(*piVar7 + iVar12 + 6) = sStack_6e;
                                *(char **)(*piVar7 + iVar12 + 0x10) = apcStack_6c[2];
                                *(char **)(*piVar7 + iVar12 + 0x14) = apcStack_6c[3];
                                *(char **)(*piVar7 + iVar12 + 0xc) = apcStack_6c[1];
                                goto LAB_001939e8;
                              }
                            }
LAB_00193e38:
                            puVar2 = (undefined4 *)__errno();
                            _zip_error_set(puVar13,4,*puVar2);
                          }
                        }
                      }
LAB_00193b20:
                      free(__ptr);
                      goto LAB_00193b28;
                    }
                    if (iStack_bc != 0) {
                      puVar11 = (undefined4 *)zip_source_zip(puVar2,puVar2,iVar6,0x10,0,0xffffffff);
                      if (puVar11 != (undefined4 *)0x0) goto LAB_0019384c;
                      goto LAB_00193b20;
                    }
                    iVar20 = _zip_dirent_write(&uStack_74,pFVar9,1,puVar13);
                    if ((iVar20 < 0) ||
                       (iVar20 = FUN_0019317c(puVar2[1],*(undefined4 *)(*piVar7 + iVar12 + 0x10),
                                              pFVar9,puVar13), iVar20 < 0)) goto LAB_00193b20;
LAB_001939e8:
                    iVar3 = iVar3 + 1;
                    _zip_dirent_finalize(&uStack_74);
                  } while (iVar3 < (int)sVar5);
                  free(__ptr);
                  iVar3 = _zip_cdir_write(piVar7,pFVar9,puVar13);
                  if (-1 < iVar3) {
                    iVar3 = zip_get_archive_flag(puVar2,1,0);
                    if (iVar3 == 0) {
LAB_00193a38:
                      piVar7[1] = 0;
                      _zip_cdir_free(piVar7);
                      iVar3 = fclose(pFVar9);
                      if (iVar3 != 0) {
                        puVar2 = (undefined4 *)__errno();
                        uVar21 = 0xffffffff;
                        _zip_error_set(puVar13,3,*puVar2);
                        remove(pcVar4);
                        free(pcVar4);
                        goto LAB_00193494;
                      }
                      pFVar9 = (FILE *)puVar2[1];
                      if (pFVar9 != (FILE *)0x0) {
                        fclose(pFVar9);
                        puVar2[1] = 0;
                      }
                      iVar3 = rename(pcVar4,(char *)*puVar2);
                      if (iVar3 == 0) {
                        __mask = umask(0);
                        umask(__mask);
                        chmod((char *)*puVar2,~__mask & 0x1b6);
                        _zip_free(puVar2);
                        free(pcVar4);
                        uVar21 = 0;
                        goto LAB_00193494;
                      }
                      puVar11 = (undefined4 *)__errno();
                      _zip_error_set(puVar13,2,*puVar11);
                      remove(pcVar4);
                      free(pcVar4);
                      if (pFVar9 != (FILE *)0x0) {
                        uVar21 = 0xffffffff;
                        pFVar9 = fopen((char *)*puVar2,"rb");
                        puVar2[1] = pFVar9;
                        goto LAB_00193494;
                      }
                      goto LAB_00193ab4;
                    }
                    lVar10 = ftell(pFVar9);
                    iVar3 = _zip_filerange_crc(pFVar9,piVar7[3],piVar7[2],auStack_90,puVar13);
                    if (-1 < iVar3) {
                      snprintf(acStack_38,9,"%08lX",auStack_90[0]);
                      iVar3 = fseek(pFVar9,lVar10 + -8,0);
                      if (iVar3 < 0) {
                        puVar2 = (undefined4 *)__errno();
                        _zip_error_set(puVar13,4,*puVar2);
                      }
                      else {
                        sVar5 = fwrite(acStack_38,8,1,pFVar9);
                        if (sVar5 == 1) goto LAB_00193a38;
                        puVar2 = (undefined4 *)__errno();
                        _zip_error_set(puVar13,6,*puVar2);
                      }
                    }
                  }
LAB_00193b28:
                  piVar7[1] = 0;
                  uVar21 = 0xffffffff;
                  _zip_cdir_free(piVar7);
                  _zip_dirent_finalize(&uStack_74);
                  fclose(pFVar9);
                  remove(pcVar4);
                  free(pcVar4);
                  goto LAB_00193494;
                }
                puVar2 = (undefined4 *)__errno();
                _zip_error_set(puVar13,0xc,*puVar2);
                close(iVar3);
                remove(pcVar4);
                free(pcVar4);
              }
            }
          }
LAB_00193ae4:
          uVar21 = 0xffffffff;
          _zip_cdir_free(piVar7);
          free(__ptr);
          goto LAB_00193494;
        }
      }
    }
    uVar21 = 0;
    _zip_free(puVar2);
  }
LAB_00193494:
  if (iStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar21);
  }
  return;
}



/* 0x00167174 getAndroidCurrentThreadID */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getAndroidCurrentThreadID() */

void getAndroidCurrentThreadID(void)

{
  gettid();
  return;
}



/* 0x00167178 checkAndroidCurrentThread */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* checkAndroidCurrentThread() */

bool checkAndroidCurrentThread(void)

{
  int iVar1;
  
  iVar1 = getAndroidCurrentThreadID();
  return iVar1 == *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0xbc);
}



/* 0x001675d0 setAndroidUnlocked */

/* setAndroidUnlocked(bool) */

void setAndroidUnlocked(bool param_1)

{
  undefined4 uVar1;
  _jobject *p_Var2;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  int local_20;
  int local_1c [2];
  
  p_Var2 = DAT_0023cb1c;
  FUN_001ec568((string *)&local_20,"setUnlocked",auStack_2c);
  FUN_001ec568((string *)local_1c,&DAT_002171c4,auStack_28);
  uVar1 = getJavaMethod(p_Var2,(string *)&local_20,(string *)local_1c);
  FUN_001eb408(local_1c[0] + -0xc,auStack_24);
  FUN_001eb408(local_20 + -0xc,(string *)local_1c);
  p_Var2 = (_jobject *)getJNIEnv();
  _JNIEnv::CallVoidMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1,(uint)param_1);
  return;
}



/* 0x00167664 getAndroidYear */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getAndroidYear() */

void getAndroidYear(void)

{
  undefined4 uVar1;
  _jobject *p_Var2;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  int local_18;
  int local_14;
  
  p_Var2 = DAT_0023cb1c;
  FUN_001ec568((string *)&local_18,"getYear",auStack_24);
  FUN_001ec568((string *)&local_14,&DAT_00216ff0,auStack_20);
  uVar1 = getJavaMethod(p_Var2,(string *)&local_18,(string *)&local_14);
  FUN_001eb408(local_14 + -0xc,auStack_1c);
  FUN_001eb408(local_18 + -0xc,(string *)&local_14);
  p_Var2 = (_jobject *)getJNIEnv();
  _JNIEnv::CallIntMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1);
  return;
}



/* 0x001676f4 initAndroidGoogleCheckout */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* initAndroidGoogleCheckout() */

void initAndroidGoogleCheckout(void)

{
  undefined4 uVar1;
  _jobject *p_Var2;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  int local_18;
  int local_14;
  
  p_Var2 = DAT_0023cb1c;
  FUN_001ec568((string *)&local_18,"initGoogleCheckout",auStack_24);
  FUN_001ec568((string *)&local_14,&DAT_00214738,auStack_20);
  uVar1 = getJavaMethod(p_Var2,(string *)&local_18,(string *)&local_14);
  FUN_001eb408(local_14 + -0xc,auStack_1c);
  FUN_001eb408(local_18 + -0xc,(string *)&local_14);
  p_Var2 = (_jobject *)getJNIEnv();
  _JNIEnv::CallVoidMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1);
  return;
}



/* 0x00167784 logEventGameLaunch */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* logEventGameLaunch() */

void logEventGameLaunch(void)

{
  undefined4 uVar1;
  _jobject *p_Var2;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  int local_18;
  int local_14;
  
  p_Var2 = DAT_0023cb1c;
  FUN_001ec568((string *)&local_18,"logEventGameLaunch",auStack_24);
  FUN_001ec568((string *)&local_14,&DAT_00214738,auStack_20);
  uVar1 = getJavaMethod(p_Var2,(string *)&local_18,(string *)&local_14);
  FUN_001eb408(local_14 + -0xc,auStack_1c);
  FUN_001eb408(local_18 + -0xc,(string *)&local_14);
  p_Var2 = (_jobject *)getJNIEnv();
  _JNIEnv::CallVoidMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1);
  return;
}



/* 0x00167814 checkInternetConnection */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* checkInternetConnection() */

bool checkInternetConnection(void)

{
  undefined4 uVar1;
  _jobject *p_Var2;
  int iVar3;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  int local_18;
  int local_14;
  
  p_Var2 = DAT_0023cb1c;
  FUN_001ec568((string *)&local_18,"checkInternetConnection",auStack_24);
  FUN_001ec568((string *)&local_14,&DAT_00217100,auStack_20);
  uVar1 = getJavaMethod(p_Var2,(string *)&local_18,(string *)&local_14);
  FUN_001eb408(local_14 + -0xc,auStack_1c);
  FUN_001eb408(local_18 + -0xc,(string *)&local_14);
  p_Var2 = (_jobject *)getJNIEnv();
  iVar3 = _JNIEnv::CallBooleanMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1);
  return iVar3 == 1;
}



/* 0x001678b0 launchAppPlace */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* launchAppPlace() */

void launchAppPlace(void)

{
  undefined4 uVar1;
  _jobject *p_Var2;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  int local_18;
  int local_14;
  
  p_Var2 = DAT_0023cb1c;
  FUN_001ec568((string *)&local_18,"launchAppPlace",auStack_24);
  FUN_001ec568((string *)&local_14,&DAT_00214738,auStack_20);
  uVar1 = getJavaMethod(p_Var2,(string *)&local_18,(string *)&local_14);
  FUN_001eb408(local_14 + -0xc,auStack_1c);
  FUN_001eb408(local_18 + -0xc,(string *)&local_14);
  p_Var2 = (_jobject *)getJNIEnv();
  _JNIEnv::CallVoidMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1);
  return;
}



/* 0x00167940 exitGameAndroid */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* exitGameAndroid() */

void exitGameAndroid(void)

{
  undefined4 uVar1;
  _jobject *p_Var2;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  int local_18;
  int local_14;
  
  p_Var2 = DAT_0023cb1c;
  FUN_001ec568((string *)&local_18,"exitGameAndroid",auStack_24);
  FUN_001ec568((string *)&local_14,&DAT_00214738,auStack_20);
  uVar1 = getJavaMethod(p_Var2,(string *)&local_18,(string *)&local_14);
  FUN_001eb408(local_14 + -0xc,auStack_1c);
  FUN_001eb408(local_18 + -0xc,(string *)&local_14);
  p_Var2 = (_jobject *)getJNIEnv();
  _JNIEnv::CallVoidMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1);
  return;
}



/* 0x001679d0 buyFullVersion */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* buyFullVersion() */

void buyFullVersion(void)

{
  undefined4 uVar1;
  _jobject *p_Var2;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  int local_18;
  int local_14;
  
  p_Var2 = DAT_0023cb1c;
  FUN_001ec568((string *)&local_18,"buyTheDamnGame",auStack_24);
  FUN_001ec568((string *)&local_14,&DAT_00214738,auStack_20);
  uVar1 = getJavaMethod(p_Var2,(string *)&local_18,(string *)&local_14);
  FUN_001eb408(local_14 + -0xc,auStack_1c);
  FUN_001eb408(local_18 + -0xc,(string *)&local_14);
  p_Var2 = (_jobject *)getJNIEnv();
  _JNIEnv::CallVoidMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1);
  return;
}



/* 0x00167a60 showBuyFlames */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* showBuyFlames() */

void showBuyFlames(void)

{
  undefined4 uVar1;
  _jobject *p_Var2;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  int local_18;
  int local_14;
  
  p_Var2 = DAT_0023cb1c;
  FUN_001ec568((string *)&local_18,"showBuyFlames",auStack_24);
  FUN_001ec568((string *)&local_14,&DAT_00214738,auStack_20);
  uVar1 = getJavaMethod(p_Var2,(string *)&local_18,(string *)&local_14);
  FUN_001eb408(local_14 + -0xc,auStack_1c);
  FUN_001eb408(local_18 + -0xc,(string *)&local_14);
  p_Var2 = (_jobject *)getJNIEnv();
  _JNIEnv::CallVoidMethod(p_Var2,(_jmethodID *)DAT_0023cb1c,uVar1);
  return;
}



/* 0x00167bd0 runAndroidUrlConnect */

/* runAndroidUrlConnect(char const*, std::vector<char, std::allocator<char> >&) */

void runAndroidUrlConnect(char *param_1,vector *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  _jobject *p_Var4;
  int iVar5;
  int iVar6;
  uint __n;
  void *__src;
  uint uVar7;
  void *__dest;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  int local_28;
  uint local_24 [2];
  
  if (DAT_0023cb20 != 0) {
    piVar1 = (int *)getJNIEnv();
    uVar2 = (**(code **)(*piVar1 + 0x29c))(piVar1,param_1);
    piVar1 = (int *)getJNIEnv();
    (**(code **)(*piVar1 + 0x44))();
    p_Var4 = DAT_0023cb1c;
    FUN_001ec568((string *)&local_28,"runUrl",auStack_34);
    FUN_001ec568((string *)local_24,"(Ljava/lang/String;)[B",auStack_30);
    uVar3 = getJavaMethod(p_Var4,(string *)&local_28,(string *)local_24);
    FUN_001eb408(local_24[0] - 0xc,auStack_2c);
    FUN_001eb408(local_28 + -0xc,(string *)local_24);
    p_Var4 = (_jobject *)getJNIEnv();
    iVar5 = _JNIEnv::CallObjectMethod(p_Var4,(_jmethodID *)DAT_0023cb1c,uVar3,uVar2);
    piVar1 = (int *)getJNIEnv();
    iVar6 = (**(code **)(*piVar1 + 0x3c))();
    if (iVar6 == 0) {
      if (iVar5 != 0) {
        piVar1 = (int *)getJNIEnv();
        __n = (**(code **)(*piVar1 + 0x2ac))(piVar1,iVar5);
        piVar1 = (int *)getJNIEnv();
        __src = (void *)(**(code **)(*piVar1 + 0x2e0))(piVar1,iVar5,(string *)&local_28);
        __dest = *(void **)param_2;
        local_24[0] = local_24[0] & 0xffffff00;
        uVar7 = *(int *)(param_2 + 4) - (int)__dest;
        if (uVar7 < __n) {
          std::vector<char,std::allocator<char>>::_M_fill_insert
                    ((vector<char,std::allocator<char>> *)param_2,*(int *)(param_2 + 4),__n - uVar7,
                     (string *)local_24);
          __dest = *(void **)param_2;
        }
        else if (__n < uVar7) {
          *(uint *)(param_2 + 4) = (int)__dest + __n;
        }
        memcpy(__dest,__src,__n);
        return;
      }
    }
    else {
      piVar1 = (int *)getJNIEnv();
      (**(code **)(*piVar1 + 0x40))();
      piVar1 = (int *)getJNIEnv();
      (**(code **)(*piVar1 + 0x44))();
    }
  }
  return;
}



/* 0x00167d44 ads::BBBAdManager::BBBAdManager */

/* ads::BBBAdManager::BBBAdManager() */

BBBAdManager * __thiscall ads::BBBAdManager::BBBAdManager(BBBAdManager *this)

{
  return this;
}



/* 0x00167d48 ads::BBBAdManager::~BBBAdManager */

/* ads::BBBAdManager::~BBBAdManager() */

BBBAdManager * __thiscall ads::BBBAdManager::~BBBAdManager(BBBAdManager *this)

{
  return this;
}



/* 0x00167d4c ads::BBBAdManager::GetMediationData */

/* ads::BBBAdManager::GetMediationData(std::string const&, std::string const&, std::map<std::string,
   std::string, std::less<std::string >, std::allocator<std::pair<std::string const, std::string > >
   > const&, bool) */

void __thiscall
ads::BBBAdManager::GetMediationData
          (BBBAdManager *this,string *param_1,string *param_2,map *param_3,bool param_4)

{
  bool bVar1;
  int iVar2;
  map *pmVar3;
  int *piVar4;
  undefined1 *local_2c [2];
  
  local_2c[0] = &DAT_00242a14;
  if (*(int *)(*(int *)param_2 + -0xc) != 0) {
    FUN_001ebc28((string *)local_2c,param_2);
  }
  for (pmVar3 = *(map **)(param_3 + 0xc); pmVar3 != param_3 + 4;
      pmVar3 = (map *)FUN_001c8a2c(pmVar3)) {
    FUN_001ebd3c((string *)local_2c,&DAT_00217274,1);
    FUN_001ebc28((string *)local_2c,pmVar3 + 0x10);
    FUN_001ebd3c((string *)local_2c,&DAT_00217278,1);
    FUN_001ebc28((string *)local_2c,pmVar3 + 0x14);
  }
  getMediationData(param_1,(string *)local_2c,param_4);
  if ((undefined4 *)(local_2c[0] + -0xc) != &DAT_00242a08) {
    piVar4 = (int *)(local_2c[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete(local_2c[0] + -0xc);
    }
  }
  return;
}



/* 0x00167e20 ads::BBBAdManager::ClearMediationData */

/* ads::BBBAdManager::ClearMediationData() */

void ads::BBBAdManager::ClearMediationData(void)

{
  bool bVar1;
  _jclass *p_Var2;
  undefined4 uVar3;
  _jclass *p_Var4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  int iStack_20;
  int iStack_1c;
  
  FUN_001ec568((string *)&iStack_1c,"com/bigbluebubble/ads/BBBMediator",auStack_24);
  p_Var2 = (_jclass *)getJavaClass((string *)&iStack_1c);
  if ((undefined4 *)(iStack_1c + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(iStack_1c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete((undefined4 *)(iStack_1c + -0xc));
    }
  }
  FUN_001ec568((string *)&iStack_20,"clearMediationData",auStack_2c);
  FUN_001ec568((string *)&iStack_1c,&DAT_00214738,auStack_28);
  uVar3 = getJavaClassMethod(p_Var2,(string *)&iStack_20,(string *)&iStack_1c);
  if ((undefined4 *)(iStack_1c + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(iStack_1c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete((undefined4 *)(iStack_1c + -0xc));
    }
  }
  if ((undefined4 *)(iStack_20 + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(iStack_20 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete((undefined4 *)(iStack_20 + -0xc));
    }
  }
  p_Var4 = (_jclass *)getJNIEnv();
  _JNIEnv::CallStaticVoidMethod(p_Var4,(_jmethodID *)p_Var2,uVar3);
  return;
}



/* 0x00167e24 ads::BBBAdManager::LoadPlacement */

/* ads::BBBAdManager::LoadPlacement(std::string const&, std::string const&) */

void __thiscall ads::BBBAdManager::LoadPlacement(BBBAdManager *this,string *param_1,string *param_2)

{
  loadPlacement(param_1,param_2);
  return;
}



/* 0x00167e2c ads::BBBAdManager::ShowPlacement */

/* ads::BBBAdManager::ShowPlacement(std::string const&, std::string const&, bool) */

void __thiscall
ads::BBBAdManager::ShowPlacement(BBBAdManager *this,string *param_1,string *param_2,bool param_3)

{
  showPlacement(param_1,param_2,param_3);
  return;
}



/* 0x00167e38 ads::BBBAdManager::IsPlacementLoaded */

/* ads::BBBAdManager::IsPlacementLoaded(std::string const&) */

void __thiscall ads::BBBAdManager::IsPlacementLoaded(BBBAdManager *this,string *param_1)

{
  isPlacementLoaded(param_1);
  return;
}



/* 0x00167e40 ads::BBBAdManager::HasPlacement */

/* ads::BBBAdManager::HasPlacement(std::string const&) */

void __thiscall ads::BBBAdManager::HasPlacement(BBBAdManager *this,string *param_1)

{
  hasPlacement(param_1);
  return;
}



/* 0x00167e48 ads::BBBAdManager::CompleteAction */

/* ads::BBBAdManager::CompleteAction(char const*) */

void __thiscall ads::BBBAdManager::CompleteAction(BBBAdManager *this,char *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [8];
  int local_18;
  int local_14;
  
  FUN_001ec568((string *)&local_18,"Tapjoy",auStack_24);
  FUN_001ec568((string *)&local_14,param_1,auStack_20);
  completeAction((string *)&local_18,(string *)&local_14);
  if ((undefined4 *)(local_14 + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_14 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_14 + -0xc));
    }
  }
  if ((undefined4 *)(local_18 + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_18 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_18 + -0xc));
    }
  }
  return;
}



/* 0x00167f04 Msg<sys::msg::MsgTapjoyPoints>::~Msg */

/* Msg<sys::msg::MsgTapjoyPoints>::~Msg() */

void __thiscall Msg<sys::msg::MsgTapjoyPoints>::~Msg(Msg<sys::msg::MsgTapjoyPoints> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x00167f18 Msg<sys::msg::MsgMediationFailed>::~Msg */

/* Msg<sys::msg::MsgMediationFailed>::~Msg() */

void __thiscall Msg<sys::msg::MsgMediationFailed>::~Msg(Msg<sys::msg::MsgMediationFailed> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}



/* 0x00167f2c Msg<sys::msg::MsgMediationSucceeded>::~Msg */

/* Msg<sys::msg::MsgMediationSucceeded>::~Msg() */

void __thiscall
Msg<sys::msg::MsgMediationSucceeded>::~Msg(Msg<sys::msg::MsgMediationSucceeded> *this)

{
  *(undefined ***)this = &PTR__MsgBase_1_002352d0;
  return;
}


