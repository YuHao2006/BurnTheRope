/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00152b30 game::Level::findClosestRope */

/* game::Level::findClosestRope(math::TVector<float, 2> const&) */

int __thiscall game::Level::findClosestRope(Level *this,TVector *param_1)

{
  undefined4 uVar1;
  int iVar2;
  Level *pLVar3;
  undefined4 uVar4;
  int iVar5;
  
  pLVar3 = *(Level **)(this + 0x18);
  if (pLVar3 == this + 0x18) {
    iVar5 = 0;
  }
  else {
    uVar4 = 0x44800000;
    iVar5 = 0;
    do {
      if (*(char *)(*(int *)(*(RopeSegment **)(pLVar3 + 8) + 4) + 0x5c) != '\0') {
        uVar1 = RopeSegment::distanceFromPoint(*(RopeSegment **)(pLVar3 + 8),param_1);
        iVar2 = __aeabi_fcmplt(uVar1,uVar4);
        if ((((iVar2 != 0) && (iVar2 = *(int *)(pLVar3 + 8), *(char *)(iVar2 + 0x7c) == -1)) &&
            (*(char *)(iVar2 + 0x7d) == -1)) && (*(char *)(iVar2 + 0x7e) == -1)) {
          uVar4 = uVar1;
          iVar5 = iVar2;
        }
      }
      pLVar3 = *(Level **)pLVar3;
    } while (pLVar3 != this + 0x18);
  }
  return iVar5;
}



/* 0x00152bb0 game::Level::PopupTextFindColor */

/* game::Level::PopupTextFindColor(std::string const&, bool) */

uint game::Level::PopupTextFindColor(string *param_1,bool param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = FUN_001ee2c8(param_2,&DAT_0021ddc0);
  if (iVar1 == 0) {
    uVar3 = 0xe;
    iVar1 = 0x13;
    uVar2 = 0xdd;
  }
  else {
    iVar1 = FUN_001ee2c8(param_2,"purple");
    if (iVar1 == 0) {
      uVar3 = 0xff;
      iVar1 = 0xf;
      uVar2 = 0x88;
    }
    else {
      iVar1 = FUN_001ee2c8(param_2,&DAT_0021ddcc);
      if (iVar1 == 0) {
        uVar3 = 0xa5;
        iVar1 = 0x44;
        uVar2 = 0xf9;
      }
      else {
        iVar1 = FUN_001ee2c8(param_2,"lightgreen");
        if (iVar1 == 0) {
          uVar3 = 0;
          iVar1 = 0xe0;
          uVar2 = 0xac;
        }
        else {
          iVar1 = FUN_001ee2c8(param_2,"lightblue");
          if (iVar1 == 0) {
            uVar3 = 0xe1;
            iVar1 = 0xf1;
            uVar2 = 0x23;
          }
          else {
            iVar1 = FUN_001ee2c8(param_2,"darkgreen");
            if (iVar1 == 0) {
              uVar3 = 1;
              iVar1 = 0xb0;
              uVar2 = 0x29;
            }
            else {
              iVar1 = FUN_001ee2c8(param_2,"darkblue");
              if (iVar1 == 0) {
                uVar3 = 0xff;
                iVar1 = 0x68;
                uVar2 = 7;
              }
              else {
                iVar1 = FUN_001ee2c8(param_2,"yellow");
                uVar3 = (uint)(iVar1 != 0) * -0x1000000 >> 0x18;
                iVar1 = 0xff;
                uVar2 = 0xff;
              }
            }
          }
        }
      }
    }
  }
  return uVar2 | iVar1 << 8 | uVar3 << 0x10;
}



/* 0x00152ca0 game::Level::PopupText::tick */

/* game::Level::PopupText::tick(float) */

void game::Level::PopupText::tick(float param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  int *piVar8;
  code *pcVar9;
  float fVar10;
  
  uVar2 = __subsf3(*(undefined4 *)((int)param_1 + 4));
  *(undefined4 *)((int)param_1 + 4) = uVar2;
  uVar2 = __divsf3(uVar2,*(undefined4 *)((int)param_1 + 8));
  iVar3 = __aeabi_fcmpge(uVar2,0);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  piVar8 = *(int **)param_1;
  pcVar9 = *(code **)(*piVar8 + 0x14);
  uVar4 = (**(code **)(*piVar8 + 0x18))(piVar8);
  uVar5 = (**(code **)(**(int **)param_1 + 0x1c))();
  uVar6 = (**(code **)(**(int **)param_1 + 0x20))();
  __mulsf3(uVar2,0x437f0000);
  uVar1 = __fixunssfsi();
  (*pcVar9)(piVar8,uVar4,uVar5,uVar6,uVar1);
  uVar4 = UIScale::y(50.0);
  uVar2 = __subsf3(0x3f800000,uVar2);
  uVar2 = __mulsf3(uVar4,uVar2);
  fVar10 = *(float *)((int)param_1 + 0x14);
  piVar8 = *(int **)param_1;
  fVar7 = cosf(fVar10);
  fVar10 = sinf(fVar10);
  iVar3 = *piVar8;
  uVar4 = __mulsf3(uVar2,fVar7);
  uVar4 = __addsf3(uVar4,*(undefined4 *)((int)param_1 + 0xc));
  uVar2 = __mulsf3(uVar2,fVar10);
  uVar2 = __addsf3(uVar2,*(undefined4 *)((int)param_1 + 0x10));
  (**(code **)(iVar3 + 8))(piVar8,uVar4,uVar2);
  return;
}



