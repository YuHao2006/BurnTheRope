/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00121b1c sys::menu::MenuTextElement::writeText */

/* sys::menu::MenuTextElement::writeText(std::wstring const&) */

void sys::menu::MenuTextElement::writeText(wstring *param_1)

{
  FUN_001ecd3c(param_1 + 0x94);
  gfx::Text::changeText(*(Text **)(param_1 + 0xa0),param_1 + 0x94);
  adjustPosition((MenuTextElement *)param_1);
  return;
}



/* 0x00121b70 sys::menu::MenuTextElement::MenuTextElement */

/* sys::menu::MenuTextElement::MenuTextElement(sys::menu::EntityMenu*, menuText const&) */

void __thiscall
sys::menu::MenuTextElement::MenuTextElement
          (MenuTextElement *this,EntityMenu *param_1,menuText *param_2)

{
  undefined1 *local_1b0 [97];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)(param_2 + 0x1c));
  *(undefined ***)this = &PTR__MenuTextElement_1_00241018;
  *(undefined **)(this + 0x94) = &DAT_0024ba14;
  *(undefined4 *)(this + 0x98) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(this + 0x9c) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(this + 0xa4) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)(this + 0x74);
  *(undefined4 *)(this + 0xac) = *(undefined4 *)(this + 0x78);
  *(undefined4 *)(this + 0xb0) = *(undefined4 *)(param_2 + 0x18);
  local_1b0[0] = &DAT_0024ba2c;
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(local_1b0,param_2);
}



/* 0x00121fd0 sys::menu::MenuTextElement::~MenuTextElement */

/* sys::menu::MenuTextElement::~MenuTextElement() */

void __thiscall sys::menu::MenuTextElement::~MenuTextElement(MenuTextElement *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_1c [8];
  
  *(undefined ***)this = &PTR__MenuTextElement_1_00241018;
  if (*(int **)(this + 0xa0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa0) + 4))();
  }
  puVar2 = (undefined4 *)(*(int *)(this + 0x94) + -0xc);
  if (puVar2 != &DAT_0024ba08) {
    iVar1 = FUN_001fc7b0(*(int *)(this + 0x94) + -4,0xffffffff);
    if (iVar1 < 1) {
      FUN_001ec0f8(puVar2,auStack_1c);
    }
  }
  *(undefined ***)this = &PTR__MenuElement_1_00240a40;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x60) + -0xc,auStack_1c);
}



/* 0x001220c4 sys::menu::MenuTextElement::~MenuTextElement */

/* sys::menu::MenuTextElement::~MenuTextElement() */

void __thiscall sys::menu::MenuTextElement::~MenuTextElement(MenuTextElement *this)

{
  ~MenuTextElement(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001220d8 sys::menu::MenuTimerElement::GotMsgStartMenuTimer */

/* sys::menu::MenuTimerElement::GotMsgStartMenuTimer(sys::msg::MsgStartMenuTimer const&) */

void sys::menu::MenuTimerElement::GotMsgStartMenuTimer(MsgStartMenuTimer *param_1)

{
  int iVar1;
  int in_r1;
  
  iVar1 = MenuElement::isMyMsg((string *)param_1);
  if ((iVar1 != 0) && (iVar1 = __aeabi_fcmplt(*(undefined4 *)(param_1 + 0x98),0), iVar1 != 0)) {
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(in_r1 + 0x14);
    if (**(char **)(in_r1 + 0x10) != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(param_1 + 0x60,in_r1 + 0x10);
    }
  }
  return;
}



/* 0x00122160 sys::menu::MenuTimerElement::tick */

/* sys::menu::MenuTimerElement::tick(float) */

void __thiscall sys::menu::MenuTimerElement::tick(MenuTimerElement *this,float param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_34 [4];
  undefined **local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  
  MenuElement::tick((float)this);
  uVar2 = *(undefined4 *)(this + 0x94);
  uVar3 = *(undefined4 *)(this + 0x98);
  iVar1 = __aeabi_fcmpgt(uVar2,uVar3);
  if ((iVar1 != 0) && (iVar1 = __aeabi_fcmpge(uVar3,0), iVar1 != 0)) {
    *(undefined4 *)(this + 0x98) = 0xbf800000;
    local_2c = 0;
    local_30 = &PTR__MsgTimerFinished_1_00240528;
    FUN_001ef088(auStack_28,this + 0x60);
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_24,"MsgTimerFinished",auStack_34);
  }
  uVar2 = __addsf3(uVar2,param_1);
  *(undefined4 *)(this + 0x94) = uVar2;
  return;
}



/* 0x00122280 sys::menu::MenuTimerElement::MenuTimerElement */

/* sys::menu::MenuTimerElement::MenuTimerElement(sys::menu::EntityMenu*, menuTimer const&) */

void __thiscall
sys::menu::MenuTimerElement::MenuTimerElement
          (MenuTimerElement *this,EntityMenu *param_1,menuTimer *param_2)

{
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)param_2);
  *(undefined ***)this = &PTR__MenuTimerElement_1_00241050;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = *(undefined4 *)(param_2 + 0x34);
  FUN_001ef088(this + 0x9c,this + 0x60);
                    /* WARNING: Subroutine does not return */
  operator_new(0x14);
}



/* 0x001223b0 sys::menu::MenuTimerElement::~MenuTimerElement */

/* sys::menu::MenuTimerElement::~MenuTimerElement() */

void __thiscall sys::menu::MenuTimerElement::~MenuTimerElement(MenuTimerElement *this)

{
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MenuTimerElement_1_00241050;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x9c) + -0xc,auStack_14);
}



/* 0x00122460 sys::menu::MenuTimerElement::~MenuTimerElement */

/* sys::menu::MenuTimerElement::~MenuTimerElement() */

