/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001de330 game::RopeSegment::flameColor */

/* game::RopeSegment::flameColor(game::RopeEnds::RopePoint) const */

void game::RopeSegment::flameColor(undefined2 *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    iVar1 = *(int *)(param_2 + 0x18);
  }
  else {
    if (param_3 != 1) goto LAB_001ee35d;
    iVar1 = *(int *)(param_2 + 0x40);
  }
  if (iVar1 != 0) {
    *param_1 = *(undefined2 *)(iVar1 + 4);
    *(undefined1 *)(param_1 + 1) = *(undefined1 *)(iVar1 + 6);
    return;
  }
LAB_001ee35d:
  *(undefined1 *)param_1 = 0xff;
  *(undefined1 *)((int)param_1 + 1) = 0xff;
  *(undefined1 *)(param_1 + 1) = 0xff;
  return;
}



/* 0x001de380 game::RopeSegment::setFlameColor */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::RopeSegment::setFlameColor(game::RopeEnds::RopePoint, sys::gfx::GfxSprite::SpriteColor) */

void __thiscall game::RopeSegment::setFlameColor(RopeSegment *this,int param_2,SpriteColor param_3)

{
  Flame *this_00;
  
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
    Flame::setColor(this_00,&param_3);
  }
  return;
}



/* 0x001de3e0 game::RopeSegment::adjacentAllowed */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::RopeSegment::adjacentAllowed(game::RopeEnds::RopePoint, game::Bug*) const */

int __thiscall game::RopeSegment::adjacentAllowed(RopeSegment *this,int param_2,int param_3)

{
  RopeSegment *pRVar1;
  undefined4 *puVar2;
  RopeSegment *pRVar3;
  int *piVar4;
  int *__dest;
  int iVar5;
  uint uVar6;
  int *local_34;
  int *local_30;
  
  param_2 = param_2 * 0x28;
  pRVar3 = *(RopeSegment **)(this + param_2 + 0x38);
  pRVar1 = this + param_2 + 0x38;
  if (pRVar1 == pRVar3) {
    local_34 = (int *)0x0;
  }
  else {
    uVar6 = 0;
    do {
      pRVar3 = *(RopeSegment **)pRVar3;
      uVar6 = uVar6 + 1;
    } while (pRVar1 != pRVar3);
    if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_002a1bf0("vector::reserve");
    }
    piVar4 = operator_new(uVar6 * 4);
    pRVar3 = *(RopeSegment **)(this + param_2 + 0x38);
    local_30 = piVar4 + uVar6;
    local_34 = piVar4;
    if (pRVar1 != pRVar3) {
      do {
        iVar5 = *(int *)(pRVar3 + 8);
        for (puVar2 = *(undefined4 **)(iVar5 + 0x70); (undefined4 *)(iVar5 + 0x70) != puVar2;
            puVar2 = (undefined4 *)*puVar2) {
          if (param_3 == puVar2[2]) {
            if (piVar4 == local_30) {
              local_30 = (int *)0x4;
              uVar6 = (int)piVar4 - (int)local_34 >> 2;
              if (uVar6 != 0) {
                if ((uVar6 * 2 < uVar6) || (0x3fffffff < uVar6 * 2)) {
                  local_30 = (int *)0xfffffffc;
                }
                else {
                  local_30 = (int *)(uVar6 << 3);
                }
              }
                    /* try { // try from 001ee550 to 001ee554 has its CatchHandler @ 001ee5e4 */
              __dest = operator_new((uint)local_30);
              piVar4 = __dest + uVar6;
              if (piVar4 != (int *)0x0) {
                *piVar4 = *(int *)(pRVar3 + 8);
              }
              if (uVar6 != 0) {
                memmove(__dest,local_34,uVar6 * 4);
              }
              piVar4 = piVar4 + 1;
              if (local_34 != (int *)0x0) {
                operator_delete(local_34);
              }
              local_30 = (int *)((int)local_30 + (int)__dest);
              local_34 = __dest;
              goto LAB_001ee483;
            }
            if (piVar4 != (int *)0x0) {
              *piVar4 = iVar5;
            }
            piVar4 = piVar4 + 1;
            break;
          }
        }
LAB_001ee483:
        pRVar3 = *(RopeSegment **)pRVar3;
      } while (pRVar1 != pRVar3);
      uVar6 = (int)piVar4 - (int)local_34 >> 2;
      if (uVar6 != 0) {
        DAT_003448d0 = ~sys::Math::fastRand + DAT_003448d0;
        DAT_003448cc = (DAT_003448d0 >> 0x18 ^ DAT_003448d0 * 0x100) + DAT_003448cc;
        DAT_003448c8 = (DAT_003448cc >> 0x10 ^ DAT_003448cc * 0x10000) + DAT_003448c8;
        sys::Math::fastRand = sys::Math::fastRand + (DAT_003448c8 >> 8 ^ DAT_003448c8 * 0x1000000);
        iVar5 = local_34[sys::Math::fastRand % uVar6];
        goto LAB_001ee4e4;
      }
    }
  }
  iVar5 = 0;
LAB_001ee4e4:
  if (local_34 != (int *)0x0) {
    operator_delete(local_34);
  }
  return iVar5;
}



/* 0x001de630 game::RopeSegment::distanceFromPoint */

/* game::RopeSegment::distanceFromPoint(math::TVector<float, 2> const&) const */

longdouble __thiscall game::RopeSegment::distanceFromPoint(RopeSegment *this,TVector *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar4 = *(float *)(this + 0x58) - *(float *)(this + 0x30);
  fVar3 = *(float *)(this + 0x5c) - *(float *)(this + 0x34);
  fVar1 = fVar4 * *(float *)(this + 0x20) + *(float *)(this + 0x30);
  fVar2 = *(float *)(this + 0x20) * fVar3 + *(float *)(this + 0x34);
  fVar6 = *(float *)(this + 0x58) - fVar4 * *(float *)(this + 0x48);
  fVar5 = *(float *)(this + 0x5c) - *(float *)(this + 0x48) * fVar3;
  fVar7 = *(float *)(param_1 + 4) - fVar2;
  fVar4 = fVar6 - fVar1;
  fVar2 = fVar5 - fVar2;
  fVar1 = *(float *)param_1 - fVar1;
  fVar3 = fVar7 * fVar2 + fVar1 * fVar4;
  if (fVar3 <= 0.0) {
    return (longdouble)(fVar7 * fVar7 + fVar1 * fVar1);
  }
  fVar2 = fVar2 * fVar2 + fVar4 * fVar4;
  if (fVar3 < fVar2) {
    return (longdouble)((fVar7 * fVar7 + fVar1 * fVar1) - (fVar3 * fVar3) / fVar2);
  }
  fVar6 = *(float *)param_1 - fVar6;
  fVar5 = *(float *)(param_1 + 4) - fVar5;
  return (longdouble)(fVar5 * fVar5 + fVar6 * fVar6);
}



/* 0x001de760 game::RopeSegment::populateAdjacentcyLists */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::RopeSegment::populateAdjacentcyLists(std::list<game::RopeSegment*,
   std::allocator<game::RopeSegment*> > const&) */

void __thiscall game::RopeSegment::populateAdjacentcyLists(RopeSegment *this,list *param_1)

{
  RopeSegment *pRVar1;
  RopeSegment *pRVar2;
  RopeSegment *pRVar3;
  void *pvVar4;
  RopeSegment *pRVar5;
  list *plVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pRVar1 = this + 0x38;
  pRVar5 = *(RopeSegment **)(this + 0x38);
  if (*(RopeSegment **)(this + 0x38) != pRVar1) {
    while( true ) {
      pRVar3 = *(RopeSegment **)pRVar5;
      operator_delete(pRVar5);
      if (pRVar3 == pRVar1) break;
      pRVar5 = pRVar3;
    }
  }
  pRVar5 = this + 0x60;
  *(RopeSegment **)(this + 0x38) = pRVar1;
  *(RopeSegment **)(this + 0x3c) = pRVar1;
  pRVar3 = *(RopeSegment **)(this + 0x60);
  if (*(RopeSegment **)(this + 0x60) != pRVar5) {
    while( true ) {
      pRVar2 = *(RopeSegment **)pRVar3;
      operator_delete(pRVar3);
      if (pRVar2 == pRVar5) break;
      pRVar3 = pRVar2;
    }
  }
  *(RopeSegment **)(this + 0x60) = pRVar5;
  *(RopeSegment **)(this + 100) = pRVar5;
  plVar6 = *(list **)param_1;
  if (plVar6 == param_1) {
    return;
  }
LAB_001ee7ff:
  do {
    pRVar3 = *(RopeSegment **)(plVar6 + 8);
    if (this != pRVar3) {
      fVar11 = *(float *)(this + 0x30) - *(float *)(pRVar3 + 0x30);
      fVar8 = *(float *)(this + 0x34) - *(float *)(pRVar3 + 0x34);
      fVar9 = *(float *)(this + 0x30) - *(float *)(pRVar3 + 0x58);
      fVar7 = *(float *)(this + 0x34) - *(float *)(pRVar3 + 0x5c);
      fVar8 = fVar8 * fVar8 + fVar11 * fVar11;
      fVar7 = fVar7 * fVar7 + fVar9 * fVar9;
      fVar9 = *(float *)(this + 0x58) - *(float *)(pRVar3 + 0x30);
      fVar11 = *(float *)(this + 0x58) - *(float *)(pRVar3 + 0x58);
      if (fVar8 <= fVar7) {
        fVar7 = fVar8;
      }
      fVar10 = *(float *)(this + 0x5c) - *(float *)(pRVar3 + 0x34);
      fVar8 = *(float *)(this + 0x5c) - *(float *)(pRVar3 + 0x5c);
      fVar9 = fVar10 * fVar10 + fVar9 * fVar9;
      fVar8 = fVar8 * fVar8 + fVar11 * fVar11;
      if (fVar9 <= fVar8) {
        fVar8 = fVar9;
      }
      if ((fVar7 < 16.0) && (fVar7 < fVar8)) {
        pvVar4 = operator_new(0xc);
        if (pvVar4 != (void *)0xfffffff8) {
          *(int *)((int)pvVar4 + 8) = *(int *)(plVar6 + 8);
        }
        FUN_0026a6c0(pvVar4,pRVar1);
        plVar6 = *(list **)plVar6;
        if (plVar6 == param_1) {
          return;
        }
        goto LAB_001ee7ff;
      }
      if ((fVar8 < 16.0) && (fVar8 <= fVar7)) {
        pvVar4 = operator_new(0xc);
        if (pvVar4 != (void *)0xfffffff8) {
          *(int *)((int)pvVar4 + 8) = *(int *)(plVar6 + 8);
        }
        FUN_0026a6c0(pvVar4,pRVar5);
      }
    }
    plVar6 = *(list **)plVar6;
    if (plVar6 == param_1) {
      return;
    }
  } while( true );
}



