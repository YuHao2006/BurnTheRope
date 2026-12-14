/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x00112940 sys::menu::MenuCheckBox::~MenuCheckBox */

/* sys::menu::MenuCheckBox::~MenuCheckBox() */

void __thiscall sys::menu::MenuCheckBox::~MenuCheckBox(MenuCheckBox *this)

{
  ~MenuCheckBox(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00112954 sys::menu::MenuCheckBox::tick */

/* sys::menu::MenuCheckBox::tick(float) */

void __thiscall sys::menu::MenuCheckBox::tick(MenuCheckBox *this,float param_1)

{
  MenuButtonElement::tick((MenuButtonElement *)this,param_1);
  return;
}



/* 0x0011295c sys::menu::MenuCheckBox::setVisible */

/* sys::menu::MenuCheckBox::setVisible(bool) */

void sys::menu::MenuCheckBox::setVisible(bool param_1)

{
  int *piVar1;
  int in_r1;
  
  piVar1 = (int *)(uint)param_1;
  MenuButtonElement::setVisible(param_1);
  if (in_r1 == 0) {
    (**(code **)(*(int *)piVar1[0x39] + 0xc))((int *)piVar1[0x39],0);
    (**(code **)(*(int *)piVar1[0x3a] + 0xc))((int *)piVar1[0x3a],0);
  }
  else {
    (**(code **)(*piVar1 + 0x3c))(piVar1);
    (**(code **)(*piVar1 + 0x3c))(piVar1);
  }
  return;
}



/* 0x00112998 sys::menu::MenuCheckBox::GotMsgSwapCheckbox */

/* sys::menu::MenuCheckBox::GotMsgSwapCheckbox(sys::msg::MsgSwapCheckbox const&) */

void sys::menu::MenuCheckBox::GotMsgSwapCheckbox(MsgSwapCheckbox *param_1)

{
  int iVar1;
  
  iVar1 = MenuElement::isMyMsg((string *)param_1);
  if (iVar1 != 0) {
    (**(code **)(*(int *)param_1 + 0x3c))(param_1);
  }
  return;
}



/* 0x001129f4 sys::menu::MenuCheckBox::setActiveOption */

/* sys::menu::MenuCheckBox::setActiveOption(int) */

void sys::menu::MenuCheckBox::setActiveOption(int param_1)

{
  int in_r1;
  
  if (in_r1 == 0) {
    (**(code **)(**(int **)(param_1 + 0xe4) + 0xc))(*(int **)(param_1 + 0xe4),1);
  }
  else {
    (**(code **)(**(int **)(param_1 + 0xe4) + 0xc))(*(int **)(param_1 + 0xe4),0);
  }
  if (in_r1 == 1) {
    (**(code **)(**(int **)(param_1 + 0xe8) + 0xc))(*(int **)(param_1 + 0xe8),1);
  }
  else {
    (**(code **)(**(int **)(param_1 + 0xe8) + 0xc))(*(int **)(param_1 + 0xe8),0);
  }
  return;
}



/* 0x00112a38 sys::menu::MenuCheckBox::swapState */

/* sys::menu::MenuCheckBox::swapState() */

void __thiscall sys::menu::MenuCheckBox::swapState(MenuCheckBox *this)

{
  *(uint *)(this + 0xdc) = (uint)(*(int *)(this + 0xdc) == 0);
  setActiveOption((int)this);
  return;
}



/* 0x00112a4c sys::menu::MenuCheckBox::MenuCheckBox */

/* sys::menu::MenuCheckBox::MenuCheckBox(sys::menu::EntityMenu*, menuCheckbox const&) */

void __thiscall
sys::menu::MenuCheckBox::MenuCheckBox(MenuCheckBox *this,EntityMenu *param_1,menuCheckbox *param_2)

{
  MenuButtonElement::MenuButtonElement((MenuButtonElement *)this,param_1,(menuButton *)param_2);
  *(undefined ***)this = &PTR__MenuCheckBox_1_002407a0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined1 **)(this + 0xe0) = &DAT_0024ba2c;
  *(undefined4 *)(this + 0xec) = 0;
                    /* WARNING: Subroutine does not return */
  operator_new(0x9c);
}



/* 0x00112b90 sys::menu::MenuConfirmPopup::setVisible */

/* sys::menu::MenuConfirmPopup::setVisible(bool) */

void __thiscall sys::menu::MenuConfirmPopup::setVisible(MenuConfirmPopup *this,bool param_1)

{
  (**(code **)(**(int **)(this + 0x94) + 0xc))();
  (**(code **)(**(int **)(this + 0x94) + 8))(*(int **)(this + 0x94),param_1);
  (**(code **)(**(int **)(this + 0x98) + 0xc))(*(int **)(this + 0x98),param_1);
  (**(code **)(**(int **)(this + 0x98) + 8))(*(int **)(this + 0x98),param_1);
  (**(code **)(**(int **)(this + 0xa0) + 0xc))(*(int **)(this + 0xa0),param_1);
  (**(code **)(**(int **)(this + 0xa8) + 0xc))(*(int **)(this + 0xa8),param_1);
  (**(code **)(**(int **)(this + 0xa4) + 0xc))(*(int **)(this + 0xa4),param_1);
  (**(code **)(**(int **)(this + 0xb8) + 0x10))(*(int **)(this + 0xb8),param_1);
  return;
}



/* 0x00112c40 sys::menu::MenuConfirmPopup::tick */

/* sys::menu::MenuConfirmPopup::tick(float) */

void sys::menu::MenuConfirmPopup::tick(float param_1)

{
  undefined4 in_r1;
  
  MenuElement::tick(param_1);
  (**(code **)(**(int **)((int)param_1 + 0x94) + 0x10))(*(int **)((int)param_1 + 0x94),in_r1);
  (**(code **)(**(int **)((int)param_1 + 0x98) + 0x10))(*(int **)((int)param_1 + 0x98),in_r1);
  (**(code **)(**(int **)((int)param_1 + 0x9c) + 0x10))(*(int **)((int)param_1 + 0x9c),in_r1);
  (**(code **)(**(int **)((int)param_1 + 0xa0) + 0x10))(*(int **)((int)param_1 + 0xa0),in_r1);
  return;
}



/* 0x00112df4 sys::menu::MenuConfirmPopup::gotMsgButtonPressed */

/* sys::menu::MenuConfirmPopup::gotMsgButtonPressed(sys::msg::MsgButtonPressedGlobal const&) */

void __thiscall
sys::menu::MenuConfirmPopup::gotMsgButtonPressed
          (MenuConfirmPopup *this,MsgButtonPressedGlobal *param_1)

{
  int iVar1;
  MsgButtonPressedGlobal *pMVar2;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [36];
  
  pMVar2 = param_1 + 8;
  iVar1 = FUN_001ee2c8(pMVar2,"confirmButton");
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_4c,&DAT_0021c41c,auStack_54);
  }
  iVar1 = FUN_001ee2c8(pMVar2,"cancelButton");
  if (iVar1 == 0) {
    (**(code **)(**(int **)(this + 0x9c) + 8))(*(int **)(this + 0x9c),0);
    (**(code **)(**(int **)(this + 0x9c) + 0xc))(*(int **)(this + 0x9c),0);
    EntityMenu::enable(*(EntityMenu **)(this + 0xac),true);
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_48,"nextLevel",auStack_50);
  }
  iVar1 = FUN_001ee2c8(pMVar2,"getFlamesButton");
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_4c,&DAT_0021c41c,auStack_54);
  }
  return;
}



/* 0x00113480 sys::menu::MenuConfirmPopup::setCanAfford */

/* sys::menu::MenuConfirmPopup::setCanAfford(bool, int, bool) */

void __thiscall
sys::menu::MenuConfirmPopup::setCanAfford
          (MenuConfirmPopup *this,bool param_1,int param_2,bool param_3)

{
  undefined1 auStack_44 [8];
  undefined1 auStack_3c [28];
  
  this[0xb4] = (MenuConfirmPopup)param_3;
  *(int *)(this + 0xb0) = param_2;
  EntityMenu::enable(*(EntityMenu **)(this + 0xac),false);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_3c,&DAT_0021c41c,auStack_44);
}



/* 0x00113744 sys::menu::MenuConfirmPopup::showOutOfOrder */

/* sys::menu::MenuConfirmPopup::showOutOfOrder() */

void __thiscall sys::menu::MenuConfirmPopup::showOutOfOrder(MenuConfirmPopup *this)

{
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [36];
  
  EntityMenu::enable(*(EntityMenu **)(this + 0xac),false);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_48,&DAT_0021c41c,auStack_50);
}



/* 0x001139a0 sys::menu::MenuConfirmPopup::MenuConfirmPopup */

/* sys::menu::MenuConfirmPopup::MenuConfirmPopup(sys::menu::EntityMenu*, menuConfirmPopup const&) */

void __thiscall
sys::menu::MenuConfirmPopup::MenuConfirmPopup
          (MenuConfirmPopup *this,EntityMenu *param_1,menuConfirmPopup *param_2)

{
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)(param_2 + 0x364));
  *(undefined ***)this = &PTR__MenuConfirmPopup_1_00240850;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  this[0xb4] = (MenuConfirmPopup)0x0;
  *(undefined4 *)(this + 0xb8) = 0;
                    /* WARNING: Subroutine does not return */
  operator_new(0x9c);
}



/* 0x00113c34 sys::menu::MenuConfirmPopup::~MenuConfirmPopup */

/* sys::menu::MenuConfirmPopup::~MenuConfirmPopup() */

void __thiscall sys::menu::MenuConfirmPopup::~MenuConfirmPopup(MenuConfirmPopup *this)

{
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MenuConfirmPopup_1_00240850;
  if (*(int **)(this + 0x94) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x94) + 4))();
  }
  if (*(int **)(this + 0x98) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x98) + 4))();
  }
  if (*(int **)(this + 0xa0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa0) + 4))();
  }
  if (*(int **)(this + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa8) + 4))();
  }
  if (*(int **)(this + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa4) + 4))();
  }
  if (*(int **)(this + 0xb8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xb8) + 4))();
  }
  if (*(int **)(this + 0x9c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x9c) + 4))();
  }
  *(undefined ***)this = &PTR__MenuElement_1_00240a40;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x60) + -0xc,auStack_14);
}



/* 0x00113d40 sys::menu::MenuConfirmPopup::~MenuConfirmPopup */

/* sys::menu::MenuConfirmPopup::~MenuConfirmPopup() */

void __thiscall sys::menu::MenuConfirmPopup::~MenuConfirmPopup(MenuConfirmPopup *this)

{
  ~MenuConfirmPopup(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00113f10 sys::menu::MenuContext::GotMsgStartFader */

/* sys::menu::MenuContext::GotMsgStartFader(sys::msg::MsgStartFader const&) */

void sys::menu::MenuContext::GotMsgStartFader(MsgStartFader *param_1)

{
  int iVar1;
  int in_r1;
  
  iVar1 = __aeabi_fcmplt(*(undefined4 *)(param_1 + 0x9c),0);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(in_r1 + 0x10);
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(in_r1 + 0x14);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(in_r1 + 0x18);
  }
  return;
}



/* 0x0011426c sys::menu::MenuContext::queueNewMenu */

/* sys::menu::MenuContext::queueNewMenu(std::string const&) */

void sys::menu::MenuContext::queueNewMenu(string *param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(param_1 + 0x14);
}



/* 0x0011427c sys::menu::MenuContext::GotMsgLoadMenu */

/* sys::menu::MenuContext::GotMsgLoadMenu(sys::msg::MsgLoadMenu const&) */

void __thiscall sys::menu::MenuContext::GotMsgLoadMenu(MenuContext *this,MsgLoadMenu *param_1)

{
  int iVar1;
  undefined1 auStack_24 [4];
  
  iVar1 = FUN_001ee2c8(param_1 + 0x10,"__LAST__MENU__");
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0xb0);
    FUN_001cbe6c(iVar1,"help_menu2");
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)(iVar1 + 8) + -0xc,auStack_24);
  }
                    /* WARNING: Subroutine does not return */
  operator_new(0xc);
}



/* 0x001143dc sys::menu::MenuContext::unloadHUD */

/* sys::menu::MenuContext::unloadHUD() */

bool __thiscall sys::menu::MenuContext::unloadHUD(MenuContext *this)

{
  bool bVar1;
  
  bVar1 = false;
  if (*(int *)(this + 0x28) == 3) {
    if (*(int *)(this + 0x24) == 0) {
      if (*(int **)(this + 0xc) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0xc) + 4))();
        *(undefined4 *)(this + 0xc) = 0;
      }
    }
    else {
      bVar1 = *(int *)(this + 0x24) == 1;
    }
  }
  return bVar1;
}



/* 0x0011440c sys::menu::MenuContext::unload */

/* sys::menu::MenuContext::unload() */

void __thiscall sys::menu::MenuContext::unload(MenuContext *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x30);
  if (iVar1 == 0) {
    iVar1 = unloadHUD(this);
    if (iVar1 == 0) {
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
    }
    else {
      *(undefined4 *)(this + 0x30) = 4;
      *(undefined4 *)(this + 0x2c) = *(undefined4 *)(this + 0x28);
      *(undefined4 *)(this + 0x28) = 6;
      *(undefined4 *)(this + 0x24) = 0;
    }
  }
  else if ((-1 < iVar1) && (iVar1 < 4)) {
    *(undefined4 *)(this + 0x30) = 4;
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)(this + 0x28);
    *(undefined4 *)(this + 0x28) = 6;
    *(undefined4 *)(this + 0x24) = 0;
  }
  return;
}



/* 0x00114450 sys::menu::MenuContext::enable */

/* sys::menu::MenuContext::enable(bool) */

void __thiscall sys::menu::MenuContext::enable(MenuContext *this,bool param_1)

{
  this[0x21] = (MenuContext)param_1;
  if (*(EntityMenu **)(this + 0xc) != (EntityMenu *)0x0) {
    EntityMenu::enable(*(EntityMenu **)(this + 0xc),param_1);
  }
  return;
}



/* 0x00114464 sys::menu::MenuContext::RefreshBatchers */

/* sys::menu::MenuContext::RefreshBatchers() */

void __thiscall sys::menu::MenuContext::RefreshBatchers(MenuContext *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(this + 0x8c);
  if (*(int *)(this + 0x90) - iVar2 >> 2 != 0) {
    uVar3 = 0;
    do {
      gfx::GfxManager::Remove
                (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance,
                 *(Gfx **)(uVar3 * 4 + iVar2));
      iVar2 = *(int *)(this + 0x8c);
      uVar3 = uVar3 + 1;
      uVar1 = *(int *)(this + 0x90) - iVar2 >> 2;
    } while (uVar3 < uVar1);
    if (uVar1 != 0) {
      uVar3 = 0;
      do {
        gfx::GfxManager::Add((Gfx *)Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance);
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(*(int *)(this + 0x90) - *(int *)(this + 0x8c) >> 2));
    }
  }
  return;
}



/* 0x00114624 sys::menu::MenuContext::createMenuXML */

/* sys::menu::MenuContext::createMenuXML() */

void sys::menu::MenuContext::createMenuXML(void)

{
  undefined1 auStack_4c [12];
  undefined **local_40;
  undefined4 local_3c;
  undefined1 *local_38;
  undefined1 auStack_34 [16];
  
  local_3c = 0;
  local_40 = &PTR__MsgOnMenuLoadGlobal_1_00240940;
  local_38 = &DAT_0024ba2c;
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_34,"MsgOnMenuLoadGlobal",auStack_4c);
}



/* 0x00114920 sys::menu::MenuContext::loadMenuFromXml */

/* sys::menu::MenuContext::loadMenuFromXml(std::string const&, bool) */

void sys::menu::MenuContext::loadMenuFromXml(string *param_1,bool param_2)

{
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(param_1 + 0x18,param_1 + 0x1c);
}



/* 0x00114b78 sys::menu::MenuContext::loadHUD */

/* sys::menu::MenuContext::loadHUD() */

bool __thiscall sys::menu::MenuContext::loadHUD(MenuContext *this)

{
  bool bVar1;
  
  bVar1 = false;
  if (*(int *)(this + 0x28) == 2) {
    if (*(int *)(this + 0x24) == 0) {
      if (*(int *)(*(int *)(this + 8) + -0xc) != 0) {
        createMenuXML();
      }
    }
    else {
      bVar1 = *(int *)(this + 0x24) == 1;
    }
  }
  return bVar1;
}



/* 0x00114ba4 sys::menu::MenuContext::load */

/* sys::menu::MenuContext::load() */

void __thiscall sys::menu::MenuContext::load(MenuContext *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x30);
  if (iVar1 == 0) {
    iVar1 = loadHUD(this);
    if (iVar1 == 0) {
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
    }
    else {
      *(undefined4 *)(this + 0x30) = 4;
      *(undefined4 *)(this + 0x2c) = *(undefined4 *)(this + 0x28);
      *(undefined4 *)(this + 0x28) = 4;
      *(undefined4 *)(this + 0x24) = 0;
    }
  }
  else if ((-1 < iVar1) && (iVar1 < 4)) {
    *(undefined4 *)(this + 0x30) = 4;
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)(this + 0x28);
    *(undefined4 *)(this + 0x28) = 4;
    *(undefined4 *)(this + 0x24) = 0;
  }
  return;
}



/* 0x00114be8 sys::menu::MenuContext::GotMsgUpdate */

/* sys::menu::MenuContext::GotMsgUpdate(sys::msg::MsgUpdate const&) */

void __thiscall sys::menu::MenuContext::GotMsgUpdate(MenuContext *this,MsgUpdate *param_1)

{
  undefined1 uVar1;
  EntityMenu *this_00;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  iVar2 = *(int *)(this + 0x28);
  if (iVar2 == 3) {
    unload(this);
LAB_00124c02:
    this_00 = *(EntityMenu **)(this + 0xc);
LAB_00124c04:
    if (this_00 == (EntityMenu *)0x0) goto LAB_00124c0e;
  }
  else {
    if (iVar2 != 5) {
      if (iVar2 != 2) goto LAB_00124c02;
      load(this);
      this_00 = *(EntityMenu **)(this + 0xc);
      goto LAB_00124c04;
    }
    this_00 = *(EntityMenu **)(this + 0xc);
    if (this_00 == (EntityMenu *)0x0) goto LAB_00124c0e;
    if (this_00[4] == (EntityMenu)0x0) {
      if (this[0x10] != (MenuContext)0x0) {
        loadMenuFromXml((string *)this,(bool)((char)this + '\x14'));
        this[0x10] = (MenuContext)0x0;
        this_00 = *(EntityMenu **)(this + 0xc);
        goto LAB_00124c04;
      }
    }
    else {
      uVar3 = *(undefined4 *)(this_00 + 0xe4);
      *(undefined4 *)(this + 0x2c) = 5;
      *(undefined4 *)(this + 0x34) = uVar3;
      *(undefined4 *)(this + 0x28) = 1;
    }
  }
  EntityMenu::tick(this_00,*(float *)(param_1 + 8));
LAB_00124c0e:
  uVar3 = *(undefined4 *)(this + 0x9c);
  iVar2 = __aeabi_fcmpge(uVar3,0);
  if (iVar2 != 0) {
    uVar3 = __divsf3(uVar3,*(undefined4 *)(this + 0xa0));
    iVar2 = __aeabi_fcmpge(uVar3,0x3f800000);
    if (iVar2 != 0) {
      *(undefined4 *)(this + 0x9c) = 0xbf800000;
      uVar3 = 0x3f800000;
    }
    uVar3 = __mulsf3(uVar3,*(undefined4 *)(this + 0xa4));
    __addsf3(uVar3,*(undefined4 *)(this + 0xa8));
    __extendsfdf2();
    dVar4 = sin((double)CONCAT44(in_stack_ffffffe4,in_stack_ffffffe0));
    __muldf3(SUB84(dVar4,0),(int)((ulonglong)dVar4 >> 0x20),0,0x406fe000);
    uVar1 = __fixunsdfsi();
    (**(code **)(**(int **)(this + 0x98) + 0x14))(*(int **)(this + 0x98),0xff,0xff,0xff,uVar1);
    uVar3 = __addsf3(*(undefined4 *)(param_1 + 8),*(undefined4 *)(this + 0x9c));
    *(undefined4 *)(this + 0x9c) = uVar3;
  }
  return;
}



/* 0x00114d7c sys::menu::MenuContext::MenuContext */

/* sys::menu::MenuContext::MenuContext(std::string const&) */

void __thiscall sys::menu::MenuContext::MenuContext(MenuContext *this,string *param_1)

{
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [36];
  
  *(undefined ***)this = &PTR__MenuContext_1_002409b0;
  *(undefined4 *)(this + 0xc) = 0;
  this[0x10] = (MenuContext)0x0;
  this[0x11] = (MenuContext)0x0;
  *(undefined1 **)(this + 8) = &DAT_0024ba2c;
  *(undefined1 **)(this + 0x14) = &DAT_0024ba2c;
  *(undefined1 **)(this + 0x18) = &DAT_0024ba2c;
  *(undefined1 **)(this + 0x1c) = &DAT_0024ba2c;
  this[0x20] = (MenuContext)0x0;
  this[0x21] = (MenuContext)0x1;
  *(undefined ***)(this + 0x3c) = &PTR__MsgListener_1_0023e2e8;
  *(MenuContext **)(this + 0x40) = this + 0x40;
  *(MenuContext **)(this + 0x44) = this + 0x40;
  this[0x48] = (MenuContext)0x1;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  MsgReceiver::MsgReceiver((MsgReceiver *)(this + 0x4c));
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x9c) = 0xbf800000;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(MenuContext **)(this + 0xac) = this + 0xac;
  *(MenuContext **)(this + 0xb0) = this + 0xac;
  *(undefined4 *)(this + 4) = 1;
  loadMenuFromXml((string *)this,SUB41(param_1,0));
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(this + 0x28) = 5;
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_58,"gfx/ParticleBlack",auStack_48);
}



/* 0x0011502c sys::menu::MenuContext::~MenuContext */

/* sys::menu::MenuContext::~MenuContext() */

void __thiscall sys::menu::MenuContext::~MenuContext(MenuContext *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined1 auStack_24 [8];
  
  *(undefined ***)this = &PTR__MenuContext_1_002409b0;
  if (*(int **)(this + 0x98) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x98) + 4))();
  }
  *(undefined4 *)(this + 0x98) = 0;
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 4))();
    *(undefined4 *)(this + 0xc) = 0;
  }
  std::_List_base<std::string,std::allocator<std::string>>::_M_clear
            ((_List_base<std::string,std::allocator<std::string>> *)(this + 0xac));
  piVar2 = *(int **)(this + 0x90);
  piVar3 = *(int **)(this + 0x8c);
  if (piVar3 == piVar2) goto LAB_00125192;
  iVar1 = *piVar3;
  uVar5 = ((int)piVar2 + (-4 - (int)piVar3) & 0xfU) >> 2;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if (((int *)*piVar3)[1] == 0) {
      (**(code **)(*(int *)*piVar3 + 4))();
    }
    *piVar3 = 0;
  }
  piVar4 = piVar3 + 1;
  if (piVar2 != piVar4) {
    if (uVar5 != 0) {
      if (uVar5 != 1) {
        if (uVar5 != 2) {
          iVar1 = *piVar4;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
            if (((int *)*piVar4)[1] == 0) {
              (**(code **)(*(int *)*piVar4 + 4))();
            }
            *piVar4 = 0;
          }
          piVar4 = piVar3 + 2;
        }
        iVar1 = *piVar4;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)*piVar4)[1] == 0) {
            (**(code **)(*(int *)*piVar4 + 4))();
          }
          *piVar4 = 0;
        }
        piVar4 = piVar4 + 1;
      }
      iVar1 = *piVar4;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)*piVar4)[1] == 0) {
          (**(code **)(*(int *)*piVar4 + 4))();
        }
        *piVar4 = 0;
      }
      piVar4 = piVar4 + 1;
      if (piVar2 == piVar4) goto LAB_0012518e;
    }
    do {
      iVar1 = *piVar4;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)*piVar4)[1] == 0) {
          (**(code **)(*(int *)*piVar4 + 4))();
        }
        *piVar4 = 0;
      }
      iVar1 = piVar4[1];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)piVar4[1])[1] == 0) {
          (**(code **)(*(int *)piVar4[1] + 4))();
        }
        piVar4[1] = 0;
      }
      iVar1 = piVar4[2];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)piVar4[2])[1] == 0) {
          (**(code **)(*(int *)piVar4[2] + 4))();
        }
        piVar4[2] = 0;
      }
      iVar1 = piVar4[3];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
        if (((int *)piVar4[3])[1] == 0) {
          (**(code **)(*(int *)piVar4[3] + 4))();
        }
        piVar4[3] = 0;
      }
      piVar4 = piVar4 + 4;
    } while (piVar2 != piVar4);
  }
