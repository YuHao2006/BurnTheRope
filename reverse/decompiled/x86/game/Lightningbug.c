/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001dd290 game::Lightningbug::~Lightningbug */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Lightningbug::~Lightningbug() */

void __thiscall game::Lightningbug::~Lightningbug(Lightningbug *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x40);
  *(undefined ***)this = &PTR__Lightningbug_00340430;
  if (piVar1 != (int *)0x0) {
                    /* try { // try from 001ed2bd to 001ed2bf has its CatchHandler @ 001ed2d0 */
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  Bug::~Bug((Bug *)this);
  return;
}



/* 0x001dd2f0 game::Lightningbug::~Lightningbug */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Lightningbug::~Lightningbug() */

void __thiscall game::Lightningbug::~Lightningbug(Lightningbug *this)

{
  ~Lightningbug(this);
  operator_delete(this);
  return;
}



/* 0x001dd320 game::Lightningbug::destroy */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Lightningbug::destroy(game::Flame*) */

void __thiscall game::Lightningbug::destroy(Lightningbug *this,Flame *param_1)

{
  Gfx *pGVar1;
  Lightningbug *pLVar2;
  RopeSegment *pRVar3;
  Flame *this_00;
  int iVar4;
  int *piVar5;
  LightningbugSpark *this_01;
  void *pvVar6;
  int *piVar7;
  float fVar8;
  undefined1 uVar9;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  int local_30;
  int local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1ed329;
  if (this[0x20] == (Lightningbug)0x0) {
    this[0x20] = (Lightningbug)0x1;
    sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 8),2);
    if (param_1 == (Flame *)0x0) {
      local_28 = (float)CONCAT13(local_28._3_1_,0xffffff);
      this_00 = operator_new(0x2c);
                    /* try { // try from 001ed5fe to 001ed602 has its CatchHandler @ 001ed6e9 */
      Flame::Flame(this_00,(SpriteColor *)&local_28,(TVector *)(this + 0xc),1001.0,-1,
                   *(Gfx **)(this + 0x3c),false);
    }
    else {
      this_00 = operator_new(0x2c);
                    /* try { // try from 001ed3b1 to 001ed3b5 has its CatchHandler @ 001ed74d */
      Flame::Flame(this_00,(SpriteColor *)(param_1 + 4),(TVector *)(param_1 + 0xc),1001.0,-1,
                   *(Gfx **)(this + 0x3c),false);
    }
    sys::audio::Sound::Play("audio/sfx/lightningbug_death1.wav",1.0);
    iVar4 = *(int *)(this + 8);
    pGVar1 = *(Gfx **)(this + 0x3c);
    local_24 = *(float *)(iVar4 + 0xac) * 0.5 + *(float *)(iVar4 + 100);
    local_28 = *(float *)(iVar4 + 0xa8) * 0.5 + *(float *)(iVar4 + 0x60);
    local_20 = 0;
    FUN_002a5b70(&local_2c,"gfx/particle_elec",&local_32);
                    /* try { // try from 001ed443 to 001ed447 has its CatchHandler @ 001ed711 */
    FUN_002a5b70(&local_30,"particles/lightningbug.psi",&local_33);
    uVar9 = 0x44;
                    /* try { // try from 001ed47f to 001ed483 has its CatchHandler @ 001ed732 */
    iVar4 = HGE::HGEParticleManager::spawnPS
                      (Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance,
                       (string *)&local_30,(string *)&local_2c,(TVector *)&local_28,true,1001.0,
                       pGVar1);
    FUN_002a3b60(local_30 + -0xc,&local_31);
    FUN_002a3b60(local_2c + -0xc,&local_30);
    *(float *)(iVar4 + 0x14) = -(*(float *)(*(int *)(this + 8) + 0x68) + 3.1415927);
    iVar4 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
    piVar7 = *(int **)(iVar4 + 0x28);
    piVar5 = (int *)(iVar4 + 0x28);
    if (piVar7 != piVar5) {
      do {
        pLVar2 = (Lightningbug *)piVar7[2];
        if (((pLVar2 != this) && (pLVar2[0x20] == (Lightningbug)0x0)) &&
           (*(int *)(pLVar2 + 0x30) == 5)) {
          this_01 = operator_new(0x28);
                    /* try { // try from 001ed57a to 001ed57e has its CatchHandler @ 001ed6fb */
          LightningbugSpark::LightningbugSpark
                    (this_01,(TVector *)(this + 0xc),(TVector *)(pLVar2 + 0xc),0.5,
                     *(Gfx **)(this + 0x3c));
          *(LightningbugSpark **)(this + 0x40) = this_01;
          piVar5 = (int *)piVar7[2];
          pRVar3 = (RopeSegment *)piVar5[6];
          if ((((pRVar3[0x7c] == (RopeSegment)0xff) && (pRVar3[0x7d] == (RopeSegment)0xff)) &&
              (pRVar3[0x7e] == (RopeSegment)0xff)) ||
             (((pRVar3[0x7c] == *(RopeSegment *)(this_00 + 4) &&
               (pRVar3[0x7d] == *(RopeSegment *)(this_00 + 5))) &&
              (pRVar3[0x7e] == *(RopeSegment *)(this_00 + 6))))) {
            if (piVar5[5] == 1) {
              fVar8 = 1.0 - (float)piVar5[7];
            }
            else {
              fVar8 = (float)piVar5[7];
            }
            iVar4 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
            RopeSegment::splitRope
                      (pRVar3,iVar4 + 0x18,fVar8,iVar4 + 0x28,1,
                       CONCAT13(uVar9,*(undefined3 *)(this_00 + 4)));
            (**(code **)(**(int **)(pRVar3 + 4) + 0x10))(*(int **)(pRVar3 + 4),0);
            iVar4 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
            pvVar6 = operator_new(0xc);
            if (pvVar6 != (void *)0xfffffff8) {
              *(RopeSegment **)((int)pvVar6 + 8) = pRVar3;
            }
            FUN_0026a6c0(pvVar6,iVar4 + 0x20);
            piVar5 = (int *)piVar7[2];
          }
          (**(code **)(*piVar5 + 0xc))(piVar5,this_00);
          break;
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != piVar5);
    }
    if (this_00 != (Flame *)0x0) {
      Flame::~Flame(this_00);
      operator_delete(this_00);
      return;
    }
  }
  return;
}



