/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001bfdd0 game::Beetle::~Beetle */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Beetle::~Beetle() */

void __thiscall game::Beetle::~Beetle(Beetle *this)

{
  *(undefined ***)this = &PTR__Beetle_00340330;
  Bug::~Bug((Bug *)this);
  return;
}



/* 0x001bfe00 game::Beetle::~Beetle */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Beetle::~Beetle() */

void __thiscall game::Beetle::~Beetle(Beetle *this)

{
  ~Beetle(this);
  operator_delete(this);
  return;
}



/* 0x001bfe30 game::Beetle::destroy */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Beetle::destroy(game::Flame*) */

void __thiscall game::Beetle::destroy(Beetle *this,Flame *param_1)

{
  int *piVar1;
  Beetle BVar2;
  Beetle *pBVar3;
  Gfx *pGVar4;
  uint uVar5;
  HGEParticleSystem *this_00;
  int iVar6;
  int iVar7;
  int iVar8;
  Beetle *pBVar9;
  Beetle *pBVar10;
  longdouble lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  Beetle *local_44;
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
  
  uStack_14 = 0x1cfe39;
  if (this[0x20] != (Beetle)0x0) {
    return;
  }
  *(undefined4 *)(this + 0x18) = 0;
  this[0x20] = (Beetle)0x1;
  pBVar3 = *(Beetle **)(Singleton<Game>::_GetHiddenPtr()::_instance + 8);
  iVar6 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0xc) - (int)pBVar3 >> 3;
  if (iVar6 == 0) goto LAB_001d0098;
  BVar2 = this[0x44];
  uVar5 = iVar6 - 1U & 7;
  if ((pBVar3[4] == BVar2) && (this[0x45] == pBVar3[5])) {
    iVar8 = 0;
    pBVar10 = pBVar3;
    if (this[0x46] != pBVar3[6]) goto LAB_001cfe9b;
LAB_001d0090:
    local_44 = pBVar10;
    local_40 = iVar8;
  }
  else {
LAB_001cfe9b:
    iVar7 = 1;
    pBVar9 = pBVar3 + 0xc;
    if (iVar6 == 1) goto LAB_001d0098;
    if (uVar5 != 0) {
      if (uVar5 != 1) {
        if (uVar5 != 2) {
          if (uVar5 != 3) {
            if (uVar5 != 4) {
              if (uVar5 != 5) {
                if (uVar5 != 6) {
                  pBVar10 = pBVar3 + 8;
                  if (((*pBVar9 == BVar2) && (this[0x45] == pBVar3[0xd])) &&
                     (iVar8 = iVar7, this[0x46] == pBVar3[0xe])) goto LAB_001d0090;
                  iVar7 = 2;
                  pBVar9 = pBVar3 + 0x14;
                }
                pBVar10 = pBVar9 + -4;
                if (((*pBVar9 == BVar2) && (this[0x45] == pBVar9[1])) &&
                   (iVar8 = iVar7, this[0x46] == pBVar9[2])) goto LAB_001d0090;
                iVar7 = iVar7 + 1;
                pBVar9 = pBVar9 + 8;
              }
              pBVar10 = pBVar9 + -4;
              if (((*pBVar9 == BVar2) && (this[0x45] == pBVar9[1])) &&
                 (iVar8 = iVar7, this[0x46] == pBVar9[2])) goto LAB_001d0090;
              iVar7 = iVar7 + 1;
              pBVar9 = pBVar9 + 8;
            }
            pBVar10 = pBVar9 + -4;
            if (((*pBVar9 == BVar2) && (this[0x45] == pBVar9[1])) &&
               (iVar8 = iVar7, this[0x46] == pBVar9[2])) goto LAB_001d0090;
            iVar7 = iVar7 + 1;
            pBVar9 = pBVar9 + 8;
          }
          pBVar10 = pBVar9 + -4;
          if (((*pBVar9 == BVar2) && (this[0x45] == pBVar9[1])) &&
             (iVar8 = iVar7, this[0x46] == pBVar9[2])) goto LAB_001d0090;
          iVar7 = iVar7 + 1;
          pBVar9 = pBVar9 + 8;
        }
        pBVar10 = pBVar9 + -4;
        if (((*pBVar9 == BVar2) && (this[0x45] == pBVar9[1])) &&
           (iVar8 = iVar7, this[0x46] == pBVar9[2])) goto LAB_001d0090;
        iVar7 = iVar7 + 1;
        pBVar9 = pBVar9 + 8;
      }
      pBVar10 = pBVar9 + -4;
      if (((*pBVar9 == BVar2) && (this[0x45] == pBVar9[1])) &&
         (iVar8 = iVar7, this[0x46] == pBVar9[2])) goto LAB_001d0090;
      iVar7 = iVar7 + 1;
      pBVar9 = pBVar9 + 8;
      if (iVar7 == iVar6) goto LAB_001d0098;
    }
    do {
      pBVar10 = pBVar9 + -4;
      if (((*pBVar9 == BVar2) && (this[0x45] == pBVar9[1])) &&
         (iVar8 = iVar7, this[0x46] == pBVar9[2])) goto LAB_001d0090;
      iVar8 = iVar7 + 1;
      pBVar10 = pBVar9 + 4;
      if (((pBVar9[8] == BVar2) && (this[0x45] == pBVar9[9])) && (this[0x46] == pBVar9[10]))
      goto LAB_001d0090;
      iVar8 = iVar7 + 2;
      pBVar10 = pBVar9 + 0xc;
      if (((pBVar9[0x10] == BVar2) && (this[0x45] == pBVar9[0x11])) && (this[0x46] == pBVar9[0x12]))
      goto LAB_001d0090;
      iVar8 = iVar7 + 3;
      pBVar10 = pBVar9 + 0x14;
      if (((pBVar9[0x18] == BVar2) && (this[0x45] == pBVar9[0x19])) && (this[0x46] == pBVar9[0x1a]))
      goto LAB_001d0090;
      iVar8 = iVar7 + 4;
      pBVar10 = pBVar9 + 0x1c;
      if (((pBVar9[0x20] == BVar2) && (this[0x45] == pBVar9[0x21])) && (this[0x46] == pBVar9[0x22]))
      goto LAB_001d0090;
      iVar8 = iVar7 + 5;
      pBVar10 = pBVar9 + 0x24;
      if (((pBVar9[0x28] == BVar2) && (this[0x45] == pBVar9[0x29])) && (this[0x46] == pBVar9[0x2a]))
      goto LAB_001d0090;
      iVar8 = iVar7 + 6;
      pBVar10 = pBVar9 + 0x2c;
      if (((pBVar9[0x30] == BVar2) && (this[0x45] == pBVar9[0x31])) && (this[0x46] == pBVar9[0x32]))
      goto LAB_001d0090;
      iVar8 = iVar7 + 7;
      pBVar10 = pBVar9 + 0x34;
      if (((pBVar9[0x38] == BVar2) && (this[0x45] == pBVar9[0x39])) && (this[0x46] == pBVar9[0x3a]))
      goto LAB_001d0090;
      iVar7 = iVar7 + 8;
      pBVar9 = pBVar9 + 0x40;
    } while (iVar7 != iVar6);
  }