LAB_0012518e:
  piVar3 = *(int **)(this + 0x8c);
LAB_00125192:
  if (piVar3 == (int *)0x0) {
    MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x4c));
    MsgListener::~MsgListener((MsgListener *)(this + 0x3c));
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)(this + 0x1c) + -0xc,auStack_24);
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(piVar3);
}



/* 0x00115278 sys::menu::MenuContext::~MenuContext */

/* sys::menu::MenuContext::~MenuContext() */

void __thiscall sys::menu::MenuContext::~MenuContext(MenuContext *this)

{
  ~MenuContext(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001152d0 sys::menu::MenuCreditsElement::calculatePositions */

/* sys::menu::MenuCreditsElement::calculatePositions() */

void __thiscall sys::menu::MenuCreditsElement::calculatePositions(MenuCreditsElement *this)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  
  iVar4 = *(int *)(this + 0x98);
  if ((*(int *)(this + 0x9c) - iVar4 >> 2) * 0x3cf3cf3d != 0) {
    iVar2 = *(int *)(this + 0xa4);
    iVar7 = 0;
    uVar6 = 0;
    uVar8 = 0;
    do {
      uVar1 = __floatsisf(*(undefined4 *)(*(int *)(iVar4 + iVar7 + 0x50) * 0x1c + iVar2));
      uVar8 = __addsf3(uVar8,uVar1);
      iVar4 = *(int *)(this + 0xf4);
      uVar1 = __addsf3(uVar8,*(undefined4 *)(this + 0xe8));
      iVar5 = uVar6 * 4;
      *(undefined4 *)(iVar4 + iVar5) = uVar1;
      iVar2 = *(int *)(this + 0xa4);
      uVar6 = uVar6 + 1;
      iVar3 = *(int *)(*(int *)(*(int *)(this + 0x100) + iVar5) + 0xa0);
      iVar4 = *(int *)(this + 0x98);
      iVar5 = iVar4 + iVar7;
      iVar7 = iVar7 + 0x54;
      uVar1 = __floatsisf(*(undefined4 *)(*(int *)(iVar5 + 0x50) * 0x1c + iVar2 + 4));
      uVar8 = __addsf3(uVar8,uVar1);
      uVar1 = __floatsisf(*(int *)(iVar2 + 0x3c) *
                          ((*(int *)(iVar3 + 0xac) - *(int *)(iVar3 + 0xa8) >> 3) * -0x55555555 + -1
                          ));
      uVar8 = __addsf3(uVar8,uVar1);
    } while (uVar6 < (uint)((*(int *)(this + 0x9c) - iVar4 >> 2) * 0x3cf3cf3d));
  }
  return;
}



/* 0x001153cc sys::menu::MenuCreditsElement::tick */

/* sys::menu::MenuCreditsElement::tick(float) */

void __thiscall sys::menu::MenuCreditsElement::tick(MenuCreditsElement *this,float param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int local_50;
  int local_4c;
  undefined1 auStack_44 [8];
  undefined1 auStack_3c [24];
  
  if (this[0x10c] == (MenuCreditsElement)0x0) {
    iVar1 = EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if ((iVar1 == 1) ||
       (iVar1 = EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
       iVar1 == 4)) {
      uVar9 = 0x40000000;
    }
    else {
      uVar9 = 0x3f800000;
    }
    calculatePositions(this);
    uVar2 = __addsf3(param_1,*(undefined4 *)(this + 0x110));
    *(undefined4 *)(this + 0x110) = uVar2;
    iVar1 = __aeabi_fcmpgt(uVar2,0x38d1b717);
    if (iVar1 != 0) {
      uVar7 = *(undefined4 *)(this + 0xe8);
      uVar3 = __mulsf3(*(undefined4 *)(this + 0xec),0x38d1b717);
      uVar9 = __mulsf3(uVar3,uVar9);
      do {
        uVar2 = __subsf3(uVar2,0x38d1b717);
        uVar7 = __subsf3(uVar7,uVar9);
        iVar1 = __aeabi_fcmpgt(uVar2,0x38d1b717);
      } while (iVar1 != 0);
      *(undefined4 *)(this + 0x110) = uVar2;
      *(undefined4 *)(this + 0xe8) = uVar7;
    }
    local_50 = *(int *)(this + 0x98);
    iVar8 = *(int *)(this + 0x9c);
    iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    if ((iVar8 - local_50 >> 2) * 0x3cf3cf3d == 0) {
      local_4c = 0;
    }
    else {
      uVar6 = 0;
      local_4c = 0;
      do {
        uVar2 = *(undefined4 *)(*(int *)(this + 0xf4) + uVar6 * 4);
        uVar9 = __floatsisf(-*(int *)(iVar1 + 0x94));
        uVar9 = __mulsf3(uVar9,0x3e19999a);
        iVar4 = __aeabi_fcmpgt(uVar2,uVar9);
        if (iVar4 != 0) {
          piVar5 = *(int **)(*(int *)(this + 0x100) + uVar6 * 4);
          (**(code **)(*piVar5 + 0x14))(piVar5,0,uVar2);
          local_4c = local_4c + 1;
          local_50 = *(int *)(this + 0x98);
          iVar8 = *(int *)(this + 0x9c);
          iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)((iVar8 - local_50 >> 2) * 0x3cf3cf3d));
    }
    iVar1 = EngineBase::GetPlatform((EngineBase *)(iVar1 + 4));
    if (iVar1 == 1) {
      piVar5 = *(int **)(this + 0x114);
      uVar2 = 0;
      uVar9 = 0x428c0000;
    }
    else {
      iVar1 = EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      if (iVar1 == 4) {
        piVar5 = *(int **)(this + 0x114);
        uVar2 = 0xc3480000;
        uVar9 = 0x43870000;
      }
      else {
        iVar1 = EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
        piVar5 = *(int **)(this + 0x114);
        if (iVar1 == 3) {
          uVar2 = 0;
          uVar9 = 0x432a0000;
        }
        else {
          uVar9 = __floatsisf(piVar5[0x28]);
          __mulsf3(uVar9,piVar5[0x24]);
          iVar1 = __fixsfsi();
          uVar2 = 0;
          uVar9 = __floatsisf((*(int *)(this + 0xb8) - iVar1) / 2);
        }
      }
    }
    uVar3 = __floatsisf(*(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94));
    uVar3 = __subsf3(*(undefined4 *)(this + 0xe8),uVar3);
    uVar2 = __subsf3(uVar3,uVar2);
    (**(code **)(*piVar5 + 8))(piVar5,uVar9,uVar2);
    if ((local_4c == 0) && (iVar1 = __aeabi_fcmplt(*(undefined4 *)(this + 0xe8),0), iVar1 != 0)) {
      this[0x10c] = (MenuCreditsElement)0x1;
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(auStack_3c,&DAT_0021d85c,auStack_44);
    }
  }
  return;
}



/* 0x00115ee4 sys::menu::MenuCreditsElement::MenuCreditsElement */

/* sys::menu::MenuCreditsElement::MenuCreditsElement(sys::menu::EntityMenu*, menuCredits const&) */

void __thiscall
sys::menu::MenuCreditsElement::MenuCreditsElement
          (MenuCreditsElement *this,EntityMenu *param_1,menuCredits *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_58;
  undefined4 local_54 [12];
  
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)(param_2 + 0x18));
  *(undefined ***)this = &PTR__MenuCreditsElement_1_002409d8;
  menuCredits::menuCredits((menuCredits *)(this + 0x98),param_2);
  uVar1 = __floatsisf(*(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94));
  *(undefined4 *)(this + 0xe8) = uVar1;
  *(undefined4 *)(this + 0xec) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(this + 0xf0) = 0xbf800000;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  this[0x10c] = (MenuCreditsElement)0x0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  local_58 = 0;
  iVar2 = (*(int *)(this + 0x9c) - *(int *)(this + 0x98) >> 2) * 0x3cf3cf3d;
  if (iVar2 == 0) {
    local_54[0] = 0;
  }
  else {
    std::vector<float,std::allocator<float>>::_M_fill_insert
              ((vector<float,std::allocator<float>> *)(this + 0xf4),0,iVar2,&local_58);
    iVar5 = *(int *)(this + 0x9c) - *(int *)(this + 0x98) >> 2;
    uVar3 = iVar5 * 0x3cf3cf3d;
    iVar2 = *(int *)(this + 0x100);
    uVar4 = *(int *)(this + 0x104) - iVar2 >> 2;
    local_54[0] = 0;
    if (uVar4 < uVar3) {
      std::vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>>::
      _M_fill_insert((vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>>
                      *)(this + 0x100),*(int *)(this + 0x104),uVar3 - uVar4,local_54);
      uVar4 = *(int *)(this + 0x104) - *(int *)(this + 0x100) >> 2;
    }
    else if (uVar3 < uVar4) {
      iVar5 = iVar2 + iVar5 * -0xc30c30c;
      *(int *)(this + 0x104) = iVar5;
      uVar4 = iVar5 - iVar2 >> 2;
    }
    if (uVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef0c4(*(int *)(this + 0x98) + 4,
                   *(int *)(this + 0xa4) + *(int *)(*(int *)(this + 0x98) + 0x50) * 0x1c + 0x14);
    }
  }
  calculatePositions(this);
  iVar2 = *(int *)(this + 0x100);
  iVar5 = 0;
  uVar3 = 0;
  if (*(int *)(this + 0x104) - iVar2 >> 2 != 0) {
    do {
      piVar6 = *(int **)(iVar2 + uVar3 * 4);
      iVar2 = *piVar6;
      uVar1 = __floatsisf(*(undefined4 *)(*(int *)(this + 0x98) + iVar5 + 0x20));
      uVar1 = __subsf3(uVar1,*(undefined4 *)(*(int *)(this + 0xf4) + uVar3 * 4));
      (**(code **)(iVar2 + 0x14))(piVar6,0,uVar1);
      iVar2 = *(int *)(this + 0x100);
      uVar3 = uVar3 + 1;
      iVar5 = iVar5 + 0x54;
    } while (uVar3 < (uint)(*(int *)(this + 0x104) - iVar2 >> 2));
  }
                    /* WARNING: Subroutine does not return */
  operator_new(0x14);
}



/* 0x0011633c sys::menu::MenuCreditsElement::~MenuCreditsElement */

/* sys::menu::MenuCreditsElement::~MenuCreditsElement() */

void __thiscall sys::menu::MenuCreditsElement::~MenuCreditsElement(MenuCreditsElement *this)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_24 [8];
  
  *(undefined ***)this = &PTR__MenuCreditsElement_1_002409d8;
  uVar1 = *(int *)(this + 0x104) - *(int *)(this + 0x100) >> 2;
  uVar2 = uVar1 & 7;
  iVar4 = (uVar1 + 0x3fffffff) * 4;
  iVar6 = iVar4;
  uVar5 = uVar1;
  if (uVar2 != 0) {
    piVar3 = *(int **)(*(int *)(this + 0x100) + iVar4);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    uVar5 = uVar1 - 1;
    iVar6 = iVar4 + -4;
    if (uVar2 != 1) {
      if (uVar2 != 2) {
        if (uVar2 != 3) {
          if (uVar2 != 4) {
            if (uVar2 != 5) {
              if (uVar2 != 6) {
                if (*(int **)(*(int *)(this + 0x100) + iVar6) != (int *)0x0) {
                  (**(code **)(**(int **)(*(int *)(this + 0x100) + iVar6) + 4))();
                }
                uVar5 = uVar1 - 2;
                iVar6 = iVar4 + -8;
              }
              if (*(int **)(*(int *)(this + 0x100) + iVar6) != (int *)0x0) {
                (**(code **)(**(int **)(*(int *)(this + 0x100) + iVar6) + 4))();
              }
              uVar5 = uVar5 - 1;
              iVar6 = iVar6 + -4;
            }
            if (*(int **)(*(int *)(this + 0x100) + iVar6) != (int *)0x0) {
              (**(code **)(**(int **)(*(int *)(this + 0x100) + iVar6) + 4))();
            }
            uVar5 = uVar5 - 1;
            iVar6 = iVar6 + -4;
          }
          if (*(int **)(*(int *)(this + 0x100) + iVar6) != (int *)0x0) {
            (**(code **)(**(int **)(*(int *)(this + 0x100) + iVar6) + 4))();
          }
          uVar5 = uVar5 - 1;
          iVar6 = iVar6 + -4;
        }
        if (*(int **)(*(int *)(this + 0x100) + iVar6) != (int *)0x0) {
          (**(code **)(**(int **)(*(int *)(this + 0x100) + iVar6) + 4))();
        }
        uVar5 = uVar5 - 1;
        iVar6 = iVar6 + -4;
      }
      if (*(int **)(*(int *)(this + 0x100) + iVar6) != (int *)0x0) {
        (**(code **)(**(int **)(*(int *)(this + 0x100) + iVar6) + 4))();
      }
      iVar6 = iVar6 + -4;
      uVar5 = uVar5 - 1;
    }
  }
  for (; uVar5 != 0; uVar5 = uVar5 - 8) {
    if (*(int **)(*(int *)(this + 0x100) + iVar6) != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(this + 0x100) + iVar6) + 4))();
    }
    piVar3 = *(int **)(*(int *)(this + 0x100) + iVar6 + -4);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    piVar3 = *(int **)(*(int *)(this + 0x100) + iVar6 + -8);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    piVar3 = *(int **)(*(int *)(this + 0x100) + iVar6 + -0xc);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    piVar3 = *(int **)(*(int *)(this + 0x100) + iVar6 + -0x10);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    piVar3 = *(int **)(*(int *)(this + 0x100) + iVar6 + -0x14);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    piVar3 = *(int **)(*(int *)(this + 0x100) + iVar6 + -0x18);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    piVar3 = *(int **)(*(int *)(this + 0x100) + iVar6 + -0x1c);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    iVar6 = iVar6 + -0x20;
  }
  iVar6 = *(int *)(this + 0x114);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -1;
    if ((*(int **)(this + 0x114))[1] == 0) {
      (**(code **)(**(int **)(this + 0x114) + 4))();
    }
    *(undefined4 *)(this + 0x114) = 0;
  }
  if (*(void **)(this + 0x100) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0x100));
  }
  if (*(void **)(this + 0xf4) == (void *)0x0) {
    menuCredits::~menuCredits((menuCredits *)(this + 0x98));
    *(undefined ***)this = &PTR__MenuElement_1_00240a40;
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)(this + 0x60) + -0xc,auStack_24);
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(*(void **)(this + 0xf4));
}



/* 0x001165c4 sys::menu::MenuCreditsElement::~MenuCreditsElement */

/* sys::menu::MenuCreditsElement::~MenuCreditsElement() */

void __thiscall sys::menu::MenuCreditsElement::~MenuCreditsElement(MenuCreditsElement *this)

{
  ~MenuCreditsElement(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001165d8 sys::menu::MenuCurrencyElement::setVisible */

/* sys::menu::MenuCurrencyElement::setVisible(bool) */

void sys::menu::MenuCurrencyElement::setVisible(bool param_1)

{
  int *piVar1;
  undefined4 in_r1;
  
  piVar1 = *(int **)(param_1 + 0xa0);
  (**(code **)(*piVar1 + 0xc))(piVar1,in_r1);
  piVar1 = *(int **)(param_1 + 0x94);
  (**(code **)(*piVar1 + 0xc))(piVar1,in_r1);
  return;
}



/* 0x0011663c sys::menu::MenuCurrencyElement::setText */

/* sys::menu::MenuCurrencyElement::setText(int) */

void __thiscall sys::menu::MenuCurrencyElement::setText(MenuCurrencyElement *this,int param_1)

{
  int iVar1;
  undefined1 auStack_44 [8];
  undefined1 auStack_3c [24];
  undefined4 local_24;
  
  local_24 = __stack_chk_guard;
  if (param_1 == 0) {
    this[0x98] = (MenuCurrencyElement)0x0;
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_00245000);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_3c,"flame",auStack_44);
  }
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_3c,"flame",auStack_44);
}



/* 0x00116818 sys::menu::MenuCurrencyElement::tick */

/* sys::menu::MenuCurrencyElement::tick(float) */

void sys::menu::MenuCurrencyElement::tick(float param_1)

{
  undefined4 in_r1;
  int iVar1;
  
  MenuElement::tick(param_1);
  (**(code **)(**(int **)((int)param_1 + 0x94) + 0x10))(*(int **)((int)param_1 + 0x94),in_r1);
  if ((*(char *)((int)param_1 + 0x98) != '\0') &&
     (iVar1 = *(int *)((int)param_1 + 0x9c) + 1, *(int *)((int)param_1 + 0x9c) = iVar1, 0x78 < iVar1
     )) {
    *(undefined1 *)((int)param_1 + 0x98) = 0;
    setText((MenuCurrencyElement *)param_1,0);
  }
  return;
}



/* 0x00116854 sys::menu::MenuCurrencyElement::gotMsgUpdateFlames */

/* sys::menu::MenuCurrencyElement::gotMsgUpdateFlames(sys::msg::MsgUpdateFlames const&) */

void sys::menu::MenuCurrencyElement::gotMsgUpdateFlames(MsgUpdateFlames *param_1)

{
  setText((MenuCurrencyElement *)param_1,0);
  return;
}



/* 0x00116860 sys::menu::MenuCurrencyElement::gotMsgUpdateCurrency */

/* sys::menu::MenuCurrencyElement::gotMsgUpdateCurrency(store::msg::MsgUpdateCurrency const&) */

void sys::menu::MenuCurrencyElement::gotMsgUpdateCurrency(MsgUpdateCurrency *param_1)

{
  setText((MenuCurrencyElement *)param_1,0);
  return;
}



/* 0x001168a0 sys::menu::MenuCurrencyElement::MenuCurrencyElement */

/* sys::menu::MenuCurrencyElement::MenuCurrencyElement(sys::menu::EntityMenu*, menuCurrencyElement
   const&) */

void __thiscall
sys::menu::MenuCurrencyElement::MenuCurrencyElement
          (MenuCurrencyElement *this,EntityMenu *param_1,menuCurrencyElement *param_2)

{
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)param_2);
  *(undefined ***)this = &PTR__MenuCurrencyElement_1_00240a10;
  *(undefined4 *)(this + 0x94) = 0;
  this[0x99] = (MenuCurrencyElement)('\x01' - (*(int *)(param_2 + 0xd8) == 0));
  *(undefined4 *)(this + 0xa0) = 0;
  this[0x98] = (MenuCurrencyElement)0x0;
  *(undefined4 *)(this + 0x9c) = 1;
                    /* WARNING: Subroutine does not return */
  operator_new(0xb4);
}



/* 0x00116c84 sys::menu::MenuCurrencyElement::~MenuCurrencyElement */

/* sys::menu::MenuCurrencyElement::~MenuCurrencyElement() */

void __thiscall sys::menu::MenuCurrencyElement::~MenuCurrencyElement(MenuCurrencyElement *this)

{
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MenuCurrencyElement_1_00240a10;
  if (*(int **)(this + 0x94) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x94) + 4))();
  }
  if (*(int **)(this + 0xa0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa0) + 4))();
  }
  *(undefined ***)this = &PTR__MenuElement_1_00240a40;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x60) + -0xc,auStack_14);
}



/* 0x00116d4c sys::menu::MenuCurrencyElement::~MenuCurrencyElement */

/* sys::menu::MenuCurrencyElement::~MenuCurrencyElement() */

void __thiscall sys::menu::MenuCurrencyElement::~MenuCurrencyElement(MenuCurrencyElement *this)

{
  ~MenuCurrencyElement(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00116d60 sys::menu::MenuElement::tick */

/* sys::menu::MenuElement::tick(float) */

float sys::menu::MenuElement::tick(float param_1)

{
  return param_1;
}



/* 0x00116d64 sys::menu::MenuElement::enable */

/* sys::menu::MenuElement::enable(bool) */

void __thiscall sys::menu::MenuElement::enable(MenuElement *this,bool param_1)

{
  this[0xc] = (MenuElement)param_1;
  return;
}



/* 0x00116d68 sys::menu::MenuElement::setVisible */

/* sys::menu::MenuElement::setVisible(bool) */

void __thiscall sys::menu::MenuElement::setVisible(MenuElement *this,bool param_1)

{
  this[0xd] = (MenuElement)param_1;
  return;
}



/* 0x00116db0 sys::menu::MenuElement::isMyMsg */

/* sys::menu::MenuElement::isMyMsg(std::string const&) */

bool sys::menu::MenuElement::isMyMsg(string *param_1)

{
  int iVar1;
  undefined4 *in_r1;
  size_t __n;
  bool bVar2;
  
  iVar1 = FUN_001ee2c8(in_r1,&DAT_0021c41c);
  bVar2 = true;
  if (iVar1 != 0) {
    __n = *(size_t *)((int)*in_r1 + -0xc);
    bVar2 = false;
    if (__n == *(size_t *)((int)*(void **)(param_1 + 0x60) + -0xc)) {
      iVar1 = memcmp((void *)*in_r1,*(void **)(param_1 + 0x60),__n);
      bVar2 = iVar1 == 0;
    }
  }
  return bVar2;
}



/* 0x00116e24 sys::menu::MenuElement::MenuElement */

/* sys::menu::MenuElement::MenuElement(sys::menu::EntityMenu*, menuElement const&) */

MenuElement * __thiscall
sys::menu::MenuElement::MenuElement(MenuElement *this,EntityMenu *param_1,menuElement *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(EntityMenu **)(this + 4) = param_1;
  *(undefined ***)this = &PTR__MenuElement_1_00240a40;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_2 + 0x18);
  this[0xc] = (MenuElement)('\x01' - (*(int *)(param_2 + 0x10) == 0));
  this[0xd] = (MenuElement)('\x01' - (*(int *)(param_2 + 0x14) == 0));
  *(MenuElement **)(this + 0x14) = this + 0x14;
  *(MenuElement **)(this + 0x18) = this + 0x14;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  *(undefined ***)(this + 0x10) = &PTR__MsgListener_1_0023e2e8;
  this[0x1c] = (MenuElement)0x1;
  MsgReceiver::MsgReceiver((MsgReceiver *)(this + 0x20));
  FUN_001ef088(this + 0x60,param_2 + 0x24);
  *(uint *)(this + 100) = (uint)(byte)param_2[0x28];
  *(uint *)(this + 0x68) = (uint)(byte)param_2[0x29];
  *(uint *)(this + 0x6c) = (uint)(byte)param_2[0x2a];
  *(uint *)(this + 0x70) = (uint)(byte)param_2[0x2b];
  *(undefined4 *)(this + 0x8c) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_2 + 0x30);
  uVar1 = __floatsisf(*(undefined4 *)(param_2 + 4));
  uVar2 = __floatsisf(*(undefined4 *)(param_2 + 8));
  uVar3 = __floatsisf(*(undefined4 *)(param_2 + 0xc));
  uVar4 = __floatsisf(*(undefined4 *)param_2);
  *(undefined4 *)(this + 0x74) = uVar4;
  *(undefined4 *)(this + 0x78) = uVar1;
  *(undefined4 *)(this + 0x7c) = uVar2;
  *(undefined4 *)(this + 0x80) = uVar3;
  return this;
}



