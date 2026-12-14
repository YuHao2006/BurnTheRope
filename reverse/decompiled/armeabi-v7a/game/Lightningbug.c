/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00160b3c game::Lightningbug::~Lightningbug */

/* game::Lightningbug::~Lightningbug() */

Lightningbug * __thiscall game::Lightningbug::~Lightningbug(Lightningbug *this)

{
  *(undefined ***)this = &PTR__Lightningbug_1_00238850;
  if (*(int **)(this + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x40) + 4))();
  }
  Bug::~Bug((Bug *)this);
  return this;
}



/* 0x00160b70 game::Lightningbug::~Lightningbug */

/* game::Lightningbug::~Lightningbug() */

Lightningbug * __thiscall game::Lightningbug::~Lightningbug(Lightningbug *this)

{
  ~Lightningbug(this);
  operator_delete(this);
  return this;
}



/* 0x00160bc4 game::Lightningbug::destroy */

/* game::Lightningbug::destroy(game::Flame*) */

void __thiscall game::Lightningbug::destroy(Lightningbug *this,Flame *param_1)

{
  HGEParticleManager *this_00;
  Flame *this_01;
  int iVar1;
  int iVar2;
  LightningbugSpark *this_02;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  Lightningbug *pLVar6;
  RopeSegment *pRVar7;
  float extraout_s0;
  float fVar8;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined1 uVar9;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  int local_38;
  int local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  
  if (this[0x20] == (Lightningbug)0x0) {
    this[0x20] = (Lightningbug)0x1;
    sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 8),2);
    if (param_1 == (Flame *)0x0) {
      local_30 = (float)CONCAT13(local_30._3_1_,0xffffff);
      this_01 = operator_new(0x2c);
      fVar8 = (float)Flame::Flame(this_01,(SpriteColor *)&local_30,(TVector *)(this + 0xc),
                                  extraout_s0_01,0x447a4000,(Gfx *)0xffffffff,
                                  SUB41(*(undefined4 *)(this + 0x3c),0));
    }
    else {
      this_01 = operator_new(0x2c);
      fVar8 = (float)Flame::Flame(this_01,(SpriteColor *)(param_1 + 4),(TVector *)(param_1 + 0xc),
                                  extraout_s0,0x447a4000,(Gfx *)0xffffffff,
                                  SUB41(*(undefined4 *)(this + 0x3c),0));
    }
    sys::audio::Sound::Play("audio/sfx/lightningbug_death1.wav",fVar8);
    this_00 = Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance;
    FUN_001ec568((string *)&local_38,"particles/lightningbug.psi",auStack_40);
    fVar8 = (float)FUN_001ec568((string *)&local_34,"gfx/particle_elec",auStack_3c);
    iVar1 = *(int *)(this + 8);
    uVar9 = 0x44;
    local_28 = 0;
    local_2c = *(float *)(iVar1 + 100) + *(float *)(iVar1 + 0xac) * 0.5;
    local_30 = *(float *)(iVar1 + 0x60) + *(float *)(iVar1 + 0xa8) * 0.5;
    iVar2 = HGE::HGEParticleManager::spawnPS
                      (this_00,(string *)&local_38,(string *)&local_34,(TVector *)&local_30,true,
                       fVar8,(Gfx *)0x447a4000);
    FUN_001eb408(local_34 + -0xc,(TVector *)&local_30);
    FUN_001eb408(local_38 + -0xc,(TVector *)&local_30);
    iVar1 = Singleton<Game>::_GetHiddenPtr()::_instance;
    *(float *)(iVar2 + 0x14) = -(*(float *)(*(int *)(this + 8) + 0x68) + 3.1415927);
    piVar3 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 0xc) + 0x28);
    for (piVar5 = (int *)*piVar3; piVar5 != piVar3; piVar5 = (int *)*piVar5) {
      pLVar6 = (Lightningbug *)piVar5[2];
      if (((pLVar6 != this) && (pLVar6[0x20] == (Lightningbug)0x0)) &&
         (*(int *)(pLVar6 + 0x30) == 5)) {
        this_02 = operator_new(0x28);
        LightningbugSpark::LightningbugSpark
                  (this_02,(TVector *)(this + 0xc),(TVector *)(pLVar6 + 0xc),extraout_s0_00,
                   (Gfx *)0x3f000000);
        *(LightningbugSpark **)(this + 0x40) = this_02;
        piVar3 = (int *)piVar5[2];
        pRVar7 = (RopeSegment *)piVar3[6];
        if ((((pRVar7[0x7c] == (RopeSegment)0xff) && (pRVar7[0x7d] == (RopeSegment)0xff)) &&
            (pRVar7[0x7e] == (RopeSegment)0xff)) ||
           (((*(RopeSegment *)(this_01 + 4) == pRVar7[0x7c] &&
             (pRVar7[0x7d] == *(RopeSegment *)(this_01 + 5))) &&
            (pRVar7[0x7e] == *(RopeSegment *)(this_01 + 6))))) {
          if (piVar3[5] == 1) {
            fVar8 = 1.0 - (float)piVar3[7];
          }
          else {
            fVar8 = (float)piVar3[7];
          }
          iVar1 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
          RopeSegment::splitRope
                    (pRVar7,iVar1 + 0x18,fVar8,iVar1 + 0x28,1,
                     CONCAT13(uVar9,*(undefined3 *)(this_01 + 4)));
          (**(code **)(**(int **)(pRVar7 + 4) + 0x10))(*(int **)(pRVar7 + 4),0);
          iVar1 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
          pvVar4 = operator_new(0xc);
          if (pvVar4 != (void *)0xfffffff8) {
            *(RopeSegment **)((int)pvVar4 + 8) = pRVar7;
          }
          FUN_001c8e28(pvVar4,iVar1 + 0x20);
          piVar3 = (int *)piVar5[2];
        }
        (**(code **)(*piVar3 + 0xc))(piVar3,this_01);
        break;
      }
    }
    if (this_01 != (Flame *)0x0) {
      Flame::~Flame(this_01);
      operator_delete(this_01);
      return;
    }
  }
  return;
}



