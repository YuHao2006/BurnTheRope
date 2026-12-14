/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00151800 game::Level::findClosestRope */

/* game::Level::findClosestRope(math::TVector<float, 2> const&) */

int __thiscall game::Level::findClosestRope(Level *this,TVector *param_1)

{
  Level *pLVar1;
  float fVar2;
  int iVar3;
  Level *pLVar4;
  int iVar5;
  float fVar6;
  
  pLVar1 = this + 0x18;
  pLVar4 = *(Level **)pLVar1;
  iVar5 = 0;
  if (pLVar4 != pLVar1) {
    fVar6 = 1024.0;
    do {
      while ((((*(char *)(*(int *)(*(RopeSegment **)(pLVar4 + 8) + 4) + 0x5c) == '\0' ||
               (fVar2 = (float)RopeSegment::distanceFromPoint(*(RopeSegment **)(pLVar4 + 8),param_1)
               , fVar6 <= fVar2)) || (iVar3 = *(int *)(pLVar4 + 8), *(char *)(iVar3 + 0x7c) != -1))
             || (*(char *)(iVar3 + 0x7d) != -1))) {
        pLVar4 = *(Level **)pLVar4;
        if (pLVar4 == pLVar1) {
          return iVar5;
        }
      }
      pLVar4 = *(Level **)pLVar4;
      if (*(char *)(iVar3 + 0x7e) == -1) {
        fVar6 = fVar2;
        iVar5 = iVar3;
      }
    } while (pLVar4 != pLVar1);
  }
  return iVar5;
}



/* 0x00151874 game::Level::PopupTextFindColor */

/* game::Level::PopupTextFindColor(std::string const&, bool) */

uint game::Level::PopupTextFindColor(string *param_1,bool param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = FUN_001eb22c(param_2,&DAT_00215b9c);
  if (iVar1 == 0) {
    iVar1 = 0xe;
    iVar3 = 0x13;
    uVar2 = 0xdd;
  }
  else {
    iVar1 = FUN_001eb22c(param_2,"purple");
    if (iVar1 == 0) {
      iVar1 = 0xff;
      iVar3 = 0xf;
      uVar2 = 0x88;
    }
    else {
      iVar1 = FUN_001eb22c(param_2,&DAT_00215ba8);
      if (iVar1 == 0) {
        iVar1 = 0xa5;
        iVar3 = 0x44;
        uVar2 = 0xf9;
      }
      else {
        iVar1 = FUN_001eb22c(param_2,"lightgreen");
        if (iVar1 == 0) {
          iVar3 = 0xe0;
          uVar2 = 0xac;
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_001eb22c(param_2,"lightblue");
          if (iVar1 == 0) {
            iVar1 = 0xe1;
            iVar3 = 0xf1;
            uVar2 = 0x23;
          }
          else {
            iVar1 = FUN_001eb22c(param_2,"darkgreen");
            if (iVar1 == 0) {
              iVar1 = 1;
              iVar3 = 0xb0;
              uVar2 = 0x29;
            }
            else {
              iVar1 = FUN_001eb22c(param_2,"darkblue");
              if (iVar1 == 0) {
                iVar1 = 0xff;
                iVar3 = 0x68;
                uVar2 = 7;
              }
              else {
                iVar1 = FUN_001eb22c(param_2,"yellow");
                iVar3 = 0xff;
                uVar2 = 0xff;
                if (iVar1 == 0) {
                  iVar1 = 0;
                }
                else {
                  iVar1 = 0xff;
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar2 | iVar3 << 8 | iVar1 << 0x10;
}



/* 0x00151950 game::Level::PopupText::tick */

/* game::Level::PopupText::tick(float) */

void __thiscall game::Level::PopupText::tick(PopupText *this,float param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float extraout_r0;
  float extraout_r0_00;
  float in_r1;
  int *piVar4;
  code *pcVar5;
  float fVar6;
  float __x;
  uint uVar7;
  float fVar8;
  
  piVar4 = *(int **)this;
  fVar8 = (*(float *)(this + 4) - in_r1) / *(float *)(this + 8);
  *(float *)(this + 4) = *(float *)(this + 4) - in_r1;
  pcVar5 = *(code **)(*piVar4 + 0x14);
  if (fVar8 < 0.0) {
    fVar8 = 0.0;
  }
  uVar1 = (**(code **)(*piVar4 + 0x18))(piVar4);
  uVar2 = (**(code **)(**(int **)this + 0x1c))();
  uVar3 = (**(code **)(**(int **)this + 0x20))();
  uVar7 = VectorFloatToUnsigned(fVar8 * 255.0,3);
  fVar6 = (float)(*pcVar5)(piVar4,uVar1,uVar2,uVar3,uVar7 & 0xff);
  fVar6 = (float)UIScale::y(fVar6);
  piVar4 = *(int **)this;
  fVar6 = fVar6 * (1.0 - fVar8);
  fVar8 = cosf(__x);
  sinf(fVar8);
  (**(code **)(*piVar4 + 8))
            (piVar4,*(float *)(this + 0xc) + fVar6 * extraout_r0,
             *(float *)(this + 0x10) + fVar6 * extraout_r0_00);
  return;
}



/* 0x00151a2c game::Level::PopupText::IsDone */

/* game::Level::PopupText::IsDone() const */

bool __thiscall game::Level::PopupText::IsDone(PopupText *this)

{
  return *(float *)(this + 4) <= 0.0;
}



/* 0x00151a40 game::Level::PopupTextTick */

/* game::Level::PopupTextTick(float) */

void __thiscall game::Level::PopupTextTick(Level *this,float param_1)

{
  Level *pLVar1;
  int iVar2;
  int *piVar3;
  Level *pLVar4;
  Level *pLVar5;
  float extraout_s0;
  float extraout_s0_00;
  
  pLVar1 = this + 100;
  pLVar4 = *(Level **)pLVar1;
  do {
    pLVar5 = pLVar4;
    if (pLVar4 == pLVar1) {
      return;
    }
    while( true ) {
      PopupText::tick((PopupText *)(pLVar5 + 8),param_1);
      iVar2 = PopupText::IsDone((PopupText *)(pLVar5 + 8));
      if (iVar2 != 0) break;
      pLVar5 = *(Level **)pLVar5;
      param_1 = extraout_s0;
      if (pLVar5 == pLVar1) {
        return;
      }
    }
    pLVar4 = *(Level **)pLVar5;
    FUN_001c8e38(pLVar5);
    iVar2 = *(int *)(pLVar5 + 8);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
      piVar3 = *(int **)(pLVar5 + 8);
      if (piVar3[1] == 0) {
        (**(code **)(*piVar3 + 4))(piVar3);
      }
      *(undefined4 *)(pLVar5 + 8) = 0;
    }
    operator_delete(pLVar5);
    param_1 = extraout_s0_00;
  } while( true );
}



/* 0x00151d44 game::Level::lightRope */

/* game::Level::lightRope(math::TVector<float, 2> const&) */

bool __thiscall game::Level::lightRope(Level *this,TVector *param_1)

{
  RopeSegment *pRVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 in_stack_ffffffd0;
  undefined1 uVar20;
  undefined4 in_stack_ffffffd4;
  undefined1 uVar21;
  undefined1 auStack_28 [4];
  RopeSegment *local_24;
  char *local_20 [2];
  
  uVar21 = (undefined1)((uint)in_stack_ffffffd4 >> 0x18);
  uVar20 = (undefined1)((uint)in_stack_ffffffd0 >> 0x18);
  local_24 = (RopeSegment *)findClosestRope(this,param_1);
  if (local_24 == (RopeSegment *)0x0) {
    return false;
  }
  fVar10 = *(float *)(local_24 + 0x58);
  fVar16 = *(float *)(local_24 + 0x30);
  fVar13 = *(float *)(local_24 + 0x20);
  fVar12 = *(float *)(local_24 + 0x5c);
  fVar11 = *(float *)(local_24 + 0x34);
  fVar14 = *(float *)(local_24 + 0x48);
  fVar18 = *(float *)param_1;
  fVar15 = *(float *)(param_1 + 4);
  fVar19 = fVar16 + (fVar10 - fVar16) * fVar13;
  fVar4 = fVar10 - (fVar10 - fVar16) * fVar14;
  fVar5 = fVar11 + (fVar12 - fVar11) * fVar13;
  fVar6 = fVar12 - (fVar12 - fVar11) * fVar14;
  fVar7 = fVar19 - fVar18;
  fVar9 = fVar4 - fVar18;
  fVar17 = fVar5 - fVar15;
  fVar8 = fVar6 - fVar15;
  fVar17 = fVar7 * fVar7 + fVar17 * fVar17;
  fVar7 = fVar9 * fVar9 + fVar8 * fVar8;
  if ((fVar7 <= 256.0 || fVar17 <= 256.0) ||
     (fVar19 = fVar19 - fVar4, fVar5 = fVar5 - fVar6, fVar4 = fVar19 * fVar19 + fVar5 * fVar5,
     fVar7 >= fVar4 || fVar17 >= fVar4)) {
    if (fVar7 <= fVar17) {
      iVar2 = *(int *)(local_24 + 0x44);
      if (iVar2 != 1) {
        local_20[0] = (char *)CONCAT13(local_20[0]._3_1_,0xffffff);
        RopeSegment::light(local_24,1,fVar14,0,CONCAT13(uVar20,0xffffff),0);
      }
      iVar3 = RopeSegment::lightAdjacent(local_24,1,*(undefined4 *)(local_24 + 0x40));
      if (iVar3 < 1) {
        return iVar2 != 1;
      }
      if (iVar3 != 1) {
        local_20[0] = &DAT_00242a14;
        sys::Math::fastRand._12_4_ = ~sys::Math::fastRand._0_4_ + sys::Math::fastRand._12_4_;
        sys::Math::fastRand._8_4_ =
             (sys::Math::fastRand._12_4_ * 0x100 ^ (int)sys::Math::fastRand._12_4_ >> 0x18) +
             sys::Math::fastRand._8_4_;
        sys::Math::fastRand._4_4_ =
             (sys::Math::fastRand._8_4_ * 0x10000 ^ (int)sys::Math::fastRand._8_4_ >> 0x10) +
             sys::Math::fastRand._4_4_;
        sys::Math::fastRand._0_4_ =
             (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8) +
             sys::Math::fastRand._0_4_;
        if ((uint)sys::Math::fastRand._0_4_ % 3 == 0) {
          fVar4 = (float)FUN_001eb948(local_20,"audio/sfx/catch_fire1.wav");
        }
        else if ((uint)sys::Math::fastRand._0_4_ % 3 == 1) {
          fVar4 = (float)FUN_001eb864(local_20,"audio/sfx/catch_fire2.wav",0x19);
        }
        else {
          fVar4 = (float)FUN_001eb864(local_20,"audio/sfx/catch_fire3.wav",0x19);
        }
        sys::audio::Sound::Play(local_20[0],fVar4);
        goto LAB_00161fb2;
      }
    }
    else {
      iVar2 = *(int *)(local_24 + 0x1c);
      if (iVar2 != 1) {
        local_20[0] = (char *)CONCAT13(local_20[0]._3_1_,0xffffff);
        RopeSegment::light(local_24,0,fVar13,0,CONCAT13(uVar20,0xffffff),0);
      }
      iVar3 = RopeSegment::lightAdjacent(local_24,0,*(undefined4 *)(local_24 + 0x18));
      if (iVar3 < 1) {
        return iVar2 != 1;
      }
      if (iVar3 != 1) {
        local_20[0] = &DAT_00242a14;
        sys::Math::fastRand._12_4_ = ~sys::Math::fastRand._0_4_ + sys::Math::fastRand._12_4_;
        sys::Math::fastRand._8_4_ =
             (sys::Math::fastRand._12_4_ * 0x100 ^ (int)sys::Math::fastRand._12_4_ >> 0x18) +
             sys::Math::fastRand._8_4_;
        sys::Math::fastRand._4_4_ =
             (sys::Math::fastRand._8_4_ * 0x10000 ^ (int)sys::Math::fastRand._8_4_ >> 0x10) +
             sys::Math::fastRand._4_4_;
        sys::Math::fastRand._0_4_ =
             (sys::Math::fastRand._4_4_ * 0x1000000 ^ (int)sys::Math::fastRand._4_4_ >> 8) +
             sys::Math::fastRand._0_4_;
        if ((uint)sys::Math::fastRand._0_4_ % 3 == 0) {
          fVar4 = (float)FUN_001eb948(local_20,"audio/sfx/catch_fire1.wav");
        }
        else if ((uint)sys::Math::fastRand._0_4_ % 3 == 1) {
          fVar4 = (float)FUN_001eb864(local_20,"audio/sfx/catch_fire2.wav",0x19);
        }
        else {
          fVar4 = (float)FUN_001eb864(local_20,"audio/sfx/catch_fire3.wav",0x19);
        }
        sys::audio::Sound::Play(local_20[0],fVar4);
LAB_00161fb2:
        FUN_001eb408(local_20[0] + -0xc,auStack_28);
        return true;
      }
    }
  }
  else {
    local_20[0] = (char *)CONCAT13(local_20[0]._3_1_,0xffffff);
    fVar5 = SQRT((fVar18 - fVar16) * (fVar18 - fVar16) + (fVar15 - fVar11) * (fVar15 - fVar11));
    RopeSegment::splitRope
              (local_24,(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)(this + 0x18)
               ,fVar5 / (SQRT((fVar18 - fVar10) * (fVar18 - fVar10) +
                              (fVar15 - fVar12) * (fVar15 - fVar12)) + fVar5),this + 0x28,1,
               CONCAT13(uVar21,0xffffff));
    std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::remove
              ((list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)(this + 0x18),
               &local_24);
    pRVar1 = local_24;
    if (local_24 != (RopeSegment *)0x0) {
      RopeSegment::~RopeSegment(local_24);
      operator_delete(pRVar1);
      return fVar7 < fVar4 && fVar17 < fVar4;
    }
  }
  return true;
}



/* 0x00152134 game::Level::~Level */

/* game::Level::~Level() */

Level * __thiscall game::Level::~Level(Level *this)

{
  int *piVar1;
  Level *pLVar2;
  int iVar3;
  Level *pLVar4;
  Level *pLVar5;
  Level *pLVar6;
  int *piVar7;
  int *piVar8;
  Level *pLVar9;
  RopeSegment *pRVar10;
  uint uVar11;
  int *piVar12;
  undefined1 auStack_2c [8];
  
  piVar1 = *(int **)(this + 0x54);
  if (*(int **)(this + 0x54) != *(int **)(this + 0x58)) {
    do {
      piVar12 = piVar1 + 1;
      sys::audio::Sound::Stop((Sound *)*piVar1);
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 4))();
      }
      piVar1 = piVar12;
    } while (*(int **)(this + 0x58) != piVar12);
  }
  pLVar2 = this + 0x28;
  for (pLVar4 = *(Level **)pLVar2; pLVar4 != pLVar2; pLVar4 = *(Level **)pLVar4) {
    if (*(int **)(pLVar4 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(pLVar4 + 8) + 4))();
    }
  }
  pLVar4 = this + 0x20;
  for (pLVar5 = *(Level **)pLVar4; pLVar5 != pLVar4; pLVar5 = *(Level **)pLVar5) {
    pRVar10 = *(RopeSegment **)(pLVar5 + 8);
    if (pRVar10 != (RopeSegment *)0x0) {
      RopeSegment::~RopeSegment(pRVar10);
      operator_delete(pRVar10);
    }
  }
  pLVar5 = this + 0x18;
  for (pLVar6 = *(Level **)pLVar5; pLVar6 != pLVar5; pLVar6 = *(Level **)pLVar6) {
    pRVar10 = *(RopeSegment **)(pLVar6 + 8);
    if (pRVar10 != (RopeSegment *)0x0) {
      RopeSegment::~RopeSegment(pRVar10);
      operator_delete(pRVar10);
    }
  }
  iVar3 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14);
  if ((uint)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x18) - iVar3) >> 2 != 0) {
    uVar11 = 0;
    do {
      *(undefined4 *)(iVar3 + uVar11 * 4) = 0;
      uVar11 = uVar11 + 1;
      iVar3 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14);
    } while (uVar11 < (uint)(*(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x18) - iVar3 >>
                            2));
  }
  std::_List_base<game::Level::PopupText,std::allocator<game::Level::PopupText>>::_M_clear
            ((_List_base<game::Level::PopupText,std::allocator<game::Level::PopupText>> *)
             (this + 100));
  if (*(void **)(this + 0x54) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x54));
  }
  sys::Ref<sys::gfx::Gfx>::DefRef((Ref<sys::gfx::Gfx> *)(this + 0x48));
  piVar1 = *(int **)(this + 0x3c);
  piVar12 = *(int **)(this + 0x40);
  if (piVar1 != piVar12) {
    piVar8 = piVar1 + 1;
    iVar3 = *piVar1;
    uVar11 = ((int)piVar12 + (-4 - (int)piVar1) & 0xfU) >> 2;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
      if (((int *)*piVar1)[1] == 0) {
        (**(code **)(*(int *)*piVar1 + 4))();
      }
      *piVar1 = 0;
    }
    if (piVar12 != piVar8) {
      if (uVar11 == 0) goto LAB_00162290;
      if (uVar11 != 1) {
        piVar7 = piVar8;
        if (uVar11 != 2) {
          piVar7 = piVar1 + 2;
          iVar3 = *piVar8;
          if (iVar3 != 0) {
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
            if (((int *)piVar1[1])[1] == 0) {
              (**(code **)(*(int *)piVar1[1] + 4))();
            }
            piVar1[1] = 0;
          }
        }
        piVar8 = piVar7 + 1;
        iVar3 = *piVar7;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
          if (((int *)*piVar7)[1] == 0) {
            (**(code **)(*(int *)*piVar7 + 4))();
          }
          *piVar7 = 0;
        }
      }
      iVar3 = *piVar8;
      piVar8 = piVar8 + 1;
      while( true ) {
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
          if (((int *)piVar8[-1])[1] == 0) {
            (**(code **)(*(int *)piVar8[-1] + 4))();
          }
          piVar8[-1] = 0;
        }
        if (piVar12 == piVar8) break;
