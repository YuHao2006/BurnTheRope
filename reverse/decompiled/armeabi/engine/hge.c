/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00087194 HGE::Random_Seed */

/* HGE::Random_Seed(int) */

void HGE::Random_Seed(int param_1)

{
  Random aRStack_14 [8];
  
  bbb::Random::Random(aRStack_14,0x2a);
  if (param_1 == 0) {
    g_seed = bbb::Random::nextInt(aRStack_14);
  }
  else {
    g_seed = param_1;
  }
  return;
}



/* 0x000871cc HGE::Random_Float */

/* HGE::Random_Float(float, float) */

void HGE::Random_Float(float param_1,float param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  g_seed = g_seed * 0x343fd + 0x269ec3;
  uVar1 = __floatunsisf(g_seed >> 0x10);
  uVar2 = __subsf3(param_2,param_1);
  uVar1 = __mulsf3(uVar1,uVar2);
  uVar1 = __mulsf3(uVar1,0x37800080);
  __addsf3(uVar1,param_1);
  return;
}



/* 0x00087374 HGE::HGEParticleSystem::HGEParticleSystem */

/* HGE::HGEParticleSystem::HGEParticleSystem(HGE::HGEParticleSystemInfo const&) */

HGEParticleSystem * __thiscall
HGE::HGEParticleSystem::HGEParticleSystem(HGEParticleSystem *this,HGEParticleSystemInfo *param_1)

{
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined1 **)(this + 0x98) = &DAT_0024ba2c;
  this[0x9c] = (HGEParticleSystem)0x0;
  *(undefined4 *)(this + 0xa0) = 0xffffffff;
  *(undefined4 *)(this + 0xa4) = 0;
  this[0xb8] = (HGEParticleSystem)0x0;
  *(undefined4 *)(this + 200) = 0xc0000000;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  this[0x104] = (HGEParticleSystem)0x1;
  this[0x108] = (HGEParticleSystem)0x0;
  *(HGEParticleSystem **)(this + 0x10c) = this + 0x10c;
  *(HGEParticleSystem **)(this + 0x110) = this + 0x10c;
  *(HGEParticleSystem **)(this + 0x114) = this + 0x114;
  *(HGEParticleSystem **)(this + 0x118) = this + 0x114;
  *(HGEParticleSystem **)(this + 0x11c) = this + 0x11c;
  *(HGEParticleSystem **)(this + 0x120) = this + 0x11c;
  *(HGEParticleSystem **)(this + 0x124) = this + 0x124;
  *(HGEParticleSystem **)(this + 0x128) = this + 0x124;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 0xbc) = 0x447a4000;
  *(undefined4 *)(this + 0xc0) = 0x3f800000;
  memcpy(this,param_1,0x80);
  this[0x104] = (HGEParticleSystem)0x1;
  return this;
}



/* 0x0008746c HGE::HGEParticleSystem::HGEParticleSystem */

/* HGE::HGEParticleSystem::HGEParticleSystem(HGE::HGEParticleSystem const&) */

HGEParticleSystem * __thiscall
HGE::HGEParticleSystem::HGEParticleSystem(HGEParticleSystem *this,HGEParticleSystem *param_1)

{
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined1 **)(this + 0x98) = &DAT_0024ba2c;
  this[0x104] = (HGEParticleSystem)0x1;
  *(HGEParticleSystem **)(this + 0x10c) = this + 0x10c;
  *(HGEParticleSystem **)(this + 0x110) = this + 0x10c;
  *(HGEParticleSystem **)(this + 0x114) = this + 0x114;
  *(HGEParticleSystem **)(this + 0x118) = this + 0x114;
  *(HGEParticleSystem **)(this + 0x11c) = this + 0x11c;
  *(HGEParticleSystem **)(this + 0x120) = this + 0x11c;
  *(HGEParticleSystem **)(this + 0x124) = this + 0x124;
  *(HGEParticleSystem **)(this + 0x128) = this + 0x124;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 0xbc) = 0x447a4000;
  *(undefined4 *)(this + 0xc0) = 0x3f800000;
  memcpy(this,param_1,300);
  *(undefined4 *)(this + 0xa0) = 0xffffffff;
  this[0xb8] = (HGEParticleSystem)0x0;
  *(undefined4 *)(this + 0xa4) = 0;
  return this;
}



/* 0x0008753c HGE::HGEParticleSystem::setPosition */

/* HGE::HGEParticleSystem::setPosition(math::TVector<float, 3> const&, bool) */

void __thiscall
HGE::HGEParticleSystem::setPosition(HGEParticleSystem *this,TVector *param_1,bool param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  HGEParticleSystem *pHVar7;
  undefined4 uVar8;
  
  if (param_2) {
    for (pHVar7 = *(HGEParticleSystem **)(this + 0x10c); pHVar7 != this + 0x10c;
        pHVar7 = *(HGEParticleSystem **)pHVar7) {
      uVar1 = __subsf3(*(undefined4 *)(param_1 + 4),*(undefined4 *)(this + 0xe4));
      uVar2 = __subsf3(*(undefined4 *)(param_1 + 8),*(undefined4 *)(this + 0xe8));
      puVar6 = *(undefined4 **)(pHVar7 + 8);
      uVar3 = __addsf3(*puVar6,*(undefined4 *)param_1);
      uVar3 = __subsf3(uVar3,*(undefined4 *)(this + 0xe0));
      *puVar6 = uVar3;
      uVar1 = __addsf3(puVar6[1],uVar1);
      puVar6[1] = uVar1;
      uVar1 = __addsf3(puVar6[2],uVar2);
      puVar6[2] = uVar1;
    }
    uVar3 = *(undefined4 *)(this + 0xe4);
    uVar1 = *(undefined4 *)(param_1 + 4);
    uVar5 = *(undefined4 *)(param_1 + 8);
    uVar8 = *(undefined4 *)(this + 0xe8);
    uVar2 = __addsf3(*(undefined4 *)(this + 0xd4),*(undefined4 *)param_1);
    uVar2 = __subsf3(uVar2,*(undefined4 *)(this + 0xe0));
    *(undefined4 *)(this + 0xd4) = uVar2;
    uVar1 = __addsf3(uVar1,*(undefined4 *)(this + 0xd8));
    uVar1 = __subsf3(uVar1,uVar3);
    *(undefined4 *)(this + 0xd8) = uVar1;
    uVar1 = __addsf3(uVar5,*(undefined4 *)(this + 0xdc));
    uVar1 = __subsf3(uVar1,uVar8);
    *(undefined4 *)(this + 0xdc) = uVar1;
  }
  else {
    iVar4 = __aeabi_fcmpeq(*(undefined4 *)(this + 200),0xc0000000);
    if (iVar4 == 0) {
      *(undefined4 *)(this + 0xd4) = *(undefined4 *)(this + 0xe0);
      *(undefined4 *)(this + 0xd8) = *(undefined4 *)(this + 0xe4);
      *(undefined4 *)(this + 0xdc) = *(undefined4 *)(this + 0xe8);
    }
    else {
      *(undefined4 *)(this + 0xd4) = *(undefined4 *)param_1;
      *(undefined4 *)(this + 0xd8) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(this + 0xdc) = *(undefined4 *)(param_1 + 8);
    }
  }
  *(undefined4 *)(this + 0xe0) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xe4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xe8) = *(undefined4 *)(param_1 + 8);
  return;
}



