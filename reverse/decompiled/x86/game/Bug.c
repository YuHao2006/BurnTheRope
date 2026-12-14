/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001c0c10 game::Bug::destroy */

/* game::Bug::destroy(game::Flame*) */

void game::Bug::destroy(Flame *param_1)

{
  (**(code **)(**(int **)(param_1 + 8) + 0x10))(*(int **)(param_1 + 8),0);
  param_1[0x20] = (Flame)0x1;
  return;
}



/* 0x001c0c40 game::Bug::~Bug */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Bug::~Bug() */

void __thiscall game::Bug::~Bug(Bug *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_10;
  
  uStack_10 = 0x1d0c48;
  piVar2 = *(int **)(this + 8);
  *(undefined ***)this = &PTR__Bug_00340350;
  if (piVar2 != (int *)0x0) {
    iVar3 = piVar2[1];
    piVar2[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
                    /* try { // try from 001d0c9d to 001d0c9f has its CatchHandler @ 001d0cc0 */
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    *(undefined4 *)(this + 8) = 0;
  }
  puVar1 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(*(int *)(this + 4) + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,(int)&uStack_10 + 3);
    }
  }
  return;
}



/* 0x001c0ce0 game::Bug::~Bug */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Bug::~Bug() */

void __thiscall game::Bug::~Bug(Bug *this)

{
  ~Bug(this);
  operator_delete(this);
  return;
}



/* 0x001c0d10 game::Bug::Bug */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Bug::Bug(char const*, math::TVector<float, 2> const&) */

void __thiscall game::Bug::Bug(Bug *this,char *param_1,TVector *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x1d0d19;
  *(undefined ***)this = &PTR__Bug_00340350;
  FUN_002a5b70(this + 4,param_1,local_1d);
  *(undefined4 *)(this + 8) = 0;
  uVar2 = *(undefined4 *)param_2;
  uVar3 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0xc) = uVar2;
  *(undefined4 *)(this + 0x10) = uVar3;
  uVar6 = sys::Math::fastRand;
  this[0x20] = (Bug)0x0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  iVar1 = ~uVar6 + DAT_003448d0;
  *(undefined4 *)(this + 0x2c) = 0x3f800000;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  this[0x38] = (Bug)0x0;
  iVar4 = (iVar1 >> 0x18 ^ iVar1 * 0x100) + DAT_003448cc;
  iVar5 = (iVar4 >> 0x10 ^ iVar4 * 0x10000) + DAT_003448c8;
  uVar6 = (iVar5 >> 8 ^ iVar5 * 0x1000000) + sys::Math::fastRand;
  DAT_003448d0 = iVar1 + ~uVar6;
  DAT_003448cc = iVar4 + (DAT_003448d0 >> 0x18 ^ DAT_003448d0 * 0x100);
  *(float *)(this + 0x34) =
       (((float)(uVar6 >> 0x10) * 65536.0 + (float)(uVar6 & 0xffff)) * 2.3283064e-10 + 1.0) * 10.0;
  DAT_003448c8 = iVar5 + (DAT_003448cc >> 0x10 ^ DAT_003448cc * 0x10000);
  sys::Math::fastRand = (DAT_003448c8 >> 8 ^ DAT_003448c8 * 0x1000000) + uVar6;
  *(uint *)(this + 0x14) = sys::Math::fastRand & 1;
  return;
}



/* 0x001c0e70 game::Bug::setPos */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Bug::setPos(math::TVector<float, 2> const&) */

void __thiscall game::Bug::setPos(Bug *this,TVector *param_1)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  longdouble lVar5;
  longdouble lVar6;
  
  piVar2 = *(int **)(this + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)param_1;
  iVar3 = *piVar2;
  fVar1 = *(float *)(param_1 + 4);
  *(float *)(this + 0x10) = fVar1;
  pcVar4 = *(code **)(iVar3 + 8);
  lVar5 = (longdouble)LevelScale::posy(fVar1);
  fVar1 = *(float *)(*(int *)(this + 8) + 0xac);
  lVar6 = (longdouble)LevelScale::posx(*(float *)(this + 0xc));
  (*pcVar4)(piVar2,(float)lVar6 - *(float *)(*(int *)(this + 8) + 0xa8) * 0.5,
            (float)lVar5 - fVar1 * 0.5);
  return;
}



