/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001615fc game::RopeSegment::flameColor */

/* game::RopeSegment::flameColor(game::RopeEnds::RopePoint) const */

uint __thiscall game::RopeSegment::flameColor(RopeSegment *this,int param_2)

{
  int iVar1;
  undefined2 local_8;
  undefined1 local_6;
  
  if (param_2 == 0) {
    iVar1 = *(int *)(this + 0x18);
joined_r0x00171648:
    if (iVar1 != 0) {
      local_8 = *(undefined2 *)(iVar1 + 4);
      local_6 = *(undefined1 *)(iVar1 + 6);
      goto LAB_00171612;
    }
  }
  else if (param_2 == 1) {
    iVar1 = *(int *)(this + 0x40);
    goto joined_r0x00171648;
  }
  local_8 = 0xffff;
  local_6 = 0xff;
LAB_00171612:
  return (uint)CONCAT12(local_6,local_8);
}



/* 0x0016164c game::RopeSegment::setFlameColor */

/* game::RopeSegment::setFlameColor(game::RopeEnds::RopePoint, sys::gfx::GfxSprite::SpriteColor) */

void __thiscall game::RopeSegment::setFlameColor(RopeSegment *this,int param_2,undefined4 param_3)

{
  Flame *this_00;
  undefined4 local_c [2];
  
  if (param_2 == 0) {
    this_00 = *(Flame **)(this + 0x18);
  }
  else {
    if (param_2 != 1) {
      return;
    }
    this_00 = *(Flame **)(this + 0x40);
  }
  if (this_00 != (Flame *)0x0) {
    local_c[0] = param_3;
    Flame::setColor(this_00,(SpriteColor *)local_c);
  }
  return;
}



/* 0x00161670 game::RopeSegment::distanceFromPoint */

/* game::RopeSegment::distanceFromPoint(math::TVector<float, 2> const&) const */

float __thiscall game::RopeSegment::distanceFromPoint(RopeSegment *this,TVector *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = *(float *)(this + 0x58) - *(float *)(this + 0x30);
  fVar5 = *(float *)(this + 0x30) + fVar7 * *(float *)(this + 0x20);
  fVar3 = *(float *)(this + 0x58) - fVar7 * *(float *)(this + 0x48);
  fVar7 = *(float *)(this + 0x5c) - *(float *)(this + 0x34);
  fVar6 = *(float *)(this + 0x34) + fVar7 * *(float *)(this + 0x20);
  fVar4 = *(float *)(this + 0x5c) - fVar7 * *(float *)(this + 0x48);
  fVar7 = *(float *)param_1 - fVar5;
  fVar5 = fVar3 - fVar5;
  fVar2 = *(float *)(param_1 + 4) - fVar6;
  fVar6 = fVar4 - fVar6;
  fVar1 = fVar7 * fVar5 + fVar2 * fVar6;
  if (fVar1 <= 0.0) {
    fVar7 = fVar7 * fVar7 + fVar2 * fVar2;
  }
  else {
    fVar5 = fVar5 * fVar5 + fVar6 * fVar6;
    if (fVar1 < fVar5) {
      fVar7 = (fVar7 * fVar7 + fVar2 * fVar2) - (fVar1 * fVar1) / fVar5;
    }
    else {
      fVar3 = *(float *)param_1 - fVar3;
      fVar4 = *(float *)(param_1 + 4) - fVar4;
      fVar7 = fVar3 * fVar3 + fVar4 * fVar4;
    }
  }
  return fVar7;
}



/* 0x00161718 game::RopeSegment::populateAdjacentcyLists */

/* game::RopeSegment::populateAdjacentcyLists(std::list<game::RopeSegment*,
   std::allocator<game::RopeSegment*> > const&) */

void __thiscall game::RopeSegment::populateAdjacentcyLists(RopeSegment *this,list *param_1)

{
  RopeSegment *pRVar1;
  RopeSegment *pRVar2;
  void *pvVar3;
  RopeSegment *pRVar4;
  RopeSegment *pRVar5;
  list *plVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  pRVar1 = this + 0x38;
  pRVar2 = *(RopeSegment **)pRVar1;
  while (pRVar2 != pRVar1) {
    pRVar4 = *(RopeSegment **)pRVar2;
    operator_delete(pRVar2);
    pRVar2 = pRVar4;
  }
  *(RopeSegment **)(this + 0x38) = pRVar1;
  *(RopeSegment **)(this + 0x3c) = pRVar1;
  pRVar2 = this + 0x60;
  pRVar4 = *(RopeSegment **)pRVar2;
  while (pRVar4 != pRVar2) {
    pRVar5 = *(RopeSegment **)pRVar4;
    operator_delete(pRVar4);
    pRVar4 = pRVar5;
  }
  *(RopeSegment **)(this + 0x60) = pRVar2;
  *(RopeSegment **)(this + 100) = pRVar2;
  plVar6 = *(list **)param_1;
  do {
    while( true ) {
      if (plVar6 == param_1) {
        return;
      }
      pRVar4 = *(RopeSegment **)(plVar6 + 8);
      if (this != pRVar4) break;
LAB_0017178c:
      plVar6 = *(list **)plVar6;
    }
    fVar12 = *(float *)(this + 0x30) - *(float *)(pRVar4 + 0x30);
    fVar7 = *(float *)(this + 0x30) - *(float *)(pRVar4 + 0x58);
    fVar8 = *(float *)(this + 0x58) - *(float *)(pRVar4 + 0x30);
    fVar9 = *(float *)(this + 0x58) - *(float *)(pRVar4 + 0x58);
    fVar10 = *(float *)(this + 0x34) - *(float *)(pRVar4 + 0x34);
    fVar11 = *(float *)(this + 0x34) - *(float *)(pRVar4 + 0x5c);
    fVar14 = *(float *)(this + 0x5c) - *(float *)(pRVar4 + 0x34);
    fVar13 = *(float *)(this + 0x5c) - *(float *)(pRVar4 + 0x5c);
    fVar10 = fVar12 * fVar12 + fVar10 * fVar10;
    fVar11 = fVar7 * fVar7 + fVar11 * fVar11;
    fVar7 = fVar8 * fVar8 + fVar14 * fVar14;
    fVar8 = fVar9 * fVar9 + fVar13 * fVar13;
    if (fVar11 <= fVar10) {
      fVar10 = fVar11;
    }
    if (fVar8 <= fVar7) {
      fVar7 = fVar8;
    }
    if (fVar7 <= fVar10 || 16.0 <= fVar10) {
      if (fVar10 < fVar7 || 16.0 <= fVar7) goto LAB_0017178c;
      pvVar3 = operator_new(0xc);
      pRVar4 = pRVar2;
    }
    else {
      pvVar3 = operator_new(0xc);
      pRVar4 = pRVar1;
    }
    if (pvVar3 != (void *)0xfffffff8) {
      *(undefined4 *)((int)pvVar3 + 8) = *(undefined4 *)(plVar6 + 8);
    }
    FUN_001c8e28(pvVar3,pRVar4);
    plVar6 = *(list **)plVar6;
  } while( true );
}



/* 0x00161870 game::RopeSegment::pruneAdjacentcyLists */

/* game::RopeSegment::pruneAdjacentcyLists(std::list<game::RopeSegment*,
   std::allocator<game::RopeSegment*> > const&) */

