/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0014f750 game::Bug::destroy */

/* game::Bug::destroy(game::Flame*) */

void game::Bug::destroy(Flame *param_1)

{
  (**(code **)(**(int **)(param_1 + 8) + 0x10))(*(int **)(param_1 + 8),0);
  param_1[0x20] = (Flame)0x1;
  return;
}



/* 0x0014f768 game::Bug::~Bug */

/* game::Bug::~Bug() */

Bug * __thiscall game::Bug::~Bug(Bug *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = *(int *)(this + 8);
  *(undefined ***)this = &PTR__Bug_1_00238760;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
    if ((*(int **)(this + 8))[1] == 0) {
      (**(code **)(**(int **)(this + 8) + 4))();
    }
    *(undefined4 *)(this + 8) = 0;
  }
  puVar2 = (undefined4 *)(*(int *)(this + 4) + -0xc);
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



/* 0x0014f7ec game::Bug::~Bug */

/* game::Bug::~Bug() */

Bug * __thiscall game::Bug::~Bug(Bug *this)

{
  ~Bug(this);
  operator_delete(this);
  return this;
}



/* 0x0014f800 game::Bug::Bug */

/* game::Bug::Bug(char const*, math::TVector<float, 2> const&) */

Bug * __thiscall game::Bug::Bug(Bug *this,char *param_1,TVector *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  undefined1 auStack_1c [8];
  
  *(undefined ***)this = &PTR__Bug_1_00238760;
  FUN_001ec568(this + 4,param_1,auStack_1c);
  *(undefined4 *)(this + 8) = 0;
  uVar1 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 0x10) = uVar1;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  iVar5 = ~sys::Math::fastRand._0_4_ + sys::Math::fastRand._12_4_;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  iVar4 = (iVar5 * 0x100 ^ iVar5 >> 0x18) + sys::Math::fastRand._8_4_;
  this[0x20] = (Bug)0x0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x2c) = 0x3f800000;
  this[0x38] = (Bug)0x0;
  iVar3 = (iVar4 * 0x10000 ^ iVar4 >> 0x10) + sys::Math::fastRand._4_4_;
  uVar2 = sys::Math::fastRand._0_4_ + (iVar3 * 0x1000000 ^ iVar3 >> 8);
  sys::Math::fastRand._12_4_ = ~uVar2 + iVar5;
  fVar6 = (float)VectorUnsignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  sys::Math::fastRand._8_4_ =
       (sys::Math::fastRand._12_4_ * 0x100 ^ (int)sys::Math::fastRand._12_4_ >> 0x18) + iVar4;
  sys::Math::fastRand._4_4_ =
       (sys::Math::fastRand._8_4_ * 0x10000 ^ (int)sys::Math::fastRand._8_4_ >> 0x10) + iVar3;
  sys::Math::fastRand._0_4_ =
       uVar2 + (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8);
  *(uint *)(this + 0x14) = sys::Math::fastRand._0_4_ & 1;
  *(float *)(this + 0x34) = (fVar6 * 2.3283064e-10 + 1.0) * 10.0;
  return this;
}



/* 0x0014f8d0 game::Bug::setPos */

/* game::Bug::setPos(math::TVector<float, 2> const&) */

void game::Bug::setPos(TVector *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *in_r1;
  int *piVar3;
  code *pcVar4;
  float in_s0;
  float extraout_s0;
  float fVar5;
  
  piVar3 = *(int **)(param_1 + 8);
  *(undefined4 *)(param_1 + 0xc) = *in_r1;
  *(undefined4 *)(param_1 + 0x10) = in_r1[1];
  pcVar4 = *(code **)(*piVar3 + 8);
  fVar1 = (float)LevelScale::posx(in_s0);
  fVar5 = *(float *)(*(int *)(param_1 + 8) + 0xa8);
  fVar2 = (float)LevelScale::posy(extraout_s0);
  (*pcVar4)(piVar3,fVar1 - fVar5 * 0.5,fVar2 - *(float *)(*(int *)(param_1 + 8) + 0xac) * 0.5);
  return;
}



