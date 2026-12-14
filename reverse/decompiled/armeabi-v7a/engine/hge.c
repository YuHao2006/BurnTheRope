/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0008a158 HGE::Random_Seed */

/* HGE::Random_Seed(int) */

void HGE::Random_Seed(int param_1)

{
  Random aRStack_14 [8];
  
  bbb::Random::Random(aRStack_14,0x2a);
  if (param_1 == 0) {
    g_seed = bbb::Random::nextInt(aRStack_14);
    return;
  }
  g_seed = param_1;
  return;
}



/* 0x0008a190 HGE::Random_Float */

/* HGE::Random_Float(float, float) */

float HGE::Random_Float(float param_1,float param_2)

{
  float in_r0;
  float in_r1;
  uint in_fpscr;
  float fVar1;
  
  g_seed = g_seed * 0x343fd + 0x269ec3;
  fVar1 = (float)VectorSignedToFloat(g_seed >> 0x10,(byte)(in_fpscr >> 0x16) & 3);
  return in_r0 + (in_r1 - in_r0) * 1.5259022e-05 * fVar1;
}



/* 0x0008a31c HGE::HGEParticleSystem::HGEParticleSystem */

/* HGE::HGEParticleSystem::HGEParticleSystem(HGE::HGEParticleSystemInfo const&) */

void __thiscall
HGE::HGEParticleSystem::HGEParticleSystem(HGEParticleSystem *this,HGEParticleSystemInfo *param_1)

{
  void *pvVar1;
  
  *(HGEParticleSystem **)(this + 0x10c) = this + 0x10c;
  *(undefined1 **)(this + 0x98) = &DAT_00242a14;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0xa0) = 0xffffffff;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 200) = 0xc0000000;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  this[0x9c] = (HGEParticleSystem)0x0;
  *(undefined4 *)(this + 0xa4) = 0;
  this[0xb8] = (HGEParticleSystem)0x0;
  this[0x108] = (HGEParticleSystem)0x0;
  this[0x104] = (HGEParticleSystem)0x1;
  *(HGEParticleSystem **)(this + 0x110) = this + 0x10c;
  *(undefined4 *)(this + 0xbc) = 0x447a4000;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 0xc0) = 0x3f800000;
  *(HGEParticleSystem **)(this + 0x114) = this + 0x114;
  *(HGEParticleSystem **)(this + 0x118) = this + 0x114;
  *(HGEParticleSystem **)(this + 0x11c) = this + 0x11c;
  *(HGEParticleSystem **)(this + 0x120) = this + 0x11c;
  *(HGEParticleSystem **)(this + 0x124) = this + 0x124;
  *(HGEParticleSystem **)(this + 0x128) = this + 0x124;
  pvVar1 = memcpy(this,param_1,0x80);
  *(undefined1 *)((int)pvVar1 + 0x104) = 1;
  return;
}



/* 0x0008a400 HGE::HGEParticleSystem::HGEParticleSystem */

/* HGE::HGEParticleSystem::HGEParticleSystem(HGE::HGEParticleSystem const&) */

void __thiscall
HGE::HGEParticleSystem::HGEParticleSystem(HGEParticleSystem *this,HGEParticleSystem *param_1)

{
  void *pvVar1;
  
  *(undefined1 **)(this + 0x98) = &DAT_00242a14;
  this[0x104] = (HGEParticleSystem)0x1;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0xbc) = 0x447a4000;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0xc0) = 0x3f800000;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(HGEParticleSystem **)(this + 0x10c) = this + 0x10c;
  *(HGEParticleSystem **)(this + 0x110) = this + 0x10c;
  *(HGEParticleSystem **)(this + 0x114) = this + 0x114;
  *(HGEParticleSystem **)(this + 0x118) = this + 0x114;
  *(HGEParticleSystem **)(this + 0x11c) = this + 0x11c;
  *(HGEParticleSystem **)(this + 0x120) = this + 0x11c;
  *(HGEParticleSystem **)(this + 0x124) = this + 0x124;
  *(HGEParticleSystem **)(this + 0x128) = this + 0x124;
  pvVar1 = memcpy(this,param_1,300);
  *(undefined1 *)((int)pvVar1 + 0xb8) = 0;
  *(undefined4 *)((int)pvVar1 + 0xa4) = 0;
  *(undefined4 *)((int)pvVar1 + 0xa0) = 0xffffffff;
  return;
}



/* 0x0008a4d0 HGE::HGEParticleSystem::setPosition */

/* HGE::HGEParticleSystem::setPosition(math::TVector<float, 3> const&, bool) */

void __thiscall
HGE::HGEParticleSystem::setPosition(HGEParticleSystem *this,TVector *param_1,bool param_2)

{
  HGEParticleSystem *pHVar1;
  float *pfVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (param_2) {
    for (pHVar1 = *(HGEParticleSystem **)(this + 0x10c); pHVar1 != this + 0x10c;
        pHVar1 = *(HGEParticleSystem **)pHVar1) {
      pfVar2 = *(float **)(pHVar1 + 8);
      fVar6 = *(float *)(param_1 + 4);
      fVar4 = *(float *)(this + 0xe4);
      fVar7 = *(float *)(param_1 + 8);
      fVar5 = *(float *)(this + 0xe8);
      *pfVar2 = (*pfVar2 + *(float *)param_1) - *(float *)(this + 0xe0);
      pfVar2[1] = pfVar2[1] + (fVar6 - fVar4);
      pfVar2[2] = pfVar2[2] + (fVar7 - fVar5);
    }
    fVar4 = *(float *)(param_1 + 8);
    fVar5 = *(float *)param_1;
    *(float *)(this + 0xd8) =
         (*(float *)(param_1 + 4) + *(float *)(this + 0xd8)) - *(float *)(this + 0xe4);
    *(float *)(this + 0xd4) = (*(float *)(this + 0xd4) + fVar5) - *(float *)(this + 0xe0);
    *(float *)(this + 0xdc) = (fVar4 + *(float *)(this + 0xdc)) - *(float *)(this + 0xe8);
  }
  else {
    if (*(float *)(this + 200) == -2.0) {
      *(undefined4 *)(this + 0xd4) = *(undefined4 *)param_1;
      *(undefined4 *)(this + 0xd8) = *(undefined4 *)(param_1 + 4);
      uVar3 = *(undefined4 *)(param_1 + 8);
    }
    else {
      *(undefined4 *)(this + 0xd8) = *(undefined4 *)(this + 0xe4);
      uVar3 = *(undefined4 *)(this + 0xe8);
      *(undefined4 *)(this + 0xd4) = *(undefined4 *)(this + 0xe0);
    }
    *(undefined4 *)(this + 0xdc) = uVar3;
  }
  *(undefined4 *)(this + 0xe0) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xe4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xe8) = *(undefined4 *)(param_1 + 8);
  return;
}



/* 0x0008a5d4 HGE::HGEParticleSystem::updatePlay */

/* HGE::HGEParticleSystem::updatePlay(float) */

void __thiscall HGE::HGEParticleSystem::updatePlay(HGEParticleSystem *this,float param_1)

{
  int iVar1;
  float *pfVar2;
  float in_r1;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_2c;
  float local_28;
  undefined4 local_24;
  
  fVar11 = in_r1 + *(float *)(this + 0xb0);
  fVar12 = *(float *)(this + 0xb4);
  *(float *)(this + 0xb0) = fVar11;
  while (fVar12 < fVar11) {
    fVar11 = fVar11 - fVar12;
    iVar6 = *(int *)(this + 0xa0);
    *(float *)(this + 0xb0) = fVar11;
    if (iVar6 == 1) {
      uVar3 = (*(int *)(this + 0x90) - *(int *)(this + 0x8c) >> 2) * -0x55555555;
      if (uVar3 < 2) {
        uVar4 = 0;
      }
      else {
        param_1 = (float)__aeabi_uidivmod(param_1,*(int *)(this + 0xa4) + 1,uVar3 - 1);
        uVar4 = extraout_r1;
      }
      *(undefined4 *)(this + 0xa4) = uVar4;
    }
    else if (iVar6 == 2) {
      if (*(int *)(this + 0xa8) == 0) {
        iVar1 = *(int *)(this + 0xa4);
        *(int *)(this + 0xa4) = iVar1 + 1;
        iVar6 = (*(int *)(this + 0x90) - *(int *)(this + 0x8c) >> 2) * -0x55555555;
        if (iVar6 <= iVar1 + 1) {
          *(undefined4 *)(this + 0xa8) = 1;
          *(int *)(this + 0xa4) = iVar6 + -1;
        }
      }
      else if (*(int *)(this + 0xa8) == 1) {
        if (*(int *)(this + 0xa4) + -1 < 0) {
          *(undefined4 *)(this + 0xa4) = 0;
          *(undefined4 *)(this + 0xa8) = 0;
        }
        else {
          *(int *)(this + 0xa4) = *(int *)(this + 0xa4) + -1;
        }
      }
      else {
        *(undefined4 *)(this + 0xa8) = 0;
      }
    }
    else if (iVar6 == 0) {
      iVar6 = *(int *)(this + 0xa4);
      *(int *)(this + 0xa4) = iVar6 + 1;
      if ((*(int *)(this + 0x90) - *(int *)(this + 0x8c) >> 2) * -0x55555555 + -1 <= iVar6 + 1) {
        this[0xb8] = (HGEParticleSystem)0x0;
      }
    }
    else {
      this[0xb8] = (HGEParticleSystem)0x0;
    }
  }
  if (this[0xb8] != (HGEParticleSystem)0x0) {
    iVar6 = *(int *)(this + 0x8c);
    if (*(int *)(this + 0xa4) < (*(int *)(this + 0x90) - iVar6 >> 2) * -0x55555555 + -1) {
      iVar1 = (*(int *)(this + 0xa4) + 1) * 0xc;
      pfVar2 = (float *)(iVar1 + iVar6);
      pfVar5 = (float *)(iVar6 + iVar1 + -0xc);
      fVar9 = *pfVar5;
      fVar8 = pfVar5[1];
      local_2c = *pfVar2 - fVar9;
      fVar7 = pfVar2[1] - fVar8;
      fVar10 = local_2c * local_2c + fVar7 * fVar7;
      local_28 = (float)(0x5f3759df - ((int)fVar10 >> 1));
      local_28 = (1.5 - fVar10 * 0.4999 * local_28 * local_28) * local_28;
      local_2c = local_28 * local_2c;
      local_28 = local_28 * fVar7;
      if (fVar12 != 0.0) {
        local_2c = local_2c * (fVar11 / fVar12);
        local_28 = local_28 * (fVar11 / fVar12);
      }
      local_24 = *(undefined4 *)(this + 0xe8);
      local_2c = local_2c + fVar9;
      local_28 = local_28 + fVar8;
      setPosition(this,(TVector *)&local_2c,false);
    }
  }
  return;
}