/* 0x00152d7c game::Level::PopupText::IsDone */

/* game::Level::PopupText::IsDone() const */

bool game::Level::PopupText::IsDone(void)

{
  int in_r0;
  int iVar1;
  
  iVar1 = __aeabi_fcmple(*(undefined4 *)(in_r0 + 4),0);
  return iVar1 != 0;
}



/* 0x00152d8c game::Level::PopupTextTick */

/* game::Level::PopupTextTick(float) */

void game::Level::PopupTextTick(float param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)((int)param_1 + 100);
  while( true ) {
    if (puVar2 == (void *)((int)param_1 + 100)) {
      return;
    }
    PopupText::tick((float)(puVar2 + 2));
    iVar1 = PopupText::IsDone();
    if (iVar1 != 0) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_001cbe6c(puVar2);
  iVar1 = puVar2[2];
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if (((int *)puVar2[2])[1] == 0) {
      (**(code **)(*(int *)puVar2[2] + 4))();
    }
    puVar2[2] = 0;
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(puVar2);
}



/* 0x0015308c game::Level::lightRope */

/* game::Level::lightRope(math::TVector<float, 2> const&) */

bool __thiscall game::Level::lightRope(Level *this,TVector *param_1)

{
  RopeSegment *pRVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  double dVar19;
  undefined2 in_stack_ffffff98;
  undefined1 in_stack_ffffff9a;
  undefined1 in_stack_ffffff9b;
  undefined2 in_stack_ffffff9c;
  undefined1 in_stack_ffffff9e;
  undefined1 in_stack_ffffff9f;
  undefined1 auStack_38 [4];
  RopeSegment *local_34;
  char *local_30 [3];
  
  pRVar1 = (RopeSegment *)findClosestRope(this,param_1);
  if (pRVar1 == (RopeSegment *)0x0) {
    return false;
  }
  uVar16 = *(undefined4 *)(pRVar1 + 0x30);
  uVar14 = *(undefined4 *)(pRVar1 + 0x58);
  local_34 = pRVar1;
  uVar2 = __subsf3(uVar14,uVar16);
  uVar18 = *(undefined4 *)(pRVar1 + 0x34);
  uVar3 = *(undefined4 *)(pRVar1 + 0x5c);
  uVar4 = __subsf3(uVar3,uVar18);
  uVar12 = *(undefined4 *)(pRVar1 + 0x20);
  uVar5 = __mulsf3(uVar2);
  uVar5 = __addsf3(uVar5,uVar16);
  uVar6 = __mulsf3(uVar4,uVar12);
  uVar6 = __addsf3(uVar6,uVar18);
  uVar13 = *(undefined4 *)param_1;
  uVar7 = __subsf3(uVar5);
  uVar17 = *(undefined4 *)(param_1 + 4);
  uVar8 = __subsf3(uVar6,uVar17);
  uVar8 = __mulsf3(uVar8,uVar8);
  uVar7 = __mulsf3(uVar7,uVar7);
  uVar7 = __addsf3(uVar8,uVar7);
  uVar15 = *(undefined4 *)(pRVar1 + 0x48);
  uVar2 = __mulsf3(uVar2,uVar15);
  uVar2 = __subsf3(uVar14,uVar2);
  uVar4 = __mulsf3(uVar4,uVar15);
  uVar4 = __subsf3(uVar3,uVar4);
  uVar8 = __subsf3(uVar2,uVar13);
  uVar9 = __subsf3(uVar4,uVar17);
  uVar9 = __mulsf3(uVar9,uVar9);
  uVar8 = __mulsf3(uVar8,uVar8);
  uVar8 = __addsf3(uVar9,uVar8);
  iVar10 = __aeabi_fcmpgt(uVar7,0x43800000);
  if ((iVar10 != 0) && (iVar10 = __aeabi_fcmpgt(uVar8,0x43800000), iVar10 != 0)) {
    uVar4 = __subsf3(uVar6,uVar4);
    uVar2 = __subsf3(uVar5,uVar2);
    uVar4 = __mulsf3(uVar4,uVar4);
    uVar2 = __mulsf3(uVar2,uVar2);
    uVar2 = __addsf3(uVar4,uVar2);
    iVar10 = __aeabi_fcmplt(uVar7,uVar2);
    iVar11 = __aeabi_fcmplt(uVar8,uVar2);
    if (iVar11 != 0 && iVar10 != 0) {
      uVar2 = __subsf3(uVar13,uVar16);
      uVar4 = __subsf3(uVar17,uVar18);
      uVar4 = __mulsf3(uVar4,uVar4);
      uVar2 = __mulsf3(uVar2,uVar2);
      __addsf3(uVar4,uVar2);
      __extendsfdf2();
      dVar19 = sqrt((double)CONCAT17(in_stack_ffffff9f,
                                     CONCAT16(in_stack_ffffff9e,
                                              CONCAT24(in_stack_ffffff9c,
                                                       CONCAT13(in_stack_ffffff9b,
                                                                CONCAT12(in_stack_ffffff9a,
                                                                         in_stack_ffffff98))))));
      uVar2 = __truncdfsf2(SUB84(dVar19,0),(int)((ulonglong)dVar19 >> 0x20));
      uVar4 = __subsf3(uVar13,uVar14);
      uVar3 = __subsf3(uVar17,uVar3);
      uVar3 = __mulsf3(uVar3,uVar3);
      uVar4 = __mulsf3(uVar4,uVar4);
      __addsf3(uVar3,uVar4);
      __extendsfdf2();
      dVar19 = sqrt((double)CONCAT17(in_stack_ffffff9f,
                                     CONCAT16(in_stack_ffffff9e,
                                              CONCAT24(in_stack_ffffff9c,
                                                       CONCAT13(in_stack_ffffff9b,
                                                                CONCAT12(in_stack_ffffff9a,
                                                                         in_stack_ffffff98))))));
      local_30[0] = (char *)CONCAT13(local_30[0]._3_1_,0xffffff);
      uVar3 = __truncdfsf2(SUB84(dVar19,0),(int)((ulonglong)dVar19 >> 0x20));
      uVar3 = __addsf3(uVar3,uVar2);
      uVar2 = __divsf3(uVar2,uVar3);
      RopeSegment::splitRope
                (pRVar1,(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)(this + 0x18)
                 ,uVar2,this + 0x28,1,local_30[0]._0_2_);
      std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::remove
                ((list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)(this + 0x18),
                 &local_34);
      pRVar1 = local_34;
      if (local_34 != (RopeSegment *)0x0) {
        RopeSegment::~RopeSegment(local_34);
                    /* WARNING: Subroutine does not return */
        operator_delete(pRVar1);
      }
      return true;
    }
  }
  iVar10 = __aeabi_fcmplt(uVar7,uVar8);
  if (iVar10 == 0) {
    iVar10 = *(int *)(pRVar1 + 0x44);
    if (iVar10 != 1) {
      local_30[0] = (char *)CONCAT13(local_30[0]._3_1_,0xffffff);
      RopeSegment::light(pRVar1,1,uVar15,0,0xffff,0);
      pRVar1 = local_34;
    }
    iVar11 = RopeSegment::lightAdjacent(pRVar1,1,*(undefined4 *)(pRVar1 + 0x40));
    if (iVar11 < 1) {
      return iVar10 != 1;
    }
    if (iVar11 != 1) {
      local_30[0] = &DAT_0024ba2c;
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
        FUN_001eea50(local_30,"audio/sfx/catch_fire1.wav");
      }
      else if (extraout_r1_00 == 1) {
        FUN_001ee974(local_30,"audio/sfx/catch_fire2.wav",0x19);
      }
      else {
        FUN_001ee974(local_30,"audio/sfx/catch_fire3.wav",0x19);
      }
      sys::audio::Sound::Play(local_30[0],1.0);
LAB_00163240:
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(local_30[0] + -0xc,auStack_38);
    }
  }
  else {
    iVar10 = *(int *)(pRVar1 + 0x1c);
    if (iVar10 != 1) {
      local_30[0] = (char *)CONCAT13(local_30[0]._3_1_,0xffffff);
      RopeSegment::light(pRVar1,0,uVar12,0,0xffff,0);
      pRVar1 = local_34;
    }
    iVar11 = RopeSegment::lightAdjacent(pRVar1,0,*(undefined4 *)(pRVar1 + 0x18));
    if (iVar11 < 1) {
      return iVar10 != 1;
    }
    if (iVar11 != 1) {
      local_30[0] = &DAT_0024ba2c;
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
      if (extraout_r1 == 0) {
        FUN_001eea50(local_30,"audio/sfx/catch_fire1.wav");
      }
      else if (extraout_r1 == 1) {
        FUN_001ee974(local_30,"audio/sfx/catch_fire2.wav",0x19);
      }
      else {
        FUN_001ee974(local_30,"audio/sfx/catch_fire3.wav",0x19);
      }
      sys::audio::Sound::Play(local_30[0],1.0);
      goto LAB_00163240;
    }
  }
  return true;
}