/* 0x001de920 game::RopeSegment::pruneAdjacentcyLists */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::RopeSegment::pruneAdjacentcyLists(std::list<game::RopeSegment*,
   std::allocator<game::RopeSegment*> > const&) */

void game::RopeSegment::pruneAdjacentcyLists(list *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  int *piVar5;
  list *plVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  list *local_60;
  uint local_58;
  float local_54;
  int *local_48;
  list *local_38;
  list *local_34;
  list *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1ee929;
  local_34 = param_1 + 0x38;
  do {
    iVar7 = 0;
    local_60 = *(list **)local_34;
    plVar6 = local_60;
    if (local_34 != local_60) {
      do {
        plVar6 = *(list **)plVar6;
        iVar7 = iVar7 + 1;
      } while (local_34 != plVar6);
      if (iVar7 != 1) {
        local_38 = local_60;
        do {
          iVar7 = *(int *)(local_38 + 8);
          fVar12 = *(float *)(iVar7 + 0x5c) - *(float *)(local_34 + -4);
          fVar11 = *(float *)(iVar7 + 0x30) - *(float *)(local_34 + -8);
          fVar10 = *(float *)(iVar7 + 0x34) - *(float *)(local_34 + -4);
          fVar14 = *(float *)(iVar7 + 0x58) - *(float *)(local_34 + -8);
          fVar10 = fVar10 * fVar10 + fVar11 * fVar11;
          local_54 = fVar14 * fVar14 + fVar12 * fVar12;
          bVar4 = fVar10 < local_54;
          if (bVar4) {
            local_54 = fVar10;
          }
          local_58 = (uint)bVar4;
LAB_001eea0c:
          if (local_34 != local_60) {
            do {
              iVar2 = *(int *)(local_60 + 8);
              if (iVar7 != iVar2) {
                fVar12 = *(float *)(iVar2 + 0x30) - *(float *)(local_34 + -8);
                fVar11 = *(float *)(iVar2 + 0x34) - *(float *)(local_34 + -4);
                fVar10 = *(float *)(iVar2 + 0x58) - *(float *)(local_34 + -8);
                fVar14 = fVar11 * fVar11 + fVar12 * fVar12;
                fVar11 = *(float *)(iVar2 + 0x5c) - *(float *)(local_34 + -4);
                iVar1 = iVar7 + 0x20 + local_58 * 0x28;
                fVar11 = fVar11 * fVar11 + fVar10 * fVar10;
                fVar10 = *(float *)(iVar1 + 0x14);
                fVar12 = *(float *)(iVar2 + 0x34) - fVar10;
                fVar10 = *(float *)(iVar2 + 0x5c) - fVar10;
                if (fVar14 <= fVar11) {
                  fVar11 = fVar14;
                }
                fVar14 = *(float *)(iVar1 + 0x10);
                fVar13 = *(float *)(iVar2 + 0x30) - fVar14;
                fVar14 = *(float *)(iVar2 + 0x58) - fVar14;
                fVar12 = fVar12 * fVar12 + fVar13 * fVar13;
                fVar10 = fVar10 * fVar10 + fVar14 * fVar14;
                if (fVar12 <= fVar10) {
                  fVar10 = fVar12;
                }
                if (fVar10 + local_54 < fVar11) goto LAB_001eeb08;
              }
              local_60 = *(list **)local_60;
              if (local_34 == local_60) break;
            } while( true );
          }
          local_38 = *(list **)local_38;
          if (local_34 == local_38) break;
          local_60 = *(list **)local_34;
        } while( true );
      }
    }
    local_34 = local_34 + 0x28;
    if (local_34 == param_1 + 0x88) {
      return;
    }
  } while( true );
LAB_001eeb08:
  piVar8 = (int *)(iVar2 + 0x38);
  if (*(int **)(iVar2 + 0x38) != piVar8) {
    piVar9 = *(int **)(iVar2 + 0x38);
    local_48 = piVar8;
    local_20[0] = param_1;
    while( true ) {
      piVar3 = (int *)*piVar9;
      piVar5 = local_48;
      if ((param_1 == (list *)piVar9[2]) && (piVar5 = piVar9, local_20 != (list **)(piVar9 + 2))) {
        FUN_0026a6e0(piVar9);
        operator_delete(piVar9);
        piVar5 = local_48;
      }
      local_48 = piVar5;
      if (piVar8 == piVar3) break;
      piVar9 = piVar3;
    }
    if (piVar8 != local_48) {
      FUN_0026a6e0(local_48);
      operator_delete(local_48);
    }
  }
  piVar8 = (int *)(iVar2 + 0x60);
  local_20[0] = param_1;
  if (*(int **)(iVar2 + 0x60) != piVar8) {
    piVar9 = *(int **)(iVar2 + 0x60);
    local_48 = piVar8;
    while( true ) {
      piVar3 = (int *)*piVar9;
      piVar5 = local_48;
      if ((param_1 == (list *)piVar9[2]) && (piVar5 = piVar9, local_20 != (list **)(piVar9 + 2))) {
        FUN_0026a6e0(piVar9);
        operator_delete(piVar9);
        piVar5 = local_48;
      }
      local_48 = piVar5;
      if (piVar8 == piVar3) break;
      piVar9 = piVar3;
    }
    if (piVar8 != local_48) {
      FUN_0026a6e0(local_48);
      operator_delete(local_48);
    }
  }
  plVar6 = *(list **)local_60;
  FUN_0026a6e0(local_60);
  operator_delete(local_60);
  local_60 = plVar6;
  goto LAB_001eea0c;
}



/* 0x001deca0 game::RopeSegment::resizeSprite */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::RopeSegment::resizeSprite() */

void __thiscall game::RopeSegment::resizeSprite(RopeSegment *this)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  GfxSprite *this_00;
  longdouble lVar8;
  longdouble lVar9;
  longdouble lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_24;
  float local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1eeca9;
  fVar16 = *(float *)(this + 0x58) - *(float *)(this + 0x30);
  fVar2 = *(float *)(this + 0x20);
  fVar13 = *(float *)(this + 0x5c) - *(float *)(this + 0x34);
  fVar11 = fVar16 * fVar2 + *(float *)(this + 0x30);
  fVar12 = fVar13 * fVar2 + *(float *)(this + 0x34);
  fVar3 = *(float *)(this + 0x48);
  fVar15 = *(float *)(this + 0x58) - fVar16 * fVar3;
  fVar13 = *(float *)(this + 0x5c) - fVar13 * fVar3;
  fVar16 = (1.0 - (fVar2 + fVar3)) * *(float *)(this + 0x68);
  lVar8 = (longdouble)LevelScale::u(fVar3 * *(float *)(this + 0x68));
  piVar4 = *(int **)(this + 4);
  pcVar5 = *(code **)(*piVar4 + 8);
  fVar14 = (float)lVar8 / (float)(int)((float)piVar4[0x28] * (float)piVar4[0x24]);
  lVar8 = (longdouble)LevelScale::posy((fVar13 + fVar12) * 0.5);
  fVar2 = *(float *)(*(int *)(this + 4) + 0xac);
  lVar9 = (longdouble)LevelScale::posx(((-4.0 - fVar16) + fVar15 + fVar11) * 0.5);
  (*pcVar5)(piVar4,(float)lVar9,(float)lVar8 - fVar2 * 0.5);
  fVar16 = fVar16 + 4.0;
  lVar8 = (longdouble)LevelScale::sizex(fVar16);
  iVar6 = *(int *)(this + 0x78);
  iVar7 = *(int *)(this + 4);
  *(float *)(iVar7 + 0xa8) = (float)lVar8;
  uVar1 = iVar6 * 0xc + 10;
  *(undefined1 *)(iVar7 + 0x4d) = 1;
  lVar8 = (longdouble)LevelScale::v((float)(uVar1 >> 0x10) * 65536.0 + (float)(uVar1 & 0xffff));
  iVar6 = *(int *)(*(int *)(this + 4) + 0xa4);
  fVar2 = *(float *)(*(int *)(this + 4) + 0x94);
  lVar9 = (longdouble)LevelScale::u(fVar16);
  iVar7 = *(int *)(*(int *)(this + 4) + 0xa0);
  uVar1 = *(int *)(this + 0x78) * 0xc + 2;
  fVar3 = *(float *)(*(int *)(this + 4) + 0x90);
  lVar10 = (longdouble)LevelScale::v((float)(uVar1 >> 0x10) * 65536.0 + (float)(uVar1 & 0xffff));
  this_00 = *(GfxSprite **)(this + 4);
  sys::gfx::GfxSprite::SetTextureCoords
            (this_00,fVar14,
             (float)lVar10 /
             (float)(int)((float)*(int *)(this_00 + 0xa4) * *(float *)(this_00 + 0x94)),
             (float)lVar9 / (float)(int)((float)iVar7 * fVar3) + fVar14,
             (float)lVar8 / (float)(int)((float)iVar6 * fVar2));
  if (*(int *)(this + 0x18) != 0) {
    lVar8 = (longdouble)LevelScale::posy(fVar12);
    lVar9 = (longdouble)LevelScale::posx(fVar11);
    local_24 = (float)lVar9;
    local_20 = (float)lVar8;
    Flame::setPos(*(Flame **)(this + 0x18),(TVector *)&local_24);
  }
  if (*(int *)(this + 0x40) != 0) {
    lVar8 = (longdouble)LevelScale::posy(fVar13);
    lVar9 = (longdouble)LevelScale::posx(fVar15);
    local_24 = (float)lVar9;
    local_20 = (float)lVar8;
    Flame::setPos(*(Flame **)(this + 0x40),(TVector *)&local_24);
  }
  return;
}