void __thiscall sys::menu::MenuTimerElement::~MenuTimerElement(MenuTimerElement *this)

{
  ~MenuTimerElement(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00122474 sys::menu::MenuTotalScore::~MenuTotalScore */

/* sys::menu::MenuTotalScore::~MenuTotalScore() */

MenuTotalScore * __thiscall sys::menu::MenuTotalScore::~MenuTotalScore(MenuTotalScore *this)

{
  *(undefined ***)this = &PTR__MenuTotalScore_1_00241088;
  MenuTextElement::~MenuTextElement((MenuTextElement *)this);
  return this;
}



/* 0x00122498 sys::menu::MenuTotalScore::~MenuTotalScore */

/* sys::menu::MenuTotalScore::~MenuTotalScore() */

void __thiscall sys::menu::MenuTotalScore::~MenuTotalScore(MenuTotalScore *this)

{
  ~MenuTotalScore(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001224f0 sys::menu::MenuTotalScore::MenuTotalScore */

/* sys::menu::MenuTotalScore::MenuTotalScore(sys::menu::EntityMenu*, menuTotalScore const&) */

void __thiscall
sys::menu::MenuTotalScore::MenuTotalScore
          (MenuTotalScore *this,EntityMenu *param_1,menuTotalScore *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_58 [4];
  undefined *local_54;
  char acStack_50 [52];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  MenuTextElement::MenuTextElement((MenuTextElement *)this,param_1,(menuText *)param_2);
  *(undefined ***)this = &PTR__MenuTotalScore_1_00241088;
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_00245000);
  }
  uVar3 = __extendsfdf2(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._124_4_);
  sprintf(acStack_50,"%.0f",(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  local_54 = &DAT_0024ba14;
  GameUtils::utf8TOwstring(acStack_50,(wstring *)&local_54);
  MenuTextElement::writeText((wstring *)this);
  puVar2 = (undefined4 *)(local_54 + -0xc);
  if ((puVar2 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(local_54 + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ec0f8(puVar2,auStack_58);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(this);
  }
  return;
}



/* 0x00122638 sys::menu::MenuTutorial::~MenuTutorial */

/* sys::menu::MenuTutorial::~MenuTutorial() */

MenuTutorial * __thiscall sys::menu::MenuTutorial::~MenuTutorial(MenuTutorial *this)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  
  *(undefined ***)this = &PTR__MenuTutorial_1_002410c0;
  pvVar3 = *(void **)(this + 0xe8);
  iVar2 = *(int *)(this + 0xec);
  if (iVar2 - (int)pvVar3 >> 2 != 0) {
    iVar5 = 0;
    do {
      piVar1 = *(int **)(iVar5 * 4 + (int)pvVar3);
      if (piVar1 == (int *)0x0) {
        if ((uint)(iVar2 - (int)pvVar3 >> 2) <= iVar5 + 1U) break;
      }
      else {
        (**(code **)(*piVar1 + 4))();
        pvVar3 = *(void **)(this + 0xe8);
        iVar2 = *(int *)(this + 0xec);
        if ((uint)(iVar2 - (int)pvVar3 >> 2) <= iVar5 + 1U) break;
      }
      iVar5 = iVar5 + 1;
    } while( true );
  }
  pvVar4 = *(void **)(this + 0xdc);
  iVar2 = *(int *)(this + 0xe0);
  if (iVar2 - (int)pvVar4 >> 2 != 0) {
    uVar6 = 0;
    do {
      piVar1 = *(int **)(uVar6 * 4 + (int)pvVar4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
        pvVar4 = *(void **)(this + 0xdc);
        iVar2 = *(int *)(this + 0xe0);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(iVar2 - (int)pvVar4 >> 2));
    pvVar3 = *(void **)(this + 0xe8);
  }
  if (pvVar3 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar3);
  }
  if (pvVar4 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar4);
  }
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  return this;
}



/* 0x0012270c sys::menu::MenuTutorial::~MenuTutorial */

/* sys::menu::MenuTutorial::~MenuTutorial() */

void __thiscall sys::menu::MenuTutorial::~MenuTutorial(MenuTutorial *this)

{
  ~MenuTutorial(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00122720 sys::menu::MenuTutorial::tick */

/* sys::menu::MenuTutorial::tick(float) */

void __thiscall sys::menu::MenuTutorial::tick(MenuTutorial *this,float param_1)

{
  MenuButtonElement::tick((MenuButtonElement *)this,param_1);
  return;
}



/* 0x00122728 sys::menu::MenuTutorial::gotMsgHideTutorial */

/* sys::menu::MenuTutorial::gotMsgHideTutorial(sys::msg::MsgHideTutorial const&) */

void sys::menu::MenuTutorial::gotMsgHideTutorial(MsgHideTutorial *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = MenuElement::isMyMsg((string *)param_1);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0xf4) == 5) {
      iVar1 = 5;
      if (-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) {
        iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        if (iVar1 == 0) {
          iVar1 = *(int *)(param_1 + 0xf4);
        }
        else {
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                       PersistentData::~PersistentData + 1,&DAT_00245000);
          iVar1 = *(int *)(param_1 + 0xf4);
        }
      }
      SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[iVar1 + 0xb0] = 1;
    }
    (**(code **)(*(int *)param_1 + 8))(param_1,0);
    iVar1 = *(int *)(param_1 + 0xdc);
    uVar3 = 0;
    if (*(int *)(param_1 + 0xe0) - iVar1 >> 2 != 0) {
      do {
        piVar2 = *(int **)(uVar3 * 4 + iVar1);
        uVar3 = uVar3 + 1;
        (**(code **)(*piVar2 + 0xc))(piVar2,0);
        iVar1 = *(int *)(param_1 + 0xdc);
      } while (uVar3 < (uint)(*(int *)(param_1 + 0xe0) - iVar1 >> 2));
    }
    iVar1 = *(int *)(param_1 + 0xe8);
    uVar3 = 0;
    if (*(int *)(param_1 + 0xec) - iVar1 >> 2 != 0) {
      do {
        piVar2 = *(int **)(uVar3 * 4 + iVar1);
        uVar3 = uVar3 + 1;
        (**(code **)(*piVar2 + 0xc))(piVar2,0);
        iVar1 = *(int *)(param_1 + 0xe8);
      } while (uVar3 < (uint)(*(int *)(param_1 + 0xec) - iVar1 >> 2));
    }
  }
  return;
}



/* 0x00122864 sys::menu::MenuTutorial::gotMsgActivateTutorial */

/* sys::menu::MenuTutorial::gotMsgActivateTutorial(sys::msg::MsgActivateTutorial const&) */

void __thiscall
sys::menu::MenuTutorial::gotMsgActivateTutorial(MenuTutorial *this,MsgActivateTutorial *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(this + 0xf4);
  if (iVar2 == *(int *)(param_1 + 0x10)) {
    if (-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) {
      iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar2 == 0) {
        iVar2 = *(int *)(this + 0xf4);
      }
      else {
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     PersistentData::~PersistentData + 1,&DAT_00245000);
        iVar2 = *(int *)(this + 0xf4);
      }
    }
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[iVar2 + 0xb0] == '\0') {
      (**(code **)(*(int *)this + 8))(this,1);
      iVar2 = *(int *)(this + 0xdc);
      if (*(int *)(this + 0xe0) - iVar2 >> 2 != 0) {
        uVar3 = 0;
        do {
          piVar1 = *(int **)(uVar3 * 4 + iVar2);
          uVar3 = uVar3 + 1;
          (**(code **)(*piVar1 + 0xc))(piVar1,1);
          iVar2 = *(int *)(this + 0xdc);
        } while (uVar3 < (uint)(*(int *)(this + 0xe0) - iVar2 >> 2));
      }
      iVar2 = *(int *)(this + 0xe8);
      uVar3 = 0;
      if (*(int *)(this + 0xec) - iVar2 >> 2 != 0) {
        do {
          piVar1 = *(int **)(uVar3 * 4 + iVar2);
          uVar3 = uVar3 + 1;
          (**(code **)(*piVar1 + 0xc))(piVar1,1);
          iVar2 = *(int *)(this + 0xe8);
        } while (uVar3 < (uint)(*(int *)(this + 0xec) - iVar2 >> 2));
      }
    }
  }
  return;
}



