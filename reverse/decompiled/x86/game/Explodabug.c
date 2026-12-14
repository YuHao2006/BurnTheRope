/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001c1b40 game::Explodabug::~Explodabug */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Explodabug::~Explodabug() */

void __thiscall game::Explodabug::~Explodabug(Explodabug *this)

{
  *(undefined ***)this = &PTR__Explodabug_00340378;
  Bug::~Bug((Bug *)this);
  return;
}



/* 0x001c1b70 game::Explodabug::~Explodabug */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Explodabug::~Explodabug() */

void __thiscall game::Explodabug::~Explodabug(Explodabug *this)

{
  ~Explodabug(this);
  operator_delete(this);
  return;
}



/* 0x001c1ba0 game::Explodabug::Explodabug */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Explodabug::Explodabug(char const*, math::TVector<float, 2> const&, sys::gfx::Gfx*) */

void __thiscall
game::Explodabug::Explodabug(Explodabug *this,char *param_1,TVector *param_2,Gfx *param_3)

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
  
  uStack_14 = 0x1d1ba9;
  Bug::Bug((Bug *)this,param_1,param_2);
  *(undefined4 *)(this + 0x30) = 4;
  *(undefined ***)this = &PTR__Explodabug_00340378;
  *(Gfx **)(this + 0x3c) = param_3;
                    /* try { // try from 001d1c01 to 001d1c05 has its CatchHandler @ 001d1e57 */
  FUN_002a5b70(&local_28,"gfx/explodabug",&local_2a);
                    /* try { // try from 001d1c1f to 001d1c23 has its CatchHandler @ 001d1e53 */
  FUN_002a5b70(&local_24,&DAT_002ba850,&local_29);
                    /* try { // try from 001d1c2b to 001d1c2f has its CatchHandler @ 001d1e4f */
  this_00 = operator_new(0xe0);
                    /* try { // try from 001d1c45 to 001d1c49 has its CatchHandler @ 001d1e05 */
  sys::gfx::GfxSprite::GfxSprite(this_00,(string *)&local_28,(string *)&local_24);
  piVar2 = *(int **)(this + 8);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
                    /* try { // try from 001d1dfd to 001d1dff has its CatchHandler @ 001d1e4f */
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  *(GfxSprite **)(this + 8) = this_00;
  if (this_00 != (GfxSprite *)0x0) {
    *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
  }
  FUN_002a3b60(local_24 + -0xc,local_20);
  FUN_002a3b60(local_28 + -0xc,local_20);
                    /* try { // try from 001d1ca4 to 001d1d9a has its CatchHandler @ 001d1e57 */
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
  FUN_002a5b70(local_20,"xml_bin/explodabug_anim.bin",&local_28);
                    /* try { // try from 001d1da9 to 001d1dad has its CatchHandler @ 001d1e5b */
  sys::gfx::GfxSprite::loadAnim(*(GfxSprite **)(this + 8),(string *)local_20);
  FUN_002a3b60(local_20[0] + -0xc,&local_24);
                    /* try { // try from 001d1dd3 to 001d1deb has its CatchHandler @ 001d1e57 */
  sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 8),0);
  (**(code **)(**(int **)(this + 8) + 0xc))(*(int **)(this + 8),0x447b4000);
  return;
}



/* 0x001c1e90 game::Explodabug::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Explodabug::tick(float) */

void __thiscall game::Explodabug::tick(Explodabug *this,float param_1)

{
  sys::gfx::GfxSprite::animTick(*(GfxSprite **)(this + 8),param_1);
  Bug::tick((Bug *)this,param_1);
  return;
}



/* 0x001c1ee0 game::Explodabug::destroy */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Explodabug::destroy(game::Flame*) */

void __thiscall game::Explodabug::destroy(Explodabug *this,Flame *param_1)

