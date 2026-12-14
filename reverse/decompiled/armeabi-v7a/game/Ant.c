/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0014e3c8 game::Ant::~Ant */

/* game::Ant::~Ant() */

Ant * __thiscall game::Ant::~Ant(Ant *this)

{
  *(undefined ***)this = &PTR__Ant_1_00238718;
  Bug::~Bug((Bug *)this);
  return this;
}



/* 0x0014e3e4 game::Ant::~Ant */

/* game::Ant::~Ant() */

Ant * __thiscall game::Ant::~Ant(Ant *this)

{
  ~Ant(this);
  operator_delete(this);
  return this;
}



/* 0x0014e3f8 game::Ant::Ant */

/* game::Ant::Ant(char const*, math::TVector<float, 2> const&, std::string const&,
   sys::gfx::GfxSprite::SpriteColor const&, std::string const&, sys::gfx::Gfx*) */

Ant * __thiscall
game::Ant::Ant(Ant *this,char *param_1,TVector *param_2,string *param_3,SpriteColor *param_4,
              string *param_5,Gfx *param_6)

{
  Ant AVar1;
  bool bVar2;
  GfxSprite *pGVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  int *piVar7;
  code *pcVar8;
  float fVar9;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar10;
  undefined1 auStack_3c [4];
  int local_38;
  int local_34 [2];
  
  Bug::Bug((Bug *)this,param_1,param_2);
  *(undefined ***)this = &PTR__Ant_1_00238718;
  AVar1 = *(Ant *)(param_4 + 2);
  *(undefined2 *)(this + 0x40) = *(undefined2 *)param_4;
  this[0x42] = AVar1;
  *(string **)(this + 0x44) = param_3;
  *(Gfx **)(this + 0x3c) = param_6;
  *(undefined4 *)(this + 0x30) = 1;
  FUN_001ec568((string *)&local_38,&DAT_002141ec,auStack_3c);
  pGVar3 = operator_new(0xe0);
  sys::gfx::GfxSprite::GfxSprite(pGVar3,param_5,(string *)&local_38);
  iVar4 = *(int *)(this + 8);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
    if ((*(int **)(this + 8))[1] == 0) {
      (**(code **)(**(int **)(this + 8) + 4))();
    }
  }
  *(GfxSprite **)(this + 8) = pGVar3;
  if (pGVar3 != (GfxSprite *)0x0) {
    *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
  }
  if ((undefined4 *)(local_38 + -0xc) != &DAT_00242a08) {
    piVar7 = (int *)(local_38 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar7);
      iVar4 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete((undefined4 *)(local_38 + -0xc));
    }
  }
  fVar9 = (float)sys::gfx::Gfx::setParent(*(Gfx **)(this + 8),param_6);
  iVar4 = *(int *)(this + 8);
  uVar5 = LevelScale::sizex(fVar9);
  *(undefined4 *)(iVar4 + 0xa8) = uVar5;
  *(undefined1 *)(iVar4 + 0x4d) = 1;
  iVar4 = *(int *)(this + 8);
  uVar5 = LevelScale::sizey(extraout_s0);
  *(undefined4 *)(iVar4 + 0xac) = uVar5;
  *(undefined1 *)(iVar4 + 0x4d) = 1;
  piVar7 = *(int **)(this + 8);
  pcVar8 = *(code **)(*piVar7 + 8);
  fVar9 = (float)LevelScale::posx(extraout_s0_00);
  fVar10 = *(float *)(*(int *)(this + 8) + 0xa8);
  fVar6 = (float)LevelScale::posy(extraout_s0_01);
  (*pcVar8)(piVar7,fVar9 - fVar10 * 0.5,fVar6 - *(float *)(*(int *)(this + 8) + 0xac) * 0.5);
  pGVar3 = *(GfxSprite **)(this + 8);
  FUN_001ec568((string *)local_34,"xml_bin/ant_anim.bin",auStack_3c);
  sys::gfx::GfxSprite::loadAnim(pGVar3,(string *)local_34);
  if ((undefined4 *)(local_34[0] + -0xc) != &DAT_00242a08) {
    piVar7 = (int *)(local_34[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar7);
      iVar4 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete((undefined4 *)(local_34[0] + -0xc));
    }
  }
  sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 8),0);
  (**(code **)(**(int **)(this + 8) + 0xc))(*(int **)(this + 8),0x447b4000);
  return this;
}