/* 0x001dd750 game::Lightningbug::Lightningbug */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Lightningbug::Lightningbug(char const*, math::TVector<float, 2> const&, sys::gfx::Gfx*) */

void __thiscall
game::Lightningbug::Lightningbug(Lightningbug *this,char *param_1,TVector *param_2,Gfx *param_3)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  GfxSprite *this_00;
  longdouble lVar5;
  longdouble lVar6;
  undefined1 local_2a;
  undefined1 local_29;
  int local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1ed759;
  Bug::Bug((Bug *)this,param_1,param_2);
  *(undefined4 *)(this + 0x30) = 5;
  *(undefined ***)this = &PTR__Lightningbug_00340430;
  *(Gfx **)(this + 0x3c) = param_3;
                    /* try { // try from 001ed7b1 to 001ed7b5 has its CatchHandler @ 001eda0f */
  FUN_002a5b70(&local_28,"gfx/lightningbug",&local_2a);
                    /* try { // try from 001ed7cf to 001ed7d3 has its CatchHandler @ 001eda0b */
  FUN_002a5b70(&local_24,&DAT_002ba850,&local_29);
                    /* try { // try from 001ed7db to 001ed7df has its CatchHandler @ 001eda07 */
  this_00 = operator_new(0xe0);
                    /* try { // try from 001ed7f5 to 001ed7f9 has its CatchHandler @ 001ed9bd */
  sys::gfx::GfxSprite::GfxSprite(this_00,(string *)&local_28,(string *)&local_24);
  piVar2 = *(int **)(this + 8);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
                    /* try { // try from 001ed9b5 to 001ed9b7 has its CatchHandler @ 001eda07 */
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  *(GfxSprite **)(this + 8) = this_00;
  if (this_00 != (GfxSprite *)0x0) {
    *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
  }
  FUN_002a3b60(local_24 + -0xc,local_20);
  FUN_002a3b60(local_28 + -0xc,local_20);
                    /* try { // try from 001ed855 to 001ed94b has its CatchHandler @ 001eda0f */
  sys::gfx::Gfx::setParent(*(Gfx **)(this + 8),param_3);
  lVar5 = (longdouble)LevelScale::sizex(64.0);
  iVar3 = *(int *)(this + 8);
  *(undefined1 *)(iVar3 + 0x4d) = 1;
  *(float *)(iVar3 + 0xa8) = (float)lVar5;
  lVar5 = (longdouble)LevelScale::sizey(64.0);
  piVar2 = *(int **)(this + 8);
  piVar2[0x2b] = (int)(float)lVar5;
  fVar1 = *(float *)(param_2 + 4);
  pcVar4 = *(code **)(*piVar2 + 8);
  *(undefined1 *)((int)piVar2 + 0x4d) = 1;
  lVar5 = (longdouble)LevelScale::posy(fVar1);
  fVar1 = *(float *)(*(int *)(this + 8) + 0xac);
  lVar6 = (longdouble)LevelScale::posx(*(float *)param_2);
  (*pcVar4)(piVar2,(float)lVar6 - *(float *)(*(int *)(this + 8) + 0xa8) * 0.5,
            (float)lVar5 - fVar1 * 0.5);
  FUN_002a5b70(local_20,"xml_bin/lightningbug_anim.bin",&local_28);
                    /* try { // try from 001ed95a to 001ed95e has its CatchHandler @ 001eda13 */
  sys::gfx::GfxSprite::loadAnim(*(GfxSprite **)(this + 8),(string *)local_20);
  FUN_002a3b60(local_20[0] + -0xc,&local_24);
                    /* try { // try from 001ed984 to 001ed99c has its CatchHandler @ 001eda0f */
  sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 8),0);
  (**(code **)(**(int **)(this + 8) + 0xc))(*(int **)(this + 8),0x447b4000);
  *(undefined4 *)(this + 0x40) = 0;
  return;
}



/* 0x001dda40 game::Lightningbug::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Lightningbug::tick(float) */

void __thiscall game::Lightningbug::tick(Lightningbug *this,float param_1)

{
  int *piVar1;
  
  sys::gfx::GfxSprite::animTick(*(GfxSprite **)(this + 8),param_1);
  Bug::tick((Bug *)this,param_1);
  if (*(LightningbugSpark **)(this + 0x40) != (LightningbugSpark *)0x0) {
    LightningbugSpark::tick(*(LightningbugSpark **)(this + 0x40),param_1);
    piVar1 = *(int **)(this + 0x40);
    if ((float)piVar1[8] <= (float)piVar1[7]) {
      (**(code **)(*piVar1 + 4))(piVar1);
      *(undefined4 *)(this + 0x40) = 0;
    }
  }
  return;
}