/* 0x0008a7b4 HGE::HGEParticleSystem::tick */

/* HGE::HGEParticleSystem::tick(float) */

void HGE::HGEParticleSystem::tick(float param_1)

{
  bool bVar1;
  HGEParticleSystem *in_r0;
  float *pfVar2;
  void *pvVar3;
  int *piVar4;
  float extraout_r0;
  float extraout_r0_00;
  GfxSprite *this;
  float in_r1;
  undefined4 uVar5;
  HGEParticleSystem *pHVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  HGEParticleSystem *pHVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  HGEParticleSystem *pHVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint in_fpscr;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auStack_54 [8];
  int local_4c [2];
  
  fVar28 = *(float *)(in_r0 + 200);
  uVar19 = in_fpscr & 0xfffffff | (uint)(fVar28 < 0.0) << 0x1f;
  uVar22 = uVar19 | (uint)NAN(fVar28) << 0x1c;
  if ((byte)(uVar19 >> 0x1f) == ((byte)(uVar22 >> 0x1c) & 1)) {
    param_1 = in_r1 + fVar28;
    uVar19 = in_fpscr & 0xfffffff | (uint)(param_1 < *(float *)(in_r0 + 8)) << 0x1f;
    uVar22 = uVar19 | (uint)(NAN(param_1) || NAN(*(float *)(in_r0 + 8))) << 0x1c;
    *(float *)(in_r0 + 200) = param_1;
    if ((byte)(uVar19 >> 0x1f) == ((byte)(uVar22 >> 0x1c) & 1)) {
      *(undefined4 *)(in_r0 + 200) = 0xc0000000;
    }
  }
  if (in_r0[0xb8] != (HGEParticleSystem)0x0) {
    updatePlay(in_r0,param_1);
  }
  if (in_r0[0x108] != (HGEParticleSystem)0x0) {
    in_r0[0x104] = (HGEParticleSystem)0x1;
  }
  puVar11 = *(undefined4 **)(in_r0 + 0x114);
  pHVar6 = in_r0 + 0x10c;
  for (pHVar10 = *(HGEParticleSystem **)(in_r0 + 0x10c); pHVar10 != pHVar6;
      pHVar10 = *(HGEParticleSystem **)pHVar10) {
    while( true ) {
      *(float *)(*(int *)(pHVar10 + 8) + 0x50) = *(float *)(*(int *)(pHVar10 + 8) + 0x50) + in_r1;
      pfVar2 = *(float **)(pHVar10 + 8);
      uVar19 = uVar22 & 0xfffffff |
               (uint)(pfVar2[0x14] < *(float *)(in_r0 + 0xd0) * pfVar2[0x15]) << 0x1f;
      uVar22 = uVar19 | (uint)(NAN(pfVar2[0x14]) || NAN(*(float *)(in_r0 + 0xd0) * pfVar2[0x15])) <<
                        0x1c;
      if ((byte)(uVar19 >> 0x1f) != ((byte)(uVar22 >> 0x1c) & 1)) break;
      pvVar3 = operator_new(0xc);
      if (pvVar3 != (void *)0xfffffff8) {
        *(undefined4 *)((int)pvVar3 + 8) = *(undefined4 *)(pHVar10 + 8);
      }
      FUN_001c8e28(pvVar3,in_r0 + 0x11c);
      pvVar3 = operator_new(0xc);
      if (pvVar3 != (void *)0xfffffff8) {
        iVar7 = puVar11[2];
        *(int *)((int)pvVar3 + 8) = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        }
      }
      FUN_001c8e28(pvVar3,in_r0 + 0x124);
      (**(code **)(**(int **)(*(int *)(in_r0 + 0x128) + 8) + 0x10))
                (*(int **)(*(int *)(in_r0 + 0x128) + 8),0);
      sys::gfx::Gfx::setParent(*(Gfx **)(*(int *)(in_r0 + 0x128) + 8),(Gfx *)0x0);
      pHVar17 = *(HGEParticleSystem **)pHVar10;
      FUN_001c8e38(pHVar10);
      operator_delete(pHVar10);
      puVar15 = (undefined4 *)*puVar11;
      FUN_001c8e38(puVar11);
      iVar7 = puVar11[2];
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + -1;
        if (((int *)puVar11[2])[1] == 0) {
          (**(code **)(*(int *)puVar11[2] + 4))();
        }
        puVar11[2] = 0;
      }
      operator_delete(puVar11);
      pHVar10 = pHVar17;
      puVar11 = puVar15;
      if (pHVar17 == pHVar6) goto LAB_0009a8f4;
    }
    fVar24 = pfVar2[1] - *(float *)(in_r0 + 0xe4);
    fVar25 = *pfVar2 - *(float *)(in_r0 + 0xe0);
    fVar23 = (pfVar2[2] - *(float *)(in_r0 + 0xe8)) * (pfVar2[2] - *(float *)(in_r0 + 0xe8)) +
             fVar24 * fVar24 + fVar25 * fVar25;
    fVar28 = (float)(0x5f3759df - ((int)fVar23 >> 1));
    fVar28 = (1.5 - fVar23 * 0.4999 * fVar28 * fVar28) * fVar28;
    fVar25 = fVar28 * fVar25;
    fVar28 = fVar28 * fVar24;
    pfVar2[3] = pfVar2[3] + (fVar25 * pfVar2[0xe] - fVar28 * pfVar2[0xf]) * in_r1;
    pfVar2[4] = pfVar2[4] + (fVar28 * pfVar2[0xe] + fVar25 * pfVar2[0xf]) * in_r1;
    iVar7 = *(int *)(pHVar10 + 8);
    *(float *)(iVar7 + 0x10) = *(float *)(iVar7 + 0x10) - in_r1 * *(float *)(iVar7 + 0x34);
    pfVar2 = *(float **)(pHVar10 + 8);
    fVar28 = *(float *)(in_r0 + 0xc0);
    *pfVar2 = *pfVar2 + fVar28 * pfVar2[3];
    pfVar2[1] = pfVar2[1] + fVar28 * pfVar2[4];
    iVar7 = *(int *)(pHVar10 + 8);
    *(float *)(iVar7 + 0x40) = *(float *)(iVar7 + 0x40) + in_r1 * *(float *)(iVar7 + 0x44);
    iVar7 = *(int *)(pHVar10 + 8);
    *(float *)(iVar7 + 0x48) = *(float *)(iVar7 + 0x48) + in_r1 * *(float *)(iVar7 + 0x4c);
    iVar7 = *(int *)(pHVar10 + 8);
    *(float *)(iVar7 + 0x14) = *(float *)(iVar7 + 0x14) + in_r1 * *(float *)(iVar7 + 0x24);
    fVar28 = *(float *)(iVar7 + 0x18) + in_r1 * *(float *)(iVar7 + 0x28);
    *(float *)(iVar7 + 0x18) = fVar28;
    *(float *)(iVar7 + 0x1c) = *(float *)(iVar7 + 0x1c) + in_r1 * *(float *)(iVar7 + 0x2c);
    *(float *)(iVar7 + 0x20) = *(float *)(iVar7 + 0x20) + in_r1 * *(float *)(iVar7 + 0x30);
    if (in_r0[0x108] != (HGEParticleSystem)0x0) {
      HGERect::Encapsulate((HGERect *)(in_r0 + 0xf4),*(float *)(iVar7 + 0x30),fVar28);
    }
    pfVar2 = *(float **)(pHVar10 + 8);
    piVar4 = (int *)puVar11[2];
    fVar28 = *(float *)(in_r0 + 0xc0) * pfVar2[0x12] * 0.5;
    (**(code **)(*piVar4 + 8))
              (piVar4,*pfVar2 - fVar28 * (float)piVar4[0x2a],
               pfVar2[1] - fVar28 * (float)piVar4[0x2b]);
    iVar7 = puVar11[2];
    uVar5 = *(undefined4 *)(*(int *)(pHVar10 + 8) + 0x40);
    *(undefined1 *)(iVar7 + 0x4d) = 1;
    *(undefined4 *)(iVar7 + 0x68) = uVar5;
    iVar7 = *(int *)(pHVar10 + 8);
    uVar19 = VectorFloatToUnsigned(*(float *)(iVar7 + 0x20) * 255.0,3);
    uVar9 = VectorFloatToUnsigned(*(float *)(iVar7 + 0x14) * 255.0,3);
    uVar14 = VectorFloatToUnsigned(*(float *)(iVar7 + 0x18) * 255.0,3);
    uVar16 = VectorFloatToUnsigned(*(float *)(iVar7 + 0x1c) * 255.0,3);
    (**(code **)(*(int *)puVar11[2] + 0x14))
              ((int *)puVar11[2],uVar9 & 0xff,uVar14 & 0xff,uVar16 & 0xff,uVar19 & 0xff);
    fVar28 = *(float *)(*(int *)(pHVar10 + 8) + 0x48) * *(float *)(in_r0 + 0xc0);
    (**(code **)(*(int *)puVar11[2] + 0x28))((int *)puVar11[2],fVar28,fVar28);
    puVar11 = (undefined4 *)*puVar11;
  }
