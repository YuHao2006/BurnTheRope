/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001bf0d0 game::Ant::~Ant */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Ant::~Ant() */

void __thiscall game::Ant::~Ant(Ant *this)

{
  *(undefined ***)this = &PTR__Ant_00340308;
  Bug::~Bug((Bug *)this);
  return;
}



/* 0x001bf100 game::Ant::~Ant */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Ant::~Ant() */

void __thiscall game::Ant::~Ant(Ant *this)

{
  ~Ant(this);
  operator_delete(this);
  return;
}



/* 0x001bf130 game::Ant::Ant */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Ant::Ant(char const*, math::TVector<float, 2> const&, std::string const&,
   sys::gfx::GfxSprite::SpriteColor const&, std::string const&, sys::gfx::Gfx*) */

void __thiscall
game::Ant::Ant(Ant *this,char *param_1,TVector *param_2,string *param_3,SpriteColor *param_4,
              string *param_5,Gfx *param_6)

{
  float fVar1;
  Ant AVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  Gfx *this_00;
  longdouble lVar6;
  longdouble lVar7;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1cf139;
  Bug::Bug((Bug *)this,param_1,param_2);
  *(undefined ***)this = &PTR__Ant_00340308;
  *(undefined2 *)(this + 0x40) = *(undefined2 *)param_4;
  AVar2 = *(Ant *)(param_4 + 2);
  *(undefined4 *)(this + 0x30) = 1;
  this[0x42] = AVar2;
  *(string **)(this + 0x44) = param_3;
  *(Gfx **)(this + 0x3c) = param_6;
                    /* try { // try from 001cf1aa to 001cf1ae has its CatchHandler @ 001cf403 */
  FUN_002a5b70(&local_24,&DAT_002ba850,&local_25);
                    /* try { // try from 001cf1b6 to 001cf1ba has its CatchHandler @ 001cf3da */
  this_00 = operator_new(0xe0);
                    /* try { // try from 001cf1d0 to 001cf1d4 has its CatchHandler @ 001cf3f5 */
  sys::gfx::GfxSprite::GfxSprite((GfxSprite *)this_00,param_5,(string *)&local_24);
  piVar3 = *(int **)(this + 8);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 + -1 == 0)) {
                    /* try { // try from 001cf365 to 001cf367 has its CatchHandler @ 001cf3da */
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  *(Gfx **)(this + 8) = this_00;
  if (this_00 != (Gfx *)0x0) {
    *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
  }
  if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar3 = (int *)(local_24 + -4);
    iVar4 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      FUN_002a3b30((undefined4 *)(local_24 + -0xc),local_20);
    }
    this_00 = *(Gfx **)(this + 8);
  }
                    /* try { // try from 001cf216 to 001cf30c has its CatchHandler @ 001cf403 */
  sys::gfx::Gfx::setParent(this_00,param_6);
  lVar6 = (longdouble)LevelScale::sizex(48.0);
  iVar4 = *(int *)(this + 8);
  *(undefined1 *)(iVar4 + 0x4d) = 1;
  *(float *)(iVar4 + 0xa8) = (float)lVar6;
  lVar6 = (longdouble)LevelScale::sizey(48.0);
  piVar3 = *(int **)(this + 8);
  piVar3[0x2b] = (int)(float)lVar6;
  fVar1 = *(float *)(param_2 + 4);
  pcVar5 = *(code **)(*piVar3 + 8);
  *(undefined1 *)((int)piVar3 + 0x4d) = 1;
  lVar6 = (longdouble)LevelScale::posy(fVar1);
  fVar1 = *(float *)(*(int *)(this + 8) + 0xac);
  lVar7 = (longdouble)LevelScale::posx(*(float *)param_2);
  (*pcVar5)(piVar3,(float)lVar7 - *(float *)(*(int *)(this + 8) + 0xa8) * 0.5,
            (float)lVar6 - fVar1 * 0.5);
  FUN_002a5b70(local_20,"xml_bin/ant_anim.bin",&local_25);
                    /* try { // try from 001cf31b to 001cf31f has its CatchHandler @ 001cf3b1 */
  sys::gfx::GfxSprite::loadAnim(*(GfxSprite **)(this + 8),(string *)local_20);
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar3 = (int *)(local_20[0] + -4);
    iVar4 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
    }
  }
                    /* try { // try from 001cf33d to 001cf354 has its CatchHandler @ 001cf403 */
  sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 8),0);
  (**(code **)(**(int **)(this + 8) + 0xc))(*(int **)(this + 8),0x447b4000);
  return;
}



