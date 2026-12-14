/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x000853f0 HGE::Random_Seed */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* HGE::Random_Seed(int) */

void HGE::Random_Seed(int param_1)

{
  undefined4 local_10;
  
  local_10 = 0x953f8;
  bbb::Random::Random((Random *)&local_10,0x2a);
  if (param_1 == 0) {
    g_seed = bbb::Random::nextInt((Random *)&local_10);
    return;
  }
  g_seed = param_1;
  return;
}



/* 0x00085450 HGE::Random_Float */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* HGE::Random_Float(float, float) */

longdouble HGE::Random_Float(float param_1,float param_2)

{
  g_seed = g_seed * 0x343fd + 0x269ec3;
  return (longdouble)((param_2 - param_1) * 1.5259022e-05 * (float)(g_seed >> 0x10) + param_1);
}



/* 0x000856c0 HGE::HGEParticleSystem::HGEParticleSystem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* HGE::HGEParticleSystem::HGEParticleSystem(HGE::HGEParticleSystemInfo const&) */

void __thiscall
HGE::HGEParticleSystem::HGEParticleSystem(HGEParticleSystem *this,HGEParticleSystemInfo *param_1)

{
  HGEParticleSystem HVar1;
  undefined2 uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  HGEParticleSystem *pHVar6;
  HGEParticleSystem *pHVar7;
  uint uVar8;
  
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
  this[0x9c] = (HGEParticleSystem)0x0;
  *(undefined4 *)(this + 0xa0) = 0xffffffff;
  *(undefined4 *)(this + 0xa4) = 0;
  this[0xb8] = (HGEParticleSystem)0x0;
  *(undefined4 *)(this + 200) = 0xc0000000;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined1 **)(this + 0x98) = &DAT_0034a944;
  *(undefined4 *)(this + 0xec) = 0;
  *(HGEParticleSystem **)(this + 0x114) = this + 0x114;
  *(HGEParticleSystem **)(this + 0x118) = this + 0x114;
  *(HGEParticleSystem **)(this + 0x124) = this + 0x124;
  *(HGEParticleSystem **)(this + 0x128) = this + 0x124;
  uVar8 = 0x80;
  bVar3 = false;
  *(undefined4 *)(this + 0xf0) = 0;
  this[0x104] = (HGEParticleSystem)0x1;
  this[0x108] = (HGEParticleSystem)0x0;
  *(HGEParticleSystem **)(this + 0x10c) = this + 0x10c;
  *(HGEParticleSystem **)(this + 0x110) = this + 0x10c;
  *(HGEParticleSystem **)(this + 0x11c) = this + 0x11c;
  *(HGEParticleSystem **)(this + 0x120) = this + 0x11c;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 0xbc) = 0x447a4000;
  *(undefined4 *)(this + 0xc0) = 0x3f800000;
  if (((uint)this & 1) == 0) {
    pHVar7 = this;
    pHVar6 = this;
    if (((uint)this & 2) == 0) goto LAB_00095845;
  }
  else {
    HVar1 = *(HGEParticleSystem *)param_1;
    param_1 = param_1 + 1;
    uVar8 = 0x7f;
    bVar3 = true;
    *this = HVar1;
    pHVar7 = this + 1;
    if (((uint)pHVar7 & 2) == 0) goto LAB_00095845;
    pHVar6 = pHVar7;
  }
  uVar2 = *(undefined2 *)param_1;
  pHVar7 = pHVar6 + 2;
  uVar8 = uVar8 - 2;
  param_1 = param_1 + 2;
  *(undefined2 *)pHVar6 = uVar2;
LAB_00095845:
  for (uVar4 = uVar8 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pHVar7 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    pHVar7 = pHVar7 + 4;
  }
  iVar5 = 0;
  if ((uVar8 & 2) != 0) {
    iVar5 = 2;
    *(undefined2 *)pHVar7 = *(undefined2 *)param_1;
  }
  if (bVar3) {
    pHVar7[iVar5] = *(HGEParticleSystem *)(param_1 + iVar5);
  }
  this[0x104] = (HGEParticleSystem)0x1;
  return;
}



/* 0x000858b0 HGE::HGEParticleSystem::HGEParticleSystem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* HGE::HGEParticleSystem::HGEParticleSystem(HGE::HGEParticleSystem const&) */

void __thiscall
HGE::HGEParticleSystem::HGEParticleSystem(HGEParticleSystem *this,HGEParticleSystem *param_1)

{
  HGEParticleSystem HVar1;
  undefined2 uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  HGEParticleSystem *pHVar6;
  HGEParticleSystem *pHVar7;
  uint uVar8;
  
  *(HGEParticleSystem **)(this + 0x114) = this + 0x114;
  *(HGEParticleSystem **)(this + 0x118) = this + 0x114;
  *(HGEParticleSystem **)(this + 0x124) = this + 0x124;
  *(HGEParticleSystem **)(this + 0x128) = this + 0x124;
  uVar8 = 300;
  bVar3 = false;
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
  this[0x104] = (HGEParticleSystem)0x1;
  *(undefined1 **)(this + 0x98) = &DAT_0034a944;
  *(HGEParticleSystem **)(this + 0x10c) = this + 0x10c;
  *(HGEParticleSystem **)(this + 0x110) = this + 0x10c;
  *(HGEParticleSystem **)(this + 0x11c) = this + 0x11c;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 0xbc) = 0x447a4000;
  *(undefined4 *)(this + 0xc0) = 0x3f800000;
  *(HGEParticleSystem **)(this + 0x120) = this + 0x11c;
  if (((uint)this & 1) == 0) {
    pHVar7 = this;
    pHVar6 = this;
    if (((uint)this & 2) == 0) goto LAB_000959ba;
  }
  else {
    HVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar8 = 299;
    bVar3 = true;
    *this = HVar1;
    pHVar7 = this + 1;
    if (((uint)pHVar7 & 2) == 0) goto LAB_000959ba;
    pHVar6 = pHVar7;
  }
  uVar2 = *(undefined2 *)param_1;
  pHVar7 = pHVar6 + 2;
  uVar8 = uVar8 - 2;
  param_1 = param_1 + 2;
  *(undefined2 *)pHVar6 = uVar2;
LAB_000959ba:
  for (uVar4 = uVar8 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pHVar7 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    pHVar7 = pHVar7 + 4;
  }
  iVar5 = 0;
  if ((uVar8 & 2) != 0) {
    iVar5 = 2;
    *(undefined2 *)pHVar7 = *(undefined2 *)param_1;
  }
  if (bVar3) {
    pHVar7[iVar5] = param_1[iVar5];
  }
  *(undefined4 *)(this + 0xa0) = 0xffffffff;
  this[0xb8] = (HGEParticleSystem)0x0;
  *(undefined4 *)(this + 0xa4) = 0;
  return;
}



/* 0x00085a90 HGE::HGEParticleSystem::parseMetaData */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Exceeded maximum restarts with more pending */
/* HGE::HGEParticleSystem::parseMetaData(sys::File&) */