void game::RopeSegment::pruneAdjacentcyLists(list *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  list *plVar5;
  list *plVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  list *plVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  list *local_44;
  list *local_40;
  list *local_34 [2];
  
  local_40 = param_1 + 0x34;
  plVar12 = param_1 + 0x38;
  do {
    plVar5 = *(list **)plVar12;
    if (plVar12 != plVar5) {
      iVar3 = 0;
      plVar6 = plVar5;
      do {
        plVar6 = *(list **)plVar6;
        iVar3 = iVar3 + 1;
      } while (plVar12 != plVar6);
      if (iVar3 != 1) {
        local_44 = plVar5;
        do {
          iVar3 = *(int *)(local_44 + 8);
          fVar13 = *(float *)(iVar3 + 0x30) - *(float *)(plVar12 + -8);
          fVar14 = *(float *)(iVar3 + 0x58) - *(float *)(plVar12 + -8);
          fVar15 = *(float *)(iVar3 + 0x34) - *(float *)local_40;
          fVar17 = *(float *)(iVar3 + 0x5c) - *(float *)local_40;
          fVar13 = fVar13 * fVar13 + fVar15 * fVar15;
          fVar14 = fVar14 * fVar14 + fVar17 * fVar17;
          bVar1 = fVar13 < fVar14;
          if (!bVar1) {
            fVar13 = fVar14;
          }
          if (plVar12 != plVar5) {
            iVar4 = iVar3 + (uint)bVar1 * 0x28;
            do {
              while (iVar9 = *(int *)(plVar5 + 8), iVar3 == iVar9) {
LAB_00171924:
                plVar5 = *(list **)plVar5;
                if (plVar12 == plVar5) goto LAB_00171aa6;
              }
              fVar15 = *(float *)(iVar9 + 0x30) - *(float *)(plVar12 + -8);
              fVar17 = *(float *)(iVar4 + 0x30);
              fVar19 = *(float *)(iVar4 + 0x34);
              fVar20 = *(float *)(iVar9 + 0x58) - *(float *)(plVar12 + -8);
              fVar21 = *(float *)(iVar9 + 0x30) - fVar17;
              fVar17 = *(float *)(iVar9 + 0x58) - fVar17;
              fVar14 = *(float *)(iVar9 + 0x34) - *(float *)local_40;
              fVar16 = *(float *)(iVar9 + 0x5c) - *(float *)local_40;
              fVar18 = *(float *)(iVar9 + 0x34) - fVar19;
              fVar19 = *(float *)(iVar9 + 0x5c) - fVar19;
              fVar15 = fVar15 * fVar15 + fVar14 * fVar14;
              fVar16 = fVar20 * fVar20 + fVar16 * fVar16;
              fVar14 = fVar21 * fVar21 + fVar18 * fVar18;
              fVar17 = fVar17 * fVar17 + fVar19 * fVar19;
              if (fVar16 <= fVar15) {
                fVar15 = fVar16;
              }
              if (fVar17 <= fVar14) {
                fVar14 = fVar17;
              }
              if (fVar15 <= fVar14 + fVar13) goto LAB_00171924;
              piVar2 = (int *)(iVar9 + 0x38);
              if ((int *)*piVar2 != piVar2) {
                piVar7 = (int *)*piVar2;
                piVar11 = piVar2;
                local_34[0] = param_1;
                do {
                  while ((piVar8 = (int *)*piVar7, piVar10 = piVar11, param_1 != (list *)piVar7[2]
                         || (piVar10 = piVar7, local_34 == (list **)(piVar7 + 2)))) {
                    piVar7 = piVar8;
                    piVar11 = piVar10;
                    if (piVar2 == piVar8) goto LAB_00171a0a;
                  }
                  FUN_001c8e38(piVar7);
                  operator_delete(piVar7);
                  piVar7 = piVar8;
                  piVar10 = piVar11;
                } while (piVar2 != piVar8);
LAB_00171a0a:
                if (piVar2 != piVar10) {
                  FUN_001c8e38(piVar10);
                  operator_delete(piVar10);
                }
              }
              piVar2 = (int *)(iVar9 + 0x60);
              local_34[0] = param_1;
              if ((int *)*piVar2 != piVar2) {
                piVar7 = (int *)*piVar2;
                piVar11 = piVar2;
                do {
                  while ((piVar8 = (int *)*piVar7, piVar10 = piVar11, param_1 != (list *)piVar7[2]
                         || (piVar10 = piVar7, local_34 == (list **)(piVar7 + 2)))) {
                    piVar7 = piVar8;
                    piVar11 = piVar10;
                    if (piVar2 == piVar8) goto LAB_00171a6e;
                  }
                  FUN_001c8e38(piVar7);
                  operator_delete(piVar7);
                  piVar7 = piVar8;
                  piVar10 = piVar11;
                } while (piVar2 != piVar8);
LAB_00171a6e:
                if (piVar2 != piVar10) {
                  FUN_001c8e38(piVar10);
                  operator_delete(piVar10);
                }
              }
              plVar6 = *(list **)plVar5;
              FUN_001c8e38(plVar5);
              operator_delete(plVar5);
              plVar5 = plVar6;
            } while (plVar12 != plVar6);
          }
LAB_00171aa6:
          local_44 = *(list **)local_44;
          if (plVar12 == local_44) break;
          plVar5 = *(list **)plVar12;
        } while( true );
      }
    }
    plVar12 = plVar12 + 0x28;
    local_40 = local_40 + 0x28;
    if (plVar12 == param_1 + 0x88) {
      return;
    }
  } while( true );
}



/* 0x00161ad8 game::RopeSegment::resizeSprite */

/* game::RopeSegment::resizeSprite() */

void __thiscall game::RopeSegment::resizeSprite(RopeSegment *this)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  GfxSprite *this_00;
  Flame *pFVar5;
  uint in_fpscr;
  float fVar6;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s1;
  float extraout_s2;
  float fVar7;
  undefined4 local_40;
  undefined4 local_3c;
  
  fVar6 = (float)LevelScale::u(1.0 - (*(float *)(this + 0x48) + *(float *)(this + 0x20)));
  piVar2 = *(int **)(this + 4);
  pcVar4 = *(code **)(*piVar2 + 8);
  fVar7 = (float)VectorSignedToFloat(piVar2[0x28],(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat((int)(fVar7 * (float)piVar2[0x24]),(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = LevelScale::posx(fVar6);
  fVar6 = (float)LevelScale::posy(extraout_s0);
  fVar6 = (float)(*pcVar4)(piVar2,uVar1,fVar6 - *(float *)(*(int *)(this + 4) + 0xac) * 0.5);
  iVar3 = *(int *)(this + 4);
  uVar1 = LevelScale::sizex(fVar6);
  *(undefined1 *)(iVar3 + 0x4d) = 1;
  *(undefined4 *)(iVar3 + 0xa8) = uVar1;
  this_00 = *(GfxSprite **)(this + 4);
  VectorUnsignedToFloat(*(int *)(this + 0x78) * 0xc + 2,(byte)(in_fpscr >> 0x16) & 3);
  fVar6 = (float)LevelScale::v(extraout_s0_00);
  fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 4) + 0xa4),
                                     (byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat((int)(fVar7 * *(float *)(*(int *)(this + 4) + 0x94)),
                      (byte)(in_fpscr >> 0x16) & 3);
  fVar6 = (float)LevelScale::u(fVar6);
  fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 4) + 0xa0),
                                     (byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat((int)(fVar7 * *(float *)(*(int *)(this + 4) + 0x90)),
                      (byte)(in_fpscr >> 0x16) & 3);
  VectorUnsignedToFloat(*(int *)(this + 0x78) * 0xc + 10,(byte)(in_fpscr >> 0x16) & 3);
  LevelScale::v(fVar6);
  fVar6 = *(float *)(*(int *)(this + 4) + 0x94);
  fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 4) + 0xa4),
                                     (byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat((int)(fVar7 * fVar6),(byte)(in_fpscr >> 0x16) & 3);
  fVar6 = (float)sys::gfx::GfxSprite::SetTextureCoords
                           (this_00,extraout_s0_01,extraout_s1,extraout_s2,fVar6);
  pFVar5 = *(Flame **)(this + 0x18);
  if (pFVar5 != (Flame *)0x0) {
    uVar1 = LevelScale::posx(fVar6);
    local_3c = LevelScale::posy(extraout_s0_02);
    local_40 = uVar1;
    fVar6 = (float)Flame::setPos(pFVar5,(TVector *)&local_40);
  }
  pFVar5 = *(Flame **)(this + 0x40);
  if (pFVar5 != (Flame *)0x0) {
    uVar1 = LevelScale::posx(fVar6);
    local_3c = LevelScale::posy(extraout_s0_03);
    local_40 = uVar1;
    Flame::setPos(pFVar5,(TVector *)&local_40);
  }
  return;
}



/* 0x00161ce0 game::RopeSegment::destroyRope */

/* game::RopeSegment::destroyRope() */

void game::RopeSegment::destroyRope(void)

{
  int in_r0;
  int *piVar1;
  Flame *pFVar2;
  
  pFVar2 = *(Flame **)(in_r0 + 0x18);
  *(undefined4 *)(in_r0 + 0x28) = 0xc3800000;
  *(undefined4 *)(in_r0 + 0x1c) = 2;
  *(undefined4 *)(in_r0 + 0x20) = 0x3f000000;
  *(undefined4 *)(in_r0 + 0x24) = 0x3f800000;
  if (pFVar2 != (Flame *)0x0) {
    Flame::~Flame(pFVar2);
    operator_delete(pFVar2);
    *(undefined4 *)(in_r0 + 0x18) = 0;
  }
  pFVar2 = *(Flame **)(in_r0 + 0x40);
  *(undefined4 *)(in_r0 + 0x48) = 0x3f000000;
  *(undefined4 *)(in_r0 + 0x4c) = 0x3f800000;
  *(undefined4 *)(in_r0 + 0x50) = 0xc3800000;
  *(undefined4 *)(in_r0 + 0x44) = 2;
  if (pFVar2 != (Flame *)0x0) {
    Flame::~Flame(pFVar2);
    operator_delete(pFVar2);
    *(undefined4 *)(in_r0 + 0x40) = 0;
  }
  (**(code **)(**(int **)(in_r0 + 4) + 0x10))(*(int **)(in_r0 + 4),0);
  piVar1 = *(int **)(in_r0 + 8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,0);
  }
  piVar1 = *(int **)(in_r0 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,0);
  }
  piVar1 = *(int **)(in_r0 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,0);
  }
  piVar1 = *(int **)(in_r0 + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,0);
  }
  return;
}



/* 0x00161d8c game::RopeSegment::createWebEnd */

/* game::RopeSegment::createWebEnd(game::RopeEnds::RopePoint) */

void __thiscall game::RopeSegment::createWebEnd(RopeSegment *this,int param_2)