/* 0x001df060 game::RopeSegment::destroyRope */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::RopeSegment::destroyRope() */

void __thiscall game::RopeSegment::destroyRope(RopeSegment *this)

{
  Flame *pFVar1;
  int *piVar2;
  
  pFVar1 = *(Flame **)(this + 0x18);
  *(undefined4 *)(this + 0x24) = 0x3f800000;
  *(undefined4 *)(this + 0x1c) = 2;
  *(undefined4 *)(this + 0x20) = 0x3f000000;
  *(undefined4 *)(this + 0x28) = 0xc3800000;
  if (pFVar1 != (Flame *)0x0) {
    Flame::~Flame(pFVar1);
    operator_delete(pFVar1);
    *(undefined4 *)(this + 0x18) = 0;
  }
  pFVar1 = *(Flame **)(this + 0x40);
  *(undefined4 *)(this + 0x48) = 0x3f000000;
  *(undefined4 *)(this + 0x4c) = 0x3f800000;
  *(undefined4 *)(this + 0x44) = 2;
  *(undefined4 *)(this + 0x50) = 0xc3800000;
  if (pFVar1 != (Flame *)0x0) {
    Flame::~Flame(pFVar1);
    operator_delete(pFVar1);
    *(undefined4 *)(this + 0x40) = 0;
  }
  (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4),0);
  piVar2 = *(int **)(this + 8);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))(piVar2,0);
  }
  piVar2 = *(int **)(this + 0xc);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))(piVar2,0);
  }
  piVar2 = *(int **)(this + 0x10);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))(piVar2,0);
  }
  piVar2 = *(int **)(this + 0x14);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))(piVar2,0);
  }
  return;
}



/* 0x001df180 game::RopeSegment::createWebEnd */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::RopeSegment::createWebEnd(game::RopeEnds::RopePoint) */

void __thiscall game::RopeSegment::createWebEnd(RopeSegment *this,int param_2)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  GfxSprite *pGVar6;
  longdouble lVar7;
  longdouble lVar8;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1ef189;
  if (param_2 == 0) {
    FUN_002a5b70(&local_24,"gfx/web_end",&local_27);
                    /* try { // try from 001ef1da to 001ef1de has its CatchHandler @ 001ef4e3 */
    FUN_002a5b70(local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001ef1e6 to 001ef1ea has its CatchHandler @ 001ef4f7 */
    pGVar6 = operator_new(0xe0);
                    /* try { // try from 001ef200 to 001ef204 has its CatchHandler @ 001ef4e5 */
    sys::gfx::GfxSprite::GfxSprite(pGVar6,(string *)&local_24,(string *)local_20);
    piVar3 = *(int **)(this + 8);
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 + -1 == 0)) {
                    /* try { // try from 001ef21f to 001ef221 has its CatchHandler @ 001ef4f7 */
      (**(code **)(*piVar3 + 4))(piVar3);
    }
    *(GfxSprite **)(this + 8) = pGVar6;
    if (pGVar6 != (GfxSprite *)0x0) {
      *(int *)(pGVar6 + 4) = *(int *)(pGVar6 + 4) + 1;
    }
    FUN_002a3b60(local_20[0] + -0xc,&local_25);
    FUN_002a3b60(local_24 + -0xc,local_20);
    sys::gfx::Gfx::setParent(*(Gfx **)(this + 8),*(Gfx **)this);
    piVar3 = *(int **)(this + 8);
    pcVar5 = *(code **)(*piVar3 + 8);
    lVar7 = (longdouble)LevelScale::posy(*(float *)(this + 0x34));
    fVar1 = *(float *)(*(int *)(this + 8) + 0xac);
    lVar8 = (longdouble)LevelScale::posx(*(float *)(this + 0x30));
    (*pcVar5)(piVar3,(float)lVar8 - *(float *)(*(int *)(this + 8) + 0xa8) * 0.5,
              (float)lVar7 - fVar1 * 0.5);
    (**(code **)(**(int **)(this + 8) + 0xc))(*(int **)(this + 8),0x447c4000);
    iVar4 = *(int *)(this + 8);
    *(undefined4 *)(iVar4 + 0x68) = *(undefined4 *)(this + 0x6c);
    *(undefined1 *)(iVar4 + 0x4d) = 1;
    return;
  }
  FUN_002a5b70(&local_24,"gfx/web_end",&local_27);
                    /* try { // try from 001ef33e to 001ef342 has its CatchHandler @ 001ef4d3 */
  FUN_002a5b70(local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001ef34a to 001ef34e has its CatchHandler @ 001ef49b */
  pGVar6 = operator_new(0xe0);
                    /* try { // try from 001ef364 to 001ef368 has its CatchHandler @ 001ef4d7 */
  sys::gfx::GfxSprite::GfxSprite(pGVar6,(string *)&local_24,(string *)local_20);
  piVar3 = *(int **)(this + 0xc);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 + -1 == 0)) {
                    /* try { // try from 001ef382 to 001ef384 has its CatchHandler @ 001ef49b */
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  *(GfxSprite **)(this + 0xc) = pGVar6;
  if (pGVar6 != (GfxSprite *)0x0) {
    *(int *)(pGVar6 + 4) = *(int *)(pGVar6 + 4) + 1;
  }
  FUN_002a3b60(local_20[0] + -0xc,&local_25);
  FUN_002a3b60(local_24 + -0xc,local_20);
  sys::gfx::Gfx::setParent(*(Gfx **)(this + 0xc),*(Gfx **)this);
  piVar3 = *(int **)(this + 0xc);
  pcVar5 = *(code **)(*piVar3 + 8);
  lVar7 = (longdouble)LevelScale::posy(*(float *)(this + param_2 * 0x28 + 0x34));
  fVar1 = *(float *)(*(int *)(this + 0xc) + 0xac);
  lVar8 = (longdouble)LevelScale::posx(*(float *)(this + param_2 * 0x28 + 0x30));
  (*pcVar5)(piVar3,(float)lVar8 - *(float *)(*(int *)(this + 0xc) + 0xa8) * 0.5,
            (float)lVar7 - fVar1 * 0.5);
  (**(code **)(**(int **)(this + 0xc) + 0xc))(*(int **)(this + 0xc),0x447c4000);
  iVar4 = *(int *)(this + 0xc);
  uVar2 = *(uint *)(this + 0x6c);
  *(undefined1 *)(iVar4 + 0x4d) = 1;
  *(uint *)(iVar4 + 0x68) = uVar2 ^ 0x80000000;
  return;
}



/* 0x001df760 game::RopeSegment::createCharEnd */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::RopeSegment::createCharEnd(game::RopeEnds::RopePoint) */