/* 0x001170c4 sys::menu::MenuLevelElement::tick */

/* sys::menu::MenuLevelElement::tick(float) */

void __thiscall sys::menu::MenuLevelElement::tick(MenuLevelElement *this,float param_1)

{
  int *piVar1;
  undefined1 auStack_2c [4];
  undefined **local_28;
  uint local_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  
  MenuElement::tick((float)this);
  piVar1 = *(int **)(this + 0x94);
  if (((piVar1 != (int *)0x0) &&
      ((**(code **)(*piVar1 + 8))(piVar1,param_1),
      *(char *)(*(int *)(*(int *)(this + 0x94) + 0xc) + 0x10) != '\0')) &&
     (local_24 = (uint)(byte)this[0x98], local_24 == 0)) {
    this[0x98] = (MenuLevelElement)0x1;
    local_28 = &PTR__MsgMenuLevelDone_1_00240aa0;
    FUN_001ef088(auStack_20,this + 0x60);
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_1c,"MsgMenuLevelDone",auStack_2c);
  }
  return;
}



/* 0x00118b50 sys::menu::MenuLevelElement::MenuLevelElement */

/* sys::menu::MenuLevelElement::MenuLevelElement(sys::menu::EntityMenu*, menuLevelElement const&) */

void __thiscall
sys::menu::MenuLevelElement::MenuLevelElement
          (MenuLevelElement *this,EntityMenu *param_1,menuLevelElement *param_2)

{
  uint uVar1;
  int iVar2;
  uint local_a8 [7];
  int local_8c;
  int local_88;
  undefined4 local_84;
  undefined1 auStack_74 [12];
  ReaderFile aRStack_68 [20];
  undefined1 *local_54;
  undefined1 *local_50;
  undefined1 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  void *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)param_2);
  *(undefined ***)this = &PTR__MenuLevelElement_1_00240ad0;
  *(undefined4 *)(this + 0x94) = 0;
  this[0x98] = (MenuLevelElement)0x0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  FS::ReaderFile::ReaderFile(aRStack_68,"xml_bin/levels.bin");
  FS::ReaderBuffer::read((ReaderBuffer *)aRStack_68,(uchar *)local_a8,4);
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = (void *)0x0;
  local_30 = 0;
  local_2c = 0;
  local_54 = &DAT_0024ba2c;
  iVar2 = local_88 - local_8c >> 2;
  uVar1 = iVar2 * -0x45d1745d;
  local_50 = local_54;
  local_4c = local_54;
  if (uVar1 < local_a8[0]) {
    std::vector<FirebugLevel,std::allocator<FirebugLevel>>::_M_fill_insert
              ((vector<FirebugLevel,std::allocator<FirebugLevel>> *)&local_8c,local_88,
               local_a8[0] + iVar2 * 0x45d1745d,&local_54);
  }
  else {
    if (uVar1 <= local_a8[0]) goto LAB_00128d3e;
    iVar2 = local_8c + local_a8[0] * 0x2c;
    if (local_88 != iVar2) {
      if (*(void **)(iVar2 + 0x20) == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_001ee4d4(*(int *)(iVar2 + 8) + -0xc,auStack_74);
      }
                    /* WARNING: Subroutine does not return */
      operator_delete(*(void **)(iVar2 + 0x20));
    }
    local_88 = iVar2;
  }
  if (local_34 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(local_34);
  }
LAB_00128d3e:
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(local_4c + -0xc,auStack_74);
}



/* 0x0011907c sys::menu::MenuLevelElement::~MenuLevelElement */

/* sys::menu::MenuLevelElement::~MenuLevelElement() */

void __thiscall sys::menu::MenuLevelElement::~MenuLevelElement(MenuLevelElement *this)

{
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MenuLevelElement_1_00240ad0;
  if (*(int **)(this + 0x94) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x94) + 4))();
  }
  *(undefined ***)this = &PTR__MenuElement_1_00240a40;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x60) + -0xc,auStack_14);
}



/* 0x00119134 sys::menu::MenuLevelElement::~MenuLevelElement */

/* sys::menu::MenuLevelElement::~MenuLevelElement() */

void __thiscall sys::menu::MenuLevelElement::~MenuLevelElement(MenuLevelElement *this)

{
  ~MenuLevelElement(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00119148 sys::menu::MenuLevelInfo::tick */

/* sys::menu::MenuLevelInfo::tick(float) */

void __thiscall sys::menu::MenuLevelInfo::tick(MenuLevelInfo *this,float param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  MenuLevelInfo MVar5;
  
  MenuElement::tick((float)this);
  (**(code **)(**(int **)(this + 0x94) + 0x10))(*(int **)(this + 0x94),param_1);
  if (this[0x98] == (MenuLevelInfo)0x0) {
    MVar5 = this[0x99];
    if (MVar5 == (MenuLevelInfo)0x0) {
      return;
    }
  }
  else {
    MVar5 = this[0x99];
  }
  uVar2 = __addsf3(param_1,*(undefined4 *)(this + 0x9c));
  *(undefined4 *)(this + 0x9c) = uVar2;
  uVar2 = __mulsf3(uVar2,0x40a00000);
  iVar3 = __aeabi_fcmpgt(uVar2,0x3f800000);
  if (iVar3 != 0) {
    uVar2 = 0x3f800000;
  }
  if (MVar5 != (MenuLevelInfo)0x0) {
    uVar2 = __subsf3(0x3f800000,uVar2);
  }
  piVar4 = *(int **)(*(int *)(this + 0x94) + 0xa0);
  __mulsf3(uVar2,0x437f0000);
  uVar1 = __fixsfsi();
  (**(code **)(*piVar4 + 0x14))(piVar4,0xff,0xff,0xff,uVar1);
  if (iVar3 != 0) {
    this[0x98] = (MenuLevelInfo)0x0;
    this[0x99] = (MenuLevelInfo)0x0;
  }
  return;
}



/* 0x00119200 sys::menu::MenuLevelInfo::gotMsgHideLevelInfo */

/* sys::menu::MenuLevelInfo::gotMsgHideLevelInfo(sys::msg::MsgHideLevelInfo const&) */

void sys::menu::MenuLevelInfo::gotMsgHideLevelInfo(MsgHideLevelInfo *param_1)

{
  if (param_1[0xa0] != (MsgHideLevelInfo)0x0) {
    *(undefined4 *)(param_1 + 0x9c) = 0;
    param_1[0x99] = (MsgHideLevelInfo)0x1;
    param_1[0x98] = (MsgHideLevelInfo)0x0;
    param_1[0xa0] = (MsgHideLevelInfo)0x0;
  }
  return;
}



/* 0x00119264 sys::menu::MenuLevelInfo::gotMsgSetLevelInfo */

/* sys::menu::MenuLevelInfo::gotMsgSetLevelInfo(sys::msg::MsgSetLevelInfo const&) */

void __thiscall
sys::menu::MenuLevelInfo::gotMsgSetLevelInfo(MenuLevelInfo *this,MsgSetLevelInfo *param_1)

{
  char *param2;
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_74 [4];
  undefined *local_70;
  char acStack_6c [80];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  param2 = (char *)localization::LocalizationManager::getText
                             (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                              _instance);
  iVar1 = __fixsfsi(*(undefined4 *)(param_1 + 0x10));
  sprintf(acStack_6c,"%s : %d",param2,iVar1);
  local_70 = &DAT_0024ba14;
  GameUtils::utf8TOwstring(acStack_6c,(wstring *)&local_70);
  MenuTextElement::writeText(*(wstring **)(this + 0x94));
  *(undefined4 *)(this + 0x9c) = 0;
  this[0x98] = (MenuLevelInfo)0x1;
  this[0x99] = (MenuLevelInfo)0x0;
  this[0xa0] = (MenuLevelInfo)0x1;
  puVar2 = (undefined4 *)(local_70 + -0xc);
  if ((puVar2 != &DAT_0024ba08) && (iVar1 = FUN_001fc7b0(local_70 + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ec0f8(puVar2,auStack_74);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00119364 sys::menu::MenuLevelInfo::MenuLevelInfo */

/* sys::menu::MenuLevelInfo::MenuLevelInfo(sys::menu::EntityMenu*, menuLevelInfo const&) */

void __thiscall
sys::menu::MenuLevelInfo::MenuLevelInfo
          (MenuLevelInfo *this,EntityMenu *param_1,menuLevelInfo *param_2)

{
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)param_2);
  *(undefined ***)this = &PTR__MenuLevelInfo_1_00240b08;
  this[0x98] = (MenuLevelInfo)0x0;
  this[0x99] = (MenuLevelInfo)0x0;
  *(undefined4 *)(this + 0x9c) = 0;
  this[0xa0] = (MenuLevelInfo)0x0;
                    /* WARNING: Subroutine does not return */
  operator_new(0xb4);
}



/* 0x0011957c sys::menu::MenuLevelInfo::~MenuLevelInfo */

/* sys::menu::MenuLevelInfo::~MenuLevelInfo() */

void __thiscall sys::menu::MenuLevelInfo::~MenuLevelInfo(MenuLevelInfo *this)

{
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MenuLevelInfo_1_00240b08;
  if (*(int **)(this + 0x94) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x94) + 4))();
  }
  *(undefined ***)this = &PTR__MenuElement_1_00240a40;
                    /* WARNING: Subroutine does not return */
  FUN_001ee4d4(*(int *)(this + 0x60) + -0xc,auStack_14);
}



/* 0x00119634 sys::menu::MenuLevelInfo::~MenuLevelInfo */

/* sys::menu::MenuLevelInfo::~MenuLevelInfo() */

void __thiscall sys::menu::MenuLevelInfo::~MenuLevelInfo(MenuLevelInfo *this)

{
  ~MenuLevelInfo(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00119648 sys::menu::MenuLevelSelectorButton::withinButton */

/* sys::menu::MenuLevelSelectorButton::withinButton(math::TVector<float, 2> const&) */

bool __thiscall
sys::menu::MenuLevelSelectorButton::withinButton(MenuLevelSelectorButton *this,TVector *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar3 = *(int *)(this + 0x94);
  uVar4 = *(undefined4 *)param_1;
  uVar5 = *(undefined4 *)(iVar3 + 0x60);
  iVar1 = __aeabi_fcmpge(uVar4,uVar5);
  if (iVar1 != 0) {
    uVar2 = __floatsisf(*(undefined4 *)(iVar3 + 0xa0));
    __mulsf3(uVar2,*(undefined4 *)(iVar3 + 0x90));
    __fixsfsi();
    uVar2 = __floatsisf();
    uVar5 = __addsf3(uVar2,uVar5);
    iVar1 = __aeabi_fcmple(uVar4,uVar5);
    if (iVar1 != 0) {
      uVar5 = *(undefined4 *)(param_1 + 4);
      uVar4 = *(undefined4 *)(iVar3 + 100);
      iVar1 = __aeabi_fcmpge(uVar5,uVar4);
      if (iVar1 != 0) {
        uVar2 = __floatsisf(*(undefined4 *)(iVar3 + 0xa4));
        __mulsf3(uVar2,*(undefined4 *)(iVar3 + 0x94));
        __fixsfsi();
        uVar2 = __floatsisf();
        uVar4 = __addsf3(uVar2,uVar4);
        iVar1 = __aeabi_fcmple(uVar5,uVar4);
        return iVar1 != 0;
      }
    }
  }
  return false;
}



/* 0x001196d4 sys::menu::MenuLevelSelectorButton::buttonReady */

/* sys::menu::MenuLevelSelectorButton::buttonReady() */

bool __thiscall sys::menu::MenuLevelSelectorButton::buttonReady(MenuLevelSelectorButton *this)

{
  return (*(uint *)(this + 0xf4) & 0xfffffffb) == 0 || *(uint *)(this + 0xf4) == 9;
}



/* 0x001196f0 sys::menu::MenuLevelSelectorButton::GotMsgPopupTextResult */

/* sys::menu::MenuLevelSelectorButton::GotMsgPopupTextResult(sys::msg::MsgPopupTextResult const&) */

MsgPopupTextResult *
sys::menu::MenuLevelSelectorButton::GotMsgPopupTextResult(MsgPopupTextResult *param_1)

{
  if (DAT_002458d4 != '\0') {
    param_1 = (MsgPopupTextResult *)0x0;
    DAT_002458d4 = '\0';
  }
  return param_1;
}



/* 0x001197a0 sys::menu::MenuLevelSelectorButton::~MenuLevelSelectorButton */

/* sys::menu::MenuLevelSelectorButton::~MenuLevelSelectorButton() */

MenuLevelSelectorButton * __thiscall
sys::menu::MenuLevelSelectorButton::~MenuLevelSelectorButton(MenuLevelSelectorButton *this)

{
  *(undefined ***)this = &PTR__MenuLevelSelectorButton_1_00240bf0;
  if (*(int **)(this + 300) != (int *)0x0) {
    (**(code **)(**(int **)(this + 300) + 4))();
  }
  if (*(int **)(this + 0x128) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x128) + 4))();
  }
  if (*(int **)(this + 0x134) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x134) + 4))();
  }
  if (*(int **)(this + 0x138) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x138) + 4))();
  }
  if (*(int **)(this + 0x13c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x13c) + 4))();
  }
  if (*(int **)(this + 0x130) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x130) + 4))();
  }
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  return this;
}



/* 0x0011982c sys::menu::MenuLevelSelectorButton::~MenuLevelSelectorButton */

/* sys::menu::MenuLevelSelectorButton::~MenuLevelSelectorButton() */

void __thiscall
sys::menu::MenuLevelSelectorButton::~MenuLevelSelectorButton(MenuLevelSelectorButton *this)

{
  ~MenuLevelSelectorButton(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00119840 sys::menu::MenuLevelSelectorButton::setPosition */

/* sys::menu::MenuLevelSelectorButton::setPosition(math::TVector<float, 2> const&,
   math::TVector<float, 2> const&) */

void __thiscall
sys::menu::MenuLevelSelectorButton::setPosition
          (MenuLevelSelectorButton *this,TVector *param_1,TVector *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  
  MenuSpriteElement::setPosition((MenuSpriteElement *)this,param_1,param_2);
  (**(code **)(**(int **)(this + 0x128) + 8))
            (*(int **)(this + 0x128),*(undefined4 *)(*(int *)(this + 0x94) + 0x60),
             *(undefined4 *)(*(int *)(this + 0x94) + 100));
  iVar1 = *(int *)(this + 0x94);
  iVar4 = *(int *)(this + 300);
  piVar7 = *(int **)(this + 0x134);
  uVar6 = *(undefined4 *)(iVar1 + 0x70);
  uVar2 = *(undefined4 *)(iVar1 + 0x74);
  iVar5 = *piVar7;
  uVar3 = __mulsf3(uVar6,*(undefined4 *)(iVar4 + 0xa8));
  uVar3 = __mulsf3(uVar3,0x3f000000);
  uVar3 = __addsf3(uVar3,*(undefined4 *)(iVar1 + 0x60));
  uVar6 = __mulsf3(uVar6,piVar7[0x2a]);
  uVar6 = __mulsf3(uVar6,0x3f000000);
  uVar3 = __subsf3(uVar3,uVar6);
  uVar6 = __mulsf3(uVar2,*(undefined4 *)(iVar4 + 0xac));
  uVar6 = __mulsf3(uVar6,0x3f000000);
  uVar6 = __addsf3(uVar6,*(undefined4 *)(iVar1 + 100));
  uVar2 = __mulsf3(uVar2,piVar7[0x2b]);
  uVar2 = __mulsf3(uVar2,0x3f000000);
  uVar2 = __subsf3(uVar6,uVar2);
  (**(code **)(iVar5 + 8))(piVar7,uVar3,uVar2);
  iVar1 = *(int *)(this + 0x94);
  piVar7 = *(int **)(this + 0x138);
  uVar2 = *(undefined4 *)(iVar1 + 0x74);
  iVar4 = *piVar7;
  uVar3 = __mulsf3(*(undefined4 *)(iVar1 + 0x70),0x3f000000);
  uVar6 = __addsf3(piVar7[0x2a],0x40800000);
  uVar3 = __mulsf3(uVar3,uVar6);
  uVar3 = __addsf3(uVar3,*(undefined4 *)(iVar1 + 0x60));
  uVar6 = __addsf3(*(undefined4 *)(*(int *)(this + 300) + 0xac),0xc1700000);
  uVar6 = __mulsf3(uVar6,uVar2);
  uVar2 = __mulsf3(uVar2,piVar7[0x2b]);
  uVar2 = __subsf3(uVar6,uVar2);
  uVar2 = __addsf3(uVar2,*(undefined4 *)(iVar1 + 100));
  (**(code **)(iVar4 + 8))(piVar7,uVar3,uVar2);
  piVar7 = *(int **)(this + 0x13c);
  iVar4 = *(int *)(this + 0x94);
  iVar1 = *piVar7;
  uVar2 = __mulsf3(*(undefined4 *)(iVar4 + 0x70),0x420c0000);
  uVar2 = __addsf3(uVar2,*(undefined4 *)(iVar4 + 0x60));
  uVar3 = __addsf3(*(undefined4 *)(*(int *)(this + 300) + 0xac),0xc2340000);
  uVar3 = __mulsf3(uVar3,*(undefined4 *)(iVar4 + 0x74));
  uVar3 = __addsf3(uVar3,*(undefined4 *)(iVar4 + 100));
  (**(code **)(iVar1 + 8))(piVar7,uVar2,uVar3);
  (**(code **)(**(int **)(this + 300) + 8))
            (*(int **)(this + 300),*(undefined4 *)(*(int *)(this + 0x94) + 0x60),
             *(undefined4 *)(*(int *)(this + 0x94) + 100));
  piVar7 = *(int **)(this + 0x130);
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 8))
              (piVar7,*(undefined4 *)(*(int *)(this + 0x94) + 0x60),
               *(undefined4 *)(*(int *)(this + 0x94) + 100));
  }
  return;
}



/* 0x001199fc sys::menu::MenuLevelSelectorButton::gotMsgTouchUp */

/* sys::menu::MenuLevelSelectorButton::gotMsgTouchUp(sys::msg::MsgTouchUp const&) */

void __thiscall
sys::menu::MenuLevelSelectorButton::gotMsgTouchUp(MenuLevelSelectorButton *this,MsgTouchUp *param_1)

{
  MenuButtonElement::gotMsgTouchUp((MenuButtonElement *)this,param_1);
  return;
}



/* 0x00119b68 sys::menu::MenuLevelSelectorButton::undoDown */

/* sys::menu::MenuLevelSelectorButton::undoDown() */

void __thiscall sys::menu::MenuLevelSelectorButton::undoDown(MenuLevelSelectorButton *this)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_00245000);
  }
  iVar1 = PersistentData::IsLevelUnlocked
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     *(int *)(this + 0x124));
  if (iVar1 != 0) {
    if ((((*(int *)(this + 0xa4) == 0) && (this[0x9b] != (MenuLevelSelectorButton)0x0)) &&
        (this[0x99] != (MenuLevelSelectorButton)0x0)) && (*(char *)(*(int *)(this + 4) + 6) != '\0')
       ) {
      piVar3 = *(int **)(this + 300);
      pcVar4 = *(code **)(*piVar3 + 0x14);
      uVar2 = (**(code **)(*piVar3 + 0x24))(piVar3);
      (*pcVar4)(piVar3,0xff,0xff,0xff,uVar2);
    }
    MenuButtonElement::undoDown((MenuButtonElement *)this);
  }
  return;
}



/* 0x00119c24 sys::menu::MenuLevelSelectorButton::gotMsgTouchDown */

/* sys::menu::MenuLevelSelectorButton::gotMsgTouchDown(sys::msg::MsgTouchDown const&) */

void __thiscall
sys::menu::MenuLevelSelectorButton::gotMsgTouchDown
          (MenuLevelSelectorButton *this,MsgTouchDown *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  
  uVar1 = __floatsisf(*(undefined4 *)(param_1 + 0xc));
  local_28 = __floatsisf(*(undefined4 *)(param_1 + 8));
  local_24 = uVar1;
  iVar2 = MenuButtonElement::withinButton((TVector *)this);
  if (iVar2 != 0) {
    if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_00245000);
    }
    iVar2 = PersistentData::IsLevelUnlocked
                      ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                       ,*(int *)(this + 0x124));
    if (iVar2 == 0) {
      MenuButtonElement::gotMsgTouchDown((MenuButtonElement *)this,param_1);
      if (DAT_002458d4 == '\0') {
        DAT_002458d4 = 1;
        uVar1 = localization::LocalizationManager::getText
                          (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                           _instance);
                    /* WARNING: Subroutine does not return */
        FUN_001ef628(auStack_30,uVar1,auStack_40);
      }
      return;
    }
  }
  uVar1 = __floatsisf(*(undefined4 *)(param_1 + 0xc));
  local_28 = __floatsisf(*(undefined4 *)(param_1 + 8));
  local_24 = uVar1;
  iVar2 = MenuButtonElement::withinButton((TVector *)this);
  if ((((iVar2 != 0) && (*(char *)(*(int *)(this + 4) + 6) != '\0')) && (*(int *)(this + 0xa4) == 0)
      ) && (this[0x9b] != (MenuLevelSelectorButton)0x0)) {
    piVar3 = *(int **)(this + 300);
    pcVar4 = *(code **)(*piVar3 + 0x14);
    uVar1 = (**(code **)(*piVar3 + 0x24))(piVar3);
    (*pcVar4)(piVar3,0xbf,0xbf,0xbf,uVar1);
  }
  MenuButtonElement::gotMsgTouchDown((MenuButtonElement *)this,param_1);
  return;
}



/* 0x00119fcc sys::menu::MenuLevelSelectorButton::hasSlidIn */

/* sys::menu::MenuLevelSelectorButton::hasSlidIn() */

MenuLevelSelectorButton __thiscall
sys::menu::MenuLevelSelectorButton::hasSlidIn(MenuLevelSelectorButton *this)

{
  return this[0x11c];
}



/* 0x00119fd4 sys::menu::SimpleSelectorState::SimpleSelectorState */

/* sys::menu::SimpleSelectorState::SimpleSelectorState() */

void __thiscall sys::menu::SimpleSelectorState::SimpleSelectorState(SimpleSelectorState *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}



/* 0x00119fe0 sys::menu::SimpleSelectorState::setState */

/* sys::menu::SimpleSelectorState::setState(sys::menu::SimpleSelectorState::SELECTOR_STATE) */

void __thiscall
sys::menu::SimpleSelectorState::setState(SimpleSelectorState *this,undefined4 param_2)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 8) = param_2;
  return;
}



/* 0x00119fe8 sys::menu::MenuLevelSelectorButton::GotMsgHideAllLevelButtons */

