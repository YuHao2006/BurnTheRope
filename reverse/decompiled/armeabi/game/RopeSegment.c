/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00162a20 game::RopeSegment::flameColor */

/* game::RopeSegment::flameColor(game::RopeEnds::RopePoint) const */

uint __thiscall game::RopeSegment::flameColor(RopeSegment *this,int param_2)

{
  int iVar1;
  uint3 local_10;
  
  if (param_2 == 0) {
    iVar1 = *(int *)(this + 0x18);
joined_r0x00172a62:
    if (iVar1 != 0) {
      local_10 = *(uint3 *)(iVar1 + 4);
      goto LAB_00172a3c;
    }
  }
  else if (param_2 == 1) {
    iVar1 = *(int *)(this + 0x40);
    goto joined_r0x00172a62;
  }
  local_10 = 0xffffff;
LAB_00172a3c:
  return (uint)local_10;
}



/* 0x00162a68 game::RopeSegment::setFlameColor */

/* game::RopeSegment::setFlameColor(game::RopeEnds::RopePoint, sys::gfx::GfxSprite::SpriteColor) */

void __thiscall game::RopeSegment::setFlameColor(RopeSegment *this,int param_2,undefined4 param_3)

{
  Flame *this_00;
  undefined4 local_c [3];
  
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



/* 0x00162a90 game::RopeSegment::distanceFromPoint */

/* game::RopeSegment::distanceFromPoint(math::TVector<float, 2> const&) const */

void __thiscall game::RopeSegment::distanceFromPoint(RopeSegment *this,TVector *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  uVar8 = *(undefined4 *)(this + 0x58);
  uVar11 = *(undefined4 *)(this + 0x30);
  uVar1 = __subsf3(uVar8,uVar11);
  uVar10 = *(undefined4 *)(this + 0x34);
  uVar2 = *(undefined4 *)(this + 0x5c);
  uVar3 = __subsf3(uVar2,uVar10);
  uVar6 = *(undefined4 *)(this + 0x48);
  uVar4 = __mulsf3(uVar1,uVar6);
  uVar4 = __subsf3(uVar8,uVar4);
  uVar6 = __mulsf3(uVar3,uVar6);
  uVar2 = __subsf3(uVar2,uVar6);
  uVar6 = *(undefined4 *)(this + 0x20);
  uVar1 = __mulsf3(uVar1,uVar6);
  uVar1 = __addsf3(uVar1,uVar11);
  uVar3 = __mulsf3(uVar3,uVar6);
  uVar3 = __addsf3(uVar3,uVar10);
  uVar6 = __subsf3(uVar4,uVar1);
  uVar8 = __subsf3(uVar2,uVar3);
  uVar9 = *(undefined4 *)param_1;
  uVar1 = __subsf3(uVar9,uVar1);
  uVar7 = *(undefined4 *)(param_1 + 4);
  uVar3 = __subsf3(uVar7,uVar3);
  uVar10 = __mulsf3(uVar3,uVar8);
  uVar11 = __mulsf3(uVar1,uVar6);
  uVar10 = __addsf3(uVar10,uVar11);
  iVar5 = __aeabi_fcmple(uVar10,0);
  if (iVar5 == 0) {
    uVar8 = __mulsf3(uVar8,uVar8);
    uVar6 = __mulsf3(uVar6,uVar6);
    uVar6 = __addsf3(uVar8,uVar6);
    iVar5 = __aeabi_fcmpge(uVar10,uVar6);
    if (iVar5 == 0) {
      uVar2 = __mulsf3(uVar3,uVar3);
      uVar1 = __mulsf3(uVar1,uVar1);
      uVar1 = __addsf3(uVar2,uVar1);
      uVar2 = __mulsf3(uVar10,uVar10);
      uVar2 = __divsf3(uVar2,uVar6);
      __subsf3(uVar1,uVar2);
    }
    else {
      uVar1 = __subsf3(uVar9,uVar4);
      uVar2 = __subsf3(uVar7,uVar2);
      uVar2 = __mulsf3(uVar2,uVar2);
      uVar1 = __mulsf3(uVar1,uVar1);
      __addsf3(uVar2,uVar1);
    }
  }
  else {
    uVar2 = __mulsf3(uVar3,uVar3);
    uVar1 = __mulsf3(uVar1,uVar1);
    __addsf3(uVar2,uVar1);
  }
  return;
}



/* 0x00162c10 game::RopeSegment::populateAdjacentcyLists */

/* game::RopeSegment::populateAdjacentcyLists(std::list<game::RopeSegment*,
   std::allocator<game::RopeSegment*> > const&) */

void __thiscall game::RopeSegment::populateAdjacentcyLists(RopeSegment *this,list *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  RopeSegment *pRVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  list *plVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  pRVar5 = this + 0x38;
  if (*(RopeSegment **)(this + 0x38) != pRVar5) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(RopeSegment **)(this + 0x38));
  }
  *(RopeSegment **)(this + 0x38) = pRVar5;
  *(RopeSegment **)(this + 0x3c) = pRVar5;
  pRVar5 = this + 0x60;
  if (*(RopeSegment **)(this + 0x60) != pRVar5) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(RopeSegment **)(this + 0x60));
  }
  *(RopeSegment **)(this + 0x60) = pRVar5;
  *(RopeSegment **)(this + 100) = pRVar5;
  plVar8 = *(list **)param_1;
  do {
    if (plVar8 == param_1) {
      return;
    }
    pRVar5 = *(RopeSegment **)(plVar8 + 8);
    if (this != pRVar5) {
      uVar1 = *(undefined4 *)(pRVar5 + 0x30);
      uVar10 = *(undefined4 *)(this + 0x30);
      uVar2 = __subsf3(uVar10,uVar1);
      uVar11 = *(undefined4 *)(pRVar5 + 0x34);
      uVar6 = *(undefined4 *)(this + 0x34);
      uVar3 = __subsf3(uVar6,uVar11);
      uVar3 = __mulsf3(uVar3,uVar3);
      uVar2 = __mulsf3(uVar2,uVar2);
      uVar3 = __addsf3(uVar3,uVar2);
      uVar9 = *(undefined4 *)(pRVar5 + 0x58);
      uVar2 = __subsf3(uVar10,uVar9);
      uVar10 = *(undefined4 *)(pRVar5 + 0x5c);
      uVar6 = __subsf3(uVar6,uVar10);
      uVar6 = __mulsf3(uVar6,uVar6);
      uVar2 = __mulsf3(uVar2,uVar2);
      uVar2 = __addsf3(uVar6,uVar2);
      iVar4 = __aeabi_fcmple(uVar2,uVar3);
      if (iVar4 == 0) {
        uVar2 = uVar3;
      }
      uVar3 = *(undefined4 *)(this + 0x58);
      uVar1 = __subsf3(uVar3,uVar1);
      uVar7 = *(undefined4 *)(this + 0x5c);
      uVar6 = __subsf3(uVar7,uVar11);
      uVar6 = __mulsf3(uVar6,uVar6);
      uVar1 = __mulsf3(uVar1,uVar1);
      uVar6 = __addsf3(uVar6,uVar1);
      uVar1 = __subsf3(uVar3,uVar9);
      uVar3 = __subsf3(uVar7,uVar10);
      uVar3 = __mulsf3(uVar3,uVar3);
      uVar1 = __mulsf3(uVar1,uVar1);
      uVar1 = __addsf3(uVar3,uVar1);
      iVar4 = __aeabi_fcmple(uVar1,uVar6);
      if (iVar4 == 0) {
        uVar1 = uVar6;
      }
      iVar4 = __aeabi_fcmplt(uVar2,0x41800000);
      if ((iVar4 != 0) && (iVar4 = __aeabi_fcmpgt(uVar1,uVar2), iVar4 != 0)) {
                    /* WARNING: Subroutine does not return */
        operator_new(0xc);
      }
      iVar4 = __aeabi_fcmplt(uVar1,0x41800000);
      if ((iVar4 != 0) && (iVar4 = __aeabi_fcmple(uVar1,uVar2), iVar4 != 0)) {
                    /* WARNING: Subroutine does not return */
        operator_new(0xc);
      }
    }
    plVar8 = *(list **)plVar8;
  } while( true );
}



