/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001c2930 game::Flame::rotation */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* game::Flame::rotation() const */

longdouble __thiscall game::Flame::rotation(Flame *this)

{
  return (longdouble)(3.1415927 - *(float *)(*(int *)this + 0x14));
}



/* 0x001c2970 game::Flame::setRotation */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* game::Flame::setRotation(float) */

void __thiscall game::Flame::setRotation(Flame *this,float param_1)

{
  *(float *)(*(int *)this + 0x14) = -(param_1 + 3.1415927);
  return;
}



/* 0x001c29b0 game::Flame::visible */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* game::Flame::visible() const */

bool __thiscall game::Flame::visible(Flame *this)

{
  return *(float *)(*(int *)this + 200) != -2.0;
}



/* 0x001c29e0 game::Flame::setVisible */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Flame::setVisible(bool, bool) */

void __thiscall game::Flame::setVisible(Flame *this,bool param_1,bool param_2)

{
  int *piVar1;
  
  if (param_1) {
    if (this[0x20] == (Flame)0x0) {
      this[0x20] = (Flame)0x1;
      piVar1 = (int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14) +
                      *(int *)(this + 0x1c) * 4);
      *piVar1 = *piVar1 + 1;
    }
    HGE::HGEParticleSystem::fire(*(HGEParticleSystem **)this);
  }
  else {
    if (this[0x20] != (Flame)0x0) {
      this[0x20] = (Flame)0x0;
      piVar1 = (int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14) +
                      *(int *)(this + 0x1c) * 4);
      *piVar1 = *piVar1 + -1;
    }
    HGE::HGEParticleSystem::stop(*(HGEParticleSystem **)this,param_2);
  }
  piVar1 = *(int **)(this + 8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
  }
  return;
}



/* 0x001c2a80 game::Flame::setScale */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Flame::setScale(float) */

void __thiscall game::Flame::setScale(Flame *this,float param_1)

{
  HGE::HGEParticleSystem::setScale(*(HGEParticleSystem **)this,param_1);
  return;
}



/* 0x001c2ab0 game::Flame::setParent */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Flame::setParent(sys::gfx::Gfx*) */

void __thiscall game::Flame::setParent(Flame *this,Gfx *param_1)

{
  *(Gfx **)(this + 0x24) = param_1;
  HGE::HGEParticleSystem::setParent(*(HGEParticleSystem **)this,param_1);
  return;
}



/* 0x001c2ae0 game::Flame::setEmissionScale */

/* game::Flame::setEmissionScale(float) */

void __thiscall game::Flame::setEmissionScale(Flame *this,float param_1)

{
  *(float *)(*(int *)this + 0xd0) = param_1;
  return;
}



/* 0x001c2b00 game::Flame::setColor */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Flame::setColor(sys::gfx::GfxSprite::SpriteColor const&) */

void __thiscall game::Flame::setColor(Flame *this,SpriteColor *param_1)