/* sys::menu::MenuLevelSelectorButton::GotMsgHideAllLevelButtons(sys::msg::MsgHideAllLevelButtons
   const&) */

void sys::menu::MenuLevelSelectorButton::GotMsgHideAllLevelButtons(MsgHideAllLevelButtons *param_1)

{
  int iVar1;
  
  iVar1 = MenuElement::isMyMsg((string *)param_1);
  if ((iVar1 != 0) && ((*(int *)(param_1 + 0xf4) == 0 || (*(int *)(param_1 + 0xf4) == 9)))) {
    SimpleSelectorState::setState((SimpleSelectorState *)(param_1 + 0xec),5);
    iVar1 = *(int *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(iVar1 + 0x60);
    *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(iVar1 + 100);
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(iVar1 + 0x70);
  }
  return;
}



/* 0x0011a028 sys::menu::MenuLevelSelectorButton::restartIfIdle */

/* sys::menu::MenuLevelSelectorButton::restartIfIdle() */

void __thiscall sys::menu::MenuLevelSelectorButton::restartIfIdle(MenuLevelSelectorButton *this)

{
  int iVar1;
  
  if (*(int *)(this + 0xf4) == 4) {
    SimpleSelectorState::setState((SimpleSelectorState *)(this + 0xec),7);
    iVar1 = *(int *)(this + 0x94);
    *(undefined4 *)(this + 0xf8) = *(undefined4 *)(iVar1 + 0x60);
    *(undefined4 *)(this + 0xfc) = *(undefined4 *)(iVar1 + 100);
    *(undefined4 *)(this + 0x100) = *(undefined4 *)(iVar1 + 0x70);
  }
  return;
}



/* 0x0011a058 sys::menu::MenuLevelSelectorButton::slideOut */

/* sys::menu::MenuLevelSelectorButton::slideOut() */

void sys::menu::MenuLevelSelectorButton::slideOut(void)

{
  int in_r0;
  
  *(undefined1 *)(in_r0 + 0x11d) = 1;
  *(undefined4 *)(in_r0 + 0xf8) = *(undefined4 *)(*(int *)(in_r0 + 0x94) + 0x60);
  *(undefined4 *)(in_r0 + 0xfc) = *(undefined4 *)(*(int *)(in_r0 + 0x94) + 100);
  SimpleSelectorState::setState((SimpleSelectorState *)(in_r0 + 0xec),8);
  return;
}



/* 0x0011a07c sys::menu::SimpleSelectorState::incrementState */

/* sys::menu::SimpleSelectorState::incrementState(float, int,
   sys::menu::SimpleSelectorState::SELECTOR_STATE) */

void __thiscall
sys::menu::SimpleSelectorState::incrementState
          (SimpleSelectorState *this,undefined4 param_1,undefined4 param_2,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = __addsf3(param_1,*(undefined4 *)this,param_2,param_4,param_4);
  *(undefined4 *)this = uVar1;
  uVar2 = __floatsisf(param_2);
  uVar2 = __mulsf3(uVar2,0x3a83126f);
  uVar1 = __divsf3(uVar1,uVar2);
  iVar3 = __aeabi_fcmpge(uVar1,0x3f800000);
  if (iVar3 == 0) {
    *(undefined4 *)(this + 4) = uVar1;
  }
  else {
    *(undefined4 *)(this + 4) = 0x3f800000;
    setState(this,param_4);
  }
  return;
}



/* 0x0011a0cc sys::menu::SimpleSelectorState::tick */

/* sys::menu::SimpleSelectorState::tick(float) */

void sys::menu::SimpleSelectorState::tick(float param_1)

{
  undefined4 in_r1;
  byte bVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)param_1 + 8);
  if (iVar2 != 2) {
    if (iVar2 == 3) {
      bVar1 = 4;
      goto LAB_0012a0f0;
    }
    if ((iVar2 == 1) || (iVar2 == 6)) {
      bVar1 = 0;
      goto LAB_0012a0f0;
    }
    if (iVar2 != 5) {
      bVar1 = -(iVar2 == 9) & 9;
      goto LAB_0012a0f0;
    }
  }
  bVar1 = 3;
LAB_0012a0f0:
  incrementState((SimpleSelectorState *)param_1,in_r1,500,bVar1);
  return;
}



/* 0x0011a108 sys::menu::MenuLevelSelectorButton::tick */

/* sys::menu::MenuLevelSelectorButton::tick(float) */

void __thiscall
sys::menu::MenuLevelSelectorButton::tick(MenuLevelSelectorButton *this,float param_1)

{
  MenuLevelSelectorButton *pMVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  float fVar9;
  int iVar10;
  code *pcVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  undefined8 uVar15;
  undefined4 local_40;
  undefined4 local_3c;
  undefined **local_38;
  undefined4 local_34;
  int iStack_30;
  undefined1 *local_2c;
  
  iVar10 = *(int *)(this + 0xf4);
  if (iVar10 == 2) {
    SimpleSelectorState::tick((float)(this + 0xec));
    iVar10 = *(int *)(this + 0x94);
    fVar13 = *(float *)(this + 0xf0);
    fVar2 = *(float *)(this + 0xf8);
    uVar3 = __floatsisf(*(undefined4 *)(iVar10 + 0xa0));
    __mulsf3(uVar3,*(undefined4 *)(iVar10 + 0x90));
    iVar10 = __fixsfsi();
    fVar4 = (float)__floatsisf(*(int *)(this + 0xdc) - iVar10 / 2);
    uVar3 = GameUtils::CubicInterpolate(fVar2,fVar2,fVar4,fVar2,fVar13);
    iVar10 = *(int *)(this + 0x94);
    fVar4 = *(float *)(this + 0xfc);
    uVar5 = __floatsisf(*(undefined4 *)(iVar10 + 0xa4));
    __mulsf3(uVar5,*(undefined4 *)(iVar10 + 0x94));
    iVar10 = __fixsfsi();
    fVar2 = (float)__floatsisf(*(int *)(this + 0xe0) - iVar10 / 2);
    local_3c = GameUtils::CubicInterpolate(fVar4,fVar4,fVar2,fVar4,fVar13);
    local_38 = *(undefined ***)(this + 0x7c);
    local_34 = *(undefined4 *)(this + 0x80);
    local_40 = uVar3;
    (**(code **)(*(int *)this + 0x18))(this);
    iVar10 = __aeabi_fcmpge(fVar13,0x3f800000);
    if (iVar10 != 0) {
      iVar14 = *(int *)(this + 0x94);
      uVar3 = __floatsisf(*(undefined4 *)(iVar14 + 0xa0));
      __mulsf3(uVar3,*(undefined4 *)(iVar14 + 0x90));
      iVar10 = __fixsfsi();
      uVar3 = __floatsisf(iVar10 / 2);
      uVar3 = __addsf3(uVar3,*(undefined4 *)(iVar14 + 0x60));
      *(undefined4 *)(this + 0xf8) = uVar3;
      uVar3 = __floatsisf(*(undefined4 *)(iVar14 + 0xa4));
      __mulsf3(uVar3,*(undefined4 *)(iVar14 + 0x94));
      iVar10 = __fixsfsi();
      uVar3 = __floatsisf(iVar10 / 2);
      uVar3 = __addsf3(uVar3,*(undefined4 *)(iVar14 + 100));
      *(undefined4 *)(this + 0xfc) = uVar3;
    }
  }
  else if (iVar10 == 3) {
    SimpleSelectorState::tick((float)(this + 0xec));
    fVar2 = *(float *)(this + 0xf0);
    uVar3 = GameUtils::CubicInterpolate
                      (0.0,*(float *)(this + 0x100),1.0,*(float *)(this + 0x100),fVar2);
    (**(code **)(**(int **)(this + 0x94) + 0x28))(*(int **)(this + 0x94),uVar3,uVar3);
    (**(code **)(**(int **)(this + 0x128) + 0x28))(*(int **)(this + 0x128),uVar3,uVar3);
    (**(code **)(**(int **)(this + 0x134) + 0x28))(*(int **)(this + 0x134),uVar3,uVar3);
    (**(code **)(**(int **)(this + 0x138) + 0x28))(*(int **)(this + 0x138),uVar3,uVar3);
    (**(code **)(**(int **)(this + 0x13c) + 0x28))(*(int **)(this + 0x13c),uVar3,uVar3);
    (**(code **)(**(int **)(this + 300) + 0x28))(*(int **)(this + 300),uVar3,uVar3);
    piVar6 = *(int **)(this + 0x130);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x28))(piVar6,uVar3,uVar3);
    }
    *(undefined4 *)(this + 0x90) = uVar3;
    *(undefined4 *)(this + 0x8c) = uVar3;
    pcVar11 = *(code **)(*(int *)this + 0x18);
    iVar10 = *(int *)(this + 0x94);
    uVar5 = __floatsisf(*(undefined4 *)(iVar10 + 0xa4));
    uVar5 = __mulsf3(uVar5,0x3f000000);
    uVar5 = __mulsf3(uVar5,uVar3);
    uVar5 = __subsf3(*(undefined4 *)(this + 0xfc),uVar5);
    uVar7 = __floatsisf(*(undefined4 *)(iVar10 + 0xa0));
    uVar7 = __mulsf3(uVar7,0x3f000000);
    uVar3 = __mulsf3(uVar7,uVar3);
    local_40 = __subsf3(*(undefined4 *)(this + 0xf8),uVar3);
    local_38 = *(undefined ***)(this + 0x7c);
    local_34 = *(undefined4 *)(this + 0x80);
    local_3c = uVar5;
    (*pcVar11)(this);
    iVar10 = __aeabi_fcmpge(fVar2,0x3f800000);
    if (iVar10 != 0) {
      iVar10 = *(int *)(this + 0x94);
      *(undefined4 *)(this + 0xf8) = *(undefined4 *)(iVar10 + 0x60);
      *(undefined4 *)(this + 0xfc) = *(undefined4 *)(iVar10 + 100);
      *(undefined4 *)(this + 0x100) = *(undefined4 *)(iVar10 + 0x70);
    }
  }
  else if (iVar10 == 5) {
    SimpleSelectorState::tick((float)(this + 0xec));
    fVar4 = *(float *)(this + 0xf0);
    fVar2 = *(float *)(this + 0xf8);
    uVar3 = GameUtils::CubicInterpolate(fVar2,fVar2,*(float *)(this + 0x114),fVar2,fVar4);
    fVar2 = *(float *)(this + 0xfc);
    local_3c = GameUtils::CubicInterpolate(fVar2,fVar2,*(float *)(this + 0x118),fVar2,fVar4);
    local_38 = *(undefined ***)(this + 0x7c);
    local_34 = *(undefined4 *)(this + 0x80);
    local_40 = uVar3;
    (**(code **)(*(int *)this + 0x18))(this);
    iVar10 = __aeabi_fcmpge(fVar4,0x3f800000);
    if (iVar10 != 0) {
      iVar14 = *(int *)(this + 0x94);
      uVar3 = __floatsisf(*(undefined4 *)(iVar14 + 0xa0));
      __mulsf3(uVar3,*(undefined4 *)(iVar14 + 0x90));
      iVar10 = __fixsfsi();
      uVar3 = __floatsisf(iVar10 / 2);
      uVar3 = __addsf3(uVar3,*(undefined4 *)(iVar14 + 0x60));
      *(undefined4 *)(this + 0xf8) = uVar3;
      uVar3 = __floatsisf(*(undefined4 *)(iVar14 + 0xa4));
      __mulsf3(uVar3,*(undefined4 *)(iVar14 + 0x94));
      iVar10 = __fixsfsi();
      uVar3 = __floatsisf(iVar10 / 2);
      uVar3 = __addsf3(uVar3,*(undefined4 *)(iVar14 + 100));
      *(undefined4 *)(this + 0xfc) = uVar3;
      *(undefined4 *)(this + 0x100) = *(undefined4 *)(iVar14 + 0x70);
    }
  }
  else if (iVar10 == 1) {
    SimpleSelectorState::tick((float)(this + 0xec));
    fVar2 = *(float *)(this + 0xf0);
    fVar13 = *(float *)(this + 0xf8);
    uVar3 = __floatsisf(*(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90));
    fVar4 = (float)__addsf3(uVar3,fVar13);
    local_40 = GameUtils::CubicInterpolate(fVar13,fVar13,fVar4,fVar13,fVar2);
    local_3c = *(undefined4 *)(this + 0xfc);
    local_34 = *(undefined4 *)(this + 0x80);
    local_38 = *(undefined ***)(this + 0x7c);
    (**(code **)(*(int *)this + 0x18))(this);
    piVar6 = *(int **)(this + 0x94);
    uVar5 = *(undefined4 *)(this + 0x100);
    iVar10 = *piVar6;
    uVar3 = __mulsf3(fVar2,uVar5);
    (**(code **)(iVar10 + 0x28))(piVar6,uVar3,uVar5);
    (**(code **)(**(int **)(this + 0x128) + 0x28))
              (*(int **)(this + 0x128),*(undefined4 *)(*(int *)(this + 0x94) + 0x70),
               *(undefined4 *)(this + 0x100));
    (**(code **)(**(int **)(this + 0x134) + 0x28))
              (*(int **)(this + 0x134),*(undefined4 *)(*(int *)(this + 0x94) + 0x70),
               *(undefined4 *)(this + 0x100));
    (**(code **)(**(int **)(this + 0x138) + 0x28))
              (*(int **)(this + 0x138),*(undefined4 *)(*(int *)(this + 0x94) + 0x70),
               *(undefined4 *)(this + 0x100));
    (**(code **)(**(int **)(this + 0x13c) + 0x28))
              (*(int **)(this + 0x13c),*(undefined4 *)(*(int *)(this + 0x94) + 0x70),
               *(undefined4 *)(this + 0x100));
    (**(code **)(**(int **)(this + 300) + 0x28))
              (*(int **)(this + 300),*(undefined4 *)(*(int *)(this + 0x94) + 0x70),
               *(undefined4 *)(this + 0x100));
    piVar6 = *(int **)(this + 0x130);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x28))
                (piVar6,*(undefined4 *)(*(int *)(this + 0x94) + 0x70),*(undefined4 *)(this + 0x100))
      ;
    }
  }
  else if (iVar10 == 6) {
    SimpleSelectorState::tick((float)(this + 0xec));
    fVar2 = *(float *)(this + 0xf0);
    fVar4 = *(float *)(this + 0x100);
    uVar3 = GameUtils::CubicInterpolate(fVar4,fVar4,2.0,fVar4,fVar2);
    (**(code **)(**(int **)(this + 0x94) + 0x28))(*(int **)(this + 0x94),uVar3,uVar3);
    (**(code **)(**(int **)(this + 0x128) + 0x28))(*(int **)(this + 0x128),uVar3,uVar3);
    (**(code **)(**(int **)(this + 0x134) + 0x28))(*(int **)(this + 0x134),uVar3,uVar3);
    (**(code **)(**(int **)(this + 0x138) + 0x28))(*(int **)(this + 0x138),uVar3,uVar3);
    (**(code **)(**(int **)(this + 0x13c) + 0x28))(*(int **)(this + 0x13c),uVar3,uVar3);
    (**(code **)(**(int **)(this + 300) + 0x28))(*(int **)(this + 300),uVar3,uVar3);
    piVar6 = *(int **)(this + 0x130);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x28))(piVar6,uVar3,uVar3);
    }
    *(undefined4 *)(this + 0x90) = uVar3;
    *(undefined4 *)(this + 0x8c) = uVar3;
    iVar10 = *(int *)(this + 0x94);
    pcVar11 = *(code **)(*(int *)this + 0x18);
    uVar5 = __floatsisf(*(undefined4 *)(iVar10 + 0xa4));
    uVar5 = __mulsf3(uVar5,0x3f000000);
    uVar5 = __mulsf3(uVar5,uVar3);
    uVar5 = __subsf3(*(undefined4 *)(this + 0xfc),uVar5);
    uVar7 = __floatsisf(*(undefined4 *)(iVar10 + 0xa0));
    uVar7 = __mulsf3(uVar7,0x3f000000);
    uVar3 = __mulsf3(uVar7,uVar3);
    local_40 = __subsf3(*(undefined4 *)(this + 0xf8),uVar3);
    local_38 = *(undefined ***)(this + 0x7c);
    local_34 = *(undefined4 *)(this + 0x80);
    local_3c = uVar5;
    (*pcVar11)(this,&local_40,(MsgDoneSelectionScale *)&local_38);
    iVar10 = __aeabi_fcmpge(fVar2,0x3f800000);
    if (iVar10 != 0) {
      msg::MsgDoneSelectionScale::MsgDoneSelectionScale
                ((MsgDoneSelectionScale *)&local_38,(string *)(this + 0x60));
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                ((MsgReceiver *)(this + 0x20),(MsgBase *)&local_38,
                 Msg<sys::msg::MsgDoneSelectionScale>::myid);
      local_38 = &PTR__MsgDoneSelectionScale_1_00240bc0;
      if (local_2c != &DAT_0024ba2c) {
        FUN_0012aad0();
      }
                    /* WARNING: Subroutine does not return */
      FUN_001ee4d4(iStack_30 + -0xc,&local_40);
    }
  }
  else if (iVar10 == 7) {
    SimpleSelectorState::tick((float)(this + 0xec));
    fVar2 = *(float *)(this + 0x100);
    fVar4 = *(float *)(this + 0xf0);
    uVar3 = GameUtils::CubicInterpolate(fVar2,fVar2,*(float *)(this + 0x104),fVar2,fVar4);
    (**(code **)(**(int **)(this + 0x94) + 0x28))(*(int **)(this + 0x94),uVar3,uVar3);
    (**(code **)(**(int **)(this + 0x128) + 0x28))(*(int **)(this + 0x128),uVar3,uVar3);
    (**(code **)(**(int **)(this + 0x134) + 0x28))(*(int **)(this + 0x134),uVar3,uVar3);
    (**(code **)(**(int **)(this + 0x138) + 0x28))(*(int **)(this + 0x138),uVar3,uVar3);
    (**(code **)(**(int **)(this + 0x13c) + 0x28))(*(int **)(this + 0x13c),uVar3,uVar3);
    (**(code **)(**(int **)(this + 300) + 0x28))(*(int **)(this + 300),uVar3,uVar3);
    piVar6 = *(int **)(this + 0x130);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x28))(piVar6,uVar3,uVar3);
    }
    *(undefined4 *)(this + 0x90) = uVar3;
    *(undefined4 *)(this + 0x8c) = uVar3;
    fVar2 = *(float *)(this + 0xf8);
    uVar3 = GameUtils::CubicInterpolate(fVar2,fVar2,*(float *)(this + 0x108),fVar2,fVar4);
    fVar2 = *(float *)(this + 0xfc);
    local_3c = GameUtils::CubicInterpolate(fVar2,fVar2,*(float *)(this + 0x10c),fVar2,fVar4);
    local_38 = *(undefined ***)(this + 0x7c);
    local_34 = *(undefined4 *)(this + 0x80);
    local_40 = uVar3;
    (**(code **)(*(int *)this + 0x18))(this);
  }
  else {
    pMVar1 = this;
    if (iVar10 == 8) {
      uVar15 = FUN_0012aa8e();
      iVar10 = (int)((ulonglong)uVar15 >> 0x20);
      pMVar1 = (MenuLevelSelectorButton *)uVar15;
    }
    if (iVar10 == 4) {
      piVar6 = *(int **)(pMVar1 + 0x94);
      uVar3 = __addsf3(piVar6[0x18],0xc3200000);
      uVar5 = __mulsf3(piVar6[0x2a],0x3f000000);
      uVar8 = __addsf3(uVar3,uVar5);
      uVar15 = __extendsfdf2(uVar8 & 0x7fffffff);
      uVar15 = __muldf3((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x47ae147b,0x3f847ae1);
      __adddf3((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40240000);
      uVar3 = __truncdfsf2();
      iVar10 = __aeabi_fcmpeq(uVar3,piVar6[0x1b]);
      if (iVar10 == 0) {
        (**(code **)(*piVar6 + 0xc))(piVar6,uVar3);
        piVar6 = *(int **)(this + 0x128);
        iVar10 = *piVar6;
        uVar3 = __subsf3(*(undefined4 *)(*(int *)(this + 0x94) + 0x6c),0x3f800000);
        (**(code **)(iVar10 + 0xc))(piVar6,uVar3);
        piVar6 = *(int **)(this + 0x134);
        iVar10 = *piVar6;
        uVar3 = __subsf3(*(undefined4 *)(*(int *)(this + 0x94) + 0x6c),0x3f800000);
        (**(code **)(iVar10 + 0xc))(piVar6,uVar3);
        piVar6 = *(int **)(this + 0x138);
        iVar10 = *piVar6;
        uVar3 = __subsf3(*(undefined4 *)(*(int *)(this + 0x94) + 0x6c),0x3f800000);
        (**(code **)(iVar10 + 0xc))(piVar6,uVar3);
        piVar6 = *(int **)(this + 0x13c);
        iVar10 = *piVar6;
        uVar3 = __subsf3(*(undefined4 *)(*(int *)(this + 0x94) + 0x6c),0x3f800000);
        (**(code **)(iVar10 + 0xc))(piVar6,uVar3);
        piVar6 = *(int **)(this + 300);
        iVar10 = *piVar6;
        uVar3 = __addsf3(*(undefined4 *)(*(int *)(this + 0x94) + 0x6c),0x3f800000);
        (**(code **)(iVar10 + 0xc))(piVar6,uVar3);
        piVar6 = *(int **)(this + 0x130);
        if (piVar6 != (int *)0x0) {
          uVar3 = __subsf3(*(undefined4 *)(*(int *)(this + 0x94) + 0x6c),0x40000000);
          (**(code **)(*piVar6 + 0xc))(piVar6,uVar3);
        }
      }
    }
    else if (iVar10 == 9) {
      SimpleSelectorState::tick((float)(pMVar1 + 0xec));
      fVar2 = *(float *)(this + 0xf0);
      if (this[0x11e] == (MenuLevelSelectorButton)0x0) goto LAB_0012aa5a;
      fVar12 = *(float *)(this + 0x100);
      fVar4 = (float)__addsf3(fVar12,0x3ccccccd);
      fVar13 = (float)__addsf3(fVar12,0x3d99999a);
      fVar9 = (float)__addsf3(fVar12,0x3dcccccd);
      uVar3 = GameUtils::CubicInterpolate(fVar12,fVar4,fVar13,fVar9,fVar2);
      do {
        iVar10 = __aeabi_fcmpge(fVar2,0x3f800000);
        if (iVar10 != 0) {
          this[0x11e] = (MenuLevelSelectorButton)((byte)this[0x11e] ^ 1);
          *(undefined4 *)(this + 0xe8) = 0;
        }
        (**(code **)(**(int **)(this + 0x94) + 0x28))(*(int **)(this + 0x94),uVar3,uVar3);
        (**(code **)(**(int **)(this + 0x128) + 0x28))(*(int **)(this + 0x128),uVar3,uVar3);
        (**(code **)(**(int **)(this + 0x134) + 0x28))(*(int **)(this + 0x134),uVar3,uVar3);
        (**(code **)(**(int **)(this + 0x138) + 0x28))(*(int **)(this + 0x138),uVar3,uVar3);
        (**(code **)(**(int **)(this + 0x13c) + 0x28))(*(int **)(this + 0x13c),uVar3,uVar3);
        (**(code **)(**(int **)(this + 300) + 0x28))(*(int **)(this + 300),uVar3,uVar3);
        piVar6 = *(int **)(this + 0x130);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0x28))(piVar6,uVar3,uVar3);
        }
        *(undefined4 *)(this + 0x90) = uVar3;
        *(undefined4 *)(this + 0x8c) = uVar3;
        iVar10 = *(int *)(this + 0x94);
        uVar3 = __subsf3(*(undefined4 *)(this + 0x100),uVar3);
        pcVar11 = *(code **)(*(int *)this + 0x18);
        uVar5 = __floatsisf(*(undefined4 *)(iVar10 + 0xa4));
        uVar5 = __mulsf3(uVar5,0x3f000000);
        uVar5 = __mulsf3(uVar5,uVar3);
        uVar5 = __addsf3(uVar5,*(undefined4 *)(this + 0x10c));
        uVar7 = __floatsisf(*(undefined4 *)(iVar10 + 0xa0));
        uVar7 = __mulsf3(uVar7,0x3f000000);
        uVar3 = __mulsf3(uVar7,uVar3);
        local_40 = __addsf3(uVar3,*(undefined4 *)(this + 0x108));
        fVar2 = 1.79366e-43;
        local_34 = *(undefined4 *)(this + 0x80);
        local_38 = *(undefined ***)(this + 0x7c);
        local_3c = uVar5;
        (*pcVar11)(this);
        FUN_0012a158();
LAB_0012aa5a:
        fVar12 = *(float *)(this + 0x100);
        fVar4 = (float)__addsf3(fVar12,0x3dcccccd);
        fVar13 = (float)__addsf3(fVar12,0x3d99999a);
        fVar9 = (float)__addsf3(fVar12,0x3ccccccd);
        uVar3 = GameUtils::CubicInterpolate(fVar4,fVar13,fVar9,fVar12,fVar2);
      } while( true );
    }
  }
  MenuButtonElement::tick((MenuButtonElement *)this,param_1);
  return;
}