{
  GfxSprite *pGVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  int *piVar6;
  float fVar7;
  float extraout_s0;
  float extraout_s0_00;
  float fVar8;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  int local_28;
  int local_24;
  
  if (param_2 == 0) {
    FUN_001ec568((string *)&local_28,"gfx/web_end",auStack_34);
    FUN_001ec568((string *)&local_24,&DAT_002141ec,auStack_30);
    pGVar1 = operator_new(0xe0);
    sys::gfx::GfxSprite::GfxSprite(pGVar1,(string *)&local_28,(string *)&local_24);
    iVar3 = *(int *)(this + 8);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
      if ((*(int **)(this + 8))[1] == 0) {
        (**(code **)(**(int **)(this + 8) + 4))();
      }
    }
    *(GfxSprite **)(this + 8) = pGVar1;
    if (pGVar1 != (GfxSprite *)0x0) {
      *(int *)(pGVar1 + 4) = *(int *)(pGVar1 + 4) + 1;
    }
    FUN_001eb408(local_24 + -0xc,auStack_2c);
    FUN_001eb408(local_28 + -0xc,(string *)&local_24);
    fVar7 = (float)sys::gfx::Gfx::setParent(*(Gfx **)(this + 8),*(Gfx **)this);
    piVar6 = *(int **)(this + 8);
    pcVar5 = *(code **)(*piVar6 + 8);
    fVar7 = (float)LevelScale::posx(fVar7);
    fVar8 = *(float *)(*(int *)(this + 8) + 0xa8);
    fVar2 = (float)LevelScale::posy(extraout_s0);
    (*pcVar5)(piVar6,fVar7 - fVar8 * 0.5,fVar2 - *(float *)(*(int *)(this + 8) + 0xac) * 0.5);
    (**(code **)(**(int **)(this + 8) + 0xc))(*(int **)(this + 8),0x447c4000);
    iVar3 = *(int *)(this + 8);
    uVar4 = *(undefined4 *)(this + 0x6c);
    *(undefined1 *)(iVar3 + 0x4d) = 1;
    *(undefined4 *)(iVar3 + 0x68) = uVar4;
    return;
  }
  FUN_001ec568((string *)&local_28,"gfx/web_end",auStack_34);
  FUN_001ec568((string *)&local_24,&DAT_002141ec,auStack_30);
  pGVar1 = operator_new(0xe0);
  sys::gfx::GfxSprite::GfxSprite(pGVar1,(string *)&local_28,(string *)&local_24);
  iVar3 = *(int *)(this + 0xc);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
    if ((*(int **)(this + 0xc))[1] == 0) {
      (**(code **)(**(int **)(this + 0xc) + 4))();
    }
  }
  *(GfxSprite **)(this + 0xc) = pGVar1;
  if (pGVar1 != (GfxSprite *)0x0) {
    *(int *)(pGVar1 + 4) = *(int *)(pGVar1 + 4) + 1;
  }
  FUN_001eb408(local_24 + -0xc,auStack_2c);
  FUN_001eb408(local_28 + -0xc,(string *)&local_24);
  fVar7 = (float)sys::gfx::Gfx::setParent(*(Gfx **)(this + 0xc),*(Gfx **)this);
  piVar6 = *(int **)(this + 0xc);
  pcVar5 = *(code **)(*piVar6 + 8);
  fVar7 = (float)LevelScale::posx(fVar7);
  fVar8 = *(float *)(*(int *)(this + 0xc) + 0xa8);
  fVar2 = (float)LevelScale::posy(extraout_s0_00);
  (*pcVar5)(piVar6,fVar7 - fVar8 * 0.5,fVar2 - *(float *)(*(int *)(this + 0xc) + 0xac) * 0.5);
  (**(code **)(**(int **)(this + 0xc) + 0xc))(*(int **)(this + 0xc),0x447c4000);
  fVar7 = *(float *)(this + 0x6c);
  iVar3 = *(int *)(this + 0xc);
  *(undefined1 *)(iVar3 + 0x4d) = 1;
  *(float *)(iVar3 + 0x68) = -fVar7;
  return;
}



/* 0x0016216c game::RopeSegment::createCharEnd */

/* game::RopeSegment::createCharEnd(game::RopeEnds::RopePoint) */

void __thiscall game::RopeSegment::createCharEnd(RopeSegment *this,int param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  GfxSprite *pGVar5;
  undefined4 uVar6;
  code *pcVar7;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar8;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  int local_38;
  int local_34 [2];
  
  if (param_2 == 0) {
    piVar1 = *(int **)(this + 0x10);
    if (piVar1 == (int *)0x0) {
      FUN_001ec568((string *)&local_38,"gfx/charred",auStack_44);
      FUN_001ec568((string *)local_34,&DAT_002141ec,auStack_40);
      pGVar5 = operator_new(0xe0);
      sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_38,(string *)local_34);
      sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 0x10));
      *(GfxSprite **)(this + 0x10) = pGVar5;
      if (pGVar5 != (GfxSprite *)0x0) {
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
      }
      FUN_001eb408(local_34[0] + -0xc,auStack_3c);
      FUN_001eb408(local_38 + -0xc,(string *)local_34);
      fVar2 = (float)sys::gfx::Gfx::setParent(*(Gfx **)(this + 0x10),*(Gfx **)this);
      iVar4 = *(int *)(this + 0x10);
      uVar6 = LevelScale::sizex(fVar2);
      *(undefined1 *)(iVar4 + 0x4d) = 1;
      *(undefined4 *)(iVar4 + 0xa8) = uVar6;
      iVar4 = *(int *)(this + 0x10);
      uVar6 = LevelScale::sizey(extraout_s0_02);
      *(undefined1 *)(iVar4 + 0x4d) = 1;
      *(undefined4 *)(iVar4 + 0xac) = uVar6;
      pGVar5 = *(GfxSprite **)(this + 0x10);
      FUN_001ec568((string *)local_34,"xml_bin/char_anim.bin",auStack_3c);
      sys::gfx::GfxSprite::loadAnim(pGVar5,(string *)local_34);
      FUN_001eb408(local_34[0] + -0xc,(string *)&local_38);
    }
    else {
      (**(code **)(*piVar1 + 0x10))(piVar1,1);
    }
    piVar1 = *(int **)(this + 0x10);
    pcVar7 = *(code **)(*piVar1 + 8);
    fVar2 = (float)LevelScale::posx(*(float *)(this + 0x20) - 2.0 / *(float *)(this + 0x68));
    fVar8 = *(float *)(*(int *)(this + 0x10) + 0xa8);
    fVar3 = (float)LevelScale::posy(extraout_s0);
    (*pcVar7)(piVar1,fVar2 - fVar8 * 0.5,fVar3 - *(float *)(*(int *)(this + 0x10) + 0xa8) * 0.5);
    (**(code **)(**(int **)(this + 0x10) + 0xc))(*(int **)(this + 0x10),0x447c4000);
    fVar2 = *(float *)(this + 0x6c);
    iVar4 = *(int *)(this + 0x10);
    *(undefined1 *)(iVar4 + 0x4d) = 1;
    *(float *)(iVar4 + 0x68) = fVar2 + 3.1415927;
    sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 0x10),0);
    iVar4 = (**(code **)(**(int **)(this + 4) + 0x24))();
    if (iVar4 != 0) {
      return;
    }
    piVar1 = *(int **)(this + 0x10);
  }
  else {
    piVar1 = *(int **)(this + 0x14);
    if (piVar1 == (int *)0x0) {
      FUN_001ec568((string *)&local_38,"gfx/charred",auStack_44);
      FUN_001ec568((string *)local_34,&DAT_002141ec,auStack_40);
      pGVar5 = operator_new(0xe0);
      sys::gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_38,(string *)local_34);
      sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 0x14));
      *(GfxSprite **)(this + 0x14) = pGVar5;
      if (pGVar5 != (GfxSprite *)0x0) {
        *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
      }
      FUN_001eb408(local_34[0] + -0xc,auStack_3c);
      FUN_001eb408(local_38 + -0xc,(string *)local_34);
      fVar2 = (float)sys::gfx::Gfx::setParent(*(Gfx **)(this + 0x14),*(Gfx **)this);
      iVar4 = *(int *)(this + 0x14);
      uVar6 = LevelScale::sizex(fVar2);
      *(undefined1 *)(iVar4 + 0x4d) = 1;
      *(undefined4 *)(iVar4 + 0xa8) = uVar6;
      iVar4 = *(int *)(this + 0x14);
      uVar6 = LevelScale::sizey(extraout_s0_01);
      *(undefined1 *)(iVar4 + 0x4d) = 1;
      *(undefined4 *)(iVar4 + 0xac) = uVar6;
      pGVar5 = *(GfxSprite **)(this + 0x14);
      FUN_001ec568((string *)local_34,"xml_bin/char_anim.bin",auStack_3c);
      sys::gfx::GfxSprite::loadAnim(pGVar5,(string *)local_34);
      FUN_001eb408(local_34[0] + -0xc,(string *)&local_38);
    }
    else {
      (**(code **)(*piVar1 + 0x10))(piVar1,1);
    }
    piVar1 = *(int **)(this + 0x14);
    pcVar7 = *(code **)(*piVar1 + 8);
    fVar2 = (float)LevelScale::posx(2.0 / *(float *)(this + 0x68));
    fVar8 = *(float *)(*(int *)(this + 0x14) + 0xa8);
    fVar3 = (float)LevelScale::posy(extraout_s0_00);
    (*pcVar7)(piVar1,fVar2 - fVar8 * 0.5,fVar3 - *(float *)(*(int *)(this + 0x14) + 0xa8) * 0.5);
    (**(code **)(**(int **)(this + 0x14) + 0xc))(*(int **)(this + 0x14),0x447c4000);
    iVar4 = *(int *)(this + 0x14);
    *(undefined4 *)(iVar4 + 0x68) = *(undefined4 *)(this + 0x6c);
    *(undefined1 *)(iVar4 + 0x4d) = 1;
    sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 0x14),0);
    iVar4 = (**(code **)(**(int **)(this + 4) + 0x24))();
    if (iVar4 != 0) {
      return;
    }
    piVar1 = *(int **)(this + 0x14);
  }
  (**(code **)(*piVar1 + 0x14))(piVar1,0xff,0xff,0xff,0);
  return;
}