{
  int *piVar1;
  SpriteColor SVar2;
  HGEParticleSystem *this_00;
  SpriteColor *pSVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  SpriteColor *pSVar10;
  SpriteColor *pSVar11;
  SpriteColor *local_50;
  undefined1 local_42;
  undefined1 local_41 [4];
  undefined1 local_3d;
  undefined1 *local_3c;
  undefined1 *local_38;
  int local_34;
  undefined1 *local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1d2b09;
  this_00 = *(HGEParticleSystem **)this;
  *(undefined2 *)(this + 4) = *(undefined2 *)param_1;
  this[6] = *(Flame *)(param_1 + 2);
  if (this_00 != (HGEParticleSystem *)0x0) {
    if (this[0x20] != (Flame)0x0) {
      this[0x20] = (Flame)0x0;
      piVar1 = (int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14) +
                      *(int *)(this + 0x1c) * 4);
      *piVar1 = *piVar1 + -1;
    }
    HGE::HGEParticleSystem::stop(this_00,false);
    *(undefined1 *)(*(int *)this + 0xb9) = 1;
  }
  pSVar3 = *(SpriteColor **)(Singleton<Game>::_GetHiddenPtr()::_instance + 8);
  iVar7 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0xc) - (int)pSVar3 >> 3;
  if (iVar7 != 0) {
    SVar2 = *param_1;
    uVar5 = iVar7 - 1U & 7;
    if ((pSVar3[4] == SVar2) && (param_1[1] == pSVar3[5])) {
      iVar9 = 0;
      pSVar11 = pSVar3;
      if (param_1[2] != pSVar3[6]) goto LAB_001d2bab;
LAB_001d2da7:
      *(int *)(this + 0x1c) = iVar9;
      local_50 = pSVar11;
    }
    else {
LAB_001d2bab:
      iVar8 = 1;
      pSVar10 = pSVar3 + 0xc;
      if (iVar7 != 1) {
        if (uVar5 != 0) {
          if (uVar5 != 1) {
            if (uVar5 != 2) {
              if (uVar5 != 3) {
                if (uVar5 != 4) {
                  if (uVar5 != 5) {
                    if (uVar5 != 6) {
                      pSVar11 = pSVar3 + 8;
                      if (((*pSVar10 == SVar2) && (param_1[1] == pSVar3[0xd])) &&
                         (iVar9 = iVar8, param_1[2] == pSVar3[0xe])) goto LAB_001d2da7;
                      iVar8 = 2;
                      pSVar10 = pSVar3 + 0x14;
                    }
                    pSVar11 = pSVar10 + -4;
                    if (((*pSVar10 == SVar2) && (param_1[1] == pSVar10[1])) &&
                       (iVar9 = iVar8, param_1[2] == pSVar10[2])) goto LAB_001d2da7;
                    iVar8 = iVar8 + 1;
                    pSVar10 = pSVar10 + 8;
                  }
                  pSVar11 = pSVar10 + -4;
                  if (((*pSVar10 == SVar2) && (param_1[1] == pSVar10[1])) &&
                     (iVar9 = iVar8, param_1[2] == pSVar10[2])) goto LAB_001d2da7;
                  iVar8 = iVar8 + 1;
                  pSVar10 = pSVar10 + 8;
                }
                pSVar11 = pSVar10 + -4;
                if (((*pSVar10 == SVar2) && (param_1[1] == pSVar10[1])) &&
                   (iVar9 = iVar8, param_1[2] == pSVar10[2])) goto LAB_001d2da7;
                iVar8 = iVar8 + 1;
                pSVar10 = pSVar10 + 8;
              }
              pSVar11 = pSVar10 + -4;
              if (((*pSVar10 == SVar2) && (param_1[1] == pSVar10[1])) &&
                 (iVar9 = iVar8, param_1[2] == pSVar10[2])) goto LAB_001d2da7;
              iVar8 = iVar8 + 1;
              pSVar10 = pSVar10 + 8;
            }
            pSVar11 = pSVar10 + -4;
            if (((*pSVar10 == SVar2) && (param_1[1] == pSVar10[1])) &&
               (iVar9 = iVar8, param_1[2] == pSVar10[2])) goto LAB_001d2da7;
            iVar8 = iVar8 + 1;
            pSVar10 = pSVar10 + 8;
          }
          pSVar11 = pSVar10 + -4;
          if (((*pSVar10 == SVar2) && (param_1[1] == pSVar10[1])) &&
             (iVar9 = iVar8, param_1[2] == pSVar10[2])) goto LAB_001d2da7;
          iVar8 = iVar8 + 1;
          pSVar10 = pSVar10 + 8;
          if (iVar8 == iVar7) goto LAB_001d2dae;
        }
        do {
          pSVar11 = pSVar10 + -4;
          if (((*pSVar10 == SVar2) && (param_1[1] == pSVar10[1])) &&
             (iVar9 = iVar8, param_1[2] == pSVar10[2])) goto LAB_001d2da7;
          iVar9 = iVar8 + 1;
          pSVar11 = pSVar10 + 4;
          if (((pSVar10[8] == SVar2) && (param_1[1] == pSVar10[9])) && (param_1[2] == pSVar10[10]))
          goto LAB_001d2da7;
          iVar9 = iVar8 + 2;
          pSVar11 = pSVar10 + 0xc;
          if (((pSVar10[0x10] == SVar2) && (param_1[1] == pSVar10[0x11])) &&
             (param_1[2] == pSVar10[0x12])) goto LAB_001d2da7;
          iVar9 = iVar8 + 3;
          pSVar11 = pSVar10 + 0x14;
          if (((pSVar10[0x18] == SVar2) && (param_1[1] == pSVar10[0x19])) &&
             (param_1[2] == pSVar10[0x1a])) goto LAB_001d2da7;
          iVar9 = iVar8 + 4;
          pSVar11 = pSVar10 + 0x1c;
          if (((pSVar10[0x20] == SVar2) && (param_1[1] == pSVar10[0x21])) &&
             (param_1[2] == pSVar10[0x22])) goto LAB_001d2da7;
          iVar9 = iVar8 + 5;
          pSVar11 = pSVar10 + 0x24;
          if (((pSVar10[0x28] == SVar2) && (param_1[1] == pSVar10[0x29])) &&
             (param_1[2] == pSVar10[0x2a])) goto LAB_001d2da7;
          iVar9 = iVar8 + 6;
          pSVar11 = pSVar10 + 0x2c;
          if (((pSVar10[0x30] == SVar2) && (param_1[1] == pSVar10[0x31])) &&
             (param_1[2] == pSVar10[0x32])) goto LAB_001d2da7;
          iVar9 = iVar8 + 7;
          pSVar11 = pSVar10 + 0x34;
          if (((pSVar10[0x38] == SVar2) && (param_1[1] == pSVar10[0x39])) &&
             (param_1[2] == pSVar10[0x3a])) goto LAB_001d2da7;
          iVar8 = iVar8 + 8;
          pSVar10 = pSVar10 + 0x40;
        } while (iVar8 != iVar7);
      }
    }
  }