LAB_00162290:
        iVar3 = *piVar8;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
          if (((int *)*piVar8)[1] == 0) {
            (**(code **)(*(int *)*piVar8 + 4))();
          }
          *piVar8 = 0;
        }
        iVar3 = piVar8[1];
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
          if (((int *)piVar8[1])[1] == 0) {
            (**(code **)(*(int *)piVar8[1] + 4))();
          }
          piVar8[1] = 0;
        }
        iVar3 = piVar8[2];
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
          if (((int *)piVar8[2])[1] == 0) {
            (**(code **)(*(int *)piVar8[2] + 4))();
          }
          piVar8[2] = 0;
        }
        iVar3 = piVar8[3];
        piVar8 = piVar8 + 4;
      }
    }
    piVar1 = *(int **)(this + 0x3c);
  }
  if (piVar1 != (int *)0x0) {
    operator_delete(piVar1);
  }
  if (*(void **)(this + 0x30) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x30));
  }
  pLVar6 = *(Level **)(this + 0x28);
  if (*(Level **)(this + 0x28) != pLVar2) {
    while( true ) {
      pLVar9 = *(Level **)pLVar6;
      operator_delete(pLVar6);
      if (pLVar9 == pLVar2) break;
      pLVar6 = pLVar9;
    }
  }
  pLVar2 = *(Level **)(this + 0x20);
  if (*(Level **)(this + 0x20) != pLVar4) {
    while( true ) {
      pLVar6 = *(Level **)pLVar2;
      operator_delete(pLVar2);
      if (pLVar6 == pLVar4) break;
      pLVar2 = pLVar6;
    }
  }
  pLVar2 = *(Level **)(this + 0x18);
  if (*(Level **)(this + 0x18) != pLVar5) {
    while( true ) {
      pLVar4 = *(Level **)pLVar2;
      operator_delete(pLVar2);
      if (pLVar4 == pLVar5) break;
      pLVar2 = pLVar4;
    }
  }
  FUN_001eb408(*(int *)(this + 0x14) + -0xc,auStack_2c);
  return this;
}



/* 0x00152c50 game::Level::PopupText::PopupText */

/* game::Level::PopupText::PopupText(float, float, std::string const&,
   sys::gfx::GfxSprite::SpriteColor const&, char const*) */

void __thiscall
game::Level::PopupText::PopupText
          (PopupText *this,float param_1,float param_2,string *param_3,SpriteColor *param_4,
          char *param_5)