/* 0x00153518 game::Level::~Level */

/* game::Level::~Level() */

void __thiscall game::Level::~Level(Level *this)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  Level *pLVar4;
  int *piVar5;
  int *piVar6;
  RopeSegment *pRVar7;
  undefined1 auStack_2c [8];
  
  piVar3 = *(int **)(this + 0x54);
  if (piVar3 != *(int **)(this + 0x58)) {
    do {
      sys::audio::Sound::Stop((Sound *)*piVar3);
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 4))();
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(this + 0x58));
  }
  for (pLVar4 = *(Level **)(this + 0x28); pLVar4 != this + 0x28; pLVar4 = *(Level **)pLVar4) {
    if (*(int **)(pLVar4 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(pLVar4 + 8) + 4))();
    }
  }
  for (pLVar4 = *(Level **)(this + 0x20); pLVar4 != this + 0x20; pLVar4 = *(Level **)pLVar4) {
    pRVar7 = *(RopeSegment **)(pLVar4 + 8);
    if (pRVar7 != (RopeSegment *)0x0) {
      RopeSegment::~RopeSegment(pRVar7);
                    /* WARNING: Subroutine does not return */
      operator_delete(pRVar7);
    }
  }
  for (pLVar4 = *(Level **)(this + 0x18); pLVar4 != this + 0x18; pLVar4 = *(Level **)pLVar4) {
    pRVar7 = *(RopeSegment **)(pLVar4 + 8);
    if (pRVar7 != (RopeSegment *)0x0) {
      RopeSegment::~RopeSegment(pRVar7);
                    /* WARNING: Subroutine does not return */
      operator_delete(pRVar7);
    }
  }
  uVar2 = 0;
  iVar1 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14);
  if (*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x18) - iVar1 >> 2 != 0) {
    do {
      *(undefined4 *)(uVar2 * 4 + iVar1) = 0;
      uVar2 = uVar2 + 1;
      iVar1 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14);
    } while (uVar2 < (uint)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x18) - iVar1 >>
                           2));
  }
  std::_List_base<game::Level::PopupText,std::allocator<game::Level::PopupText>>::_M_clear
            ((_List_base<game::Level::PopupText,std::allocator<game::Level::PopupText>> *)
             (this + 100));
  if (*(void **)(this + 0x54) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0x54));
  }
  sys::Ref<sys::gfx::Gfx>::DefRef((Ref<sys::gfx::Gfx> *)(this + 0x48));
  piVar3 = *(int **)(this + 0x40);
  piVar5 = *(int **)(this + 0x3c);
  if (piVar5 == piVar3) goto LAB_0016371c;
  iVar1 = *piVar5;
  uVar2 = ((int)piVar3 + (-4 - (int)piVar5) & 0xfU) >> 2;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if (((int *)*piVar5)[1] == 0) {
      (**(code **)(*(int *)*piVar5 + 4))();
    }
    *piVar5 = 0;
  }
  piVar6 = piVar5 + 1;
  if (piVar3 != piVar6) {
    if (uVar2 != 0) {
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          iVar1 = *piVar6;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
            if (((int *)*piVar6)[1] == 0) {
              (**(code **)(*(int *)*piVar6 + 4))();
            }
            *piVar6 = 0;
          }
          piVar6 = piVar5 + 2;
        }
        iVar1 = *piVar6;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)*piVar6)[1] == 0) {
            (**(code **)(*(int *)*piVar6 + 4))();
          }
          *piVar6 = 0;
        }
        piVar6 = piVar6 + 1;
      }
      iVar1 = *piVar6;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)*piVar6)[1] == 0) {
          (**(code **)(*(int *)*piVar6 + 4))();
        }
        *piVar6 = 0;
      }
      piVar6 = piVar6 + 1;
      if (piVar3 == piVar6) goto LAB_0016371a;
    }
    do {
      iVar1 = *piVar6;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)*piVar6)[1] == 0) {
          (**(code **)(*(int *)*piVar6 + 4))();
        }
        *piVar6 = 0;
      }
      iVar1 = piVar6[1];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)piVar6[1])[1] == 0) {
          (**(code **)(*(int *)piVar6[1] + 4))();
        }
        piVar6[1] = 0;
      }
      iVar1 = piVar6[2];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)piVar6[2])[1] == 0) {
          (**(code **)(*(int *)piVar6[2] + 4))();
        }
        piVar6[2] = 0;
      }
      iVar1 = piVar6[3];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)piVar6[3])[1] == 0) {
          (**(code **)(*(int *)piVar6[3] + 4))();
        }
        piVar6[3] = 0;
      }
      piVar6 = piVar6 + 4;
    } while (piVar3 != piVar6);
  }
