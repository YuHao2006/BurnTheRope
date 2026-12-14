/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00150104 game::Explodabug::~Explodabug */

/* game::Explodabug::~Explodabug() */

Explodabug * __thiscall game::Explodabug::~Explodabug(Explodabug *this)

{
  *(undefined ***)this = &PTR__Explodabug_1_00238788;
  Bug::~Bug((Bug *)this);
  return this;
}



/* 0x00150120 game::Explodabug::~Explodabug */

/* game::Explodabug::~Explodabug() */

Explodabug * __thiscall game::Explodabug::~Explodabug(Explodabug *this)

{
  ~Explodabug(this);
  operator_delete(this);
  return this;
}



/* 0x00150174 game::Explodabug::Explodabug */

/* game::Explodabug::Explodabug(char const*, math::TVector<float, 2> const&, sys::gfx::Gfx*) */

Explodabug * __thiscall
game::Explodabug::Explodabug(Explodabug *this,char *param_1,TVector *param_2,Gfx *param_3)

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
  *(undefined4 *)(this + 0x30) = 4;
  *(undefined ***)this = &PTR__Explodabug_1_00238788;
  FUN_001ec568((string *)&local_34,"gfx/explodabug",auStack_3c);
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
  fVar7 = (float)sys::gfx::Gfx::setParent(*(Gfx **)(this + 8),*(Gfx **)(this + 0x3c));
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
  FUN_001ec568((string *)&local_2c,"xml_bin/explodabug_anim.bin",(string *)&local_34);
  sys::gfx::GfxSprite::loadAnim(pGVar1,(string *)&local_2c);
  FUN_001eb408(local_2c + -0xc,(string *)&local_30);
  sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 8),0);
  (**(code **)(**(int **)(this + 8) + 0xc))(*(int **)(this + 8),0x447b4000);
  return this;
}



/* 0x00150350 game::Explodabug::tick */

/* game::Explodabug::tick(float) */

void __thiscall game::Explodabug::tick(Explodabug *this,float param_1)

{
  float fVar1;
  
  fVar1 = (float)sys::gfx::GfxSprite::animTick(*(GfxSprite **)(this + 8),param_1);
  Bug::tick((Bug *)this,fVar1);
  return;
}



/* 0x00150368 game::Explodabug::destroy */

/* game::Explodabug::destroy(game::Flame*) */

void __thiscall game::Explodabug::destroy(Explodabug *this,Flame *param_1)

