/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00163ca4 game::Spider::~Spider */

/* game::Spider::~Spider() */

Spider * __thiscall game::Spider::~Spider(Spider *this)

{
  *(undefined ***)this = &PTR__Spider_1_00238890;
  Bug::~Bug((Bug *)this);
  return this;
}



/* 0x00163cc0 game::Spider::~Spider */

/* game::Spider::~Spider() */

Spider * __thiscall game::Spider::~Spider(Spider *this)

{
  ~Spider(this);
  operator_delete(this);
  return this;
}



/* 0x00163d34 game::Spider::Spider */

/* game::Spider::Spider(char const*, math::TVector<float, 2> const&, sys::gfx::Gfx*) */

Spider * __thiscall game::Spider::Spider(Spider *this,char *param_1,TVector *param_2,Gfx *param_3)

{
  GfxSprite *pGVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  int *piVar5;
  code *pcVar6;
  float fVar7;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar8;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int local_34;
  int local_30;
  int local_2c;
  
  Bug::Bug((Bug *)this,param_1,param_2);
  *(Gfx **)(this + 0x3c) = param_3;
  *(undefined4 *)(this + 0x30) = 3;
  *(undefined ***)this = &PTR__Spider_1_00238890;
  FUN_001ec568((string *)&local_34,"gfx/spider",auStack_3c);
  FUN_001ec568((string *)&local_30,&DAT_002141ec,auStack_38);
  pGVar1 = operator_new(0xe0);
  sys::gfx::GfxSprite::GfxSprite(pGVar1,(string *)&local_34,(string *)&local_30);
  iVar2 = *(int *)(this + 8);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
    if ((*(int **)(this + 8))[1] == 0) {
      (**(code **)(**(int **)(this + 8) + 4))();
    }
  }
  *(GfxSprite **)(this + 8) = pGVar1;
  if (pGVar1 != (GfxSprite *)0x0) {
    *(int *)(pGVar1 + 4) = *(int *)(pGVar1 + 4) + 1;
  }
  FUN_001eb408(local_30 + -0xc,(string *)&local_2c);
  FUN_001eb408(local_34 + -0xc,(string *)&local_2c);
  fVar7 = (float)sys::gfx::Gfx::setParent(*(Gfx **)(this + 8),param_3);
  iVar2 = *(int *)(this + 8);
  uVar3 = LevelScale::sizex(fVar7);
  *(undefined4 *)(iVar2 + 0xa8) = uVar3;
  *(undefined1 *)(iVar2 + 0x4d) = 1;
  iVar2 = *(int *)(this + 8);
  uVar3 = LevelScale::sizey(extraout_s0);
  *(undefined4 *)(iVar2 + 0xac) = uVar3;
  *(undefined1 *)(iVar2 + 0x4d) = 1;
  piVar5 = *(int **)(this + 8);
  pcVar6 = *(code **)(*piVar5 + 8);
  fVar7 = (float)LevelScale::posx(extraout_s0_00);
  fVar8 = *(float *)(*(int *)(this + 8) + 0xa8);
  fVar4 = (float)LevelScale::posy(extraout_s0_01);
  (*pcVar6)(piVar5,fVar7 - fVar8 * 0.5,fVar4 - *(float *)(*(int *)(this + 8) + 0xac) * 0.5);
  pGVar1 = *(GfxSprite **)(this + 8);
  FUN_001ec568((string *)&local_2c,"xml_bin/spider_anim.bin",(string *)&local_34);
  sys::gfx::GfxSprite::loadAnim(pGVar1,(string *)&local_2c);
  FUN_001eb408(local_2c + -0xc,(string *)&local_30);
  sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 8),0);
  (**(code **)(**(int **)(this + 8) + 0xc))(*(int **)(this + 8),0x447b4000);
  return this;
}



/* 0x00163ee0 game::Spider::shootWeb */