{
  bool bVar1;
  Text *pTVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint in_fpscr;
  float fVar7;
  float extraout_s0;
  undefined1 *in_stack_00000000;
  char *in_stack_00000004;
  undefined1 auStack_98 [8];
  undefined *local_90;
  int *local_8c;
  int local_88;
  char acStack_84 [80];
  int local_34;
  
  local_34 = __stack_chk_guard;
  *(undefined4 *)this = 0;
  local_90 = &DAT_002429fc;
  GameUtils::utf8TOwstring(*(char **)param_5,(wstring *)&local_90);
  sprintf(acStack_84,"font/%s",in_stack_00000004);
  FUN_001ec568(&local_88,acStack_84,auStack_98);
  sys::gfx::ResourceSpriteFont::Create((string *)&local_8c);
  pTVar2 = operator_new(0x160);
  sys::gfx::Text::Text(pTVar2,(string *)&local_8c,(wstring *)&local_90,0x10,0,0,0x3f800000);
  iVar5 = *(int *)this;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
    if ((*(int **)this)[1] == 0) {
      (**(code **)(**(int **)this + 4))();
    }
  }
  *(Text **)this = pTVar2;
  if (pTVar2 != (Text *)0x0) {
    *(int *)(pTVar2 + 4) = *(int *)(pTVar2 + 4) + 1;
  }
  if ((local_8c != (int *)0x0) && (iVar5 = local_8c[1], local_8c[1] = iVar5 + -1, iVar5 + -1 == 0))
  {
    (**(code **)(*local_8c + 4))();
  }
  FUN_001eb408(local_88 + -0xc,(string *)&local_8c);
  (**(code **)(**(int **)this + 0xc))(*(int **)this,0x44728000);
  (**(code **)(**(int **)this + 0x14))
            (*(int **)this,*in_stack_00000000,in_stack_00000000[1],in_stack_00000000[2],0xff);
  *(undefined4 *)(this + 8) = 0x40000000;
  *(undefined4 *)(this + 4) = 0x40000000;
  iVar5 = (**(code **)(**(int **)this + 0x34))(*(int **)this);
  fVar7 = (float)VectorSignedToFloat(iVar5 / 2,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(this + 0xc) = (float)param_3 - fVar7;
  iVar3 = (**(code **)(**(int **)this + 0x38))(*(int **)this);
  iVar5 = Singleton<Game>::_GetHiddenPtr()::_instance;
  iVar4 = *(int *)this;
  fVar7 = (float)VectorSignedToFloat(iVar3 / 2,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(this + 0x10) = (float)param_4 - fVar7;
  fVar7 = *(float *)(iVar5 + 0x20) + 4.712389;
  *(float *)(this + 0x14) = fVar7;
  *(undefined1 *)(iVar4 + 0x4d) = 1;
  *(float *)(iVar4 + 0x68) = fVar7 + 1.5707964;
  tick(this,extraout_s0);
  if ((undefined4 *)(local_90 + -0xc) != &DAT_002429f0) {
    piVar6 = (int *)(local_90 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete(local_90 + -0xc);
    }
  }
  if (local_34 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(this);
  }
  return;
}



/* 0x00152e90 game::Level::PopupTextAdd */

/* game::Level::PopupTextAdd(float, float, float, sys::gfx::GfxSprite::SpriteColor const&) */

void game::Level::PopupTextAdd(float param_1,float param_2,float param_3,SpriteColor *param_4)

{
  string *psVar1;
  SpriteColor *pSVar2;
  void *pvVar3;
  float in_r3;
  int iVar4;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 uVar5;
  undefined1 auStack_258 [8];
  string *local_250;
  SpriteColor *local_24c;
  int local_248;
  int *local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  char acStack_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  sprintf(acStack_22c,"%+i",(int)in_r3);
  local_250 = (string *)LevelScale::posx(extraout_s0);
  local_24c = (SpriteColor *)LevelScale::posy(extraout_s0_00);
  sys::gfx::Gfx::TranformPoint(*(float **)(param_4 + 0x48),(float *)&local_250);
  pSVar2 = local_24c;
  psVar1 = local_250;
  uVar5 = FUN_001ec568(&local_248,acStack_22c,auStack_258);
  PopupText::PopupText
            ((PopupText *)&local_244,(float)uVar5,(float)((ulonglong)uVar5 >> 0x20),psVar1,pSVar2,
             (char *)&local_248);
  pvVar3 = operator_new(0x20);
  if (pvVar3 != (void *)0xfffffff8) {
    *(int **)((int)pvVar3 + 8) = local_244;
    if (local_244 != (int *)0x0) {
      local_244[1] = local_244[1] + 1;
    }
    *(undefined4 *)((int)pvVar3 + 0xc) = local_240;
    *(undefined4 *)((int)pvVar3 + 0x10) = local_23c;
    *(undefined4 *)((int)pvVar3 + 0x14) = local_238;
    *(undefined4 *)((int)pvVar3 + 0x18) = local_234;
    *(undefined4 *)((int)pvVar3 + 0x1c) = local_230;
  }
  FUN_001c8e28(pvVar3,param_4 + 100);
  if (local_244 != (int *)0x0) {
    iVar4 = local_244[1];
    local_244[1] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      (**(code **)(*local_244 + 4))();
    }
  }
  FUN_001eb408(local_248 + -0xc,(PopupText *)&local_244);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00152fac game::Level::tick */

/* game::Level::tick(float) */

void game::Level::tick(float param_1)

{
  Level *pLVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  undefined3 uVar5;
  Level *in_r0;
  int iVar6;
  uint uVar7;
  int iVar8;
  float in_r1;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  TVector *pTVar13;
  RopeSegment *this;
  Level *pLVar14;
  Level *pLVar15;
  int iVar16;
  uint uVar17;
  list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *this_00;
  list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *plVar18;
  int iVar19;
  float extraout_s0;
  float fVar20;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  float extraout_s0_11;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float local_38;
  float local_34;
  
  if (in_r0[0x10] != (Level)0x0) {
    return;
  }
  this_00 = (list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)(in_r0 + 0x18);
  pLVar1 = in_r0 + 0x20;
  pLVar14 = *(Level **)pLVar1;
  if (pLVar14 != pLVar1) {
    do {
      this = *(RopeSegment **)(pLVar14 + 8);
      if (this != (RopeSegment *)0x0) {
        RopeSegment::~RopeSegment(this);
        operator_delete(this);
      }
      param_1 = (float)std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::remove
                                 (this_00,(RopeSegment **)(pLVar14 + 8));
      pLVar14 = *(Level **)pLVar14;
    } while (pLVar1 != pLVar14);
    pLVar14 = *(Level **)(in_r0 + 0x20);
    while (pLVar1 != pLVar14) {
      pLVar15 = *(Level **)pLVar14;
      operator_delete(pLVar14);
      param_1 = extraout_s0;
      pLVar14 = pLVar15;
    }
    *(Level **)(in_r0 + 0x20) = pLVar1;
    *(Level **)(in_r0 + 0x24) = pLVar1;
  }
  iVar6 = *(int *)(in_r0 + 0x4c);
  *(undefined4 *)(in_r0 + 4) = 0;
  *(undefined4 *)(in_r0 + 0x4c) = 0;
  fVar20 = (float)PopupTextTick(in_r0,param_1);
  pLVar14 = *(Level **)(in_r0 + 0x28);
joined_r0x00163036:
  if (pLVar14 == in_r0 + 0x28) goto LAB_00163092;
  (**(code **)(**(int **)(pLVar14 + 8) + 8))();
  piVar11 = *(int **)(pLVar14 + 8);
  fVar20 = extraout_s0_00;
  if ((char)piVar11[8] != '\0') {
    iVar10 = piVar11[0xc];
    if (iVar10 == 1) {
      uVar5 = PopupTextFindColor((string *)in_r0,SUB41(piVar11[0x11],0));
      local_38 = (float)CONCAT13(local_38._3_1_,uVar5);
      PopupTextAdd(extraout_s0_05,extraout_s1_02,extraout_s2_02,(SpriteColor *)in_r0);
      *(float *)(in_r0 + 8) = *(float *)(in_r0 + 8) + 3.0;
      if (*(int **)(pLVar14 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(pLVar14 + 8) + 4))();
      }
      pLVar15 = *(Level **)pLVar14;
      FUN_001c8e38(pLVar14);
      operator_delete(pLVar14);
      *(int *)(*(int *)(in_r0 + 0x30) + 4) = *(int *)(*(int *)(in_r0 + 0x30) + 4) + 1;
      pLVar14 = pLVar15;
      fVar20 = extraout_s0_06;
      goto joined_r0x00163036;
    }
    if (iVar10 == 2) {
      if (*(char *)((int)piVar11 + 0x47) == '\0') {
        if (((((float)piVar11[4] <= 480.0) && (0.0 <= (float)piVar11[4])) &&
            ((float)piVar11[3] <= 320.0)) && (0.0 <= (float)piVar11[3])) {
          piVar11[0x13] = (int)((float)piVar11[0x13] + in_r1 * (float)piVar11[0x15]);
          piVar11[0x12] = (int)((float)piVar11[0x12] + in_r1 * (float)piVar11[0x14]);
          pTVar13 = *(TVector **)(pLVar14 + 8);
          local_38 = *(float *)(pTVar13 + 0xc) + in_r1 * *(float *)(pTVar13 + 0x48);
          local_34 = *(float *)(pTVar13 + 0x10) + in_r1 * *(float *)(pTVar13 + 0x4c);
          fVar20 = (float)Bug::setPos(pTVar13);
          pLVar14 = *(Level **)pLVar14;
          goto joined_r0x00163036;
        }
LAB_001633b4:
        (**(code **)(*piVar11 + 4))(piVar11);
      }
      else {
        uVar5 = PopupTextFindColor((string *)in_r0,SUB41(piVar11[0x10],0));
        local_38 = (float)CONCAT13(local_38._3_1_,uVar5);
        PopupTextAdd(extraout_s0_03,extraout_s1_01,extraout_s2_01,(SpriteColor *)in_r0);
        *(float *)(in_r0 + 8) = *(float *)(in_r0 + 8) + 4.0;
        *(int *)(*(int *)(in_r0 + 0x30) + 8) = *(int *)(*(int *)(in_r0 + 0x30) + 8) + 1;
        piVar11 = *(int **)(pLVar14 + 8);
        if (piVar11 != (int *)0x0) goto LAB_001633b4;
      }
      pLVar15 = *(Level **)pLVar14;
      FUN_001c8e38(pLVar14);
      operator_delete(pLVar14);
      pLVar14 = pLVar15;
      fVar20 = extraout_s0_04;
      goto joined_r0x00163036;
    }
    if (iVar10 == 3) {
      local_38 = (float)CONCAT13(local_38._3_1_,0xae1e6);
      PopupTextAdd(extraout_s0_00,extraout_s1,extraout_s2,(SpriteColor *)in_r0);
      *(float *)(in_r0 + 8) = *(float *)(in_r0 + 8) + 5.0;
      if (*(int **)(pLVar14 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(pLVar14 + 8) + 4))();
      }
      pLVar15 = *(Level **)pLVar14;
      FUN_001c8e38(pLVar14);
      operator_delete(pLVar14);
      *(int *)(*(int *)(in_r0 + 0x30) + 0xc) = *(int *)(*(int *)(in_r0 + 0x30) + 0xc) + 1;
      pLVar14 = pLVar15;
      fVar20 = extraout_s0_09;
      goto joined_r0x00163036;
    }
    if (iVar10 == 4) {
      local_38 = (float)CONCAT13(local_38._3_1_,0x6f29e);
      PopupTextAdd(extraout_s0_00,extraout_s1,extraout_s2,(SpriteColor *)in_r0);
      *(float *)(in_r0 + 8) = *(float *)(in_r0 + 8) + 5.0;
      if (*(int **)(pLVar14 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(pLVar14 + 8) + 4))();
      }
      pLVar15 = *(Level **)pLVar14;
      FUN_001c8e38(pLVar14);
      operator_delete(pLVar14);
      *(int *)(*(int *)(in_r0 + 0x30) + 0x10) = *(int *)(*(int *)(in_r0 + 0x30) + 0x10) + 1;
      pLVar14 = pLVar15;
      fVar20 = extraout_s0_10;
      goto joined_r0x00163036;
    }
    if (iVar10 == 5) {
      local_38 = (float)piVar11[2];
      if (local_38 != 0.0) {
        *(int *)((int)local_38 + 4) = *(int *)((int)local_38 + 4) + 1;
      }
      cVar3 = *(char *)((int)local_38 + 0xdc);
      sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_38);
      fVar20 = extraout_s0_07;
      if (cVar3 != '\0') goto LAB_0016308c;
      local_38 = (float)CONCAT13(local_38._3_1_,0xd1ccb5);
      PopupTextAdd(extraout_s0_07,extraout_s1_03,extraout_s2_03,(SpriteColor *)in_r0);
      *(float *)(in_r0 + 8) = *(float *)(in_r0 + 8) + 3.0;
      if (*(int **)(pLVar14 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(pLVar14 + 8) + 4))();
      }
      pLVar15 = *(Level **)pLVar14;
      FUN_001c8e38(pLVar14);
      operator_delete(pLVar14);
      *(int *)(*(int *)(in_r0 + 0x30) + 0x14) = *(int *)(*(int *)(in_r0 + 0x30) + 0x14) + 1;
      pLVar14 = pLVar15;
      fVar20 = extraout_s0_08;
      goto joined_r0x00163036;
    }
    if (iVar10 != 6) goto joined_r0x00163036;
    local_38 = (float)piVar11[2];
    if (local_38 != 0.0) {
      *(int *)((int)local_38 + 4) = *(int *)((int)local_38 + 4) + 1;
    }
    cVar3 = *(char *)((int)local_38 + 0xdc);
    sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_38);
    fVar20 = extraout_s0_01;
    if (cVar3 == '\0') {
      local_38 = (float)CONCAT13(local_38._3_1_,0xd4d091);
      PopupTextAdd(extraout_s0_01,extraout_s1_00,extraout_s2_00,(SpriteColor *)in_r0);
      *(float *)(in_r0 + 8) = *(float *)(in_r0 + 8) + 5.0;
      if (*(int **)(pLVar14 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(pLVar14 + 8) + 4))();
      }
      pLVar15 = *(Level **)pLVar14;
      FUN_001c8e38(pLVar14);
      operator_delete(pLVar14);
      *(int *)(*(int *)(in_r0 + 0x30) + 0x18) = *(int *)(*(int *)(in_r0 + 0x30) + 0x18) + 1;
      pLVar14 = pLVar15;
      fVar20 = extraout_s0_11;
      goto joined_r0x00163036;
    }
  }
LAB_0016308c:
  pLVar14 = *(Level **)pLVar14;
  goto joined_r0x00163036;
code_r0x00163150:
  *(float *)(in_r0 + 4) = *(float *)(in_r0 + 4) - *(float *)(iVar10 + 0x68);
  pLVar14 = *(Level **)pLVar14;
  goto joined_r0x00163118;
LAB_00163092:
  plVar18 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)(in_r0 + 0x18);
  bVar4 = false;
  if (plVar18 != this_00) {
    do {
      iVar10 = *(int *)(plVar18 + 8);
      if ((*(char *)(*(int *)(iVar10 + 4) + 0x5c) != '\0') &&
         ((*(int *)(iVar10 + 0x1c) == 1 || (*(int *)(iVar10 + 0x44) == 1)))) {
        *(int *)(in_r0 + 0x4c) = *(int *)(in_r0 + 0x4c) + 1;
      }
      fVar20 = (float)RopeSegment::tick(fVar20);
      if (*(int *)(iVar10 + 0x78) == 9) {
LAB_001630c6:
        plVar18 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)plVar18;
      }
      else {
        if (*(char *)(*(int *)(iVar10 + 4) + 0x5c) != '\0') {
          bVar4 = true;
          *(float *)(in_r0 + 4) =
               *(float *)(in_r0 + 4) +
               (*(float *)(iVar10 + 0x48) + *(float *)(iVar10 + 0x20)) * *(float *)(iVar10 + 0x68);
          goto LAB_001630c6;
        }
        fVar20 = *(float *)(in_r0 + 4) + *(float *)(iVar10 + 0x68);
        *(float *)(in_r0 + 4) = fVar20;
        plVar18 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)plVar18;
      }
    } while (plVar18 != this_00);
  }
  pLVar14 = *(Level **)(in_r0 + 0x20);
