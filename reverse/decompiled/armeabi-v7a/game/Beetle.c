/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0014ed18 game::Beetle::~Beetle */

/* game::Beetle::~Beetle() */

Beetle * __thiscall game::Beetle::~Beetle(Beetle *this)

{
  *(undefined ***)this = &PTR__Beetle_1_00238740;
  Bug::~Bug((Bug *)this);
  return this;
}



/* 0x0014ed34 game::Beetle::~Beetle */

/* game::Beetle::~Beetle() */

Beetle * __thiscall game::Beetle::~Beetle(Beetle *this)

{
  ~Beetle(this);
  operator_delete(this);
  return this;
}



/* 0x0014ed48 game::Beetle::destroy */

/* game::Beetle::destroy(game::Flame*) */

void __thiscall game::Beetle::destroy(Beetle *this,Flame *param_1)

{
  Beetle BVar1;
  bool bVar2;
  HGEParticleManager *this_00;
  int *piVar3;
  int iVar4;
  HGEParticleSystem *this_01;
  float extraout_r0;
  float extraout_r0_00;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  Beetle *pBVar10;
  int iVar11;
  float fVar12;
  float extraout_s0;
  float extraout_s0_00;
  float fVar13;
  int *local_68;
  int local_64;
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [16];
  int local_48;
  undefined1 *local_44;
  int local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  
  if (this[0x20] != (Beetle)0x0) {
    return;
  }
  *(undefined4 *)(this + 0x18) = 0;
  this[0x20] = (Beetle)0x1;
  piVar3 = *(int **)(Singleton<Game>::_GetHiddenPtr()::_instance + 8);
  iVar4 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0xc) - (int)piVar3 >> 3;
  if (iVar4 == 0) goto LAB_0015ee48;
  pBVar10 = (Beetle *)(piVar3 + 1);
  BVar1 = this[0x44];
  uVar5 = iVar4 - 1U & 7;
  if (((*pBVar10 == BVar1) && (this[0x45] == *(Beetle *)((int)piVar3 + 5))) &&
     (this[0x46] == *(Beetle *)((int)piVar3 + 6))) {
    iVar7 = 0;
    piVar9 = piVar3;
LAB_0015f3d6:
    local_68 = piVar9;
    local_64 = iVar7;
  }
  else {
    iVar6 = 1;
    piVar8 = piVar3 + 2;
    if (iVar4 == 1) goto LAB_0015ee48;
    if (uVar5 != 0) {
      iVar7 = iVar6;
      piVar9 = piVar8;
      if (uVar5 != 1) {
        if (uVar5 != 2) {
          if (uVar5 != 3) {
            if (uVar5 != 4) {
              if (uVar5 != 5) {
                if (uVar5 != 6) {
                  iVar6 = (int)piVar8 - (int)piVar3;
                  if (((pBVar10[iVar6] == BVar1) && (this[0x45] == pBVar10[iVar6 + 1])) &&
                     (this[0x46] == pBVar10[iVar6 + 2])) goto LAB_0015f3d6;
                  iVar7 = 2;
                  piVar9 = piVar3 + 4;
                }
                iVar6 = (int)piVar9 - (int)piVar3;
                if (((pBVar10[iVar6] == BVar1) && (this[0x45] == pBVar10[iVar6 + 1])) &&
                   (this[0x46] == pBVar10[iVar6 + 2])) goto LAB_0015f3d6;
                iVar7 = iVar7 + 1;
                piVar9 = piVar9 + 2;
              }
              iVar6 = (int)piVar9 - (int)piVar3;
              if (((pBVar10[iVar6] == BVar1) && (this[0x45] == pBVar10[iVar6 + 1])) &&
                 (this[0x46] == pBVar10[iVar6 + 2])) goto LAB_0015f3d6;
              iVar7 = iVar7 + 1;
              piVar9 = piVar9 + 2;
            }
            iVar6 = (int)piVar9 - (int)piVar3;
            if (((pBVar10[iVar6] == BVar1) && (this[0x45] == pBVar10[iVar6 + 1])) &&
               (this[0x46] == pBVar10[iVar6 + 2])) goto LAB_0015f3d6;
            iVar7 = iVar7 + 1;
            piVar9 = piVar9 + 2;
          }
          iVar6 = (int)piVar9 - (int)piVar3;
          if (((pBVar10[iVar6] == BVar1) && (this[0x45] == pBVar10[iVar6 + 1])) &&
             (this[0x46] == pBVar10[iVar6 + 2])) goto LAB_0015f3d6;
          iVar7 = iVar7 + 1;
          piVar9 = piVar9 + 2;
        }
        iVar6 = (int)piVar9 - (int)piVar3;
        if (((pBVar10[iVar6] == BVar1) && (this[0x45] == pBVar10[iVar6 + 1])) &&
           (this[0x46] == pBVar10[iVar6 + 2])) goto LAB_0015f3d6;
        iVar7 = iVar7 + 1;
        piVar9 = piVar9 + 2;
      }
      iVar6 = (int)piVar9 - (int)piVar3;
      if (((pBVar10[iVar6] == BVar1) && (this[0x45] == pBVar10[iVar6 + 1])) &&
         (this[0x46] == pBVar10[iVar6 + 2])) goto LAB_0015f3d6;
      iVar6 = iVar7 + 1;
      piVar8 = piVar9 + 2;
      if (iVar6 == iVar4) goto LAB_0015ee48;
    }
    do {
      iVar11 = (int)piVar8 - (int)piVar3;
      if (((pBVar10[iVar11] == BVar1) && (this[0x45] == pBVar10[iVar11 + 1])) &&
         (iVar7 = iVar6, piVar9 = piVar8, this[0x46] == pBVar10[iVar11 + 2])) goto LAB_0015f3d6;
      piVar9 = piVar8 + 2;
      iVar7 = iVar6 + 1;
      iVar11 = (int)piVar9 - (int)piVar3;
      if (((pBVar10[iVar11] == BVar1) && (this[0x45] == pBVar10[iVar11 + 1])) &&
         (this[0x46] == pBVar10[iVar11 + 2])) goto LAB_0015f3d6;
      piVar9 = piVar8 + 4;
      iVar7 = iVar6 + 2;
      iVar11 = (int)piVar9 - (int)piVar3;
      if (((pBVar10[iVar11] == BVar1) && (this[0x45] == pBVar10[iVar11 + 1])) &&
         (this[0x46] == pBVar10[iVar11 + 2])) goto LAB_0015f3d6;
      piVar9 = piVar8 + 6;
      iVar7 = iVar6 + 3;
      iVar11 = (int)piVar9 - (int)piVar3;
      if (((pBVar10[iVar11] == BVar1) && (this[0x45] == pBVar10[iVar11 + 1])) &&
         (this[0x46] == pBVar10[iVar11 + 2])) goto LAB_0015f3d6;
      piVar9 = piVar8 + 8;
      iVar7 = iVar6 + 4;
      iVar11 = (int)piVar9 - (int)piVar3;
      if (((pBVar10[iVar11] == BVar1) && (this[0x45] == pBVar10[iVar11 + 1])) &&
         (this[0x46] == pBVar10[iVar11 + 2])) goto LAB_0015f3d6;
      piVar9 = piVar8 + 10;
      iVar7 = iVar6 + 5;
      iVar11 = (int)piVar9 - (int)piVar3;
      if (((pBVar10[iVar11] == BVar1) && (this[0x45] == pBVar10[iVar11 + 1])) &&
         (this[0x46] == pBVar10[iVar11 + 2])) goto LAB_0015f3d6;
      piVar9 = piVar8 + 0xc;
      iVar7 = iVar6 + 6;
      iVar11 = (int)piVar9 - (int)piVar3;
      if (((pBVar10[iVar11] == BVar1) && (this[0x45] == pBVar10[iVar11 + 1])) &&
         (this[0x46] == pBVar10[iVar11 + 2])) goto LAB_0015f3d6;
      piVar9 = piVar8 + 0xe;
      iVar7 = iVar6 + 7;
      iVar11 = (int)piVar9 - (int)piVar3;
      if (((pBVar10[iVar11] == BVar1) && (this[0x45] == pBVar10[iVar11 + 1])) &&
         (this[0x46] == pBVar10[iVar11 + 2])) goto LAB_0015f3d6;
      iVar6 = iVar6 + 8;
      piVar8 = piVar8 + 0x10;
    } while (iVar6 != iVar4);
  }