/* 0x00162e18 game::RopeSegment::pruneAdjacentcyLists */

/* game::RopeSegment::pruneAdjacentcyLists(std::list<game::RopeSegment*,
   std::allocator<game::RopeSegment*> > const&) */

void game::RopeSegment::pruneAdjacentcyLists(list *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  list *plVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  list *plVar15;
  undefined4 *puVar16;
  list *local_50;
  undefined4 local_4c;
  list *local_48;
  list *local_38;
  list *local_2c [2];
  
  local_50 = param_1 + 0x38;
  local_48 = param_1 + 0x34;
  do {
    iVar10 = 0;
    plVar7 = *(list **)local_50;
    plVar15 = plVar7;
    if (local_50 != plVar7) {
      do {
        plVar15 = *(list **)plVar15;
        iVar10 = iVar10 + 1;
      } while (plVar15 != local_50);
      if (iVar10 != 1) {
        local_38 = plVar7;
        while( true ) {
          iVar6 = *(int *)(local_38 + 8);
          uVar11 = *(undefined4 *)(local_50 + -8);
          uVar1 = __subsf3(*(undefined4 *)(iVar6 + 0x30),uVar11);
          uVar8 = *(undefined4 *)local_48;
          uVar2 = __subsf3(*(undefined4 *)(iVar6 + 0x34),uVar8);
          uVar2 = __mulsf3(uVar2,uVar2);
          uVar1 = __mulsf3(uVar1,uVar1);
          uVar1 = __addsf3(uVar2,uVar1);
          uVar2 = __subsf3(*(undefined4 *)(iVar6 + 0x58),uVar11);
          uVar8 = __subsf3(*(undefined4 *)(iVar6 + 0x5c),uVar8);
          uVar8 = __mulsf3(uVar8,uVar8);
          uVar2 = __mulsf3(uVar2,uVar2);
          local_4c = __addsf3(uVar8,uVar2);
          iVar10 = __aeabi_fcmplt(uVar1,local_4c);
          if (iVar10 != 0) {
            local_4c = uVar1;
          }
          if (plVar7 != local_50) {
            do {
              iVar9 = *(int *)(plVar7 + 8);
              if (iVar6 == iVar9) {
                plVar7 = *(list **)plVar7;
              }
              else {
                uVar2 = *(undefined4 *)(iVar9 + 0x30);
                uVar12 = *(undefined4 *)(local_50 + -8);
                uVar1 = __subsf3(uVar2,uVar12);
                uVar8 = *(undefined4 *)(iVar9 + 0x34);
                uVar5 = *(undefined4 *)local_48;
                uVar11 = __subsf3(uVar8,uVar5);
                uVar11 = __mulsf3(uVar11,uVar11);
                uVar1 = __mulsf3(uVar1,uVar1);
                uVar11 = __addsf3(uVar11,uVar1);
                uVar3 = *(undefined4 *)(iVar9 + 0x58);
                uVar1 = __subsf3(uVar3,uVar12);
                uVar12 = *(undefined4 *)(iVar9 + 0x5c);
                uVar5 = __subsf3(uVar12,uVar5);
                uVar5 = __mulsf3(uVar5,uVar5);
                uVar1 = __mulsf3(uVar1,uVar1);
                uVar1 = __addsf3(uVar5,uVar1);
                iVar4 = __aeabi_fcmple(uVar1,uVar11);
                if (iVar4 == 0) {
                  uVar1 = uVar11;
                }
                puVar14 = (undefined4 *)(iVar6 + (uint)(iVar10 != 0) * 0x28 + 0x30);
                uVar11 = *puVar14;
                uVar2 = __subsf3(uVar2,uVar11);
                uVar5 = puVar14[1];
                uVar8 = __subsf3(uVar8,uVar5);
                uVar8 = __mulsf3(uVar8,uVar8);
                uVar2 = __mulsf3(uVar2,uVar2);
                uVar8 = __addsf3(uVar8,uVar2);
                uVar2 = __subsf3(uVar3,uVar11);
                uVar11 = __subsf3(uVar12,uVar5);
                uVar11 = __mulsf3(uVar11,uVar11);
                uVar2 = __mulsf3(uVar2,uVar2);
                uVar2 = __addsf3(uVar11,uVar2);
                iVar4 = __aeabi_fcmple(uVar2,uVar8);
                if (iVar4 == 0) {
                  uVar2 = uVar8;
                }
                uVar2 = __addsf3(uVar2,local_4c);
                iVar4 = __aeabi_fcmplt(uVar2,uVar1);
                if (iVar4 != 0) {
                  puVar14 = *(undefined4 **)(iVar9 + 0x38);
                  puVar16 = (undefined4 *)(iVar9 + 0x38);
                  puVar13 = puVar16;
                  local_2c[0] = param_1;
                  if (puVar14 != puVar16) {
                    while( true ) {
                      if (param_1 == (list *)puVar14[2]) {
                        if (local_2c != (list **)(puVar14 + 2)) {
                          FUN_001cbe6c(puVar14);
                    /* WARNING: Subroutine does not return */
                          operator_delete(puVar14);
                        }
                        puVar13 = puVar14;
                      }
                      if (puVar16 == (undefined4 *)*puVar14) break;
                      puVar14 = (undefined4 *)*puVar14;
                    }
                    if (puVar16 != puVar13) {
                      FUN_001cbe6c(puVar13);
                    /* WARNING: Subroutine does not return */
                      operator_delete(puVar13);
                    }
                  }
                  puVar14 = (undefined4 *)(iVar9 + 0x60);
                  if (*(undefined4 **)(iVar9 + 0x60) != puVar14) {
                    puVar13 = *(undefined4 **)(iVar9 + 0x60);
                    puVar16 = puVar14;
                    while( true ) {
                      if (param_1 == (list *)puVar13[2]) {
                        if (local_2c != (list **)(puVar13 + 2)) {
                          FUN_001cbe6c(puVar13);
                    /* WARNING: Subroutine does not return */
                          operator_delete(puVar13);
                        }
                        puVar16 = puVar13;
                      }
                      if (puVar14 == (undefined4 *)*puVar13) break;
                      puVar13 = (undefined4 *)*puVar13;
                    }
                    if (puVar14 != puVar16) {
                      FUN_001cbe6c(puVar16);
                    /* WARNING: Subroutine does not return */
                      operator_delete(puVar16);
                    }
                  }
                  FUN_001cbe6c(plVar7);
                    /* WARNING: Subroutine does not return */
                  operator_delete(plVar7);
                }
                plVar7 = *(list **)plVar7;
              }
            } while (plVar7 != local_50);
          }
          local_38 = *(list **)local_38;
          if (local_38 == local_50) break;
          plVar7 = *(list **)local_50;
        }
      }
    }
    local_50 = local_50 + 0x28;
    local_48 = local_48 + 0x28;
    if (local_50 == param_1 + 0x88) {
      return;
    }
  } while( true );
}



/* 0x00163110 game::RopeSegment::resizeSprite */

/* game::RopeSegment::resizeSprite() */