LAB_0016371a:
  piVar5 = *(int **)(this + 0x3c);
LAB_0016371c:
  if (piVar5 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(piVar5);
  }
  if (*(void **)(this + 0x30) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0x30));
  }
  if (*(Level **)(this + 0x28) != this + 0x28) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(Level **)(this + 0x28));
  }
  if (*(Level **)(this + 0x20) != this + 0x20) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(Level **)(this + 0x20));
  }
  if (*(Level **)(this + 0x18) == this + 0x18) {
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)(this + 0x14) + -0xc,auStack_2c);
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(*(Level **)(this + 0x18));
}



/* 0x001543e8 game::Level::PopupText::PopupText */

/* game::Level::PopupText::PopupText(float, float, std::string const&,
   sys::gfx::GfxSprite::SpriteColor const&, char const*) */

void __thiscall
game::Level::PopupText::PopupText
          (PopupText *this,float param_1,float param_2,string *param_3,SpriteColor *param_4,
          char *param_5)

{
  undefined1 auStack_90 [8];
  undefined *local_88 [2];
  undefined1 auStack_80 [4];
  char acStack_7c [80];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  *(undefined4 *)this = 0;
  local_88[0] = &DAT_0024ba14;
  GameUtils::utf8TOwstring(*(char **)param_3,(wstring *)local_88);
  sprintf(acStack_7c,"font/%s",param_5);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_80,acStack_7c,auStack_90);
}



/* 0x00154604 game::Level::PopupTextAdd */

/* game::Level::PopupTextAdd(float, float, float, sys::gfx::GfxSprite::SpriteColor const&) */

void __thiscall
game::Level::PopupTextAdd
          (Level *this,float param_1,float param_2,float param_3,SpriteColor *param_4)

{
  undefined4 uVar1;
  undefined1 auStack_250 [8];
  float local_248;
  float local_244;
  undefined1 auStack_240 [28];
  char acStack_224 [512];
  undefined4 local_24;
  
  local_24 = __stack_chk_guard;
  uVar1 = __fixsfsi(param_3,__stack_chk_guard,param_4);
  sprintf(acStack_224,"%+i",uVar1);
  local_248 = (float)LevelScale::posx(param_1);
  local_244 = (float)LevelScale::posy(param_2);
  sys::gfx::Gfx::TranformPoint(*(Gfx **)(this + 0x48),&local_248,&local_244);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_240,acStack_224,auStack_250,local_248);
}



/* 0x0015471c game::Level::tick */

/* game::Level::tick(float) */

void __thiscall game::Level::tick(Level *this,float param_1)