LAB_0009a8f4:
  uVar22 = uVar22 & 0xfffffff;
  if (*(float *)(in_r0 + 200) != -2.0) {
    fVar28 = (float)VectorSignedToFloat(*(undefined4 *)(in_r0 + 4),(byte)(uVar22 >> 0x16) & 3);
    fVar28 = *(float *)(in_r0 + 0xcc) + fVar28 * emissionRate_ * in_r1;
    iVar7 = VectorFloatToUnsigned(fVar28,3);
    fVar25 = (float)VectorUnsignedToFloat(iVar7,(byte)(uVar22 >> 0x16) & 3);
    *(float *)(in_r0 + 0xcc) = fVar28 - fVar25;
    if (iVar7 != 0) {
      iVar12 = 0;
LAB_0009ab20:
      do {
        pHVar10 = *(HGEParticleSystem **)(in_r0 + 0x11c);
        if (in_r0 + 0x11c == pHVar10) {
          pfVar2 = operator_new(0x58);
          pfVar2[8] = 0.0;
          pfVar2[7] = 0.0;
          pfVar2[6] = 0.0;
          pfVar2[5] = 0.0;
          pfVar2[0xc] = 0.0;
          pfVar2[0xb] = 0.0;
          pfVar2[10] = 0.0;
          pfVar2[9] = 0.0;
        }
        else {
          pfVar2 = *(float **)(pHVar10 + 8);
          FUN_001c8e38(pHVar10);
          operator_delete(pHVar10);
        }
        pfVar2[0x14] = 0.0;
        iVar8 = sys::Math::fastRand._12_4_ + ~sys::Math::fastRand._0_4_;
        iVar18 = (iVar8 * 0x100 ^ iVar8 >> 0x18) + sys::Math::fastRand._8_4_;
        iVar13 = (iVar18 * 0x10000 ^ iVar18 >> 0x10) + sys::Math::fastRand._4_4_;
        uVar19 = sys::Math::fastRand._0_4_ + (iVar13 * 0x1000000 ^ iVar13 >> 8);
        sys::Math::fastRand._12_4_ = iVar8 + ~uVar19;
        sys::Math::fastRand._8_4_ =
             (sys::Math::fastRand._12_4_ * 0x100 ^ (int)sys::Math::fastRand._12_4_ >> 0x18) + iVar18
        ;
        sys::Math::fastRand._4_4_ =
             (sys::Math::fastRand._8_4_ * 0x10000 ^ (int)sys::Math::fastRand._8_4_ >> 0x10) + iVar13
        ;
        sys::Math::fastRand._0_4_ =
             (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8) + uVar19;
        fVar28 = (float)VectorUnsignedToFloat(uVar19,(byte)(uVar22 >> 0x16) & 3);
        fVar29 = *(float *)(in_r0 + 0xc) +
                 (*(float *)(in_r0 + 0x10) - *(float *)(in_r0 + 0xc)) * 2.3283064e-10 * fVar28;
        fVar28 = (float)VectorUnsignedToFloat(sys::Math::fastRand._0_4_,(byte)(uVar22 >> 0x16) & 3);
        pfVar2[0x15] = fVar29;
        fVar25 = *(float *)(in_r0 + 0xd8);
        fVar23 = *(float *)(in_r0 + 0xe4);
        fVar27 = *(float *)(in_r0 + 0xd4);
        fVar26 = *(float *)(in_r0 + 0xe0);
        fVar24 = fVar28 * 2.3283064e-10;
        pfVar2[2] = *(float *)(in_r0 + 0xdc) +
                    fVar24 * (*(float *)(in_r0 + 0xe8) - *(float *)(in_r0 + 0xdc));
        *pfVar2 = fVar27 + fVar24 * (fVar26 - fVar27);
        pfVar2[1] = fVar25 + fVar24 * (fVar23 - fVar25);
        sys::Math::fastRand._12_4_ = ~sys::Math::fastRand._0_4_ + sys::Math::fastRand._12_4_;
        sys::Math::fastRand._8_4_ =
             (sys::Math::fastRand._12_4_ * 0x100 ^ (int)sys::Math::fastRand._12_4_ >> 0x18) +
             sys::Math::fastRand._8_4_;
        sys::Math::fastRand._4_4_ =
             (sys::Math::fastRand._8_4_ * 0x10000 ^ (int)sys::Math::fastRand._8_4_ >> 0x10) +
             sys::Math::fastRand._4_4_;
        sys::Math::fastRand._0_4_ =
             sys::Math::fastRand._0_4_ +
             (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8);
        fVar25 = (float)VectorUnsignedToFloat(sys::Math::fastRand._0_4_,(byte)(uVar22 >> 0x16) & 3);
        *pfVar2 = *pfVar2 + (fVar25 * 9.313226e-10 + -2.0) * *(float *)(in_r0 + 0xc0);
        sys::Math::fastRand._12_4_ = sys::Math::fastRand._12_4_ + ~sys::Math::fastRand._0_4_;
        sys::Math::fastRand._8_4_ =
             sys::Math::fastRand._8_4_ +
             (sys::Math::fastRand._12_4_ * 0x100 ^ (int)sys::Math::fastRand._12_4_ >> 0x18);
        sys::Math::fastRand._4_4_ =
             (sys::Math::fastRand._8_4_ * 0x10000 ^ (int)sys::Math::fastRand._8_4_ >> 0x10) +
             sys::Math::fastRand._4_4_;
        uVar19 = (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8) +
                 sys::Math::fastRand._0_4_;
        fVar25 = (float)VectorUnsignedToFloat(uVar19,(byte)(uVar22 >> 0x16) & 3);
        pfVar2[1] = pfVar2[1] + (fVar25 * 9.313226e-10 + -2.0) * *(float *)(in_r0 + 0xc0);
        sys::Math::fastRand._12_4_ = ~uVar19 + sys::Math::fastRand._12_4_;
        sys::Math::fastRand._8_4_ =
             (sys::Math::fastRand._12_4_ * 0x100 ^ (int)sys::Math::fastRand._12_4_ >> 0x18) +
             sys::Math::fastRand._8_4_;
        iVar13 = (sys::Math::fastRand._8_4_ * 0x10000 ^ (int)sys::Math::fastRand._8_4_ >> 0x10) +
                 sys::Math::fastRand._4_4_;
        uVar19 = (iVar13 * 0x1000000 ^ iVar13 >> 8) + uVar19;
        fVar25 = (float)VectorUnsignedToFloat(uVar19,(byte)(uVar22 >> 0x16) & 3);
        pfVar2[2] = pfVar2[2] + (fVar25 * 9.313226e-10 + -2.0) * *(float *)(in_r0 + 0xc0);
        sys::Math::fastRand._12_4_ = ~uVar19 + sys::Math::fastRand._12_4_;
        iVar8 = (sys::Math::fastRand._12_4_ * 0x100 ^ (int)sys::Math::fastRand._12_4_ >> 0x18) +
                sys::Math::fastRand._8_4_;
        iVar13 = (iVar8 * 0x10000 ^ iVar8 >> 0x10) + iVar13;
        uVar19 = (iVar13 * 0x1000000 ^ iVar13 >> 8) + uVar19;
        VectorUnsignedToFloat(uVar19,(byte)(uVar22 >> 0x16) & 3);
        if (in_r0[0x1c] != (HGEParticleSystem)0x0) {
          fVar28 = atan2f(*(float *)(in_r0 + 0xd8),*(float *)(in_r0 + 0xe4));
        }
        fVar28 = cosf(fVar28);
        pfVar2[3] = extraout_r0;
        sinf(fVar28);
        pfVar2[4] = extraout_r0_00;
        sys::Math::fastRand._12_4_ = sys::Math::fastRand._12_4_ + ~uVar19;
        iVar8 = iVar8 + (sys::Math::fastRand._12_4_ * 0x100 ^
                        (int)sys::Math::fastRand._12_4_ >> 0x18);
        iVar13 = iVar13 + (iVar8 * 0x10000 ^ iVar8 >> 0x10);
        uVar19 = uVar19 + (iVar13 * 0x1000000 ^ iVar13 >> 8);
        fVar28 = (float)VectorUnsignedToFloat(uVar19,(byte)(uVar22 >> 0x16) & 3);
        fVar28 = *(float *)(in_r0 + 0x20) +
                 (*(float *)(in_r0 + 0x24) - *(float *)(in_r0 + 0x20)) * 2.3283064e-10 * fVar28;
        pfVar2[4] = -(fVar28 * extraout_r0_00);
        pfVar2[3] = pfVar2[3] * fVar28;
        iVar18 = ~uVar19 + sys::Math::fastRand._12_4_;
        iVar8 = iVar8 + (iVar18 * 0x100 ^ iVar18 >> 0x18);
        iVar13 = iVar13 + (iVar8 * 0x10000 ^ iVar8 >> 0x10);
        uVar19 = (iVar13 * 0x1000000 ^ iVar13 >> 8) + uVar19;
        iVar18 = iVar18 + ~uVar19;
        iVar8 = iVar8 + (iVar18 * 0x100 ^ iVar18 >> 0x18);
        fVar28 = (float)VectorUnsignedToFloat(uVar19,(byte)(uVar22 >> 0x16) & 3);
        iVar13 = iVar13 + (iVar8 * 0x10000 ^ iVar8 >> 0x10);
        uVar19 = (iVar13 * 0x1000000 ^ iVar13 >> 8) + uVar19;
        iVar18 = iVar18 + ~uVar19;
        iVar8 = (iVar18 * 0x100 ^ iVar18 >> 0x18) + iVar8;
        iVar13 = (iVar8 * 0x10000 ^ iVar8 >> 0x10) + iVar13;
        uVar16 = (iVar13 * 0x1000000 ^ iVar13 >> 8) + uVar19;
        iVar18 = iVar18 + ~uVar16;
        iVar8 = (iVar18 * 0x100 ^ iVar18 >> 0x18) + iVar8;
        pfVar2[0xd] = *(float *)(in_r0 + 0x28) +
                      (*(float *)(in_r0 + 0x2c) - *(float *)(in_r0 + 0x28)) * 2.3283064e-10 * fVar28
        ;
        iVar13 = (iVar8 * 0x10000 ^ iVar8 >> 0x10) + iVar13;
        uVar14 = (iVar13 * 0x1000000 ^ iVar13 >> 8) + uVar16;
        iVar18 = iVar18 + ~uVar14;
        iVar8 = (iVar18 * 0x100 ^ iVar18 >> 0x18) + iVar8;
        iVar13 = (iVar8 * 0x10000 ^ iVar8 >> 0x10) + iVar13;
        fVar28 = (float)VectorUnsignedToFloat(uVar19,(byte)(uVar22 >> 0x16) & 3);
        uVar20 = (iVar13 * 0x1000000 ^ iVar13 >> 8) + uVar14;
        iVar18 = iVar18 + ~uVar20;
        iVar8 = (iVar18 * 0x100 ^ iVar18 >> 0x18) + iVar8;
        iVar13 = (iVar8 * 0x10000 ^ iVar8 >> 0x10) + iVar13;
        uVar21 = (iVar13 * 0x1000000 ^ iVar13 >> 8) + uVar20;
        iVar18 = iVar18 + ~uVar21;
        iVar8 = (iVar18 * 0x100 ^ iVar18 >> 0x18) + iVar8;
        iVar13 = (iVar8 * 0x10000 ^ iVar8 >> 0x10) + iVar13;
        pfVar2[0xe] = *(float *)(in_r0 + 0x30) +
                      (*(float *)(in_r0 + 0x34) - *(float *)(in_r0 + 0x30)) * 2.3283064e-10 * fVar28
        ;
        uVar19 = (iVar13 * 0x1000000 ^ iVar13 >> 8) + uVar21;
        iVar18 = iVar18 + ~uVar19;
        iVar8 = (iVar18 * 0x100 ^ iVar18 >> 0x18) + iVar8;
        iVar13 = (iVar8 * 0x10000 ^ iVar8 >> 0x10) + iVar13;
        uVar9 = (iVar13 * 0x1000000 ^ iVar13 >> 8) + uVar19;
        sys::Math::fastRand._12_4_ = iVar18 + ~uVar9;
        sys::Math::fastRand._8_4_ =
             (sys::Math::fastRand._12_4_ * 0x100 ^ (int)sys::Math::fastRand._12_4_ >> 0x18) + iVar8;
        fVar28 = (float)VectorUnsignedToFloat(uVar16,(byte)(uVar22 >> 0x16) & 3);
        sys::Math::fastRand._4_4_ =
             iVar13 + (sys::Math::fastRand._8_4_ * 0x10000 ^ (int)sys::Math::fastRand._8_4_ >> 0x10)
        ;
        iVar8 = (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8) +
                uVar9;
        pfVar2[0xf] = *(float *)(in_r0 + 0x38) +
                      (*(float *)(in_r0 + 0x3c) - *(float *)(in_r0 + 0x38)) * 2.3283064e-10 * fVar28
        ;
        fVar28 = (float)VectorUnsignedToFloat(uVar14,(byte)(uVar22 >> 0x16) & 3);
        fVar29 = 1.0 / fVar29;
        fVar28 = *(float *)(in_r0 + 0x40) +
                 *(float *)(in_r0 + 0x48) * 2.3283064e-10 *
                 (*(float *)(in_r0 + 0x44) - *(float *)(in_r0 + 0x40)) * fVar28;
        pfVar2[0x12] = fVar28;
        pfVar2[0x13] = (*(float *)(in_r0 + 0x44) - fVar28) * fVar29;
        fVar28 = (float)VectorUnsignedToFloat(uVar20,(byte)(uVar22 >> 0x16) & 3);
        fVar28 = *(float *)(in_r0 + 0x4c) +
                 *(float *)(in_r0 + 0x54) * 2.3283064e-10 *
                 (*(float *)(in_r0 + 0x50) - *(float *)(in_r0 + 0x4c)) * fVar28;
        pfVar2[0x10] = fVar28;
        pfVar2[0x11] = (*(float *)(in_r0 + 0x50) - fVar28) * fVar29;
        fVar28 = (float)VectorUnsignedToFloat(uVar21,(byte)(uVar22 >> 0x16) & 3);
        fVar25 = *(float *)(in_r0 + 0x58) +
                 *(float *)(in_r0 + 0x78) * 2.3283064e-10 *
                 (*(float *)(in_r0 + 0x68) - *(float *)(in_r0 + 0x58)) * fVar28;
        pfVar2[5] = fVar25;
        fVar28 = (float)VectorUnsignedToFloat(uVar19,(byte)(uVar22 >> 0x16) & 3);
        fVar24 = *(float *)(in_r0 + 0x5c) +
                 *(float *)(in_r0 + 0x78) * 2.3283064e-10 *
                 (*(float *)(in_r0 + 0x6c) - *(float *)(in_r0 + 0x5c)) * fVar28;
        sys::Math::fastRand._0_4_ = iVar8;
        pfVar2[6] = fVar24;
        fVar28 = (float)VectorUnsignedToFloat(uVar9,(byte)(uVar22 >> 0x16) & 3);
        fVar23 = *(float *)(in_r0 + 0x60) +
                 *(float *)(in_r0 + 0x78) * 2.3283064e-10 *
                 (*(float *)(in_r0 + 0x70) - *(float *)(in_r0 + 0x60)) * fVar28;
        pfVar2[7] = fVar23;
        fVar28 = (float)VectorUnsignedToFloat(iVar8,(byte)(uVar22 >> 0x16) & 3);
        fVar26 = *(float *)(in_r0 + 100) +
                 *(float *)(in_r0 + 0x7c) * 2.3283064e-10 *
                 (*(float *)(in_r0 + 0x74) - *(float *)(in_r0 + 100)) * fVar28;
        pfVar2[8] = fVar26;
        fVar28 = (*(float *)(in_r0 + 0x68) - fVar25) * fVar29;
        pfVar2[9] = fVar28;
        fVar25 = *(float *)(in_r0 + 0x6c);
        pfVar2[10] = (fVar25 - fVar24) * fVar29;
        pfVar2[0xb] = (*(float *)(in_r0 + 0x70) - fVar23) * fVar29;
        pfVar2[0xc] = (*(float *)(in_r0 + 0x74) - fVar26) * fVar29;
        if (in_r0[0x108] != (HGEParticleSystem)0x0) {
          HGERect::Encapsulate((HGERect *)(in_r0 + 0xf4),fVar28,fVar25);
        }
        pvVar3 = operator_new(0xc);
        if (pvVar3 != (void *)0xfffffff8) {
          *(float **)((int)pvVar3 + 8) = pfVar2;
        }
        FUN_001c8e28(pvVar3,pHVar6);
        pHVar10 = *(HGEParticleSystem **)(in_r0 + 0x124);
        if (pHVar10 == in_r0 + 0x124) {
          FUN_001ec568((string *)local_4c,&DAT_002141ec,auStack_54);
          this = operator_new(0xe0);
          sys::gfx::GfxSprite::GfxSprite(this,(string *)(in_r0 + 0x98),(string *)local_4c);
          if (this != (GfxSprite *)0x0) {
            *(int *)(this + 4) = *(int *)(this + 4) + 1;
          }
          pHVar10 = in_r0 + 0x114;
          pvVar3 = operator_new(0xc);
          if (pvVar3 == (void *)0xfffffff8) {
            FUN_001c8e28(0xfffffff8,pHVar10);
            if (this != (GfxSprite *)0x0) goto LAB_0009b390;
          }
          else {
            *(GfxSprite **)((int)pvVar3 + 8) = this;
            if (this == (GfxSprite *)0x0) {
              FUN_001c8e28(pvVar3,pHVar10);
            }
            else {
              *(int *)(this + 4) = *(int *)(this + 4) + 1;
              FUN_001c8e28(pvVar3,pHVar10);
LAB_0009b390:
              iVar8 = *(int *)(this + 4);
              *(int *)(this + 4) = iVar8 + -1;
              if (iVar8 + -1 == 0) {
                (**(code **)(*(int *)this + 4))(this);
              }
            }
          }
          if ((undefined4 *)(local_4c[0] + -0xc) != &DAT_00242a08) {
            piVar4 = (int *)(local_4c[0] + -4);
            DataMemoryBarrier(0x1f);
            do {
              ExclusiveAccess(piVar4);
              iVar8 = *piVar4;
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = iVar8 + -1;
            DataMemoryBarrier(0x1f);
            if (iVar8 < 1) {
              operator_delete((undefined4 *)(local_4c[0] + -0xc));
            }
          }
        }
        else {
          pvVar3 = operator_new(0xc);
          if (pvVar3 != (void *)0xfffffff8) {
            iVar8 = *(int *)(pHVar10 + 8);
            *(int *)((int)pvVar3 + 8) = iVar8;
            if (iVar8 != 0) {
              *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
            }
          }
          FUN_001c8e28(pvVar3,in_r0 + 0x114);
          pvVar3 = *(void **)(in_r0 + 0x124);
          FUN_001c8e38(pvVar3);
          iVar8 = *(int *)((int)pvVar3 + 8);
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            if ((*(int **)((int)pvVar3 + 8))[1] == 0) {
              (**(code **)(**(int **)((int)pvVar3 + 8) + 4))();
            }
            *(undefined4 *)((int)pvVar3 + 8) = 0;
          }
          operator_delete(pvVar3);
          (**(code **)(**(int **)(*(int *)(in_r0 + 0x118) + 8) + 0x10))
                    (*(int **)(*(int *)(in_r0 + 0x118) + 8),1);
        }
        piVar4 = *(int **)(*(int *)(in_r0 + 0x118) + 8);
        fVar28 = *(float *)(in_r0 + 0xc0) * pfVar2[0x12] * 0.5;
        (**(code **)(*piVar4 + 8))
                  (piVar4,*pfVar2 - fVar28 * (float)piVar4[0x2a],
                   pfVar2[1] - fVar28 * (float)piVar4[0x2b]);
        iVar8 = *(int *)(*(int *)(in_r0 + 0x118) + 8);
        *(float *)(iVar8 + 0x68) = pfVar2[0x10];
        *(undefined1 *)(iVar8 + 0x4d) = 1;
        uVar9 = VectorFloatToUnsigned(pfVar2[8],3);
        uVar14 = VectorFloatToUnsigned(pfVar2[5] * 255.0,3);
        uVar19 = VectorFloatToUnsigned(pfVar2[6] * 255.0,3);
        uVar16 = VectorFloatToUnsigned(pfVar2[7] * 255.0,3);
        (**(code **)(**(int **)(*(int *)(in_r0 + 0x118) + 8) + 0x14))
                  (*(int **)(*(int *)(in_r0 + 0x118) + 8),uVar14 & 0xff,uVar19 & 0xff,uVar16 & 0xff,
                   uVar9 & 0xff);
        (**(code **)(**(int **)(*(int *)(in_r0 + 0x118) + 8) + 0x28))
                  (*(int **)(*(int *)(in_r0 + 0x118) + 8),pfVar2[0x12] * *(float *)(in_r0 + 0xc0),
                   pfVar2[0x12] * *(float *)(in_r0 + 0xc0));
        sys::gfx::Gfx::setParent(*(Gfx **)(*(int *)(in_r0 + 0x118) + 8),*(Gfx **)(in_r0 + 0xc4));
        (**(code **)(**(int **)(*(int *)(in_r0 + 0x118) + 8) + 0xc))
                  (*(int **)(*(int *)(in_r0 + 0x118) + 8),*(undefined4 *)(in_r0 + 0xbc));
        if (in_r0[0x9c] == (HGEParticleSystem)0x0) {
          iVar12 = iVar12 + 1;
          if (iVar12 == iVar7) break;
          goto LAB_0009ab20;
        }
        iVar12 = iVar12 + 1;
        sys::gfx::GfxSprite::setBlendMode(*(GfxSprite **)(*(int *)(in_r0 + 0x118) + 8),1);
      } while (iVar12 != iVar7);
    }
  }
  *(undefined4 *)(in_r0 + 0xd4) = *(undefined4 *)(in_r0 + 0xe0);
  *(undefined4 *)(in_r0 + 0xd8) = *(undefined4 *)(in_r0 + 0xe4);
  *(undefined4 *)(in_r0 + 0xdc) = *(undefined4 *)(in_r0 + 0xe8);
  return;
}