LAB_001d2dae:
  local_3c = &DAT_0034a944;
  local_38 = local_3c;
  if (this[0x28] == (Flame)0x0) {
    iVar7 = *(int *)(this + 0x18);
    if (*(int *)(this + 0x18) == -1) {
      if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
         (iVar7 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
         iVar7 != 0)) {
                    /* try { // try from 001d3411 to 001d3415 has its CatchHandler @ 001d347f */
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_atexit(PersistentData::~PersistentData,
                     SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000)
        ;
      }
      iVar7 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._28_4_;
    }
    if (iVar7 == 1) {
      FUN_002a4600(&local_3c,"sparks.psi");
    }
    else {
      if (iVar7 == 2) {
        FUN_002a4600(&local_3c,"smoke.psi");
        FUN_002a4600(&local_38,"gfx/particle_smoke2");
        goto LAB_001d2e22;
      }
      if (iVar7 != 3) {
        if (iVar7 == 4) {
                    /* try { // try from 001d31c9 to 001d33dd has its CatchHandler @ 001d3525 */
          FUN_002a4600(&local_3c,"everlast.psi");
          FUN_002a4600(&local_38,"gfx/particle_bubble");
          goto LAB_001d2e22;
        }
        goto LAB_001d2df6;
      }
      FUN_002a4600(&local_3c,"weld.psi");
    }
    FUN_002a4600(&local_38,"gfx/particle_glowdot");
  }
  else {
LAB_001d2df6:
                    /* try { // try from 001d2e07 to 001d2e21 has its CatchHandler @ 001d3525 */
    FUN_002a4600(&local_3c,"fire.psi");
    FUN_002a4600(&local_38,"gfx/ParticleTexture");
  }
