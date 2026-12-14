/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001c3d10 game::Level::findClosestRope */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Level::findClosestRope(math::TVector<float, 2> const&) */

int __thiscall game::Level::findClosestRope(Level *this,TVector *param_1)

{
  int iVar1;
  Level *pLVar2;
  longdouble lVar3;
  float local_24;
  int local_20;
  
  pLVar2 = *(Level **)(this + 0x18);
  if (pLVar2 == this + 0x18) {
    local_20 = 0;
  }
  else {
    local_24 = 1024.0;
    local_20 = 0;
    do {
      if ((((*(char *)(*(int *)(*(RopeSegment **)(pLVar2 + 8) + 4) + 0x5c) != '\0') &&
           (lVar3 = (longdouble)
                    RopeSegment::distanceFromPoint(*(RopeSegment **)(pLVar2 + 8),param_1),
           (float)lVar3 < local_24)) &&
          (iVar1 = *(int *)(pLVar2 + 8), *(char *)(iVar1 + 0x7c) == -1)) &&
         ((*(char *)(iVar1 + 0x7d) == -1 && (*(char *)(iVar1 + 0x7e) == -1)))) {
        local_24 = (float)lVar3;
        local_20 = iVar1;
      }
      pLVar2 = *(Level **)pLVar2;
    } while (pLVar2 != this + 0x18);
  }
  return local_20;
}



/* 0x001c3de0 game::Level::PopupTextFindColor */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Level::PopupTextFindColor(std::string const&, bool) */

Level * __thiscall game::Level::PopupTextFindColor(Level *this,string *param_1,bool param_2)

{
  int iVar1;
  undefined3 in_stack_0000000d;
  
  *this = (Level)0xff;
  this[1] = (Level)0xff;
  this[2] = (Level)0xff;
  iVar1 = FUN_002a3790(_param_2,&DAT_002bbb06);
  if (iVar1 == 0) {
    *this = (Level)0xdd;
    this[1] = (Level)0x13;
    this[2] = (Level)0xe;
  }
  else {
    iVar1 = FUN_002a3790(_param_2,"purple");
    if (iVar1 == 0) {
      *this = (Level)0x88;
      this[1] = (Level)0xf;
      return this;
    }
    iVar1 = FUN_002a3790(_param_2,&DAT_002bbb11);
    if (iVar1 == 0) {
      *this = (Level)0xf9;
      this[1] = (Level)0x44;
      this[2] = (Level)0xa5;
    }
    else {
      iVar1 = FUN_002a3790(_param_2,"lightgreen");
      if (iVar1 == 0) {
        *this = (Level)0xac;
        this[1] = (Level)0xe0;
        this[2] = (Level)0x0;
      }
      else {
        iVar1 = FUN_002a3790(_param_2,"lightblue");
        if (iVar1 == 0) {
          *this = (Level)0x23;
          this[1] = (Level)0xf1;
          this[2] = (Level)0xe1;
        }
        else {
          iVar1 = FUN_002a3790(_param_2,"darkgreen");
          if (iVar1 == 0) {
            *this = (Level)0x29;
            this[1] = (Level)0xb0;
            this[2] = (Level)0x1;
          }
          else {
            iVar1 = FUN_002a3790(_param_2,"darkblue");
            if (iVar1 == 0) {
              *this = (Level)0x7;
              this[1] = (Level)0x68;
            }
            else {
              iVar1 = FUN_002a3790(_param_2,"yellow");
              if (iVar1 == 0) {
                this[2] = (Level)0x0;
              }
            }
          }
        }
      }
    }
  }
  return this;
}



/* 0x001c3f50 game::Level::PopupText::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Level::PopupText::tick(float) */

void __thiscall game::Level::PopupText::tick(PopupText *this,float param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  longdouble lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar7 = *(float *)(this + 4);
  piVar1 = *(int **)this;
  *(float *)(this + 4) = fVar7 - param_1;
  fVar7 = (fVar7 - param_1) / *(float *)(this + 8);
  pcVar2 = *(code **)(*piVar1 + 0x14);
  if (fVar7 <= 0.0) {
    fVar7 = 0.0;
  }
  uVar3 = (**(code **)(*piVar1 + 0x20))(piVar1);
  uVar4 = (**(code **)(**(int **)this + 0x1c))(*(int **)this);
  uVar5 = (**(code **)(**(int **)this + 0x18))(*(int **)this);
  (*pcVar2)(piVar1,uVar5,uVar4,uVar3,(int)(fVar7 * 255.0) & 0xff);
  lVar6 = (longdouble)UIScale::y(50.0);
  fVar9 = *(float *)(this + 0x14);
  piVar1 = *(int **)this;
  fVar7 = (float)lVar6 * (1.0 - fVar7);
  fVar8 = sinf(fVar9);
  fVar9 = cosf(fVar9);
  (**(code **)(*piVar1 + 8))
            (piVar1,fVar9 * fVar7 + *(float *)(this + 0xc),fVar8 * fVar7 + *(float *)(this + 0x10));
  return;
}



/* 0x001c40b0 game::Level::PopupText::IsDone */

/* game::Level::PopupText::IsDone() const */

bool __thiscall game::Level::PopupText::IsDone(PopupText *this)

{
  return *(float *)(this + 4) <= 0.0;
}



/* 0x001c40c0 game::Level::PopupTextTick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Level::PopupTextTick(float) */

void __thiscall game::Level::PopupTextTick(Level *this,float param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  Level *pLVar4;
  Level *pLVar5;
  
  pLVar4 = *(Level **)(this + 100);
  do {
    pLVar5 = pLVar4;
    if (pLVar4 == this + 100) {
      return;
    }
    while( true ) {
      PopupText::tick((PopupText *)(pLVar5 + 8),param_1);
      cVar3 = PopupText::IsDone((PopupText *)(pLVar5 + 8));
      if (cVar3 != '\0') break;
      pLVar5 = *(Level **)pLVar5;
      if (pLVar5 == this + 100) {
        return;
      }
    }
    pLVar4 = *(Level **)pLVar5;
    FUN_0026a6e0(pLVar5);
    piVar1 = *(int **)(pLVar5 + 8);
    if (piVar1 != (int *)0x0) {
      iVar2 = piVar1[1];
      piVar1[1] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      *(int *)(pLVar5 + 8) = 0;
    }
    operator_delete(pLVar5);
  } while( true );
}



/* 0x001c4630 game::Level::lightRope */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Level::lightRope(math::TVector<float, 2> const&) */

bool __thiscall game::Level::lightRope(Level *this,TVector *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  RopeSegment *pRVar8;
  int iVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 in_stack_ffffffb4;
  undefined1 uVar19;
  undefined4 in_stack_ffffffb8;
  undefined1 uVar20;
  undefined1 local_15;
  RopeSegment *local_14;
  char *local_10;
  
  uVar20 = (undefined1)((uint)in_stack_ffffffb8 >> 0x18);
  uVar19 = (undefined1)((uint)in_stack_ffffffb4 >> 0x18);
  local_10 = (char *)0x1d4638;
  local_14 = (RopeSegment *)findClosestRope(this,param_1);
  if (local_14 == (RopeSegment *)0x0) {
    return false;
  }
  fVar1 = *(float *)(local_14 + 0x58);
  fVar2 = *(float *)(local_14 + 0x30);
  fVar3 = *(float *)(local_14 + 0x5c);
  fVar4 = *(float *)(local_14 + 0x34);
  fVar5 = *(float *)(local_14 + 0x20);
  fVar17 = fVar5 * (fVar1 - fVar2) + fVar2;
  fVar6 = *(float *)param_1;
  fVar14 = fVar5 * (fVar3 - fVar4) + fVar4;
  fVar15 = fVar17 - fVar6;
  fVar7 = *(float *)(param_1 + 4);
  fVar11 = fVar14 - fVar7;
  fVar15 = fVar11 * fVar11 + fVar15 * fVar15;
  fVar11 = *(float *)(local_14 + 0x48);
  fVar16 = fVar1 - (fVar1 - fVar2) * fVar11;
  fVar18 = fVar3 - (fVar3 - fVar4) * fVar11;
  fVar13 = fVar16 - fVar6;
  fVar12 = fVar18 - fVar7;
  fVar12 = fVar12 * fVar12 + fVar13 * fVar13;
  if (((fVar15 <= 256.0) || (fVar12 <= 256.0)) ||
     (fVar14 = fVar14 - fVar18, fVar17 = fVar17 - fVar16, fVar13 = fVar14 * fVar14 + fVar17 * fVar17
     , fVar12 >= fVar13 || fVar15 >= fVar13)) {
    if (fVar12 <= fVar15) {
      bVar10 = *(int *)(local_14 + 0x44) == 1;
      if (!bVar10) {
        local_10 = (char *)CONCAT13(local_10._3_1_,0xffffff);
        RopeSegment::light(local_14,1,fVar11,0,
                           CONCAT22((short)(CONCAT13(uVar19,0xff0000) >> 0x10),0xffff),0);
      }
      iVar9 = RopeSegment::lightAdjacent(local_14,1,*(undefined4 *)(local_14 + 0x40));
      if (iVar9 < 1) goto LAB_001d4ae0;
      if (iVar9 == 1) {
        return true;
      }
      local_10 = &DAT_0034a944;
      DAT_003448d0 = ~sys::Math::fastRand + DAT_003448d0;
      DAT_003448cc = (DAT_003448d0 >> 0x18 ^ DAT_003448d0 * 0x100) + DAT_003448cc;
      DAT_003448c8 = (DAT_003448cc >> 0x10 ^ DAT_003448cc * 0x10000) + DAT_003448c8;
      sys::Math::fastRand = sys::Math::fastRand + (DAT_003448c8 >> 8 ^ DAT_003448c8 * 0x1000000);
      if (sys::Math::fastRand % 3 == 0) {
                    /* try { // try from 001d4b29 to 001d4b45 has its CatchHandler @ 001d4b73 */
        FUN_002a4600(&local_10,"audio/sfx/catch_fire1.wav");
      }
      else if (sys::Math::fastRand % 3 == 1) {
        FUN_002a4600(&local_10,"audio/sfx/catch_fire2.wav");
      }
      else {
                    /* try { // try from 001d4aae to 001d4ac6 has its CatchHandler @ 001d4b73 */
        FUN_002a4600(&local_10,"audio/sfx/catch_fire3.wav");
      }
      sys::audio::Sound::Play(local_10,1.0);
    }
    else {
      bVar10 = *(int *)(local_14 + 0x1c) == 1;
      if (!bVar10) {
        local_10 = (char *)CONCAT13(local_10._3_1_,0xffffff);
        RopeSegment::light(local_14,0,fVar5,0,
                           CONCAT22((short)(CONCAT13(uVar19,0xff0000) >> 0x10),0xffff),0);
      }
      iVar9 = RopeSegment::lightAdjacent(local_14,0,*(undefined4 *)(local_14 + 0x18));
      if (iVar9 < 1) {
LAB_001d4ae0:
        return !bVar10;
      }
      if (iVar9 == 1) {
        return true;
      }
      local_10 = &DAT_0034a944;
      DAT_003448d0 = ~sys::Math::fastRand + DAT_003448d0;
      DAT_003448cc = (DAT_003448d0 >> 0x18 ^ DAT_003448d0 * 0x100) + DAT_003448cc;
      DAT_003448c8 = (DAT_003448cc >> 0x10 ^ DAT_003448cc * 0x10000) + DAT_003448c8;
      sys::Math::fastRand = sys::Math::fastRand + (DAT_003448c8 >> 8 ^ DAT_003448c8 * 0x1000000);
      if (sys::Math::fastRand % 3 == 0) {
                    /* try { // try from 001d4b09 to 001d4b0d has its CatchHandler @ 001d4b94 */
        FUN_002a4470(&local_10,"audio/sfx/catch_fire1.wav",0x19);
      }
      else if (sys::Math::fastRand % 3 == 1) {
                    /* try { // try from 001d4b69 to 001d4b6d has its CatchHandler @ 001d4b94 */
        FUN_002a4470(&local_10,"audio/sfx/catch_fire2.wav",0x19);
      }
      else {
                    /* try { // try from 001d484e to 001d4866 has its CatchHandler @ 001d4b94 */
        FUN_002a4600(&local_10,"audio/sfx/catch_fire3.wav");
      }
      sys::audio::Sound::Play(local_10,1.0);
    }
    FUN_002a3b60(local_10 + -0xc,&local_15);
  }
  else {
    local_10 = (char *)CONCAT13(local_10._3_1_,0xffffff);
    fVar2 = SQRT((fVar7 - fVar4) * (fVar7 - fVar4) + (fVar6 - fVar2) * (fVar6 - fVar2));
    RopeSegment::splitRope
              (local_14,(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)(this + 0x18)
               ,fVar2 / (SQRT((fVar7 - fVar3) * (fVar7 - fVar3) + (fVar6 - fVar1) * (fVar6 - fVar1))
                        + fVar2),this + 0x28,1,CONCAT13(uVar20,0xffffff));
    std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::remove
              ((list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)(this + 0x18),
               &local_14);
    pRVar8 = local_14;
    if (local_14 != (RopeSegment *)0x0) {
      RopeSegment::~RopeSegment(local_14);
      operator_delete(pRVar8);
      return fVar12 < fVar13 && fVar15 < fVar13;
    }
  }
  return true;
}



/* 0x001c4c40 game::Level::~Level */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Level::~Level() */

void __thiscall game::Level::~Level(Level *this)

{
  Level *pLVar1;
  RopeSegment *pRVar2;
  undefined4 *puVar3;
  int *piVar4;
  Level *pLVar5;
  int *piVar6;
  Level *pLVar7;
  int iVar8;
  Level *pLVar9;
  int *piVar10;
  Level *pLVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x1d4c49;
  piVar10 = *(int **)(this + 0x54);
  if (piVar10 != *(int **)(this + 0x58)) {
    do {
                    /* try { // try from 001d4c65 to 001d4c69 has its CatchHandler @ 001d5139 */
      sys::audio::Sound::Stop((Sound *)*piVar10);
      piVar6 = (int *)*piVar10;
      if (piVar6 != (int *)0x0) {
                    /* try { // try from 001d4c75 to 001d4c77 has its CatchHandler @ 001d5122 */
        (**(code **)(*piVar6 + 4))(piVar6);
      }
      piVar10 = piVar10 + 1;
    } while (piVar10 != *(int **)(this + 0x58));
  }
  pLVar9 = this + 0x28;
  for (pLVar1 = *(Level **)(this + 0x28); pLVar1 != pLVar9; pLVar1 = *(Level **)pLVar1) {
    piVar10 = *(int **)(pLVar1 + 8);
    if (piVar10 != (int *)0x0) {
                    /* try { // try from 001d4c9c to 001d4c9e has its CatchHandler @ 001d513b */
      (**(code **)(*piVar10 + 4))(piVar10);
    }
  }
  pLVar11 = *(Level **)(this + 0x20);
  pLVar1 = this + 0x20;
  if (pLVar11 != pLVar1) {
    do {
      pRVar2 = *(RopeSegment **)(pLVar11 + 8);
      if (pRVar2 != (RopeSegment *)0x0) {
                    /* try { // try from 001d4cca to 001d4cce has its CatchHandler @ 001d5119 */
        RopeSegment::~RopeSegment(pRVar2);
        operator_delete(pRVar2);
      }
      pLVar11 = *(Level **)pLVar11;
    } while (pLVar11 != pLVar1);
  }
  pLVar7 = *(Level **)(this + 0x18);
  pLVar11 = this + 0x18;
  if (pLVar7 != pLVar11) {
    do {
      pRVar2 = *(RopeSegment **)(pLVar7 + 8);
      if (pRVar2 != (RopeSegment *)0x0) {
                    /* try { // try from 001d4cfa to 001d4cfe has its CatchHandler @ 001d50e5 */
        RopeSegment::~RopeSegment(pRVar2);
        operator_delete(pRVar2);
      }
      pLVar7 = *(Level **)pLVar7;
    } while (pLVar7 != pLVar11);
  }
  puVar3 = *(undefined4 **)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14);
  iVar14 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x18) - (int)puVar3 >> 2;
  if (iVar14 != 0) {
    *puVar3 = 0;
    iVar8 = 1;
    uVar12 = iVar14 - 1U & 7;
    if (iVar14 != 1) {
      if (uVar12 != 0) {
        if (uVar12 != 1) {
          if (uVar12 != 2) {
            if (uVar12 != 3) {
              if (uVar12 != 4) {
                if (uVar12 != 5) {
                  if (uVar12 != 6) {
                    puVar3[1] = 0;
                    iVar8 = 2;
                  }
                  puVar3[iVar8] = 0;
                  iVar8 = iVar8 + 1;
                }
                puVar3[iVar8] = 0;
                iVar8 = iVar8 + 1;
              }
              puVar3[iVar8] = 0;
              iVar8 = iVar8 + 1;
            }
            puVar3[iVar8] = 0;
            iVar8 = iVar8 + 1;
          }
          puVar3[iVar8] = 0;
          iVar8 = iVar8 + 1;
        }
        puVar3[iVar8] = 0;
        iVar8 = iVar8 + 1;
        if (iVar8 == iVar14) goto LAB_001d4df9;
      }
      do {
        puVar3[iVar8] = 0;
        puVar3[iVar8 + 1] = 0;
        puVar3[iVar8 + 2] = 0;
        puVar3[iVar8 + 3] = 0;
        puVar3[iVar8 + 4] = 0;
        puVar3[iVar8 + 5] = 0;
        puVar3[iVar8 + 6] = 0;
        puVar3[iVar8 + 7] = 0;
        iVar8 = iVar8 + 8;
      } while (iVar8 != iVar14);
    }
  }
