/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00151d94 game::Flame::rotation */

/* game::Flame::rotation() const */

void __thiscall game::Flame::rotation(Flame *this)

{
  undefined4 uVar1;
  
  uVar1 = __truncdfsf2(0x54442d18,0x400921fb);
  __subsf3(uVar1,*(undefined4 *)(*(int *)this + 0x14));
  return;
}



/* 0x00151db8 game::Flame::setRotation */

/* game::Flame::setRotation(float) */

void __thiscall game::Flame::setRotation(Flame *this,float param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)this;
  uVar1 = __truncdfsf2(0x54442d18,0x400921fb);
  iVar2 = __addsf3(param_1,uVar1);
  *(int *)(iVar3 + 0x14) = iVar2 + -0x80000000;
  return;
}



/* 0x00151de8 game::Flame::visible */

/* game::Flame::visible() const */

bool game::Flame::visible(void)

{
  int *in_r0;
  int iVar1;
  
  iVar1 = __aeabi_fcmpeq(*(undefined4 *)(*in_r0 + 200),0xc0000000);
  return iVar1 == 0;
}



/* 0x00151e00 game::Flame::setVisible */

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
    HGE::HGEParticleSystem::fire();
  }
  else {
    if (this[0x20] != (Flame)0x0) {
      this[0x20] = (Flame)param_1;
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



/* 0x00151e74 game::Flame::setScale */

/* game::Flame::setScale(float) */

void __thiscall game::Flame::setScale(Flame *this,float param_1)

{
  HGE::HGEParticleSystem::setScale(*(HGEParticleSystem **)this,param_1);
  return;
}



/* 0x00151e80 game::Flame::setParent */

/* game::Flame::setParent(sys::gfx::Gfx*) */

void __thiscall game::Flame::setParent(Flame *this,Gfx *param_1)

{
  *(Gfx **)(this + 0x24) = param_1;
  HGE::HGEParticleSystem::setParent(*(HGEParticleSystem **)this,param_1);
  return;
}



/* 0x00151e8c game::Flame::setEmissionScale */

/* game::Flame::setEmissionScale(float) */

void __thiscall game::Flame::setEmissionScale(Flame *this,float param_1)

{
  *(float *)(*(int *)this + 0xd0) = param_1;
  return;
}



/* 0x00151e94 game::Flame::setColor */

/* game::Flame::setColor(sys::gfx::GfxSprite::SpriteColor const&) */

void __thiscall game::Flame::setColor(Flame *this,SpriteColor *param_1)

{
  SpriteColor SVar1;
  HGEParticleSystem *this_00;
  int iVar2;
  SpriteColor *pSVar3;
  SpriteColor *pSVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  SpriteColor *pSVar8;
  int *piVar9;
  SpriteColor *unaff_r8;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [20];
  undefined1 *local_48;
  undefined1 *local_44 [2];
  undefined1 *local_3c;
  undefined1 auStack_38 [20];
  
  this[4] = *(Flame *)param_1;
  this[5] = *(Flame *)(param_1 + 1);
  this_00 = *(HGEParticleSystem **)this;
  this[6] = *(Flame *)(param_1 + 2);
  if (this_00 != (HGEParticleSystem *)0x0) {
    if (this[0x20] != (Flame)0x0) {
      this[0x20] = (Flame)0x0;
      piVar9 = (int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14) +
                      *(int *)(this + 0x1c) * 4);
      *piVar9 = *piVar9 + -1;
      this_00 = *(HGEParticleSystem **)this;
    }
    HGE::HGEParticleSystem::stop(this_00,false);
    *(undefined1 *)(*(int *)this + 0xb9) = 1;
  }
  pSVar3 = *(SpriteColor **)(Singleton<Game>::_GetHiddenPtr()::_instance + 8);
  iVar2 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0xc) - (int)pSVar3 >> 3;
  if (iVar2 != 0) {
    uVar5 = iVar2 - 1U & 7;
    SVar1 = *param_1;
    iVar6 = 0;
    if (((pSVar3[4] == SVar1) && (param_1[1] == pSVar3[5])) &&
       (pSVar4 = pSVar3, param_1[2] == pSVar3[6])) {
LAB_0016204c:
      *(int *)(this + 0x1c) = iVar6;
      unaff_r8 = pSVar4;
    }
    else {
      iVar7 = 1;
      pSVar8 = pSVar3 + 0xc;
      if (iVar2 != 1) {
        if (uVar5 != 0) {
          if (uVar5 != 1) {
            if (uVar5 != 2) {
              if (uVar5 != 3) {
                if (uVar5 != 4) {
                  if (uVar5 != 5) {
                    if (uVar5 != 6) {
                      if ((*pSVar8 == SVar1) && (param_1[1] == pSVar3[0xd])) {
                        pSVar4 = pSVar3 + 8;
                        iVar6 = iVar7;
                        if (param_1[2] == pSVar3[0xe]) goto LAB_0016204c;
                      }
                      iVar7 = 2;
                      pSVar8 = pSVar3 + 0x14;
                    }
                    if ((*pSVar8 == SVar1) && (param_1[1] == pSVar8[1])) {
                      pSVar4 = pSVar8 + -4;
                      iVar6 = iVar7;
                      if (param_1[2] == pSVar8[2]) goto LAB_0016204c;
                    }
                    iVar7 = iVar7 + 1;
                    pSVar8 = pSVar8 + 8;
                  }
                  if ((*pSVar8 == SVar1) && (param_1[1] == pSVar8[1])) {
                    pSVar4 = pSVar8 + -4;
                    iVar6 = iVar7;
                    if (param_1[2] == pSVar8[2]) goto LAB_0016204c;
                  }
                  iVar7 = iVar7 + 1;
                  pSVar8 = pSVar8 + 8;
                }
                if ((*pSVar8 == SVar1) && (param_1[1] == pSVar8[1])) {
                  pSVar4 = pSVar8 + -4;
                  iVar6 = iVar7;
                  if (param_1[2] == pSVar8[2]) goto LAB_0016204c;
                }
                iVar7 = iVar7 + 1;
                pSVar8 = pSVar8 + 8;
              }
              if ((*pSVar8 == SVar1) && (param_1[1] == pSVar8[1])) {
                pSVar4 = pSVar8 + -4;
                iVar6 = iVar7;
                if (param_1[2] == pSVar8[2]) goto LAB_0016204c;
              }
              iVar7 = iVar7 + 1;
              pSVar8 = pSVar8 + 8;
            }
            if ((*pSVar8 == SVar1) && (param_1[1] == pSVar8[1])) {
              pSVar4 = pSVar8 + -4;
              iVar6 = iVar7;
              if (param_1[2] == pSVar8[2]) goto LAB_0016204c;
            }
            iVar7 = iVar7 + 1;
            pSVar8 = pSVar8 + 8;
          }
          if ((*pSVar8 == SVar1) && (param_1[1] == pSVar8[1])) {
            pSVar4 = pSVar8 + -4;
            iVar6 = iVar7;
            if (param_1[2] == pSVar8[2]) goto LAB_0016204c;
          }
          iVar7 = iVar7 + 1;
          pSVar8 = pSVar8 + 8;
          if (iVar7 == iVar2) goto LAB_00162050;
        }
        do {
          if ((*pSVar8 == SVar1) && (param_1[1] == pSVar8[1])) {
            pSVar4 = pSVar8 + -4;
            iVar6 = iVar7;
            if (param_1[2] == pSVar8[2]) goto LAB_0016204c;
          }
          iVar6 = iVar7 + 1;
          if (((pSVar8[8] == SVar1) && (param_1[1] == pSVar8[9])) &&
             (pSVar4 = pSVar8 + 4, param_1[2] == pSVar8[10])) goto LAB_0016204c;
          iVar6 = iVar7 + 2;
          if (((pSVar8[0x10] == SVar1) && (param_1[1] == pSVar8[0x11])) &&
             (pSVar4 = pSVar8 + 0xc, param_1[2] == pSVar8[0x12])) goto LAB_0016204c;
          iVar6 = iVar7 + 3;
          if (((pSVar8[0x18] == SVar1) && (param_1[1] == pSVar8[0x19])) &&
             (pSVar4 = pSVar8 + 0x14, param_1[2] == pSVar8[0x1a])) goto LAB_0016204c;
          iVar6 = iVar7 + 4;
          if (((pSVar8[0x20] == SVar1) && (param_1[1] == pSVar8[0x21])) &&
             (pSVar4 = pSVar8 + 0x1c, param_1[2] == pSVar8[0x22])) goto LAB_0016204c;
          iVar6 = iVar7 + 5;
          if (((pSVar8[0x28] == SVar1) && (param_1[1] == pSVar8[0x29])) &&
             (pSVar4 = pSVar8 + 0x24, param_1[2] == pSVar8[0x2a])) goto LAB_0016204c;
          iVar6 = iVar7 + 6;
          if (((pSVar8[0x30] == SVar1) && (param_1[1] == pSVar8[0x31])) &&
             (pSVar4 = pSVar8 + 0x2c, param_1[2] == pSVar8[0x32])) goto LAB_0016204c;
          iVar6 = iVar7 + 7;
          if (((pSVar8[0x38] == SVar1) && (param_1[1] == pSVar8[0x39])) &&
             (pSVar4 = pSVar8 + 0x34, param_1[2] == pSVar8[0x3a])) goto LAB_0016204c;
          iVar7 = iVar7 + 8;
          pSVar8 = pSVar8 + 0x40;
        } while (iVar7 != iVar2);
      }
    }
  }
LAB_00162050:
  local_48 = &DAT_0024ba2c;
  local_44[0] = local_48;
  if (this[0x28] == (Flame)0x0) {
    iVar2 = *(int *)(this + 0x18);
    if (*(int *)(this + 0x18) == -1) {
      if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f < 0) {
        iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._28_4_;
      }
      else {
        iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        if (iVar2 == 0) {
          iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._28_4_;
        }
        else {
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                       PersistentData::~PersistentData + 1,&DAT_00245000);
          iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._28_4_;
        }
      }
    }
    if (iVar2 == 1) {
      FUN_001eea50(&local_48,"sparks.psi");
      FUN_001eea50(local_44,"gfx/particle_glowdot");
      goto LAB_001620a4;
    }
    if (iVar2 == 2) {
      FUN_001eea50(&local_48,"smoke.psi");
      FUN_001eea50(local_44,"gfx/particle_smoke2");
      goto LAB_001620a4;
    }
    if (iVar2 == 3) {
      FUN_001eea50(&local_48,"weld.psi");
      FUN_001eea50(local_44,"gfx/particle_glowdot");
      goto LAB_001620a4;
    }
    if (iVar2 == 4) {
      FUN_001eea50(&local_48,"everlast.psi");
      FUN_001eea50(local_44,"gfx/particle_bubble");
      goto LAB_001620a4;
    }
  }
  FUN_001ee974(&local_48,"fire.psi",8);
  FUN_001ee974(local_44,"gfx/ParticleTexture",0x13);