/* 0x0008b47c HGE::HGEParticleSystem::fire */

/* HGE::HGEParticleSystem::fire() */

void __thiscall HGE::HGEParticleSystem::fire(HGEParticleSystem *this)

{
  float fVar1;
  
  fVar1 = *(float *)(this + 8);
  if (*(float *)(this + 8) != -1.0) {
    fVar1 = 0.0;
  }
  *(float *)(this + 200) = fVar1;
  return;
}



/* 0x0008b4a0 HGE::HGEParticleSystem::stop */

/* HGE::HGEParticleSystem::stop(bool) */

void HGE::HGEParticleSystem::stop(bool param_1)

{
  uint uVar1;
  void *pvVar2;
  int in_r1;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  uVar1 = (uint)param_1;
  *(undefined4 *)(uVar1 + 200) = 0xc0000000;
  if (in_r1 == 0) {
    return;
  }
  puVar5 = *(undefined4 **)(uVar1 + 0x10c);
  puVar6 = (undefined4 *)(uVar1 + 0x10c);
  if (puVar5 != puVar6) {
    do {
      pvVar2 = operator_new(0xc);
      if (pvVar2 != (void *)0xfffffff8) {
        *(undefined4 *)((int)pvVar2 + 8) = puVar5[2];
      }
      FUN_001c8e28(pvVar2,uVar1 + 0x11c);
      puVar5 = (undefined4 *)*puVar5;
    } while (puVar5 != puVar6);
  }
  puVar5 = *(undefined4 **)(uVar1 + 0x114);
  puVar7 = (undefined4 *)(uVar1 + 0x114);
  if (puVar5 != puVar7) {
    do {
      (**(code **)(*(int *)puVar5[2] + 0x10))((int *)puVar5[2],0);
      sys::gfx::Gfx::setParent((Gfx *)puVar5[2],(Gfx *)0x0);
      pvVar2 = operator_new(0xc);
      if (pvVar2 != (void *)0xfffffff8) {
        iVar4 = puVar5[2];
        *(int *)((int)pvVar2 + 8) = iVar4;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
      }
      FUN_001c8e28(pvVar2,uVar1 + 0x124);
      puVar5 = (undefined4 *)*puVar5;
    } while (puVar7 != puVar5);
    puVar5 = *(void **)(uVar1 + 0x114);
    while (puVar7 != puVar5) {
      iVar4 = puVar5[2];
      pvVar2 = (void *)*puVar5;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
        piVar3 = (int *)puVar5[2];
        if (piVar3[1] == 0) {
          (**(code **)(*piVar3 + 4))(piVar3);
        }
        puVar5[2] = 0;
      }
      operator_delete(puVar5);
      puVar5 = pvVar2;
    }
  }
  *(undefined4 **)(uVar1 + 0x114) = puVar7;
  *(undefined4 **)(uVar1 + 0x118) = puVar7;
  puVar5 = *(void **)(uVar1 + 0x10c);
  while (puVar5 != puVar6) {
    pvVar2 = (void *)*puVar5;
    operator_delete(puVar5);
    puVar5 = pvVar2;
  }
  *(undefined4 **)(uVar1 + 0x10c) = puVar6;
  *(undefined4 **)(uVar1 + 0x110) = puVar6;
  *(undefined1 *)(uVar1 + 0x104) = 1;
  return;
}