void __thiscall game::RopeSegment::resizeSprite(RopeSegment *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  code *pcVar14;
  undefined4 uVar15;
  int *piVar16;
  int iVar17;
  undefined4 uVar18;
  GfxSprite *this_00;
  undefined4 uVar19;
  Flame *pFVar20;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar13 = *(undefined4 *)(this + 0x30);
  uVar12 = *(undefined4 *)(this + 0x58);
  uVar1 = __subsf3(uVar12,uVar13);
  uVar19 = *(undefined4 *)(this + 0x5c);
  uVar15 = *(undefined4 *)(this + 0x34);
  uVar2 = __subsf3(uVar19,uVar15);
  uVar18 = *(undefined4 *)(this + 0x20);
  uVar3 = __mulsf3(uVar1,uVar18);
  fVar4 = (float)__addsf3(uVar3,uVar13);
  uVar3 = __mulsf3(uVar2,uVar18);
  fVar5 = (float)__addsf3(uVar3,uVar15);
  uVar3 = *(undefined4 *)(this + 0x48);
  uVar1 = __mulsf3(uVar1,uVar3);
  fVar6 = (float)__subsf3(uVar12,uVar1);
  uVar1 = __mulsf3(uVar2,uVar3);
  fVar7 = (float)__subsf3(uVar19,uVar1);
  uVar1 = __addsf3(uVar3,uVar18);
  uVar2 = *(undefined4 *)(this + 0x68);
  uVar1 = __subsf3(0x3f800000,uVar1);
  uVar1 = __mulsf3(uVar1,uVar2);
  fVar8 = (float)__mulsf3(uVar3,uVar2);
  uVar2 = LevelScale::u(fVar8);
  piVar16 = *(int **)(this + 4);
  uVar3 = __floatsisf(piVar16[0x28]);
  __mulsf3(uVar3,piVar16[0x24]);
  __fixsfsi();
  uVar3 = __floatsisf();
  fVar8 = (float)__divsf3(uVar2,uVar3);
  pcVar14 = *(code **)(*piVar16 + 8);
  uVar2 = __addsf3(fVar4,fVar6);
  uVar2 = __addsf3(uVar2,0xc0800000);
  uVar2 = __subsf3(uVar2,uVar1);
  fVar9 = (float)__mulsf3(uVar2,0x3f000000);
  uVar2 = LevelScale::posx(fVar9);
  uVar3 = __addsf3(fVar7,fVar5);
  fVar9 = (float)__mulsf3(uVar3,0x3f000000);
  uVar3 = LevelScale::posy(fVar9);
  uVar12 = __mulsf3(*(undefined4 *)(*(int *)(this + 4) + 0xac),0x3f000000);
  uVar3 = __subsf3(uVar3,uVar12);
  (*pcVar14)(piVar16,uVar2,uVar3);
  fVar9 = (float)__addsf3(uVar1,0x40800000);
  iVar17 = *(int *)(this + 4);
  uVar1 = LevelScale::sizex(fVar9);
  *(undefined4 *)(iVar17 + 0xa8) = uVar1;
  *(undefined1 *)(iVar17 + 0x4d) = 1;
  this_00 = *(GfxSprite **)(this + 4);
  fVar10 = (float)__floatunsisf(*(int *)(this + 0x78) * 0xc + 2);
  uVar1 = LevelScale::v(fVar10);
  iVar17 = *(int *)(this + 4);
  uVar2 = __floatsisf(*(undefined4 *)(iVar17 + 0xa4));
  __mulsf3(uVar2,*(undefined4 *)(iVar17 + 0x94));
  __fixsfsi();
  uVar2 = __floatsisf();
  fVar10 = (float)__divsf3(uVar1,uVar2);
  uVar1 = LevelScale::u(fVar9);
  iVar17 = *(int *)(this + 4);
  uVar2 = __floatsisf(*(undefined4 *)(iVar17 + 0xa0));
  __mulsf3(uVar2,*(undefined4 *)(iVar17 + 0x90));
  __fixsfsi();
  uVar2 = __floatsisf();
  uVar1 = __divsf3(uVar1,uVar2);
  fVar9 = (float)__addsf3(uVar1,fVar8);
  fVar11 = (float)__floatunsisf(*(int *)(this + 0x78) * 0xc + 10);
  uVar1 = LevelScale::v(fVar11);
  iVar17 = *(int *)(this + 4);
  uVar2 = __floatsisf(*(undefined4 *)(iVar17 + 0xa4));
  __mulsf3(uVar2,*(undefined4 *)(iVar17 + 0x94));
  __fixsfsi();
  uVar2 = __floatsisf();
  fVar11 = (float)__divsf3(uVar1,uVar2);
  sys::gfx::GfxSprite::SetTextureCoords(this_00,fVar8,fVar10,fVar9,fVar11);
  pFVar20 = *(Flame **)(this + 0x18);
  if (pFVar20 != (Flame *)0x0) {
    uVar1 = LevelScale::posx(fVar4);
    local_2c = LevelScale::posy(fVar5);
    local_30 = uVar1;
    Flame::setPos(pFVar20,(TVector *)&local_30);
  }
  pFVar20 = *(Flame **)(this + 0x40);
  if (pFVar20 != (Flame *)0x0) {
    uVar1 = LevelScale::posx(fVar6);
    local_2c = LevelScale::posy(fVar7);
    local_30 = uVar1;
    Flame::setPos(pFVar20,(TVector *)&local_30);
  }
  return;
}



/* 0x00163360 game::RopeSegment::destroyRope */

/* game::RopeSegment::destroyRope() */

void __thiscall game::RopeSegment::destroyRope(RopeSegment *this)

{
  int *piVar1;
  Flame *pFVar2;
  
  *(undefined4 *)(this + 0x20) = 0x3f000000;
  *(undefined4 *)(this + 0x24) = 0x3f800000;
  *(undefined4 *)(this + 0x1c) = 2;
  *(undefined4 *)(this + 0x28) = 0xc3800000;
  pFVar2 = *(Flame **)(this + 0x18);
  if (pFVar2 != (Flame *)0x0) {
    Flame::~Flame(pFVar2);
                    /* WARNING: Subroutine does not return */
    operator_delete(pFVar2);
  }
  *(undefined4 *)(this + 0x44) = 2;
  *(undefined4 *)(this + 0x48) = 0x3f000000;
  *(undefined4 *)(this + 0x4c) = 0x3f800000;
  *(undefined4 *)(this + 0x50) = 0xc3800000;
  pFVar2 = *(Flame **)(this + 0x40);
  if (pFVar2 != (Flame *)0x0) {
    Flame::~Flame(pFVar2);
                    /* WARNING: Subroutine does not return */
    operator_delete(pFVar2);
  }
  (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4),0);
  piVar1 = *(int **)(this + 8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,0);
  }
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,0);
  }
  piVar1 = *(int **)(this + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,0);
  }
  piVar1 = *(int **)(this + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,0);
  }
  return;
}



/* 0x0016341c game::RopeSegment::createWebEnd */

/* game::RopeSegment::createWebEnd(game::RopeEnds::RopePoint) */

void __thiscall game::RopeSegment::createWebEnd(undefined4 param_1,int param_2)

{
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [8];
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_20,"gfx/web_end",auStack_2c);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_20,"gfx/web_end",auStack_2c);
}



/* 0x001637fc game::RopeSegment::createCharEnd */

/* game::RopeSegment::createCharEnd(game::RopeEnds::RopePoint) */