LAB_001d2e22:
  if (*(int *)(this + 0x1c) == 0) {
                    /* try { // try from 001d2e46 to 001d2e4a has its CatchHandler @ 001d3517 */
    FUN_002a5b70(&local_2c,&DAT_002ba850,&local_42);
  }
  else {
                    /* try { // try from 001d3041 to 001d3045 has its CatchHandler @ 001d344b */
    FUN_002a5b70(&local_2c,&DAT_002bc100,local_41);
  }
  local_30 = &DAT_0034a944;
                    /* try { // try from 001d2e6f to 001d2ea1 has its CatchHandler @ 001d3542 */
  FUN_002a4a50(&local_30,*(int *)(*(int *)local_50 + -0xc) + 10);
  FUN_002a4ca0(&local_30,"particles/",10);
  FUN_002a4b20(&local_30,local_50);
                    /* try { // try from 001d2eb1 to 001d2eb5 has its CatchHandler @ 001d3535 */
  FUN_002a50f0(&local_28,&local_30);
                    /* try { // try from 001d2ec5 to 001d2ec9 has its CatchHandler @ 001d3515 */
  FUN_002a4b20(&local_28,&local_2c);
                    /* try { // try from 001d2ed9 to 001d2edd has its CatchHandler @ 001d3511 */
  FUN_002a50f0(&local_34,&local_28);
                    /* try { // try from 001d2eed to 001d2ef1 has its CatchHandler @ 001d34ac */
  FUN_002a4b20(&local_34,&local_3c);
  FUN_002a3b60(local_28 + -0xc,&local_3d);
  FUN_002a3b60(local_30 + -0xc,(TVector *)&local_28);
  FUN_002a3b60(local_2c + -0xc,(TVector *)&local_28);
  local_28 = *(int *)(this + 0xc);
  local_24 = *(undefined4 *)(this + 0x10);
  local_20 = 0;
                    /* try { // try from 001d2f8a to 001d2fdb has its CatchHandler @ 001d3491 */
  uVar6 = HGE::HGEParticleManager::spawnPS
                    (Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance,
                     (string *)&local_34,(string *)&local_38,(TVector *)&local_28,false,
                     *(float *)(this + 0x14),*(Gfx **)(this + 0x24));
  *(undefined4 *)this = uVar6;
  piVar4 = *(int **)(this + 8);
  piVar1 = (int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14) +
                  *(int *)(this + 0x1c) * 4);
  *piVar1 = *piVar1 + 1;
  this[0x20] = (Flame)0x1;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x14))
              (piVar4,(undefined1)LIGHT_COLOR,(undefined1)DAT_00344d24,(undefined1)DAT_00344d28,0xff
              );
  }
  FUN_002a3b60(local_34 + -0xc,&local_28);
  FUN_002a3b60(local_38 + -0xc,&local_28);
  FUN_002a3b60(local_3c + -0xc,&local_28);
  return;
}



/* 0x001c3550 game::Flame::setLightPos */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Flame::setLightPos(math::TVector<float, 2> const&) */

void __thiscall game::Flame::setLightPos(Flame *this,TVector *param_1)

{
  int *piVar1;
  int iVar2;
  longdouble lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  iVar2 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar2 != 1) {
    iVar2 = sys::EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar2 != 4) {
      iVar2 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      if (iVar2 == 2) {
        piVar1 = *(int **)(this + 8);
        fVar6 = (float)*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94);
        fVar4 = (float)*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x9c) / fVar6;
        fVar5 = (float)*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x98) /
                (float)*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90);
        (**(code **)(*piVar1 + 8))
                  (piVar1,*(float *)param_1 / (fVar5 + fVar5) - (float)piVar1[0x2a] * 0.5,
                   (fVar6 - (float)piVar1[0x2b] * 0.5) +
                   (*(float *)(param_1 + 4) - fVar6) / (fVar4 + fVar4));
        return;
      }
      lVar3 = (longdouble)
              sys::EngineBase::AutoHighResScale
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      fVar4 = (float)lVar3 + (float)lVar3;
      piVar1 = *(int **)(this + 8);
      (**(code **)(*piVar1 + 8))
                (piVar1,*(float *)param_1 / fVar4 - (float)piVar1[0x2a] * 0.5,
                 ((float)*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94) -
                 (float)piVar1[0x2b] * 0.5) +
                 (*(float *)(param_1 + 4) -
                 (float)*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94)) / fVar4
                );
      return;
    }
  }
  fVar4 = *(float *)param_1;
  fVar5 = *(float *)(param_1 + 4);
  (**(code **)(**(int **)(this + 8) + 0x28))(*(int **)(this + 8),0x40800000,0x40800000);
  piVar1 = *(int **)(this + 8);
  (**(code **)(*piVar1 + 8))
            (piVar1,fVar4 - ((float)piVar1[0x2a] + (float)piVar1[0x2a]),
             fVar5 - ((float)piVar1[0x2b] + (float)piVar1[0x2b]));
  return;
}