LAB_001d0098:
  if (local_40 == 0) {
                    /* try { // try from 001d03f9 to 001d03fd has its CatchHandler @ 001d0816 */
    FUN_002a5b70(&local_2c,"white_",&local_3a);
  }
  else {
                    /* try { // try from 001d00bd to 001d00c1 has its CatchHandler @ 001d07ca */
    FUN_002a5b70(&local_2c,&DAT_002bc100,local_39);
  }
  local_30 = &DAT_0034a944;
                    /* try { // try from 001d00e7 to 001d0119 has its CatchHandler @ 001d0731 */
  FUN_002a4a50(&local_30,*(int *)(*(int *)local_44 + -0xc) + 10);
  FUN_002a4ca0(&local_30,"particles/",10);
  FUN_002a4b20(&local_30,local_44);
                    /* try { // try from 001d0129 to 001d012d has its CatchHandler @ 001d076b */
  FUN_002a50f0(&local_28,&local_30);
                    /* try { // try from 001d013d to 001d0141 has its CatchHandler @ 001d076d */
  FUN_002a4b20(&local_28,&local_2c);
                    /* try { // try from 001d0151 to 001d0155 has its CatchHandler @ 001d0788 */
  FUN_002a50f0(&local_34,&local_28);
                    /* try { // try from 001d016f to 001d0173 has its CatchHandler @ 001d078a */
  FUN_002a4ca0(&local_34,"explosion.psi",0xd);
  if ((undefined4 *)((int)local_28 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)((int)local_28 + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)((int)local_28 + -0xc),&local_35);
    }
  }
  if ((undefined4 *)(local_30 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_30 + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30(local_30 + -0xc,&local_28);
    }
  }
  if ((undefined4 *)(local_2c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_2c + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)(local_2c + -0xc),&local_28);
    }
  }
  iVar6 = *(int *)(this + 8);
  pGVar4 = *(Gfx **)(this + 0x3c);
  local_24 = *(float *)(iVar6 + 0xac) * 0.5 + *(float *)(iVar6 + 100);
  local_28 = *(float *)(iVar6 + 0xa8) * 0.5 + *(float *)(iVar6 + 0x60);
  local_20 = 0;
                    /* try { // try from 001d0206 to 001d020a has its CatchHandler @ 001d0865 */
  FUN_002a5b70(&local_2c,"gfx/ParticleTexture",&local_35);
                    /* try { // try from 001d0242 to 001d0246 has its CatchHandler @ 001d0886 */
  this_00 = (HGEParticleSystem *)
            HGE::HGEParticleManager::spawnPS
                      (Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance,
                       (string *)&local_34,(string *)&local_2c,(TVector *)&local_28,true,1001.0,
                       pGVar4);
  if ((undefined4 *)(local_2c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_2c + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)(local_2c + -0xc),&local_30);
    }
  }
                    /* try { // try from 001d0263 to 001d03c3 has its CatchHandler @ 001d0865 */
  lVar11 = (longdouble)LevelScale::scale(1.0);
  HGE::HGEParticleSystem::setScale(this_00,(float)lVar11);
  *(float *)(this_00 + 0x14) = -(*(float *)(*(int *)(this + 8) + 0x68) + 3.1415927);
  if ((((param_1 == (Flame *)0x0) || (*(Beetle *)(param_1 + 4) != this[0x44])) ||
      (*(Beetle *)(param_1 + 5) != this[0x45])) || (*(Beetle *)(param_1 + 6) != this[0x46])) {
    fVar12 = *(float *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x20);
    fVar13 = cosf(fVar12);
    fVar14 = sinf(fVar12);
    DAT_003448d0 = ~sys::Math::fastRand + DAT_003448d0;
    DAT_003448cc = (DAT_003448d0 >> 0x18 ^ DAT_003448d0 * 0x100) + DAT_003448cc;
    DAT_003448c8 = (DAT_003448cc >> 0x10 ^ DAT_003448cc * 0x10000) + DAT_003448c8;
    sys::Math::fastRand = sys::Math::fastRand + (DAT_003448c8 >> 8 ^ DAT_003448c8 * 0x1000000);
    fVar12 = ((float)(sys::Math::fastRand >> 0x10) * 65536.0 + (float)(sys::Math::fastRand & 0xffff)
             ) * 2.9802322e-08 - 64.0;
    *(float *)(this + 0x54) = fVar13 * 1024.0;
    *(float *)(this + 0x4c) = fVar12 * fVar14 + fVar13 * -256.0;
    *(float *)(this + 0x48) = fVar13 * fVar12 - fVar14 * -256.0;
    *(float *)(this + 0x50) = -(fVar14 * 1024.0);
    sys::audio::Sound::Play("audio/sfx/beetle_fall.wav",1.0);
  }
  else {
    this[0x47] = (Beetle)0x1;
    DAT_003448d0 = ~sys::Math::fastRand + DAT_003448d0;
    DAT_003448cc = (DAT_003448d0 >> 0x18 ^ DAT_003448d0 * 0x100) + DAT_003448cc;
    DAT_003448c8 = (DAT_003448cc >> 0x10 ^ DAT_003448cc * 0x10000) + DAT_003448c8;
    sys::Math::fastRand = (DAT_003448c8 >> 8 ^ DAT_003448c8 * 0x1000000) + sys::Math::fastRand;
    if (sys::Math::fastRand % 3 == 0) {
      sys::audio::Sound::Play("audio/sfx/beetle_death1.wav",1.0);
    }
    else if (sys::Math::fastRand % 3 == 1) {
      sys::audio::Sound::Play("audio/sfx/beetle_death2.wav",1.0);
    }
    else {
                    /* try { // try from 001d0662 to 001d071d has its CatchHandler @ 001d0865 */
      sys::audio::Sound::Play("audio/sfx/beetle_death3.wav",1.0);
    }
  }
  if ((undefined4 *)(local_34 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_34 + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_002a3b30((undefined4 *)(local_34 + -0xc),&local_28);
    }
  }
  return;
}



