/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001de010 game::RopeSegmentTip::clampAngle */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* game::RopeSegmentTip::clampAngle(float) */

longdouble __thiscall game::RopeSegmentTip::clampAngle(RopeSegmentTip *this,float param_1)

{
  for (; 3.1415927 < param_1; param_1 = param_1 - 6.2831855) {
  }
  for (; param_1 <= -3.1415927; param_1 = param_1 + 6.2831855) {
  }
  return (longdouble)param_1;
}



/* 0x001de0a0 game::RopeSegmentTip::getAngleDifference */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::RopeSegmentTip::getAngleDifference(float, float) */

void __thiscall
game::RopeSegmentTip::getAngleDifference(RopeSegmentTip *this,float param_1,float param_2)

{
  clampAngle(this,param_1 - param_2);
  return;
}



/* 0x001de0e0 game::RopeSegmentTip::getMapAngleDifference */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::RopeSegmentTip::getMapAngleDifference(float, float) */

void __thiscall
game::RopeSegmentTip::getMapAngleDifference(RopeSegmentTip *this,float param_1,float param_2)

{
  getAngleDifference(this,param_1 - 1.5707964,param_2);
  return;
}



/* 0x001de140 game::RopeSegmentTip::calculateBurnRate */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* game::RopeSegmentTip::calculateBurnRate(float, float) */

longdouble __thiscall
game::RopeSegmentTip::calculateBurnRate(RopeSegmentTip *this,float param_1,float param_2)

{
  if (param_2 <= 0.1) {
    param_2 = 0.1;
  }
  return (longdouble)param_2;
}



/* 0x001de170 game::RopeSegmentTip::calculateDecayGrowRate */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* game::RopeSegmentTip::calculateDecayGrowRate(float, float) */

longdouble __thiscall
game::RopeSegmentTip::calculateDecayGrowRate(RopeSegmentTip *this,float param_1,float param_2)

{
  if (0.0 < param_2) {
    return (longdouble)(param_1 * param_2 * -param_2);
  }
  return (longdouble)(param_1 * 0.5 * (1.0 - *(float *)(this + 0xc) * 0.2));
}



/* 0x001de1f0 game::RopeSegmentTip::blendAngle */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::RopeSegmentTip::blendAngle(float, float) */

void game::RopeSegmentTip::blendAngle(float param_1,float param_2)

{
  longdouble lVar1;
  float fVar2;
  
  fVar2 = *(float *)((int)param_1 + 0x10);
  if (*(float *)((int)param_1 + 0x10) == -256.0) {
    *(float *)((int)param_1 + 0x10) = param_2;
    fVar2 = param_2;
  }
  lVar1 = (longdouble)getAngleDifference((RopeSegmentTip *)param_1,param_2,fVar2);
  lVar1 = (longdouble)
          clampAngle((RopeSegmentTip *)param_1,(float)lVar1 * 0.5 + *(float *)((int)param_1 + 0x10))
  ;
  *(float *)((int)param_1 + 0x10) = (float)lVar1;
  return;
}



/* 0x001de270 game::RopeSegmentTip::scaleAngle */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* game::RopeSegmentTip::scaleAngle(float) */

longdouble __thiscall game::RopeSegmentTip::scaleAngle(RopeSegmentTip *this,float param_1)

{
  return (longdouble)(1.0 - ABS(param_1) / 1.5707964);
}



/* 0x001de2d0 game::RopeSegmentTip::measureEnds */

/* game::RopeSegmentTip::measureEnds(game::RopeSegment*) */

bool __thiscall game::RopeSegmentTip::measureEnds(RopeSegmentTip *this,RopeSegment *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *(float *)(param_1 + 0x30) - *(float *)(this + 0x18);
  fVar2 = *(float *)(param_1 + 0x58) - *(float *)(this + 0x18);
  fVar1 = *(float *)(param_1 + 0x34) - *(float *)(this + 0x1c);
  fVar4 = *(float *)(param_1 + 0x5c) - *(float *)(this + 0x1c);
  return fVar4 * fVar4 + fVar2 * fVar2 <= fVar1 * fVar1 + fVar3 * fVar3;
}