/* 0x001c3750 game::Flame::setPos */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Flame::setPos(math::TVector<float, 2> const&) */

void __thiscall game::Flame::setPos(Flame *this,TVector *param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 0;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 4);
  local_18 = *(undefined4 *)param_1;
  local_14 = *(undefined4 *)(param_1 + 4);
  HGE::HGEParticleSystem::setPosition(*(HGEParticleSystem **)this,(TVector *)&local_18,false);
  if (*(int *)(this + 8) != 0) {
    setLightPos(this,param_1);
  }
  return;
}



/* 0x001c37d0 game::Flame::~Flame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Flame::~Flame() */

void __thiscall game::Flame::~Flame(Flame *this)

{
  int *piVar1;
  int iVar2;
  
  if (this[0x20] != (Flame)0x0) {
    piVar1 = (int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14) +
                    *(int *)(this + 0x1c) * 4);
    *piVar1 = *piVar1 + -1;
  }
                    /* try { // try from 001d380b to 001d380f has its CatchHandler @ 001d3852 */
  HGE::HGEParticleSystem::stop(*(HGEParticleSystem **)this,false);
  piVar1 = *(int **)(this + 8);
  *(undefined1 *)(*(int *)this + 0xb9) = 1;
  *(undefined4 *)this = 0;
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(this + 8) = 0;
  }
  return;
}



/* 0x001c3870 game::Flame::Flame */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Flame::Flame(sys::gfx::GfxSprite::SpriteColor const&, math::TVector<float, 2> const&,
   float, int, sys::gfx::Gfx*, bool) */

void __thiscall
game::Flame::Flame(Flame *this,SpriteColor *param_1,TVector *param_2,float param_3,int param_4,
                  Gfx *param_5,bool param_6)