/* 0x0011ab08 sys::menu::MenuLevelSelectorButton::setAllowZoom */

/* sys::menu::MenuLevelSelectorButton::setAllowZoom(bool) */

void __thiscall
sys::menu::MenuLevelSelectorButton::setAllowZoom(MenuLevelSelectorButton *this,bool param_1)

{
  this[0x142] = (MenuLevelSelectorButton)param_1;
  return;
}



/* 0x0011ab78 sys::menu::MenuLevelSelectorButton::GotMsgSlideIn */

/* WARNING: Removing unreachable block (ram,0x0012ac48) */
/* sys::menu::MenuLevelSelectorButton::GotMsgSlideIn(sys::msg::MsgSlideIn const&) */

void sys::menu::MenuLevelSelectorButton::GotMsgSlideIn(MsgSlideIn *param_1)

{
  PersistentData *this;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [8];
  undefined1 local_30 [4];
  undefined1 auStack_2c [8];
  
  (**(code **)(*(int *)param_1 + 8))(param_1,1);
  SimpleSelectorState::setState((SimpleSelectorState *)(param_1 + 0xec),1);
  (**(code **)(**(int **)(param_1 + 0x94) + 0x10))(*(int **)(param_1 + 0x94),1);
  piVar3 = *(int **)(param_1 + 0x128);
  pcVar4 = *(code **)(*piVar3 + 0x10);
  if ((param_1[0x140] == (MsgSlideIn)0x0) && (param_1[0x141] == (MsgSlideIn)0x0)) {
    (*pcVar4)(piVar3,0);
  }
  else {
    this = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
    uVar1 = PersistentData::IsLevelUnlocked(this,*(int *)(param_1 + 0x124));
    (*pcVar4)(piVar3,uVar1);
  }
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar2 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_00245000,
                 PersistentData::~PersistentData + 1,PersistentData::~PersistentData + 1);
  }
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] != '\0') {
    (**(code **)(**(int **)(param_1 + 300) + 0x10))(*(int **)(param_1 + 300),1);
    piVar3 = *(int **)(param_1 + 0x130);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x10))(piVar3,1);
    }
    param_1[0x11c] = (MsgSlideIn)0x1;
    return;
  }
  if ((param_1[0x140] == (MsgSlideIn)0x0) && (param_1[0x141] == (MsgSlideIn)0x0)) {
    (**(code **)(**(int **)(param_1 + 0x128) + 0x10))(*(int **)(param_1 + 0x128),0);
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_00245000,0xfffff024,store::Store::~Store + 1);
    }
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_2c,"levels",auStack_38);
  }
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar2 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_0023e4b8;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_00245000,store::Store::~Store + 1,store::Store::~Store + 1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(local_30,"levels",auStack_3c);
}



/* 0x0011afbc sys::menu::MenuLevelSelectorButton::GotMsgActivateLevelButton */

/* sys::menu::MenuLevelSelectorButton::GotMsgActivateLevelButton(sys::msg::MsgActivateLevelButton
   const&) */

void sys::menu::MenuLevelSelectorButton::GotMsgActivateLevelButton(MsgActivateLevelButton *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined **local_3c;
  undefined4 local_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [12];
  
  iVar1 = MenuElement::isMyMsg((string *)param_1);
  if (iVar1 != 0) {
    if (param_1[0x142] != (MsgActivateLevelButton)0x0) {
      iVar1 = *(int *)(param_1 + 0xf4);
      if ((iVar1 == 0) || (iVar1 == 9)) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef628(auStack_40,&DAT_0021c41c,auStack_48);
      }
      if ((iVar1 != 4) && (iVar1 != 7)) {
        return;
      }
    }
    iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    uVar4 = *(int *)(param_1 + 0x124) - 1;
    if (uVar4 < (uint)(*(int *)(iVar1 + 0x38) - *(int *)(iVar1 + 0x34) >> 3)) {
      uVar3 = *(undefined4 *)(uVar4 * 8 + *(int *)(iVar1 + 0x34));
    }
    else {
      uVar3 = 0;
    }
    if (*(int *)(param_1 + 0x124) == 0) {
      uVar5 = 0;
    }
    else {
      iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      piVar2 = (int *)(iVar1 + 0x8c);
      if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) != '\0') {
        piVar2 = (int *)(iVar1 + 0x98);
      }
      uVar5 = *(undefined4 *)(*piVar2 + (*(int *)(param_1 + 0x124) + -1) * 0x2c + 0xc);
    }
    iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if ((*(char *)(iVar1 + 0xd4) == '\0') && (iVar1 = __aeabi_fcmplt(uVar5,uVar3), iVar1 != 0)) {
      SingletonStatic<store::Store>::_GetHiddenPtr();
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(&local_3c,"levels",auStack_44);
    }
    if (param_1[0x141] == (MsgActivateLevelButton)0x0) {
      if (param_1[0x142] == (MsgActivateLevelButton)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_001ef628(auStack_40,&DAT_0021c41c,auStack_48);
      }
      local_38 = 0;
      local_3c = &PTR__MsgLevelSelected_1_00240b80;
      FUN_001ef088(auStack_34,param_1 + 0x60,&PTR__MsgLevelSelected_1_00240b80,0,
                   &msg::MsgLevelSelected::vtable);
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(auStack_30,"MsgLevelSelected",auStack_40);
    }
    iVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(char *)(iVar1 + 0xd4) == '\0') {
      SingletonStatic<store::Store>::_GetHiddenPtr();
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(&local_3c,"levels",auStack_44);
    }
  }
  return;
}



/* 0x0011b430 sys::menu::MenuLevelSelectorButton::MenuLevelSelectorButton */

/* sys::menu::MenuLevelSelectorButton::MenuLevelSelectorButton(sys::menu::EntityMenu*,
   menuLevelSelectorButton const&, int) */

void __thiscall
sys::menu::MenuLevelSelectorButton::MenuLevelSelectorButton
          (MenuLevelSelectorButton *this,EntityMenu *param_1,menuLevelSelectorButton *param_2,
          int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  MenuButtonElement::MenuButtonElement((MenuButtonElement *)this,param_1,(menuButton *)param_2);
  *(undefined ***)this = &PTR__MenuLevelSelectorButton_1_00240bf0;
  *(undefined4 *)(this + 0xe8) = 0;
  SimpleSelectorState::SimpleSelectorState((SimpleSelectorState *)(this + 0xec));
  *(int *)(this + 0x110) = param_3;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  this[0x11c] = (MenuLevelSelectorButton)0x0;
  this[0x11d] = (MenuLevelSelectorButton)0x0;
  this[0x11e] = (MenuLevelSelectorButton)0x1;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  this[0x142] = (MenuLevelSelectorButton)0x1;
  iVar1 = EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 == 1) {
    FUN_0012c166();
  }
  *(undefined4 *)(this + 0xdc) = 0xa0;
  *(undefined4 *)(this + 0xe0) = 0xf0;
  *(undefined4 *)(this + 0xe4) = 10;
  MenuElement::enable((MenuElement *)this,false);
  (**(code **)(**(int **)(this + 0x94) + 0x10))(*(int **)(this + 0x94),0);
  SimpleSelectorState::setState((SimpleSelectorState *)(this + 0xec),0);
  uVar2 = __floatsisf(*(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90));
  piVar3 = *(int **)(this + 0x94);
  uVar2 = __subsf3(piVar3[0x18],uVar2);
  *(undefined4 *)(this + 0xf8) = uVar2;
  *(int *)(this + 0xfc) = piVar3[0x19];
  *(int *)(this + 0x108) = piVar3[0x18];
  *(int *)(this + 0x10c) = piVar3[0x19];
  (**(code **)(*piVar3 + 0x14))(piVar3,0xff,0xff,0xff,0xff);
  uVar2 = *(undefined4 *)(*(int *)(this + 0x94) + 0x70);
  *(undefined4 *)(this + 0x104) = uVar2;
  *(undefined4 *)(this + 0x100) = uVar2;
                    /* WARNING: Subroutine does not return */
  operator_new(0x14);
}



/* 0x0011c314 sys::menu::MenuLevelSelectorCollection::gotMsgTouchDownLevelCollection */

/* sys::menu::MenuLevelSelectorCollection::gotMsgTouchDownLevelCollection(sys::msg::MsgTouchDown
   const&) */

void __thiscall
sys::menu::MenuLevelSelectorCollection::gotMsgTouchDownLevelCollection
          (MenuLevelSelectorCollection *this,MsgTouchDown *param_1)

{
  this[0x148] = (MenuLevelSelectorCollection)0x1;
  *(undefined4 *)(this + 0x14c) = *(undefined4 *)(param_1 + 8);
  return;
}



/* 0x0011c328 sys::menu::MenuLevelSelectorCollection::gotMsgEnableScrollButton */

/* sys::menu::MenuLevelSelectorCollection::gotMsgEnableScrollButton(sys::msg::MsgEnableScrollButton
   const&) */

void __thiscall
sys::menu::MenuLevelSelectorCollection::gotMsgEnableScrollButton
          (MenuLevelSelectorCollection *this,MsgEnableScrollButton *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  this[0x140] = *(MenuLevelSelectorCollection *)(param_1 + 0xc);
  iVar2 = *(int *)(this + 0x124);
  uVar3 = 0;
  if (*(int *)(this + 0x128) - iVar2 >> 2 != 0) {
    do {
      piVar1 = *(int **)(uVar3 * 4 + iVar2);
      uVar3 = uVar3 + 1;
      (**(code **)(*piVar1 + 8))(piVar1,param_1[0xc]);
      iVar2 = *(int *)(this + 0x124);
    } while (uVar3 < (uint)(*(int *)(this + 0x128) - iVar2 >> 2));
  }
  return;
}



/* 0x0011c458 sys::menu::MenuLevelSelectorCollection::~MenuLevelSelectorCollection */

/* sys::menu::MenuLevelSelectorCollection::~MenuLevelSelectorCollection() */

MenuLevelSelectorCollection * __thiscall
sys::menu::MenuLevelSelectorCollection::~MenuLevelSelectorCollection
          (MenuLevelSelectorCollection *this)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  
  *(undefined ***)this = &PTR__MenuLevelSelectorCollection_1_00240d50;
  pvVar3 = *(void **)(this + 0x124);
  iVar2 = *(int *)(this + 0x128);
  if (iVar2 - (int)pvVar3 >> 2 != 0) {
    uVar4 = 0;
    do {
      piVar1 = *(int **)(uVar4 * 4 + (int)pvVar3);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
        pvVar3 = *(void **)(this + 0x124);
        iVar2 = *(int *)(this + 0x128);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(iVar2 - (int)pvVar3 >> 2));
  }
  if (pvVar3 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(pvVar3);
  }
  MenuScrollableElement::~MenuScrollableElement((MenuScrollableElement *)this);
  return this;
}



/* 0x0011c4cc sys::menu::MenuLevelSelectorCollection::~MenuLevelSelectorCollection */

/* sys::menu::MenuLevelSelectorCollection::~MenuLevelSelectorCollection() */

void __thiscall
sys::menu::MenuLevelSelectorCollection::~MenuLevelSelectorCollection
          (MenuLevelSelectorCollection *this)

{
  ~MenuLevelSelectorCollection(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0011c4e0 sys::menu::MenuLevelSelectorCollection::GotMsgHideAllLevelButtons */

/* sys::menu::MenuLevelSelectorCollection::GotMsgHideAllLevelButtons(sys::msg::MsgHideAllLevelButtons
   const&) */

void __thiscall
sys::menu::MenuLevelSelectorCollection::GotMsgHideAllLevelButtons
          (MenuLevelSelectorCollection *this,MsgHideAllLevelButtons *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int extraout_r1;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [8];
  
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar7 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar7 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_00245000);
  }
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(auStack_2c,"currencyEle",auStack_34);
  }
  iVar1 = *(int *)(param_1 + 0x10);
  *(int *)(this + 0x138) = iVar1;
  iVar7 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  piVar8 = (int *)(*(int *)(this + 0x124) + iVar1 * 4);
  iVar2 = *(int *)(*piVar8 + 0x94);
  iVar3 = *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90);
  uVar4 = __floatsisf(*(undefined4 *)(iVar2 + 0xa0));
  __mulsf3(uVar4,*(undefined4 *)(iVar2 + 0x90));
  iVar2 = __fixsfsi();
  uVar4 = __floatsisf(iVar3 / 2 - iVar2 / 2);
  *(undefined4 *)(this + 0x130) = uVar4;
  iVar2 = *(int *)(iVar7 + 0x94);
  iVar7 = *(int *)(*piVar8 + 0x94);
  uVar4 = __floatsisf(*(undefined4 *)(iVar7 + 0xa4));
  __mulsf3(uVar4,*(undefined4 *)(iVar7 + 0x94));
  iVar7 = __fixsfsi();
  uVar4 = __floatsisf(iVar2 / 2 - iVar7 / 2);
  this[0x134] = (MenuLevelSelectorCollection)0x1;
  (**(code **)(*(int *)this + 0x50))(this);
  iVar7 = *(int *)(this + 0x124);
  uVar10 = *(int *)(this + 0x128) - iVar7 >> 2;
  uVar9 = 0;
  if (uVar10 != 0) {
    do {
      uVar6 = __floatunsisf(uVar9);
      uVar6 = __divsf3(0xbf800000,uVar6);
      __aeabi_uidivmod(iVar1 + uVar9,uVar10);
      iVar7 = *(int *)(extraout_r1 * 4 + iVar7);
      if (uVar10 - 1 != uVar9) {
        uVar6 = 0x3f800000;
      }
      uVar5 = __floatunsisf(uVar9 * *(int *)(this + 0x144));
      uVar6 = __mulsf3(uVar6,uVar5);
      uVar6 = __addsf3(uVar6,*(undefined4 *)(this + 0x130));
      *(undefined4 *)(iVar7 + 0x114) = uVar6;
      *(undefined4 *)(iVar7 + 0x118) = uVar4;
      iVar7 = *(int *)(this + 0x124);
      uVar9 = uVar9 + 1;
      uVar10 = *(int *)(this + 0x128) - iVar7 >> 2;
    } while (uVar9 < uVar10);
  }
  (**(code **)(*(int *)this + 8))(this,1);
  return;
}



/* 0x0011cae0 sys::menu::MenuLevelSelectorCollection::GotMsgDeselectButton */

/* sys::menu::MenuLevelSelectorCollection::GotMsgDeselectButton(sys::msg::MsgDeselectButton const&)
    */

void sys::menu::MenuLevelSelectorCollection::GotMsgDeselectButton(MsgDeselectButton *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_44 [8];
  undefined1 auStack_3c [24];
  
  iVar1 = *(int *)(param_1 + 0x124);
  if (*(int *)(param_1 + 0x128) - iVar1 >> 2 != 0) {
    uVar2 = 0;
    do {
      iVar1 = MenuLevelSelectorButton::hasSlidIn(*(MenuLevelSelectorButton **)(iVar1 + uVar2 * 4));
      if (((iVar1 == 0) ||
          (iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x124) + uVar2 * 4) + 0x34))(),
          iVar1 == 0)) || (*(char *)(*(int *)(param_1 + 4) + 6) == '\0')) {
        return;
      }
      iVar1 = *(int *)(param_1 + 0x124);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(param_1 + 0x128) - iVar1 >> 2));
  }
  param_1[0x148] = (MsgDeselectButton)0x0;
  *(undefined4 *)(param_1 + 0x150) = 0xfffffffd;
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_3c,&DAT_0021c41c,auStack_44);
}



/* 0x0011cd4c sys::menu::MenuLevelSelectorCollection::forceMomentumGoto */

/* sys::menu::MenuLevelSelectorCollection::forceMomentumGoto() */

void __thiscall
sys::menu::MenuLevelSelectorCollection::forceMomentumGoto(MenuLevelSelectorCollection *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  int *piVar15;
  uint local_40;
  int local_34;
  undefined4 local_30;
  
  if ((this[0x140] != (MenuLevelSelectorCollection)0x0) &&
     (*(int *)(*(int *)(*(int *)(this + 0x128) + -4) + 0xf4) == 4)) {
    piVar12 = *(int **)(this + 0x124);
    iVar10 = *(int *)(this + 0x128) - (int)piVar12 >> 2;
    if (iVar10 == 0) {
      local_30 = 0;
      iVar10 = 0;
      local_34 = 0;
    }
    else {
      uVar8 = __mulsf3(*(undefined4 *)(this + 0x7c),0x3f000000);
      uVar8 = __addsf3(uVar8,*(undefined4 *)(this + 0x74));
      uVar1 = __mulsf3(*(undefined4 *)(this + 0xf4),0x42c8000d);
      local_30 = 0;
      local_34 = 0;
      local_40 = 0x7f7fffff;
      iVar14 = 0;
      piVar15 = piVar12;
      do {
        iVar11 = *(int *)(*piVar15 + 0x94);
        uVar2 = __mulsf3(*(undefined4 *)(iVar11 + 0xa8),0x3f000000);
        uVar3 = __subsf3(uVar8,uVar2);
        iVar4 = __aeabi_fcmpgt(uVar1,0);
        uVar2 = uVar3;
        if (iVar4 == 0) {
          uVar9 = *(undefined4 *)(iVar11 + 0x60);
          uVar13 = *(undefined4 *)(this + 0x118);
          uVar5 = __addsf3(uVar9,uVar1);
          while( true ) {
            uVar6 = __subsf3(uVar2,uVar13);
            iVar4 = __aeabi_fcmpgt(uVar6,uVar5);
            if (iVar4 == 0) break;
            uVar2 = uVar6;
          }
        }
        else {
          uVar9 = *(undefined4 *)(iVar11 + 0x60);
          uVar13 = *(undefined4 *)(this + 0x118);
          uVar5 = __addsf3(uVar9,uVar1);
          while( true ) {
            uVar6 = __addsf3(uVar2,uVar13);
            iVar4 = __aeabi_fcmplt(uVar6,uVar5);
            if (iVar4 == 0) break;
            uVar2 = uVar6;
          }
        }
        uVar7 = __subsf3(uVar9,uVar3);
        iVar4 = __aeabi_fcmplt(uVar7 & 0x7fffffff,local_40);
        if (iVar4 != 0) {
          local_40 = uVar7 & 0x7fffffff;
          local_34 = iVar14;
          local_30 = uVar2;
        }
        iVar14 = iVar14 + 1;
        piVar15 = piVar15 + 1;
      } while (iVar14 != iVar10);
      iVar10 = local_34 << 2;
    }
    uVar8 = __subsf3(local_30,*(undefined4 *)
                               (*(int *)(*(int *)((int)piVar12 + iVar10) + 0x94) + 0x60));
    uVar8 = __mulsf3(uVar8,0x3c23d700);
    *(undefined4 *)(this + 0xf4) = uVar8;
    *(int *)(this + 0x138) = local_34;
  }
  return;
}



/* 0x0011cec8 sys::menu::MenuLevelSelectorCollection::newMomentum */

/* sys::menu::MenuLevelSelectorCollection::newMomentum() */

void __thiscall
sys::menu::MenuLevelSelectorCollection::newMomentum(MenuLevelSelectorCollection *this)

{
  forceMomentumGoto(this);
  return;
}



/* 0x0011ced0 sys::menu::MenuLevelSelectorCollection::setLevelInfo */

/* sys::menu::MenuLevelSelectorCollection::setLevelInfo(int) */

void __thiscall
sys::menu::MenuLevelSelectorCollection::setLevelInfo(MenuLevelSelectorCollection *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_54 [8];
  undefined1 auStack_4c [40];
  
  if (*(int *)(this + 0x150) == param_1) {
    return;
  }
  *(int *)(this + 0x150) = param_1;
  this[0x148] = (MenuLevelSelectorCollection)0x0;
  uVar4 = *(uint *)(*(int *)(param_1 * 4 + *(int *)(this + 0x124)) + 0x124);
  if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1) == 0) {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_00245000,
                   PersistentData::~PersistentData + 1,PersistentData::~PersistentData + 1);
      uVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
      goto LAB_0012cf1c;
    }
    uVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
    if (uVar4 < (uint)((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._56_4_ -
                            SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_) >> 3
                      )) goto LAB_0012d050;
  }
  else {
    uVar3 = 1;
LAB_0012cf1c:
    if (uVar4 < (uint)((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._56_4_ -
                            SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_) >> 3
                      )) {
LAB_0012d050:
      uVar2 = *(undefined4 *)
               (uVar4 * 8 + SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_);
      goto joined_r0x0012cf30;
    }
  }
  uVar2 = 0;
joined_r0x0012cf30:
  if (uVar3 == 0) {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_00245000,
                   PersistentData::~PersistentData + 1,PersistentData::~PersistentData + 1);
    }
    __addsf3(uVar2,*(undefined4 *)
                    (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_ + uVar4 * 8
                    + 4));
    uVar4 = 1;
    if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1) == 0) {
      iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar1 == 0) {
        uVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
      }
      else {
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     PersistentData::~PersistentData + 1,&DAT_00245000,0xfffff72c,
                     PersistentData::~PersistentData + 1);
        uVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
      }
    }
  }
  else {
    __addsf3(uVar2,*(undefined4 *)
                    (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_ + uVar4 * 8
                    + 4));
    uVar4 = 1;
  }
  uVar3 = 1;
  if (uVar4 == 0) {
    iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar1 != 0) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_00245000,0xfffff72c,
                   PersistentData::~PersistentData + 1);
    }
    uVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
  }
  if ((uVar3 == 0) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_00245000);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_4c,&DAT_0021c41c,auStack_54);
}



/* 0x0011d1fc sys::menu::MenuLevelSelectorCollection::gotMsgTouchDrag */

/* sys::menu::MenuLevelSelectorCollection::gotMsgTouchDrag(sys::msg::MsgTouchDrag const&) */