{
  char cVar1;
  bool bVar2;
  undefined3 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *this_00;
  uint uVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  uint uVar12;
  int *piVar13;
  Level *pLVar14;
  int *piVar15;
  uint uVar16;
  RopeSegment *pRVar17;
  int *piVar18;
  list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *plVar19;
  Bug *this_01;
  Level *pLVar20;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (this[0x10] != (Level)0x0) {
    return;
  }
  pLVar14 = *(Level **)(this + 0x20);
  this_00 = (list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)(this + 0x18);
  pLVar20 = this + 0x20;
  if (pLVar14 != pLVar20) {
    do {
      pRVar17 = *(RopeSegment **)(pLVar14 + 8);
      if (pRVar17 != (RopeSegment *)0x0) {
        RopeSegment::~RopeSegment(pRVar17);
                    /* WARNING: Subroutine does not return */
        operator_delete(pRVar17);
      }
      std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::remove
                (this_00,(RopeSegment **)(pLVar14 + 8));
      pLVar14 = *(Level **)pLVar14;
    } while (pLVar20 != pLVar14);
    if (pLVar20 != *(Level **)(this + 0x20)) {
                    /* WARNING: Subroutine does not return */
      operator_delete(*(Level **)(this + 0x20));
    }
    *(Level **)(this + 0x20) = pLVar20;
    *(Level **)(this + 0x24) = pLVar20;
  }
  iVar8 = *(int *)(this + 0x4c);
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 4) = 0;
  PopupTextTick((float)this);
  pLVar14 = *(Level **)(this + 0x28);