void __thiscall game::RopeSegment::createCharEnd(RopeSegment *this,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  code *pcVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [8];
  
  if (param_2 == 0) {
    piVar1 = *(int **)(this + 0x10);
    if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(auStack_28,"gfx/charred",auStack_34);
    }
    (**(code **)(*piVar1 + 0x10))(piVar1,1);
    uVar2 = __divsf3(0x40000000,*(undefined4 *)(this + 0x68));
    uVar2 = __subsf3(*(undefined4 *)(this + 0x20),uVar2);
    uVar7 = *(undefined4 *)(this + 0x34);
    uVar3 = __subsf3(*(undefined4 *)(this + 0x5c),uVar7);
    uVar3 = __mulsf3(uVar3,uVar2);
    fVar4 = (float)__addsf3(uVar3,uVar7);
    piVar1 = *(int **)(this + 0x10);
    uVar7 = *(undefined4 *)(this + 0x30);
    pcVar5 = *(code **)(*piVar1 + 8);
    uVar3 = __subsf3(*(undefined4 *)(this + 0x58),uVar7);
    uVar2 = __mulsf3(uVar3,uVar2);
    fVar6 = (float)__addsf3(uVar2,uVar7);
    uVar2 = LevelScale::posx(fVar6);
    uVar3 = __mulsf3(*(undefined4 *)(*(int *)(this + 0x10) + 0xa8),0x3f000000);
    uVar2 = __subsf3(uVar2,uVar3);
    uVar3 = LevelScale::posy(fVar4);
    uVar7 = __mulsf3(*(undefined4 *)(*(int *)(this + 0x10) + 0xa8),0x3f000000);
    uVar3 = __subsf3(uVar3,uVar7);
    (*pcVar5)(piVar1,uVar2,uVar3);
    (**(code **)(**(int **)(this + 0x10) + 0xc))(*(int **)(this + 0x10),0x447c4000);
    iVar8 = *(int *)(this + 0x10);
    uVar2 = __truncdfsf2(0x54442d18,0x400921fb);
    uVar2 = __addsf3(uVar2,*(undefined4 *)(this + 0x6c));
    *(undefined4 *)(iVar8 + 0x68) = uVar2;
    *(undefined1 *)(iVar8 + 0x4d) = 1;
    sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 0x10),0);
    iVar8 = (**(code **)(**(int **)(this + 4) + 0x24))();
    if (iVar8 != 0) {
      return;
    }
    piVar1 = *(int **)(this + 0x10);
  }
  else {
    piVar1 = *(int **)(this + 0x14);
    if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(auStack_28,"gfx/charred",auStack_34);
    }
    (**(code **)(*piVar1 + 0x10))(piVar1,1);
    uVar2 = __divsf3(0x40000000,*(undefined4 *)(this + 0x68));
    uVar2 = __subsf3(*(undefined4 *)(this + 0x48),uVar2);
    uVar7 = *(undefined4 *)(this + 0x5c);
    uVar3 = __subsf3(uVar7,*(undefined4 *)(this + 0x34));
    uVar3 = __mulsf3(uVar3,uVar2);
    fVar4 = (float)__subsf3(uVar7,uVar3);
    piVar1 = *(int **)(this + 0x14);
    uVar7 = *(undefined4 *)(this + 0x58);
    pcVar5 = *(code **)(*piVar1 + 8);
    uVar3 = __subsf3(uVar7,*(undefined4 *)(this + 0x30));
    uVar2 = __mulsf3(uVar3,uVar2);
    fVar6 = (float)__subsf3(uVar7,uVar2);
    uVar2 = LevelScale::posx(fVar6);
    uVar3 = __mulsf3(*(undefined4 *)(*(int *)(this + 0x14) + 0xa8),0x3f000000);
    uVar2 = __subsf3(uVar2,uVar3);
    uVar3 = LevelScale::posy(fVar4);
    uVar7 = __mulsf3(*(undefined4 *)(*(int *)(this + 0x14) + 0xa8),0x3f000000);
    uVar3 = __subsf3(uVar3,uVar7);
    (*pcVar5)(piVar1,uVar2,uVar3);
    (**(code **)(**(int **)(this + 0x14) + 0xc))(*(int **)(this + 0x14),0x447c4000);
    iVar8 = *(int *)(this + 0x14);
    *(undefined4 *)(iVar8 + 0x68) = *(undefined4 *)(this + 0x6c);
    *(undefined1 *)(iVar8 + 0x4d) = 1;
    sys::gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 0x14),0);
    iVar8 = (**(code **)(**(int **)(this + 4) + 0x24))();
    if (iVar8 != 0) {
      return;
    }
    piVar1 = *(int **)(this + 0x14);
  }
  (**(code **)(*piVar1 + 0x14))(piVar1,0xff,0xff,0xff,0);
  return;
}



/* 0x00163bb0 game::RopeSegment::light */

/* game::RopeSegment::light(game::RopeEnds::RopePoint, float, float,
   sys::gfx::GfxSprite::SpriteColor, bool) */