/* 0x001624f8 game::RopeSegment::light */

/* game::RopeSegment::light(game::RopeEnds::RopePoint, float, float,
   sys::gfx::GfxSprite::SpriteColor, bool) */

void game::RopeSegment::light
               (float param_1,RopeSegment *param_2,int param_3,undefined4 param_4,float param_5,
               undefined4 param_6,char param_7)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 extraout_r1;
  undefined1 uVar6;
  code *pcVar7;
  GfxSprite *this;
  undefined4 uVar8;
  int iVar9;
  Flame *pFVar10;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar11;
  float extraout_s1;
  float extraout_s2;
  float fVar12;
  float extraout_s3;
  undefined4 local_50;
  undefined4 local_4c;
  
  cVar1 = param_7;
  if (((param_7 == '\0') &&
      (((param_2[0x7c] != (RopeSegment)0xff || (param_2[0x7d] != (RopeSegment)0xff)) ||
       (param_2[0x7e] != (RopeSegment)0xff)))) &&
     (((param_6._0_1_ != param_2[0x7c] || (param_2[0x7d] != param_6._1_1_)) ||
      (param_2[0x7e] != param_6._2_1_)))) {
    return;
  }
  if (param_3 == 0) {
    piVar3 = *(int **)(param_2 + 8);
    if (piVar3 != (int *)0x0) {
      param_1 = (float)(**(code **)(*piVar3 + 0x10))(piVar3,0);
    }
    piVar3 = *(int **)(param_2 + 0x10);
    if (piVar3 != (int *)0x0) {
      param_1 = (float)(**(code **)(*piVar3 + 0x10))(piVar3,0);
    }
    iVar9 = 0;
  }
  else {
    piVar3 = *(int **)(param_2 + 0xc);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x10))(piVar3,0);
    }
    piVar3 = *(int **)(param_2 + 0x14);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x10))(piVar3,0);
    }
    param_1 = *(float *)(param_2 + 0x58) - *(float *)(param_2 + 0x30);
    iVar9 = param_3 << 2;
  }
  iVar4 = iVar9 + param_3;
  *(float *)(param_2 + iVar4 * 8 + 0x24) = param_5;
  *(undefined4 *)(param_2 + iVar4 * 8 + 0x20) = param_4;
  pFVar10 = *(Flame **)(param_2 + iVar4 * 8 + 0x18);
  if (pFVar10 != (Flame *)0x0) {
    Flame::~Flame(pFVar10);
    operator_delete(pFVar10);
    *(undefined4 *)(param_2 + iVar4 * 8 + 0x18) = 0;
    param_1 = extraout_s0;
  }
  if ((cVar1 != '\0') &&
     ((((param_2[0x7c] != (RopeSegment)0xff || (param_2[0x7d] != (RopeSegment)0xff)) ||
       (param_2[0x7e] != (RopeSegment)0xff)) &&
      (((param_6._0_1_ != param_2[0x7c] || (param_2[0x7d] != param_6._1_1_)) ||
       (param_2[0x7e] != param_6._2_1_)))))) {
    LevelScale::u(param_1);
    piVar3 = *(int **)(param_2 + 4);
    pcVar7 = *(code **)(*piVar3 + 8);
    fVar12 = (float)VectorSignedToFloat(piVar3[0x28],(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat((int)(fVar12 * (float)piVar3[0x24]),(byte)(in_fpscr >> 0x16) & 3);
    uVar5 = LevelScale::posx((float)piVar3[0x24]);
    fVar12 = (float)LevelScale::posy(extraout_s0_00);
    fVar12 = (float)(*pcVar7)(piVar3,uVar5,fVar12 - *(float *)(*(int *)(param_2 + 4) + 0xac) * 0.5);
    iVar4 = *(int *)(param_2 + 4);
    uVar5 = LevelScale::sizex(fVar12);
    *(undefined1 *)(iVar4 + 0x4d) = 1;
    *(undefined4 *)(iVar4 + 0xa8) = uVar5;
    this = *(GfxSprite **)(param_2 + 4);
    fVar12 = (float)VectorUnsignedToFloat
                              (*(int *)(param_2 + 0x78) * 0xc + 2,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (float)LevelScale::v(fVar12);
    fVar11 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(param_2 + 4) + 0xa4),
                                        (byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat((int)(fVar11 * *(float *)(*(int *)(param_2 + 4) + 0x94)),
                        (byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (float)LevelScale::u(fVar12);
    fVar11 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(param_2 + 4) + 0xa0),
                                        (byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat((int)(fVar11 * *(float *)(*(int *)(param_2 + 4) + 0x90)),
                        (byte)(in_fpscr >> 0x16) & 3);
    VectorUnsignedToFloat(*(int *)(param_2 + 0x78) * 0xc + 10,(byte)(in_fpscr >> 0x16) & 3);
    LevelScale::v(fVar12);
    fVar12 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(param_2 + 4) + 0xa4),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (float)VectorSignedToFloat((int)(fVar12 * *(float *)(*(int *)(param_2 + 4) + 0x94)),
                                        (byte)(in_fpscr >> 0x16) & 3);
    sys::gfx::GfxSprite::SetTextureCoords(this,fVar12,extraout_s1,extraout_s2,extraout_s3);
    *(undefined4 *)(param_2 + (iVar9 + param_3) * 8 + 0x24) = 0x3f800000;
    *(undefined4 *)(param_2 + (iVar9 + param_3) * 8 + 0x1c) = 2;
    createCharEnd(param_2,param_3);
    return;
  }
  uVar5 = LevelScale::posx(param_1);
  local_4c = LevelScale::posy(extraout_s0_01);
  uVar8 = *(undefined4 *)param_2;
  local_50 = uVar5;
  pFVar10 = operator_new(0x2c);
  fVar12 = (float)Flame::Flame(pFVar10,(SpriteColor *)&param_6,(TVector *)&local_50,extraout_s0_02,
                               0x447a4000,(Gfx *)0xffffffff,SUB41(uVar8,0));
  iVar9 = iVar9 + param_3;
  *(Flame **)(param_2 + iVar9 * 8 + 0x18) = pFVar10;
  fVar12 = (float)LevelScale::scale(fVar12);
  fVar12 = (float)Flame::setScale(pFVar10,fVar12);
  Flame::setRotation(*(Flame **)(param_2 + iVar9 * 8 + 0x18),fVar12);
  Flame::setParent(*(Flame **)(param_2 + iVar9 * 8 + 0x18),*(Gfx **)param_2);
  uVar6 = extraout_r1;
  if (1.0 <= param_5) {
    uVar6 = 0;
  }
  *(undefined4 *)(param_2 + (param_3 + 1) * 0x28) = 0xc3800000;
  if (1.0 <= param_5) {
    *(undefined4 *)(param_2 + iVar9 * 8 + 0x1c) = 2;
    uVar2 = (undefined1)*(undefined4 *)(param_2 + iVar9 * 8 + 0x18);
  }
  else {
    uVar6 = true;
    uVar2 = (undefined1)*(undefined4 *)(param_2 + iVar9 * 8 + 0x18);
    *(undefined4 *)(param_2 + iVar9 * 8 + 0x1c) = 1;
  }
  Flame::setVisible((bool)uVar2,(bool)uVar6);
  return;
}



/* 0x00162918 game::RopeSegment::lightAdjacent */

/* game::RopeSegment::lightAdjacent(game::RopeEnds::RopePoint, game::Flame*) */

int __thiscall game::RopeSegment::lightAdjacent(RopeSegment *this,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  RopeSegment *pRVar3;
  RopeSegment *pRVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  uVar1 = 0xffff;
  if (param_3 != 0) {
    uVar1 = (undefined2)*(undefined3 *)(param_3 + 4);
  }
  iVar5 = param_2 * 0x28;
  pRVar4 = this + iVar5 + 0x38;
  if (param_2 == 0) {
    fVar11 = (float)*(undefined8 *)(this + 0x30) +
             (*(float *)(this + 0x58) - *(float *)(this + 0x30)) * *(float *)(this + 0x20);
    fVar12 = (float)((ulonglong)*(undefined8 *)(this + 0x30) >> 0x20) +
             (*(float *)(this + 0x5c) - *(float *)(this + 0x34)) * *(float *)(this + 0x20);
  }
  else {
    fVar11 = (float)*(undefined8 *)(this + iVar5 + 0x30) -
             (*(float *)(this + 0x58) - *(float *)(this + 0x30)) * *(float *)(this + iVar5 + 0x20);
    fVar12 = (float)((ulonglong)*(undefined8 *)(this + iVar5 + 0x30) >> 0x20) -
             (*(float *)(this + 0x5c) - *(float *)(this + 0x34)) * *(float *)(this + iVar5 + 0x20);
  }
  pRVar3 = *(RopeSegment **)(this + iVar5 + 0x38);
  if (pRVar3 == pRVar4) {
    return 0;
  }
  iVar5 = 0;
  do {
    while (iVar2 = *(int *)(pRVar3 + 8), *(char *)(*(int *)(iVar2 + 4) + 0x5c) == '\0') {
LAB_001729a6:
      pRVar3 = *(RopeSegment **)pRVar3;
      if (pRVar3 == pRVar4) {
        return iVar5;
      }
    }
    fVar7 = *(float *)(iVar2 + 0x58) - *(float *)(iVar2 + 0x30);
    fVar8 = *(float *)(iVar2 + 0x20);
    fVar6 = *(float *)(iVar2 + 0x48);
    fVar13 = *(float *)(iVar2 + 0x5c) - *(float *)(iVar2 + 0x34);
    fVar10 = fVar11 - (*(float *)(iVar2 + 0x30) + fVar7 * fVar8);
    fVar9 = fVar11 - (*(float *)(iVar2 + 0x58) - fVar7 * fVar6);
    fVar7 = (fVar12 - *(float *)(iVar2 + 0x34)) - fVar13 * fVar8;
    fVar13 = fVar12 - (*(float *)(iVar2 + 0x5c) - fVar13 * fVar6);
    fVar7 = fVar10 * fVar10 + fVar7 * fVar7;
    fVar13 = fVar9 * fVar9 + fVar13 * fVar13;
    if (fVar13 <= fVar7) {
      if ((*(int *)(iVar2 + 0x44) != 1) &&
         (((*(int *)(iVar2 + 0x1c) != 1 ||
           (4.0 <= *(float *)(iVar2 + 0x68) - fVar8 * *(float *)(iVar2 + 0x68))) && (fVar13 < 64.0))
         )) {
        iVar5 = iVar5 + 1;
        light(iVar2,1,fVar6,*(undefined4 *)(this + (1 - param_2) * 0x28 + 0x24),uVar1,0);
      }
      goto LAB_001729a6;
    }
    if (((*(int *)(iVar2 + 0x1c) == 1) ||
        ((*(int *)(iVar2 + 0x44) == 1 &&
         (*(float *)(iVar2 + 0x68) - fVar6 * *(float *)(iVar2 + 0x68) < 4.0)))) || (64.0 <= fVar7))
    goto LAB_001729a6;
    iVar5 = iVar5 + 1;
    light(iVar2,0,fVar8,*(undefined4 *)(this + (1 - param_2) * 0x28 + 0x24),uVar1,0);
    pRVar3 = *(RopeSegment **)pRVar3;
    if (pRVar3 == pRVar4) {
      return iVar5;
    }
  } while( true );
}



/* 0x00162af4 game::RopeSegment::tick */

/* game::RopeSegment::tick(float) */

void game::RopeSegment::tick(float param_1)

{
  RopeSegmentTip *this;
  RopeSegment *in_r0;
  GfxSprite *pGVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  Flame *this_00;
  float in_r1;
  int *piVar5;
  RopeSegment *pRVar6;
  int *piVar7;
  int iVar8;
  float fVar9;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined8 uVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_44 [4];
  char local_40 [4];
  char *local_3c [2];
  
  pGVar1 = *(GfxSprite **)(in_r0 + 0x10);
  if ((pGVar1 != (GfxSprite *)0x0) && (pGVar1[0x5c] != (GfxSprite)0x0)) {
    param_1 = (float)sys::gfx::GfxSprite::animTick(pGVar1,param_1);
  }
  pGVar1 = *(GfxSprite **)(in_r0 + 0x14);
  if ((pGVar1 != (GfxSprite *)0x0) && (pGVar1[0x5c] != (GfxSprite)0x0)) {
    param_1 = (float)sys::gfx::GfxSprite::animTick(pGVar1,param_1);
  }
  local_40[0] = '\0';
  local_40[1] = '\0';
  if (*(int *)(in_r0 + 0x78) == 9) {
    if ((*(float *)(in_r0 + 0x20) <= 0.0) || (*(int *)(in_r0 + 0x1c) != 0)) {
      param_1 = *(float *)(in_r0 + 0x48);
      if ((param_1 <= 0.0) || (iVar8 = 1, *(int *)(in_r0 + 0x44) != 0)) goto LAB_00172b34;
    }
    else {
      iVar8 = 0;
    }
    param_1 = (float)(**(code **)(**(int **)(in_r0 + 4) + 0x10))(*(int **)(in_r0 + 4),1);
    fVar9 = *(float *)(in_r0 + 0x68);
    fVar13 = *(float *)(in_r0 + iVar8 * 0x28 + 0x20);
    local_40[iVar8] = '\x01';
    fVar13 = fVar13 - (in_r1 * 256.0) / fVar9;
    *(float *)(in_r0 + iVar8 * 0x28 + 0x20) = fVar13;
    if (fVar13 < 0.0) {
      *(undefined4 *)(in_r0 + iVar8 * 0x28 + 0x20) = 0;
      param_1 = (float)createWebEnd();
    }
  }
LAB_00172b34:
  pRVar6 = in_r0 + 0x2c;
  iVar8 = 0;
  do {
    if (*(int *)(pRVar6 + -0x10) == 1) {
      this = (RopeSegmentTip *)(pRVar6 + -0x14);
      uVar10 = Flame::setRotation(*(Flame **)this,param_1);
      uVar10 = RopeSegmentTip::getMapAngleDifference
                         ((float)uVar10,(float)((ulonglong)uVar10 >> 0x20));
      RopeSegmentTip::blendAngle((float)uVar10,(float)((ulonglong)uVar10 >> 0x20));
      uVar10 = RopeSegmentTip::scaleAngle(this,extraout_s0);
      if (-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) {
        iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        uVar10 = CONCAT44(extraout_s1_00,extraout_s0_02);
        if (iVar2 != 0) {
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          uVar10 = FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                                PersistentData::~PersistentData + 1,&DAT_0023c000);
        }
      }
      if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._28_4_ != 4) {
        fVar9 = (float)RopeSegmentTip::calculateDecayGrowRate
                                 (this,(float)uVar10,(float)((ulonglong)uVar10 >> 0x20));
        uVar10 = CONCAT44(extraout_s1,extraout_s0_00);
        *(float *)(pRVar6 + -8) = *(float *)(pRVar6 + -8) + fVar9;
      }
      uVar4 = RopeSegmentTip::calculateBurnRate
                        (this,(float)uVar10,(float)((ulonglong)uVar10 >> 0x20));
      *(undefined4 *)pRVar6 = uVar4;
      if (*(float *)(pRVar6 + -8) < 0.0) {
        *(undefined4 *)(pRVar6 + -8) = 0;
      }
      else {
        param_1 = extraout_s0_01;
        if (1.0 <= *(float *)(pRVar6 + -8)) goto LAB_00172b5a;
      }
      fVar12 = *(float *)pRVar6;
      fVar13 = *(float *)(in_r0 + 0x68);
      fVar11 = *(float *)(pRVar6 + -0xc);
      fVar9 = *(float *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x3c);
      this_00 = *(Flame **)(pRVar6 + -0x14);
      local_40[iVar8] = '\x01';
      fVar9 = in_r1 * fVar9;
      *(float *)(pRVar6 + -0xc) = fVar11 + (fVar9 * fVar12) / fVar13;
      param_1 = (float)Flame::setEmissionScale(this_00,fVar9);
    }
LAB_00172b5a:
    iVar8 = iVar8 + 1;
    pRVar6 = pRVar6 + 0x28;
    if (iVar8 == 2) {
      if ((local_40[0] != '\0') || (local_40[1] != '\0')) {
        fVar9 = *(float *)(in_r0 + 0x20);
        if (fVar9 < 1.0) {
          fVar13 = *(float *)(in_r0 + 0x48);
          if (fVar13 < 1.0) {
            iVar8 = 0;
          }
          else {
            if (*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 4) == 0) {
              piVar5 = (int *)(*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) +
                                       0xc) + 0x28);
              piVar7 = (int *)*piVar5;
              if (piVar7 != piVar5) {
                do {
                  piVar3 = (int *)piVar7[2];
                  if (((char)piVar3[8] == '\0') && (in_r0 == (RopeSegment *)piVar3[6])) {
                    (**(code **)(*piVar3 + 0xc))(piVar3,*(undefined4 *)(in_r0 + 0x40));
                    piVar5 = (int *)(*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance +
                                                      4) + 0xc) + 0x28);
                  }
                  piVar7 = (int *)*piVar7;
                } while (piVar7 != piVar5);
              }
            }
            iVar8 = lightAdjacent();
            fVar9 = *(float *)(in_r0 + 0x20);
            fVar13 = *(float *)(in_r0 + 0x48);
          }
        }
        else {
          if (*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 4) == 0) {
            piVar5 = (int *)(*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) +
                                     0xc) + 0x28);
            piVar7 = (int *)*piVar5;
            if (piVar7 != piVar5) {
              do {
                piVar3 = (int *)piVar7[2];
                if (((char)piVar3[8] == '\0') && (in_r0 == (RopeSegment *)piVar3[6])) {
                  (**(code **)(*piVar3 + 0xc))(piVar3,*(undefined4 *)(in_r0 + 0x18));
                  piVar5 = (int *)(*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4
                                                    ) + 0xc) + 0x28);
                }
                piVar7 = (int *)*piVar7;
              } while (piVar7 != piVar5);
            }
          }
          iVar8 = lightAdjacent();
          fVar9 = *(float *)(in_r0 + 0x20);
          fVar13 = *(float *)(in_r0 + 0x48);
        }
        if (fVar13 + fVar9 < 1.0) {
          resizeSprite(in_r0);
        }
        else {
          destroyRope();
          if (iVar8 == 0) {
            local_3c[0] = &DAT_00242a14;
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
              fVar9 = (float)FUN_001eb948(local_3c,"audio/sfx/fire_go_out1.wav");
            }
            else if ((uint)sys::Math::fastRand._0_4_ % 3 == 1) {
              fVar9 = (float)FUN_001eb864(local_3c,"audio/sfx/fire_go_out2.wav",0x1a);
            }
            else {
              fVar9 = (float)FUN_001eb864(local_3c,"audio/sfx/fire_go_out3.wav",0x1a);
            }
            sys::audio::Sound::Play(local_3c[0],fVar9);
            FUN_001eb408(local_3c[0] + -0xc,auStack_44);
          }
        }
      }
      iVar8 = 0;
      pRVar6 = in_r0;
      do {
        if ((((local_40[iVar8] == '\0') && (*(Flame **)(pRVar6 + 0x18) != (Flame *)0x0)) &&
            (iVar2 = Flame::visible(*(Flame **)(pRVar6 + 0x18)), iVar2 != 0)) &&
           ((*(int *)(pRVar6 + 0x1c) != 2 && (1.0 <= *(float *)(pRVar6 + 0x24))))) {
          Flame::setVisible(SUB41(*(undefined4 *)(pRVar6 + 0x18),0),false);
          *(undefined4 *)(pRVar6 + 0x28) = 0xc3800000;
          *(undefined4 *)(pRVar6 + 0x1c) = 2;
          if (*(int *)(in_r0 + 0x78) != 9) {
            createCharEnd();
          }
          local_3c[0] = &DAT_00242a14;
          sys::Math::fastRand._12_4_ = sys::Math::fastRand._12_4_ + ~sys::Math::fastRand._0_4_;
          sys::Math::fastRand._8_4_ =
               sys::Math::fastRand._8_4_ +
               (sys::Math::fastRand._12_4_ * 0x100 ^ (int)sys::Math::fastRand._12_4_ >> 0x18);
          sys::Math::fastRand._4_4_ =
               sys::Math::fastRand._4_4_ +
               (sys::Math::fastRand._8_4_ * 0x10000 ^ (int)sys::Math::fastRand._8_4_ >> 0x10);
          sys::Math::fastRand._0_4_ =
               sys::Math::fastRand._0_4_ +
               (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8);
          if ((uint)sys::Math::fastRand._0_4_ % 3 == 0) {
            fVar9 = (float)FUN_001eb864(local_3c,"audio/sfx/fire_go_out1.wav",0x1a);
          }
          else if ((uint)sys::Math::fastRand._0_4_ % 3 == 1) {
            fVar9 = (float)FUN_001eb864(local_3c,"audio/sfx/fire_go_out2.wav",0x1a);
          }
          else {
            fVar9 = (float)FUN_001eb864(local_3c,"audio/sfx/fire_go_out3.wav",0x1a);
          }
          sys::audio::Sound::Play(local_3c[0],fVar9);
          FUN_001eb408(local_3c[0] + -0xc,auStack_44);
        }
        iVar8 = iVar8 + 1;
        pRVar6 = pRVar6 + 0x28;
      } while (iVar8 != 2);
      return;
    }
  } while( true );
}