LAB_0016479c:
  if (pLVar14 != this + 0x28) {
    do {
      (**(code **)(**(int **)(pLVar14 + 8) + 8))(*(int **)(pLVar14 + 8),param_1);
      piVar18 = *(int **)(pLVar14 + 8);
      if ((char)piVar18[8] != '\0') {
        iVar9 = piVar18[0xc];
        if (iVar9 == 1) {
          fVar7 = (float)piVar18[3];
          fVar11 = (float)piVar18[4];
          uVar5 = PopupTextFindColor((string *)this,SUB41(piVar18[0x11],0));
          local_30 = CONCAT22(CONCAT11(local_30._3_1_,(char)((uint)uVar5 >> 0x10)),(short)uVar5);
          PopupTextAdd(this,fVar7,fVar11,3.0,(SpriteColor *)&local_30);
          uVar5 = __addsf3(*(undefined4 *)(this + 8),0x40400000);
          *(undefined4 *)(this + 8) = uVar5;
          if (*(int **)(pLVar14 + 8) != (int *)0x0) {
            (**(code **)(**(int **)(pLVar14 + 8) + 4))();
          }
          FUN_001cbe6c(pLVar14);
                    /* WARNING: Subroutine does not return */
          operator_delete(pLVar14);
        }
        if (iVar9 == 2) {
          if (*(char *)((int)piVar18 + 0x47) == '\0') {
            iVar10 = piVar18[4];
            iVar9 = __aeabi_fcmpgt(iVar10,0x43f00000);
            if ((iVar9 == 0) && (iVar9 = __aeabi_fcmplt(iVar10,0), iVar9 == 0)) {
              iVar10 = piVar18[3];
              iVar9 = __aeabi_fcmpgt(iVar10,0x43a00000);
              if ((iVar9 == 0) && (iVar9 = __aeabi_fcmplt(iVar10,0), iVar9 == 0)) {
                uVar5 = __mulsf3(param_1,piVar18[0x15]);
                iVar9 = __addsf3(uVar5,piVar18[0x13]);
                uVar5 = __mulsf3(param_1,piVar18[0x14]);
                iVar10 = __addsf3(piVar18[0x12],uVar5);
                piVar18[0x12] = iVar10;
                piVar18[0x13] = iVar9;
                this_01 = *(Bug **)(pLVar14 + 8);
                uVar5 = __mulsf3(param_1,*(undefined4 *)(this_01 + 0x4c));
                uVar4 = __mulsf3(param_1,*(undefined4 *)(this_01 + 0x48));
                local_30 = __addsf3(uVar4,*(undefined4 *)(this_01 + 0xc));
                local_2c = __addsf3(uVar5,*(undefined4 *)(this_01 + 0x10));
                Bug::setPos(this_01,(TVector *)&local_30);
                pLVar14 = *(Level **)pLVar14;
                goto LAB_0016479c;
              }
            }
          }
          else {
            fVar7 = (float)piVar18[3];
            fVar11 = (float)piVar18[4];
            uVar3 = PopupTextFindColor((string *)this,SUB41(piVar18[0x10],0));
            local_30 = CONCAT13(local_30._3_1_,uVar3);
            PopupTextAdd(this,fVar7,fVar11,4.0,(SpriteColor *)&local_30);
            uVar5 = __addsf3(*(undefined4 *)(this + 8),0x40800000);
            *(undefined4 *)(this + 8) = uVar5;
            *(int *)(*(int *)(this + 0x30) + 8) = *(int *)(*(int *)(this + 0x30) + 8) + 1;
            piVar18 = *(int **)(pLVar14 + 8);
            if (piVar18 == (int *)0x0) goto LAB_00164afe;
          }
          (**(code **)(*piVar18 + 4))(piVar18);
LAB_00164afe:
          FUN_001cbe6c(pLVar14);
                    /* WARNING: Subroutine does not return */
          operator_delete(pLVar14);
        }
        if (iVar9 == 3) {
          local_30 = CONCAT13(local_30._3_1_,0xae1e6);
          PopupTextAdd(this,(float)piVar18[3],(float)piVar18[4],5.0,(SpriteColor *)&local_30);
          uVar5 = __addsf3(*(undefined4 *)(this + 8),0x40a00000);
          *(undefined4 *)(this + 8) = uVar5;
          if (*(int **)(pLVar14 + 8) != (int *)0x0) {
            (**(code **)(**(int **)(pLVar14 + 8) + 4))();
          }
          FUN_001cbe6c(pLVar14);
                    /* WARNING: Subroutine does not return */
          operator_delete(pLVar14);
        }
        if (iVar9 == 4) {
          local_30 = CONCAT13(local_30._3_1_,0x60000);
          local_30 = CONCAT22(local_30._2_2_,0xf29e);
          PopupTextAdd(this,(float)piVar18[3],(float)piVar18[4],5.0,(SpriteColor *)&local_30);
          uVar5 = __addsf3(*(undefined4 *)(this + 8),0x40a00000);
          *(undefined4 *)(this + 8) = uVar5;
          if (*(int **)(pLVar14 + 8) != (int *)0x0) {
            (**(code **)(**(int **)(pLVar14 + 8) + 4))();
          }
          FUN_001cbe6c(pLVar14);
                    /* WARNING: Subroutine does not return */
          operator_delete(pLVar14);
        }
        if (iVar9 == 5) {
          local_30 = piVar18[2];
          if (local_30 != 0) {
            *(int *)(local_30 + 4) = *(int *)(local_30 + 4) + 1;
          }
          cVar1 = *(char *)(local_30 + 0xdc);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_30);
          if (cVar1 == '\0') {
            local_30 = CONCAT13(local_30._3_1_,0xd1ccb5);
            PopupTextAdd(this,*(float *)(*(int *)(pLVar14 + 8) + 0xc),
                         *(float *)(*(int *)(pLVar14 + 8) + 0x10),3.0,(SpriteColor *)&local_30);
            uVar5 = __addsf3(*(undefined4 *)(this + 8),0x40400000);
            *(undefined4 *)(this + 8) = uVar5;
            if (*(int **)(pLVar14 + 8) != (int *)0x0) {
              (**(code **)(**(int **)(pLVar14 + 8) + 4))();
            }
            FUN_001cbe6c(pLVar14);
                    /* WARNING: Subroutine does not return */
            operator_delete(pLVar14);
          }
        }
        else {
          if (iVar9 != 6) goto LAB_0016479c;
          local_30 = piVar18[2];
          if (local_30 != 0) {
            *(int *)(local_30 + 4) = *(int *)(local_30 + 4) + 1;
          }
          cVar1 = *(char *)(local_30 + 0xdc);
          sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_30);
          if (cVar1 == '\0') {
            local_30 = CONCAT13(local_30._3_1_,0xd40000);
            local_30 = CONCAT22(local_30._2_2_,0xd091);
            PopupTextAdd(this,*(float *)(*(int *)(pLVar14 + 8) + 0xc),
                         *(float *)(*(int *)(pLVar14 + 8) + 0x10),5.0,(SpriteColor *)&local_30);
            uVar5 = __addsf3(*(undefined4 *)(this + 8),0x40a00000);
            *(undefined4 *)(this + 8) = uVar5;
            if (*(int **)(pLVar14 + 8) != (int *)0x0) {
              (**(code **)(**(int **)(pLVar14 + 8) + 4))();
            }
            FUN_001cbe6c(pLVar14);
                    /* WARNING: Subroutine does not return */
            operator_delete(pLVar14);
          }
        }
      }
      pLVar14 = *(Level **)pLVar14;
      if (pLVar14 == this + 0x28) break;
    } while( true );
  }
  plVar19 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)(this + 0x18);
  if (plVar19 == this_00) {
    bVar2 = false;
  }
  else {
    bVar2 = false;
    do {
      while( true ) {
        pRVar17 = *(RopeSegment **)(plVar19 + 8);
        if ((*(char *)(*(int *)(pRVar17 + 4) + 0x5c) != '\0') &&
           ((*(int *)(pRVar17 + 0x1c) == 1 || (*(int *)(pRVar17 + 0x44) == 1)))) {
          *(int *)(this + 0x4c) = *(int *)(this + 0x4c) + 1;
        }
        RopeSegment::tick(pRVar17,param_1);
        if (*(int *)(pRVar17 + 0x78) != 9) break;
LAB_0016482e:
        plVar19 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)plVar19;
        if (plVar19 == this_00) goto LAB_00164878;
      }
      if (*(char *)(*(int *)(pRVar17 + 4) + 0x5c) != '\0') {
        uVar5 = __addsf3(*(undefined4 *)(pRVar17 + 0x48),*(undefined4 *)(pRVar17 + 0x20));
        uVar5 = __mulsf3(uVar5,*(undefined4 *)(pRVar17 + 0x68));
        uVar5 = __addsf3(*(undefined4 *)(this + 4),uVar5);
        *(undefined4 *)(this + 4) = uVar5;
        bVar2 = true;
        goto LAB_0016482e;
      }
      uVar5 = __addsf3(*(undefined4 *)(this + 4),*(undefined4 *)(pRVar17 + 0x68));
      *(undefined4 *)(this + 4) = uVar5;
      plVar19 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)plVar19;
    } while (plVar19 != this_00);
  }
LAB_00164878:
  pLVar14 = *(Level **)(this + 0x20);