void __thiscall game::RopeSegment::createCharEnd(RopeSegment *this,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  int iVar5;
  char cVar6;
  GfxSprite *pGVar7;
  int *piVar8;
  longdouble lVar9;
  longdouble lVar10;
  float fVar11;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1ef769;
  if (param_2 == 0) {
    piVar8 = *(int **)(this + 0x10);
    if (piVar8 == (int *)0x0) {
      FUN_002a5b70(&local_24,"gfx/charred",&local_27);
                    /* try { // try from 001efba7 to 001efbab has its CatchHandler @ 001efd18 */
      FUN_002a5b70(local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001efbb3 to 001efbb7 has its CatchHandler @ 001efd14 */
      pGVar7 = operator_new(0xe0);
                    /* try { // try from 001efbcd to 001efbd1 has its CatchHandler @ 001efcf1 */
      sys::gfx::GfxSprite::GfxSprite(pGVar7,(string *)&local_24,(string *)local_20);
                    /* try { // try from 001efbd8 to 001efbdc has its CatchHandler @ 001efd14 */
      sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 0x10));
      *(GfxSprite **)(this + 0x10) = pGVar7;
      if (pGVar7 != (GfxSprite *)0x0) {
        *(int *)(pGVar7 + 4) = *(int *)(pGVar7 + 4) + 1;
      }
      FUN_002a3b60(local_20[0] + -0xc,&local_25);
      FUN_002a3b60(local_24 + -0xc,(string *)local_20);
      sys::gfx::Gfx::setParent(*(Gfx **)(this + 0x10),*(Gfx **)this);
      lVar9 = (longdouble)LevelScale::sizex(8.0);
      iVar5 = *(int *)(this + 0x10);
      *(undefined1 *)(iVar5 + 0x4d) = 1;
      *(float *)(iVar5 + 0xa8) = (float)lVar9;
      lVar9 = (longdouble)LevelScale::sizey(8.0);
      iVar5 = *(int *)(this + 0x10);
      *(undefined1 *)(iVar5 + 0x4d) = 1;
      *(float *)(iVar5 + 0xac) = (float)lVar9;
      FUN_002a5b70((string *)local_20,"xml_bin/char_anim.bin",&local_25);
                    /* try { // try from 001efc91 to 001efc95 has its CatchHandler @ 001efce1 */
      sys::gfx::GfxSprite::loadAnim(*(GfxSprite **)(this + 0x10),(string *)local_20);
      FUN_002a3b60(local_20[0] + -0xc,&local_24);
    }
    else {
      (**(code **)(*piVar8 + 0x10))(piVar8,1);
    }
    fVar1 = *(float *)(this + 0x30);
    fVar2 = *(float *)(this + 0x58);
    piVar8 = *(int **)(this + 0x10);
    pcVar4 = *(code **)(*piVar8 + 8);
    fVar11 = *(float *)(this + 0x20) - 2.0 / *(float *)(this + 0x68);
    lVar9 = (longdouble)
            LevelScale::posy((*(float *)(this + 0x5c) - *(float *)(this + 0x34)) * fVar11 +
                             *(float *)(this + 0x34));
    fVar3 = *(float *)(*(int *)(this + 0x10) + 0xa8);
    lVar10 = (longdouble)LevelScale::posx((fVar2 - fVar1) * fVar11 + fVar1);
    (*pcVar4)(piVar8,(float)lVar10 - *(float *)(*(int *)(this + 0x10) + 0xa8) * 0.5,
              (float)lVar9 - fVar3 * 0.5);
    (**(code **)(**(int **)(this + 0x10) + 0xc))(*(int **)(this + 0x10),0x447c4000);
    pGVar7 = *(GfxSprite **)(this + 0x10);
    fVar1 = *(float *)(this + 0x6c);
    pGVar7[0x4d] = (GfxSprite)0x1;
    *(float *)(pGVar7 + 0x68) = fVar1 + 3.1415927;
    sys::gfx::GfxSprite::playAnim(pGVar7,0);
    cVar6 = (**(code **)(**(int **)(this + 4) + 0x24))(*(int **)(this + 4));
    if (cVar6 != '\0') {
      return;
    }
    piVar8 = *(int **)(this + 0x10);
  }
  else {
    piVar8 = *(int **)(this + 0x14);
    if (piVar8 == (int *)0x0) {
      FUN_002a5b70(&local_24,"gfx/charred",&local_27);
                    /* try { // try from 001efa5f to 001efa63 has its CatchHandler @ 001efcc0 */
      FUN_002a5b70(local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001efa6b to 001efa6f has its CatchHandler @ 001efd26 */
      pGVar7 = operator_new(0xe0);
                    /* try { // try from 001efa85 to 001efa89 has its CatchHandler @ 001efd24 */
      sys::gfx::GfxSprite::GfxSprite(pGVar7,(string *)&local_24,(string *)local_20);
                    /* try { // try from 001efa90 to 001efa94 has its CatchHandler @ 001efd26 */
      sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 0x14));
      *(GfxSprite **)(this + 0x14) = pGVar7;
      if (pGVar7 != (GfxSprite *)0x0) {
        *(int *)(pGVar7 + 4) = *(int *)(pGVar7 + 4) + 1;
      }
      FUN_002a3b60(local_20[0] + -0xc,&local_25);
      FUN_002a3b60(local_24 + -0xc,(string *)local_20);
      sys::gfx::Gfx::setParent(*(Gfx **)(this + 0x14),*(Gfx **)this);
      lVar9 = (longdouble)LevelScale::sizex(8.0);
      iVar5 = *(int *)(this + 0x14);
      *(undefined1 *)(iVar5 + 0x4d) = 1;
      *(float *)(iVar5 + 0xa8) = (float)lVar9;
      lVar9 = (longdouble)LevelScale::sizey(8.0);
      iVar5 = *(int *)(this + 0x14);
      *(undefined1 *)(iVar5 + 0x4d) = 1;
      *(float *)(iVar5 + 0xac) = (float)lVar9;
      FUN_002a5b70((string *)local_20,"xml_bin/char_anim.bin",&local_25);
                    /* try { // try from 001efb49 to 001efb4d has its CatchHandler @ 001efd22 */
      sys::gfx::GfxSprite::loadAnim(*(GfxSprite **)(this + 0x14),(string *)local_20);
      FUN_002a3b60(local_20[0] + -0xc,&local_24);
    }
    else {
      (**(code **)(*piVar8 + 0x10))(piVar8,1);
    }
    fVar1 = *(float *)(this + 0x58);
    piVar8 = *(int **)(this + 0x14);
    fVar2 = *(float *)(this + 0x30);
    pcVar4 = *(code **)(*piVar8 + 8);
    fVar11 = *(float *)(this + 0x48) - 2.0 / *(float *)(this + 0x68);
    lVar9 = (longdouble)
            LevelScale::posy(*(float *)(this + 0x5c) -
                             (*(float *)(this + 0x5c) - *(float *)(this + 0x34)) * fVar11);
    fVar3 = *(float *)(*(int *)(this + 0x14) + 0xa8);
    lVar10 = (longdouble)LevelScale::posx(fVar1 - (fVar1 - fVar2) * fVar11);
    (*pcVar4)(piVar8,(float)lVar10 - *(float *)(*(int *)(this + 0x14) + 0xa8) * 0.5,
              (float)lVar9 - fVar3 * 0.5);
    (**(code **)(**(int **)(this + 0x14) + 0xc))(*(int **)(this + 0x14),0x447c4000);
    pGVar7 = *(GfxSprite **)(this + 0x14);
    *(undefined4 *)(pGVar7 + 0x68) = *(undefined4 *)(this + 0x6c);
    pGVar7[0x4d] = (GfxSprite)0x1;
    sys::gfx::GfxSprite::playAnim(pGVar7,0);
    cVar6 = (**(code **)(**(int **)(this + 4) + 0x24))(*(int **)(this + 4));
    if (cVar6 != '\0') {
      return;
    }
    piVar8 = *(int **)(this + 0x14);
  }
  (**(code **)(*piVar8 + 0x14))(piVar8,0xff,0xff,0xff,0);
  return;
}



/* 0x001dfd40 game::RopeSegment::light */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::RopeSegment::light(game::RopeEnds::RopePoint, float, float,
   sys::gfx::GfxSprite::SpriteColor, bool) */

void __thiscall
game::RopeSegment::light
          (RopeSegment *this,int param_2,undefined4 param_3,float param_4,undefined4 param_5,
          undefined4 param_6)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  code *pcVar7;
  int iVar8;
  GfxSprite *this_00;
  Gfx *pGVar9;
  char cVar10;
  Flame *pFVar11;
  int iVar12;
  longdouble lVar13;
  longdouble lVar14;
  longdouble lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_24;
  float local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1efd49;
  cVar10 = (char)param_6;
  if (((cVar10 != '\0') ||
      (((this[0x7c] == (RopeSegment)0xff && (this[0x7d] == (RopeSegment)0xff)) &&
       (this[0x7e] == (RopeSegment)0xff)))) ||
     (((this[0x7c] == param_5._0_1_ && (this[0x7d] == param_5._1_1_)) &&
      (this[0x7e] == param_5._2_1_)))) {
    if (param_2 == 0) {
      piVar6 = *(int **)(this + 8);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x10))(piVar6,0);
      }
      piVar6 = *(int **)(this + 0x10);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x10))(piVar6,0);
      }
      fVar17 = (*(float *)(this + 0x58) - *(float *)(this + 0x30)) * *(float *)(this + 0x20) +
               *(float *)(this + 0x30);
      fVar18 = (*(float *)(this + 0x5c) - *(float *)(this + 0x34)) * *(float *)(this + 0x20) +
               *(float *)(this + 0x34);
    }
    else {
      piVar6 = *(int **)(this + 0xc);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x10))(piVar6,0);
      }
      piVar6 = *(int **)(this + 0x14);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x10))(piVar6,0);
      }
      iVar12 = param_2 * 0x28;
      fVar17 = *(float *)(this + iVar12 + 0x30) -
               (*(float *)(this + 0x58) - *(float *)(this + 0x30)) *
               *(float *)(this + iVar12 + 0x20);
      fVar18 = *(float *)(this + iVar12 + 0x34) -
               (*(float *)(this + 0x5c) - *(float *)(this + 0x34)) *
               *(float *)(this + iVar12 + 0x20);
    }
    pFVar11 = *(Flame **)(this + param_2 * 0x28 + 0x18);
    *(undefined4 *)(this + param_2 * 0x28 + 0x20) = param_3;
    *(float *)(this + param_2 * 0x28 + 0x24) = param_4;
    if (pFVar11 != (Flame *)0x0) {
      Flame::~Flame(pFVar11);
      operator_delete(pFVar11);
      *(undefined4 *)(this + param_2 * 0x28 + 0x18) = 0;
    }
    if ((cVar10 != '\0') &&
       ((((this[0x7c] != (RopeSegment)0xff || (this[0x7d] != (RopeSegment)0xff)) ||
         (this[0x7e] != (RopeSegment)0xff)) &&
        (((this[0x7c] != param_5._0_1_ || (this[0x7d] != param_5._1_1_)) ||
         (this[0x7e] != param_5._2_1_)))))) {
      fVar17 = *(float *)(this + 0x58);
      fVar18 = *(float *)(this + 0x30);
      fVar19 = fVar17 - fVar18;
      fVar2 = *(float *)(this + 0x20);
      fVar3 = *(float *)(this + 0x34);
      fVar4 = *(float *)(this + 0x5c);
      fVar5 = *(float *)(this + 0x48);
      fVar16 = (1.0 - (fVar2 + fVar5)) * *(float *)(this + 0x68);
      lVar13 = (longdouble)LevelScale::u(fVar5 * *(float *)(this + 0x68));
      piVar6 = *(int **)(this + 4);
      pcVar7 = *(code **)(*piVar6 + 8);
      fVar20 = (float)lVar13 / (float)(int)((float)piVar6[0x28] * (float)piVar6[0x24]);
      lVar13 = (longdouble)
               LevelScale::posy((fVar3 + fVar4 + (fVar2 - fVar5) * (fVar4 - fVar3)) * 0.5);
      fVar3 = *(float *)(*(int *)(this + 4) + 0xac);
      lVar14 = (longdouble)
               LevelScale::posx(((fVar18 + fVar17 + fVar19 * fVar2 + -4.0) -
                                (fVar19 * fVar5 + fVar16)) * 0.5);
      (*pcVar7)(piVar6,(float)lVar14,(float)lVar13 - fVar3 * 0.5);
      fVar16 = fVar16 + 4.0;
      lVar13 = (longdouble)LevelScale::sizex(fVar16);
      iVar12 = *(int *)(this + 0x78);
      iVar8 = *(int *)(this + 4);
      *(float *)(iVar8 + 0xa8) = (float)lVar13;
      uVar1 = iVar12 * 0xc + 10;
      *(undefined1 *)(iVar8 + 0x4d) = 1;
      lVar13 = (longdouble)LevelScale::v((float)(uVar1 >> 0x10) * 65536.0 + (float)(uVar1 & 0xffff))
      ;
      iVar12 = *(int *)(*(int *)(this + 4) + 0xa4);
      fVar17 = *(float *)(*(int *)(this + 4) + 0x94);
      lVar14 = (longdouble)LevelScale::u(fVar16);
      iVar8 = *(int *)(*(int *)(this + 4) + 0xa0);
      fVar18 = *(float *)(*(int *)(this + 4) + 0x90);
      uVar1 = *(int *)(this + 0x78) * 0xc + 2;
      lVar15 = (longdouble)LevelScale::v((float)(uVar1 >> 0x10) * 65536.0 + (float)(uVar1 & 0xffff))
      ;
      this_00 = *(GfxSprite **)(this + 4);
      sys::gfx::GfxSprite::SetTextureCoords
                (this_00,fVar20,
                 (float)lVar15 /
                 (float)(int)((float)*(int *)(this_00 + 0xa4) * *(float *)(this_00 + 0x94)),
                 (float)lVar14 / (float)(int)((float)iVar8 * fVar18) + fVar20,
                 (float)lVar13 / (float)(int)((float)iVar12 * fVar17));
      *(undefined4 *)(this + param_2 * 0x28 + 0x24) = 0x3f800000;
      *(undefined4 *)(this + param_2 * 0x28 + 0x1c) = 2;
      createCharEnd(this,param_2);
      return;
    }
    lVar13 = (longdouble)LevelScale::posy(fVar18);
    lVar14 = (longdouble)LevelScale::posx(fVar17);
    pGVar9 = *(Gfx **)this;
    local_24 = (float)lVar14;
    local_20 = (float)lVar13;
    pFVar11 = operator_new(0x2c);
                    /* try { // try from 001f02d6 to 001f02da has its CatchHandler @ 001f03ef */
    Flame::Flame(pFVar11,(SpriteColor *)&param_5,(TVector *)&local_24,1001.0,-1,pGVar9,false);
    *(Flame **)(this + param_2 * 0x28 + 0x18) = pFVar11;
    lVar13 = (longdouble)LevelScale::scale(1.0);
    Flame::setScale(*(Flame **)(this + param_2 * 0x28 + 0x18),(float)lVar13);
    Flame::setRotation(*(Flame **)(this + param_2 * 0x28 + 0x18),
                       *(float *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x20));
    Flame::setParent(*(Flame **)(this + param_2 * 0x28 + 0x18),*(Gfx **)this);
    *(undefined4 *)(this + param_2 * 0x28 + 0x28) = 0xc3800000;
    if (1.0 <= param_4) {
      *(undefined4 *)(this + param_2 * 0x28 + 0x1c) = 2;
      Flame::setVisible(*(Flame **)(this + param_2 * 0x28 + 0x18),false,false);
      return;
    }
    *(undefined4 *)(this + param_2 * 0x28 + 0x1c) = 1;
    Flame::setVisible(*(Flame **)(this + param_2 * 0x28 + 0x18),true,false);
  }
  return;
}