LAB_001d4df9:
                    /* try { // try from 001d4dff to 001d4e03 has its CatchHandler @ 001d50c7 */
  std::_List_base<game::Level::PopupText,std::allocator<game::Level::PopupText>>::_M_clear
            ((_List_base<game::Level::PopupText,std::allocator<game::Level::PopupText>> *)
             (this + 100));
  if (*(void **)(this + 0x54) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x54));
  }
                    /* try { // try from 001d4e19 to 001d4e1d has its CatchHandler @ 001d509b */
  sys::Ref<sys::gfx::Gfx>::DefRef((Ref<sys::gfx::Gfx> *)(this + 0x48));
  piVar6 = *(int **)(this + 0x40);
  piVar10 = *(int **)(this + 0x3c);
  if (piVar6 == piVar10) goto LAB_001d4f7c;
  piVar13 = (int *)*piVar10;
  uVar12 = (uint)((int)piVar6 + (-4 - (int)piVar10)) >> 2 & 3;
  if (piVar13 != (int *)0x0) {
    iVar14 = piVar13[1];
    piVar13[1] = iVar14 + -1;
    if (iVar14 + -1 == 0) {
      (**(code **)(*piVar13 + 4))(piVar13);
    }
    *piVar10 = 0;
  }
  piVar13 = piVar10 + 1;
  if (piVar6 != piVar13) {
    if (uVar12 != 0) {
      if (uVar12 != 1) {
        if (uVar12 != 2) {
          piVar4 = (int *)*piVar13;
          if (piVar4 != (int *)0x0) {
            iVar14 = piVar4[1];
            piVar4[1] = iVar14 + -1;
            if (iVar14 + -1 == 0) {
              (**(code **)(*piVar4 + 4))(piVar4);
            }
            *piVar13 = 0;
          }
          piVar13 = piVar10 + 2;
        }
        piVar10 = (int *)*piVar13;
        if (piVar10 != (int *)0x0) {
          iVar14 = piVar10[1];
          piVar10[1] = iVar14 + -1;
          if (iVar14 + -1 == 0) {
            (**(code **)(*piVar10 + 4))(piVar10);
          }
          *piVar13 = 0;
        }
        piVar13 = piVar13 + 1;
      }
      piVar10 = (int *)*piVar13;
      if (piVar10 != (int *)0x0) {
        iVar14 = piVar10[1];
        piVar10[1] = iVar14 + -1;
        if (iVar14 + -1 == 0) {
          (**(code **)(*piVar10 + 4))(piVar10);
        }
        *piVar13 = 0;
      }
      piVar13 = piVar13 + 1;
      if (piVar6 == piVar13) goto LAB_001d4f79;
    }
    do {
      piVar10 = (int *)*piVar13;
      if (piVar10 != (int *)0x0) {
        iVar14 = piVar10[1];
        piVar10[1] = iVar14 + -1;
        if (iVar14 + -1 == 0) {
                    /* try { // try from 001d4ef8 to 001d504f has its CatchHandler @ 001d505e */
          (**(code **)(*piVar10 + 4))(piVar10);
        }
        *piVar13 = 0;
      }
      piVar10 = (int *)piVar13[1];
      if (piVar10 != (int *)0x0) {
        iVar14 = piVar10[1];
        piVar10[1] = iVar14 + -1;
        if (iVar14 + -1 == 0) {
          (**(code **)(*piVar10 + 4))(piVar10);
        }
        piVar13[1] = 0;
      }
      piVar10 = (int *)piVar13[2];
      if (piVar10 != (int *)0x0) {
        iVar14 = piVar10[1];
        piVar10[1] = iVar14 + -1;
        if (iVar14 + -1 == 0) {
          (**(code **)(*piVar10 + 4))(piVar10);
        }
        piVar13[2] = 0;
      }
      piVar10 = (int *)piVar13[3];
      if (piVar10 != (int *)0x0) {
        iVar14 = piVar10[1];
        piVar10[1] = iVar14 + -1;
        if (iVar14 + -1 == 0) {
          (**(code **)(*piVar10 + 4))(piVar10);
        }
        piVar13[3] = 0;
      }
      piVar13 = piVar13 + 4;
    } while (piVar6 != piVar13);
  }
LAB_001d4f79:
  piVar6 = *(int **)(this + 0x3c);
LAB_001d4f7c:
  if (piVar6 != (int *)0x0) {
    operator_delete(piVar6);
  }
  if (*(void **)(this + 0x30) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x30));
  }
  pLVar7 = *(Level **)(this + 0x28);
  if (*(Level **)(this + 0x28) != pLVar9) {
    while( true ) {
      pLVar5 = *(Level **)pLVar7;
      operator_delete(pLVar7);
      if (pLVar5 == pLVar9) break;
      pLVar7 = pLVar5;
    }
  }
  pLVar9 = *(Level **)(this + 0x20);
  if (*(Level **)(this + 0x20) != pLVar1) {
    while( true ) {
      pLVar7 = *(Level **)pLVar9;
      operator_delete(pLVar9);
      if (pLVar7 == pLVar1) break;
      pLVar9 = pLVar7;
    }
  }
  pLVar9 = *(Level **)(this + 0x18);
  if (*(Level **)(this + 0x18) != pLVar11) {
    while( true ) {
      pLVar1 = *(Level **)pLVar9;
      operator_delete(pLVar9);
      if (pLVar1 == pLVar11) break;
      pLVar9 = pLVar1;
    }
  }
  FUN_002a3b60(*(int *)(this + 0x14) + -0xc,local_1d);
  return;
}



/* 0x001c6050 game::Level::PopupText::PopupText */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* game::Level::PopupText::PopupText(float, float, std::string const&,
   sys::gfx::GfxSprite::SpriteColor const&, char const*) */

void __thiscall
game::Level::PopupText::PopupText
          (PopupText *this,float param_1,float param_2,string *param_3,SpriteColor *param_4,
          char *param_5)

{
  int *piVar1;
  int iVar2;
  Text *pTVar3;
  int iVar4;
  float fVar5;
  undefined1 local_7e [2];
  undefined *local_7c;
  int *local_78;
  int local_74;
  char local_70 [80];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1d605b;
  local_20 = ___stack_chk_guard;
  *(undefined4 *)this = 0;
  local_7c = &DAT_0034a924;
                    /* try { // try from 001d60a3 to 001d60d6 has its CatchHandler @ 001d6328 */
  GameUtils::utf8TOwstring(*(char **)param_3,(wstring *)&local_7c);
  sprintf(local_70,"font/%s",param_5);
  FUN_002a5b70(&local_74,local_70,local_7e);
                    /* try { // try from 001d60e4 to 001d60e8 has its CatchHandler @ 001d632c */
  sys::gfx::ResourceSpriteFont::Create((ResourceSpriteFont *)&local_78,(string *)&local_74);
                    /* try { // try from 001d60f3 to 001d60f7 has its CatchHandler @ 001d62d7 */
  pTVar3 = operator_new(0x160);
                    /* try { // try from 001d612b to 001d612f has its CatchHandler @ 001d6330 */
  sys::gfx::Text::Text(pTVar3,&local_78,&local_7c,0x10,0,0,0x3f800000);
  piVar1 = *(int **)this;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
                    /* try { // try from 001d62ad to 001d62af has its CatchHandler @ 001d62d7 */
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(Text **)this = pTVar3;
  if (pTVar3 != (Text *)0x0) {
    *(int *)(pTVar3 + 4) = *(int *)(pTVar3 + 4) + 1;
  }
  if ((local_78 != (int *)0x0) && (iVar2 = local_78[1], local_78[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
                    /* try { // try from 001d629d to 001d629f has its CatchHandler @ 001d632c */
    (**(code **)(*local_78 + 4))(local_78);
  }
  FUN_002a3b60(local_74 + -0xc,&local_78);
                    /* try { // try from 001d618d to 001d626d has its CatchHandler @ 001d6328 */
  (**(code **)(**(int **)this + 0xc))(*(int **)this,0x44728000);
  (**(code **)(**(int **)this + 0x14))(*(int **)this,*param_4,param_4[1],param_4[2],0xff);
  *(undefined4 *)(this + 8) = 0x40000000;
  iVar2 = **(int **)this;
  *(undefined4 *)(this + 4) = 0x40000000;
  iVar4 = (**(code **)(iVar2 + 0x34))(*(int **)this);
  iVar2 = **(int **)this;
  *(float *)(this + 0xc) = param_1 - (float)(iVar4 / 2);
  iVar4 = (**(code **)(iVar2 + 0x38))(*(int **)this);
  fVar5 = *(float *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x20) + 4.712389;
  iVar2 = *(int *)this;
  *(float *)(this + 0x14) = fVar5;
  *(float *)(this + 0x10) = param_2 - (float)(iVar4 / 2);
  *(undefined1 *)(iVar2 + 0x4d) = 1;
  *(float *)(iVar2 + 0x68) = fVar5 + 1.5707964;
  tick(this,0.0);
  if ((undefined4 *)(local_7c + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_7c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610(local_7c + -0xc,&local_74);
    }
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x001c6350 game::Level::PopupTextAdd */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* game::Level::PopupTextAdd(float, float, float, sys::gfx::GfxSprite::SpriteColor const&) */

void __thiscall
game::Level::PopupTextAdd
          (Level *this,float param_1,float param_2,float param_3,SpriteColor *param_4)

{
  int iVar1;
  void *pvVar2;
  longdouble lVar3;
  undefined1 local_246 [2];
  float local_244;
  float local_240;
  int local_23c;
  int *local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1d6359;
  local_20 = ___stack_chk_guard;
  sprintf(local_220,"%+i",(int)param_3);
  lVar3 = (longdouble)LevelScale::posx(param_1);
  local_244 = (float)lVar3;
  lVar3 = (longdouble)LevelScale::posy(param_2);
  local_240 = (float)lVar3;
  sys::gfx::Gfx::TranformPoint(*(Gfx **)(this + 0x48),&local_244,&local_240);
  FUN_002a5b70((string *)&local_23c,local_220,local_246);
                    /* try { // try from 001d6450 to 001d6454 has its CatchHandler @ 001d6544 */
  PopupText::PopupText
            ((PopupText *)&local_238,local_244,local_240,(string *)&local_23c,param_4,
             "burntherope_numbers");
                    /* try { // try from 001d645f to 001d6463 has its CatchHandler @ 001d6517 */
  pvVar2 = operator_new(0x20);
  if (pvVar2 != (void *)0xfffffff8) {
    *(int **)((int)pvVar2 + 8) = local_238;
    if (local_238 != (int *)0x0) {
      local_238[1] = local_238[1] + 1;
    }
    *(undefined4 *)((int)pvVar2 + 0xc) = local_234;
    *(undefined4 *)((int)pvVar2 + 0x10) = local_230;
    *(undefined4 *)((int)pvVar2 + 0x14) = local_22c;
    *(undefined4 *)((int)pvVar2 + 0x18) = local_228;
    *(undefined4 *)((int)pvVar2 + 0x1c) = local_224;
  }
  FUN_0026a6c0(pvVar2,this + 100);
  if ((local_238 != (int *)0x0) &&
     (iVar1 = local_238[1], local_238[1] = iVar1 + -1, iVar1 + -1 == 0)) {
                    /* try { // try from 001d650d to 001d650f has its CatchHandler @ 001d6544 */
    (**(code **)(*local_238 + 4))(local_238);
  }
  FUN_002a3b60(local_23c + -0xc,&local_238);
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x001c6550 game::Level::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Level::tick(float) */

void __thiscall game::Level::tick(Level *this,float param_1)

{
  Level *pLVar1;
  list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *this_00;
  float fVar2;
  float fVar3;
  RopeSegment *pRVar4;
  int *piVar5;
  bool bVar6;
  char cVar7;
  Level *pLVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  Bug *this_01;
  int iVar12;
  list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *plVar13;
  Level *pLVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  uint local_30;
  float local_24;
  float local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1d655b;
  if (this[0x10] != (Level)0x0) {
    return;
  }
  pLVar8 = *(Level **)(this + 0x20);
  pLVar1 = this + 0x20;
  this_00 = (list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)(this + 0x18);
  if (pLVar1 != pLVar8) {
    do {
      pRVar4 = *(RopeSegment **)(pLVar8 + 8);
      if (pRVar4 != (RopeSegment *)0x0) {
        RopeSegment::~RopeSegment(pRVar4);
        operator_delete(pRVar4);
      }
      std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::remove
                (this_00,(RopeSegment **)(pLVar8 + 8));
      pLVar8 = *(Level **)pLVar8;
    } while (pLVar1 != pLVar8);
    if (pLVar1 != *(Level **)(this + 0x20)) {
      pLVar8 = *(Level **)(this + 0x20);
      while( true ) {
        pLVar14 = *(Level **)pLVar8;
        operator_delete(pLVar8);
        if (pLVar1 == pLVar14) break;
        pLVar8 = pLVar14;
      }
    }
    *(Level **)(this + 0x20) = pLVar1;
    *(Level **)(this + 0x24) = pLVar1;
  }
  iVar11 = *(int *)(this + 0x4c);
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  PopupTextTick(this,param_1);
  pLVar8 = *(Level **)(this + 0x28);
LAB_001d6624:
  pLVar14 = pLVar8;
  if (pLVar8 != this + 0x28) {
LAB_001d662d:
    (**(code **)(**(int **)(pLVar14 + 8) + 8))(*(int **)(pLVar14 + 8),param_1);
    this_01 = *(Bug **)(pLVar14 + 8);
    if (this_01[0x20] == (Bug)0x0) goto LAB_001d66c0;
    iVar9 = *(int *)(this_01 + 0x30);
    if (iVar9 == 1) {
      PopupTextFindColor((Level *)&local_24,(string *)this,SUB41(*(undefined4 *)(this_01 + 0x44),0))
      ;
      PopupTextAdd(this,*(float *)(*(int *)(pLVar14 + 8) + 0xc),
                   *(float *)(*(int *)(pLVar14 + 8) + 0x10),3.0,(SpriteColor *)&local_24);
      piVar5 = *(int **)(pLVar14 + 8);
      *(float *)(this + 8) = *(float *)(this + 8) + 3.0;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))(piVar5);
      }
      pLVar8 = *(Level **)pLVar14;
      FUN_0026a6e0(pLVar14);
      operator_delete(pLVar14);
      *(int *)(*(int *)(this + 0x30) + 4) = *(int *)(*(int *)(this + 0x30) + 4) + 1;
      goto LAB_001d6624;
    }
    if (iVar9 == 2) {
      if (this_01[0x47] == (Bug)0x0) {
        fVar2 = *(float *)(this_01 + 0x10);
        if ((((fVar2 <= 480.0) && (0.0 <= fVar2)) &&
            (fVar3 = *(float *)(this_01 + 0xc), fVar3 <= 320.0)) && (0.0 <= fVar3)) {
          fVar17 = param_1 * *(float *)(this_01 + 0x50) + *(float *)(this_01 + 0x48);
          fVar16 = param_1 * *(float *)(this_01 + 0x54) + *(float *)(this_01 + 0x4c);
          *(float *)(this_01 + 0x48) = fVar17;
          *(float *)(this_01 + 0x4c) = fVar16;
          local_24 = fVar17 * param_1 + fVar3;
          local_20 = fVar16 * param_1 + fVar2;
          Bug::setPos(this_01,(TVector *)&local_24);
          pLVar8 = *(Level **)pLVar14;
          goto LAB_001d6624;
        }
LAB_001d6ab0:
        (**(code **)(*(int *)this_01 + 4))(this_01);
      }
      else {
        PopupTextFindColor((Level *)&local_24,(string *)this,
                           SUB41(*(undefined4 *)(this_01 + 0x40),0));
        PopupTextAdd(this,*(float *)(*(int *)(pLVar14 + 8) + 0xc),
                     *(float *)(*(int *)(pLVar14 + 8) + 0x10),4.0,(SpriteColor *)&local_24);
        *(float *)(this + 8) = *(float *)(this + 8) + 4.0;
        *(int *)(*(int *)(this + 0x30) + 8) = *(int *)(*(int *)(this + 0x30) + 8) + 1;
        this_01 = *(Bug **)(pLVar14 + 8);
        if (this_01 != (Bug *)0x0) goto LAB_001d6ab0;
      }
      pLVar8 = *(Level **)pLVar14;
      FUN_0026a6e0(pLVar14);
      operator_delete(pLVar14);
      goto LAB_001d6624;
    }
    if (iVar9 == 3) {
      local_24 = (float)CONCAT13(local_24._3_1_,0xae1e6);
      PopupTextAdd(this,*(float *)(this_01 + 0xc),*(float *)(this_01 + 0x10),5.0,
                   (SpriteColor *)&local_24);
      piVar5 = *(int **)(pLVar14 + 8);
      *(float *)(this + 8) = *(float *)(this + 8) + 5.0;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))(piVar5);
      }
      pLVar8 = *(Level **)pLVar14;
      FUN_0026a6e0(pLVar14);
      operator_delete(pLVar14);
      *(int *)(*(int *)(this + 0x30) + 0xc) = *(int *)(*(int *)(this + 0x30) + 0xc) + 1;
      goto LAB_001d6624;
    }
    if (iVar9 == 4) {
      local_24 = (float)CONCAT13(local_24._3_1_,0x6f29e);
      PopupTextAdd(this,*(float *)(this_01 + 0xc),*(float *)(this_01 + 0x10),5.0,
                   (SpriteColor *)&local_24);
      piVar5 = *(int **)(pLVar14 + 8);
      *(float *)(this + 8) = *(float *)(this + 8) + 5.0;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))(piVar5);
      }
      pLVar8 = *(Level **)pLVar14;
      FUN_0026a6e0(pLVar14);
      operator_delete(pLVar14);
      *(int *)(*(int *)(this + 0x30) + 0x10) = *(int *)(*(int *)(this + 0x30) + 0x10) + 1;
      goto LAB_001d6624;
    }
    if (iVar9 != 5) {
      pLVar8 = pLVar14;
      if (iVar9 != 6) goto LAB_001d6624;
      local_24 = *(float *)(this_01 + 8);
      if (local_24 != 0.0) {
        *(int *)((int)local_24 + 4) = *(int *)((int)local_24 + 4) + 1;
      }
      cVar7 = *(char *)((int)local_24 + 0xdc);
      sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_24);
      if (cVar7 == '\0') {
        local_24 = (float)CONCAT13(local_24._3_1_,0xd4d091);
        PopupTextAdd(this,*(float *)(*(int *)(pLVar14 + 8) + 0xc),
                     *(float *)(*(int *)(pLVar14 + 8) + 0x10),5.0,(SpriteColor *)&local_24);
        piVar5 = *(int **)(pLVar14 + 8);
        *(float *)(this + 8) = *(float *)(this + 8) + 5.0;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))(piVar5);
        }
        pLVar8 = *(Level **)pLVar14;
        FUN_0026a6e0(pLVar14);
        operator_delete(pLVar14);
        *(int *)(*(int *)(this + 0x30) + 0x18) = *(int *)(*(int *)(this + 0x30) + 0x18) + 1;
        goto LAB_001d6624;
      }
