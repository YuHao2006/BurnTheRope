/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00164ac8 game::Waterbug::~Waterbug */

/* game::Waterbug::~Waterbug() */

Waterbug * __thiscall game::Waterbug::~Waterbug(Waterbug *this)

{
  *(undefined ***)this = &PTR__Waterbug_1_002388b8;
  Bug::~Bug((Bug *)this);
  return this;
}



/* 0x00164ae4 game::Waterbug::~Waterbug */

/* game::Waterbug::~Waterbug() */

Waterbug * __thiscall game::Waterbug::~Waterbug(Waterbug *this)

{
  ~Waterbug(this);
  operator_delete(this);
  return this;
}



/* 0x00164af8 game::Waterbug::destroy */

/* game::Waterbug::destroy(game::Flame*) */

void __thiscall game::Waterbug::destroy(Waterbug *this,Flame *param_1)

{
  bool bVar1;
  HGEParticleManager *this_00;
  int iVar2;
  HGEParticleSystem *this_01;
  int *piVar3;
  float fVar4;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int local_34;
  int local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  
  if (this[0x20] == (Waterbug)0x0) {
    this[0x20] = (Waterbug)0x1;
    fVar4 = (float)sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 8),2);
    sys::audio::Sound::Play("audio/sfx/waterbug_death.wav",fVar4);
    this_00 = Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance;
    FUN_001ec568((string *)&local_34,"particles/water_splash.psi",auStack_3c);
    fVar4 = (float)FUN_001ec568((string *)&local_30,"gfx/particle_spots",auStack_38);
    iVar2 = *(int *)(this + 8);
    local_28 = *(float *)(iVar2 + 100) + *(float *)(iVar2 + 0xac) * 0.5;
    local_24 = 0;
    local_2c = *(float *)(iVar2 + 0x60) + *(float *)(iVar2 + 0xa8) * 0.5;
    this_01 = (HGEParticleSystem *)
              HGE::HGEParticleManager::spawnPS
                        (this_00,(string *)&local_34,(string *)&local_30,(TVector *)&local_2c,true,
                         fVar4,(Gfx *)0x447a4000);
    fVar4 = extraout_s0;
    if ((undefined4 *)(local_30 + -0xc) != &DAT_00242a08) {
      piVar3 = (int *)(local_30 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar2 < 1) {
        operator_delete((undefined4 *)(local_30 + -0xc));
        fVar4 = extraout_s0_00;
      }
    }
    if ((undefined4 *)(local_34 + -0xc) != &DAT_00242a08) {
      piVar3 = (int *)(local_34 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar2 < 1) {
        operator_delete((undefined4 *)(local_34 + -0xc));
        fVar4 = extraout_s0_01;
      }
    }
    fVar4 = (float)LevelScale::scale(fVar4);
    HGE::HGEParticleSystem::setScale(this_01,fVar4);
    *(float *)(this_01 + 0x14) = -(*(float *)(*(int *)(this + 8) + 0x68) + 3.1415927);
    if (param_1 != (Flame *)0x0) {
      iVar2 = *(int *)(this + 0x18);
      if (param_1 == *(Flame **)(iVar2 + 0x18)) {
        *(undefined4 *)(iVar2 + 0x24) = 0x3f800000;
        iVar2 = *(int *)(this + 0x18);
        *(undefined4 *)(iVar2 + 0x1c) = 2;
        *(undefined4 *)(iVar2 + 0x28) = 0xc3800000;
      }
      else if (param_1 == *(Flame **)(iVar2 + 0x40)) {
        *(undefined4 *)(iVar2 + 0x4c) = 0x3f800000;
        iVar2 = *(int *)(this + 0x18);
        *(undefined4 *)(iVar2 + 0x44) = 2;
        *(undefined4 *)(iVar2 + 0x50) = 0xc3800000;
      }
      Flame::setVisible(SUB41(param_1,0),false);
      return;
    }
  }
  return;
}