joined_r0x00163118:
  if (pLVar14 != pLVar1) {
    do {
      iVar10 = *(int *)(pLVar14 + 8);
      if (*(int *)(iVar10 + 0x78) != 9) {
        if (*(char *)(*(int *)(iVar10 + 4) + 0x5c) == '\0') goto code_r0x00163150;
        *(float *)(in_r0 + 4) =
             *(float *)(in_r0 + 4) -
             (*(float *)(iVar10 + 0x48) + *(float *)(iVar10 + 0x20)) * *(float *)(iVar10 + 0x68);
      }
      pLVar14 = *(Level **)pLVar14;
      if (pLVar1 == pLVar14) break;
    } while( true );
  }
  piVar11 = *(int **)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x14);
  iVar10 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x18) - (int)piVar11 >> 2;
  uVar9 = 0;
  if (iVar10 != 0) {
    iVar16 = iVar10 * 4;
    iVar19 = 4;
    uVar7 = (iVar16 - 4U & 0x1f) >> 2;
    uVar9 = (uint)(*piVar11 != 0);
    if (iVar10 * -4 != -4) {
      if (uVar7 != 0) {
        if (uVar7 != 1) {
          if (uVar7 != 2) {
            if (uVar7 != 3) {
              if (uVar7 != 4) {
                if (uVar7 != 5) {
                  if ((uVar7 != 6) && (iVar19 = 8, piVar11[1] != 0)) {
                    uVar9 = uVar9 + 1;
                  }
                  piVar2 = (int *)((int)piVar11 + iVar19);
                  iVar19 = iVar19 + 4;
                  if (*piVar2 != 0) {
                    uVar9 = uVar9 + 1;
                  }
                }
                piVar2 = (int *)((int)piVar11 + iVar19);
                iVar19 = iVar19 + 4;
                if (*piVar2 != 0) {
                  uVar9 = uVar9 + 1;
                }
              }
              piVar2 = (int *)((int)piVar11 + iVar19);
              iVar19 = iVar19 + 4;
              if (*piVar2 != 0) {
                uVar9 = uVar9 + 1;
              }
            }
            piVar2 = (int *)((int)piVar11 + iVar19);
            iVar19 = iVar19 + 4;
            if (*piVar2 != 0) {
              uVar9 = uVar9 + 1;
            }
          }
          piVar2 = (int *)((int)piVar11 + iVar19);
          iVar19 = iVar19 + 4;
          if (*piVar2 != 0) {
            uVar9 = uVar9 + 1;
          }
        }
        piVar2 = (int *)((int)piVar11 + iVar19);
        iVar19 = iVar19 + 4;
        if (*piVar2 != 0) {
          uVar9 = uVar9 + 1;
        }
        if (iVar19 == iVar16) goto LAB_0016328a;
      }
      do {
        if (*(int *)((int)piVar11 + iVar19) != 0) {
          uVar9 = uVar9 + 1;
        }
        if (*(int *)((int)piVar11 + iVar19 + 4) != 0) {
          uVar9 = uVar9 + 1;
        }
        iVar10 = iVar19 + 0x14;
        if (*(int *)((int)piVar11 + iVar19 + 8) != 0) {
          uVar9 = uVar9 + 1;
        }
        iVar8 = iVar19 + 0x18;
        if (*(int *)((int)piVar11 + iVar19 + 0xc) != 0) {
          uVar9 = uVar9 + 1;
        }
        iVar12 = iVar19 + 0x1c;
        if (*(int *)((int)piVar11 + iVar19 + 0x10) != 0) {
          uVar9 = uVar9 + 1;
        }
        iVar19 = iVar19 + 0x20;
        if (*(int *)((int)piVar11 + iVar10) != 0) {
          uVar9 = uVar9 + 1;
        }
        if (*(int *)((int)piVar11 + iVar8) != 0) {
          uVar9 = uVar9 + 1;
        }
        if (*(int *)((int)piVar11 + iVar12) != 0) {
          uVar9 = uVar9 + 1;
        }
      } while (iVar19 != iVar16);
    }
  }
LAB_0016328a:
  if (*(int *)(in_r0 + 0x50) < (int)uVar9) {
    *(uint *)(in_r0 + 0x50) = uVar9;
  }
  if (bVar4) {
    fVar20 = *(float *)(in_r0 + 8) +
             (100.0 - *(float *)(in_r0 + 0xc)) * (*(float *)(in_r0 + 4) / *(float *)in_r0);
  }
  else {
    fVar20 = (*(float *)(in_r0 + 8) + 100.0) - *(float *)(in_r0 + 0xc);
  }
  iVar10 = *(int *)(in_r0 + 0x4c);
  *(float *)(in_r0 + 4) = fVar20;
  if ((iVar10 == 0) && (*(int *)(*(int *)(in_r0 + 0x60) + 0xec) == 0)) {
    in_r0[0x10] = (Level)0x1;
  }
  if (iVar6 == iVar10) {
    return;
  }
  iVar6 = *(int *)(in_r0 + 0x54);
  uVar9 = *(int *)(in_r0 + 0x58) - iVar6;
  uVar7 = 0;
  if (iVar10 != 0) {
    if (uVar9 >> 2 == 0) {
      return;
    }
    uVar17 = 0;
    while( true ) {
      iVar6 = sys::audio::Sound::IsPaused(*(Sound **)(iVar6 + uVar17 * 4));
      if (iVar6 == 0) {
        iVar6 = sys::audio::Sound::IsPlaying(*(Sound **)(*(int *)(in_r0 + 0x54) + uVar17 * 4));
        if (iVar6 == 0) {
          sys::audio::Sound::PlayLoop(extraout_s0_02);
        }
      }
      else {
        sys::audio::Sound::Pause(*(Sound **)(*(int *)(in_r0 + 0x54) + uVar17 * 4),false);
      }
      uVar7 = *(uint *)(in_r0 + 0x4c);
      uVar17 = uVar17 + 1;
      iVar6 = *(int *)(in_r0 + 0x54);
      uVar9 = *(int *)(in_r0 + 0x58) - iVar6;
      if (uVar7 <= uVar17) break;
      uVar9 = (int)uVar9 >> 2;
      if (uVar17 == uVar9) goto LAB_00163480;
    }
  }
  uVar9 = (int)uVar9 >> 2;
LAB_00163480:
  if (uVar9 <= uVar7) {
    return;
  }
  iVar10 = uVar7 << 2;
  do {
    uVar7 = uVar7 + 1;
    iVar6 = sys::audio::Sound::IsPaused(*(Sound **)(iVar6 + iVar10));
    if (iVar6 == 0) {
      sys::audio::Sound::Pause(*(Sound **)(*(int *)(in_r0 + 0x54) + iVar10),true);
    }
    iVar6 = *(int *)(in_r0 + 0x54);
    iVar10 = iVar10 + 4;
  } while (uVar7 < (uint)(*(int *)(in_r0 + 0x58) - iVar6 >> 2));
  return;
}



/* 0x001536d8 game::Level::PopupTextAdd */

/* game::Level::PopupTextAdd(float, float, std::string const&, sys::gfx::GfxSprite::SpriteColor
   const&) */

void game::Level::PopupTextAdd(float param_1,float param_2,string *param_3,SpriteColor *param_4)

{
  void *pvVar1;
  SpriteColor *in_r2;
  char *in_r3;
  int iVar2;
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  PopupText::PopupText((PopupText *)&local_30,param_1,param_2,(string *)param_4,in_r2,in_r3);
  pvVar1 = operator_new(0x20);
  if (pvVar1 != (void *)0xfffffff8) {
    *(int **)((int)pvVar1 + 8) = local_30;
    if (local_30 != (int *)0x0) {
      local_30[1] = local_30[1] + 1;
    }
    *(undefined4 *)((int)pvVar1 + 0xc) = local_2c;
    *(undefined4 *)((int)pvVar1 + 0x10) = local_28;
    *(undefined4 *)((int)pvVar1 + 0x14) = local_24;
    *(undefined4 *)((int)pvVar1 + 0x18) = local_20;
    *(undefined4 *)((int)pvVar1 + 0x1c) = local_1c;
  }
  FUN_001c8e28(pvVar1,param_3 + 100);
  if (local_30 != (int *)0x0) {
    iVar2 = local_30[1];
    local_30[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)(*local_30 + 4))();
    }
  }
  return;
}



/* 0x00153780 game::Level::parseSVGFile */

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



/* 0x001537e8 game::Level::Level */

/* game::Level::Level(std::string const&, std::string const&, game::LevelContext*,
   sys::Ref<sys::gfx::Gfx>) */

void __thiscall
game::Level::Level(Level *this,undefined4 param_1,string *param_2,undefined4 param_3,int *param_5)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  GfxSprite *this_00;
  Sound *pSVar5;
  int *piVar6;
  size_t sVar7;
  char *pcVar8;
  size_t sVar9;
  uint uVar10;
  Ant *this_01;
  RopeSegment *pRVar11;
  void *pvVar12;
  RopeSegment *pRVar13;
  Beetle *this_02;
  Waterbug *this_03;
  Lightningbug *this_04;
  Bug *this_05;
  list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
  *plVar14;
  undefined4 *puVar15;
  uint uVar16;
  list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *this_06;
  Level *pLVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  Sound *pSVar22;
  Gfx *pGVar23;
  Level *pLVar24;
  list<float,std::allocator<float>> *plVar25;
  uint uVar26;
  list<float,std::allocator<float>> *plVar27;
  list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *plVar28;
  list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
  *plVar29;
  int *piVar30;
  list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *plVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  undefined4 uVar35;
  uint uVar36;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  ulonglong uVar43;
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
  int local_138;
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [8];
  GfxSprite *local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  RopeSegment *local_d0;
  int local_cc;
  int local_c8 [2];
  undefined4 local_c0;
  list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
  *local_bc;
  list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
  *local_b8;
  list<float,std::allocator<float>> *local_b4;
  list<float,std::allocator<float>> *local_b0;
  Sound *local_ac;
  Sound *local_a8;
  Sound *local_a4;
  Sound *local_a0;
  char local_9c [64];
  int local_5c;
  
  this[0x10] = (Level)0x0;
  local_5c = __stack_chk_guard;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)this = 0;
  this_06 = (list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)(this + 0x18);
  pLVar17 = this + 0x28;
  FUN_001ebff0(this + 0x14);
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
  *(undefined4 *)(this + 0x60) = param_3;
  *(Level **)(this + 0x20) = this + 0x20;
  *(Level **)(this + 0x24) = this + 0x20;
  *(Level **)(this + 100) = this + 100;
  *(Level **)(this + 0x68) = this + 100;
  *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)(this + 0x18) = this_06;
  *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)(this + 0x1c) = this_06;
  *(Level **)(this + 0x28) = pLVar17;
  *(Level **)(this + 0x2c) = pLVar17;
  *(undefined4 *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x40) = 0x447c8000;
  uVar4 = FUN_001eb22c(param_1,"levels/menu_splash.svg");
  LevelScale::TitleHack = (Level)('\x01' - (char)uVar4);
  if (1 < uVar4) {
    LevelScale::TitleHack = (Level)0x0;
  }
  this[0x11] = LevelScale::TitleHack;
  sys::Ref<sys::gfx::Gfx>::DefRef((Ref<sys::gfx::Gfx> *)(this + 0x48));
  iVar21 = *param_5;
  *(int *)(this + 0x48) = iVar21;
  if (iVar21 != 0) {
    *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
  }
  FUN_001ec568((Sound *)&local_a4,&DAT_002141ec,(list<float,std::allocator<float>> *)&local_b4);
  this_00 = operator_new(0xe0);
  sys::gfx::GfxSprite::GfxSprite(this_00,param_2,(string *)&local_a4);
  if (this_00 != (GfxSprite *)0x0) {
    *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
  }
  puVar15 = *(undefined4 **)(this + 0x40);
  local_e8 = this_00;
  if (puVar15 == *(undefined4 **)(this + 0x44)) {
    std::vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>::
    _M_insert_aux((vector<sys::Ref<sys::gfx::GfxSprite>,std::allocator<sys::Ref<sys::gfx::GfxSprite>>>
                   *)(this + 0x3c),puVar15,&local_e8);
  }
  else {
    iVar21 = 0;
    if (puVar15 != (undefined4 *)0x0) {
      *puVar15 = this_00;
      if (this_00 != (GfxSprite *)0x0) {
        *(int *)(this_00 + 4) = *(int *)(this_00 + 4) + 1;
      }
      iVar21 = *(int *)(this + 0x40);
    }
    *(int *)(this + 0x40) = iVar21 + 4;
  }
  sys::Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)&local_e8);
  FUN_001eb408(local_a4 + -0xc,(Sound *)&local_ac);
  (**(code **)(*(int *)**(undefined4 **)(this + 0x3c) + 0xc))
            ((int *)**(undefined4 **)(this + 0x3c),0x447fc000);
  local_c0 = 0;
  uVar4 = *(int *)(this + 0x34) - *(int *)(this + 0x30) >> 2;
  if (uVar4 < 7) {
    std::vector<int,std::allocator<int>>::_M_fill_insert
              ((vector<int,std::allocator<int>> *)(this + 0x30),*(int *)(this + 0x34),7 - uVar4,
               &local_c0);
  }
  else if (uVar4 != 7) {
    *(int *)(this + 0x34) = *(int *)(this + 0x30) + 0x1c;
  }
  iVar21 = 0;
  do {
    while( true ) {
      iVar21 = iVar21 + 1;
      sprintf(local_9c,"audio/sfx/fire%d.wav",iVar21);
      pSVar5 = operator_new(0x14);
      sys::audio::Sound::Sound(pSVar5,local_9c,false);
      puVar15 = *(undefined4 **)(this + 0x58);
      local_a4 = pSVar5;
      if (puVar15 != *(undefined4 **)(this + 0x5c)) break;
      std::vector<sys::audio::Sound*,std::allocator<sys::audio::Sound*>>::_M_insert_aux
                ((vector<sys::audio::Sound*,std::allocator<sys::audio::Sound*>> *)(this + 0x54),
                 puVar15,&local_a4);
      if (iVar21 == 4) goto LAB_001639c0;
    }
    iVar19 = 0;
    if (puVar15 != (undefined4 *)0x0) {
      *puVar15 = pSVar5;
      iVar19 = *(int *)(this + 0x58);
    }
    *(int *)(this + 0x58) = iVar19 + 4;
  } while (iVar21 != 4);
