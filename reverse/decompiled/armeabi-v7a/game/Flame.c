/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00150a3c game::Flame::rotation */

/* game::Flame::rotation() const */

float __thiscall game::Flame::rotation(Flame *this)

{
  return 3.1415927 - *(float *)(*(int *)this + 0x14);
}



/* 0x00150a60 game::Flame::setRotation */

/* game::Flame::setRotation(float) */

void __thiscall game::Flame::setRotation(Flame *this,float param_1)

{
  float in_r1;
  
  *(float *)(*(int *)this + 0x14) = -(in_r1 + 3.1415927);
  return;
}



/* 0x00150a88 game::Flame::visible */

/* game::Flame::visible() const */

bool __thiscall game::Flame::visible(Flame *this)

{
  return *(float *)(*(int *)this + 200) != -2.0;
}



/* 0x00150aa4 game::Flame::setVisible */

/* game::Flame::setVisible(bool, bool) */

void game::Flame::setVisible(bool param_1,bool param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)(uint)param_1;
  if (param_2) {
    if (*(char *)(puVar1 + 8) == '\0') {
      *(undefined1 *)(puVar1 + 8) = 1;
      *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14) + puVar1[7] * 4) =
           *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14) + puVar1[7] * 4) +
           1;
    }
    HGE::HGEParticleSystem::fire((HGEParticleSystem *)*puVar1);
  }
  else {
    if (*(char *)(puVar1 + 8) != '\0') {
      *(bool *)(puVar1 + 8) = param_2;
      *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14) + puVar1[7] * 4) =
           *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14) + puVar1[7] * 4) +
           -1;
    }
    HGE::HGEParticleSystem::stop(SUB41(*puVar1,0));
  }
  piVar2 = (int *)puVar1[2];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))(piVar2,param_2);
  }
  return;
}



/* 0x00150b14 game::Flame::setScale */

/* game::Flame::setScale(float) */

void __thiscall game::Flame::setScale(Flame *this,float param_1)

{
  HGE::HGEParticleSystem::setScale(*(HGEParticleSystem **)this,param_1);
  return;
}



/* 0x00150b1c game::Flame::setParent */

/* game::Flame::setParent(sys::gfx::Gfx*) */

void __thiscall game::Flame::setParent(Flame *this,Gfx *param_1)

{
  *(Gfx **)(this + 0x24) = param_1;
  HGE::HGEParticleSystem::setParent(*(HGEParticleSystem **)this,param_1);
  return;
}



/* 0x00150b24 game::Flame::setEmissionScale */

/* game::Flame::setEmissionScale(float) */

void __thiscall game::Flame::setEmissionScale(Flame *this,float param_1)

{
  undefined4 in_r1;
  
  *(undefined4 *)(*(int *)this + 0xd0) = in_r1;
  return;
}



/* 0x00150b2c game::Flame::setColor */

/* game::Flame::setColor(sys::gfx::GfxSprite::SpriteColor const&) */

void __thiscall game::Flame::setColor(Flame *this,SpriteColor *param_1)

