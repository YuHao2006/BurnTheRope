/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001ddac0 game::LightningbugSpark::~LightningbugSpark */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LightningbugSpark::~LightningbugSpark() */

void __thiscall game::LightningbugSpark::~LightningbugSpark(LightningbugSpark *this)

{
  int *piVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR__LightningbugSpark_00340450;
  piVar1 = *(int **)(this + 0x24);
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 0x24) = 0;
  }
  return;
}



/* 0x001ddb20 game::LightningbugSpark::~LightningbugSpark */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LightningbugSpark::~LightningbugSpark() */

void __thiscall game::LightningbugSpark::~LightningbugSpark(LightningbugSpark *this)

{
  ~LightningbugSpark(this);
  operator_delete(this);
  return;
}



/* 0x001ddb50 game::LightningbugSpark::LightningbugSpark */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LightningbugSpark::LightningbugSpark(math::TVector<float, 2> const&, math::TVector<float,
   2> const&, float, sys::gfx::Gfx*) */

void __thiscall
game::LightningbugSpark::LightningbugSpark
          (LightningbugSpark *this,TVector *param_1,TVector *param_2,float param_3,Gfx *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  GfxSprite *this_00;
  longdouble lVar7;
  longdouble lVar8;
  float fVar9;
  float fVar10;
  undefined1 local_2a;
  undefined1 local_29;
  int local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1edb59;
  *(undefined ***)this = &PTR__LightningbugSpark_00340450;
  *(undefined4 *)(this + 0x24) = 0;
  *(Gfx **)(this + 4) = param_4;
                    /* try { // try from 001edb9d to 001edba1 has its CatchHandler @ 001edf19 */
  FUN_002a5b70(&local_28,"gfx/lightning_strip",&local_2a);
                    /* try { // try from 001edbbb to 001edbbf has its CatchHandler @ 001edf15 */
  FUN_002a5b70(&local_24,&DAT_002ba850,&local_29);
                    /* try { // try from 001edbc7 to 001edbcb has its CatchHandler @ 001edf11 */
  this_00 = operator_new(0xe0);
                    /* try { // try from 001edbe1 to 001edbe5 has its CatchHandler @ 001eded5 */
  sys::gfx::GfxSprite::GfxSprite(this_00,(string *)&local_28,(string *)&local_24);
  piVar4 = *(int **)(this + 0x24);
  if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 + -1 == 0)) {
                    /* try { // try from 001ede25 to 001ede27 has its CatchHandler @ 001edf11 */
    (**(code **)(*piVar4 + 4))(piVar4);
  }
  *(GfxSprite **)(this + 0x24) = this_00;
  if (this_00 != (GfxSprite *)0x0) {
    *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
  }
  if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar4 = (int *)(local_24 + -4);
    iVar5 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      FUN_002a3b30((undefined4 *)(local_24 + -0xc),local_20);
    }
  }
  if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar4 = (int *)(local_28 + -4);
    iVar5 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      FUN_002a3b30((undefined4 *)(local_28 + -0xc),local_20);
    }
  }
                    /* try { // try from 001edc3d to 001edd97 has its CatchHandler @ 001edf19 */
  sys::gfx::Gfx::setParent(*(Gfx **)(this + 0x24),param_4);
  lVar7 = (longdouble)LevelScale::sizex(64.0);
  iVar5 = *(int *)(this + 0x24);
  *(undefined1 *)(iVar5 + 0x4d) = 1;
  *(float *)(iVar5 + 0xa8) = (float)lVar7;
  lVar7 = (longdouble)LevelScale::sizey(64.0);
  iVar5 = *(int *)(this + 0x24);
  *(undefined1 *)(iVar5 + 0x4d) = 1;
  *(float *)(iVar5 + 0xac) = (float)lVar7;
  *(undefined4 *)(this + 0x1c) = 0;
  lVar7 = (longdouble)LevelScale::un_sizey(*(float *)(iVar5 + 0xac));
  lVar8 = (longdouble)LevelScale::un_sizex(*(float *)(*(int *)(this + 0x24) + 0xa8));
  fVar10 = *(float *)param_1;
  fVar9 = *(float *)(param_1 + 4) - (float)lVar7 * 0.5;
  piVar4 = *(int **)(this + 0x24);
  *(float *)(this + 0xc) = fVar9;
  *(float *)(this + 8) = fVar10 - (float)lVar8 * 0.5;
  fVar10 = *(float *)(param_2 + 4);
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)param_1;
  iVar5 = *piVar4;
  *(float *)(this + 0x20) = param_3;
  pcVar6 = *(code **)(iVar5 + 8);
  *(float *)(this + 0x14) = (fVar10 - fVar2) / param_3;
  *(float *)(this + 0x10) = (fVar1 - fVar3) / param_3;
  lVar7 = (longdouble)LevelScale::posy(fVar9);
  lVar8 = (longdouble)LevelScale::posx(*(float *)(this + 8));
  (*pcVar6)(piVar4,(float)lVar8,(float)lVar7);
  FUN_002a5b70(local_20,"xml_bin/lightningbug_strip.bin",&local_28);
                    /* try { // try from 001edda6 to 001eddaa has its CatchHandler @ 001ede98 */
  sys::gfx::GfxSprite::loadAnim(*(GfxSprite **)(this + 0x24),(string *)local_20);
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar4 = (int *)(local_20[0] + -4);
    iVar5 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
    }
  }
                    /* try { // try from 001eddc8 to 001eddf9 has its CatchHandler @ 001edf19 */
  sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 0x24),0);
  (**(code **)(**(int **)(this + 0x24) + 0xc))(*(int **)(this + 0x24),0x447b4000);
  fVar10 = atan2f(*(float *)(this + 0x14),*(float *)(this + 0x10));
  iVar5 = *(int *)(this + 0x24);
  *(undefined1 *)(iVar5 + 0x4d) = 1;
  *(float *)(iVar5 + 0x68) = fVar10;
  return;
}



/* 0x001ddf30 game::LightningbugSpark::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::LightningbugSpark::tick(float) */

void __thiscall game::LightningbugSpark::tick(LightningbugSpark *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  code *pcVar6;
  longdouble lVar7;
  longdouble lVar8;
  float fVar9;
  
  if (*(float *)(this + 0x1c) < *(float *)(this + 0x20)) {
    fVar9 = *(float *)(this + 0x1c) + param_1;
    fVar1 = *(float *)(this + 0x10);
    *(float *)(this + 0x1c) = fVar9;
    fVar2 = *(float *)(this + 0x14);
    fVar3 = *(float *)(this + 8);
    fVar4 = *(float *)(this + 0xc);
    sys::gfx::GfxSprite::animTick(*(GfxSprite **)(this + 0x24),param_1);
    piVar5 = *(int **)(this + 0x24);
    pcVar6 = *(code **)(*piVar5 + 8);
    lVar7 = (longdouble)LevelScale::posy(fVar9 * fVar2 + fVar4);
    lVar8 = (longdouble)LevelScale::posx(fVar1 * fVar9 + fVar3);
    (*pcVar6)(piVar5,(float)lVar8,(float)lVar7);
  }
  return;
}