LAB_0015ee48:
  local_44 = &DAT_00242a14;
  FUN_001ebba8(&local_44,*(int *)(*local_68 + -0xc) + 10);
  FUN_001ebd3c(&local_44,"particles/",10);
  FUN_001ebc28(&local_44,local_68);
  if (local_64 == 0) {
    FUN_001ec568((string *)&local_40,"white_",auStack_5c);
  }
  else {
    FUN_001ec568((string *)&local_40,&DAT_00216380,auStack_58);
  }
  FUN_001ebff0((TVector *)&local_3c,&local_44);
  FUN_001ebc28((TVector *)&local_3c,(string *)&local_40);
  FUN_001ebff0((string *)&local_48,(TVector *)&local_3c);
  FUN_001ebd3c((string *)&local_48,"explosion.psi",0xd);
  if ((undefined4 *)((int)local_3c + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)((int)local_3c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete((undefined4 *)((int)local_3c + -0xc));
    }
  }
  if ((undefined4 *)(local_40 + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_40 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete((undefined4 *)(local_40 + -0xc));
    }
  }
  if ((undefined4 *)(local_44 + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_44 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete(local_44 + -0xc);
    }
  }
  this_00 = Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance;
  fVar12 = (float)FUN_001ec568((string *)&local_40,"gfx/ParticleTexture",&local_44);
  iVar4 = *(int *)(this + 8);
  local_34 = 0;
  local_38 = *(float *)(iVar4 + 100) + *(float *)(iVar4 + 0xac) * 0.5;
  local_3c = *(float *)(iVar4 + 0x60) + *(float *)(iVar4 + 0xa8) * 0.5;
  this_01 = (HGEParticleSystem *)
            HGE::HGEParticleManager::spawnPS
                      (this_00,(string *)&local_48,(string *)&local_40,(TVector *)&local_3c,true,
                       fVar12,(Gfx *)0x447a4000);
  fVar12 = extraout_s0;
  if ((undefined4 *)(local_40 + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_40 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete((undefined4 *)(local_40 + -0xc));
      fVar12 = extraout_s0_00;
    }
  }
  fVar12 = (float)LevelScale::scale(fVar12);
  HGE::HGEParticleSystem::setScale(this_01,fVar12);
  fVar12 = *(float *)(*(int *)(this + 8) + 0x68);
  *(float *)(this_01 + 0x14) = -(fVar12 + 3.1415927);
  if (((param_1 == (Flame *)0x0) || (*(Beetle *)(param_1 + 4) != this[0x44])) ||
     ((*(Beetle *)(param_1 + 5) != this[0x45] || (*(Beetle *)(param_1 + 6) != this[0x46])))) {
    fVar12 = cosf(fVar12);
    fVar12 = sinf(fVar12);
    sys::Math::fastRand._12_4_ = sys::Math::fastRand._12_4_ + ~sys::Math::fastRand._0_4_;
    sys::Math::fastRand._8_4_ =
         (sys::Math::fastRand._12_4_ * 0x100 ^ (int)sys::Math::fastRand._12_4_ >> 0x18) +
         sys::Math::fastRand._8_4_;
    sys::Math::fastRand._4_4_ =
         (sys::Math::fastRand._8_4_ * 0x10000 ^ (int)sys::Math::fastRand._8_4_ >> 0x10) +
         sys::Math::fastRand._4_4_;
    sys::Math::fastRand._0_4_ =
         (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8) +
         sys::Math::fastRand._0_4_;
    fVar13 = (float)VectorFloatToUnsignedFixed(sys::Math::fastRand._0_4_,0x20,0x19);
    *(float *)(this + 0x48) = extraout_r0 * (fVar13 - 64.0) - extraout_r0_00 * -256.0;
    *(float *)(this + 0x4c) = extraout_r0 * -256.0 + extraout_r0_00 * (fVar13 - 64.0);
    *(float *)(this + 0x50) = -(extraout_r0_00 * 1024.0);
    *(float *)(this + 0x54) = extraout_r0 * 1024.0;
    sys::audio::Sound::Play("audio/sfx/beetle_fall.wav",fVar12);
  }
  else {
    this[0x47] = (Beetle)0x1;
    sys::Math::fastRand._12_4_ = ~sys::Math::fastRand._0_4_ + sys::Math::fastRand._12_4_;
    sys::Math::fastRand._8_4_ =
         sys::Math::fastRand._8_4_ +
         (sys::Math::fastRand._12_4_ * 0x100 ^ (int)sys::Math::fastRand._12_4_ >> 0x18);
    sys::Math::fastRand._4_4_ =
         sys::Math::fastRand._4_4_ +
         (sys::Math::fastRand._8_4_ * 0x10000 ^ (int)sys::Math::fastRand._8_4_ >> 0x10);
    sys::Math::fastRand._0_4_ =
         sys::Math::fastRand._0_4_ +
         (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8);
    if ((uint)sys::Math::fastRand._0_4_ % 3 == 0) {
      sys::audio::Sound::Play("audio/sfx/beetle_death1.wav",fVar12);
    }
    else if ((uint)sys::Math::fastRand._0_4_ % 3 == 1) {
      sys::audio::Sound::Play("audio/sfx/beetle_death2.wav",fVar12);
    }
    else {
      sys::audio::Sound::Play("audio/sfx/beetle_death3.wav",fVar12);
    }
  }
  if ((undefined4 *)(local_48 + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_48 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar4 < 1) {
      operator_delete((undefined4 *)(local_48 + -0xc));
    }
  }
  return;
}