/* 0x00122c2c sys::menu::MenuTutorial::MenuTutorial */

/* sys::menu::MenuTutorial::MenuTutorial(sys::menu::EntityMenu*, menuTutorial const&) */

void __thiscall
sys::menu::MenuTutorial::MenuTutorial(MenuTutorial *this,EntityMenu *param_1,menuTutorial *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_80;
  undefined4 local_7c [22];
  
  MenuButtonElement::MenuButtonElement
            ((MenuButtonElement *)this,param_1,(menuButton *)(param_2 + 0x18));
  *(undefined ***)this = &PTR__MenuTutorial_1_002410c0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = *(undefined4 *)(param_2 + 0xe8);
  local_80 = 0;
  iVar1 = (*(int *)(param_2 + 4) - *(int *)param_2 >> 4) * -0x33333333;
  if ((iVar1 != 0) &&
     (std::vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>>::
      _M_fill_insert((vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>>
                      *)(this + 0xdc),0,iVar1,&local_80),
     *(int *)(this + 0xe0) - *(int *)(this + 0xdc) >> 2 != 0)) {
                    /* WARNING: Subroutine does not return */
    operator_new(0xb4);
  }
  iVar1 = *(int *)(param_2 + 0x10) - *(int *)(param_2 + 0xc) >> 2;
  uVar3 = iVar1 * 0x3cf3cf3d;
  iVar2 = *(int *)(this + 0xe8);
  local_7c[0] = 0;
  uVar4 = *(int *)(this + 0xec) - iVar2 >> 2;
  if (uVar4 < uVar3) {
    std::vector<sys::menu::MenuSpriteElement*,std::allocator<sys::menu::MenuSpriteElement*>>::
    _M_fill_insert((vector<sys::menu::MenuSpriteElement*,std::allocator<sys::menu::MenuSpriteElement*>>
                    *)(this + 0xe8),*(int *)(this + 0xec),uVar3 - uVar4,local_7c);
    uVar4 = *(int *)(this + 0xec) - *(int *)(this + 0xe8) >> 2;
  }
  else if (uVar3 < uVar4) {
    iVar1 = iVar2 + iVar1 * -0xc30c30c;
    *(int *)(this + 0xec) = iVar1;
    uVar4 = iVar1 - iVar2 >> 2;
  }
  if (uVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    operator_new(0x14);
  }
                    /* WARNING: Subroutine does not return */
  operator_new(0x9c);
}



/* 0x00122f18 sys::menu::MenuUnlockMap::doTouchUp */

/* sys::menu::MenuUnlockMap::doTouchUp() */

void __thiscall sys::menu::MenuUnlockMap::doTouchUp(MenuUnlockMap *this)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [12];
  
  if (this[0x102] != (MenuUnlockMap)0x0) {
    return;
  }
  this[0x102] = (MenuUnlockMap)0x1;
  MenuButtonElement::doTouchUp((MenuButtonElement *)this);
  *(undefined4 *)(this + 0xe4) = *(undefined4 *)(this + 0xdc);
  uVar1 = __addsf3(*(undefined4 *)(this + 0xf0));
  *(undefined4 *)(this + 0xec) = uVar1;
  iVar2 = *(int *)(this + 0x10c);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
    if ((*(int **)(this + 0x10c))[1] == 0) {
      (**(code **)(**(int **)(this + 0x10c) + 4))();
    }
  }
  *(undefined4 *)(this + 0x10c) = 0;
  iVar2 = EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar2 == 3) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_24,"nextLevel",auStack_2c);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_28,"level_selection",auStack_30);
}