void __thiscall
game::RopeSegment::light
          (RopeSegment *this,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          char param_6)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  Flame *this_00;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  GfxSprite *this_01;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int local_50;
  
  if (((param_6 != '\0') ||
      (((this[0x7c] == (RopeSegment)0xff && (this[0x7d] == (RopeSegment)0xff)) &&
       (this[0x7e] == (RopeSegment)0xff)))) ||
     (((param_5._0_1_ == this[0x7c] && (this[0x7d] == param_5._1_1_)) &&
      (this[0x7e] == param_5._2_1_)))) {
    if (param_2 == 0) {
      piVar1 = *(int **)(this + 8);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x10))(piVar1,0);
      }
      piVar1 = *(int **)(this + 0x10);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x10))(piVar1,0);
      }
      uVar2 = *(undefined4 *)(this + 0x20);
      uVar3 = __subsf3(*(undefined4 *)(this + 0x58),*(undefined4 *)(this + 0x30));
      uVar3 = __mulsf3(uVar3,uVar2);
      fVar4 = (float)__addsf3(uVar3,*(undefined4 *)(this + 0x30));
      uVar3 = __subsf3(*(undefined4 *)(this + 0x5c),*(undefined4 *)(this + 0x34));
      uVar2 = __mulsf3(uVar3,uVar2);
      fVar5 = (float)__addsf3(uVar2,*(undefined4 *)(this + 0x34));
      local_50 = 0;
    }
    else {
      piVar1 = *(int **)(this + 0xc);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x10))(piVar1,0);
      }
      piVar1 = *(int **)(this + 0x14);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x10))(piVar1,0);
      }
      local_50 = param_2 * 4;
      uVar2 = *(undefined4 *)(this + param_2 * 0x28 + 0x20);
      uVar3 = __subsf3(*(undefined4 *)(this + 0x58),*(undefined4 *)(this + 0x30));
      uVar3 = __mulsf3(uVar3,uVar2);
      fVar4 = (float)__subsf3(*(undefined4 *)(this + param_2 * 0x28 + 0x30),uVar3);
      uVar3 = __subsf3(*(undefined4 *)(this + 0x5c),*(undefined4 *)(this + 0x34));
      uVar2 = __mulsf3(uVar3,uVar2);
      fVar5 = (float)__subsf3(*(undefined4 *)(this + param_2 * 0x28 + 0x30 + 4),uVar2);
    }
    iVar13 = local_50 + param_2;
    this_00 = *(Flame **)(this + iVar13 * 8 + 0x18);
    *(undefined4 *)(this + iVar13 * 8 + 0x20) = param_3;
    *(undefined4 *)(this + iVar13 * 8 + 0x24) = param_4;
    if (this_00 != (Flame *)0x0) {
      Flame::~Flame(this_00);
                    /* WARNING: Subroutine does not return */
      operator_delete(this_00);
    }
    if ((param_6 == '\0') ||
       ((((this[0x7c] == (RopeSegment)0xff && (this[0x7d] == (RopeSegment)0xff)) &&
         (this[0x7e] == (RopeSegment)0xff)) ||
        (((param_5._0_1_ == this[0x7c] && (this[0x7d] == param_5._1_1_)) &&
         (this[0x7e] == param_5._2_1_)))))) {
      LevelScale::posx(fVar4);
      LevelScale::posy(fVar5);
                    /* WARNING: Subroutine does not return */
      operator_new(0x2c);
    }
    uVar14 = *(undefined4 *)(this + 0x30);
    uVar18 = *(undefined4 *)(this + 0x58);
    uVar2 = __subsf3(uVar18,uVar14);
    uVar11 = *(undefined4 *)(this + 0x5c);
    uVar15 = *(undefined4 *)(this + 0x34);
    uVar3 = __subsf3(uVar11,uVar15);
    uVar17 = *(undefined4 *)(this + 0x20);
    uVar6 = __mulsf3(uVar2,uVar17);
    uVar7 = __mulsf3(uVar3,uVar17);
    uVar16 = *(undefined4 *)(this + 0x48);
    uVar2 = __mulsf3(uVar2,uVar16);
    uVar3 = __mulsf3(uVar3,uVar16);
    uVar12 = *(undefined4 *)(this + 0x68);
    uVar17 = __addsf3(uVar17,uVar16);
    uVar17 = __subsf3(0x3f800000,uVar17);
    uVar17 = __mulsf3(uVar17,uVar12);
    fVar4 = (float)__mulsf3(uVar16,uVar12);
    uVar12 = LevelScale::u(fVar4);
    piVar1 = *(int **)(this + 4);
    uVar16 = __floatsisf(piVar1[0x28]);
    __mulsf3(uVar16,piVar1[0x24]);
    __fixsfsi();
    uVar16 = __floatsisf();
    fVar4 = (float)__divsf3(uVar12,uVar16);
    pcVar8 = *(code **)(*piVar1 + 8);
    uVar12 = __addsf3(uVar18,uVar14);
    uVar12 = __addsf3(uVar12,0xc0800000);
    uVar6 = __addsf3(uVar12,uVar6);
    uVar2 = __subsf3(uVar6,uVar2);
    uVar2 = __subsf3(uVar2,uVar17);
    fVar5 = (float)__mulsf3(uVar2,0x3f000000);
    uVar2 = LevelScale::posx(fVar5);
    uVar6 = __addsf3(uVar15,uVar11);
    uVar6 = __addsf3(uVar6,uVar7);
    uVar3 = __subsf3(uVar6,uVar3);
    fVar5 = (float)__mulsf3(uVar3,0x3f000000);
    uVar3 = LevelScale::posy(fVar5);
    uVar6 = __mulsf3(*(undefined4 *)(*(int *)(this + 4) + 0xac),0x3f000000);
    uVar3 = __subsf3(uVar3,uVar6);
    (*pcVar8)(piVar1,uVar2,uVar3);
    fVar5 = (float)__addsf3(uVar17,0x40800000);
    iVar13 = *(int *)(this + 4);
    uVar2 = LevelScale::sizex(fVar5);
    *(undefined4 *)(iVar13 + 0xa8) = uVar2;
    *(undefined1 *)(iVar13 + 0x4d) = 1;
    this_01 = *(GfxSprite **)(this + 4);
    fVar9 = (float)__floatunsisf(*(int *)(this + 0x78) * 0xc + 2);
    uVar2 = LevelScale::v(fVar9);
    iVar13 = *(int *)(this + 4);
    uVar3 = __floatsisf(*(undefined4 *)(iVar13 + 0xa4));
    __mulsf3(uVar3,*(undefined4 *)(iVar13 + 0x94));
    __fixsfsi();
    uVar3 = __floatsisf();
    fVar9 = (float)__divsf3(uVar2,uVar3);
    uVar2 = LevelScale::u(fVar5);
    iVar13 = *(int *)(this + 4);
    uVar3 = __floatsisf(*(undefined4 *)(iVar13 + 0xa0));
    __mulsf3(uVar3,*(undefined4 *)(iVar13 + 0x90));
    __fixsfsi();
    uVar3 = __floatsisf();
    uVar2 = __divsf3(uVar2,uVar3);
    fVar5 = (float)__addsf3(uVar2,fVar4);
    fVar10 = (float)__floatunsisf(*(int *)(this + 0x78) * 0xc + 10);
    uVar2 = LevelScale::v(fVar10);
    iVar13 = *(int *)(this + 4);
    uVar3 = __floatsisf(*(undefined4 *)(iVar13 + 0xa4));
    __mulsf3(uVar3,*(undefined4 *)(iVar13 + 0x94));
    __fixsfsi();
    uVar3 = __floatsisf();
    fVar10 = (float)__divsf3(uVar2,uVar3);
    sys::gfx::GfxSprite::SetTextureCoords(this_01,fVar4,fVar9,fVar5,fVar10);
    *(undefined4 *)(this + (local_50 + param_2) * 8 + 0x24) = 0x3f800000;
    *(undefined4 *)(this + (local_50 + param_2) * 8 + 0x1c) = 2;
    createCharEnd(this,param_2);
  }
  return;
}



/* 0x00164008 game::RopeSegment::lightAdjacent */

/* game::RopeSegment::lightAdjacent(game::RopeEnds::RopePoint, game::Flame*) */