joined_r0x00164880:
  if (pLVar14 != pLVar20) {
    do {
      iVar9 = *(int *)(pLVar14 + 8);
      if (*(int *)(iVar9 + 0x78) != 9) {
        if (*(char *)(*(int *)(iVar9 + 4) + 0x5c) == '\0') goto code_r0x001648b4;
        uVar5 = __addsf3(*(undefined4 *)(iVar9 + 0x48),*(undefined4 *)(iVar9 + 0x20));
        uVar5 = __mulsf3(uVar5,*(undefined4 *)(iVar9 + 0x68));
        uVar5 = __subsf3(*(undefined4 *)(this + 4),uVar5);
        *(undefined4 *)(this + 4) = uVar5;
      }
      pLVar14 = *(Level **)pLVar14;
      if (pLVar20 == pLVar14) break;
    } while( true );
  }
  piVar18 = *(int **)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14);
  iVar10 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x18) - (int)piVar18 >> 2;
  iVar9 = 0;
  if (iVar10 != 0) {
    piVar15 = piVar18 + iVar10;
    iVar9 = -(uint)(*piVar18 == 0) + 1;
    piVar13 = piVar18 + 1;
    uVar6 = (iVar10 * 4 - 4U & 0x1f) >> 2;
    if (piVar13 != piVar15) {
      if (uVar6 != 0) {
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            if (uVar6 != 3) {
              if (uVar6 != 4) {
                if (uVar6 != 5) {
                  if (uVar6 != 6) {
                    if (*piVar13 != 0) {
                      iVar9 = -(uint)(*piVar18 == 0) + 2;
                    }
                    piVar13 = piVar18 + 2;
                  }
                  if (*piVar13 != 0) {
                    iVar9 = iVar9 + 1;
                  }
                  piVar13 = piVar13 + 1;
                }
                if (*piVar13 != 0) {
                  iVar9 = iVar9 + 1;
                }
                piVar13 = piVar13 + 1;
              }
              if (*piVar13 != 0) {
                iVar9 = iVar9 + 1;
              }
              piVar13 = piVar13 + 1;
            }
            if (*piVar13 != 0) {
              iVar9 = iVar9 + 1;
            }
            piVar13 = piVar13 + 1;
          }
          if (*piVar13 != 0) {
            iVar9 = iVar9 + 1;
          }
          piVar13 = piVar13 + 1;
        }
        if (*piVar13 != 0) {
          iVar9 = iVar9 + 1;
        }
        piVar13 = piVar13 + 1;
        goto joined_r0x00164962;
      }
      do {
        while (iVar10 = iVar9 + 1, *piVar13 != 0) {
          if (piVar13[1] == 0) goto LAB_0016497a;
LAB_00164c0e:
          iVar10 = iVar10 + 1;
          if (piVar13[2] == 0) goto LAB_00164984;
LAB_00164c00:
          iVar10 = iVar10 + 1;
          if (piVar13[3] == 0) goto LAB_0016498e;
LAB_00164bf2:
          iVar10 = iVar10 + 1;
          if (piVar13[4] == 0) goto LAB_00164998;
LAB_00164be4:
          iVar10 = iVar10 + 1;
          if (piVar13[5] == 0) goto LAB_001649a2;
LAB_00164bc4:
          iVar10 = iVar10 + 1;
          if (piVar13[6] == 0) goto LAB_001649ac;
LAB_00164bb6:
          iVar10 = iVar10 + 1;
          if (piVar13[7] != 0) goto LAB_00164ba8;
LAB_001649b6:
          piVar13 = piVar13 + 8;
          iVar9 = iVar10;
joined_r0x00164962:
          if (piVar13 == piVar15) goto LAB_001649be;
        }
        iVar10 = iVar9;
        if (piVar13[1] != 0) goto LAB_00164c0e;
LAB_0016497a:
        if (piVar13[2] != 0) goto LAB_00164c00;
LAB_00164984:
        if (piVar13[3] != 0) goto LAB_00164bf2;
LAB_0016498e:
        if (piVar13[4] != 0) goto LAB_00164be4;
LAB_00164998:
        if (piVar13[5] != 0) goto LAB_00164bc4;
LAB_001649a2:
        if (piVar13[6] != 0) goto LAB_00164bb6;
LAB_001649ac:
        if (piVar13[7] == 0) goto LAB_001649b6;
LAB_00164ba8:
        iVar9 = iVar10 + 1;
        piVar13 = piVar13 + 8;
      } while (piVar13 != piVar15);
    }
  }