/* 0x001e0410 game::RopeSegment::lightAdjacent */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::RopeSegment::lightAdjacent(game::RopeEnds::RopePoint, game::Flame*) */

int __thiscall game::RopeSegment::lightAdjacent(RopeSegment *this,int param_2,int param_3)

{
  RopeSegment *pRVar1;
  float fVar2;
  RopeSegment *pRVar3;
  int iVar4;
  RopeSegment *pRVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_3c;
  float local_38;
  int local_34;
  undefined2 local_1f;
  
  local_1f = 0xffff;
  if (param_3 != 0) {
    local_1f = *(undefined2 *)(param_3 + 4);
  }
  iVar4 = param_2 * 0x28;
  pRVar1 = this + iVar4 + 0x38;
  if (param_2 == 0) {
    local_38 = (*(float *)(this + 0x58) - *(float *)(this + 0x30)) * *(float *)(this + 0x20) +
               *(float *)(this + 0x30);
    local_3c = *(float *)(this + 0x20) * (*(float *)(this + 0x5c) - *(float *)(this + 0x34)) +
               *(float *)(this + 0x34);
  }
  else {
    local_38 = *(float *)(this + iVar4 + 0x30) -
               (*(float *)(this + 0x58) - *(float *)(this + 0x30)) * *(float *)(this + iVar4 + 0x20)
    ;
    local_3c = *(float *)(this + iVar4 + 0x34) -
               (*(float *)(this + 0x5c) - *(float *)(this + 0x34)) * *(float *)(this + iVar4 + 0x20)
    ;
  }
  pRVar5 = *(RopeSegment **)(this + iVar4 + 0x38);
  local_34 = 0;
  if (pRVar5 == pRVar1) {
    return 0;
  }
LAB_001f04da:
  do {
    pRVar3 = *(RopeSegment **)(pRVar5 + 8);
    if (*(char *)(*(int *)(pRVar3 + 4) + 0x5c) != '\0') {
      fVar9 = *(float *)(pRVar3 + 0x58) - *(float *)(pRVar3 + 0x30);
      fVar2 = *(float *)(pRVar3 + 0x20);
      fVar8 = *(float *)(pRVar3 + 0x5c) - *(float *)(pRVar3 + 0x34);
      fVar7 = local_38 - (fVar9 * fVar2 + *(float *)(pRVar3 + 0x30));
      fVar6 = (local_3c - *(float *)(pRVar3 + 0x34)) - fVar8 * fVar2;
      fVar7 = fVar6 * fVar6 + fVar7 * fVar7;
      fVar6 = *(float *)(pRVar3 + 0x48);
      fVar9 = local_38 - (*(float *)(pRVar3 + 0x58) - fVar9 * fVar6);
      fVar8 = local_3c - (*(float *)(pRVar3 + 0x5c) - fVar8 * fVar6);
      fVar8 = fVar8 * fVar8 + fVar9 * fVar9;
      if (fVar8 <= fVar7) {
        if ((*(int *)(pRVar3 + 0x44) != 1) &&
           (((*(int *)(pRVar3 + 0x1c) != 1 ||
             (4.0 <= *(float *)(pRVar3 + 0x68) - fVar2 * *(float *)(pRVar3 + 0x68))) &&
            (fVar8 < 64.0)))) {
          light(pRVar3,1,fVar6,*(undefined4 *)(this + (1 - param_2) * 0x28 + 0x24),local_1f,0);
          local_34 = local_34 + 1;
        }
      }
      else if (((*(int *)(pRVar3 + 0x1c) != 1) &&
               ((*(int *)(pRVar3 + 0x44) != 1 ||
                (4.0 <= *(float *)(pRVar3 + 0x68) - fVar6 * *(float *)(pRVar3 + 0x68))))) &&
              (fVar7 < 64.0)) {
        light(pRVar3,0,fVar2,*(undefined4 *)(this + (1 - param_2) * 0x28 + 0x24),local_1f,0);
        pRVar5 = *(RopeSegment **)pRVar5;
        local_34 = local_34 + 1;
        if (pRVar5 == pRVar1) {
          return local_34;
        }
        goto LAB_001f04da;
      }
    }
    pRVar5 = *(RopeSegment **)pRVar5;
    if (pRVar5 == pRVar1) {
      return local_34;
    }
  } while( true );
}



/* 0x001e0720 game::RopeSegment::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::RopeSegment::tick(float) */

void __thiscall game::RopeSegment::tick(RopeSegment *this,float param_1)

{
  GfxSprite *pGVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  RopeSegmentTip *this_00;
  RopeSegment *pRVar6;
  int *piVar7;
  longdouble lVar8;
  longdouble lVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  char local_38;
  undefined1 local_23;
  char local_22 [2];
  char *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f0729;
  pGVar1 = *(GfxSprite **)(this + 0x10);
  if ((pGVar1 != (GfxSprite *)0x0) && (pGVar1[0x5c] != (GfxSprite)0x0)) {
    sys::gfx::GfxSprite::animTick(pGVar1,param_1);
  }
  pGVar1 = *(GfxSprite **)(this + 0x14);
  if ((pGVar1 == (GfxSprite *)0x0) || (pGVar1[0x5c] == (GfxSprite)0x0)) {
    iVar5 = *(int *)(this + 0x78);
  }
  else {
    sys::gfx::GfxSprite::animTick(pGVar1,param_1);
    iVar5 = *(int *)(this + 0x78);
  }
  local_22[1] = '\0';
  local_22[0] = '\0';
  if (iVar5 == 9) {
    local_22[1] = '\0';
    local_22[0] = '\0';
    if ((*(float *)(this + 0x20) <= 0.0) || (*(int *)(this + 0x1c) != 0)) {
      if ((*(float *)(this + 0x48) <= 0.0) || (iVar5 = 1, *(int *)(this + 0x44) != 0))
      goto LAB_001f076d;
    }
    else {
      iVar5 = 0;
    }
    (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4),1);
    fVar11 = *(float *)(this + iVar5 * 0x28 + 0x20);
    local_22[iVar5] = '\x01';
    fVar11 = fVar11 - (param_1 * 256.0) / *(float *)(this + 0x68);
    *(float *)(this + iVar5 * 0x28 + 0x20) = fVar11;
    if (fVar11 < 0.0) {
      *(undefined4 *)(this + iVar5 * 0x28 + 0x20) = 0;
      createWebEnd(this,iVar5);
    }
  }