/* 0x00123148 sys::menu::MenuUnlockMap::tick */

/* sys::menu::MenuUnlockMap::tick(float) */

void __thiscall sys::menu::MenuUnlockMap::tick(MenuUnlockMap *this,float param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  int *piVar9;
  undefined4 uVar10;
  
  MenuButtonElement::tick((MenuButtonElement *)this,param_1);
  uVar2 = __addsf3(param_1,*(undefined4 *)(this + 0xdc));
  *(undefined4 *)(this + 0xdc) = uVar2;
  if ((this[0x101] != (MenuUnlockMap)0x0) && (*(float *)(this + 0x10c) != 0.0)) {
    gfx::AEAnim::tick(*(float *)(this + 0x10c));
    iVar3 = gfx::AEAnim::playing(*(AEAnim **)(this + 0x10c));
    if (iVar3 == 0) {
      Ref<sys::gfx::AEAnim>::DefRef((Ref<sys::gfx::AEAnim> *)(this + 0x10c));
      *(undefined4 *)(this + 0x10c) = 0;
    }
  }
  if ((this[0x103] != (MenuUnlockMap)0x0) && (this[0x101] == (MenuUnlockMap)0x0)) {
    this[0x101] = (MenuUnlockMap)0x1;
    iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    piVar9 = *(int **)(this + 0x10c);
    iVar6 = *piVar9;
    uVar2 = __floatsisf(*(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90));
    uVar2 = __mulsf3(uVar2,0x3f000000);
    uVar4 = __floatsisf(*(undefined4 *)(iVar3 + 0x94));
    uVar4 = __mulsf3(uVar4,0x3f000000);
    (**(code **)(iVar6 + 8))(piVar9,uVar2,uVar4);
    gfx::AEAnim::setTime(*(float *)(this + 0x10c));
    *(undefined4 *)(*(int *)(this + 0x10c) + 0xa0) = 0x3f800000;
    (**(code **)(**(int **)(this + 0x10c) + 0x10))(*(int **)(this + 0x10c),1);
  }
  uVar2 = *(undefined4 *)(this + 0xdc);
  uVar4 = *(undefined4 *)(this + 0xe4);
  iVar3 = __aeabi_fcmpgt(uVar2,uVar4);
  if (iVar3 != 0) {
    uVar10 = *(undefined4 *)(this + 0xec);
    iVar3 = __aeabi_fcmple(uVar2,uVar10);
    if (iVar3 != 0) {
      uVar2 = __subsf3(uVar2,uVar4);
      uVar4 = __subsf3(uVar10,uVar4);
      uVar2 = __divsf3(uVar2,uVar4);
      uVar2 = __subsf3(0x3f800000,uVar2);
      __mulsf3(uVar2,0x437f0000);
      uVar1 = __fixunssfsi();
      pcVar8 = *(code **)(**(int **)(this + 0x94) + 0x14);
      uVar2 = (**(code **)(**(int **)(this + 0x94) + 0x18))();
      uVar4 = (**(code **)(**(int **)(this + 0x94) + 0x1c))();
      piVar9 = *(int **)(this + 0x94);
      uVar10 = (**(code **)(*piVar9 + 0x20))(piVar9);
      (*pcVar8)(piVar9,uVar2,uVar4,uVar10,uVar1);
      iVar3 = *(int *)(this + 0xf4);
      uVar7 = 0;
      if (*(int *)(this + 0xf8) - iVar3 >> 2 != 0) {
        do {
          iVar6 = uVar7 * 4;
          uVar7 = uVar7 + 1;
          piVar9 = *(int **)(*(int *)(iVar3 + iVar6) + 0xa0);
          pcVar8 = *(code **)(*piVar9 + 0x14);
          uVar2 = (**(code **)(*piVar9 + 0x18))(piVar9);
          uVar4 = (**(code **)(**(int **)(*(int *)(*(int *)(this + 0xf4) + iVar6) + 0xa0) + 0x1c))()
          ;
          uVar10 = (**(code **)(**(int **)(*(int *)(*(int *)(this + 0xf4) + iVar6) + 0xa0) + 0x20))
                             ();
          (*pcVar8)(piVar9,uVar2,uVar4,uVar10,uVar1);
          iVar3 = *(int *)(this + 0xf4);
        } while (uVar7 < (uint)(*(int *)(this + 0xf8) - iVar3 >> 2));
      }
      if (*(int **)(this + 0x108) == (int *)0x0) {
        return;
      }
      iVar3 = **(int **)(this + 0x108);
      pcVar8 = *(code **)(iVar3 + 0x14);
      uVar2 = (**(code **)(iVar3 + 0x18))();
      uVar4 = (**(code **)(**(int **)(this + 0x108) + 0x1c))();
      piVar9 = *(int **)(this + 0x108);
      uVar10 = (**(code **)(*piVar9 + 0x20))(piVar9);
      (*pcVar8)(piVar9,uVar2,uVar4,uVar10,uVar1);
      return;
    }
  }
  uVar10 = *(undefined4 *)(this + 0xe0);
  iVar3 = __aeabi_fcmpgt(uVar2,uVar10);
  if (iVar3 != 0) {
    uVar5 = *(undefined4 *)(this + 0xe8);
    iVar3 = __aeabi_fcmple(uVar2);
    if (iVar3 != 0) {
      uVar2 = __subsf3(uVar2,uVar10);
      uVar4 = __subsf3(uVar5,uVar10);
      uVar2 = __divsf3(uVar2,uVar4);
      __mulsf3(uVar2,0x437f0000);
      uVar1 = __fixunssfsi();
      pcVar8 = *(code **)(**(int **)(this + 0x94) + 0x14);
      uVar2 = (**(code **)(**(int **)(this + 0x94) + 0x18))();
      uVar4 = (**(code **)(**(int **)(this + 0x94) + 0x1c))();
      piVar9 = *(int **)(this + 0x94);
      uVar10 = (**(code **)(*piVar9 + 0x20))(piVar9);
      (*pcVar8)(piVar9,uVar2,uVar4,uVar10,uVar1);
      iVar3 = *(int *)(this + 0xf4);
      uVar7 = 0;
      if (*(int *)(this + 0xf8) - iVar3 >> 2 != 0) {
        do {
          iVar6 = uVar7 * 4;
          uVar7 = uVar7 + 1;
          piVar9 = *(int **)(*(int *)(iVar3 + iVar6) + 0xa0);
          pcVar8 = *(code **)(*piVar9 + 0x14);
          uVar2 = (**(code **)(*piVar9 + 0x18))(piVar9);
          uVar4 = (**(code **)(**(int **)(*(int *)(*(int *)(this + 0xf4) + iVar6) + 0xa0) + 0x1c))()
          ;
          uVar10 = (**(code **)(**(int **)(*(int *)(*(int *)(this + 0xf4) + iVar6) + 0xa0) + 0x20))
                             ();
          (*pcVar8)(piVar9,uVar2,uVar4,uVar10,uVar1);
          iVar3 = *(int *)(this + 0xf4);
        } while (uVar7 < (uint)(*(int *)(this + 0xf8) - iVar3 >> 2));
      }
      if (*(int **)(this + 0x108) != (int *)0x0) {
        iVar3 = **(int **)(this + 0x108);
        pcVar8 = *(code **)(iVar3 + 0x14);
        uVar2 = (**(code **)(iVar3 + 0x18))();
        uVar4 = (**(code **)(**(int **)(this + 0x108) + 0x1c))();
        piVar9 = *(int **)(this + 0x108);
        uVar10 = (**(code **)(*piVar9 + 0x20))(piVar9);
        (*pcVar8)(piVar9,uVar2,uVar4,uVar10,uVar1);
      }
      if (this[0x100] != (MenuUnlockMap)0x0) {
        return;
      }
      if (this[0xc] == (MenuUnlockMap)0x0) {
        return;
      }
      this[0x100] = (MenuUnlockMap)0x1;
      audio::Sound::Play("audio/sfx/unlock_world.wav",1.0);
      return;
    }
  }
  iVar3 = __aeabi_fcmplt(uVar4,0);
  if ((iVar3 == 0) || (iVar3 = __aeabi_fcmpgt(uVar2,*(undefined4 *)(this + 0xe8)), iVar3 == 0)) {
    iVar3 = __aeabi_fcmpgt(uVar2,*(undefined4 *)(this + 0xec));
    if (iVar3 != 0) {
      pcVar8 = *(code **)(**(int **)(this + 0x94) + 0x14);
      uVar2 = (**(code **)(**(int **)(this + 0x94) + 0x18))();
      uVar4 = (**(code **)(**(int **)(this + 0x94) + 0x1c))();
      piVar9 = *(int **)(this + 0x94);
      uVar10 = (**(code **)(*piVar9 + 0x20))(piVar9);
      (*pcVar8)(piVar9,uVar2,uVar4,uVar10,0);
      iVar3 = *(int *)(this + 0xf4);
      uVar7 = 0;
      if (*(int *)(this + 0xf8) - iVar3 >> 2 != 0) {
        do {
          iVar6 = uVar7 * 4;
          uVar7 = uVar7 + 1;
          piVar9 = *(int **)(*(int *)(iVar3 + iVar6) + 0xa0);
          pcVar8 = *(code **)(*piVar9 + 0x14);
          uVar2 = (**(code **)(*piVar9 + 0x18))(piVar9);
          uVar4 = (**(code **)(**(int **)(*(int *)(*(int *)(this + 0xf4) + iVar6) + 0xa0) + 0x1c))()
          ;
          uVar10 = (**(code **)(**(int **)(*(int *)(*(int *)(this + 0xf4) + iVar6) + 0xa0) + 0x20))
                             ();
          (*pcVar8)(piVar9,uVar2,uVar4,uVar10,0);
          iVar3 = *(int *)(this + 0xf4);
        } while (uVar7 < (uint)(*(int *)(this + 0xf8) - iVar3 >> 2));
      }
      if (*(int **)(this + 0x108) != (int *)0x0) {
        iVar3 = **(int **)(this + 0x108);
        pcVar8 = *(code **)(iVar3 + 0x14);
        uVar2 = (**(code **)(iVar3 + 0x18))();
        uVar4 = (**(code **)(**(int **)(this + 0x108) + 0x1c))();
        piVar9 = *(int **)(this + 0x108);
        uVar10 = (**(code **)(*piVar9 + 0x20))(piVar9);
        (*pcVar8)(piVar9,uVar2,uVar4,uVar10,0);
      }
    }
  }
  else {
    pcVar8 = *(code **)(**(int **)(this + 0x94) + 0x14);
    uVar2 = (**(code **)(**(int **)(this + 0x94) + 0x18))();
    uVar4 = (**(code **)(**(int **)(this + 0x94) + 0x1c))();
    piVar9 = *(int **)(this + 0x94);
    uVar10 = (**(code **)(*piVar9 + 0x20))(piVar9);
    (*pcVar8)(piVar9,uVar2,uVar4,uVar10,0xff);
    iVar3 = *(int *)(this + 0xf4);
    uVar7 = 0;
    if (*(int *)(this + 0xf8) - iVar3 >> 2 != 0) {
      do {
        iVar6 = uVar7 * 4;
        uVar7 = uVar7 + 1;
        piVar9 = *(int **)(*(int *)(iVar3 + iVar6) + 0xa0);
        pcVar8 = *(code **)(*piVar9 + 0x14);
        uVar2 = (**(code **)(*piVar9 + 0x18))(piVar9);
        uVar4 = (**(code **)(**(int **)(*(int *)(*(int *)(this + 0xf4) + iVar6) + 0xa0) + 0x1c))();
        uVar10 = (**(code **)(**(int **)(*(int *)(*(int *)(this + 0xf4) + iVar6) + 0xa0) + 0x20))();
        (*pcVar8)(piVar9,uVar2,uVar4,uVar10,0xff);
        iVar3 = *(int *)(this + 0xf4);
      } while (uVar7 < (uint)(*(int *)(this + 0xf8) - iVar3 >> 2));
    }
    if (*(int **)(this + 0x108) != (int *)0x0) {
      iVar3 = **(int **)(this + 0x108);
      pcVar8 = *(code **)(iVar3 + 0x14);
      uVar2 = (**(code **)(iVar3 + 0x18))();
      uVar4 = (**(code **)(**(int **)(this + 0x108) + 0x1c))();
      piVar9 = *(int **)(this + 0x108);
      uVar10 = (**(code **)(*piVar9 + 0x20))(piVar9);
      (*pcVar8)(piVar9,uVar2,uVar4,uVar10,0xff);
      if ((*(int *)(this + 0x108) != 0) && (this[0x103] == (MenuUnlockMap)0x0)) {
        this[0x103] = (MenuUnlockMap)0x1;
      }
    }
  }
  return;
}