/* 0x00087654 HGE::HGEParticleSystem::updatePlay */

/* HGE::HGEParticleSystem::updatePlay(float) */

void __thiscall HGE::HGEParticleSystem::updatePlay(HGEParticleSystem *this,float param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar2 = __addsf3(param_1,*(undefined4 *)(this + 0xb0));
  *(undefined4 *)(this + 0xb0) = uVar2;
  uVar13 = *(undefined4 *)(this + 0xb4);
LAB_00097688:
  do {
    iVar3 = __aeabi_fcmplt(uVar13,uVar2);
    while( true ) {
      if (iVar3 == 0) {
        if (this[0xb8] != (HGEParticleSystem)0x0) {
          iVar3 = *(int *)(this + 0x8c);
          if (*(int *)(this + 0xa4) < (*(int *)(this + 0x90) - iVar3 >> 2) * -0x55555555 + -1) {
            iVar11 = (*(int *)(this + 0xa4) + 1) * 0xc;
            puVar12 = (undefined4 *)(iVar3 + iVar11);
            puVar9 = (undefined4 *)(iVar3 + iVar11 + -0xc);
            uVar10 = *puVar9;
            uVar4 = __subsf3(*puVar12);
            uVar5 = puVar9[1];
            uVar6 = __subsf3(puVar12[1],uVar5);
            uVar7 = __mulsf3(uVar6,uVar6);
            uVar8 = __mulsf3(uVar4,uVar4);
            iVar3 = __addsf3(uVar7,uVar8);
            iVar11 = 0x5f3759df - (iVar3 >> 1);
            uVar7 = __mulsf3(iVar3,0x3efff2e5);
            uVar7 = __mulsf3(uVar7,iVar11);
            uVar7 = __mulsf3(uVar7,iVar11);
            uVar7 = __subsf3(0x3fc00000,uVar7);
            uVar7 = __mulsf3(uVar7,iVar11);
            uVar4 = __mulsf3(uVar7,uVar4);
            uVar6 = __mulsf3(uVar7,uVar6);
            iVar3 = __aeabi_fcmpeq(uVar13,0);
            if (iVar3 == 0) {
              uVar2 = __divsf3(uVar2,uVar13);
              uVar4 = __mulsf3(uVar4,uVar2);
              uVar6 = __mulsf3(uVar6,uVar2);
            }
            local_34 = __addsf3(uVar4,uVar10);
            local_30 = __addsf3(uVar6,uVar5);
            local_2c = *(undefined4 *)(this + 0xe8);
            setPosition(this,(TVector *)&local_34,false);
          }
        }
        return;
      }
      uVar2 = __subsf3(uVar2,uVar13);
      *(undefined4 *)(this + 0xb0) = uVar2;
      iVar3 = *(int *)(this + 0xa0);
      if (iVar3 == 1) {
        uVar1 = (*(int *)(this + 0x90) - *(int *)(this + 0x8c) >> 2) * -0x55555555;
        if (uVar1 < 2) {
          *(undefined4 *)(this + 0xa4) = 0;
        }
        else {
          __aeabi_uidivmod(*(int *)(this + 0xa4) + 1,uVar1 - 1);
          *(undefined4 *)(this + 0xa4) = extraout_r1;
        }
        goto LAB_00097688;
      }
      if (iVar3 == 2) {
        if (*(int *)(this + 0xa8) == 0) {
          iVar11 = *(int *)(this + 0xa4);
          *(int *)(this + 0xa4) = iVar11 + 1;
          iVar3 = (*(int *)(this + 0x90) - *(int *)(this + 0x8c) >> 2) * -0x55555555;
          if (iVar3 <= iVar11 + 1) {
            *(int *)(this + 0xa4) = iVar3 + -1;
            *(undefined4 *)(this + 0xa8) = 1;
          }
        }
        else if (*(int *)(this + 0xa8) == 1) {
          if (*(int *)(this + 0xa4) + -1 < 0) {
            *(undefined4 *)(this + 0xa4) = 0;
            *(undefined4 *)(this + 0xa8) = 0;
          }
          else {
            *(int *)(this + 0xa4) = *(int *)(this + 0xa4) + -1;
          }
        }
        else {
          *(undefined4 *)(this + 0xa8) = 0;
        }
        goto LAB_00097688;
      }
      if (iVar3 == 0) break;
      this[0xb8] = (HGEParticleSystem)0x0;
      iVar3 = __aeabi_fcmplt(uVar13,uVar2);
    }
    iVar3 = *(int *)(this + 0xa4);
    *(int *)(this + 0xa4) = iVar3 + 1;
    if ((*(int *)(this + 0x90) - *(int *)(this + 0x8c) >> 2) * -0x55555555 + -1 <= iVar3 + 1) {
      this[0xb8] = (HGEParticleSystem)0x0;
    }
  } while( true );
}



/* 0x000878c8 HGE::HGEParticleSystem::tick */

/* HGE::HGEParticleSystem::tick(float) */

void __thiscall HGE::HGEParticleSystem::tick(HGEParticleSystem *this,float param_1)