LAB_001d66c0:
      pLVar14 = *(Level **)pLVar14;
      if (pLVar14 == this + 0x28) goto LAB_001d66cb;
      goto LAB_001d662d;
    }
    local_24 = *(float *)(this_01 + 8);
    if (local_24 != 0.0) {
      *(int *)((int)local_24 + 4) = *(int *)((int)local_24 + 4) + 1;
    }
    cVar7 = *(char *)((int)local_24 + 0xdc);
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_24);
    if (cVar7 != '\0') goto LAB_001d66c0;
    local_24 = (float)CONCAT13(local_24._3_1_,0xd1ccb5);
    PopupTextAdd(this,*(float *)(*(int *)(pLVar14 + 8) + 0xc),
                 *(float *)(*(int *)(pLVar14 + 8) + 0x10),3.0,(SpriteColor *)&local_24);
    piVar5 = *(int **)(pLVar14 + 8);
    *(float *)(this + 8) = *(float *)(this + 8) + 3.0;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))(piVar5);
    }
    pLVar8 = *(Level **)pLVar14;
    FUN_0026a6e0(pLVar14);
    operator_delete(pLVar14);
    *(int *)(*(int *)(this + 0x30) + 0x14) = *(int *)(*(int *)(this + 0x30) + 0x14) + 1;
    goto LAB_001d6624;
  }
LAB_001d66cb:
  plVar13 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)(this + 0x18);
  bVar6 = false;
  if (plVar13 != this_00) {
    do {
      while( true ) {
        pRVar4 = *(RopeSegment **)(plVar13 + 8);
        if ((*(char *)(*(int *)(pRVar4 + 4) + 0x5c) != '\0') &&
           ((*(int *)(pRVar4 + 0x1c) == 1 || (*(int *)(pRVar4 + 0x44) == 1)))) {
          *(int *)(this + 0x4c) = *(int *)(this + 0x4c) + 1;
        }
        RopeSegment::tick(pRVar4,param_1);
        if (*(int *)(pRVar4 + 0x78) != 9) break;
LAB_001d6705:
        plVar13 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)plVar13;
        if (plVar13 == this_00) goto LAB_001d676c;
      }
      if (*(char *)(*(int *)(pRVar4 + 4) + 0x5c) != '\0') {
        bVar6 = true;
        *(float *)(this + 4) =
             (*(float *)(pRVar4 + 0x48) + *(float *)(pRVar4 + 0x20)) * *(float *)(pRVar4 + 0x68) +
             *(float *)(this + 4);
        goto LAB_001d6705;
      }
      plVar13 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)plVar13;
      *(float *)(this + 4) = *(float *)(this + 4) + *(float *)(pRVar4 + 0x68);
    } while (plVar13 != this_00);
  }
LAB_001d676c:
  pLVar8 = *(Level **)(this + 0x20);
joined_r0x001d6775:
  if (pLVar8 != pLVar1) {
    do {
      iVar9 = *(int *)(pLVar8 + 8);
      if (*(int *)(iVar9 + 0x78) != 9) {
        if (*(char *)(*(int *)(iVar9 + 4) + 0x5c) == '\0') goto code_r0x001d67b5;
        *(float *)(this + 4) =
             *(float *)(this + 4) -
             (*(float *)(iVar9 + 0x48) + *(float *)(iVar9 + 0x20)) * *(float *)(iVar9 + 0x68);
      }
      pLVar8 = *(Level **)pLVar8;
      if (pLVar1 == pLVar8) break;
    } while( true );
  }
  piVar5 = *(int **)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14);
  iVar9 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x18) - (int)piVar5 >> 2;
  uVar10 = 0;
  if (iVar9 != 0) {
    uVar15 = iVar9 - 1U & 7;
    iVar12 = 1;
    uVar10 = (uint)(*piVar5 != 0);
    if (iVar9 != 1) {
      if (uVar15 != 0) {
        if (uVar15 != 1) {
          if (uVar15 != 2) {
            if (uVar15 != 3) {
              if (uVar15 != 4) {
                if (uVar15 != 5) {
                  if (uVar15 != 6) {
                    iVar12 = 2;
                    uVar10 = (uVar10 + 1) - (uint)(piVar5[1] == 0);
                  }
                  uVar10 = (uVar10 + 1) - (uint)(piVar5[iVar12] == 0);
                  iVar12 = iVar12 + 1;
                }
                uVar10 = (uVar10 + 1) - (uint)(piVar5[iVar12] == 0);
                iVar12 = iVar12 + 1;
              }
              uVar10 = (uVar10 + 1) - (uint)(piVar5[iVar12] == 0);
              iVar12 = iVar12 + 1;
            }
            uVar10 = (uVar10 + 1) - (uint)(piVar5[iVar12] == 0);
            iVar12 = iVar12 + 1;
          }
          uVar10 = (uVar10 + 1) - (uint)(piVar5[iVar12] == 0);
          iVar12 = iVar12 + 1;
        }
        uVar10 = (uVar10 + 1) - (uint)(piVar5[iVar12] == 0);
        iVar12 = iVar12 + 1;
        if (iVar12 == iVar9) goto LAB_001d68cf;
      }
      do {
        uVar10 = ((((((((uVar10 - (piVar5[iVar12] == 0)) - (uint)(piVar5[iVar12 + 1] == 0)) -
                      (uint)(piVar5[iVar12 + 2] == 0)) - (uint)(piVar5[iVar12 + 3] == 0)) -
                    (uint)(piVar5[iVar12 + 4] == 0)) - (uint)(piVar5[iVar12 + 5] == 0)) -
                  (uint)(piVar5[iVar12 + 6] == 0)) + 8) - (uint)(piVar5[iVar12 + 7] == 0);
        iVar12 = iVar12 + 8;
      } while (iVar12 != iVar9);
    }
  }
LAB_001d68cf:
  if (*(int *)(this + 0x50) < (int)uVar10) {
    *(uint *)(this + 0x50) = uVar10;
  }
  if (bVar6) {
    *(float *)(this + 4) =
         (100.0 - *(float *)(this + 0xc)) * (*(float *)(this + 4) / *(float *)this) +
         *(float *)(this + 8);
  }
  else {
    *(float *)(this + 4) = (*(float *)(this + 8) + 100.0) - *(float *)(this + 0xc);
  }
  iVar9 = *(int *)(this + 0x4c);
  if ((iVar9 == 0) && (*(int *)(*(int *)(this + 0x60) + 0xec) == 0)) {
    this[0x10] = (Level)0x1;
  }
  if (iVar11 == iVar9) {
    return;
  }
  iVar11 = *(int *)(this + 0x54);
  if (iVar9 == 0) {
    local_30 = 0;
    uVar10 = *(int *)(this + 0x58) - iVar11 >> 2;
    goto LAB_001d69cd;
  }
  if ((uint)(*(int *)(this + 0x58) - iVar11) >> 2 == 0) {
    return;
  }
  uVar15 = 0;
  do {
    cVar7 = sys::audio::Sound::IsPaused(*(Sound **)(iVar11 + uVar15 * 4));
    if (cVar7 == '\0') {
      cVar7 = sys::audio::Sound::IsPlaying(*(Sound **)(*(int *)(this + 0x54) + uVar15 * 4));
      if (cVar7 != '\0') goto LAB_001d694e;
      sys::audio::Sound::PlayLoop(*(Sound **)(*(int *)(this + 0x54) + uVar15 * 4),1.0);
      local_30 = *(uint *)(this + 0x4c);
      if (local_30 <= uVar15 + 1) goto LAB_001d69c0;
    }
    else {
      sys::audio::Sound::Pause(*(Sound **)(*(int *)(this + 0x54) + uVar15 * 4),false);
LAB_001d694e:
      local_30 = *(uint *)(this + 0x4c);
      if (local_30 <= uVar15 + 1) {
LAB_001d69c0:
        iVar11 = *(int *)(this + 0x54);
        uVar10 = *(int *)(this + 0x58) - iVar11 >> 2;
        goto LAB_001d69cd;
      }
    }
    uVar15 = uVar15 + 1;
    iVar11 = *(int *)(this + 0x54);
    uVar10 = *(int *)(this + 0x58) - iVar11 >> 2;
    if (uVar15 == uVar10) {
LAB_001d69cd:
      iVar9 = local_30 * 4;
      if (uVar10 <= local_30) {
        return;
      }
      do {
        cVar7 = sys::audio::Sound::IsPaused(*(Sound **)(iVar11 + iVar9));
        if (cVar7 == '\0') {
          sys::audio::Sound::Pause(*(Sound **)(*(int *)(this + 0x54) + iVar9),true);
        }
        iVar11 = *(int *)(this + 0x54);
        local_30 = local_30 + 1;
        iVar9 = iVar9 + 4;
      } while (local_30 < (uint)(*(int *)(this + 0x58) - iVar11 >> 2));
      return;
    }
  } while( true );
code_r0x001d67b5:
  pLVar8 = *(Level **)pLVar8;
  *(float *)(this + 4) = *(float *)(this + 4) - *(float *)(iVar9 + 0x68);
  goto joined_r0x001d6775;
}



/* 0x001c6ea0 game::Level::PopupTextAdd */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Level::PopupTextAdd(float, float, std::string const&, sys::gfx::GfxSprite::SpriteColor
   const&) */

void __thiscall
game::Level::PopupTextAdd
          (Level *this,float param_1,float param_2,string *param_3,SpriteColor *param_4)