/* 0x0008b59c HGE::HGEParticleSystem::fireAt */

/* HGE::HGEParticleSystem::fireAt(math::TVector<float, 3> const&) */

void __thiscall HGE::HGEParticleSystem::fireAt(HGEParticleSystem *this,TVector *param_1)

{
  stop(SUB41(this,0));
  setPosition(this,param_1,false);
  fire(this);
  return;
}



/* 0x0008b5bc HGE::HGEParticleSystem::play */

/* HGE::HGEParticleSystem::play(int) */

void __thiscall HGE::HGEParticleSystem::play(HGEParticleSystem *this,int param_1)

{
  undefined4 *puVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  puVar1 = *(undefined4 **)(this + 0x8c);
  if (param_1 != 3) {
    *(int *)(this + 0xa0) = param_1;
  }
  if ((uint)((*(int *)(this + 0x90) - (int)puVar1 >> 2) * -0x55555555) < 2) {
    this[0xb8] = (HGEParticleSystem)0x0;
  }
  else {
    local_1c = *puVar1;
    local_18 = puVar1[1];
    local_14 = *(undefined4 *)(this + 0xe8);
    fireAt(this,(TVector *)&local_1c);
    this[0xb8] = (HGEParticleSystem)0x1;
    *(undefined4 *)(this + 0xa4) = 0;
    *(undefined4 *)(this + 0xb0) = 0;
    fVar2 = (float)VectorUnsignedToFloat
                             ((*(int *)(this + 0x90) - *(int *)(this + 0x8c) >> 2) * -0x55555555,
                              (byte)(in_fpscr >> 0x16) & 3);
    fVar3 = *(float *)(this + 0xac) / fVar2;
    if (*(float *)(this + 0xac) / fVar2 <= 0.0) {
      fVar3 = 0.05;
    }
    *(float *)(this + 0xb4) = fVar3;
  }
  return;
}



/* 0x0008b660 HGE::HGEParticleSystem::setScale */

/* HGE::HGEParticleSystem::setScale(float) */

void __thiscall HGE::HGEParticleSystem::setScale(HGEParticleSystem *this,float param_1)

{
  undefined4 in_r1;
  
  *(undefined4 *)(this + 0xc0) = in_r1;
  return;
}



/* 0x0008b668 HGE::HGEParticleSystem::setParent */

/* HGE::HGEParticleSystem::setParent(sys::gfx::Gfx*) */

void __thiscall HGE::HGEParticleSystem::setParent(HGEParticleSystem *this,Gfx *param_1)

{
  *(Gfx **)(this + 0xc4) = param_1;
  return;
}



/* 0x0008b6a8 HGE::HGEParticleSystem::~HGEParticleSystem */

/* HGE::HGEParticleSystem::~HGEParticleSystem() */

HGEParticleSystem * __thiscall HGE::HGEParticleSystem::~HGEParticleSystem(HGEParticleSystem *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  HGEParticleSystem *pHVar4;
  HGEParticleSystem *pHVar5;
  HGEParticleSystem *pHVar6;
  HGEParticleSystem *pHVar7;
  int *piVar8;
  
  pHVar6 = this + 0x10c;
  for (pHVar4 = *(HGEParticleSystem **)(this + 0x10c); pHVar4 != pHVar6;
      pHVar4 = *(HGEParticleSystem **)pHVar4) {
    if (*(void **)(pHVar4 + 8) != (void *)0x0) {
      operator_delete(*(void **)(pHVar4 + 8));
    }
  }
  pHVar7 = this + 0x11c;
  for (pHVar4 = *(HGEParticleSystem **)(this + 0x11c); pHVar4 != pHVar7;
      pHVar4 = *(HGEParticleSystem **)pHVar4) {
    if (*(void **)(pHVar4 + 8) != (void *)0x0) {
      operator_delete(*(void **)(pHVar4 + 8));
    }
  }
  pHVar4 = *(HGEParticleSystem **)(this + 0x124);
  if (pHVar4 != this + 0x124) {
    while( true ) {
      iVar3 = *(int *)(pHVar4 + 8);
      pHVar5 = *(HGEParticleSystem **)pHVar4;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
        if ((*(int **)(pHVar4 + 8))[1] == 0) {
          (**(code **)(**(int **)(pHVar4 + 8) + 4))();
        }
        *(undefined4 *)(pHVar4 + 8) = 0;
      }
      operator_delete(pHVar4);
      if (pHVar5 == this + 0x124) break;
      pHVar4 = pHVar5;
    }
  }
  pHVar4 = *(HGEParticleSystem **)(this + 0x11c);
  if (*(HGEParticleSystem **)(this + 0x11c) != pHVar7) {
    while( true ) {
      pHVar5 = *(HGEParticleSystem **)pHVar4;
      operator_delete(pHVar4);
      if (pHVar5 == pHVar7) break;
      pHVar4 = pHVar5;
    }
  }
  pHVar4 = *(HGEParticleSystem **)(this + 0x114);
  if (pHVar4 != this + 0x114) {
    while( true ) {
      iVar3 = *(int *)(pHVar4 + 8);
      pHVar7 = *(HGEParticleSystem **)pHVar4;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
        if ((*(int **)(pHVar4 + 8))[1] == 0) {
          (**(code **)(**(int **)(pHVar4 + 8) + 4))();
        }
        *(undefined4 *)(pHVar4 + 8) = 0;
      }
      operator_delete(pHVar4);
      if (pHVar7 == this + 0x114) break;
      pHVar4 = pHVar7;
    }
  }
  pHVar4 = *(HGEParticleSystem **)(this + 0x10c);
  if (*(HGEParticleSystem **)(this + 0x10c) != pHVar6) {
    while( true ) {
      pHVar7 = *(HGEParticleSystem **)pHVar4;
      operator_delete(pHVar4);
      if (pHVar7 == pHVar6) break;
      pHVar4 = pHVar7;
    }
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0x98) + -0xc);
  if (puVar2 != &DAT_00242a08) {
    piVar8 = (int *)(*(int *)(this + 0x98) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar8);
      iVar3 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(puVar2);
    }
  }
  if (*(void **)(this + 0x8c) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x8c));
  }
  if (*(void **)(this + 0x80) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x80));
  }
  return this;
}



/* 0x0008be00 HGE::HGEParticleSystem::parseMetaData */

/* HGE::HGEParticleSystem::parseMetaData(sys::File&) */