/* 0x00164cc0 game::Waterbug::Waterbug */

/* game::Waterbug::Waterbug(char const*, math::TVector<float, 2> const&, sys::gfx::Gfx*) */

Waterbug * __thiscall
game::Waterbug::Waterbug(Waterbug *this,char *param_1,TVector *param_2,Gfx *param_3)

{
  bool bVar1;
  GfxSprite *pGVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  int *piVar6;
  code *pcVar7;
  float fVar8;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar9;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int local_34;
  int local_30;
  int local_2c;
  
  Bug::Bug((Bug *)this,param_1,param_2);
  *(Gfx **)(this + 0x3c) = param_3;
  *(undefined4 *)(this + 0x30) = 6;
  *(undefined ***)this = &PTR__Waterbug_1_002388b8;
  FUN_001ec568((string *)&local_34,"gfx/waterbug",auStack_3c);
  FUN_001ec568((string *)&local_30,&DAT_002141ec,auStack_38);
  pGVar2 = operator_new(0xe0);
  sys::gfx::GfxSprite::GfxSprite(pGVar2,(string *)&local_34,(string *)&local_30);
  iVar3 = *(int *)(this + 8);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
    if ((*(int **)(this + 8))[1] == 0) {
      (**(code **)(**(int **)(this + 8) + 4))();
    }
  }
  *(GfxSprite **)(this + 8) = pGVar2;
  if (pGVar2 != (GfxSprite *)0x0) {
    *(int *)(pGVar2 + 4) = *(int *)(pGVar2 + 4) + 1;
  }
  if ((undefined4 *)(local_30 + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_30 + -0xc));
    }
  }
  if ((undefined4 *)(local_34 + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_34 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_34 + -0xc));
    }
  }
  fVar8 = (float)sys::gfx::Gfx::setParent(*(Gfx **)(this + 8),*(Gfx **)(this + 0x3c));
  iVar3 = *(int *)(this + 8);
  uVar4 = LevelScale::sizex(fVar8);
  *(undefined4 *)(iVar3 + 0xa8) = uVar4;
  *(undefined1 *)(iVar3 + 0x4d) = 1;
  iVar3 = *(int *)(this + 8);
  uVar4 = LevelScale::sizey(extraout_s0);
  *(undefined4 *)(iVar3 + 0xac) = uVar4;
  *(undefined1 *)(iVar3 + 0x4d) = 1;
  piVar6 = *(int **)(this + 8);
  pcVar7 = *(code **)(*piVar6 + 8);
  fVar8 = (float)LevelScale::posx(extraout_s0_00);
  fVar9 = *(float *)(*(int *)(this + 8) + 0xa8);
  fVar5 = (float)LevelScale::posy(extraout_s0_01);
  (*pcVar7)(piVar6,fVar8 - fVar9 * 0.5,fVar5 - *(float *)(*(int *)(this + 8) + 0xac) * 0.5);
  pGVar2 = *(GfxSprite **)(this + 8);
  FUN_001ec568((string *)&local_2c,"xml_bin/waterbug_anim.bin",(string *)&local_34);
  sys::gfx::GfxSprite::loadAnim(pGVar2,(string *)&local_2c);
  if ((undefined4 *)(local_2c + -0xc) != &DAT_00242a08) {
    piVar6 = (int *)(local_2c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_2c + -0xc));
    }
  }
  sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 8),0);
  (**(code **)(**(int **)(this + 8) + 0xc))(*(int **)(this + 8),0x447b4000);
  return this;
}



/* 0x00164eec game::Waterbug::tick */

/* game::Waterbug::tick(float) */

void __thiscall game::Waterbug::tick(Waterbug *this,float param_1)

{
  float fVar1;
  
  fVar1 = (float)sys::gfx::GfxSprite::animTick(*(GfxSprite **)(this + 8),param_1);
  Bug::tick((Bug *)this,fVar1);
  return;
}


