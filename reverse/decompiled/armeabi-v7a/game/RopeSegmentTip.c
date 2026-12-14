/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00161428 game::RopeSegmentTip::clampAngle */

/* game::RopeSegmentTip::clampAngle(float) */

float __thiscall game::RopeSegmentTip::clampAngle(RopeSegmentTip *this,float param_1)

{
  float in_r1;
  
  for (; 3.1415927 < in_r1; in_r1 = in_r1 - 6.2831855) {
  }
  for (; in_r1 <= -3.1415927; in_r1 = in_r1 + 6.2831855) {
  }
  return in_r1;
}



/* 0x00161488 game::RopeSegmentTip::getAngleDifference */

/* game::RopeSegmentTip::getAngleDifference(float, float) */

void __thiscall
game::RopeSegmentTip::getAngleDifference(RopeSegmentTip *this,float param_1,float param_2)

{
  float in_r1;
  float in_r2;
  
  clampAngle(this,in_r1 - in_r2);
  return;
}



/* 0x0016149c game::RopeSegmentTip::getMapAngleDifference */

/* game::RopeSegmentTip::getMapAngleDifference(float, float) */

void game::RopeSegmentTip::getMapAngleDifference(float param_1,float param_2)

{
  RopeSegmentTip *in_r0;
  float in_r1;
  
  getAngleDifference(in_r0,1.5707964,in_r1 - 1.5707964);
  return;
}



/* 0x001614c8 game::RopeSegmentTip::calculateBurnRate */

/* game::RopeSegmentTip::calculateBurnRate(float, float) */

void __thiscall
game::RopeSegmentTip::calculateBurnRate(RopeSegmentTip *this,float param_1,float param_2)

{
  return;
}



/* 0x001614e8 game::RopeSegmentTip::calculateDecayGrowRate */

/* game::RopeSegmentTip::calculateDecayGrowRate(float, float) */

float __thiscall
game::RopeSegmentTip::calculateDecayGrowRate(RopeSegmentTip *this,float param_1,float param_2)

{
  float in_r1;
  float in_r2;
  float fVar1;
  
  if (in_r2 <= 0.0) {
    fVar1 = in_r1 * 0.5 * (1.0 - *(float *)(this + 0xc) * 0.2);
  }
  else {
    fVar1 = -(in_r2 * in_r2 * in_r1);
  }
  return fVar1;
}



/* 0x0016152c game::RopeSegmentTip::blendAngle */

/* game::RopeSegmentTip::blendAngle(float, float) */

void game::RopeSegmentTip::blendAngle(float param_1,float param_2)

{
  RopeSegmentTip *in_r0;
  undefined4 uVar1;
  undefined4 in_r1;
  
  if (*(float *)(in_r0 + 0x10) == -256.0) {
    *(undefined4 *)(in_r0 + 0x10) = in_r1;
  }
  getAngleDifference(in_r0,param_1,param_2);
  uVar1 = clampAngle(in_r0,0.5);
  *(undefined4 *)(in_r0 + 0x10) = uVar1;
  return;
}



/* 0x00161574 game::RopeSegmentTip::scaleAngle */

/* game::RopeSegmentTip::scaleAngle(float) */

float __thiscall game::RopeSegmentTip::scaleAngle(RopeSegmentTip *this,float param_1)

{
  float in_r1;
  
  return 1.0 - ABS(in_r1) / 1.5707964;
}



/* 0x001615b4 game::RopeSegmentTip::measureEnds */

/* game::RopeSegmentTip::measureEnds(game::RopeSegment*) */

bool __thiscall game::RopeSegmentTip::measureEnds(RopeSegmentTip *this,RopeSegment *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_1 + 0x30) - *(float *)(this + 0x18);
  fVar2 = *(float *)(param_1 + 0x58) - *(float *)(this + 0x18);
  fVar3 = *(float *)(param_1 + 0x34) - *(float *)(this + 0x1c);
  fVar4 = *(float *)(param_1 + 0x5c) - *(float *)(this + 0x1c);
  return fVar2 * fVar2 + fVar4 * fVar4 <= fVar1 * fVar1 + fVar3 * fVar3;
}