/* 0x0014f538 game::Beetle::Beetle */

/* game::Beetle::Beetle(char const*, math::TVector<float, 2> const&, std::string const&,
   sys::gfx::GfxSprite::SpriteColor const&, std::string const&, sys::gfx::Gfx*) */

Beetle * __thiscall
game::Beetle::Beetle
          (Beetle *this,char *param_1,TVector *param_2,string *param_3,SpriteColor *param_4,
          string *param_5,Gfx *param_6)

{
  Beetle BVar1;
  undefined2 uVar2;
  bool bVar3;
  GfxSprite *pGVar4;
  undefined4 uVar5;
  float fVar6;
  int iVar7;
  code *pcVar8;
  int *piVar9;
  float fVar10;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar11;
  undefined1 auStack_3c [4];
  int local_38;
  int local_34 [2];
  
  Bug::Bug((Bug *)this,param_1,param_2);
  *(string **)(this + 0x40) = param_3;
  *(undefined ***)this = &PTR__Beetle_1_00238740;
  uVar2 = *(undefined2 *)param_4;
  BVar1 = *(Beetle *)(param_4 + 2);
  *(undefined4 *)(this + 0x30) = 2;
  *(Gfx **)(this + 0x3c) = param_6;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined2 *)(this + 0x44) = uVar2;
  *(undefined4 *)(this + 0x4c) = 0;
  this[0x46] = BVar1;
  *(undefined4 *)(this + 0x50) = 0;
  this[0x47] = (Beetle)0x0;
  *(undefined4 *)(this + 0x54) = 0;
  FUN_001ec568((string *)&local_38,&DAT_002141ec,auStack_3c);
  pGVar4 = operator_new(0xe0);
  sys::gfx::GfxSprite::GfxSprite(pGVar4,param_5,(string *)&local_38);
  iVar7 = *(int *)(this + 8);
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + -1;
    if ((*(int **)(this + 8))[1] == 0) {
      (**(code **)(**(int **)(this + 8) + 4))();
    }
  }
  *(GfxSprite **)(this + 8) = pGVar4;
  if (pGVar4 != (GfxSprite *)0x0) {
    *(int *)(pGVar4 + 4) = *(int *)(pGVar4 + 4) + 1;
  }
  if ((undefined4 *)(local_38 + -0xc) != &DAT_00242a08) {
    piVar9 = (int *)(local_38 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar9);
      iVar7 = *piVar9;
      bVar3 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar3);
    *piVar9 = iVar7 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar7 < 1) {
      operator_delete((undefined4 *)(local_38 + -0xc));
    }
  }
  fVar10 = (float)sys::gfx::Gfx::setParent(*(Gfx **)(this + 8),param_6);
  iVar7 = *(int *)(this + 8);
  uVar5 = LevelScale::sizex(fVar10);
  *(undefined4 *)(iVar7 + 0xa8) = uVar5;
  *(undefined1 *)(iVar7 + 0x4d) = 1;
  iVar7 = *(int *)(this + 8);
  uVar5 = LevelScale::sizey(extraout_s0);
  *(undefined4 *)(iVar7 + 0xac) = uVar5;
  *(undefined1 *)(iVar7 + 0x4d) = 1;
  piVar9 = *(int **)(this + 8);
  pcVar8 = *(code **)(*piVar9 + 8);
  fVar10 = (float)LevelScale::posx(extraout_s0_00);
  fVar11 = *(float *)(*(int *)(this + 8) + 0xa8);
  fVar6 = (float)LevelScale::posy(extraout_s0_01);
  (*pcVar8)(piVar9,fVar10 - fVar11 * 0.5,fVar6 - *(float *)(*(int *)(this + 8) + 0xac) * 0.5);
  pGVar4 = *(GfxSprite **)(this + 8);
  FUN_001ec568((string *)local_34,"xml_bin/beetle_anim.bin",auStack_3c);
  sys::gfx::GfxSprite::loadAnim(pGVar4,(string *)local_34);
  if ((undefined4 *)(local_34[0] + -0xc) != &DAT_00242a08) {
    piVar9 = (int *)(local_34[0] + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar9);
      iVar7 = *piVar9;
      bVar3 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar3);
    *piVar9 = iVar7 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar7 < 1) {
      operator_delete((undefined4 *)(local_34[0] + -0xc));
    }
  }
  sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 8),0);
  (**(code **)(**(int **)(this + 8) + 0xc))(*(int **)(this + 8),0x447b4000);
  return this;
}



/* 0x0014f738 game::Beetle::tick */

/* game::Beetle::tick(float) */

void __thiscall game::Beetle::tick(Beetle *this,float param_1)

{
  float fVar1;
  
  fVar1 = (float)sys::gfx::GfxSprite::animTick(*(GfxSprite **)(this + 8),param_1);
  Bug::tick((Bug *)this,fVar1);
  return;
}


