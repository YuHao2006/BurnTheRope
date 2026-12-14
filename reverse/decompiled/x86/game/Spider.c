/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001e2030 game::Spider::~Spider */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Spider::~Spider() */

void __thiscall game::Spider::~Spider(Spider *this)

{
  *(undefined ***)this = &PTR__Spider_00340470;
  Bug::~Bug((Bug *)this);
  return;
}



/* 0x001e2060 game::Spider::~Spider */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Spider::~Spider() */

void __thiscall game::Spider::~Spider(Spider *this)

{
  ~Spider(this);
  operator_delete(this);
  return;
}



/* 0x001e20d0 game::Spider::Spider */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Spider::Spider(char const*, math::TVector<float, 2> const&, sys::gfx::Gfx*) */

void __thiscall game::Spider::Spider(Spider *this,char *param_1,TVector *param_2,Gfx *param_3)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  GfxSprite *this_00;
  longdouble lVar5;
  longdouble lVar6;
  undefined1 local_2a;
  undefined1 local_29;
  int local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f20d9;
  Bug::Bug((Bug *)this,param_1,param_2);
  *(undefined4 *)(this + 0x30) = 3;
  *(undefined ***)this = &PTR__Spider_00340470;
  *(Gfx **)(this + 0x3c) = param_3;
                    /* try { // try from 001f2131 to 001f2135 has its CatchHandler @ 001f2387 */
  FUN_002a5b70(&local_28,"gfx/spider",&local_2a);
                    /* try { // try from 001f214f to 001f2153 has its CatchHandler @ 001f2383 */
  FUN_002a5b70(&local_24,&DAT_002ba850,&local_29);
                    /* try { // try from 001f215b to 001f215f has its CatchHandler @ 001f237f */
  this_00 = operator_new(0xe0);
                    /* try { // try from 001f2175 to 001f2179 has its CatchHandler @ 001f2335 */
  sys::gfx::GfxSprite::GfxSprite(this_00,(string *)&local_28,(string *)&local_24);
  piVar2 = *(int **)(this + 8);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
                    /* try { // try from 001f232d to 001f232f has its CatchHandler @ 001f237f */
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  *(GfxSprite **)(this + 8) = this_00;
  if (this_00 != (GfxSprite *)0x0) {
    *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
  }
  FUN_002a3b60(local_24 + -0xc,local_20);
  FUN_002a3b60(local_28 + -0xc,local_20);
                    /* try { // try from 001f21d5 to 001f22cb has its CatchHandler @ 001f2387 */
  sys::gfx::Gfx::setParent(*(Gfx **)(this + 8),param_3);
  lVar5 = (longdouble)LevelScale::sizex(64.0);
  iVar3 = *(int *)(this + 8);
  *(undefined1 *)(iVar3 + 0x4d) = 1;
  *(float *)(iVar3 + 0xa8) = (float)lVar5;
  lVar5 = (longdouble)LevelScale::sizey(64.0);
  piVar2 = *(int **)(this + 8);
  piVar2[0x2b] = (int)(float)lVar5;
  fVar1 = *(float *)(param_2 + 4);
  pcVar4 = *(code **)(*piVar2 + 8);
  *(undefined1 *)((int)piVar2 + 0x4d) = 1;
  lVar5 = (longdouble)LevelScale::posy(fVar1);
  fVar1 = *(float *)(*(int *)(this + 8) + 0xac);
  lVar6 = (longdouble)LevelScale::posx(*(float *)param_2);
  (*pcVar4)(piVar2,(float)lVar6 - *(float *)(*(int *)(this + 8) + 0xa8) * 0.5,
            (float)lVar5 - fVar1 * 0.5);
  FUN_002a5b70(local_20,"xml_bin/spider_anim.bin",&local_28);
                    /* try { // try from 001f22da to 001f22de has its CatchHandler @ 001f238b */
  sys::gfx::GfxSprite::loadAnim(*(GfxSprite **)(this + 8),(string *)local_20);
  FUN_002a3b60(local_20[0] + -0xc,&local_24);
                    /* try { // try from 001f2304 to 001f231c has its CatchHandler @ 001f2387 */
  sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 8),0);
  (**(code **)(**(int **)(this + 8) + 0xc))(*(int **)(this + 8),0x447b4000);
  return;
}