LAB_001620a4:
  local_3c = &DAT_0024ba2c;
  FUN_001eec6c(&local_3c,*(int *)(*(int *)unaff_r8 + -0xc) + 10);
  FUN_001eee04(&local_3c,"particles/",10);
  FUN_001eece0(&local_3c,unaff_r8);
  if (*(int *)(this + 0x1c) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_38,&DAT_0021c41c,auStack_60);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_38,&DAT_0021e5a4,auStack_5c);
}



/* 0x00152500 game::Flame::setLightPos */

/* game::Flame::setLightPos(math::TVector<float, 2> const&) */

void __thiscall game::Flame::setLightPos(Flame *this,TVector *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  
  iVar1 = sys::EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((iVar1 == 1) ||
     (iVar1 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 4)) {
    uVar6 = *(undefined4 *)param_1;
    uVar4 = *(undefined4 *)(param_1 + 4);
    (**(code **)(**(int **)(this + 8) + 0x28))(*(int **)(this + 8),0x40800000,0x40800000);
    piVar8 = *(int **)(this + 8);
    iVar1 = *piVar8;
    uVar3 = __addsf3(piVar8[0x2a]);
    uVar3 = __subsf3(uVar6,uVar3);
    uVar6 = __addsf3(piVar8[0x2b]);
    uVar6 = __subsf3(uVar4,uVar6);
    (**(code **)(iVar1 + 8))(piVar8,uVar3,uVar6);
  }
  else {
    iVar2 = sys::EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    if (iVar2 == 2) {
      uVar4 = __floatsisf(*(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94)
                         );
      piVar8 = *(int **)(this + 8);
      iVar2 = *piVar8;
      uVar3 = __floatsisf(*(undefined4 *)(iVar1 + 0x98));
      uVar6 = __floatsisf(*(undefined4 *)(iVar1 + 0x90));
      uVar3 = __divsf3(uVar3,uVar6);
      uVar3 = __addsf3(uVar3,uVar3);
      uVar3 = __divsf3(*(undefined4 *)param_1,uVar3);
      uVar6 = __mulsf3(piVar8[0x2a],0x3f000000);
      uVar3 = __subsf3(uVar3,uVar6);
      uVar6 = __mulsf3(piVar8[0x2b],0x3f000000);
      uVar6 = __subsf3(uVar4,uVar6);
      uVar5 = __subsf3(*(undefined4 *)(param_1 + 4),uVar4);
      uVar7 = __floatsisf(*(undefined4 *)(iVar1 + 0x9c));
      uVar4 = __divsf3(uVar7,uVar4);
      uVar4 = __addsf3(uVar4,uVar4);
      uVar4 = __divsf3(uVar5,uVar4);
    }
    else {
      uVar3 = sys::EngineBase::AutoHighResScale
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      uVar4 = __floatsisf(*(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94)
                         );
      uVar3 = __addsf3(uVar3,uVar3);
      uVar5 = __divsf3(0x3f800000,uVar3);
      piVar8 = *(int **)(this + 8);
      iVar2 = *piVar8;
      uVar3 = __mulsf3(uVar5,*(undefined4 *)param_1);
      uVar6 = __mulsf3(piVar8[0x2a],0x3f000000);
      uVar3 = __subsf3(uVar3,uVar6);
      uVar6 = __mulsf3(piVar8[0x2b],0x3f000000);
      uVar6 = __subsf3(uVar4,uVar6);
      uVar4 = __subsf3(*(undefined4 *)(param_1 + 4),uVar4);
      uVar4 = __mulsf3(uVar5,uVar4);
    }
    uVar6 = __addsf3(uVar6,uVar4);
    (**(code **)(iVar2 + 8))(piVar8,uVar3,uVar6);
  }
  return;
}