/* 0x0014e5ec game::Ant::tick */

/* game::Ant::tick(float) */

void __thiscall game::Ant::tick(Ant *this,float param_1)

{
  float fVar1;
  
  fVar1 = (float)sys::gfx::GfxSprite::animTick(*(GfxSprite **)(this + 8),param_1);
  Bug::tick((Bug *)this,fVar1);
  return;
}



/* 0x0014e604 game::Ant::destroy */

/* game::Ant::destroy(game::Flame*) */

void __thiscall game::Ant::destroy(Ant *this,Flame *param_1)

{
  Ant AVar1;
  bool bVar2;
  HGEParticleManager *this_00;
  int iVar3;
  HGEParticleSystem *this_01;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  Ant *pAVar9;
  int *piVar10;
  int *unaff_r8;
  int iVar11;
  float fVar12;
  int local_5c;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [16];
  int local_40;
  undefined1 *local_3c;
  int local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  
  if (this[0x20] != (Ant)0x0) {
    return;
  }
  fVar12 = (float)Bug::destroy((Flame *)this);
  if (param_1 != (Flame *)0x0) {
    fVar12 = (float)Flame::setColor(param_1,(SpriteColor *)(this + 0x40));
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
    sys::audio::Sound::Play("audio/sfx/ant_death1.wav",fVar12);
  }
  else if ((uint)sys::Math::fastRand._0_4_ % 3 == 1) {
    sys::audio::Sound::Play("audio/sfx/ant_death2.wav",fVar12);
  }
  else {
    sys::audio::Sound::Play("audio/sfx/ant_death3.wav",fVar12);
  }
  piVar10 = *(int **)(Singleton<Game>::_GetHiddenPtr()::_instance + 8);
  iVar3 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0xc) - (int)piVar10 >> 3;
  if (iVar3 == 0) goto LAB_0015e842;
  pAVar9 = (Ant *)(piVar10 + 1);
  iVar5 = 0;
  AVar1 = this[0x40];
  uVar4 = iVar3 - 1U & 7;
  if (((*pAVar9 == AVar1) && (this[0x41] == *(Ant *)((int)piVar10 + 5))) &&
     (piVar8 = piVar10, this[0x42] == *(Ant *)((int)piVar10 + 6))) {
LAB_0015e83e:
    unaff_r8 = piVar8;
    local_5c = iVar5;
  }
  else {
    iVar6 = 1;
    piVar7 = piVar10 + 2;
    if (iVar3 == 1) goto LAB_0015e842;
    if (uVar4 != 0) {
      iVar5 = iVar6;
      if (uVar4 != 1) {
        if (uVar4 != 2) {
          if (uVar4 != 3) {
            if (uVar4 != 4) {
              if (uVar4 != 5) {
                if (uVar4 != 6) {
                  iVar6 = (int)piVar7 - (int)piVar10;
                  if (((pAVar9[iVar6] == AVar1) && (this[0x41] == pAVar9[iVar6 + 1])) &&
                     (piVar8 = piVar7, this[0x42] == pAVar9[iVar6 + 2])) goto LAB_0015e83e;
                  iVar5 = 2;
                  piVar7 = piVar10 + 4;
                }
                iVar6 = (int)piVar7 - (int)piVar10;
                if (((pAVar9[iVar6] == AVar1) && (this[0x41] == pAVar9[iVar6 + 1])) &&
                   (piVar8 = piVar7, this[0x42] == pAVar9[iVar6 + 2])) goto LAB_0015e83e;
                iVar5 = iVar5 + 1;
                piVar7 = piVar7 + 2;
              }
              iVar6 = (int)piVar7 - (int)piVar10;
              if (((pAVar9[iVar6] == AVar1) && (this[0x41] == pAVar9[iVar6 + 1])) &&
                 (piVar8 = piVar7, this[0x42] == pAVar9[iVar6 + 2])) goto LAB_0015e83e;
              iVar5 = iVar5 + 1;
              piVar7 = piVar7 + 2;
            }
            iVar6 = (int)piVar7 - (int)piVar10;
            if (((pAVar9[iVar6] == AVar1) && (this[0x41] == pAVar9[iVar6 + 1])) &&
               (piVar8 = piVar7, this[0x42] == pAVar9[iVar6 + 2])) goto LAB_0015e83e;
            iVar5 = iVar5 + 1;
            piVar7 = piVar7 + 2;
          }
          iVar6 = (int)piVar7 - (int)piVar10;
          if (((pAVar9[iVar6] == AVar1) && (this[0x41] == pAVar9[iVar6 + 1])) &&
             (piVar8 = piVar7, this[0x42] == pAVar9[iVar6 + 2])) goto LAB_0015e83e;
          iVar5 = iVar5 + 1;
          piVar7 = piVar7 + 2;
        }
        iVar6 = (int)piVar7 - (int)piVar10;
        if (((pAVar9[iVar6] == AVar1) && (this[0x41] == pAVar9[iVar6 + 1])) &&
           (piVar8 = piVar7, this[0x42] == pAVar9[iVar6 + 2])) goto LAB_0015e83e;
        iVar5 = iVar5 + 1;
        piVar7 = piVar7 + 2;
      }
      iVar6 = (int)piVar7 - (int)piVar10;
      if (((pAVar9[iVar6] == AVar1) && (this[0x41] == pAVar9[iVar6 + 1])) &&
         (piVar8 = piVar7, this[0x42] == pAVar9[iVar6 + 2])) goto LAB_0015e83e;
      iVar6 = iVar5 + 1;
      piVar7 = piVar7 + 2;
      if (iVar6 == iVar3) goto LAB_0015e842;
    }
    do {
      iVar11 = (int)piVar7 - (int)piVar10;
      if (((pAVar9[iVar11] == AVar1) && (this[0x41] == pAVar9[iVar11 + 1])) &&
         (iVar5 = iVar6, piVar8 = piVar7, this[0x42] == pAVar9[iVar11 + 2])) goto LAB_0015e83e;
      iVar5 = iVar6 + 1;
      iVar11 = (int)(piVar7 + 2) - (int)piVar10;
      if (((pAVar9[iVar11] == AVar1) && (this[0x41] == pAVar9[iVar11 + 1])) &&
         (piVar8 = piVar7 + 2, this[0x42] == pAVar9[iVar11 + 2])) goto LAB_0015e83e;
      iVar5 = iVar6 + 2;
      iVar11 = (int)(piVar7 + 4) - (int)piVar10;
      if (((pAVar9[iVar11] == AVar1) && (this[0x41] == pAVar9[iVar11 + 1])) &&
         (piVar8 = piVar7 + 4, this[0x42] == pAVar9[iVar11 + 2])) goto LAB_0015e83e;
      iVar5 = iVar6 + 3;
      iVar11 = (int)(piVar7 + 6) - (int)piVar10;
      if (((pAVar9[iVar11] == AVar1) && (this[0x41] == pAVar9[iVar11 + 1])) &&
         (piVar8 = piVar7 + 6, this[0x42] == pAVar9[iVar11 + 2])) goto LAB_0015e83e;
      iVar5 = iVar6 + 4;
      iVar11 = (int)(piVar7 + 8) - (int)piVar10;
      if (((pAVar9[iVar11] == AVar1) && (this[0x41] == pAVar9[iVar11 + 1])) &&
         (piVar8 = piVar7 + 8, this[0x42] == pAVar9[iVar11 + 2])) goto LAB_0015e83e;
      iVar5 = iVar6 + 5;
      iVar11 = (int)(piVar7 + 10) - (int)piVar10;
      if (((pAVar9[iVar11] == AVar1) && (this[0x41] == pAVar9[iVar11 + 1])) &&
         (piVar8 = piVar7 + 10, this[0x42] == pAVar9[iVar11 + 2])) goto LAB_0015e83e;
      iVar5 = iVar6 + 6;
      iVar11 = (int)(piVar7 + 0xc) - (int)piVar10;
      if (((pAVar9[iVar11] == AVar1) && (this[0x41] == pAVar9[iVar11 + 1])) &&
         (piVar8 = piVar7 + 0xc, this[0x42] == pAVar9[iVar11 + 2])) goto LAB_0015e83e;
      iVar5 = iVar6 + 7;
      iVar11 = (int)(piVar7 + 0xe) - (int)piVar10;
      if (((pAVar9[iVar11] == AVar1) && (this[0x41] == pAVar9[iVar11 + 1])) &&
         (piVar8 = piVar7 + 0xe, this[0x42] == pAVar9[iVar11 + 2])) goto LAB_0015e83e;
      iVar6 = iVar6 + 8;
      piVar7 = piVar7 + 0x10;
    } while (iVar6 != iVar3);
  }