void __thiscall HGE::HGEParticleSystem::parseMetaData(HGEParticleSystem *this,File *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_131;
  undefined4 local_130;
  undefined4 local_124 [65];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x95a99;
  local_20 = ___stack_chk_guard;
  local_131 = 0xff;
  puVar3 = local_124;
  for (iVar2 = 0x41; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_130 = 0;
  while (cVar1 = sys::File::Read((char *)param_1,(uint)&local_131,true), cVar1 != '\0') {
    switch(local_131) {
    case 0x72a98d10:
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* WARNING: This code block may not be properly labeled as switch case */
      halt_baddata();
    }
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x00086660 HGE::HGEParticleSystem::setPosition */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* HGE::HGEParticleSystem::setPosition(math::TVector<float, 3> const&, bool) */

void __thiscall
HGE::HGEParticleSystem::setPosition(HGEParticleSystem *this,TVector *param_1,bool param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  HGEParticleSystem *pHVar5;
  float *pfVar6;
  
  if (param_2) {
    pHVar5 = *(HGEParticleSystem **)(this + 0x10c);
    while (pHVar5 != this + 0x10c) {
      pfVar6 = *(float **)(pHVar5 + 8);
      fVar1 = *(float *)(param_1 + 8);
      fVar2 = *(float *)(this + 0xe8);
      fVar3 = *(float *)param_1;
      pHVar5 = *(HGEParticleSystem **)pHVar5;
      fVar4 = *(float *)(this + 0xe0);
      pfVar6[1] = (*(float *)(param_1 + 4) - *(float *)(this + 0xe4)) + pfVar6[1];
      pfVar6[2] = (fVar1 - fVar2) + pfVar6[2];
      *pfVar6 = (*pfVar6 + fVar3) - fVar4;
    }
    fVar1 = *(float *)(param_1 + 8);
    fVar2 = *(float *)param_1;
    *(float *)(this + 0xd8) =
         (*(float *)(param_1 + 4) + *(float *)(this + 0xd8)) - *(float *)(this + 0xe4);
    *(float *)(this + 0xdc) = (fVar1 + *(float *)(this + 0xdc)) - *(float *)(this + 0xe8);
    *(float *)(this + 0xd4) = (*(float *)(this + 0xd4) + fVar2) - *(float *)(this + 0xe0);
  }
  else if (*(float *)(this + 200) == -2.0) {
    *(undefined4 *)(this + 0xd4) = *(undefined4 *)param_1;
    *(undefined4 *)(this + 0xd8) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(this + 0xdc) = *(undefined4 *)(param_1 + 8);
  }
  else {
    *(undefined4 *)(this + 0xd4) = *(undefined4 *)(this + 0xe0);
    *(undefined4 *)(this + 0xd8) = *(undefined4 *)(this + 0xe4);
    *(undefined4 *)(this + 0xdc) = *(undefined4 *)(this + 0xe8);
  }
  *(undefined4 *)(this + 0xe0) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xe4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xe8) = *(undefined4 *)(param_1 + 8);
  return;
}



/* 0x000867f0 HGE::HGEParticleSystem::updatePlay */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* HGE::HGEParticleSystem::updatePlay(float) */

float __regparm1 HGE::HGEParticleSystem::updatePlay(float param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  HGEParticleSystem *in_stack_00000004;
  float in_stack_00000008;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  uStack_c = 0x967f7;
  fVar9 = in_stack_00000008 + *(float *)(in_stack_00000004 + 0xb0);
  fVar2 = *(float *)(in_stack_00000004 + 0xb4);
  *(float *)(in_stack_00000004 + 0xb0) = fVar9;
joined_r0x00096833:
  while( true ) {
    while( true ) {
      if (fVar9 <= fVar2) {
        if (in_stack_00000004[0xb8] != (HGEParticleSystem)0x0) {
          iVar5 = *(int *)(in_stack_00000004 + 0x8c);
          param_1 = (float)((*(int *)(in_stack_00000004 + 0x90) - iVar5 >> 2) * -0x55555555 + -1);
          if (*(int *)(in_stack_00000004 + 0xa4) < (int)param_1) {
            iVar7 = (*(int *)(in_stack_00000004 + 0xa4) * 3 + 3) * 4;
            pfVar1 = (float *)(iVar5 + iVar7);
            iVar5 = iVar5 + iVar7;
            fVar3 = *(float *)(iVar5 + -8);
            fVar10 = pfVar1[1] - fVar3;
            fVar4 = *(float *)(iVar5 + -0xc);
            local_18 = *pfVar1 - fVar4;
            fVar11 = fVar10 * fVar10 + local_18 * local_18;
            local_14 = (float)(0x5f3759df - ((int)fVar11 >> 1));
            local_14 = (1.5 - fVar11 * 0.4999 * local_14 * local_14) * local_14;
            local_18 = local_18 * local_14;
            local_14 = local_14 * fVar10;
            if (fVar2 != 0.0) {
              local_18 = local_18 * (fVar9 / fVar2);
              local_14 = local_14 * (fVar9 / fVar2);
            }
            local_18 = local_18 + fVar4;
            local_14 = local_14 + fVar3;
            local_10 = *(undefined4 *)(in_stack_00000004 + 0xe8);
            param_1 = (float)setPosition(in_stack_00000004,(TVector *)&local_18,false);
          }
        }
        return param_1;
      }
      iVar5 = *(int *)(in_stack_00000004 + 0xa0);
      fVar9 = fVar9 - fVar2;
      *(float *)(in_stack_00000004 + 0xb0) = fVar9;
      if (iVar5 != 1) break;
      uVar8 = (*(int *)(in_stack_00000004 + 0x90) - *(int *)(in_stack_00000004 + 0x8c) >> 2) *
              -0x55555555;
      uVar6 = 0;
      if (1 < uVar8) {
        uVar8 = uVar8 - 1;
        param_1 = (float)((*(int *)(in_stack_00000004 + 0xa4) + 1U) / uVar8);
        uVar6 = (*(int *)(in_stack_00000004 + 0xa4) + 1U) % uVar8;
      }
      *(uint *)(in_stack_00000004 + 0xa4) = uVar6;
    }
    if (iVar5 != 2) break;
    if (*(int *)(in_stack_00000004 + 0xa8) == 0) {
      iVar5 = *(int *)(in_stack_00000004 + 0xa4);
      *(int *)(in_stack_00000004 + 0xa4) = iVar5 + 1;
      param_1 = (float)(*(int *)(in_stack_00000004 + 0x90) - *(int *)(in_stack_00000004 + 0x8c) >> 2
                       );
      if ((int)param_1 * -0x55555555 <= iVar5 + 1) {
        *(undefined4 *)(in_stack_00000004 + 0xa8) = 1;
        *(int *)(in_stack_00000004 + 0xa4) = (int)param_1 * -0x55555555 + -1;
      }
    }
    else if (*(int *)(in_stack_00000004 + 0xa8) == 1) {
      param_1 = (float)(*(int *)(in_stack_00000004 + 0xa4) + -1);
      if ((int)param_1 < 0) {
        *(undefined4 *)(in_stack_00000004 + 0xa4) = 0;
        *(undefined4 *)(in_stack_00000004 + 0xa8) = 0;
      }
      else {
        *(float *)(in_stack_00000004 + 0xa4) = param_1;
      }
    }
    else {
      *(undefined4 *)(in_stack_00000004 + 0xa8) = 0;
    }
  }
  if (iVar5 == 0) goto LAB_00096978;
  goto LAB_00096861;
LAB_00096978:
  iVar5 = *(int *)(in_stack_00000004 + 0xa4);
  *(int *)(in_stack_00000004 + 0xa4) = iVar5 + 1;
  param_1 = (float)(*(int *)(in_stack_00000004 + 0x90) - *(int *)(in_stack_00000004 + 0x8c) >> 2);
  if ((int)param_1 * -0x55555555 + -1 <= iVar5 + 1) {
LAB_00096861:
    in_stack_00000004[0xb8] = (HGEParticleSystem)0x0;
  }
  goto joined_r0x00096833;
}



/* 0x00086a90 HGE::HGEParticleSystem::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* HGE::HGEParticleSystem::tick(float) */

void __regparm1 HGE::HGEParticleSystem::tick(float param_1)

{
  int *piVar1;
  GfxSprite *pGVar2;
  int *piVar3;
  char cVar4;
  float *pfVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  float *pfVar9;
  void *pvVar10;
  uint uVar11;
  GfxSprite *this;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  int in_stack_00000004;
  float in_stack_00000008;
  float *local_78;
  uint local_6c;
  undefined1 local_22;
  undefined1 local_21;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x96a99;
  if ((*(float *)(in_stack_00000004 + 200) < 0.0) ||
     (fVar16 = *(float *)(in_stack_00000004 + 200) + in_stack_00000008,
     *(float *)(in_stack_00000004 + 200) = fVar16, fVar16 < *(float *)(in_stack_00000004 + 8))) {
    cVar4 = *(char *)(in_stack_00000004 + 0xb8);
  }
  else {
    *(undefined4 *)(in_stack_00000004 + 200) = 0xc0000000;
    cVar4 = *(char *)(in_stack_00000004 + 0xb8);
  }
  if (cVar4 != '\0') {
    updatePlay(param_1);
  }
  if (*(char *)(in_stack_00000004 + 0x108) != '\0') {
    *(undefined1 *)(in_stack_00000004 + 0x104) = 1;
  }
  local_78 = *(float **)(in_stack_00000004 + 0x114);
  piVar3 = (int *)(in_stack_00000004 + 0x10c);
  for (piVar14 = *(int **)(in_stack_00000004 + 0x10c); piVar14 != piVar3; piVar14 = (int *)*piVar14)
  {
    while( true ) {
      pfVar5 = (float *)piVar14[2];
      fVar16 = *(float *)(in_stack_00000004 + 0xd0);
      fVar18 = pfVar5[0x14];
      pfVar5[0x14] = in_stack_00000008 + fVar18;
      if (in_stack_00000008 + fVar18 < fVar16 * pfVar5[0x15]) break;
      pvVar10 = operator_new(0xc);
      if (pvVar10 != (void *)0xfffffff8) {
        *(int *)((int)pvVar10 + 8) = piVar14[2];
      }
      FUN_0026a6c0(pvVar10,in_stack_00000004 + 0x11c);
      pvVar10 = operator_new(0xc);
      if (pvVar10 != (void *)0xfffffff8) {
        iVar15 = (int)local_78[2];
        *(int *)((int)pvVar10 + 8) = iVar15;
        if (iVar15 != 0) {
          *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
        }
      }
      FUN_0026a6c0(pvVar10,in_stack_00000004 + 0x124);
      piVar6 = *(int **)(*(int *)(in_stack_00000004 + 0x128) + 8);
      (**(code **)(*piVar6 + 0x10))(piVar6,0);
      sys::gfx::Gfx::setParent(*(Gfx **)(*(int *)(in_stack_00000004 + 0x128) + 8),(Gfx *)0x0);
      piVar6 = (int *)*piVar14;
      FUN_0026a6e0(piVar14);
      operator_delete(piVar14);
      puVar7 = (undefined4 *)*local_78;
      FUN_0026a6e0(local_78);
      piVar14 = (int *)local_78[2];
      if (piVar14 != (int *)0x0) {
        piVar1 = piVar14 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*piVar14 + 4))(piVar14);
        }
        local_78[2] = 0.0;
      }
      operator_delete(local_78);
      piVar14 = piVar6;
      local_78 = (float *)puVar7;
      if (piVar6 == piVar3) goto LAB_00096c36;
    }
    pfVar9 = (float *)piVar14[2];
    fVar24 = pfVar9[1] - *(float *)(in_stack_00000004 + 0xe4);
    fVar16 = pfVar9[2] - *(float *)(in_stack_00000004 + 0xe8);
    fVar18 = *pfVar9 - *(float *)(in_stack_00000004 + 0xe0);
    fVar23 = fVar24 * fVar24 + fVar16 * fVar16 + fVar18 * fVar18;
    fVar16 = (float)(0x5f3759df - ((int)fVar23 >> 1));
    fVar16 = (1.5 - fVar23 * 0.4999 * fVar16 * fVar16) * fVar16;
    fVar18 = fVar18 * fVar16;
    fVar24 = fVar24 * fVar16;
    fVar23 = (fVar18 * pfVar5[0xe] - fVar24 * pfVar5[0xf]) * in_stack_00000008 + pfVar5[3];
    fVar18 = ((fVar18 * pfVar5[0xf] + fVar24 * pfVar5[0xe]) * in_stack_00000008 + pfVar5[4]) -
             in_stack_00000008 * pfVar5[0xd];
    pfVar5[3] = fVar23;
    pfVar5[4] = fVar18;
    fVar16 = *(float *)(in_stack_00000004 + 0xc0);
    fVar23 = fVar23 * fVar16 + *pfVar5;
    pfVar5[0x10] = in_stack_00000008 * pfVar5[0x11] + pfVar5[0x10];
    fVar16 = fVar18 * fVar16 + pfVar5[1];
    fVar18 = in_stack_00000008 * pfVar5[0x13] + pfVar5[0x12];
    *pfVar5 = fVar23;
    pfVar5[1] = fVar16;
    pfVar5[0x12] = fVar18;
    pfVar5[5] = in_stack_00000008 * pfVar5[9] + pfVar5[5];
    cVar4 = *(char *)(in_stack_00000004 + 0x108);
    pfVar5[6] = in_stack_00000008 * pfVar5[10] + pfVar5[6];
    pfVar5[7] = in_stack_00000008 * pfVar5[0xb] + pfVar5[7];
    pfVar5[8] = in_stack_00000008 * pfVar5[0xc] + pfVar5[8];
    if (cVar4 != '\0') {
      HGERect::Encapsulate((HGERect *)(in_stack_00000004 + 0xf4),fVar23,fVar16);
      pfVar5 = (float *)piVar14[2];
      fVar16 = pfVar5[1];
      fVar18 = pfVar5[0x12];
      fVar23 = *pfVar5;
    }
    fVar18 = fVar18 * *(float *)(in_stack_00000004 + 0xc0);
    piVar6 = (int *)local_78[2];
    (**(code **)(*piVar6 + 8))
              (piVar6,fVar23 - (float)piVar6[0x2a] * 0.5 * fVar18,
               fVar16 - (float)piVar6[0x2b] * 0.5 * fVar18);
    iVar15 = piVar14[2];
    piVar6 = (int *)local_78[2];
    piVar6[0x1a] = *(int *)(iVar15 + 0x40);
    fVar16 = *(float *)(iVar15 + 0x20);
    *(undefined1 *)((int)piVar6 + 0x4d) = 1;
    (**(code **)(*piVar6 + 0x14))
              (piVar6,(int)(*(float *)(iVar15 + 0x14) * 255.0) & 0xff,
               (int)(*(float *)(iVar15 + 0x18) * 255.0) & 0xff,
               (int)(*(float *)(iVar15 + 0x1c) * 255.0) & 0xff,(int)(fVar16 * 255.0) & 0xff);
    fVar16 = *(float *)(piVar14[2] + 0x48) * *(float *)(in_stack_00000004 + 0xc0);
    (**(code **)(*(int *)local_78[2] + 0x28))((int *)local_78[2],fVar16,fVar16);
    local_78 = (float *)*local_78;
  }
