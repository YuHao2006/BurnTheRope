/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00162780 game::RopeSegmentTip::clampAngle */

/* game::RopeSegmentTip::clampAngle(float) */

float __thiscall game::RopeSegmentTip::clampAngle(RopeSegmentTip *this,float param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar4 = 0x54442d18;
  uVar5 = 0x400921fb;
  iVar1 = __truncdfsf2(0x54442d18,0x400921fb,0x400921fb,&PTR_PI_00243be8,0x54442d18,0x400921fb);
  iVar2 = __aeabi_fcmpgt(param_1,iVar1);
  if (iVar2 != 0) {
    __adddf3(uVar4,uVar5,uVar4,uVar5);
    uVar3 = __truncdfsf2();
    do {
      param_1 = (float)__subsf3(param_1,uVar3);
      iVar2 = __aeabi_fcmpgt(param_1,iVar1);
    } while (iVar2 != 0);
  }
  iVar2 = __aeabi_fcmple(param_1,iVar1 + -0x80000000);
  if (iVar2 != 0) {
    __adddf3(uVar4,uVar5,uVar4,uVar5);
    uVar4 = __truncdfsf2();
    do {
      param_1 = (float)__addsf3(param_1,uVar4);
      iVar2 = __aeabi_fcmple(param_1,iVar1 + -0x80000000);
    } while (iVar2 != 0);
  }
  return param_1;
}



/* 0x00162814 game::RopeSegmentTip::getAngleDifference */

/* game::RopeSegmentTip::getAngleDifference(float, float) */

void __thiscall
game::RopeSegmentTip::getAngleDifference(RopeSegmentTip *this,float param_1,float param_2)

{
  float fVar1;
  
  fVar1 = (float)__subsf3(param_1,param_2);
  clampAngle(this,fVar1);
  return;
}



/* 0x00162830 game::RopeSegmentTip::getMapAngleDifference */

/* game::RopeSegmentTip::getMapAngleDifference(float, float) */

void __thiscall
game::RopeSegmentTip::getMapAngleDifference(RopeSegmentTip *this,float param_1,float param_2)

{
  undefined4 uVar1;
  float fVar2;
  
  __muldf3(0x54442d18,0x400921fb,0,0x3fe00000);
  uVar1 = __truncdfsf2();
  fVar2 = (float)__subsf3(param_1,uVar1);
  getAngleDifference(this,fVar2,param_2);
  return;
}



/* 0x00162880 game::RopeSegmentTip::calculateBurnRate */

/* game::RopeSegmentTip::calculateBurnRate(float, float) */

float __thiscall
game::RopeSegmentTip::calculateBurnRate(RopeSegmentTip *this,float param_1,float param_2)

{
  int iVar1;
  
  iVar1 = __aeabi_fcmpge(param_2,0x3dcccccd);
  if (iVar1 == 0) {
    param_2 = 0.1;
  }
  return param_2;
}



/* 0x0016289c game::RopeSegmentTip::calculateDecayGrowRate */

/* game::RopeSegmentTip::calculateDecayGrowRate(float, float) */

void __thiscall
game::RopeSegmentTip::calculateDecayGrowRate(RopeSegmentTip *this,float param_1,float param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(this + 0xc);
  iVar1 = __aeabi_fcmpgt(param_2,0);
  if (iVar1 == 0) {
    uVar2 = __mulsf3(param_1,0x3f000000);
    uVar3 = __mulsf3(uVar3,0x3e4ccccd);
    uVar3 = __subsf3(0x3f800000,uVar3);
    __mulsf3(uVar2,uVar3);
  }
  else {
    uVar3 = __mulsf3(param_2,param_1);
    __mulsf3(uVar3,(int)param_2 + -0x80000000);
  }
  return;
}



/* 0x001628f0 game::RopeSegmentTip::blendAngle */

/* game::RopeSegmentTip::blendAngle(float, float) */

void game::RopeSegmentTip::blendAngle(float param_1,float param_2)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  
  fVar3 = *(float *)((int)param_1 + 0x10);
  iVar1 = __aeabi_fcmpeq(fVar3,0xc3800000);
  if (iVar1 != 0) {
    *(float *)((int)param_1 + 0x10) = param_2;
    fVar3 = param_2;
  }
  uVar2 = getAngleDifference((RopeSegmentTip *)param_1,param_2,fVar3);
  uVar2 = __mulsf3(uVar2,0x3f000000);
  fVar3 = (float)__addsf3(uVar2,*(undefined4 *)((int)param_1 + 0x10));
  uVar2 = clampAngle((RopeSegmentTip *)param_1,fVar3);
  *(undefined4 *)((int)param_1 + 0x10) = uVar2;
  return;
}



/* 0x00162930 game::RopeSegmentTip::scaleAngle */

/* game::RopeSegmentTip::scaleAngle(float) */

void __thiscall game::RopeSegmentTip::scaleAngle(RopeSegmentTip *this,float param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = __extendsfdf2(ABS(param_1));
  __muldf3(0x54442d18,0x400921fb,0,0x3fe00000);
  __truncdfsf2();
  uVar2 = __extendsfdf2();
  uVar1 = __divdf3((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),(int)uVar2,
                   (int)((ulonglong)uVar2 >> 0x20));
  __subdf3(0,0x3ff00000,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  __truncdfsf2();
  return;
}



/* 0x00162998 game::RopeSegmentTip::measureEnds */

/* game::RopeSegmentTip::measureEnds(game::RopeSegment*) */

byte __thiscall game::RopeSegmentTip::measureEnds(RopeSegmentTip *this,RopeSegment *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = *(undefined4 *)(this + 0x18);
  uVar1 = __subsf3(*(undefined4 *)(param_1 + 0x30),uVar5);
  uVar2 = *(undefined4 *)(this + 0x1c);
  uVar3 = __subsf3(*(undefined4 *)(param_1 + 0x34),uVar2);
  uVar5 = __subsf3(*(undefined4 *)(param_1 + 0x58),uVar5);
  uVar2 = __subsf3(*(undefined4 *)(param_1 + 0x5c),uVar2);
  uVar3 = __mulsf3(uVar3,uVar3);
  uVar1 = __mulsf3(uVar1,uVar1);
  uVar1 = __addsf3(uVar3,uVar1);
  uVar2 = __mulsf3(uVar2,uVar2);
  uVar3 = __mulsf3(uVar5,uVar5);
  uVar2 = __addsf3(uVar2,uVar3);
  iVar4 = __aeabi_fcmpge(uVar1,uVar2);
  return -(iVar4 != 0) & 1;
}