/* game::Spider::shootWeb(math::TVector<float, 2> const&, math::TVector<float, 2> const&, bool) */

RopeSegment * __thiscall
game::Spider::shootWeb(Spider *this,TVector *param_1,TVector *param_2,bool param_3)

{
  RopeSegment *pRVar1;
  void *pvVar2;
  RopeSegment *pRVar3;
  TVector *pTVar4;
  int *piVar5;
  int iVar6;
  RopeSegment *pRVar7;
  bool bVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 uVar22;
  RopeSegment **ppRVar21;
  RopeSegment *local_5c;
  RopeSegment *local_58;
  int local_54;
  int local_50;
  RopeSegment *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  RopeSegment *local_40;
  RopeSegment *local_3c;
  RopeSegment *local_38;
  RopeSegment *local_34;
  float local_30;
  float local_2c;
  
  if (param_3) {
    fVar10 = 2.0;
    pTVar4 = param_2;
  }
  else {
    fVar10 = -1.0;
    pTVar4 = param_1;
  }
  bVar8 = !param_3;
  local_30 = *(float *)pTVar4;
  local_2c = *(float *)(pTVar4 + 4);
  local_5c = (RopeSegment *)0x0;
  piVar9 = (int *)(*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc) + 0x18)
  ;
  piVar5 = (int *)*piVar9;
  if (piVar5 != piVar9) {
    do {
      while ((pRVar1 = (RopeSegment *)piVar5[2], *(char *)(*(int *)(pRVar1 + 4) + 0x5c) == '\0' ||
             (pRVar1 == *(RopeSegment **)(this + 0x18)))) {
LAB_00173f28:
        piVar5 = (int *)*piVar5;
        if (piVar5 == piVar9) goto LAB_00174034;
      }
      fVar12 = *(float *)(pRVar1 + 0x58) - *(float *)(pRVar1 + 0x30);
      fVar13 = *(float *)(param_2 + 4);
      fVar20 = *(float *)param_2;
      fVar18 = *(float *)(pRVar1 + 0x5c) - *(float *)(pRVar1 + 0x34);
      fVar11 = *(float *)(pRVar1 + 0x58) - fVar12 * *(float *)(pRVar1 + 0x48);
      fVar14 = *(float *)(pRVar1 + 0x34) + fVar18 * *(float *)(pRVar1 + 0x20);
      fVar15 = *(float *)(pRVar1 + 0x30) + fVar12 * *(float *)(pRVar1 + 0x20);
      fVar18 = *(float *)(pRVar1 + 0x5c) - fVar18 * *(float *)(pRVar1 + 0x48);
      fVar16 = (float)*(undefined8 *)param_1;
      fVar12 = fVar16 - fVar11;
      fVar17 = (float)((ulonglong)*(undefined8 *)param_1 >> 0x20);
      fVar19 = (fVar13 - fVar18) * fVar12 + (fVar17 - fVar18) * (fVar11 - fVar20);
      fVar11 = (fVar13 - fVar14) * (fVar16 - fVar15) + (fVar17 - fVar14) * (fVar15 - fVar20);
      if (0.0 <= fVar11 * fVar19) goto LAB_00173f28;
      fVar12 = (fVar18 - fVar17) * (fVar15 - fVar16) + (fVar14 - fVar17) * fVar12;
      fVar19 = (fVar11 + fVar12) - fVar19;
      if (0.0 <= fVar19 * fVar12) goto LAB_00173f28;
      fVar12 = fVar12 / (fVar12 - fVar19);
      if (param_3) {
        if (fVar12 < fVar10) goto LAB_00174006;
        goto LAB_00173f28;
      }
      if (fVar12 <= fVar10) goto LAB_00173f28;
LAB_00174006:
      local_2c = fVar17 + fVar12 * (fVar13 - fVar17);
      local_30 = fVar16 + fVar12 * (fVar20 - fVar16);
      piVar9 = (int *)(*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc) +
                      0x18);
      piVar5 = (int *)*piVar5;
      fVar10 = fVar12;
      local_5c = pRVar1;
    } while (piVar5 != piVar9);