/* 0x001236c8 sys::menu::MenuUnlockMap::~MenuUnlockMap */

/* sys::menu::MenuUnlockMap::~MenuUnlockMap() */

MenuUnlockMap * __thiscall sys::menu::MenuUnlockMap::~MenuUnlockMap(MenuUnlockMap *this)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  
  *(undefined ***)this = &PTR__MenuUnlockMap_1_00241118;
  if (*(int **)(this + 0x108) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x108) + 4))();
  }
  pvVar3 = *(void **)(this + 0xf4);
  iVar2 = *(int *)(this + 0xf8);
  uVar4 = 0;
  if (iVar2 - (int)pvVar3 >> 2 != 0) {
    do {
      piVar1 = *(int **)(uVar4 * 4 + (int)pvVar3);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
        pvVar3 = *(void **)(this + 0xf4);
        iVar2 = *(int *)(this + 0xf8);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(iVar2 - (int)pvVar3 >> 2));
  }
  iVar2 = *(int *)(this + 0x10c);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
    if ((*(int **)(this + 0x10c))[1] == 0) {
      (**(code **)(**(int **)(this + 0x10c) + 4))();
    }
    *(undefined4 *)(this + 0x10c) = 0;
    pvVar3 = *(void **)(this + 0xf4);
  }
  if (pvVar3 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar3);
  }
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  return this;
}