LAB_001639c0:
  piVar6 = (int *)parseSVGFile(this,*(char **)(this + 0x14));
  if (piVar6 != (int *)0x0) {
    piVar30 = piVar6;
LAB_00163a10:
    do {
      if (piVar30[1] == 1) {
        sVar7 = strlen((char *)((int)piVar30 + 0x17));
        pcVar8 = strtok((char *)((int)piVar30 + 0x17),"_");
        if ((pcVar8 != (char *)0x0) && (sVar9 = strlen(pcVar8), sVar7 != sVar9)) {
          iVar21 = strcmp(pcVar8,"Ant");
          if (iVar21 == 0) {
            uVar4 = piVar30[2];
            iVar21 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 8);
            fVar49 = (float)VectorUnsignedToFloat
                                      ((uVar4 & 0xffffff) >> 0x10,(byte)(in_fpscr >> 0x16) & 3);
            fVar55 = (float)VectorUnsignedToFloat
                                      ((uint)*(byte *)(iVar21 + 4),(byte)(in_fpscr >> 0x16) & 3);
            uVar26 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0xc) - iVar21 >> 3;
            fVar46 = (float)VectorUnsignedToFloat
                                      ((uint)*(byte *)(iVar21 + 5),(byte)(in_fpscr >> 0x16) & 3);
            fVar44 = (float)VectorUnsignedToFloat
                                      ((uVar4 & 0xffff) >> 8,(byte)(in_fpscr >> 0x16) & 3);
            fVar37 = (float)VectorUnsignedToFloat
                                      ((uint)*(byte *)(iVar21 + 6),(byte)(in_fpscr >> 0x16) & 3);
            fVar38 = (float)VectorUnsignedToFloat(uVar4 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
            fVar55 = (fVar55 - fVar49) * (fVar55 - fVar49);
            fVar46 = (fVar46 - fVar44) * (fVar46 - fVar44);
            fVar39 = (fVar37 - fVar38) * (fVar37 - fVar38);
            fVar37 = fVar55 + fVar46 + fVar39;
            if (uVar26 == 0) {
              uVar4 = 0;
              iVar19 = 0;
            }
            else {
              iVar19 = 0;
              uVar36 = 0;
              uVar16 = uVar36;
              if (-1 < (int)(uVar26 << 0x1f)) {
                iVar19 = 8;
                fVar55 = fVar39 + fVar46 + fVar55;
                uVar4 = in_fpscr & 0xfffffff | (uint)(fVar55 == fVar37) << 0x1e;
                in_fpscr = uVar4 | (uint)(fVar37 <= fVar55) << 0x1d;
                if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar4 >> 0x1e,0)) {
                  fVar37 = fVar55;
                }
                uVar16 = 1;
              }
              while( true ) {
                iVar33 = iVar21 + iVar19;
                uVar10 = uVar16 + 1;
                fVar46 = (float)VectorUnsignedToFloat
                                          ((uint)*(byte *)(iVar33 + 5),(byte)(in_fpscr >> 0x16) & 3)
                ;
                fVar39 = (float)VectorUnsignedToFloat
                                          ((uint)*(byte *)(iVar33 + 6),(byte)(in_fpscr >> 0x16) & 3)
                ;
                fVar55 = (float)VectorUnsignedToFloat
                                          ((uint)*(byte *)(iVar33 + 4),(byte)(in_fpscr >> 0x16) & 3)
                ;
                fVar55 = (fVar46 - fVar44) * (fVar46 - fVar44) +
                         (fVar39 - fVar38) * (fVar39 - fVar38) +
                         (fVar55 - fVar49) * (fVar55 - fVar49);
                uVar1 = in_fpscr & 0xfffffff;
                uVar2 = uVar1 | (uint)(fVar55 < fVar37) << 0x1f | (uint)(fVar55 == fVar37) << 0x1e;
                in_fpscr = uVar2 | (uint)(fVar37 <= fVar55) << 0x1d;
                if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || (bool)((byte)(uVar2 >> 0x1e) & 1)) {
                  fVar37 = fVar55;
                }
                uVar4 = (uint)*(byte *)(iVar33 + 6);
                if ((int)uVar2 < 0) {
                  uVar4 = uVar16;
                }
                if (-1 < (int)uVar2) {
                  uVar4 = uVar36;
                }
                if (uVar10 == uVar26) break;
                uVar36 = iVar21 + iVar19 + 8;
                iVar19 = iVar19 + 0x10;
                uVar16 = uVar16 + 2;
                fVar39 = (float)VectorUnsignedToFloat
                                          ((uint)*(byte *)(uVar36 + 5),(byte)(in_fpscr >> 0x16) & 3)
                ;
                fVar46 = (float)VectorUnsignedToFloat
                                          ((uint)*(byte *)(uVar36 + 6),(byte)(in_fpscr >> 0x16) & 3)
                ;
                fVar55 = (float)VectorUnsignedToFloat
                                          ((uint)*(byte *)(uVar36 + 4),(byte)(in_fpscr >> 0x16) & 3)
                ;
                fVar55 = (fVar39 - fVar44) * (fVar39 - fVar44) +
                         (fVar46 - fVar38) * (fVar46 - fVar38) +
                         (fVar55 - fVar49) * (fVar55 - fVar49);
                uVar1 = uVar1 | (uint)(fVar55 < fVar37) << 0x1f | (uint)(fVar55 == fVar37) << 0x1e;
                in_fpscr = uVar1 | (uint)(fVar37 <= fVar55) << 0x1d;
                if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || (bool)((byte)(uVar1 >> 0x1e) & 1)) {
                  fVar37 = fVar55;
                }
                if ((int)uVar1 < 0) {
                  uVar36 = uVar10;
                }
                if (-1 < (int)uVar1) {
                  uVar36 = uVar4;
                }
              }
              iVar19 = uVar4 << 3;
            }
            local_ac._0_3_ = (undefined3)*(undefined4 *)(iVar21 + iVar19 + 4);
            pcVar8 = strtok((char *)0x0,"_");
            local_a4 = *(Sound **)*piVar30;
            local_a0 = (Sound *)((undefined4 *)*piVar30)[1];
            iVar33 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 8);
            if (uVar4 == 0) {
              FUN_001ec568(&local_dc,&DAT_002141ec,auStack_fc);
            }
            else {
              FUN_001ec568(&local_dc,&DAT_00216380,auStack_f8);
            }
            FUN_00161aa8(&local_e0,"gfx/ant",&local_dc);
            FUN_00161b00((string *)&local_e4,&local_e0,iVar21 + iVar19);
            pGVar23 = (Gfx *)*param_5;
            this_01 = operator_new(0x48);
            Ant::Ant(this_01,pcVar8,(TVector *)&local_a4,(string *)(iVar33 + iVar19),
                     (SpriteColor *)&local_ac,(string *)&local_e4,pGVar23);
            FUN_001eb408(local_e4 + -0xc,(list<float,std::allocator<float>> *)&local_b4);
            FUN_001eb408(local_e0 + -0xc,(list<float,std::allocator<float>> *)&local_b4);
            FUN_001eb408(local_dc + -0xc,(list<float,std::allocator<float>> *)&local_b4);
            local_a4 = (Sound *)this_01;
            FUN_001617e0(pLVar17,&local_a4);
LAB_00163c58:
            *(float *)(this + 0xc) = *(float *)(this + 0xc) + 3.0;
            piVar30 = (int *)piVar30[0xe];
            if (piVar30 == (int *)0x0) break;
            goto LAB_00163a10;
          }
          iVar21 = strcmp(pcVar8,"Beetle");
          if (iVar21 == 0) {
            uVar4 = piVar30[2];
            iVar21 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 8);
            fVar38 = (float)VectorUnsignedToFloat
                                      ((uVar4 & 0xffff) >> 8,(byte)(in_fpscr >> 0x16) & 3);
            uVar26 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0xc) - iVar21 >> 3;
            uVar43 = CONCAT44(uVar4,(uint)*(byte *)(iVar21 + 4)) & 0xffffffffff;
            fVar37 = (float)VectorUnsignedToFloat
                                      ((uint)*(byte *)(iVar21 + 5),(byte)(in_fpscr >> 0x16) & 3);
            fVar55 = (float)VectorUnsignedToFloat((int)uVar43,(byte)(in_fpscr >> 0x16) & 3);
            fVar46 = (float)VectorUnsignedToFloat
                                      ((uVar4 & 0xffffff) >> 0x10,(byte)(in_fpscr >> 0x16) & 3);
            fVar39 = (float)VectorUnsignedToFloat
                                      ((uint)*(byte *)(iVar21 + 6),(byte)(in_fpscr >> 0x16) & 3);
            fVar44 = (float)VectorUnsignedToFloat
                                      ((int)(uVar43 >> 0x20),(byte)(in_fpscr >> 0x16) & 3);
            fVar37 = (fVar37 - fVar38) * (fVar37 - fVar38) + (fVar55 - fVar46) * (fVar55 - fVar46) +
                     (fVar39 - fVar44) * (fVar39 - fVar44);
            if (uVar26 == 0) {
              uVar4 = 0;
              iVar19 = 0;
            }
            else {
              iVar19 = 0;
              uVar36 = 0;
              uVar16 = uVar36;
              if (-1 < (int)(uVar26 << 0x1f)) {
                iVar19 = 8;
                uVar16 = 1;
              }
              while( true ) {
                iVar33 = iVar21 + iVar19;
                uVar10 = uVar16 + 1;
                fVar49 = (float)VectorUnsignedToFloat
                                          ((uint)*(byte *)(iVar33 + 4),(byte)(in_fpscr >> 0x16) & 3)
                ;
                fVar39 = (float)VectorUnsignedToFloat
                                          ((uint)*(byte *)(iVar33 + 5),(byte)(in_fpscr >> 0x16) & 3)
                ;
                fVar55 = (float)VectorUnsignedToFloat
                                          ((uint)*(byte *)(iVar33 + 6),(byte)(in_fpscr >> 0x16) & 3)
                ;
                fVar55 = (fVar49 - fVar46) * (fVar49 - fVar46) +
                         (fVar39 - fVar38) * (fVar39 - fVar38) +
                         (fVar55 - fVar44) * (fVar55 - fVar44);
                uVar1 = in_fpscr & 0xfffffff;
                uVar2 = uVar1 | (uint)(fVar55 < fVar37) << 0x1f | (uint)(fVar55 == fVar37) << 0x1e;
                in_fpscr = uVar2 | (uint)(fVar37 <= fVar55) << 0x1d;
                if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || (bool)((byte)(uVar2 >> 0x1e) & 1)) {
                  fVar37 = fVar55;
                }
                uVar4 = (uint)*(byte *)(iVar33 + 5);
                if ((int)uVar2 < 0) {
                  uVar4 = uVar16;
                }
                if (-1 < (int)uVar2) {
                  uVar4 = uVar36;
                }
                if (uVar10 == uVar26) break;
                iVar33 = iVar21 + iVar19 + 8;
                iVar19 = iVar19 + 0x10;
                uVar16 = uVar16 + 2;
                fVar55 = (float)VectorUnsignedToFloat
                                          ((uint)*(byte *)(iVar33 + 4),(byte)(in_fpscr >> 0x16) & 3)
                ;
                fVar39 = (float)VectorUnsignedToFloat
                                          ((uint)*(byte *)(iVar33 + 5),(byte)(in_fpscr >> 0x16) & 3)
                ;
                fVar49 = (float)VectorUnsignedToFloat
                                          ((uint)*(byte *)(iVar33 + 6),(byte)(in_fpscr >> 0x16) & 3)
                ;
                fVar55 = (fVar55 - fVar46) * (fVar55 - fVar46) +
                         (fVar39 - fVar38) * (fVar39 - fVar38) +
                         (fVar49 - fVar44) * (fVar49 - fVar44);
                uVar1 = uVar1 | (uint)(fVar55 < fVar37) << 0x1f | (uint)(fVar55 == fVar37) << 0x1e;
                in_fpscr = uVar1 | (uint)(fVar37 <= fVar55) << 0x1d;
                if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || (bool)((byte)(uVar1 >> 0x1e) & 1)) {
                  fVar37 = fVar55;
                }
                uVar36 = (uint)*(byte *)(iVar33 + 4);
                if ((int)uVar1 < 0) {
                  uVar36 = uVar10;
                }
                if (-1 < (int)uVar1) {
                  uVar36 = uVar4;
                }
              }
              iVar19 = uVar4 << 3;
            }
            local_bc._0_3_ = (undefined3)*(undefined4 *)(iVar21 + iVar19 + 4);
            pcVar8 = strtok((char *)0x0,"_");
            local_a4 = *(Sound **)*piVar30;
            local_a0 = (Sound *)((undefined4 *)*piVar30)[1];
            iVar33 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 8);
            if (uVar4 == 0) {
              FUN_001ec568(&local_ac,&DAT_002141ec,auStack_f4);
            }
            else {
              FUN_001ec568(&local_ac,&DAT_00216380,auStack_f0);
            }
            FUN_00161aa8((list<float,std::allocator<float>> *)&local_b4,"gfx/beetle",&local_ac);
            FUN_00161b00((string *)&local_d8,(list<float,std::allocator<float>> *)&local_b4,
                         iVar21 + iVar19);
            pGVar23 = (Gfx *)*param_5;
            this_02 = operator_new(0x58);
            Beetle::Beetle(this_02,pcVar8,(TVector *)&local_a4,(string *)(iVar33 + iVar19),
                           (SpriteColor *)&local_bc,(string *)&local_d8,pGVar23);
            FUN_001eb408(local_d8 + -0xc,local_c8);
            FUN_001eb408(local_b4 + -0xc,local_c8);
            FUN_001eb408(local_ac + -0xc,(list<float,std::allocator<float>> *)&local_b4);
            local_a4 = (Sound *)this_02;
            FUN_001617e0(pLVar17,&local_a4);
            *(float *)(this + 0xc) = *(float *)(this + 0xc) + 4.0;
          }
          else {
            iVar21 = strcmp(pcVar8,"Spider");
            if (iVar21 == 0) {
              pcVar8 = strtok((char *)0x0,"_");
              local_a4 = *(Sound **)*piVar30;
              pGVar23 = (Gfx *)*param_5;
              local_a0 = (Sound *)((undefined4 *)*piVar30)[1];
              this_03 = operator_new(0x40);
              Spider::Spider((Spider *)this_03,pcVar8,(TVector *)&local_a4,pGVar23);
            }
            else {
              iVar21 = strcmp(pcVar8,"Explodabug");
              if (iVar21 == 0) {
                pcVar8 = strtok((char *)0x0,"_");
                local_a4 = *(Sound **)*piVar30;
                pGVar23 = (Gfx *)*param_5;
                local_a0 = (Sound *)((undefined4 *)*piVar30)[1];
                this_03 = operator_new(0x40);
                Explodabug::Explodabug((Explodabug *)this_03,pcVar8,(TVector *)&local_a4,pGVar23);
              }
              else {
                iVar21 = strcmp(pcVar8,"Lightningbug");
                if (iVar21 == 0) {
                  pcVar8 = strtok((char *)0x0,"_");
                  local_a4 = *(Sound **)*piVar30;
                  pGVar23 = (Gfx *)*param_5;
                  local_a0 = (Sound *)((undefined4 *)*piVar30)[1];
                  this_04 = operator_new(0x44);
                  Lightningbug::Lightningbug(this_04,pcVar8,(TVector *)&local_a4,pGVar23);
                  local_a4 = (Sound *)this_04;
                  FUN_001617e0(pLVar17,&local_a4);
                  goto LAB_00163c58;
                }
                iVar21 = strcmp(pcVar8,"Waterbug");
                if (iVar21 != 0) goto LAB_00163a04;
                pcVar8 = strtok((char *)0x0,"_");
                local_a4 = *(Sound **)*piVar30;
                pGVar23 = (Gfx *)*param_5;
                local_a0 = (Sound *)((undefined4 *)*piVar30)[1];
                this_03 = operator_new(0x40);
                Waterbug::Waterbug(this_03,pcVar8,(TVector *)&local_a4,pGVar23);
              }
            }
            local_a4 = (Sound *)this_03;
            FUN_001617e0(pLVar17,&local_a4);
            *(float *)(this + 0xc) = *(float *)(this + 0xc) + 5.0;
          }
        }
      }