void __thiscall
sys::menu::MenuLevelSelectorCollection::gotMsgTouchDrag
          (MenuLevelSelectorCollection *this,MsgTouchDrag *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  code *pcVar5;
  int *piVar6;
  undefined1 auStack_44 [8];
  undefined1 auStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  
  if (this[0x140] != (MenuLevelSelectorCollection)0x0) {
    iVar2 = EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if ((iVar2 == 4) ||
       (iVar2 = EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
       iVar2 == 3)) {
      iVar2 = *(int *)(this + 0x124);
      if (*(int *)(this + 0x128) - iVar2 >> 2 == 0) {
LAB_0012d386:
                    /* WARNING: Subroutine does not return */
        FUN_001ef628(auStack_3c,&DAT_0021c41c,auStack_44);
      }
      uVar4 = 0;
      bVar1 = false;
      do {
        piVar6 = *(int **)(iVar2 + uVar4 * 4);
        pcVar5 = *(code **)(*piVar6 + 0x2c);
        uVar3 = __floatsisf(*(undefined4 *)(param_1 + 0xc));
        local_38 = __floatsisf(*(undefined4 *)(param_1 + 8));
        local_34 = uVar3;
        iVar2 = (*pcVar5)(piVar6,&local_38);
        if ((((iVar2 != 0) && (*(char *)(*(int *)(this + 4) + 6) != '\0')) &&
            (iVar2 = MenuLevelSelectorButton::hasSlidIn
                               (*(MenuLevelSelectorButton **)(*(int *)(this + 0x124) + uVar4 * 4)),
            iVar2 != 0)) && (bVar1 = true, *(uint *)(this + 0x13c) != uVar4)) {
          setLevelInfo(this,uVar4);
          *(uint *)(this + 0x13c) = uVar4;
        }
        iVar2 = *(int *)(this + 0x124);
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(this + 0x128) - iVar2 >> 2));
      if (!bVar1) goto LAB_0012d386;
    }
    if ((this[0x148] != (MenuLevelSelectorCollection)0x0) &&
       (uVar4 = *(int *)(param_1 + 8) - *(int *)(this + 0x14c) >> 0x1f,
       8 < (int)((*(int *)(param_1 + 8) - *(int *)(this + 0x14c)) + uVar4 ^ uVar4))) {
      this[0x148] = (MenuLevelSelectorCollection)0x0;
      *(undefined4 *)(this + 0x150) = 0xfffffffd;
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(auStack_3c,&DAT_0021c41c,auStack_44);
    }
  }
  return;
}



/* 0x0011d760 sys::menu::MenuLevelSelectorCollection::MenuLevelSelectorCollection */

/* sys::menu::MenuLevelSelectorCollection::MenuLevelSelectorCollection(sys::menu::EntityMenu*,
   menuLevelSelectorCollection const&) */

void __thiscall
sys::menu::MenuLevelSelectorCollection::MenuLevelSelectorCollection
          (MenuLevelSelectorCollection *this,EntityMenu *param_1,
          menuLevelSelectorCollection *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_11c [62];
  
  MenuScrollableElement::MenuScrollableElement
            ((MenuScrollableElement *)this,param_1,(menuScrollableElement *)(param_2 + 0xc));
  *(undefined ***)this = &PTR__MenuLevelSelectorCollection_1_00240d50;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 0xffffffff;
  this[0x140] = (MenuLevelSelectorCollection)0x1;
  iVar2 = EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((iVar2 == 1) ||
     (iVar2 = EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar2 == 4)) {
    uVar5 = 400;
  }
  else {
    uVar5 = 200;
  }
  *(undefined4 *)(this + 0x144) = uVar5;
  this[0x148] = (MenuLevelSelectorCollection)0x0;
  *(undefined4 *)(this + 0x150) = 0xfffffffd;
  this[0x134] = (MenuLevelSelectorCollection)0x0;
  *(undefined4 *)(this + 0x118) = 0;
  local_11c[0] = 0;
  iVar4 = *(int *)(param_2 + 4) - *(int *)param_2 >> 2;
  uVar1 = iVar4 * -0x73ecade3;
  iVar2 = *(int *)(this + 0x124);
  uVar3 = *(int *)(this + 0x128) - iVar2 >> 2;
  if (uVar3 < uVar1) {
    std::
    vector<sys::menu::MenuLevelSelectorButton*,std::allocator<sys::menu::MenuLevelSelectorButton*>>
    ::_M_fill_insert((vector<sys::menu::MenuLevelSelectorButton*,std::allocator<sys::menu::MenuLevelSelectorButton*>>
                      *)(this + 0x124),*(int *)(this + 0x128),uVar1 - uVar3,local_11c);
    uVar3 = *(int *)(this + 0x128) - *(int *)(this + 0x124) >> 2;
  }
  else if (uVar1 < uVar3) {
    iVar4 = iVar2 + iVar4 * 0x304d4874;
    *(int *)(this + 0x128) = iVar4;
    uVar3 = iVar4 - iVar2 >> 2;
  }
  if (uVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    operator_new(0x14);
  }
                    /* WARNING: Subroutine does not return */
  operator_new(0x144);
}



/* 0x0011dbd0 sys::menu::MenuLevelSelectorCollection::tick */

/* sys::menu::MenuLevelSelectorCollection::tick(float) */

void __thiscall
sys::menu::MenuLevelSelectorCollection::tick(MenuLevelSelectorCollection *this,float param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar12 = *(int *)(this + 0x124);
  uVar6 = 0;
  if (*(int *)(this + 0x128) - iVar12 >> 2 != 0) {
    uVar9 = 0;
    do {
      piVar1 = *(int **)(uVar9 * 4 + iVar12);
      uVar9 = uVar9 + 1;
      (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
      iVar12 = *(int *)(this + 0x124);
      uVar6 = *(int *)(this + 0x128) - iVar12 >> 2;
    } while (uVar9 < uVar6);
  }
  if ((this[0x140] == (MenuLevelSelectorCollection)0x0) ||
     (this[0x134] == (MenuLevelSelectorCollection)0x0)) goto LAB_0012dd46;
  if (this[0x99] == (MenuLevelSelectorCollection)0x0) {
LAB_0012dc44:
    if ((this[0x116] == (MenuLevelSelectorCollection)0x0) &&
       (iVar2 = __aeabi_fcmpeq(*(undefined4 *)(this + 0xf4),0), iVar2 != 0)) {
      forceMomentumGoto(this);
      this[0x116] = (MenuLevelSelectorCollection)0x1;
      iVar12 = *(int *)(this + 0x124);
      uVar6 = *(int *)(this + 0x128) - iVar12 >> 2;
    }
  }
  else {
    this[0x116] = (MenuLevelSelectorCollection)0x0;
    uVar7 = *(undefined4 *)(this + 0x11c);
    uVar3 = __addsf3(uVar7,*(undefined4 *)(this + 0xe4));
    uVar3 = __subsf3(uVar3,*(undefined4 *)(this + 0xec));
    *(undefined4 *)(this + 0x11c) = uVar3;
    if (uVar6 == 0) goto LAB_0012dd46;
    uVar9 = 0;
    while( true ) {
      piVar1 = (int *)(iVar12 + uVar9 * 4);
      piVar11 = (int *)*piVar1;
      pcVar4 = *(code **)(*piVar11 + 0x18);
      uVar8 = *(undefined4 *)(piVar11[0x25] + 100);
      uVar9 = uVar9 + 1;
      uVar5 = __subsf3(*(undefined4 *)(piVar11[0x25] + 0x60),uVar7);
      local_38 = __addsf3(uVar5,uVar3);
      iVar12 = *piVar1;
      local_30 = *(undefined4 *)(iVar12 + 0x7c);
      local_2c = *(undefined4 *)(iVar12 + 0x80);
      local_34 = uVar8;
      (*pcVar4)(piVar11,&local_38,&local_30);
      iVar12 = *(int *)(this + 0x124);
      uVar6 = *(int *)(this + 0x128) - iVar12 >> 2;
      if (uVar6 <= uVar9) break;
      uVar3 = *(undefined4 *)(this + 0x11c);
    }
    if (this[0x99] == (MenuLevelSelectorCollection)0x0) goto LAB_0012dc44;
  }
  if (uVar6 != 0) {
    uVar6 = 0;
    do {
      while( true ) {
        uVar7 = *(undefined4 *)(this + 0x118);
        uVar5 = *(undefined4 *)(this + 0x7c);
        uVar3 = __subsf3(uVar5,uVar7);
        uVar3 = __mulsf3(uVar3,0x3f000000);
        uVar7 = __addsf3(uVar7,uVar5);
        uVar7 = __mulsf3(uVar7,0x3f000000);
        piVar11 = (int *)(iVar12 + uVar6 * 4);
        piVar1 = (int *)*piVar11;
        iVar10 = piVar1[0x25];
        uVar8 = *(undefined4 *)(iVar10 + 0xa8);
        uVar5 = __addsf3(uVar8,*(undefined4 *)(iVar10 + 0x60));
        uVar5 = __subsf3(uVar5,uVar3);
        iVar2 = __aeabi_fcmplt(uVar5,0);
        if (iVar2 != 0) {
          pcVar4 = *(code **)(*piVar1 + 0x18);
          uVar8 = __subsf3(uVar7,uVar8);
          local_38 = __addsf3(uVar8,uVar5);
          local_34 = *(undefined4 *)(iVar10 + 100);
          iVar12 = *piVar11;
          local_30 = *(undefined4 *)(iVar12 + 0x7c);
          local_2c = *(undefined4 *)(iVar12 + 0x80);
          (*pcVar4)(piVar1);
          iVar12 = *(int *)(this + 0x124);
        }
        piVar11 = (int *)(iVar12 + uVar6 * 4);
        piVar1 = (int *)*piVar11;
        iVar10 = piVar1[0x25];
        uVar7 = __subsf3(*(undefined4 *)(iVar10 + 0x60),uVar7);
        iVar2 = __aeabi_fcmpgt(uVar7,0);
        if (iVar2 != 0) break;
        uVar6 = uVar6 + 1;
        if ((uint)(*(int *)(this + 0x128) - iVar12 >> 2) <= uVar6) goto LAB_0012dd46;
      }
      uVar5 = *(undefined4 *)(iVar10 + 100);
      pcVar4 = *(code **)(*piVar1 + 0x18);
      local_38 = __addsf3(uVar7,uVar3);
      iVar12 = *piVar11;
      local_30 = *(undefined4 *)(iVar12 + 0x7c);
      uVar6 = uVar6 + 1;
      local_2c = *(undefined4 *)(iVar12 + 0x80);
      local_34 = uVar5;
      (*pcVar4)(piVar1);
      iVar12 = *(int *)(this + 0x124);
    } while (uVar6 < (uint)(*(int *)(this + 0x128) - iVar12 >> 2));
  }
LAB_0012dd46:
  MenuScrollableElement::tick((MenuScrollableElement *)this,param_1);
  return;
}



/* 0x0011de64 sys::menu::MenuLevelSelectorCollection::updateMomentum */

/* sys::menu::MenuLevelSelectorCollection::updateMomentum() */

void __thiscall
sys::menu::MenuLevelSelectorCollection::updateMomentum(MenuLevelSelectorCollection *this)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if ((this[0x99] == (MenuLevelSelectorCollection)0x0) &&
     (iVar3 = *(int *)(this + 0x124), *(int *)(this + 0x128) - iVar3 >> 2 != 0)) {
    uVar5 = 0;
    do {
      piVar4 = (int *)(iVar3 + uVar5 * 4);
      piVar6 = (int *)*piVar4;
      iVar3 = piVar6[0x25];
      pcVar1 = *(code **)(*piVar6 + 0x18);
      uVar2 = *(undefined4 *)(iVar3 + 100);
      local_38 = __addsf3(*(undefined4 *)(iVar3 + 0x60),*(undefined4 *)(this + 0xf4),uVar2,iVar3,
                          uVar2);
      uVar5 = uVar5 + 1;
      iVar3 = *piVar4;
      local_2c = *(undefined4 *)(iVar3 + 0x80);
      local_30 = *(undefined4 *)(iVar3 + 0x7c);
      local_34 = uVar2;
      (*pcVar1)(piVar6,&local_38,&local_30);
      iVar3 = *(int *)(this + 0x124);
    } while (uVar5 < (uint)(*(int *)(this + 0x128) - iVar3 >> 2));
  }
  MenuScrollableElement::updateMomentum((MenuScrollableElement *)this);
  return;
}



/* 0x0011df08 sys::menu::MenuLevelSelectorCollection::zeroMomentum */

/* sys::menu::MenuLevelSelectorCollection::zeroMomentum() */

void __thiscall
sys::menu::MenuLevelSelectorCollection::zeroMomentum(MenuLevelSelectorCollection *this)

{
  int iVar1;
  
  MenuScrollableElement::zeroMomentum((MenuScrollableElement *)this);
  iVar1 = EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((iVar1 != 4) &&
     (iVar1 = EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 != 3)) {
    setLevelInfo(this,*(int *)(this + 0x138));
  }
  return;
}



/* 0x0011df40 sys::menu::MenuMapSelectorButton::buttonReady */

/* sys::menu::MenuMapSelectorButton::buttonReady() */

byte __thiscall sys::menu::MenuMapSelectorButton::buttonReady(MenuMapSelectorButton *this)

{
  byte bVar1;
  
  bVar1 = 0;
  if (this[0xdc] == (MenuMapSelectorButton)0x0) {
    bVar1 = (byte)this[0xdb] ^ 1;
  }
  return bVar1;
}



/* 0x0011df58 sys::menu::MenuMapSelectorButton::gotMsgZoomPic */

/* sys::menu::MenuMapSelectorButton::gotMsgZoomPic(sys::msg::MsgZoomPic const&) */

void sys::menu::MenuMapSelectorButton::gotMsgZoomPic(MsgZoomPic *param_1)

{
  *(undefined4 *)(param_1 + 0xe0) = 0;
  param_1[0xdc] = (MsgZoomPic)0x1;
  param_1[0xdb] = (MsgZoomPic)0x0;
  return;
}



/* 0x0011df6c sys::menu::MenuMapSelectorButton::gotMsgOnMenuLoad */

/* sys::menu::MenuMapSelectorButton::gotMsgOnMenuLoad(sys::msg::MsgOnMenuLoad const&) */

void sys::menu::MenuMapSelectorButton::gotMsgOnMenuLoad(MsgOnMenuLoad *param_1)

{
  *(undefined4 *)(param_1 + 0xe0) = 0;
  param_1[0xdb] = (MsgOnMenuLoad)0x1;
  param_1[0xdc] = (MsgOnMenuLoad)0x0;
  return;
}



/* 0x0011df80 sys::menu::MenuMapSelectorButton::~MenuMapSelectorButton */

/* sys::menu::MenuMapSelectorButton::~MenuMapSelectorButton() */

MenuMapSelectorButton * __thiscall
sys::menu::MenuMapSelectorButton::~MenuMapSelectorButton(MenuMapSelectorButton *this)

{
  *(undefined ***)this = &PTR__MenuMapSelectorButton_1_00240dc0;
  if (*(int **)(this + 0xe4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xe4) + 4))();
  }
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  return this;
}



/* 0x0011dfbc sys::menu::MenuMapSelectorButton::~MenuMapSelectorButton */

/* sys::menu::MenuMapSelectorButton::~MenuMapSelectorButton() */

void __thiscall
sys::menu::MenuMapSelectorButton::~MenuMapSelectorButton(MenuMapSelectorButton *this)

{
  ~MenuMapSelectorButton(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0011dfd0 sys::menu::MenuMapSelectorButton::tick */

/* sys::menu::MenuMapSelectorButton::tick(float) */

void __thiscall sys::menu::MenuMapSelectorButton::tick(MenuMapSelectorButton *this,float param_1)

{
  MenuMapSelectorButton MVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  MenuButtonElement::tick((MenuButtonElement *)this,param_1);
  if (this[0xdb] == (MenuMapSelectorButton)0x0) {
    if (this[0xdc] == (MenuMapSelectorButton)0x0) {
      return;
    }
    uVar3 = __addsf3(param_1,*(undefined4 *)(this + 0xe0));
    *(undefined4 *)(this + 0xe0) = uVar3;
    uVar3 = __mulsf3(uVar3,0x40a00000);
    iVar4 = __aeabi_fcmple(uVar3,0x3f800000);
    if (iVar4 == 0) {
      uVar3 = __subsf3(0x3f800000,0x3f800000);
      goto LAB_0012e00c;
    }
  }
  else {
    MVar1 = this[0xdc];
    uVar3 = __addsf3(param_1,*(undefined4 *)(this + 0xe0));
    *(undefined4 *)(this + 0xe0) = uVar3;
    uVar3 = __mulsf3(uVar3,0x40a00000);
    iVar4 = __aeabi_fcmple(uVar3,0x3f800000);
    if (iVar4 == 0) {
      uVar3 = 0x3f800000;
    }
    if (MVar1 == (MenuMapSelectorButton)0x0) goto LAB_0012e00c;
  }
  uVar3 = __subsf3(0x3f800000,uVar3);
LAB_0012e00c:
  piVar5 = *(int **)(this + 0x94);
  __mulsf3(uVar3,0x437f0000);
  uVar2 = __fixsfsi();
  (**(code **)(*piVar5 + 0x14))(piVar5,0xff,0xff,0xff,uVar2);
  (**(code **)(**(int **)(this + 0xe4) + 0x1c))(*(int **)(this + 0xe4),0xff,0xff,0xff,uVar2);
  iVar4 = __aeabi_fcmpge(uVar3,0x3f800000);
  if (iVar4 != 0) {
    this[0xdb] = (MenuMapSelectorButton)0x0;
    this[0xdc] = (MenuMapSelectorButton)0x0;
  }
  return;
}



/* 0x0011e100 sys::menu::MenuMapSelectorButton::MenuMapSelectorButton */

/* sys::menu::MenuMapSelectorButton::MenuMapSelectorButton(sys::menu::EntityMenu*,
   menuMapSelectorButton const&) */

void __thiscall
sys::menu::MenuMapSelectorButton::MenuMapSelectorButton
          (MenuMapSelectorButton *this,EntityMenu *param_1,menuMapSelectorButton *param_2)

{
  MenuButtonElement::MenuButtonElement((MenuButtonElement *)this,param_1,(menuButton *)param_2);
  *(undefined ***)this = &PTR__MenuMapSelectorButton_1_00240dc0;
  this[0xdb] = (MenuMapSelectorButton)0x0;
  this[0xdc] = (MenuMapSelectorButton)0x0;
  *(undefined4 *)(this + 0xe0) = 0;
                    /* WARNING: Subroutine does not return */
  operator_new(0x14);
}



/* 0x0011e488 sys::menu::MenuOptionCheckBox::~MenuOptionCheckBox */

/* sys::menu::MenuOptionCheckBox::~MenuOptionCheckBox() */

MenuOptionCheckBox * __thiscall
sys::menu::MenuOptionCheckBox::~MenuOptionCheckBox(MenuOptionCheckBox *this)

{
  *(undefined ***)this = &PTR__MenuOptionCheckBox_1_00240e18;
  MenuCheckBox::~MenuCheckBox((MenuCheckBox *)this);
  return this;
}



/* 0x0011e4ac sys::menu::MenuOptionCheckBox::~MenuOptionCheckBox */

/* sys::menu::MenuOptionCheckBox::~MenuOptionCheckBox() */

void __thiscall sys::menu::MenuOptionCheckBox::~MenuOptionCheckBox(MenuOptionCheckBox *this)

{
  ~MenuOptionCheckBox(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0011e504 sys::menu::MenuOptionCheckBox::MenuOptionCheckBox */

/* sys::menu::MenuOptionCheckBox::MenuOptionCheckBox(sys::menu::EntityMenu*, menuOptionCheckbox
   const&) */

MenuOptionCheckBox * __thiscall
sys::menu::MenuOptionCheckBox::MenuOptionCheckBox
          (MenuOptionCheckBox *this,EntityMenu *param_1,menuOptionCheckbox *param_2)

{
  uint uVar1;
  int iVar2;
  
  MenuCheckBox::MenuCheckBox((MenuCheckBox *)this,param_1,(menuCheckbox *)param_2);
  *(undefined ***)this = &PTR__MenuOptionCheckBox_1_00240e18;
  iVar2 = *(int *)(param_2 + 0x178);
  *(int *)(this + 0xf0) = iVar2;
  if (iVar2 == 0) {
    if ((-1 < (int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f)) &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_00245000);
    }
    *(uint *)(this + 0xdc) = (uint)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x11]
    ;
  }
  else if (iVar2 == 1) {
    if (((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_00245000);
    }
    *(uint *)(this + 0xdc) = (uint)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x10]
    ;
  }
  else if (iVar2 == 2) {
    if ((-1 < (int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f)) &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_00245000);
    }
    uVar1 = PersistentData::dragControls();
    *(uint *)(this + 0xdc) = (uVar1 ^ 1) & 0xff;
  }
  else if (iVar2 == 9) {
    *(uint *)(this + 0xdc) = (uint)game::Global_IsSpeedUp;
  }
  else if (iVar2 == 10) {
    if ((-1 < (int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f)) &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_00245000);
    }
    *(uint *)(this + 0xdc) = (uint)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x2a]
    ;
  }
  MenuCheckBox::setActiveOption((int)this);
  return this;
}



/* 0x0011e6ec sys::menu::MenuOptionCheckBox::swapState */

/* sys::menu::MenuOptionCheckBox::swapState() */

void __thiscall sys::menu::MenuOptionCheckBox::swapState(MenuOptionCheckBox *this)

{
  int iVar1;
  
  MenuCheckBox::swapState((MenuCheckBox *)this);
  iVar1 = *(int *)(this + 0xf0);
  if (iVar1 == 0) {
    if ((-1 < (int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f)) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_00245000);
    }
    SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x11] = *(int *)(this + 0xdc) == 1;
    if ((bool)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x11]) {
      audio::SoundManager::SetMasterVolume
                (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                 (float)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._24_4_,true);
    }
    else {
      audio::SoundManager::SetMasterVolume
                (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,0.0,true);
    }
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        if ((-1 < (int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f)) &&
           (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                                       ), iVar1 != 0)) {
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                       PersistentData::~PersistentData + 1,&DAT_00245000);
        }
        SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x24] =
             '\x01' - (*(int *)(this + 0xdc) == 1);
        return;
      }
      if (iVar1 != 10) {
        return;
      }
      if ((-1 < (int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f)) &&
         (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
         iVar1 != 0)) {
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     PersistentData::~PersistentData + 1,&DAT_00245000);
      }
      *(undefined4 *)(this + 0xdc) = 1;
      SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x2a] = 1;
      PersistentData::save();
      (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xac))
                (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
      return;
    }
    if (((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1) == 0) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_00245000);
    }
    SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x10] = *(int *)(this + 0xdc) == 1;
    if ((bool)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x10]) {
      audio::SoundManager::SetMasterVolume
                (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,
                 (float)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._20_4_,false);
    }
    else {
      audio::SoundManager::SetMasterVolume
                (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,0.0,false);
    }
  }
  PersistentData::save();
  return;
}



/* 0x0011e8dc sys::menu::MenuOptionRadio::tick */

/* sys::menu::MenuOptionRadio::tick(float) */