int __thiscall game::RopeSegment::lightAdjacent(RopeSegment *this,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  RopeSegment *pRVar4;
  undefined4 uVar5;
  RopeSegment *pRVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  RopeSegment *pRVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 local_40;
  undefined4 local_3c;
  int local_34;
  undefined2 local_30;
  
  local_30 = 0xffff;
  if (param_3 != 0) {
    local_30 = *(undefined2 *)(param_3 + 4);
  }
  iVar9 = param_2 * 0x28;
  pRVar4 = this + iVar9 + 0x38;
  if (param_2 == 0) {
    uVar12 = *(undefined4 *)(this + 0x20);
    uVar3 = __subsf3(*(undefined4 *)(this + 0x58),*(undefined4 *)(this + 0x30));
    uVar3 = __mulsf3(uVar3,uVar12);
    local_40 = __addsf3(uVar3,*(undefined4 *)(this + 0x30));
    uVar3 = __subsf3(*(undefined4 *)(this + 0x5c),*(undefined4 *)(this + 0x34));
    uVar3 = __mulsf3(uVar3,uVar12);
    local_3c = __addsf3(uVar3,*(undefined4 *)(this + 0x34));
  }
  else {
    uVar12 = *(undefined4 *)(this + iVar9 + 0x20);
    uVar3 = __subsf3(*(undefined4 *)(this + 0x58),*(undefined4 *)(this + 0x30));
    uVar3 = __mulsf3(uVar3,uVar12);
    local_40 = __subsf3(*(undefined4 *)(this + iVar9 + 0x30),uVar3);
    uVar3 = __subsf3(*(undefined4 *)(this + 0x5c),*(undefined4 *)(this + 0x34));
    uVar3 = __mulsf3(uVar3,uVar12);
    local_3c = __subsf3(*(undefined4 *)(this + iVar9 + 0x30 + 4),uVar3);
  }
  pRVar10 = *(RopeSegment **)pRVar4;
  local_34 = 0;
  if (pRVar10 == pRVar4) {
    local_34 = 0;
  }
  else {
LAB_001740b6:
    do {
      pRVar6 = *(RopeSegment **)(pRVar10 + 8);
      if (*(char *)(*(int *)(pRVar6 + 4) + 0x5c) != '\0') {
        uVar7 = *(undefined4 *)(pRVar6 + 0x58);
        uVar8 = *(undefined4 *)(pRVar6 + 0x30);
        uVar3 = __subsf3(uVar7,uVar8);
        uVar12 = *(undefined4 *)(pRVar6 + 0x34);
        uVar11 = *(undefined4 *)(pRVar6 + 0x5c);
        uVar1 = __subsf3(uVar11,uVar12);
        uVar5 = *(undefined4 *)(pRVar6 + 0x20);
        uVar2 = __mulsf3(uVar3,uVar5);
        uVar2 = __addsf3(uVar8,uVar2);
        uVar2 = __subsf3(local_40,uVar2);
        uVar12 = __subsf3(local_3c,uVar12);
        uVar8 = __mulsf3(uVar1,uVar5);
        uVar12 = __subsf3(uVar12,uVar8);
        uVar12 = __mulsf3(uVar12,uVar12);
        uVar2 = __mulsf3(uVar2,uVar2);
        uVar12 = __addsf3(uVar12,uVar2);
        uVar2 = *(undefined4 *)(pRVar6 + 0x48);
        uVar3 = __mulsf3(uVar3,uVar2);
        uVar3 = __subsf3(uVar7,uVar3);
        uVar3 = __subsf3(local_40,uVar3);
        uVar1 = __mulsf3(uVar1,uVar2);
        uVar1 = __subsf3(uVar11,uVar1);
        uVar1 = __subsf3(local_3c,uVar1);
        uVar1 = __mulsf3(uVar1,uVar1);
        uVar3 = __mulsf3(uVar3,uVar3);
        uVar3 = __addsf3(uVar1,uVar3);
        iVar9 = __aeabi_fcmplt(uVar12,uVar3);
        if (iVar9 == 0) {
          uVar12 = *(undefined4 *)(pRVar6 + 0x68);
          if (*(int *)(pRVar6 + 0x44) != 1) {
            if (*(int *)(pRVar6 + 0x1c) == 1) {
              uVar1 = __mulsf3(uVar5,uVar12);
              uVar12 = __subsf3(uVar12,uVar1);
              iVar9 = __aeabi_fcmpge(uVar12,0x40800000);
              if (iVar9 == 0) goto LAB_001740ae;
            }
            iVar9 = __aeabi_fcmplt(uVar3,0x42800000);
            if (iVar9 != 0) {
              light(pRVar6,1,uVar2,*(undefined4 *)(this + (1 - param_2) * 0x28 + 0x24),local_30,0);
              local_34 = local_34 + 1;
            }
          }
        }
        else {
          uVar3 = *(undefined4 *)(pRVar6 + 0x68);
          if (*(int *)(pRVar6 + 0x1c) != 1) {
            if (*(int *)(pRVar6 + 0x44) == 1) {
              uVar1 = __mulsf3(uVar2,uVar3);
              uVar3 = __subsf3(uVar3,uVar1);
              iVar9 = __aeabi_fcmpge(uVar3,0x40800000);
              if (iVar9 == 0) goto LAB_001740ae;
            }
            iVar9 = __aeabi_fcmplt(uVar12,0x42800000);
            if (iVar9 != 0) {
              light(pRVar6,0,uVar5,*(undefined4 *)(this + (1 - param_2) * 0x28 + 0x24),local_30,0);
              pRVar10 = *(RopeSegment **)pRVar10;
              local_34 = local_34 + 1;
              if (pRVar10 == pRVar4) break;
              goto LAB_001740b6;
            }
          }
        }
      }
LAB_001740ae:
      pRVar10 = *(RopeSegment **)pRVar10;
    } while (pRVar10 != pRVar4);
  }
  return local_34;
}



/* 0x001642cc game::RopeSegment::tick */

/* game::RopeSegment::tick(float) */

void __thiscall game::RopeSegment::tick(RopeSegment *this,float param_1)

{
  GfxSprite *pGVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_r1;
  int extraout_r1_00;
  Flame *this_00;
  RopeSegment *pRVar7;
  int *piVar8;
  RopeSegment *pRVar9;
  RopeSegment *this_01;
  int *piVar10;
  undefined4 uVar11;
  float local_48;
  float local_44;
  undefined1 auStack_34 [4];
  char local_30 [4];
  char *local_2c [2];
  
  pGVar1 = *(GfxSprite **)(this + 0x10);
  if ((pGVar1 != (GfxSprite *)0x0) && (pGVar1[0x5c] != (GfxSprite)0x0)) {
    sys::gfx::GfxSprite::animTick(pGVar1,param_1);
  }
  pGVar1 = *(GfxSprite **)(this + 0x14);
  if ((pGVar1 == (GfxSprite *)0x0) || (pGVar1[0x5c] == (GfxSprite)0x0)) {
    iVar2 = *(int *)(this + 0x78);
    local_30[0] = '\0';
    local_30[1] = 0;
  }
  else {
    sys::gfx::GfxSprite::animTick(pGVar1,param_1);
    iVar2 = *(int *)(this + 0x78);
    local_30[0] = '\0';
    local_30[1] = 0;
  }
  local_30[1] = '\0';
  local_30[0] = '\0';
  if (iVar2 == 9) {
    local_30[1] = '\0';
    local_30[0] = '\0';
    iVar2 = __aeabi_fcmpgt(*(undefined4 *)(this + 0x20),0);
    if ((iVar2 == 0) || (*(int *)(this + 0x1c) != 0)) {
      iVar2 = __aeabi_fcmpgt(*(undefined4 *)(this + 0x48),0);
      if ((iVar2 == 0) || (*(int *)(this + 0x44) != 0)) goto LAB_00174314;
      uVar6 = 1;
      iVar2 = 1;
    }
    else {
      uVar6 = 0;
      iVar2 = 0;
    }
    (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4),1);
    uVar11 = __mulsf3(param_1,0x43800000);
    uVar11 = __divsf3(uVar11,*(undefined4 *)(this + 0x68));
    uVar11 = __subsf3(*(undefined4 *)(this + iVar2 * 0x28 + 0x20),uVar11);
    *(undefined4 *)(this + iVar2 * 0x28 + 0x20) = uVar11;
    local_30[iVar2] = '\x01';
    iVar5 = __aeabi_fcmplt(uVar11,0);
    if (iVar5 != 0) {
      *(undefined4 *)(this + iVar2 * 0x28 + 0x20) = 0;
      createWebEnd(this,uVar6);
    }
  }
LAB_00174314:
  pRVar9 = this + 0x18;
  pRVar7 = this + 0x20;
  iVar2 = 0;
  this_01 = pRVar9;
  do {
    if (*(int *)(this_01 + 4) == 1) {
      Flame::setRotation(*(Flame **)this_01,
                         *(float *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x20));
      fVar3 = (float)RopeSegmentTip::getMapAngleDifference
                               ((RopeSegmentTip *)this_01,*(float *)(this + 0x6c),
                                *(float *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x20));
      local_44 = (float)RopeSegmentTip::blendAngle((float)this_01,fVar3);
      if (iVar2 == 1) {
        iVar5 = __aeabi_fcmpgt(local_44,0);
        if (iVar5 == 0) {
          uVar6 = __truncdfsf2(0x54442d18,0x400921fb);
          local_44 = (float)__addsf3(local_44,uVar6);
        }
        else {
          uVar6 = __truncdfsf2(0x54442d18,0x400921fb);
          local_44 = (float)__subsf3(local_44,uVar6);
        }
      }
      fVar3 = (float)RopeSegmentTip::scaleAngle((RopeSegmentTip *)this_01,local_44);
      if (((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1) == 0) &&
         (iVar5 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
         iVar5 != 0)) {
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     PersistentData::~PersistentData + 1,&DAT_00245000);
      }
      if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._28_4_ != 4) {
        uVar6 = RopeSegmentTip::calculateDecayGrowRate((RopeSegmentTip *)this_01,param_1,fVar3);
        uVar6 = __addsf3(*(undefined4 *)(pRVar7 + 4),uVar6);
        *(undefined4 *)(pRVar7 + 4) = uVar6;
      }
      uVar6 = RopeSegmentTip::calculateBurnRate((RopeSegmentTip *)this_01,param_1,fVar3);
      *(undefined4 *)(this_01 + 0x14) = uVar6;
      uVar6 = *(undefined4 *)(pRVar7 + 4);
      iVar5 = __aeabi_fcmplt(uVar6,0);
      if (iVar5 == 0) {
        iVar5 = __aeabi_fcmplt(uVar6,0x3f800000);
        if (iVar5 == 0) goto LAB_00174330;
      }
      else {
        *(undefined4 *)(pRVar7 + 4) = 0;
      }
      uVar6 = __mulsf3(param_1,*(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x3c));
      uVar6 = __mulsf3(uVar6,*(undefined4 *)(this_01 + 0x14));
      uVar6 = __divsf3(uVar6,*(undefined4 *)(this + 0x68));
      uVar6 = __addsf3(*(undefined4 *)pRVar7,uVar6);
      *(undefined4 *)pRVar7 = uVar6;
      this_00 = *(Flame **)this_01;
      local_30[iVar2] = '\x01';
      local_48 = (float)__subsf3(0x3f800000,*(undefined4 *)(pRVar7 + 4));
      iVar5 = __aeabi_fcmpge(local_48,0x3dcccccd);
      if (iVar5 == 0) {
        local_48 = 0.1;
      }
      Flame::setEmissionScale(this_00,local_48);
    }