LAB_00163a04:
      piVar30 = (int *)piVar30[0xe];
    } while (piVar30 != (int *)0x0);
    piVar30 = piVar6;
    do {
      iVar21 = 1;
      local_b4 = (list<float,std::allocator<float>> *)&local_b4;
      local_b0 = (list<float,std::allocator<float>> *)&local_b4;
      if (piVar30[1] != 1) {
        sVar7 = strlen((char *)((int)piVar30 + 0x17));
        pcVar8 = strtok((char *)((int)piVar30 + 0x17),"_");
        if ((pcVar8 != (char *)0x0) && (sVar9 = strlen(pcVar8), sVar7 != sVar9)) {
          do {
            for (pLVar24 = *(Level **)(this + 0x28); pLVar24 != pLVar17;
                pLVar24 = *(Level **)pLVar24) {
              while (iVar21 = strcmp(pcVar8,*(char **)(*(int *)(pLVar24 + 8) + 4)), iVar21 == 0) {
                pvVar12 = operator_new(0xc);
                if (pvVar12 != (void *)0xfffffff8) {
                  *(int *)((int)pvVar12 + 8) = *(int *)(pLVar24 + 8);
                }
                FUN_001c8e28(pvVar12,(list<float,std::allocator<float>> *)&local_b4);
                pLVar24 = *(Level **)pLVar24;
                if (pLVar17 == pLVar24) goto LAB_00163cf8;
              }
            }
LAB_00163cf8:
            pcVar8 = strtok((char *)0x0,"_");
          } while (pcVar8 != (char *)0x0);
        }
        iVar21 = piVar30[1];
      }
      uVar4 = piVar30[3];
      if ((uVar4 & 0xffffff) == 0) {
        fVar55 = 255.0;
        fVar38 = 255.0;
        fVar37 = fVar55;
      }
      else if (((*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x30) == '\0') ||
               (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) != '\0')) ||
              (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) != '\0')) {
        fVar38 = (float)VectorUnsignedToFloat
                                  ((uVar4 & 0xffffff) >> 0x10,(byte)(in_fpscr >> 0x16) & 3);
        fVar55 = (float)VectorUnsignedToFloat((uVar4 & 0xffff) >> 8,(byte)(in_fpscr >> 0x16) & 3);
        fVar37 = (float)VectorUnsignedToFloat(uVar4 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        fVar55 = 255.0;
        fVar38 = 255.0;
        fVar37 = fVar55;
      }
      iVar19 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 8);
      iVar33 = *(int *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0xc) - iVar19 >> 3;
      fVar39 = (float)VectorUnsignedToFloat
                                ((uint)*(byte *)(iVar19 + 6),(byte)(in_fpscr >> 0x16) & 3);
      fVar44 = (float)VectorUnsignedToFloat
                                ((uint)*(byte *)(iVar19 + 4),(byte)(in_fpscr >> 0x16) & 3);
      fVar46 = (float)VectorUnsignedToFloat
                                ((uint)*(byte *)(iVar19 + 5),(byte)(in_fpscr >> 0x16) & 3);
      fVar46 = (fVar39 - fVar37) * (fVar39 - fVar37) + (fVar44 - fVar38) * (fVar44 - fVar38) +
               (fVar46 - fVar55) * (fVar46 - fVar55);
      if (iVar33 == 0) {
        iVar33 = 0;
        local_138 = 0;
      }
      else {
        iVar32 = 0;
        iVar34 = 0;
        local_138 = 0;
        if (-1 < iVar33 << 0x1f) {
          iVar34 = 1;
          iVar32 = 8;
          local_138 = 0;
        }
        while( true ) {
          iVar20 = iVar19 + iVar32;
          iVar18 = iVar34 + 1;
          fVar44 = (float)VectorUnsignedToFloat
                                    ((uint)*(byte *)(iVar20 + 6),(byte)(in_fpscr >> 0x16) & 3);
          fVar49 = (float)VectorUnsignedToFloat
                                    ((uint)*(byte *)(iVar20 + 4),(byte)(in_fpscr >> 0x16) & 3);
          fVar39 = (float)VectorUnsignedToFloat
                                    ((uint)*(byte *)(iVar20 + 5),(byte)(in_fpscr >> 0x16) & 3);
          fVar39 = (fVar44 - fVar37) * (fVar44 - fVar37) + (fVar49 - fVar38) * (fVar49 - fVar38) +
                   (fVar39 - fVar55) * (fVar39 - fVar55);
          uVar4 = in_fpscr & 0xfffffff;
          uVar26 = uVar4 | (uint)(fVar39 < fVar46) << 0x1f | (uint)(fVar39 == fVar46) << 0x1e;
          in_fpscr = uVar26 | (uint)(fVar46 <= fVar39) << 0x1d;
          if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !(bool)((byte)(uVar26 >> 0x1e) & 1)) {
            fVar39 = fVar46;
          }
          if ((int)uVar26 < 0) {
            local_138 = iVar34;
          }
          if (iVar18 == iVar33) break;
          iVar20 = iVar19 + iVar32 + 8;
          iVar32 = iVar32 + 0x10;
          iVar34 = iVar34 + 2;
          fVar44 = (float)VectorUnsignedToFloat
                                    ((uint)*(byte *)(iVar20 + 6),(byte)(in_fpscr >> 0x16) & 3);
          fVar46 = (float)VectorUnsignedToFloat
                                    ((uint)*(byte *)(iVar20 + 4),(byte)(in_fpscr >> 0x16) & 3);
          fVar49 = (float)VectorUnsignedToFloat
                                    ((uint)*(byte *)(iVar20 + 5),(byte)(in_fpscr >> 0x16) & 3);
          fVar46 = (fVar44 - fVar37) * (fVar44 - fVar37) + (fVar46 - fVar38) * (fVar46 - fVar38) +
                   (fVar49 - fVar55) * (fVar49 - fVar55);
          uVar4 = uVar4 | (uint)(fVar46 < fVar39) << 0x1f | (uint)(fVar46 == fVar39) << 0x1e;
          in_fpscr = uVar4 | (uint)(fVar39 <= fVar46) << 0x1d;
          if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !(bool)((byte)(uVar4 >> 0x1e) & 1)) {
            fVar46 = fVar39;
          }
          if ((int)uVar4 < 0) {
            local_138 = iVar18;
          }
        }
        iVar33 = local_138 << 3;
      }
      local_c8[0]._0_3_ = (undefined3)*(undefined4 *)(iVar19 + iVar33 + 4);
      if (iVar21 != 1) {
        uVar4 = 0;
        iVar21 = 4;
        do {
          iVar33 = iVar21 + 4;
          iVar19 = iVar21 + 8;
          local_ac = *(Sound **)(uVar4 * 8 + *piVar30);
          local_d4 = *param_5;
          local_a8 = *(Sound **)(*piVar30 + iVar21);
          local_a4 = *(Sound **)(*piVar30 + iVar33);
          local_a0 = *(Sound **)(*piVar30 + iVar19);
          if (local_d4 != 0) {
            *(int *)(local_d4 + 4) = *(int *)(local_d4 + 4) + 1;
          }
          pRVar11 = operator_new(0x8c);
          RopeSegment::RopeSegment(pRVar11,&local_ac,&local_a4,local_138,local_c8,&local_d4);
          sys::Ref<sys::gfx::Gfx>::DefRef((Ref<sys::gfx::Gfx> *)&local_d4);
          fVar37 = *(float *)(pRVar11 + 0x68);
          uVar26 = in_fpscr & 0xfffffff | (uint)(fVar37 < 2.0) << 0x1f |
                   (uint)(fVar37 == 2.0) << 0x1e;
          in_fpscr = uVar26 | (uint)NAN(fVar37) << 0x1c;
          bVar3 = (byte)(uVar26 >> 0x18);
          if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
            RopeSegment::~RopeSegment(pRVar11);
            operator_delete(pRVar11);
            if (uVar4 < piVar30[1] - 2U) {
              *(undefined4 *)(*piVar30 + iVar33) = *(undefined4 *)(uVar4 * 8 + *piVar30);
              *(undefined4 *)(*piVar30 + iVar19) = *(undefined4 *)(iVar21 + *piVar30);
            }
            else {
              pvVar12 = *(void **)(this + 0x1c);
              iVar21 = *(int *)((int)pvVar12 + 8);
              local_ac = *(Sound **)(iVar21 + 0x30);
              local_a8 = *(Sound **)(iVar21 + 0x34);
              *(float *)this = *(float *)this - *(float *)(iVar21 + 0x68);
              pRVar11 = *(RopeSegment **)((int)pvVar12 + 8);
              if (pRVar11 != (RopeSegment *)0x0) {
                RopeSegment::~RopeSegment(pRVar11);
                operator_delete(pRVar11);
                pvVar12 = *(void **)(this + 0x1c);
              }
              FUN_001c8e38(pvVar12);
              operator_delete(pvVar12);
              local_a4 = *(Sound **)(iVar33 + *piVar30);
              local_d0 = (RopeSegment *)*param_5;
              local_a0 = *(Sound **)(*piVar30 + iVar19);
              if (local_d0 != (RopeSegment *)0x0) {
                *(int *)(local_d0 + 4) = *(int *)(local_d0 + 4) + 1;
              }
              pRVar11 = operator_new(0x8c);
              RopeSegment::RopeSegment(pRVar11,&local_ac,&local_a4,local_138,local_c8,&local_d0);
              sys::Ref<sys::gfx::Gfx>::DefRef((Ref<sys::gfx::Gfx> *)&local_d0);
              pvVar12 = operator_new(0xc);
              if (pvVar12 != (void *)0xfffffff8) {
                *(RopeSegment **)((int)pvVar12 + 8) = pRVar11;
              }
              FUN_001c8e28(pvVar12,this_06);
              *(float *)this =
                   *(float *)this + *(float *)(*(int *)(*(int *)(this + 0x1c) + 8) + 0x68);
              if (local_b4 != (list<float,std::allocator<float>> *)&local_b4) {
                plVar27 = local_b4;
                do {
                  uVar35 = *(undefined4 *)(plVar27 + 8);
                  pvVar12 = operator_new(0xc);
                  if (pvVar12 != (void *)0xfffffff8) {
                    *(undefined4 *)((int)pvVar12 + 8) = uVar35;
                  }
                  FUN_001c8e28(pvVar12,pRVar11 + 0x70);
                  plVar27 = *(list<float,std::allocator<float>> **)plVar27;
                } while (plVar27 != (list<float,std::allocator<float>> *)&local_b4);
              }
            }
LAB_00163ea2:
            iVar21 = piVar30[1];
            if (iVar21 - 1U <= uVar4 + 1) goto LAB_00163f80;
          }
          else {
            pvVar12 = operator_new(0xc);
            if (pvVar12 != (void *)0xfffffff8) {
              *(RopeSegment **)((int)pvVar12 + 8) = pRVar11;
            }
            FUN_001c8e28(pvVar12,this_06);
            *(float *)this = *(float *)this + *(float *)(*(int *)(*(int *)(this + 0x1c) + 8) + 0x68)
            ;
            if (local_b4 == (list<float,std::allocator<float>> *)&local_b4) goto LAB_00163ea2;
            plVar27 = local_b4;
            do {
              uVar35 = *(undefined4 *)(plVar27 + 8);
              pvVar12 = operator_new(0xc);
              if (pvVar12 != (void *)0xfffffff8) {
                *(undefined4 *)((int)pvVar12 + 8) = uVar35;
              }
              FUN_001c8e28(pvVar12,pRVar11 + 0x70);
              plVar27 = *(list<float,std::allocator<float>> **)plVar27;
            } while (plVar27 != (list<float,std::allocator<float>> *)&local_b4);
            iVar21 = piVar30[1];
            if (iVar21 - 1U <= uVar4 + 1) goto LAB_00163f80;
          }
          uVar4 = uVar4 + 1;
          iVar21 = iVar19;
        } while( true );
      }
      iVar21 = 1;