/* 0x001bf420 game::Ant::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Ant::tick(float) */

void __thiscall game::Ant::tick(Ant *this,float param_1)

{
  sys::gfx::GfxSprite::animTick(*(GfxSprite **)(this + 8),param_1);
  Bug::tick((Bug *)this,param_1);
  return;
}



/* 0x001bf470 game::Ant::destroy */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Ant::destroy(game::Flame*) */

void __thiscall game::Ant::destroy(Ant *this,Flame *param_1)

{
  int *piVar1;
  Ant AVar2;
  Ant *pAVar3;
  Gfx *pGVar4;
  uint uVar5;
  HGEParticleSystem *this_00;
  int iVar6;
  int iVar7;
  Ant *pAVar8;
  int iVar9;
  Ant *pAVar10;
  longdouble lVar11;
  Ant *local_44;
  int local_40;
  undefined1 local_3a;
  undefined1 local_39 [4];
  undefined1 local_35;
  int local_34;
  undefined1 *local_30;
  int local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1cf479;
  if (this[0x20] != (Ant)0x0) {
    return;
  }
  Bug::destroy((Flame *)this);
  if (param_1 != (Flame *)0x0) {
    Flame::setColor(param_1,(SpriteColor *)(this + 0x40));
  }
  DAT_003448d0 = ~sys::Math::fastRand + DAT_003448d0;
  DAT_003448cc = (DAT_003448d0 >> 0x18 ^ DAT_003448d0 * 0x100) + DAT_003448cc;
  DAT_003448c8 = (DAT_003448cc >> 0x10 ^ DAT_003448cc * 0x10000) + DAT_003448c8;
  sys::Math::fastRand = sys::Math::fastRand + (DAT_003448c8 >> 8 ^ DAT_003448c8 * 0x1000000);
  if (sys::Math::fastRand % 3 == 0) {
    sys::audio::Sound::Play("audio/sfx/ant_death1.wav",1.0);
  }
  else if (sys::Math::fastRand % 3 == 1) {
    sys::audio::Sound::Play("audio/sfx/ant_death2.wav",1.0);
  }
  else {
    sys::audio::Sound::Play("audio/sfx/ant_death3.wav",1.0);
  }
  pAVar3 = *(Ant **)(Singleton<Game>::_GetHiddenPtr()::_instance + 8);
  iVar9 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0xc) - (int)pAVar3 >> 3;
  if (iVar9 == 0) goto LAB_001cf778;
  AVar2 = this[0x40];
  iVar6 = 0;
  uVar5 = iVar9 - 1U & 7;
  if (((pAVar3[4] == AVar2) && (this[0x41] == pAVar3[5])) &&
     (pAVar10 = pAVar3, this[0x42] == pAVar3[6])) {
LAB_001cf770:
    local_44 = pAVar10;
    local_40 = iVar6;
  }
  else {
    iVar6 = 1;
    pAVar8 = pAVar3 + 0xc;
    if (iVar9 == 1) goto LAB_001cf778;
    iVar7 = iVar6;
    if (uVar5 != 0) {
      if (uVar5 != 1) {
        if (uVar5 != 2) {
          if (uVar5 != 3) {
            if (uVar5 != 4) {
              if (uVar5 != 5) {
                if (uVar5 != 6) {
                  pAVar10 = pAVar3 + 8;
                  if (((*pAVar8 == AVar2) && (this[0x41] == pAVar3[0xd])) &&
                     (this[0x42] == pAVar3[0xe])) goto LAB_001cf770;
                  iVar6 = 2;
                  pAVar8 = pAVar3 + 0x14;
                }
                pAVar10 = pAVar8 + -4;
                if (((*pAVar8 == AVar2) && (this[0x41] == pAVar8[1])) && (this[0x42] == pAVar8[2]))
                goto LAB_001cf770;
                iVar6 = iVar6 + 1;
                pAVar8 = pAVar8 + 8;
              }
              pAVar10 = pAVar8 + -4;
              if (((*pAVar8 == AVar2) && (this[0x41] == pAVar8[1])) && (this[0x42] == pAVar8[2]))
              goto LAB_001cf770;
              iVar6 = iVar6 + 1;
              pAVar8 = pAVar8 + 8;
            }
            pAVar10 = pAVar8 + -4;
            if (((*pAVar8 == AVar2) && (this[0x41] == pAVar8[1])) && (this[0x42] == pAVar8[2]))
            goto LAB_001cf770;
            iVar6 = iVar6 + 1;
            pAVar8 = pAVar8 + 8;
          }
          pAVar10 = pAVar8 + -4;
          if (((*pAVar8 == AVar2) && (this[0x41] == pAVar8[1])) && (this[0x42] == pAVar8[2]))
          goto LAB_001cf770;
          iVar6 = iVar6 + 1;
          pAVar8 = pAVar8 + 8;
        }
        pAVar10 = pAVar8 + -4;
        if (((*pAVar8 == AVar2) && (this[0x41] == pAVar8[1])) && (this[0x42] == pAVar8[2]))
        goto LAB_001cf770;
        iVar6 = iVar6 + 1;
        pAVar8 = pAVar8 + 8;
      }
      pAVar10 = pAVar8 + -4;
      if (((*pAVar8 == AVar2) && (this[0x41] == pAVar8[1])) && (this[0x42] == pAVar8[2]))
      goto LAB_001cf770;
      iVar7 = iVar6 + 1;
      pAVar8 = pAVar8 + 8;
      if (iVar7 == iVar9) goto LAB_001cf778;
    }
    do {
      if (((*pAVar8 == AVar2) && (this[0x41] == pAVar8[1])) && (this[0x42] == pAVar8[2])) {
        iVar6 = iVar7;
        pAVar10 = pAVar8 + -4;
        goto LAB_001cf770;
      }
      iVar6 = iVar7 + 1;
      pAVar10 = pAVar8 + 4;
      if (((pAVar8[8] == AVar2) && (this[0x41] == pAVar8[9])) && (this[0x42] == pAVar8[10])) {
LAB_001cfa30:
        goto LAB_001cf770;
      }
      iVar6 = iVar7 + 2;
      pAVar10 = pAVar8 + 0xc;
      if (((pAVar8[0x10] == AVar2) && (this[0x41] == pAVar8[0x11])) && (this[0x42] == pAVar8[0x12]))
      goto LAB_001cfa30;
      iVar6 = iVar7 + 3;
      pAVar10 = pAVar8 + 0x14;
      if (((pAVar8[0x18] == AVar2) && (this[0x41] == pAVar8[0x19])) && (this[0x42] == pAVar8[0x1a]))
      goto LAB_001cfa30;
      iVar6 = iVar7 + 4;
      pAVar10 = pAVar8 + 0x1c;
      if (((pAVar8[0x20] == AVar2) && (this[0x41] == pAVar8[0x21])) && (this[0x42] == pAVar8[0x22]))
      goto LAB_001cfa30;
      iVar6 = iVar7 + 5;
      pAVar10 = pAVar8 + 0x24;
      if (((pAVar8[0x28] == AVar2) && (this[0x41] == pAVar8[0x29])) && (this[0x42] == pAVar8[0x2a]))
      goto LAB_001cfa30;
      iVar6 = iVar7 + 6;
      pAVar10 = pAVar8 + 0x2c;
      if (((pAVar8[0x30] == AVar2) && (this[0x41] == pAVar8[0x31])) && (this[0x42] == pAVar8[0x32]))
      goto LAB_001cfa30;
      iVar6 = iVar7 + 7;
      pAVar10 = pAVar8 + 0x34;
      if (((pAVar8[0x38] == AVar2) && (this[0x41] == pAVar8[0x39])) && (this[0x42] == pAVar8[0x3a]))
      goto LAB_001cfa30;
      iVar7 = iVar7 + 8;
      pAVar8 = pAVar8 + 0x40;
    } while (iVar7 != iVar9);
  }