void __thiscall sys::menu::MenuOptionRadio::tick(MenuOptionRadio *this,float param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  MenuElement::tick((float)this);
  iVar2 = *(int *)(this + 0xa4);
  uVar3 = 0;
  if (*(int *)(this + 0xa8) - iVar2 >> 2 != 0) {
    do {
      piVar1 = *(int **)(uVar3 * 4 + iVar2);
      uVar3 = uVar3 + 1;
      (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
      iVar2 = *(int *)(this + 0xa4);
    } while (uVar3 < (uint)(*(int *)(this + 0xa8) - iVar2 >> 2));
  }
  return;
}



/* 0x0011ea10 sys::menu::MenuOptionRadio::setRadioIndex */

/* sys::menu::MenuOptionRadio::setRadioIndex(int) */

void __thiscall sys::menu::MenuOptionRadio::setRadioIndex(MenuOptionRadio *this,int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(this + 0xa4);
  uVar2 = 0;
  if (*(int *)(this + 0xa8) - iVar1 >> 2 != 0) {
    do {
      while (uVar2 != param_1) {
        MenuCheckBox::setActiveOption(*(int *)(uVar2 * 4 + iVar1));
        iVar1 = *(int *)(this + 0xa4);
        uVar2 = uVar2 + 1;
        if ((uint)(*(int *)(this + 0xa8) - iVar1 >> 2) <= uVar2) goto LAB_0012ea7c;
      }
      MenuCheckBox::setActiveOption(*(int *)(iVar1 + param_1 * 4));
      iVar1 = *(int *)(this + 0xa4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(this + 0xa8) - iVar1 >> 2));
  }
LAB_0012ea7c:
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_00245000);
  }
  SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._28_4_ = param_1;
  PersistentData::save();
  return;
}



/* 0x0011eaf8 sys::menu::MenuOptionRadio::GotMsgPopupTextResult */

/* sys::menu::MenuOptionRadio::GotMsgPopupTextResult(sys::msg::MsgPopupTextResult const&) */

void __thiscall
sys::menu::MenuOptionRadio::GotMsgPopupTextResult(MenuOptionRadio *this,MsgPopupTextResult *param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_34 [16];
  undefined1 auStack_24 [12];
  
  if (param_1[8] != (MsgPopupTextResult)0x0) {
    setRadioIndex(this,*(int *)(this + 0xa0));
    if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1) == 0) {
      iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar2 == 0) {
        uVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
      }
      else {
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     PersistentData::~PersistentData + 1,&DAT_00245000);
        uVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
      }
    }
    else {
      uVar1 = 1;
    }
    if (*(uint *)(this + 0xa0) < 4) {
      SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[*(uint *)(this + 0xa0) + 0x25] = 1
      ;
    }
    if ((uVar1 == 0) &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_00245000);
    }
    PersistentData::save();
    if (*(int *)(this + 0xa0) == 1) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(auStack_24,"mailinglist@bigbluebubble.com",auStack_34);
    }
  }
  return;
}



/* 0x0011ee70 sys::menu::MenuOptionRadio::GotMsgSwapCheckbox */

/* sys::menu::MenuOptionRadio::GotMsgSwapCheckbox(sys::msg::MsgSwapCheckbox const&) */

void __thiscall
sys::menu::MenuOptionRadio::GotMsgSwapCheckbox(MenuOptionRadio *this,MsgSwapCheckbox *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  size_t __n;
  void *__s1;
  undefined1 auStack_44 [16];
  undefined1 auStack_34 [16];
  
  piVar7 = *(int **)(this + 0xa4);
  iVar6 = *(int *)(this + 0xa8) - (int)piVar7 >> 2;
  if (iVar6 == 0) {
    return;
  }
  __s1 = *(void **)(param_1 + 8);
  __n = *(size_t *)((int)__s1 + -0xc);
  uVar1 = iVar6 - 1U & 7;
  if ((*(size_t *)((int)*(void **)(*piVar7 + 0x60) + -0xc) != __n) ||
     (iVar2 = memcmp(__s1,*(void **)(*piVar7 + 0x60),__n), iVar3 = 0, iVar2 != 0)) {
    iVar2 = 1;
    piVar8 = piVar7 + 1;
    if (iVar6 == 1) {
      return;
    }
    if (uVar1 != 0) {
      if (uVar1 != 1) {
        if (uVar1 != 2) {
          if (uVar1 != 3) {
            if (uVar1 != 4) {
              if (uVar1 != 5) {
                if (uVar1 != 6) {
                  if ((*(size_t *)((int)*(void **)(*piVar8 + 0x60) + -0xc) == __n) &&
                     (iVar3 = memcmp(__s1,*(void **)(*piVar8 + 0x60),__n), iVar3 == 0)) {
                    *(undefined4 *)(this + 0xa0) = 1;
                    goto LAB_0012f052;
                  }
                  iVar2 = 2;
                  piVar8 = piVar7 + 2;
                }
                if ((*(size_t *)((int)*(void **)(*piVar8 + 0x60) + -0xc) == __n) &&
                   (iVar4 = memcmp(__s1,*(void **)(*piVar8 + 0x60),__n), iVar3 = iVar2, iVar4 == 0))
                goto LAB_0012f048;
                iVar2 = iVar2 + 1;
                piVar8 = piVar8 + 1;
              }
              if ((*(size_t *)((int)*(void **)(*piVar8 + 0x60) + -0xc) == __n) &&
                 (iVar4 = memcmp(__s1,*(void **)(*piVar8 + 0x60),__n), iVar3 = iVar2, iVar4 == 0))
              goto LAB_0012f048;
              iVar2 = iVar2 + 1;
              piVar8 = piVar8 + 1;
            }
            if ((*(size_t *)((int)*(void **)(*piVar8 + 0x60) + -0xc) == __n) &&
               (iVar4 = memcmp(__s1,*(void **)(*piVar8 + 0x60),__n), iVar3 = iVar2, iVar4 == 0))
            goto LAB_0012f048;
            iVar2 = iVar2 + 1;
            piVar8 = piVar8 + 1;
          }
          if ((*(size_t *)((int)*(void **)(*piVar8 + 0x60) + -0xc) == __n) &&
             (iVar4 = memcmp(__s1,*(void **)(*piVar8 + 0x60),__n), iVar3 = iVar2, iVar4 == 0))
          goto LAB_0012f048;
          iVar2 = iVar2 + 1;
          piVar8 = piVar8 + 1;
        }
        if ((*(size_t *)((int)*(void **)(*piVar8 + 0x60) + -0xc) == __n) &&
           (iVar4 = memcmp(__s1,*(void **)(*piVar8 + 0x60),__n), iVar3 = iVar2, iVar4 == 0))
        goto LAB_0012f048;
        iVar2 = iVar2 + 1;
        piVar8 = piVar8 + 1;
      }
      if ((*(size_t *)((int)*(void **)(*piVar8 + 0x60) + -0xc) == __n) &&
         (iVar4 = memcmp(__s1,*(void **)(*piVar8 + 0x60),__n), iVar3 = iVar2, iVar4 == 0))
      goto LAB_0012f048;
      iVar2 = iVar2 + 1;
      piVar8 = piVar8 + 1;
      if (iVar2 == iVar6) {
        return;
      }
    }
    while ((*(size_t *)((int)*(void **)(*piVar8 + 0x60) + -0xc) != __n ||
           (iVar4 = memcmp(__s1,*(void **)(*piVar8 + 0x60),__n), iVar3 = iVar2, iVar4 != 0))) {
      iVar3 = iVar2 + 1;
      if ((*(size_t *)((int)*(void **)(piVar8[1] + 0x60) + -0xc) == __n) &&
         (iVar4 = memcmp(__s1,*(void **)(piVar8[1] + 0x60),__n), iVar4 == 0)) break;
      iVar3 = iVar2 + 2;
      if ((*(size_t *)((int)*(void **)(piVar8[2] + 0x60) + -0xc) == __n) &&
         (iVar4 = memcmp(__s1,*(void **)(piVar8[2] + 0x60),__n), iVar4 == 0)) break;
      iVar3 = iVar2 + 3;
      if ((*(size_t *)((int)*(void **)(piVar8[3] + 0x60) + -0xc) == __n) &&
         (iVar4 = memcmp(__s1,*(void **)(piVar8[3] + 0x60),__n), iVar4 == 0)) break;
      iVar3 = iVar2 + 4;
      if ((*(size_t *)((int)*(void **)(piVar8[4] + 0x60) + -0xc) == __n) &&
         (iVar4 = memcmp(__s1,*(void **)(piVar8[4] + 0x60),__n), iVar4 == 0)) break;
      iVar3 = iVar2 + 5;
      if ((*(size_t *)((int)*(void **)(piVar8[5] + 0x60) + -0xc) == __n) &&
         (iVar4 = memcmp(__s1,*(void **)(piVar8[5] + 0x60),__n), iVar4 == 0)) break;
      iVar3 = iVar2 + 6;
      if ((*(size_t *)((int)*(void **)(piVar8[6] + 0x60) + -0xc) == __n) &&
         (iVar4 = memcmp(__s1,*(void **)(piVar8[6] + 0x60),__n), iVar4 == 0)) break;
      iVar3 = iVar2 + 7;
      if ((*(size_t *)((int)*(void **)(piVar8[7] + 0x60) + -0xc) == __n) &&
         (iVar4 = memcmp(__s1,*(void **)(piVar8[7] + 0x60),__n), iVar4 == 0)) break;
      iVar2 = iVar2 + 8;
      piVar8 = piVar8 + 8;
      if (iVar2 == iVar6) {
        return;
      }
    }
  }
LAB_0012f048:
  *(int *)(this + 0xa0) = iVar3;
  iVar2 = iVar3;
  if (iVar3 == 0) {
    setRadioIndex(this,0);
    return;
  }
LAB_0012f052:
  if (iVar2 == 1) {
    iVar6 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    uVar1 = *(uint *)(this + 0xa0);
    if ((3 < uVar1) || (*(char *)(iVar6 + uVar1 + 0x25) == '\0')) {
      uVar5 = localization::LocalizationManager::getText
                        (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                         _instance);
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(auStack_34,uVar5,auStack_44);
    }
  }
  else if (iVar2 == 2) {
    iVar6 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    uVar1 = *(uint *)(this + 0xa0);
    if ((3 < uVar1) || (*(char *)(iVar6 + uVar1 + 0x25) == '\0')) {
      uVar5 = localization::LocalizationManager::getText
                        (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                         _instance);
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(auStack_34,uVar5,auStack_44);
    }
  }
  else {
    if (iVar2 == 3) {
      setRadioIndex(this,3);
      return;
    }
    if (iVar2 != 4) {
      return;
    }
    iVar6 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x30))
                      (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
    if (iVar6 == 0) {
      uVar5 = localization::LocalizationManager::getText
                        (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                         _instance);
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(auStack_34,uVar5,auStack_44);
    }
    uVar1 = *(uint *)(this + 0xa0);
  }
  setRadioIndex(this,uVar1);
  return;
}



/* 0x0011f498 sys::menu::MenuOptionRadio::MenuOptionRadio */

/* sys::menu::MenuOptionRadio::MenuOptionRadio(sys::menu::EntityMenu*, menuOptionRadio const&) */

void __thiscall
sys::menu::MenuOptionRadio::MenuOptionRadio
          (MenuOptionRadio *this,EntityMenu *param_1,menuOptionRadio *param_2)

{
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)param_2);
  *(undefined ***)this = &PTR__MenuOptionRadio_1_00240e70;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
                    /* WARNING: Subroutine does not return */
  operator_new(0x14);
}



/* 0x0011fa0c sys::menu::MenuOptionRadio::~MenuOptionRadio */

/* sys::menu::MenuOptionRadio::~MenuOptionRadio() */

void __thiscall sys::menu::MenuOptionRadio::~MenuOptionRadio(MenuOptionRadio *this)

{
  int iVar1;
  uint uVar2;
  Flame *this_00;
  undefined1 auStack_1c [4];
  
  *(undefined ***)this = &PTR__MenuOptionRadio_1_00240e70;
  iVar1 = *(int *)(this + 0x94);
  uVar2 = 0;
  if (*(int *)(this + 0x98) - iVar1 >> 2 != 0) {
    do {
      this_00 = *(Flame **)(uVar2 * 4 + iVar1);
      if (this_00 != (Flame *)0x0) {
        game::Flame::~Flame(this_00);
                    /* WARNING: Subroutine does not return */
        operator_delete(this_00);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(this + 0x98) - iVar1 >> 2));
  }
  if (*(void **)(this + 0xb0) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0xb0));
  }
  if (*(void **)(this + 0xa4) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0xa4));
  }
  if (*(void **)(this + 0x94) == (void *)0x0) {
    *(undefined ***)this = &PTR__MenuElement_1_00240a40;
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)(this + 0x60) + -0xc,auStack_1c);
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(*(void **)(this + 0x94));
}



/* 0x0011faf4 sys::menu::MenuOptionRadio::~MenuOptionRadio */

/* sys::menu::MenuOptionRadio::~MenuOptionRadio() */

void __thiscall sys::menu::MenuOptionRadio::~MenuOptionRadio(MenuOptionRadio *this)

{
  ~MenuOptionRadio(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0011fb08 sys::menu::MenuPackSelectorButton::~MenuPackSelectorButton */

/* sys::menu::MenuPackSelectorButton::~MenuPackSelectorButton() */

MenuPackSelectorButton * __thiscall
sys::menu::MenuPackSelectorButton::~MenuPackSelectorButton(MenuPackSelectorButton *this)

{
  *(undefined ***)this = &PTR__MenuPackSelectorButton_1_00240ea8;
  if (*(int **)(this + 0xe0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xe0) + 4))();
  }
  if (*(int **)(this + 0xe4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xe4) + 4))();
  }
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  return this;
}



/* 0x0011fb50 sys::menu::MenuPackSelectorButton::~MenuPackSelectorButton */

/* sys::menu::MenuPackSelectorButton::~MenuPackSelectorButton() */

void __thiscall
sys::menu::MenuPackSelectorButton::~MenuPackSelectorButton(MenuPackSelectorButton *this)

{
  ~MenuPackSelectorButton(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x0011fba8 sys::menu::MenuPackSelectorButton::MenuPackSelectorButton */

/* sys::menu::MenuPackSelectorButton::MenuPackSelectorButton(sys::menu::EntityMenu*,
   menuLevelSelectorButton const&) */

void __thiscall
sys::menu::MenuPackSelectorButton::MenuPackSelectorButton
          (MenuPackSelectorButton *this,EntityMenu *param_1,menuLevelSelectorButton *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_3c [8];
  undefined1 auStack_34 [16];
  
  MenuButtonElement::MenuButtonElement((MenuButtonElement *)this,param_1,(menuButton *)param_2);
  *(undefined ***)this = &PTR__MenuPackSelectorButton_1_00240ea8;
  uVar4 = *(uint *)(param_2 + 0xd0);
  *(uint *)(this + 0xdc) = uVar4;
  if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1) == 0) {
    iVar2 = __cxa_guard_acquire();
    if (iVar2 == 0) {
      uVar4 = *(uint *)(this + 0xdc);
      uVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
    }
    else {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_00245000);
      uVar4 = *(uint *)(this + 0xdc);
      uVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
    }
  }
  else {
    uVar3 = 1;
  }
  uVar5 = 0;
  if (uVar4 < (uint)((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._104_4_ -
                          SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._100_4_) >> 3)
     ) {
    uVar5 = *(undefined4 *)
             (uVar4 * 8 + SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._100_4_);
  }
  if (uVar3 == 0) {
    iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar2 != 0) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_00245000);
    }
    uVar4 = *(uint *)(this + 0xdc);
  }
  iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._164_4_ + uVar4 * 0x2c;
  iVar1 = __aeabi_fcmple(*(undefined4 *)(iVar2 + 0x14),uVar5);
  if (iVar1 == 0) {
    if (-1 < (int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f)) {
      iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar2 == 0) {
        iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._164_4_ +
                *(int *)(this + 0xdc) * 0x2c;
      }
      else {
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     PersistentData::~PersistentData + 1,&DAT_00245000);
        iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._164_4_ +
                *(int *)(this + 0xdc) * 0x2c;
      }
    }
    iVar1 = __aeabi_fcmple(*(undefined4 *)(iVar2 + 0x10),uVar5);
    if (iVar1 == 0) {
      if (-1 < (int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f)) {
        iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        if (iVar2 != 0) {
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          FUN_001cafac(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                       PersistentData::~PersistentData + 1,&DAT_00245000);
        }
        iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._164_4_ +
                *(int *)(this + 0xdc) * 0x2c;
      }
      __aeabi_fcmple(*(undefined4 *)(iVar2 + 0xc),uVar5);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_3c,"gfx/lvlsel_coins",auStack_34);
}



/* 0x001200a0 sys::menu::MenuResizableBox::setVisible */

/* sys::menu::MenuResizableBox::setVisible(bool) */

void __thiscall sys::menu::MenuResizableBox::setVisible(MenuResizableBox *this,bool param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(this + 0xe4);
  uVar3 = 0;
  if (*(int *)(this + 0xe8) - iVar2 >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
      if (this[0x100] != (MenuResizableBox)0x0) {
        piVar1 = *(int **)(*(int *)(this + 0xf0) + uVar3 * 4);
        (**(code **)(*piVar1 + 0x10))(piVar1,0);
      }
      iVar2 = *(int *)(this + 0xe4);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(this + 0xe8) - iVar2 >> 2));
  }
  return;
}



/* 0x00120158 sys::menu::MenuResizableBox::choosePiece */

/* WARNING: Removing unreachable block (ram,0x001301dc) */
/* sys::menu::MenuResizableBox::choosePiece(int, int, int, int) */

void sys::menu::MenuResizableBox::choosePiece(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int in_stack_00000000;
  int in_stack_00000004;
  undefined1 auStack_14 [4];
  
  if (param_3 == 0 && param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(param_1,&DAT_0021da5c,auStack_14);
  }
  bVar2 = param_3 == in_stack_00000000;
  if ((bVar2) && (param_4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(param_1,&DAT_0021da60,auStack_14);
  }
  if (param_3 < in_stack_00000000) {
    iVar1 = -((param_3 >> 0x1f) - param_3 >> 0x1f);
    if ((iVar1 != 0) && (param_4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(param_1,&DAT_0021da64,auStack_14);
    }
  }
  else {
    iVar1 = 0;
  }
  bVar3 = param_4 == in_stack_00000004;
  if ((param_3 == 0) && (bVar3)) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(param_1,&DAT_0021da68,auStack_14);
  }
  if ((bVar2) && (bVar3)) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(param_1,&DAT_0021da6c,auStack_14);
  }
  if ((iVar1 != 0) && (bVar3)) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(param_1,&DAT_0021da70,auStack_14);
  }
  iVar1 = (param_4 >> 0x1f) - param_4;
  if ((param_3 == 0) && (iVar1 < 0)) {
    if (param_4 < in_stack_00000004) {
                    /* WARNING: Subroutine does not return */
      FUN_001ef628(param_1,&DAT_0021da74,auStack_14);
    }
  }
  else if ((bVar2) && ((iVar1 < 0 && (param_4 < in_stack_00000004)))) {
                    /* WARNING: Subroutine does not return */
    FUN_001ef628(param_1,&DAT_0021da78,auStack_14);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(param_1,&DAT_0021da7c,auStack_14);
}



/* 0x00120288 sys::menu::MenuResizableBox::showButtonDown */

/* sys::menu::MenuResizableBox::showButtonDown() */

void __thiscall sys::menu::MenuResizableBox::showButtonDown(MenuResizableBox *this)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if ((this[0x100] != (MenuResizableBox)0x0) &&
     (iVar2 = *(int *)(this + 0xe4), *(int *)(this + 0xe8) - iVar2 >> 2 != 0)) {
    uVar3 = 0;
    do {
      iVar4 = uVar3 * 4;
      piVar1 = *(int **)(iVar2 + iVar4);
      uVar3 = uVar3 + 1;
      (**(code **)(*piVar1 + 0x10))(piVar1,0);
      piVar1 = *(int **)(*(int *)(this + 0xf0) + iVar4);
      (**(code **)(*piVar1 + 0x10))(piVar1,1);
      iVar2 = *(int *)(this + 0xe4);
    } while (uVar3 < (uint)(*(int *)(this + 0xe8) - iVar2 >> 2));
  }
  return;
}



/* 0x001202ec sys::menu::MenuResizableBox::showButtonUp */

/* sys::menu::MenuResizableBox::showButtonUp() */

void __thiscall sys::menu::MenuResizableBox::showButtonUp(MenuResizableBox *this)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if ((this[0x100] != (MenuResizableBox)0x0) &&
     (iVar2 = *(int *)(this + 0xe4), *(int *)(this + 0xe8) - iVar2 >> 2 != 0)) {
    uVar3 = 0;
    do {
      iVar4 = uVar3 * 4;
      piVar1 = *(int **)(iVar2 + iVar4);
      uVar3 = uVar3 + 1;
      (**(code **)(*piVar1 + 0x10))(piVar1,1);
      piVar1 = *(int **)(*(int *)(this + 0xf0) + iVar4);
      (**(code **)(*piVar1 + 0x10))(piVar1,0);
      iVar2 = *(int *)(this + 0xe4);
    } while (uVar3 < (uint)(*(int *)(this + 0xe8) - iVar2 >> 2));
  }
  return;
}



/* 0x0012043c sys::menu::MenuResizableBox::createBox */

/* sys::menu::MenuResizableBox::createBox(sys::menu::MenuTextElement const&) */

void __thiscall
sys::menu::MenuResizableBox::createBox(MenuResizableBox *this,MenuTextElement *param_1)

{
  int *piVar1;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];
  
  piVar1 = *(int **)(param_1 + 0xa0);
  __fixsfsi(piVar1[0x18]);
  __fixsfsi(piVar1[0x19]);
  (**(code **)(*piVar1 + 0x38))(piVar1);
  (**(code **)(**(int **)(param_1 + 0xa0) + 0x34))();
  __addsf3(*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x6c),0x3f800000);
  FUN_001ef088(auStack_30,this + 0x98);
  FUN_001eee04(auStack_30,&DAT_0021da5c,2);
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_2c,&DAT_0021c41c,auStack_38);
}



/* 0x001208cc sys::menu::MenuResizableBox::MenuResizableBox */

/* sys::menu::MenuResizableBox::MenuResizableBox(sys::menu::EntityMenu*, menuResizableBox const&,
   sys::menu::MenuTextElement const&) */

MenuResizableBox * __thiscall
sys::menu::MenuResizableBox::MenuResizableBox
          (MenuResizableBox *this,EntityMenu *param_1,menuResizableBox *param_2,
          MenuTextElement *param_3)

{
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)(param_2 + 0x1c));
  *(undefined ***)this = &PTR__MenuResizableBox_1_00240f00;
  menuResizableBox::menuResizableBox((menuResizableBox *)(this + 0x94),param_2);
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  this[0x100] = (MenuResizableBox)('\x01' - (*(int *)(*(int *)(this + 0x9c) + -0xc) == 0));
  createBox(this,param_3);
  return this;
}



/* 0x0012095c sys::menu::MenuResizableBox::~MenuResizableBox */

/* sys::menu::MenuResizableBox::~MenuResizableBox() */