{
  Flame FVar1;
  SpriteColor SVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  SpriteColor *pSVar12;
  int iVar13;
  Gfx *pGVar14;
  float fVar15;
  int *local_64;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [16];
  undefined1 auStack_4c [4];
  undefined1 *local_48;
  undefined1 *local_44;
  int local_40;
  undefined1 *local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  FVar1 = *(Flame *)(param_1 + 2);
  iVar3 = *(int *)this;
  *(undefined2 *)(this + 4) = *(undefined2 *)param_1;
  this[6] = FVar1;
  if (iVar3 != 0) {
    if (this[0x20] != (Flame)0x0) {
      this[0x20] = (Flame)0x0;
      *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14) +
              *(int *)(this + 0x1c) * 4) =
           *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14) +
                   *(int *)(this + 0x1c) * 4) + -1;
      iVar3 = *(int *)this;
    }
    HGE::HGEParticleSystem::stop(SUB41(iVar3,0));
    *(undefined1 *)(*(int *)this + 0xb9) = 1;
  }
  piVar4 = *(int **)(Singleton<Game>::_GetHiddenPtr()::_instance + 8);
  iVar3 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0xc) - (int)piVar4 >> 3;
  if (iVar3 != 0) {
    pSVar12 = (SpriteColor *)(piVar4 + 1);
    iVar7 = 0;
    SVar2 = *param_1;
    uVar6 = iVar3 - 1U & 7;
    if (((*pSVar12 == SVar2) && (param_1[1] == *(SpriteColor *)((int)piVar4 + 5))) &&
       (piVar10 = piVar4, param_1[2] == *(SpriteColor *)((int)piVar4 + 6))) {
LAB_00160d1e:
      *(int *)(this + 0x1c) = iVar7;
      local_64 = piVar10;
    }
    else {
      iVar8 = 1;
      piVar9 = piVar4 + 2;
      if (iVar3 != 1) {
        if (uVar6 != 0) {
          iVar7 = iVar8;
          if (uVar6 != 1) {
            if (uVar6 != 2) {
              if (uVar6 != 3) {
                if (uVar6 != 4) {
                  if (uVar6 != 5) {
                    if (uVar6 != 6) {
                      iVar8 = (int)piVar9 - (int)piVar4;
                      if (((pSVar12[iVar8] == SVar2) && (param_1[1] == pSVar12[iVar8 + 1])) &&
                         (piVar10 = piVar9, param_1[2] == pSVar12[iVar8 + 2])) goto LAB_00160d1e;
                      iVar7 = 2;
                      piVar9 = piVar4 + 4;
                    }
                    iVar8 = (int)piVar9 - (int)piVar4;
                    if (((pSVar12[iVar8] == SVar2) && (param_1[1] == pSVar12[iVar8 + 1])) &&
                       (piVar10 = piVar9, param_1[2] == pSVar12[iVar8 + 2])) goto LAB_00160d1e;
                    iVar7 = iVar7 + 1;
                    piVar9 = piVar9 + 2;
                  }
                  iVar8 = (int)piVar9 - (int)piVar4;
                  if (((pSVar12[iVar8] == SVar2) && (param_1[1] == pSVar12[iVar8 + 1])) &&
                     (piVar10 = piVar9, param_1[2] == pSVar12[iVar8 + 2])) goto LAB_00160d1e;
                  iVar7 = iVar7 + 1;
                  piVar9 = piVar9 + 2;
                }
                iVar8 = (int)piVar9 - (int)piVar4;
                if (((pSVar12[iVar8] == SVar2) && (param_1[1] == pSVar12[iVar8 + 1])) &&
                   (piVar10 = piVar9, param_1[2] == pSVar12[iVar8 + 2])) goto LAB_00160d1e;
                iVar7 = iVar7 + 1;
                piVar9 = piVar9 + 2;
              }
              iVar8 = (int)piVar9 - (int)piVar4;
              if (((pSVar12[iVar8] == SVar2) && (param_1[1] == pSVar12[iVar8 + 1])) &&
                 (piVar10 = piVar9, param_1[2] == pSVar12[iVar8 + 2])) goto LAB_00160d1e;
              iVar7 = iVar7 + 1;
              piVar9 = piVar9 + 2;
            }
            iVar8 = (int)piVar9 - (int)piVar4;
            if (((pSVar12[iVar8] == SVar2) && (param_1[1] == pSVar12[iVar8 + 1])) &&
               (piVar10 = piVar9, param_1[2] == pSVar12[iVar8 + 2])) goto LAB_00160d1e;
            iVar7 = iVar7 + 1;
            piVar9 = piVar9 + 2;
          }
          iVar8 = (int)piVar9 - (int)piVar4;
          if (((pSVar12[iVar8] == SVar2) && (param_1[1] == pSVar12[iVar8 + 1])) &&
             (piVar10 = piVar9, param_1[2] == pSVar12[iVar8 + 2])) goto LAB_00160d1e;
          iVar8 = iVar7 + 1;
          piVar9 = piVar9 + 2;
          if (iVar8 == iVar3) goto LAB_00160d22;
        }
        do {
          iVar13 = (int)piVar9 - (int)piVar4;
          if (((pSVar12[iVar13] == SVar2) && (param_1[1] == pSVar12[iVar13 + 1])) &&
             (iVar7 = iVar8, piVar10 = piVar9, param_1[2] == pSVar12[iVar13 + 2]))
          goto LAB_00160d1e;
          iVar7 = iVar8 + 1;
          iVar13 = (int)(piVar9 + 2) - (int)piVar4;
          if (((pSVar12[iVar13] == SVar2) && (param_1[1] == pSVar12[iVar13 + 1])) &&
             (piVar10 = piVar9 + 2, param_1[2] == pSVar12[iVar13 + 2])) goto LAB_00160d1e;
          iVar7 = iVar8 + 2;
          iVar13 = (int)(piVar9 + 4) - (int)piVar4;
          if (((pSVar12[iVar13] == SVar2) && (param_1[1] == pSVar12[iVar13 + 1])) &&
             (piVar10 = piVar9 + 4, param_1[2] == pSVar12[iVar13 + 2])) goto LAB_00160d1e;
          iVar7 = iVar8 + 3;
          iVar13 = (int)(piVar9 + 6) - (int)piVar4;
          if (((pSVar12[iVar13] == SVar2) && (param_1[1] == pSVar12[iVar13 + 1])) &&
             (piVar10 = piVar9 + 6, param_1[2] == pSVar12[iVar13 + 2])) goto LAB_00160d1e;
          iVar7 = iVar8 + 4;
          iVar13 = (int)(piVar9 + 8) - (int)piVar4;
          if (((pSVar12[iVar13] == SVar2) && (param_1[1] == pSVar12[iVar13 + 1])) &&
             (piVar10 = piVar9 + 8, param_1[2] == pSVar12[iVar13 + 2])) goto LAB_00160d1e;
          iVar7 = iVar8 + 5;
          iVar13 = (int)(piVar9 + 10) - (int)piVar4;
          if (((pSVar12[iVar13] == SVar2) && (param_1[1] == pSVar12[iVar13 + 1])) &&
             (piVar10 = piVar9 + 10, param_1[2] == pSVar12[iVar13 + 2])) goto LAB_00160d1e;
          iVar7 = iVar8 + 6;
          iVar13 = (int)(piVar9 + 0xc) - (int)piVar4;
          if (((pSVar12[iVar13] == SVar2) && (param_1[1] == pSVar12[iVar13 + 1])) &&
             (piVar10 = piVar9 + 0xc, param_1[2] == pSVar12[iVar13 + 2])) goto LAB_00160d1e;
          iVar7 = iVar8 + 7;
          iVar13 = (int)(piVar9 + 0xe) - (int)piVar4;
          if (((pSVar12[iVar13] == SVar2) && (param_1[1] == pSVar12[iVar13 + 1])) &&
             (piVar10 = piVar9 + 0xe, param_1[2] == pSVar12[iVar13 + 2])) goto LAB_00160d1e;
          iVar8 = iVar8 + 8;
          piVar9 = piVar9 + 0x10;
        } while (iVar8 != iVar3);
      }
    }
  }