/* 0x00123784 sys::menu::MenuUnlockMap::~MenuUnlockMap */

/* sys::menu::MenuUnlockMap::~MenuUnlockMap() */

void __thiscall sys::menu::MenuUnlockMap::~MenuUnlockMap(MenuUnlockMap *this)

{
  ~MenuUnlockMap(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00123798 sys::menu::MenuUnlockMap::MenuUnlockMap */

/* sys::menu::MenuUnlockMap::MenuUnlockMap(sys::menu::EntityMenu*, menuUnlockMap const&) */

MenuUnlockMap * __thiscall
sys::menu::MenuUnlockMap::MenuUnlockMap
          (MenuUnlockMap *this,EntityMenu *param_1,menuUnlockMap *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_48 [20];
  undefined1 auStack_34 [8];
  undefined4 local_2c [2];
  
  MenuButtonElement::MenuButtonElement((MenuButtonElement *)this,param_1,(menuButton *)param_2);
  *(undefined ***)this = &PTR__MenuUnlockMap_1_00241118;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xf0) = *(undefined4 *)(param_2 + 0xf0);
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  this[0x100] = (MenuUnlockMap)0x0;
  this[0x101] = (MenuUnlockMap)0x0;
  this[0x102] = (MenuUnlockMap)0x0;
  this[0x103] = (MenuUnlockMap)0x0;
  this[0x104] = (MenuUnlockMap)0x0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  (**(code **)(**(int **)(this + 0x94) + 0x14))(*(int **)(this + 0x94),0xff,0xff,0xff,0);
  *(undefined4 *)(this + 0xe0) = *(undefined4 *)(param_2 + 0xec);
  uVar1 = __addsf3(*(undefined4 *)(param_2 + 0xf0));
  *(undefined4 *)(this + 0xe8) = uVar1;
  *(undefined4 *)(this + 0xe4) = 0xbf800000;
  *(undefined4 *)(this + 0xec) = 0xbf800000;
  iVar7 = *(int *)(param_2 + 0xe0) - *(int *)(param_2 + 0xdc) >> 4;
  uVar5 = iVar7 * -0x33333333;
  iVar3 = *(int *)(this + 0xf4);
  local_2c[0] = 0;
  uVar6 = *(int *)(this + 0xf8) - iVar3 >> 2;
  if (uVar6 < uVar5) {
    std::vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>>::
    _M_fill_insert((vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>>
                    *)(this + 0xf4),*(int *)(this + 0xf8),uVar5 - uVar6,local_2c);
    uVar6 = *(int *)(this + 0xf8) - *(int *)(this + 0xf4) >> 2;
  }
  else if (uVar5 < uVar6) {
    iVar7 = iVar3 + iVar7 * 0x33333334;
    *(int *)(this + 0xf8) = iVar7;
    uVar6 = iVar7 - iVar3 >> 2;
  }
  if (uVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    operator_new(0xb4);
  }
  iVar7 = *(int *)(param_2 + 0xe8);
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  uVar5 = *(uint *)(iVar3 + 0xc0);
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  uVar1 = *(undefined4 *)(iVar3 + 0xbc);
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  if (uVar5 < (uint)(*(int *)(iVar3 + 0x38) - *(int *)(iVar3 + 0x34) >> 3)) {
    uVar8 = *(undefined4 *)(uVar5 * 8 + *(int *)(iVar3 + 0x34));
  }
  else {
    uVar8 = 0;
  }
  if ((*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') &&
     (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0')) {
    iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (iVar7 < *(int *)(iVar3 + 0x38) - *(int *)(iVar3 + 0x34) >> 3) {
      iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      piVar2 = (int *)(iVar3 + 0x8c);
      if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) != '\0') {
        piVar2 = (int *)(iVar3 + 0x98);
      }
      uVar4 = *(undefined4 *)(*piVar2 + iVar7 * 0x2c + 0xc);
    }
    else {
      uVar4 = 0;
    }
    if (((uVar5 == iVar7 - 1U) && (iVar3 = __aeabi_fcmpgt(uVar4,uVar1), iVar3 != 0)) &&
       (iVar3 = __aeabi_fcmplt(uVar4,uVar8), iVar3 != 0)) {
      this[0x104] = (MenuUnlockMap)0x1;
      goto LAB_001339d4;
    }
  }
  if (this[0x104] == (MenuUnlockMap)0x0) {
    iVar3 = *(int *)(this + 0xf4);
    uVar5 = 0;
    if (*(int *)(this + 0xf8) - iVar3 >> 2 != 0) {
      do {
        piVar2 = *(int **)(*(int *)(uVar5 * 4 + iVar3) + 0xa0);
        (**(code **)(*piVar2 + 0x10))(piVar2,0);
        iVar3 = *(int *)(this + 0xf4);
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(*(int *)(this + 0xf8) - iVar3 >> 2));
    }
    (**(code **)(**(int **)(this + 0x94) + 0x10))(*(int **)(this + 0x94),0);
    MenuElement::enable((MenuElement *)this,false);
    return this;
  }
LAB_001339d4:
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_48,"nextLevel",auStack_34);
}