LAB_00096c36:
  if (*(float *)(in_stack_00000004 + 200) != -2.0) {
    fVar16 = (float)*(int *)(in_stack_00000004 + 4) * emissionRate_ * in_stack_00000008 +
             *(float *)(in_stack_00000004 + 0xcc);
    uVar8 = (int)(fVar16 - (float)(-(uint)(2.1474836e+09 <= fVar16) & 0x4f000000)) ^
            (uint)(2.1474836e+09 <= fVar16) * -0x80000000;
    *(float *)(in_stack_00000004 + 0xcc) =
         fVar16 - ((float)(uVar8 >> 0x10) * 65536.0 + (float)(uVar8 & 0xffff));
    if (uVar8 != 0) {
      local_6c = 0;
LAB_00096f28:
      do {
        pvVar10 = *(void **)(in_stack_00000004 + 0x11c);
        if (pvVar10 == (void *)(in_stack_00000004 + 0x11c)) {
          local_78 = operator_new(0x58);
          local_78[8] = 0.0;
          local_78[7] = 0.0;
          local_78[6] = 0.0;
          local_78[5] = 0.0;
          local_78[0xc] = 0.0;
          local_78[0xb] = 0.0;
          local_78[10] = 0.0;
          local_78[9] = 0.0;
        }
        else {
          local_78 = *(float **)((int)pvVar10 + 8);
          FUN_0026a6e0(pvVar10);
          operator_delete(pvVar10);
        }
        uVar11 = sys::Math::fastRand;
        local_78[0x14] = 0.0;
        iVar12 = ~uVar11 + DAT_003448d0;
        fVar16 = *(float *)(in_stack_00000004 + 0xd4);
        iVar13 = (iVar12 >> 0x18 ^ iVar12 * 0x100) + DAT_003448cc;
        iVar15 = (iVar13 >> 0x10 ^ iVar13 * 0x10000) + DAT_003448c8;
        uVar11 = (iVar15 >> 8 ^ iVar15 * 0x1000000) + uVar11;
        fVar22 = (*(float *)(in_stack_00000004 + 0x10) - *(float *)(in_stack_00000004 + 0xc)) *
                 2.3283064e-10 * ((float)(uVar11 >> 0x10) * 65536.0 + (float)(uVar11 & 0xffff)) +
                 *(float *)(in_stack_00000004 + 0xc);
        local_78[0x15] = fVar22;
        iVar12 = ~uVar11 + iVar12;
        iVar13 = (iVar12 >> 0x18 ^ iVar12 * 0x100) + iVar13;
        fVar18 = *(float *)(in_stack_00000004 + 0xdc);
        iVar15 = (iVar13 >> 0x10 ^ iVar13 * 0x10000) + iVar15;
        uVar11 = uVar11 + (iVar15 >> 8 ^ iVar15 * 0x1000000);
        iVar12 = iVar12 + ~uVar11;
        fVar23 = *(float *)(in_stack_00000004 + 0xe0);
        fVar17 = ((float)(uVar11 >> 0x10) * 65536.0 + (float)(uVar11 & 0xffff)) * 2.3283064e-10;
        fVar20 = (*(float *)(in_stack_00000004 + 0xe4) - *(float *)(in_stack_00000004 + 0xd8)) *
                 fVar17 + *(float *)(in_stack_00000004 + 0xd8);
        fVar24 = *(float *)(in_stack_00000004 + 0xe8);
        local_78[1] = fVar20;
        fVar18 = (fVar24 - fVar18) * fVar17 + fVar18;
        local_78[2] = fVar18;
        fVar24 = *(float *)(in_stack_00000004 + 0xc0);
        iVar13 = iVar13 + (iVar12 >> 0x18 ^ iVar12 * 0x100);
        iVar15 = (iVar13 >> 0x10 ^ iVar13 * 0x10000) + iVar15;
        uVar11 = uVar11 + (iVar15 >> 8 ^ iVar15 * 0x1000000);
        iVar12 = iVar12 + ~uVar11;
        fVar23 = (((float)(uVar11 >> 0x10) * 65536.0 + (float)(uVar11 & 0xffff)) * 9.313226e-10 +
                 -2.0) * fVar24 + (fVar23 - fVar16) * fVar17 + fVar16;
        *local_78 = fVar23;
        iVar13 = iVar13 + (iVar12 >> 0x18 ^ iVar12 * 0x100);
        iVar15 = iVar15 + (iVar13 >> 0x10 ^ iVar13 * 0x10000);
        uVar11 = uVar11 + (iVar15 >> 8 ^ iVar15 * 0x1000000);
        fVar20 = fVar20 + (((float)(uVar11 & 0xffff) + (float)(uVar11 >> 0x10) * 65536.0) *
                           9.313226e-10 + -2.0) * fVar24;
        local_78[1] = fVar20;
        iVar12 = iVar12 + ~uVar11;
        iVar13 = iVar13 + (iVar12 >> 0x18 ^ iVar12 * 0x100);
        iVar15 = iVar15 + (iVar13 >> 0x10 ^ iVar13 * 0x10000);
        uVar11 = uVar11 + (iVar15 >> 8 ^ iVar15 * 0x1000000);
        local_78[2] = (((float)(uVar11 >> 0x10) * 65536.0 + (float)(uVar11 & 0xffff)) * 9.313226e-10
                      + -2.0) * fVar24 + fVar18;
        iVar12 = iVar12 + ~uVar11;
        iVar13 = iVar13 + (iVar12 >> 0x18 ^ iVar12 * 0x100);
        iVar15 = (iVar13 >> 0x10 ^ iVar13 * 0x10000) + iVar15;
        uVar11 = (iVar15 >> 8 ^ iVar15 * 0x1000000) + uVar11;
        fVar16 = (*(float *)(in_stack_00000004 + 0x14) - *(float *)(in_stack_00000004 + 0x18) * 0.5)
                 + (*(float *)(in_stack_00000004 + 0x18) * 2.3283064e-10 *
                    ((float)(uVar11 >> 0x10) * 65536.0 + (float)(uVar11 & 0xffff)) - 1.5707964);
        if (*(char *)(in_stack_00000004 + 0x1c) != '\0') {
          fVar18 = atan2f(*(float *)(in_stack_00000004 + 0xd8) -
                          *(float *)(in_stack_00000004 + 0xe4),
                          *(float *)(in_stack_00000004 + 0xd4) -
                          *(float *)(in_stack_00000004 + 0xe0));
          fVar16 = fVar16 + 1.5707964 + fVar18;
        }
        fVar25 = cosf(fVar16);
        local_78[3] = fVar25;
        fVar26 = sinf(fVar16);
        iVar12 = ~uVar11 + iVar12;
        iVar13 = (iVar12 >> 0x18 ^ iVar12 * 0x100) + iVar13;
        fVar16 = *(float *)(in_stack_00000004 + 0x28);
        iVar15 = (iVar13 >> 0x10 ^ iVar13 * 0x10000) + iVar15;
        uVar11 = (iVar15 >> 8 ^ iVar15 * 0x1000000) + uVar11;
        fVar18 = *(float *)(in_stack_00000004 + 0x30);
        fVar17 = (*(float *)(in_stack_00000004 + 0x24) - *(float *)(in_stack_00000004 + 0x20)) *
                 2.3283064e-10 * ((float)(uVar11 >> 0x10) * 65536.0 + (float)(uVar11 & 0xffff)) +
                 *(float *)(in_stack_00000004 + 0x20);
        fVar24 = *(float *)(in_stack_00000004 + 0x34);
        local_78[3] = fVar25 * fVar17;
        local_78[4] = -(fVar26 * fVar17);
        iVar12 = iVar12 + ~uVar11;
        iVar13 = iVar13 + (iVar12 >> 0x18 ^ iVar12 * 0x100);
        iVar15 = (iVar13 >> 0x10 ^ iVar13 * 0x10000) + iVar15;
        uVar11 = uVar11 + (iVar15 >> 8 ^ iVar15 * 0x1000000);
        iVar12 = iVar12 + ~uVar11;
        local_78[0xd] =
             (*(float *)(in_stack_00000004 + 0x2c) - fVar16) * 2.3283064e-10 *
             ((float)(uVar11 >> 0x10) * 65536.0 + (float)(uVar11 & 0xffff)) + fVar16;
        iVar13 = iVar13 + (iVar12 >> 0x18 ^ iVar12 * 0x100);
        iVar15 = iVar15 + (iVar13 >> 0x10 ^ iVar13 * 0x10000);
        uVar11 = uVar11 + (iVar15 >> 8 ^ iVar15 * 0x1000000);
        fVar16 = *(float *)(in_stack_00000004 + 0x38);
        fVar17 = *(float *)(in_stack_00000004 + 0x3c);
        fVar25 = *(float *)(in_stack_00000004 + 0x48);
        fVar26 = *(float *)(in_stack_00000004 + 0x40);
        fVar19 = *(float *)(in_stack_00000004 + 0x44);
        local_78[0xe] =
             (fVar24 - fVar18) * 2.3283064e-10 *
             ((float)(uVar11 >> 0x10) * 65536.0 + (float)(uVar11 & 0xffff)) + fVar18;
        iVar12 = iVar12 + ~uVar11;
        iVar13 = (iVar12 >> 0x18 ^ iVar12 * 0x100) + iVar13;
        iVar15 = iVar15 + (iVar13 >> 0x10 ^ iVar13 * 0x10000);
        uVar11 = uVar11 + (iVar15 >> 8 ^ iVar15 * 0x1000000);
        iVar12 = iVar12 + ~uVar11;
        local_78[0xf] =
             (fVar17 - fVar16) * 2.3283064e-10 *
             ((float)(uVar11 >> 0x10) * 65536.0 + (float)(uVar11 & 0xffff)) + fVar16;
        iVar13 = iVar13 + (iVar12 >> 0x18 ^ iVar12 * 0x100);
        iVar15 = (iVar13 >> 0x10 ^ iVar13 * 0x10000) + iVar15;
        uVar11 = uVar11 + (iVar15 >> 8 ^ iVar15 * 0x1000000);
        iVar12 = ~uVar11 + iVar12;
        fVar22 = 1.0 / fVar22;
        fVar16 = *(float *)(in_stack_00000004 + 0x54);
        fVar26 = fVar25 * 2.3283064e-10 *
                 ((float)(uVar11 >> 0x10) * 65536.0 + (float)(uVar11 & 0xffff)) * (fVar19 - fVar26)
                 + fVar26;
        fVar18 = *(float *)(in_stack_00000004 + 0x50);
        local_78[0x12] = fVar26;
        fVar24 = *(float *)(in_stack_00000004 + 0x4c);
        local_78[0x13] = (fVar19 - fVar26) * fVar22;
        iVar13 = (iVar12 >> 0x18 ^ iVar12 * 0x100) + iVar13;
        iVar15 = (iVar13 >> 0x10 ^ iVar13 * 0x10000) + iVar15;
        uVar11 = uVar11 + (iVar15 >> 8 ^ iVar15 * 0x1000000);
        iVar12 = iVar12 + ~uVar11;
        fVar24 = fVar16 * 2.3283064e-10 *
                 ((float)(uVar11 >> 0x10) * 65536.0 + (float)(uVar11 & 0xffff)) * (fVar18 - fVar24)
                 + fVar24;
        local_78[0x10] = fVar24;
        fVar16 = *(float *)(in_stack_00000004 + 0x68);
        fVar17 = *(float *)(in_stack_00000004 + 0x58);
        fVar19 = *(float *)(in_stack_00000004 + 0x78) * 2.3283064e-10;
        local_78[0x11] = (fVar18 - fVar24) * fVar22;
        fVar18 = *(float *)(in_stack_00000004 + 0x6c);
        fVar24 = *(float *)(in_stack_00000004 + 0x5c);
        iVar13 = iVar13 + (iVar12 >> 0x18 ^ iVar12 * 0x100);
        iVar15 = (iVar13 >> 0x10 ^ iVar13 * 0x10000) + iVar15;
        uVar11 = uVar11 + (iVar15 >> 8 ^ iVar15 * 0x1000000);
        iVar12 = iVar12 + ~uVar11;
        fVar17 = ((float)(uVar11 >> 0x10) * 65536.0 + (float)(uVar11 & 0xffff)) * (fVar16 - fVar17)
                 * fVar19 + fVar17;
        local_78[5] = fVar17;
        fVar25 = *(float *)(in_stack_00000004 + 0x70);
        iVar13 = iVar13 + (iVar12 >> 0x18 ^ iVar12 * 0x100);
        iVar15 = iVar15 + (iVar13 >> 0x10 ^ iVar13 * 0x10000);
        uVar11 = uVar11 + (iVar15 >> 8 ^ iVar15 * 0x1000000);
        fVar26 = *(float *)(in_stack_00000004 + 0x60);
        fVar24 = ((float)(uVar11 >> 0x10) * 65536.0 + (float)(uVar11 & 0xffff)) * (fVar18 - fVar24)
                 * fVar19 + fVar24;
        local_78[6] = fVar24;
        iVar12 = iVar12 + ~uVar11;
        iVar13 = iVar13 + (iVar12 >> 0x18 ^ iVar12 * 0x100);
        iVar15 = iVar15 + (iVar13 >> 0x10 ^ iVar13 * 0x10000);
        uVar11 = uVar11 + (iVar15 >> 8 ^ iVar15 * 0x1000000);
        iVar12 = iVar12 + ~uVar11;
        fVar26 = ((float)(uVar11 >> 0x10) * 65536.0 + (float)(uVar11 & 0xffff)) * (fVar25 - fVar26)
                 * fVar19 + fVar26;
        DAT_003448d0 = iVar12;
        local_78[7] = fVar26;
        DAT_003448cc = iVar13 + (iVar12 >> 0x18 ^ iVar12 * 0x100);
        fVar19 = *(float *)(in_stack_00000004 + 0x74);
        DAT_003448c8 = iVar15 + (DAT_003448cc >> 0x10 ^ DAT_003448cc * 0x10000);
        sys::Math::fastRand = uVar11 + (DAT_003448c8 >> 8 ^ DAT_003448c8 * 0x1000000);
        cVar4 = *(char *)(in_stack_00000004 + 0x108);
        fVar21 = *(float *)(in_stack_00000004 + 0x7c) * 2.3283064e-10 *
                 ((float)(sys::Math::fastRand >> 0x10) * 65536.0 +
                 (float)(sys::Math::fastRand & 0xffff)) *
                 (fVar19 - *(float *)(in_stack_00000004 + 100)) +
                 *(float *)(in_stack_00000004 + 100);
        local_78[8] = fVar21;
        local_78[9] = (fVar16 - fVar17) * fVar22;
        local_78[10] = (fVar18 - fVar24) * fVar22;
        local_78[0xb] = (fVar25 - fVar26) * fVar22;
        local_78[0xc] = (fVar19 - fVar21) * fVar22;
        if (cVar4 != '\0') {
          HGERect::Encapsulate((HGERect *)(in_stack_00000004 + 0xf4),fVar23,fVar20);
        }
        pvVar10 = operator_new(0xc);
        if (pvVar10 != (void *)0xfffffff8) {
          *(float **)((int)pvVar10 + 8) = local_78;
        }
        FUN_0026a6c0(pvVar10,piVar3);
        iVar15 = *(int *)(in_stack_00000004 + 0x124);
        if (iVar15 == in_stack_00000004 + 0x124) {
          FUN_002a5b70(local_20,&DAT_002ba850,&local_22);
                    /* try { // try from 00097c9b to 00097c9f has its CatchHandler @ 00097e31 */
          this = operator_new(0xe0);
                    /* try { // try from 00097cb7 to 00097cbb has its CatchHandler @ 00097e71 */
          sys::gfx::GfxSprite::GfxSprite
                    (this,(string *)(in_stack_00000004 + 0x98),(string *)local_20);
          if (this != (GfxSprite *)0x0) {
            *(int *)(this + 4) = *(int *)(this + 4) + 1;
          }
          iVar15 = in_stack_00000004 + 0x114;
                    /* try { // try from 00097cd1 to 00097cd5 has its CatchHandler @ 00097e52 */
          pvVar10 = operator_new(0xc);
          if (pvVar10 == (void *)0xfffffff8) {
            FUN_0026a6c0(0xfffffff8,iVar15);
            if (this != (GfxSprite *)0x0) goto LAB_00097cfa;
          }
          else {
            *(GfxSprite **)((int)pvVar10 + 8) = this;
            if (this == (GfxSprite *)0x0) {
              FUN_0026a6c0(pvVar10,iVar15);
            }
            else {
              *(int *)(this + 4) = *(int *)(this + 4) + 1;
              FUN_0026a6c0(pvVar10,iVar15);
LAB_00097cfa:
              pGVar2 = this + 4;
              *(int *)pGVar2 = *(int *)pGVar2 + -1;
              if (*(int *)pGVar2 == 0) {
                    /* try { // try from 00097d05 to 00097d07 has its CatchHandler @ 00097e31 */
                (**(code **)(*(int *)this + 4))(this);
              }
            }
          }
          if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
            LOCK();
            piVar14 = (int *)(local_20[0] + -4);
            iVar15 = *piVar14;
            *piVar14 = *piVar14 + -1;
            UNLOCK();
            if (iVar15 < 1) {
              FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_21);
            }
          }
        }
        else {
          pvVar10 = operator_new(0xc);
          if (pvVar10 != (void *)0xfffffff8) {
            iVar15 = *(int *)(iVar15 + 8);
            *(int *)((int)pvVar10 + 8) = iVar15;
            if (iVar15 != 0) {
              *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
            }
          }
          FUN_0026a6c0(pvVar10,in_stack_00000004 + 0x114);
          pvVar10 = *(void **)(in_stack_00000004 + 0x124);
          FUN_0026a6e0(pvVar10);
          piVar14 = *(int **)((int)pvVar10 + 8);
          if (piVar14 != (int *)0x0) {
            piVar6 = piVar14 + 1;
            *piVar6 = *piVar6 + -1;
            if (*piVar6 == 0) {
              (**(code **)(*piVar14 + 4))(piVar14);
            }
            *(undefined4 *)((int)pvVar10 + 8) = 0;
          }
          operator_delete(pvVar10);
          piVar14 = *(int **)(*(int *)(in_stack_00000004 + 0x118) + 8);
          (**(code **)(*piVar14 + 0x10))(piVar14,1);
        }
        piVar14 = *(int **)(*(int *)(in_stack_00000004 + 0x118) + 8);
        fVar16 = local_78[0x12] * *(float *)(in_stack_00000004 + 0xc0);
        (**(code **)(*piVar14 + 8))
                  (piVar14,*local_78 - fVar16 * (float)piVar14[0x2a] * 0.5,
                   local_78[1] - (float)piVar14[0x2b] * fVar16 * 0.5);
        piVar14 = *(int **)(*(int *)(in_stack_00000004 + 0x118) + 8);
        piVar14[0x1a] = (int)local_78[0x10];
        fVar16 = local_78[8];
        *(undefined1 *)((int)piVar14 + 0x4d) = 1;
        (**(code **)(*piVar14 + 0x14))
                  (piVar14,(int)(local_78[5] * 255.0) & 0xff,(int)(local_78[6] * 255.0) & 0xff,
                   (int)(local_78[7] * 255.0) & 0xff,(int)fVar16 & 0xff);
        fVar16 = local_78[0x12] * *(float *)(in_stack_00000004 + 0xc0);
        piVar14 = *(int **)(*(int *)(in_stack_00000004 + 0x118) + 8);
        (**(code **)(*piVar14 + 0x28))(piVar14,fVar16,fVar16);
        sys::gfx::Gfx::setParent
                  (*(Gfx **)(*(int *)(in_stack_00000004 + 0x118) + 8),
                   *(Gfx **)(in_stack_00000004 + 0xc4));
        piVar14 = *(int **)(*(int *)(in_stack_00000004 + 0x118) + 8);
        (**(code **)(*piVar14 + 0xc))(piVar14,*(undefined4 *)(in_stack_00000004 + 0xbc));
        if (*(char *)(in_stack_00000004 + 0x9c) == '\0') {
          local_6c = local_6c + 1;
          if (local_6c == uVar8) break;
          goto LAB_00096f28;
        }
        sys::gfx::GfxSprite::setBlendMode
                  (*(GfxSprite **)(*(int *)(in_stack_00000004 + 0x118) + 8),1);
        local_6c = local_6c + 1;
      } while (local_6c != uVar8);
    }
  }
  *(undefined4 *)(in_stack_00000004 + 0xd4) = *(undefined4 *)(in_stack_00000004 + 0xe0);
  *(undefined4 *)(in_stack_00000004 + 0xd8) = *(undefined4 *)(in_stack_00000004 + 0xe4);
  *(undefined4 *)(in_stack_00000004 + 0xdc) = *(undefined4 *)(in_stack_00000004 + 0xe8);
  return;
}