LAB_00174034:
    if (2.0 <= fVar10) {
      bVar8 = false;
    }
    else {
      bVar8 = true;
    }
  }
  if ((bVar8 & param_3) == 0) {
    if (fVar10 <= -1.0 || param_3) {
      return (RopeSegment *)0x0;
    }
    local_38 = (RopeSegment *)CONCAT13(local_38._3_1_,0xffffff);
    local_34 = (RopeSegment *)sys::gfx::Gfx::parent(*(Gfx **)(this + 8));
    if (local_34 != (RopeSegment *)0x0) {
      *(int *)(local_34 + 4) = *(int *)(local_34 + 4) + 1;
    }
    pRVar1 = operator_new(0x8c);
    ppRVar21 = &local_34;
    RopeSegment::RopeSegment(pRVar1,&local_30,param_2,9,&local_38,ppRVar21);
    uVar22 = (undefined1)((uint)ppRVar21 >> 0x18);
    if ((local_34 != (RopeSegment *)0x0) &&
       (iVar6 = *(int *)(local_34 + 4), *(int *)(local_34 + 4) = iVar6 + -1, iVar6 + -1 == 0)) {
      (**(code **)(*(int *)local_34 + 4))();
    }
    *(undefined4 *)(pRVar1 + 0x20) = 0x3f666666;
  }
  else {
    local_38 = (RopeSegment *)CONCAT13(local_38._3_1_,0xffffff);
    local_34 = (RopeSegment *)sys::gfx::Gfx::parent(*(Gfx **)(this + 8));
    if (local_34 != (RopeSegment *)0x0) {
      *(int *)(local_34 + 4) = *(int *)(local_34 + 4) + 1;
    }
    pRVar1 = operator_new(0x8c);
    ppRVar21 = &local_34;
    RopeSegment::RopeSegment(pRVar1,param_1,&local_30,9,&local_38,ppRVar21);
    uVar22 = (undefined1)((uint)ppRVar21 >> 0x18);
    if ((local_34 != (RopeSegment *)0x0) &&
       (iVar6 = *(int *)(local_34 + 4), *(int *)(local_34 + 4) = iVar6 + -1, iVar6 + -1 == 0)) {
      (**(code **)(*(int *)local_34 + 4))();
    }
    *(undefined4 *)(pRVar1 + 0x48) = 0x3f666666;
  }
  iVar6 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
  pvVar2 = operator_new(0xc);
  if (pvVar2 != (void *)0xfffffff8) {
    *(RopeSegment **)((int)pvVar2 + 8) = pRVar1;
  }
  FUN_001c8e28(pvVar2,iVar6 + 0x18);
  fVar12 = (local_30 - *(float *)(local_5c + 0x58)) * (local_30 - *(float *)(local_5c + 0x58)) +
           (local_2c - *(float *)(local_5c + 0x5c)) * (local_2c - *(float *)(local_5c + 0x5c));
  fVar10 = (local_30 - *(float *)(local_5c + 0x30)) * (local_30 - *(float *)(local_5c + 0x30)) +
           (local_2c - *(float *)(local_5c + 0x34)) * (local_2c - *(float *)(local_5c + 0x34));
  if ((16.0 < fVar10 && 16.0 < fVar12) &&
     (fVar11 = *(float *)(local_5c + 0x68), 16.0 < fVar11 * fVar11)) {
    fVar10 = SQRT(fVar10);
    fVar12 = SQRT(fVar12);
    fVar13 = fVar10 / (fVar12 + fVar10);
    fVar20 = fVar13;
    if (0.5 < fVar13) {
      fVar20 = 1.0 - fVar13;
    }
    if (1.0 < fVar20 * fVar11) {
      iVar6 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
      local_34 = (RopeSegment *)CONCAT13(local_34._3_1_,0xffffff);
      RopeSegment::splitRope(local_5c,iVar6 + 0x18,fVar13,iVar6 + 0x28,0,CONCAT13(uVar22,0xffffff));
      piVar9 = *(int **)(*(int *)(*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4)
                                          + 0xc) + 0x1c) + 4);
      local_58 = pRVar1;
      FUN_00173d14(piVar9[2] + 0x60,&local_58);
      local_4c = pRVar1;
      if (param_3) {
        local_54 = piVar9[2];
        FUN_00173d14(pRVar1 + 0x60,&local_54);
        iVar6 = *piVar9;
        FUN_00173d14(*(int *)(iVar6 + 8) + 0x38,&local_4c);
        local_48 = *(undefined4 *)(iVar6 + 8);
        FUN_00173d14(pRVar1 + 0x60,&local_48);
      }
      else {
        local_50 = piVar9[2];
        FUN_00173d14(pRVar1 + 0x38,&local_50);
        iVar6 = *piVar9;
        FUN_00173d14(*(int *)(iVar6 + 8) + 0x38,&local_4c);
        local_44 = *(undefined4 *)(iVar6 + 8);
        FUN_00173d14(pRVar1 + 0x38,&local_44);
      }
      (**(code **)(**(int **)(local_5c + 4) + 0x10))(*(int **)(local_5c + 4),0);
      FUN_00173d14(*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc) + 0x20,
                   &local_5c);
      return pRVar1;
    }
  }
  if (fVar12 <= fVar10) {
    pRVar3 = local_5c + 0x60;
    pRVar7 = *(RopeSegment **)pRVar3;
    if (pRVar7 != pRVar3) {
      do {
        while( true ) {
          iVar6 = *(int *)(pRVar7 + 8);
          fVar10 = local_30 - *(float *)(iVar6 + 0x30);
          fVar11 = local_30 - *(float *)(iVar6 + 0x58);
          fVar12 = local_2c - *(float *)(iVar6 + 0x34);
          fVar20 = local_2c - *(float *)(iVar6 + 0x5c);
          if (fVar10 * fVar10 + fVar12 * fVar12 < fVar11 * fVar11 + fVar20 * fVar20) {
            iVar6 = iVar6 + 0x38;
            pvVar2 = operator_new(0xc);
          }
          else {
            iVar6 = iVar6 + 0x60;
            pvVar2 = operator_new(0xc);
          }
          if (pvVar2 != (void *)0xfffffff8) {
            *(RopeSegment **)((int)pvVar2 + 8) = pRVar1;
          }
          FUN_001c8e28(pvVar2,iVar6);
          iVar6 = *(int *)(pRVar7 + 8);
          if (param_3) break;
          pvVar2 = operator_new(0xc);
          if (pvVar2 != (void *)0xfffffff8) {
            *(int *)((int)pvVar2 + 8) = iVar6;
          }
          FUN_001c8e28(pvVar2,pRVar1 + 0x38);
          pRVar7 = *(RopeSegment **)pRVar7;
          pRVar3 = local_5c + 0x60;
          if (pRVar7 == pRVar3) goto LAB_0017448e;
        }
        pvVar2 = operator_new(0xc);
        if (pvVar2 != (void *)0xfffffff8) {
          *(int *)((int)pvVar2 + 8) = iVar6;
        }
        FUN_001c8e28(pvVar2,pRVar1 + 0x60);
        pRVar7 = *(RopeSegment **)pRVar7;
        pRVar3 = local_5c + 0x60;
      } while (pRVar7 != pRVar3);
    }
LAB_0017448e:
    local_3c = pRVar1;
    FUN_00173d14(pRVar3,&local_3c);
  }
  else {
    pRVar3 = local_5c + 0x38;
    pRVar7 = *(RopeSegment **)pRVar3;
    if (pRVar7 != pRVar3) {
      do {
        while( true ) {
          iVar6 = *(int *)(pRVar7 + 8);
          fVar12 = local_30 - *(float *)(iVar6 + 0x30);
          fVar20 = local_30 - *(float *)(iVar6 + 0x58);
          fVar10 = local_2c - *(float *)(iVar6 + 0x34);
          fVar11 = local_2c - *(float *)(iVar6 + 0x5c);
          if (fVar12 * fVar12 + fVar10 * fVar10 < fVar20 * fVar20 + fVar11 * fVar11) {
            iVar6 = iVar6 + 0x38;
            pvVar2 = operator_new(0xc);
          }
          else {
            iVar6 = iVar6 + 0x60;
            pvVar2 = operator_new(0xc);
          }
          if (pvVar2 != (void *)0xfffffff8) {
            *(RopeSegment **)((int)pvVar2 + 8) = pRVar1;
          }
          FUN_001c8e28(pvVar2,iVar6);
          iVar6 = *(int *)(pRVar7 + 8);
          if (param_3) break;
          pvVar2 = operator_new(0xc);
          if (pvVar2 != (void *)0xfffffff8) {
            *(int *)((int)pvVar2 + 8) = iVar6;
          }
          FUN_001c8e28(pvVar2,pRVar1 + 0x38);
          pRVar7 = *(RopeSegment **)pRVar7;
          pRVar3 = local_5c + 0x38;
          if (pRVar7 == pRVar3) goto LAB_0017439e;
        }
        pvVar2 = operator_new(0xc);
        if (pvVar2 != (void *)0xfffffff8) {
          *(int *)((int)pvVar2 + 8) = iVar6;
        }
        FUN_001c8e28(pvVar2,pRVar1 + 0x60);
        pRVar7 = *(RopeSegment **)pRVar7;
        pRVar3 = local_5c + 0x38;
      } while (pRVar7 != pRVar3);
    }
LAB_0017439e:
    local_40 = pRVar1;
    FUN_00173d14(pRVar3,&local_40);
  }
  if (param_3) {
    local_38 = local_5c;
    FUN_00173d14(pRVar1 + 0x60,&local_38);
    return pRVar1;
  }
  local_34 = local_5c;
  FUN_00173d14(pRVar1 + 0x38,&local_34);
  return pRVar1;
}