/* 0x00123d94 sys::menu::MenuZoomPic::~MenuZoomPic */

/* sys::menu::MenuZoomPic::~MenuZoomPic() */

MenuZoomPic * __thiscall sys::menu::MenuZoomPic::~MenuZoomPic(MenuZoomPic *this)

{
  *(undefined ***)this = &PTR__MenuZoomPic_1_00241170;
  if (*(int **)(this + 0xd4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xd4) + 4))();
  }
  MenuSpriteElement::~MenuSpriteElement((MenuSpriteElement *)this);
  return this;
}



/* 0x00123dd0 sys::menu::MenuZoomPic::~MenuZoomPic */

/* sys::menu::MenuZoomPic::~MenuZoomPic() */

void __thiscall sys::menu::MenuZoomPic::~MenuZoomPic(MenuZoomPic *this)

{
  ~MenuZoomPic(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00123de4 sys::menu::MenuZoomPic::GotMsgZoomOut */

/* sys::menu::MenuZoomPic::GotMsgZoomOut(sys::msg::MsgZoomOut const&) */

void __thiscall sys::menu::MenuZoomPic::GotMsgZoomOut(MenuZoomPic *this,MsgZoomOut *param_1)

{
  int iVar1;
  
  iVar1 = MenuElement::isMyMsg((string *)this);
  if (((iVar1 != 0) && (*(int *)(this + 0xcc) == 1)) && (*(int *)(this + 200) != 2)) {
    *(undefined4 *)(this + 0xc4) = 0;
    *(undefined4 *)(this + 0xb4) = *(undefined4 *)(*(int *)(this + 0x94) + 0x60);
    *(undefined4 *)(this + 0xb8) = *(undefined4 *)(*(int *)(this + 0x94) + 100);
    *(int *)(this + 0x9c) = -*(int *)(this + 0xa4);
    *(int *)(this + 0xa0) = -*(int *)(this + 0xa8);
    *(undefined4 *)(this + 0xbc) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(this + 200) = 2;
  }
  return;
}



/* 0x00123e3c sys::menu::MenuZoomPic::GotMsgZoomPic */

/* sys::menu::MenuZoomPic::GotMsgZoomPic(sys::msg::MsgZoomPic const&) */

void __thiscall sys::menu::MenuZoomPic::GotMsgZoomPic(MenuZoomPic *this,MsgZoomPic *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = MenuElement::isMyMsg((string *)this);
  if (((iVar1 != 0) && (*(int *)(this + 0xcc) == 2)) && (*(int *)(this + 200) != 1)) {
    *(undefined4 *)(this + 0xc4) = 0;
    *(undefined4 *)(this + 0xb4) = *(undefined4 *)(*(int *)(this + 0x94) + 0x60);
    *(undefined4 *)(this + 0xb8) = *(undefined4 *)(*(int *)(this + 0x94) + 100);
    iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    uVar5 = *(undefined4 *)(this + 0xc0);
    uVar2 = __floatsisf(*(undefined4 *)(param_1 + 0x10));
    __mulsf3(uVar2,uVar5);
    iVar3 = __fixsfsi();
    iVar3 = iVar3 - *(int *)(iVar1 + 0x90) / 2;
    *(int *)(this + 0x9c) = iVar3;
    uVar2 = __floatsisf(*(undefined4 *)(param_1 + 0x14));
    __mulsf3(uVar2,uVar5);
    iVar4 = __fixsfsi();
    iVar4 = iVar4 - *(int *)(iVar1 + 0x94) / 2;
    *(int *)(this + 0xa0) = iVar4;
    *(undefined4 *)(this + 0xbc) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(this + 200) = 1;
    if (iVar3 < 0) {
      *(undefined4 *)(this + 0x9c) = 0;
    }
    if (iVar4 < 0) {
      *(undefined4 *)(this + 0xa0) = 0;
    }
  }
  return;
}



/* 0x00123f48 sys::menu::MenuZoomPic::setBlurPos */

/* sys::menu::MenuZoomPic::setBlurPos() */

void __thiscall sys::menu::MenuZoomPic::setBlurPos(MenuZoomPic *this)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = *(int *)(this + 0x94);
  piVar4 = *(int **)(*(int *)(this + 0xd4) + 0x94);
  uVar1 = __divsf3(piVar4[0x2a],*(undefined4 *)(iVar5 + 0xa8));
  iVar2 = *piVar4;
  uVar3 = __mulsf3(uVar1,*(undefined4 *)(this + 0xac));
  uVar3 = __divsf3(*(undefined4 *)(iVar5 + 0x70),uVar3);
  uVar1 = __mulsf3(uVar1,*(undefined4 *)(this + 0xb0));
  uVar1 = __divsf3(*(undefined4 *)(iVar5 + 0x74),uVar1);
  (**(code **)(iVar2 + 0x28))(piVar4,uVar3,uVar1);
  (**(code **)(**(int **)(*(int *)(this + 0xd4) + 0x94) + 8))
            (*(int **)(*(int *)(this + 0xd4) + 0x94),*(undefined4 *)(*(int *)(this + 0x94) + 0x60),
             *(undefined4 *)(*(int *)(this + 0x94) + 100));
  return;
}



/* 0x00123fc8 sys::menu::MenuZoomPic::MenuZoomPic */

/* sys::menu::MenuZoomPic::MenuZoomPic(sys::menu::EntityMenu*, menuZoomPic const&) */

void __thiscall
sys::menu::MenuZoomPic::MenuZoomPic(MenuZoomPic *this,EntityMenu *param_1,menuZoomPic *param_2)

{
  MenuSpriteElement::MenuSpriteElement((MenuSpriteElement *)this,param_1,(menuSprite *)param_2);
  *(undefined ***)this = &PTR__MenuZoomPic_1_00241170;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xc0) = *(undefined4 *)(param_2 + 0xb0);
  *(undefined4 *)(this + 0xd0) = *(undefined4 *)(param_2 + 0x4c);
                    /* WARNING: Subroutine does not return */
  operator_new(0x14);
}