/* 0x001e23b0 game::Spider::shootWeb */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Spider::shootWeb(math::TVector<float, 2> const&, math::TVector<float, 2> const&, bool) */

RopeSegment * __thiscall
game::Spider::shootWeb(Spider *this,TVector *param_1,TVector *param_2,bool param_3)

{
  TVector *pTVar1;
  RopeSegment *pRVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  RopeSegment *pRVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  RopeSegment **ppRVar18;
  undefined1 uVar19;
  float local_70;
  float local_68;
  RopeSegment *local_64;
  float local_60;
  RopeSegment *local_50;
  RopeSegment *local_2c;
  RopeSegment *local_28;
  float local_24;
  float local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1f23b9;
  if (param_3) {
    local_70 = 2.0;
    pTVar1 = param_2;
  }
  else {
    local_70 = -1.0;
    pTVar1 = param_1;
  }
  local_60 = *(float *)(pTVar1 + 4);
  local_68 = *(float *)pTVar1;
  local_50 = (RopeSegment *)0x0;
  iVar5 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
  piVar4 = *(int **)(iVar5 + 0x18);
  piVar6 = (int *)(iVar5 + 0x18);
  local_24 = local_68;
  local_20 = local_60;
  if (piVar4 != piVar6) {
    local_64 = (RopeSegment *)0x0;
LAB_001f246a:
    do {
      pRVar2 = (RopeSegment *)piVar4[2];
      if ((*(char *)(*(int *)(pRVar2 + 4) + 0x5c) != '\0') &&
         (pRVar2 != *(RopeSegment **)(this + 0x18))) {
        fVar14 = *(float *)(pRVar2 + 0x58) - *(float *)(pRVar2 + 0x30);
        fVar13 = *(float *)(pRVar2 + 0x5c) - *(float *)(pRVar2 + 0x34);
        fVar10 = fVar14 * *(float *)(pRVar2 + 0x20) + *(float *)(pRVar2 + 0x30);
        fVar11 = *(float *)(pRVar2 + 0x20) * fVar13 + *(float *)(pRVar2 + 0x34);
        fVar12 = *(float *)(param_2 + 4);
        fVar8 = *(float *)(pRVar2 + 0x58) - fVar14 * *(float *)(pRVar2 + 0x48);
        fVar14 = *(float *)param_2;
        fVar16 = *(float *)(pRVar2 + 0x5c) - *(float *)(pRVar2 + 0x48) * fVar13;
        fVar13 = *(float *)param_1;
        fVar15 = fVar13 - fVar8;
        fVar17 = *(float *)(param_1 + 4);
        fVar8 = (fVar17 - fVar16) * (fVar8 - fVar14) + (fVar12 - fVar16) * fVar15;
        fVar9 = (fVar17 - fVar11) * (fVar10 - fVar14) + (fVar12 - fVar11) * (fVar13 - fVar10);
        if (fVar9 * fVar8 < 0.0) {
          fVar10 = (fVar11 - fVar17) * fVar15 + (fVar16 - fVar17) * (fVar10 - fVar13);
          fVar8 = (fVar9 + fVar10) - fVar8;
          if (fVar8 * fVar10 < 0.0) {
            fVar10 = fVar10 / (fVar10 - fVar8);
            if (param_3) {
              if (local_70 <= fVar10) goto LAB_001f2460;
            }
            else if (fVar10 <= local_70) goto LAB_001f2460;
            piVar4 = (int *)*piVar4;
            local_68 = fVar13 + (fVar14 - fVar13) * fVar10;
            local_60 = fVar17 + (fVar12 - fVar17) * fVar10;
            local_70 = fVar10;
            local_64 = pRVar2;
            if (piVar4 == piVar6) break;
            goto LAB_001f246a;
          }
        }
      }
LAB_001f2460:
      piVar4 = (int *)*piVar4;
    } while (piVar4 != piVar6);
    local_24 = local_68;
    local_50 = local_64;
    local_20 = local_60;
  }
  if ((2.0 <= local_70) || (!param_3)) {
    if ((local_70 <= -1.0) || (param_3)) {
      return (RopeSegment *)0x0;
    }
    local_2c = (RopeSegment *)CONCAT13(local_2c._3_1_,0xffffff);
    local_28 = (RopeSegment *)sys::gfx::Gfx::parent(*(Gfx **)(this + 8));
    if (local_28 != (RopeSegment *)0x0) {
      *(int *)(local_28 + 4) = *(int *)(local_28 + 4) + 1;
    }
                    /* try { // try from 001f273b to 001f273f has its CatchHandler @ 001f2d52 */
    pRVar2 = operator_new(0x8c);
    ppRVar18 = &local_28;
                    /* try { // try from 001f2769 to 001f276d has its CatchHandler @ 001f2d0e */
    RopeSegment::RopeSegment(pRVar2,&local_24,param_2,9,&local_2c,ppRVar18);
    uVar19 = (undefined1)((uint)ppRVar18 >> 0x18);
    if ((local_28 != (RopeSegment *)0x0) &&
       (iVar5 = *(int *)(local_28 + 4), *(int *)(local_28 + 4) = iVar5 + -1, iVar5 + -1 == 0)) {
      (**(code **)(*(int *)local_28 + 4))(local_28);
    }
    *(undefined4 *)(pRVar2 + 0x20) = 0x3f666666;
  }
  else {
    local_2c = (RopeSegment *)CONCAT13(local_2c._3_1_,0xffffff);
    local_28 = (RopeSegment *)sys::gfx::Gfx::parent(*(Gfx **)(this + 8));
    if (local_28 != (RopeSegment *)0x0) {
      *(int *)(local_28 + 4) = *(int *)(local_28 + 4) + 1;
    }
                    /* try { // try from 001f2692 to 001f2696 has its CatchHandler @ 001f2d2e */
    pRVar2 = operator_new(0x8c);
    ppRVar18 = &local_28;
                    /* try { // try from 001f26c0 to 001f26c4 has its CatchHandler @ 001f2d44 */
    RopeSegment::RopeSegment(pRVar2,param_1,&local_24,9,&local_2c,ppRVar18);
    uVar19 = (undefined1)((uint)ppRVar18 >> 0x18);
    if ((local_28 != (RopeSegment *)0x0) &&
       (iVar5 = *(int *)(local_28 + 4), *(int *)(local_28 + 4) = iVar5 + -1, iVar5 + -1 == 0)) {
      (**(code **)(*(int *)local_28 + 4))(local_28);
    }
    *(undefined4 *)(pRVar2 + 0x48) = 0x3f666666;
  }
  iVar5 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
  pvVar3 = operator_new(0xc);
  if (pvVar3 != (void *)0xfffffff8) {
    *(RopeSegment **)((int)pvVar3 + 8) = pRVar2;
  }
  FUN_0026a6c0(pvVar3,iVar5 + 0x18);
  fVar14 = (local_20 - *(float *)(local_50 + 0x5c)) * (local_20 - *(float *)(local_50 + 0x5c)) +
           (local_24 - *(float *)(local_50 + 0x58)) * (local_24 - *(float *)(local_50 + 0x58));
  fVar12 = (local_20 - *(float *)(local_50 + 0x34)) * (local_20 - *(float *)(local_50 + 0x34)) +
           (local_24 - *(float *)(local_50 + 0x30)) * (local_24 - *(float *)(local_50 + 0x30));
  if (((16.0 < fVar14) && (16.0 < fVar12)) &&
     (fVar13 = *(float *)(local_50 + 0x68), 16.0 < fVar13 * fVar13)) {
    fVar14 = SQRT(fVar14);
    fVar12 = SQRT(fVar12);
    fVar17 = fVar12 / (fVar14 + fVar12);
    if (0.5 < fVar17) {
      if (1.0 < fVar13 * (1.0 - fVar17)) goto LAB_001f2881;
    }
    else if (1.0 < fVar13 * fVar17) {
LAB_001f2881:
      local_28 = (RopeSegment *)CONCAT13(local_28._3_1_,0xffffff);
      iVar5 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
      RopeSegment::splitRope(local_50,iVar5 + 0x18,fVar17,iVar5 + 0x28,0,CONCAT13(uVar19,0xffffff));
      FUN_001f2090();
      if (param_3) {
        FUN_001f2090();
        FUN_001f2090();
        FUN_001f2090();
      }
      else {
        FUN_001f2090();
        FUN_001f2090();
        FUN_001f2090();
      }
      (**(code **)(**(int **)(local_50 + 4) + 0x10))(*(int **)(local_50 + 4),0);
      FUN_001f2090();
      return pRVar2;
    }
  }
  if (fVar14 <= fVar12) {
    pRVar7 = *(RopeSegment **)(local_50 + 0x60);
    if (pRVar7 != local_50 + 0x60) {
      do {
        while( true ) {
          iVar5 = *(int *)(pRVar7 + 8);
          fVar17 = local_24 - *(float *)(iVar5 + 0x30);
          fVar14 = local_24 - *(float *)(iVar5 + 0x58);
          fVar13 = local_20 - *(float *)(iVar5 + 0x34);
          fVar12 = local_20 - *(float *)(iVar5 + 0x5c);
          if (fVar13 * fVar13 + fVar17 * fVar17 < fVar12 * fVar12 + fVar14 * fVar14) {
            iVar5 = iVar5 + 0x38;
            pvVar3 = operator_new(0xc);
          }
          else {
            iVar5 = iVar5 + 0x60;
            pvVar3 = operator_new(0xc);
          }
          if (pvVar3 != (void *)0xfffffff8) {
            *(RopeSegment **)((int)pvVar3 + 8) = pRVar2;
          }
          FUN_0026a6c0(pvVar3,iVar5);
          if (param_3) break;
          iVar5 = *(int *)(pRVar7 + 8);
          pvVar3 = operator_new(0xc);
          if (pvVar3 != (void *)0xfffffff8) {
            *(int *)((int)pvVar3 + 8) = iVar5;
          }
          FUN_0026a6c0(pvVar3,pRVar2 + 0x38);
          pRVar7 = *(RopeSegment **)pRVar7;
          if (pRVar7 == local_50 + 0x60) goto LAB_001f2c48;
        }
        iVar5 = *(int *)(pRVar7 + 8);
        pvVar3 = operator_new(0xc);
        if (pvVar3 != (void *)0xfffffff8) {
          *(int *)((int)pvVar3 + 8) = iVar5;
        }
        FUN_0026a6c0(pvVar3,pRVar2 + 0x60);
        pRVar7 = *(RopeSegment **)pRVar7;
      } while (pRVar7 != local_50 + 0x60);
    }
LAB_001f2c48:
    FUN_001f2090();
  }
  else {
    pRVar7 = *(RopeSegment **)(local_50 + 0x38);
    if (pRVar7 != local_50 + 0x38) {
      do {
        while( true ) {
          iVar5 = *(int *)(pRVar7 + 8);
          fVar17 = local_24 - *(float *)(iVar5 + 0x30);
          fVar13 = local_24 - *(float *)(iVar5 + 0x58);
          fVar12 = local_20 - *(float *)(iVar5 + 0x34);
          fVar14 = local_20 - *(float *)(iVar5 + 0x5c);
          if (fVar12 * fVar12 + fVar17 * fVar17 < fVar14 * fVar14 + fVar13 * fVar13) {
            iVar5 = iVar5 + 0x38;
            pvVar3 = operator_new(0xc);
          }
          else {
            iVar5 = iVar5 + 0x60;
            pvVar3 = operator_new(0xc);
          }
          if (pvVar3 != (void *)0xfffffff8) {
            *(RopeSegment **)((int)pvVar3 + 8) = pRVar2;
          }
          FUN_0026a6c0(pvVar3,iVar5);
          if (param_3) break;
          iVar5 = *(int *)(pRVar7 + 8);
          pvVar3 = operator_new(0xc);
          if (pvVar3 != (void *)0xfffffff8) {
            *(int *)((int)pvVar3 + 8) = iVar5;
          }
          FUN_0026a6c0(pvVar3,pRVar2 + 0x38);
          pRVar7 = *(RopeSegment **)pRVar7;
          if (pRVar7 == local_50 + 0x38) goto LAB_001f2ae0;
        }
        iVar5 = *(int *)(pRVar7 + 8);
        pvVar3 = operator_new(0xc);
        if (pvVar3 != (void *)0xfffffff8) {
          *(int *)((int)pvVar3 + 8) = iVar5;
        }
        FUN_0026a6c0(pvVar3,pRVar2 + 0x60);
        pRVar7 = *(RopeSegment **)pRVar7;
      } while (pRVar7 != local_50 + 0x38);
    }
LAB_001f2ae0:
    FUN_001f2090();
  }
  if (!param_3) {
    local_28 = local_50;
    FUN_001f2090();
    return pRVar2;
  }
  local_2c = local_50;
  FUN_001f2090();
  return pRVar2;
}