LAB_0015e842:
  local_3c = &DAT_00242a14;
  FUN_001ebba8(&local_3c,*(int *)(*unaff_r8 + -0xc) + 10);
  FUN_001ebd3c(&local_3c,"particles/",10);
  FUN_001ebc28(&local_3c,unaff_r8);
  if (local_5c == 0) {
    FUN_001ec568((string *)&local_38,"white_",auStack_54);
  }
  else {
    FUN_001ec568((string *)&local_38,&DAT_00216380,auStack_50);
  }
  FUN_001ebff0((TVector *)&local_34,&local_3c);
  FUN_001ebc28((TVector *)&local_34,(string *)&local_38);
  FUN_001ebff0((string *)&local_40,(TVector *)&local_34);
  FUN_001ebd3c((string *)&local_40,"explosion.psi",0xd);
  if ((undefined4 *)((int)local_34 + -0xc) != &DAT_00242a08) {
    piVar10 = (int *)((int)local_34 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar10);
      iVar3 = *piVar10;
      bVar2 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar2);
    *piVar10 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)((int)local_34 + -0xc));
    }
  }
  if ((undefined4 *)(local_38 + -0xc) != &DAT_00242a08) {
    piVar10 = (int *)(local_38 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar10);
      iVar3 = *piVar10;
      bVar2 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar2);
    *piVar10 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_38 + -0xc));
    }
  }
  if ((undefined4 *)(local_3c + -0xc) != &DAT_00242a08) {
    piVar10 = (int *)(local_3c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar10);
      iVar3 = *piVar10;
      bVar2 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar2);
    *piVar10 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(local_3c + -0xc);
    }
  }
  this_00 = Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance;
  fVar12 = (float)FUN_001ec568((string *)&local_38,"gfx/ParticleTexture",&local_3c);
  iVar3 = *(int *)(this + 8);
  local_2c = 0;
  local_30 = *(float *)(iVar3 + 100) + *(float *)(iVar3 + 0xac) * 0.5;
  local_34 = *(float *)(iVar3 + 0x60) + *(float *)(iVar3 + 0xa8) * 0.5;
  this_01 = (HGEParticleSystem *)
            HGE::HGEParticleManager::spawnPS
                      (this_00,(string *)&local_40,(string *)&local_38,(TVector *)&local_34,true,
                       fVar12,(Gfx *)0x447a4000);
  if ((undefined4 *)(local_38 + -0xc) != &DAT_00242a08) {
    piVar10 = (int *)(local_38 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar10);
      iVar3 = *piVar10;
      bVar2 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar2);
    *piVar10 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_38 + -0xc));
    }
  }
  fVar12 = (float)HGE::HGEParticleSystem::setParent(this_01,*(Gfx **)(this + 0x3c));
  fVar12 = (float)LevelScale::scale(fVar12);
  HGE::HGEParticleSystem::setScale(this_01,fVar12);
  *(float *)(this_01 + 0x14) = -(*(float *)(*(int *)(this + 8) + 0x68) + 3.1415927);
  if ((undefined4 *)(local_40 + -0xc) != &DAT_00242a08) {
    piVar10 = (int *)(local_40 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar10);
      iVar3 = *piVar10;
      bVar2 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar2);
    *piVar10 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_40 + -0xc));
    }
  }
  return;
}