/* 0x00163098 game::RopeSegment::RopeSegment */

/* game::RopeSegment::RopeSegment(math::TVector<float, 2> const&, math::TVector<float, 2> const&,
   unsigned int, sys::gfx::GfxSprite::SpriteColor const&, sys::Ref<sys::gfx::Gfx>) */

RopeSegment * __thiscall
game::RopeSegment::RopeSegment
          (RopeSegment *this,float *param_1,float *param_2,undefined4 param_3,undefined2 *param_4,
          int *param_6)

{
  RopeSegment RVar1;
  GfxSprite *pGVar2;
  undefined4 uVar3;
  undefined4 extraout_r0;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  float fVar7;
  uint in_fpscr;
  float extraout_s0;
  float fVar8;
  float fVar9;
  float extraout_s2;
  float extraout_s3;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  int local_38;
  int local_34 [2];
  
  *(undefined4 *)(this + 0x78) = param_3;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(RopeSegment **)(this + 0x38) = this + 0x38;
  *(RopeSegment **)(this + 0x3c) = this + 0x38;
  *(RopeSegment **)(this + 0x60) = this + 0x60;
  *(RopeSegment **)(this + 100) = this + 0x60;
  *(RopeSegment **)(this + 0x70) = this + 0x70;
  *(RopeSegment **)(this + 0x74) = this + 0x70;
  RVar1 = *(RopeSegment *)(param_4 + 1);
  *(undefined2 *)(this + 0x7c) = *param_4;
  this[0x7e] = RVar1;
  iVar4 = *param_6;
  *(int *)this = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(float *)(this + 0x30) = *param_1;
  *(float *)(this + 0x34) = param_1[1];
  *(float *)(this + 0x58) = *param_2;
  fVar7 = param_2[1];
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(float *)(this + 0x5c) = fVar7;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x28) = 0xc3800000;
  *(undefined4 *)(this + 0x50) = 0xc3800000;
  FUN_001ec568((string *)&local_38,"gfx/rope",auStack_44);
  FUN_001ec568((string *)local_34,&DAT_002141ec,auStack_40);
  pGVar2 = operator_new(0xe0);
  sys::gfx::GfxSprite::GfxSprite(pGVar2,(string *)&local_38,(string *)local_34);
  iVar4 = *(int *)(this + 4);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
    if ((*(int **)(this + 4))[1] == 0) {
      (**(code **)(**(int **)(this + 4) + 4))();
    }
  }
  *(GfxSprite **)(this + 4) = pGVar2;
  if (pGVar2 != (GfxSprite *)0x0) {
    *(int *)(pGVar2 + 4) = *(int *)(pGVar2 + 4) + 1;
  }
  FUN_001eb408(local_34[0] + -0xc,auStack_3c);
  FUN_001eb408(local_38 + -0xc,(string *)local_34);
  fVar7 = (float)sys::gfx::Gfx::setParent(*(Gfx **)(this + 4),(Gfx *)*param_6);
  iVar4 = *(int *)(this + 4);
  uVar3 = LevelScale::sizey(fVar7);
  *(undefined4 *)(iVar4 + 0xac) = uVar3;
  *(undefined1 *)(iVar4 + 0x4d) = 1;
  fVar7 = *param_1 - *param_2;
  fVar8 = param_2[1];
  fVar9 = param_1[1] - fVar8;
  *(float *)(this + 0x68) = SQRT(fVar7 * fVar7 + fVar9 * fVar9);
  fVar7 = atan2f(fVar7,fVar8);
  *(undefined4 *)(this + 0x6c) = extraout_r0;
  piVar5 = *(int **)(this + 4);
  pcVar6 = *(code **)(*piVar5 + 8);
  uVar3 = LevelScale::posx(fVar7);
  fVar7 = (float)LevelScale::posy(param_1[1]);
  fVar7 = (float)(*pcVar6)(piVar5,uVar3,fVar7 - *(float *)(*(int *)(this + 4) + 0xac) * 0.5);
  iVar4 = *(int *)(this + 4);
  uVar3 = *(undefined4 *)(this + 0x6c);
  *(undefined1 *)(iVar4 + 0x4d) = 1;
  *(undefined4 *)(iVar4 + 0x68) = uVar3;
  iVar4 = *(int *)(this + 4);
  uVar3 = LevelScale::sizey(fVar7);
  *(undefined4 *)(iVar4 + 0xa8) = uVar3;
  *(undefined1 *)(iVar4 + 0x4d) = 1;
  pGVar2 = *(GfxSprite **)(this + 4);
  VectorUnsignedToFloat(*(int *)(this + 0x78) * 0xc + 2,(byte)(in_fpscr >> 0x16) & 3);
  LevelScale::v(extraout_s0);
  fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 4) + 0xa4),
                                     (byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat((int)(fVar7 * *(float *)(*(int *)(this + 4) + 0x94)),
                      (byte)(in_fpscr >> 0x16) & 3);
  fVar7 = (float)LevelScale::u(4.0);
  fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 4) + 0xa0),
                                     (byte)(in_fpscr >> 0x16) & 3);
  VectorUnsignedToFloat(*(int *)(this + 0x78) * 0xc + 10,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat((int)(fVar8 * *(float *)(*(int *)(this + 4) + 0x90)),
                      (byte)(in_fpscr >> 0x16) & 3);
  fVar7 = (float)LevelScale::v(fVar7);
  fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 4) + 0xa4),
                                     (byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat((int)(fVar8 * *(float *)(*(int *)(this + 4) + 0x94)),
                      (byte)(in_fpscr >> 0x16) & 3);
  sys::gfx::GfxSprite::SetTextureCoords(pGVar2,fVar8,fVar7,extraout_s2,extraout_s3);
  piVar5 = *(int **)(this + 4);
  fVar7 = *(float *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x40) + 0.001;
  pcVar6 = *(code **)(*piVar5 + 0xc);
  *(float *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x40) = fVar7;
  (*pcVar6)(piVar5,fVar7);
  if (*(int *)(this + 0x78) == 9) {
    (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4),0);
    return this;
  }
  return this;
}