{
  Flame FVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  GfxSprite *this_00;
  int *piVar8;
  int iVar9;
  longdouble lVar10;
  float fVar11;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1d3879;
  *(undefined4 *)this = 0;
  *(undefined2 *)(this + 4) = *(undefined2 *)param_1;
  FVar1 = *(Flame *)(param_1 + 2);
  *(undefined4 *)(this + 8) = 0;
  this[6] = FVar1;
  uVar2 = *(undefined4 *)(param_2 + 4);
  uVar3 = *(undefined4 *)param_2;
  this[0x20] = (Flame)0x0;
  *(undefined4 *)(this + 0x10) = uVar2;
  *(undefined4 *)(this + 0xc) = uVar3;
  iVar7 = Singleton<Game>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x28] = (Flame)param_6;
  *(Gfx **)(this + 0x24) = param_5;
  *(float *)(this + 0x14) = param_3;
  *(int *)(this + 0x18) = param_4;
  if (*(char *)(iVar7 + 0x32) == '\0') {
    iVar9 = 0;
    if (*(int *)(*(int *)(iVar7 + 4) + 4) == 0) {
      iVar9 = *(int *)(*(int *)(iVar7 + 4) + 0xf4);
      if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
        iVar7 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        if (iVar7 != 0) {
                    /* try { // try from 001d3b39 to 001d3b3d has its CatchHandler @ 001d3ca2 */
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_atexit(PersistentData::~PersistentData,
                       SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                       &PTR_LOOP_00344000);
        }
        iVar7 = Singleton<Game>::_GetHiddenPtr()::_instance;
      }
      if (*(char *)(iVar7 + 0x2f) == '\0') {
        piVar8 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x8c);
      }
      else {
        piVar8 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x98);
      }
      if (*(int *)(iVar9 * 0x2c + *piVar8 + 0x1c) != 0) {
                    /* try { // try from 001d3b73 to 001d3b99 has its CatchHandler @ 001d3c9d */
        cVar6 = Game::supportsDarkMode();
        if (cVar6 != '\0') {
          FUN_002a5b70(&local_24,"gfx/light64",&local_27);
                    /* try { // try from 001d3bb3 to 001d3bb7 has its CatchHandler @ 001d3c99 */
          FUN_002a5b70(local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001d3bbf to 001d3bc3 has its CatchHandler @ 001d3c95 */
          this_00 = operator_new(0xe0);
                    /* try { // try from 001d3bd9 to 001d3bdd has its CatchHandler @ 001d3c4a */
          sys::gfx::GfxSprite::GfxSprite(this_00,(string *)&local_24,(string *)local_20);
          piVar8 = *(int **)(this + 8);
          if ((piVar8 != (int *)0x0) && (iVar7 = piVar8[1], piVar8[1] = iVar7 + -1, iVar7 + -1 == 0)
             ) {
                    /* try { // try from 001d3bf7 to 001d3bf9 has its CatchHandler @ 001d3c95 */
            (**(code **)(*piVar8 + 4))(piVar8);
          }
          *(GfxSprite **)(this + 8) = this_00;
          if (this_00 != (GfxSprite *)0x0) {
            *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
          }
          FUN_002a3b60(local_20[0] + -0xc,&local_25);
          FUN_002a3b60(local_24 + -0xc,local_20);
                    /* try { // try from 001d3c40 to 001d3c44 has its CatchHandler @ 001d3c9d */
          sys::gfx::Gfx::setParent(*(Gfx **)(this + 8),*(Gfx **)(this + 0x24));
        }
      }
      iVar9 = *(int *)(this + 8);
    }
  }
  else {
    iVar9 = 0;
  }
  if (iVar9 != 0) {
                    /* try { // try from 001d3918 to 001d3a2b has its CatchHandler @ 001d3c9d */
    iVar9 = sys::EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    iVar7 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    fVar11 = LIGHT_SCALE;
    piVar8 = *(int **)(this + 8);
    if (iVar9 == 2) {
      iVar9 = *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x98);
      iVar4 = *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90);
      iVar5 = *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x9c);
      *(undefined1 *)((int)piVar8 + 0x4d) = 1;
      iVar7 = *(int *)(iVar7 + 0x94);
      piVar8[0x2a] = (int)(((float)(int)((float)piVar8[0x28] * (float)piVar8[0x24]) * fVar11) /
                          ((float)iVar9 / (float)iVar4));
      piVar8[0x2b] = (int)(((float)(int)((float)piVar8[0x29] * (float)piVar8[0x25]) * fVar11) /
                          ((float)iVar5 / (float)iVar7));
    }
    else {
      fVar11 = (float)(int)((float)piVar8[0x28] * (float)piVar8[0x24]) * LIGHT_SCALE;
      lVar10 = (longdouble)
               sys::EngineBase::AutoHighResScale
                         ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      iVar7 = *(int *)(this + 8);
      *(undefined1 *)(iVar7 + 0x4d) = 1;
      *(float *)(iVar7 + 0xa8) = fVar11 / (float)lVar10;
      fVar11 = (float)(int)((float)*(int *)(iVar7 + 0xa4) * *(float *)(iVar7 + 0x94)) * LIGHT_SCALE;
      lVar10 = (longdouble)
               sys::EngineBase::AutoHighResScale
                         ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      piVar8 = *(int **)(this + 8);
      *(undefined1 *)((int)piVar8 + 0x4d) = 1;
      piVar8[0x2b] = (int)(fVar11 / (float)lVar10);
    }
    (**(code **)(*piVar8 + 0xc))(piVar8,*(float *)(this + 0x14) - 10.0);
    sys::gfx::GfxSprite::setBlendMode(*(GfxSprite **)(this + 8),3);
    setLightPos(this,param_2);
  }
  setColor(this,(SpriteColor *)(this + 4));
  return;
}