/* 0x00087e80 HGE::HGEParticleSystem::fire */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* HGE::HGEParticleSystem::fire() */

void __thiscall HGE::HGEParticleSystem::fire(HGEParticleSystem *this)

{
  if (*(float *)(this + 8) == -1.0) {
    *(undefined4 *)(this + 200) = 0xbf800000;
    return;
  }
  *(undefined4 *)(this + 200) = 0;
  return;
}



/* 0x00087ec0 HGE::HGEParticleSystem::stop */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* HGE::HGEParticleSystem::stop(bool) */

void __thiscall HGE::HGEParticleSystem::stop(HGEParticleSystem *this,bool param_1)

{
  HGEParticleSystem *pHVar1;
  int iVar2;
  int *piVar3;
  HGEParticleSystem *pHVar4;
  void *pvVar5;
  HGEParticleSystem *pHVar6;
  HGEParticleSystem *pHVar7;
  
  *(undefined4 *)(this + 200) = 0xc0000000;
  if (param_1) {
    pHVar1 = this + 0x10c;
    for (pHVar6 = *(HGEParticleSystem **)(this + 0x10c); pHVar6 != pHVar1;
        pHVar6 = *(HGEParticleSystem **)pHVar6) {
      pvVar5 = operator_new(0xc);
      if (pvVar5 != (void *)0xfffffff8) {
        *(undefined4 *)((int)pvVar5 + 8) = *(undefined4 *)(pHVar6 + 8);
      }
      FUN_0026a6c0(pvVar5,this + 0x11c);
    }
    pHVar7 = *(HGEParticleSystem **)(this + 0x114);
    pHVar6 = this + 0x114;
    if (pHVar7 != pHVar6) {
      do {
        (**(code **)(**(int **)(pHVar7 + 8) + 0x10))(*(int **)(pHVar7 + 8),0);
        sys::gfx::Gfx::setParent(*(Gfx **)(pHVar7 + 8),(Gfx *)0x0);
        pvVar5 = operator_new(0xc);
        if (pvVar5 != (void *)0xfffffff8) {
          iVar2 = *(int *)(pHVar7 + 8);
          *(int *)((int)pvVar5 + 8) = iVar2;
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          }
        }
        FUN_0026a6c0(pvVar5,this + 0x124);
        pHVar7 = *(HGEParticleSystem **)pHVar7;
      } while (pHVar6 != pHVar7);
      if (pHVar6 != *(HGEParticleSystem **)(this + 0x114)) {
        pHVar7 = *(HGEParticleSystem **)(this + 0x114);
        while( true ) {
          piVar3 = *(int **)(pHVar7 + 8);
          pHVar4 = *(HGEParticleSystem **)pHVar7;
          if (piVar3 != (int *)0x0) {
            iVar2 = piVar3[1];
            piVar3[1] = iVar2 + -1;
            if (iVar2 + -1 == 0) {
              (**(code **)(*piVar3 + 4))(piVar3);
            }
            *(int *)(pHVar7 + 8) = 0;
          }
          operator_delete(pHVar7);
          if (pHVar6 == pHVar4) break;
          pHVar7 = pHVar4;
        }
      }
    }
    *(HGEParticleSystem **)(this + 0x114) = pHVar6;
    *(HGEParticleSystem **)(this + 0x118) = pHVar6;
    pHVar6 = *(HGEParticleSystem **)(this + 0x10c);
    if (*(HGEParticleSystem **)(this + 0x10c) != pHVar1) {
      while( true ) {
        pHVar7 = *(HGEParticleSystem **)pHVar6;
        operator_delete(pHVar6);
        if (pHVar7 == pHVar1) break;
        pHVar6 = pHVar7;
      }
    }
    *(HGEParticleSystem **)(this + 0x10c) = pHVar1;
    *(HGEParticleSystem **)(this + 0x110) = pHVar1;
    this[0x104] = (HGEParticleSystem)0x1;
  }
  return;
}