{
  int iVar1;
  void *pvVar2;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  uStack_c = 0x1d6ea7;
  PopupText::PopupText((PopupText *)&local_24,param_1,param_2,param_3,param_4,"burntherope");
                    /* try { // try from 001d6efd to 001d6f01 has its CatchHandler @ 001d6f7d */
  pvVar2 = operator_new(0x20);
  if (pvVar2 != (void *)0xfffffff8) {
    *(int **)((int)pvVar2 + 8) = local_24;
    if (local_24 != (int *)0x0) {
      local_24[1] = local_24[1] + 1;
    }
    *(undefined4 *)((int)pvVar2 + 0xc) = local_20;
    *(undefined4 *)((int)pvVar2 + 0x10) = local_1c;
    *(undefined4 *)((int)pvVar2 + 0x14) = local_18;
    *(undefined4 *)((int)pvVar2 + 0x18) = local_14;
    *(undefined4 *)((int)pvVar2 + 0x1c) = local_10;
  }
  FUN_0026a6c0(pvVar2,this + 100);
  if ((local_24 != (int *)0x0) && (iVar1 = local_24[1], local_24[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    (**(code **)(*local_24 + 4))(local_24);
  }
  return;
}



/* 0x001c7480 game::Level::parseSVGFile */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* game::Level::parseSVGFile(char const*) */

undefined4 __thiscall game::Level::parseSVGFile(Level *this,char *param_1)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  File local_38 [40];
  undefined4 uStack_10;
  
  uStack_10 = 0x1d7488;
  sys::File::File(local_38,param_1,false);
                    /* try { // try from 001d74b1 to 001d7516 has its CatchHandler @ 001d7534 */
  cVar1 = sys::File::IsOpened(local_38);
  if (cVar1 == '\0') {
    uVar6 = 0;
  }
  else {
    iVar2 = sys::File::FileSize(local_38);
    pvVar3 = operator_new__(iVar2 + 1);
    uVar6 = 1;
    pvVar4 = pvVar3;
    iVar5 = iVar2;
    sys::File::Read((char *)local_38,(uint)pvVar3,SUB41(iVar2,0));
    *(undefined1 *)((int)pvVar3 + iVar2) = 0;
    uVar6 = svgParse(pvVar3,pvVar4,iVar5,uVar6);
    if (pvVar3 != (void *)0x0) {
      operator_delete__(pvVar3);
    }
    sys::File::Close(local_38);
  }
  sys::File::~File(local_38);
  return uVar6;
}



/* 0x001c7550 game::Level::Level */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* game::Level::Level(std::string const&, std::string const&, game::LevelContext*,
   sys::Ref<sys::gfx::Gfx>) */

void __thiscall
game::Level::Level(Level *this,undefined4 param_1,string *param_2,undefined4 param_3,uint *param_5)

{
  Level *pLVar1;
  Level *pLVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  int *****pppppiVar6;
  int ******ppppppiVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *****pppppiVar11;
  undefined4 ******ppppppuVar12;
  undefined4 *******pppppppuVar13;
  int *******pppppppiVar14;
  int iVar15;
  code *pcVar16;
  int ****ppppiVar17;
  undefined3 uVar18;
  int iVar19;
  GfxSprite *this_00;
  Sound *this_01;
  void *pvVar20;
  int *piVar21;
  byte *pbVar22;
  size_t sVar23;
  char *pcVar24;
  int ******ppppppiVar25;
  int *******pppppppiVar26;
  undefined4 *******pppppppuVar27;
  void *pvVar28;
  uint uVar29;
  size_t sVar30;
  int iVar31;
  uint *puVar32;
  Level *pLVar33;
  byte *pbVar34;
  uint uVar35;
  uint uVar36;
  int iVar37;
  int ******ppppppiVar38;
  byte *pbVar39;
  bool bVar40;
  bool bVar41;
  byte bVar42;
  longdouble lVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  uint auStackY_148 [3];
  uint local_130 [19];
  uint local_e4;
  int *local_d4;
  Level *local_cc;
  int *******local_c8;
  Level *local_c0;
  undefined1 local_ad;
  undefined1 local_ac;
  undefined1 local_ab;
  undefined1 local_aa [2];
  GfxSprite *local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int *local_94;
  int ******local_90;
  int *local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int *******local_80;
  int *******local_7c;
  int *******local_78;
  int *******local_74;
  undefined4 *******local_70;
  undefined4 *******local_6c;
  int *******local_68;
  int *******local_64;
  char local_60 [64];
  int local_20;
  undefined4 uStack_14;
  
  bVar42 = 0;
  uStack_14 = 0x1d755e;
  *(undefined4 *)(this + 4) = 0;
  local_20 = ___stack_chk_guard;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  this[0x10] = (Level)0x0;
  *(undefined4 *)this = 0;
  FUN_002a50f0();
  *(undefined4 *)(this + 0x40) = 0;
  pLVar1 = this + 0x18;
  *(Level **)(this + 0x18) = pLVar1;
  *(undefined4 *)(this + 0x60) = param_3;
  *(Level **)(this + 0x1c) = pLVar1;
  *(Level **)(this + 0x20) = this + 0x20;
  *(Level **)(this + 0x24) = this + 0x20;
  pLVar2 = this + 0x28;
  *(Level **)(this + 0x28) = pLVar2;
  *(Level **)(this + 0x2c) = pLVar2;
  *(Level **)(this + 100) = this + 100;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(Level **)(this + 0x68) = this + 100;
  *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x40) = 0x447c8000;
                    /* try { // try from 001d767a to 001d767e has its CatchHandler @ 001d98f3 */
  iVar19 = FUN_002a3790();
  LevelScale::TitleHack = (Level)(iVar19 == 0);
  this[0x11] = LevelScale::TitleHack;
                    /* try { // try from 001d76a3 to 001d76a7 has its CatchHandler @ 001d98f1 */
  sys::Ref<sys::gfx::Gfx>::DefRef((Ref<sys::gfx::Gfx> *)(this + 0x48));
  uVar29 = *param_5;
  *(uint *)(this + 0x48) = uVar29;
  if (uVar29 != 0) {
    *(int *)(uVar29 + 4) = *(int *)(uVar29 + 4) + 1;
  }
                    /* try { // try from 001d76d8 to 001d76dc has its CatchHandler @ 001d98dd */
  FUN_002a5b70();
                    /* try { // try from 001d76e4 to 001d76e8 has its CatchHandler @ 001d98ca */
  this_00 = operator_new(0xe0);
                    /* try { // try from 001d76f9 to 001d76fd has its CatchHandler @ 001d989b */
  sys::gfx::GfxSprite::GfxSprite(this_00,param_2,(string *)&local_68);
  if (this_00 != (GfxSprite *)0x0) {
    *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
  }
  puVar9 = *(undefined4 **)(this + 0x40);
  local_a8 = this_00;
  if (puVar9 == *(undefined4 **)(this + 0x44)) {
                    /* try { // try from 001d9891 to 001d9895 has its CatchHandler @ 001d98b8 */
    std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
    _M_insert_aux();
  }
  else {
    if ((puVar9 != (undefined4 *)0x0) && (*puVar9 = this_00, this_00 != (GfxSprite *)0x0)) {
      *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
    }
    *(undefined4 **)(this + 0x40) = puVar9 + 1;
  }
  puVar32 = auStackY_148 + 3;
                    /* try { // try from 001d774a to 001d774e has its CatchHandler @ 001d985c */
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_a8);
  FUN_002a3b60();
                    /* try { // try from 001d777c to 001d7821 has its CatchHandler @ 001d9857 */
  (**(code **)(*(int *)**(undefined4 **)(this + 0x3c) + 0xc))();
  local_84 = 0;
  uVar29 = *(int *)(this + 0x34) - *(int *)(this + 0x30) >> 2;
  if (uVar29 < 7) {
                    /* try { // try from 001d7ec8 to 001d7ecc has its CatchHandler @ 001d9857 */
    std::vector<int,std::allocator<int>>::_M_fill_insert();
  }
  else if (uVar29 != 7) {
    *(int *)(this + 0x34) = *(int *)(this + 0x30) + 0x1c;
  }
  local_c8 = (int *******)0x0;
  do {
    while( true ) {
      local_c8 = (int *******)((int)local_c8 + 1);
      sprintf(local_60,"audio/sfx/fire%d.wav",(int)local_c8);
      this_01 = operator_new(0x14);
                    /* try { // try from 001d783c to 001d7840 has its CatchHandler @ 001d9910 */
      sys::audio::Sound::Sound(this_01,local_60,false);
      puVar9 = *(undefined4 **)(this + 0x58);
      if (puVar9 != *(undefined4 **)(this + 0x5c)) break;
      local_c0 = (Level *)0x4;
      uVar29 = (int)puVar9 - *(int *)(this + 0x54) >> 2;
      if (uVar29 != 0) {
        local_c0 = (Level *)0xfffffffc;
        if (uVar29 <= uVar29 * 2) {
          local_c0 = (Level *)(uVar29 << 3);
          if (0x3fffffff < uVar29 * 2) {
            local_c0 = (Level *)0xfffffffc;
          }
        }
      }
                    /* try { // try from 001d78a5 to 001d798b has its CatchHandler @ 001d9857 */
      pvVar20 = operator_new((uint)local_c0);
      puVar3 = (undefined4 *)((int)pvVar20 + uVar29 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = this_01;
      }
      sVar30 = 0;
      iVar19 = (int)puVar9 - (int)*(void **)(this + 0x54) >> 2;
      if (iVar19 != 0) {
        sVar30 = iVar19 * 4;
        memmove(pvVar20,*(void **)(this + 0x54),sVar30);
      }
      pvVar28 = (void *)((int)pvVar20 + sVar30 + 4);
      sVar30 = 0;
      iVar19 = *(int *)(this + 0x58) - (int)puVar9 >> 2;
      if (iVar19 != 0) {
        sVar30 = iVar19 * 4;
        memmove(pvVar28,puVar9,sVar30);
      }
      if (*(void **)(this + 0x54) != (void *)0x0) {
        operator_delete(*(void **)(this + 0x54));
      }
      *(void **)(this + 0x54) = pvVar20;
      *(size_t *)(this + 0x58) = (int)pvVar28 + sVar30;
      *(int *)(this + 0x5c) = (int)pvVar20 + (int)local_c0;
      if (local_c8 == (int *******)0x4) goto LAB_001d7977;
    }
    if (puVar9 == (undefined4 *)0x0) {
      iVar19 = 0;
    }
    else {
      *puVar9 = this_01;
      iVar19 = *(int *)(this + 0x58);
    }
    *(int *)(this + 0x58) = iVar19 + 4;
  } while (local_c8 != (int *******)0x4);