{
  int iVar1;
  undefined4 uVar2;
  HGEParticleSystem *pHVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(this + 200);
  iVar1 = __aeabi_fcmpge(uVar4,0);
  if (iVar1 != 0) {
    uVar4 = __addsf3(param_1,uVar4);
    *(undefined4 *)(this + 200) = uVar4;
    iVar1 = __aeabi_fcmpge(uVar4,*(undefined4 *)(this + 8));
    if (iVar1 != 0) {
      FUN_000986f6();
    }
  }
  if (this[0xb8] != (HGEParticleSystem)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0009870c();
  }
  if (this[0x108] != (HGEParticleSystem)0x0) {
    this[0x104] = (HGEParticleSystem)0x1;
  }
  pHVar3 = *(HGEParticleSystem **)(this + 0x10c);
  if (pHVar3 != this + 0x10c) {
    iVar1 = *(int *)(pHVar3 + 8);
    uVar4 = __addsf3(*(undefined4 *)(iVar1 + 0x50),param_1);
    *(undefined4 *)(iVar1 + 0x50) = uVar4;
    iVar1 = *(int *)(pHVar3 + 8);
    uVar4 = __mulsf3(*(undefined4 *)(this + 0xd0),*(undefined4 *)(iVar1 + 0x54));
    iVar1 = __aeabi_fcmpge(*(undefined4 *)(iVar1 + 0x50),uVar4);
    if (iVar1 == 0) {
      FUN_000983a2();
    }
                    /* WARNING: Subroutine does not return */
    operator_new(0xc);
  }
  iVar1 = __aeabi_fcmpeq(*(undefined4 *)(this + 200),0xc0000000,*(undefined4 *)(this + 0x114));
  if (iVar1 != 0) {
    FUN_0009837a();
  }
  uVar4 = __floatsisf(*(undefined4 *)(this + 4));
  uVar4 = __mulsf3(uVar4,emissionRate_);
  uVar4 = __mulsf3(uVar4,param_1);
  uVar4 = __addsf3(uVar4,*(undefined4 *)(this + 0xcc));
  iVar1 = __fixunssfsi();
  uVar2 = __floatunsisf();
  uVar4 = __subsf3(uVar4,uVar2);
  *(undefined4 *)(this + 0xcc) = uVar4;
  if (iVar1 == 0) {
    FUN_0009837a();
  }
  pHVar3 = *(HGEParticleSystem **)(this + 0x11c);
  if (this + 0x11c == pHVar3) {
    FUN_000986c8();
  }
  FUN_001cbe6c(pHVar3);
                    /* WARNING: Subroutine does not return */
  operator_delete(pHVar3);
}



/* 0x00088770 HGE::HGEParticleSystem::fire */

/* HGE::HGEParticleSystem::fire() */

void HGE::HGEParticleSystem::fire(void)

{
  int in_r0;
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(in_r0 + 8);
  iVar1 = __aeabi_fcmpeq(uVar2,0xbf800000);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  *(undefined4 *)(in_r0 + 200) = uVar2;
  return;
}



/* 0x00088790 HGE::HGEParticleSystem::stop */

/* HGE::HGEParticleSystem::stop(bool) */

void __thiscall HGE::HGEParticleSystem::stop(HGEParticleSystem *this,bool param_1)

{
  HGEParticleSystem *pHVar1;
  HGEParticleSystem *pHVar2;
  HGEParticleSystem *pHVar3;
  
  *(undefined4 *)(this + 200) = 0xc0000000;
  if (param_1) {
    pHVar2 = this + 0x10c;
    if (*(HGEParticleSystem **)(this + 0x10c) != pHVar2) {
                    /* WARNING: Subroutine does not return */
      operator_new(0xc);
    }
    pHVar1 = *(HGEParticleSystem **)(this + 0x114);
    pHVar3 = this + 0x114;
    if (pHVar1 != pHVar3) {
      (**(code **)(**(int **)(pHVar1 + 8) + 0x10))(*(int **)(pHVar1 + 8),0,0x92,this + 0x124);
      sys::gfx::Gfx::setParent(*(Gfx **)(pHVar1 + 8),(Gfx *)0x0);
                    /* WARNING: Subroutine does not return */
      operator_new(0xc);
    }
    *(HGEParticleSystem **)(this + 0x114) = pHVar3;
    *(HGEParticleSystem **)(this + 0x118) = pHVar3;
    if (*(HGEParticleSystem **)(this + 0x10c) != pHVar2) {
                    /* WARNING: Subroutine does not return */
      operator_delete(*(HGEParticleSystem **)(this + 0x10c));
    }
    *(HGEParticleSystem **)(this + 0x10c) = pHVar2;
    *(HGEParticleSystem **)(this + 0x110) = pHVar2;
    this[0x104] = (HGEParticleSystem)0x1;
  }
  return;
}



/* 0x000888a8 HGE::HGEParticleSystem::fireAt */

/* HGE::HGEParticleSystem::fireAt(math::TVector<float, 3> const&) */

void __thiscall HGE::HGEParticleSystem::fireAt(HGEParticleSystem *this,TVector *param_1)

{
  stop(this,false);
  setPosition(this,param_1,false);
  fire();
  return;
}



/* 0x000888c8 HGE::HGEParticleSystem::play */

/* HGE::HGEParticleSystem::play(int) */

void __thiscall HGE::HGEParticleSystem::play(HGEParticleSystem *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_1 != 3) {
    *(int *)(this + 0xa0) = param_1;
  }
  puVar3 = *(undefined4 **)(this + 0x8c);
  if ((uint)((*(int *)(this + 0x90) - (int)puVar3 >> 2) * -0x55555555) < 2) {
    this[0xb8] = (HGEParticleSystem)0x0;
  }
  else {
    local_1c = *puVar3;
    local_18 = puVar3[1];
    local_14 = *(undefined4 *)(this + 0xe8);
    fireAt(this,(TVector *)&local_1c);
    this[0xb8] = (HGEParticleSystem)0x1;
    *(undefined4 *)(this + 0xa4) = 0;
    uVar1 = __floatunsisf((*(int *)(this + 0x90) - *(int *)(this + 0x8c) >> 2) * -0x55555555);
    uVar1 = __divsf3(*(undefined4 *)(this + 0xac),uVar1);
    iVar2 = __aeabi_fcmpgt(uVar1,0);
    if (iVar2 == 0) {
      uVar1 = 0x3d4ccccd;
    }
    *(undefined4 *)(this + 0xb4) = uVar1;
    *(undefined4 *)(this + 0xb0) = 0;
  }
  return;
}



/* 0x00088970 HGE::HGEParticleSystem::setScale */

/* HGE::HGEParticleSystem::setScale(float) */

void __thiscall HGE::HGEParticleSystem::setScale(HGEParticleSystem *this,float param_1)

{
  *(float *)(this + 0xc0) = param_1;
  return;
}



/* 0x00088978 HGE::HGEParticleSystem::setParent */

/* HGE::HGEParticleSystem::setParent(sys::gfx::Gfx*) */

void __thiscall HGE::HGEParticleSystem::setParent(HGEParticleSystem *this,Gfx *param_1)