LAB_001f076d:
  this_00 = (RopeSegmentTip *)(this + 0x18);
  iVar5 = 0;
  do {
    if (*(int *)(this_00 + 4) == 1) {
      Flame::setRotation(*(Flame **)this_00,
                         *(float *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x20));
      lVar8 = (longdouble)
              RopeSegmentTip::getMapAngleDifference
                        (this_00,*(float *)(this + 0x6c),
                         *(float *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x20));
      fVar11 = param_1;
      lVar8 = (longdouble)RopeSegmentTip::blendAngle((float)this_00,(float)lVar8);
      if (iVar5 == 1) {
        if ((float)lVar8 <= 0.0) {
          lVar8 = (longdouble)((float)lVar8 + 3.1415927);
        }
        else {
          lVar8 = (longdouble)((float)lVar8 - 3.1415927);
        }
      }
      fVar10 = (float)lVar8;
      lVar8 = (longdouble)RopeSegmentTip::scaleAngle(this_00,fVar10);
      if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
         (iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                                      fVar10,fVar11), iVar4 != 0)) {
                    /* try { // try from 001f0da6 to 001f0daa has its CatchHandler @ 001f0eac */
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_atexit(PersistentData::~PersistentData,
                     SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000)
        ;
      }
      if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._28_4_ != 4) {
        lVar9 = (longdouble)RopeSegmentTip::calculateDecayGrowRate(this_00,param_1,(float)lVar8);
        *(float *)(this_00 + 0xc) = (float)lVar9 + *(float *)(this_00 + 0xc);
      }
      lVar8 = (longdouble)RopeSegmentTip::calculateBurnRate(this_00,param_1,(float)lVar8);
      *(float *)(this_00 + 0x14) = (float)lVar8;
      if (*(float *)(this_00 + 0xc) < 0.0) {
        *(undefined4 *)(this_00 + 0xc) = 0;
      }
      else if (1.0 <= *(float *)(this_00 + 0xc)) goto LAB_001f0780;
      iVar4 = Singleton<Game>::_GetHiddenPtr()::_instance;
      fVar11 = *(float *)(this_00 + 0xc);
      local_22[iVar5] = '\x01';
      fVar10 = 1.0 - fVar11;
      if (1.0 - fVar11 <= 0.1) {
        fVar10 = 0.1;
      }
      *(float *)(this_00 + 8) =
           (param_1 * *(float *)(iVar4 + 0x3c) * *(float *)(this_00 + 0x14)) /
           *(float *)(this + 0x68) + *(float *)(this_00 + 8);
      Flame::setEmissionScale(*(Flame **)this_00,fVar10);
    }
LAB_001f0780:
    iVar5 = iVar5 + 1;
    this_00 = this_00 + 0x28;
  } while (iVar5 != 2);
  local_38 = local_22[0];
  if ((local_22[0] == '\0') && (local_22[1] == '\0')) goto LAB_001f07a7;
  fVar11 = *(float *)(this + 0x20);
  if (fVar11 < 1.0) {
    fVar10 = *(float *)(this + 0x48);
    iVar5 = 0;
    if (1.0 <= fVar10) {
      if ((*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 4) == 0) &&
         (iVar5 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc),
         piVar7 = *(int **)(iVar5 + 0x28), piVar7 != (int *)(iVar5 + 0x28))) {
        do {
          piVar2 = (int *)piVar7[2];
          if (((char)piVar2[8] == '\0') && (this == (RopeSegment *)piVar2[6])) {
            (**(code **)(*piVar2 + 0xc))(piVar2,*(undefined4 *)(this + 0x40));
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)(*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4
                                                    ) + 0xc) + 0x28));
      }
      uVar13 = *(undefined4 *)(this + 0x40);
      uVar12 = 0;
      goto LAB_001f0973;
    }
  }
  else {
    if ((*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 4) == 0) &&
       (iVar5 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc),
       piVar7 = *(int **)(iVar5 + 0x28), piVar7 != (int *)(iVar5 + 0x28))) {
      do {
        piVar2 = (int *)piVar7[2];
        if (((char)piVar2[8] == '\0') && (this == (RopeSegment *)piVar2[6])) {
          (**(code **)(*piVar2 + 0xc))(piVar2,*(undefined4 *)(this + 0x18));
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)(*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4)
                                         + 0xc) + 0x28));
    }
    uVar13 = *(undefined4 *)(this + 0x18);
    uVar12 = 1;
LAB_001f0973:
    iVar5 = lightAdjacent(this,uVar12,uVar13);
    fVar11 = *(float *)(this + 0x20);
    fVar10 = *(float *)(this + 0x48);
  }
  if (fVar11 + fVar10 < 1.0) {
    resizeSprite(this);
  }
  else {
    destroyRope(this);
    if (iVar5 == 0) {
      local_20[0] = &DAT_0034a944;
      DAT_003448d0 = ~sys::Math::fastRand + DAT_003448d0;
      DAT_003448cc = (DAT_003448d0 >> 0x18 ^ DAT_003448d0 * 0x100) + DAT_003448cc;
      DAT_003448c8 = (DAT_003448cc >> 0x10 ^ DAT_003448cc * 0x10000) + DAT_003448c8;
      sys::Math::fastRand = sys::Math::fastRand + (DAT_003448c8 >> 8 ^ DAT_003448c8 * 0x1000000);
      if (sys::Math::fastRand % 3 == 0) {
                    /* try { // try from 001f0e61 to 001f0e85 has its CatchHandler @ 001f0e8b */
        FUN_002a4600(local_20,"audio/sfx/fire_go_out1.wav");
      }
      else if (sys::Math::fastRand % 3 == 1) {
        FUN_002a4600(local_20,"audio/sfx/fire_go_out2.wav");
      }
      else {
                    /* try { // try from 001f0a25 to 001f0a3d has its CatchHandler @ 001f0e8b */
        FUN_002a4600(local_20,"audio/sfx/fire_go_out3.wav");
      }
      sys::audio::Sound::Play(local_20[0],1.0);
      FUN_002a3b60(local_20[0] + -0xc,&local_23);
    }
  }
LAB_001f07a7:
  iVar5 = 0;
  pRVar6 = this;
  while( true ) {
    if ((((local_38 == '\0') && (*(Flame **)(pRVar6 + 0x18) != (Flame *)0x0)) &&
        (cVar3 = Flame::visible(*(Flame **)(pRVar6 + 0x18)), cVar3 != '\0')) &&
       ((*(int *)(pRVar6 + 0x1c) != 2 &&
        (1.0 < *(float *)(pRVar6 + 0x24) || *(float *)(pRVar6 + 0x24) == 1.0)))) {
      Flame::setVisible(*(Flame **)(pRVar6 + 0x18),false,false);
      *(undefined4 *)(pRVar6 + 0x1c) = 2;
      *(undefined4 *)(pRVar6 + 0x28) = 0xc3800000;
      if (*(int *)(this + 0x78) != 9) {
        createCharEnd(this,iVar5);
      }
      local_20[0] = &DAT_0034a944;
      DAT_003448d0 = ~sys::Math::fastRand + DAT_003448d0;
      DAT_003448cc = (DAT_003448d0 >> 0x18 ^ DAT_003448d0 * 0x100) + DAT_003448cc;
      DAT_003448c8 = (DAT_003448cc >> 0x10 ^ DAT_003448cc * 0x10000) + DAT_003448c8;
      sys::Math::fastRand = (DAT_003448c8 >> 8 ^ DAT_003448c8 * 0x1000000) + sys::Math::fastRand;
      if (sys::Math::fastRand % 3 == 0) {
                    /* try { // try from 001f0df1 to 001f0e25 has its CatchHandler @ 001f0ec4 */
        FUN_002a4600(local_20,"audio/sfx/fire_go_out1.wav");
      }
      else if (sys::Math::fastRand % 3 == 1) {
        FUN_002a4600(local_20,"audio/sfx/fire_go_out2.wav");
      }
      else {
                    /* try { // try from 001f08a3 to 001f08bb has its CatchHandler @ 001f0ec4 */
        FUN_002a4600(local_20,"audio/sfx/fire_go_out3.wav");
      }
      sys::audio::Sound::Play(local_20[0],1.0);
      FUN_002a3b60(local_20[0] + -0xc,&local_23);
    }
    pRVar6 = pRVar6 + 0x28;
    if (iVar5 == 1) break;
    iVar5 = 1;
    local_38 = local_22[1];
  }
  return;
}



/* 0x001e0f20 game::RopeSegment::RopeSegment */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::RopeSegment::RopeSegment(math::TVector<float, 2> const&, math::TVector<float, 2> const&,
   unsigned int, sys::gfx::GfxSprite::SpriteColor const&, sys::Ref<sys::gfx::Gfx>) */