LAB_001d7977:
  piVar21 = (int *)parseSVGFile(this,*(char **)(this + 0x14));
  if (piVar21 != (int *)0x0) {
    puVar32 = auStackY_148 + 3;
    local_c0 = (Level *)piVar21;
    do {
      if (*(int *)((int)local_c0 + 4) == 1) {
        *puVar32 = (int)local_c0 + 0x17;
        puVar32[-1] = 0x1d79d6;
        sVar30 = strlen((char *)*puVar32);
        *puVar32 = (int)local_c0 + 0x17;
        puVar32[1] = (uint)&DAT_002bc100;
        puVar32[-1] = 0x1d79f0;
        pbVar22 = (byte *)strtok((char *)*puVar32,(char *)puVar32[1]);
        if (pbVar22 != (byte *)0x0) {
          *puVar32 = (uint)pbVar22;
          puVar32[-1] = 0x1d7a02;
          sVar23 = strlen((char *)*puVar32);
          bVar40 = sVar30 < sVar23;
          bVar41 = sVar30 == sVar23;
          if (!bVar41) {
            iVar19 = 4;
            pbVar34 = pbVar22;
            pbVar39 = &DAT_002bc3dc;
            do {
              if (iVar19 == 0) break;
              iVar19 = iVar19 + -1;
              bVar40 = *pbVar34 < *pbVar39;
              bVar41 = *pbVar34 == *pbVar39;
              pbVar34 = pbVar34 + (uint)bVar42 * -2 + 1;
              pbVar39 = pbVar39 + (uint)bVar42 * -2 + 1;
            } while (bVar41);
            if (bVar41) {
              uVar29 = *(uint *)((int)local_c0 + 8);
              iVar19 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 8);
              fVar56 = (float)((uVar29 & 0xff0000) >> 0x10) + 0.0;
              fVar53 = (float)(uVar29 >> 8 & 0xff) + 0.0;
              fVar51 = (float)(uVar29 & 0xff) + 0.0;
              fVar44 = ((float)*(byte *)(iVar19 + 4) + 0.0) - fVar56;
              uVar29 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0xc) - iVar19 >> 3;
              fVar47 = ((float)*(byte *)(iVar19 + 5) + 0.0) - fVar53;
              fVar44 = fVar44 * fVar44;
              fVar47 = fVar47 * fVar47;
              fVar57 = ((float)*(byte *)(iVar19 + 6) + 0.0) - fVar51;
              fVar57 = fVar57 * fVar57;
              fVar59 = fVar44 + fVar47 + fVar57;
              if (uVar29 == 0) {
                local_c8 = (int *******)0x0;
                iVar31 = 0;
              }
              else {
                fVar44 = fVar47 + fVar57 + fVar44;
                if (fVar44 < fVar59) {
                  fVar59 = fVar44;
                }
                local_c8 = (int *******)0x0;
                uVar36 = 1;
                iVar31 = iVar19 + 8;
                if (uVar29 != 1) {
                  if ((uVar29 - 1 & 1) != 0) {
                    fVar47 = ((float)*(byte *)(iVar19 + 0xc) + 0.0) - fVar56;
                    fVar57 = ((float)*(byte *)(iVar19 + 0xd) + 0.0) - fVar53;
                    fVar44 = ((float)*(byte *)(iVar19 + 0xe) + 0.0) - fVar51;
                    fVar44 = fVar44 * fVar44 + fVar57 * fVar57 + fVar47 * fVar47;
                    bVar40 = fVar44 < fVar59;
                    if (bVar40) {
                      fVar59 = fVar44;
                    }
                    local_c8 = (int *******)(uint)bVar40;
                    uVar36 = 2;
                    iVar31 = iVar19 + 0x10;
                    if (uVar29 == 2) goto LAB_001d7d05;
                  }
                  do {
                    fVar47 = ((float)*(byte *)(iVar31 + 4) + 0.0) - fVar56;
                    fVar57 = ((float)*(byte *)(iVar31 + 5) + 0.0) - fVar53;
                    fVar44 = ((float)*(byte *)(iVar31 + 6) + 0.0) - fVar51;
                    fVar44 = fVar44 * fVar44 + fVar57 * fVar57 + fVar47 * fVar47;
                    if (fVar44 < fVar59) {
                      fVar59 = fVar44;
                      local_c8 = (int *******)uVar36;
                    }
                    fVar47 = ((float)*(byte *)(iVar31 + 0xc) + 0.0) - fVar56;
                    fVar57 = ((float)*(byte *)(iVar31 + 0xd) + 0.0) - fVar53;
                    fVar44 = ((float)*(byte *)(iVar31 + 0xe) + 0.0) - fVar51;
                    fVar44 = fVar44 * fVar44 + fVar57 * fVar57 + fVar47 * fVar47;
                    if (fVar44 < fVar59) {
                      fVar59 = fVar44;
                      local_c8 = (int *******)(uVar36 + 1);
                    }
                    uVar36 = uVar36 + 2;
                    iVar31 = iVar31 + 0x10;
                  } while (uVar36 != uVar29);
                }
LAB_001d7d05:
                iVar31 = (int)local_c8 * 8;
              }
              uVar18 = *(undefined3 *)(iVar19 + iVar31 + 4);
              puVar32[1] = (uint)&DAT_002bc100;
              *puVar32 = 0;
              local_70 = (undefined4 *******)CONCAT13(local_70._3_1_,uVar18);
              puVar32[-1] = 0x1d7d45;
              pcVar24 = strtok((char *)*puVar32,(char *)puVar32[1]);
              local_68 = (int *******)**(undefined4 **)local_c0;
              iVar37 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 8);
              local_64 = (int *******)(*(undefined4 **)local_c0)[1];
              if (local_c8 == (int *******)0x0) {
                puVar32[2] = (uint)&local_ad;
                puVar32[1] = (uint)&DAT_002ba850;
                *puVar32 = (uint)&local_9c;
                    /* try { // try from 001d7da8 to 001d7dac has its CatchHandler @ 001da120 */
                puVar32[-1] = 0x1d7dad;
                FUN_002a5b70();
              }
              else {
                puVar32[1] = (uint)&DAT_002bc100;
                puVar32[2] = (uint)&local_ac;
                *puVar32 = (uint)&local_9c;
                    /* try { // try from 001da13c to 001da140 has its CatchHandler @ 001da14d */
                puVar32[-1] = 0x1da141;
                FUN_002a5b70();
              }
              puVar32[2] = (uint)&local_9c;
              *puVar32 = (uint)&local_a0;
              puVar32[1] = (uint)"gfx/ant";
                    /* try { // try from 001d7dca to 001d7dce has its CatchHandler @ 001da146 */
              puVar32[-1] = 0x1d7dcf;
              FUN_001d4160();
              puVar32[1] = iVar19 + iVar31;
              puVar32[-1] = (uint)&local_a4;
              *puVar32 = (uint)&local_a0;
                    /* try { // try from 001d7de9 to 001d7ded has its CatchHandler @ 001d9850 */
              puVar32[-2] = 0x1d7dee;
              FUN_001d4200();
              uVar29 = *param_5;
              puVar32[-2] = 0x48;
                    /* try { // try from 001d7e00 to 001d7e04 has its CatchHandler @ 001d95b6 */
              puVar32[-3] = 0x1d7e05;
              ppppppiVar25 = operator_new(puVar32[-2]);
              puVar32[3] = (uint)&local_a4;
              puVar32[4] = uVar29;
              puVar32[2] = (uint)&local_70;
              puVar32[1] = iVar31 + iVar37;
              puVar32[-1] = (uint)pcVar24;
              puVar32[-2] = (uint)ppppppiVar25;
              *puVar32 = (uint)&local_68;
                    /* try { // try from 001d7e3a to 001d7e3e has its CatchHandler @ 001d955b */
              puVar32[-3] = 0x1d7e3f;
              Ant::Ant((Ant *)puVar32[-2],(char *)puVar32[-1],(TVector *)*puVar32,
                       (string *)puVar32[1],(SpriteColor *)puVar32[2],(string *)puVar32[3],
                       (Gfx *)puVar32[4]);
              puVar32[-1] = (uint)&local_78;
              puVar32[-2] = local_a4 + -0xc;
              puVar32[-3] = 0x1d7e57;
              FUN_002a3b60();
              puVar32[-1] = (uint)&local_78;
              puVar32[-2] = local_a0 + -0xc;
              puVar32[-3] = 0x1d7e6c;
              FUN_002a3b60();
              puVar32[-1] = (uint)&local_78;
              puVar32[-2] = local_9c + -0xc;
              puVar32[-3] = 0x1d7e81;
              FUN_002a3b60();
                    /* try { // try from 001d7e8d to 001d7e91 has its CatchHandler @ 001d916e */
              puVar32[-3] = 0x1d7e92;
              local_68 = (int *******)ppppppiVar25;
              FUN_001d3cd0();
              puVar32 = puVar32 + -2;
LAB_001d7e92:
              *(float *)(this + 0xc) = *(float *)(this + 0xc) + 3.0;
            }
            else {
              iVar19 = 7;
              pbVar34 = pbVar22;
              pbVar39 = (byte *)"Beetle";
              do {
                if (iVar19 == 0) break;
                iVar19 = iVar19 + -1;
                bVar40 = *pbVar34 < *pbVar39;
                bVar41 = *pbVar34 == *pbVar39;
                pbVar34 = pbVar34 + (uint)bVar42 * -2 + 1;
                pbVar39 = pbVar39 + (uint)bVar42 * -2 + 1;
              } while (bVar41);
              bVar40 = (!bVar40 && !bVar41) == bVar40;
              if (bVar40) {
                uVar29 = *(uint *)((int)local_c0 + 8);
                fVar56 = (float)(uVar29 & 0xff) + 0.0;
                fVar51 = (float)(uVar29 >> 8 & 0xff) + 0.0;
                iVar19 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 8);
                fVar53 = (float)((uVar29 & 0xff0000) >> 0x10) + 0.0;
                fVar59 = ((float)*(byte *)(iVar19 + 4) + 0.0) - fVar53;
                uVar29 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0xc) - iVar19 >> 3;
                fVar47 = ((float)*(byte *)(iVar19 + 5) + 0.0) - fVar51;
                fVar44 = ((float)*(byte *)(iVar19 + 6) + 0.0) - fVar56;
                fVar59 = fVar59 * fVar59 + fVar47 * fVar47 + fVar44 * fVar44;
                if (uVar29 == 0) {
                  iVar31 = 0;
                  uVar36 = 0;
                }
                else {
                  uVar35 = 1;
                  uVar36 = 0;
                  iVar31 = iVar19 + 8;
                  if (uVar29 != 1) {
                    if ((uVar29 - 1 & 1) != 0) {
                      fVar57 = ((float)*(byte *)(iVar19 + 0xc) + 0.0) - fVar53;
                      fVar44 = ((float)*(byte *)(iVar19 + 0xd) + 0.0) - fVar51;
                      fVar47 = ((float)*(byte *)(iVar19 + 0xe) + 0.0) - fVar56;
                      fVar44 = fVar44 * fVar44 + fVar57 * fVar57 + fVar47 * fVar47;
                      bVar40 = fVar44 < fVar59;
                      if (bVar40) {
                        fVar59 = fVar44;
                      }
                      uVar36 = (uint)bVar40;
                      uVar35 = 2;
                      iVar31 = iVar19 + 0x10;
                      if (uVar29 == 2) goto LAB_001d81d3;
                    }
                    do {
                      fVar57 = ((float)*(byte *)(iVar31 + 4) + 0.0) - fVar53;
                      fVar44 = ((float)*(byte *)(iVar31 + 5) + 0.0) - fVar51;
                      fVar47 = ((float)*(byte *)(iVar31 + 6) + 0.0) - fVar56;
                      fVar44 = fVar44 * fVar44 + fVar57 * fVar57 + fVar47 * fVar47;
                      if (fVar44 < fVar59) {
                        uVar36 = uVar35;
                        fVar59 = fVar44;
                      }
                      fVar57 = ((float)*(byte *)(iVar31 + 0xc) + 0.0) - fVar53;
                      fVar44 = ((float)*(byte *)(iVar31 + 0xd) + 0.0) - fVar51;
                      fVar47 = ((float)*(byte *)(iVar31 + 0xe) + 0.0) - fVar56;
                      fVar44 = fVar44 * fVar44 + fVar57 * fVar57 + fVar47 * fVar47;
                      if (fVar44 < fVar59) {
                        uVar36 = uVar35 + 1;
                        fVar59 = fVar44;
                      }
                      uVar35 = uVar35 + 2;
                      iVar31 = iVar31 + 0x10;
                    } while (uVar35 != uVar29);
                  }
LAB_001d81d3:
                  iVar31 = uVar36 * 8;
                }
                uVar18 = *(undefined3 *)(iVar19 + iVar31 + 4);
                puVar32[1] = (uint)&DAT_002bc100;
                *puVar32 = 0;
                local_80 = (int *******)CONCAT13(local_80._3_1_,uVar18);
                puVar32[-1] = 0x1d8213;
                pcVar24 = strtok((char *)*puVar32,(char *)puVar32[1]);
                local_68 = (int *******)**(undefined4 **)local_c0;
                local_64 = (int *******)(*(undefined4 **)local_c0)[1];
                iVar37 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 8);
                if (uVar36 == 0) {
                  puVar32[2] = (uint)&local_ab;
                  puVar32[1] = (uint)&DAT_002ba850;
                  *puVar32 = (uint)&local_70;
                    /* try { // try from 001d8273 to 001d8277 has its CatchHandler @ 001d84a5 */
                  puVar32[-1] = 0x1d8278;
                  FUN_002a5b70();
                }
                else {
                  puVar32[1] = (uint)&DAT_002bc100;
                  puVar32[2] = (uint)local_aa;
                  *puVar32 = (uint)&local_70;
                    /* try { // try from 001d94fc to 001d9500 has its CatchHandler @ 001d952d */
                  puVar32[-1] = 0x1d9501;
                  FUN_002a5b70();
                }
                puVar32[2] = (uint)&local_70;
                *puVar32 = (uint)&local_78;
                puVar32[1] = (uint)"gfx/beetle";
                    /* try { // try from 001d828f to 001d8293 has its CatchHandler @ 001d8469 */
                puVar32[-1] = 0x1d8294;
                FUN_001d4160();
                puVar32[1] = iVar19 + iVar31;
                puVar32[-1] = (uint)&local_98;
                *puVar32 = (uint)&local_78;
                    /* try { // try from 001d82ab to 001d82af has its CatchHandler @ 001d8465 */
                puVar32[-2] = 0x1d82b0;
                FUN_001d4200();
                uVar29 = *param_5;
                puVar32[-2] = 0x58;
                    /* try { // try from 001d82c2 to 001d82c6 has its CatchHandler @ 001d8472 */
                puVar32[-3] = 0x1d82c7;
                ppppppiVar25 = operator_new(puVar32[-2]);
                puVar32[3] = (uint)&local_98;
                puVar32[4] = uVar29;
                puVar32[2] = (uint)&local_80;
                puVar32[1] = iVar31 + iVar37;
                puVar32[-1] = (uint)pcVar24;
                puVar32[-2] = (uint)ppppppiVar25;
                *puVar32 = (uint)&local_68;
                    /* try { // try from 001d82fc to 001d8300 has its CatchHandler @ 001d8407 */
                puVar32[-3] = 0x1d8301;
                Beetle::Beetle((Beetle *)puVar32[-2],(char *)puVar32[-1],(TVector *)*puVar32,
                               (string *)puVar32[1],(SpriteColor *)puVar32[2],(string *)puVar32[3],
                               (Gfx *)puVar32[4]);
                puVar32[-1] = (uint)&local_88;
                puVar32[-2] = local_98 + -0xc;
                puVar32[-3] = 0x1d831c;
                FUN_002a3b60();
                puVar32[-1] = (uint)&local_88;
                puVar32[-2] = (uint)(local_78 + -3);
                puVar32[-3] = 0x1d832e;
                FUN_002a3b60();
                puVar32[-1] = (uint)&local_78;
                puVar32[-2] = (uint)(local_70 + -3);
                puVar32[-3] = 0x1d8343;
                FUN_002a3b60();
                    /* try { // try from 001d834f to 001d8353 has its CatchHandler @ 001d837a */
                puVar32[-3] = 0x1d8354;
                local_68 = (int *******)ppppppiVar25;
                FUN_001d3cd0();
                puVar32 = puVar32 + -2;
                *(float *)(this + 0xc) = *(float *)(this + 0xc) + 4.0;
              }
              else {
                iVar19 = 7;
                pbVar34 = pbVar22;
                pbVar39 = (byte *)"Spider";
                do {
                  if (iVar19 == 0) break;
                  iVar19 = iVar19 + -1;
                  bVar40 = *pbVar34 == *pbVar39;
                  pbVar34 = pbVar34 + (uint)bVar42 * -2 + 1;
                  pbVar39 = pbVar39 + (uint)bVar42 * -2 + 1;
                } while (bVar40);
                if (bVar40) {
                  *puVar32 = 0;
                  puVar32[1] = (uint)&DAT_002bc100;
                  puVar32[-1] = 0x1d9485;
                  pcVar24 = strtok((char *)*puVar32,(char *)puVar32[1]);
                  local_68 = (int *******)**(undefined4 **)local_c0;
                  local_64 = (int *******)(*(undefined4 **)local_c0)[1];
                  uVar29 = *param_5;
                  *puVar32 = 0x40;
                  puVar32[-1] = 0x1d94ba;
                  ppppppiVar25 = operator_new(*puVar32);
                  puVar32[3] = uVar29;
                  *puVar32 = (uint)ppppppiVar25;
                  puVar32[1] = (uint)pcVar24;
                  puVar32[2] = (uint)&local_68;
                    /* try { // try from 001d94d4 to 001d94d8 has its CatchHandler @ 001d94e3 */
                  puVar32[-1] = 0x1d94d9;
                  Spider::Spider((Spider *)*puVar32,(char *)puVar32[1],(TVector *)puVar32[2],
                                 (Gfx *)puVar32[3]);
                }
                else {
                  iVar19 = 0xb;
                  bVar40 = false;
                  pbVar34 = pbVar22;
                  pbVar39 = (byte *)"Explodabug";
                  do {
                    if (iVar19 == 0) break;
                    iVar19 = iVar19 + -1;
                    bVar40 = *pbVar34 == *pbVar39;
                    pbVar34 = pbVar34 + (uint)bVar42 * -2 + 1;
                    pbVar39 = pbVar39 + (uint)bVar42 * -2 + 1;
                  } while (bVar40);
                  if (!bVar40) {
                    iVar19 = 0xd;
                    pbVar34 = pbVar22;
                    pbVar39 = (byte *)"Lightningbug";
                    do {
                      if (iVar19 == 0) break;
                      iVar19 = iVar19 + -1;
                      bVar40 = *pbVar34 == *pbVar39;
                      pbVar34 = pbVar34 + (uint)bVar42 * -2 + 1;
                      pbVar39 = pbVar39 + (uint)bVar42 * -2 + 1;
                    } while (bVar40);
                    if (!bVar40) {
                      iVar19 = 9;
                      pbVar34 = (byte *)"Waterbug";
                      do {
                        if (iVar19 == 0) break;
                        iVar19 = iVar19 + -1;
                        bVar40 = *pbVar22 == *pbVar34;
                        pbVar22 = pbVar22 + (uint)bVar42 * -2 + 1;
                        pbVar34 = pbVar34 + (uint)bVar42 * -2 + 1;
                      } while (bVar40);
                      if (bVar40) {
                        *puVar32 = 0;
                        puVar32[1] = (uint)&DAT_002bc100;
                        puVar32[-1] = 0x1d92b1;
                        pcVar24 = strtok((char *)*puVar32,(char *)puVar32[1]);
                        uVar29 = *param_5;
                        local_68 = (int *******)**(undefined4 **)local_c0;
                        local_64 = (int *******)(*(undefined4 **)local_c0)[1];
                        *puVar32 = 0x40;
                    /* try { // try from 001d92e1 to 001d92e5 has its CatchHandler @ 001d9857 */
                        puVar32[-1] = 0x1d92e6;
                        ppppppiVar25 = operator_new(*puVar32);
                        puVar32[3] = uVar29;
                        puVar32[2] = (uint)&local_68;
                        *puVar32 = (uint)ppppppiVar25;
                        puVar32[1] = (uint)pcVar24;
                    /* try { // try from 001d9300 to 001d9304 has its CatchHandler @ 001d93c4 */
                        puVar32[-1] = 0x1d9305;
                        Waterbug::Waterbug((Waterbug *)*puVar32,(char *)puVar32[1],
                                           (TVector *)puVar32[2],(Gfx *)puVar32[3]);
                    /* try { // try from 001d9311 to 001d938e has its CatchHandler @ 001d9857 */
                        puVar32[-1] = 0x1d9316;
                        local_68 = (int *******)ppppppiVar25;
                        FUN_001d3cd0();
                        *(float *)(this + 0xc) = *(float *)(this + 0xc) + 5.0;
                      }
                      goto LAB_001d79a8;
                    }
                    *puVar32 = 0;
                    puVar32[1] = (uint)&DAT_002bc100;
                    puVar32[-1] = 0x1d935a;
                    pcVar24 = strtok((char *)*puVar32,(char *)puVar32[1]);
                    uVar29 = *param_5;
                    local_68 = (int *******)**(undefined4 **)local_c0;
                    local_64 = (int *******)(*(undefined4 **)local_c0)[1];
                    *puVar32 = 0x44;
                    puVar32[-1] = 0x1d938f;
                    ppppppiVar25 = operator_new(*puVar32);
                    puVar32[3] = uVar29;
                    *puVar32 = (uint)ppppppiVar25;
                    puVar32[2] = (uint)&local_68;
                    puVar32[1] = (uint)pcVar24;
                    /* try { // try from 001d93a9 to 001d93ad has its CatchHandler @ 001d93d5 */
                    puVar32[-1] = 0x1d93ae;
                    Lightningbug::Lightningbug
                              ((Lightningbug *)*puVar32,(char *)puVar32[1],(TVector *)puVar32[2],
                               (Gfx *)puVar32[3]);
                    /* try { // try from 001d93ba to 001d9421 has its CatchHandler @ 001d9857 */
                    puVar32[-1] = 0x1d93bf;
                    local_68 = (int *******)ppppppiVar25;
                    FUN_001d3cd0();
                    goto LAB_001d7e92;
                  }
                  *puVar32 = 0;
                  puVar32[1] = (uint)&DAT_002bc100;
                  puVar32[-1] = 0x1d93ed;
                  pcVar24 = strtok((char *)*puVar32,(char *)puVar32[1]);
                  local_68 = (int *******)**(undefined4 **)local_c0;
                  local_64 = (int *******)(*(undefined4 **)local_c0)[1];
                  uVar29 = *param_5;
                  *puVar32 = 0x40;
                  puVar32[-1] = 0x1d9422;
                  ppppppiVar25 = operator_new(*puVar32);
                  puVar32[3] = uVar29;
                  puVar32[2] = (uint)&local_68;
                  *puVar32 = (uint)ppppppiVar25;
                  puVar32[1] = (uint)pcVar24;
                    /* try { // try from 001d943c to 001d9440 has its CatchHandler @ 001d94de */
                  puVar32[-1] = 0x1d9441;
                  Explodabug::Explodabug
                            ((Explodabug *)*puVar32,(char *)puVar32[1],(TVector *)puVar32[2],
                             (Gfx *)puVar32[3]);
                }
                    /* try { // try from 001d944d to 001d94b9 has its CatchHandler @ 001d9857 */
                puVar32[-1] = 0x1d9452;
                local_68 = (int *******)ppppppiVar25;
                FUN_001d3cd0();
                *(float *)(this + 0xc) = *(float *)(this + 0xc) + 5.0;
              }
            }
          }
        }
      }