/* 0x001e2d70 game::Spider::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Spider::tick(float) */

void __thiscall game::Spider::tick(Spider *this,float param_1)

{
  sys::gfx::GfxSprite::animTick(*(GfxSprite **)(this + 8),param_1);
  Bug::tick((Bug *)this,param_1);
  return;
}



/* 0x001e2dc0 game::Spider::destroy */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Spider::destroy(game::Flame*) */

void __thiscall game::Spider::destroy(Spider *this,Flame *param_1)

{
  float fVar1;
  Gfx *pGVar2;
  RopeSegment *pRVar3;
  int *piVar4;
  int iVar5;
  Flame *this_00;
  int iVar6;
  RopeSegment *pRVar7;
  RopeSegment *pRVar8;
  void *pvVar9;
  bool bVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  int local_34;
  int local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1f2dc9;
  if (this[0x20] == (Spider)0x0) {
    Bug::destroy((Flame *)this);
    if (param_1 == (Flame *)0x0) {
      this_00 = (Flame *)0x0;
    }
    else {
      this_00 = operator_new(0x2c);
                    /* try { // try from 001f2e42 to 001f2e46 has its CatchHandler @ 001f3565 */
      Flame::Flame(this_00,(SpriteColor *)(param_1 + 4),(TVector *)(param_1 + 0xc),1001.0,-1,
                   *(Gfx **)(this + 0x3c),false);
    }
    iVar6 = *(int *)(this + 0x18);
    fVar12 = *(float *)(iVar6 + 0x34);
    fVar13 = *(float *)(iVar6 + 0x30) - *(float *)(iVar6 + 0x58);
    fVar1 = *(float *)(iVar6 + 0x5c);
    DAT_003448d0 = ~sys::Math::fastRand + DAT_003448d0;
    DAT_003448cc = (DAT_003448d0 >> 0x18 ^ DAT_003448d0 * 0x100) + DAT_003448cc;
    DAT_003448c8 = (DAT_003448cc >> 0x10 ^ DAT_003448cc * 0x10000) + DAT_003448c8;
    sys::Math::fastRand = sys::Math::fastRand + (DAT_003448c8 >> 8 ^ DAT_003448c8 * 0x1000000);
    if (sys::Math::fastRand % 3 == 0) {
      sys::audio::Sound::Play("audio/sfx/spider_death1.wav",1.0);
    }
    else if (sys::Math::fastRand % 3 == 1) {
      sys::audio::Sound::Play("audio/sfx/spider_death2.wav",1.0);
    }
    else {
      sys::audio::Sound::Play("audio/sfx/spider_death3.wav",1.0);
    }
    iVar6 = *(int *)(this + 8);
    pGVar2 = *(Gfx **)(this + 0x3c);
    local_24 = *(float *)(iVar6 + 0xac) * 0.5 + *(float *)(iVar6 + 100);
    local_28 = *(float *)(iVar6 + 0xa8) * 0.5 + *(float *)(iVar6 + 0x60);
    local_20 = 0;
    FUN_002a5b70(&local_30,"gfx/ParticleTexture",&local_36);
                    /* try { // try from 001f2f5d to 001f2f61 has its CatchHandler @ 001f3561 */
    FUN_002a5b70(&local_34,"particles/white_explosion.psi",&local_37);
    uVar16 = 0x44;
                    /* try { // try from 001f2f99 to 001f2f9d has its CatchHandler @ 001f3529 */
    iVar6 = HGE::HGEParticleManager::spawnPS
                      (Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance,
                       (string *)&local_34,(string *)&local_30,(TVector *)&local_28,true,1001.0,
                       pGVar2);
    FUN_002a3b60(local_34 + -0xc,&local_35);
    FUN_002a3b60(local_30 + -0xc,&local_34);
    *(float *)(iVar6 + 0x14) = -(*(float *)(*(int *)(this + 8) + 0x68) + 3.1415927);
    if (1e-05 <= ABS(fVar13)) {
      fVar12 = fVar12 - fVar1;
      if (1e-05 <= ABS(fVar12)) {
        local_28 = 320.0;
        local_30 = 0;
        fVar13 = (-1.0 / fVar12) * fVar13;
        local_24 = (320.0 - *(float *)(this + 0xc)) * fVar13 + *(float *)(this + 0x10);
        local_2c = *(float *)(this + 0x10) - fVar13 * *(float *)(this + 0xc);
      }
      else {
        local_30 = *(int *)(this + 0xc);
        local_2c = 0.0;
        local_24 = 480.0;
        local_28 = (float)local_30;
      }
    }
    else {
      local_2c = *(float *)(this + 0x10);
      local_30 = 0;
      local_28 = 320.0;
      local_24 = local_2c;
    }
    pRVar7 = (RopeSegment *)shootWeb(this,(TVector *)&local_30,(TVector *)(this + 0xc),false);
    pRVar8 = (RopeSegment *)shootWeb(this,(TVector *)(this + 0xc),(TVector *)&local_28,true);
    bVar10 = pRVar7 != (RopeSegment *)0x0;
    bVar11 = pRVar8 != (RopeSegment *)0x0;
    if ((bVar11) || (bVar10)) {
      fVar12 = *(float *)(this + 0x1c);
      if (*(int *)(this + 0x14) == 1) {
        fVar12 = 1.0 - fVar12;
      }
      pRVar3 = *(RopeSegment **)(this + 0x18);
      if (this_00 == (Flame *)0x0) {
        local_34 = CONCAT13(local_34._3_1_,0xffffff);
        iVar6 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
        uVar15 = 0;
        RopeSegment::splitRope(pRVar3,iVar6 + 0x18,fVar12,iVar6 + 0x28,1,CONCAT13(uVar16,0xffffff));
        uVar16 = (undefined1)((uint)fVar12 >> 0x18);
      }
      else {
        iVar6 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
        uVar15 = 0;
        RopeSegment::splitRope
                  (pRVar3,iVar6 + 0x18,fVar12,iVar6 + 0x28,1,
                   CONCAT13(uVar16,*(undefined3 *)(this_00 + 4)));
        uVar16 = (undefined1)((uint)fVar12 >> 0x18);
      }
      piVar4 = *(int **)(*(int *)(*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4)
                                          + 0xc) + 0x1c) + 4);
      if (bVar10) {
        iVar6 = piVar4[2];
        pvVar9 = operator_new(0xc);
        if (pvVar9 != (void *)0xfffffff8) {
          *(RopeSegment **)((int)pvVar9 + 8) = pRVar7;
        }
        FUN_0026a6c0(pvVar9,iVar6 + 0x60);
        if (this_00 != (Flame *)0x0) {
          uVar14 = CONCAT13(uVar16,*(undefined3 *)(this_00 + 4));
          RopeSegment::setFlameColor((RopeSegment *)piVar4[2],1,uVar14);
          uVar16 = (undefined1)((uint)uVar14 >> 0x18);
        }
        iVar6 = piVar4[2];
        pvVar9 = operator_new(0xc);
        if (pvVar9 != (void *)0xfffffff8) {
          *(int *)((int)pvVar9 + 8) = iVar6;
        }
        FUN_0026a6c0(pvVar9,pRVar7 + 0x60);
      }
      if (bVar11) {
        iVar6 = piVar4[2];
        pvVar9 = operator_new(0xc);
        if (pvVar9 != (void *)0xfffffff8) {
          *(RopeSegment **)((int)pvVar9 + 8) = pRVar8;
        }
        FUN_0026a6c0(pvVar9,iVar6 + 0x60);
        iVar6 = piVar4[2];
        pvVar9 = operator_new(0xc);
        if (pvVar9 != (void *)0xfffffff8) {
          *(int *)((int)pvVar9 + 8) = iVar6;
        }
        FUN_0026a6c0(pvVar9,pRVar8 + 0x38);
      }
      iVar6 = *piVar4;
      if (bVar10) {
        iVar5 = *(int *)(iVar6 + 8);
        pvVar9 = operator_new(0xc);
        if (pvVar9 != (void *)0xfffffff8) {
          *(RopeSegment **)((int)pvVar9 + 8) = pRVar7;
        }
        FUN_0026a6c0(pvVar9,iVar5 + 0x38);
        if (this_00 != (Flame *)0x0) {
          RopeSegment::setFlameColor
                    (*(RopeSegment **)(iVar6 + 8),0,CONCAT13(uVar16,*(undefined3 *)(this_00 + 4)));
        }
        uVar14 = *(undefined4 *)(iVar6 + 8);
        pvVar9 = operator_new(0xc);
        if (pvVar9 != (void *)0xfffffff8) {
          *(undefined4 *)((int)pvVar9 + 8) = uVar14;
        }
        FUN_0026a6c0(pvVar9,pRVar7 + 0x60);
        if (this_00 != (Flame *)0x0) {
          uVar14 = CONCAT13(uVar15,*(undefined3 *)(this_00 + 4));
          RopeSegment::light(pRVar7,1,0,0,uVar14,0);
          uVar15 = (undefined1)((uint)uVar14 >> 0x18);
        }
      }
      if (bVar11) {
        iVar5 = *(int *)(iVar6 + 8);
        pvVar9 = operator_new(0xc);
        if (pvVar9 != (void *)0xfffffff8) {
          *(RopeSegment **)((int)pvVar9 + 8) = pRVar8;
        }
        FUN_0026a6c0(pvVar9,iVar5 + 0x38);
        uVar14 = *(undefined4 *)(iVar6 + 8);
        pvVar9 = operator_new(0xc);
        if (pvVar9 != (void *)0xfffffff8) {
          *(undefined4 *)((int)pvVar9 + 8) = uVar14;
        }
        FUN_0026a6c0(pvVar9,pRVar8 + 0x38);
        if (this_00 != (Flame *)0x0) {
          RopeSegment::light(pRVar8,0,0,0,CONCAT13(uVar15,*(undefined3 *)(this_00 + 4)),0);
        }
      }
      (**(code **)(**(int **)(pRVar3 + 4) + 0x10))(*(int **)(pRVar3 + 4),0);
      iVar6 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
      pvVar9 = operator_new(0xc);
      if (pvVar9 != (void *)0xfffffff8) {
        *(RopeSegment **)((int)pvVar9 + 8) = pRVar3;
      }
      FUN_0026a6c0(pvVar9,iVar6 + 0x20);
    }
    if (this_00 != (Flame *)0x0) {
      Flame::~Flame(this_00);
      operator_delete(this_00);
      return;
    }
  }
  return;
}