/* 0x001526a8 game::Flame::setPos */

/* game::Flame::setPos(math::TVector<float, 2> const&) */

void __thiscall game::Flame::setPos(Flame *this,TVector *param_1)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  *(undefined4 *)(this + 0xc) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 4);
  local_1c = *(undefined4 *)param_1;
  local_18 = *(undefined4 *)(param_1 + 4);
  local_14 = 0;
  HGE::HGEParticleSystem::setPosition(*(HGEParticleSystem **)this,(TVector *)&local_1c,false);
  if (*(int *)(this + 8) != 0) {
    setLightPos(this,param_1);
  }
  return;
}



/* 0x001526e0 game::Flame::~Flame */

/* game::Flame::~Flame() */

Flame * __thiscall game::Flame::~Flame(Flame *this)

{
  int *piVar1;
  int iVar2;
  
  if (this[0x20] != (Flame)0x0) {
    piVar1 = (int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14) +
                    *(int *)(this + 0x1c) * 4);
    *piVar1 = *piVar1 + -1;
  }
  HGE::HGEParticleSystem::stop(*(HGEParticleSystem **)this,false);
  *(undefined1 *)(*(int *)this + 0xb9) = 1;
  iVar2 = *(int *)(this + 8);
  *(undefined4 *)this = 0;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
    if ((*(int **)(this + 8))[1] == 0) {
      (**(code **)(**(int **)(this + 8) + 4))();
    }
    *(undefined4 *)(this + 8) = 0;
  }
  return this;
}