/* 0x00088060 HGE::HGEParticleSystem::fireAt */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* HGE::HGEParticleSystem::fireAt(math::TVector<float, 3> const&) */

void __thiscall HGE::HGEParticleSystem::fireAt(HGEParticleSystem *this,TVector *param_1)

{
  stop(this,false);
  setPosition(this,param_1,false);
  fire(this);
  return;
}



/* 0x000880b0 HGE::HGEParticleSystem::play */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* HGE::HGEParticleSystem::play(int) */

void __thiscall HGE::HGEParticleSystem::play(HGEParticleSystem *this,int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  float fVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  uStack_c = 0x980b7;
  if (param_1 != 3) {
    *(int *)(this + 0xa0) = param_1;
  }
  puVar1 = *(undefined4 **)(this + 0x8c);
  if ((uint)((*(int *)(this + 0x90) - (int)puVar1 >> 2) * -0x55555555) < 2) {
    this[0xb8] = (HGEParticleSystem)0x0;
    return;
  }
  local_18 = *puVar1;
  local_14 = puVar1[1];
  local_10 = *(undefined4 *)(this + 0xe8);
  fireAt(this,(TVector *)&local_18);
  this[0xb8] = (HGEParticleSystem)0x1;
  uVar2 = (*(int *)(this + 0x90) - *(int *)(this + 0x8c) >> 2) * -0x55555555;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  fVar3 = *(float *)(this + 0xac) / ((float)(uVar2 >> 0x10) * 65536.0 + (float)(uVar2 & 0xffff));
  uVar2 = -(uint)(0.0 < fVar3);
  *(uint *)(this + 0xb4) = ~uVar2 & 0x3d4ccccd | (uint)fVar3 & uVar2;
  return;
}



/* 0x000881c0 HGE::HGEParticleSystem::setScale */

/* HGE::HGEParticleSystem::setScale(float) */

void __thiscall HGE::HGEParticleSystem::setScale(HGEParticleSystem *this,float param_1)

{
  *(float *)(this + 0xc0) = param_1;
  return;
}



/* 0x000881e0 HGE::HGEParticleSystem::setParent */

/* HGE::HGEParticleSystem::setParent(sys::gfx::Gfx*) */

void __thiscall HGE::HGEParticleSystem::setParent(HGEParticleSystem *this,Gfx *param_1)

{
  *(Gfx **)(this + 0xc4) = param_1;
  return;
}



/* 0x00088860 HGE::HGEParticleSystem::~HGEParticleSystem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* HGE::HGEParticleSystem::~HGEParticleSystem() */

void __thiscall HGE::HGEParticleSystem::~HGEParticleSystem(HGEParticleSystem *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  HGEParticleSystem *pHVar4;
  HGEParticleSystem *pHVar5;
  HGEParticleSystem *pHVar6;
  HGEParticleSystem *pHVar7;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x98869;
  pHVar5 = this + 0x10c;
  for (pHVar7 = *(HGEParticleSystem **)(this + 0x10c); pHVar7 != pHVar5;
      pHVar7 = *(HGEParticleSystem **)pHVar7) {
    if (*(void **)(pHVar7 + 8) != (void *)0x0) {
      operator_delete(*(void **)(pHVar7 + 8));
    }
  }
  pHVar7 = this + 0x11c;
  for (pHVar6 = *(HGEParticleSystem **)(this + 0x11c); pHVar6 != pHVar7;
      pHVar6 = *(HGEParticleSystem **)pHVar6) {
    if (*(void **)(pHVar6 + 8) != (void *)0x0) {
      operator_delete(*(void **)(pHVar6 + 8));
    }
  }
  pHVar6 = *(HGEParticleSystem **)(this + 0x124);
  if (*(HGEParticleSystem **)(this + 0x124) != this + 0x124) {
    while( true ) {
      piVar2 = *(int **)(pHVar6 + 8);
      pHVar4 = *(HGEParticleSystem **)pHVar6;
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
                    /* try { // try from 0009890d to 0009890f has its CatchHandler @ 00098a0a */
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        *(int *)(pHVar6 + 8) = 0;
      }
      operator_delete(pHVar6);
      if (pHVar4 == this + 0x124) break;
      pHVar6 = pHVar4;
    }
  }
  pHVar6 = *(HGEParticleSystem **)(this + 0x11c);
  if (*(HGEParticleSystem **)(this + 0x11c) != pHVar7) {
    while( true ) {
      pHVar4 = *(HGEParticleSystem **)pHVar6;
      operator_delete(pHVar6);
      if (pHVar4 == pHVar7) break;
      pHVar6 = pHVar4;
    }
  }
  pHVar7 = *(HGEParticleSystem **)(this + 0x114);
  if (*(HGEParticleSystem **)(this + 0x114) != this + 0x114) {
    while( true ) {
      piVar2 = *(int **)(pHVar7 + 8);
      pHVar6 = *(HGEParticleSystem **)pHVar7;
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
                    /* try { // try from 0009897d to 0009897f has its CatchHandler @ 00098a4c */
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        *(int *)(pHVar7 + 8) = 0;
      }
      operator_delete(pHVar7);
      if (pHVar6 == this + 0x114) break;
      pHVar7 = pHVar6;
    }
  }
  pHVar7 = *(HGEParticleSystem **)(this + 0x10c);
  if (*(HGEParticleSystem **)(this + 0x10c) != pHVar5) {
    while( true ) {
      pHVar6 = *(HGEParticleSystem **)pHVar7;
      operator_delete(pHVar7);
      if (pHVar6 == pHVar5) break;
      pHVar7 = pHVar6;
    }
  }
  puVar1 = (undefined4 *)(*(int *)(this + 0x98) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 0x98) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,local_1d);
    }
  }
  if (*(void **)(this + 0x8c) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x8c));
  }
  if (*(void **)(this + 0x80) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x80));
  }
  return;
}