LAB_001649be:
  if (*(int *)(this + 0x50) < iVar9) {
    *(int *)(this + 0x50) = iVar9;
  }
  if (bVar2) {
    uVar5 = __subsf3(0x42c80000,*(undefined4 *)(this + 0xc));
    uVar4 = __divsf3(*(undefined4 *)(this + 4),*(undefined4 *)this);
    uVar5 = __mulsf3(uVar5,uVar4);
    uVar5 = __addsf3(uVar5,*(undefined4 *)(this + 8));
  }
  else {
    uVar5 = __addsf3(*(undefined4 *)(this + 8),0x42c80000);
    uVar5 = __subsf3(uVar5,*(undefined4 *)(this + 0xc));
  }
  iVar9 = *(int *)(this + 0x4c);
  *(undefined4 *)(this + 4) = uVar5;
  if ((iVar9 == 0) && (*(int *)(*(int *)(this + 0x60) + 0xec) == 0)) {
    this[0x10] = (Level)0x1;
  }
  if (iVar8 == iVar9) {
    return;
  }
  if (iVar9 == 0) {
    iVar8 = *(int *)(this + 0x54);
    uVar16 = 0;
    uVar12 = *(int *)(this + 0x58) - iVar8 >> 2;
    goto LAB_00164a5c;
  }
  iVar8 = *(int *)(this + 0x54);
  uVar6 = 0;
  if (*(int *)(this + 0x58) - iVar8 >> 2 == 0) {
    return;
  }
  do {
    iVar9 = uVar6 * 4;
    iVar8 = sys::audio::Sound::IsPaused(*(Sound **)(iVar8 + iVar9));
    if (iVar8 == 0) {
      iVar8 = sys::audio::Sound::IsPlaying(*(Sound **)(*(int *)(this + 0x54) + iVar9));
      if (iVar8 != 0) goto LAB_00164a14;
      sys::audio::Sound::PlayLoop(*(Sound **)(*(int *)(this + 0x54) + iVar9),1.0);
      iVar8 = *(int *)(this + 0x54);
      uVar16 = *(uint *)(this + 0x4c);
      uVar12 = *(int *)(this + 0x58) - iVar8 >> 2;
      if (uVar16 <= uVar6 + 1) break;
    }
    else {
      sys::audio::Sound::Pause(*(Sound **)(*(int *)(this + 0x54) + iVar9),false);
LAB_00164a14:
      iVar8 = *(int *)(this + 0x54);
      uVar16 = *(uint *)(this + 0x4c);
      uVar12 = *(int *)(this + 0x58) - iVar8 >> 2;
      if (uVar16 <= uVar6 + 1) break;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 != uVar12);
LAB_00164a5c:
  iVar9 = uVar16 << 2;
  if (uVar12 <= uVar16) {
    return;
  }
  do {
    while (iVar8 = sys::audio::Sound::IsPaused(*(Sound **)(iVar8 + iVar9)), iVar8 == 0) {
      uVar16 = uVar16 + 1;
      sys::audio::Sound::Pause(*(Sound **)(*(int *)(this + 0x54) + iVar9),true);
      iVar8 = *(int *)(this + 0x54);
      iVar9 = iVar9 + 4;
      if ((uint)(*(int *)(this + 0x58) - iVar8 >> 2) <= uVar16) {
        return;
      }
    }
    iVar8 = *(int *)(this + 0x54);
    uVar16 = uVar16 + 1;
    iVar9 = iVar9 + 4;
  } while (uVar16 < (uint)(*(int *)(this + 0x58) - iVar8 >> 2));
  return;
code_r0x001648b4:
  uVar5 = __subsf3(*(undefined4 *)(this + 4),*(undefined4 *)(iVar9 + 0x68));
  *(undefined4 *)(this + 4) = uVar5;
  pLVar14 = *(Level **)pLVar14;
  goto joined_r0x00164880;
}



/* 0x00154e24 game::Level::PopupTextAdd */

/* game::Level::PopupTextAdd(float, float, std::string const&, sys::gfx::GfxSprite::SpriteColor
   const&) */

void __thiscall
game::Level::PopupTextAdd
          (Level *this,float param_1,float param_2,string *param_3,SpriteColor *param_4)

{
  PopupText aPStack_28 [28];
  
  PopupText::PopupText(aPStack_28,param_1,param_2,param_3,param_4,"burntherope");
                    /* WARNING: Subroutine does not return */
  operator_new(0x20);
}



/* 0x00154ed0 game::Level::parseSVGFile */

/* game::Level::parseSVGFile(char const*) */

undefined4 __thiscall game::Level::parseSVGFile(Level *this,char *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  File aFStack_3c [44];
  
  sys::File::File(aFStack_3c,param_1,false);
  iVar1 = sys::File::IsOpened(aFStack_3c);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    iVar1 = sys::File::FileSize(aFStack_3c);
    pvVar2 = operator_new__(iVar1 + 1);
    sys::File::Read((char *)aFStack_3c,(uint)pvVar2,SUB41(iVar1,0));
    *(undefined1 *)((int)pvVar2 + iVar1) = 0;
    uVar3 = svgParse(pvVar2);
    if (pvVar2 != (void *)0x0) {
      operator_delete__(pvVar2);
    }
    sys::File::Close(aFStack_3c);
  }
  sys::File::~File(aFStack_3c);
  return uVar3;
}



/* 0x00154f3c game::Level::Level */

/* game::Level::Level(std::string const&, std::string const&, game::LevelContext*,
   sys::Ref<sys::gfx::Gfx>) */

void __thiscall
game::Level::Level(Level *this,undefined4 param_1,undefined4 param_3_00,undefined4 param_3,
                  int *param_5)

{
  int iVar1;
  undefined1 auStack_84 [16];
  undefined1 auStack_74 [72];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  this[0x10] = (Level)0x0;
  FUN_001ef088(this + 0x14,param_1);
  *(Level **)(this + 0x18) = this + 0x18;
  *(Level **)(this + 0x1c) = this + 0x18;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(Level **)(this + 0x20) = this + 0x20;
  *(Level **)(this + 0x24) = this + 0x20;
  *(Level **)(this + 0x28) = this + 0x28;
  *(Level **)(this + 0x2c) = this + 0x28;
  *(undefined4 *)(this + 0x60) = param_3;
  *(Level **)(this + 100) = this + 100;
  *(Level **)(this + 0x68) = this + 100;
  *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x40) = 0x447c8000;
  iVar1 = FUN_001ee2c8(param_1,"levels/menu_splash.svg");
  LevelScale::TitleHack = (Level)(iVar1 == 0);
  this[0x11] = LevelScale::TitleHack;
  sys::Ref<sys::gfx::Gfx>::DefRef((Ref<sys::gfx::Gfx> *)(this + 0x48));
  iVar1 = *param_5;
  *(int *)(this + 0x48) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_74,&DAT_0021c41c,auStack_84);
}