LAB_00174330:
    iVar2 = iVar2 + 1;
    pRVar7 = pRVar7 + 0x28;
    this_01 = this_01 + 0x28;
    if (iVar2 == 2) {
      if ((local_30[0] != '\0') || (local_30[1] != '\0')) {
        uVar6 = *(undefined4 *)(this + 0x20);
        iVar2 = __aeabi_fcmpge(uVar6,0x3f800000);
        if (iVar2 == 0) {
          uVar11 = *(undefined4 *)(this + 0x48);
          iVar2 = __aeabi_fcmpge(uVar11,0x3f800000);
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            if (*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 4) == 0) {
              iVar2 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
              piVar10 = *(int **)(iVar2 + 0x28);
              piVar8 = (int *)(iVar2 + 0x28);
              if (piVar10 != piVar8) {
                do {
                  piVar4 = (int *)piVar10[2];
                  if (((char)piVar4[8] == '\0') && (this == (RopeSegment *)piVar4[6])) {
                    (**(code **)(*piVar4 + 0xc))(piVar4,*(undefined4 *)(this + 0x40));
                    piVar8 = (int *)(*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance +
                                                      4) + 0xc) + 0x28);
                  }
                  piVar10 = (int *)*piVar10;
                } while (piVar10 != piVar8);
              }
            }
            iVar2 = lightAdjacent(this,0,*(undefined4 *)(this + 0x40));
            uVar6 = *(undefined4 *)(this + 0x20);
            uVar11 = *(undefined4 *)(this + 0x48);
          }
        }
        else {
          if (*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 4) == 0) {
            iVar2 = *(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4) + 0xc);
            piVar10 = *(int **)(iVar2 + 0x28);
            piVar8 = (int *)(iVar2 + 0x28);
            if (piVar10 != piVar8) {
              do {
                piVar4 = (int *)piVar10[2];
                if (((char)piVar4[8] == '\0') && (this == (RopeSegment *)piVar4[6])) {
                  (**(code **)(*piVar4 + 0xc))(piVar4,*(undefined4 *)(this + 0x18));
                  piVar8 = (int *)(*(int *)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 4
                                                    ) + 0xc) + 0x28);
                }
                piVar10 = (int *)*piVar10;
              } while (piVar10 != piVar8);
            }
          }
          iVar2 = lightAdjacent(this,1,*(undefined4 *)(this + 0x18));
          uVar6 = *(undefined4 *)(this + 0x20);
          uVar11 = *(undefined4 *)(this + 0x48);
        }
        uVar6 = __addsf3(uVar11,uVar6);
        iVar5 = __aeabi_fcmpge(uVar6,0x3f800000);
        if (iVar5 == 0) {
          resizeSprite(this);
        }
        else {
          destroyRope(this);
          if (iVar2 == 0) {
            local_2c[0] = &DAT_0024ba2c;
            sys::Math::fastRand._12_4_ = ~sys::Math::fastRand._0_4_ + sys::Math::fastRand._12_4_;
            sys::Math::fastRand._8_4_ =
                 ((int)sys::Math::fastRand._12_4_ >> 0x18 ^ sys::Math::fastRand._12_4_ * 0x100) +
                 sys::Math::fastRand._8_4_;
            sys::Math::fastRand._4_4_ =
                 ((int)sys::Math::fastRand._8_4_ >> 0x10 ^ sys::Math::fastRand._8_4_ * 0x10000) +
                 sys::Math::fastRand._4_4_;
            sys::Math::fastRand._0_4_ =
                 sys::Math::fastRand._0_4_ +
                 (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8);
            __aeabi_uidivmod(sys::Math::fastRand._0_4_,3);
            if (extraout_r1_00 == 0) {
              FUN_001eea50(local_2c,"audio/sfx/fire_go_out1.wav");
            }
            else if (extraout_r1_00 == 1) {
              FUN_001ee974(local_2c,"audio/sfx/fire_go_out2.wav",0x1a);
            }
            else {
              FUN_001ee974(local_2c,"audio/sfx/fire_go_out3.wav",0x1a);
            }
            sys::audio::Sound::Play(local_2c[0],1.0);
                    /* WARNING: Subroutine does not return */
            FUN_001ee4d4(local_2c[0] + -0xc,auStack_34);
          }
        }
      }
      iVar2 = 0;
      while ((((local_30[iVar2] != '\0' || (*(int *)pRVar9 == 0)) ||
              (iVar5 = Flame::visible(), iVar5 == 0)) ||
             ((*(int *)(pRVar9 + 4) == 2 ||
              (iVar5 = __aeabi_fcmpge(*(undefined4 *)(pRVar9 + 0xc),0x3f800000), iVar5 == 0))))) {
        iVar2 = iVar2 + 1;
        pRVar9 = pRVar9 + 0x28;
        if (iVar2 == 2) {
          return;
        }
      }
      Flame::setVisible(*(Flame **)pRVar9,false,false);
      *(undefined4 *)(pRVar9 + 4) = 2;
      *(undefined4 *)(pRVar9 + 0x10) = 0xc3800000;
      if (*(int *)(this + 0x78) != 9) {
        createCharEnd(this,iVar2);
      }
      local_2c[0] = &DAT_0024ba2c;
      sys::Math::fastRand._12_4_ = ~sys::Math::fastRand._0_4_ + sys::Math::fastRand._12_4_;
      sys::Math::fastRand._8_4_ =
           (sys::Math::fastRand._12_4_ * 0x100 ^ (int)sys::Math::fastRand._12_4_ >> 0x18) +
           sys::Math::fastRand._8_4_;
      sys::Math::fastRand._4_4_ =
           ((int)sys::Math::fastRand._8_4_ >> 0x10 ^ sys::Math::fastRand._8_4_ * 0x10000) +
           sys::Math::fastRand._4_4_;
      sys::Math::fastRand._0_4_ =
           sys::Math::fastRand._0_4_ +
           (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8);
      __aeabi_uidivmod(sys::Math::fastRand._0_4_,3);
      if (extraout_r1 == 0) {
        FUN_001ee974(local_2c,"audio/sfx/fire_go_out1.wav",0x1a);
      }
      else if (extraout_r1 == 1) {
        FUN_001ee974(local_2c,"audio/sfx/fire_go_out2.wav",0x1a);
      }
      else {
        FUN_001ee974(local_2c,"audio/sfx/fire_go_out3.wav",0x1a);
      }
      sys::audio::Sound::Play(local_2c[0],1.0);
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_2c[0] + -0xc,auStack_34);
    }
  } while( true );
}



