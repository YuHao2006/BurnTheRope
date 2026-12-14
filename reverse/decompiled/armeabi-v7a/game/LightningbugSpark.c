/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00161098 game::LightningbugSpark::~LightningbugSpark */

/* game::LightningbugSpark::~LightningbugSpark() */

LightningbugSpark * __thiscall game::LightningbugSpark::~LightningbugSpark(LightningbugSpark *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x24);
  *(undefined ***)this = &PTR__LightningbugSpark_1_00238870;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 0x24))[1] == 0) {
      (**(code **)(**(int **)(this + 0x24) + 4))();
    }
    *(undefined4 *)(this + 0x24) = 0;
  }
  return this;
}



/* 0x001610cc game::LightningbugSpark::~LightningbugSpark */

/* game::LightningbugSpark::~LightningbugSpark() */

LightningbugSpark * __thiscall game::LightningbugSpark::~LightningbugSpark(LightningbugSpark *this)

{
  ~LightningbugSpark(this);
  operator_delete(this);
  return this;
}



/* 0x001610e0 game::LightningbugSpark::LightningbugSpark */

/* game::LightningbugSpark::LightningbugSpark(math::TVector<float, 2> const&, math::TVector<float,
   2> const&, float, sys::gfx::Gfx*) */

LightningbugSpark * __thiscall
game::LightningbugSpark::LightningbugSpark
          (LightningbugSpark *this,TVector *param_1,TVector *param_2,float param_3,Gfx *param_4)

{
  bool bVar1;
  GfxSprite *pGVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 extraout_r0;
  int iVar6;
  code *pcVar7;
  int *piVar8;
  float fVar9;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  Gfx *in_stack_00000000;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int local_34;
  int local_30;
  int local_2c;
  
  *(undefined ***)this = &PTR__LightningbugSpark_1_00238870;
  *(undefined4 *)(this + 0x24) = 0;
  *(Gfx **)(this + 4) = in_stack_00000000;
  FUN_001ec568((string *)&local_34,"gfx/lightning_strip",auStack_3c);
  FUN_001ec568((string *)&local_30,&DAT_002141ec,auStack_38);
  pGVar2 = operator_new(0xe0);
  sys::gfx::GfxSprite::GfxSprite(pGVar2,(string *)&local_34,(string *)&local_30);
  iVar6 = *(int *)(this + 0x24);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -1;
    if ((*(int **)(this + 0x24))[1] == 0) {
      (**(code **)(**(int **)(this + 0x24) + 4))();
    }
  }
  *(GfxSprite **)(this + 0x24) = pGVar2;
  if (pGVar2 != (GfxSprite *)0x0) {
    *(int *)(pGVar2 + 4) = *(int *)(pGVar2 + 4) + 1;
  }
  if ((undefined4 *)(local_30 + -0xc) != &DAT_00242a08) {
    piVar8 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar8);
      iVar6 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar6 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar6 < 1) {
      operator_delete((undefined4 *)(local_30 + -0xc));
    }
  }
  if ((undefined4 *)(local_34 + -0xc) != &DAT_00242a08) {
    piVar8 = (int *)(local_34 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar8);
      iVar6 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar6 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar6 < 1) {
      operator_delete((undefined4 *)(local_34 + -0xc));
    }
  }
  fVar9 = (float)sys::gfx::Gfx::setParent(*(Gfx **)(this + 0x24),in_stack_00000000);
  iVar6 = *(int *)(this + 0x24);
  uVar3 = LevelScale::sizex(fVar9);
  *(undefined4 *)(iVar6 + 0xa8) = uVar3;
  *(undefined1 *)(iVar6 + 0x4d) = 1;
  iVar6 = *(int *)(this + 0x24);
  uVar3 = LevelScale::sizey(extraout_s0);
  *(undefined4 *)(iVar6 + 0xac) = uVar3;
  *(undefined1 *)(iVar6 + 0x4d) = 1;
  *(undefined4 *)(this + 0x1c) = 0;
  fVar9 = (float)LevelScale::un_sizex(extraout_s0_00);
  fVar4 = (float)LevelScale::un_sizey(extraout_s0_01);
  fVar12 = *(float *)(param_1 + 4);
  piVar8 = *(int **)(this + 0x24);
  *(float *)(this + 8) = *(float *)param_1 - fVar9 * 0.5;
  *(float *)(this + 0xc) = fVar12 - fVar4 * 0.5;
  fVar4 = *(float *)(param_1 + 4);
  fVar11 = *(float *)param_1;
  fVar9 = *(float *)(param_2 + 4);
  fVar12 = *(float *)param_2;
  *(Gfx **)(this + 0x20) = param_4;
  *(float *)(this + 0x14) = (fVar9 - fVar4) / (float)param_4;
  *(float *)(this + 0x10) = (fVar12 - fVar11) / (float)param_4;
  pcVar7 = *(code **)(*piVar8 + 8);
  uVar3 = LevelScale::posx(fVar9);
  uVar5 = LevelScale::posy(extraout_s0_02);
  (*pcVar7)(piVar8,uVar3,uVar5);
  pGVar2 = *(GfxSprite **)(this + 0x24);
  FUN_001ec568((string *)&local_2c,"xml_bin/lightningbug_strip.bin",(string *)&local_34);
  sys::gfx::GfxSprite::loadAnim(pGVar2,(string *)&local_2c);
  if ((undefined4 *)(local_2c + -0xc) != &DAT_00242a08) {
    piVar8 = (int *)(local_2c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar8);
      iVar6 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar6 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar6 < 1) {
      operator_delete((undefined4 *)(local_2c + -0xc));
    }
  }
  sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 0x24),0);
  uVar10 = (**(code **)(**(int **)(this + 0x24) + 0xc))(*(int **)(this + 0x24),0x447b4000);
  iVar6 = *(int *)(this + 0x24);
  atan2f((float)uVar10,(float)((ulonglong)uVar10 >> 0x20));
  *(undefined4 *)(iVar6 + 0x68) = extraout_r0;
  *(undefined1 *)(iVar6 + 0x4d) = 1;
  return this;
}



/* 0x0016137c game::LightningbugSpark::tick */

/* game::LightningbugSpark::tick(float) */

float __thiscall game::LightningbugSpark::tick(LightningbugSpark *this,float param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float in_r1;
  int *piVar3;
  code *pcVar4;
  float fVar5;
  float extraout_s0;
  
  if (*(float *)(this + 0x1c) < *(float *)(this + 0x20)) {
    fVar5 = in_r1 + *(float *)(this + 0x1c);
    *(float *)(this + 0x1c) = fVar5;
    fVar5 = (float)sys::gfx::GfxSprite::animTick(*(GfxSprite **)(this + 0x24),fVar5);
    piVar3 = *(int **)(this + 0x24);
    pcVar4 = *(code **)(*piVar3 + 8);
    uVar1 = LevelScale::posx(fVar5);
    uVar2 = LevelScale::posy(extraout_s0);
    param_1 = (float)(*pcVar4)(piVar3,uVar1,uVar2);
  }
  return param_1;
}