/* 0x00088af0 HGE::HGEParticleSystem::HGEParticleSystem */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* HGE::HGEParticleSystem::HGEParticleSystem(std::string const&, std::string const&, bool,
   sys::gfx::Gfx*) */

void __thiscall
HGE::HGEParticleSystem::HGEParticleSystem
          (HGEParticleSystem *this,string *param_1,string *param_2,bool param_3,Gfx *param_4)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  HGEParticleSystem *pHVar12;
  byte bVar13;
  char *local_68;
  int local_64;
  File local_48 [52];
  undefined4 uStack_14;
  
  bVar13 = 0;
  uStack_14 = 0x98afc;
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
                    /* try { // try from 00098b90 to 00098b94 has its CatchHandler @ 00098ef0 */
  FUN_002a50f0(this + 0x98,param_2);
  *(HGEParticleSystem **)(this + 0x10c) = this + 0x10c;
  *(HGEParticleSystem **)(this + 0x110) = this + 0x10c;
  *(HGEParticleSystem **)(this + 0x114) = this + 0x114;
  this[0x9c] = (HGEParticleSystem)0x0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  this[0xb8] = (HGEParticleSystem)0x0;
  *(undefined4 *)(this + 200) = 0xc0000000;
  *(undefined4 *)(this + 0xcc) = 0;
  *(HGEParticleSystem **)(this + 0x118) = this + 0x114;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  this[0x104] = (HGEParticleSystem)0x1;
  this[0x108] = (HGEParticleSystem)0x0;
  *(undefined4 *)(this + 0xd0) = 0x3f800000;
  *(HGEParticleSystem **)(this + 0x11c) = this + 0x11c;
  *(HGEParticleSystem **)(this + 0x120) = this + 0x11c;
  *(HGEParticleSystem **)(this + 0x124) = this + 0x124;
  *(HGEParticleSystem **)(this + 0x128) = this + 0x124;
  *(undefined4 *)(this + 0xc0) = 0x3f800000;
  iVar6 = particleInfoCache_._8_4_;
  *(undefined4 *)(this + 0xbc) = 0x447a4000;
  *(Gfx **)(this + 0xc4) = param_4;
  if (iVar6 == 0) {
    local_68 = *(char **)param_1;
  }
  else {
    local_68 = *(char **)param_1;
    uVar1 = *(uint *)(local_68 + -0xc);
    local_64 = 0x3442cc;
    do {
      while( true ) {
        iVar11 = iVar6;
        uVar2 = *(uint *)((int)*(void **)(iVar11 + 0x10) + -0xc);
        uVar10 = uVar2;
        if (uVar1 <= uVar2) {
          uVar10 = uVar1;
        }
        iVar5 = memcmp(*(void **)(iVar11 + 0x10),local_68,uVar10);
        iVar6 = uVar2 - uVar1;
        if (iVar5 != 0) {
          iVar6 = iVar5;
        }
        if (-1 < iVar6) break;
        iVar6 = *(int *)(iVar11 + 0xc);
        if (*(int *)(iVar11 + 0xc) == 0) goto LAB_00098d36;
      }
      iVar6 = *(int *)(iVar11 + 8);
      local_64 = iVar11;
    } while (*(int *)(iVar11 + 8) != 0);
LAB_00098d36:
    if (local_64 != 0x3442cc) {
      uVar2 = *(uint *)((int)*(void **)(local_64 + 0x10) + -0xc);
      uVar10 = uVar2;
      if (uVar1 <= uVar2) {
        uVar10 = uVar1;
      }
      iVar6 = memcmp(local_68,*(void **)(local_64 + 0x10),uVar10);
      if (iVar6 == 0) {
        iVar6 = uVar1 - uVar2;
      }
      if (-1 < iVar6) goto LAB_00098d88;
    }
  }
  sys::File::File(local_48,local_68,false);
                    /* try { // try from 00098e0d to 00098ebc has its CatchHandler @ 00098f4c */
  cVar4 = sys::File::IsOpened(local_48);
  if (cVar4 == '\0') {
    bVar3 = true;
  }
  else {
    sys::File::Read((char *)local_48,(uint)this,true);
    EndianSwap<HGE::HGEParticleSystemInfo>((HGEParticleSystemInfo *)this);
    if (param_3) {
      parseMetaData(this,local_48);
    }
    sys::File::Close(local_48);
    puVar9 = operator_new(0x84);
    pHVar12 = this;
    puVar7 = puVar9;
    for (iVar6 = 0x20; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *(undefined4 *)pHVar12;
      pHVar12 = pHVar12 + (uint)bVar13 * -8 + 4;
      puVar7 = puVar7 + (uint)bVar13 * -2 + 1;
    }
    *(undefined1 *)(puVar9 + 0x20) = 0;
    puVar7 = (undefined4 *)
             std::
             map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
             ::operator[]((map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                           *)particleInfoCache_,param_1);
    *puVar7 = puVar9;
    piVar8 = (int *)std::
                    map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                    ::operator[]((map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                                  *)particleInfoCache_,param_1);
    *(HGEParticleSystem *)(*piVar8 + 0x80) = this[0x9c];
    bVar3 = false;
  }
                    /* try { // try from 00098edc to 00098ee0 has its CatchHandler @ 00098f1e */
  sys::File::~File(local_48);
  if (bVar3) {
    return;
  }
LAB_00098d88:
                    /* try { // try from 00098d9c to 00098e05 has its CatchHandler @ 00098f1e */
  puVar7 = (undefined4 *)
           std::
           map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
           ::operator[]((map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                         *)particleInfoCache_,param_1);
  puVar7 = (undefined4 *)*puVar7;
  pHVar12 = this;
  for (iVar6 = 0x20; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined4 *)pHVar12 = *puVar7;
    puVar7 = puVar7 + (uint)bVar13 * -2 + 1;
    pHVar12 = pHVar12 + (uint)bVar13 * -8 + 4;
  }
  piVar8 = (int *)std::
                  map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                  ::operator[]((map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                                *)particleInfoCache_,param_1);
  this[0x9c] = *(HGEParticleSystem *)(*piVar8 + 0x80);
  return;
}



/* 0x00088fd0 HGE::HGEParticleManager::setTranspose */

/* HGE::HGEParticleManager::setTranspose(math::TVector<float, 2> const&) */

void __thiscall HGE::HGEParticleManager::setTranspose(HGEParticleManager *this,TVector *param_1)

{
  int iVar1;
  HGEParticleManager *pHVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x48) = uVar3;
  pHVar2 = *(HGEParticleManager **)(this + 0x54);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 4);
  if (pHVar2 != this + 0x54) {
    while( true ) {
      iVar1 = *(int *)(pHVar2 + 8);
      pHVar2 = *(HGEParticleManager **)pHVar2;
      *(undefined4 *)(iVar1 + 0xec) = uVar3;
      *(undefined4 *)(iVar1 + 0xf0) = *(undefined4 *)(this + 0x4c);
      if (pHVar2 == this + 0x54) break;
      uVar3 = *(undefined4 *)(this + 0x48);
    }
  }
  return;
}



/* 0x00089020 HGE::HGEParticleManager::alive */

/* HGE::HGEParticleManager::alive(HGE::HGEParticleSystem*) const */

undefined4 __thiscall
HGE::HGEParticleManager::alive(HGEParticleManager *this,HGEParticleSystem *param_1)

{
  HGEParticleManager *pHVar1;
  
  for (pHVar1 = *(HGEParticleManager **)(this + 0x54);
      (pHVar1 != this + 0x54 && (*(HGEParticleSystem **)(pHVar1 + 8) != param_1));
      pHVar1 = *(HGEParticleManager **)pHVar1) {
  }
  return CONCAT31((int3)((uint)pHVar1 >> 8),this + 0x54 != pHVar1);
}



/* 0x00089060 HGE::HGEParticleManager::setFPS */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* HGE::HGEParticleManager::setFPS(float) */

void __thiscall HGE::HGEParticleManager::setFPS(HGEParticleManager *this,float param_1)

{
  float fVar1;
  
  fVar1 = 0.0;
  if (param_1 != 0.0) {
    fVar1 = 1.0 / param_1;
  }
  *(float *)(this + 0x44) = fVar1;
  return;
}



/* 0x00089090 HGE::HGEParticleManager::spawnPS */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* HGE::HGEParticleManager::spawnPS(std::string const&, std::string const&, math::TVector<float, 3>
   const&, bool, float, sys::gfx::Gfx*) */

HGEParticleSystem * __thiscall
HGE::HGEParticleManager::spawnPS
          (HGEParticleManager *this,string *param_1,string *param_2,TVector *param_3,bool param_4,
          float param_5,Gfx *param_6)