/* 0x00160e78 game::Lightningbug::Lightningbug */

/* game::Lightningbug::Lightningbug(char const*, math::TVector<float, 2> const&, sys::gfx::Gfx*) */

Lightningbug * __thiscall
game::Lightningbug::Lightningbug(Lightningbug *this,char *param_1,TVector *param_2,Gfx *param_3)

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
  *(undefined4 *)(this + 0x30) = 5;
  *(undefined ***)this = &PTR__Lightningbug_1_00238850;
  FUN_001ec568((string *)&local_34,"gfx/lightningbug",auStack_3c);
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
  FUN_001ec568((string *)&local_2c,"xml_bin/lightningbug_anim.bin",(string *)&local_34);
  sys::gfx::GfxSprite::loadAnim(pGVar1,(string *)&local_2c);
  FUN_001eb408(local_2c + -0xc,(string *)&local_30);
  sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 8),0);
  (**(code **)(**(int **)(this + 8) + 0xc))(*(int **)(this + 8),0x447b4000);
  *(undefined4 *)(this + 0x40) = 0;
  return this;
}



/* 0x00161058 game::Lightningbug::tick */

/* game::Lightningbug::tick(float) */

void __thiscall game::Lightningbug::tick(Lightningbug *this,float param_1)

{
  int *piVar1;
  float fVar2;
  
  fVar2 = (float)sys::gfx::GfxSprite::animTick(*(GfxSprite **)(this + 8),param_1);
  fVar2 = (float)Bug::tick((Bug *)this,fVar2);
  if (*(LightningbugSpark **)(this + 0x40) != (LightningbugSpark *)0x0) {
    LightningbugSpark::tick(*(LightningbugSpark **)(this + 0x40),fVar2);
    piVar1 = *(int **)(this + 0x40);
    if ((float)piVar1[8] <= (float)piVar1[7]) {
      (**(code **)(*piVar1 + 4))();
      *(undefined4 *)(this + 0x40) = 0;
    }
  }
  return;
}