LAB_001cf778:
  if (local_40 == 0) {
                    /* try { // try from 001cf79d to 001cf7a1 has its CatchHandler @ 001cfdc2 */
    FUN_002a5b70(&local_2c,"white_",&local_3a);
  }
  else {
                    /* try { // try from 001cfa01 to 001cfa05 has its CatchHandler @ 001cfc71 */
    FUN_002a5b70(&local_2c,&DAT_002bc100,local_39);
  }
  local_30 = &DAT_0034a944;
                    /* try { // try from 001cf7c6 to 001cf7f8 has its CatchHandler @ 001cfdb8 */
  FUN_002a4a50(&local_30,*(int *)(*(int *)local_44 + -0xc) + 10);
  FUN_002a4ca0(&local_30,"particles/",10);
  FUN_002a4b20(&local_30,local_44);
                    /* try { // try from 001cf808 to 001cf80c has its CatchHandler @ 001cfdb4 */
  FUN_002a50f0(&local_28,&local_30);
                    /* try { // try from 001cf81c to 001cf820 has its CatchHandler @ 001cfdb2 */
  FUN_002a4b20(&local_28,&local_2c);
                    /* try { // try from 001cf830 to 001cf834 has its CatchHandler @ 001cfdae */
  FUN_002a50f0(&local_34,&local_28);
                    /* try { // try from 001cf84e to 001cf852 has its CatchHandler @ 001cfd49 */
  FUN_002a4ca0(&local_34,"explosion.psi",0xd);
  if ((undefined4 *)((int)local_28 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)((int)local_28 + -4);
    iVar9 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      FUN_002a3b30((undefined4 *)((int)local_28 + -0xc),&local_35);
    }
  }
  if ((undefined4 *)(local_30 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_30 + -4);
    iVar9 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      FUN_002a3b30(local_30 + -0xc,&local_28);
    }
  }
  if ((undefined4 *)(local_2c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_2c + -4);
    iVar9 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      FUN_002a3b30((undefined4 *)(local_2c + -0xc),&local_28);
    }
  }
  iVar9 = *(int *)(this + 8);
  pGVar4 = *(Gfx **)(this + 0x3c);
  local_24 = *(float *)(iVar9 + 0xac) * 0.5 + *(float *)(iVar9 + 100);
  local_28 = *(float *)(iVar9 + 0xa8) * 0.5 + *(float *)(iVar9 + 0x60);
  local_20 = 0;
                    /* try { // try from 001cf8e5 to 001cf8e9 has its CatchHandler @ 001cfcd6 */
  FUN_002a5b70(&local_2c,"gfx/ParticleTexture",&local_35);
                    /* try { // try from 001cf921 to 001cf925 has its CatchHandler @ 001cfc9e */
  this_00 = (HGEParticleSystem *)
            HGE::HGEParticleManager::spawnPS
                      (Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance,
                       (string *)&local_34,(string *)&local_2c,(TVector *)&local_28,true,1001.0,
                       pGVar4);
  if ((undefined4 *)(local_2c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_2c + -4);
    iVar9 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      FUN_002a3b30((undefined4 *)(local_2c + -0xc),&local_30);
    }
  }
                    /* try { // try from 001cf945 to 001cf96d has its CatchHandler @ 001cfcd6 */
  HGE::HGEParticleSystem::setParent(this_00,*(Gfx **)(this + 0x3c));
  lVar11 = (longdouble)LevelScale::scale(1.0);
  HGE::HGEParticleSystem::setScale(this_00,(float)lVar11);
  *(float *)(this_00 + 0x14) = -(*(float *)(*(int *)(this + 8) + 0x68) + 3.1415927);
  if ((undefined4 *)(local_34 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_34 + -4);
    iVar9 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      FUN_002a3b30((undefined4 *)(local_34 + -0xc),&local_28);
    }
  }
  return;
}