/* 0x0014f924 game::Bug::setRope */

/* game::Bug::setRope(game::RopeSegment*, float) */

void __thiscall game::Bug::setRope(Bug *this,RopeSegment *param_1,float param_2)

{
  float in_r2;
  int *piVar1;
  code *pcVar2;
  float fVar3;
  float extraout_s0;
  float extraout_s0_00;
  float fVar4;
  float fVar5;
  
  *(RopeSegment **)(this + 0x18) = param_1;
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(this + 0x28);
  *(float *)(this + 0x1c) = in_r2;
  if (*(int *)(this + 0x14) == 0) {
    fVar4 = *(float *)(param_1 + 0x34);
    piVar1 = *(int **)(this + 8);
    fVar3 = *(float *)(param_1 + 0x5c) - fVar4;
    *(float *)(this + 0xc) =
         *(float *)(param_1 + 0x30) +
         (*(float *)(param_1 + 0x58) - *(float *)(param_1 + 0x30)) * in_r2;
    *(float *)(this + 0x10) = fVar4 + fVar3 * in_r2;
    pcVar2 = *(code **)(*piVar1 + 8);
    fVar3 = (float)LevelScale::posx(fVar3);
    fVar5 = *(float *)(*(int *)(this + 8) + 0xa8);
    fVar4 = (float)LevelScale::posy(extraout_s0);
    (*pcVar2)(piVar1,fVar3 - fVar5 * 0.5,fVar4 - *(float *)(*(int *)(this + 8) + 0xac) * 0.5);
    fVar3 = *(float *)(param_1 + 0x6c);
    *(float *)(this + 0x28) = fVar3;
  }
  else {
    fVar4 = *(float *)(param_1 + 0x34);
    fVar5 = *(float *)(param_1 + 0x5c);
    fVar3 = *(float *)(param_1 + 0x58) - *(float *)(param_1 + 0x30);
    piVar1 = *(int **)(this + 8);
    *(float *)(this + 0xc) = *(float *)(param_1 + 0x58) - fVar3 * in_r2;
    *(float *)(this + 0x10) = fVar5 - (fVar5 - fVar4) * in_r2;
    pcVar2 = *(code **)(*piVar1 + 8);
    fVar3 = (float)LevelScale::posx(fVar3);
    fVar5 = *(float *)(*(int *)(this + 8) + 0xa8);
    fVar4 = (float)LevelScale::posy(extraout_s0_00);
    (*pcVar2)(piVar1,fVar3 - fVar5 * 0.5,fVar4 - *(float *)(*(int *)(this + 8) + 0xac) * 0.5);
    fVar3 = *(float *)(param_1 + 0x6c);
    if (fVar3 < 0.0) {
      fVar3 = fVar3 + 3.1415927;
    }
    else {
      fVar3 = fVar3 - 3.1415927;
    }
    *(float *)(this + 0x28) = fVar3;
  }
  if (3.1415927 < ABS(fVar3 - *(float *)(this + 0x24))) {
    if (*(float *)(this + 0x24) < fVar3) {
      fVar3 = fVar3 - 6.2831855;
    }
    else {
      fVar3 = fVar3 + 6.2831855;
    }
    *(float *)(this + 0x28) = fVar3;
  }
  *(undefined4 *)(this + 0x2c) = 0x3f800000;
  return;
}



/* 0x0014faa0 game::Bug::tick */

/* game::Bug::tick(float) */

float __thiscall game::Bug::tick(Bug *this,float param_1)