void __thiscall sys::menu::MenuResizableBox::~MenuResizableBox(MenuResizableBox *this)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_24 [8];
  
  *(undefined ***)this = &PTR__MenuResizableBox_1_00240f00;
  pvVar2 = *(void **)(this + 0xe4);
  if (*(int *)(this + 0xe8) - (int)pvVar2 >> 2 != 0) {
    uVar4 = 0;
    do {
      iVar3 = uVar4 * 4;
      if (*(int **)((int)pvVar2 + iVar3) != (int *)0x0) {
        (**(code **)(**(int **)((int)pvVar2 + iVar3) + 4))();
        pvVar2 = *(void **)(this + 0xe4);
      }
      *(undefined4 *)((int)pvVar2 + iVar3) = 0;
      piVar1 = (int *)(*(int *)(this + 0xf0) + iVar3);
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 4))();
        piVar1 = (int *)(*(int *)(this + 0xf0) + iVar3);
      }
      *piVar1 = 0;
      pvVar2 = *(void **)(this + 0xe4);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(this + 0xe8) - (int)pvVar2 >> 2));
  }
  if (*(void **)(this + 0xf0) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(void **)(this + 0xf0));
  }
  if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_001ee4d4(*(int *)(this + 0xd4) + -0xc,auStack_24);
  }
                    /* WARNING: Subroutine does not return */
  operator_delete(pvVar2);
}



/* 0x00120adc sys::menu::MenuResizableBox::~MenuResizableBox */

/* sys::menu::MenuResizableBox::~MenuResizableBox() */

void __thiscall sys::menu::MenuResizableBox::~MenuResizableBox(MenuResizableBox *this)

{
  ~MenuResizableBox(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00120af0 sys::menu::MenuScrollableElement::newMomentum */

/* sys::menu::MenuScrollableElement::newMomentum() */

void sys::menu::MenuScrollableElement::newMomentum(void)

{
  return;
}



/* 0x00120af4 sys::menu::MenuScrollableElement::tick */

/* sys::menu::MenuScrollableElement::tick(float) */

void __thiscall sys::menu::MenuScrollableElement::tick(MenuScrollableElement *this,float param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  this[0x114] = (MenuScrollableElement)0x0;
  uVar1 = __addsf3(param_1,*(undefined4 *)(this + 0x110));
  *(undefined4 *)(this + 0x110) = uVar1;
  *(undefined4 *)(this + 0xfc) = *(undefined4 *)(this + 0xf4);
  *(undefined4 *)(this + 0x100) = *(undefined4 *)(this + 0xf8);
  *(undefined4 *)(this + 0xec) = *(undefined4 *)(this + 0xe4);
  *(undefined4 *)(this + 0xf0) = *(undefined4 *)(this + 0xe8);
  iVar2 = __aeabi_fcmpgt(uVar1,0x3ba3d70a);
  while (iVar2 != 0) {
    (**(code **)(*(int *)this + 0x4c))(this);
    uVar1 = __subsf3(*(undefined4 *)(this + 0x110),0x3ba3d70a);
    *(undefined4 *)(this + 0x110) = uVar1;
    this[0x114] = (MenuScrollableElement)0x1;
    iVar2 = __aeabi_fcmpgt(uVar1,0x3ba3d70a);
  }
  this[0x120] = (MenuScrollableElement)0x1;
  return;
}



/* 0x00120b68 sys::menu::MenuScrollableElement::zeroMomentum */

/* sys::menu::MenuScrollableElement::zeroMomentum() */

void __thiscall sys::menu::MenuScrollableElement::zeroMomentum(MenuScrollableElement *this)

{
  *(undefined4 *)(this + 0xf4) = 0;
  return;
}



/* 0x00120b70 sys::menu::MenuScrollableElement::~MenuScrollableElement */

/* sys::menu::MenuScrollableElement::~MenuScrollableElement() */

MenuScrollableElement * __thiscall
sys::menu::MenuScrollableElement::~MenuScrollableElement(MenuScrollableElement *this)

{
  *(undefined ***)this = &PTR__MenuScrollableElement_1_00240f38;
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  return this;
}



/* 0x00120b94 sys::menu::MenuScrollableElement::~MenuScrollableElement */

/* sys::menu::MenuScrollableElement::~MenuScrollableElement() */

void __thiscall
sys::menu::MenuScrollableElement::~MenuScrollableElement(MenuScrollableElement *this)

{
  ~MenuScrollableElement(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00120ba8 sys::menu::MenuScrollableElement::updateMomentum */

/* sys::menu::MenuScrollableElement::updateMomentum() */

void __thiscall sys::menu::MenuScrollableElement::updateMomentum(MenuScrollableElement *this)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = __mulsf3(*(undefined4 *)(this + 0xf4),0x3f7d70a4);
  *(uint *)(this + 0xf4) = uVar1;
  uVar2 = __mulsf3(*(undefined4 *)(this + 0xf8),0x3f7d70a4);
  *(undefined4 *)(this + 0xf8) = uVar2;
  iVar3 = __aeabi_fcmplt(uVar1 & 0x7fffffff,0x3c23d70a);
  if ((iVar3 != 0) && (iVar3 = __aeabi_fcmpeq(uVar1,0), iVar3 == 0)) {
    (**(code **)(*(int *)this + 0x50))(this);
  }
  return;
}



/* 0x00120bf4 sys::menu::MenuScrollableElement::gotMsgTouchDownScrollable */

/* sys::menu::MenuScrollableElement::gotMsgTouchDownScrollable(sys::msg::MsgTouchDown const&) */

void __thiscall
sys::menu::MenuScrollableElement::gotMsgTouchDownScrollable
          (MenuScrollableElement *this,MsgTouchDown *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  pcVar4 = *(code **)(*(int *)this + 0x2c);
  __floatsisf(*(undefined4 *)(param_1 + 0xc));
  __floatsisf(*(undefined4 *)(param_1 + 8));
  iVar1 = (*pcVar4)(this);
  if ((iVar1 != 0) && (*(char *)(*(int *)(this + 4) + 6) != '\0')) {
    uVar2 = __floatsisf(*(undefined4 *)(param_1 + 8));
    uVar3 = __floatsisf(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(this + 0xdc) = uVar2;
    *(undefined4 *)(this + 0xe0) = uVar3;
    *(undefined4 *)(this + 0xec) = uVar2;
    *(undefined4 *)(this + 0xf0) = uVar3;
    *(undefined4 *)(this + 0xe4) = uVar2;
    *(undefined4 *)(this + 0xe8) = uVar3;
    *(undefined4 *)(this + 0x104) = uVar2;
    *(undefined4 *)(this + 0x108) = uVar3;
    *(undefined4 *)(this + 0xf4) = 0;
    *(undefined4 *)(this + 0xf8) = 0;
    this[0x120] = (MenuScrollableElement)0x0;
  }
  return;
}



/* 0x00120cb0 sys::menu::MenuScrollableElement::WithinRange */

/* sys::menu::MenuScrollableElement::WithinRange(math::TVector<float, 2> const&) */

bool __thiscall
sys::menu::MenuScrollableElement::WithinRange(MenuScrollableElement *this,TVector *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  double dVar4;
  
  uVar1 = __subsf3(*(undefined4 *)(this + 0xdc),*(undefined4 *)param_1);
  uVar2 = __subsf3(*(undefined4 *)(this + 0xe0),*(undefined4 *)(param_1 + 4));
  uVar2 = __mulsf3(uVar2,uVar2);
  uVar1 = __mulsf3(uVar1,uVar1);
  __addsf3(uVar2,uVar1);
  __extendsfdf2();
  dVar4 = sqrt((double)CONCAT44(unaff_r5,unaff_r4));
  uVar1 = __truncdfsf2(SUB84(dVar4,0),(int)((ulonglong)dVar4 >> 0x20));
  iVar3 = __aeabi_fcmpgt(*(undefined4 *)(this + 0x10c),uVar1);
  return iVar3 != 0;
}



/* 0x00120d04 sys::menu::MenuScrollableElement::gotMsgTouchUpScrollable */

/* sys::menu::MenuScrollableElement::gotMsgTouchUpScrollable(sys::msg::MsgTouchUp const&) */

void __thiscall
sys::menu::MenuScrollableElement::gotMsgTouchUpScrollable
          (MenuScrollableElement *this,MsgTouchUp *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (this[0x99] != (MenuScrollableElement)0x0) {
    uVar2 = __floatsisf(*(undefined4 *)(param_1 + 0xc));
    local_28 = __floatsisf(*(undefined4 *)(param_1 + 8));
    local_24 = uVar2;
    iVar3 = WithinRange(this,(TVector *)&local_28);
    if (iVar3 == 0) {
      pcVar5 = *(code **)(*(int *)this + 0x2c);
      uVar2 = __floatsisf(*(undefined4 *)(param_1 + 0xc));
      local_20 = __floatsisf(*(undefined4 *)(param_1 + 8));
      local_1c = uVar2;
      iVar3 = (*pcVar5)(this);
      if (iVar3 == 0) {
        return;
      }
      cVar1 = *(char *)(*(int *)(this + 4) + 6);
    }
    else {
      cVar1 = *(char *)(*(int *)(this + 4) + 6);
    }
    if (cVar1 != '\0') {
      uVar2 = __floatsisf(*(undefined4 *)(param_1 + 0xc));
      uVar2 = __subsf3(uVar2,*(undefined4 *)(this + 0x108));
      uVar4 = __floatsisf(*(undefined4 *)(param_1 + 8));
      uVar4 = __subsf3(uVar4,*(undefined4 *)(this + 0x104));
      uVar4 = __mulsf3(uVar4,0x40a00000);
      *(undefined4 *)(this + 0xf4) = uVar4;
      uVar2 = __mulsf3(uVar2,0x40a00000);
      *(undefined4 *)(this + 0xf8) = uVar2;
      (**(code **)(*(int *)this + 0x3c))(this);
      *(undefined4 *)(this + 0x104) = *(undefined4 *)(this + 0xec);
      *(undefined4 *)(this + 0x108) = *(undefined4 *)(this + 0xf0);
      *(undefined4 *)(this + 0xec) = *(undefined4 *)(this + 0xe4);
      *(undefined4 *)(this + 0xf0) = *(undefined4 *)(this + 0xe8);
      uVar2 = __floatsisf(*(undefined4 *)(param_1 + 0xc));
      uVar4 = __floatsisf(*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(this + 0xe4) = uVar4;
      *(undefined4 *)(this + 0xe8) = uVar2;
    }
  }
  return;
}



/* 0x00120de4 sys::menu::MenuScrollableElement::gotMsgTouchDragScrollable */

/* sys::menu::MenuScrollableElement::gotMsgTouchDragScrollable(sys::msg::MsgTouchDrag const&) */

void __thiscall
sys::menu::MenuScrollableElement::gotMsgTouchDragScrollable
          (MenuScrollableElement *this,MsgTouchDrag *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if ((this[0x99] != (MenuScrollableElement)0x0) && (*(char *)(*(int *)(this + 4) + 6) != '\0')) {
    uVar1 = __floatsisf(*(undefined4 *)(param_1 + 0xc));
    local_28 = __floatsisf(*(undefined4 *)(param_1 + 8));
    local_24 = uVar1;
    iVar2 = WithinRange(this,(TVector *)&local_28);
    if (iVar2 == 0) {
      uVar1 = __floatsisf(*(undefined4 *)(param_1 + 0xc));
      pcVar4 = *(code **)(*(int *)this + 0x2c);
      local_20 = __floatsisf(*(undefined4 *)(param_1 + 8));
      local_1c = uVar1;
      iVar2 = (*pcVar4)(this);
      if (iVar2 == 0) {
        return;
      }
    }
    if (this[0x120] != (MenuScrollableElement)0x0) {
      *(undefined4 *)(this + 0x104) = *(undefined4 *)(this + 0xec);
      *(undefined4 *)(this + 0x108) = *(undefined4 *)(this + 0xf0);
      *(undefined4 *)(this + 0xec) = *(undefined4 *)(this + 0xe4);
      *(undefined4 *)(this + 0xf0) = *(undefined4 *)(this + 0xe8);
      this[0x120] = (MenuScrollableElement)0x0;
    }
    uVar1 = __floatsisf(*(undefined4 *)(param_1 + 0xc));
    uVar3 = __floatsisf(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(this + 0xe4) = uVar3;
    *(undefined4 *)(this + 0xe8) = uVar1;
  }
  return;
}



/* 0x00120e88 sys::menu::MenuScrollableElement::MenuScrollableElement */

/* sys::menu::MenuScrollableElement::MenuScrollableElement(sys::menu::EntityMenu*,
   menuScrollableElement const&) */

void __thiscall
sys::menu::MenuScrollableElement::MenuScrollableElement
          (MenuScrollableElement *this,EntityMenu *param_1,menuScrollableElement *param_2)

{
  MenuButtonElement::MenuButtonElement((MenuButtonElement *)this,param_1,(menuButton *)param_2);
  *(undefined ***)this = &PTR__MenuScrollableElement_1_00240f38;
  *(undefined4 *)(this + 0x110) = 0;
  this[0x114] = (MenuScrollableElement)0x0;
  *(undefined4 *)(this + 0x11c) = 0;
  this[0x120] = (MenuScrollableElement)0x0;
                    /* WARNING: Subroutine does not return */
  operator_new(0x14);
}



/* 0x001210a4 sys::menu::MenuSpriteElement::setVisible */

/* sys::menu::MenuSpriteElement::setVisible(bool) */

void sys::menu::MenuSpriteElement::setVisible(bool param_1)

{
  (**(code **)(**(int **)(param_1 + 0x94) + 0x10))();
  return;
}



/* 0x001210b4 sys::menu::MenuSky::~MenuSky */

/* sys::menu::MenuSky::~MenuSky() */

MenuSky * __thiscall sys::menu::MenuSky::~MenuSky(MenuSky *this)

{
  *(undefined ***)this = &PTR__MenuSky_1_00240fa8;
  MenuZoomPic::~MenuZoomPic((MenuZoomPic *)this);
  return this;
}



/* 0x001210d8 sys::menu::MenuSky::~MenuSky */

/* sys::menu::MenuSky::~MenuSky() */

void __thiscall sys::menu::MenuSky::~MenuSky(MenuSky *this)

{
  ~MenuSky(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x00121130 sys::menu::MenuSky::MenuSky */

/* sys::menu::MenuSky::MenuSky(sys::menu::EntityMenu*, menuSky const&) */

MenuSky * __thiscall sys::menu::MenuSky::MenuSky(MenuSky *this,EntityMenu *param_1,menuSky *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  MenuZoomPic::MenuZoomPic((MenuZoomPic *)this,param_1,(menuZoomPic *)param_2);
  *(undefined ***)this = &PTR__MenuSky_1_00240fa8;
  *(undefined4 *)(this + 0xd8) = *(undefined4 *)(param_2 + 0xb8);
  *(undefined4 *)(this + 0xdc) = *(undefined4 *)(param_2 + 0xbc);
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  iVar2 = *(int *)(this + 0x94);
  uVar1 = __floatsisf(*(undefined4 *)(iVar2 + 0xa0));
  __mulsf3(uVar1,*(undefined4 *)(iVar2 + 0x90));
  uVar1 = __fixsfsi();
  *(undefined4 *)(this + 0xe8) = uVar1;
  uVar1 = __floatsisf(*(undefined4 *)(iVar2 + 0xa4));
  __mulsf3(uVar1,*(undefined4 *)(iVar2 + 0x94));
  uVar1 = __fixsfsi();
  *(undefined4 *)(this + 0xec) = uVar1;
  return this;
}



/* 0x001211d4 sys::menu::MenuSky::tick */

/* sys::menu::MenuSky::tick(float) */

void __thiscall sys::menu::MenuSky::tick(MenuSky *this,float param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  GfxSprite *this_00;
  
  MenuZoomPic::tick((MenuZoomPic *)this,param_1);
  uVar1 = __addsf3(param_1,totalTime_);
  iVar2 = __aeabi_fcmpgt(uVar1,0x44160000);
  if (iVar2 == 0) {
    totalTime_ = uVar1;
  }
  else {
    totalTime_ = 0;
  }
  uVar1 = totalTime_;
  uVar3 = __mulsf3(totalTime_,*(undefined4 *)(this + 0xd8));
  *(undefined4 *)(this + 0xe0) = uVar3;
  uVar1 = __mulsf3(uVar1,*(undefined4 *)(this + 0xdc));
  *(undefined4 *)(this + 0xe4) = uVar1;
  this_00 = *(GfxSprite **)(this + 0x94);
  iVar2 = __fixsfsi(uVar3);
  iVar4 = __fixsfsi(uVar1);
  gfx::GfxSprite::SetMask(this_00,iVar2,iVar4,*(int *)(this + 0xe8),*(int *)(this + 0xec));
  return;
}



/* 0x00121258 sys::menu::MenuSpriteElement::setPosition */

/* sys::menu::MenuSpriteElement::setPosition(math::TVector<float, 2> const&, math::TVector<float, 2>
   const&) */

void __thiscall
sys::menu::MenuSpriteElement::setPosition(MenuSpriteElement *this,TVector *param_1,TVector *param_2)

{
  *(undefined4 *)(this + 0x74) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(param_2 + 4);
  (**(code **)(**(int **)(this + 0x94) + 8))
            (*(int **)(this + 0x94),*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4));
  return;
}



/* 0x00121280 sys::menu::MenuSpriteElement::tick */

/* sys::menu::MenuSpriteElement::tick(float) */

void __thiscall sys::menu::MenuSpriteElement::tick(MenuSpriteElement *this,float param_1)

{
  if (this[0x98] != (MenuSpriteElement)0x0) {
    gfx::GfxSprite::animTick(*(GfxSprite **)(this + 0x94),param_1);
  }
  return;
}



/* 0x00121294 sys::menu::MenuSpriteElement::playAnim */

/* sys::menu::MenuSpriteElement::playAnim(char const*) */

void __thiscall sys::menu::MenuSpriteElement::playAnim(MenuSpriteElement *this,char *param_1)

{
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [4];
  
                    /* WARNING: Subroutine does not return */
  FUN_001ef628(auStack_14,param_1,auStack_1c);
}



/* 0x00121300 sys::menu::MenuSpriteElement::MenuSpriteElement */

/* sys::menu::MenuSpriteElement::MenuSpriteElement(sys::menu::EntityMenu*, menuSprite const&) */

void __thiscall
sys::menu::MenuSpriteElement::MenuSpriteElement
          (MenuSpriteElement *this,EntityMenu *param_1,menuSprite *param_2)

{
  undefined1 *local_238 [131];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)(param_2 + 0x20));
  *(undefined ***)this = &PTR__MenuSpriteElement_1_00240fe0;
  local_238[0] = &DAT_0024ba2c;
                    /* WARNING: Subroutine does not return */
  FUN_001ef0c4(local_238,param_2);
}



/* 0x001218e0 sys::menu::MenuSpriteElement::~MenuSpriteElement */

/* sys::menu::MenuSpriteElement::~MenuSpriteElement() */

MenuSpriteElement * __thiscall
sys::menu::MenuSpriteElement::~MenuSpriteElement(MenuSpriteElement *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MenuSpriteElement_1_00240fe0;
  if (*(int **)(this + 0x94) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x94) + 4))();
  }
  *(undefined ***)this = &PTR__MenuElement_1_00240a40;
  puVar2 = (undefined4 *)(*(int *)(this + 0x60) + -0xc);
  if ((puVar2 != &DAT_0024ba20) &&
     (iVar1 = FUN_001fc7b0(*(int *)(this + 0x60) + -4,0xffffffff), iVar1 < 1)) {
    FUN_001ee4cc(puVar2,auStack_14);
  }
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  *(undefined ***)(this + 0x10) = &PTR__MsgListener_1_0023e2e8;
  MsgListener::StopAllListening((MsgListener *)(this + 0x10));
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  if (this + 0x14 != *(MenuSpriteElement **)(this + 0x14)) {
                    /* WARNING: Subroutine does not return */
    operator_delete(*(MenuSpriteElement **)(this + 0x14));
  }
  return this;
}



/* 0x001219b8 sys::menu::MenuSpriteElement::~MenuSpriteElement */

/* sys::menu::MenuSpriteElement::~MenuSpriteElement() */

void __thiscall sys::menu::MenuSpriteElement::~MenuSpriteElement(MenuSpriteElement *this)

{
  ~MenuSpriteElement(this);
                    /* WARNING: Subroutine does not return */
  operator_delete(this);
}



/* 0x001219cc sys::menu::MenuTextElement::setVisible */

/* sys::menu::MenuTextElement::setVisible(bool) */

void sys::menu::MenuTextElement::setVisible(bool param_1)

{
  (**(code **)(**(int **)(param_1 + 0xa0) + 0x10))();
  return;
}



/* 0x001219dc sys::menu::MenuTextElement::move */

/* sys::menu::MenuTextElement::move(float, float) */

void __thiscall sys::menu::MenuTextElement::move(MenuTextElement *this,float param_1,float param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  
  *(float *)(this + 0x84) = param_1;
  *(float *)(this + 0x88) = param_2;
  piVar4 = *(int **)(this + 0xa0);
  iVar5 = *piVar4;
  pcVar3 = *(code **)(iVar5 + 8);
  uVar1 = __addsf3(param_1,*(undefined4 *)(this + 0x74));
  iVar5 = (**(code **)(iVar5 + 0x34))(piVar4);
  uVar2 = __floatsisf(iVar5 / 2);
  uVar1 = __subsf3(uVar1,uVar2);
  uVar2 = __addsf3(*(undefined4 *)(this + 0x88),*(undefined4 *)(this + 0x78));
  (*pcVar3)(piVar4,uVar1,uVar2);
  return;
}



/* 0x00121a38 sys::menu::MenuTextElement::SetColor */

/* sys::menu::MenuTextElement::SetColor(unsigned char, unsigned char, unsigned char, unsigned char)
    */

void sys::menu::MenuTextElement::SetColor(uchar param_1,uchar param_2,uchar param_3,uchar param_4)

{
  undefined1 in_stack_00000000;
  
  (**(code **)(**(int **)(param_1 + 0xa0) + 0x14))
            (*(int **)(param_1 + 0xa0),param_2,param_3,param_4,in_stack_00000000);
  return;
}



/* 0x00121a94 sys::menu::MenuTextElement::setRasterScale */

/* sys::menu::MenuTextElement::setRasterScale(float) */

void sys::menu::MenuTextElement::setRasterScale(float param_1)

{
  int *piVar1;
  undefined4 in_r1;
  
  *(undefined4 *)((int)param_1 + 0x9c) = in_r1;
  piVar1 = *(int **)((int)param_1 + 0xa0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))(piVar1,in_r1);
  }
  return;
}



/* 0x00121ab0 sys::menu::MenuTextElement::adjustPosition */

/* sys::menu::MenuTextElement::adjustPosition() */

void __thiscall sys::menu::MenuTextElement::adjustPosition(MenuTextElement *this)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  
  (**(code **)(**(int **)(this + 0xa0) + 8))
            (*(int **)(this + 0xa0),*(undefined4 *)(this + 0xa8),*(undefined4 *)(this + 0xac));
  if (*(int *)(this + 0xb0) == 0x10) {
    piVar5 = *(int **)(this + 0xa0);
    uVar4 = *(undefined4 *)(this + 0xa8);
    pcVar3 = *(code **)(*piVar5 + 8);
    iVar1 = (**(code **)(*piVar5 + 0x34))(piVar5);
    iVar1 = iVar1 / 2;
  }
  else {
    if (*(int *)(this + 0xb0) != 0x20) {
      return;
    }
    piVar5 = *(int **)(this + 0xa0);
    uVar4 = *(undefined4 *)(this + 0xa8);
    pcVar3 = *(code **)(*piVar5 + 8);
    iVar1 = (**(code **)(*piVar5 + 0x34))(piVar5);
  }
  uVar2 = __floatsisf(iVar1);
  uVar4 = __subsf3(uVar4,uVar2);
  (*pcVar3)(piVar5,uVar4,*(undefined4 *)(this + 0xac));
  return;
}