LAB_00163f80:
      if (*(char *)((int)piVar30 + 0x16) != '\0') {
        puVar15 = (undefined4 *)(*piVar30 + (iVar21 + 0x7fffffff) * 8);
        local_bc = (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                    *)*param_5;
        local_ac = (Sound *)*puVar15;
        local_a8 = (Sound *)puVar15[1];
        local_a4 = *(Sound **)*piVar30;
        local_a0 = (Sound *)((undefined4 *)*piVar30)[1];
        if (local_bc !=
            (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
             *)0x0) {
          *(int *)((int)local_bc + 4) = *(int *)((int)local_bc + 4) + 1;
        }
        pRVar11 = operator_new(0x8c);
        RopeSegment::RopeSegment
                  (pRVar11,&local_ac,&local_a4,local_138,local_c8,(Ref<sys::gfx::Gfx> *)&local_bc);
        sys::Ref<sys::gfx::Gfx>::DefRef((Ref<sys::gfx::Gfx> *)&local_bc);
        fVar37 = *(float *)(pRVar11 + 0x68);
        uVar4 = in_fpscr & 0xfffffff | (uint)(fVar37 < 2.0) << 0x1f | (uint)(fVar37 == 2.0) << 0x1e;
        in_fpscr = uVar4 | (uint)NAN(fVar37) << 0x1c;
        bVar3 = (byte)(uVar4 >> 0x18);
        if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          RopeSegment::~RopeSegment(pRVar11);
          operator_delete(pRVar11);
        }
        else {
          pvVar12 = operator_new(0xc);
          if (pvVar12 != (void *)0xfffffff8) {
            *(RopeSegment **)((int)pvVar12 + 8) = pRVar11;
          }
          FUN_001c8e28(pvVar12,this_06);
          *(float *)this = *(float *)this + *(float *)(*(int *)(*(int *)(this + 0x1c) + 8) + 0x68);
        }
      }
      plVar27 = local_b4;
      if (local_b4 != (list<float,std::allocator<float>> *)&local_b4) {
        while( true ) {
          plVar25 = *(list<float,std::allocator<float>> **)plVar27;
          operator_delete(plVar27);
          if (plVar25 == (list<float,std::allocator<float>> *)&local_b4) break;
          plVar27 = plVar25;
        }
      }
      piVar30 = (int *)piVar30[0xe];
    } while (piVar30 != (int *)0x0);
  }
  svgDelete(piVar6);
  local_bc = (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
              *)&local_bc;
  local_b8 = (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
              *)&local_bc;
  for (plVar31 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)(this + 0x18);
      (plVar31 != this_06 &&
      (plVar28 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)plVar31,
      this_06 != plVar28));
      plVar31 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)plVar31) {
    do {
      while( true ) {
        iVar19 = *(int *)(plVar31 + 8);
        iVar21 = *(int *)(plVar28 + 8);
        if (iVar19 != iVar21) break;
LAB_001640a4:
        plVar28 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)plVar28;
        if (this_06 == plVar28) goto LAB_00164336;
      }
      fVar56 = *(float *)(iVar19 + 0x58);
      fVar37 = *(float *)(iVar19 + 0x30);
      fVar40 = *(float *)(iVar21 + 0x58);
      fVar49 = *(float *)(iVar21 + 0x30);
      fVar44 = *(float *)(iVar21 + 0x5c);
      fVar39 = *(float *)(iVar21 + 0x34);
      fVar38 = *(float *)(iVar19 + 0x5c);
      fVar46 = *(float *)(iVar19 + 0x34);
      fVar41 = *(float *)(iVar19 + 0x68);
      fVar48 = ((fVar56 - fVar37) / fVar41) * 4.0;
      fVar54 = ((fVar38 - fVar46) / fVar41) * 4.0;
      fVar55 = ((fVar40 - fVar49) / *(float *)(iVar21 + 0x68)) * 4.0;
      fVar52 = ((fVar44 - fVar39) / *(float *)(iVar21 + 0x68)) * 4.0;
      fVar45 = fVar37 - fVar48;
      fVar51 = fVar55 + fVar40;
      fVar55 = fVar49 - fVar55;
      fVar42 = fVar52 + fVar44;
      fVar52 = fVar39 - fVar52;
      fVar50 = fVar54 + fVar38;
      fVar53 = fVar45 - fVar51;
      fVar48 = fVar48 + fVar56;
      fVar54 = fVar46 - fVar54;
      fVar47 = (fVar50 - fVar42) * fVar53 + (fVar54 - fVar42) * (fVar51 - fVar48);
      fVar51 = (fVar50 - fVar52) * (fVar45 - fVar55) + (fVar54 - fVar52) * (fVar55 - fVar48);
      if (0.0 <= fVar51 * fVar47) goto LAB_001640a4;
      fVar55 = (fVar42 - fVar54) * (fVar55 - fVar45) + (fVar52 - fVar54) * fVar53;
      fVar47 = (fVar51 + fVar55) - fVar47;
      if (0.0 <= fVar47 * fVar55) goto LAB_001640a4;
      fVar55 = fVar55 / (fVar55 - fVar47);
      fVar45 = fVar45 + fVar55 * (fVar48 - fVar45);
      fVar54 = fVar54 + fVar55 * (fVar50 - fVar54);
      fVar37 = (fVar45 - fVar37) * (fVar45 - fVar37) + (fVar54 - fVar46) * (fVar54 - fVar46);
      fVar38 = (fVar45 - fVar56) * (fVar45 - fVar56) + (fVar54 - fVar38) * (fVar54 - fVar38);
      if ((8.0 < fVar38 && 8.0 < fVar37) && (8.0 < fVar41 * fVar41)) {
        fVar37 = SQRT(fVar37);
        fVar37 = fVar37 / (SQRT(fVar38) + fVar37);
        if (fVar37 <= 0.5) {
          fVar38 = fVar37;
        }
        else {
          fVar38 = 1.0 - fVar37;
        }
        if (1.0 < fVar38 * fVar41) {
          pvVar12 = operator_new(0x10);
          if (pvVar12 != (void *)0xfffffff8) {
            *(int *)((int)pvVar12 + 8) = iVar19;
            *(float *)((int)pvVar12 + 0xc) = fVar37;
          }
          FUN_001c8e28(pvVar12,(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                                *)&local_bc);
          iVar21 = *(int *)(plVar28 + 8);
          fVar49 = *(float *)(iVar21 + 0x30);
          fVar39 = *(float *)(iVar21 + 0x34);
          fVar40 = *(float *)(iVar21 + 0x58);
          fVar44 = *(float *)(iVar21 + 0x5c);
        }
      }
      fVar38 = (fVar54 - fVar44) * (fVar54 - fVar44) + (fVar45 - fVar40) * (fVar45 - fVar40);
      fVar37 = (fVar45 - fVar49) * (fVar45 - fVar49) + (fVar54 - fVar39) * (fVar54 - fVar39);
      if ((fVar37 <= 8.0 || fVar38 <= 8.0) ||
         (fVar55 = *(float *)(iVar21 + 0x68), fVar55 * fVar55 <= 8.0)) goto LAB_001640a4;
      fVar37 = SQRT(fVar37);
      fVar37 = fVar37 / (SQRT(fVar38) + fVar37);
      if (fVar37 <= 0.5) {
        fVar38 = fVar37;
      }
      else {
        fVar38 = 1.0 - fVar37;
      }
      if (fVar38 * fVar55 <= 1.0) goto LAB_001640a4;
      pvVar12 = operator_new(0x10);
      if (pvVar12 != (void *)0xfffffff8) {
        *(int *)((int)pvVar12 + 8) = iVar21;
        *(float *)((int)pvVar12 + 0xc) = fVar37;
      }
      FUN_001c8e28(pvVar12,(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                            *)&local_bc);
      plVar28 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)plVar28;
    } while (this_06 != plVar28);
