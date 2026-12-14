/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001507a8 game::Bug::destroy */

/* game::Bug::destroy(game::Flame*) */

void game::Bug::destroy(Flame *param_1)

{
  (**(code **)(**(int **)(param_1 + 8) + 0x10))(*(int **)(param_1 + 8),0);
  param_1[0x20] = (Flame)0x1;
  return;
}



/* 0x001507c0 game::Bug::~Bug */

/* game::Bug::~Bug() */

Bug * __thiscall game::Bug::~Bug(Bug *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  iVar1 = *(int *)(this + 8);
  *(undefined ***)this = &PTR__Bug_1_00241758;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 8))[1] == 0) {
      (**(code **)(**(int **)(this + 8) + 4))();
    }
    *(undefined4 *)(this + 8) = 0;
  }
  puVar2 = (undefined4 *)(*(int *)(this + 4) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 4) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  return this;
}



/* 0x00150838 game::Bug::~Bug */

/* game::Bug::~Bug() */

void __thiscall game::Bug::~Bug(Bug *this)

{
  ~Bug(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0015084c game::Bug::Bug */

/* game::Bug::Bug(char const*, math::TVector<float, 2> const&) */

void __thiscall game::Bug::Bug(Bug *this,char *param_1,TVector *param_2)

{
  undefined1 auStack_2c [8];
  
  *(undefined ***)this = &PTR__Bug_1_00241758;
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(this + 4,param_1,auStack_2c);
}



/* 0x0015092c game::Bug::setPos */

/* game::Bug::setPos(math::TVector<float, 2> const&) */

void __thiscall game::Bug::setPos(Bug *this,TVector *param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  code *pcVar6;
  
  fVar1 = *(float *)param_1;
  piVar5 = *(int **)(this + 8);
  *(float *)(this + 0xc) = fVar1;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 4);
  pcVar6 = *(code **)(*piVar5 + 8);
  uVar2 = LevelScale::posx(fVar1);
  uVar3 = __mulsf3(*(undefined4 *)(*(int *)(this + 8) + 0xa8),0x3f000000);
  uVar2 = __subsf3(uVar2,uVar3);
  uVar3 = LevelScale::posy(*(float *)(this + 0x10));
  uVar4 = __mulsf3(*(undefined4 *)(*(int *)(this + 8) + 0xac),0x3f000000);
  uVar3 = __subsf3(uVar3,uVar4);
  (*pcVar6)(piVar5,uVar2,uVar3);
  return;
}



/* 0x0015098c game::Bug::setRope */

/* game::Bug::setRope(game::RopeSegment*, float) */

void __thiscall game::Bug::setRope(Bug *this,RopeSegment *param_1,float param_2)

{
  uint uVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  int *piVar7;
  undefined4 uVar8;
  
  *(RopeSegment **)(this + 0x18) = param_1;
  *(float *)(this + 0x1c) = param_2;
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(this + 0x28);
  if (*(int *)(this + 0x14) == 0) {
    uVar8 = *(undefined4 *)(param_1 + 0x30);
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    uVar2 = __subsf3(*(undefined4 *)(param_1 + 0x58),uVar8);
    uVar2 = __mulsf3(uVar2,param_2);
    fVar3 = (float)__addsf3(uVar2,uVar8);
    uVar2 = __subsf3(*(undefined4 *)(param_1 + 0x5c),uVar5);
    uVar2 = __mulsf3(uVar2,param_2);
    uVar2 = __addsf3(uVar2,uVar5);
    piVar7 = *(int **)(this + 8);
    *(float *)(this + 0xc) = fVar3;
    *(undefined4 *)(this + 0x10) = uVar2;
    pcVar6 = *(code **)(*piVar7 + 8);
    uVar2 = LevelScale::posx(fVar3);
    uVar5 = __mulsf3(*(undefined4 *)(*(int *)(this + 8) + 0xa8),0x3f000000);
    uVar2 = __subsf3(uVar2,uVar5);
    uVar5 = LevelScale::posy(*(float *)(this + 0x10));
    uVar8 = __mulsf3(*(undefined4 *)(*(int *)(this + 8) + 0xac),0x3f000000);
    uVar5 = __subsf3(uVar5,uVar8);
    (*pcVar6)(piVar7,uVar2,uVar5);
    uVar5 = *(undefined4 *)(param_1 + 0x6c);
    *(undefined4 *)(this + 0x28) = uVar5;
    uVar2 = __truncdfsf2(0x54442d18,0x400921fb);
  }
  else {
    uVar8 = *(undefined4 *)(param_1 + 0x58);
    uVar5 = *(undefined4 *)(param_1 + 0x5c);
    uVar2 = __subsf3(uVar8,*(undefined4 *)(param_1 + 0x30));
    uVar2 = __mulsf3(uVar2,param_2);
    fVar3 = (float)__subsf3(uVar8,uVar2);
    uVar2 = __subsf3(uVar5,*(undefined4 *)(param_1 + 0x34));
    uVar2 = __mulsf3(uVar2,param_2);
    uVar2 = __subsf3(uVar5,uVar2);
    piVar7 = *(int **)(this + 8);
    *(float *)(this + 0xc) = fVar3;
    *(undefined4 *)(this + 0x10) = uVar2;
    pcVar6 = *(code **)(*piVar7 + 8);
    uVar2 = LevelScale::posx(fVar3);
    uVar5 = __mulsf3(*(undefined4 *)(*(int *)(this + 8) + 0xa8),0x3f000000);
    uVar2 = __subsf3(uVar2,uVar5);
    uVar5 = LevelScale::posy(*(float *)(this + 0x10));
    uVar8 = __mulsf3(*(undefined4 *)(*(int *)(this + 8) + 0xac),0x3f000000);
    uVar5 = __subsf3(uVar5,uVar8);
    (*pcVar6)(piVar7,uVar2,uVar5);
    uVar5 = *(undefined4 *)(param_1 + 0x6c);
    iVar4 = __aeabi_fcmplt(uVar5,0);
    if (iVar4 == 0) {
      uVar2 = __truncdfsf2(0x54442d18,0x400921fb);
      uVar5 = __subsf3(uVar5,uVar2);
      *(undefined4 *)(this + 0x28) = uVar5;
    }
    else {
      uVar2 = __truncdfsf2(0x54442d18,0x400921fb);
      uVar5 = __addsf3(uVar5,uVar2);
      *(undefined4 *)(this + 0x28) = uVar5;
    }
  }
  uVar8 = *(undefined4 *)(this + 0x24);
  uVar1 = __subsf3(uVar5,uVar8);
  iVar4 = __aeabi_fcmpgt(uVar1 & 0x7fffffff,uVar2);
  if (iVar4 != 0) {
    iVar4 = __aeabi_fcmplt(uVar8,uVar5);
    if (iVar4 == 0) {
      __adddf3(0x54442d18,0x400921fb,0x54442d18,0x400921fb);
      uVar2 = __truncdfsf2();
      uVar2 = __addsf3(uVar2,uVar5);
      *(undefined4 *)(this + 0x28) = uVar2;
    }
    else {
      __adddf3(0x54442d18,0x400921fb,0x54442d18,0x400921fb);
      uVar2 = __truncdfsf2();
      uVar2 = __subsf3(uVar5,uVar2);
      *(undefined4 *)(this + 0x28) = uVar2;
    }
  }
  *(undefined4 *)(this + 0x2c) = 0x3f800000;
  return;
}



/* 0x00150b94 game::Bug::tick */

/* game::Bug::tick(float) */

void __thiscall game::Bug::tick(Bug *this,float param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  GfxSprite *this_00;
  float fVar5;
  undefined4 uVar6;
  RopeSegment *pRVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int *piVar14;
  RopeSegment *pRVar15;
  code *pcVar16;
  undefined4 local_58;
  undefined4 local_50;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];
  
  if (this[0x20] != (Bug)0x0) {
    return;
  }
  if (*(char *)(*(int *)(*(int *)(this + 0x18) + 4) + 0x5c) == '\0') {
    (**(code **)(*(int *)this + 0xc))(this,0);
    return;
  }
  uVar6 = *(undefined4 *)(this + 0x24);
  uVar1 = (uint)(*(int *)(this + 0x14) == 0);
  if (this[0x38] == (Bug)0x0) {
    uVar3 = __subsf3(*(undefined4 *)(this + 0x34),param_1);
    *(undefined4 *)(this + 0x34) = uVar3;
    iVar4 = __aeabi_fcmple(uVar3,0);
    if (iVar4 != 0) {
      sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 8),1);
      this[0x38] = (Bug)0x1;
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(auStack_2c,"audio/sfx/",auStack_30);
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
           ((int)sys::Math::fastRand._8_4_ >> 0x10 ^ sys::Math::fastRand._8_4_ * 0x10000) +
           sys::Math::fastRand._4_4_;
      sys::Math::fastRand._0_4_ =
           sys::Math::fastRand._0_4_ +
           (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8);
      uVar3 = __floatunsisf();
      uVar3 = __mulsf3(uVar3,0x2f800000);
      uVar3 = __addsf3(uVar3,0x3f800000);
      uVar3 = __mulsf3(uVar3,0x41200000);
      *(undefined4 *)(this + 0x34) = uVar3;
      this_00 = *(GfxSprite **)(this + 8);
    }
  }
  uVar3 = *(undefined4 *)(this + 0x2c);
  iVar4 = __aeabi_fcmpgt(uVar3);
  if (iVar4 != 0) {
    uVar11 = *(undefined4 *)(this + 0x24);
    uVar6 = *(undefined4 *)(this + 0x28);
    uVar2 = __addsf3(param_1,param_1);
    uVar2 = __subsf3(uVar3,uVar2);
    *(undefined4 *)(this + 0x2c) = uVar2;
    iVar4 = __aeabi_fcmple(uVar2,0);
    if (iVar4 == 0) {
      uVar2 = __subsf3(0x3f800000,uVar3);
      uVar6 = __mulsf3(uVar2,uVar6);
      uVar3 = __mulsf3(uVar11,uVar3);
      uVar6 = __addsf3(uVar6,uVar3);
    }
    else {
      *(undefined4 *)(this + 0x24) = uVar6;
      *(undefined4 *)(this + 0x2c) = 0;
    }
  }
  *(undefined4 *)(this_00 + 0x68) = uVar6;
  this_00[0x4d] = (GfxSprite)0x1;
  pRVar15 = *(RopeSegment **)(this + 0x18);
  uVar6 = __mulsf3(param_1,0x41400000);
  uVar6 = __divsf3(uVar6,*(undefined4 *)(pRVar15 + 0x68));
  uVar6 = __addsf3(uVar6,*(undefined4 *)(this + 0x1c));
  iVar12 = uVar1 * 0x28;
  *(undefined4 *)(this + 0x1c) = uVar6;
  uVar3 = __subsf3(0x3f800000,*(undefined4 *)(pRVar15 + iVar12 + 0x20));
  iVar4 = __aeabi_fcmpge(uVar6,uVar3);
  if (iVar4 == 0) {
    if (*(int *)(this + 0x14) == 0) {
      if ((*(int *)(pRVar15 + 0x1c) == 1) &&
         (iVar4 = __aeabi_fcmple(uVar6,*(undefined4 *)(pRVar15 + 0x20)), iVar4 != 0)) {
        iVar4 = *(int *)this;
        goto LAB_00160fe2;
      }
      if (*(int *)(pRVar15 + 0x44) == 1) {
        uVar3 = __subsf3(0x3f800000,uVar6);
        iVar4 = __aeabi_fcmple(uVar3,*(undefined4 *)(pRVar15 + 0x48));
        if (iVar4 != 0) {
          iVar4 = *(int *)this;
          goto LAB_00160f58;
        }
      }
      uVar2 = *(undefined4 *)(pRVar15 + 0x30);
      uVar11 = *(undefined4 *)(pRVar15 + 0x34);
      uVar3 = __subsf3(*(undefined4 *)(pRVar15 + 0x58),uVar2);
      uVar3 = __mulsf3(uVar6,uVar3);
      fVar5 = (float)__addsf3(uVar3,uVar2);
      uVar3 = __subsf3(*(undefined4 *)(pRVar15 + 0x5c),uVar11);
      uVar6 = __mulsf3(uVar6,uVar3);
      uVar6 = __addsf3(uVar6,uVar11);
      *(float *)(this + 0xc) = fVar5;
      *(undefined4 *)(this + 0x10) = uVar6;
    }
    else {
      if ((*(int *)(pRVar15 + 0x44) == 1) &&
         (iVar4 = __aeabi_fcmple(uVar6,*(undefined4 *)(pRVar15 + 0x48)), iVar4 != 0)) {
LAB_00161098:
        iVar4 = *(int *)this;
LAB_00160f58:
        (**(code **)(iVar4 + 0xc))(this,*(undefined4 *)(pRVar15 + 0x40));
        return;
      }
      if (*(int *)(pRVar15 + 0x1c) == 1) {
        uVar3 = __subsf3(0x3f800000,uVar6);
        iVar4 = __aeabi_fcmple(uVar3,*(undefined4 *)(pRVar15 + 0x20));
        if (iVar4 != 0) goto LAB_00160fe0;
      }
      uVar2 = *(undefined4 *)(pRVar15 + 0x58);
      uVar11 = *(undefined4 *)(pRVar15 + 0x5c);
      uVar3 = __subsf3(uVar2,*(undefined4 *)(pRVar15 + 0x30));
      uVar3 = __mulsf3(uVar6,uVar3);
      fVar5 = (float)__subsf3(uVar2,uVar3);
      uVar3 = __subsf3(uVar11,*(undefined4 *)(pRVar15 + 0x34));
      uVar6 = __mulsf3(uVar6,uVar3);
      uVar6 = __subsf3(uVar11,uVar6);
      *(float *)(this + 0xc) = fVar5;
      *(undefined4 *)(this + 0x10) = uVar6;
    }
    piVar14 = *(int **)(this + 8);
    pcVar16 = *(code **)(*piVar14 + 8);
    uVar6 = LevelScale::posx(fVar5);
    uVar3 = __mulsf3(*(undefined4 *)(*(int *)(this + 8) + 0xa8),0x3f000000);
    uVar6 = __subsf3(uVar6,uVar3);
    uVar3 = LevelScale::posy(*(float *)(this + 0x10));
    uVar2 = __mulsf3(*(undefined4 *)(*(int *)(this + 8) + 0xac),0x3f000000);
    uVar3 = __subsf3(uVar3,uVar2);
    (*pcVar16)(piVar14,uVar6,uVar3);
  }
  else {
    if (*(int *)(pRVar15 + iVar12 + 0x1c) == 1) {
      iVar4 = *(int *)this;
      if (*(int *)(this + 0x14) == 0) goto LAB_00160f58;
    }
    else {
      pRVar15 = (RopeSegment *)RopeSegment::adjacentAllowed(pRVar15,uVar1,this);
      if ((pRVar15 == (RopeSegment *)0x0) || (*(char *)(*(int *)(pRVar15 + 4) + 0x5c) == '\0')) {
        pRVar15 = *(RopeSegment **)(this + 0x18);
        *(uint *)(this + 0x14) = (uint)(*(int *)(this + 0x14) == 0);
        if (*(int *)(pRVar15 + uVar1 * 0x28 + 0x1c) != 1) {
          setRope(this,pRVar15,*(float *)(pRVar15 + uVar1 * 0x28 + 0x20));
          return;
        }
        if (uVar1 == 0) {
          (**(code **)(*(int *)this + 0xc))(this,*(undefined4 *)(pRVar15 + 0x18));
          return;
        }
        (**(code **)(*(int *)this + 0xc))(this,*(undefined4 *)(pRVar15 + 0x40));
        return;
      }
      pRVar7 = *(RopeSegment **)(this + 0x18);
      if (uVar1 == 0) {
        uVar6 = *(undefined4 *)(pRVar7 + 0x20);
        uVar3 = __subsf3(*(undefined4 *)(pRVar7 + 0x58),*(undefined4 *)(pRVar7 + 0x30));
        local_58 = __mulsf3(uVar3,uVar6);
        uVar3 = __subsf3(*(undefined4 *)(pRVar7 + 0x5c),*(undefined4 *)(pRVar7 + 0x34));
        local_50 = __mulsf3(uVar3,uVar6);
        local_38 = *(undefined4 *)(pRVar7 + 0x30);
        local_40 = __addsf3(local_58,local_38);
        local_34 = *(undefined4 *)(pRVar7 + 0x34);
        local_3c = __addsf3(local_50);
      }
      else {
        uVar3 = *(undefined4 *)(pRVar7 + iVar12 + 0x20);
        uVar6 = __subsf3(*(undefined4 *)(pRVar7 + 0x58),*(undefined4 *)(pRVar7 + 0x30));
        local_58 = __mulsf3(uVar6,uVar3);
        uVar6 = __subsf3(*(undefined4 *)(pRVar7 + 0x5c),*(undefined4 *)(pRVar7 + 0x34));
        local_50 = __mulsf3(uVar6,uVar3);
        local_38 = *(undefined4 *)(pRVar7 + iVar12 + 0x30);
        local_40 = __subsf3(local_38,local_58);
        local_34 = *(undefined4 *)(pRVar7 + iVar12 + 0x30 + 4);
        local_3c = __subsf3(local_34,local_50);
      }
      uVar6 = *(undefined4 *)(pRVar15 + 0x30);
      uVar13 = *(undefined4 *)(pRVar15 + 0x58);
      uVar3 = __subsf3(uVar13,uVar6);
      uVar10 = *(undefined4 *)(pRVar15 + 0x5c);
      uVar8 = *(undefined4 *)(pRVar15 + 0x34);
      uVar2 = __subsf3(uVar10);
      uVar9 = *(undefined4 *)(pRVar15 + 0x20);
      uVar11 = __mulsf3(uVar3,uVar9);
      uVar6 = __addsf3(uVar6,uVar11);
      uVar6 = __subsf3(local_40,uVar6);
      uVar11 = __mulsf3(uVar2,uVar9);
      uVar11 = __addsf3(uVar8,uVar11);
      uVar11 = __subsf3(local_3c,uVar11);
      uVar11 = __mulsf3(uVar11,uVar11);
      uVar6 = __mulsf3(uVar6,uVar6);
      uVar6 = __addsf3(uVar11,uVar6);
      if (uVar1 == 0) {
        uVar11 = __addsf3();
        local_58 = __addsf3(local_34,local_50);
      }
      else {
        uVar11 = __subsf3(local_38,local_58);
        local_58 = __subsf3(local_34,local_50);
      }
      uVar8 = *(undefined4 *)(pRVar15 + 0x48);
      uVar3 = __mulsf3(uVar3,uVar8);
      uVar3 = __subsf3(uVar13,uVar3);
      uVar3 = __subsf3(uVar11,uVar3);
      uVar2 = __mulsf3(uVar2,uVar8);
      uVar2 = __subsf3(uVar10,uVar2);
      uVar2 = __subsf3(local_58,uVar2);
      uVar2 = __mulsf3(uVar2,uVar2);
      uVar3 = __mulsf3(uVar3,uVar3);
      uVar3 = __addsf3(uVar2,uVar3);
      iVar4 = __aeabi_fcmplt(uVar6,uVar3);
      if (iVar4 == 0) {
        iVar4 = __aeabi_fcmplt(uVar3,0x42800000);
        if (iVar4 == 0) {
          iVar4 = *(int *)(this + 0x14) + -1;
          *(uint *)(this + 0x14) = (iVar4 - (*(int *)(this + 0x14) + -2)) - (uint)(iVar4 == 0);
          pRVar15 = pRVar7 + uVar1 * 0x28;
          if (*(int *)(pRVar15 + 0x1c) == 1) {
            if (uVar1 == 0) {
              (**(code **)(*(int *)this + 0xc))(this,*(undefined4 *)(pRVar7 + 0x18));
              return;
            }
            (**(code **)(*(int *)this + 0xc))(this,*(undefined4 *)(pRVar7 + 0x40));
            return;
          }
LAB_0016121c:
          setRope(this,pRVar7,*(float *)(pRVar15 + 0x20));
          return;
        }
        if (*(int *)(this + 0x14) == 0) {
          *(undefined4 *)(this + 0x14) = 1;
        }
        if (*(int *)(pRVar15 + 0x44) != 1) {
          setRope(this,pRVar15,*(float *)(pRVar15 + 0x48));
          return;
        }
        goto LAB_00161098;
      }
      iVar4 = __aeabi_fcmplt(uVar6,0x42800000);
      iVar12 = *(int *)(this + 0x14);
      if (iVar4 == 0) {
        *(uint *)(this + 0x14) = ((iVar12 + -1) - (iVar12 + -2)) - (uint)(iVar12 + -1 == 0);
        pRVar15 = pRVar7 + uVar1 * 0x28;
        if (*(int *)(pRVar15 + 0x1c) == 1) {
          if (uVar1 == 0) {
            (**(code **)(*(int *)this + 0xc))(this,*(undefined4 *)(pRVar7 + 0x18));
            return;
          }
          (**(code **)(*(int *)this + 0xc))(this,*(undefined4 *)(pRVar7 + 0x40));
          return;
        }
        goto LAB_0016121c;
      }
      if (iVar12 == 1) {
        *(undefined4 *)(this + 0x14) = 0;
      }
      if (*(int *)(pRVar15 + 0x1c) != 1) {
        setRope(this,pRVar15,*(float *)(pRVar15 + 0x20));
        return;
      }
LAB_00160fe0:
      iVar4 = *(int *)this;
    }
LAB_00160fe2:
    (**(code **)(iVar4 + 0xc))(this,*(undefined4 *)(pRVar15 + 0x18));
  }
  return;
}