{
  Gfx *pGVar1;
  Explodabug *pEVar2;
  RopeSegment *this_00;
  undefined4 ******ppppppuVar3;
  int ******ppppppiVar4;
  HGEParticleSystem *pHVar5;
  Flame *this_01;
  int iVar6;
  void *pvVar7;
  int ******ppppppiVar8;
  undefined4 ******ppppppuVar9;
  int *piVar10;
  longdouble lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 uVar21;
  Flame *local_4c;
  float local_48;
  float local_44;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  int local_34;
  int ******local_30;
  int ******local_2c;
  undefined4 ******local_28;
  undefined4 ******local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1d1ee9;
  if (this[0x20] == (Explodabug)0x0) {
    Bug::destroy((Flame *)this);
    if (param_1 == (Flame *)0x0) {
      local_28 = (undefined4 ******)CONCAT13(local_28._3_1_,0xffffff);
      local_4c = operator_new(0x2c);
                    /* try { // try from 001d285e to 001d2862 has its CatchHandler @ 001d2915 */
      Flame::Flame(local_4c,(SpriteColor *)&local_28,(TVector *)(this + 0xc),1001.0,-1,
                   *(Gfx **)(this + 0x3c),false);
    }
    else {
      local_4c = operator_new(0x2c);
                    /* try { // try from 001d1f6a to 001d1f6e has its CatchHandler @ 001d28d3 */
      Flame::Flame(local_4c,(SpriteColor *)(param_1 + 4),(TVector *)(param_1 + 0xc),1001.0,-1,
                   *(Gfx **)(this + 0x3c),false);
    }
    sys::audio::Sound::Play("audio/sfx/explodabug_death1.wav",1.0);
    iVar6 = *(int *)(this + 8);
    pGVar1 = *(Gfx **)(this + 0x3c);
    local_24 = (undefined4 ******)(*(float *)(iVar6 + 0xac) * 0.5 + *(float *)(iVar6 + 100));
    local_28 = (undefined4 ******)(*(float *)(iVar6 + 0xa8) * 0.5 + *(float *)(iVar6 + 0x60));
    local_20 = 0;
    FUN_002a5b70(&local_30,"gfx/particle_spots",&local_36);
                    /* try { // try from 001d1ffc to 001d2000 has its CatchHandler @ 001d2868 */
    FUN_002a5b70(&local_34,"particles/firefly_splat.psi",&local_37);
                    /* try { // try from 001d2038 to 001d203c has its CatchHandler @ 001d2913 */
    pHVar5 = (HGEParticleSystem *)
             HGE::HGEParticleManager::spawnPS
                       (Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance,
                        (string *)&local_34,(string *)&local_30,(TVector *)&local_28,true,1001.0,
                        pGVar1);
    FUN_002a3b60(local_34 + -0xc,&local_35);
    FUN_002a3b60(local_30 + -3,&local_34);
    lVar11 = (longdouble)LevelScale::scale(1.0);
    HGE::HGEParticleSystem::setScale(pHVar5,(float)lVar11);
    iVar6 = *(int *)(this + 8);
    *(float *)(pHVar5 + 0x14) = -(*(float *)(iVar6 + 0x68) + 3.1415927);
    pGVar1 = *(Gfx **)(this + 0x3c);
    local_24 = (undefined4 ******)(*(float *)(iVar6 + 100) + *(float *)(iVar6 + 0xac) * 0.5);
    local_28 = (undefined4 ******)(*(float *)(iVar6 + 0xa8) * 0.5 + *(float *)(iVar6 + 0x60));
    local_20 = 0;
    FUN_002a5b70(&local_30,"gfx/particle_firefly",&local_36);
                    /* try { // try from 001d2135 to 001d2139 has its CatchHandler @ 001d28eb */
    FUN_002a5b70(&local_34,"particles/firefly_ring.psi",&local_37);
                    /* try { // try from 001d2171 to 001d2175 has its CatchHandler @ 001d28f5 */
    pHVar5 = (HGEParticleSystem *)
             HGE::HGEParticleManager::spawnPS
                       (Singleton<HGE::HGEParticleManager>::_GetHiddenPtr()::_instance,
                        (string *)&local_34,(string *)&local_30,(TVector *)&local_28,true,1001.0,
                        pGVar1);
    FUN_002a3b60(local_34 + -0xc,&local_35);
    FUN_002a3b60(local_30 + -3,&local_34);
    lVar11 = (longdouble)LevelScale::scale(1.0);
    HGE::HGEParticleSystem::setScale(pHVar5,(float)lVar11);
    iVar6 = Singleton<Game>::_GetHiddenPtr()::_instance;
    local_28 = &local_28;
    *(float *)(pHVar5 + 0x14) = -(*(float *)(*(int *)(this + 8) + 0x68) + 3.1415927);
    local_30 = (int ******)&local_30;
    iVar6 = *(int *)(*(int *)(iVar6 + 4) + 0xc);
    piVar10 = *(int **)(iVar6 + 0x28);
    local_2c = local_30;
    local_24 = local_28;
    if (piVar10 != (int *)(iVar6 + 0x28)) {
      do {
        pEVar2 = (Explodabug *)piVar10[2];
        if (((this != pEVar2) && (pEVar2[0x20] == (Explodabug)0x0)) &&
           ((*(float *)(this + 0x10) - *(float *)(pEVar2 + 0x10)) *
            (*(float *)(this + 0x10) - *(float *)(pEVar2 + 0x10)) +
            (*(float *)(this + 0xc) - *(float *)(pEVar2 + 0xc)) *
            (*(float *)(this + 0xc) - *(float *)(pEVar2 + 0xc)) < 4096.0)) {
                    /* try { // try from 001d2290 to 001d2294 has its CatchHandler @ 001d2889 */
          this_01 = operator_new(0x2c);
                    /* try { // try from 001d22c9 to 001d22cd has its CatchHandler @ 001d28a9 */
          Flame::Flame(this_01,(SpriteColor *)(local_4c + 4),(TVector *)(local_4c + 0xc),1001.0,-1,
                       *(Gfx **)(this + 0x3c),false);
                    /* try { // try from 001d22da to 001d2573 has its CatchHandler @ 001d2889 */
          (**(code **)(*(int *)piVar10[2] + 0xc))((int *)piVar10[2],this_01);
          if (this_01 != (Flame *)0x0) {
            Flame::~Flame(this_01);
            operator_delete(this_01);
          }
        }
        piVar10 = (int *)*piVar10;
        iVar6 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
      } while (piVar10 != (int *)(iVar6 + 0x28));
    }
    piVar10 = *(int **)(iVar6 + 0x18);
    if (piVar10 != (int *)(iVar6 + 0x18)) {
      do {
        this_00 = (RopeSegment *)piVar10[2];
        if (*(char *)(*(int *)(this_00 + 4) + 0x5c) != '\0') {
          fVar19 = *(float *)(this_00 + 0x58) - *(float *)(this_00 + 0x30);
          fVar15 = *(float *)(this_00 + 0x5c) - *(float *)(this_00 + 0x34);
          fVar16 = *(float *)(this + 0xc);
          fVar14 = fVar19 * *(float *)(this_00 + 0x20) + *(float *)(this_00 + 0x30);
          fVar13 = *(float *)(this_00 + 0x20) * fVar15 + *(float *)(this_00 + 0x34);
          fVar18 = *(float *)(this + 0x10);
          fVar12 = (fVar18 - fVar13) * (fVar18 - fVar13) + (fVar16 - fVar14) * (fVar16 - fVar14);
          fVar17 = *(float *)(this_00 + 0x58) - fVar19 * *(float *)(this_00 + 0x48);
          fVar20 = *(float *)(this_00 + 0x5c) - *(float *)(this_00 + 0x48) * fVar15;
          fVar19 = fVar16 - fVar17;
          fVar15 = fVar18 - fVar20;
          fVar15 = fVar15 * fVar15 + fVar19 * fVar19;
          if ((4096.0 <= fVar15) || (4096.0 <= fVar12)) {
            fVar17 = fVar17 - fVar14;
            fVar14 = fVar14 - fVar16;
            fVar20 = fVar20 - fVar13;
            fVar13 = fVar13 - fVar18;
            fVar16 = fVar20 * fVar20 + fVar17 * fVar17;
            fVar19 = fVar20 * fVar13 + fVar17 * fVar14;
            fVar19 = fVar19 + fVar19;
            fVar18 = fVar19 * fVar19 - (fVar14 * fVar14 + -4096.0 + fVar13 * fVar13) * fVar16 * 4.0;
            if (0.0 <= fVar18) {
              fVar18 = SQRT(fVar18);
              local_44 = (fVar18 - fVar19) / (fVar16 + fVar16);
              local_48 = -(fVar18 + fVar19) / (fVar16 + fVar16);
              if (local_44 < 0.0) {
LAB_001d24be:
                if ((0.0 <= local_48) && (local_48 <= 1.0)) {
                  if (fVar15 < fVar12) {
                    local_48 = 1.0 - local_48;
                  }
                  RopeSegment::light(this_00,1,local_48,0,*(undefined3 *)(local_4c + 4),1);
                }
              }
              else if (((1.0 < local_44) || (local_48 < 0.0)) || (1.0 < local_48)) {
                if (1.0 < local_44) goto LAB_001d24be;
                if (fVar15 < fVar12) {
                  local_44 = 1.0 - local_44;
                }
                RopeSegment::light(this_00,0,local_44,0,*(undefined3 *)(local_4c + 4),1);
              }
              else {
                if (fVar15 < fVar12) {
                  local_48 = 1.0 - local_48;
                  local_44 = 1.0 - local_44;
                }
                pvVar7 = operator_new(0xc);
                if (pvVar7 != (void *)0xfffffff8) {
                  *(int *)((int)pvVar7 + 8) = piVar10[2];
                }
                FUN_0026a6c0(pvVar7,&local_30);
                pvVar7 = operator_new(0x10);
                if (pvVar7 != (void *)0xfffffff8) {
                  *(float *)((int)pvVar7 + 8) = local_44;
                  *(float *)((int)pvVar7 + 0xc) = local_48;
                }
                FUN_0026a6c0(pvVar7,&local_28);
              }
            }
          }
          else {
            RopeSegment::destroyRope(this_00);
          }
        }
        piVar10 = (int *)*piVar10;
      } while (piVar10 !=
               (int *)(*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc) +
                      0x18));
    }
    if ((int *******)local_30 != &local_30) {
      ppppppiVar8 = local_30;
      ppppppuVar9 = local_28;
      do {
        local_34 = CONCAT13(local_34._3_1_,0xffffff);
        iVar6 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
        uVar21 = 0;
                    /* try { // try from 001d2613 to 001d26ef has its CatchHandler @ 001d28e9 */
        RopeSegment::splitRope
                  ((RopeSegment *)ppppppiVar8[2],iVar6 + 0x18,ppppppuVar9[2],iVar6 + 0x28,0,0xffffff
                  );
        iVar6 = *(int *)(*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc) +
                        0x1c);
        RopeSegment::light(*(RopeSegment **)(iVar6 + 8),0,ppppppuVar9[3],0,
                           CONCAT13(uVar21,*(undefined3 *)(local_4c + 4)),1);
        RopeSegment::light(*(RopeSegment **)(*(int *)(iVar6 + 4) + 8),1,0,0,
                           *(undefined3 *)(local_4c + 4),1);
        (*(code *)(*ppppppiVar8[2][1])[4])(ppppppiVar8[2][1],0);
        iVar6 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
        pvVar7 = operator_new(0xc);
        if (pvVar7 != (void *)0xfffffff8) {
          *(int ******)((int)pvVar7 + 8) = ppppppiVar8[2];
        }
        FUN_0026a6c0(pvVar7,iVar6 + 0x20);
        ppppppiVar8 = (int ******)*ppppppiVar8;
        ppppppuVar9 = (undefined4 ******)*ppppppuVar9;
      } while ((int *******)ppppppiVar8 != &local_30);
    }
    if (local_4c != (Flame *)0x0) {
                    /* try { // try from 001d2726 to 001d27e9 has its CatchHandler @ 001d2889 */
      Flame::~Flame(local_4c);
      operator_delete(local_4c);
    }
    ppppppuVar9 = local_28;
    if ((undefined4 *******)local_28 != &local_28) {
      while( true ) {
        ppppppuVar3 = (undefined4 ******)*ppppppuVar9;
        operator_delete(ppppppuVar9);
        if ((undefined4 *******)ppppppuVar3 == &local_28) break;
        ppppppuVar9 = ppppppuVar3;
      }
    }
    ppppppiVar8 = local_30;
    if ((int *******)local_30 != &local_30) {
      while( true ) {
        ppppppiVar4 = (int ******)*ppppppiVar8;
        operator_delete(ppppppiVar8);
        if ((int *******)ppppppiVar4 == &local_30) break;
        ppppppiVar8 = ppppppiVar4;
      }
      return;
    }
  }
  return;
}