LAB_00164336:
  }
  fVar37 = (float)std::
                  list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                  ::sort((list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                          *)&local_bc);
  while (local_bc !=
         (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
          *)&local_bc) {
    local_d0 = *(RopeSegment **)(local_bc + 8);
    local_b4 = (list<float,std::allocator<float>> *)&local_b4;
    local_b0 = (list<float,std::allocator<float>> *)&local_b4;
    do {
      plVar14 = local_bc;
      pvVar12 = operator_new(0xc);
      if (pvVar12 != (void *)0xfffffff8) {
        *(undefined4 *)((int)pvVar12 + 8) = *(undefined4 *)(plVar14 + 0xc);
      }
      FUN_001c8e28(pvVar12,(list<float,std::allocator<float>> *)&local_b4);
      plVar14 = local_bc;
      FUN_001c8e38(local_bc);
      operator_delete(plVar14);
    } while ((local_bc !=
              (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
               *)&local_bc) && (*(RopeSegment **)(local_bc + 8) == local_d0));
    std::list<float,std::allocator<float>>::sort((list<float,std::allocator<float>> *)&local_b4);
    local_ac = *(Sound **)(local_d0 + 0x30);
    local_a8 = *(Sound **)(local_d0 + 0x34);
    fVar37 = *(float *)(local_d0 + 0x68);
    pRVar11 = local_d0;
    if (local_b4 != (list<float,std::allocator<float>> *)&local_b4) {
      fVar38 = 0.0;
      plVar27 = local_b4;
      do {
        fVar55 = *(float *)(plVar27 + 8);
        local_a4 = (Sound *)(*(float *)(pRVar11 + 0x30) +
                            fVar55 * (*(float *)(pRVar11 + 0x58) - *(float *)(pRVar11 + 0x30)));
        local_a0 = (Sound *)(*(float *)(pRVar11 + 0x34) +
                            (*(float *)(pRVar11 + 0x5c) - *(float *)(pRVar11 + 0x34)) * fVar55);
        if (1.0 / fVar37 < fVar55 - fVar38) {
          uVar35 = *(undefined4 *)(pRVar11 + 0x78);
          local_cc = *param_5;
          if (local_cc != 0) {
            *(int *)(local_cc + 4) = *(int *)(local_cc + 4) + 1;
          }
          pRVar13 = operator_new(0x8c);
          RopeSegment::RopeSegment
                    (pRVar13,&local_ac,&local_a4,uVar35,pRVar11 + 0x7c,
                     (Ref<sys::gfx::Gfx> *)&local_cc);
          pvVar12 = operator_new(0xc);
          if (pvVar12 != (void *)0xfffffff8) {
            *(RopeSegment **)((int)pvVar12 + 8) = pRVar13;
          }
          FUN_001c8e28(pvVar12,this_06);
          sys::Ref<sys::gfx::Gfx>::DefRef((Ref<sys::gfx::Gfx> *)&local_cc);
          piVar6 = *(int **)(*(int *)(*(int *)(this + 0x1c) + 8) + 4);
          (**(code **)(*piVar6 + 0xc))(piVar6,*(undefined4 *)(*(int *)(local_d0 + 4) + 0x6c));
          pRVar11 = *(RopeSegment **)(local_d0 + 0x70);
          if (pRVar11 != local_d0 + 0x70) {
            do {
              iVar19 = *(int *)(pRVar11 + 8);
              iVar21 = *(int *)(*(int *)(this + 0x1c) + 8);
              pvVar12 = operator_new(0xc);
              if (pvVar12 != (void *)0xfffffff8) {
                *(int *)((int)pvVar12 + 8) = iVar19;
              }
              FUN_001c8e28(pvVar12,iVar21 + 0x70);
              pRVar11 = *(RopeSegment **)pRVar11;
            } while (pRVar11 != local_d0 + 0x70);
          }
          fVar38 = *(float *)(plVar27 + 8);
          local_ac = local_a4;
          local_a8 = local_a0;
          pRVar11 = local_d0;
        }
        plVar27 = *(list<float,std::allocator<float>> **)plVar27;
      } while (plVar27 != (list<float,std::allocator<float>> *)&local_b4);
    }
    uVar35 = *(undefined4 *)(pRVar11 + 0x78);
    local_c8[0] = *param_5;
    if (local_c8[0] != 0) {
      *(int *)(local_c8[0] + 4) = *(int *)(local_c8[0] + 4) + 1;
    }
    pRVar13 = operator_new(0x8c);
    RopeSegment::RopeSegment
              (pRVar13,&local_ac,pRVar11 + 0x58,uVar35,pRVar11 + 0x7c,(Ref<sys::gfx::Gfx> *)local_c8
              );
    pvVar12 = operator_new(0xc);
    if (pvVar12 != (void *)0xfffffff8) {
      *(RopeSegment **)((int)pvVar12 + 8) = pRVar13;
    }
    FUN_001c8e28(pvVar12,this_06);
    sys::Ref<sys::gfx::Gfx>::DefRef((Ref<sys::gfx::Gfx> *)local_c8);
    piVar6 = *(int **)(*(int *)(*(int *)(this + 0x1c) + 8) + 4);
    (**(code **)(*piVar6 + 0xc))(piVar6,*(undefined4 *)(*(int *)(local_d0 + 4) + 0x6c));
    pRVar11 = *(RopeSegment **)(local_d0 + 0x70);
    if (pRVar11 != local_d0 + 0x70) {
      do {
        iVar19 = *(int *)(pRVar11 + 8);
        iVar21 = *(int *)(*(int *)(this + 0x1c) + 8);
        pvVar12 = operator_new(0xc);
        if (pvVar12 != (void *)0xfffffff8) {
          *(int *)((int)pvVar12 + 8) = iVar19;
        }
        FUN_001c8e28(pvVar12,iVar21 + 0x70);
        pRVar11 = *(RopeSegment **)pRVar11;
      } while (pRVar11 != local_d0 + 0x70);
    }
    fVar37 = (float)std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::remove
                              (this_06,&local_d0);
    pRVar11 = local_d0;
    if (local_d0 != (RopeSegment *)0x0) {
      RopeSegment::~RopeSegment(local_d0);
      operator_delete(pRVar11);
      fVar37 = extraout_s0;
    }
    plVar27 = local_b4;
    if (local_b4 != (list<float,std::allocator<float>> *)&local_b4) {
      while( true ) {
        plVar25 = *(list<float,std::allocator<float>> **)plVar27;
        operator_delete(plVar27);
        fVar37 = extraout_s0_00;
        if (plVar25 == (list<float,std::allocator<float>> *)&local_b4) break;
        plVar27 = plVar25;
      }
    }
  }
  local_ac = (Sound *)&local_ac;
  local_a8 = local_ac;
  for (pLVar24 = *(Level **)(this + 0x28); pLVar24 != pLVar17; pLVar24 = *(Level **)pLVar24) {
    pvVar12 = operator_new(0x10);
    if (pvVar12 != (void *)0xfffffff8) {
      *(undefined4 *)((int)pvVar12 + 8) = 0x447a0000;
      *(undefined4 *)((int)pvVar12 + 0xc) = 0;
    }
    fVar37 = (float)FUN_001c8e28(pvVar12,&local_ac);
  }
  plVar31 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)(this + 0x18);
  if (plVar31 != this_06) {
    do {
      fVar37 = (float)RopeSegment::populateAdjacentcyLists
                                (*(RopeSegment **)(plVar31 + 8),(list *)this_06);
      plVar31 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)plVar31;
    } while (this_06 != plVar31);
    plVar31 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)(this + 0x18);
    if (plVar31 != this_06) {
      do {
        fVar37 = (float)RopeSegment::pruneAdjacentcyLists(*(list **)(plVar31 + 8));
        pSVar5 = local_ac;
        for (pLVar24 = *(Level **)(this + 0x28); pLVar24 != pLVar17; pLVar24 = *(Level **)pLVar24) {
          while( true ) {
            pRVar11 = *(RopeSegment **)(plVar31 + 8) + 0x70;
            pRVar13 = *(RopeSegment **)pRVar11;
            while( true ) {
              if (pRVar13 == pRVar11) goto LAB_00164602;
              if (*(int *)(pLVar24 + 8) == *(int *)(pRVar13 + 8)) break;
              pRVar13 = *(RopeSegment **)pRVar13;
            }
            fVar38 = (float)RopeSegment::distanceFromPoint
                                      (*(RopeSegment **)(plVar31 + 8),
                                       (TVector *)(*(int *)(pLVar24 + 8) + 0xc));
            fVar37 = extraout_s0_02;
            if (*(float *)(pSVar5 + 8) <= fVar38) break;
            iVar21 = *(int *)(plVar31 + 8);
            *(float *)(pSVar5 + 8) = fVar38;
            *(int *)(pSVar5 + 0xc) = iVar21;
            pLVar24 = *(Level **)pLVar24;
            pSVar5 = *(Sound **)pSVar5;
            if (pLVar17 == pLVar24) goto LAB_0016460c;
          }
LAB_00164602:
          pSVar5 = *(Sound **)pSVar5;
        }
LAB_0016460c:
        plVar31 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)plVar31;
      } while (this_06 != plVar31);
      plVar31 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)(this + 0x18);
      local_a4 = (Sound *)&local_a4;
      local_a0 = local_a4;
      if (this_06 != plVar31) {
        do {
          while (((iVar21 = *(int *)(plVar31 + 8), *(int *)(iVar21 + 0x38) == iVar21 + 0x38 ||
                  (*(int *)(iVar21 + 0x60) == iVar21 + 0x60)) && (*(float *)(iVar21 + 0x68) < 8.0)))
          {
            pvVar12 = operator_new(0xc);
            if (pvVar12 != (void *)0xfffffff8) {
              *(undefined4 *)((int)pvVar12 + 8) = *(undefined4 *)(plVar31 + 8);
            }
            fVar37 = (float)FUN_001c8e28(pvVar12,&local_a4);
            plVar31 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)plVar31;
            pSVar5 = local_a4;
            if (this_06 == plVar31) goto joined_r0x0016467a;
          }
          plVar31 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)plVar31;
          pSVar5 = local_a4;
        } while (this_06 != plVar31);
joined_r0x0016467a:
        for (; pSVar5 != (Sound *)&local_a4; pSVar5 = *(Sound **)pSVar5) {
          iVar21 = 0;
          pSVar22 = pSVar5 + 8;
          pRVar11 = *(RopeSegment **)pSVar22;
          do {
            pRVar13 = *(RopeSegment **)(pRVar11 + iVar21 * 0x28 + 0x38);
            if (pRVar13 != pRVar11 + iVar21 * 0x28 + 0x38) {
              do {
                std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::remove
                          ((list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)
                           (*(int *)(pRVar13 + 8) + 0x38),(RopeSegment **)pSVar22);
                std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::remove
                          ((list<game::RopeSegment*,std::allocator<game::RopeSegment*>> *)
                           (*(int *)(pRVar13 + 8) + 0x60),(RopeSegment **)pSVar22);
                pRVar11 = *(RopeSegment **)(pSVar5 + 8);
                pRVar13 = *(RopeSegment **)pRVar13;
              } while (pRVar13 != pRVar11 + iVar21 * 0x28 + 0x38);
            }
            iVar21 = iVar21 + 1;
          } while (iVar21 != 2);
          *(float *)this = *(float *)this - *(float *)(pRVar11 + 0x68);
          fVar37 = (float)std::list<game::RopeSegment*,std::allocator<game::RopeSegment*>>::remove
                                    (this_06,(RopeSegment **)pSVar22);
          pRVar11 = *(RopeSegment **)(pSVar5 + 8);
          if (pRVar11 != (RopeSegment *)0x0) {
            RopeSegment::~RopeSegment(pRVar11);
            operator_delete(pRVar11);
            fVar37 = extraout_s0_01;
          }
        }
      }
      goto LAB_00164df8;
    }
  }
  local_a4 = (Sound *)&local_a4;
  local_a0 = local_a4;
LAB_00164df8:
  pSVar5 = local_ac;
  for (pLVar24 = *(Level **)(this + 0x28); pLVar24 != pLVar17; pLVar24 = *(Level **)pLVar24) {
    while( true ) {
      this_05 = *(Bug **)(pLVar24 + 8);
      if (*(int *)(this_05 + 0x14) == 0) break;
      fVar37 = (float)Bug::setRope(this_05,*(RopeSegment **)(pSVar5 + 0xc),fVar37);
      iVar21 = *(int *)(pLVar24 + 8);
      fVar38 = *(float *)(*(int *)(iVar21 + 0x18) + 0x6c);
      *(undefined4 *)(iVar21 + 0x2c) = 0;
      if (fVar38 < 0.0) {
        fVar38 = fVar38 + 3.1415927;
      }
      else {
        fVar38 = fVar38 - 3.1415927;
      }
      *(float *)(iVar21 + 0x24) = fVar38;
      *(float *)(iVar21 + 0x28) = fVar38;
      pLVar24 = *(Level **)pLVar24;
      pSVar5 = *(Sound **)pSVar5;
      if (pLVar17 == pLVar24) goto LAB_00164ede;
    }
    fVar37 = (float)Bug::setRope(this_05,*(RopeSegment **)(pSVar5 + 0xc),fVar37);
    iVar21 = *(int *)(pLVar24 + 8);
    uVar35 = *(undefined4 *)(*(int *)(iVar21 + 0x18) + 0x6c);
    *(undefined4 *)(iVar21 + 0x2c) = 0;
    *(undefined4 *)(iVar21 + 0x24) = uVar35;
    *(undefined4 *)(iVar21 + 0x28) = uVar35;
    pSVar5 = *(Sound **)pSVar5;
  }
LAB_00164ede:
  plVar31 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)(this + 0x18);
  if (this[0x11] != (Level)0x0) {
    for (; this_06 != plVar31;
        plVar31 = *(list<game::RopeSegment*,std::allocator<game::RopeSegment*>> **)plVar31) {
      (**(code **)(**(int **)(*(int *)(plVar31 + 8) + 4) + 0x14))
                (*(int **)(*(int *)(plVar31 + 8) + 4),0xff,0xff,0xff,0);
    }
  }
  pSVar5 = local_a4;
  if (local_a4 != (Sound *)&local_a4) {
    while( true ) {
      pSVar22 = *(Sound **)pSVar5;
      operator_delete(pSVar5);
      if (pSVar22 == (Sound *)&local_a4) break;
      pSVar5 = pSVar22;
    }
  }
  pSVar5 = local_ac;
  if (local_ac != (Sound *)&local_ac) {
    while( true ) {
      pSVar22 = *(Sound **)pSVar5;
      operator_delete(pSVar5);
      if (pSVar22 == (Sound *)&local_ac) break;
      pSVar5 = pSVar22;
    }
  }
  plVar14 = local_bc;
  if (local_bc !=
      (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
       *)&local_bc) {
    while( true ) {
      plVar29 = *(list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
                  **)plVar14;
      operator_delete(plVar14);
      if (plVar29 ==
          (list<std::pair<game::RopeSegment*,float>,std::allocator<std::pair<game::RopeSegment*,float>>>
           *)&local_bc) break;
      plVar14 = plVar29;
    }
  }
  if (local_5c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(this);
  }
  return;
}