/* 0x00164848 game::RopeSegment::RopeSegment */

/* game::RopeSegment::RopeSegment(math::TVector<float, 2> const&, math::TVector<float, 2> const&,
   unsigned int, sys::gfx::GfxSprite::SpriteColor const&, sys::Ref<sys::gfx::Gfx>) */

void __thiscall
game::RopeSegment::RopeSegment
          (RopeSegment *this,undefined4 *param_1,undefined4 *param_2,undefined4 param_3,
          RopeSegment *param_4,int *param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(RopeSegment **)(this + 0x38) = this + 0x38;
  *(RopeSegment **)(this + 0x3c) = this + 0x38;
  *(RopeSegment **)(this + 0x70) = this + 0x70;
  *(RopeSegment **)(this + 0x74) = this + 0x70;
  *(undefined4 *)(this + 0x78) = param_3;
  *(RopeSegment **)(this + 0x60) = this + 0x60;
  *(RopeSegment **)(this + 100) = this + 0x60;
  this[0x7c] = *param_4;
  this[0x7d] = param_4[1];
  this[0x7e] = param_4[2];
  iVar2 = *param_6;
  *(int *)this = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(this + 0x30) = *param_1;
  *(undefined4 *)(this + 0x34) = param_1[1];
  *(undefined4 *)(this + 0x58) = *param_2;
  uVar1 = param_2[1];
  *(undefined4 *)(this + 0x28) = 0xc3800000;
  *(undefined4 *)(this + 0x50) = 0xc3800000;
  *(undefined4 *)(this + 0x5c) = uVar1;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_30,"gfx/rope",auStack_3c);
}



/* 0x00164bcc game::RopeSegment::~RopeSegment */

/* game::RopeSegment::~RopeSegment() */

RopeSegment * __thiscall game::RopeSegment::~RopeSegment(RopeSegment *this)

{
  int iVar1;
  Flame *pFVar2;
  RopeSegment *pRVar4;
  RopeSegment *pRVar3;
  
  pFVar2 = *(Flame **)(this + 0x40);
  if (pFVar2 != (Flame *)0x0) {
    Flame::~Flame(pFVar2);
                    /* WARNING: Subroutine does not return */
    operator_delete(pFVar2);
  }
  pFVar2 = *(Flame **)(this + 0x18);
  if (pFVar2 != (Flame *)0x0) {
    Flame::~Flame(pFVar2);
                    /* WARNING: Subroutine does not return */
    operator_delete(pFVar2);
  }
  if (*(RopeSegment **)(this + 0x70) != this + 0x70) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(RopeSegment **)(this + 0x70));
  }
  pRVar4 = this + 0x68;
  do {
    pRVar3 = pRVar4 + -0x28;
    if (*(RopeSegment **)(this + (int)(pRVar3 + (0x88 - (int)(this + 0x68)))) != pRVar4 + -8) {
                    /* WARNING: Subroutine does not return */
      operator_delete(*(RopeSegment **)(this + (int)(pRVar3 + (0x88 - (int)(this + 0x68)))));
    }
    pRVar4 = pRVar3;
  } while (this + 0x18 != pRVar3);
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 0x14));
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 0x10));
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 0xc));
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 8));
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 4));
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if ((*(int **)this)[1] == 0) {
      (**(code **)(**(int **)this + 4))();
    }
    *(undefined4 *)this = 0;
  }
  return this;
}



/* 0x00164d30 game::RopeSegment::splitRope */

/* game::RopeSegment::splitRope(std::list<game::RopeSegment*, std::allocator<game::RopeSegment*> >&,
   float, std::list<game::Bug*, std::allocator<game::Bug*> > const&, bool,
   sys::gfx::GfxSprite::SpriteColor) */

void game::RopeSegment::splitRope(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1[0xd];
  uVar1 = __subsf3(param_1[0x17],iVar3);
  uVar1 = __mulsf3(uVar1,param_3);
  iVar4 = param_1[0xc];
  uVar2 = __subsf3(param_1[0x16],iVar4);
  uVar2 = __mulsf3(param_3,uVar2);
  __addsf3(uVar2,iVar4);
  __addsf3(uVar1,iVar3);
  iVar3 = *param_1;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
                    /* WARNING: Subroutine does not return */
  operator_new(0x8c);
}



/* 0x00165388 game::RopeSegment::adjacentAllowed */

/* game::RopeSegment::adjacentAllowed(game::RopeEnds::RopePoint, game::Bug*) const */

undefined4 __thiscall game::RopeSegment::adjacentAllowed(RopeSegment *this,int param_2,int param_3)

{
  void *pvVar1;
  int *piVar2;
  uint uVar3;
  int extraout_r1;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  RopeSegment *pRVar7;
  void *local_24;
  int *local_20;
  int *local_1c;
  
  this = this + param_2 * 0x28 + 0x38;
  pRVar7 = *(RopeSegment **)this;
  local_24 = (void *)0x0;
  local_20 = (int *)0x0;
  local_1c = (int *)0x0;
  uVar3 = 0;
  for (; pRVar7 != this; pRVar7 = *(RopeSegment **)pRVar7) {
    uVar3 = uVar3 + 1;
  }
  std::vector<game::RopeSegment*,std::allocator<game::RopeSegment*>>::reserve
            ((vector<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)&local_24,uVar3);
  pRVar7 = *(RopeSegment **)this;
  pvVar1 = local_24;
  piVar2 = local_20;
joined_r0x001753c6:
  do {
    local_24 = pvVar1;
    if (pRVar7 == this) {
      if ((int)piVar2 - (int)pvVar1 >> 2 == 0) {
        uVar6 = 0;
      }
      else {
        sys::Math::fastRand._12_4_ = ~sys::Math::fastRand._0_4_ + sys::Math::fastRand._12_4_;
        sys::Math::fastRand._8_4_ =
             ((int)sys::Math::fastRand._12_4_ >> 0x18 ^ sys::Math::fastRand._12_4_ * 0x100) +
             sys::Math::fastRand._8_4_;
        sys::Math::fastRand._4_4_ =
             ((int)sys::Math::fastRand._8_4_ >> 0x10 ^ sys::Math::fastRand._8_4_ * 0x10000) +
             sys::Math::fastRand._4_4_;
        sys::Math::fastRand._0_4_ =
             sys::Math::fastRand._0_4_ +
             ((int)sys::Math::fastRand._4_4_ >> 8 ^ sys::Math::fastRand._4_4_ * 0x1000000);
        __aeabi_uidivmod();
        uVar6 = *(undefined4 *)(extraout_r1 * 4 + (int)pvVar1);
      }
      if (pvVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        operator_delete(pvVar1);
      }
      return uVar6;
    }
    iVar4 = *(int *)(pRVar7 + 8);
    for (piVar5 = *(int **)(iVar4 + 0x70); piVar5 != (int *)(iVar4 + 0x70); piVar5 = (int *)*piVar5)
    {
      if (param_3 == piVar5[2]) {
        if (local_1c == piVar2) {
          std::vector<game::RopeSegment*,std::allocator<game::RopeSegment*>>::_M_insert_aux
                    ((vector<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)&local_24,
                     piVar2,pRVar7 + 8);
          pRVar7 = *(RopeSegment **)pRVar7;
          pvVar1 = local_24;
          piVar2 = local_20;
        }
        else {
          piVar5 = (int *)0x0;
          if (piVar2 != (int *)0x0) {
            *piVar2 = iVar4;
            piVar5 = local_20;
          }
          local_20 = piVar5 + 1;
          pRVar7 = *(RopeSegment **)pRVar7;
          piVar2 = local_20;
        }
        goto joined_r0x001753c6;
      }
    }
    pRVar7 = *(RopeSegment **)pRVar7;
  } while( true );
}