void __thiscall HGE::HGEParticleSystem::parseMetaData(HGEParticleSystem *this,File *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 local_158 [8];
  uint local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  uchar auStack_138 [260];
  int local_34;
  
  local_34 = __stack_chk_guard;
  local_158[0] = 0xff;
  memset(auStack_138,0,0x104);
  local_150 = 0;
  while (iVar1 = sys::File::Read((char *)param_1,(uint)local_158,true), iVar1 != 0) {
    switch(local_158[0]) {
    case 0:
      sys::File::Read((char *)param_1,(uint)(this + 0x9c),true);
      break;
    case 1:
      local_144 = 0;
      local_140 = 0;
      iVar1 = sys::File::Read((char *)param_1,(uint)&local_144,true);
      EndianSwap<HGE::hgeVector>((hgeVector *)&local_144);
      if (iVar1 != 0) {
        *(undefined4 *)(this + 0xe0) = local_144;
        *(undefined4 *)(this + 0xd4) = local_144;
        *(undefined4 *)(this + 0xe4) = local_140;
        *(undefined4 *)(this + 0xd8) = local_140;
      }
      break;
    case 2:
      iVar1 = sys::File::Read((char *)param_1,(uint)&local_150,true);
      if (DAT_0023c294 == 0) {
        local_150 = local_150 << 0x18 | (local_150 >> 8 & 0xff) << 0x10 |
                    (local_150 >> 0x10 & 0xff) << 8 | local_150 >> 0x18;
      }
      if (iVar1 != 0) {
        ReaderHelper(param_1,auStack_138,local_150);
      }
      break;
    case 3:
      iVar1 = sys::File::Read((char *)param_1,(uint)&local_150,true);
      if (DAT_0023c294 == 0) {
        local_150 = local_150 << 0x18 | (local_150 >> 8 & 0xff) << 0x10 |
                    (local_150 >> 0x10 & 0xff) << 8 | local_150 >> 0x18;
      }
      if ((iVar1 != 0) && (0 < (int)local_150)) {
        iVar1 = 0;
        do {
          local_14c = 0;
          local_148 = 0;
          iVar2 = sys::File::Read((char *)param_1,(uint)&local_14c,true);
          EndianSwap<HGE::hgeVector>((hgeVector *)&local_14c);
          if (iVar2 != 0) {
            puVar4 = *(undefined4 **)(this + 0x84);
            local_13c = 0;
            local_144 = local_14c;
            local_140 = local_148;
            if (puVar4 == *(undefined4 **)(this + 0x88)) {
              std::vector<math::TVector<float,3>,std::allocator<math::TVector<float,3>>>::
              _M_insert_aux((vector<math::TVector<float,3>,std::allocator<math::TVector<float,3>>> *
                            )(this + 0x80),puVar4,&local_144);
            }
            else {
              iVar2 = 0;
              if (puVar4 != (undefined4 *)0x0) {
                *puVar4 = local_14c;
                puVar4[1] = local_148;
                puVar4[2] = 0;
                iVar2 = *(int *)(this + 0x84);
              }
              *(int *)(this + 0x84) = iVar2 + 0xc;
            }
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < (int)local_150);
      }
      break;
    case 4:
      iVar1 = sys::File::Read((char *)param_1,(uint)&local_150,true);
      if (DAT_0023c294 == 0) {
        local_150 = local_150 << 0x18 | (local_150 >> 8 & 0xff) << 0x10 |
                    (local_150 >> 0x10 & 0xff) << 8 | local_150 >> 0x18;
      }
      if ((iVar1 != 0) && (0 < (int)local_150)) {
        iVar1 = 0;
        do {
          local_14c = 0;
          local_148 = 0;
          iVar2 = sys::File::Read((char *)param_1,(uint)&local_14c,true);
          EndianSwap<HGE::hgeVector>((hgeVector *)&local_14c);
          if (iVar2 != 0) {
            puVar4 = *(undefined4 **)(this + 0x90);
            local_13c = 0;
            local_144 = local_14c;
            local_140 = local_148;
            if (puVar4 == *(undefined4 **)(this + 0x94)) {
              std::vector<math::TVector<float,3>,std::allocator<math::TVector<float,3>>>::
              _M_insert_aux((vector<math::TVector<float,3>,std::allocator<math::TVector<float,3>>> *
                            )(this + 0x8c),puVar4,&local_144);
            }
            else {
              iVar2 = 0;
              if (puVar4 != (undefined4 *)0x0) {
                *puVar4 = local_14c;
                puVar4[1] = local_148;
                puVar4[2] = 0;
                iVar2 = *(int *)(this + 0x90);
              }
              *(int *)(this + 0x90) = iVar2 + 0xc;
            }
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < (int)local_150);
      }
      break;
    case 5:
      sys::File::Read((char *)param_1,(uint)(this + 0xac),true);
      EndianSwap<float>((float *)(this + 0xac));
      sys::File::Read((char *)param_1,(uint)(this + 0xa0),true);
      if (DAT_0023c294 == 0) {
        uVar3 = *(uint *)(this + 0xa0);
        *(uint *)(this + 0xa0) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
      }
    }
  }
  if (local_34 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x0008c408 HGE::HGEParticleSystem::HGEParticleSystem */

/* HGE::HGEParticleSystem::HGEParticleSystem(std::string const&, std::string const&, bool,
   sys::gfx::Gfx*) */

HGEParticleSystem * __thiscall
HGE::HGEParticleSystem::HGEParticleSystem
          (HGEParticleSystem *this,string *param_1,string *param_2,bool param_3,Gfx *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *__dest;
  uint uVar6;
  uint uVar7;
  char *__s2;
  int iVar8;
  uint uVar9;
  File aFStack_54 [48];
  
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  FUN_001ebff0(this + 0x98,param_2);
  *(Gfx **)(this + 0xc4) = param_4;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 200) = 0xc0000000;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(HGEParticleSystem **)(this + 0x10c) = this + 0x10c;
  this[0x9c] = (HGEParticleSystem)0x0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  this[0xb8] = (HGEParticleSystem)0x0;
  this[0x108] = (HGEParticleSystem)0x0;
  this[0x104] = (HGEParticleSystem)0x1;
  *(HGEParticleSystem **)(this + 0x110) = this + 0x10c;
  *(HGEParticleSystem **)(this + 0x114) = this + 0x114;
  iVar3 = particleInfoCache_._8_4_;
  *(HGEParticleSystem **)(this + 0x118) = this + 0x114;
  *(undefined4 *)(this + 0xd0) = 0x3f800000;
  *(undefined4 *)(this + 0xc0) = 0x3f800000;
  *(HGEParticleSystem **)(this + 0x11c) = this + 0x11c;
  *(undefined4 *)(this + 0xbc) = 0x447a4000;
  *(HGEParticleSystem **)(this + 0x120) = this + 0x11c;
  *(HGEParticleSystem **)(this + 0x124) = this + 0x124;
  *(HGEParticleSystem **)(this + 0x128) = this + 0x124;
  __s2 = *(char **)param_1;
  if (iVar3 != 0) {
    uVar7 = *(uint *)(__s2 + -0xc);
    iVar8 = 0x23c2a0;
    do {
      uVar9 = *(uint *)((int)*(void **)(iVar3 + 0x10) + -0xc);
      if (uVar7 < uVar9) {
        uVar6 = uVar7;
      }
      else {
        uVar6 = uVar9;
      }
      iVar2 = memcmp(*(void **)(iVar3 + 0x10),__s2,uVar6);
      if (iVar2 == 0) {
        iVar2 = uVar9 - uVar7;
      }
      if (iVar2 < 0) {
        iVar2 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar2 = *(int *)(iVar3 + 8);
        iVar8 = iVar3;
      }
      iVar3 = iVar2;
    } while (iVar2 != 0);
    if (iVar8 != 0x23c2a0) {
      uVar9 = *(uint *)((int)*(void **)(iVar8 + 0x10) + -0xc);
      if (uVar7 < uVar9) {
        uVar6 = uVar7;
      }
      else {
        uVar6 = uVar9;
      }
      iVar3 = memcmp(__s2,*(void **)(iVar8 + 0x10),uVar6);
      if (iVar3 == 0) {
        iVar3 = uVar7 - uVar9;
      }
      if (-1 < iVar3) goto LAB_0009c578;
    }
  }
  sys::File::File(aFStack_54,__s2,false);
  iVar3 = sys::File::IsOpened(aFStack_54);
  if (iVar3 == 0) {
    bVar1 = true;
  }
  else {
    sys::File::Read((char *)aFStack_54,(uint)this,true);
    EndianSwap<HGE::HGEParticleSystemInfo>((HGEParticleSystemInfo *)this);
    if (param_3) {
      parseMetaData(this,aFStack_54);
    }
    sys::File::Close(aFStack_54);
    __dest = operator_new(0x84);
    memcpy(__dest,this,0x80);
    *(undefined1 *)((int)__dest + 0x80) = 0;
    puVar4 = (undefined4 *)
             std::
             map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
             ::operator[]((map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                           *)particleInfoCache_,param_1);
    *puVar4 = __dest;
    piVar5 = (int *)std::
                    map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                    ::operator[]((map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                                  *)particleInfoCache_,param_1);
    bVar1 = false;
    *(HGEParticleSystem *)(*piVar5 + 0x80) = this[0x9c];
  }
  sys::File::~File(aFStack_54);
  if (bVar1) {
    return this;
  }
LAB_0009c578:
  puVar4 = (undefined4 *)
           std::
           map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
           ::operator[]((map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                         *)particleInfoCache_,param_1);
  memcpy(this,(void *)*puVar4,0x80);
  piVar5 = (int *)std::
                  map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                  ::operator[]((map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                                *)particleInfoCache_,param_1);
  this[0x9c] = *(HGEParticleSystem *)(*piVar5 + 0x80);
  return this;
}



/* 0x0008c6a0 HGE::HGEParticleManager::setTranspose */

/* HGE::HGEParticleManager::setTranspose(math::TVector<float, 2> const&) */

void __thiscall HGE::HGEParticleManager::setTranspose(HGEParticleManager *this,TVector *param_1)

{
  HGEParticleManager *pHVar1;
  int iVar2;
  HGEParticleManager *pHVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x48) = uVar4;
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 4);
  pHVar1 = this + 0x54;
  pHVar3 = *(HGEParticleManager **)pHVar1;
  if (pHVar3 != pHVar1) {
    while( true ) {
      iVar2 = *(int *)(pHVar3 + 8);
      *(undefined4 *)(iVar2 + 0xec) = uVar4;
      *(undefined4 *)(iVar2 + 0xf0) = *(undefined4 *)(this + 0x4c);
      pHVar3 = *(HGEParticleManager **)pHVar3;
      if (pHVar3 == pHVar1) break;
      uVar4 = *(undefined4 *)(this + 0x48);
    }
  }
  return;
}



/* 0x0008c6d8 HGE::HGEParticleManager::alive */

/* HGE::HGEParticleManager::alive(HGE::HGEParticleSystem*) const */

bool __thiscall HGE::HGEParticleManager::alive(HGEParticleManager *this,HGEParticleSystem *param_1)

{
  HGEParticleManager *pHVar1;
  HGEParticleManager *pHVar2;
  
  pHVar1 = this + 0x54;
  for (pHVar2 = *(HGEParticleManager **)pHVar1;
      (pHVar2 != pHVar1 && (*(HGEParticleSystem **)(pHVar2 + 8) != param_1));
      pHVar2 = *(HGEParticleManager **)pHVar2) {
  }
  return pHVar1 != pHVar2;
}



/* 0x0008c6f4 HGE::HGEParticleManager::setFPS */

/* HGE::HGEParticleManager::setFPS(float) */

void __thiscall HGE::HGEParticleManager::setFPS(HGEParticleManager *this,float param_1)

{
  float in_r1;
  float fVar1;
  
  if (in_r1 == 0.0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = 1.0 / in_r1;
  }
  *(float *)(this + 0x44) = fVar1;
  return;
}



/* 0x0008c718 HGE::HGEParticleManager::spawnPS */

/* HGE::HGEParticleManager::spawnPS(std::string const&, std::string const&, math::TVector<float, 3>
   const&, bool, float, sys::gfx::Gfx*) */

HGEParticleSystem * __thiscall
HGE::HGEParticleManager::spawnPS
          (HGEParticleManager *this,string *param_1,string *param_2,TVector *param_3,bool param_4,
          float param_5,Gfx *param_6)

{
  HGEParticleSystem *this_00;
  void *pvVar1;
  undefined4 uVar2;
  Gfx *in_stack_00000008;
  
  this_00 = operator_new(300);
  HGEParticleSystem::HGEParticleSystem(this_00,param_1,param_2,true,in_stack_00000008);
  pvVar1 = operator_new(0xc);
  if (pvVar1 != (void *)0xfffffff8) {
    *(HGEParticleSystem **)((int)pvVar1 + 8) = this_00;
  }
  FUN_001c8e28(pvVar1,this + 0x54);
  HGEParticleSystem::fireAt(this_00,param_3);
  *(undefined4 *)(this_00 + 0xec) = *(undefined4 *)(this + 0x48);
  uVar2 = *(undefined4 *)(this + 0x4c);
  this_00[0xb9] = (HGEParticleSystem)param_4;
  *(Gfx **)(this_00 + 0xbc) = param_6;
  *(undefined4 *)(this_00 + 0xf0) = uVar2;
  return this_00;
}



/* 0x0008c78c HGE::HGEParticleManager::spawnPS */

/* HGE::HGEParticleManager::spawnPS(HGE::HGEParticleSystemInfo2 const&, math::TVector<float, 3>
   const&) */

HGEParticleSystem * __thiscall
HGE::HGEParticleManager::spawnPS
          (HGEParticleManager *this,HGEParticleSystemInfo2 *param_1,TVector *param_2)

{
  HGEParticleSystem *this_00;
  void *pvVar1;
  undefined4 uVar2;
  
  this_00 = operator_new(300);
  HGEParticleSystem::HGEParticleSystem(this_00,(HGEParticleSystemInfo *)param_1);
  pvVar1 = operator_new(0xc);
  if (pvVar1 != (void *)0xfffffff8) {
    *(HGEParticleSystem **)((int)pvVar1 + 8) = this_00;
  }
  FUN_001c8e28(pvVar1,this + 0x54);
  HGEParticleSystem::fireAt(this_00,param_2);
  *(undefined4 *)(this_00 + 0xec) = *(undefined4 *)(this + 0x48);
  uVar2 = *(undefined4 *)(this + 0x4c);
  this_00[0xb9] = (HGEParticleSystem)0x1;
  *(undefined4 *)(this_00 + 0xf0) = uVar2;
  return this_00;
}



/* 0x0008c7e4 HGE::HGEParticleManager::update */

/* HGE::HGEParticleManager::update(float) */

void __thiscall HGE::HGEParticleManager::update(HGEParticleManager *this,float param_1)

{
  HGEParticleManager *pHVar1;
  HGEParticleSystem *this_00;
  HGEParticleManager *pHVar2;
  HGEParticleManager *pHVar3;
  float extraout_s0;
  
  pHVar1 = this + 0x54;
  pHVar2 = *(HGEParticleManager **)pHVar1;
  do {
    pHVar3 = pHVar2;
    if (pHVar2 == pHVar1) {
      return;
    }
    while( true ) {
      this_00 = *(HGEParticleSystem **)(pHVar3 + 8);
      if (((*(float *)(this_00 + 200) == -2.0) &&
          (*(HGEParticleSystem **)(this_00 + 0x10c) == this_00 + 0x10c)) &&
         (this_00[0xb9] != (HGEParticleSystem)0x0)) break;
      param_1 = (float)HGEParticleSystem::tick(param_1);
      pHVar3 = *(HGEParticleManager **)pHVar3;
      if (pHVar3 == pHVar1) {
        return;
      }
    }
    HGEParticleSystem::~HGEParticleSystem(this_00);
    operator_delete(this_00);
    pHVar2 = *(HGEParticleManager **)pHVar3;
    FUN_001c8e38(pHVar3);
    operator_delete(pHVar3);
    param_1 = extraout_s0;
  } while( true );
}



/* 0x0008c850 HGE::HGEParticleManager::tick */

/* HGE::HGEParticleManager::tick(float) */

void HGE::HGEParticleManager::tick(float param_1)

{
  HGEParticleManager *in_r0;
  float in_r1;
  float fVar1;
  float fVar2;
  
  if (in_r0[0x5c] == (HGEParticleManager)0x0) {
    if (*(float *)(in_r0 + 0x44) == 0.0) {
      update(in_r0,param_1);
      return;
    }
    fVar1 = in_r1 + *(float *)(in_r0 + 0x50);
    *(float *)(in_r0 + 0x50) = fVar1;
    if (*(float *)(in_r0 + 0x44) <= fVar1) {
      update(in_r0,fVar1);
      fVar2 = *(float *)(in_r0 + 0x50);
      fVar1 = *(float *)(in_r0 + 0x44);
      if (fVar1 <= fVar2) {
        do {
          fVar2 = fVar2 - fVar1;
        } while (fVar1 <= fVar2);
        *(float *)(in_r0 + 0x50) = fVar2;
        return;
      }
    }
  }
  return;
}



/* 0x0008c8bc HGE::HGEParticleManager::killPS */

/* HGE::HGEParticleManager::killPS(HGE::HGEParticleSystem const&) */

void __thiscall HGE::HGEParticleManager::killPS(HGEParticleManager *this,HGEParticleSystem *param_1)

{
  HGEParticleManager *pHVar1;
  HGEParticleManager *pHVar2;
  HGEParticleSystem *this_00;
  
  pHVar1 = this + 0x54;
  pHVar2 = *(HGEParticleManager **)pHVar1;
  if (pHVar2 == pHVar1) {
    return;
  }
  do {
    this_00 = *(HGEParticleSystem **)(pHVar2 + 8);
    if (param_1 == this_00) {
      if (this_00 != (HGEParticleSystem *)0x0) {
        HGEParticleSystem::~HGEParticleSystem(this_00);
        operator_delete(this_00);
      }
      FUN_001c8e38(pHVar2);
      operator_delete(pHVar2);
      return;
    }
    pHVar2 = *(HGEParticleManager **)pHVar2;
  } while (pHVar1 != pHVar2);
  return;
}



/* 0x0008c8f4 HGE::HGEParticleManager::killAll */

/* HGE::HGEParticleManager::killAll() */

void __thiscall HGE::HGEParticleManager::killAll(HGEParticleManager *this)

{
  HGEParticleManager *pHVar1;
  HGEParticleManager *pHVar2;
  HGEParticleSystem *this_00;
  HGEParticleManager *pHVar3;
  
  pHVar1 = this + 0x54;
  pHVar2 = *(HGEParticleManager **)pHVar1;
  if (pHVar2 != pHVar1) {
    do {
      this_00 = *(HGEParticleSystem **)(pHVar2 + 8);
      if (this_00 != (HGEParticleSystem *)0x0) {
        HGEParticleSystem::~HGEParticleSystem(this_00);
        operator_delete(this_00);
      }
      pHVar2 = *(HGEParticleManager **)pHVar2;
    } while (pHVar2 != pHVar1);
    pHVar2 = *(HGEParticleManager **)(this + 0x54);
    while (pHVar2 != pHVar1) {
      pHVar3 = *(HGEParticleManager **)pHVar2;
      operator_delete(pHVar2);
      pHVar2 = pHVar3;
    }
  }
  *(HGEParticleManager **)(this + 0x54) = pHVar1;
  *(HGEParticleManager **)(this + 0x58) = pHVar1;
  return;
}



/* 0x0008c930 HGE::HGEParticleManager::numSystems */

/* HGE::HGEParticleManager::numSystems() const */

int __thiscall HGE::HGEParticleManager::numSystems(HGEParticleManager *this)

{
  HGEParticleManager *pHVar1;
  int iVar2;
  int iVar3;
  HGEParticleManager *pHVar4;
  
  pHVar1 = this + 0x54;
  pHVar4 = *(HGEParticleManager **)pHVar1;
  if (pHVar4 == pHVar1) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    do {
      iVar3 = *(int *)(pHVar4 + 8);
      if ((*(float *)(iVar3 + 200) != -2.0) || (*(int *)(iVar3 + 0x10c) != iVar3 + 0x10c)) {
        iVar2 = iVar2 + 1;
      }
      pHVar4 = *(HGEParticleManager **)pHVar4;
    } while (pHVar4 != pHVar1);
  }
  return iVar2;
}