{
  HGEParticleManager *pHVar1;
  HGEParticleSystem *pHVar2;
  Flame *this_00;
  int iVar3;
  void *pvVar4;
  TVector *pTVar5;
  undefined4 ******ppppppuVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  TVector *pTVar10;
  Explodabug *pEVar11;
  undefined4 ******ppppppuVar12;
  undefined2 uVar13;
  int *piVar14;
  float extraout_s0;
  float fVar15;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 uVar23;
  Flame *local_78;
  TVector *local_6c;
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  int local_5c;
  undefined4 ******local_58;
  undefined4 ******local_54;
  TVector *local_50;
  TVector *local_4c;
  undefined4 local_48;
  
  if (this[0x20] == (Explodabug)0x0) {
    Bug::destroy((Flame *)this);
    if (param_1 == (Flame *)0x0) {
      local_50 = (TVector *)CONCAT13(local_50._3_1_,0xffffff);
      local_78 = operator_new(0x2c);
      fVar15 = (float)Flame::Flame(local_78,(SpriteColor *)&local_50,(TVector *)(this + 0xc),
                                   extraout_s0_01,0x447a4000,(Gfx *)0xffffffff,
                                   SUB41(*(undefined4 *)(this + 0x3c),0));
    }
    else {
      local_78 = operator_new(0x2c);
      fVar15 = (float)Flame::Flame(local_78,(SpriteColor *)(param_1 + 4),(TVector *)(param_1 + 0xc),
                                   extraout_s0,0x447a4000,(Gfx *)0xffffffff,
                                   SUB41(*(undefined4 *)(this + 0x3c),0));
    }
    local_6c = (TVector *)&local_50;
    sys::audio::Sound::Play("audio/sfx/explodabug_death1.wav",fVar15);
    pHVar1 = Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance;
    FUN_001ec568((string *)&local_5c,"particles/firefly_splat.psi",auStack_64);
    fVar15 = (float)FUN_001ec568(&local_58,"gfx/particle_spots",auStack_60);
    iVar7 = *(int *)(this + 8);
    local_48 = 0;
    local_4c = (TVector *)(*(float *)(iVar7 + 100) + *(float *)(iVar7 + 0xac) * 0.5);
    local_50 = (TVector *)(*(float *)(iVar7 + 0x60) + *(float *)(iVar7 + 0xa8) * 0.5);
    pHVar2 = (HGEParticleSystem *)
             HGE::HGEParticleManager::spawnPS
                       (pHVar1,(string *)&local_5c,(string *)&local_58,local_6c,true,fVar15,
                        (Gfx *)0x447a4000);
    FUN_001eb408(local_58 + -3,local_6c);
    fVar15 = (float)FUN_001eb408(local_5c + -0xc,local_6c);
    fVar15 = (float)LevelScale::scale(fVar15);
    HGE::HGEParticleSystem::setScale(pHVar2,fVar15);
    pHVar1 = Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance;
    *(float *)(pHVar2 + 0x14) = -(*(float *)(*(int *)(this + 8) + 0x68) + 3.1415927);
    FUN_001ec568((string *)&local_5c,"particles/firefly_ring.psi",auStack_64);
    fVar15 = (float)FUN_001ec568(&local_58,"gfx/particle_firefly",auStack_60);
    iVar7 = *(int *)(this + 8);
    local_48 = 0;
    local_4c = (TVector *)(*(float *)(iVar7 + 100) + *(float *)(iVar7 + 0xac) * 0.5);
    local_50 = (TVector *)(*(float *)(iVar7 + 0x60) + *(float *)(iVar7 + 0xa8) * 0.5);
    pHVar2 = (HGEParticleSystem *)
             HGE::HGEParticleManager::spawnPS
                       (pHVar1,(string *)&local_5c,(string *)&local_58,local_6c,true,fVar15,
                        (Gfx *)0x447a4000);
    FUN_001eb408(local_58 + -3,local_6c);
    fVar15 = (float)FUN_001eb408(local_5c + -0xc,local_6c);
    fVar15 = (float)LevelScale::scale(fVar15);
    HGE::HGEParticleSystem::setScale(pHVar2,fVar15);
    iVar7 = Singleton<Game>::_GetHiddenPtr()::_instance;
    *(float *)(pHVar2 + 0x14) = -(*(float *)(*(int *)(this + 8) + 0x68) + 3.1415927);
    local_50 = local_6c;
    local_4c = local_6c;
    iVar7 = *(int *)(*(int *)(iVar7 + 4) + 0xc);
    piVar14 = (int *)(iVar7 + 0x28);
    piVar9 = (int *)*piVar14;
    local_58 = &local_58;
    local_54 = &local_58;
    if (piVar9 != piVar14) {
      do {
        while (((pEVar11 = (Explodabug *)piVar9[2], this != pEVar11 &&
                (pEVar11[0x20] == (Explodabug)0x0)) &&
               ((*(float *)(this + 0xc) - *(float *)(pEVar11 + 0xc)) *
                (*(float *)(this + 0xc) - *(float *)(pEVar11 + 0xc)) +
                (*(float *)(this + 0x10) - *(float *)(pEVar11 + 0x10)) *
                (*(float *)(this + 0x10) - *(float *)(pEVar11 + 0x10)) < 4096.0))) {
          this_00 = operator_new(0x2c);
          Flame::Flame(this_00,(SpriteColor *)(local_78 + 4),(TVector *)(local_78 + 0xc),
                       extraout_s0_00,0x447a4000,(Gfx *)0xffffffff,
                       SUB41(*(undefined4 *)(this + 0x3c),0));
          (**(code **)(*(int *)piVar9[2] + 0xc))((int *)piVar9[2],this_00);
          if (this_00 != (Flame *)0x0) {
            Flame::~Flame(this_00);
            operator_delete(this_00);
          }
          piVar9 = (int *)*piVar9;
          iVar7 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
          piVar14 = (int *)(iVar7 + 0x28);
          if (piVar9 == piVar14) goto LAB_001605f0;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != piVar14);
    }
LAB_001605f0:
    piVar14 = (int *)(iVar7 + 0x18);
    piVar9 = (int *)*piVar14;
    if (piVar9 != piVar14) {
      do {
        while (iVar3 = piVar9[2], *(char *)(*(int *)(iVar3 + 4) + 0x5c) == '\0') {
LAB_0016060e:
          piVar9 = (int *)*piVar9;
          if (piVar9 == piVar14) goto LAB_001606b8;
        }
        fVar16 = *(float *)(iVar3 + 0x58) - *(float *)(iVar3 + 0x30);
        fVar15 = *(float *)(this + 0xc);
        fVar22 = *(float *)(this + 0x10);
        fVar17 = *(float *)(iVar3 + 0x58) - fVar16 * *(float *)(iVar3 + 0x48);
        fVar18 = *(float *)(iVar3 + 0x5c) - *(float *)(iVar3 + 0x34);
        fVar16 = *(float *)(iVar3 + 0x30) + fVar16 * *(float *)(iVar3 + 0x20);
        fVar19 = *(float *)(iVar3 + 0x5c) - fVar18 * *(float *)(iVar3 + 0x48);
        fVar21 = *(float *)(iVar3 + 0x34) + fVar18 * *(float *)(iVar3 + 0x20);
        fVar18 = fVar15 - fVar17;
        fVar20 = fVar22 - fVar19;
        fVar18 = fVar18 * fVar18 + fVar20 * fVar20;
        fVar20 = (fVar15 - fVar16) * (fVar15 - fVar16) + (fVar22 - fVar21) * (fVar22 - fVar21);
        if (4096.0 <= fVar20 || 4096.0 <= fVar18) {
          fVar15 = fVar16 - fVar15;
          fVar17 = fVar17 - fVar16;
          fVar19 = fVar19 - fVar21;
          fVar21 = fVar21 - fVar22;
          fVar16 = fVar17 * fVar17 + fVar19 * fVar19;
          fVar17 = fVar15 * fVar17 + fVar21 * fVar19;
          fVar17 = fVar17 + fVar17;
          fVar15 = fVar17 * fVar17 - (fVar15 * fVar15 + -4096.0 + fVar21 * fVar21) * fVar16 * 4.0;
          if (0.0 <= fVar15) {
            fVar15 = SQRT(fVar15);
            fVar19 = (fVar15 - fVar17) / (fVar16 + fVar16);
            fVar15 = -(fVar15 + fVar17) / (fVar16 + fVar16);
            if (0.0 > fVar19 || 1.0 < fVar19) {
              if (0.0 <= fVar19) goto LAB_00160904;
LAB_00160906:
              if ((fVar15 < 0.0) || (1.0 < fVar15)) goto LAB_001606a8;
              uVar8 = 1;
              uVar13 = *(undefined2 *)(local_78 + 4);
              fVar19 = fVar15;
              if (fVar18 < fVar20) {
                fVar19 = 1.0 - fVar15;
              }
            }
            else {
              if (fVar15 <= 1.0 && 0.0 <= fVar15) {
                if (fVar18 < fVar20) {
                  fVar19 = 1.0 - fVar19;
                  fVar15 = 1.0 - fVar15;
                }
                pvVar4 = operator_new(0xc);
                if (pvVar4 != (void *)0xfffffff8) {
                  *(int *)((int)pvVar4 + 8) = piVar9[2];
                }
                FUN_001c8e28(pvVar4,&local_58);
                pvVar4 = operator_new(0x10);
                if (pvVar4 != (void *)0xfffffff8) {
                  *(float *)((int)pvVar4 + 8) = fVar19;
                  *(float *)((int)pvVar4 + 0xc) = fVar15;
                }
                FUN_001c8e28(pvVar4,local_6c);
                iVar7 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
                piVar14 = (int *)(iVar7 + 0x18);
                goto LAB_0016060e;
              }
LAB_00160904:
              if (1.0 < fVar19) goto LAB_00160906;
              uVar8 = 0;
              uVar13 = *(undefined2 *)(local_78 + 4);
              if (fVar18 < fVar20) {
                fVar19 = 1.0 - fVar19;
              }
            }
            RopeSegment::light(iVar3,uVar8,fVar19,0,CONCAT12(local_78[6],uVar13));
          }
        }
        else {
          RopeSegment::destroyRope();
        }
LAB_001606a8:
        piVar9 = (int *)*piVar9;
        iVar7 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
        piVar14 = (int *)(iVar7 + 0x18);
      } while (piVar9 != piVar14);
    }
LAB_001606b8:
    ppppppuVar6 = local_58;
    pTVar5 = local_50;
    if ((undefined4 *******)local_58 != &local_58) {
      while( true ) {
        local_5c = CONCAT13(local_5c._3_1_,0xffffff);
        uVar23 = 0;
        RopeSegment::splitRope
                  ((RopeSegment *)ppppppuVar6[2],piVar9,*(undefined4 *)(pTVar5 + 8),iVar7 + 0x28,0);
        iVar7 = *(int *)(*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc) +
                        0x1c);
        uVar8 = CONCAT13(uVar23,*(undefined3 *)(local_78 + 4));
        RopeSegment::light(*(undefined4 *)(iVar7 + 8),0,*(undefined4 *)(pTVar5 + 0xc),0,uVar8);
        RopeSegment::light(*(undefined4 *)(*(int *)(iVar7 + 4) + 8),1,0,0,
                           CONCAT22(CONCAT11((char)((uint)uVar8 >> 0x18),local_78[6]),
                                    *(undefined2 *)(local_78 + 4)));
        (*(code *)(*ppppppuVar6[2][1])[4])(ppppppuVar6[2][1],0);
        iVar7 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
        pvVar4 = operator_new(0xc);
        if (pvVar4 != (void *)0xfffffff8) {
          *(undefined4 ******)((int)pvVar4 + 8) = ppppppuVar6[2];
        }
        FUN_001c8e28(pvVar4,iVar7 + 0x20);
        if ((undefined4 *******)*ppppppuVar6 == &local_58) break;
        iVar7 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
        piVar9 = (int *)(iVar7 + 0x18);
        ppppppuVar6 = (undefined4 ******)*ppppppuVar6;
        pTVar5 = *(TVector **)pTVar5;
      }
    }
    if (local_78 != (Flame *)0x0) {
      Flame::~Flame(local_78);
      operator_delete(local_78);
    }
    if (local_50 != local_6c) {
      pTVar5 = local_50;
      while( true ) {
        pTVar10 = *(TVector **)pTVar5;
        operator_delete(pTVar5);
        if (pTVar10 == local_6c) break;
        pTVar5 = pTVar10;
      }
    }
    if ((undefined4 *******)local_58 != &local_58) {
      ppppppuVar6 = local_58;
      while( true ) {
        ppppppuVar12 = (undefined4 ******)*ppppppuVar6;
        operator_delete(ppppppuVar6);
        if ((undefined4 *******)ppppppuVar12 == &local_58) break;
        ppppppuVar6 = ppppppuVar12;
      }
      return;
    }
  }
  return;
}