{
  HGEParticleSystem *this_00;
  void *pvVar1;
  
  this_00 = operator_new(300);
                    /* try { // try from 000990e0 to 000990e4 has its CatchHandler @ 00099156 */
  HGEParticleSystem::HGEParticleSystem(this_00,param_1,param_2,true,param_6);
  pvVar1 = operator_new(0xc);
  if (pvVar1 != (void *)0xfffffff8) {
    *(HGEParticleSystem **)((int)pvVar1 + 8) = this_00;
  }
  FUN_0026a6c0(pvVar1,this + 0x54);
  HGEParticleSystem::fireAt(this_00,param_3);
  *(undefined4 *)(this_00 + 0xec) = *(undefined4 *)(this + 0x48);
  *(undefined4 *)(this_00 + 0xf0) = *(undefined4 *)(this + 0x4c);
  this_00[0xb9] = (HGEParticleSystem)param_4;
  *(float *)(this_00 + 0xbc) = param_5;
  return this_00;
}



/* 0x00089170 HGE::HGEParticleManager::spawnPS */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* HGE::HGEParticleManager::spawnPS(HGE::HGEParticleSystemInfo2 const&, math::TVector<float, 3>
   const&) */

HGEParticleSystem * __thiscall
HGE::HGEParticleManager::spawnPS
          (HGEParticleManager *this,HGEParticleSystemInfo2 *param_1,TVector *param_2)

{
  HGEParticleSystem *this_00;
  void *pvVar1;
  
  this_00 = operator_new(300);
                    /* try { // try from 000991a0 to 000991a4 has its CatchHandler @ 00099204 */
  HGEParticleSystem::HGEParticleSystem(this_00,(HGEParticleSystemInfo *)param_1);
  pvVar1 = operator_new(0xc);
  if (pvVar1 != (void *)0xfffffff8) {
    *(HGEParticleSystem **)((int)pvVar1 + 8) = this_00;
  }
  FUN_0026a6c0(pvVar1,this + 0x54);
  HGEParticleSystem::fireAt(this_00,param_2);
  *(undefined4 *)(this_00 + 0xec) = *(undefined4 *)(this + 0x48);
  *(undefined4 *)(this_00 + 0xf0) = *(undefined4 *)(this + 0x4c);
  this_00[0xb9] = (HGEParticleSystem)0x1;
  return this_00;
}



/* 0x00089220 HGE::HGEParticleManager::update */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* HGE::HGEParticleManager::update(float) */

void __thiscall HGE::HGEParticleManager::update(HGEParticleManager *this,float param_1)

{
  HGEParticleSystem *this_00;
  HGEParticleSystem *in_EAX;
  HGEParticleSystem *extraout_EAX;
  HGEParticleManager *pHVar1;
  HGEParticleManager *pHVar2;
  
  pHVar1 = *(HGEParticleManager **)(this + 0x54);
  do {
    pHVar2 = pHVar1;
    if (pHVar1 == this + 0x54) {
      return;
    }
    while (((this_00 = *(HGEParticleSystem **)(pHVar2 + 8), *(float *)(this_00 + 200) != -2.0 ||
            (in_EAX = this_00 + 0x10c, *(HGEParticleSystem **)(this_00 + 0x10c) != in_EAX)) ||
           (this_00[0xb9] == (HGEParticleSystem)0x0))) {
      in_EAX = (HGEParticleSystem *)HGEParticleSystem::tick((float)in_EAX);
      pHVar2 = *(HGEParticleManager **)pHVar2;
      if (pHVar2 == this + 0x54) {
        return;
      }
    }
    HGEParticleSystem::~HGEParticleSystem(this_00);
    operator_delete(this_00);
    pHVar1 = *(HGEParticleManager **)pHVar2;
    FUN_0026a6e0(pHVar2);
    operator_delete(pHVar2);
    in_EAX = extraout_EAX;
  } while( true );
}



/* 0x000892c0 HGE::HGEParticleManager::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* HGE::HGEParticleManager::tick(float) */

void __thiscall HGE::HGEParticleManager::tick(HGEParticleManager *this,float param_1)

{
  float fVar1;
  float fVar2;
  
  if (this[0x5c] == (HGEParticleManager)0x0) {
    fVar2 = *(float *)(this + 0x44);
    if (fVar2 == 0.0) {
      update(this,param_1);
      return;
    }
    fVar1 = *(float *)(this + 0x50);
    *(float *)(this + 0x50) = param_1 + fVar1;
    if (fVar2 <= param_1 + fVar1) {
      update(this,fVar2);
      fVar2 = *(float *)(this + 0x50);
      fVar1 = *(float *)(this + 0x44);
      if (fVar1 <= fVar2) {
        do {
          fVar2 = fVar2 - fVar1;
        } while (fVar1 <= fVar2);
        *(float *)(this + 0x50) = fVar2;
        return;
      }
    }
  }
  return;
}



/* 0x00089360 HGE::HGEParticleManager::killPS */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* HGE::HGEParticleManager::killPS(HGE::HGEParticleSystem const&) */

void __thiscall HGE::HGEParticleManager::killPS(HGEParticleManager *this,HGEParticleSystem *param_1)

{
  HGEParticleSystem *this_00;
  HGEParticleManager *pHVar1;
  
  pHVar1 = *(HGEParticleManager **)(this + 0x54);
  if (pHVar1 != this + 0x54) {
    do {
      this_00 = *(HGEParticleSystem **)(pHVar1 + 8);
      if (param_1 == this_00) {
        if (this_00 != (HGEParticleSystem *)0x0) {
          HGEParticleSystem::~HGEParticleSystem(this_00);
          operator_delete(this_00);
        }
        FUN_0026a6e0(pHVar1);
        operator_delete(pHVar1);
        return;
      }
      pHVar1 = *(HGEParticleManager **)pHVar1;
    } while (this + 0x54 != pHVar1);
  }
  return;
}



/* 0x000893e0 HGE::HGEParticleManager::killAll */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* HGE::HGEParticleManager::killAll() */

void __thiscall HGE::HGEParticleManager::killAll(HGEParticleManager *this)

{
  HGEParticleManager *pHVar1;
  HGEParticleSystem *this_00;
  HGEParticleManager *pHVar2;
  HGEParticleManager *pHVar3;
  
  pHVar3 = *(HGEParticleManager **)(this + 0x54);
  pHVar1 = this + 0x54;
  if (pHVar3 != pHVar1) {
    do {
      this_00 = *(HGEParticleSystem **)(pHVar3 + 8);
      if (this_00 != (HGEParticleSystem *)0x0) {
        HGEParticleSystem::~HGEParticleSystem(this_00);
        operator_delete(this_00);
      }
      pHVar3 = *(HGEParticleManager **)pHVar3;
    } while (pHVar3 != pHVar1);
    pHVar3 = *(HGEParticleManager **)(this + 0x54);
    if (*(HGEParticleManager **)(this + 0x54) != pHVar1) {
      while( true ) {
        pHVar2 = *(HGEParticleManager **)pHVar3;
        operator_delete(pHVar3);
        if (pHVar2 == pHVar1) break;
        pHVar3 = pHVar2;
      }
    }
  }
  *(HGEParticleManager **)(this + 0x54) = pHVar1;
  *(HGEParticleManager **)(this + 0x58) = pHVar1;
  return;
}



/* 0x00089470 HGE::HGEParticleManager::numSystems */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* HGE::HGEParticleManager::numSystems() const */

int __thiscall HGE::HGEParticleManager::numSystems(HGEParticleManager *this)