{
  *(Gfx **)(this + 0xc4) = param_1;
  return;
}



/* 0x000889bc HGE::HGEParticleSystem::~HGEParticleSystem */

/* HGE::HGEParticleSystem::~HGEParticleSystem() */

HGEParticleSystem * __thiscall HGE::HGEParticleSystem::~HGEParticleSystem(HGEParticleSystem *this)

{
  int iVar1;
  HGEParticleSystem *pHVar2;
  undefined4 *puVar3;
  undefined1 auStack_24 [4];
  
  for (pHVar2 = *(HGEParticleSystem **)(this + 0x10c); pHVar2 != this + 0x10c;
      pHVar2 = *(HGEParticleSystem **)pHVar2) {
    if (*(void **)(pHVar2 + 8) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      operator_delete(*(void **)(pHVar2 + 8));
    }
  }
  for (pHVar2 = *(HGEParticleSystem **)(this + 0x11c); pHVar2 != this + 0x11c;
      pHVar2 = *(HGEParticleSystem **)pHVar2) {
    if (*(void **)(pHVar2 + 8) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      operator_delete(*(void **)(pHVar2 + 8));
    }
  }
  pHVar2 = *(HGEParticleSystem **)(this + 0x124);
  if (pHVar2 != this + 0x124) {
    iVar1 = *(int *)(pHVar2 + 8);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
      if ((*(int **)(pHVar2 + 8))[1] == 0) {
        (**(code **)(**(int **)(pHVar2 + 8) + 4))();
      }
      *(undefined4 *)(pHVar2 + 8) = 0;
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(pHVar2);
  }
  if (*(HGEParticleSystem **)(this + 0x11c) != this + 0x11c) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(HGEParticleSystem **)(this + 0x11c));
  }
  pHVar2 = *(HGEParticleSystem **)(this + 0x114);
  if (pHVar2 != this + 0x114) {
    iVar1 = *(int *)(pHVar2 + 8);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
      if ((*(int **)(pHVar2 + 8))[1] == 0) {
        (**(code **)(**(int **)(pHVar2 + 8) + 4))();
      }
      *(undefined4 *)(pHVar2 + 8) = 0;
    }
                    /* WARNING: Subroutine does not return */
    operator_delete(pHVar2);
  }
  if (*(HGEParticleSystem **)(this + 0x10c) != this + 0x10c) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(HGEParticleSystem **)(this + 0x10c));
  }
  puVar3 = (undefined4 *)(*(int *)(this + 0x98) + -0xc);
  if ((puVar3 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x98) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar3,auStack_24);
  }
  if (*(void **)(this + 0x8c) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0x8c));
  }
  if (*(void **)(this + 0x80) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0x80));
  }
  return this;
}



/* 0x000891dc HGE::HGEParticleSystem::parseMetaData */

/* WARNING: Function: __gnu_thumb1_case_uqi replaced with injection: switch8_r0 */
/* WARNING (jumptable): Removing unreachable block (ram,0x0009925c) */
/* WARNING: Removing unreachable block (ram,0x0009925c) */
/* HGE::HGEParticleSystem::parseMetaData(sys::File&) */

