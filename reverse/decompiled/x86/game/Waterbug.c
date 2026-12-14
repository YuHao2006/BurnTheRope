/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001e3580 game::Waterbug::~Waterbug */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Waterbug::~Waterbug() */

void __thiscall game::Waterbug::~Waterbug(Waterbug *this)

{
  *(undefined ***)this = &PTR__Waterbug_00340498;
  Bug::~Bug((Bug *)this);
  return;
}



/* 0x001e35b0 game::Waterbug::~Waterbug */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Waterbug::~Waterbug() */

void __thiscall game::Waterbug::~Waterbug(Waterbug *this)

{
  ~Waterbug(this);
  operator_delete(this);
  return;
}



/* 0x001e35e0 game::Waterbug::destroy */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Waterbug::destroy(game::Flame*) */

void __thiscall game::Waterbug::destroy(Waterbug *this,Flame *param_1)

{
  int *piVar1;
  int iVar2;
  Gfx *pGVar3;
  HGEParticleSystem *this_00;
  longdouble lVar4;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  int local_30;
  int local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1f35e9;
  if (this[0x20] == (Waterbug)0x0) {
    this[0x20] = (Waterbug)0x1;
    sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 8),2);
    sys::audio::Sound::Play("audio/sfx/waterbug_death.wav",1.0);
    iVar2 = *(int *)(this + 8);
    pGVar3 = *(Gfx **)(this + 0x3c);
    local_20 = 0;
    local_24 = *(float *)(iVar2 + 0xac) * 0.5 + *(float *)(iVar2 + 100);
    local_28 = *(float *)(iVar2 + 0xa8) * 0.5 + *(float *)(iVar2 + 0x60);
    FUN_002a5b70(&local_2c,"gfx/particle_spots",&local_32);
                    /* try { // try from 001f36b4 to 001f36b8 has its CatchHandler @ 001f3851 */
    FUN_002a5b70(&local_30,"particles/water_splash.psi",&local_33);
                    /* try { // try from 001f36f0 to 001f36f4 has its CatchHandler @ 001f3819 */
    this_00 = (HGEParticleSystem *)
              HGE::HGEParticleManager::spawnPS
                        (Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance,
                         (string *)&local_30,(string *)&local_2c,(TVector *)&local_28,true,1001.0,
                         pGVar3);
    if ((undefined4 *)(local_30 + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar1 = (int *)(local_30 + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        FUN_002a3b30((undefined4 *)(local_30 + -0xc),&local_31);
      }
    }
    if ((undefined4 *)(local_2c + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar1 = (int *)(local_2c + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        FUN_002a3b30((undefined4 *)(local_2c + -0xc),&local_30);
      }
    }
    lVar4 = (longdouble)LevelScale::scale(1.0);
    HGE::HGEParticleSystem::setScale(this_00,(float)lVar4);
    *(float *)(this_00 + 0x14) = -(*(float *)(*(int *)(this + 8) + 0x68) + 3.1415927);
    if (param_1 != (Flame *)0x0) {
      iVar2 = *(int *)(this + 0x18);
      if (param_1 == *(Flame **)(iVar2 + 0x18)) {
        *(undefined4 *)(iVar2 + 0x24) = 0x3f800000;
        *(undefined4 *)(iVar2 + 0x1c) = 2;
        *(undefined4 *)(iVar2 + 0x28) = 0xc3800000;
      }
      else if (param_1 == *(Flame **)(iVar2 + 0x40)) {
        *(undefined4 *)(iVar2 + 0x4c) = 0x3f800000;
        *(undefined4 *)(iVar2 + 0x44) = 2;
        *(undefined4 *)(iVar2 + 0x50) = 0xc3800000;
      }
      Flame::setVisible(param_1,false,false);
      return;
    }
  }
  return;
}



/* 0x001e3860 game::Waterbug::Waterbug */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Waterbug::Waterbug(char const*, math::TVector<float, 2> const&, sys::gfx::Gfx*) */

void __thiscall game::Waterbug::Waterbug(Waterbug *this,char *param_1,TVector *param_2,Gfx *param_3)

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
  
  uStack_14 = 0x1f3869;
  Bug::Bug((Bug *)this,param_1,param_2);
  *(undefined4 *)(this + 0x30) = 6;
  *(undefined ***)this = &PTR__Waterbug_00340498;
  *(Gfx **)(this + 0x3c) = param_3;
                    /* try { // try from 001f38c1 to 001f38c5 has its CatchHandler @ 001f3b8a */
  FUN_002a5b70(&local_28,"gfx/waterbug",&local_2a);
                    /* try { // try from 001f38df to 001f38e3 has its CatchHandler @ 001f3b86 */
  FUN_002a5b70(&local_24,&DAT_002ba850,&local_29);
                    /* try { // try from 001f38eb to 001f38ef has its CatchHandler @ 001f3b82 */
  this_00 = operator_new(0xe0);
                    /* try { // try from 001f3905 to 001f3909 has its CatchHandler @ 001f3b46 */
  sys::gfx::GfxSprite::GfxSprite(this_00,(string *)&local_28,(string *)&local_24);
  piVar2 = *(int **)(this + 8);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
                    /* try { // try from 001f3aad to 001f3aaf has its CatchHandler @ 001f3b82 */
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  *(GfxSprite **)(this + 8) = this_00;
  if (this_00 != (GfxSprite *)0x0) {
    *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
  }
  if ((undefined4 *)(local_24 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_24 + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_24 + -0xc),local_20);
    }
  }
  if ((undefined4 *)(local_28 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_28 + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_28 + -0xc),local_20);
    }
  }
                    /* try { // try from 001f3960 to 001f3a56 has its CatchHandler @ 001f3b8a */
  sys::gfx::Gfx::setParent(*(Gfx **)(this + 8),*(Gfx **)(this + 0x3c));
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
  FUN_002a5b70(local_20,"xml_bin/waterbug_anim.bin",&local_28);
                    /* try { // try from 001f3a65 to 001f3a69 has its CatchHandler @ 001f3b1d */
  sys::gfx::GfxSprite::loadAnim(*(GfxSprite **)(this + 8),(string *)local_20);
  if ((undefined4 *)(local_20[0] + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar2 = (int *)(local_20[0] + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30((undefined4 *)(local_20[0] + -0xc),&local_24);
    }
  }
                    /* try { // try from 001f3a87 to 001f3a9e has its CatchHandler @ 001f3b8a */
  sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 8),0);
  (**(code **)(**(int **)(this + 8) + 0xc))(*(int **)(this + 8),0x447b4000);
  return;
}



/* 0x001e3bb0 game::Waterbug::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Waterbug::tick(float) */

void __thiscall game::Waterbug::tick(Waterbug *this,float param_1)

{
  sys::gfx::GfxSprite::animTick(*(GfxSprite **)(this + 8),param_1);
  Bug::tick((Bug *)this,param_1);
  return;
}