{
  HGEParticleManager *pHVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  for (pHVar1 = *(HGEParticleManager **)(this + 0x54); pHVar1 != this + 0x54;
      pHVar1 = *(HGEParticleManager **)pHVar1) {
    iVar2 = *(int *)(pHVar1 + 8);
    if ((*(float *)(iVar2 + 200) != -2.0) || (*(int *)(iVar2 + 0x10c) != iVar2 + 0x10c)) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}



/* 0x000899d0 HGE::HGEParticleManager::HGEParticleManager */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* HGE::HGEParticleManager::HGEParticleManager(float) */

void __thiscall HGE::HGEParticleManager::HGEParticleManager(HGEParticleManager *this,float param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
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
  TMatrix *pTVar16;
  int iVar17;
  TMatrix<float,4,4> *pTVar18;
  byte bVar19;
  float fVar20;
  undefined4 local_dc [4];
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c [11];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c [5];
  undefined4 local_48;
  undefined4 local_34;
  undefined4 local_20;
  undefined4 uStack_14;
  
  bVar19 = 0;
  fVar20 = 0.0;
  uStack_14 = 0x999dc;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance = 0;
  *(HGEParticleManager **)(this + 0x54) = this + 0x54;
  *(HGEParticleManager **)(this + 0x58) = this + 0x54;
  this[0x5c] = (HGEParticleManager)0x0;
  *(undefined ***)this = &PTR_InitStatics_0033c810;
  if (param_1 != 0.0) {
    fVar20 = 1.0 / param_1;
  }
  uVar1 = 0x3f800000;
  *(float *)(this + 0x44) = fVar20;
  pTVar16 = (TMatrix *)local_dc;
  for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
    *(undefined4 *)pTVar16 = 0;
    pTVar16 = pTVar16 + 4;
  }
  pTVar18 = (TMatrix<float,4,4> *)local_9c;
  for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
    *(undefined4 *)pTVar18 = 0;
    pTVar18 = pTVar18 + 4;
  }
  pTVar16 = (TMatrix *)local_5c;
  for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
    *(undefined4 *)pTVar16 = 0;
    pTVar16 = pTVar16 + 4;
  }
  local_dc[0] = uVar1;
  local_c8 = uVar1;
  local_b4 = uVar1;
  local_a0 = uVar1;
  local_9c[0] = uVar1;
  local_9c[5] = uVar1;
  local_9c[10] = uVar1;
  local_60 = uVar1;
  local_5c[0] = uVar1;
  local_48 = uVar1;
  local_34 = uVar1;
  local_20 = uVar1;
  pTVar16 = math::TMatrix<float,4,4>::operator*=((TMatrix<float,4,4> *)local_9c,(TMatrix *)local_5c)
  ;
  local_dc[0] = *(undefined4 *)pTVar16;
  local_dc[1] = *(undefined4 *)(pTVar16 + 4);
  local_dc[2] = *(undefined4 *)(pTVar16 + 8);
  local_dc[3] = *(undefined4 *)(pTVar16 + 0xc);
  local_cc = *(undefined4 *)(pTVar16 + 0x10);
  local_c8 = *(undefined4 *)(pTVar16 + 0x14);
  local_c4 = *(undefined4 *)(pTVar16 + 0x18);
  local_c0 = *(undefined4 *)(pTVar16 + 0x1c);
  local_bc = *(undefined4 *)(pTVar16 + 0x20);
  local_b8 = *(undefined4 *)(pTVar16 + 0x24);
  local_b4 = *(undefined4 *)(pTVar16 + 0x28);
  local_b0 = *(undefined4 *)(pTVar16 + 0x2c);
  local_ac = *(undefined4 *)(pTVar16 + 0x30);
  local_a8 = *(undefined4 *)(pTVar16 + 0x34);
  local_a4 = *(undefined4 *)(pTVar16 + 0x38);
  local_a0 = *(undefined4 *)(pTVar16 + 0x3c);
  pTVar16 = (TMatrix *)local_5c;
  for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
    *(undefined4 *)pTVar16 = 0;
    pTVar16 = pTVar16 + (uint)bVar19 * -8 + 4;
  }
  local_9c[4] = 0;
  local_9c[5] = 0x3f800000;
  local_9c[6] = 0;
  local_9c[7] = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0x3f800000;
  local_9c[1] = 0;
  local_9c[2] = 0;
  local_9c[3] = 0;
  local_9c[8] = 0;
  local_9c[9] = 0;
  local_70 = 0;
  local_9c[0] = uVar1;
  local_9c[10] = uVar1;
  local_5c[0] = uVar1;
  local_48 = uVar1;
  local_34 = uVar1;
  local_20 = uVar1;
  pTVar16 = math::TMatrix<float,4,4>::operator*=((TMatrix<float,4,4> *)local_9c,(TMatrix *)local_dc)
  ;
  uVar1 = *(undefined4 *)(pTVar16 + 4);
  uVar2 = *(undefined4 *)(pTVar16 + 8);
  uVar3 = *(undefined4 *)(pTVar16 + 0xc);
  uVar4 = *(undefined4 *)(pTVar16 + 0x10);
  uVar5 = *(undefined4 *)(pTVar16 + 0x14);
  uVar6 = *(undefined4 *)(pTVar16 + 0x18);
  uVar7 = *(undefined4 *)(pTVar16 + 0x1c);
  uVar8 = *(undefined4 *)(pTVar16 + 0x20);
  uVar9 = *(undefined4 *)(pTVar16 + 0x24);
  uVar10 = *(undefined4 *)(pTVar16 + 0x28);
  uVar11 = *(undefined4 *)(pTVar16 + 0x2c);
  uVar12 = *(undefined4 *)(pTVar16 + 0x30);
  uVar13 = *(undefined4 *)(pTVar16 + 0x34);
  uVar14 = *(undefined4 *)(pTVar16 + 0x38);
  uVar15 = *(undefined4 *)(pTVar16 + 0x3c);
  *(undefined4 *)(this + 4) = *(undefined4 *)pTVar16;
  *(undefined4 *)(this + 0x30) = uVar11;
  *(undefined4 *)(this + 8) = uVar1;
  *(undefined4 *)(this + 0x34) = uVar12;
  *(undefined4 *)(this + 0x38) = uVar13;
  *(undefined4 *)(this + 0xc) = uVar2;
  *(undefined4 *)(this + 0x10) = uVar3;
  *(undefined4 *)(this + 0x14) = uVar4;
  *(undefined4 *)(this + 0x18) = uVar5;
  *(undefined4 *)(this + 0x1c) = uVar6;
  *(undefined4 *)(this + 0x20) = uVar7;
  *(undefined4 *)(this + 0x24) = uVar8;
  *(undefined4 *)(this + 0x28) = uVar9;
  *(undefined4 *)(this + 0x2c) = uVar10;
  *(undefined4 *)(this + 0x3c) = uVar14;
  *(undefined4 *)(this + 0x40) = uVar15;
  return;
}



/* 0x0008a130 HGE::HGEParticleManager::~HGEParticleManager */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* HGE::HGEParticleManager::~HGEParticleManager() */

void __thiscall HGE::HGEParticleManager::~HGEParticleManager(HGEParticleManager *this)

{
  HGEParticleManager *pHVar1;
  int iVar2;
  HGEParticleManager *pHVar3;
  
  iVar2 = HGEParticleSystem::particleInfoCache_._12_4_;
  *(undefined ***)this = &PTR_InitStatics_0033c810;
  if (iVar2 != 0x3442cc) {
    do {
      operator_delete(*(void **)(iVar2 + 0x14));
      iVar2 = FUN_0026a010(iVar2);
    } while (iVar2 != 0x3442cc);
  }
  std::
  _Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
  ::_M_erase((_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
              *)HGEParticleSystem::particleInfoCache_,
             (_Rb_tree_node *)HGEParticleSystem::particleInfoCache_._8_4_);
  HGEParticleSystem::particleInfoCache_._8_4_ = 0;
  HGEParticleSystem::particleInfoCache_._12_4_ = 0x3442cc;
  HGEParticleSystem::particleInfoCache_._20_4_ = 0;
  HGEParticleSystem::particleInfoCache_._16_4_ = 0x3442cc;
                    /* try { // try from 0009a1b8 to 0009a1bc has its CatchHandler @ 0009a1e9 */
  killAll(this);
  pHVar3 = *(HGEParticleManager **)(this + 0x54);
  if (*(HGEParticleManager **)(this + 0x54) != this + 0x54) {
    while( true ) {
      pHVar1 = *(HGEParticleManager **)pHVar3;
      operator_delete(pHVar3);
      if (pHVar1 == this + 0x54) break;
      pHVar3 = pHVar1;
    }
  }
  return;
}



/* 0x0008a210 HGE::HGEParticleManager::~HGEParticleManager */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* HGE::HGEParticleManager::~HGEParticleManager() */

void __thiscall HGE::HGEParticleManager::~HGEParticleManager(HGEParticleManager *this)

{
  ~HGEParticleManager(this);
  operator_delete(this);
  return;
}



/* 0x0008a2d0 HGE::HGERect::Encapsulate */

/* HGE::HGERect::Encapsulate(float, float) */

void __thiscall HGE::HGERect::Encapsulate(HGERect *this,float param_1,float param_2)

{
  if (this[0x10] != (HGERect)0x0) {
    *(float *)(this + 8) = param_1;
    *(float *)this = param_1;
    *(float *)(this + 0xc) = param_2;
    *(float *)(this + 4) = param_2;
    this[0x10] = (HGERect)0x0;
    return;
  }
  if (param_1 < *(float *)this) {
    *(float *)this = param_1;
  }
  if (*(float *)(this + 8) <= param_1 && param_1 != *(float *)(this + 8)) {
    *(float *)(this + 8) = param_1;
  }
  if (param_2 < *(float *)(this + 4)) {
    *(float *)(this + 4) = param_2;
  }
  if (*(float *)(this + 0xc) <= param_2 && param_2 != *(float *)(this + 0xc)) {
    *(float *)(this + 0xc) = param_2;
  }
  return;
}



/* 0x0008a330 HGE::HGERect::TestPoint */

/* HGE::HGERect::TestPoint(float, float) const */

bool __thiscall HGE::HGERect::TestPoint(HGERect *this,float param_1,float param_2)

{
  if (((*(float *)this <= param_1) && (param_1 < *(float *)(this + 8))) &&
     (*(float *)(this + 4) <= param_2)) {
    return param_2 < *(float *)(this + 0xc);
  }
  return false;
}



/* 0x0008a370 HGE::HGERect::Intersect */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* HGE::HGERect::Intersect(HGE::HGERect const*) const */

bool __thiscall HGE::HGERect::Intersect(HGERect *this,HGERect *param_1)

{
  if (ABS((*(float *)(this + 8) + *(float *)this) - (*(float *)param_1 + *(float *)(param_1 + 8))) <
      (*(float *)(this + 8) + *(float *)(param_1 + 8)) - (*(float *)this + *(float *)param_1)) {
    return ABS((*(float *)(this + 0xc) + *(float *)(this + 4)) -
               (*(float *)(param_1 + 0xc) + *(float *)(param_1 + 4))) <
           (*(float *)(this + 0xc) + *(float *)(param_1 + 0xc)) -
           (*(float *)(param_1 + 4) + *(float *)(this + 4));
  }
  return false;
}



/* 0x0008a410 HGE::InvSqrt */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* HGE::InvSqrt(float) */

longdouble HGE::InvSqrt(float param_1)

{
  float fVar1;
  
  fVar1 = (float)(0x5f3759df - ((int)param_1 >> 1));
  return (longdouble)((1.5 - param_1 * 0.4999 * fVar1 * fVar1) * fVar1);
}



/* 0x0008a470 HGE::hgeVector::Angle */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* HGE::hgeVector::Angle(HGE::hgeVector const*) const */

longdouble __thiscall HGE::hgeVector::Angle(hgeVector *this,hgeVector *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longdouble lVar4;
  longdouble lVar5;
  float fVar6;
  
  if (param_1 == (hgeVector *)0x0) {
    fVar6 = atan2f(*(float *)(this + 4),*(float *)this);
    return (longdouble)fVar6;
  }
  fVar6 = *(float *)this;
  fVar1 = *(float *)(this + 4);
  fVar2 = *(float *)param_1;
  fVar3 = *(float *)(param_1 + 4);
  lVar4 = (longdouble)InvSqrt(fVar1 * fVar1 + fVar6 * fVar6);
  lVar5 = (longdouble)InvSqrt(fVar3 * fVar3 + fVar2 * fVar2);
  fVar6 = acosf((float)lVar5 * (float)lVar4 * (fVar1 * fVar3 + fVar6 * fVar2));
  return (longdouble)fVar6;
}



/* 0x0008a570 HGE::hgeVector::Rotate */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* HGE::hgeVector::Rotate(float) */

hgeVector * __thiscall HGE::hgeVector::Rotate(hgeVector *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)this;
  fVar3 = cosf(param_1);
  fVar2 = *(float *)(this + 4);
  fVar4 = sinf(param_1);
  *(float *)this = fVar3 * fVar1 - fVar4 * fVar2;
  *(float *)(this + 4) = fVar2 * fVar3 + fVar1 * fVar4;
  return this;
}