LAB_00160d22:
  local_48 = &DAT_00242a14;
  local_44 = &DAT_00242a14;
  if (this[0x28] == (Flame)0x0) {
    iVar3 = *(int *)(this + 0x18);
    if (*(int *)(this + 0x18) == -1) {
      if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
         (iVar3 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
         iVar3 != 0)) {
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     PersistentData::~PersistentData + 1,&DAT_0023c000);
      }
      iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._28_4_;
    }
    if (iVar3 == 1) {
      FUN_001eb948(&local_48,"sparks.psi");
      FUN_001eb948(&local_44,"gfx/particle_glowdot");
      goto LAB_00160d7a;
    }
    if (iVar3 == 2) {
      FUN_001eb948(&local_48,"smoke.psi");
      FUN_001eb948(&local_44,"gfx/particle_smoke2");
      goto LAB_00160d7a;
    }
    if (iVar3 == 3) {
      FUN_001eb948(&local_48,"weld.psi");
      FUN_001eb948(&local_44,"gfx/particle_glowdot");
      goto LAB_00160d7a;
    }
    if (iVar3 == 4) {
      FUN_001eb948(&local_48,"everlast.psi");
      FUN_001eb948(&local_44,"gfx/particle_bubble");
      goto LAB_00160d7a;
    }
  }
  FUN_001eb864(&local_48,"fire.psi",8);
  FUN_001eb864(&local_44,"gfx/ParticleTexture",0x13);