/* 0x001c0f30 game::Bug::setRope */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Bug::setRope(game::RopeSegment*, float) */

void __thiscall game::Bug::setRope(Bug *this,RopeSegment *param_1,float param_2)

{
  float fVar1;
  int *piVar2;
  code *pcVar3;
  longdouble lVar4;
  longdouble lVar5;
  float fVar6;
  float fVar7;
  
  *(RopeSegment **)(this + 0x18) = param_1;
  *(float *)(this + 0x1c) = param_2;
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(this + 0x28);
  if (*(int *)(this + 0x14) == 0) {
    fVar7 = *(float *)(param_1 + 0x30);
    fVar1 = *(float *)(param_1 + 0x58);
    piVar2 = *(int **)(this + 8);
    fVar6 = (*(float *)(param_1 + 0x5c) - *(float *)(param_1 + 0x34)) * param_2 +
            *(float *)(param_1 + 0x34);
    pcVar3 = *(code **)(*piVar2 + 8);
    *(float *)(this + 0x10) = fVar6;
    *(float *)(this + 0xc) = (fVar1 - fVar7) * param_2 + fVar7;
    lVar4 = (longdouble)LevelScale::posy(fVar6);
    fVar7 = *(float *)(*(int *)(this + 8) + 0xac);
    lVar5 = (longdouble)LevelScale::posx(*(float *)(this + 0xc));
    (*pcVar3)(piVar2,(float)lVar5 - *(float *)(*(int *)(this + 8) + 0xa8) * 0.5,
              (float)lVar4 - fVar7 * 0.5);
    fVar7 = *(float *)(param_1 + 0x6c);
    *(float *)(this + 0x28) = fVar7;
  }
  else {
    piVar2 = *(int **)(this + 8);
    fVar7 = *(float *)(param_1 + 0x5c) -
            (*(float *)(param_1 + 0x5c) - *(float *)(param_1 + 0x34)) * param_2;
    pcVar3 = *(code **)(*piVar2 + 8);
    *(float *)(this + 0xc) =
         *(float *)(param_1 + 0x58) -
         (*(float *)(param_1 + 0x58) - *(float *)(param_1 + 0x30)) * param_2;
    *(float *)(this + 0x10) = fVar7;
    lVar4 = (longdouble)LevelScale::posy(fVar7);
    fVar7 = *(float *)(*(int *)(this + 8) + 0xac);
    lVar5 = (longdouble)LevelScale::posx(*(float *)(this + 0xc));
    (*pcVar3)(piVar2,(float)lVar5 - *(float *)(*(int *)(this + 8) + 0xa8) * 0.5,
              (float)lVar4 - fVar7 * 0.5);
    fVar7 = *(float *)(param_1 + 0x6c);
    if (fVar7 < 0.0) {
      fVar7 = fVar7 + 3.1415927;
      *(float *)(this + 0x28) = fVar7;
    }
    else {
      fVar7 = fVar7 - 3.1415927;
      *(float *)(this + 0x28) = fVar7;
    }
  }
  if (3.1415927 < ABS(fVar7 - *(float *)(this + 0x24))) {
    if (*(float *)(this + 0x24) < fVar7) {
      *(undefined4 *)(this + 0x2c) = 0x3f800000;
      *(float *)(this + 0x28) = fVar7 - 6.2831855;
      return;
    }
    *(float *)(this + 0x28) = fVar7 + 6.2831855;
  }
  *(undefined4 *)(this + 0x2c) = 0x3f800000;
  return;
}



/* 0x001c11b0 game::Bug::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Bug::tick(float) */

void __thiscall game::Bug::tick(Bug *this,float param_1)