/* 0x00164554 game::Spider::tick */

/* game::Spider::tick(float) */

void __thiscall game::Spider::tick(Spider *this,float param_1)

{
  float fVar1;
  
  fVar1 = (float)sys::gfx::GfxSprite::animTick(*(GfxSprite **)(this + 8),param_1);
  Bug::tick((Bug *)this,fVar1);
  return;
}



/* 0x0016456c game::Spider::destroy */

/* game::Spider::destroy(game::Flame*) */

void __thiscall game::Spider::destroy(Spider *this,Flame *param_1)

{
  HGEParticleManager *this_00;
  Flame *this_01;
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  RopeSegment *pRVar7;
  int *piVar8;
  bool bVar9;
  bool bVar10;
  float fVar11;
  float extraout_s0;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  int local_50;
  int local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  
  if (this[0x20] == (Spider)0x0) {
    fVar11 = (float)Bug::destroy((Flame *)this);
    if (param_1 == (Flame *)0x0) {
      this_01 = (Flame *)0x0;
    }
    else {
      this_01 = operator_new(0x2c);
      fVar11 = (float)Flame::Flame(this_01,(SpriteColor *)(param_1 + 4),(TVector *)(param_1 + 0xc),
                                   extraout_s0,0x447a4000,(Gfx *)0xffffffff,
                                   SUB41(*(undefined4 *)(this + 0x3c),0));
    }
    iVar3 = *(int *)(this + 0x18);
    fVar13 = *(float *)(iVar3 + 0x34);
    fVar12 = *(float *)(iVar3 + 0x5c);
    fVar14 = *(float *)(iVar3 + 0x30) - *(float *)(iVar3 + 0x58);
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
      sys::audio::Sound::Play("audio/sfx/spider_death1.wav",fVar11);
    }
    else if ((uint)sys::Math::fastRand._0_4_ % 3 == 1) {
      sys::audio::Sound::Play("audio/sfx/spider_death2.wav",fVar11);
    }
    else {
      sys::audio::Sound::Play("audio/sfx/spider_death3.wav",fVar11);
    }
    this_00 = Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance;
    FUN_001ec568((string *)&local_50,"particles/white_explosion.psi",auStack_58);
    FUN_001ec568((string *)&local_4c,"gfx/ParticleTexture",auStack_54);
    iVar3 = *(int *)(this + 8);
    uVar16 = 0x44;
    local_3c = 0;
    local_40 = *(float *)(iVar3 + 100) + *(float *)(iVar3 + 0xac) * 0.5;
    local_44 = *(float *)(iVar3 + 0x60) + *(float *)(iVar3 + 0xa8) * 0.5;
    iVar3 = HGE::HGEParticleManager::spawnPS
                      (this_00,(string *)&local_50,(string *)&local_4c,(TVector *)&local_44,true,
                       local_44,(Gfx *)0x447a4000);
    FUN_001eb408(local_4c + -0xc,(TVector *)&local_44);
    FUN_001eb408(local_50 + -0xc,(TVector *)&local_44);
    *(float *)(iVar3 + 0x14) = -(*(float *)(*(int *)(this + 8) + 0x68) + 3.1415927);
    if (1e-05 <= ABS(fVar14)) {
      fVar13 = fVar13 - fVar12;
      if (1e-05 <= ABS(fVar13)) {
        local_44 = 320.0;
        local_4c = 0;
        fVar13 = -fVar14 / fVar13;
        local_40 = *(float *)(this + 0x10) + fVar13 * (320.0 - *(float *)(this + 0xc));
        local_48 = *(float *)(this + 0x10) - fVar13 * *(float *)(this + 0xc);
      }
      else {
        local_4c = *(int *)(this + 0xc);
        local_48 = 0.0;
        local_40 = 480.0;
        local_44 = (float)local_4c;
      }
    }
    else {
      local_48 = *(float *)(this + 0x10);
      local_4c = 0;
      local_44 = 320.0;
      local_40 = local_48;
    }
    iVar3 = shootWeb(this,(TVector *)&local_4c,(TVector *)(this + 0xc),false);
    bVar9 = iVar3 != 0;
    iVar1 = shootWeb(this,(TVector *)(this + 0xc),(TVector *)&local_44,true);
    bVar10 = iVar1 != 0;
    if (bVar10 || bVar9) {
      fVar11 = *(float *)(this + 0x1c);
      pRVar7 = *(RopeSegment **)(this + 0x18);
      if (*(int *)(this + 0x14) == 1) {
        fVar11 = 1.0 - fVar11;
      }
      if (this_01 == (Flame *)0x0) {
        iVar5 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
        local_50 = CONCAT13(local_50._3_1_,0xffffff);
        uVar15 = 0;
        RopeSegment::splitRope(pRVar7,iVar5 + 0x18,fVar11,iVar5 + 0x28,1,CONCAT13(uVar16,0xffffff));
      }
      else {
        iVar5 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
        uVar15 = 0;
        RopeSegment::splitRope
                  (pRVar7,iVar5 + 0x18,fVar11,iVar5 + 0x28,1,
                   CONCAT13(uVar16,*(undefined3 *)(this_01 + 4)));
      }
      piVar8 = *(int **)(*(int *)(*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4)
                                          + 0xc) + 0x1c) + 4);
      if (bVar9) {
        iVar5 = piVar8[2];
        pvVar2 = operator_new(0xc);
        if (pvVar2 != (void *)0xfffffff8) {
          *(int *)((int)pvVar2 + 8) = iVar3;
        }
        FUN_001c8e28(pvVar2,iVar5 + 0x60);
        if (this_01 != (Flame *)0x0) {
          RopeSegment::setFlameColor((RopeSegment *)piVar8[2],1,(uint)*(uint3 *)(this_01 + 4));
        }
        iVar5 = piVar8[2];
        pvVar2 = operator_new(0xc);
        if (pvVar2 != (void *)0xfffffff8) {
          *(int *)((int)pvVar2 + 8) = iVar5;
        }
        FUN_001c8e28(pvVar2,iVar3 + 0x60);
      }
      if (bVar10) {
        iVar5 = piVar8[2];
        pvVar2 = operator_new(0xc);
        if (pvVar2 != (void *)0xfffffff8) {
          *(int *)((int)pvVar2 + 8) = iVar1;
        }
        FUN_001c8e28(pvVar2,iVar5 + 0x60);
        iVar5 = piVar8[2];
        pvVar2 = operator_new(0xc);
        if (pvVar2 != (void *)0xfffffff8) {
          *(int *)((int)pvVar2 + 8) = iVar5;
        }
        FUN_001c8e28(pvVar2,iVar1 + 0x38);
      }
      iVar5 = *piVar8;
      if (bVar9) {
        iVar4 = *(int *)(iVar5 + 8);
        pvVar2 = operator_new(0xc);
        if (pvVar2 != (void *)0xfffffff8) {
          *(int *)((int)pvVar2 + 8) = iVar3;
        }
        FUN_001c8e28(pvVar2,iVar4 + 0x38);
        if (this_01 != (Flame *)0x0) {
          RopeSegment::setFlameColor(*(RopeSegment **)(iVar5 + 8),0,(uint)*(uint3 *)(this_01 + 4));
        }
        uVar6 = *(undefined4 *)(iVar5 + 8);
        pvVar2 = operator_new(0xc);
        if (pvVar2 != (void *)0xfffffff8) {
          *(undefined4 *)((int)pvVar2 + 8) = uVar6;
        }
        FUN_001c8e28(pvVar2,iVar3 + 0x60);
        if (this_01 != (Flame *)0x0) {
          uVar6 = CONCAT13(uVar15,*(undefined3 *)(this_01 + 4));
          RopeSegment::light(iVar3,1,0,0,uVar6,0);
          uVar15 = (undefined1)((uint)uVar6 >> 0x18);
        }
      }
      if (bVar10) {
        iVar3 = *(int *)(iVar5 + 8);
        pvVar2 = operator_new(0xc);
        if (pvVar2 != (void *)0xfffffff8) {
          *(int *)((int)pvVar2 + 8) = iVar1;
        }
        FUN_001c8e28(pvVar2,iVar3 + 0x38);
        uVar6 = *(undefined4 *)(iVar5 + 8);
        pvVar2 = operator_new(0xc);
        if (pvVar2 != (void *)0xfffffff8) {
          *(undefined4 *)((int)pvVar2 + 8) = uVar6;
        }
        FUN_001c8e28(pvVar2,iVar1 + 0x38);
        if (this_01 != (Flame *)0x0) {
          RopeSegment::light(iVar1,0,0,0,CONCAT13(uVar15,*(undefined3 *)(this_01 + 4)),0);
        }
      }
      (**(code **)(**(int **)(pRVar7 + 4) + 0x10))(*(int **)(pRVar7 + 4),0);
      iVar3 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
      pvVar2 = operator_new(0xc);
      if (pvVar2 != (void *)0xfffffff8) {
        *(RopeSegment **)((int)pvVar2 + 8) = pRVar7;
      }
      FUN_001c8e28(pvVar2,iVar3 + 0x20);
    }
    if (this_01 != (Flame *)0x0) {
      Flame::~Flame(this_01);
      operator_delete(this_01);
      return;
    }
  }
  return;
}