/* 0x0015274c game::Flame::Flame */

/* game::Flame::Flame(sys::gfx::GfxSprite::SpriteColor const&, math::TVector<float, 2> const&,
   float, int, sys::gfx::Gfx*, bool) */

Flame * __thiscall
game::Flame::Flame(Flame *this,SpriteColor *param_1,TVector *param_2,float param_3,int param_4,
                  Gfx *param_5,bool param_6)

{
  Flame FVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  
  *(undefined4 *)this = 0;
  this[4] = *(Flame *)param_1;
  this[5] = *(Flame *)(param_1 + 1);
  FVar1 = *(Flame *)(param_1 + 2);
  *(undefined4 *)(this + 8) = 0;
  this[6] = FVar1;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)param_2;
  uVar6 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x10) = uVar6;
  this[0x20] = (Flame)0x0;
  this[0x28] = (Flame)param_6;
  *(float *)(this + 0x14) = param_3;
  *(Gfx **)(this + 0x24) = param_5;
  *(int *)(this + 0x18) = param_4;
  if ((*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0') &&
     (iVar8 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4), *(int *)(iVar8 + 4) == 0))
  {
    if (-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) {
      iVar8 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar8 == 0) {
        iVar8 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4);
      }
      else {
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     PersistentData::~PersistentData + 1,&DAT_00245000);
        iVar8 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4);
      }
    }
    piVar7 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x8c);
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) != '\0') {
      piVar7 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x98);
    }
    if ((*(int *)(*piVar7 + *(int *)(iVar8 + 0xf4) * 0x2c + 0x1c) != 0) &&
       (iVar8 = Game::supportsDarkMode(), iVar8 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(auStack_30,"gfx/light64",auStack_3c);
    }
    if (*(int *)(this + 8) != 0) {
      iVar2 = sys::EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      iVar8 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
      uVar6 = LIGHT_SCALE;
      if (iVar2 == 2) {
        iVar2 = *(int *)(this + 8);
        uVar3 = __floatsisf(*(undefined4 *)(iVar2 + 0xa0));
        __mulsf3(uVar3,*(undefined4 *)(iVar2 + 0x90));
        __fixsfsi();
        uVar3 = __floatsisf();
        uVar3 = __mulsf3(uVar3,uVar6);
        uVar4 = __floatsisf(*(undefined4 *)(iVar8 + 0x98));
        uVar5 = __floatsisf(*(undefined4 *)(iVar8 + 0x90));
        uVar4 = __divsf3(uVar4,uVar5);
        uVar3 = __divsf3(uVar3,uVar4);
        *(undefined4 *)(iVar2 + 0xa8) = uVar3;
        *(undefined1 *)(iVar2 + 0x4d) = 1;
        iVar2 = *(int *)(this + 8);
        uVar3 = __floatsisf(*(undefined4 *)(iVar2 + 0xa4));
        __mulsf3(uVar3,*(undefined4 *)(iVar2 + 0x94));
        __fixsfsi();
        uVar3 = __floatsisf();
        uVar6 = __mulsf3(uVar3,uVar6);
        uVar3 = __floatsisf(*(undefined4 *)(iVar8 + 0x9c));
        uVar4 = __floatsisf(*(undefined4 *)(iVar8 + 0x94));
        uVar3 = __divsf3(uVar3,uVar4);
        uVar6 = __divsf3(uVar6,uVar3);
        *(undefined4 *)(iVar2 + 0xac) = uVar6;
        *(undefined1 *)(iVar2 + 0x4d) = 1;
      }
      else {
        iVar8 = *(int *)(this + 8);
        uVar6 = __floatsisf(*(undefined4 *)(iVar8 + 0xa0));
        __mulsf3(uVar6,*(undefined4 *)(iVar8 + 0x90));
        __fixsfsi();
        uVar6 = __floatsisf();
        uVar6 = __mulsf3(uVar6,LIGHT_SCALE);
        uVar3 = sys::EngineBase::AutoHighResScale
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
        uVar6 = __divsf3(uVar6,uVar3);
        *(undefined4 *)(iVar8 + 0xa8) = uVar6;
        *(undefined1 *)(iVar8 + 0x4d) = 1;
        iVar8 = *(int *)(this + 8);
        uVar6 = __floatsisf(*(undefined4 *)(iVar8 + 0xa4));
        __mulsf3(uVar6,*(undefined4 *)(iVar8 + 0x94));
        __fixsfsi();
        uVar6 = __floatsisf();
        uVar6 = __mulsf3(uVar6,LIGHT_SCALE);
        uVar3 = sys::EngineBase::AutoHighResScale
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
        uVar6 = __divsf3(uVar6,uVar3);
        *(undefined4 *)(iVar8 + 0xac) = uVar6;
        *(undefined1 *)(iVar8 + 0x4d) = 1;
      }
      uVar6 = __subsf3(*(undefined4 *)(this + 0x14),0x41200000);
      (**(code **)(**(int **)(this + 8) + 0xc))(*(int **)(this + 8),uVar6);
      sys::gfx::GfxSprite::setBlendMode(*(GfxSprite **)(this + 8),3);
      setLightPos(this,param_2);
    }
  }
  setColor(this,(SpriteColor *)(this + 4));
  return this;
}