/* 0x00124238 sys::menu::MenuZoomPic::tick */

/* sys::menu::MenuZoomPic::tick(float) */

void __thiscall sys::menu::MenuZoomPic::tick(MenuZoomPic *this,float param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  
  MenuSpriteElement::tick((MenuSpriteElement *)this,param_1);
  if (*(int *)(this + 200) != 0) {
    uVar2 = __addsf3(param_1,*(undefined4 *)(this + 0xc4));
    *(undefined4 *)(this + 0xc4) = uVar2;
    fVar3 = (float)__divsf3(uVar2,*(undefined4 *)(this + 0xbc));
    iVar4 = __aeabi_fcmpge(fVar3,0x3f800000);
    if (iVar4 == 0) {
      __mulsf3(fVar3,0x437f0000);
      uVar1 = __fixsfsi();
    }
    else {
      uVar1 = 0xff;
      fVar3 = 1.0;
    }
    fVar6 = *(float *)(this + 0xd0);
    uVar2 = GameUtils::CubicInterpolate(fVar6,fVar6,*(float *)(this + 0xc0),fVar6,fVar3);
    if (*(int *)(this + 200) == 2) {
      fVar6 = *(float *)(this + 0xc0);
      uVar2 = GameUtils::CubicInterpolate(fVar6,fVar6,*(float *)(this + 0xd0),fVar6,fVar3);
    }
    (**(code **)(**(int **)(this + 0x94) + 0x28))(*(int **)(this + 0x94),uVar2);
    fVar7 = *(float *)(this + 0xb4);
    fVar6 = (float)__floatsisf(-*(int *)(this + 0x9c));
    uVar2 = GameUtils::CubicInterpolate(fVar7,fVar7,fVar6,fVar7,fVar3);
    fVar7 = *(float *)(this + 0xb8);
    fVar6 = (float)__floatsisf(-*(int *)(this + 0xa0));
    uVar5 = GameUtils::CubicInterpolate(fVar7,fVar7,fVar6,fVar7,fVar3);
    (**(code **)(**(int **)(this + 0x94) + 8))(*(int **)(this + 0x94),uVar2,uVar5);
    if (*(int *)(this + 200) == 2) {
      uVar2 = __subsf3(0x3f800000,fVar3);
      __mulsf3(uVar2,0x437f0000);
      uVar1 = __fixsfsi();
    }
    (**(code **)(**(int **)(*(int *)(this + 0xd4) + 0x94) + 0x14))
              (*(int **)(*(int *)(this + 0xd4) + 0x94),0xff,0xff,0xff,uVar1);
    setBlurPos(this);
    if (iVar4 != 0) {
      *(undefined4 *)(this + 0xcc) = *(undefined4 *)(this + 200);
      *(undefined4 *)(this + 200) = 0;
    }
  }
  return;
}