LAB_00160d7a:
  local_3c = &DAT_00242a14;
  FUN_001ebba8(&local_3c,*(int *)(*local_64 + -0xc) + 10);
  FUN_001ebd3c(&local_3c,"particles/",10);
  FUN_001ebc28(&local_3c,local_64);
  if (*(int *)(this + 0x1c) == 0) {
    FUN_001ec568(&local_38,&DAT_002141ec,auStack_60);
  }
  else {
    FUN_001ec568(&local_38,&DAT_00216380,auStack_5c);
  }
  FUN_001ebff0((TVector *)&local_34,&local_3c);
  FUN_001ebc28((TVector *)&local_34,&local_38);
  FUN_001ebff0((string *)&local_40,(TVector *)&local_34);
  FUN_001ebc28((string *)&local_40,&local_48);
  FUN_001eb408(local_34 + -0xc,auStack_4c);
  FUN_001eb408(local_38 + -0xc,(TVector *)&local_34);
  fVar15 = (float)FUN_001eb408(local_3c + -0xc,(TVector *)&local_34);
  uVar11 = *(undefined4 *)(this + 0x24);
  pGVar14 = *(Gfx **)(this + 0x14);
  local_34 = *(int *)(this + 0xc);
  local_30 = *(undefined4 *)(this + 0x10);
  local_2c = 0;
  uVar5 = HGE::HGEParticleManager::spawnPS
                    (Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance,
                     (string *)&local_40,(string *)&local_44,(TVector *)&local_34,false,fVar15,
                     pGVar14);
  *(undefined4 *)this = uVar5;
  *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14) + *(int *)(this + 0x1c) * 4)
       = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14) +
                 *(int *)(this + 0x1c) * 4) + 1;
  piVar4 = *(int **)(this + 8);
  this[0x20] = (Flame)0x1;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x14))
              (piVar4,LIGHT_COLOR[0],LIGHT_COLOR[4],LIGHT_COLOR[8],0xff,pGVar14,uVar11);
  }
  FUN_001eb408(local_40 + -0xc,(TVector *)&local_34);
  FUN_001eb408(local_44 + -0xc,(TVector *)&local_34);
  FUN_001eb408(local_48 + -0xc,(TVector *)&local_34);
  return;
}



/* 0x00151254 game::Flame::setLightPos */

/* game::Flame::setLightPos(math::TVector<float, 2> const&) */

void __thiscall game::Flame::setLightPos(Flame *this,TVector *param_1)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((iVar1 == 1) ||
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 4)) {
    fVar4 = *(float *)param_1;
    fVar2 = *(float *)(param_1 + 4);
    (**(code **)(**(int **)(this + 8) + 0x28))(*(int **)(this + 8),0x40800000,0x40800000);
    piVar3 = *(int **)(this + 8);
    (**(code **)(*piVar3 + 8))
              (piVar3,fVar4 - ((float)piVar3[0x2a] + (float)piVar3[0x2a]),
               fVar2 - ((float)piVar3[0x2b] + (float)piVar3[0x2b]));
    return;
  }
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 == 2) {
    fVar2 = (float)VectorSignedToFloat(*(undefined4 *)
                                        (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x98),
                                       (byte)(in_fpscr >> 0x16) & 3);
    piVar3 = *(int **)(this + 8);
    fVar4 = (float)VectorSignedToFloat(*(undefined4 *)
                                        (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90),
                                       (byte)(in_fpscr >> 0x16) & 3);
    fVar6 = (float)VectorSignedToFloat(*(undefined4 *)
                                        (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94),
                                       (byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (float)VectorSignedToFloat(*(undefined4 *)
                                        (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x9c),
                                       (byte)(in_fpscr >> 0x16) & 3);
    (**(code **)(*piVar3 + 8))
              (piVar3,*(float *)param_1 / (fVar2 / fVar4 + fVar2 / fVar4) -
                      (float)piVar3[0x2a] * 0.5,
               (fVar6 - (float)piVar3[0x2b] * 0.5) +
               (*(float *)(param_1 + 4) - fVar6) / (fVar5 / fVar6 + fVar5 / fVar6));
    return;
  }
  fVar2 = (float)sys::EngineBase::AutoHighResScale
                           ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  fVar4 = (float)VectorSignedToFloat(*(undefined4 *)
                                      (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94),
                                     (byte)(in_fpscr >> 0x16) & 3);
  piVar3 = *(int **)(this + 8);
  (**(code **)(*piVar3 + 8))
            (piVar3,*(float *)param_1 / (fVar2 + fVar2) - (float)piVar3[0x2a] * 0.5,
             (fVar4 - (float)piVar3[0x2b] * 0.5) +
             (*(float *)(param_1 + 4) - fVar4) / (fVar2 + fVar2));
  return;
}



/* 0x001513a4 game::Flame::setPos */

/* game::Flame::setPos(math::TVector<float, 2> const&) */

void __thiscall game::Flame::setPos(Flame *this,TVector *param_1)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  *(undefined4 *)(this + 0xc) = *(undefined4 *)param_1;
  local_1c = 0;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 4);
  local_24 = *(undefined4 *)param_1;
  local_20 = *(undefined4 *)(param_1 + 4);
  HGE::HGEParticleSystem::setPosition(*(HGEParticleSystem **)this,(TVector *)&local_24,false);
  if (*(int *)(this + 8) != 0) {
    setLightPos(this,param_1);
  }
  return;
}