/* 0x0008cb3c HGE::HGEParticleManager::HGEParticleManager */

/* HGE::HGEParticleManager::HGEParticleManager(float) */

HGEParticleManager * __thiscall
HGE::HGEParticleManager::HGEParticleManager(HGEParticleManager *this,float param_1)

{
  TMatrix *pTVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float in_r1;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 local_60 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  
  fVar17 = 0.0;
  this[0x5c] = (HGEParticleManager)0x0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  if (in_r1 != 0.0) {
    fVar17 = 1.0;
  }
  Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance = 0;
  *(HGEParticleManager **)(this + 0x54) = this + 0x54;
  *(undefined ***)this = &PTR_InitStatics_1_00234e90;
  *(HGEParticleManager **)(this + 0x58) = this + 0x54;
  if (in_r1 != 0.0) {
    fVar17 = fVar17 / in_r1;
  }
  *(float *)(this + 0x44) = fVar17;
  memset(&local_e0,0,0x40);
  local_a4 = 0x3f800000;
  local_b8 = 0x3f800000;
  local_cc = 0x3f800000;
  local_e0 = 0x3f800000;
  memset((TMatrix<float,4,4> *)&local_a0,0,0x40);
  local_64 = 0x3f800000;
  local_78 = 0x3f800000;
  local_8c = 0x3f800000;
  local_a0 = 0x3f800000;
  memset((TMatrix *)local_60,0,0x40);
  local_24 = 0x3f800000;
  local_38 = 0x3f800000;
  local_4c = 0x3f800000;
  local_60[0] = 0x3f800000;
  pTVar1 = math::TMatrix<float,4,4>::operator*=((TMatrix<float,4,4> *)&local_a0,(TMatrix *)local_60)
  ;
  local_e0 = *(undefined4 *)pTVar1;
  uStack_dc = *(undefined4 *)(pTVar1 + 4);
  uStack_d8 = *(undefined4 *)(pTVar1 + 8);
  uStack_d4 = *(undefined4 *)(pTVar1 + 0xc);
  local_d0 = *(undefined4 *)(pTVar1 + 0x10);
  local_cc = *(undefined4 *)(pTVar1 + 0x14);
  uStack_c8 = *(undefined4 *)(pTVar1 + 0x18);
  uStack_c4 = *(undefined4 *)(pTVar1 + 0x1c);
  local_c0 = *(undefined4 *)(pTVar1 + 0x20);
  uStack_bc = *(undefined4 *)(pTVar1 + 0x24);
  local_b8 = *(undefined4 *)(pTVar1 + 0x28);
  uStack_b4 = *(undefined4 *)(pTVar1 + 0x2c);
  local_b0 = *(undefined4 *)(pTVar1 + 0x30);
  uStack_ac = *(undefined4 *)(pTVar1 + 0x34);
  uStack_a8 = *(undefined4 *)(pTVar1 + 0x38);
  local_a4 = *(undefined4 *)(pTVar1 + 0x3c);
  memset((TMatrix *)local_60,0,0x40);
  local_24 = 0x3f800000;
  local_38 = 0x3f800000;
  local_4c = 0x3f800000;
  local_60[0] = 0x3f800000;
  local_90 = local_50;
  local_8c = 0x3f800000;
  uStack_88 = uStack_48;
  uStack_84 = uStack_44;
  local_70 = local_30;
  uStack_6c = uStack_2c;
  uStack_68 = uStack_28;
  local_64 = 0x3f800000;
  local_a0 = 0x3f800000;
  local_78 = 0x3f800000;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  local_80 = 0;
  local_7c = 0;
  local_74 = 0;
  pTVar1 = math::TMatrix<float,4,4>::operator*=
                     ((TMatrix<float,4,4> *)&local_a0,(TMatrix *)&local_e0);
  uVar5 = *(undefined4 *)(pTVar1 + 4);
  uVar9 = *(undefined4 *)(pTVar1 + 8);
  uVar13 = *(undefined4 *)(pTVar1 + 0xc);
  uVar2 = *(undefined4 *)(pTVar1 + 0x10);
  uVar6 = *(undefined4 *)(pTVar1 + 0x14);
  uVar10 = *(undefined4 *)(pTVar1 + 0x18);
  uVar14 = *(undefined4 *)(pTVar1 + 0x1c);
  uVar3 = *(undefined4 *)(pTVar1 + 0x20);
  uVar7 = *(undefined4 *)(pTVar1 + 0x24);
  uVar11 = *(undefined4 *)(pTVar1 + 0x28);
  uVar15 = *(undefined4 *)(pTVar1 + 0x2c);
  uVar4 = *(undefined4 *)(pTVar1 + 0x30);
  uVar8 = *(undefined4 *)(pTVar1 + 0x34);
  uVar12 = *(undefined4 *)(pTVar1 + 0x38);
  uVar16 = *(undefined4 *)(pTVar1 + 0x3c);
  *(undefined4 *)(this + 4) = *(undefined4 *)pTVar1;
  *(undefined4 *)(this + 8) = uVar5;
  *(undefined4 *)(this + 0xc) = uVar9;
  *(undefined4 *)(this + 0x10) = uVar13;
  *(undefined4 *)(this + 0x14) = uVar2;
  *(undefined4 *)(this + 0x18) = uVar6;
  *(undefined4 *)(this + 0x1c) = uVar10;
  *(undefined4 *)(this + 0x20) = uVar14;
  *(undefined4 *)(this + 0x24) = uVar3;
  *(undefined4 *)(this + 0x28) = uVar7;
  *(undefined4 *)(this + 0x2c) = uVar11;
  *(undefined4 *)(this + 0x30) = uVar15;
  *(undefined4 *)(this + 0x34) = uVar4;
  *(undefined4 *)(this + 0x38) = uVar8;
  *(undefined4 *)(this + 0x3c) = uVar12;
  *(undefined4 *)(this + 0x40) = uVar16;
  return this;
}