{
  int *piVar1;
  float fVar2;
  RopeSegment *pRVar3;
  code *pcVar4;
  int iVar5;
  RopeSegment *pRVar6;
  GfxSprite *this_00;
  int iVar7;
  uint uVar8;
  longdouble lVar9;
  longdouble lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_44;
  float local_38;
  float local_34;
  float local_30;
  undefined1 local_21;
  char *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1d11b9;
  if (this[0x20] != (Bug)0x0) {
    return;
  }
  pRVar6 = *(RopeSegment **)(this + 0x18);
  if (*(char *)(*(int *)(pRVar6 + 4) + 0x5c) == '\0') {
    (**(code **)(*(int *)this + 0xc))(this,0);
    return;
  }
  iVar7 = *(int *)(this + 0x14);
  local_44 = *(float *)(this + 0x24);
  if (this[0x38] == (Bug)0x0) {
    fVar2 = *(float *)(this + 0x34);
    *(float *)(this + 0x34) = fVar2 - param_1;
    if (fVar2 - param_1 <= 0.0) {
      sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 8),1);
      this[0x38] = (Bug)0x1;
      FUN_002a5b70(local_20,"audio/sfx/",&local_21);
      iVar5 = *(int *)(this + 0x30);
      if (iVar5 == 1) {
                    /* try { // try from 001d1a33 to 001d1ae2 has its CatchHandler @ 001d1b0d */
        FUN_002a4ca0(local_20,"ant_wiggle",10);
      }
      else if (iVar5 == 2) {
        FUN_002a4ca0(local_20,"beetle_wiggle",0xd);
      }
      else if (iVar5 == 3) {
        FUN_002a4ca0(local_20,"spider_wiggle",0xd);
      }
      else if (iVar5 == 4) {
        FUN_002a4ca0(local_20,"explodabug_wiggle",0x11);
      }
      else if (iVar5 == 5) {
        FUN_002a4ca0(local_20,"lightningbug_wiggle",0x13);
      }
      else if (iVar5 == 6) {
        FUN_002a4ca0(local_20,"waterbug_wiggle",0xf);
      }
      DAT_003448d0 = ~sys::Math::fastRand + DAT_003448d0;
      DAT_003448cc = (DAT_003448d0 >> 0x18 ^ DAT_003448d0 * 0x100) + DAT_003448cc;
      DAT_003448c8 = (DAT_003448cc >> 0x10 ^ DAT_003448cc * 0x10000) + DAT_003448c8;
      sys::Math::fastRand = sys::Math::fastRand + (DAT_003448c8 >> 8 ^ DAT_003448c8 * 0x1000000);
      if (sys::Math::fastRand % 3 == 0) {
                    /* try { // try from 001d19ca to 001d19ce has its CatchHandler @ 001d1b0d */
        FUN_002a4ca0(local_20,"1.wav",5);
      }
      else if (sys::Math::fastRand % 3 == 1) {
                    /* try { // try from 001d1a02 to 001d1a06 has its CatchHandler @ 001d1b0d */
        FUN_002a4ca0(local_20,"2.wav",5);
      }
      else {
                    /* try { // try from 001d18d0 to 001d18e8 has its CatchHandler @ 001d1b0d */
        FUN_002a4ca0(local_20,"3.wav",5);
      }
      sys::audio::Sound::Play(local_20[0],1.0);
      if (local_20[0] + -0xc != (char *)&DAT_0034a938) {
        LOCK();
        piVar1 = (int *)(local_20[0] + -4);
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_002a3b30(local_20[0] + -0xc,&local_21);
        }
      }
      pRVar6 = *(RopeSegment **)(this + 0x18);
    }
    this_00 = *(GfxSprite **)(this + 8);
  }
  else {
    this_00 = *(GfxSprite **)(this + 8);
    if (this_00[0xdc] == (GfxSprite)0x0) {
      sys::gfx::GfxSprite::playAnim(this_00,0);
      this[0x38] = (Bug)0x0;
      DAT_003448d0 = ~sys::Math::fastRand + DAT_003448d0;
      DAT_003448cc = (DAT_003448d0 >> 0x18 ^ DAT_003448d0 * 0x100) + DAT_003448cc;
      DAT_003448c8 = (DAT_003448cc >> 0x10 ^ DAT_003448cc * 0x10000) + DAT_003448c8;
      this_00 = *(GfxSprite **)(this + 8);
      sys::Math::fastRand = sys::Math::fastRand + (DAT_003448c8 >> 8 ^ DAT_003448c8 * 0x1000000);
      pRVar6 = *(RopeSegment **)(this + 0x18);
      *(float *)(this + 0x34) =
           (((float)(sys::Math::fastRand >> 0x10) * 65536.0 + (float)(sys::Math::fastRand & 0xffff))
            * 2.3283064e-10 + 1.0) * 10.0;
    }
  }
  fVar2 = *(float *)(this + 0x2c);
  if (0.0 < fVar2) {
    local_44 = *(float *)(this + 0x28);
    fVar14 = fVar2 - (param_1 + param_1);
    *(float *)(this + 0x2c) = fVar14;
    if (fVar14 <= 0.0) {
      *(undefined4 *)(this + 0x2c) = 0;
      *(float *)(this + 0x24) = local_44;
    }
    else {
      local_44 = fVar2 * *(float *)(this + 0x24) + (1.0 - fVar2) * local_44;
    }
  }
  uVar8 = (uint)(iVar7 == 0);
  this_00[0x4d] = (GfxSprite)0x1;
  *(float *)(this_00 + 0x68) = local_44;
  iVar7 = uVar8 * 0x28;
  fVar2 = *(float *)(pRVar6 + iVar7 + 0x20);
  fVar14 = (param_1 * 12.0) / *(float *)(pRVar6 + 0x68) + *(float *)(this + 0x1c);
  *(float *)(this + 0x1c) = fVar14;
  if (fVar14 < 1.0 - fVar2) {
    if (*(int *)(this + 0x14) == 0) {
      if ((*(int *)(pRVar6 + 0x1c) == 1) &&
         (fVar14 < *(float *)(pRVar6 + 0x20) || fVar14 == *(float *)(pRVar6 + 0x20))) {
        iVar7 = *(int *)this;
        goto LAB_001d16e0;
      }
      if ((*(int *)(pRVar6 + 0x44) == 1) &&
         (1.0 - fVar14 < *(float *)(pRVar6 + 0x48) || 1.0 - fVar14 == *(float *)(pRVar6 + 0x48))) {
        iVar7 = *(int *)this;
        goto LAB_001d160d;
      }
      fVar2 = *(float *)(pRVar6 + 0x30);
      fVar13 = *(float *)(pRVar6 + 0x58);
      fVar11 = (*(float *)(pRVar6 + 0x5c) - *(float *)(pRVar6 + 0x34)) * fVar14 +
               *(float *)(pRVar6 + 0x34);
      *(float *)(this + 0x10) = fVar11;
      *(float *)(this + 0xc) = (fVar13 - fVar2) * fVar14 + fVar2;
LAB_001d14fb:
      pcVar4 = *(code **)(*(int *)this_00 + 8);
      lVar9 = (longdouble)LevelScale::posy(fVar11);
      fVar2 = *(float *)(*(int *)(this + 8) + 0xac);
      lVar10 = (longdouble)LevelScale::posx(*(float *)(this + 0xc));
      (*pcVar4)(this_00,(float)lVar10 - *(float *)(*(int *)(this + 8) + 0xa8) * 0.5,
                (float)lVar9 - fVar2 * 0.5);
      return;
    }
    if ((*(int *)(pRVar6 + 0x44) == 1) &&
       (fVar14 < *(float *)(pRVar6 + 0x48) || fVar14 == *(float *)(pRVar6 + 0x48))) {
LAB_001d17da:
      iVar7 = *(int *)this;
LAB_001d160d:
      (**(code **)(iVar7 + 0xc))(this,*(undefined4 *)(pRVar6 + 0x40));
      return;
    }
    if ((*(int *)(pRVar6 + 0x1c) != 1) ||
       (*(float *)(pRVar6 + 0x20) <= 1.0 - fVar14 && 1.0 - fVar14 != *(float *)(pRVar6 + 0x20))) {
      fVar11 = *(float *)(pRVar6 + 0x5c) -
               (*(float *)(pRVar6 + 0x5c) - *(float *)(pRVar6 + 0x34)) * fVar14;
      *(float *)(this + 0xc) =
           *(float *)(pRVar6 + 0x58) -
           (*(float *)(pRVar6 + 0x58) - *(float *)(pRVar6 + 0x30)) * fVar14;
      *(float *)(this + 0x10) = fVar11;
      goto LAB_001d14fb;
    }
  }
  else {
    if (*(int *)(pRVar6 + iVar7 + 0x1c) == 1) {
      iVar7 = *(int *)this;
      if (*(int *)(this + 0x14) != 0) goto LAB_001d16e0;
      goto LAB_001d160d;
    }
    pRVar6 = (RopeSegment *)RopeSegment::adjacentAllowed(pRVar6,uVar8,this);
    if ((pRVar6 == (RopeSegment *)0x0) || (*(char *)(*(int *)(pRVar6 + 4) + 0x5c) == '\0')) {
      *(uint *)(this + 0x14) = (uint)(*(int *)(this + 0x14) == 0);
      pRVar6 = *(RopeSegment **)(this + 0x18);
      if (*(int *)(pRVar6 + uVar8 * 0x28 + 0x1c) != 1) {
        setRope(this,pRVar6,*(float *)(pRVar6 + uVar8 * 0x28 + 0x20));
        return;
      }
      iVar7 = *(int *)this;
      if (uVar8 != 0) goto LAB_001d160d;
      goto LAB_001d16e0;
    }
    fVar2 = *(float *)(pRVar6 + 0x20);
    pRVar3 = *(RopeSegment **)(this + 0x18);
    if (uVar8 == 0) {
      local_30 = *(float *)(pRVar3 + 0x20);
      local_38 = *(float *)(pRVar3 + 0x30);
      fVar11 = (*(float *)(pRVar3 + 0x58) - *(float *)(pRVar3 + 0x30)) * local_30;
      fVar12 = (*(float *)(pRVar3 + 0x5c) - *(float *)(pRVar3 + 0x34)) * local_30;
      local_34 = *(float *)(pRVar3 + 0x34);
      fVar13 = local_38 + fVar11;
      fVar14 = local_34 + fVar12;
    }
    else {
      local_30 = *(float *)(pRVar3 + iVar7 + 0x20);
      fVar11 = (*(float *)(pRVar3 + 0x58) - *(float *)(pRVar3 + 0x30)) * local_30;
      fVar12 = (*(float *)(pRVar3 + 0x5c) - *(float *)(pRVar3 + 0x34)) * local_30;
      local_38 = *(float *)(pRVar3 + iVar7 + 0x30);
      local_34 = *(float *)(pRVar3 + iVar7 + 0x34);
      fVar13 = local_38 - fVar11;
      fVar14 = local_34 - fVar12;
    }
    fVar15 = *(float *)(pRVar6 + 0x5c) - *(float *)(pRVar6 + 0x34);
    fVar16 = *(float *)(pRVar6 + 0x58) - *(float *)(pRVar6 + 0x30);
    fVar13 = fVar13 - (fVar2 * fVar16 + *(float *)(pRVar6 + 0x30));
    fVar14 = fVar14 - (fVar15 * fVar2 + *(float *)(pRVar6 + 0x34));
    fVar13 = fVar14 * fVar14 + fVar13 * fVar13;
    fVar14 = *(float *)(pRVar6 + 0x48);
    if (uVar8 == 0) {
      local_34 = fVar12 + local_34;
      local_38 = fVar11 + local_38;
    }
    else {
      local_34 = local_34 - fVar12;
      local_38 = local_38 - fVar11;
    }
    local_38 = local_38 - (*(float *)(pRVar6 + 0x58) - fVar16 * fVar14);
    local_34 = local_34 - (*(float *)(pRVar6 + 0x5c) - fVar15 * fVar14);
    fVar11 = local_34 * local_34 + local_38 * local_38;
    if (fVar11 <= fVar13) {
      if (64.0 <= fVar11) goto LAB_001d1928;
      if (*(int *)(this + 0x14) == 0) {
        *(undefined4 *)(this + 0x14) = 1;
      }
      if (*(int *)(pRVar6 + 0x44) != 1) {
        setRope(this,pRVar6,fVar14);
        return;
      }
      goto LAB_001d17da;
    }
    if (64.0 <= fVar13) {
LAB_001d1928:
      *(uint *)(this + 0x14) = (uint)(*(int *)(this + 0x14) != 1);
      if (*(int *)(pRVar3 + uVar8 * 0x28 + 0x1c) == 1) {
        if (uVar8 == 0) {
          (**(code **)(*(int *)this + 0xc))(this,*(undefined4 *)(pRVar3 + 0x18));
        }
        else {
          (**(code **)(*(int *)this + 0xc))(this,*(undefined4 *)(pRVar3 + 0x40));
        }
      }
      else {
        setRope(this,pRVar3,local_30);
      }
      return;
    }
    if (*(int *)(this + 0x14) == 1) {
      *(undefined4 *)(this + 0x14) = 0;
    }
    if (*(int *)(pRVar6 + 0x1c) != 1) {
      setRope(this,pRVar6,fVar2);
      return;
    }
  }
  iVar7 = *(int *)this;
LAB_001d16e0:
  (**(code **)(iVar7 + 0xc))(this,*(undefined4 *)(pRVar6 + 0x18));
  return;
}