/* 0x001513e0 game::Flame::~Flame */

/* game::Flame::~Flame() */

Flame * __thiscall game::Flame::~Flame(Flame *this)

{
  int iVar1;
  
  if (this[0x20] != (Flame)0x0) {
    *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14) +
            *(int *)(this + 0x1c) * 4) =
         *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14) +
                 *(int *)(this + 0x1c) * 4) + -1;
  }
  HGE::HGEParticleSystem::stop(SUB41(*(undefined4 *)this,0));
  *(undefined1 *)(*(int *)this + 0xb9) = 1;
  iVar1 = *(int *)(this + 8);
  *(undefined4 *)this = 0;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)(this + 8))[1] == 0) {
      (**(code **)(**(int **)(this + 8) + 4))();
    }
    *(undefined4 *)(this + 8) = 0;
  }
  return this;
}



/* 0x00151444 game::Flame::Flame */

/* game::Flame::Flame(sys::gfx::GfxSprite::SpriteColor const&, math::TVector<float, 2> const&,
   float, int, sys::gfx::Gfx*, bool) */

Flame * __thiscall
game::Flame::Flame(Flame *this,SpriteColor *param_1,TVector *param_2,float param_3,int param_4,
                  Gfx *param_5,bool param_6)

{
  Flame FVar1;
  int iVar2;
  EngineBase *this_00;
  GfxSprite *this_01;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  undefined3 in_stack_00000005;
  Flame in_stack_00000008;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  int local_30;
  int local_2c;
  
  *(undefined4 *)this = 0;
  FVar1 = *(Flame *)(param_1 + 2);
  *(undefined2 *)(this + 4) = *(undefined2 *)param_1;
  this[6] = FVar1;
  *(undefined4 *)(this + 8) = 0;
  uVar3 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 0x10) = uVar3;
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x20] = (Flame)0x0;
  *(int *)(this + 0x14) = param_4;
  this[0x28] = in_stack_00000008;
  *(Gfx **)(this + 0x18) = param_5;
  *(undefined4 *)(this + 0x24) = _param_6;
  if ((*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0') &&
     (iVar4 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4), *(int *)(iVar4 + 4) == 0))
  {
    if (-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) {
      iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar4 == 0) {
        iVar4 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4);
      }
      else {
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     PersistentData::~PersistentData + 1,&DAT_0023c000);
        iVar4 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4);
      }
    }
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      piVar5 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x8c);
    }
    else {
      piVar5 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x98);
    }
    if ((*(int *)(*(int *)(iVar4 + 0xf4) * 0x2c + *piVar5 + 0x1c) != 0) &&
       (iVar4 = Game::supportsDarkMode(), iVar4 != 0)) {
      FUN_001ec568((string *)&local_30,"gfx/light64",auStack_3c);
      FUN_001ec568((string *)&local_2c,&DAT_002141ec,auStack_38);
      this_01 = operator_new(0xe0);
      sys::gfx::GfxSprite::GfxSprite(this_01,(string *)&local_30,(string *)&local_2c);
      iVar4 = *(int *)(this + 8);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
        if ((*(int **)(this + 8))[1] == 0) {
          (**(code **)(**(int **)(this + 8) + 4))();
        }
      }
      *(GfxSprite **)(this + 8) = this_01;
      if (this_01 != (GfxSprite *)0x0) {
        *(int *)(this_01 + 4) = *(int *)(this_01 + 4) + 1;
      }
      FUN_001eb408(local_2c + -0xc,auStack_34);
      FUN_001eb408(local_30 + -0xc,(string *)&local_2c);
      sys::gfx::Gfx::setParent(*(Gfx **)(this + 8),*(Gfx **)(this + 0x24));
    }
    if (*(int *)(this + 8) != 0) {
      iVar2 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      iVar4 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
      fVar10 = LIGHT_SCALE;
      if (iVar2 == 2) {
        iVar2 = *(int *)(this + 8);
        fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(iVar2 + 0xa0),
                                           (byte)(in_fpscr >> 0x16) & 3);
        uVar3 = *(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x98);
        uVar9 = *(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90);
        *(undefined1 *)(iVar2 + 0x4d) = 1;
        fVar7 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
        fVar8 = (float)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
        fVar6 = (float)VectorSignedToFloat((int)(fVar6 * *(float *)(iVar2 + 0x90)),
                                           (byte)(in_fpscr >> 0x16) & 3);
        *(float *)(iVar2 + 0xa8) = (fVar6 * fVar10) / (fVar7 / fVar8);
        iVar2 = *(int *)(this + 8);
        fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(iVar2 + 0xa4),
                                           (byte)(in_fpscr >> 0x16) & 3);
        uVar3 = *(undefined4 *)(iVar4 + 0x9c);
        uVar9 = *(undefined4 *)(iVar4 + 0x94);
        *(undefined1 *)(iVar2 + 0x4d) = 1;
        fVar7 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
        fVar8 = (float)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
        fVar6 = (float)VectorSignedToFloat((int)(fVar6 * *(float *)(iVar2 + 0x94)),
                                           (byte)(in_fpscr >> 0x16) & 3);
        *(float *)(iVar2 + 0xac) = (fVar6 * fVar10) / (fVar7 / fVar8);
      }
      else {
        iVar4 = *(int *)(this + 8);
        fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0xa0),
                                            (byte)(in_fpscr >> 0x16) & 3);
        fVar7 = (float)VectorSignedToFloat((int)(fVar10 * *(float *)(iVar4 + 0x90)),
                                           (byte)(in_fpscr >> 0x16) & 3);
        fVar7 = fVar7 * LIGHT_SCALE;
        fVar6 = (float)sys::EngineBase::AutoHighResScale
                                 ((EngineBase *)
                                  (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
        fVar10 = LIGHT_SCALE;
        *(undefined1 *)(iVar4 + 0x4d) = 1;
        this_00 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
        *(float *)(iVar4 + 0xa8) = fVar7 / fVar6;
        iVar4 = *(int *)(this + 8);
        fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0xa4),
                                           (byte)(in_fpscr >> 0x16) & 3);
        fVar7 = (float)VectorSignedToFloat((int)(fVar6 * *(float *)(iVar4 + 0x94)),
                                           (byte)(in_fpscr >> 0x16) & 3);
        fVar6 = (float)sys::EngineBase::AutoHighResScale(this_00);
        *(undefined1 *)(iVar4 + 0x4d) = 1;
        *(float *)(iVar4 + 0xac) = (fVar7 * fVar10) / fVar6;
      }
      (**(code **)(**(int **)(this + 8) + 0xc))(*(int **)(this + 8),*(float *)(this + 0x14) - 10.0);
      sys::gfx::GfxSprite::setBlendMode(*(GfxSprite **)(this + 8),3);
      setLightPos(this,param_2);
    }
  }
  setColor(this,(SpriteColor *)(this + 4));
  return this;
}