/* 0x00163460 game::RopeSegment::~RopeSegment */

/* game::RopeSegment::~RopeSegment() */

RopeSegment * __thiscall game::RopeSegment::~RopeSegment(RopeSegment *this)

{
  RopeSegment *pRVar1;
  int iVar2;
  Flame *pFVar3;
  RopeSegment *pRVar4;
  RopeSegment *pRVar6;
  RopeSegment *pRVar5;
  
  pFVar3 = *(Flame **)(this + 0x40);
  if (pFVar3 != (Flame *)0x0) {
    Flame::~Flame(pFVar3);
    operator_delete(pFVar3);
    *(undefined4 *)(this + 0x40) = 0;
  }
  pFVar3 = *(Flame **)(this + 0x18);
  if (pFVar3 != (Flame *)0x0) {
    Flame::~Flame(pFVar3);
    operator_delete(pFVar3);
    *(undefined4 *)(this + 0x18) = 0;
  }
  pRVar6 = this + 0x70;
  pRVar1 = *(RopeSegment **)pRVar6;
  if (*(RopeSegment **)pRVar6 != pRVar6) {
    while( true ) {
      pRVar5 = *(RopeSegment **)pRVar1;
      operator_delete(pRVar1);
      if (pRVar5 == pRVar6) break;
      pRVar1 = pRVar5;
    }
  }
  pRVar6 = this + 0x68;
  do {
    pRVar5 = pRVar6 + -0x28;
    pRVar1 = *(RopeSegment **)(this + (int)(pRVar5 + (0x88 - (int)(this + 0x68))));
    if (*(RopeSegment **)(this + (int)(pRVar5 + (0x88 - (int)(this + 0x68)))) != pRVar6 + -8) {
      while( true ) {
        pRVar4 = *(RopeSegment **)pRVar1;
        operator_delete(pRVar1);
        if (pRVar4 == pRVar6 + -8) break;
        pRVar1 = pRVar4;
      }
    }
    pRVar6 = pRVar5;
  } while (this + 0x18 != pRVar5);
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 0x14));
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 0x10));
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 0xc));
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 8));
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 4));
  iVar2 = *(int *)this;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
    if ((*(int **)this)[1] == 0) {
      (**(code **)(**(int **)this + 4))();
    }
    *(undefined4 *)this = 0;
  }
  return this;
}