{
  bool bVar1;
  GfxSprite *this_00;
  RopeSegment *pRVar2;
  float in_r1;
  RopeSegment *pRVar3;
  code *pcVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_30 [4];
  char *local_2c [2];
  
  if (this[0x20] != (Bug)0x0) {
    return param_1;
  }
  if (*(char *)(*(int *)(*(int *)(this + 0x18) + 4) + 0x5c) == '\0') {
    fVar14 = (float)(**(code **)(*(int *)this + 0xc))();
    return fVar14;
  }
  fVar14 = *(float *)(this + 0x24);
  iVar5 = 1 - *(uint *)(this + 0x14);
  if (1 < *(uint *)(this + 0x14)) {
    iVar5 = 0;
  }
  if (this[0x38] == (Bug)0x0) {
    fVar8 = *(float *)(this + 0x34);
    *(float *)(this + 0x34) = fVar8 - in_r1;
    if (fVar8 - in_r1 <= 0.0) {
      sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 8),1);
      this[0x38] = (Bug)0x1;
      FUN_001ec568(local_2c,"audio/sfx/",auStack_30);
      iVar7 = *(int *)(this + 0x30);
      if (iVar7 == 1) {
        FUN_001ebd3c(local_2c,"ant_wiggle",10);
      }
      else if (iVar7 == 2) {
        FUN_001ebd3c(local_2c,"beetle_wiggle",0xd);
      }
      else if (iVar7 == 3) {
        FUN_001ebd3c(local_2c,"spider_wiggle",0xd);
      }
      else if (iVar7 == 4) {
        FUN_001ebd3c(local_2c,"explodabug_wiggle",0x11);
      }
      else if (iVar7 == 5) {
        FUN_001ebd3c(local_2c,"lightningbug_wiggle",0x13);
      }
      else if (iVar7 == 6) {
        FUN_001ebd3c(local_2c,"waterbug_wiggle",0xf);
      }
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
      if ((uint)sys::Math::fastRand._0_4_ % 3 == 0) {
        fVar8 = (float)FUN_001ebd3c(local_2c,"1.wav",5);
      }
      else if ((uint)sys::Math::fastRand._0_4_ % 3 == 1) {
        fVar8 = (float)FUN_001ebd3c(local_2c,"2.wav",5);
      }
      else {
        fVar8 = (float)FUN_001ebd3c(local_2c,"3.wav",5);
      }
      sys::audio::Sound::Play(local_2c[0],fVar8);
      if (local_2c[0] + -0xc != (char *)&DAT_00242a08) {
        piVar6 = (int *)(local_2c[0] + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar6);
          iVar7 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar7 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar7 < 1) {
          operator_delete(local_2c[0] + -0xc);
        }
      }
    }
    this_00 = *(GfxSprite **)(this + 8);
  }
  else {
    this_00 = *(GfxSprite **)(this + 8);
    if (this_00[0xdc] == (GfxSprite)0x0) {
      sys::gfx::GfxSprite::playAnim(this_00,0);
      this[0x38] = (Bug)0x0;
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
      this_00 = *(GfxSprite **)(this + 8);
      fVar8 = (float)VectorUnsignedToFloat(sys::Math::fastRand._0_4_,(byte)(in_fpscr >> 0x16) & 3);
      *(float *)(this + 0x34) = fVar8 * 2.3283064e-10 * 10.0 + 10.0;
    }
  }
  fVar8 = *(float *)(this + 0x2c);
  if (0.0 < fVar8) {
    fVar14 = *(float *)(this + 0x28);
    fVar10 = fVar8 - (in_r1 + in_r1);
    *(float *)(this + 0x2c) = fVar10;
    if (0.0 < fVar10) {
      fVar14 = *(float *)(this + 0x24) * fVar8 + (1.0 - fVar8) * fVar14;
    }
    else {
      *(float *)(this + 0x24) = fVar14;
      *(undefined4 *)(this + 0x2c) = 0;
    }
  }
  *(float *)(this_00 + 0x68) = fVar14;
  this_00[0x4d] = (GfxSprite)0x1;
  pRVar3 = *(RopeSegment **)(this + 0x18);
  iVar7 = iVar5 * 0x28;
  fVar14 = 1.0;
  fVar8 = (in_r1 * 12.0) / *(float *)(pRVar3 + 0x68) + *(float *)(this + 0x1c);
  *(float *)(this + 0x1c) = fVar8;
  if (1.0 - *(float *)(pRVar3 + iVar7 + 0x20) <= fVar8) {
    if (*(int *)(pRVar3 + iVar7 + 0x1c) != 1) {
      pRVar2 = (RopeSegment *)RopeSegment::adjacentAllowed(pRVar3,iVar5,this);
      if ((pRVar2 == (RopeSegment *)0x0) || (*(char *)(*(int *)(pRVar2 + 4) + 0x5c) == '\0')) {
        pRVar3 = *(RopeSegment **)(this + 0x18);
        iVar7 = 1 - *(uint *)(this + 0x14);
        if (1 < *(uint *)(this + 0x14)) {
          iVar7 = 0;
        }
        *(int *)(this + 0x14) = iVar7;
        if (*(int *)(pRVar3 + iVar5 * 0x28 + 0x1c) != 1) {
          fVar14 = (float)setRope(this,pRVar3,extraout_s0);
          return fVar14;
        }
        if (iVar5 == 0) {
          fVar14 = (float)(**(code **)(*(int *)this + 0xc))(this,*(undefined4 *)(pRVar3 + 0x18));
          return fVar14;
        }
        fVar14 = (float)(**(code **)(*(int *)this + 0xc))(this,*(undefined4 *)(pRVar3 + 0x40));
        return fVar14;
      }
      pRVar3 = *(RopeSegment **)(this + 0x18);
      if (iVar5 == 0) {
        fVar8 = *(float *)(pRVar3 + 0x30);
        fVar14 = *(float *)(pRVar3 + 0x34);
        fVar15 = (*(float *)(pRVar3 + 0x58) - *(float *)(pRVar3 + 0x30)) * *(float *)(pRVar3 + 0x20)
        ;
        fVar13 = (*(float *)(pRVar3 + 0x5c) - *(float *)(pRVar3 + 0x34)) * *(float *)(pRVar3 + 0x20)
        ;
        fVar10 = fVar15 + fVar8;
        fVar9 = fVar13 + fVar14;
      }
      else {
        fVar8 = *(float *)(pRVar3 + iVar7 + 0x30);
        fVar14 = *(float *)(pRVar3 + iVar7 + 0x30 + 4);
        fVar15 = (*(float *)(pRVar3 + 0x58) - *(float *)(pRVar3 + 0x30)) *
                 *(float *)(pRVar3 + iVar7 + 0x20);
        fVar13 = (*(float *)(pRVar3 + 0x5c) - *(float *)(pRVar3 + 0x34)) *
                 *(float *)(pRVar3 + iVar7 + 0x20);
        fVar10 = fVar8 - fVar15;
        fVar9 = fVar14 - fVar13;
      }
      fVar11 = *(float *)(pRVar2 + 0x58) - *(float *)(pRVar2 + 0x30);
      fVar12 = *(float *)(pRVar2 + 0x5c) - *(float *)(pRVar2 + 0x34);
      fVar10 = fVar10 - (*(float *)(pRVar2 + 0x30) + fVar11 * *(float *)(pRVar2 + 0x20));
      fVar9 = fVar9 - (*(float *)(pRVar2 + 0x34) + fVar12 * *(float *)(pRVar2 + 0x20));
      fVar10 = fVar10 * fVar10 + fVar9 * fVar9;
      if (iVar5 == 0) {
        fVar8 = fVar8 + fVar15;
        fVar14 = fVar14 + fVar13;
      }
      else {
        fVar8 = fVar8 - fVar15;
        fVar14 = fVar14 - fVar13;
      }
      fVar9 = *(float *)(pRVar2 + 0x58) - fVar11 * *(float *)(pRVar2 + 0x48);
      fVar14 = fVar14 - (*(float *)(pRVar2 + 0x5c) - fVar12 * *(float *)(pRVar2 + 0x48));
      fVar14 = (fVar8 - fVar9) * (fVar8 - fVar9) + fVar14 * fVar14;
      if (fVar14 <= fVar10) {
        if (fVar14 < 64.0) {
          if (*(int *)(this + 0x14) == 0) {
            *(undefined4 *)(this + 0x14) = 1;
          }
          if (*(int *)(pRVar2 + 0x44) == 1) {
            fVar14 = (float)(**(code **)(*(int *)this + 0xc))(this,*(undefined4 *)(pRVar2 + 0x40));
            return fVar14;
          }
          fVar14 = (float)setRope(this,pRVar2,fVar9);
          return fVar14;
        }
      }
      else if (fVar10 < 64.0) {
        if (*(int *)(this + 0x14) == 1) {
          *(undefined4 *)(this + 0x14) = 0;
        }
        if (*(int *)(pRVar2 + 0x1c) == 1) {
          fVar14 = (float)(**(code **)(*(int *)this + 0xc))(this,*(undefined4 *)(pRVar2 + 0x18));
          return fVar14;
        }
        fVar14 = (float)setRope(this,pRVar2,fVar9);
        return fVar14;
      }
      *(uint *)(this + 0x14) = (uint)(*(int *)(this + 0x14) != 1);
      if (*(int *)(pRVar3 + iVar5 * 0x28 + 0x1c) != 1) {
        fVar14 = (float)setRope(this,pRVar3,fVar9);
        return fVar14;
      }
      iVar7 = *(int *)this;
      if (iVar5 == 0) goto LAB_0015fe1a;
      goto LAB_0015fd98;
    }
    if (*(int *)(this + 0x14) != 0) goto LAB_0015fe16;
  }
  else if (*(int *)(this + 0x14) == 0) {
    if ((*(int *)(pRVar3 + 0x1c) == 1) && (fVar8 <= *(float *)(pRVar3 + 0x20))) {
LAB_0015fe16:
      iVar7 = *(int *)this;
LAB_0015fe1a:
      fVar14 = (float)(**(code **)(iVar7 + 0xc))(this,*(undefined4 *)(pRVar3 + 0x18));
      return fVar14;
    }
    if ((*(int *)(pRVar3 + 0x44) != 1) || (*(float *)(pRVar3 + 0x48) < 1.0 - fVar8)) {
      fVar9 = *(float *)(pRVar3 + 0x34);
      fVar14 = *(float *)(pRVar3 + 0x58);
      fVar10 = *(float *)(pRVar3 + 0x5c);
      *(float *)(this + 0xc) =
           *(float *)(pRVar3 + 0x30) + fVar8 * (fVar14 - *(float *)(pRVar3 + 0x30));
      *(float *)(this + 0x10) = fVar9 + fVar8 * (fVar10 - fVar9);
LAB_0015fcfa:
      piVar6 = *(int **)(this + 8);
      pcVar4 = *(code **)(*piVar6 + 8);
      fVar14 = (float)LevelScale::posx(fVar14);
      fVar10 = *(float *)(*(int *)(this + 8) + 0xa8);
      fVar8 = (float)LevelScale::posy(extraout_s0_00);
      fVar14 = (float)(*pcVar4)(piVar6,fVar14 - fVar10 * 0.5,
                                fVar8 - *(float *)(*(int *)(this + 8) + 0xac) * 0.5);
      return fVar14;
    }
  }
  else if ((*(int *)(pRVar3 + 0x44) != 1) || (*(float *)(pRVar3 + 0x48) < fVar8)) {
    if ((*(int *)(pRVar3 + 0x1c) != 1) || (*(float *)(pRVar3 + 0x20) < 1.0 - fVar8)) {
      fVar10 = *(float *)(pRVar3 + 0x5c);
      fVar9 = *(float *)(pRVar3 + 0x34);
      *(float *)(this + 0xc) =
           *(float *)(pRVar3 + 0x58) -
           fVar8 * (*(float *)(pRVar3 + 0x58) - *(float *)(pRVar3 + 0x30));
      *(float *)(this + 0x10) = fVar10 - fVar8 * (fVar10 - fVar9);
      goto LAB_0015fcfa;
    }
    goto LAB_0015fe16;
  }
  iVar7 = *(int *)this;
LAB_0015fd98:
  fVar14 = (float)(**(code **)(iVar7 + 0xc))(this,*(undefined4 *)(pRVar3 + 0x40));
  return fVar14;
}