/* 0x001c08b0 game::Beetle::Beetle */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Beetle::Beetle(char const*, math::TVector<float, 2> const&, std::string const&,
   sys::gfx::GfxSprite::SpriteColor const&, std::string const&, sys::gfx::Gfx*) */

void __thiscall
game::Beetle::Beetle
          (Beetle *this,char *param_1,TVector *param_2,string *param_3,SpriteColor *param_4,
          string *param_5,Gfx *param_6)

{
  float fVar1;
  Beetle BVar2;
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
  
  uStack_14 = 0x1d08b9;
  Bug::Bug((Bug *)this,param_1,param_2);
  *(string **)(this + 0x40) = param_3;
  *(undefined ***)this = &PTR__Beetle_00340330;
  *(undefined2 *)(this + 0x44) = *(undefined2 *)param_4;
  BVar2 = *(Beetle *)(param_4 + 2);
  this[0x47] = (Beetle)0x0;
  this[0x46] = BVar2;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x30) = 2;
  *(Gfx **)(this + 0x3c) = param_6;
                    /* try { // try from 001d0945 to 001d0949 has its CatchHandler @ 001d0ba3 */
  FUN_002a5b70(&local_24,&DAT_002ba850,&local_25);
                    /* try { // try from 001d0951 to 001d0955 has its CatchHandler @ 001d0b7a */
  this_00 = operator_new(0xe0);
                    /* try { // try from 001d096b to 001d096f has its CatchHandler @ 001d0b95 */
  sys::gfx::GfxSprite::GfxSprite((GfxSprite *)this_00,param_5,(string *)&local_24);
  piVar3 = *(int **)(this + 8);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 + -1 == 0)) {
                    /* try { // try from 001d0b05 to 001d0b07 has its CatchHandler @ 001d0b7a */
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
                    /* try { // try from 001d09b1 to 001d0aa7 has its CatchHandler @ 001d0ba3 */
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
  FUN_002a5b70(local_20,"xml_bin/beetle_anim.bin",&local_25);
                    /* try { // try from 001d0ab6 to 001d0aba has its CatchHandler @ 001d0b51 */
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
                    /* try { // try from 001d0ad8 to 001d0aef has its CatchHandler @ 001d0ba3 */
  sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 8),0);
  (**(code **)(**(int **)(this + 8) + 0xc))(*(int **)(this + 8),0x447b4000);
  return;
}



/* 0x001c0bc0 game::Beetle::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Beetle::tick(float) */

void __thiscall game::Beetle::tick(Beetle *this,float param_1)

{
  sys::gfx::GfxSprite::animTick(*(GfxSprite **)(this + 8),param_1);
  Bug::tick((Bug *)this,param_1);
  return;
}