LAB_001d79a8:
      local_c0 = *(Level **)((int)local_c0 + 0x38);
    } while (local_c0 != (Level *)0x0);
    local_d4 = piVar21;
    do {
      local_78 = (int *******)&local_78;
      local_74 = (int *******)&local_78;
      local_cc = (Level *)local_d4[1];
      if (local_cc != (Level *)0x1) {
        *puVar32 = (int)local_d4 + 0x17;
        puVar32[-1] = 0x1d996c;
        sVar30 = strlen((char *)*puVar32);
        *puVar32 = (int)local_d4 + 0x17;
        puVar32[1] = (uint)&DAT_002bc100;
        puVar32[-1] = 0x1d997e;
        pcVar24 = strtok((char *)*puVar32,(char *)puVar32[1]);
        if (pcVar24 != (char *)0x0) {
          *puVar32 = (uint)pcVar24;
          puVar32[-1] = 0x1d9990;
          sVar23 = strlen((char *)*puVar32);
          if (sVar30 != sVar23) {
            do {
              for (pLVar33 = *(Level **)(this + 0x28); pLVar33 != pLVar2;
                  pLVar33 = *(Level **)pLVar33) {
                while( true ) {
                  uVar29 = *(uint *)(*(int *)(pLVar33 + 8) + 4);
                  *puVar32 = (uint)pcVar24;
                  puVar32[1] = uVar29;
                  puVar32[-1] = 0x1d99ec;
                  iVar19 = strcmp((char *)*puVar32,(char *)puVar32[1]);
                  if (iVar19 != 0) break;
                  *puVar32 = 0xc;
                    /* try { // try from 001d99f7 to 001d99fb has its CatchHandler @ 001da0ee */
                  puVar32[-1] = 0x1d99fc;
                  pvVar20 = operator_new(*puVar32);
                  if (pvVar20 != (void *)0xfffffff8) {
                    *(undefined4 *)((int)pvVar20 + 8) = *(undefined4 *)(pLVar33 + 8);
                  }
                  *puVar32 = (uint)pvVar20;
                  puVar32[1] = (uint)&local_78;
                  puVar32[-1] = 0x1d9a19;
                  FUN_0026a6c0();
                  pLVar33 = *(Level **)pLVar33;
                  if (pLVar2 == pLVar33) goto LAB_001d9a23;
                }
              }
LAB_001d9a23:
              *puVar32 = 0;
              puVar32[1] = (uint)&DAT_002bc100;
              puVar32[-1] = 0x1d9a39;
              pcVar24 = strtok((char *)*puVar32,(char *)puVar32[1]);
            } while (pcVar24 != (char *)0x0);
          }
        }
        local_cc = (Level *)local_d4[1];
      }
      uVar36 = (uint)local_88 >> 0x18;
      uVar29 = local_d4[3];
      if (((uVar29 & 0xffffff) == 0) ||
         (((*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x30) != '\0' &&
           (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0')) &&
          (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0')))) {
        fVar59 = 255.0;
        fVar44 = fVar59;
        local_c0 = (Level *)fVar59;
      }
      else {
        fVar59 = (float)((uVar29 & 0xff0000) >> 0x10) + 0.0;
        fVar44 = (float)(uVar29 >> 8 & 0xff) + 0.0;
        local_c0 = (Level *)((float)(uVar29 & 0xff) + 0.0);
      }
      iVar19 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 8);
      fVar51 = ((float)*(byte *)(iVar19 + 4) + 0.0) - fVar59;
      uVar29 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0xc) - iVar19 >> 3;
      fVar47 = ((float)*(byte *)(iVar19 + 5) + 0.0) - fVar44;
      fVar53 = ((float)*(byte *)(iVar19 + 6) + 0.0) - (float)local_c0;
      fVar47 = fVar51 * fVar51 + fVar53 * fVar53 + fVar47 * fVar47;
      if (uVar29 == 0) {
        local_e4 = 0;
        iVar31 = 0;
      }
      else {
        uVar35 = 1;
        local_e4 = 0;
        iVar31 = iVar19 + 8;
        if (uVar29 != 1) {
          if ((uVar29 - 1 & 1) != 0) goto LAB_001d9c37;
          do {
            fVar51 = ((float)*(byte *)(iVar31 + 4) + 0.0) - fVar59;
            fVar53 = ((float)*(byte *)(iVar31 + 5) + 0.0) - fVar44;
            fVar56 = ((float)*(byte *)(iVar31 + 6) + 0.0) - (float)local_c0;
            fVar51 = fVar51 * fVar51 + fVar56 * fVar56 + fVar53 * fVar53;
            if (fVar51 < fVar47) {
              fVar47 = fVar51;
              local_e4 = uVar35;
            }
            uVar35 = uVar35 + 1;
            iVar31 = iVar31 + 8;
LAB_001d9c37:
            fVar51 = ((float)*(byte *)(iVar31 + 4) + 0.0) - fVar59;
            fVar53 = ((float)*(byte *)(iVar31 + 5) + 0.0) - fVar44;
            fVar56 = ((float)*(byte *)(iVar31 + 6) + 0.0) - (float)local_c0;
            fVar51 = fVar51 * fVar51 + fVar56 * fVar56 + fVar53 * fVar53;
            if (fVar51 < fVar47) {
              fVar47 = fVar51;
              local_e4 = uVar35;
            }
            uVar35 = uVar35 + 1;
            iVar31 = iVar31 + 8;
          } while (uVar35 != uVar29);
        }
        iVar31 = local_e4 << 3;
      }
      local_88._0_3_ =
           CONCAT12(*(undefined1 *)(iVar19 + 6 + iVar31),*(undefined2 *)(iVar19 + 4 + iVar31));
      local_88 = (int *)CONCAT13((char)uVar36,(undefined3)local_88);
      if (local_cc != (Level *)0x1) {
        local_cc = (Level *)0x0;
        iVar19 = 4;
        do {
          iVar37 = *local_d4;
          iVar31 = iVar19 + 8;
          local_70 = (undefined4 *******)*(int *******)(iVar37 + (int)local_cc * 8);
          local_6c = (undefined4 *******)*(int ******)(iVar37 + iVar19);
          local_68 = (int *******)*(int *******)(iVar37 + 4 + iVar19);
          local_64 = (int *******)*(int ******)(iVar37 + 8 + iVar19);
          local_94 = (int *)*param_5;
          if (local_94 != (int *)0x0) {
            local_94[1] = local_94[1] + 1;
          }
          *puVar32 = 0x8c;
                    /* try { // try from 001d9dee to 001d9df2 has its CatchHandler @ 001da1b1 */
          puVar32[-1] = 0x1d9df3;
          pvVar20 = operator_new(*puVar32);
          puVar32[5] = (uint)&local_94;
          puVar32[4] = (uint)&local_88;
          puVar32[3] = local_e4;
          puVar32[2] = (uint)&local_68;
          *puVar32 = (uint)pvVar20;
          puVar32[1] = (uint)&local_70;
                    /* try { // try from 001d9e24 to 001d9e28 has its CatchHandler @ 001da192 */
          puVar32[-1] = 0x1d9e29;
          RopeSegment::RopeSegment();
          if (local_94 != (int *)0x0) {
            piVar10 = local_94 + 1;
            *piVar10 = *piVar10 + -1;
            if (*piVar10 == 0) {
              iVar37 = *local_94;
              *puVar32 = (uint)local_94;
                    /* try { // try from 001d9e3e to 001d9ebe has its CatchHandler @ 001da1b5 */
              pcVar16 = *(code **)(iVar37 + 4);
              puVar32[-1] = 0x1d9e41;
              (*pcVar16)();
            }
          }
          if (*(float *)((int)pvVar20 + 0x68) <= 2.0) {
            *puVar32 = (uint)pvVar20;
                    /* try { // try from 001d9d0b to 001d9d0f has its CatchHandler @ 001da1b5 */
            puVar32[-1] = 0x1d9d10;
            RopeSegment::~RopeSegment((RopeSegment *)*puVar32);
            *puVar32 = (uint)pvVar20;
            puVar32[-1] = 0x1d9d18;
            operator_delete((void *)*puVar32);
            iVar37 = local_d4[1];
            if (local_cc < iVar37 - 2U) {
              iVar15 = *local_d4;
              *(undefined4 *)(iVar15 + iVar19 + 4) = *(undefined4 *)(iVar15 + (int)local_cc * 8);
              *(undefined4 *)(iVar15 + iVar31) = *(undefined4 *)(iVar15 + iVar19);
            }
            else {
              iVar37 = *(int *)(*(int *)(this + 0x1c) + 8);
              local_70 = (undefined4 *******)*(int *******)(iVar37 + 0x30);
              local_6c = (undefined4 *******)*(int ******)(iVar37 + 0x34);
              *(float *)this = *(float *)this - *(float *)(iVar37 + 0x68);
              *puVar32 = iVar37;
                    /* try { // try from 001d9f20 to 001d9f24 has its CatchHandler @ 001da1c2 */
              puVar32[-1] = 0x1d9f25;
              RopeSegment::~RopeSegment((RopeSegment *)*puVar32);
              *puVar32 = iVar37;
              puVar32[-1] = 0x1d9f2d;
              operator_delete((void *)*puVar32);
              uVar8 = *(undefined4 *)(this + 0x1c);
              *puVar32 = uVar8;
              puVar32[-1] = 0x1d9f38;
              FUN_0026a6e0();
              *puVar32 = uVar8;
              puVar32[-1] = 0x1d9f40;
              operator_delete((void *)*puVar32);
              local_90 = (int ******)*param_5;
              local_68 = (int *******)*(int *******)(*local_d4 + iVar19 + 4);
              local_64 = (int *******)*(int ******)(*local_d4 + iVar31);
              if (local_90 != (int ******)0x0) {
                local_90[1] = (int *****)((int)local_90[1] + 1);
              }
              *puVar32 = 0x8c;
                    /* try { // try from 001d9f85 to 001d9f89 has its CatchHandler @ 001da1ba */
              puVar32[-1] = 0x1d9f8a;
              pvVar20 = operator_new(*puVar32);
              puVar32[5] = (uint)&local_90;
              puVar32[4] = (uint)&local_88;
              puVar32[3] = local_e4;
              puVar32[2] = (uint)&local_68;
              *puVar32 = (uint)pvVar20;
              puVar32[1] = (uint)&local_70;
                    /* try { // try from 001d9fbb to 001d9fbf has its CatchHandler @ 001da173 */
              puVar32[-1] = 0x1d9fc0;
              RopeSegment::RopeSegment();
              if (local_90 != (int ******)0x0) {
                ppppppiVar25 = local_90 + 1;
                *ppppppiVar25 = (int *****)((int)*ppppppiVar25 + -1);
                if (*ppppppiVar25 == (int *****)0x0) {
                  pppppiVar6 = *local_90;
                  *puVar32 = (uint)local_90;
                    /* try { // try from 001d9fd5 to 001da04e has its CatchHandler @ 001da1c2 */
                  ppppiVar17 = pppppiVar6[1];
                  puVar32[-1] = 0x1d9fd8;
                  (*(code *)ppppiVar17)();
                }
              }
              *puVar32 = 0xc;
              puVar32[-1] = 0x1d9fe4;
              pvVar28 = operator_new(*puVar32);
              if (pvVar28 != (void *)0xfffffff8) {
                *(void **)((int)pvVar28 + 8) = pvVar20;
              }
              *puVar32 = (uint)pvVar28;
              puVar32[1] = (uint)pLVar1;
              puVar32[-1] = 0x1da001;
              FUN_0026a6c0();
              *(float *)this =
                   *(float *)this + *(float *)(*(int *)(*(int *)(this + 0x1c) + 8) + 0x68);
              if ((int ********)local_78 == &local_78) goto LAB_001d9ee3;
              pppppppiVar26 = local_78;
              do {
                ppppppiVar25 = pppppppiVar26[2];
                *puVar32 = 0xc;
                puVar32[-1] = 0x1da04f;
                pvVar28 = operator_new(*puVar32);
                if (pvVar28 != (void *)0xfffffff8) {
                  *(int *******)((int)pvVar28 + 8) = ppppppiVar25;
                }
                *puVar32 = (uint)pvVar28;
                puVar32[1] = (int)pvVar20 + 0x70;
                puVar32[-1] = 0x1da069;
                FUN_0026a6c0();
                pppppppiVar26 = (int *******)*pppppppiVar26;
              } while ((int ********)pppppppiVar26 != &local_78);
              iVar37 = local_d4[1];
            }
          }
          else {
            *puVar32 = 0xc;
            puVar32[-1] = 0x1d9e61;
            pvVar28 = operator_new(*puVar32);
            if (pvVar28 != (void *)0xfffffff8) {
              *(void **)((int)pvVar28 + 8) = pvVar20;
            }
            *puVar32 = (uint)pvVar28;
            puVar32[1] = (uint)pLVar1;
            puVar32[-1] = 0x1d9e7e;
            FUN_0026a6c0();
            *(float *)this = *(float *)this + *(float *)(*(int *)(*(int *)(this + 0x1c) + 8) + 0x68)
            ;
            if ((int ********)local_78 != &local_78) {
              pppppppiVar26 = local_78;
              do {
                ppppppiVar25 = pppppppiVar26[2];
                *puVar32 = 0xc;
                puVar32[-1] = 0x1d9ebf;
                pvVar28 = operator_new(*puVar32);
                if (pvVar28 != (void *)0xfffffff8) {
                  *(int *******)((int)pvVar28 + 8) = ppppppiVar25;
                }
                *puVar32 = (uint)pvVar28;
                puVar32[1] = (int)pvVar20 + 0x70;
                puVar32[-1] = 0x1d9ed9;
                FUN_0026a6c0();
                pppppppiVar26 = (int *******)*pppppppiVar26;
              } while ((int ********)pppppppiVar26 != &local_78);
            }
LAB_001d9ee3:
            iVar37 = local_d4[1];
          }
          local_cc = (Level *)((int)local_cc + 1);
          if (iVar37 - 1U <= local_cc) goto LAB_001d84af;
          iVar19 = iVar31;
        } while( true );
      }
      iVar37 = 1;
LAB_001d84af:
      if (*(char *)((int)local_d4 + 0x16) != '\0') {
        piVar10 = (int *)*local_d4;
        local_80 = (int *******)*param_5;
        local_70 = (undefined4 *******)piVar10[iVar37 * 2 + -2];
        local_6c = (undefined4 *******)piVar10[iVar37 * 2 + -1];
        local_68 = (int *******)*piVar10;
        local_64 = (int *******)piVar10[1];
        if (local_80 != (int *******)0x0) {
          local_80[1] = (int ******)((int)local_80[1] + 1);
        }
        *puVar32 = 0x8c;
                    /* try { // try from 001d850e to 001d8512 has its CatchHandler @ 001da1c7 */
        puVar32[-1] = 0x1d8513;
        pvVar20 = operator_new(*puVar32);
        puVar32[5] = (uint)&local_80;
        puVar32[4] = (uint)&local_88;
        puVar32[3] = local_e4;
        puVar32[2] = (uint)&local_68;
        *puVar32 = (uint)pvVar20;
        puVar32[1] = (uint)&local_70;
                    /* try { // try from 001d8541 to 001d8545 has its CatchHandler @ 001da155 */
        puVar32[-1] = 0x1d8546;
        RopeSegment::RopeSegment();
        *puVar32 = (uint)&local_80;
                    /* try { // try from 001d854c to 001d856a has its CatchHandler @ 001da11e */
        puVar32[-1] = 0x1d8551;
        sys::Ref<sys::gfx::Gfx>::DefRef((Ref<sys::gfx::Gfx> *)*puVar32);
        if (2.0 < *(float *)((int)pvVar20 + 0x68)) {
          *puVar32 = 0xc;
                    /* try { // try from 001da0a0 to 001da0a4 has its CatchHandler @ 001da11e */
          puVar32[-1] = 0x1da0a5;
          pvVar28 = operator_new(*puVar32);
          if (pvVar28 != (void *)0xfffffff8) {
            *(void **)((int)pvVar28 + 8) = pvVar20;
          }
          *puVar32 = (uint)pvVar28;
          puVar32[1] = (uint)pLVar1;
          puVar32[-1] = 0x1da0bf;
          FUN_0026a6c0();
          *(float *)this = *(float *)this + *(float *)(*(int *)(*(int *)(this + 0x1c) + 8) + 0x68);
        }
        else {
          *puVar32 = (uint)pvVar20;
          puVar32[-1] = 0x1d856b;
          RopeSegment::~RopeSegment((RopeSegment *)*puVar32);
          *puVar32 = (uint)pvVar20;
          puVar32[-1] = 0x1d8573;
          operator_delete((void *)*puVar32);
        }
      }
      pppppppiVar26 = local_78;
      if ((int ********)local_78 != &local_78) {
        while( true ) {
          pppppppiVar14 = (int *******)*pppppppiVar26;
          *puVar32 = (uint)pppppppiVar26;
          puVar32[-1] = 0x1d858c;
          operator_delete((void *)*puVar32);
          if ((int ********)pppppppiVar14 == &local_78) break;
          pppppppiVar26 = pppppppiVar14;
        }
      }
      local_d4 = (int *)local_d4[0xe];
    } while (local_d4 != (int *)0x0);
  }
  *puVar32 = (uint)piVar21;
                    /* try { // try from 001d85b0 to 001d85b4 has its CatchHandler @ 001d9857 */
  puVar32[-1] = 0x1d85b5;
  svgDelete();
  local_80 = (int *******)&local_80;
  local_7c = (int *******)&local_80;
  for (pLVar33 = *(Level **)(this + 0x18);
      (pLVar33 != pLVar1 && (local_c0 = *(Level **)pLVar33, pLVar1 != local_c0));
      pLVar33 = *(Level **)pLVar33) {
    do {
      iVar19 = *(int *)(pLVar33 + 8);
      iVar31 = *(int *)(local_c0 + 8);
      if (iVar19 != iVar31) {
        fVar59 = *(float *)(iVar19 + 0x58);
        fVar44 = *(float *)(iVar19 + 0x34);
        fVar47 = *(float *)(iVar19 + 0x30);
        fVar51 = *(float *)(iVar19 + 0x68);
        fVar53 = *(float *)(iVar19 + 0x5c);
        fVar4 = *(float *)(iVar31 + 0x5c);
        fVar48 = ((fVar59 - fVar47) / fVar51) * 4.0;
        fVar45 = ((fVar53 - fVar44) / fVar51) * 4.0;
        fVar60 = fVar47 - fVar48;
        fVar48 = fVar48 + fVar59;
        fVar57 = *(float *)(iVar31 + 0x58);
        fVar58 = fVar44 - fVar45;
        fVar45 = fVar45 + fVar53;
        fVar56 = *(float *)(iVar31 + 0x30);
        fVar5 = *(float *)(iVar31 + 0x34);
        fVar49 = ((fVar57 - fVar56) / *(float *)(iVar31 + 0x68)) * 4.0;
        fVar54 = ((fVar4 - fVar5) / *(float *)(iVar31 + 0x68)) * 4.0;
        fVar52 = fVar56 - fVar49;
        fVar49 = fVar49 + fVar57;
        fVar46 = fVar5 - fVar54;
        fVar54 = fVar54 + fVar4;
        fVar55 = fVar60 - fVar49;
        fVar49 = (fVar58 - fVar54) * (fVar49 - fVar48) + (fVar45 - fVar54) * fVar55;
        fVar50 = (fVar58 - fVar46) * (fVar52 - fVar48) + (fVar45 - fVar46) * (fVar60 - fVar52);
        if (fVar50 * fVar49 < 0.0) {
          fVar46 = (fVar46 - fVar58) * fVar55 + (fVar54 - fVar58) * (fVar52 - fVar60);
          fVar49 = (fVar50 + fVar46) - fVar49;
          if (fVar49 * fVar46 < 0.0) {
            fVar46 = fVar46 / (fVar46 - fVar49);
            fVar60 = fVar60 + (fVar48 - fVar60) * fVar46;
            fVar58 = fVar58 + fVar46 * (fVar45 - fVar58);
            fVar44 = (fVar58 - fVar44) * (fVar58 - fVar44) + (fVar60 - fVar47) * (fVar60 - fVar47);
            fVar59 = (fVar58 - fVar53) * (fVar58 - fVar53) + (fVar60 - fVar59) * (fVar60 - fVar59);
            if (((8.0 < fVar44) && (8.0 < fVar59)) && (8.0 < fVar51 * fVar51)) {
              fVar44 = SQRT(fVar44);
              fVar44 = fVar44 / (SQRT(fVar59) + fVar44);
              fVar59 = fVar44;
              if (0.5 < fVar44) {
                fVar59 = 1.0 - fVar44;
              }
              if (1.0 < fVar59 * fVar51) {
                *puVar32 = 0x10;
                    /* try { // try from 001d8908 to 001d8a2b has its CatchHandler @ 001d9173 */
                puVar32[-1] = 0x1d890d;
                pvVar20 = operator_new(*puVar32);
                if (pvVar20 != (void *)0xfffffff8) {
                  *(int *)((int)pvVar20 + 8) = iVar19;
                  *(float *)((int)pvVar20 + 0xc) = fVar44;
                }
                *puVar32 = (uint)pvVar20;
                puVar32[1] = (uint)&local_80;
                puVar32[-1] = 0x1d8931;
                FUN_0026a6c0();
                iVar31 = *(int *)(local_c0 + 8);
                fVar56 = *(float *)(iVar31 + 0x30);
                fVar5 = *(float *)(iVar31 + 0x34);
                fVar57 = *(float *)(iVar31 + 0x58);
                fVar4 = *(float *)(iVar31 + 0x5c);
              }
            }
            fVar44 = (fVar60 - fVar57) * (fVar60 - fVar57) + (fVar58 - fVar4) * (fVar58 - fVar4);
            fVar59 = (fVar58 - fVar5) * (fVar58 - fVar5) + (fVar60 - fVar56) * (fVar60 - fVar56);
            if (((8.0 < fVar44) && (8.0 < fVar59)) &&
               (fVar47 = *(float *)(iVar31 + 0x68), 8.0 < fVar47 * fVar47)) {
              fVar59 = SQRT(fVar59);
              fVar59 = fVar59 / (SQRT(fVar44) + fVar59);
              fVar44 = fVar59;
              if (0.5 < fVar59) {
                fVar44 = 1.0 - fVar59;
              }
              if (1.0 < fVar44 * fVar47) {
                *puVar32 = 0x10;
                puVar32[-1] = 0x1d8a2c;
                pvVar20 = operator_new(*puVar32);
                if (pvVar20 != (void *)0xfffffff8) {
                  *(int *)((int)pvVar20 + 8) = iVar31;
                  *(float *)((int)pvVar20 + 0xc) = fVar59;
                }
                *puVar32 = (uint)pvVar20;
                puVar32[1] = (uint)&local_80;
                puVar32[-1] = 0x1d8a50;
                FUN_0026a6c0();
              }
            }
          }
        }
      }
      local_c0 = *(Level **)local_c0;
    } while (pLVar1 != local_c0);
  }
  *puVar32 = (uint)&local_80;
  puVar32[-1] = 0x1d8a9f;
  std::list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
  ::sort((list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
          *)*puVar32);
  if ((int ********)local_80 != &local_80) {
    do {
      local_78 = (int *******)&local_78;
      local_74 = (int *******)&local_78;
      local_90 = local_80[2];
      do {
        pppppppiVar26 = local_80;
        *puVar32 = 0xc;
                    /* try { // try from 001d8ac3 to 001d8ac7 has its CatchHandler @ 001d920a */
        puVar32[-1] = 0x1d8ac8;
        pvVar20 = operator_new(*puVar32);
        if (pvVar20 != (void *)0xfffffff8) {
          *(int *******)((int)pvVar20 + 8) = pppppppiVar26[3];
        }
        *puVar32 = (uint)pvVar20;
        puVar32[1] = (uint)&local_78;
        puVar32[-1] = 0x1d8ae3;
        FUN_0026a6c0();
        pppppppiVar26 = local_80;
        *puVar32 = (uint)local_80;
        puVar32[-1] = 0x1d8aee;
        FUN_0026a6e0();
        *puVar32 = (uint)pppppppiVar26;
        puVar32[-1] = 0x1d8af6;
        operator_delete((void *)*puVar32);
      } while (((int ********)local_80 != &local_80) && (local_80[2] == local_90));
      *puVar32 = (uint)&local_78;
      puVar32[-1] = 0x1d8b16;
      std::list<float,std::allocator<float>>::sort((list<float,std::allocator<float>> *)*puVar32);
      local_c8 = local_78;
      local_70 = (undefined4 *******)local_90[0xc];
      local_6c = (undefined4 *******)local_90[0xd];
      pppppiVar6 = local_90[0x1a];
      ppppppiVar25 = local_90;
      if ((int ********)local_78 != &local_78) {
        ppppppiVar38 = (int ******)0x0;
        do {
          ppppppiVar7 = local_c8[2];
          local_68 = (int *******)
                     (((float)ppppppiVar25[0x16] - (float)ppppppiVar25[0xc]) * (float)ppppppiVar7 +
                     (float)ppppppiVar25[0xc]);
          local_64 = (int *******)
                     (((float)ppppppiVar25[0x17] - (float)ppppppiVar25[0xd]) * (float)ppppppiVar7 +
                     (float)ppppppiVar25[0xd]);
          if (1.0 / (float)pppppiVar6 < (float)ppppppiVar7 - (float)ppppppiVar38) {
            local_8c = (int *)*param_5;
            pppppiVar11 = local_90[0x1e];
            if (local_8c != (int *)0x0) {
              local_8c[1] = local_8c[1] + 1;
            }
            *puVar32 = 0x8c;
                    /* try { // try from 001d8bdb to 001d8bdf has its CatchHandler @ 001d9206 */
            puVar32[-1] = 0x1d8be0;
            pvVar20 = operator_new(*puVar32);
            puVar32[4] = (uint)(ppppppiVar25 + 0x1f);
            puVar32[5] = (uint)&local_8c;
            puVar32[2] = (uint)&local_68;
            puVar32[3] = (uint)pppppiVar11;
            *puVar32 = (uint)pvVar20;
            puVar32[1] = (uint)&local_70;
                    /* try { // try from 001d8c0b to 001d8c0f has its CatchHandler @ 001d91ea */
            puVar32[-1] = 0x1d8c10;
            RopeSegment::RopeSegment();
            *puVar32 = 0xc;
                    /* try { // try from 001d8c17 to 001d8c1b has its CatchHandler @ 001d9206 */
            puVar32[-1] = 0x1d8c1c;
            pvVar28 = operator_new(*puVar32);
            if (pvVar28 != (void *)0xfffffff8) {
              *(void **)((int)pvVar28 + 8) = pvVar20;
            }
            *puVar32 = (uint)pvVar28;
            puVar32[1] = (uint)pLVar1;
            puVar32[-1] = 0x1d8c36;
            FUN_0026a6c0();
            if (local_8c != (int *)0x0) {
              piVar21 = local_8c + 1;
              *piVar21 = *piVar21 + -1;
              if (*piVar21 == 0) {
                iVar19 = *local_8c;
                *puVar32 = (uint)local_8c;
                    /* try { // try from 001d8c4b to 001d8cb3 has its CatchHandler @ 001d920a */
                pcVar16 = *(code **)(iVar19 + 4);
                puVar32[-1] = 0x1d8c4e;
                (*pcVar16)();
              }
            }
            piVar21 = *(int **)(*(int *)(*(int *)(this + 0x1c) + 8) + 4);
            iVar19 = *piVar21;
            puVar32[1] = (uint)local_90[1][0x1b];
            *puVar32 = (uint)piVar21;
            pcVar16 = *(code **)(iVar19 + 0xc);
            puVar32[-1] = 0x1d8c79;
            (*pcVar16)();
            ppppppiVar25 = (int ******)local_90[0x1c];
            if (ppppppiVar25 != local_90 + 0x1c) {
              do {
                pppppiVar11 = ppppppiVar25[2];
                iVar19 = *(int *)(*(int *)(this + 0x1c) + 8);
                *puVar32 = 0xc;
                puVar32[-1] = 0x1d8cb4;
                pvVar20 = operator_new(*puVar32);
                if (pvVar20 != (void *)0xfffffff8) {
                  *(int ******)((int)pvVar20 + 8) = pppppiVar11;
                }
                *puVar32 = (uint)pvVar20;
                puVar32[1] = iVar19 + 0x70;
                puVar32[-1] = 0x1d8cce;
                FUN_0026a6c0();
                ppppppiVar25 = (int ******)*ppppppiVar25;
              } while (ppppppiVar25 != local_90 + 0x1c);
            }
            ppppppiVar38 = local_c8[2];
            local_70 = local_68;
            local_6c = local_64;
            ppppppiVar25 = local_90;
          }
          local_c8 = (int *******)*local_c8;
        } while ((int ********)local_c8 != &local_78);
      }
      pppppiVar6 = ppppppiVar25[0x1e];
      local_88 = (int *)*param_5;
      if (local_88 != (int *)0x0) {
        local_88[1] = local_88[1] + 1;
      }
      *puVar32 = 0x8c;
                    /* try { // try from 001d8d47 to 001d8d4b has its CatchHandler @ 001d91db */
      puVar32[-1] = 0x1d8d4c;
      pvVar20 = operator_new(*puVar32);
      puVar32[4] = (uint)(ppppppiVar25 + 0x1f);
      puVar32[5] = (uint)&local_88;
      puVar32[2] = (uint)(ppppppiVar25 + 0x16);
      puVar32[3] = (uint)pppppiVar6;
      *puVar32 = (uint)pvVar20;
      puVar32[1] = (uint)&local_70;
                    /* try { // try from 001d8d7a to 001d8d7e has its CatchHandler @ 001d919f */
      puVar32[-1] = 0x1d8d7f;
      RopeSegment::RopeSegment();
      *puVar32 = 0xc;
                    /* try { // try from 001d8d86 to 001d8d8a has its CatchHandler @ 001d91db */
      puVar32[-1] = 0x1d8d8b;
      pvVar28 = operator_new(*puVar32);
      if (pvVar28 != (void *)0xfffffff8) {
        *(void **)((int)pvVar28 + 8) = pvVar20;
      }
      *puVar32 = (uint)pvVar28;
      puVar32[1] = (uint)pLVar1;
      puVar32[-1] = 0x1d8da5;
      FUN_0026a6c0();
      if (local_88 != (int *)0x0) {
        piVar21 = local_88 + 1;
        *piVar21 = *piVar21 + -1;
        if (*piVar21 == 0) {
          iVar19 = *local_88;
          *puVar32 = (uint)local_88;
                    /* try { // try from 001d8dba to 001d8e76 has its CatchHandler @ 001d920a */
          pcVar16 = *(code **)(iVar19 + 4);
          puVar32[-1] = 0x1d8dbd;
          (*pcVar16)();
        }
      }
      piVar21 = *(int **)(*(int *)(*(int *)(this + 0x1c) + 8) + 4);
      iVar19 = *piVar21;
      puVar32[1] = (uint)local_90[1][0x1b];
      *puVar32 = (uint)piVar21;
      pcVar16 = *(code **)(iVar19 + 0xc);
      puVar32[-1] = 0x1d8de8;
      (*pcVar16)();
      ppppppiVar25 = (int ******)local_90[0x1c];
      if (ppppppiVar25 != local_90 + 0x1c) {
        do {
          pppppiVar6 = ppppppiVar25[2];
          iVar19 = *(int *)(*(int *)(this + 0x1c) + 8);
          *puVar32 = 0xc;
          puVar32[-1] = 0x1d8e24;
          pvVar20 = operator_new(*puVar32);
          if (pvVar20 != (void *)0xfffffff8) {
            *(int ******)((int)pvVar20 + 8) = pppppiVar6;
          }
          puVar32[1] = iVar19 + 0x70;
          *puVar32 = (uint)pvVar20;
          puVar32[-1] = 0x1d8e3e;
          FUN_0026a6c0();
          ppppppiVar25 = (int ******)*ppppppiVar25;
        } while (ppppppiVar25 != local_90 + 0x1c);
      }
      puVar32[1] = (uint)&local_90;
      *puVar32 = (uint)pLVar1;
      puVar32[-1] = 0x1d8e65;
      std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::remove
                ((list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)*puVar32,
                 (RopeSegment **)puVar32[1]);
      ppppppiVar25 = local_90;
      if (local_90 != (int ******)0x0) {
        *puVar32 = (uint)local_90;
        puVar32[-1] = 0x1d8e77;
        RopeSegment::~RopeSegment((RopeSegment *)*puVar32);
        *puVar32 = (uint)ppppppiVar25;
        puVar32[-1] = 0x1d8e7f;
        operator_delete((void *)*puVar32);
      }
      pppppppiVar26 = local_78;
      if ((int ********)local_78 != &local_78) {
        while( true ) {
          pppppppiVar14 = (int *******)*pppppppiVar26;
          *puVar32 = (uint)pppppppiVar26;
          puVar32[-1] = 0x1d8e9c;
          operator_delete((void *)*puVar32);
          if ((int ********)pppppppiVar14 == &local_78) break;
          pppppppiVar26 = pppppppiVar14;
        }
      }
    } while ((int ********)local_80 != &local_80);
  }
  local_70 = &local_70;
  local_6c = &local_70;
  for (pLVar33 = *(Level **)(this + 0x28); pLVar33 != pLVar2; pLVar33 = *(Level **)pLVar33) {
    *puVar32 = 0x10;
                    /* try { // try from 001d8ecf to 001d8f6b has its CatchHandler @ 001d9212 */
    puVar32[-1] = 0x1d8ed4;
    pvVar20 = operator_new(*puVar32);
    if (pvVar20 != (void *)0xfffffff8) {
      *(undefined4 *)((int)pvVar20 + 0xc) = 0;
      *(undefined4 *)((int)pvVar20 + 8) = 0x447a0000;
    }
    *puVar32 = (uint)pvVar20;
    puVar32[1] = (uint)&local_70;
    puVar32[-1] = 0x1d8efc;
    FUN_0026a6c0();
  }
  pLVar33 = *(Level **)(this + 0x18);
  if (pLVar33 != pLVar1) {
    do {
      puVar32[1] = (uint)pLVar1;
      *puVar32 = *(int *)(pLVar33 + 8);
      puVar32[-1] = 0x1d8f30;
      RopeSegment::populateAdjacentcyLists((RopeSegment *)*puVar32,(list *)puVar32[1]);
      pLVar33 = *(Level **)pLVar33;
    } while (pLVar1 != pLVar33);
    local_cc = *(Level **)(this + 0x18);
    if (local_cc != pLVar1) {
      do {
        puVar32[1] = (uint)pLVar1;
        *puVar32 = *(int *)(local_cc + 8);
        puVar32[-1] = 0x1d8f6c;
        RopeSegment::pruneAdjacentcyLists((list *)*puVar32);
        local_c0 = *(Level **)(this + 0x28);
        if (local_c0 != pLVar2) {
          pppppppuVar27 = local_70;
          do {
            iVar19 = *(int *)(local_cc + 8);
            iVar31 = *(int *)(local_c0 + 8);
            for (puVar9 = *(undefined4 **)(iVar19 + 0x70); (undefined4 *)(iVar19 + 0x70) != puVar9;
                puVar9 = (undefined4 *)*puVar9) {
              if (iVar31 == puVar9[2]) {
                *puVar32 = iVar19;
                puVar32[1] = iVar31 + 0xc;
                    /* try { // try from 001d95ca to 001d95ce has its CatchHandler @ 001d9212 */
                puVar32[-1] = 0x1d95cf;
                lVar43 = (longdouble)
                         RopeSegment::distanceFromPoint
                                   ((RopeSegment *)*puVar32,(TVector *)puVar32[1]);
                if ((float)lVar43 < (float)pppppppuVar27[2]) {
                  ppppppuVar12 = *(undefined4 *******)(local_cc + 8);
                  pppppppuVar27[2] = (undefined4 ******)(float)lVar43;
                  pppppppuVar27[3] = ppppppuVar12;
                }
                break;
              }
            }
            pppppppuVar27 = (undefined4 *******)*pppppppuVar27;
            local_c0 = *(Level **)local_c0;
          } while (pLVar2 != local_c0);
        }
        local_cc = *(Level **)local_cc;
      } while (pLVar1 != local_cc);
      local_68 = (int *******)&local_68;
      local_64 = (int *******)&local_68;
      pLVar33 = *(Level **)(this + 0x18);
      if (pLVar1 != pLVar33) {
        do {
          while (((iVar19 = *(int *)(pLVar33 + 8), *(int *)(iVar19 + 0x38) == iVar19 + 0x38 ||
                  (*(int *)(iVar19 + 0x60) == iVar19 + 0x60)) &&
                 (!(8.0 < *(float *)(iVar19 + 0x68) || *(float *)(iVar19 + 0x68) == 8.0)))) {
            *puVar32 = 0xc;
                    /* try { // try from 001d9042 to 001d9146 has its CatchHandler @ 001d9820 */
            puVar32[-1] = 0x1d9047;
            pvVar20 = operator_new(*puVar32);
            if (pvVar20 != (void *)0xfffffff8) {
              *(int *)((int)pvVar20 + 8) = *(int *)(pLVar33 + 8);
            }
            *puVar32 = (uint)pvVar20;
            puVar32[1] = (uint)&local_68;
            puVar32[-1] = 0x1d9061;
            FUN_0026a6c0();
            pLVar33 = *(Level **)pLVar33;
            if (pLVar1 == pLVar33) goto LAB_001d906b;
          }
          pLVar33 = *(Level **)pLVar33;
        } while (pLVar1 != pLVar33);
LAB_001d906b:
        for (pppppppiVar26 = local_68; (int ********)pppppppiVar26 != &local_68;
            pppppppiVar26 = (int *******)*pppppppiVar26) {
          local_cc = (Level *)0x0;
          ppppppiVar25 = pppppppiVar26[2];
          pppppppiVar14 = pppppppiVar26 + 2;
          do {
            ppppppiVar38 = (int ******)ppppppiVar25[(int)local_cc * 10 + 0xe];
            if (ppppppiVar38 != ppppppiVar25 + (int)local_cc * 10 + 0xe) {
              do {
                puVar32[1] = (uint)pppppppiVar14;
                *puVar32 = (uint)(ppppppiVar38[2] + 0xe);
                puVar32[-1] = 0x1d90d2;
                std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::remove
                          ((list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)*puVar32,
                           (RopeSegment **)puVar32[1]);
                puVar32[1] = (uint)pppppppiVar14;
                *puVar32 = (uint)(ppppppiVar38[2] + 0x18);
                puVar32[-1] = 0x1d90e4;
                std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::remove
                          ((list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)*puVar32,
                           (RopeSegment **)puVar32[1]);
                ppppppiVar38 = (int ******)*ppppppiVar38;
                ppppppiVar25 = pppppppiVar26[2];
              } while (ppppppiVar38 != ppppppiVar25 + (int)local_cc * 10 + 0xe);
            }
            local_cc = (Level *)((int)local_cc + 1);
          } while (local_cc != (Level *)0x2);
          *(float *)this = *(float *)this - (float)ppppppiVar25[0x1a];
          puVar32[1] = (uint)pppppppiVar14;
          *puVar32 = (uint)pLVar1;
          puVar32[-1] = 0x1d9132;
          std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::remove
                    ((list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)*puVar32,
                     (RopeSegment **)puVar32[1]);
          ppppppiVar25 = pppppppiVar26[2];
          if (ppppppiVar25 != (int ******)0x0) {
            *puVar32 = (uint)ppppppiVar25;
            puVar32[-1] = 0x1d9147;
            RopeSegment::~RopeSegment((RopeSegment *)*puVar32);
            *puVar32 = (uint)ppppppiVar25;
            puVar32[-1] = 0x1d914f;
            operator_delete((void *)*puVar32);
          }
        }
      }
      goto LAB_001d9606;
    }
  }
  local_68 = (int *******)&local_68;
  local_64 = (int *******)&local_68;
LAB_001d9606:
  pLVar33 = *(Level **)(this + 0x28);
  pppppppuVar27 = local_70;
  do {
    while( true ) {
      if (pLVar33 == pLVar2) {
        pLVar2 = *(Level **)(this + 0x18);
        if (this[0x11] != (Level)0x0) {
          for (; pLVar1 != pLVar2; pLVar2 = *(Level **)pLVar2) {
            piVar21 = *(int **)(*(int *)(pLVar2 + 8) + 4);
            iVar19 = *piVar21;
            puVar32[4] = 0;
            puVar32[3] = 0xff;
            puVar32[2] = 0xff;
            puVar32[1] = 0xff;
            *puVar32 = (uint)piVar21;
            pcVar16 = *(code **)(iVar19 + 0x14);
            puVar32[-1] = 0x1d9781;
            (*pcVar16)();
          }
        }
        pppppppiVar26 = local_68;
        if ((int ********)local_68 != &local_68) {
          while( true ) {
            pppppppiVar14 = (int *******)*pppppppiVar26;
            *puVar32 = (uint)pppppppiVar26;
            puVar32[-1] = 0x1d97a4;
            operator_delete((void *)*puVar32);
            if ((int ********)pppppppiVar14 == &local_68) break;
            pppppppiVar26 = pppppppiVar14;
          }
        }
        pppppppuVar27 = local_70;
        if ((undefined4 ********)local_70 != &local_70) {
          while( true ) {
            pppppppuVar13 = (undefined4 *******)*pppppppuVar27;
            *puVar32 = (uint)pppppppuVar27;
            puVar32[-1] = 0x1d97c4;
            operator_delete((void *)*puVar32);
            if ((undefined4 ********)pppppppuVar13 == &local_70) break;
            pppppppuVar27 = pppppppuVar13;
          }
        }
        pppppppiVar26 = local_80;
        if ((int ********)local_80 != &local_80) {
          while( true ) {
            pppppppiVar14 = (int *******)*pppppppiVar26;
            *puVar32 = (uint)pppppppiVar26;
            puVar32[-1] = 0x1d97e4;
            operator_delete((void *)*puVar32);
            if ((int ********)pppppppiVar14 == &local_80) break;
            pppppppiVar26 = pppppppiVar14;
          }
        }
        if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          puVar32[-1] = (uint)&UNK_001da1d7;
          FUN_000953c0();
        }
        return;
      }
      ppppppuVar12 = pppppppuVar27[3];
      iVar19 = *(int *)(pLVar33 + 8);
      fVar47 = (float)ppppppuVar12[0xc] - *(float *)(iVar19 + 0xc);
      fVar44 = (float)ppppppuVar12[0x16] - *(float *)(iVar19 + 0xc);
      fVar59 = (float)ppppppuVar12[0xd] - *(float *)(iVar19 + 0x10);
      fVar51 = (float)ppppppuVar12[0x17] - *(float *)(iVar19 + 0x10);
      fVar59 = SQRT(fVar59 * fVar59 + fVar47 * fVar47);
      fVar59 = fVar59 / (SQRT(fVar51 * fVar51 + fVar44 * fVar44) + fVar59);
      if (*(int *)(iVar19 + 0x14) != 0) break;
      puVar32[2] = (uint)fVar59;
      puVar32[1] = (uint)ppppppuVar12;
      *puVar32 = iVar19;
                    /* try { // try from 001d962d to 001d9780 has its CatchHandler @ 001d9820 */
      puVar32[-1] = 0x1d9632;
      Bug::setRope((Bug *)*puVar32,(RopeSegment *)puVar32[1],(float)puVar32[2]);
      iVar19 = *(int *)(pLVar33 + 8);
      uVar8 = *(undefined4 *)(*(int *)(iVar19 + 0x18) + 0x6c);
      *(undefined4 *)(iVar19 + 0x24) = uVar8;
      *(undefined4 *)(iVar19 + 0x28) = uVar8;
      *(undefined4 *)(iVar19 + 0x2c) = 0;
LAB_001d964f:
      pLVar33 = *(Level **)pLVar33;
      pppppppuVar27 = (undefined4 *******)*pppppppuVar27;
    }
    puVar32[1] = (uint)ppppppuVar12;
    *puVar32 = iVar19;
    puVar32[2] = (uint)(1.0 - fVar59);
    puVar32[-1] = 0x1d96f4;
    Bug::setRope((Bug *)*puVar32,(RopeSegment *)puVar32[1],(float)puVar32[2]);
    iVar19 = *(int *)(pLVar33 + 8);
    fVar59 = *(float *)(*(int *)(iVar19 + 0x18) + 0x6c);
    if (fVar59 < 0.0) {
      *(undefined4 *)(iVar19 + 0x2c) = 0;
      *(float *)(iVar19 + 0x24) = fVar59 + 3.1415927;
      *(float *)(iVar19 + 0x28) = fVar59 + 3.1415927;
      goto LAB_001d964f;
    }
    pLVar33 = *(Level **)pLVar33;
    pppppppuVar27 = (undefined4 *******)*pppppppuVar27;
    *(undefined4 *)(iVar19 + 0x2c) = 0;
    *(float *)(iVar19 + 0x24) = fVar59 - 3.1415927;
    *(float *)(iVar19 + 0x28) = fVar59 - 3.1415927;
  } while( true );
}