void __thiscall
game::RopeSegment::RopeSegment
          (RopeSegment *this,float *param_1,float *param_2,undefined4 param_3,undefined2 *param_4,
          int *param_6)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  GfxSprite *pGVar7;
  longdouble lVar8;
  longdouble lVar9;
  longdouble lVar10;
  float fVar11;
  float fVar12;
  float __x;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1f0f29;
  *(RopeSegment **)(this + 0x38) = this + 0x38;
  *(RopeSegment **)(this + 0x3c) = this + 0x38;
  *(undefined4 *)this = 0;
  *(RopeSegment **)(this + 0x70) = this + 0x70;
  *(RopeSegment **)(this + 0x74) = this + 0x70;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(RopeSegment **)(this + 0x60) = this + 0x60;
  *(RopeSegment **)(this + 100) = this + 0x60;
  *(undefined4 *)(this + 0x78) = param_3;
  *(undefined2 *)(this + 0x7c) = *param_4;
  this[0x7e] = *(RopeSegment *)(param_4 + 1);
  iVar3 = *param_6;
  *(int *)this = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(float *)(this + 0x30) = *param_1;
  *(float *)(this + 0x34) = param_1[1];
  *(float *)(this + 0x58) = *param_2;
  *(float *)(this + 0x5c) = param_2[1];
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0xc3800000;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0xc3800000;
                    /* try { // try from 001f1035 to 001f1039 has its CatchHandler @ 001f1479 */
  FUN_002a5b70(&local_24,"gfx/rope",&local_27);
                    /* try { // try from 001f1053 to 001f1057 has its CatchHandler @ 001f13e5 */
  FUN_002a5b70(local_20,&DAT_002ba850,&local_26);
                    /* try { // try from 001f105f to 001f1063 has its CatchHandler @ 001f147d */
  pGVar7 = operator_new(0xe0);
                    /* try { // try from 001f1079 to 001f107d has its CatchHandler @ 001f1415 */
  sys::gfx::GfxSprite::GfxSprite(pGVar7,(string *)&local_24,(string *)local_20);
  piVar4 = *(int **)(this + 4);
  if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 + -1 == 0)) {
                    /* try { // try from 001f13bd to 001f13bf has its CatchHandler @ 001f147d */
    (**(code **)(*piVar4 + 4))(piVar4);
  }
  *(GfxSprite **)(this + 4) = pGVar7;
  if (pGVar7 != (GfxSprite *)0x0) {
    *(int *)(pGVar7 + 4) = *(int *)(pGVar7 + 4) + 1;
  }
  FUN_002a3b60(local_20[0] + -0xc,&local_25);
  FUN_002a3b60(local_24 + -0xc,local_20);
                    /* try { // try from 001f10e0 to 001f13a4 has its CatchHandler @ 001f1479 */
  sys::gfx::Gfx::setParent(*(Gfx **)(this + 4),(Gfx *)*param_6);
  lVar8 = (longdouble)LevelScale::sizey(8.0);
  piVar4 = *(int **)(this + 4);
  piVar4[0x2b] = (int)(float)lVar8;
  fVar12 = param_1[1];
  fVar2 = param_2[1];
  fVar11 = fVar12 - fVar2;
  __x = *param_1 - *param_2;
  *(undefined1 *)((int)piVar4 + 0x4d) = 1;
  *(float *)(this + 0x68) = SQRT(fVar11 * fVar11 + __x * __x);
  fVar11 = atan2f(fVar11,__x);
  iVar3 = *piVar4;
  *(float *)(this + 0x6c) = fVar11;
  pcVar5 = *(code **)(iVar3 + 8);
  lVar8 = (longdouble)LevelScale::posy((fVar12 + fVar2) * 0.5);
  fVar12 = *(float *)(*(int *)(this + 4) + 0xac);
  lVar9 = (longdouble)
          LevelScale::posx((*param_2 + *param_1 + (-4.0 - *(float *)(this + 0x68))) * 0.5);
  (*pcVar5)(piVar4,(float)lVar9,(float)lVar8 - fVar12 * 0.5);
  iVar3 = *(int *)(this + 4);
  *(undefined4 *)(iVar3 + 0x68) = *(undefined4 *)(this + 0x6c);
  fVar12 = *(float *)(this + 0x68);
  *(undefined1 *)(iVar3 + 0x4d) = 1;
  lVar8 = (longdouble)LevelScale::sizey(fVar12 + 4.0);
  iVar3 = *(int *)(this + 0x78);
  iVar6 = *(int *)(this + 4);
  *(float *)(iVar6 + 0xa8) = (float)lVar8;
  uVar1 = iVar3 * 0xc + 10;
  *(undefined1 *)(iVar6 + 0x4d) = 1;
  lVar8 = (longdouble)LevelScale::v((float)(uVar1 >> 0x10) * 65536.0 + (float)(uVar1 & 0xffff));
  iVar3 = *(int *)(*(int *)(this + 4) + 0xa4);
  fVar12 = *(float *)(*(int *)(this + 4) + 0x94);
  lVar9 = (longdouble)LevelScale::u(*(float *)(this + 0x68) + 4.0);
  iVar6 = *(int *)(*(int *)(this + 4) + 0xa0);
  fVar2 = *(float *)(*(int *)(this + 4) + 0x90);
  uVar1 = *(int *)(this + 0x78) * 0xc + 2;
  lVar10 = (longdouble)LevelScale::v((float)(uVar1 >> 0x10) * 65536.0 + (float)(uVar1 & 0xffff));
  pGVar7 = *(GfxSprite **)(this + 4);
  sys::gfx::GfxSprite::SetTextureCoords
            (pGVar7,0.0,
             (float)lVar10 /
             (float)(int)((float)*(int *)(pGVar7 + 0xa4) * *(float *)(pGVar7 + 0x94)),
             (float)lVar9 / (float)(int)((float)iVar6 * fVar2),
             (float)lVar8 / (float)(int)((float)iVar3 * fVar12));
  piVar4 = *(int **)(this + 4);
  fVar12 = *(float *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x40) + 0.001;
  pcVar5 = *(code **)(*piVar4 + 0xc);
  *(float *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x40) = fVar12;
  (*pcVar5)(piVar4,fVar12);
  if (*(int *)(this + 0x78) == 9) {
                    /* try { // try from 001f13d9 to 001f13db has its CatchHandler @ 001f1479 */
    (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4),0);
    return;
  }
  return;
}



/* 0x001e14e0 game::RopeSegment::~RopeSegment */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::RopeSegment::~RopeSegment() */

void __thiscall game::RopeSegment::~RopeSegment(RopeSegment *this)

{
  Flame *pFVar1;
  RopeSegment *pRVar2;
  int *piVar3;
  int iVar4;
  RopeSegment *pRVar5;
  RopeSegment *pRVar6;
  RopeSegment *pRVar7;
  
  pFVar1 = *(Flame **)(this + 0x40);
  if (pFVar1 != (Flame *)0x0) {
                    /* try { // try from 001f1501 to 001f152b has its CatchHandler @ 001f1688 */
    Flame::~Flame(pFVar1);
    operator_delete(pFVar1);
    *(undefined4 *)(this + 0x40) = 0;
  }
  pFVar1 = *(Flame **)(this + 0x18);
  if (pFVar1 != (Flame *)0x0) {
    Flame::~Flame(pFVar1);
    operator_delete(pFVar1);
    *(undefined4 *)(this + 0x18) = 0;
  }
  pRVar6 = *(RopeSegment **)(this + 0x70);
  if (this + 0x70 != *(RopeSegment **)(this + 0x70)) {
    while( true ) {
      pRVar5 = *(RopeSegment **)pRVar6;
      operator_delete(pRVar6);
      if (this + 0x70 == pRVar5) break;
      pRVar6 = pRVar5;
    }
  }
  pRVar6 = this + 0x68;
  do {
    pRVar7 = pRVar6 + -0x28;
    pRVar5 = *(RopeSegment **)(pRVar6 + -8);
    if (*(RopeSegment **)(pRVar6 + -8) != pRVar6 + -8) {
      while( true ) {
        pRVar2 = *(RopeSegment **)pRVar5;
        operator_delete(pRVar5);
        if (pRVar2 == pRVar6 + -8) break;
        pRVar5 = pRVar2;
      }
    }
    pRVar6 = pRVar7;
  } while (this + 0x18 != pRVar7);
                    /* try { // try from 001f15b0 to 001f15b4 has its CatchHandler @ 001f1675 */
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 0x14));
                    /* try { // try from 001f15bf to 001f15c3 has its CatchHandler @ 001f1662 */
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 0x10));
                    /* try { // try from 001f15ce to 001f15d2 has its CatchHandler @ 001f164f */
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 0xc));
                    /* try { // try from 001f15dd to 001f15e1 has its CatchHandler @ 001f163c */
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 8));
                    /* try { // try from 001f15ec to 001f15f0 has its CatchHandler @ 001f1626 */
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 4));
  piVar3 = *(int **)this;
  if (piVar3 != (int *)0x0) {
    iVar4 = piVar3[1];
    piVar3[1] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
    *(undefined4 *)this = 0;
  }
  return;
}



/* 0x001e1700 game::RopeSegment::splitRope */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::RopeSegment::splitRope(std::list<game::RopeSegment*, std::allocator<game::RopeSegment*> >&,
   float, std::list<game::Bug*, std::allocator<game::Bug*> > const&, bool,
   sys::gfx::GfxSprite::SpriteColor) */

void __thiscall
game::RopeSegment::splitRope
          (RopeSegment *this,undefined4 param_1,float param_2,int *param_3,char param_4,
          undefined4 param_6)