void __thiscall HGE::HGEParticleSystem::parseMetaData(HGEParticleSystem *this,File *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 local_150 [8];
  uint local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  uchar auStack_130 [260];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  local_150[0] = 0xff;
  memset(auStack_130,0,0x104);
  local_148 = 0;
  while (iVar1 = sys::File::Read((char *)param_1,(uint)local_150,true), iVar1 != 0) {
    switch(local_150[0]) {
    case 0:
      sys::File::Read((char *)param_1,(uint)(this + 0x9c),true);
      break;
    case 1:
      local_13c = 0;
      local_138 = 0;
      iVar1 = sys::File::Read((char *)param_1,(uint)&local_13c,true);
      EndianSwap<HGE::hgeVector>((hgeVector *)&local_13c);
      if (iVar1 != 0) {
        *(undefined4 *)(this + 0xe0) = local_13c;
        *(undefined4 *)(this + 0xe4) = local_138;
        *(undefined4 *)(this + 0xd4) = local_13c;
        *(undefined4 *)(this + 0xd8) = local_138;
      }
      break;
    case 2:
      iVar1 = sys::File::Read((char *)param_1,(uint)&local_148,true);
      if (DAT_00245294 == 0) {
        local_148 = (local_148 >> 0x10 & 0xff) << 8 | ((local_148 & 0xffff) >> 8) << 0x10 |
                    local_148 >> 0x18 | local_148 << 0x18;
      }
      if (iVar1 != 0) {
        ReaderHelper(param_1,auStack_130,local_148);
      }
      break;
    case 3:
      iVar1 = sys::File::Read((char *)param_1,(uint)&local_148,true);
      if (DAT_00245294 == 0) {
        local_148 = (local_148 >> 0x10 & 0xff) << 8 | ((local_148 & 0xffff) >> 8) << 0x10 |
                    local_148 >> 0x18 | local_148 << 0x18;
      }
      if ((iVar1 != 0) && (0 < (int)local_148)) {
        iVar1 = 0;
        do {
          local_144 = 0;
          local_140 = 0;
          iVar2 = sys::File::Read((char *)param_1,(uint)&local_144,true);
          EndianSwap<HGE::hgeVector>((hgeVector *)&local_144);
          if (iVar2 != 0) {
            local_138 = local_140;
            local_13c = local_144;
            local_134 = 0;
            puVar3 = *(undefined4 **)(this + 0x84);
            if (puVar3 == *(undefined4 **)(this + 0x88)) {
              std::vector<math::TVector<float,3>,std::allocator<math::TVector<float,3>>>::
              _M_insert_aux((vector<math::TVector<float,3>,std::allocator<math::TVector<float,3>>> *
                            )(this + 0x80),puVar3,&local_13c);
            }
            else {
              if (puVar3 == (undefined4 *)0x0) {
                iVar2 = 0;
              }
              else {
                *puVar3 = local_144;
                puVar3[1] = local_140;
                puVar3[2] = 0;
                iVar2 = *(int *)(this + 0x84);
              }
              *(int *)(this + 0x84) = iVar2 + 0xc;
            }
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < (int)local_148);
      }
      break;
    case 4:
      iVar1 = sys::File::Read((char *)param_1,(uint)&local_148,true);
      if (DAT_00245294 == 0) {
        local_148 = (local_148 >> 0x10 & 0xff) << 8 | ((local_148 & 0xffff) >> 8) << 0x10 |
                    local_148 >> 0x18 | local_148 << 0x18;
      }
      if ((iVar1 != 0) && (0 < (int)local_148)) {
        iVar1 = 0;
        do {
          local_144 = 0;
          local_140 = 0;
          iVar2 = sys::File::Read((char *)param_1,(uint)&local_144,true);
          EndianSwap<HGE::hgeVector>((hgeVector *)&local_144);
          if (iVar2 != 0) {
            local_13c = local_144;
            puVar3 = *(undefined4 **)(this + 0x90);
            local_138 = local_140;
            local_134 = 0;
            if (puVar3 == *(undefined4 **)(this + 0x94)) {
              std::vector<math::TVector<float,3>,std::allocator<math::TVector<float,3>>>::
              _M_insert_aux((vector<math::TVector<float,3>,std::allocator<math::TVector<float,3>>> *
                            )(this + 0x8c),puVar3,&local_13c);
            }
            else {
              if (puVar3 == (undefined4 *)0x0) {
                iVar2 = 0;
              }
              else {
                *puVar3 = local_144;
                puVar3[1] = local_140;
                puVar3[2] = 0;
                iVar2 = *(int *)(this + 0x90);
              }
              *(int *)(this + 0x90) = iVar2 + 0xc;
            }
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < (int)local_148);
      }
      break;
    case 5:
      sys::File::Read((char *)param_1,(uint)(this + 0xac),true);
      EndianSwap<float>((float *)(this + 0xac));
      sys::File::Read((char *)param_1,(uint)(this + 0xa0),true);
      if (DAT_00245294 == 0) {
        uVar4 = *(uint *)(this + 0xa0);
        *(uint *)(this + 0xa0) =
             (uVar4 >> 0x10 & 0xff) << 8 | ((uVar4 & 0xffff) >> 8) << 0x10 |
             uVar4 >> 0x18 | uVar4 << 0x18;
      }
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x0008987c HGE::HGEParticleSystem::HGEParticleSystem */

/* WARNING: Removing unreachable block (ram,0x00099ac2) */
/* HGE::HGEParticleSystem::HGEParticleSystem(std::string const&, std::string const&, bool,
   sys::gfx::Gfx*) */

HGEParticleSystem * __thiscall
HGE::HGEParticleSystem::HGEParticleSystem
          (HGEParticleSystem *this,string *param_1,string *param_2,bool param_3,Gfx *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *__s2;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  File aFStack_54 [48];
  
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  FUN_001ef088(this + 0x98,param_2);
  this[0x9c] = (HGEParticleSystem)0x0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  this[0xb8] = (HGEParticleSystem)0x0;
  *(undefined4 *)(this + 200) = 0xc0000000;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0x3f800000;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  this[0x104] = (HGEParticleSystem)0x1;
  this[0x108] = (HGEParticleSystem)0x0;
  *(HGEParticleSystem **)(this + 0x10c) = this + 0x10c;
  *(HGEParticleSystem **)(this + 0x110) = this + 0x10c;
  *(HGEParticleSystem **)(this + 0x114) = this + 0x114;
  *(HGEParticleSystem **)(this + 0x118) = this + 0x114;
  *(HGEParticleSystem **)(this + 0x11c) = this + 0x11c;
  *(HGEParticleSystem **)(this + 0x120) = this + 0x11c;
  *(HGEParticleSystem **)(this + 0x124) = this + 0x124;
  *(HGEParticleSystem **)(this + 0x128) = this + 0x124;
  *(Gfx **)(this + 0xc4) = param_4;
  *(undefined4 *)(this + 0xc0) = 0x3f800000;
  iVar1 = particleInfoCache_._8_4_;
  *(undefined4 *)(this + 0xbc) = 0x447a4000;
  if (iVar1 == 0) {
    __s2 = *(char **)param_1;
  }
  else {
    __s2 = *(char **)param_1;
    uVar6 = *(uint *)(__s2 + -0xc);
    iVar7 = 0x2452a0;
    do {
      while( true ) {
        iVar8 = iVar1;
        uVar5 = *(uint *)((int)*(void **)(iVar8 + 0x10) + -0xc);
        uVar4 = uVar6;
        if (uVar5 < uVar6) {
          uVar4 = uVar5;
        }
        iVar1 = memcmp(*(void **)(iVar8 + 0x10),__s2,uVar4);
        if (iVar1 == 0) {
          iVar1 = uVar5 - uVar6;
        }
        if (-1 < iVar1) break;
        piVar3 = (int *)(iVar8 + 0xc);
        iVar1 = *piVar3;
        iVar8 = iVar7;
        if (*piVar3 == 0) goto LAB_000999d4;
      }
      iVar1 = *(int *)(iVar8 + 8);
      iVar7 = iVar8;
    } while (*(int *)(iVar8 + 8) != 0);
LAB_000999d4:
    if (iVar8 != 0x2452a0) {
      uVar5 = *(uint *)((int)*(void **)(iVar8 + 0x10) + -0xc);
      uVar4 = uVar6;
      if (uVar5 < uVar6) {
        uVar4 = uVar5;
      }
      iVar1 = memcmp(__s2,*(void **)(iVar8 + 0x10),uVar4);
      if (iVar1 == 0) {
        iVar1 = uVar6 - uVar5;
      }
      if (-1 < iVar1) {
        puVar2 = (undefined4 *)
                 std::
                 map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                 ::operator[]((map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                               *)particleInfoCache_,param_1);
        memcpy(this,(void *)*puVar2,0x80);
        piVar3 = (int *)std::
                        map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                        ::operator[]((map<std::string,HGE::HGEParticleSystemInfo2*,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
                                      *)particleInfoCache_,param_1);
        this[0x9c] = *(HGEParticleSystem *)(*piVar3 + 0x80);
        return this;
      }
    }
  }
  sys::File::File(aFStack_54,__s2,false);
  iVar1 = sys::File::IsOpened(aFStack_54);
  if (iVar1 == 0) {
    sys::File::~File(aFStack_54);
    return this;
  }
  sys::File::Read((char *)aFStack_54,(uint)this,true);
  EndianSwap<HGE::HGEParticleSystemInfo>((HGEParticleSystemInfo *)this);
  if (param_3) {
    parseMetaData(this,aFStack_54);
  }
  sys::File::Close(aFStack_54);
                    /* WARNING: Subroutine does not return */
  operator_new(0x84);
}



/* 0x00089b48 HGE::HGEParticleManager::setTranspose */

/* HGE::HGEParticleManager::setTranspose(math::TVector<float, 2> const&) */

void __thiscall HGE::HGEParticleManager::setTranspose(HGEParticleManager *this,TVector *param_1)

{
  undefined4 uVar1;
  int iVar2;
  HGEParticleManager *pHVar3;
  
  uVar1 = *(undefined4 *)param_1;
  pHVar3 = *(HGEParticleManager **)(this + 0x54);
  *(undefined4 *)(this + 0x48) = uVar1;
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 4);
  if (pHVar3 != this + 0x54) {
    while( true ) {
      iVar2 = *(int *)(pHVar3 + 8);
      *(undefined4 *)(iVar2 + 0xec) = uVar1;
      *(undefined4 *)(iVar2 + 0xf0) = *(undefined4 *)(this + 0x4c);
      pHVar3 = *(HGEParticleManager **)pHVar3;
      if (pHVar3 == this + 0x54) break;
      uVar1 = *(undefined4 *)(this + 0x48);
    }
  }
  return;
}



/* 0x00089b78 HGE::HGEParticleManager::alive */

/* HGE::HGEParticleManager::alive(HGE::HGEParticleSystem*) const */

bool __thiscall HGE::HGEParticleManager::alive(HGEParticleManager *this,HGEParticleSystem *param_1)

{
  HGEParticleManager *pHVar1;
  
  for (pHVar1 = *(HGEParticleManager **)(this + 0x54);
      (pHVar1 != this + 0x54 && (*(HGEParticleSystem **)(pHVar1 + 8) != param_1));
      pHVar1 = *(HGEParticleManager **)pHVar1) {
  }
  return this + 0x54 != pHVar1;
}



/* 0x00089b98 HGE::HGEParticleManager::setFPS */

/* HGE::HGEParticleManager::setFPS(float) */

void HGE::HGEParticleManager::setFPS(float param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r1;
  
  iVar1 = __aeabi_fcmpeq(in_r1,0);
  if (iVar1 == 0) {
    uVar2 = __divsf3(0x3f800000,in_r1);
  }
  else {
    uVar2 = 0;
  }
  *(undefined4 *)((int)param_1 + 0x44) = uVar2;
  return;
}



/* 0x00089bbc HGE::HGEParticleManager::spawnPS */

/* HGE::HGEParticleManager::spawnPS(std::string const&, std::string const&, math::TVector<float, 3>
   const&, bool, float, sys::gfx::Gfx*) */

void HGE::HGEParticleManager::spawnPS
               (string *param_1,string *param_2,TVector *param_3,bool param_4,float param_5,
               Gfx *param_6)

{
                    /* WARNING: Subroutine does not return */
  operator_new(300);
}



/* 0x00089c38 HGE::HGEParticleManager::spawnPS */

/* HGE::HGEParticleManager::spawnPS(HGE::HGEParticleSystemInfo2 const&, math::TVector<float, 3>
   const&) */

void HGE::HGEParticleManager::spawnPS(HGEParticleSystemInfo2 *param_1,TVector *param_2)

{
                    /* WARNING: Subroutine does not return */
  operator_new(300);
}



/* 0x00089c90 HGE::HGEParticleManager::update */

/* HGE::HGEParticleManager::update(float) */

void __thiscall HGE::HGEParticleManager::update(HGEParticleManager *this,float param_1)

{
  int iVar1;
  HGEParticleManager *pHVar2;
  HGEParticleSystem *this_00;
  
  pHVar2 = *(HGEParticleManager **)(this + 0x54);
  while( true ) {
    if (pHVar2 == this + 0x54) {
      return;
    }
    this_00 = *(HGEParticleSystem **)(pHVar2 + 8);
    iVar1 = __aeabi_fcmpeq(*(undefined4 *)(this_00 + 200),0xc0000000);
    if (((iVar1 != 0) && (*(HGEParticleSystem **)(this_00 + 0x10c) == this_00 + 0x10c)) &&
       (this_00[0xb9] != (HGEParticleSystem)0x0)) break;
    HGEParticleSystem::tick(this_00,param_1);
    pHVar2 = *(HGEParticleManager **)pHVar2;
  }
  HGEParticleSystem::~HGEParticleSystem(this_00);
                    /* WARNING: Subroutine does not return */
  operator_delete(this_00);
}



/* 0x00089d10 HGE::HGEParticleManager::tick */

/* HGE::HGEParticleManager::tick(float) */

void __thiscall HGE::HGEParticleManager::tick(HGEParticleManager *this,float param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  
  if (this[0x5c] == (HGEParticleManager)0x0) {
    fVar3 = *(float *)(this + 0x44);
    iVar1 = __aeabi_fcmpeq(fVar3,0);
    if (iVar1 == 0) {
      uVar2 = __addsf3(param_1,*(undefined4 *)(this + 0x50));
      *(undefined4 *)(this + 0x50) = uVar2;
      iVar1 = __aeabi_fcmple(fVar3,uVar2);
      if (iVar1 != 0) {
        update(this,fVar3);
        uVar2 = *(undefined4 *)(this + 0x50);
        uVar4 = *(undefined4 *)(this + 0x44);
        iVar1 = __aeabi_fcmpge(uVar2,uVar4);
        if (iVar1 != 0) {
          do {
            uVar2 = __subsf3(uVar2,uVar4);
            iVar1 = __aeabi_fcmpge(uVar2,uVar4);
          } while (iVar1 != 0);
          *(undefined4 *)(this + 0x50) = uVar2;
        }
      }
    }
    else {
      update(this,param_1);
    }
  }
  return;
}



/* 0x00089d80 HGE::HGEParticleManager::killPS */

/* HGE::HGEParticleManager::killPS(HGE::HGEParticleSystem const&) */

void __thiscall HGE::HGEParticleManager::killPS(HGEParticleManager *this,HGEParticleSystem *param_1)

{
  HGEParticleManager *pHVar1;
  HGEParticleSystem *this_00;
  
  pHVar1 = *(HGEParticleManager **)(this + 0x54);
  while( true ) {
    if (pHVar1 == this + 0x54) {
      return;
    }
    this_00 = *(HGEParticleSystem **)(pHVar1 + 8);
    if (param_1 == this_00) break;
    pHVar1 = *(HGEParticleManager **)pHVar1;
  }
  if (this_00 == (HGEParticleSystem *)0x0) {
    FUN_001cbe6c(pHVar1);
                    /* WARNING: Subroutine does not return */
    operator_delete(pHVar1);
  }
  HGEParticleSystem::~HGEParticleSystem(this_00);
                    /* WARNING: Subroutine does not return */
  operator_delete(this_00);
}



/* 0x00089db8 HGE::HGEParticleManager::killAll */

/* HGE::HGEParticleManager::killAll() */

void __thiscall HGE::HGEParticleManager::killAll(HGEParticleManager *this)

{
  HGEParticleManager *pHVar1;
  HGEParticleSystem *this_00;
  HGEParticleManager *pHVar2;
  
  pHVar1 = *(HGEParticleManager **)(this + 0x54);
  pHVar2 = this + 0x54;
  if (pHVar1 != pHVar2) {
    do {
      this_00 = *(HGEParticleSystem **)(pHVar1 + 8);
      if (this_00 != (HGEParticleSystem *)0x0) {
        HGEParticleSystem::~HGEParticleSystem(this_00);
                    /* WARNING: Subroutine does not return */
        operator_delete(this_00);
      }
      pHVar1 = *(HGEParticleManager **)pHVar1;
    } while (pHVar1 != pHVar2);
    if (*(HGEParticleManager **)(this + 0x54) != pHVar2) {
                    /* WARNING: Subroutine does not return */
      operator_delete(*(HGEParticleManager **)(this + 0x54));
    }
  }
  *(HGEParticleManager **)(this + 0x54) = pHVar2;
  *(HGEParticleManager **)(this + 0x58) = pHVar2;
  return;
}



/* 0x00089df8 HGE::HGEParticleManager::numSystems */

/* HGE::HGEParticleManager::numSystems() const */

int __thiscall HGE::HGEParticleManager::numSystems(HGEParticleManager *this)

{
  int iVar1;
  HGEParticleManager *pHVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  for (pHVar2 = *(HGEParticleManager **)(this + 0x54); pHVar2 != this + 0x54;
      pHVar2 = *(HGEParticleManager **)pHVar2) {
    iVar3 = *(int *)(pHVar2 + 8);
    iVar1 = __aeabi_fcmpeq(*(undefined4 *)(iVar3 + 200),0xc0000000);
    if ((iVar1 == 0) || (*(int *)(iVar3 + 0x10c) != iVar3 + 0x10c)) {
      iVar4 = iVar4 + 1;
    }
  }
  return iVar4;
}



/* 0x0008a2e4 HGE::HGEParticleManager::HGEParticleManager */

/* HGE::HGEParticleManager::HGEParticleManager(float) */

HGEParticleManager * __thiscall
HGE::HGEParticleManager::HGEParticleManager(HGEParticleManager *this,float param_1)

{
  int iVar1;
  TMatrix *pTVar2;
  undefined4 uVar3;
  undefined4 local_d8 [5];
  undefined4 local_c4;
  undefined4 local_b0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_84;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_5c;
  undefined4 local_58 [5];
  undefined4 local_44;
  undefined4 local_30;
  undefined4 local_1c;
  
  Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance = 0;
  *(undefined ***)this = &PTR_InitStatics_1_0023de88;
  uVar3 = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(HGEParticleManager **)(this + 0x54) = this + 0x54;
  *(HGEParticleManager **)(this + 0x58) = this + 0x54;
  this[0x5c] = (HGEParticleManager)0x0;
  iVar1 = __aeabi_fcmpeq(param_1,0);
  if (iVar1 == 0) {
    uVar3 = __divsf3(0x3f800000,param_1);
  }
  *(undefined4 *)(this + 0x44) = uVar3;
  memset((TMatrix *)local_d8,0,0x40);
  local_9c = 0x3f800000;
  local_b0 = 0x3f800000;
  local_c4 = 0x3f800000;
  local_d8[0] = 0x3f800000;
  memset((TMatrix<float,4,4> *)&local_98,0,0x40);
  local_5c = 0x3f800000;
  local_70 = 0x3f800000;
  local_84 = 0x3f800000;
  local_98 = 0x3f800000;
  memset((TMatrix *)local_58,0,0x40);
  local_1c = 0x3f800000;
  local_30 = 0x3f800000;
  local_44 = 0x3f800000;
  local_58[0] = 0x3f800000;
  pTVar2 = math::TMatrix<float,4,4>::operator*=((TMatrix<float,4,4> *)&local_98,(TMatrix *)local_58)
  ;
  memcpy((TMatrix *)local_d8,pTVar2,0x40);
  memset((TMatrix *)local_58,0,0x40);
  local_1c = 0x3f800000;
  local_30 = 0x3f800000;
  local_44 = 0x3f800000;
  local_58[0] = 0x3f800000;
  memcpy((TMatrix<float,4,4> *)&local_98,(TMatrix *)local_58,0x40);
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_78 = 0;
  local_74 = 0;
  local_6c = 0;
  local_98 = 0x3f800000;
  local_70 = 0x3f800000;
  pTVar2 = math::TMatrix<float,4,4>::operator*=((TMatrix<float,4,4> *)&local_98,(TMatrix *)local_d8)
  ;
  memcpy((TMatrix *)local_d8,pTVar2,0x40);
  memcpy(this + 4,(TMatrix *)local_d8,0x40);
  return this;
}



/* 0x0008a65c HGE::HGEParticleManager::~HGEParticleManager */

/* HGE::HGEParticleManager::~HGEParticleManager() */

HGEParticleManager * __thiscall
HGE::HGEParticleManager::~HGEParticleManager(HGEParticleManager *this)

{
  *(undefined ***)this = &PTR_InitStatics_1_0023de88;
  if (HGEParticleSystem::particleInfoCache_._12_4_ != 0x2452a0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(HGEParticleSystem::particleInfoCache_._12_4_ + 0x14));
  }
  std::
  _Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
  ::_M_erase((_Rb_tree<std::string,std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>,std::_Select1st<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,HGE::HGEParticleSystemInfo2*>>>
              *)HGEParticleSystem::particleInfoCache_,
             (_Rb_tree_node *)HGEParticleSystem::particleInfoCache_._8_4_);
  HGEParticleSystem::particleInfoCache_._12_4_ = 0x2452a0;
  HGEParticleSystem::particleInfoCache_._8_4_ = 0;
  HGEParticleSystem::particleInfoCache_._16_4_ = 0x2452a0;
  HGEParticleSystem::particleInfoCache_._20_4_ = 0;
  killAll(this);
  if (*(HGEParticleManager **)(this + 0x54) != this + 0x54) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(HGEParticleManager **)(this + 0x54));
  }
  return this;
}



/* 0x0008a6e8 HGE::HGEParticleManager::~HGEParticleManager */

/* HGE::HGEParticleManager::~HGEParticleManager() */

void __thiscall HGE::HGEParticleManager::~HGEParticleManager(HGEParticleManager *this)

{
  ~HGEParticleManager(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0008a764 HGE::HGERect::Encapsulate */

/* HGE::HGERect::Encapsulate(float, float) */

void __thiscall HGE::HGERect::Encapsulate(HGERect *this,float param_1,float param_2)

{
  int iVar1;
  
  if (this[0x10] == (HGERect)0x0) {
    iVar1 = __aeabi_fcmplt(param_1,*(undefined4 *)this);
    if (iVar1 != 0) {
      *(float *)this = param_1;
    }
    iVar1 = __aeabi_fcmpgt(param_1,*(undefined4 *)(this + 8));
    if (iVar1 != 0) {
      *(float *)(this + 8) = param_1;
    }
    iVar1 = __aeabi_fcmplt(param_2,*(undefined4 *)(this + 4));
    if (iVar1 != 0) {
      *(float *)(this + 4) = param_2;
    }
    iVar1 = __aeabi_fcmpgt(param_2,*(undefined4 *)(this + 0xc));
    if (iVar1 != 0) {
      *(float *)(this + 0xc) = param_2;
    }
  }
  else {
    *(float *)(this + 8) = param_1;
    *(float *)this = param_1;
    *(float *)(this + 0xc) = param_2;
    *(float *)(this + 4) = param_2;
    this[0x10] = (HGERect)0x0;
  }
  return;
}



/* 0x0008a7bc HGE::HGERect::TestPoint */

/* HGE::HGERect::TestPoint(float, float) const */

bool __thiscall HGE::HGERect::TestPoint(HGERect *this,float param_1,float param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = __aeabi_fcmple(*(undefined4 *)this);
  if (((iVar1 == 0) || (iVar1 = __aeabi_fcmplt(param_1,*(undefined4 *)(this + 8)), iVar1 == 0)) ||
     (iVar1 = __aeabi_fcmple(*(undefined4 *)(this + 4),param_2), iVar1 == 0)) {
    bVar2 = false;
  }
  else {
    iVar1 = __aeabi_fcmplt(param_2,*(undefined4 *)(this + 0xc));
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}



/* 0x0008a7f8 HGE::HGERect::Intersect */

/* HGE::HGERect::Intersect(HGE::HGERect const*) const */

bool __thiscall HGE::HGERect::Intersect(HGERect *this,HGERect *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  
  uVar5 = *(undefined4 *)(this + 8);
  uVar7 = *(undefined4 *)this;
  uVar1 = *(undefined4 *)(param_1 + 8);
  uVar6 = *(undefined4 *)param_1;
  uVar2 = __addsf3(uVar5,uVar7);
  uVar2 = __subsf3(uVar2,uVar6);
  uVar3 = __subsf3(uVar2,uVar1);
  uVar1 = __addsf3(uVar1,uVar5);
  uVar1 = __subsf3(uVar1,uVar7);
  uVar1 = __subsf3(uVar1,uVar6);
  iVar4 = __aeabi_fcmplt(uVar3 & 0x7fffffff,uVar1);
  if (iVar4 == 0) {
    bVar8 = false;
  }
  else {
    uVar6 = *(undefined4 *)(this + 4);
    uVar7 = *(undefined4 *)(this + 0xc);
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    uVar1 = __addsf3(uVar7,uVar6);
    uVar1 = __subsf3(uVar1,uVar5);
    uVar3 = __subsf3(uVar1,uVar2);
    uVar1 = __addsf3(uVar2,uVar7);
    uVar1 = __subsf3(uVar1,uVar6);
    uVar1 = __subsf3(uVar1,uVar5);
    iVar4 = __aeabi_fcmplt(uVar3 & 0x7fffffff,uVar1);
    bVar8 = iVar4 != 0;
  }
  return bVar8;
}



/* 0x0008a89c HGE::InvSqrt */

/* HGE::InvSqrt(float) */

void HGE::InvSqrt(float param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0x5f3759df - ((int)param_1 >> 1);
  uVar1 = __mulsf3(param_1,0x3efff2e5);
  uVar1 = __mulsf3(uVar1,iVar2);
  uVar1 = __mulsf3(uVar1,iVar2);
  uVar1 = __subsf3(0x3fc00000,uVar1);
  __mulsf3(uVar1,iVar2);
  return;
}



/* 0x0008a8d0 HGE::hgeVector::Angle */

/* HGE::hgeVector::Angle(HGE::hgeVector const*) const */

void __thiscall HGE::hgeVector::Angle(hgeVector *this,hgeVector *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (param_1 == (hgeVector *)0x0) {
    atan2f(*(float *)(this + 4),*(float *)this);
  }
  else {
    uVar7 = *(undefined4 *)(this + 4);
    uVar5 = *(undefined4 *)this;
    uVar6 = *(undefined4 *)param_1;
    uVar8 = *(undefined4 *)(param_1 + 4);
    uVar1 = __mulsf3(uVar7,uVar7);
    uVar2 = __mulsf3(uVar5,uVar5);
    fVar3 = (float)__addsf3(uVar1,uVar2);
    uVar1 = InvSqrt(fVar3);
    uVar2 = __mulsf3(uVar8,uVar8);
    uVar4 = __mulsf3(uVar6,uVar6);
    fVar3 = (float)__addsf3(uVar2,uVar4);
    uVar2 = InvSqrt(fVar3);
    uVar1 = __mulsf3(uVar1,uVar2);
    uVar2 = __mulsf3(uVar8,uVar7);
    uVar4 = __mulsf3(uVar6,uVar5);
    uVar2 = __addsf3(uVar2,uVar4);
    fVar3 = (float)__mulsf3(uVar1,uVar2);
    acosf(fVar3);
  }
  return;
}



/* 0x0008a968 HGE::hgeVector::Rotate */

/* HGE::hgeVector::Rotate(float) */

hgeVector * __thiscall HGE::hgeVector::Rotate(hgeVector *this,float param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar5 = *(undefined4 *)this;
  fVar1 = cosf(param_1);
  fVar2 = sinf(param_1);
  uVar3 = __mulsf3(fVar1,uVar5);
  uVar6 = *(undefined4 *)(this + 4);
  uVar4 = __mulsf3(fVar2,uVar6);
  uVar3 = __subsf3(uVar3,uVar4);
  *(undefined4 *)this = uVar3;
  uVar3 = __mulsf3(fVar1,uVar6);
  uVar4 = __mulsf3(fVar2,uVar5);
  uVar3 = __addsf3(uVar3,uVar4);
  *(undefined4 *)(this + 4) = uVar3;
  return this;
}