/* 0x001635a8 game::RopeSegment::splitRope */

/* WARNING: Type propagation algorithm not settling */
/* game::RopeSegment::splitRope(std::list<game::RopeSegment*, std::allocator<game::RopeSegment*> >&,
   float, std::list<game::Bug*, std::allocator<game::Bug*> > const&, bool,
   sys::gfx::GfxSprite::SpriteColor) */

void __thiscall
game::RopeSegment::splitRope
          (RopeSegment *this,undefined4 param_1,float param_3,undefined4 *param_4,char param_5,
          undefined3 param_6)

{
  RopeSegment *pRVar1;
  RopeSegment *pRVar2;
  RopeSegment *this_00;
  RopeSegment *this_01;
  void *pvVar3;
  int iVar4;
  Bug *this_02;
  undefined4 uVar5;
  RopeSegment *pRVar6;
  RopeSegment *pRVar7;
  RopeSegment *pRVar8;
  int *piVar9;
  RopeSegment *pRVar10;
  RopeSegmentTip *pRVar11;
  RopeSegment *pRVar12;
  float fVar13;
  undefined1 uVar14;
  RopeSegmentTip *local_68;
  int local_64;
  RopeSegment *local_4c;
  float local_48;
  float local_44;
  
  local_4c = *(RopeSegment **)this;
  local_48 = *(float *)(this + 0x30) + param_3 * (*(float *)(this + 0x58) - *(float *)(this + 0x30))
  ;
  local_44 = *(float *)(this + 0x34) + (*(float *)(this + 0x5c) - *(float *)(this + 0x34)) * param_3
  ;
  if (local_4c != (RopeSegment *)0x0) {
    *(int *)((int)local_4c + 4) = *(int *)((int)local_4c + 4) + 1;
  }
  this_00 = operator_new(0x8c);
  pRVar7 = this + 0x7c;
  RopeSegment(this_00,this + 0x30,&local_48,*(undefined4 *)(this + 0x78),pRVar7,
              (Ref<sys::gfx::Gfx> *)&local_4c);
  sys::Ref<sys::gfx::Gfx>::DefRef((Ref<sys::gfx::Gfx> *)&local_4c);
  local_4c = *(RopeSegment **)this;
  if (local_4c != (RopeSegment *)0x0) {
    *(int *)(local_4c + 4) = *(int *)(local_4c + 4) + 1;
  }
  this_01 = operator_new(0x8c);
  RopeSegment(this_01,&local_48,this + 0x58,*(undefined4 *)(this + 0x78),pRVar7,
              (Ref<sys::gfx::Gfx> *)&local_4c);
  sys::Ref<sys::gfx::Gfx>::DefRef((Ref<sys::gfx::Gfx> *)&local_4c);
  if (*(int *)(this + 0x78) == 9) {
    (**(code **)(**(int **)(this_00 + 4) + 0x10))(*(int **)(this_00 + 4),1);
    (**(code **)(**(int **)(this_01 + 4) + 0x10))(*(int **)(this_01 + 4),1);
    if ((*(int *)(this + 8) != 0) && (*(char *)(*(int *)(this + 8) + 0x5c) != '\0')) {
      createWebEnd(this_00,0);
    }
    if ((*(int *)(this + 0xc) != 0) && (*(char *)(*(int *)(this + 0xc) + 0x5c) != '\0')) {
      createWebEnd(this_01,1);
    }
  }
  std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::operator=
            ((list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)(this_00 + 0x38),
             (list *)(this + 0x38));
  pvVar3 = operator_new(0xc);
  local_68 = (RopeSegmentTip *)(this + 0x18);
  if (pvVar3 != (void *)0xfffffff8) {
    *(RopeSegment **)((int)pvVar3 + 8) = this_01;
  }
  FUN_001c8e28(pvVar3,this_00 + 0x60);
  std::list<game::Bug*,std::allocator<game::Bug*>>::operator=
            ((list<game::Bug*,std::allocator<game::Bug*>> *)(this_00 + 0x70),(list *)(this + 0x70));
  std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::operator=
            ((list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)(this_01 + 0x60),
             (list *)(this + 0x60));
  pvVar3 = operator_new(0xc);
  if (pvVar3 != (void *)0xfffffff8) {
    *(RopeSegment **)((int)pvVar3 + 8) = this_00;
  }
  FUN_001c8e28(pvVar3,this_01 + 0x38);
  fVar13 = (float)std::list<game::Bug*,std::allocator<game::Bug*>>::operator=
                            ((list<game::Bug*,std::allocator<game::Bug*>> *)(this_01 + 0x70),
                             (list *)(this + 0x70));
  local_64 = 0;
  do {
    for (pRVar11 = *(RopeSegmentTip **)(local_68 + 0x20); pRVar11 != local_68 + 0x20;
        pRVar11 = *(RopeSegmentTip **)pRVar11) {
      pRVar10 = *(RopeSegment **)(pRVar11 + 8);
      iVar4 = RopeSegmentTip::measureEnds(local_68,pRVar10);
      pRVar1 = pRVar10 + 0x38;
      if (*(RopeSegment **)pRVar1 != pRVar1) {
        pRVar8 = *(RopeSegment **)pRVar1;
        pRVar12 = pRVar1;
        local_4c = this;
        while( true ) {
          pRVar6 = *(RopeSegment **)pRVar8;
          pRVar2 = pRVar12;
          if ((this == *(RopeSegment **)(pRVar8 + 8)) &&
             (pRVar2 = pRVar8, (Ref<sys::gfx::Gfx> *)&local_4c != (Ref<sys::gfx::Gfx> *)(pRVar8 + 8)
             )) {
            FUN_001c8e38(pRVar8);
            operator_delete(pRVar8);
            pRVar2 = pRVar12;
          }
          pRVar12 = pRVar2;
          if (pRVar1 == pRVar6) break;
          pRVar8 = pRVar6;
        }
        if (pRVar1 != pRVar12) {
          FUN_001c8e38(pRVar12);
          operator_delete(pRVar12);
        }
      }
      pRVar1 = pRVar10 + 0x60;
      local_4c = this;
      if (*(RopeSegment **)pRVar1 != pRVar1) {
        pRVar8 = *(RopeSegment **)pRVar1;
        pRVar12 = pRVar1;
        while( true ) {
          pRVar6 = *(RopeSegment **)pRVar8;
          pRVar2 = pRVar12;
          if ((this == *(RopeSegment **)(pRVar8 + 8)) &&
             (pRVar2 = pRVar8, (Ref<sys::gfx::Gfx> *)&local_4c != (Ref<sys::gfx::Gfx> *)(pRVar8 + 8)
             )) {
            FUN_001c8e38(pRVar8);
            operator_delete(pRVar8);
            pRVar2 = pRVar12;
          }
          pRVar12 = pRVar2;
          if (pRVar1 == pRVar6) break;
          pRVar8 = pRVar6;
        }
        if (pRVar12 != pRVar1) {
          FUN_001c8e38(pRVar12);
          operator_delete(pRVar12);
        }
      }
      if (local_64 == 0) {
        pvVar3 = operator_new(0xc);
        if (pvVar3 != (void *)0xfffffff8) {
          *(RopeSegment **)((int)pvVar3 + 8) = this_00;
        }
        fVar13 = (float)FUN_001c8e28(pvVar3,pRVar10 + iVar4 * 0x28 + 0x38);
      }
      else {
        pvVar3 = operator_new(0xc);
        if (pvVar3 != (void *)0xfffffff8) {
          *(RopeSegment **)((int)pvVar3 + 8) = this_01;
        }
        fVar13 = (float)FUN_001c8e28(pvVar3,pRVar10 + iVar4 * 0x28 + 0x38);
      }
    }
    uVar14 = (undefined1)((uint)pRVar7 >> 0x18);
    local_64 = local_64 + 1;
    local_68 = local_68 + 0x28;
  } while (local_64 != 2);
  piVar9 = (int *)*param_4;
joined_r0x001737e4:
  do {
    if (piVar9 == param_4) {
      if (param_5 == '\0') {
        iVar4 = *(int *)(this + 0x1c);
      }
      else {
        uVar5 = CONCAT13(uVar14,param_6);
        light(this_00,1,0,0,uVar5,0);
        uVar5 = CONCAT13((char)((uint)uVar5 >> 0x18),param_6);
        light(this_01,0,0,0,uVar5,0);
        uVar14 = (undefined1)((uint)uVar5 >> 0x18);
        iVar4 = *(int *)(this + 0x1c);
      }
      if (iVar4 == 1) {
        uVar5 = CONCAT13(uVar14,*(undefined3 *)(*(int *)(this + 0x18) + 4));
        light(this_00,0,*(float *)(this + 0x20) / param_3,*(undefined4 *)(this + 0x24),uVar5,0);
        uVar14 = (undefined1)((uint)uVar5 >> 0x18);
        iVar4 = *(int *)(this + 0x44);
      }
      else {
        if (iVar4 == 2) {
          *(float *)(this_00 + 0x20) = *(float *)(this + 0x20) / param_3;
          uVar5 = *(undefined4 *)(this + 0x24);
          *(undefined4 *)(this_00 + 0x1c) = 2;
          *(undefined4 *)(this_00 + 0x28) = 0xc3800000;
          *(undefined4 *)(this_00 + 0x24) = uVar5;
          createCharEnd(this_00,0);
          resizeSprite(this_00);
        }
        iVar4 = *(int *)(this + 0x44);
      }
      if (iVar4 == 1) {
        light(this_01,1,*(float *)(this + 0x48) / (1.0 - param_3),*(undefined4 *)(this + 0x4c),
              CONCAT13(uVar14,*(undefined3 *)(*(int *)(this + 0x40) + 4)),0);
      }
      else if (iVar4 == 2) {
        *(float *)(this_01 + 0x48) = *(float *)(this + 0x48) / (1.0 - param_3);
        uVar5 = *(undefined4 *)(this + 0x4c);
        *(undefined4 *)(this_01 + 0x44) = 2;
        *(undefined4 *)(this_01 + 0x50) = 0xc3800000;
        *(undefined4 *)(this_01 + 0x4c) = uVar5;
        createCharEnd(this_01,1);
        resizeSprite(this_01);
      }
      if (LevelScale::TitleHack != '\0') {
        (**(code **)(**(int **)(this_00 + 4) + 0x14))(*(int **)(this_00 + 4),0xff,0xff,0xff,0);
        (**(code **)(**(int **)(this_01 + 4) + 0x14))(*(int **)(this_01 + 4),0xff,0xff,0xff,0);
      }
      pvVar3 = operator_new(0xc);
      if (pvVar3 != (void *)0xfffffff8) {
        *(RopeSegment **)((int)pvVar3 + 8) = this_00;
      }
      FUN_001c8e28(pvVar3,param_1);
      pvVar3 = operator_new(0xc);
      if (pvVar3 != (void *)0xfffffff8) {
        *(RopeSegment **)((int)pvVar3 + 8) = this_01;
      }
      FUN_001c8e28(pvVar3,param_1);
      return;
    }
    this_02 = (Bug *)piVar9[2];
    if (this == *(RopeSegment **)(this_02 + 0x18)) {
      if (*(int *)(this_02 + 0x14) == 0) {
        if (*(float *)(this_02 + 0x1c) < param_3) {
          fVar13 = (float)Bug::setRope(this_02,this_00,fVar13);
          uVar14 = (undefined1)((uint)pRVar7 >> 0x18);
          piVar9 = (int *)*piVar9;
          goto joined_r0x001737e4;
        }
        fVar13 = (float)Bug::setRope(this_02,this_01,fVar13);
      }
      else if (*(int *)(this_02 + 0x14) == 1) {
        if (param_3 <= 1.0 - *(float *)(this_02 + 0x1c)) {
          fVar13 = (float)Bug::setRope(this_02,this_01,fVar13);
        }
        else {
          fVar13 = (float)Bug::setRope(this_02,this_00,fVar13);
        }
      }
    }
    uVar14 = (undefined1)((uint)pRVar7 >> 0x18);
    piVar9 = (int *)*piVar9;
  } while( true );
}