{
  list *plVar1;
  RopeSegment *pRVar2;
  RopeSegment *pRVar3;
  Bug *this_00;
  RopeSegment *pRVar4;
  RopeSegment *this_01;
  RopeSegment *this_02;
  void *pvVar5;
  int iVar6;
  RopeSegment *pRVar7;
  RopeSegment *pRVar8;
  RopeSegment *pRVar9;
  int *piVar10;
  float fVar11;
  RopeSegment *pRVar12;
  undefined4 uVar13;
  undefined1 uVar14;
  int local_44;
  list *local_40;
  list *local_34;
  RopeSegment *local_28;
  float local_24;
  float local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1f1709;
  local_28 = *(RopeSegment **)this;
  local_20 = (*(float *)(this + 0x5c) - *(float *)(this + 0x34)) * param_2 + *(float *)(this + 0x34)
  ;
  local_24 = (*(float *)(this + 0x58) - *(float *)(this + 0x30)) * param_2 + *(float *)(this + 0x30)
  ;
  if (local_28 != (RopeSegment *)0x0) {
    *(int *)(local_28 + 4) = *(int *)(local_28 + 4) + 1;
  }
                    /* try { // try from 001f177d to 001f1781 has its CatchHandler @ 001f2012 */
  this_01 = operator_new(0x8c);
  pRVar12 = this + 0x7c;
                    /* try { // try from 001f17b0 to 001f17b4 has its CatchHandler @ 001f1ff0 */
  RopeSegment(this_01,this + 0x30,&local_24,*(undefined4 *)(this + 0x78),pRVar12,&local_28);
  sys::Ref<sys::gfx::Gfx>::DefRef((Ref<sys::gfx::Gfx> *)&local_28);
  local_28 = *(RopeSegment **)this;
  if (local_28 != (RopeSegment *)0x0) {
    *(int *)(local_28 + 4) = *(int *)(local_28 + 4) + 1;
  }
                    /* try { // try from 001f17d7 to 001f17db has its CatchHandler @ 001f1fec */
  this_02 = operator_new(0x8c);
                    /* try { // try from 001f1807 to 001f180b has its CatchHandler @ 001f1fca */
  RopeSegment(this_02,&local_24,this + 0x58,*(undefined4 *)(this + 0x78),pRVar12,&local_28);
  sys::Ref<sys::gfx::Gfx>::DefRef((Ref<sys::gfx::Gfx> *)&local_28);
  if (*(int *)(this + 0x78) == 9) {
    (**(code **)(**(int **)(this_01 + 4) + 0x10))(*(int **)(this_01 + 4),1);
    (**(code **)(**(int **)(this_02 + 4) + 0x10))(*(int **)(this_02 + 4),1);
    if ((*(int *)(this + 8) != 0) && (*(char *)(*(int *)(this + 8) + 0x5c) != '\0')) {
      createWebEnd(this_01,0);
    }
    if ((*(int *)(this + 0xc) != 0) && (*(char *)(*(int *)(this + 0xc) + 0x5c) != '\0')) {
      createWebEnd(this_02,1);
    }
  }
  local_40 = (list *)(this + 0x38);
  std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::operator=
            ((list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)(this_01 + 0x38),
             local_40);
  pvVar5 = operator_new(0xc);
  if (pvVar5 != (void *)0xfffffff8) {
    *(RopeSegment **)((int)pvVar5 + 8) = this_02;
  }
  FUN_0026a6c0(pvVar5,this_01 + 0x60);
  std::list<game::Bug*,std::allocator<game::Bug*>>::operator=
            ((list<game::Bug*,std::allocator<game::Bug*>> *)(this_01 + 0x70),(list *)(this + 0x70));
  std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::operator=
            ((list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)(this_02 + 0x60),
             (list *)(this + 0x60));
  pvVar5 = operator_new(0xc);
  if (pvVar5 != (void *)0xfffffff8) {
    *(RopeSegment **)((int)pvVar5 + 8) = this_01;
  }
  FUN_0026a6c0(pvVar5,this_02 + 0x38);
  std::list<game::Bug*,std::allocator<game::Bug*>>::operator=
            ((list<game::Bug*,std::allocator<game::Bug*>> *)(this_02 + 0x70),(list *)(this + 0x70));
  local_44 = 0;
  local_34 = (list *)(this + 0x60);
  while( true ) {
    for (plVar1 = *(list **)local_40; plVar1 != local_40; plVar1 = *(list **)plVar1) {
      pRVar2 = *(RopeSegment **)(plVar1 + 8);
      iVar6 = RopeSegmentTip::measureEnds((RopeSegmentTip *)(local_34 + -0x48),pRVar2);
      pRVar7 = pRVar2 + 0x38;
      if (*(RopeSegment **)(pRVar2 + 0x38) != pRVar7) {
        pRVar8 = pRVar7;
        pRVar9 = *(RopeSegment **)(pRVar2 + 0x38);
        local_28 = this;
        while( true ) {
          pRVar3 = *(RopeSegment **)pRVar9;
          pRVar4 = pRVar8;
          if ((this == *(RopeSegment **)(pRVar9 + 8)) &&
             (pRVar4 = pRVar9, (RopeSegment *)&local_28 != pRVar9 + 8)) {
            FUN_0026a6e0(pRVar9);
            operator_delete(pRVar9);
            pRVar4 = pRVar8;
          }
          pRVar8 = pRVar4;
          if (pRVar7 == pRVar3) break;
          pRVar9 = pRVar3;
        }
        if (pRVar7 != pRVar8) {
          FUN_0026a6e0(pRVar8);
          operator_delete(pRVar8);
        }
      }
      pRVar7 = pRVar2 + 0x60;
      local_28 = this;
      if (*(RopeSegment **)(pRVar2 + 0x60) != pRVar7) {
        pRVar8 = pRVar7;
        pRVar9 = *(RopeSegment **)(pRVar2 + 0x60);
        while( true ) {
          pRVar3 = *(RopeSegment **)pRVar9;
          pRVar4 = pRVar8;
          if ((this == *(RopeSegment **)(pRVar9 + 8)) &&
             (pRVar4 = pRVar9, (RopeSegment *)&local_28 != pRVar9 + 8)) {
            FUN_0026a6e0(pRVar9);
            operator_delete(pRVar9);
            pRVar4 = pRVar8;
          }
          pRVar8 = pRVar4;
          if (pRVar7 == pRVar3) break;
          pRVar9 = pRVar3;
        }
        if (pRVar8 != pRVar7) {
          FUN_0026a6e0(pRVar8);
          operator_delete(pRVar8);
        }
      }
      if (local_44 == 0) {
        pvVar5 = operator_new(0xc);
        if (pvVar5 != (void *)0xfffffff8) {
          *(RopeSegment **)((int)pvVar5 + 8) = this_01;
        }
      }
      else {
        pvVar5 = operator_new(0xc);
        if (pvVar5 != (void *)0xfffffff8) {
          *(RopeSegment **)((int)pvVar5 + 8) = this_02;
        }
      }
      FUN_0026a6c0(pvVar5,pRVar2 + iVar6 * 0x28 + 0x38);
    }
    uVar14 = (undefined1)((uint)pRVar12 >> 0x18);
    local_44 = local_44 + 1;
    if (local_44 == 2) break;
    local_40 = local_34;
    local_34 = local_34 + 0x28;
  }
  piVar10 = (int *)*param_3;
  if (piVar10 != param_3) {
LAB_001f1b56:
    do {
      this_00 = (Bug *)piVar10[2];
      if (this == *(RopeSegment **)(this_00 + 0x18)) {
        if (*(int *)(this_00 + 0x14) == 0) {
          fVar11 = *(float *)(this_00 + 0x1c);
          if (fVar11 < param_2) {
            fVar11 = fVar11 * (1.0 / param_2);
LAB_001f1b86:
            Bug::setRope(this_00,this_01,fVar11);
            uVar14 = (undefined1)((uint)pRVar12 >> 0x18);
            piVar10 = (int *)*piVar10;
            if (piVar10 == param_3) break;
            goto LAB_001f1b56;
          }
          fVar11 = (fVar11 - param_2) * (1.0 / (1.0 - param_2));
LAB_001f1d02:
          Bug::setRope(this_00,this_02,fVar11);
        }
        else if (*(int *)(this_00 + 0x14) == 1) {
          fVar11 = *(float *)(this_00 + 0x1c);
          if (1.0 - fVar11 < param_2) {
            fVar11 = (fVar11 + -1.0) * (1.0 / param_2) + 1.0;
            goto LAB_001f1b86;
          }
          if (param_2 <= 1.0 - fVar11) {
            fVar11 = (1.0 / (param_2 - 1.0)) * ((1.0 - param_2) - fVar11) + 1.0;
            goto LAB_001f1d02;
          }
        }
      }
      uVar14 = (undefined1)((uint)pRVar12 >> 0x18);
      piVar10 = (int *)*piVar10;
    } while (piVar10 != param_3);
  }
  if (param_4 == '\0') {
    iVar6 = *(int *)(this + 0x1c);
  }
  else {
    uVar13 = CONCAT22(CONCAT11(uVar14,param_6._2_1_),(undefined2)param_6);
    light(this_01,1,0,0,uVar13,0);
    uVar13 = CONCAT13((char)((uint)uVar13 >> 0x18),(int3)param_6);
    light(this_02,0,0,0,uVar13,0);
    uVar14 = (undefined1)((uint)uVar13 >> 0x18);
    iVar6 = *(int *)(this + 0x1c);
  }
  if (iVar6 == 1) {
    uVar13 = CONCAT13(uVar14,*(undefined3 *)(*(int *)(this + 0x18) + 4));
    light(this_01,0,*(float *)(this + 0x20) / param_2,*(undefined4 *)(this + 0x24),uVar13,0);
    uVar14 = (undefined1)((uint)uVar13 >> 0x18);
    iVar6 = *(int *)(this + 0x44);
  }
  else {
    if (iVar6 == 2) {
      fVar11 = *(float *)(this + 0x20);
      *(undefined4 *)(this_01 + 0x24) = *(undefined4 *)(this + 0x24);
      *(undefined4 *)(this_01 + 0x1c) = 2;
      *(undefined4 *)(this_01 + 0x28) = 0xc3800000;
      *(float *)(this_01 + 0x20) = fVar11 / param_2;
      createCharEnd(this_01,0);
      resizeSprite(this_01);
    }
    iVar6 = *(int *)(this + 0x44);
  }
  if (iVar6 == 1) {
    light(this_02,1,*(float *)(this + 0x48) / (1.0 - param_2),*(undefined4 *)(this + 0x4c),
          CONCAT13(uVar14,*(undefined3 *)(*(int *)(this + 0x40) + 4)),0);
  }
  else if (iVar6 == 2) {
    fVar11 = *(float *)(this + 0x48);
    *(undefined4 *)(this_02 + 0x4c) = *(undefined4 *)(this + 0x4c);
    *(undefined4 *)(this_02 + 0x44) = 2;
    *(undefined4 *)(this_02 + 0x50) = 0xc3800000;
    *(float *)(this_02 + 0x48) = fVar11 / (1.0 - param_2);
    createCharEnd(this_02,1);
    resizeSprite(this_02);
  }
  if (LevelScale::TitleHack != '\0') {
    (**(code **)(**(int **)(this_01 + 4) + 0x14))(*(int **)(this_01 + 4),0xff,0xff,0xff,0);
    (**(code **)(**(int **)(this_02 + 4) + 0x14))(*(int **)(this_02 + 4),0xff,0xff,0xff,0);
  }
  pvVar5 = operator_new(0xc);
  if (pvVar5 != (void *)0xfffffff8) {
    *(RopeSegment **)((int)pvVar5 + 8) = this_01;
  }
  FUN_0026a6c0(pvVar5,param_1);
  pvVar5 = operator_new(0xc);
  if (pvVar5 != (void *)0xfffffff8) {
    *(RopeSegment **)((int)pvVar5 + 8) = this_02;
  }
  FUN_0026a6c0(pvVar5,param_1);
  return;
}