/* 0x0008cfac HGE::HGEParticleManager::~HGEParticleManager */

/* HGE::HGEParticleManager::~HGEParticleManager() */

HGEParticleManager * __thiscall
HGE::HGEParticleManager::~HGEParticleManager(HGEParticleManager *this)

{
  HGEParticleManager *pHVar1;
  int iVar2;
  HGEParticleManager *pHVar3;
  HGEParticleManager *pHVar4;
  
  *(undefined ***)this = &PTR_InitStatics_1_00234e90;
  for (iVar2 = HGEParticleSystem::particleInfoCache_._12_4_; iVar2 != 0x23c2a0;
      iVar2 = FUN_001c89f4(iVar2)) {
    operator_delete(*(void **)(iVar2 + 0x14));
  }
  std::
  _Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
  ::_M_erase((_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
              *)HGEParticleSystem::particleInfoCache_,
             (_Rb_tree_node *)HGEParticleSystem::particleInfoCache_._8_4_);
  HGEParticleSystem::particleInfoCache_._12_4_ = 0x23c2a0;
  HGEParticleSystem::particleInfoCache_._16_4_ = 0x23c2a0;
  HGEParticleSystem::particleInfoCache_._8_4_ = 0;
  HGEParticleSystem::particleInfoCache_._20_4_ = 0;
  killAll(this);
  pHVar1 = this + 0x54;
  pHVar3 = *(HGEParticleManager **)pHVar1;
  if (*(HGEParticleManager **)pHVar1 != pHVar1) {
    while( true ) {
      pHVar4 = *(HGEParticleManager **)pHVar3;
      operator_delete(pHVar3);
      if (pHVar4 == pHVar1) break;
      pHVar3 = pHVar4;
    }
  }
  return this;
}



/* 0x0008d034 HGE::HGEParticleManager::~HGEParticleManager */

/* HGE::HGEParticleManager::~HGEParticleManager() */

HGEParticleManager * __thiscall
HGE::HGEParticleManager::~HGEParticleManager(HGEParticleManager *this)

{
  ~HGEParticleManager(this);
  operator_delete(this);
  return this;
}



/* 0x0008d0b0 HGE::HGERect::Encapsulate */

/* HGE::HGERect::Encapsulate(float, float) */

void __thiscall HGE::HGERect::Encapsulate(HGERect *this,float param_1,float param_2)

{
  float in_r1;
  float in_r2;
  
  if (this[0x10] != (HGERect)0x0) {
    *(float *)(this + 8) = in_r1;
    *(float *)this = in_r1;
    *(float *)(this + 0xc) = in_r2;
    *(float *)(this + 4) = in_r2;
    this[0x10] = (HGERect)0x0;
    return;
  }
  if (in_r1 < *(float *)this) {
    *(float *)this = in_r1;
  }
  if (*(float *)(this + 8) < in_r1) {
    *(float *)(this + 8) = in_r1;
  }
  if (in_r2 < *(float *)(this + 4)) {
    *(float *)(this + 4) = in_r2;
  }
  if (*(float *)(this + 0xc) < in_r2) {
    *(float *)(this + 0xc) = in_r2;
  }
  return;
}



/* 0x0008d114 HGE::HGERect::TestPoint */

/* HGE::HGERect::TestPoint(float, float) const */

bool __thiscall HGE::HGERect::TestPoint(HGERect *this,float param_1,float param_2)

{
  float in_r1;
  float in_r2;
  
  if (((*(float *)this <= in_r1) && (in_r1 < *(float *)(this + 8))) &&
     (*(float *)(this + 4) <= in_r2)) {
    return in_r2 < *(float *)(this + 0xc);
  }
  return false;
}



/* 0x0008d160 HGE::HGERect::Intersect */

/* HGE::HGERect::Intersect(HGE::HGERect const*) const */

bool __thiscall HGE::HGERect::Intersect(HGERect *this,HGERect *param_1)

{
  if (((*(float *)(param_1 + 8) + *(float *)(this + 8)) - *(float *)this) - *(float *)param_1 <=
      ABS(((*(float *)(this + 8) + *(float *)this) - *(float *)param_1) - *(float *)(param_1 + 8)))
  {
    return false;
  }
  return ABS(((*(float *)(this + 0xc) + *(float *)(this + 4)) - *(float *)(param_1 + 4)) -
             *(float *)(param_1 + 0xc)) <
         ((*(float *)(param_1 + 0xc) + *(float *)(this + 0xc)) - *(float *)(this + 4)) -
         *(float *)(param_1 + 4);
}



/* 0x0008d1d8 HGE::InvSqrt */

/* HGE::InvSqrt(float) */

float HGE::InvSqrt(float param_1)

{
  float in_r0;
  float fVar1;
  
  fVar1 = (float)(0x5f3759df - ((int)in_r0 >> 1));
  return (1.5 - in_r0 * 0.4999 * fVar1 * fVar1) * fVar1;
}



/* 0x0008d210 HGE::hgeVector::Angle */

/* HGE::hgeVector::Angle(HGE::hgeVector const*) const */

void HGE::hgeVector::Angle(hgeVector *param_1)

{
  float *in_r1;
  float in_s0;
  float in_s1;
  float fVar1;
  float fVar2;
  
  if (in_r1 == (float *)0x0) {
    atan2f(in_s0,in_s1);
    return;
  }
  fVar2 = *in_r1;
  fVar1 = in_r1[1];
  InvSqrt(in_s0);
  fVar1 = (float)InvSqrt(fVar2 * fVar2 + fVar1 * fVar1);
  acosf(fVar1);
  return;
}



/* 0x0008d284 HGE::hgeVector::Rotate */

/* HGE::hgeVector::Rotate(float) */

hgeVector * __thiscall HGE::hgeVector::Rotate(hgeVector *this,float param_1)

{
  float extraout_r0;
  float extraout_r0_00;
  float __x;
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)this;
  __x = cosf(param_1);
  fVar1 = *(float *)(this + 4);
  sinf(__x);
  *(float *)this = extraout_r0 * fVar2 - extraout_r0_00 * fVar1;
  *(float *)(this + 4) = extraout_r0_00 * fVar2 + extraout_r0 * fVar1;
  return this;
}