/* 0x00163b88 game::RopeSegment::adjacentAllowed */

/* game::RopeSegment::adjacentAllowed(game::RopeEnds::RopePoint, game::Bug*) const */

undefined4 __thiscall game::RopeSegment::adjacentAllowed(RopeSegment *this,int param_2,int param_3)

{
  void *pvVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int extraout_r1;
  RopeSegment *pRVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  void *local_2c;
  int *local_28;
  int *local_24;
  
  uVar2 = 0;
  iVar7 = param_2 * 0x28 + 0x38;
  pRVar5 = *(RopeSegment **)(this + iVar7);
  local_2c = (void *)0x0;
  local_28 = (int *)0x0;
  local_24 = (int *)0x0;
  for (; pRVar5 != this + iVar7; pRVar5 = *(RopeSegment **)pRVar5) {
    uVar2 = uVar2 + 1;
  }
  std::vector<game::RopeSegment*,std::allocator<game::RopeSegment*>>::reserve
            ((vector<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)&local_2c,uVar2);
  pRVar5 = *(RopeSegment **)(this + iVar7);
  pvVar1 = local_2c;
  piVar4 = local_28;
  do {
    local_2c = pvVar1;
    if (pRVar5 == this + iVar7) {
      if ((int)piVar4 - (int)pvVar1 >> 2 == 0) {
        uVar9 = 0;
      }
      else {
        sys::Math::fastRand._12_4_ = ~sys::Math::fastRand._0_4_ + sys::Math::fastRand._12_4_;
        sys::Math::fastRand._8_4_ =
             sys::Math::fastRand._8_4_ +
             (sys::Math::fastRand._12_4_ * 0x100 ^ (int)sys::Math::fastRand._12_4_ >> 0x18);
        sys::Math::fastRand._4_4_ =
             sys::Math::fastRand._4_4_ +
             (sys::Math::fastRand._8_4_ * 0x10000 ^ (int)sys::Math::fastRand._8_4_ >> 0x10);
        sys::Math::fastRand._0_4_ =
             sys::Math::fastRand._0_4_ +
             (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8);
        __aeabi_uidivmod();
        uVar9 = *(undefined4 *)((int)pvVar1 + extraout_r1 * 4);
      }
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
      return uVar9;
    }
    piVar3 = (int *)(*(int *)(pRVar5 + 8) + 0x70);
    piVar6 = (int *)*piVar3;
    if (piVar6 != piVar3) {
      iVar8 = piVar6[2];
      while (param_3 != iVar8) {
        piVar6 = (int *)*piVar6;
        if (piVar3 == piVar6) goto LAB_00173bf6;
        iVar8 = piVar6[2];
      }
      if (local_24 == piVar4) {
        std::vector<game::RopeSegment*,std::allocator<game::RopeSegment*>>::_M_insert_aux
                  ((vector<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)&local_2c,piVar4
                   ,pRVar5 + 8);
        piVar4 = local_28;
      }
      else {
        piVar3 = (int *)0x0;
        if (piVar4 != (int *)0x0) {
          *piVar4 = *(int *)(pRVar5 + 8);
          piVar3 = local_28;
        }
        local_28 = piVar3 + 1;
        piVar4 = local_28;
      }
    }
LAB_00173bf6:
    pRVar5 = *(RopeSegment **)pRVar5;
    pvVar1 = local_2c;
  } while( true );
}


