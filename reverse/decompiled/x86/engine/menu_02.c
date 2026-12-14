/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001575a0 sys::menu::MenuCheckBox::~MenuCheckBox */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuCheckBox::~MenuCheckBox() */

void __thiscall sys::menu::MenuCheckBox::~MenuCheckBox(MenuCheckBox *this)

{
  ~MenuCheckBox(this);
  operator_delete(this);
  return;
}



/* 0x001575d0 sys::menu::MenuCheckBox::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuCheckBox::tick(float) */

void __thiscall sys::menu::MenuCheckBox::tick(MenuCheckBox *this,float param_1)

{
  MenuButtonElement::tick((MenuButtonElement *)this,param_1);
  return;
}



/* 0x00157600 sys::menu::MenuCheckBox::setVisible */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuCheckBox::setVisible(bool) */

void __thiscall sys::menu::MenuCheckBox::setVisible(MenuCheckBox *this,bool param_1)

{
  MenuButtonElement::setVisible((MenuButtonElement *)this,param_1);
  if (param_1) {
    (**(code **)(*(int *)this + 0x3c))(this);
    (**(code **)(*(int *)this + 0x3c))(this);
    return;
  }
  (**(code **)(**(int **)(this + 0xe4) + 0xc))(*(int **)(this + 0xe4),0);
  (**(code **)(**(int **)(this + 0xe8) + 0xc))(*(int **)(this + 0xe8),0);
  return;
}



/* 0x00157680 sys::menu::MenuCheckBox::GotMsgSwapCheckbox */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuCheckBox::GotMsgSwapCheckbox(sys::msg::MsgSwapCheckbox const&) */

void __thiscall
sys::menu::MenuCheckBox::GotMsgSwapCheckbox(MenuCheckBox *this,MsgSwapCheckbox *param_1)

{
  char cVar1;
  
  cVar1 = MenuElement::isMyMsg((MenuElement *)this,(string *)(param_1 + 8));
  if (cVar1 != '\0') {
    (**(code **)(*(int *)this + 0x3c))(this);
  }
  return;
}



/* 0x001576c0 sys::menu::MenuCheckBox::setActiveOption */

/* sys::menu::MenuCheckBox::setActiveOption(int) */

void __thiscall sys::menu::MenuCheckBox::setActiveOption(MenuCheckBox *this,int param_1)

{
  if (param_1 == 0) {
    (**(code **)(**(int **)(this + 0xe4) + 0xc))(*(int **)(this + 0xe4),1);
  }
  else {
    (**(code **)(**(int **)(this + 0xe4) + 0xc))(*(int **)(this + 0xe4),0);
  }
  if (param_1 == 1) {
    (**(code **)(**(int **)(this + 0xe8) + 0xc))(*(int **)(this + 0xe8),1);
  }
  else {
    (**(code **)(**(int **)(this + 0xe8) + 0xc))(*(int **)(this + 0xe8),0);
  }
  return;
}



/* 0x00157750 sys::menu::MenuCheckBox::swapState */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuCheckBox::swapState() */

void __thiscall sys::menu::MenuCheckBox::swapState(MenuCheckBox *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xdc);
  if (iVar1 != 0) {
    *(undefined4 *)(this + 0xdc) = 0;
  }
  else {
    *(undefined4 *)(this + 0xdc) = 1;
  }
  setActiveOption(this,(uint)(iVar1 == 0));
  return;
}



/* 0x001577a0 sys::menu::MenuCheckBox::MenuCheckBox */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuCheckBox::MenuCheckBox(sys::menu::EntityMenu*, menuCheckbox const&) */

void __thiscall
sys::menu::MenuCheckBox::MenuCheckBox(MenuCheckBox *this,EntityMenu *param_1,menuCheckbox *param_2)

{
  MenuSpriteElement *pMVar1;
  void *pvVar2;
  undefined4 local_44;
  undefined4 local_40;
  MenuCheckBox *local_34;
  code *local_30;
  undefined4 local_2c;
  code *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1677ab;
  MenuButtonElement::MenuButtonElement((MenuButtonElement *)this,param_1,(menuButton *)param_2);
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined ***)this = &PTR__MenuCheckBox_0033f308;
  *(undefined1 **)(this + 0xe0) = &DAT_0034a944;
                    /* try { // try from 00167803 to 00167807 has its CatchHandler @ 0016793c */
  pMVar1 = operator_new(0x9c);
                    /* try { // try from 00167820 to 00167824 has its CatchHandler @ 00167976 */
  MenuSpriteElement::MenuSpriteElement(pMVar1,param_1,(menuSprite *)(param_2 + 0x124));
  *(MenuSpriteElement **)(this + 0xe4) = pMVar1;
                    /* try { // try from 00167832 to 00167836 has its CatchHandler @ 0016793c */
  pMVar1 = operator_new(0x9c);
                    /* try { // try from 00167850 to 00167854 has its CatchHandler @ 00167966 */
  MenuSpriteElement::MenuSpriteElement(pMVar1,param_1,(menuSprite *)(param_2 + 0xd0));
  *(MenuSpriteElement **)(this + 0xe8) = pMVar1;
  *(undefined4 *)(this + 0xdc) = 0;
                    /* try { // try from 00167870 to 00167918 has its CatchHandler @ 0016793c */
  setActiveOption(this,0);
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar2,this + 0x14);
  local_30 = GotMsgSwapCheckbox;
  local_20 = 0;
  local_2c = 0;
  local_34 = this;
  local_24 = local_30;
  MsgReceiver::AddGeneralListener
            (&local_44,param_1 + 0x88,this + 0x10,Msg<sys::msg::MsgSwapCheckbox>::myid,&local_34,
             pvVar2,0);
  *(undefined4 *)((int)pvVar2 + 0xc) = local_40;
  *(undefined4 *)((int)pvVar2 + 8) = local_44;
  *(EntityMenu **)((int)pvVar2 + 0x10) = param_1 + 0x88;
  *(void **)(this + 0xec) = pvVar2;
  return;
}



/* 0x00157990 sys::menu::MenuConfirmPopup::setVisible */

/* sys::menu::MenuConfirmPopup::setVisible(bool) */

void __thiscall sys::menu::MenuConfirmPopup::setVisible(MenuConfirmPopup *this,bool param_1)

{
  (**(code **)(**(int **)(this + 0x94) + 0xc))(*(int **)(this + 0x94),param_1);
  (**(code **)(**(int **)(this + 0x94) + 8))(*(int **)(this + 0x94),param_1);
  (**(code **)(**(int **)(this + 0x98) + 0xc))(*(int **)(this + 0x98),param_1);
  (**(code **)(**(int **)(this + 0x98) + 8))(*(int **)(this + 0x98),param_1);
  (**(code **)(**(int **)(this + 0xa0) + 0xc))(*(int **)(this + 0xa0),param_1);
  (**(code **)(**(int **)(this + 0xa8) + 0xc))(*(int **)(this + 0xa8),param_1);
  (**(code **)(**(int **)(this + 0xa4) + 0xc))(*(int **)(this + 0xa4),param_1);
  (**(code **)(**(int **)(this + 0xb8) + 0x10))(*(int **)(this + 0xb8),param_1);
  return;
}



/* 0x00157ab0 sys::menu::MenuConfirmPopup::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuConfirmPopup::tick(float) */

void __thiscall sys::menu::MenuConfirmPopup::tick(MenuConfirmPopup *this,float param_1)

{
  MenuElement::tick((float)this);
  (**(code **)(**(int **)(this + 0x94) + 0x10))(*(int **)(this + 0x94),param_1);
  (**(code **)(**(int **)(this + 0x98) + 0x10))(*(int **)(this + 0x98),param_1);
  (**(code **)(**(int **)(this + 0x9c) + 0x10))(*(int **)(this + 0x9c),param_1);
  (**(code **)(**(int **)(this + 0xa0) + 0x10))(*(int **)(this + 0xa0),param_1);
  return;
}



/* 0x00157d00 sys::menu::MenuConfirmPopup::gotMsgButtonPressed */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuConfirmPopup::gotMsgButtonPressed(sys::msg::MsgButtonPressedGlobal const&) */

void __thiscall
sys::menu::MenuConfirmPopup::gotMsgButtonPressed
          (MenuConfirmPopup *this,MsgButtonPressedGlobal *param_1)

{
  MsgButtonPressedGlobal *pMVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  MsgReceiver *pMVar6;
  undefined ***pppuVar7;
  undefined1 local_3e;
  undefined1 local_3d;
  int local_3c;
  undefined **local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  int local_28 [5];
  undefined4 uStack_14;
  
  uStack_14 = 0x167d09;
  pMVar1 = param_1 + 8;
  iVar3 = FUN_002a3790(pMVar1,"confirmButton");
  if (iVar3 != 0) {
    iVar3 = FUN_002a3790(pMVar1,"cancelButton");
    if (iVar3 == 0) {
      (**(code **)(**(int **)(this + 0x9c) + 8))(*(int **)(this + 0x9c),0);
      (**(code **)(**(int **)(this + 0x9c) + 0xc))(*(int **)(this + 0x9c),0);
      EntityMenu::enable(*(EntityMenu **)(this + 0xac),true);
      FUN_002a5b70((string *)&local_38,"nextLevel",&local_3d);
                    /* try { // try from 00167f28 to 00167f2c has its CatchHandler @ 00168622 */
      piVar4 = (int *)EntityMenu::getElementByName
                                (*(EntityMenu **)(this + 0xac),(string *)&local_38);
      FUN_002a3b60(local_38 + -3,&local_3c);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))(piVar4,0);
      }
      FUN_002a5b70((string *)&local_38,"unlock1",&local_3d);
                    /* try { // try from 00167f85 to 00167f89 has its CatchHandler @ 00168644 */
      piVar4 = (int *)EntityMenu::getElementByName
                                (*(EntityMenu **)(this + 0xac),(string *)&local_38);
      FUN_002a3b60(local_38 + -3,&local_3c);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))(piVar4,0);
      }
      FUN_002a5b70((string *)&local_38,"unlock2",&local_3d);
                    /* try { // try from 00167fe2 to 00167fe6 has its CatchHandler @ 00168634 */
      piVar4 = (int *)EntityMenu::getElementByName
                                (*(EntityMenu **)(this + 0xac),(string *)&local_38);
      FUN_002a3b60(local_38 + -3,&local_3c);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))(piVar4,0);
      }
      FUN_002a5b70((string *)&local_38,"unlock3",&local_3d);
                    /* try { // try from 0016803f to 00168043 has its CatchHandler @ 00168636 */
      piVar4 = (int *)EntityMenu::getElementByName
                                (*(EntityMenu **)(this + 0xac),(string *)&local_38);
      FUN_002a3b60(local_38 + -3,&local_3c);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))(piVar4,0);
      }
      FUN_002a5b70((string *)&local_38,"unlock4",&local_3d);
                    /* try { // try from 0016809c to 001680a0 has its CatchHandler @ 00168628 */
      piVar4 = (int *)EntityMenu::getElementByName
                                (*(EntityMenu **)(this + 0xac),(string *)&local_38);
      FUN_002a3b60(local_38 + -3,&local_3c);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))(piVar4,0);
      }
      FUN_002a5b70((string *)&local_38,"unlock5",&local_3d);
                    /* try { // try from 001680f9 to 001680fd has its CatchHandler @ 00168632 */
      piVar4 = (int *)EntityMenu::getElementByName
                                (*(EntityMenu **)(this + 0xac),(string *)&local_38);
      FUN_002a3b60(local_38 + -3,&local_3c);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))(piVar4,0);
      }
      (**(code **)(*(int *)this + 0xc))(this,0);
      FUN_002a5b70(&local_3c,&DAT_002ba850,&local_3e);
      local_34 = 0;
      local_38 = &PTR__MsgEnableScrollButton_0033f398;
                    /* try { // try from 00168179 to 0016817d has its CatchHandler @ 001685dc */
      FUN_002a50f0(&local_30,&local_3c);
      local_2c = CONCAT31(local_2c._1_3_,1);
                    /* try { // try from 0016819c to 001681a0 has its CatchHandler @ 00168593 */
      FUN_002a5b70(local_28,"MsgEraseProfile",&local_3d);
      pMVar6 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 001681ad to 001681cd has its CatchHandler @ 001685fc */
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                (pMVar6,(MsgBase *)&local_38,Msg<sys::msg::MsgEnableScrollButton>::myid);
      local_38 = &PTR__MsgEnableScrollButton_0033f398;
      FUN_002a3b60(local_28[0] + -0xc,&local_3d);
    }
    else {
      iVar3 = FUN_002a3790(pMVar1,"getFlamesButton");
      if (iVar3 != 0) {
        return;
      }
      FUN_002a5b70(&local_3c,&DAT_002ba850,&local_3e);
      local_34 = 0;
      local_38 = &PTR__MsgStartFader_0033e5b0;
                    /* try { // try from 00168280 to 00168284 has its CatchHandler @ 0016868e */
      FUN_002a50f0(&local_30,&local_3c);
                    /* try { // try from 0016829e to 001682a2 has its CatchHandler @ 00168689 */
      FUN_002a5b70(&local_2c,"MsgStartFader",&local_3d);
      local_28[0] = 0x3f800000;
      local_28[1] = 0;
      local_28[2] = 0;
      pMVar6 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 001682c5 to 001682e5 has its CatchHandler @ 00168676 */
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric(pMVar6,(MsgBase *)&local_38,Msg<sys::msg::MsgStartFader>::myid);
      local_38 = &PTR__MsgStartFader_0033e5b0;
      FUN_002a3b60(local_2c + -0xc,&local_3d);
      FUN_002a3b60(local_30 + -0xc,&local_3d);
      FUN_002a3b60(local_3c + -0xc,&local_38);
      FUN_002a5b70(&local_3c,"buy_flames",&local_3e);
      local_34 = 0;
      local_38 = &PTR__MsgLoadMenuContext_0033e1b0;
                    /* try { // try from 00168372 to 00168376 has its CatchHandler @ 00168671 */
      FUN_002a50f0(&local_30,&local_3c);
      pMVar6 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 00168382 to 001683a2 has its CatchHandler @ 00168646 */
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric(pMVar6,(MsgBase *)&local_38,Msg<sys::msg::MsgLoadMenuContext>::myid);
      local_38 = &PTR__MsgLoadMenuContext_0033e1b0;
    }
    FUN_002a3b60(local_30 + -0xc,&local_3d);
    FUN_002a3b60(local_3c + -0xc,&local_38);
    return;
  }
  FUN_002a5b70(&local_3c,&DAT_002ba850,&local_3e);
  local_34 = 0;
  local_38 = &PTR__MsgEnableScrollButton_0033f398;
                    /* try { // try from 00167d76 to 00167d7a has its CatchHandler @ 00168617 */
  FUN_002a50f0(&local_30,&local_3c);
  local_2c = CONCAT31(local_2c._1_3_,1);
                    /* try { // try from 00167d99 to 00167d9d has its CatchHandler @ 00168612 */
  FUN_002a5b70(local_28,"MsgEraseProfile",&local_3d);
  pMVar6 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 00167da9 to 00167dc9 has its CatchHandler @ 0016860e */
  checkAndroidCurrentThread();
  iVar3 = Msg<sys::msg::MsgEnableScrollButton>::myid;
  MsgReceiver::SendGeneric(pMVar6,(MsgBase *)&local_38,Msg<sys::msg::MsgEnableScrollButton>::myid);
  pppuVar7 = &local_38;
  local_38 = &PTR__MsgEnableScrollButton_0033f398;
  FUN_002a3b60(local_28[0] + -0xc,&local_3d);
  FUN_002a3b60(local_30 + -0xc,&local_3d);
  FUN_002a3b60(local_3c + -0xc,pppuVar7,iVar3,pppuVar7);
  iVar3 = *(int *)(this + 0xb0);
  if (this[0xb4] == (MenuConfirmPopup)0x0) {
    FUN_002a5b70(pppuVar7,"levels",&local_3d);
    if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') &&
       (iVar5 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar5 != 0)) {
                    /* try { // try from 001684b9 to 001684bd has its CatchHandler @ 0016860c */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
                    /* try { // try from 001683f6 to 001683fa has its CatchHandler @ 00168642 */
    cVar2 = store::StoreBase::BuyItem
                      ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       (string *)&local_38,iVar3);
    FUN_002a3b60(local_38 + -3,&local_3c);
    if (cVar2 != '\0') {
      local_30 = *(int *)(this + 0xb0);
      local_2c = local_2c & 0xff000000;
      goto LAB_0016844c;
    }
  }
  else {
    FUN_002a5b70(pppuVar7,"pack_levels",&local_3d);
    if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') &&
       (iVar5 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar5 != 0)) {
                    /* try { // try from 00168519 to 0016851d has its CatchHandler @ 001685de */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
                    /* try { // try from 00167e6d to 00167e71 has its CatchHandler @ 00168626 */
    cVar2 = store::StoreBase::BuyItem
                      ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       (string *)&local_38,iVar3);
    FUN_002a3b60(local_38 + -3,&local_3c);
    if (cVar2 != '\0') {
      local_30 = *(int *)(this + 0xb0);
      local_2c = CONCAT13((char)(local_2c >> 0x18),0x10000);
LAB_0016844c:
      iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
      local_38 = &PTR__MsgLoadLevel_0033e170;
      local_34 = 0;
      local_28[0] = 0;
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                ((MsgReceiver *)(iVar3 + 0x34),(MsgBase *)&local_38,
                 Msg<sys::msg::MsgLoadLevel>::myid);
      audio::Sound::Play("audio/sfx/start_level.wav",1.0);
      return;
    }
  }
  return;
}



/* 0x001586a0 sys::menu::MenuConfirmPopup::setCanAfford */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuConfirmPopup::setCanAfford(bool, int, bool) */

void __thiscall
sys::menu::MenuConfirmPopup::setCanAfford
          (MenuConfirmPopup *this,bool param_1,int param_2,bool param_3)

{
  int *piVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined *puVar4;
  char *pcVar5;
  MsgReceiver *this_00;
  undefined1 local_36;
  undefined1 local_35;
  undefined *local_34;
  undefined **local_30;
  undefined4 local_2c;
  int local_28;
  undefined1 local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1686a9;
  this[0xb4] = (MenuConfirmPopup)param_3;
  *(int *)(this + 0xb0) = param_2;
  EntityMenu::enable(*(EntityMenu **)(this + 0xac),false);
  FUN_002a5b70(&local_34,&DAT_002ba850,&local_36);
  local_2c = 0;
  local_30 = &PTR__MsgEnableScrollButton_0033f398;
                    /* try { // try from 00168723 to 00168727 has its CatchHandler @ 00168b49 */
  FUN_002a50f0(&local_28,&local_34);
  local_24 = 0;
                    /* try { // try from 00168746 to 0016874a has its CatchHandler @ 00168b1d */
  FUN_002a5b70(local_20,"MsgEraseProfile",&local_35);
  this_00 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 00168756 to 00168776 has its CatchHandler @ 00168af0 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_00,(MsgBase *)&local_30,Msg<sys::msg::MsgEnableScrollButton>::myid);
  local_30 = &PTR__MsgEnableScrollButton_0033f398;
  FUN_002a3b60(local_20[0] + -0xc,&local_35);
  FUN_002a3b60(local_28 + -0xc,&local_35);
  FUN_002a3b60(local_34 + -0xc,&local_30);
  if (param_1) {
    local_30 = (undefined **)&DAT_0034a924;
                    /* try { // try from 001687f1 to 00168882 has its CatchHandler @ 00168ae0 */
    pcVar5 = (char *)localization::LocalizationManager::getText
                               (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                                _instance,"LEVEL_PURCAHSE_CONFIRM");
    GameUtils::utf8TOwstring(pcVar5,(wstring *)&local_30);
    MenuTextElement::writeText(*(MenuTextElement **)(this + 0xa0),(wstring *)&local_30);
    pcVar5 = (char *)localization::LocalizationManager::getText
                               (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                                _instance,"ONE_TWENTY");
    GameUtils::utf8TOwstring(pcVar5,(wstring *)&local_30);
    MenuTextElement::writeText(*(MenuTextElement **)(this + 0xa4),(wstring *)&local_30);
    (**(code **)(**(int **)(this + 0x98) + 8))(*(int **)(this + 0x98),1);
    (**(code **)(*(int *)this + 0xc))(this,1);
    if (local_30 + -3 != (undefined **)&DAT_0034a918) {
      LOCK();
      ppuVar2 = local_30 + -1;
      puVar4 = *ppuVar2;
      *ppuVar2 = *ppuVar2 + -1;
      UNLOCK();
      if ((int)puVar4 < 1) {
        FUN_0029f610(local_30 + -3,&local_34);
      }
    }
  }
  else {
    (**(code **)(**(int **)(this + 0xb8) + 0x10))(*(int **)(this + 0xb8),0);
    (**(code **)(**(int **)(this + 0x94) + 0xc))(*(int **)(this + 0x94),0);
    (**(code **)(**(int **)(this + 0x94) + 8))(*(int **)(this + 0x94),0);
    (**(code **)(**(int **)(this + 0x98) + 0xc))(*(int **)(this + 0x98),1);
    (**(code **)(**(int **)(this + 0xa8) + 0xc))(*(int **)(this + 0xa8),1);
    local_34 = &DAT_0034a924;
                    /* try { // try from 00168932 to 0016895c has its CatchHandler @ 00168adc */
    pcVar5 = (char *)localization::LocalizationManager::getText
                               (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                                _instance,"LEVEL_PURCAHSE_FAIL");
    GameUtils::utf8TOwstring(pcVar5,(wstring *)&local_34);
    MenuTextElement::writeText(*(MenuTextElement **)(this + 0xa0),(wstring *)&local_34);
    local_30 = (undefined **)&DAT_0034a924;
                    /* try { // try from 00168980 to 00168a19 has its CatchHandler @ 00168aa4 */
    pcVar5 = (char *)localization::LocalizationManager::getText
                               (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                                _instance,"GET_FLAMES_QUESTION");
    GameUtils::utf8TOwstring(pcVar5,(wstring *)&local_30);
    MenuTextElement::writeText(*(MenuTextElement **)(this + 0xa4),(wstring *)&local_30);
    (**(code **)(**(int **)(this + 0xa4) + 0xc))(*(int **)(this + 0xa4),1);
    (**(code **)(**(int **)(this + 0x98) + 8))(*(int **)(this + 0x98),1);
    (**(code **)(**(int **)(this + 0xa0) + 0xc))(*(int **)(this + 0xa0),1);
    (**(code **)(**(int **)(this + 0x9c) + 8))(*(int **)(this + 0x9c),1);
    (**(code **)(**(int **)(this + 0x9c) + 0xc))(*(int **)(this + 0x9c),1);
    if (local_30 + -3 != (undefined **)&DAT_0034a918) {
      LOCK();
      ppuVar2 = local_30 + -1;
      puVar4 = *ppuVar2;
      *ppuVar2 = *ppuVar2 + -1;
      UNLOCK();
      if ((int)puVar4 < 1) {
        FUN_0029f610(local_30 + -3,&local_35);
      }
    }
    if ((undefined4 *)(local_34 + -0xc) != &DAT_0034a918) {
      LOCK();
      piVar1 = (int *)(local_34 + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        FUN_0029f610(local_34 + -0xc,&local_35);
      }
    }
  }
  return;
}



/* 0x00158b50 sys::menu::MenuConfirmPopup::showOutOfOrder */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuConfirmPopup::showOutOfOrder() */

void __thiscall sys::menu::MenuConfirmPopup::showOutOfOrder(MenuConfirmPopup *this)

{
  int *piVar1;
  MenuTextElement *this_00;
  code *pcVar2;
  char *pcVar3;
  int iVar4;
  MsgReceiver *this_01;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_3d;
  undefined *local_3c;
  int local_38;
  undefined4 local_34;
  undefined **local_30;
  float local_2c;
  int local_28;
  undefined1 local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x168b59;
  EntityMenu::enable(*(EntityMenu **)(this + 0xac),false);
  FUN_002a5b70(&local_38,&DAT_002ba850,&local_3d);
  local_2c = 0.0;
  local_30 = &PTR__MsgEnableScrollButton_0033f398;
                    /* try { // try from 00168bbb to 00168bbf has its CatchHandler @ 00168ec3 */
  FUN_002a50f0(&local_28,&local_38);
  local_24 = 0;
                    /* try { // try from 00168bde to 00168be2 has its CatchHandler @ 00168e97 */
  FUN_002a5b70(local_20,"MsgEraseProfile",&local_3c);
  this_01 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 00168bee to 00168c0f has its CatchHandler @ 00168e6a */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(this_01,(MsgBase *)&local_30,Msg<sys::msg::MsgEnableScrollButton>::myid);
  local_30 = &PTR__MsgEnableScrollButton_0033f398;
  FUN_002a3b60(local_20[0] + -0xc,&local_3c);
  FUN_002a3b60(local_28 + -0xc,&local_3c);
  FUN_002a3b60(local_38 + -0xc,&local_30);
  (**(code **)(**(int **)(this + 0x94) + 0xc))(*(int **)(this + 0x94),0);
  (**(code **)(**(int **)(this + 0x94) + 8))(*(int **)(this + 0x94),0);
  (**(code **)(**(int **)(this + 0x98) + 0xc))(*(int **)(this + 0x98),1);
  (**(code **)(**(int **)(this + 0x98) + 8))(*(int **)(this + 0x98),1);
  (**(code **)(**(int **)(this + 0xa8) + 0xc))(*(int **)(this + 0xa8),1);
  local_3c = &DAT_0034a924;
                    /* try { // try from 00168cef to 00168e12 has its CatchHandler @ 00168e49 */
  pcVar3 = (char *)localization::LocalizationManager::getText
                             (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                              _instance,"LEVEL_PURCAHSE_OUT_OF_ORDER");
  GameUtils::utf8TOwstring(pcVar3,(wstring *)&local_3c);
  MenuTextElement::writeText(*(MenuTextElement **)(this + 0xa0),(wstring *)&local_3c);
  this_00 = *(MenuTextElement **)(*(int *)(this + 0x98) + 0xb0);
  pcVar3 = (char *)localization::LocalizationManager::getText
                             (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                              _instance,"DISMISS");
  GameUtils::utf8TOwstring(pcVar3,(wstring *)&local_3c);
  MenuTextElement::writeText(this_00,(wstring *)&local_3c);
  uVar7 = 0x43960000;
  uVar6 = 0x42f00000;
  (**(code **)(**(int **)(this_00 + 0xa0) + 8))(*(int **)(this_00 + 0xa0),0x42f00000,0x43960000);
  pcVar2 = *(code **)(**(int **)(this + 0x98) + 0x18);
  iVar4 = (**(code **)(**(int **)(this_00 + 0xa0) + 0x38))(*(int **)(this_00 + 0xa0));
  fVar5 = (float)iVar4;
  iVar4 = (**(code **)(**(int **)(this_00 + 0xa0) + 0x34))
                    (*(int **)(this_00 + 0xa0),uVar6,uVar7,fVar5);
  local_30 = (undefined **)(float)iVar4;
  local_34 = *(undefined4 *)(*(int *)(this_00 + 0xa0) + 100);
  local_38 = *(int *)(*(int *)(this_00 + 0xa0) + 0x60);
  local_2c = fVar5;
  (*pcVar2)(*(undefined4 *)(this + 0x98),&local_38,&local_30);
  (**(code **)(**(int **)(this + 0xa0) + 0xc))(*(int **)(this + 0xa0),1);
  if ((undefined4 *)(local_3c + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_3c + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      FUN_0029f610(local_3c + -0xc,&local_30);
    }
  }
  return;
}



/* 0x00158ee0 sys::menu::MenuConfirmPopup::MenuConfirmPopup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuConfirmPopup::MenuConfirmPopup(sys::menu::EntityMenu*, menuConfirmPopup const&) */

void __thiscall
sys::menu::MenuConfirmPopup::MenuConfirmPopup
          (MenuConfirmPopup *this,EntityMenu *param_1,menuConfirmPopup *param_2)

{
  float fVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  MenuSpriteElement *this_00;
  MenuButtonElement *pMVar5;
  MenuTextElement *pMVar6;
  int iVar7;
  int iVar8;
  GfxSprite *this_01;
  void *pvVar9;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_3d;
  int local_3c;
  int local_38;
  MenuConfirmPopup *local_34;
  code *local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  code *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x168eeb;
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)(param_2 + 0x364));
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  this[0xb4] = (MenuConfirmPopup)0x0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined ***)this = &PTR__MenuConfirmPopup_0033f3c8;
                    /* try { // try from 00168f72 to 00168f76 has its CatchHandler @ 001692e8 */
  this_00 = operator_new(0x9c);
                    /* try { // try from 00168f88 to 00168f8c has its CatchHandler @ 00169364 */
  MenuSpriteElement::MenuSpriteElement(this_00,param_1,(menuSprite *)param_2);
  *(MenuSpriteElement **)(this + 0xa8) = this_00;
                    /* try { // try from 00168f9d to 00168fa1 has its CatchHandler @ 001692e8 */
  pMVar5 = operator_new(0xdc);
                    /* try { // try from 00168fb9 to 00168fbd has its CatchHandler @ 00169362 */
  MenuButtonElement::MenuButtonElement(pMVar5,param_1,(menuButton *)(param_2 + 0x1c4));
  *(MenuButtonElement **)(this + 0x94) = pMVar5;
                    /* try { // try from 00168fce to 00168fd2 has its CatchHandler @ 001692e8 */
  pMVar5 = operator_new(0xdc);
                    /* try { // try from 00168feb to 00168fef has its CatchHandler @ 00169355 */
  MenuButtonElement::MenuButtonElement(pMVar5,param_1,(menuButton *)(param_2 + 0x294));
  *(MenuButtonElement **)(this + 0x98) = pMVar5;
                    /* try { // try from 00169000 to 00169004 has its CatchHandler @ 001692e8 */
  pMVar5 = operator_new(0xdc);
                    /* try { // try from 0016901d to 00169021 has its CatchHandler @ 00169353 */
  MenuButtonElement::MenuButtonElement(pMVar5,param_1,(menuButton *)(param_2 + 0xf4));
  *(MenuButtonElement **)(this + 0x9c) = pMVar5;
                    /* try { // try from 00169032 to 00169036 has its CatchHandler @ 001692e8 */
  pMVar6 = operator_new(0xb4);
                    /* try { // try from 0016904d to 00169051 has its CatchHandler @ 00169351 */
  MenuTextElement::MenuTextElement(pMVar6,param_1,(menuText *)(param_2 + 0x54));
  *(MenuTextElement **)(this + 0xa0) = pMVar6;
                    /* try { // try from 00169062 to 00169066 has its CatchHandler @ 001692e8 */
  pMVar6 = operator_new(0xb4);
                    /* try { // try from 0016907f to 00169083 has its CatchHandler @ 00169342 */
  MenuTextElement::MenuTextElement(pMVar6,param_1,(menuText *)(param_2 + 0xa4));
  piVar2 = *(int **)(pMVar6 + 0xa0);
  *(MenuTextElement **)(this + 0xa4) = pMVar6;
  pcVar3 = *(code **)(*piVar2 + 8);
  piVar4 = *(int **)(*(int *)(this + 0xa0) + 0xa0);
  fVar1 = (float)piVar4[0x19];
                    /* try { // try from 001690b9 to 00169130 has its CatchHandler @ 001692e8 */
  iVar7 = (**(code **)(*piVar4 + 0x38))(piVar4);
  iVar8 = (**(code **)(**(int **)(*(int *)(this + 0xa4) + 0xa0) + 0x38))
                    (*(int **)(*(int *)(this + 0xa4) + 0xa0));
  (*pcVar3)(piVar2,*(undefined4 *)(*(int *)(*(int *)(this + 0xa4) + 0xa0) + 0x60),
            (float)iVar8 + (float)iVar7 + fVar1);
  *(EntityMenu **)(this + 0xac) = param_1;
  FUN_002a5b70(&local_3c,"gfx/menus/flame_pack01",&local_3d);
                    /* try { // try from 00169148 to 0016914c has its CatchHandler @ 00169338 */
  FUN_002a5b70(&local_38,&DAT_002ba850,&local_34);
                    /* try { // try from 00169154 to 00169158 has its CatchHandler @ 00169334 */
  this_01 = operator_new(0xe0);
                    /* try { // try from 0016916c to 00169170 has its CatchHandler @ 001692fa */
  gfx::GfxSprite::GfxSprite(this_01,(string *)&local_3c,(string *)&local_38);
  *(GfxSprite **)(this + 0xb8) = this_01;
  FUN_002a3b60(local_38 + -0xc,local_28);
  FUN_002a3b60(local_3c + -0xc,local_28);
  piVar2 = *(int **)(this + 0xb8);
  *(undefined1 *)((int)piVar2 + 0x4d) = 1;
  piVar2[0x2a] = 0x42000000;
  piVar2[0x2b] = 0x42000000;
                    /* try { // try from 001691d5 to 001692df has its CatchHandler @ 001692e8 */
  (**(code **)(*piVar2 + 8))(piVar2,0x43100000,0x43480000);
  setVisible(this,false);
  this[0xb4] = (MenuConfirmPopup)0x0;
  *(undefined4 *)(this + 0xb0) = 0;
  iVar7 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar9 = operator_new(0x14);
  if (pvVar9 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar9 + 8) = 0;
    *(undefined4 *)((int)pvVar9 + 0xc) = 0;
    *(undefined4 *)((int)pvVar9 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar9,this + 0x14);
  local_30 = gotMsgButtonPressed;
  local_20 = 0;
  local_2c = 0;
  local_34 = this;
  local_24 = local_30;
  MsgReceiver::AddGeneralListener
            (&local_54,iVar7,this + 0x10,Msg<sys::msg::MsgButtonPressedGlobal>::myid,&local_34,
             pvVar9,0);
  *(undefined4 *)((int)pvVar9 + 0xc) = local_50;
  *(undefined4 *)((int)pvVar9 + 8) = local_54;
  *(int *)((int)pvVar9 + 0x10) = iVar7;
  (**(code **)(**(int **)(this + 0x9c) + 8))(*(int **)(this + 0x9c),0);
  (**(code **)(**(int **)(this + 0x9c) + 0xc))(*(int **)(this + 0x9c),0);
  return;
}



/* 0x00159370 sys::menu::MenuConfirmPopup::~MenuConfirmPopup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuConfirmPopup::~MenuConfirmPopup() */

void __thiscall sys::menu::MenuConfirmPopup::~MenuConfirmPopup(MenuConfirmPopup *this)

{
  int *piVar1;
  undefined4 uStack_10;
  
  uStack_10 = 0x169378;
  piVar1 = *(int **)(this + 0x94);
  *(undefined ***)this = &PTR__MenuConfirmPopup_0033f3c8;
  if (piVar1 != (int *)0x0) {
                    /* try { // try from 001693a0 to 0016940e has its CatchHandler @ 0016944e */
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0x98);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0xa0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0xa8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0xa4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0xb8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0x9c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(undefined ***)this = &PTR__MenuElement_0033f5c8;
  FUN_002a3b60(*(int *)(this + 0x60) + -0xc,(int)&uStack_10 + 3);
                    /* try { // try from 00169436 to 0016943a has its CatchHandler @ 00169460 */
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  MsgListener::~MsgListener((MsgListener *)(this + 0x10));
  return;
}



/* 0x00159480 sys::menu::MenuConfirmPopup::~MenuConfirmPopup */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuConfirmPopup::~MenuConfirmPopup() */

void __thiscall sys::menu::MenuConfirmPopup::~MenuConfirmPopup(MenuConfirmPopup *this)

{
  ~MenuConfirmPopup(this);
  operator_delete(this);
  return;
}



/* 0x00159740 sys::menu::MenuContext::GotMsgStartFader */

/* sys::menu::MenuContext::GotMsgStartFader(sys::msg::MsgStartFader const&) */

void __thiscall sys::menu::MenuContext::GotMsgStartFader(MenuContext *this,MsgStartFader *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (0.0 < *(float *)(this + 0x9c) || *(float *)(this + 0x9c) == 0.0) {
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = uVar1;
  *(undefined4 *)(this + 0xa4) = uVar2;
  *(undefined4 *)(this + 0xa8) = uVar3;
  return;
}



/* 0x00159bd0 sys::menu::MenuContext::queueNewMenu */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuContext::queueNewMenu(std::string const&) */

void __thiscall sys::menu::MenuContext::queueNewMenu(MenuContext *this,string *param_1)

{
  FUN_002a5160(this + 0x14,param_1);
  this[0x10] = (MenuContext)0x1;
  return;
}



/* 0x00159c10 sys::menu::MenuContext::GotMsgLoadMenu */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuContext::GotMsgLoadMenu(sys::msg::MsgLoadMenu const&) */

void __thiscall sys::menu::MenuContext::GotMsgLoadMenu(MenuContext *this,MsgLoadMenu *param_1)

{
  string *psVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x169c19;
  psVar1 = (string *)(param_1 + 0x10);
  iVar2 = FUN_002a3790(psVar1,"__LAST__MENU__");
  if (iVar2 == 0) {
    do {
      do {
        pvVar3 = *(void **)(this + 0xb0);
        FUN_0026a6e0(pvVar3);
        FUN_002a3b60(*(int *)((int)pvVar3 + 8) + -0xc,local_1d);
        operator_delete(pvVar3);
        queueNewMenu(this,(string *)(*(int *)(this + 0xb0) + 8));
        iVar4 = *(int *)(this + 0xb0) + 8;
        iVar2 = FUN_002a3790(iVar4,"help_menu");
      } while (iVar2 == 0);
      iVar2 = FUN_002a3790(iVar4,"help_menu2");
    } while ((((((iVar2 == 0) || (iVar2 = FUN_002a3790(iVar4,"help_menu3"), iVar2 == 0)) ||
               (iVar2 = FUN_002a3790(iVar4,"help_menu4"), iVar2 == 0)) ||
              ((iVar2 = FUN_002a3790(iVar4,"help_menu5"), iVar2 == 0 ||
               (iVar2 = FUN_002a3790(iVar4,"help_menu6"), iVar2 == 0)))) ||
             ((iVar2 = FUN_002a3790(iVar4,"help_menu7"), iVar2 == 0 ||
              ((iVar2 = FUN_002a3790(iVar4,"help_menu8"), iVar2 == 0 ||
               (iVar2 = FUN_002a3790(iVar4,"help_menu9"), iVar2 == 0)))))) ||
            (iVar2 = FUN_002a3790(iVar4,"help_menu10"), iVar2 == 0));
  }
  else {
    pvVar3 = operator_new(0xc);
    if ((int)pvVar3 + 8 != 0) {
                    /* try { // try from 00169dbc to 00169dc0 has its CatchHandler @ 00169de6 */
      FUN_002a50f0((int)pvVar3 + 8,psVar1);
    }
    FUN_0026a6c0(pvVar3,this + 0xac);
    queueNewMenu(this,psVar1);
  }
  return;
}



/* 0x00159e10 sys::menu::MenuContext::unloadHUD */

/* sys::menu::MenuContext::unloadHUD() */

bool __thiscall sys::menu::MenuContext::unloadHUD(MenuContext *this)

{
  int *piVar1;
  
  if (*(int *)(this + 0x28) == 3) {
    if (*(int *)(this + 0x24) != 0) {
      return *(int *)(this + 0x24) == 1;
    }
    piVar1 = *(int **)(this + 0xc);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
      *(undefined4 *)(this + 0xc) = 0;
    }
  }
  return false;
}



/* 0x00159e60 sys::menu::MenuContext::unload */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuContext::unload() */

void __thiscall sys::menu::MenuContext::unload(MenuContext *this)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(this + 0x30);
  if (iVar1 == 0) {
    cVar2 = unloadHUD(this);
    if (cVar2 == '\0') {
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
      return;
    }
  }
  else {
    if (iVar1 < 0) {
      return;
    }
    if (3 < iVar1) {
      return;
    }
  }
  *(undefined4 *)(this + 0x30) = 4;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(this + 0x28) = 6;
  return;
}



/* 0x00159ec0 sys::menu::MenuContext::enable */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuContext::enable(bool) */

void __thiscall sys::menu::MenuContext::enable(MenuContext *this,bool param_1)

{
  this[0x21] = (MenuContext)param_1;
  if (*(EntityMenu **)(this + 0xc) != (EntityMenu *)0x0) {
    EntityMenu::enable(*(EntityMenu **)(this + 0xc),param_1);
  }
  return;
}



/* 0x00159f00 sys::menu::MenuContext::RefreshBatchers */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuContext::RefreshBatchers() */

void __thiscall sys::menu::MenuContext::RefreshBatchers(MenuContext *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar2 = *(int *)(this + 0x8c);
  if ((uint)(*(int *)(this + 0x90) - iVar2) >> 2 != 0) {
    do {
      iVar1 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      gfx::GfxManager::Remove
                (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance,
                 *(Gfx **)(iVar2 + iVar1));
      iVar2 = *(int *)(this + 0x8c);
      uVar3 = *(int *)(this + 0x90) - iVar2 >> 2;
    } while (uVar4 < uVar3);
    if (uVar3 != 0) {
      uVar4 = 0;
      do {
        iVar1 = uVar4 * 4;
        uVar4 = uVar4 + 1;
        gfx::GfxManager::Add
                  (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance,
                   *(Gfx **)(iVar2 + iVar1));
        iVar2 = *(int *)(this + 0x8c);
      } while (uVar4 < (uint)(*(int *)(this + 0x90) - iVar2 >> 2));
    }
  }
  return;
}



/* 0x0015a1b0 sys::menu::MenuContext::createMenuXML */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuContext::createMenuXML() */

void __thiscall sys::menu::MenuContext::createMenuXML(MenuContext *this)

{
  string *psVar1;
  int iVar2;
  EntityMenu *this_00;
  void *pvVar3;
  MsgReceiver *pMVar4;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 local_4d [5];
  code *local_48;
  undefined4 local_44;
  undefined1 local_40 [4];
  code *local_3c;
  undefined4 local_38;
  MenuContext *local_34;
  code *local_30;
  EntityMenu *local_2c;
  undefined1 *local_28;
  undefined1 *local_24;
  undefined1 *local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x16a1bb;
  local_30 = (code *)0x0;
  psVar1 = (string *)(this + 8);
  local_34 = (MenuContext *)&PTR__MsgOnMenuLoadGlobal_0033f4c8;
  local_2c = (EntityMenu *)&DAT_0034a944;
                    /* try { // try from 0016a206 to 0016a20a has its CatchHandler @ 0016a59b */
  FUN_002a5b70(&local_28,"MsgOnMenuLoadGlobal",local_40);
  local_24 = &DAT_0034a944;
                    /* try { // try from 0016a221 to 0016a225 has its CatchHandler @ 0016a652 */
  FUN_002a5160(&local_24,psVar1);
  pMVar4 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
                    /* try { // try from 0016a231 to 0016a250 has its CatchHandler @ 0016a63d */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(pMVar4,(MsgBase *)&local_34,Msg<sys::msg::MsgOnMenuLoadGlobal>::myid);
  local_34 = (MenuContext *)&PTR__MsgOnMenuLoadGlobal_0033f4c8;
  FUN_002a3b60(local_24 + -0xc,local_40);
  FUN_002a3b60(local_28 + -0xc,local_40);
  FUN_002a3b60(local_2c + -0xc,local_40);
  this_00 = operator_new(0xf8);
                    /* try { // try from 0016a2ba to 0016a2be has its CatchHandler @ 0016a62b */
  EntityMenu::EntityMenu(this_00,psVar1,false,this);
  *(EntityMenu **)(this + 0xc) = this_00;
  local_34 = (MenuContext *)&PTR__MsgOnMenuLoadGlobalPost_0033f508;
  local_28 = &DAT_0034a944;
  local_30 = (code *)0x0;
                    /* try { // try from 0016a2f8 to 0016a2fc has its CatchHandler @ 0016a627 */
  FUN_002a5b70(&local_24,"MsgOnMenuLoadGlobalPost",local_40);
  local_20[0] = &DAT_0034a944;
                    /* try { // try from 0016a316 to 0016a31a has its CatchHandler @ 0016a5f2 */
  FUN_002a5160(local_20,psVar1);
  pMVar4 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_2c = this_00;
                    /* try { // try from 0016a329 to 0016a348 has its CatchHandler @ 0016a5dd */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(pMVar4,(MsgBase *)&local_34,Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid)
  ;
  local_34 = (MenuContext *)&PTR__MsgOnMenuLoadGlobalPost_0033f508;
  FUN_002a3b60(local_20[0] + -0xc,local_40);
  FUN_002a3b60(local_24 + -0xc,local_40);
  FUN_002a3b60(local_28 + -0xc,local_40);
  iVar2 = *(int *)(this + 0xc);
  pvVar3 = operator_new(0x14);
  if (pvVar3 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar3 + 8) = 0;
    *(undefined4 *)((int)pvVar3 + 0xc) = 0;
    *(undefined4 *)((int)pvVar3 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar3,this + 0x40);
  local_48 = GotMsgLoadMenu;
  local_44 = 0;
  local_2c = (EntityMenu *)0x0;
  local_34 = this;
  local_30 = local_48;
  MsgReceiver::AddGeneralListener
            (&local_64,iVar2 + 0x88,this + 0x3c,Msg<sys::msg::MsgLoadMenu>::myid,&local_34,pvVar3,0)
  ;
  *(undefined4 *)((int)pvVar3 + 0xc) = local_60;
  *(undefined4 *)((int)pvVar3 + 8) = local_64;
  *(int *)((int)pvVar3 + 0x10) = iVar2 + 0x88;
  iVar2 = *(int *)(this + 0xc);
  pvVar3 = operator_new(0x14);
  if (pvVar3 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar3 + 8) = 0;
    *(undefined4 *)((int)pvVar3 + 0xc) = 0;
    *(undefined4 *)((int)pvVar3 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar3,this + 0x40);
  local_3c = GotMsgStartFader;
  local_38 = 0;
  local_2c = (EntityMenu *)0x0;
  local_34 = this;
  local_30 = local_3c;
  MsgReceiver::AddGeneralListener
            (&local_64,iVar2 + 0x88,this + 0x3c,Msg<sys::msg::MsgStartFader>::myid,&local_34,pvVar3,
             0);
  *(undefined4 *)((int)pvVar3 + 0xc) = local_60;
  *(undefined4 *)((int)pvVar3 + 8) = local_64;
  *(int *)((int)pvVar3 + 0x10) = iVar2 + 0x88;
  local_34 = (MenuContext *)&PTR__MsgOnMenuLoad_0033f488;
  local_2c = (EntityMenu *)&DAT_0034a944;
  local_30 = (code *)0x0;
                    /* try { // try from 0016a52a to 0016a52e has its CatchHandler @ 0016a5cf */
  FUN_002a5b70(&local_28,"MsgOnMenuLoad",local_4d);
  iVar2 = *(int *)(this + 0xc);
                    /* try { // try from 0016a538 to 0016a557 has its CatchHandler @ 0016a5ba */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar2 + 0x88),(MsgBase *)&local_34,Msg<sys::msg::MsgOnMenuLoad>::myid);
  local_34 = (MenuContext *)&PTR__MsgOnMenuLoad_0033f488;
  FUN_002a3b60(local_28 + -0xc,local_4d);
  FUN_002a3b60(local_2c + -0xc,local_4d);
  RefreshBatchers(this);
  return;
}



/* 0x0015a680 sys::menu::MenuContext::loadMenuFromXml */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuContext::loadMenuFromXml(std::string const&, bool) */

void sys::menu::MenuContext::loadMenuFromXml(string *param_1,bool param_2)

{
  string *psVar1;
  string *psVar2;
  int *piVar3;
  int iVar4;
  undefined3 in_stack_00000009;
  
  psVar1 = param_1 + 0x1c;
  FUN_002a5160(param_1 + 0x18,psVar1);
  FUN_002a5160(psVar1,_param_2);
  piVar3 = *(int **)(param_1 + 0xc);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(piVar3);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  iVar4 = FUN_002a3790(psVar1,&DAT_002ba850);
  if (iVar4 == 0) {
    FUN_002a4470(param_1 + 8,&DAT_002ba850,0);
  }
  else {
    psVar2 = param_1 + 8;
    FUN_002a4470(psVar2,"xml_bin/",8);
    FUN_002a4b20(psVar2,psVar1);
    iVar4 = FUN_002a3790(psVar1,"title_menu");
    if (iVar4 == 0) {
      FUN_002a4db0(psVar2,"_currency");
    }
    iVar4 = FUN_002a3790(psVar1,"endgame_menu");
    if (iVar4 == 0) {
      if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
        iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        if (iVar4 != 0) {
                    /* try { // try from 0016a8f1 to 0016a8f5 has its CatchHandler @ 0016a9f5 */
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_atexit(PersistentData::~PersistentData,
                       SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                       &PTR_LOOP_00344000);
        }
      }
      if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] == '\0') {
        FUN_002a4db0(psVar2,"_lite");
      }
    }
    iVar4 = FUN_002a3790(psVar1,"rating_menu");
    if (iVar4 == 0) {
      if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
        iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        if (iVar4 != 0) {
                    /* try { // try from 0016a949 to 0016a94d has its CatchHandler @ 0016a9f3 */
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_atexit(PersistentData::~PersistentData,
                       SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                       &PTR_LOOP_00344000);
        }
      }
      if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] == '\0') {
        FUN_002a4db0(psVar2,"_lite");
      }
    }
    iVar4 = FUN_002a3790(psVar1,"level_selection");
    if (iVar4 == 0) {
      if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
        iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        if (iVar4 != 0) {
                    /* try { // try from 0016a9a1 to 0016a9a5 has its CatchHandler @ 0016a9db */
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_atexit(PersistentData::~PersistentData,
                       SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                       &PTR_LOOP_00344000);
        }
      }
      if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] == '\0') {
        FUN_002a4ca0(psVar2,"_lite",5);
      }
    }
    iVar4 = FUN_002a3790(psVar1,"upsell_menu");
    if (iVar4 == 0) {
      FUN_002a4db0(psVar2,"_google");
    }
    FUN_002a4ca0(psVar2,&DAT_002bb636,4);
  }
  createMenuXML((MenuContext *)param_1);
  return;
}



/* 0x0015aa00 sys::menu::MenuContext::loadHUD */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuContext::loadHUD() */

bool __thiscall sys::menu::MenuContext::loadHUD(MenuContext *this)

{
  if (*(int *)(this + 0x28) == 2) {
    if (*(int *)(this + 0x24) != 0) {
      return *(int *)(this + 0x24) == 1;
    }
    if (*(int *)(*(int *)(this + 8) + -0xc) != 0) {
      createMenuXML(this);
    }
  }
  return false;
}



/* 0x0015aa60 sys::menu::MenuContext::load */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuContext::load() */

void __thiscall sys::menu::MenuContext::load(MenuContext *this)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(this + 0x30);
  if (iVar1 == 0) {
    cVar2 = loadHUD(this);
    if (cVar2 == '\0') {
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
      return;
    }
  }
  else {
    if (iVar1 < 0) {
      return;
    }
    if (3 < iVar1) {
      return;
    }
  }
  *(undefined4 *)(this + 0x30) = 4;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(this + 0x28) = 4;
  return;
}



/* 0x0015aac0 sys::menu::MenuContext::GotMsgUpdate */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuContext::GotMsgUpdate(sys::msg::MsgUpdate const&) */

void __thiscall sys::menu::MenuContext::GotMsgUpdate(MenuContext *this,MsgUpdate *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  EntityMenu *this_00;
  float fVar4;
  double dVar5;
  
  iVar1 = *(int *)(this + 0x28);
  if (iVar1 == 3) {
    unload(this);
LAB_0016aaf9:
    this_00 = *(EntityMenu **)(this + 0xc);
LAB_0016aafc:
    if (this_00 == (EntityMenu *)0x0) goto LAB_0016ab13;
  }
  else {
    if (iVar1 != 5) {
      if (iVar1 != 2) goto LAB_0016aaf9;
      load(this);
      this_00 = *(EntityMenu **)(this + 0xc);
      goto LAB_0016aafc;
    }
    this_00 = *(EntityMenu **)(this + 0xc);
    if (this_00 == (EntityMenu *)0x0) goto LAB_0016ab13;
    if (this_00[4] == (EntityMenu)0x0) {
      if (this[0x10] != (MenuContext)0x0) {
        loadMenuFromXml((string *)this,(bool)((char)this + '\x14'));
        this_00 = *(EntityMenu **)(this + 0xc);
        this[0x10] = (MenuContext)0x0;
        goto LAB_0016aafc;
      }
    }
    else {
      uVar3 = *(undefined4 *)(this_00 + 0xe4);
      *(undefined4 *)(this + 0x2c) = 5;
      *(undefined4 *)(this + 0x28) = 1;
      *(undefined4 *)(this + 0x34) = uVar3;
    }
  }
  EntityMenu::tick(this_00,*(float *)(param_1 + 8));
LAB_0016ab13:
  if (0.0 <= *(float *)(this + 0x9c)) {
    fVar4 = *(float *)(this + 0x9c) / *(float *)(this + 0xa0);
    if (1.0 <= fVar4) {
      *(undefined4 *)(this + 0x9c) = 0xbf800000;
      fVar4 = 1.0;
    }
    piVar2 = *(int **)(this + 0x98);
    dVar5 = sin((double)(fVar4 * *(float *)(this + 0xa4) + *(float *)(this + 0xa8)));
    (**(code **)(*piVar2 + 0x14))(piVar2,0xff,0xff,0xff,(int)(dVar5 * 255.0) & 0xff);
    *(float *)(this + 0x9c) = *(float *)(this + 0x9c) + *(float *)(param_1 + 8);
  }
  return;
}



/* 0x0015acd0 sys::menu::MenuContext::MenuContext */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuContext::MenuContext(std::string const&) */

void __thiscall sys::menu::MenuContext::MenuContext(MenuContext *this,string *param_1)

{
  MenuContext *pMVar1;
  MenuContext *pMVar2;
  int *piVar3;
  int iVar4;
  GfxSprite *this_00;
  int iVar5;
  void *pvVar6;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_3d;
  int local_3c;
  int local_38;
  MenuContext *local_34;
  code *local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  code *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x16acdb;
  *(undefined ***)this = &PTR__MenuContext_0033f528;
  pMVar1 = this + 0x40;
  *(undefined1 **)(this + 8) = &DAT_0034a944;
  *(undefined1 **)(this + 0x14) = &DAT_0034a944;
  *(undefined1 **)(this + 0x18) = &DAT_0034a944;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  *(undefined1 **)(this + 0x1c) = &DAT_0034a944;
  *(undefined4 *)(this + 0xc) = 0;
  this[0x10] = (MenuContext)0x0;
  this[0x11] = (MenuContext)0x0;
  this[0x20] = (MenuContext)0x0;
  this[0x21] = (MenuContext)0x1;
  *(MenuContext **)(this + 0x40) = pMVar1;
  *(MenuContext **)(this + 0x44) = pMVar1;
  this[0x48] = (MenuContext)0x1;
  *(undefined ***)(this + 0x3c) = &PTR__MsgListener_0033cd28;
                    /* try { // try from 0016ad4d to 0016ad51 has its CatchHandler @ 0016afc3 */
  MsgReceiver::MsgReceiver((MsgReceiver *)(this + 0x4c));
  pMVar2 = this + 0xac;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x9c) = 0xbf800000;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(MenuContext **)(this + 0xac) = pMVar2;
  *(MenuContext **)(this + 0xb0) = pMVar2;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 0xa8) = 0;
                    /* try { // try from 0016adc3 to 0016adf7 has its CatchHandler @ 0016b0ae */
  loadMenuFromXml((string *)this,SUB41(param_1,0));
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(this + 0x28) = 5;
  FUN_002a5b70(&local_3c,"gfx/ParticleBlack",&local_3d);
                    /* try { // try from 0016ae0f to 0016ae13 has its CatchHandler @ 0016b0aa */
  FUN_002a5b70(&local_38,&DAT_002ba850,&local_34);
                    /* try { // try from 0016ae1b to 0016ae1f has its CatchHandler @ 0016b0b2 */
  this_00 = operator_new(0xe0);
                    /* try { // try from 0016ae33 to 0016ae37 has its CatchHandler @ 0016b047 */
  gfx::GfxSprite::GfxSprite(this_00,(string *)&local_3c,(string *)&local_38);
  *(GfxSprite **)(this + 0x98) = this_00;
  FUN_002a3b60(local_38 + -0xc,local_28);
  FUN_002a3b60(local_3c + -0xc,local_28);
  piVar3 = *(int **)(this + 0x98);
  iVar5 = *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94);
  iVar4 = *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90);
  *(undefined1 *)((int)piVar3 + 0x4d) = 1;
  piVar3[0x2b] = (int)(float)iVar5;
  piVar3[0x2a] = (int)(float)iVar4;
                    /* try { // try from 0016aebc to 0016af95 has its CatchHandler @ 0016b0ae */
  (**(code **)(*piVar3 + 0x14))(piVar3,0xff,0xff,0xff,0);
  (**(code **)(**(int **)(this + 0x98) + 0xc))(*(int **)(this + 0x98),0);
  iVar5 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar6 = operator_new(0x14);
  if (pvVar6 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar6 + 8) = 0;
    *(undefined4 *)((int)pvVar6 + 0xc) = 0;
    *(undefined4 *)((int)pvVar6 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar6,pMVar1);
  local_30 = GotMsgUpdate;
  local_20 = 0;
  local_2c = 0;
  local_34 = this;
  local_24 = local_30;
  MsgReceiver::AddGeneralListener
            (&local_54,iVar5,this + 0x3c,Msg<sys::msg::MsgUpdate>::myid,&local_34,pvVar6,0);
  *(undefined4 *)((int)pvVar6 + 0xc) = local_50;
  *(undefined4 *)((int)pvVar6 + 8) = local_54;
  *(int *)((int)pvVar6 + 0x10) = iVar5;
  pvVar6 = operator_new(0xc);
  if ((int)pvVar6 + 8 != 0) {
                    /* try { // try from 0016afa7 to 0016afab has its CatchHandler @ 0016b032 */
    FUN_002a50f0((int)pvVar6 + 8,param_1);
  }
  FUN_0026a6c0(pvVar6,pMVar2);
  return;
}



/* 0x0015b0d0 sys::menu::MenuContext::~MenuContext */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuContext::~MenuContext() */

void __thiscall sys::menu::MenuContext::~MenuContext(MenuContext *this)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x16b0d9;
  piVar1 = *(int **)(this + 0x98);
  *(undefined ***)this = &PTR__MenuContext_0033f528;
  if (piVar1 != (int *)0x0) {
                    /* try { // try from 0016b102 to 0016b11d has its CatchHandler @ 0016b3f8 */
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0xc);
  *(undefined4 *)(this + 0x98) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)(this + 0xc) = 0;
  }
  std::_List_base<std::string,std::allocator<std::string>>::_M_clear
            ((_List_base<std::string,std::allocator<std::string>> *)(this + 0xac));
  piVar4 = *(int **)(this + 0x90);
  piVar1 = *(int **)(this + 0x8c);
  if (piVar4 == piVar1) goto LAB_0016b29f;
  piVar5 = (int *)*piVar1;
  uVar6 = (uint)((int)piVar4 + (-4 - (int)piVar1)) >> 2 & 3;
  if (piVar5 != (int *)0x0) {
    iVar2 = piVar5[1];
    piVar5[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
                    /* try { // try from 0016b32d to 0016b35f has its CatchHandler @ 0016b36e */
      (**(code **)(*piVar5 + 4))(piVar5);
    }
    *piVar1 = 0;
  }
  piVar5 = piVar1 + 1;
  if (piVar4 != piVar5) {
    if (uVar6 != 0) {
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          piVar3 = (int *)*piVar5;
          if (piVar3 != (int *)0x0) {
            iVar2 = piVar3[1];
            piVar3[1] = iVar2 + -1;
            if (iVar2 + -1 == 0) {
              (**(code **)(*piVar3 + 4))(piVar3);
            }
            *piVar5 = 0;
          }
          piVar5 = piVar1 + 2;
        }
        piVar1 = (int *)*piVar5;
        if (piVar1 != (int *)0x0) {
          iVar2 = piVar1[1];
          piVar1[1] = iVar2 + -1;
          if (iVar2 + -1 == 0) {
            (**(code **)(*piVar1 + 4))(piVar1);
          }
          *piVar5 = 0;
        }
        piVar5 = piVar5 + 1;
      }
      piVar1 = (int *)*piVar5;
      if (piVar1 != (int *)0x0) {
        iVar2 = piVar1[1];
        piVar1[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        *piVar5 = 0;
      }
      piVar5 = piVar5 + 1;
      if (piVar4 == piVar5) goto LAB_0016b299;
    }
    do {
      piVar1 = (int *)*piVar5;
      if (piVar1 != (int *)0x0) {
        iVar2 = piVar1[1];
        piVar1[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
                    /* try { // try from 0016b218 to 0016b284 has its CatchHandler @ 0016b36e */
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        *piVar5 = 0;
      }
      piVar1 = (int *)piVar5[1];
      if (piVar1 != (int *)0x0) {
        iVar2 = piVar1[1];
        piVar1[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        piVar5[1] = 0;
      }
      piVar1 = (int *)piVar5[2];
      if (piVar1 != (int *)0x0) {
        iVar2 = piVar1[1];
        piVar1[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        piVar5[2] = 0;
      }
      piVar1 = (int *)piVar5[3];
      if (piVar1 != (int *)0x0) {
        iVar2 = piVar1[1];
        piVar1[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        piVar5[3] = 0;
      }
      piVar5 = piVar5 + 4;
    } while (piVar4 != piVar5);
  }
LAB_0016b299:
  piVar4 = *(int **)(this + 0x8c);
LAB_0016b29f:
  if (piVar4 != (int *)0x0) {
    operator_delete(piVar4);
  }
                    /* try { // try from 0016b2b1 to 0016b2b5 has its CatchHandler @ 0016b422 */
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x4c));
                    /* try { // try from 0016b2bc to 0016b2c0 has its CatchHandler @ 0016b41b */
  MsgListener::~MsgListener((MsgListener *)(this + 0x3c));
  FUN_002a3b60(*(int *)(this + 0x1c) + -0xc,local_1d);
  FUN_002a3b60(*(int *)(this + 0x18) + -0xc,local_1d);
  FUN_002a3b60(*(int *)(this + 0x14) + -0xc,local_1d);
  FUN_002a3b60(*(int *)(this + 8) + -0xc,local_1d);
  *(undefined ***)this = &PTR__State_0033f450;
  return;
}



/* 0x0015b430 sys::menu::MenuContext::~MenuContext */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuContext::~MenuContext() */

void __thiscall sys::menu::MenuContext::~MenuContext(MenuContext *this)

{
  ~MenuContext(this);
  operator_delete(this);
  return;
}



/* 0x0015b460 sys::menu::MenuCreditsElement::calculatePositions */

/* sys::menu::MenuCreditsElement::calculatePositions() */

void __thiscall sys::menu::MenuCreditsElement::calculatePositions(MenuCreditsElement *this)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  
  iVar1 = *(int *)(this + 0x98);
  iVar10 = (*(int *)(this + 0x9c) - iVar1 >> 2) * 0x3cf3cf3d;
  if (iVar10 != 0) {
    iVar2 = *(int *)(this + 0xa4);
    pfVar3 = *(float **)(this + 0xf4);
    piVar11 = (int *)(*(int *)(iVar1 + 0x50) * 0x1c + iVar2);
    fVar14 = (float)*piVar11;
    iVar4 = *(int *)(iVar2 + 0x3c);
    piVar5 = *(int **)(this + 0x100);
    iVar6 = piVar11[1];
    *pfVar3 = *(float *)(this + 0xe8) + fVar14;
    iVar13 = iVar1 + 0x54;
    iVar12 = 1;
    fVar14 = (float)iVar6 + fVar14 +
             (float)(((*(int *)(*(int *)(*piVar5 + 0xa0) + 0xac) -
                       *(int *)(*(int *)(*piVar5 + 0xa0) + 0xa8) >> 3) * -0x55555555 + -1) * iVar4);
    if (iVar10 != 1) {
      if ((iVar10 - 1U & 1) != 0) {
        piVar11 = (int *)(*(int *)(iVar1 + 0xa4) * 0x1c + iVar2);
        fVar14 = (float)*piVar11 + fVar14;
        iVar6 = piVar11[1];
        pfVar3[1] = *(float *)(this + 0xe8) + fVar14;
        iVar13 = iVar1 + 0xa8;
        iVar12 = 2;
        fVar14 = (float)iVar6 + fVar14 +
                 (float)(((*(int *)(*(int *)(piVar5[1] + 0xa0) + 0xac) -
                           *(int *)(*(int *)(piVar5[1] + 0xa0) + 0xa8) >> 3) * -0x55555555 + -1) *
                        iVar4);
        if (iVar10 == 2) {
          return;
        }
      }
      do {
        piVar11 = (int *)(*(int *)(iVar13 + 0x50) * 0x1c + iVar2);
        iVar6 = piVar11[1];
        iVar7 = *(int *)(*(int *)(piVar5[iVar12] + 0xa0) + 0xac);
        fVar14 = (float)*piVar11 + fVar14;
        iVar8 = *(int *)(*(int *)(piVar5[iVar12] + 0xa0) + 0xa8);
        pfVar3[iVar12] = fVar14 + *(float *)(this + 0xe8);
        piVar11 = (int *)(*(int *)(iVar13 + 0xa4) * 0x1c + iVar2);
        iVar1 = iVar12 + 1;
        iVar12 = iVar12 + 2;
        iVar9 = piVar11[1];
        fVar14 = (float)iVar6 + fVar14 + (float)(((iVar7 - iVar8 >> 3) * -0x55555555 + -1) * iVar4)
                 + (float)*piVar11;
        pfVar3[iVar1] = fVar14 + *(float *)(this + 0xe8);
        fVar14 = (float)iVar9 + fVar14 +
                 (float)(((*(int *)(*(int *)(piVar5[iVar1] + 0xa0) + 0xac) -
                           *(int *)(*(int *)(piVar5[iVar1] + 0xa0) + 0xa8) >> 3) * -0x55555555 + -1)
                        * iVar4);
        iVar13 = iVar13 + 0xa8;
      } while (iVar12 != iVar10);
    }
  }
  return;
}



/* 0x0015b690 sys::menu::MenuCreditsElement::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuCreditsElement::tick(float) */

void __thiscall sys::menu::MenuCreditsElement::tick(MenuCreditsElement *this,float param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float local_40;
  undefined1 local_32;
  undefined1 local_31;
  int local_30;
  undefined **local_2c;
  undefined4 local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x16b699;
  if (this[0x10c] != (MenuCreditsElement)0x0) {
    return;
  }
  iVar1 = EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((iVar1 == 1) ||
     (iVar1 = EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 4)) {
    local_40 = 2.0;
  }
  else {
    local_40 = 1.0;
  }
  calculatePositions(this);
  fVar5 = param_1 + *(float *)(this + 0x110);
  *(float *)(this + 0x110) = fVar5;
  if (0.0001 < fVar5) {
    fVar6 = *(float *)(this + 0xe8);
    do {
      fVar5 = fVar5 - 0.0001;
      fVar6 = fVar6 - *(float *)(this + 0xec) * 0.0001 * local_40;
    } while (0.0001 < fVar5);
    *(float *)(this + 0x110) = fVar5;
    *(float *)(this + 0xe8) = fVar6;
  }
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  if ((*(int *)(this + 0x9c) - *(int *)(this + 0x98) >> 2) * 0x3cf3cf3d == 0) {
    iVar4 = 0;
  }
  else {
    uVar3 = 0;
    iVar4 = 0;
    do {
      fVar5 = *(float *)(*(int *)(this + 0xf4) + uVar3 * 4);
      if ((float)-*(int *)(iVar1 + 0x94) * 0.15 < fVar5) {
        iVar4 = iVar4 + 1;
        piVar2 = *(int **)(*(int *)(this + 0x100) + uVar3 * 4);
        (**(code **)(*piVar2 + 0x14))(piVar2,0,fVar5);
        iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((*(int *)(this + 0x9c) - *(int *)(this + 0x98) >> 2) * 0x3cf3cf3d));
  }
  iVar1 = EngineBase::GetPlatform((EngineBase *)(iVar1 + 4));
  if (iVar1 == 1) {
    piVar2 = *(int **)(this + 0x114);
    fVar6 = 70.0;
    fVar5 = 0.0;
  }
  else {
    iVar1 = EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar1 == 4) {
      piVar2 = *(int **)(this + 0x114);
      fVar5 = -200.0;
      fVar6 = 270.0;
    }
    else {
      iVar1 = EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      piVar2 = *(int **)(this + 0x114);
      if (iVar1 == 3) {
        fVar5 = 0.0;
        fVar6 = 170.0;
      }
      else {
        fVar5 = 0.0;
        fVar6 = (float)((*(int *)(this + 0xb8) - (int)((float)piVar2[0x28] * (float)piVar2[0x24])) /
                       2);
      }
    }
  }
  (**(code **)(*piVar2 + 8))
            (piVar2,fVar6,
             (*(float *)(this + 0xe8) -
             (float)*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94)) - fVar5);
  if ((iVar4 == 0) && (*(float *)(this + 0xe8) <= 0.0 && *(float *)(this + 0xe8) != 0.0)) {
    this[0x10c] = (MenuCreditsElement)0x1;
    FUN_002a5b70(&local_30,&DAT_002bb653,&local_32);
    local_28 = 0;
    local_2c = &PTR__MsgButtonPressed_0033e0f0;
                    /* try { // try from 0016b941 to 0016b945 has its CatchHandler @ 0016ba97 */
    FUN_002a50f0(&local_24,&local_30);
                    /* try { // try from 0016b95f to 0016b963 has its CatchHandler @ 0016ba6b */
    FUN_002a5b70(local_20,"MsgButtonPressed",&local_31);
                    /* try { // try from 0016b967 to 0016b987 has its CatchHandler @ 0016ba3e */
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(this + 0x20),(MsgBase *)&local_2c,
               Msg<sys::msg::MsgButtonPressed>::myid);
    local_2c = &PTR__MsgButtonPressed_0033e0f0;
    FUN_002a3b60(local_20[0] + -0xc,&local_31);
    FUN_002a3b60(local_24 + -0xc,&local_31);
    FUN_002a3b60(local_30 + -0xc,&local_2c);
    *(float *)(this + 0xf0) = *(float *)(this + 0xf0) + 0.1;
  }
  return;
}



/* 0x0015c510 sys::menu::MenuCreditsElement::MenuCreditsElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuCreditsElement::MenuCreditsElement(sys::menu::EntityMenu*, menuCredits const&) */

void __thiscall
sys::menu::MenuCreditsElement::MenuCreditsElement
          (MenuCreditsElement *this,EntityMenu *param_1,menuCredits *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  MenuTextElement *this_00;
  void *pvVar4;
  GfxSprite *pGVar5;
  uint uVar6;
  int iVar7;
  menuText *pmVar8;
  uint local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40 [4];
  code *local_30;
  undefined4 local_2c;
  code *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x16c51b;
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)(param_2 + 0x18));
  *(undefined ***)this = &PTR__MenuCreditsElement_0033f548;
                    /* try { // try from 0016c55c to 0016c560 has its CatchHandler @ 0016cba5 */
  menuCredits::menuCredits((menuCredits *)(this + 0x98),param_2);
  local_40[1] = 0;
  iVar7 = *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94);
  iVar2 = (*(int *)(this + 0x9c) - *(int *)(this + 0x98) >> 2) * 0x3cf3cf3d;
  *(undefined4 *)(this + 0xec) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(this + 0xf0) = 0xbf800000;
  *(undefined4 *)(this + 0xf4) = 0;
  *(float *)(this + 0xe8) = (float)iVar7;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  this[0x10c] = (MenuCreditsElement)0x0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  if (iVar2 == 0) {
    local_40[2] = 0;
    uVar3 = 0;
  }
  else {
                    /* try { // try from 0016c9e6 to 0016c9ea has its CatchHandler @ 0016cb1b */
    std::vector<float,std::allocator<float>>::_M_fill_insert
              ((vector<float,std::allocator<float>> *)(this + 0xf4),0,iVar2,local_40 + 1);
    iVar7 = *(int *)(this + 0x100);
    local_40[2] = 0;
    iVar2 = *(int *)(this + 0x9c) - *(int *)(this + 0x98) >> 2;
    uVar6 = iVar2 * 0x3cf3cf3d;
    uVar3 = *(int *)(this + 0x104) - iVar7 >> 2;
    if (uVar3 < uVar6) {
                    /* try { // try from 0016ca44 to 0016ca48 has its CatchHandler @ 0016cb3b */
      std::vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>>::
      _M_fill_insert((vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>>
                      *)(this + 0x100),*(int *)(this + 0x104),uVar6 - uVar3,local_40 + 2);
      uVar3 = *(int *)(this + 0x104) - *(int *)(this + 0x100) >> 2;
    }
    else if (uVar6 < uVar3) {
      iVar2 = iVar7 + iVar2 * -0xc30c30c;
      *(int *)(this + 0x104) = iVar2;
      uVar3 = iVar2 - iVar7 >> 2;
    }
  }
  local_58 = 0;
  if (uVar3 != 0) {
    do {
      iVar7 = *(int *)(this + 0x98) + local_58 * 0x54;
                    /* try { // try from 0016c653 to 0016c657 has its CatchHandler @ 0016cb45 */
      FUN_002a5160(iVar7 + 4,*(int *)(iVar7 + 0x50) * 0x1c + *(int *)(this + 0xa4) + 0x14);
      pmVar8 = (menuText *)(local_58 * 0x54 + *(int *)(this + 0x98));
      *(undefined4 *)(pmVar8 + 8) =
           *(undefined4 *)(*(int *)(pmVar8 + 0x50) * 0x1c + *(int *)(this + 0xa4) + 0x18);
                    /* try { // try from 0016c675 to 0016c679 has its CatchHandler @ 0016cb69 */
      this_00 = operator_new(0xb4);
                    /* try { // try from 0016c68b to 0016c68f has its CatchHandler @ 0016cb55 */
      MenuTextElement::MenuTextElement(this_00,param_1,pmVar8);
      uVar3 = local_58 + 1;
      *(MenuTextElement **)(*(int *)(this + 0x100) + local_58 * 4) = this_00;
      local_58 = uVar3;
    } while (uVar3 < (uint)(*(int *)(this + 0x104) - *(int *)(this + 0x100) >> 2));
  }
                    /* try { // try from 0016c6be to 0016c6c2 has its CatchHandler @ 0016cb95 */
  calculatePositions(this);
  iVar7 = *(int *)(this + 0x100);
  if ((uint)(*(int *)(this + 0x104) - iVar7) >> 2 != 0) {
    uVar3 = 0;
    do {
      piVar1 = *(int **)(iVar7 + uVar3 * 4);
                    /* try { // try from 0016c710 to 0016c712 has its CatchHandler @ 0016cb85 */
      (**(code **)(*piVar1 + 0x14))
                (piVar1,0,(float)*(int *)(uVar3 * 0x54 + *(int *)(this + 0x98) + 0x20) -
                          *(float *)(*(int *)(this + 0xf4) + uVar3 * 4));
      iVar7 = *(int *)(this + 0x100);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(this + 0x104) - iVar7 >> 2));
  }
  iVar7 = *(int *)(this + 4);
                    /* try { // try from 0016c747 to 0016c74b has its CatchHandler @ 0016cb75 */
  pvVar4 = operator_new(0x14);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar4 + 8) = 0;
    *(undefined4 *)((int)pvVar4 + 0xc) = 0;
    *(undefined4 *)((int)pvVar4 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar4,iVar7 + 0x7c);
  local_40[3] = *(int *)(this + 4);
  local_30 = EntityMenu::GotMsgMenu<sys::msg::MsgButtonPressed>;
  local_20 = 0;
  local_2c = 0;
  local_24 = local_30;
                    /* try { // try from 0016c7ca to 0016c7ce has its CatchHandler @ 0016cb6e */
  MsgReceiver::AddGeneralListener
            (&local_54,this + 0x20,iVar7 + 0x78,Msg<sys::msg::MsgButtonPressed>::myid,local_40 + 3,
             pvVar4,0);
  *(undefined4 *)((int)pvVar4 + 0xc) = local_50;
  *(undefined4 *)((int)pvVar4 + 8) = local_54;
  *(MenuCreditsElement **)((int)pvVar4 + 0x10) = this + 0x20;
                    /* try { // try from 0016c7f2 to 0016c7f6 has its CatchHandler @ 0016cb40 */
  iVar7 = EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar7 == 1) {
                    /* try { // try from 0016c91c to 0016c920 has its CatchHandler @ 0016ca5d */
    FUN_002a5b70(&local_4c,"gfx/burn_logo",&local_44);
                    /* try { // try from 0016c938 to 0016c93c has its CatchHandler @ 0016cab6 */
    FUN_002a5b70(&local_48,&DAT_002ba850,local_40);
                    /* try { // try from 0016c944 to 0016c948 has its CatchHandler @ 0016cada */
    pGVar5 = operator_new(0xe0);
                    /* try { // try from 0016c95c to 0016c960 has its CatchHandler @ 0016cafc */
    gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_4c,(string *)&local_48);
                    /* try { // try from 0016c96d to 0016c971 has its CatchHandler @ 0016cb17 */
    Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 0x114));
    *(GfxSprite **)(this + 0x114) = pGVar5;
    if (pGVar5 != (GfxSprite *)0x0) {
      *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
    }
    FUN_002a3b60(local_48 + -0xc,local_40 + 3);
    FUN_002a3b60(local_4c + -0xc,local_40 + 3);
                    /* try { // try from 0016c9c2 to 0016c9c4 has its CatchHandler @ 0016cbba */
    (**(code **)(**(int **)(this + 0x114) + 8))(*(int **)(this + 0x114),0x432a0000,0);
  }
  else {
                    /* try { // try from 0016c817 to 0016c81b has its CatchHandler @ 0016cc2d */
    FUN_002a5b70(&local_44,"gfx/burn_logo",&local_4c);
                    /* try { // try from 0016c833 to 0016c837 has its CatchHandler @ 0016cc20 */
    FUN_002a5b70(local_40,&DAT_002ba850,&local_48);
                    /* try { // try from 0016c83f to 0016c843 has its CatchHandler @ 0016cc13 */
    pGVar5 = operator_new(0xe0);
                    /* try { // try from 0016c857 to 0016c85b has its CatchHandler @ 0016cbf8 */
    gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_44,(string *)local_40);
                    /* try { // try from 0016c868 to 0016c86c has its CatchHandler @ 0016cbc5 */
    Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 0x114));
    *(GfxSprite **)(this + 0x114) = pGVar5;
    if (pGVar5 != (GfxSprite *)0x0) {
      *(int *)(pGVar5 + 4) = *(int *)(pGVar5 + 4) + 1;
    }
    FUN_002a3b60(local_40[0] + -0xc,local_40 + 3);
    FUN_002a3b60(local_44 + -0xc,local_40 + 3);
    piVar1 = *(int **)(this + 0x114);
                    /* try { // try from 0016c8e4 to 0016c8e6 has its CatchHandler @ 0016cbba */
    (**(code **)(*piVar1 + 8))
              (piVar1,(float)((*(int *)(this + 0xb8) -
                              (int)((float)piVar1[0x28] * (float)piVar1[0x24])) / 2),0);
  }
                    /* try { // try from 0016c8fa to 0016c8fc has its CatchHandler @ 0016cbb5 */
  (**(code **)(**(int **)(this + 0x114) + 0xc))(*(int **)(this + 0x114),0x40000000);
  return;
}



/* 0x0015cc40 sys::menu::MenuCreditsElement::~MenuCreditsElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuCreditsElement::~MenuCreditsElement() */

void __thiscall sys::menu::MenuCreditsElement::~MenuCreditsElement(MenuCreditsElement *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  void *pvVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x16cc49;
  uVar12 = 0;
  *(undefined ***)this = &PTR__MenuCreditsElement_0033f548;
  uVar13 = *(int *)(this + 0x104) - *(int *)(this + 0x100) >> 2;
  iVar1 = uVar13 * 4;
  iVar8 = iVar1 + -4;
  uVar3 = uVar13 & 7;
  if (uVar3 != 0) {
    piVar11 = *(int **)(*(int *)(this + 0x100) + iVar8);
    if (piVar11 != (int *)0x0) {
                    /* try { // try from 0016cca3 to 0016ce4c has its CatchHandler @ 0016d1e9 */
      (**(code **)(*piVar11 + 4))(piVar11);
    }
    uVar12 = uVar12 + 1;
    iVar8 = iVar1 + -8;
    if (uVar3 != 1) {
      if (uVar3 != 2) {
        if (uVar3 != 3) {
          if (uVar3 != 4) {
            if (uVar3 != 5) {
              if (uVar3 != 6) {
                piVar11 = *(int **)(*(int *)(this + 0x100) + iVar8);
                if (piVar11 != (int *)0x0) {
                  (**(code **)(*piVar11 + 4))(piVar11);
                }
                uVar12 = uVar12 + 1;
                iVar8 = iVar1 + -0xc;
              }
              piVar11 = *(int **)(*(int *)(this + 0x100) + iVar8);
              if (piVar11 != (int *)0x0) {
                (**(code **)(*piVar11 + 4))(piVar11);
              }
              uVar12 = uVar12 + 1;
              iVar8 = iVar8 + -4;
            }
            piVar11 = *(int **)(*(int *)(this + 0x100) + iVar8);
            if (piVar11 != (int *)0x0) {
              (**(code **)(*piVar11 + 4))(piVar11);
            }
            uVar12 = uVar12 + 1;
            iVar8 = iVar8 + -4;
          }
          piVar11 = *(int **)(*(int *)(this + 0x100) + iVar8);
          if (piVar11 != (int *)0x0) {
            (**(code **)(*piVar11 + 4))(piVar11);
          }
          uVar12 = uVar12 + 1;
          iVar8 = iVar8 + -4;
        }
        piVar11 = *(int **)(*(int *)(this + 0x100) + iVar8);
        if (piVar11 != (int *)0x0) {
          (**(code **)(*piVar11 + 4))(piVar11);
        }
        uVar12 = uVar12 + 1;
        iVar8 = iVar8 + -4;
      }
      piVar11 = *(int **)(*(int *)(this + 0x100) + iVar8);
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 4))(piVar11);
      }
      uVar12 = uVar12 + 1;
      iVar8 = iVar8 + -4;
    }
  }
  while (uVar13 != uVar12) {
    piVar11 = *(int **)(*(int *)(this + 0x100) + iVar8);
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))(piVar11);
    }
    iVar1 = iVar8 + -4;
    piVar11 = *(int **)(*(int *)(this + 0x100) + -4 + iVar8);
    iVar2 = uVar12 + 1;
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))(piVar11);
    }
    piVar11 = *(int **)(*(int *)(this + 0x100) + -4 + iVar1);
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))(piVar11);
    }
    piVar11 = *(int **)(*(int *)(this + 0x100) + -8 + iVar1);
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))(piVar11);
    }
    piVar11 = *(int **)(*(int *)(this + 0x100) + -0xc + iVar1);
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))(piVar11);
    }
    piVar11 = *(int **)(*(int *)(this + 0x100) + -0x10 + iVar1);
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))(piVar11);
    }
    piVar11 = *(int **)(*(int *)(this + 0x100) + -0x14 + iVar1);
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))(piVar11);
    }
    piVar11 = *(int **)(*(int *)(this + 0x100) + -0x18 + iVar1);
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))(piVar11);
    }
    iVar8 = iVar8 + -0x20;
    uVar12 = iVar2 + 7;
  }
  piVar11 = *(int **)(this + 0x114);
  if (piVar11 != (int *)0x0) {
    iVar8 = piVar11[1];
    piVar11[1] = iVar8 + -1;
    if (iVar8 + -1 == 0) {
                    /* try { // try from 0016d1cd to 0016d1cf has its CatchHandler @ 0016d250 */
      (**(code **)(*piVar11 + 4))(piVar11);
    }
    *(undefined4 *)(this + 0x114) = 0;
  }
  if (*(void **)(this + 0x100) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x100));
  }
  if (*(void **)(this + 0xf4) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xf4));
  }
  FUN_002a3b60(*(int *)(this + 0xd4) + -0xc,local_1d);
  pvVar9 = *(void **)(this + 0xa8);
  pvVar6 = *(void **)(this + 0xa4);
  if (pvVar9 != pvVar6) {
    iVar8 = (int)pvVar6 + 0x14;
    uVar12 = ((uint)((int)pvVar9 + (-0x1c - (int)pvVar6)) >> 2) * 0x36db6db7 & 3;
    FUN_002a3b60(*(int *)((int)pvVar6 + 0x14) + -0xc,local_1d);
    pvVar5 = (void *)((int)pvVar6 + 0x1c);
    if (pvVar9 != pvVar5) {
      pvVar4 = pvVar5;
      if (uVar12 != 0) {
        if (uVar12 != 1) {
          if (uVar12 != 2) {
            FUN_002a3b60(*(int *)((int)pvVar5 + (iVar8 - (int)pvVar6)) + -0xc,local_1d);
            pvVar4 = (void *)((int)pvVar6 + 0x38);
          }
          pvVar5 = (void *)((int)pvVar4 + 0x1c);
          FUN_002a3b60(*(int *)((int)pvVar4 + 0x14) + -0xc,local_1d);
        }
        FUN_002a3b60(*(int *)((int)pvVar5 + 0x14) + -0xc,local_1d);
        pvVar4 = (void *)((int)pvVar5 + 0x1c);
        if (pvVar9 == (void *)((int)pvVar5 + 0x1c)) goto LAB_0016cfdf;
      }
      do {
        pvVar6 = (void *)((int)pvVar4 + 0x70);
        FUN_002a3b60(*(int *)((int)pvVar4 + 0x14) + -0xc,local_1d);
        FUN_002a3b60(*(int *)((int)pvVar4 + 0x30) + -0xc,local_1d);
        FUN_002a3b60(*(int *)((int)pvVar4 + 0x4c) + -0xc,local_1d);
        FUN_002a3b60(*(int *)((int)pvVar4 + 0x68) + -0xc,local_1d);
        pvVar4 = pvVar6;
      } while (pvVar9 != pvVar6);
    }
LAB_0016cfdf:
    pvVar9 = *(void **)(this + 0xa4);
  }
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  piVar7 = *(int **)(this + 0x9c);
  piVar11 = *(int **)(this + 0x98);
  if (piVar7 == piVar11) goto LAB_0016d177;
  uVar12 = (int)piVar7 + (-0x54 - (int)piVar11);
  piVar14 = piVar11;
  FUN_002a3b60(piVar11[0x10] + -0xc,local_1d);
  piVar15 = piVar14;
  FUN_002a3b60(piVar14[1] + -0xc,local_1d);
  iVar8 = *piVar15;
  piVar10 = piVar15 + 0x15;
  FUN_002a3b60(iVar8 + -0xc,local_1d,piVar7,piVar15,iVar8);
  if (piVar7 != piVar10) {
    if ((uVar12 >> 2 & 1) != 0) {
      iVar8 = (int)piVar10 - (int)piVar15;
      FUN_002a3b60(*(int *)((int)piVar11 + iVar8 + 0x40) + -0xc,local_1d);
      FUN_002a3b60(*(int *)((int)piVar14 + iVar8 + 4) + -0xc,local_1d);
      FUN_002a3b60(*piVar10 + -0xc,local_1d);
      piVar10 = piVar15 + 0x2a;
      if (piVar7 == piVar10) goto LAB_0016d171;
    }
    do {
      piVar11 = piVar10 + 0x2a;
      FUN_002a3b60(piVar10[0x10] + -0xc,local_1d,piVar7,piVar15,iVar8);
      FUN_002a3b60(piVar10[1] + -0xc,local_1d);
      FUN_002a3b60(*piVar10 + -0xc,local_1d);
      FUN_002a3b60(piVar10[0x25] + -0xc,local_1d);
      FUN_002a3b60(piVar10[0x16] + -0xc,local_1d);
      FUN_002a3b60(piVar10[0x15] + -0xc,local_1d);
      piVar10 = piVar11;
    } while (piVar7 != piVar11);
  }
LAB_0016d171:
  piVar7 = *(int **)(this + 0x98);
LAB_0016d177:
  if (piVar7 != (int *)0x0) {
    operator_delete(piVar7);
  }
  *(undefined ***)this = &PTR__MenuElement_0033f5c8;
  FUN_002a3b60(*(int *)(this + 0x60) + -0xc,local_1d);
                    /* try { // try from 0016d1aa to 0016d1ae has its CatchHandler @ 0016d23b */
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  MsgListener::~MsgListener((MsgListener *)(this + 0x10));
  return;
}



/* 0x0015d260 sys::menu::MenuCreditsElement::~MenuCreditsElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuCreditsElement::~MenuCreditsElement() */

void __thiscall sys::menu::MenuCreditsElement::~MenuCreditsElement(MenuCreditsElement *this)

{
  ~MenuCreditsElement(this);
  operator_delete(this);
  return;
}



/* 0x0015d290 sys::menu::MenuCurrencyElement::setVisible */

/* sys::menu::MenuCurrencyElement::setVisible(bool) */

void __thiscall sys::menu::MenuCurrencyElement::setVisible(MenuCurrencyElement *this,bool param_1)

{
  (**(code **)(**(int **)(this + 0xa0) + 0xc))(*(int **)(this + 0xa0),param_1);
  (**(code **)(**(int **)(this + 0x94) + 0xc))(*(int **)(this + 0x94),param_1);
  return;
}



/* 0x0015d2d0 sys::menu::MenuCurrencyElement::setText */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sys::menu::MenuCurrencyElement::setText(int) */

void __thiscall sys::menu::MenuCurrencyElement::setText(MenuCurrencyElement *this,int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_3a;
  undefined1 local_39;
  undefined *local_38;
  char local_34 [20];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x16d2d9;
  local_20 = ___stack_chk_guard;
  if (param_1 == 0) {
    this[0x98] = (MenuCurrencyElement)0x0;
    FUN_002a5b70(&local_38,"flame",&local_3a);
    if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
      iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      if (iVar2 != 0) {
                    /* try { // try from 0016d47d to 0016d481 has its CatchHandler @ 0016d584 */
        store::StoreAndroid::StoreAndroid
                  ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance
                     ,&PTR_LOOP_00344000);
      }
    }
                    /* try { // try from 0016d429 to 0016d42d has its CatchHandler @ 0016d551 */
    uVar3 = store::StoreBase::GetCurrencyAmount
                      ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       (string *)&local_38);
    sprintf(local_34,"= %d",uVar3);
    FUN_002a3b60(local_38 + -0xc,&local_39);
  }
  else {
    FUN_002a5b70(&local_38,"flame",&local_3a);
    if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
      iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      if (iVar2 != 0) {
                    /* try { // try from 0016d4e1 to 0016d4e5 has its CatchHandler @ 0016d572 */
        store::StoreAndroid::StoreAndroid
                  ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance
                     ,&PTR_LOOP_00344000);
      }
    }
                    /* try { // try from 0016d33e to 0016d342 has its CatchHandler @ 0016d5a7 */
    iVar2 = store::StoreBase::GetCurrencyAmount
                      ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       (string *)&local_38);
    sprintf(local_34,"= %d + %d",iVar2 - param_1,param_1);
    FUN_002a3b60(local_38 + -0xc,&local_39);
    this[0x98] = (MenuCurrencyElement)0x1;
  }
  local_38 = &DAT_0034a924;
                    /* try { // try from 0016d39d to 0016d3b7 has its CatchHandler @ 0016d586 */
  GameUtils::utf8TOwstring(local_34,(wstring *)&local_38);
  MenuTextElement::writeText(*(MenuTextElement **)(this + 0x94),(wstring *)&local_38);
  if ((undefined4 *)(local_38 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_38 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610(local_38 + -0xc,&local_39);
    }
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x0015d5b0 sys::menu::MenuCurrencyElement::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuCurrencyElement::tick(float) */

void __thiscall sys::menu::MenuCurrencyElement::tick(MenuCurrencyElement *this,float param_1)

{
  int iVar1;
  
  MenuElement::tick((float)this);
  (**(code **)(**(int **)(this + 0x94) + 0x10))(*(int **)(this + 0x94),param_1);
  if ((this[0x98] == (MenuCurrencyElement)0x0) ||
     (iVar1 = *(int *)(this + 0x9c), *(int *)(this + 0x9c) = iVar1 + 1, iVar1 + 1 < 0x79)) {
    return;
  }
  this[0x98] = (MenuCurrencyElement)0x0;
  setText(this,0);
  return;
}



/* 0x0015d640 sys::menu::MenuCurrencyElement::gotMsgUpdateFlames */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuCurrencyElement::gotMsgUpdateFlames(sys::msg::MsgUpdateFlames const&) */

void sys::menu::MenuCurrencyElement::gotMsgUpdateFlames(MsgUpdateFlames *param_1)

{
  setText((MenuCurrencyElement *)param_1,0);
  return;
}



/* 0x0015d670 sys::menu::MenuCurrencyElement::gotMsgUpdateCurrency */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuCurrencyElement::gotMsgUpdateCurrency(store::msg::MsgUpdateCurrency const&) */

void sys::menu::MenuCurrencyElement::gotMsgUpdateCurrency(MsgUpdateCurrency *param_1)

{
  setText((MenuCurrencyElement *)param_1,0);
  return;
}



/* 0x0015d6b0 sys::menu::MenuCurrencyElement::MenuCurrencyElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sys::menu::MenuCurrencyElement::MenuCurrencyElement(sys::menu::EntityMenu*, menuCurrencyElement
   const&) */

void __thiscall
sys::menu::MenuCurrencyElement::MenuCurrencyElement
          (MenuCurrencyElement *this,EntityMenu *param_1,menuCurrencyElement *param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  code *pcVar4;
  int *piVar5;
  MenuTextElement *this_00;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  MenuSpriteElement *this_01;
  void *pvVar9;
  undefined4 local_74;
  undefined4 local_70;
  int local_6c;
  undefined *local_68;
  MenuCurrencyElement *local_64;
  code *local_60;
  undefined4 local_5c;
  code *local_54;
  undefined4 local_50;
  MenuCurrencyElement *local_4c;
  code *local_48;
  undefined4 local_44;
  undefined1 local_40 [4];
  code *local_3c;
  undefined4 local_38;
  char local_34 [20];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x16d6bb;
  local_20 = ___stack_chk_guard;
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)param_2);
  iVar6 = *(int *)(param_2 + 0xd8);
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  this[0x98] = (MenuCurrencyElement)0x0;
  *(undefined ***)this = &PTR__MenuCurrencyElement_0033f588;
  this[0x99] = (MenuCurrencyElement)(iVar6 != 0);
  *(undefined4 *)(this + 0x9c) = 1;
                    /* try { // try from 0016d73f to 0016d743 has its CatchHandler @ 0016dcab */
  this_00 = operator_new(0xb4);
                    /* try { // try from 0016d75a to 0016d75e has its CatchHandler @ 0016dc9b */
  MenuTextElement::MenuTextElement(this_00,param_1,(menuText *)(param_2 + 0x34));
  *(MenuTextElement **)(this + 0x94) = this_00;
                    /* try { // try from 0016d77c to 0016d780 has its CatchHandler @ 0016dcab */
  FUN_002a17c0(&local_6c,&DAT_002c530c,&local_4c);
                    /* try { // try from 0016d791 to 0016d795 has its CatchHandler @ 0016dc7e */
  MenuTextElement::writeText(*(MenuTextElement **)(this + 0x94),(wstring *)&local_6c);
  if ((undefined4 *)(local_6c + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar3 = (int *)(local_6c + -4);
    iVar6 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_0029f610((undefined4 *)(local_6c + -0xc),local_40);
    }
  }
  piVar3 = *(int **)(*(int *)(this + 0x94) + 0xa0);
  fVar1 = (float)piVar3[0x19];
  pcVar4 = *(code **)(*piVar3 + 8);
                    /* try { // try from 0016d7c9 to 0016d855 has its CatchHandler @ 0016dcab */
  iVar6 = (**(code **)(*piVar3 + 0x38))(piVar3);
  piVar5 = *(int **)(*(int *)(this + 0x94) + 0xa0);
  fVar2 = (float)piVar5[0x18];
  iVar7 = (**(code **)(*piVar5 + 0x34))(piVar5);
  (*pcVar4)(piVar3,fVar2 - (float)(iVar7 / 2),fVar1 - (float)(iVar6 / 2));
  FUN_002a5b70(&local_68,"flame",&local_4c);
  if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
    iVar6 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    if (iVar6 != 0) {
                    /* try { // try from 0016db11 to 0016db15 has its CatchHandler @ 0016dc22 */
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   &PTR_LOOP_00344000);
    }
  }
                    /* try { // try from 0016d875 to 0016d879 has its CatchHandler @ 0016dc97 */
  uVar8 = store::StoreBase::GetCurrencyAmount
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     (string *)&local_68);
  sprintf(local_34,"%d",uVar8);
  FUN_002a3b60(local_68 + -0xc,local_40);
  local_68 = &DAT_0034a924;
                    /* try { // try from 0016d8be to 0016d8f9 has its CatchHandler @ 0016dcc1 */
  GameUtils::utf8TOwstring(local_34,(wstring *)&local_68);
  MenuTextElement::writeText(*(MenuTextElement **)(this + 0x94),(wstring *)&local_68);
  (**(code **)(**(int **)(this + 0x94) + 0xc))(*(int **)(this + 0x94),0);
  this_01 = operator_new(0x9c);
                    /* try { // try from 0016d912 to 0016d916 has its CatchHandler @ 0016dcaf */
  MenuSpriteElement::MenuSpriteElement(this_01,param_1,(menuSprite *)(param_2 + 0x84));
  iVar6 = *(int *)this_01;
  *(MenuSpriteElement **)(this + 0xa0) = this_01;
                    /* try { // try from 0016d92a to 0016daae has its CatchHandler @ 0016dcc1 */
  (**(code **)(iVar6 + 0xc))(this_01,0);
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
    iVar6 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar6 != 0) {
                    /* try { // try from 0016db71 to 0016db75 has its CatchHandler @ 0016dc57 */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
  }
  if ((this[0x99] != (MenuCurrencyElement)0x0) &&
     (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] == '\0')) {
                    /* try { // try from 0016dbbb to 0016dbcf has its CatchHandler @ 0016dcc1 */
    setVisible(this,true);
    setText(this,0);
  }
  iVar6 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar9 = operator_new(0x14);
  if (pvVar9 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar9 + 8) = 0;
    *(undefined4 *)((int)pvVar9 + 0xc) = 0;
    *(undefined4 *)((int)pvVar9 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar9,this + 0x14);
  local_60 = gotMsgUpdateFlames;
  local_50 = 0;
  local_5c = 0;
  local_64 = this;
  local_54 = local_60;
  MsgReceiver::AddGeneralListener
            (&local_74,iVar6,this + 0x10,Msg<sys::msg::MsgUpdateFlames>::myid,&local_64,pvVar9,0);
  *(undefined4 *)((int)pvVar9 + 0xc) = local_70;
  *(undefined4 *)((int)pvVar9 + 8) = local_74;
  *(int *)((int)pvVar9 + 0x10) = iVar6;
  iVar6 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar9 = operator_new(0x14);
  if (pvVar9 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar9 + 8) = 0;
    *(undefined4 *)((int)pvVar9 + 0xc) = 0;
    *(undefined4 *)((int)pvVar9 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar9,this + 0x14);
  local_48 = gotMsgUpdateCurrency;
  local_38 = 0;
  local_44 = 0;
  local_4c = this;
  local_3c = local_48;
  MsgReceiver::AddGeneralListener
            (&local_74,iVar6,this + 0x10,Msg<store::msg::MsgUpdateCurrency>::myid,&local_4c,pvVar9,0
            );
  *(undefined4 *)((int)pvVar9 + 0xc) = local_70;
  *(undefined4 *)((int)pvVar9 + 8) = local_74;
  *(int *)((int)pvVar9 + 0x10) = iVar6;
  if ((undefined4 *)(local_68 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar3 = (int *)(local_68 + -4);
    iVar6 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_0029f610(local_68 + -0xc,&local_4c);
    }
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x0015dcd0 sys::menu::MenuCurrencyElement::~MenuCurrencyElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuCurrencyElement::~MenuCurrencyElement() */

void __thiscall sys::menu::MenuCurrencyElement::~MenuCurrencyElement(MenuCurrencyElement *this)

{
  int *piVar1;
  undefined4 uStack_10;
  
  uStack_10 = 0x16dcd8;
  piVar1 = *(int **)(this + 0x94);
  *(undefined ***)this = &PTR__MenuCurrencyElement_0033f588;
  if (piVar1 != (int *)0x0) {
                    /* try { // try from 0016dd00 to 0016dd14 has its CatchHandler @ 0016dd54 */
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0xa0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(undefined ***)this = &PTR__MenuElement_0033f5c8;
  FUN_002a3b60(*(int *)(this + 0x60) + -0xc,(int)&uStack_10 + 3);
                    /* try { // try from 0016dd3c to 0016dd40 has its CatchHandler @ 0016dd66 */
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  MsgListener::~MsgListener((MsgListener *)(this + 0x10));
  return;
}



/* 0x0015dd80 sys::menu::MenuCurrencyElement::~MenuCurrencyElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuCurrencyElement::~MenuCurrencyElement() */

void __thiscall sys::menu::MenuCurrencyElement::~MenuCurrencyElement(MenuCurrencyElement *this)

{
  ~MenuCurrencyElement(this);
  operator_delete(this);
  return;
}



/* 0x0015ddb0 sys::menu::MenuElement::tick */

/* sys::menu::MenuElement::tick(float) */

void sys::menu::MenuElement::tick(float param_1)

{
  return;
}



/* 0x0015ddc0 sys::menu::MenuElement::enable */

/* sys::menu::MenuElement::enable(bool) */

void __thiscall sys::menu::MenuElement::enable(MenuElement *this,bool param_1)

{
  this[0xc] = (MenuElement)param_1;
  return;
}



/* 0x0015ddd0 sys::menu::MenuElement::setVisible */

/* sys::menu::MenuElement::setVisible(bool) */

void __thiscall sys::menu::MenuElement::setVisible(MenuElement *this,bool param_1)

{
  this[0xd] = (MenuElement)param_1;
  return;
}



/* 0x0015dde0 sys::menu::MenuElement::isMyMsg */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuElement::isMyMsg(std::string const&) */

bool __thiscall sys::menu::MenuElement::isMyMsg(MenuElement *this,string *param_1)

{
  size_t __n;
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_002a3790(param_1,&DAT_002ba850);
  bVar2 = true;
  if (iVar1 != 0) {
    bVar2 = false;
    __n = *(size_t *)((int)*(void **)param_1 + -0xc);
    if (__n == *(size_t *)((int)*(void **)(this + 0x60) + -0xc)) {
      iVar1 = memcmp(*(void **)param_1,*(void **)(this + 0x60),__n);
      return iVar1 == 0;
    }
  }
  return bVar2;
}



/* 0x0015de60 sys::menu::MenuElement::MenuElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuElement::MenuElement(sys::menu::EntityMenu*, menuElement const&) */

void __thiscall
sys::menu::MenuElement::MenuElement(MenuElement *this,EntityMenu *param_1,menuElement *param_2)

{
  menuElement mVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = *(int *)(param_2 + 0x10);
  *(undefined ***)this = &PTR__MenuElement_0033f5c8;
  iVar3 = *(int *)(param_2 + 0x14);
  uVar4 = *(undefined4 *)(param_2 + 0x18);
  *(EntityMenu **)(this + 4) = param_1;
  this[0xc] = (MenuElement)(iVar2 != 0);
  *(undefined4 *)(this + 8) = uVar4;
  this[0xd] = (MenuElement)(iVar3 != 0);
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  *(MenuElement **)(this + 0x14) = this + 0x14;
  *(MenuElement **)(this + 0x18) = this + 0x14;
  this[0x1c] = (MenuElement)0x1;
  *(undefined ***)(this + 0x10) = &PTR__MsgListener_0033cd28;
                    /* try { // try from 0016dece to 0016ded2 has its CatchHandler @ 0016df4e */
  MsgReceiver::MsgReceiver((MsgReceiver *)(this + 0x20));
                    /* try { // try from 0016dee0 to 0016dee4 has its CatchHandler @ 0016df63 */
  FUN_002a50f0(this + 0x60,param_2 + 0x24);
  iVar2 = *(int *)(param_2 + 0xc);
  iVar3 = *(int *)(param_2 + 8);
  *(uint *)(this + 100) = (uint)(byte)param_2[0x28];
  iVar5 = *(int *)(param_2 + 4);
  iVar6 = *(int *)param_2;
  *(uint *)(this + 0x68) = (uint)(byte)param_2[0x29];
  uVar4 = *(undefined4 *)(param_2 + 0x2c);
  *(uint *)(this + 0x6c) = (uint)(byte)param_2[0x2a];
  mVar1 = param_2[0x2b];
  *(undefined4 *)(this + 0x8c) = uVar4;
  uVar4 = *(undefined4 *)(param_2 + 0x30);
  *(uint *)(this + 0x70) = (uint)(byte)mVar1;
  *(undefined4 *)(this + 0x90) = uVar4;
  *(float *)(this + 0x74) = (float)iVar6;
  *(float *)(this + 0x78) = (float)iVar5;
  *(float *)(this + 0x7c) = (float)iVar3;
  *(float *)(this + 0x80) = (float)iVar2;
  return;
}



/* 0x0015e180 sys::menu::MenuLevelElement::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelElement::tick(float) */

void __thiscall sys::menu::MenuLevelElement::tick(MenuLevelElement *this,float param_1)

{
  int *piVar1;
  undefined1 local_1d;
  undefined **local_1c;
  undefined4 local_18;
  int local_14;
  int local_10 [2];
  
  local_10[1] = 0x16e187;
  MenuElement::tick((float)this);
  piVar1 = *(int **)(this + 0x94);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,param_1);
    if ((*(char *)(*(int *)(*(int *)(this + 0x94) + 0xc) + 0x10) != '\0') &&
       (this[0x98] == (MenuLevelElement)0x0)) {
      this[0x98] = (MenuLevelElement)0x1;
      local_1c = &PTR__MsgMenuLevelDone_0033f638;
      local_18 = 0;
      FUN_002a50f0(&local_14,this + 0x60);
                    /* try { // try from 0016e233 to 0016e237 has its CatchHandler @ 0016e29a */
      FUN_002a5b70(local_10,"MsgMenuLevelDone",&local_1d);
                    /* try { // try from 0016e23b to 0016e25b has its CatchHandler @ 0016e2bb */
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                ((MsgReceiver *)(this + 0x20),(MsgBase *)&local_1c,
                 Msg<sys::msg::MsgMenuLevelDone>::myid);
      local_1c = &PTR__MsgMenuLevelDone_0033f638;
      FUN_002a3b60(local_10[0] + -0xc,&local_1d);
      FUN_002a3b60(local_14 + -0xc,&local_1d);
    }
  }
  return;
}



/* 0x00160480 sys::menu::MenuLevelElement::MenuLevelElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelElement::MenuLevelElement(sys::menu::EntityMenu*, menuLevelElement const&) */

void __thiscall
sys::menu::MenuLevelElement::MenuLevelElement
          (MenuLevelElement *this,EntityMenu *param_1,menuLevelElement *param_2)

{
  FirebugLevel *pFVar1;
  uint uVar2;
  LevelContext *this_00;
  void *pvVar3;
  int iVar4;
  FirebugLevel *pFVar5;
  FirebugLevel *pFVar6;
  FirebugLevel *pFVar7;
  undefined1 **ppuVar8;
  string *psVar9;
  FirebugLevel *pFVar10;
  byte bVar11;
  int local_a0;
  uint local_9c;
  undefined4 local_94;
  undefined4 local_90;
  uint local_8c;
  uint local_88 [2];
  FirebugLevel *local_80;
  FirebugLevel *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  code *local_70;
  undefined4 local_6c;
  code *local_64;
  undefined4 local_60;
  undefined **local_5c [5];
  undefined1 *local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  undefined4 uStack_14;
  
  bVar11 = 0;
  uStack_14 = 0x17048b;
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)param_2);
  local_80 = (FirebugLevel *)0x0;
  local_7c = (FirebugLevel *)0x0;
  *(undefined4 *)(this + 0x94) = 0;
  this[0x98] = (MenuLevelElement)0x0;
  *(undefined ***)this = &PTR__MenuLevelElement_0033f668;
  local_78 = 0;
                    /* try { // try from 001704f5 to 001704f9 has its CatchHandler @ 00170bf9 */
  FS::ReaderFile::ReaderFile((ReaderFile *)local_5c,"xml_bin/levels.bin");
                    /* try { // try from 00170512 to 00170825 has its CatchHandler @ 00170bf5 */
  FS::ReaderBuffer::read((ReaderBuffer *)local_5c,(uchar *)&local_8c,4);
  pFVar5 = local_7c;
  local_48 = &DAT_0034a944;
  ppuVar8 = &local_48;
  for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
    *ppuVar8 = (undefined1 *)0x0;
    ppuVar8 = ppuVar8 + (uint)bVar11 * -2 + 1;
  }
  iVar4 = (int)local_7c - (int)local_80 >> 2;
  uVar2 = iVar4 * -0x45d1745d;
  local_44 = local_48;
  local_40 = local_48;
  if (uVar2 < local_8c) {
                    /* try { // try from 00170b93 to 00170b97 has its CatchHandler @ 00170ba5 */
    std::vector<FirebugLevel,std::allocator<FirebugLevel>>::_M_fill_insert
              ((vector<FirebugLevel,std::allocator<FirebugLevel>> *)&local_80,local_7c,
               local_8c + iVar4 * 0x45d1745d,&local_48);
    goto LAB_00170694;
  }
  if (uVar2 <= local_8c) goto LAB_00170694;
  pFVar1 = local_80 + local_8c * 0x2c;
  if (local_7c != pFVar1) {
    pFVar6 = pFVar1 + 0x2c;
    uVar2 = ((uint)(local_7c + (-0x2c - (int)pFVar1)) >> 2) * 0x3a2e8ba3 & 7;
    FirebugLevel::~FirebugLevel(pFVar1);
    if (pFVar5 != pFVar6) {
      pFVar7 = pFVar6;
      if (uVar2 != 0) {
        if (uVar2 != 1) {
          if (uVar2 != 2) {
            if (uVar2 != 3) {
              if (uVar2 != 4) {
                if (uVar2 != 5) {
                  if (uVar2 != 6) {
                    pFVar7 = pFVar1 + 0x58;
                    FirebugLevel::~FirebugLevel(pFVar6);
                  }
                  pFVar6 = pFVar7 + 0x2c;
                  FirebugLevel::~FirebugLevel(pFVar7);
                }
                pFVar7 = pFVar6 + 0x2c;
                FirebugLevel::~FirebugLevel(pFVar6);
              }
              pFVar6 = pFVar7 + 0x2c;
              FirebugLevel::~FirebugLevel(pFVar7);
            }
            pFVar7 = pFVar6 + 0x2c;
            FirebugLevel::~FirebugLevel(pFVar6);
          }
          pFVar6 = pFVar7 + 0x2c;
          FirebugLevel::~FirebugLevel(pFVar7);
        }
        pFVar7 = pFVar6 + 0x2c;
        FirebugLevel::~FirebugLevel(pFVar6);
        if (pFVar5 == pFVar7) goto LAB_0017068b;
      }
      do {
        FirebugLevel::~FirebugLevel(pFVar7);
        FirebugLevel::~FirebugLevel(pFVar7 + 0x2c);
        FirebugLevel::~FirebugLevel(pFVar7 + 0x58);
        FirebugLevel::~FirebugLevel(pFVar7 + 0x84);
        FirebugLevel::~FirebugLevel(pFVar7 + 0xb0);
        FirebugLevel::~FirebugLevel(pFVar7 + 0xdc);
        FirebugLevel::~FirebugLevel(pFVar7 + 0x108);
        pFVar6 = pFVar7 + 0x134;
        pFVar7 = pFVar7 + 0x160;
        FirebugLevel::~FirebugLevel(pFVar6);
      } while (pFVar5 != pFVar7);
    }
  }
LAB_0017068b:
  local_7c = pFVar1;
LAB_00170694:
  FirebugLevel::~FirebugLevel((FirebugLevel *)&local_48);
  local_a0 = 0;
  local_9c = 0;
  if (local_8c != 0) {
    do {
      psVar9 = (string *)(local_80 + local_a0);
      readString(psVar9,(Reader *)local_5c);
      readString(psVar9 + 4,(Reader *)local_5c);
      readString(psVar9 + 8,(Reader *)local_5c);
      FS::ReaderBuffer::read((ReaderBuffer *)local_5c,(uchar *)(psVar9 + 0xc),0x14);
      FS::ReaderBuffer::read((ReaderBuffer *)local_5c,(uchar *)local_88,4);
      local_88[1] = 0;
      uVar2 = *(int *)(psVar9 + 0x24) - *(int *)(psVar9 + 0x20) >> 2;
      if (uVar2 < local_88[0]) {
                    /* try { // try from 00170b6f to 00170b73 has its CatchHandler @ 00170bf5 */
        std::vector<TutorialText,std::allocator<TutorialText>>::_M_fill_insert
                  ((vector<TutorialText,std::allocator<TutorialText>> *)(psVar9 + 0x20),
                   *(int *)(psVar9 + 0x24),local_88[0] - uVar2,local_88 + 1);
      }
      else if (local_88[0] < uVar2) {
        *(uint *)(psVar9 + 0x24) = *(int *)(psVar9 + 0x20) + local_88[0] * 4;
      }
      if (local_88[0] != 0) {
        uVar2 = 0;
        do {
          FS::ReaderBuffer::read
                    ((ReaderBuffer *)local_5c,(uchar *)(*(int *)(psVar9 + 0x20) + uVar2 * 4),4);
          uVar2 = uVar2 + 1;
        } while (uVar2 < local_88[0]);
      }
      iVar4 = FS::ReaderBuffer::tell((ReaderBuffer *)local_5c);
      FS::ReaderBuffer::seek((ReaderBuffer *)local_5c,iVar4 + 3U & 0xfffffffc);
      local_9c = local_9c + 1;
      local_a0 = local_a0 + 0x2c;
    } while (local_9c < local_8c);
  }
  iVar4 = FS::ReaderBuffer::tell((ReaderBuffer *)local_5c);
  FS::ReaderBuffer::seek((ReaderBuffer *)local_5c,iVar4 + 3U & 0xfffffffc);
  uVar2 = ((int)local_7c - (int)local_80 >> 2) * -0x45d1745d - 1;
  pFVar5 = local_80 + uVar2 * 0x2c;
  this_00 = operator_new(0x1f0);
                    /* try { // try from 00170851 to 00170855 has its CatchHandler @ 00170be7 */
  game::LevelContext::LevelContext(this_00,pFVar5,uVar2,true,false,0.0);
  *(LevelContext **)(this + 0x94) = this_00;
  iVar4 = *(int *)(this + 4);
                    /* try { // try from 0017087e to 0017090e has its CatchHandler @ 00170bf5 */
  pvVar3 = operator_new(0x14);
  if (pvVar3 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar3 + 8) = 0;
    *(undefined4 *)((int)pvVar3 + 0xc) = 0;
    *(undefined4 *)((int)pvVar3 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar3,iVar4 + 0x7c);
  local_70 = EntityMenu::GotMsgMenu<sys::msg::MsgMenuLevelDone>;
  local_60 = 0;
  local_74 = *(undefined4 *)(this + 4);
  local_6c = 0;
  local_64 = local_70;
  MsgReceiver::AddGeneralListener
            (&local_94,this + 0x20,iVar4 + 0x78,Msg<sys::msg::MsgMenuLevelDone>::myid,&local_74,
             pvVar3,0);
  *(MenuLevelElement **)((int)pvVar3 + 0x10) = this + 0x20;
  *(undefined4 *)((int)pvVar3 + 8) = local_94;
  *(undefined4 *)((int)pvVar3 + 0xc) = local_90;
  local_5c[0] = &PTR__ReaderFile_0033cf68;
                    /* try { // try from 00170939 to 0017093d has its CatchHandler @ 00170bf9 */
  FS::ReaderBuffer::~ReaderBuffer((ReaderBuffer *)local_5c);
  pFVar1 = local_7c;
  pFVar5 = local_80;
  if (local_7c == local_80) {
    pFVar5 = local_7c;
  }
  else {
    pFVar6 = local_7c + (-0x2c - (int)local_80);
    if (*(void **)(local_80 + 0x20) != (void *)0x0) {
      operator_delete(*(void **)(local_80 + 0x20));
    }
    pFVar7 = pFVar5 + 0x2c;
    FUN_002a3b60(*(int *)(pFVar5 + 8) + -0xc,&local_48);
    FUN_002a3b60(*(int *)(pFVar5 + 4) + -0xc,&local_48);
    FUN_002a3b60(*(int *)pFVar5 + -0xc,&local_48);
    if (pFVar1 != pFVar7) {
      pFVar10 = pFVar7;
      if (((uint)pFVar6 >> 2 & 1) == 0) goto LAB_00170a70;
      if (*(void **)(pFVar5 + (int)(pFVar7 + (0x20 - (int)pFVar5))) != (void *)0x0) {
        operator_delete(*(void **)(pFVar5 + (int)(pFVar7 + (0x20 - (int)pFVar5))));
      }
      FUN_002a3b60(*(int *)(pFVar5 + (int)(pFVar7 + (8 - (int)pFVar5))) + -0xc,&local_48);
      iVar4 = *(int *)(pFVar5 + (int)(pFVar7 + (4 - (int)pFVar5)));
      while( true ) {
        pFVar10 = pFVar7 + 0x2c;
        FUN_002a3b60(iVar4 + -0xc,&local_48);
        FUN_002a3b60(*(int *)pFVar7 + -0xc,&local_48);
        if (pFVar1 == pFVar10) break;
LAB_00170a70:
        if (*(void **)(pFVar10 + 0x20) != (void *)0x0) {
          operator_delete(*(void **)(pFVar10 + 0x20));
        }
        pFVar7 = pFVar10 + 0x2c;
        FUN_002a3b60(*(int *)(pFVar5 + (int)(pFVar10 + (8 - (int)pFVar5))) + -0xc,&local_48);
        FUN_002a3b60(*(int *)(pFVar5 + (int)(pFVar10 + (4 - (int)pFVar5))) + -0xc,&local_48);
        FUN_002a3b60(*(int *)pFVar10 + -0xc,&local_48);
        if (*(void **)(pFVar10 + 0x4c) != (void *)0x0) {
          operator_delete(*(void **)(pFVar10 + 0x4c));
        }
        FUN_002a3b60(*(int *)(pFVar10 + 0x34) + -0xc,&local_48);
        iVar4 = *(int *)(pFVar10 + 0x30);
      }
    }
    pFVar5 = local_80;
  }
  if (pFVar5 != (FirebugLevel *)0x0) {
    operator_delete(pFVar5);
  }
  return;
}



/* 0x00160c10 sys::menu::MenuLevelElement::~MenuLevelElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelElement::~MenuLevelElement() */

void __thiscall sys::menu::MenuLevelElement::~MenuLevelElement(MenuLevelElement *this)

{
  int *piVar1;
  undefined4 uStack_10;
  
  uStack_10 = 0x170c18;
  piVar1 = *(int **)(this + 0x94);
  *(undefined ***)this = &PTR__MenuLevelElement_0033f668;
  if (piVar1 != (int *)0x0) {
                    /* try { // try from 00170c40 to 00170c42 has its CatchHandler @ 00170c82 */
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(undefined ***)this = &PTR__MenuElement_0033f5c8;
  FUN_002a3b60(*(int *)(this + 0x60) + -0xc,(int)&uStack_10 + 3);
                    /* try { // try from 00170c6a to 00170c6e has its CatchHandler @ 00170c94 */
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  MsgListener::~MsgListener((MsgListener *)(this + 0x10));
  return;
}



/* 0x00160cb0 sys::menu::MenuLevelElement::~MenuLevelElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelElement::~MenuLevelElement() */

void __thiscall sys::menu::MenuLevelElement::~MenuLevelElement(MenuLevelElement *this)

{
  ~MenuLevelElement(this);
  operator_delete(this);
  return;
}



/* 0x00160ce0 sys::menu::MenuLevelInfo::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelInfo::tick(float) */

void __thiscall sys::menu::MenuLevelInfo::tick(MenuLevelInfo *this,float param_1)

{
  float fVar1;
  float fVar2;
  
  MenuElement::tick((float)this);
  (**(code **)(**(int **)(this + 0x94) + 0x10))(*(int **)(this + 0x94),param_1);
  if ((this[0x98] != (MenuLevelInfo)0x0) || (this[0x99] != (MenuLevelInfo)0x0)) {
    fVar2 = *(float *)(this + 0x9c);
    *(float *)(this + 0x9c) = param_1 + fVar2;
    fVar1 = (param_1 + fVar2) * 5.0;
    fVar2 = fVar1;
    if (1.0 < fVar1) {
      fVar2 = 1.0;
    }
    if (this[0x99] != (MenuLevelInfo)0x0) {
      fVar2 = 1.0 - fVar2;
    }
    (**(code **)(**(int **)(*(int *)(this + 0x94) + 0xa0) + 0x14))
              (*(int **)(*(int *)(this + 0x94) + 0xa0),0xff,0xff,0xff,(int)(fVar2 * 255.0) & 0xff);
    if (1.0 < fVar1) {
      this[0x98] = (MenuLevelInfo)0x0;
      this[0x99] = (MenuLevelInfo)0x0;
    }
  }
  return;
}



/* 0x00160de0 sys::menu::MenuLevelInfo::gotMsgHideLevelInfo */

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



/* 0x00160e10 sys::menu::MenuLevelInfo::gotMsgSetLevelInfo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sys::menu::MenuLevelInfo::gotMsgSetLevelInfo(sys::msg::MsgSetLevelInfo const&) */

void __thiscall
sys::menu::MenuLevelInfo::gotMsgSetLevelInfo(MenuLevelInfo *this,MsgSetLevelInfo *param_1)

{
  int *piVar1;
  int iVar2;
  char *param2;
  undefined1 local_65;
  undefined *local_64;
  char local_60 [80];
  int local_10;
  
  local_10 = ___stack_chk_guard;
  param2 = (char *)localization::LocalizationManager::getText
                             (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                              _instance,"LEVEL_DETAIL_HIGHSCORE");
  sprintf(local_60,"%s : %d",param2,(int)*(float *)(param_1 + 0x10));
  local_64 = &DAT_0034a924;
                    /* try { // try from 00170e91 to 00170eab has its CatchHandler @ 00170f15 */
  GameUtils::utf8TOwstring(local_60,(wstring *)&local_64);
  MenuTextElement::writeText(*(MenuTextElement **)(this + 0x94),(wstring *)&local_64);
  *(undefined4 *)(this + 0x9c) = 0;
  this[0x98] = (MenuLevelInfo)0x1;
  this[0x99] = (MenuLevelInfo)0x0;
  this[0xa0] = (MenuLevelInfo)0x1;
  if ((undefined4 *)(local_64 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar1 = (int *)(local_64 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_0029f610(local_64 + -0xc,&local_65);
    }
  }
  if (local_10 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x00160f50 sys::menu::MenuLevelInfo::MenuLevelInfo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelInfo::MenuLevelInfo(sys::menu::EntityMenu*, menuLevelInfo const&) */

void __thiscall
sys::menu::MenuLevelInfo::MenuLevelInfo
          (MenuLevelInfo *this,EntityMenu *param_1,menuLevelInfo *param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  code *pcVar4;
  int *piVar5;
  MenuTextElement *this_00;
  int iVar6;
  int iVar7;
  void *pvVar8;
  undefined4 local_64;
  undefined4 local_60;
  int local_50;
  MenuLevelInfo *local_4c;
  code *local_48;
  undefined4 local_44;
  code *local_3c;
  undefined4 local_38;
  MenuLevelInfo *local_34;
  code *local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  code *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x170f5b;
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)param_2);
  this[0x98] = (MenuLevelInfo)0x0;
  this[0x99] = (MenuLevelInfo)0x0;
  *(undefined4 *)(this + 0x9c) = 0;
  this[0xa0] = (MenuLevelInfo)0x0;
  *(undefined ***)this = &PTR__MenuLevelInfo_0033f6a8;
                    /* try { // try from 00170faf to 00170fb3 has its CatchHandler @ 001712a0 */
  this_00 = operator_new(0xb4);
                    /* try { // try from 00170fca to 00170fce has its CatchHandler @ 00171290 */
  MenuTextElement::MenuTextElement(this_00,param_1,(menuText *)(param_2 + 0x34));
  *(MenuTextElement **)(this + 0x94) = this_00;
                    /* try { // try from 00170fec to 00170ff0 has its CatchHandler @ 001712a0 */
  FUN_002a17c0(&local_50,&DAT_002c530c,&local_34);
                    /* try { // try from 00171001 to 00171005 has its CatchHandler @ 00171269 */
  MenuTextElement::writeText(*(MenuTextElement **)(this + 0x94),(wstring *)&local_50);
  if ((undefined4 *)(local_50 + -0xc) != &DAT_0034a918) {
    LOCK();
    piVar3 = (int *)(local_50 + -4);
    iVar6 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      FUN_0029f610((undefined4 *)(local_50 + -0xc),local_28);
    }
  }
  piVar3 = *(int **)(*(int *)(this + 0x94) + 0xa0);
  fVar1 = (float)piVar3[0x19];
  pcVar4 = *(code **)(*piVar3 + 8);
                    /* try { // try from 00171039 to 0017123c has its CatchHandler @ 001712a0 */
  iVar6 = (**(code **)(*piVar3 + 0x38))(piVar3);
  piVar5 = *(int **)(*(int *)(this + 0x94) + 0xa0);
  fVar2 = (float)piVar5[0x18];
  iVar7 = (**(code **)(*piVar5 + 0x34))(piVar5);
  (*pcVar4)(piVar3,fVar2 - (float)(iVar7 / 2),fVar1 - (float)(iVar6 / 2));
  iVar6 = *(int *)(this + 4);
  pvVar8 = operator_new(0x14);
  if (pvVar8 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar8 + 8) = 0;
    *(undefined4 *)((int)pvVar8 + 0xc) = 0;
    *(undefined4 *)((int)pvVar8 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar8,this + 0x14);
  local_48 = gotMsgSetLevelInfo;
  local_38 = 0;
  local_44 = 0;
  local_4c = this;
  local_3c = local_48;
  MsgReceiver::AddGeneralListener
            (&local_64,iVar6 + 0x88,this + 0x10,Msg<sys::msg::MsgSetLevelInfo>::myid,&local_4c,
             pvVar8,0);
  *(undefined4 *)((int)pvVar8 + 0xc) = local_60;
  *(undefined4 *)((int)pvVar8 + 8) = local_64;
  *(int *)((int)pvVar8 + 0x10) = iVar6 + 0x88;
  iVar6 = *(int *)(this + 4);
  pvVar8 = operator_new(0x14);
  if (pvVar8 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar8 + 8) = 0;
    *(undefined4 *)((int)pvVar8 + 0xc) = 0;
    *(undefined4 *)((int)pvVar8 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar8,this + 0x14);
  local_30 = gotMsgHideLevelInfo;
  local_20 = 0;
  local_2c = 0;
  local_34 = this;
  local_24 = local_30;
  MsgReceiver::AddGeneralListener
            (&local_64,iVar6 + 0x88,this + 0x10,Msg<sys::msg::MsgHideLevelInfo>::myid,&local_34,
             pvVar8,0);
  *(undefined4 *)((int)pvVar8 + 0xc) = local_60;
  *(undefined4 *)((int)pvVar8 + 8) = local_64;
  *(int *)((int)pvVar8 + 0x10) = iVar6 + 0x88;
  (**(code **)(**(int **)(*(int *)(this + 0x94) + 0xa0) + 0x14))
            (*(int **)(*(int *)(this + 0x94) + 0xa0),0xff,0xff,0xff,0);
  return;
}



/* 0x001612b0 sys::menu::MenuLevelInfo::~MenuLevelInfo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelInfo::~MenuLevelInfo() */

void __thiscall sys::menu::MenuLevelInfo::~MenuLevelInfo(MenuLevelInfo *this)

{
  int *piVar1;
  undefined4 uStack_10;
  
  uStack_10 = 0x1712b8;
  piVar1 = *(int **)(this + 0x94);
  *(undefined ***)this = &PTR__MenuLevelInfo_0033f6a8;
  if (piVar1 != (int *)0x0) {
                    /* try { // try from 001712e0 to 001712e2 has its CatchHandler @ 00171322 */
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(undefined ***)this = &PTR__MenuElement_0033f5c8;
  FUN_002a3b60(*(int *)(this + 0x60) + -0xc,(int)&uStack_10 + 3);
                    /* try { // try from 0017130a to 0017130e has its CatchHandler @ 00171334 */
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  MsgListener::~MsgListener((MsgListener *)(this + 0x10));
  return;
}



/* 0x00161350 sys::menu::MenuLevelInfo::~MenuLevelInfo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelInfo::~MenuLevelInfo() */

void __thiscall sys::menu::MenuLevelInfo::~MenuLevelInfo(MenuLevelInfo *this)

{
  ~MenuLevelInfo(this);
  operator_delete(this);
  return;
}



/* 0x00161380 sys::menu::MenuLevelSelectorButton::withinButton */

/* sys::menu::MenuLevelSelectorButton::withinButton(math::TVector<float, 2> const&) */

undefined4 __thiscall
sys::menu::MenuLevelSelectorButton::withinButton(MenuLevelSelectorButton *this,TVector *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x94);
  if ((*(float *)(iVar1 + 0x60) <= *(float *)param_1) &&
     (*(float *)param_1 <=
      (float)(int)((float)*(int *)(iVar1 + 0xa0) * *(float *)(iVar1 + 0x90)) +
      *(float *)(iVar1 + 0x60))) {
    if (*(float *)(iVar1 + 100) <= *(float *)(param_1 + 4)) {
      return CONCAT31((int3)((uint)iVar1 >> 8),
                      *(float *)(param_1 + 4) <=
                      (float)(int)((float)*(int *)(iVar1 + 0xa4) * *(float *)(iVar1 + 0x94)) +
                      *(float *)(iVar1 + 100));
    }
  }
  return 0;
}



/* 0x00161400 sys::menu::MenuLevelSelectorButton::buttonReady */

/* sys::menu::MenuLevelSelectorButton::buttonReady() */

bool __thiscall sys::menu::MenuLevelSelectorButton::buttonReady(MenuLevelSelectorButton *this)

{
  return (*(uint *)(this + 0xf4) & 0xfffffffb) == 0 || *(uint *)(this + 0xf4) == 9;
}



/* 0x00161420 sys::menu::MenuLevelSelectorButton::GotMsgPopupTextResult */

/* WARNING: Function: __i686.get_pc_thunk.cx replaced with injection: get_pc_thunk_cx */
/* sys::menu::MenuLevelSelectorButton::GotMsgPopupTextResult(sys::msg::MsgPopupTextResult const&) */

void sys::menu::MenuLevelSelectorButton::GotMsgPopupTextResult(MsgPopupTextResult *param_1)

{
  if (DAT_00344b04 != '\0') {
    DAT_00344b04 = '\0';
  }
  return;
}



/* 0x00161520 sys::menu::MenuLevelSelectorButton::~MenuLevelSelectorButton */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorButton::~MenuLevelSelectorButton() */

void __thiscall
sys::menu::MenuLevelSelectorButton::~MenuLevelSelectorButton(MenuLevelSelectorButton *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 300);
  *(undefined ***)this = &PTR__MenuLevelSelectorButton_0033f7a8;
  if (piVar1 != (int *)0x0) {
                    /* try { // try from 00171550 to 001715ac has its CatchHandler @ 001715bd */
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0x128);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0x134);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0x138);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0x13c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0x130);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  return;
}



/* 0x001615d0 sys::menu::MenuLevelSelectorButton::~MenuLevelSelectorButton */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorButton::~MenuLevelSelectorButton() */

void __thiscall
sys::menu::MenuLevelSelectorButton::~MenuLevelSelectorButton(MenuLevelSelectorButton *this)

{
  ~MenuLevelSelectorButton(this);
  operator_delete(this);
  return;
}



/* 0x00161600 sys::menu::MenuLevelSelectorButton::setPosition */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorButton::setPosition(math::TVector<float, 2> const&,
   math::TVector<float, 2> const&) */

void __thiscall
sys::menu::MenuLevelSelectorButton::setPosition
          (MenuLevelSelectorButton *this,TVector *param_1,TVector *param_2)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  
  MenuSpriteElement::setPosition((MenuSpriteElement *)this,param_1,param_2);
  (**(code **)(**(int **)(this + 0x128) + 8))
            (*(int **)(this + 0x128),*(undefined4 *)(*(int *)(this + 0x94) + 0x60),
             *(undefined4 *)(*(int *)(this + 0x94) + 100));
  iVar1 = *(int *)(this + 0x94);
  piVar2 = *(int **)(this + 0x134);
  fVar3 = 0.5;
  (**(code **)(*piVar2 + 8))
            (piVar2,(*(float *)(*(int *)(this + 300) + 0xa8) * *(float *)(iVar1 + 0x70) * 0.5 +
                    *(float *)(iVar1 + 0x60)) - *(float *)(iVar1 + 0x70) * (float)piVar2[0x2a] * 0.5
             ,(*(float *)(*(int *)(this + 300) + 0xac) * *(float *)(iVar1 + 0x74) * 0.5 +
              *(float *)(iVar1 + 100)) - *(float *)(iVar1 + 0x74) * (float)piVar2[0x2b] * 0.5,
             0x3f000000);
  piVar2 = *(int **)(this + 0x138);
  iVar1 = *(int *)(this + 0x94);
  (**(code **)(*piVar2 + 8))
            (piVar2,fVar3 * *(float *)(iVar1 + 0x70) * ((float)piVar2[0x2a] + 4.0) +
                    *(float *)(iVar1 + 0x60),
             ((*(float *)(*(int *)(this + 300) + 0xac) + -15.0) - (float)piVar2[0x2b]) *
             *(float *)(iVar1 + 0x74) + *(float *)(iVar1 + 100));
  iVar1 = *(int *)(this + 0x94);
  (**(code **)(**(int **)(this + 0x13c) + 8))
            (*(int **)(this + 0x13c),*(float *)(iVar1 + 0x70) * 35.0 + *(float *)(iVar1 + 0x60),
             (*(float *)(*(int *)(this + 300) + 0xac) + -45.0) * *(float *)(iVar1 + 0x74) +
             *(float *)(iVar1 + 100));
  (**(code **)(**(int **)(this + 300) + 8))
            (*(int **)(this + 300),*(undefined4 *)(*(int *)(this + 0x94) + 0x60),
             *(undefined4 *)(*(int *)(this + 0x94) + 100));
  piVar2 = *(int **)(this + 0x130);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))
              (piVar2,*(undefined4 *)(*(int *)(this + 0x94) + 0x60),
               *(undefined4 *)(*(int *)(this + 0x94) + 100));
  }
  return;
}



/* 0x00161810 sys::menu::MenuLevelSelectorButton::gotMsgTouchUp */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorButton::gotMsgTouchUp(sys::msg::MsgTouchUp const&) */

void __thiscall
sys::menu::MenuLevelSelectorButton::gotMsgTouchUp(MenuLevelSelectorButton *this,MsgTouchUp *param_1)

{
  MenuButtonElement::gotMsgTouchUp((MenuButtonElement *)this,param_1);
  return;
}



/* 0x001619f0 sys::menu::MenuLevelSelectorButton::undoDown */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorButton::undoDown() */

void __thiscall sys::menu::MenuLevelSelectorButton::undoDown(MenuLevelSelectorButton *this)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  
  iVar1 = *(int *)(this + 0x124);
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
    iVar5 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar5 != 0) {
                    /* try { // try from 00171a5d to 00171a61 has its CatchHandler @ 00171af3 */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
  }
  cVar3 = PersistentData::IsLevelUnlocked
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     iVar1);
  if (cVar3 != '\0') {
    if ((((*(int *)(this + 0xa4) == 0) && (this[0x9b] != (MenuLevelSelectorButton)0x0)) &&
        (this[0x99] != (MenuLevelSelectorButton)0x0)) && (*(char *)(*(int *)(this + 4) + 6) != '\0')
       ) {
      iVar1 = **(int **)(this + 300);
      pcVar2 = *(code **)(iVar1 + 0x14);
      uVar4 = (**(code **)(iVar1 + 0x24))(*(int **)(this + 300));
      (*pcVar2)(*(undefined4 *)(this + 300),0xff,0xff,0xff,uVar4);
    }
    MenuButtonElement::undoDown((MenuButtonElement *)this);
  }
  return;
}



/* 0x00161b10 sys::menu::MenuLevelSelectorButton::gotMsgTouchDown */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorButton::gotMsgTouchDown(sys::msg::MsgTouchDown const&) */

void __thiscall
sys::menu::MenuLevelSelectorButton::gotMsgTouchDown
          (MenuLevelSelectorButton *this,MsgTouchDown *param_1)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  int local_2c;
  int local_28;
  float local_24;
  float local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x171b19;
  local_20 = (float)*(int *)(param_1 + 0xc);
  local_24 = (float)*(int *)(param_1 + 8);
  cVar3 = MenuButtonElement::withinButton((MenuButtonElement *)this,(TVector *)&local_24);
  if (cVar3 != '\0') {
    iVar1 = *(int *)(this + 0x124);
    if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
       (iVar5 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar5 != 0)) {
                    /* try { // try from 00171bed to 00171bf1 has its CatchHandler @ 00171dd4 */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
    cVar3 = PersistentData::IsLevelUnlocked
                      ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                       ,iVar1);
    if (cVar3 == '\0') {
      MenuButtonElement::gotMsgTouchDown((MenuButtonElement *)this,param_1);
      if (DAT_00344b04 == '\0') {
        DAT_00344b04 = 1;
        iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
        pcVar2 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x54)
        ;
        FUN_002a5b70(&local_24,&DAT_002ba850,&local_2e);
                    /* try { // try from 00171c86 to 00171c8a has its CatchHandler @ 00171dd0 */
        FUN_002a5b70(&local_28,&DAT_002ba850,&local_2f);
                    /* try { // try from 00171ca0 to 00171cbc has its CatchHandler @ 00171dcc */
        uVar6 = localization::LocalizationManager::getText
                          (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                           _instance,"PURCHASE_TEXT");
        FUN_002a5b70(&local_2c,uVar6,&local_30);
                    /* try { // try from 00171ce0 to 00171ce1 has its CatchHandler @ 00171d7d */
        (*pcVar2)(iVar1,&local_2c,1,&local_28,&local_24);
        FUN_002a3b60(local_2c + -0xc,&local_2d);
        FUN_002a3b60(local_28 + -0xc,&local_2c);
        FUN_002a3b60((int)local_24 + -0xc,&local_28);
        return;
      }
      return;
    }
  }
  local_20 = (float)*(int *)(param_1 + 0xc);
  local_24 = (float)*(int *)(param_1 + 8);
  cVar3 = MenuButtonElement::withinButton((MenuButtonElement *)this,(TVector *)&local_24);
  if ((((cVar3 != '\0') && (*(char *)(*(int *)(this + 4) + 6) != '\0')) &&
      (*(int *)(this + 0xa4) == 0)) && (this[0x9b] != (MenuLevelSelectorButton)0x0)) {
    iVar1 = **(int **)(this + 300);
    pcVar2 = *(code **)(iVar1 + 0x14);
    uVar4 = (**(code **)(iVar1 + 0x24))(*(int **)(this + 300));
    (*pcVar2)(*(undefined4 *)(this + 300),0xbf,0xbf,0xbf,uVar4);
  }
  MenuButtonElement::gotMsgTouchDown((MenuButtonElement *)this,param_1);
  return;
}



/* 0x00162040 sys::menu::MenuLevelSelectorButton::hasSlidIn */

/* sys::menu::MenuLevelSelectorButton::hasSlidIn() */

MenuLevelSelectorButton __thiscall
sys::menu::MenuLevelSelectorButton::hasSlidIn(MenuLevelSelectorButton *this)

{
  return this[0x11c];
}



/* 0x00162050 sys::menu::SimpleSelectorState::SimpleSelectorState */

/* sys::menu::SimpleSelectorState::SimpleSelectorState() */

void __thiscall sys::menu::SimpleSelectorState::SimpleSelectorState(SimpleSelectorState *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}



/* 0x00162070 sys::menu::SimpleSelectorState::setState */

/* sys::menu::SimpleSelectorState::setState(sys::menu::SimpleSelectorState::SELECTOR_STATE) */

void __thiscall
sys::menu::SimpleSelectorState::setState(SimpleSelectorState *this,undefined4 param_2)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 8) = param_2;
  return;
}



/* 0x00162090 sys::menu::MenuLevelSelectorButton::GotMsgHideAllLevelButtons */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorButton::GotMsgHideAllLevelButtons(sys::msg::MsgHideAllLevelButtons
   const&) */

void __thiscall
sys::menu::MenuLevelSelectorButton::GotMsgHideAllLevelButtons
          (MenuLevelSelectorButton *this,MsgHideAllLevelButtons *param_1)

{
  int iVar1;
  char cVar2;
  
  cVar2 = MenuElement::isMyMsg((MenuElement *)this,(string *)(param_1 + 8));
  if (cVar2 != '\0') {
    if ((*(int *)(this + 0xf4) != 0) && (*(int *)(this + 0xf4) != 9)) {
      return;
    }
    SimpleSelectorState::setState((SimpleSelectorState *)(this + 0xec),5);
    iVar1 = *(int *)(this + 0x94);
    *(undefined4 *)(this + 0xf8) = *(undefined4 *)(iVar1 + 0x60);
    *(undefined4 *)(this + 0xfc) = *(undefined4 *)(iVar1 + 100);
    *(undefined4 *)(this + 0x100) = *(undefined4 *)(iVar1 + 0x70);
  }
  return;
}



/* 0x00162120 sys::menu::MenuLevelSelectorButton::restartIfIdle */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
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
    return;
  }
  return;
}



/* 0x001621a0 sys::menu::MenuLevelSelectorButton::slideOut */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorButton::slideOut() */

void __thiscall sys::menu::MenuLevelSelectorButton::slideOut(MenuLevelSelectorButton *this)

{
  this[0x11d] = (MenuLevelSelectorButton)0x1;
  *(undefined4 *)(this + 0xf8) = *(undefined4 *)(*(int *)(this + 0x94) + 0x60);
  *(undefined4 *)(this + 0xfc) = *(undefined4 *)(*(int *)(this + 0x94) + 100);
  SimpleSelectorState::setState((SimpleSelectorState *)(this + 0xec),8);
  return;
}



/* 0x001621f0 sys::menu::SimpleSelectorState::incrementState */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::SimpleSelectorState::incrementState(float, int,
   sys::menu::SimpleSelectorState::SELECTOR_STATE) */

void __thiscall
sys::menu::SimpleSelectorState::incrementState
          (SimpleSelectorState *this,float param_1,int param_2,undefined4 param_4)

{
  float fVar1;
  
  fVar1 = *(float *)this;
  *(float *)this = param_1 + fVar1;
  fVar1 = (param_1 + fVar1) / ((float)param_2 * 0.001);
  if (1.0 <= fVar1) {
    *(undefined4 *)(this + 4) = 0x3f800000;
    setState(this,param_4);
    return;
  }
  *(float *)(this + 4) = fVar1;
  return;
}



/* 0x00162260 sys::menu::SimpleSelectorState::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::SimpleSelectorState::tick(float) */

void __thiscall sys::menu::SimpleSelectorState::tick(SimpleSelectorState *this,float param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(this + 8);
  if (iVar1 != 2) {
    if (iVar1 == 3) {
      cVar2 = '\x04';
      goto LAB_0017229e;
    }
    if ((iVar1 == 1) || (iVar1 == 6)) {
      cVar2 = '\0';
      goto LAB_0017229e;
    }
    if (iVar1 != 5) {
      cVar2 = (iVar1 == 9) * '\t';
      goto LAB_0017229e;
    }
  }
  cVar2 = '\x03';
LAB_0017229e:
  incrementState(this,param_1,500,cVar2);
  return;
}



/* 0x001622e0 sys::menu::MenuLevelSelectorButton::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorButton::tick(float) */

void __thiscall
sys::menu::MenuLevelSelectorButton::tick(MenuLevelSelectorButton *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  longdouble lVar9;
  longdouble lVar10;
  float fVar11;
  float fVar12;
  float local_34;
  float local_30;
  undefined **local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1722e9;
  iVar5 = *(int *)(this + 0xf4);
  if (iVar5 == 2) {
    SimpleSelectorState::tick((SimpleSelectorState *)(this + 0xec),param_1);
    fVar1 = *(float *)(this + 0xf0);
    fVar2 = *(float *)(this + 0xf8);
    lVar10 = (longdouble)
             GameUtils::CubicInterpolate
                       (fVar2,fVar2,
                        (float)(*(int *)(this + 0xdc) -
                               (int)((float)*(int *)(*(int *)(this + 0x94) + 0xa0) *
                                    *(float *)(*(int *)(this + 0x94) + 0x90)) / 2),fVar2,fVar1);
    fVar2 = *(float *)(this + 0xfc);
    lVar9 = (longdouble)
            GameUtils::CubicInterpolate
                      (fVar2,fVar2,
                       (float)(*(int *)(this + 0xe0) -
                              (int)((float)*(int *)(*(int *)(this + 0x94) + 0xa4) *
                                   *(float *)(*(int *)(this + 0x94) + 0x94)) / 2),fVar2,fVar1);
    local_30 = (float)lVar9;
    local_2c = *(undefined ***)(this + 0x7c);
    local_28 = *(undefined4 *)(this + 0x80);
    local_34 = (float)lVar10;
    (**(code **)(*(int *)this + 0x18))(this,&local_34,&local_2c);
    if (1.0 <= fVar1) {
      iVar5 = *(int *)(this + 0x94);
      iVar6 = *(int *)(iVar5 + 0xa4);
      *(float *)(this + 0xf8) =
           (float)((int)((float)*(int *)(iVar5 + 0xa0) * *(float *)(iVar5 + 0x90)) / 2) +
           *(float *)(iVar5 + 0x60);
      *(float *)(this + 0xfc) =
           (float)((int)((float)iVar6 * *(float *)(iVar5 + 0x94)) / 2) + *(float *)(iVar5 + 100);
    }
  }
  else if (iVar5 == 3) {
    SimpleSelectorState::tick((SimpleSelectorState *)(this + 0xec),param_1);
    fVar1 = *(float *)(this + 0xf0);
    lVar10 = (longdouble)
             GameUtils::CubicInterpolate
                       (0.0,*(float *)(this + 0x100),1.0,*(float *)(this + 0x100),fVar1);
    fVar2 = (float)lVar10;
    (**(code **)(**(int **)(this + 0x94) + 0x28))(*(int **)(this + 0x94),fVar2,fVar2);
    (**(code **)(**(int **)(this + 0x128) + 0x28))(*(int **)(this + 0x128),fVar2,fVar2);
    (**(code **)(**(int **)(this + 0x134) + 0x28))(*(int **)(this + 0x134),fVar2,fVar2);
    (**(code **)(**(int **)(this + 0x138) + 0x28))(*(int **)(this + 0x138),fVar2,fVar2);
    (**(code **)(**(int **)(this + 0x13c) + 0x28))(*(int **)(this + 0x13c),fVar2,fVar2);
    (**(code **)(**(int **)(this + 300) + 0x28))(*(int **)(this + 300),fVar2,fVar2);
    piVar7 = *(int **)(this + 0x130);
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x28))(piVar7,fVar2,fVar2);
    }
    local_2c = *(undefined ***)(this + 0x7c);
    local_28 = *(undefined4 *)(this + 0x80);
    *(float *)(this + 0x90) = fVar2;
    *(float *)(this + 0x8c) = fVar2;
    local_30 = *(float *)(this + 0xfc) - (float)*(int *)(*(int *)(this + 0x94) + 0xa4) * 0.5 * fVar2
    ;
    local_34 = *(float *)(this + 0xf8) - (float)*(int *)(*(int *)(this + 0x94) + 0xa0) * 0.5 * fVar2
    ;
    (**(code **)(*(int *)this + 0x18))(this,&local_34,&local_2c);
    if (1.0 <= fVar1) {
      iVar5 = *(int *)(this + 0x94);
      *(undefined4 *)(this + 0xf8) = *(undefined4 *)(iVar5 + 0x60);
      *(undefined4 *)(this + 0xfc) = *(undefined4 *)(iVar5 + 100);
      *(undefined4 *)(this + 0x100) = *(undefined4 *)(iVar5 + 0x70);
    }
  }
  else if (iVar5 == 5) {
    SimpleSelectorState::tick((SimpleSelectorState *)(this + 0xec),param_1);
    fVar1 = *(float *)(this + 0xf0);
    fVar2 = *(float *)(this + 0xf8);
    lVar10 = (longdouble)
             GameUtils::CubicInterpolate(fVar2,fVar2,*(float *)(this + 0x114),fVar2,fVar1);
    fVar2 = *(float *)(this + 0xfc);
    lVar9 = (longdouble)
            GameUtils::CubicInterpolate(fVar2,fVar2,*(float *)(this + 0x118),fVar2,fVar1);
    local_30 = (float)lVar9;
    local_2c = *(undefined ***)(this + 0x7c);
    local_28 = *(undefined4 *)(this + 0x80);
    local_34 = (float)lVar10;
    (**(code **)(*(int *)this + 0x18))(this,&local_34,&local_2c);
    if (1.0 <= fVar1) {
      iVar5 = *(int *)(this + 0x94);
      iVar6 = *(int *)(iVar5 + 0xa4);
      *(float *)(this + 0xf8) =
           (float)((int)((float)*(int *)(iVar5 + 0xa0) * *(float *)(iVar5 + 0x90)) / 2) +
           *(float *)(iVar5 + 0x60);
      *(float *)(this + 0xfc) =
           (float)((int)((float)iVar6 * *(float *)(iVar5 + 0x94)) / 2) + *(float *)(iVar5 + 100);
      *(undefined4 *)(this + 0x100) = *(undefined4 *)(iVar5 + 0x70);
    }
  }
  else if (iVar5 == 1) {
    SimpleSelectorState::tick((SimpleSelectorState *)(this + 0xec),param_1);
    fVar1 = *(float *)(this + 0xf8);
    fVar2 = *(float *)(this + 0xf0);
    lVar10 = (longdouble)
             GameUtils::CubicInterpolate
                       (fVar1,fVar1,
                        (float)*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90) +
                        fVar1,fVar1,fVar2);
    local_34 = (float)lVar10;
    local_28 = *(undefined4 *)(this + 0x80);
    local_30 = *(float *)(this + 0xfc);
    local_2c = *(undefined ***)(this + 0x7c);
    (**(code **)(*(int *)this + 0x18))(this,&local_34,&local_2c);
    (**(code **)(**(int **)(this + 0x94) + 0x28))
              (*(int **)(this + 0x94),*(float *)(this + 0x100) * fVar2,*(float *)(this + 0x100));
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
    piVar7 = *(int **)(this + 0x130);
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x28))
                (piVar7,*(undefined4 *)(*(int *)(this + 0x94) + 0x70),*(undefined4 *)(this + 0x100))
      ;
    }
  }
  else if (iVar5 == 6) {
    SimpleSelectorState::tick((SimpleSelectorState *)(this + 0xec),param_1);
    fVar1 = *(float *)(this + 0xf0);
    fVar2 = *(float *)(this + 0x100);
    lVar10 = (longdouble)GameUtils::CubicInterpolate(fVar2,fVar2,2.0,fVar2,fVar1);
    fVar2 = (float)lVar10;
    (**(code **)(**(int **)(this + 0x94) + 0x28))(*(int **)(this + 0x94),fVar2,fVar2);
    (**(code **)(**(int **)(this + 0x128) + 0x28))(*(int **)(this + 0x128),fVar2,fVar2);
    (**(code **)(**(int **)(this + 0x134) + 0x28))(*(int **)(this + 0x134),fVar2,fVar2);
    (**(code **)(**(int **)(this + 0x138) + 0x28))(*(int **)(this + 0x138),fVar2,fVar2);
    (**(code **)(**(int **)(this + 0x13c) + 0x28))(*(int **)(this + 0x13c),fVar2,fVar2);
    (**(code **)(**(int **)(this + 300) + 0x28))(*(int **)(this + 300),fVar2,fVar2);
    piVar7 = *(int **)(this + 0x130);
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x28))(piVar7,fVar2,fVar2);
    }
    local_2c = *(undefined ***)(this + 0x7c);
    local_28 = *(undefined4 *)(this + 0x80);
    *(float *)(this + 0x90) = fVar2;
    *(float *)(this + 0x8c) = fVar2;
    local_30 = *(float *)(this + 0xfc) - (float)*(int *)(*(int *)(this + 0x94) + 0xa4) * 0.5 * fVar2
    ;
    local_34 = *(float *)(this + 0xf8) - (float)*(int *)(*(int *)(this + 0x94) + 0xa0) * 0.5 * fVar2
    ;
    (**(code **)(*(int *)this + 0x18))(this,&local_34,(MsgDoneSelectionScale *)&local_2c);
    if (1.0 <= fVar1) {
      msg::MsgDoneSelectionScale::MsgDoneSelectionScale
                ((MsgDoneSelectionScale *)&local_2c,(string *)(this + 0x60));
                    /* try { // try from 00172560 to 00172580 has its CatchHandler @ 001733c0 */
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                ((MsgReceiver *)(this + 0x20),(MsgBase *)&local_2c,
                 Msg<sys::msg::MsgDoneSelectionScale>::myid);
      local_2c = &PTR__MsgDoneSelectionScale_0033f770;
      if ((undefined4 *)(local_20 + -0xc) != &DAT_0034a938) {
        LOCK();
        piVar7 = (int *)(local_20 + -4);
        iVar5 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          FUN_002a3b30((undefined4 *)(local_20 + -0xc),&local_34);
        }
      }
      FUN_002a3b60(local_24 + -0xc,&local_34);
    }
  }
  else {
    if (iVar5 == 7) {
      SimpleSelectorState::tick((SimpleSelectorState *)(this + 0xec),param_1);
      fVar1 = *(float *)(this + 0xf0);
      fVar2 = *(float *)(this + 0x100);
      lVar10 = (longdouble)
               GameUtils::CubicInterpolate(fVar2,fVar2,*(float *)(this + 0x104),fVar2,fVar1);
      fVar2 = (float)lVar10;
      (**(code **)(**(int **)(this + 0x94) + 0x28))(*(int **)(this + 0x94),fVar2,fVar2);
      (**(code **)(**(int **)(this + 0x128) + 0x28))(*(int **)(this + 0x128),fVar2,fVar2);
      (**(code **)(**(int **)(this + 0x134) + 0x28))(*(int **)(this + 0x134),fVar2,fVar2);
      (**(code **)(**(int **)(this + 0x138) + 0x28))(*(int **)(this + 0x138),fVar2,fVar2);
      (**(code **)(**(int **)(this + 0x13c) + 0x28))(*(int **)(this + 0x13c),fVar2,fVar2);
      (**(code **)(**(int **)(this + 300) + 0x28))(*(int **)(this + 300),fVar2,fVar2);
      piVar7 = *(int **)(this + 0x130);
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x28))(piVar7,fVar2,fVar2);
      }
      fVar3 = *(float *)(this + 0xf8);
      *(float *)(this + 0x90) = fVar2;
      *(float *)(this + 0x8c) = fVar2;
      lVar10 = (longdouble)
               GameUtils::CubicInterpolate(fVar3,fVar3,*(float *)(this + 0x108),fVar3,fVar1);
      fVar2 = *(float *)(this + 0xfc);
      lVar9 = (longdouble)
              GameUtils::CubicInterpolate(fVar2,fVar2,*(float *)(this + 0x10c),fVar2,fVar1);
      local_30 = (float)lVar9;
      local_2c = *(undefined ***)(this + 0x7c);
      local_28 = *(undefined4 *)(this + 0x80);
      pcVar8 = *(code **)(*(int *)this + 0x18);
      local_34 = (float)lVar10;
    }
    else {
      if (iVar5 == 8) {
        SimpleSelectorState::tick((SimpleSelectorState *)(this + 0xec),param_1);
        fVar1 = *(float *)(this + 0xf8);
        lVar10 = (longdouble)
                 GameUtils::CubicInterpolate
                           (fVar1,fVar1,
                            (float)*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance +
                                           0x90) + fVar1,fVar1,*(float *)(this + 0xf0));
        local_34 = (float)lVar10;
        local_2c = *(undefined ***)(this + 0x7c);
        local_28 = *(undefined4 *)(this + 0x80);
        local_30 = *(float *)(this + 0xfc);
        pcVar8 = *(code **)(*(int *)this + 0x18);
      }
      else {
        if (iVar5 == 4) {
          piVar7 = *(int **)(this + 0x94);
          fVar1 = ABS((float)piVar7[0x18] + -160.0 + (float)piVar7[0x2a] * 0.5) * 0.01 + 10.0;
          if (fVar1 != (float)piVar7[0x1b]) {
            (**(code **)(*piVar7 + 0xc))(piVar7,fVar1);
            (**(code **)(**(int **)(this + 0x128) + 0xc))
                      (*(int **)(this + 0x128),*(float *)(*(int *)(this + 0x94) + 0x6c) - 1.0);
            (**(code **)(**(int **)(this + 0x134) + 0xc))
                      (*(int **)(this + 0x134),*(float *)(*(int *)(this + 0x94) + 0x6c) - 1.0);
            (**(code **)(**(int **)(this + 0x138) + 0xc))
                      (*(int **)(this + 0x138),*(float *)(*(int *)(this + 0x94) + 0x6c) - 1.0);
            (**(code **)(**(int **)(this + 0x13c) + 0xc))
                      (*(int **)(this + 0x13c),*(float *)(*(int *)(this + 0x94) + 0x6c) - 1.0);
            (**(code **)(**(int **)(this + 300) + 0xc))
                      (*(int **)(this + 300),*(float *)(*(int *)(this + 0x94) + 0x6c) + 1.0);
            piVar7 = *(int **)(this + 0x130);
            if (piVar7 != (int *)0x0) {
              (**(code **)(*piVar7 + 0xc))(piVar7,*(float *)(*(int *)(this + 0x94) + 0x6c) - 2.0);
            }
          }
          goto LAB_0017234a;
        }
        if (iVar5 != 9) goto LAB_0017234a;
        SimpleSelectorState::tick((SimpleSelectorState *)(this + 0xec),param_1);
        fVar1 = *(float *)(this + 0xf0);
        fVar2 = *(float *)(this + 0x100);
        if (this[0x11e] == (MenuLevelSelectorButton)0x0) {
          fVar3 = 0.025;
          fVar4 = 0.075;
          fVar11 = fVar2 + 0.1;
          fVar12 = fVar2;
        }
        else {
          fVar3 = 0.075;
          fVar4 = 0.025;
          fVar11 = fVar2;
          fVar12 = fVar2 + 0.1;
        }
        lVar10 = (longdouble)
                 GameUtils::CubicInterpolate(fVar11,fVar4 + fVar2,fVar3 + fVar2,fVar12,fVar1);
        fVar2 = (float)lVar10;
        if (1.0 <= fVar1) {
          *(undefined4 *)(this + 0xe8) = 0;
          this[0x11e] = (MenuLevelSelectorButton)((byte)this[0x11e] ^ 1);
        }
        (**(code **)(**(int **)(this + 0x94) + 0x28))(*(int **)(this + 0x94),fVar2,fVar2);
        (**(code **)(**(int **)(this + 0x128) + 0x28))(*(int **)(this + 0x128),fVar2,fVar2);
        (**(code **)(**(int **)(this + 0x134) + 0x28))(*(int **)(this + 0x134),fVar2,fVar2);
        (**(code **)(**(int **)(this + 0x138) + 0x28))(*(int **)(this + 0x138),fVar2,fVar2);
        (**(code **)(**(int **)(this + 0x13c) + 0x28))(*(int **)(this + 0x13c),fVar2,fVar2);
        (**(code **)(**(int **)(this + 300) + 0x28))(*(int **)(this + 300),fVar2,fVar2);
        piVar7 = *(int **)(this + 0x130);
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 0x28))(piVar7,fVar2,fVar2);
        }
        *(float *)(this + 0x90) = fVar2;
        *(float *)(this + 0x8c) = fVar2;
        local_2c = *(undefined ***)(this + 0x7c);
        local_28 = *(undefined4 *)(this + 0x80);
        pcVar8 = *(code **)(*(int *)this + 0x18);
        local_34 = (float)*(int *)(*(int *)(this + 0x94) + 0xa0) * 0.5 *
                   (*(float *)(this + 0x100) - fVar2) + *(float *)(this + 0x108);
        local_30 = (float)*(int *)(*(int *)(this + 0x94) + 0xa4) * 0.5 *
                   (*(float *)(this + 0x100) - fVar2) + *(float *)(this + 0x10c);
      }
    }
    (*pcVar8)(this,&local_34,&local_2c);
  }
LAB_0017234a:
  MenuButtonElement::tick((MenuButtonElement *)this,param_1);
  return;
}



/* 0x001633e0 sys::menu::MenuLevelSelectorButton::setAllowZoom */

/* sys::menu::MenuLevelSelectorButton::setAllowZoom(bool) */

void __thiscall
sys::menu::MenuLevelSelectorButton::setAllowZoom(MenuLevelSelectorButton *this,bool param_1)

{
  this[0x142] = (MenuLevelSelectorButton)param_1;
  return;
}



/* 0x00163490 sys::menu::MenuLevelSelectorButton::GotMsgSlideIn */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorButton::GotMsgSlideIn(sys::msg::MsgSlideIn const&) */

void sys::menu::MenuLevelSelectorButton::GotMsgSlideIn(MsgSlideIn *param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  byte bVar4;
  PersistentData *this;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x173499;
  (**(code **)(*(int *)param_1 + 8))(param_1,1);
  SimpleSelectorState::setState((SimpleSelectorState *)(param_1 + 0xec),1);
  (**(code **)(**(int **)(param_1 + 0x94) + 0x10))(*(int **)(param_1 + 0x94),1);
  piVar7 = *(int **)(param_1 + 0x128);
  pcVar1 = *(code **)(*piVar7 + 0x10);
  if ((param_1[0x140] != (MsgSlideIn)0x0) || (uVar3 = 0, param_1[0x141] != (MsgSlideIn)0x0)) {
    iVar5 = *(int *)(param_1 + 0x124);
    this = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
    uVar3 = PersistentData::IsLevelUnlocked(this,iVar5);
    piVar7 = *(int **)(param_1 + 0x128);
  }
  (*pcVar1)(piVar7,uVar3);
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
    iVar5 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar5 != 0) {
                    /* try { // try from 001737e9 to 001737ed has its CatchHandler @ 001739e4 */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
  }
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] == '\0') {
    piVar7 = *(int **)(param_1 + 0x128);
    pcVar1 = *(code **)(*piVar7 + 0x10);
    if ((param_1[0x140] == (MsgSlideIn)0x0) && (param_1[0x141] == (MsgSlideIn)0x0)) {
      uVar3 = 0;
      bVar2 = false;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x124);
                    /* try { // try from 00173575 to 00173579 has its CatchHandler @ 00173a60 */
      FUN_002a5b70(&local_24,"levels",&local_27);
      if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
        iVar6 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        if (iVar6 != 0) {
                    /* try { // try from 00173999 to 0017399d has its CatchHandler @ 00173a2b */
          store::StoreAndroid::StoreAndroid
                    ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
          __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
          __cxa_atexit(store::Store::~Store,
                       &SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000
                      );
        }
      }
                    /* try { // try from 0017359e to 001735a2 has its CatchHandler @ 00173a5e */
      uVar3 = store::StoreBase::HaveItem
                        ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                         (string *)&local_24,iVar5);
      bVar2 = true;
      piVar7 = *(int **)(param_1 + 0x128);
    }
                    /* try { // try from 001735b8 to 001735b9 has its CatchHandler @ 001739fc */
    (*pcVar1)(piVar7,uVar3);
    if (bVar2) {
      FUN_002a3b60(local_24 + -0xc,local_20);
    }
    iVar5 = *(int *)(param_1 + 0x124);
    pcVar1 = *(code **)(**(int **)(param_1 + 0x134) + 0x10);
    FUN_002a5b70(local_20,"levels",&local_26);
    if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
      iVar6 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      if (iVar6 != 0) {
                    /* try { // try from 00173911 to 00173915 has its CatchHandler @ 00173a7a */
        store::StoreAndroid::StoreAndroid
                  ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance
                     ,&PTR_LOOP_00344000);
      }
    }
                    /* try { // try from 00173618 to 00173631 has its CatchHandler @ 00173a0a */
    bVar4 = store::StoreBase::HaveItem
                      ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       (string *)local_20,iVar5);
    (*pcVar1)(*(undefined4 *)(param_1 + 0x134),bVar4 ^ 1);
    FUN_002a3b60(local_20[0] + -0xc,&local_25);
    iVar5 = *(int *)(param_1 + 0x124);
    pcVar1 = *(code **)(**(int **)(param_1 + 0x138) + 0x10);
    FUN_002a5b70(local_20,"levels",&local_26);
    if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
      iVar6 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      if (iVar6 != 0) {
                    /* try { // try from 001738a9 to 001738ad has its CatchHandler @ 00173a78 */
        store::StoreAndroid::StoreAndroid
                  ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance
                     ,&PTR_LOOP_00344000);
      }
    }
                    /* try { // try from 0017369c to 001736b5 has its CatchHandler @ 00173a62 */
    bVar4 = store::StoreBase::HaveItem
                      ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       (string *)local_20,iVar5);
    (*pcVar1)(*(undefined4 *)(param_1 + 0x138),bVar4 ^ 1);
    FUN_002a3b60(local_20[0] + -0xc,&local_25);
    iVar5 = *(int *)(param_1 + 0x124);
    pcVar1 = *(code **)(**(int **)(param_1 + 0x13c) + 0x10);
    FUN_002a5b70(local_20,"levels",&local_26);
    if (SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') {
      iVar6 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      if (iVar6 != 0) {
                    /* try { // try from 00173841 to 00173845 has its CatchHandler @ 00173a66 */
        store::StoreAndroid::StoreAndroid
                  ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance
                     ,&PTR_LOOP_00344000);
      }
    }
                    /* try { // try from 00173720 to 00173739 has its CatchHandler @ 00173a64 */
    bVar4 = store::StoreBase::HaveItem
                      ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       (string *)local_20,iVar5);
    (*pcVar1)(*(undefined4 *)(param_1 + 0x13c),bVar4 ^ 1);
    FUN_002a3b60(local_20[0] + -0xc,&local_25);
  }
  (**(code **)(**(int **)(param_1 + 300) + 0x10))(*(int **)(param_1 + 300),1);
  piVar7 = *(int **)(param_1 + 0x130);
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x10))(piVar7,1);
  }
  param_1[0x11c] = (MsgSlideIn)0x1;
  return;
}



/* 0x00163b40 sys::menu::MenuLevelSelectorButton::GotMsgActivateLevelButton */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorButton::GotMsgActivateLevelButton(sys::msg::MsgActivateLevelButton
   const&) */

void __thiscall
sys::menu::MenuLevelSelectorButton::GotMsgActivateLevelButton
          (MenuLevelSelectorButton *this,MsgActivateLevelButton *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  StoreBase *pSVar7;
  MenuConfirmPopup *this_00;
  int *piVar8;
  uint uVar9;
  float fVar10;
  EngineBase *this_01;
  float local_40;
  undefined1 local_36;
  undefined1 local_35;
  int local_34;
  undefined **local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x173b49;
  cVar3 = MenuElement::isMyMsg((MenuElement *)this,(string *)(param_1 + 8));
  if (cVar3 == '\0') {
    return;
  }
  if (this[0x142] != (MenuLevelSelectorButton)0x0) {
    iVar5 = *(int *)(this + 0xf4);
    if ((iVar5 == 0) || (iVar5 == 9)) {
      uVar2 = *(undefined4 *)(this + 0x110);
      FUN_002a5b70(&local_34,&DAT_002ba850,&local_36);
      local_2c = 0;
      local_30 = &PTR__MsgHideAllLevelButtons_0033e670;
                    /* try { // try from 00173bd1 to 00173bd5 has its CatchHandler @ 0017425f */
      FUN_002a50f0(&local_28,&local_34);
                    /* try { // try from 00173bef to 00173bf3 has its CatchHandler @ 00174242 */
      FUN_002a5b70(&local_24,"MsgHideAllLevelButtons",&local_35);
      local_20 = uVar2;
                    /* try { // try from 00173bfb to 00173c1b has its CatchHandler @ 00174261 */
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                ((MsgReceiver *)(this + 0x20),(MsgBase *)&local_30,
                 Msg<sys::msg::MsgHideAllLevelButtons>::myid);
      local_30 = &PTR__MsgHideAllLevelButtons_0033e670;
      FUN_002a3b60(local_24 + -0xc,&local_35);
      FUN_002a3b60(local_28 + -0xc,&local_35);
      FUN_002a3b60(local_34 + -0xc,&local_30);
      return;
    }
    if ((iVar5 != 4) && (iVar5 != 7)) {
      return;
    }
  }
  iVar5 = *(int *)(this + 0x124);
  iVar6 = iVar5;
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
    iVar6 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar6 != 0) {
                    /* try { // try from 00173fb1 to 00173fb5 has its CatchHandler @ 001741e1 */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
    iVar6 = *(int *)(this + 0x124);
  }
  uVar9 = iVar5 - 1;
  if (uVar9 < (uint)((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._56_4_ -
                          SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_) >> 3))
  {
    fVar10 = *(float *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_ +
                       uVar9 * 8);
  }
  else {
    fVar10 = 0.0;
  }
  local_40 = 0.0;
  if (iVar6 != 0) {
    iVar5 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    piVar8 = (int *)(iVar5 + 0x98);
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      piVar8 = (int *)(iVar5 + 0x8c);
    }
    local_40 = *(float *)((iVar6 + -1) * 0x2c + *piVar8 + 0xc);
  }
  if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar5 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar5 != 0)) {
                    /* try { // try from 00173f69 to 00173f6d has its CatchHandler @ 00174271 */
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_atexit(PersistentData::~PersistentData,
                 SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
  }
  if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] == '\0') &&
     (local_40 < fVar10)) {
    FUN_002a5b70(&local_30,"levels",&local_35);
                    /* try { // try from 00174199 to 001741b1 has its CatchHandler @ 001741f9 */
    pSVar7 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
    cVar3 = store::StoreBase::HaveItem(pSVar7,(string *)&local_30,(string *)(this + 0x60));
    FUN_002a3b60(local_30 + -3,&local_34);
    if (cVar3 != '\0') {
      this[0x141] = (MenuLevelSelectorButton)0x0;
      goto LAB_00173d15;
    }
  }
  if (this[0x141] != (MenuLevelSelectorButton)0x0) {
    iVar5 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(char *)(iVar5 + 0xd4) != '\0') {
      return;
    }
    FUN_002a5b70(&local_30,"levels",&local_35);
                    /* try { // try from 0017405b to 00174073 has its CatchHandler @ 0017423b */
    pSVar7 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
    cVar3 = store::StoreBase::HaveItem(pSVar7,(string *)&local_30,(string *)(this + 0x60));
    FUN_002a3b60(local_30 + -3,&local_34);
    if (cVar3 != '\0') {
      return;
    }
    if (fVar10 <= local_40) {
      return;
    }
    FUN_002a5b70((string *)&local_30,"popUpElement",&local_35);
                    /* try { // try from 001740ce to 001740d2 has its CatchHandler @ 00174239 */
    this_00 = (MenuConfirmPopup *)
              EntityMenu::getElementByName(*(EntityMenu **)(this + 4),(string *)&local_30);
    FUN_002a3b60(local_30 + -3,&local_34);
    if (this_00 == (MenuConfirmPopup *)0x0) {
      return;
    }
    iVar5 = *(int *)(this + 0x124);
    bVar1 = *(bool *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32);
    FUN_002a5b70(&local_30,"levels",&local_35);
                    /* try { // try from 00174125 to 00174154 has its CatchHandler @ 00174237 */
    pSVar7 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
    bVar4 = (bool)store::StoreBase::CanAfford(pSVar7,(string *)&local_30,iVar5);
    MenuConfirmPopup::setCanAfford(this_00,bVar4,iVar5,bVar1);
    FUN_002a3b60(local_30 + -3,&local_34);
    return;
  }
LAB_00173d15:
  if (this[0x142] == (MenuLevelSelectorButton)0x0) {
    uVar2 = *(undefined4 *)(this + 0x110);
    FUN_002a5b70(&local_34,&DAT_002ba850,&local_36);
    local_2c = 0;
    local_30 = &PTR__MsgHideAllLevelButtons_0033e670;
                    /* try { // try from 00173d66 to 00173d6a has its CatchHandler @ 0017421a */
    FUN_002a50f0(&local_28,&local_34);
                    /* try { // try from 00173d84 to 00173d88 has its CatchHandler @ 001742a1 */
    FUN_002a5b70(&local_24,"MsgHideAllLevelButtons",&local_35);
    local_20 = uVar2;
                    /* try { // try from 00173d90 to 00173db0 has its CatchHandler @ 0017429f */
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(this + 0x20),(MsgBase *)&local_30,
               Msg<sys::msg::MsgHideAllLevelButtons>::myid);
    local_30 = &PTR__MsgHideAllLevelButtons_0033e670;
    FUN_002a3b60(local_24 + -0xc,&local_35);
    FUN_002a3b60(local_28 + -0xc,&local_35);
    FUN_002a3b60(local_34 + -0xc,&local_30);
  }
  local_30 = &PTR__MsgLevelSelected_0033f730;
  local_2c = 0;
  FUN_002a50f0(&local_28,this + 0x60);
                    /* try { // try from 00173e40 to 00173e44 has its CatchHandler @ 0017428c */
  FUN_002a5b70(&local_24,"MsgLevelSelected",&local_34);
                    /* try { // try from 00173e48 to 00173e68 has its CatchHandler @ 00174276 */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(this + 0x20),(MsgBase *)&local_30,Msg<sys::msg::MsgLevelSelected>::myid
            );
  local_30 = &PTR__MsgLevelSelected_0033f730;
  FUN_002a3b60(local_24 + -0xc,&local_34);
  FUN_002a3b60(local_28 + -0xc,&local_34);
  *(undefined4 *)(this + 0x100) = 0x3f800000;
  SimpleSelectorState::setState((SimpleSelectorState *)(this + 0xec),6);
  this_01 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  iVar5 = *(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94);
  *(float *)(this + 0xf8) =
       (float)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90) / 2);
  *(float *)(this + 0xfc) = (float)(iVar5 / 2);
  iVar5 = EngineBase::GetPlatform(this_01);
  if (iVar5 != 5) {
    audio::Sound::Play("audio/sfx/start_level.wav",1.0);
  }
  return;
}



/* 0x001642b0 sys::menu::MenuLevelSelectorButton::MenuLevelSelectorButton */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorButton::MenuLevelSelectorButton(sys::menu::EntityMenu*,
   menuLevelSelectorButton const&, int) */

void __thiscall
sys::menu::MenuLevelSelectorButton::MenuLevelSelectorButton
          (MenuLevelSelectorButton *this,EntityMenu *param_1,menuLevelSelectorButton *param_2,
          int param_3)

{
  MenuLevelSelectorButton *pMVar1;
  MenuLevelSelectorButton *pMVar2;
  float *pfVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  code *pcVar8;
  char cVar9;
  byte bVar10;
  char cVar11;
  int iVar12;
  void *pvVar13;
  int iVar14;
  GfxSprite *pGVar15;
  int iVar16;
  Text *pTVar17;
  PersistentData *this_00;
  StoreBase *this_01;
  EntityMenu *pEVar18;
  EntityMenu *pEVar19;
  int *piVar20;
  int iVar21;
  uint uVar22;
  int local_134;
  float local_130;
  float local_12c;
  float local_128;
  undefined4 local_124;
  undefined4 local_120;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int *local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  MenuLevelSelectorButton *local_dc;
  code *local_d8;
  undefined4 local_d4;
  code *local_cc;
  undefined4 local_c8;
  MenuLevelSelectorButton *local_c4;
  code *local_c0;
  undefined4 local_bc;
  code *local_b4;
  undefined4 local_b0;
  MenuLevelSelectorButton *local_ac;
  code *local_a8;
  undefined4 local_a4;
  code *local_9c;
  undefined4 local_98;
  MenuLevelSelectorButton *local_94;
  code *local_90;
  undefined4 local_8c;
  code *local_84;
  undefined4 local_80;
  EntityMenu *local_7c;
  code *local_78;
  undefined4 local_74;
  code *local_6c;
  undefined4 local_68;
  EntityMenu *local_64;
  code *local_60;
  undefined4 local_5c;
  code *local_54;
  undefined4 local_50;
  EntityMenu *local_4c;
  code *local_48;
  undefined4 local_44;
  code *local_3c;
  undefined4 local_38;
  EntityMenu *local_34;
  code *local_30;
  undefined4 local_2c;
  code *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x1742bb;
  MenuButtonElement::MenuButtonElement((MenuButtonElement *)this,param_1,(menuButton *)param_2);
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined ***)this = &PTR__MenuLevelSelectorButton_0033f7a8;
                    /* try { // try from 001742ff to 00174c3f has its CatchHandler @ 00175a23 */
  SimpleSelectorState::SimpleSelectorState((SimpleSelectorState *)(this + 0xec));
  iVar12 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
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
  iVar12 = EngineBase::GetPlatform((EngineBase *)(iVar12 + 4));
  if (iVar12 == 1) {
    *(undefined4 *)(this + 0xdc) = 0x180;
    *(undefined4 *)(this + 0xe0) = 0x200;
    *(undefined4 *)(this + 0xe4) = 0x14;
  }
  else {
    *(undefined4 *)(this + 0xdc) = 0xa0;
    *(undefined4 *)(this + 0xe0) = 0xf0;
    *(undefined4 *)(this + 0xe4) = 10;
  }
  MenuElement::enable((MenuElement *)this,false);
  (**(code **)(**(int **)(this + 0x94) + 0x10))(*(int **)(this + 0x94),0);
  SimpleSelectorState::setState((SimpleSelectorState *)(this + 0xec),0);
  piVar20 = *(int **)(this + 0x94);
  iVar12 = *piVar20;
  *(float *)(this + 0xf8) =
       (float)piVar20[0x18] -
       (float)*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90);
  *(int *)(this + 0xfc) = piVar20[0x19];
  *(int *)(this + 0x108) = piVar20[0x18];
  *(int *)(this + 0x10c) = piVar20[0x19];
  (**(code **)(iVar12 + 0x14))(piVar20,0xff,0xff,0xff,0xff);
  pMVar1 = this + 0x10;
  pMVar2 = this + 0x14;
  uVar4 = *(undefined4 *)(*(int *)(this + 0x94) + 0x70);
  *(undefined4 *)(this + 0x104) = uVar4;
  pEVar18 = param_1 + 0x88;
  *(undefined4 *)(this + 0x100) = uVar4;
  pvVar13 = operator_new(0x14);
  if (pvVar13 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar13 + 8) = 0;
    *(undefined4 *)((int)pvVar13 + 0xc) = 0;
    *(undefined4 *)((int)pvVar13 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar13,pMVar2);
  local_d8 = GotMsgActivateLevelButton;
  local_c8 = 0;
  local_d4 = 0;
  local_dc = this;
  local_cc = local_d8;
  MsgReceiver::AddGeneralListener
            (&local_124,pEVar18,pMVar1,Msg<sys::msg::MsgActivateLevelButton>::myid,&local_dc,pvVar13
             ,0);
  *(undefined4 *)((int)pvVar13 + 0xc) = local_120;
  *(undefined4 *)((int)pvVar13 + 8) = local_124;
  *(EntityMenu **)((int)pvVar13 + 0x10) = pEVar18;
  pvVar13 = operator_new(0x14);
  if (pvVar13 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar13 + 8) = 0;
    *(undefined4 *)((int)pvVar13 + 0xc) = 0;
    *(undefined4 *)((int)pvVar13 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar13,pMVar2);
  local_c0 = GotMsgHideAllLevelButtons;
  local_b0 = 0;
  local_bc = 0;
  local_c4 = this;
  local_b4 = local_c0;
  MsgReceiver::AddGeneralListener
            (&local_124,pEVar18,pMVar1,Msg<sys::msg::MsgHideAllLevelButtons>::myid,&local_c4,pvVar13
             ,0);
  *(undefined4 *)((int)pvVar13 + 0xc) = local_120;
  *(undefined4 *)((int)pvVar13 + 8) = local_124;
  *(EntityMenu **)((int)pvVar13 + 0x10) = pEVar18;
  pvVar13 = operator_new(0x14);
  if (pvVar13 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar13 + 8) = 0;
    *(undefined4 *)((int)pvVar13 + 0xc) = 0;
    *(undefined4 *)((int)pvVar13 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar13,pMVar2);
  local_a8 = GotMsgSlideIn;
  local_98 = 0;
  local_a4 = 0;
  local_ac = this;
  local_9c = local_a8;
  MsgReceiver::AddGeneralListener
            (&local_124,pEVar18,pMVar1,Msg<sys::msg::MsgSlideIn>::myid,&local_ac,pvVar13,0);
  *(undefined4 *)((int)pvVar13 + 0xc) = local_120;
  *(undefined4 *)((int)pvVar13 + 8) = local_124;
  *(EntityMenu **)((int)pvVar13 + 0x10) = pEVar18;
  iVar12 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar13 = operator_new(0x14);
  if (pvVar13 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar13 + 8) = 0;
    *(undefined4 *)((int)pvVar13 + 0xc) = 0;
    *(undefined4 *)((int)pvVar13 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar13,pMVar2);
  local_90 = GotMsgPopupTextResult;
  local_80 = 0;
  local_8c = 0;
  local_94 = this;
  local_84 = local_90;
  MsgReceiver::AddGeneralListener
            (&local_124,iVar12,pMVar1,Msg<sys::msg::MsgPopupTextResult>::myid,&local_94,pvVar13,0);
  *(undefined4 *)((int)pvVar13 + 0xc) = local_120;
  *(undefined4 *)((int)pvVar13 + 8) = local_124;
  *(int *)((int)pvVar13 + 0x10) = iVar12;
  pMVar1 = this + 0x20;
  pEVar18 = param_1 + 0x78;
  pEVar19 = param_1 + 0x7c;
  pvVar13 = operator_new(0x14);
  if (pvVar13 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar13 + 8) = 0;
    *(undefined4 *)((int)pvVar13 + 0xc) = 0;
    *(undefined4 *)((int)pvVar13 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar13,pEVar19);
  local_7c = param_1;
  local_78 = EntityMenu::GotMsgHideAllLevelButtons;
  local_68 = 0;
  local_74 = 0;
  local_6c = local_78;
  MsgReceiver::AddGeneralListener
            (&local_124,pMVar1,pEVar18,Msg<sys::msg::MsgHideAllLevelButtons>::myid,&local_7c,pvVar13
             ,0);
  *(undefined4 *)((int)pvVar13 + 0xc) = local_120;
  *(undefined4 *)((int)pvVar13 + 8) = local_124;
  *(MenuLevelSelectorButton **)((int)pvVar13 + 0x10) = pMVar1;
  pvVar13 = operator_new(0x14);
  if (pvVar13 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar13 + 8) = 0;
    *(undefined4 *)((int)pvVar13 + 0xc) = 0;
    *(undefined4 *)((int)pvVar13 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar13,pEVar19);
  local_60 = EntityMenu::GotMsgMenu<sys::msg::MsgLevelSelected>;
  local_64 = param_1;
  local_50 = 0;
  local_5c = 0;
  local_54 = local_60;
  MsgReceiver::AddGeneralListener
            (&local_124,pMVar1,pEVar18,Msg<sys::msg::MsgLevelSelected>::myid,&local_64,pvVar13,0);
  *(undefined4 *)((int)pvVar13 + 0xc) = local_120;
  *(undefined4 *)((int)pvVar13 + 8) = local_124;
  *(MenuLevelSelectorButton **)((int)pvVar13 + 0x10) = pMVar1;
  pvVar13 = operator_new(0x14);
  if (pvVar13 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar13 + 8) = 0;
    *(undefined4 *)((int)pvVar13 + 0xc) = 0;
    *(undefined4 *)((int)pvVar13 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar13,pEVar19);
  local_48 = EntityMenu::GotMsgMenu<sys::msg::MsgDoneSelectionScale>;
  local_4c = param_1;
  local_38 = 0;
  local_44 = 0;
  local_3c = local_48;
  MsgReceiver::AddGeneralListener
            (&local_124,pMVar1,pEVar18,Msg<sys::msg::MsgDoneSelectionScale>::myid,&local_4c,pvVar13,
             0);
  *(undefined4 *)((int)pvVar13 + 0xc) = local_120;
  *(undefined4 *)((int)pvVar13 + 8) = local_124;
  *(MenuLevelSelectorButton **)((int)pvVar13 + 0x10) = pMVar1;
  pvVar13 = operator_new(0x14);
  if (pvVar13 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar13 + 8) = 0;
    *(undefined4 *)((int)pvVar13 + 0xc) = 0;
    *(undefined4 *)((int)pvVar13 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar13,pEVar19);
  local_30 = EntityMenu::GotMsgMenu<sys::msg::MsgDeselectBack>;
  local_34 = param_1;
  local_20 = 0;
  local_2c = 0;
  local_24 = local_30;
  MsgReceiver::AddGeneralListener
            (&local_124,pMVar1,pEVar18,Msg<sys::msg::MsgDeselectBack>::myid,&local_34,pvVar13,0);
  *(undefined4 *)((int)pvVar13 + 0xc) = local_120;
  *(undefined4 *)((int)pvVar13 + 8) = local_124;
  *(MenuLevelSelectorButton **)((int)pvVar13 + 0x10) = pMVar1;
  uVar22 = *(uint *)(param_2 + 0xd0);
  *(uint *)(this + 0x124) = uVar22;
  iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  if (uVar22 < (uint)(*(int *)(iVar12 + 0x38) - *(int *)(iVar12 + 0x34) >> 3)) {
    local_128 = *(float *)(*(int *)(iVar12 + 0x34) + uVar22 * 8);
  }
  else {
    local_128 = 0.0;
  }
  iVar12 = *(int *)(this + 0x124);
  iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  piVar20 = (int *)(iVar14 + 0x98);
  if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
    piVar20 = (int *)(iVar14 + 0x8c);
  }
  iVar14 = *(int *)(this + 0x124);
  fVar5 = *(float *)(iVar12 * 0x2c + *piVar20 + 0xc);
  iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  piVar20 = (int *)(iVar12 + 0x98);
  if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
    piVar20 = (int *)(iVar12 + 0x8c);
  }
  iVar12 = *(int *)(this + 0x124);
  fVar6 = *(float *)(iVar14 * 0x2c + *piVar20 + 0x10);
  iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  piVar20 = (int *)(iVar14 + 0x98);
  if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
    piVar20 = (int *)(iVar14 + 0x8c);
  }
  fVar7 = *(float *)(iVar12 * 0x2c + *piVar20 + 0x14);
  this[0x141] = (MenuLevelSelectorButton)0x1;
  if (*(int *)(this + 0x124) == 0) {
    this[0x141] = (MenuLevelSelectorButton)0x0;
  }
  else {
    uVar22 = *(int *)(this + 0x124) - 1;
                    /* try { // try from 0017577b to 001757a9 has its CatchHandler @ 00175a23 */
    iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (uVar22 < (uint)(*(int *)(iVar12 + 0x38) - *(int *)(iVar12 + 0x34) >> 3)) {
      local_130 = *(float *)(*(int *)(iVar12 + 0x34) + uVar22 * 8);
    }
    else {
      local_130 = 0.0;
    }
    iVar12 = *(int *)(this + 0x124);
    iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    piVar20 = (int *)(iVar14 + 0x98);
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      piVar20 = (int *)(iVar14 + 0x8c);
    }
    this[0x141] = (MenuLevelSelectorButton)
                  ((byte)this[0x141] & local_130 < *(float *)((iVar12 + -1) * 0x2c + *piVar20 + 0xc)
                  );
  }
  iVar12 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  this[0x140] = (MenuLevelSelectorButton)(fVar5 <= local_128);
  iVar14 = EngineBase::GetPlatform((EngineBase *)(iVar12 + 4));
  iVar12 = 0xf7;
  iVar21 = 0x91;
  if (iVar14 == 1) {
    iVar12 = 0x1ee;
    iVar21 = 0x122;
  }
  if (local_128 < fVar7) {
    if (local_128 < fVar6) {
      local_128 = 0.0;
      local_134 = 0;
      if (this[0x141] != (MenuLevelSelectorButton)0x0) {
        local_134 = iVar12;
      }
    }
    else {
      local_134 = 0;
      local_128 = (float)iVar21;
    }
  }
  else {
    local_134 = 0;
    local_128 = (float)(iVar21 * 2);
  }
  FUN_002a5b70(&local_110,"gfx/menus/hud_parts01",&local_64);
                    /* try { // try from 00174c5a to 00174c5e has its CatchHandler @ 00175a04 */
  FUN_002a5b70(&local_10c,&DAT_002ba850,&local_4c);
                    /* try { // try from 00174c66 to 00174c6a has its CatchHandler @ 00175a77 */
  pGVar15 = operator_new(0xe0);
                    /* try { // try from 00174c84 to 00174c88 has its CatchHandler @ 00175aac */
  gfx::GfxSprite::GfxSprite(pGVar15,(string *)&local_110,(string *)&local_10c);
  *(GfxSprite **)(this + 0x128) = pGVar15;
  FUN_002a3b60(local_10c + -0xc,&local_34);
  FUN_002a3b60(local_110 + -0xc,&local_34);
                    /* try { // try from 00174ced to 00174e0c has its CatchHandler @ 00175a23 */
  gfx::GfxSprite::SetMask(*(GfxSprite **)(this + 0x128),(int)local_128,local_134,iVar21,iVar12);
  (**(code **)(**(int **)(this + 0x128) + 0x10))(*(int **)(this + 0x128),0);
  (**(code **)(**(int **)(this + 0x94) + 0xc))
            (*(int **)(this + 0x94),(float)(*(int *)(this + 8) + *(int *)(this + 0x110) + 1));
  (**(code **)(**(int **)(this + 0x128) + 0xc))
            (*(int **)(this + 0x128),*(float *)(*(int *)(this + 0x94) + 0x6c) - 1.0);
  (**(code **)(**(int **)(this + 0x128) + 8))
            (*(int **)(this + 0x128),*(undefined4 *)(*(int *)(this + 0x94) + 0x60),
             *(undefined4 *)(*(int *)(this + 0x94) + 100));
  (**(code **)(**(int **)(this + 0x128) + 0x28))
            (*(int **)(this + 0x128),*(undefined4 *)(*(int *)(this + 0x94) + 0x70),
             *(undefined4 *)(*(int *)(this + 0x94) + 0x74));
  iVar14 = *(int *)(this + 0x124);
  iVar16 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  piVar20 = (int *)(iVar16 + 0x98);
  if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
    piVar20 = (int *)(iVar16 + 0x8c);
  }
  iVar14 = FUN_002a3790(iVar14 * 0x2c + *piVar20 + 8,&DAT_002ba850);
  if (iVar14 != 0) {
    FUN_002a5b70(&local_108,"gfx/menus/hud_parts01",&local_64);
                    /* try { // try from 00174e27 to 00174e2b has its CatchHandler @ 00175b16 */
    FUN_002a5b70(&local_104,&DAT_002ba850,&local_4c);
                    /* try { // try from 00174e33 to 00174e37 has its CatchHandler @ 00175b12 */
    pGVar15 = operator_new(0xe0);
                    /* try { // try from 00174e51 to 00174e55 has its CatchHandler @ 00175ac9 */
    gfx::GfxSprite::GfxSprite(pGVar15,(string *)&local_108,(string *)&local_104);
    *(GfxSprite **)(this + 0x130) = pGVar15;
    FUN_002a3b60(local_104 + -0xc,&local_34);
    FUN_002a3b60(local_108 + -0xc,&local_34);
                    /* try { // try from 00174eb3 to 00174f67 has its CatchHandler @ 00175a23 */
    gfx::GfxSprite::SetMask(*(GfxSprite **)(this + 0x130),iVar21,iVar12,iVar21,iVar12 >> 2);
    (**(code **)(**(int **)(this + 0x130) + 0x10))(*(int **)(this + 0x130),0);
    (**(code **)(**(int **)(this + 0x130) + 0xc))
              (*(int **)(this + 0x130),*(float *)(*(int *)(this + 0x94) + 0x6c) - 2.0);
    (**(code **)(**(int **)(this + 0x130) + 8))
              (*(int **)(this + 0x130),*(undefined4 *)(*(int *)(this + 0x94) + 0x60),
               *(undefined4 *)(*(int *)(this + 0x94) + 100));
    (**(code **)(**(int **)(this + 0x130) + 0x28))
              (*(int **)(this + 0x130),*(undefined4 *)(*(int *)(this + 0x94) + 0x70),
               *(undefined4 *)(*(int *)(this + 0x94) + 0x74));
  }
  FUN_002a5b70(&local_100,"gfx/menus/card_bg",&local_64);
                    /* try { // try from 00174f82 to 00174f86 has its CatchHandler @ 00175ac2 */
  FUN_002a5b70(&local_fc,&DAT_002ba850,&local_4c);
                    /* try { // try from 00174f8e to 00174f92 has its CatchHandler @ 00175a00 */
  pGVar15 = operator_new(0xe0);
                    /* try { // try from 00174fac to 00174fb0 has its CatchHandler @ 001759b7 */
  gfx::GfxSprite::GfxSprite(pGVar15,(string *)&local_100,(string *)&local_fc);
  *(GfxSprite **)(this + 300) = pGVar15;
  FUN_002a3b60(local_fc + -0xc,&local_34);
  FUN_002a3b60(local_100 + -0xc,&local_34);
                    /* try { // try from 00174ff7 to 001750d7 has its CatchHandler @ 00175a23 */
  (**(code **)(**(int **)(this + 300) + 0x10))(*(int **)(this + 300),0);
  (**(code **)(**(int **)(this + 300) + 0xc))
            (*(int **)(this + 300),(float)(*(int *)(this + 8) + *(int *)(this + 0x110) + 2));
  (**(code **)(**(int **)(this + 300) + 8))
            (*(int **)(this + 300),(float)*(int *)(*(int *)param_2 + 0x20),
             (float)*(int *)(*(int *)param_2 + 0x24));
  iVar12 = *(int *)param_2;
  gfx::GfxSprite::SetMask
            (*(GfxSprite **)(this + 300),*(int *)(iVar12 + 0x10),*(int *)(iVar12 + 0x14),
             *(int *)(iVar12 + 0x18) - *(int *)(iVar12 + 0x10),
             *(int *)(iVar12 + 0x1c) - *(int *)(iVar12 + 0x14));
  piVar20 = *(int **)(this + 300);
  iVar12 = *(int *)param_2;
  iVar14 = *(int *)(iVar12 + 0x28);
  uVar4 = *(undefined4 *)(iVar12 + 0x50);
  *(undefined1 *)((int)piVar20 + 0x4d) = 1;
  piVar20[0x28] = iVar14;
  piVar20[0x29] = *(int *)(iVar12 + 0x2c);
  (**(code **)(*piVar20 + 0x28))(piVar20,*(undefined4 *)(iVar12 + 0x4c),uVar4);
  FUN_002a5b70(&local_f8,"gfx/menus/lock",&local_64);
                    /* try { // try from 001750f2 to 001750f6 has its CatchHandler @ 001759b3 */
  FUN_002a5b70(&local_f4,&DAT_002ba850,&local_4c);
                    /* try { // try from 001750fe to 00175102 has its CatchHandler @ 001759af */
  pGVar15 = operator_new(0xe0);
                    /* try { // try from 0017511c to 00175120 has its CatchHandler @ 00175969 */
  gfx::GfxSprite::GfxSprite(pGVar15,(string *)&local_f8,(string *)&local_f4);
  *(GfxSprite **)(this + 0x134) = pGVar15;
  FUN_002a3b60(local_f4 + -0xc,&local_34);
  FUN_002a3b60(local_f8 + -0xc,&local_34);
                    /* try { // try from 00175167 to 0017523c has its CatchHandler @ 00175a23 */
  (**(code **)(**(int **)(this + 0x134) + 0x10))(*(int **)(this + 0x134),0);
  (**(code **)(**(int **)(this + 0x134) + 0xc))
            (*(int **)(this + 0x134),*(float *)(*(int *)(this + 0x94) + 0x6c) - 1.0);
  iVar12 = *(int *)(this + 0x94);
  piVar20 = *(int **)(this + 0x134);
  (**(code **)(*piVar20 + 8))
            (piVar20,(*(float *)(*(int *)(this + 300) + 0xa8) * *(float *)(iVar12 + 0x70) * 0.5 +
                     *(float *)(iVar12 + 0x60)) -
                     *(float *)(iVar12 + 0x70) * (float)piVar20[0x2a] * 0.5,
             (*(float *)(*(int *)(this + 300) + 0xac) * *(float *)(iVar12 + 0x74) * 0.5 +
             *(float *)(iVar12 + 100)) - *(float *)(iVar12 + 0x74) * (float)piVar20[0x2b] * 0.5);
  (**(code **)(**(int **)(this + 0x134) + 0x28))
            (*(int **)(this + 0x134),*(undefined4 *)(*(int *)(this + 0x94) + 0x70),
             *(undefined4 *)(*(int *)(this + 0x94) + 0x74));
  local_34 = (EntityMenu *)(BYTE_ARRAY_00303215 + 0x1c);
  local_4c = (EntityMenu *)&DAT_0034a924;
                    /* try { // try from 0017525d to 00175280 has its CatchHandler @ 00175965 */
  GameUtils::utf8TOwstring((char *)&local_34,(wstring *)&local_4c);
  FUN_002a5b70(&local_ec,"font/burntherope",&local_7c);
                    /* try { // try from 00175294 to 00175298 has its CatchHandler @ 00175949 */
  gfx::ResourceSpriteFont::Create((ResourceSpriteFont *)&local_f0,(string *)&local_ec);
                    /* try { // try from 001752a3 to 001752a7 has its CatchHandler @ 00175a50 */
  pTVar17 = operator_new(0x160);
                    /* try { // try from 001752de to 001752e2 has its CatchHandler @ 00175a96 */
  gfx::Text::Text(pTVar17,&local_f0,&local_4c,8,100,100,0x3f800000);
  *(Text **)(this + 0x13c) = pTVar17;
  if ((local_f0 != (int *)0x0) &&
     (iVar12 = local_f0[1], local_f0[1] = iVar12 + -1, iVar12 + -1 == 0)) {
                    /* try { // try from 001757fd to 001757ff has its CatchHandler @ 00175949 */
    (**(code **)(*local_f0 + 4))(local_f0);
  }
  FUN_002a3b60(local_ec + -0xc,&local_64);
                    /* try { // try from 0017532f to 001753f1 has its CatchHandler @ 00175965 */
  (**(code **)(**(int **)(this + 0x13c) + 0x10))(*(int **)(this + 0x13c),0);
  (**(code **)(**(int **)(this + 0x13c) + 0xc))
            (*(int **)(this + 0x13c),*(float *)(*(int *)(this + 0x94) + 0x6c) - 1.0);
  iVar12 = *(int *)(this + 0x94);
  (**(code **)(**(int **)(this + 0x13c) + 8))
            (*(int **)(this + 0x13c),*(float *)(iVar12 + 0x70) * 35.0 + *(float *)(iVar12 + 0x60),
             (*(float *)(*(int *)(this + 300) + 0xac) + -45.0) * *(float *)(iVar12 + 0x74) +
             *(float *)(iVar12 + 100));
  (**(code **)(**(int **)(this + 0x13c) + 0x28))
            (*(int **)(this + 0x13c),*(undefined4 *)(*(int *)(this + 0x94) + 0x70),
             *(undefined4 *)(*(int *)(this + 0x94) + 0x70));
  FUN_002a5b70(&local_e8,"gfx/Flame_01",&local_94);
                    /* try { // try from 0017540c to 00175410 has its CatchHandler @ 00175a2a */
  FUN_002a5b70(&local_e4,&DAT_002ba850,&local_7c);
                    /* try { // try from 00175418 to 0017541c has its CatchHandler @ 001758f2 */
  pGVar15 = operator_new(0xe0);
                    /* try { // try from 00175436 to 0017543a has its CatchHandler @ 00175a35 */
  gfx::GfxSprite::GfxSprite(pGVar15,(string *)&local_e8,(string *)&local_e4);
  *(GfxSprite **)(this + 0x138) = pGVar15;
  FUN_002a3b60(local_e4 + -0xc,&local_64);
  FUN_002a3b60(local_e8 + -0xc,&local_64);
                    /* try { // try from 00175481 to 0017572f has its CatchHandler @ 00175965 */
  (**(code **)(**(int **)(this + 0x138) + 0x10))(*(int **)(this + 0x138),0);
  (**(code **)(**(int **)(this + 0x138) + 0xc))
            (*(int **)(this + 0x138),*(float *)(*(int *)(this + 0x94) + 0x6c) - 1.0);
  piVar20 = *(int **)(this + 0x138);
  iVar12 = *(int *)(this + 0x94);
  (**(code **)(*piVar20 + 8))
            (piVar20,*(float *)(iVar12 + 0x70) * 0.5 * ((float)piVar20[0x2a] + 4.0) +
                     *(float *)(iVar12 + 0x60),
             ((*(float *)(*(int *)(this + 300) + 0xac) + -15.0) - (float)piVar20[0x2b]) *
             *(float *)(iVar12 + 0x74) + *(float *)(iVar12 + 100));
  (**(code **)(**(int **)(this + 0x138) + 0x28))
            (*(int **)(this + 0x138),*(undefined4 *)(*(int *)(this + 0x94) + 0x70),
             *(undefined4 *)(*(int *)(this + 0x94) + 0x74));
  iVar12 = *(int *)(this + 0x124);
  this_00 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
  cVar9 = PersistentData::IsLevelUnlocked(this_00,iVar12);
  iVar12 = *(int *)(this + 0x124);
  iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  if (iVar12 - 1U < (uint)(*(int *)(iVar14 + 0x38) - *(int *)(iVar14 + 0x34) >> 3)) {
    local_12c = *(float *)(*(int *)(iVar14 + 0x34) + (iVar12 - 1U) * 8);
  }
  else {
    local_12c = 0.0;
  }
  iVar12 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  if (*(char *)(iVar12 + 0xd4) == '\0') {
    iVar12 = *(int *)(this + 0x124);
    if (iVar12 == 0) goto LAB_001755a6;
    iVar14 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    piVar20 = (int *)(iVar14 + 0x98);
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      piVar20 = (int *)(iVar14 + 0x8c);
    }
    pfVar3 = (float *)((iVar12 + -1) * 0x2c + *piVar20 + 0xc);
    if (*pfVar3 <= local_12c && local_12c != *pfVar3) {
                    /* try { // try from 00175885 to 00175889 has its CatchHandler @ 00175965 */
      FUN_002a5b70(&local_e0,"levels",&local_7c);
                    /* try { // try from 0017588a to 001758a4 has its CatchHandler @ 00175b1a */
      this_01 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
      cVar11 = store::StoreBase::HaveItem(this_01,(string *)&local_e0,(string *)(this + 0x60));
      FUN_002a3b60(local_e0 + -0xc,&local_64);
      if (cVar11 != '\0') goto LAB_001755a6;
    }
  }
  if (cVar9 == '\0') {
    (**(code **)(**(int **)(this + 0x94) + 0x10))(*(int **)(this + 0x94),0);
    MenuElement::enable((MenuElement *)this,false);
    this[0x141] = (MenuLevelSelectorButton)0x1;
    bVar10 = (**(code **)(**(int **)(this + 300) + 0x24))(*(int **)(this + 300));
    (**(code **)(**(int **)(this + 0x94) + 0x14))
              (*(int **)(this + 0x94),0x97,0x97,0x97,(int)((float)bVar10 * 0.5) & 0xff);
    iVar12 = **(int **)(this + 300);
    pcVar8 = *(code **)(iVar12 + 0x14);
    bVar10 = (**(code **)(iVar12 + 0x24))(*(int **)(this + 300));
    (*pcVar8)(*(undefined4 *)(this + 300),0x97,0x97,0x97,(int)((float)bVar10 * 0.5) & 0xff);
    if (*(int **)(this + 0x130) != (int *)0x0) {
      pcVar8 = *(code **)(**(int **)(this + 0x130) + 0x14);
      bVar10 = (**(code **)(**(int **)(this + 300) + 0x24))(*(int **)(this + 300));
      (*pcVar8)(*(undefined4 *)(this + 0x130),0x97,0x97,0x97,(int)((float)bVar10 * 0.5) & 0xff);
    }
  }
LAB_001755a6:
  if (local_4c + -0xc != (EntityMenu *)&DAT_0034a918) {
    LOCK();
    pEVar18 = local_4c + -4;
    iVar12 = *(int *)pEVar18;
    *(int *)pEVar18 = *(int *)pEVar18 + -1;
    UNLOCK();
    if (iVar12 < 1) {
      FUN_0029f610(local_4c + -0xc,&local_64);
    }
  }
  return;
}



/* 0x00165b50 sys::menu::MenuLevelSelectorCollection::gotMsgTouchDownLevelCollection */

/* sys::menu::MenuLevelSelectorCollection::gotMsgTouchDownLevelCollection(sys::msg::MsgTouchDown
   const&) */

void __thiscall
sys::menu::MenuLevelSelectorCollection::gotMsgTouchDownLevelCollection
          (MenuLevelSelectorCollection *this,MsgTouchDown *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  this[0x148] = (MenuLevelSelectorCollection)0x1;
  *(undefined4 *)(this + 0x14c) = uVar1;
  return;
}



/* 0x00165b70 sys::menu::MenuLevelSelectorCollection::gotMsgEnableScrollButton */

/* sys::menu::MenuLevelSelectorCollection::gotMsgEnableScrollButton(sys::msg::MsgEnableScrollButton
   const&) */

void __thiscall
sys::menu::MenuLevelSelectorCollection::gotMsgEnableScrollButton
          (MenuLevelSelectorCollection *this,MsgEnableScrollButton *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar2 = *(int *)(this + 0x124);
  this[0x140] = *(MenuLevelSelectorCollection *)(param_1 + 0xc);
  if ((uint)(*(int *)(this + 0x128) - iVar2) >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      uVar3 = uVar3 + 1;
      (**(code **)(*piVar1 + 8))(piVar1,param_1[0xc]);
      iVar2 = *(int *)(this + 0x124);
    } while (uVar3 < (uint)(*(int *)(this + 0x128) - iVar2 >> 2));
  }
  return;
}



/* 0x00165d30 sys::menu::MenuLevelSelectorCollection::~MenuLevelSelectorCollection */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorCollection::~MenuLevelSelectorCollection() */

void __thiscall
sys::menu::MenuLevelSelectorCollection::~MenuLevelSelectorCollection
          (MenuLevelSelectorCollection *this)

{
  int *piVar1;
  void *pvVar2;
  uint uVar3;
  
  pvVar2 = *(void **)(this + 0x124);
  *(undefined ***)this = &PTR__MenuLevelSelectorCollection_0033f908;
  if ((uint)(*(int *)(this + 0x128) - (int)pvVar2) >> 2 != 0) {
    uVar3 = 0;
    do {
      piVar1 = *(int **)((int)pvVar2 + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
                    /* try { // try from 00175d7c to 00175d7e has its CatchHandler @ 00175db3 */
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      pvVar2 = *(void **)(this + 0x124);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(this + 0x128) - (int)pvVar2 >> 2));
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  MenuScrollableElement::~MenuScrollableElement((MenuScrollableElement *)this);
  return;
}



/* 0x00165de0 sys::menu::MenuLevelSelectorCollection::~MenuLevelSelectorCollection */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorCollection::~MenuLevelSelectorCollection() */

void __thiscall
sys::menu::MenuLevelSelectorCollection::~MenuLevelSelectorCollection
          (MenuLevelSelectorCollection *this)

{
  ~MenuLevelSelectorCollection(this);
  operator_delete(this);
  return;
}



/* 0x00165e10 sys::menu::MenuLevelSelectorCollection::GotMsgHideAllLevelButtons */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorCollection::GotMsgHideAllLevelButtons(sys::msg::MsgHideAllLevelButtons
   const&) */

void __thiscall
sys::menu::MenuLevelSelectorCollection::GotMsgHideAllLevelButtons
          (MenuLevelSelectorCollection *this,MsgHideAllLevelButtons *param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  MenuCurrencyElement *this_00;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  undefined1 local_22;
  undefined1 local_21;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x175e19;
  if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar8 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar8 != 0)) {
                    /* try { // try from 001761c9 to 001761cd has its CatchHandler @ 0017624b */
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_atexit(PersistentData::~PersistentData,
                 SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
  }
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] == '\0') {
    FUN_002a5b70((string *)local_20,"currencyEle",&local_22);
                    /* try { // try from 00175e6d to 00175e71 has its CatchHandler @ 00176263 */
    this_00 = (MenuCurrencyElement *)
              EntityMenu::getElementByName(*(EntityMenu **)(this + 4),(string *)local_20);
    FUN_002a3b60(local_20[0] + -0xc,&local_21);
    if (this_00 != (MenuCurrencyElement *)0x0) {
      (**(code **)(*(int *)this_00 + 0xc))(this_00,1);
      MenuCurrencyElement::setText(this_00,0);
    }
  }
  iVar7 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  uVar3 = *(uint *)(param_1 + 0x10);
  iVar8 = *(int *)(*(int *)(this + 0x124) + uVar3 * 4);
  *(uint *)(this + 0x138) = uVar3;
  iVar8 = *(int *)(iVar8 + 0x94);
  iVar4 = *(int *)(iVar8 + 0xa4);
  iVar5 = *(int *)(iVar7 + 0x94);
  *(float *)(this + 0x130) =
       (float)(*(int *)(iVar7 + 0x90) / 2 -
              (int)((float)*(int *)(iVar8 + 0xa0) * *(float *)(iVar8 + 0x90)) / 2);
  fVar16 = *(float *)(iVar8 + 0x94);
  this[0x134] = (MenuLevelSelectorCollection)0x1;
  fVar16 = (float)(iVar5 / 2 - (int)((float)iVar4 * fVar16) / 2);
  (**(code **)(*(int *)this + 0x50))(this);
  iVar8 = *(int *)(this + 0x124);
  uVar11 = *(int *)(this + 0x128) - iVar8 >> 2;
  if (uVar11 != 0) {
    uVar6 = *(uint *)(this + 0x144);
    fVar1 = 1.0;
    uVar12 = uVar11 - 1;
    fVar2 = *(float *)(this + 0x130);
    fVar15 = fVar1;
    if (uVar12 == 0) {
      fVar15 = -INFINITY;
    }
    iVar4 = *(int *)(iVar8 + (uVar3 % uVar11) * 4);
    uVar9 = 1;
    *(float *)(iVar4 + 0x118) = fVar16;
    *(float *)(iVar4 + 0x114) = fVar15 * 0.0 + fVar2;
    if (uVar11 != 1) {
      uVar14 = uVar6;
      if ((uVar12 & 1) != 0) {
        fVar15 = fVar1;
        if (uVar12 == 1) {
          fVar15 = -1.0;
        }
        uVar9 = 2;
        iVar4 = *(int *)(iVar8 + ((uVar3 + 1) % uVar11) * 4);
        uVar14 = uVar6 * 2;
        *(float *)(iVar4 + 0x118) = fVar16;
        *(float *)(iVar4 + 0x114) =
             ((float)(uVar6 >> 0x10) * 65536.0 + (float)(uVar6 & 0xffff)) * fVar15 + fVar2;
        if (uVar11 == 2) goto LAB_00176194;
      }
      do {
        fVar15 = fVar1;
        if (uVar9 == uVar12) {
          fVar15 = -1.0 / ((float)(uVar9 >> 0x10) * 65536.0 + (float)(uVar9 & 0xffff));
        }
        uVar10 = uVar9 + 1;
        iVar4 = *(int *)(iVar8 + ((uVar3 + uVar9) % uVar11) * 4);
        uVar13 = uVar14 + uVar6;
        *(float *)(iVar4 + 0x118) = fVar16;
        *(float *)(iVar4 + 0x114) =
             ((float)(uVar14 >> 0x10) * 65536.0 + (float)(uVar14 & 0xffff)) * fVar15 + fVar2;
        fVar15 = fVar1;
        if (uVar10 == uVar12) {
          fVar15 = -1.0 / ((float)(uVar12 >> 0x10) * 65536.0 + (float)(uVar12 & 0xffff));
        }
        uVar9 = uVar9 + 2;
        iVar4 = *(int *)(iVar8 + ((uVar3 + uVar10) % uVar11) * 4);
        *(float *)(iVar4 + 0x118) = fVar16;
        *(float *)(iVar4 + 0x114) =
             ((float)(uVar13 >> 0x10) * 65536.0 + (float)(uVar13 & 0xffff)) * fVar15 + fVar2;
        uVar14 = uVar13 + uVar6;
      } while (uVar9 != uVar11);
    }
  }
LAB_00176194:
  (**(code **)(*(int *)this + 8))(this,1);
  return;
}



/* 0x001667a0 sys::menu::MenuLevelSelectorCollection::GotMsgDeselectButton */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorCollection::GotMsgDeselectButton(sys::msg::MsgDeselectButton const&)
    */

void sys::menu::MenuLevelSelectorCollection::GotMsgDeselectButton(MsgDeselectButton *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_32;
  undefined1 local_31;
  int local_30;
  undefined **local_2c;
  undefined4 local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x1767a9;
  iVar4 = *(int *)(param_1 + 0x124);
  if ((uint)(*(int *)(param_1 + 0x128) - iVar4) >> 2 != 0) {
    uVar5 = 0;
    do {
      cVar2 = MenuLevelSelectorButton::hasSlidIn(*(MenuLevelSelectorButton **)(iVar4 + uVar5 * 4));
      if (((cVar2 == '\0') ||
          (piVar3 = *(int **)(*(int *)(param_1 + 0x124) + uVar5 * 4),
          cVar2 = (**(code **)(*piVar3 + 0x34))(piVar3), cVar2 == '\0')) ||
         (*(char *)(*(int *)(param_1 + 4) + 6) == '\0')) {
        return;
      }
      iVar4 = *(int *)(param_1 + 0x124);
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(param_1 + 0x128) - iVar4 >> 2));
  }
  param_1[0x148] = (MsgDeselectButton)0x0;
  *(undefined4 *)(param_1 + 0x150) = 0xfffffffd;
  FUN_002a5b70(&local_30,&DAT_002ba850,&local_32);
  local_28 = 0;
  local_2c = &PTR__MsgHideLevelInfo_0033f8e0;
                    /* try { // try from 00176870 to 00176874 has its CatchHandler @ 00176a96 */
  FUN_002a50f0(&local_24,&local_30);
                    /* try { // try from 0017688e to 00176892 has its CatchHandler @ 00176b0a */
  FUN_002a5b70(local_20,"MsgHideLevelInfo",&local_31);
  iVar4 = *(int *)(param_1 + 4);
                    /* try { // try from 0017689c to 001768bc has its CatchHandler @ 00176afa */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar4 + 0x88),(MsgBase *)&local_2c,
             Msg<sys::msg::MsgHideLevelInfo>::myid);
  local_2c = &PTR__MsgHideLevelInfo_0033f8e0;
  FUN_002a3b60(local_20[0] + -0xc,&local_31);
  FUN_002a3b60(local_24 + -0xc,&local_31);
  FUN_002a3b60(local_30 + -0xc,(string *)&local_2c);
  FUN_002a5b70((string *)&local_2c,"currencyEle",&local_31);
                    /* try { // try from 0017692b to 0017692f has its CatchHandler @ 00176aea */
  piVar3 = (int *)EntityMenu::getElementByName(*(EntityMenu **)(param_1 + 4),(string *)&local_2c);
  FUN_002a3b60(local_2c + -3,&local_30);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xc))(piVar3,0);
  }
  if (param_1[0x134] == (MsgDeselectButton)0x0) {
    local_2c = &PTR__MsgDeselectBack_0033f860;
    local_28 = 0;
    FUN_002a50f0(&local_24,param_1 + 0x60);
                    /* try { // try from 00176a31 to 00176a35 has its CatchHandler @ 00176ada */
    FUN_002a5b70(local_20,"MsgDeselectBack",&local_30);
                    /* try { // try from 00176a39 to 00176a59 has its CatchHandler @ 00176ac4 */
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(param_1 + 0x20),(MsgBase *)&local_2c,
               Msg<sys::msg::MsgDeselectBack>::myid);
    local_2c = &PTR__MsgDeselectBack_0033f860;
    FUN_002a3b60(local_20[0] + -0xc,&local_30);
    FUN_002a3b60(local_24 + -0xc,&local_30);
  }
  iVar4 = *(int *)(param_1 + 0x124);
  uVar5 = 0;
  if ((uint)(*(int *)(param_1 + 0x128) - iVar4) >> 2 != 0) {
    do {
      iVar1 = uVar5 * 4;
      if (param_1[0x134] == (MsgDeselectButton)0x0) {
        MenuLevelSelectorButton::slideOut(*(MenuLevelSelectorButton **)(iVar4 + uVar5 * 4));
      }
      uVar5 = uVar5 + 1;
      MenuLevelSelectorButton::restartIfIdle
                (*(MenuLevelSelectorButton **)(*(int *)(param_1 + 0x124) + iVar1));
      iVar4 = *(int *)(param_1 + 0x124);
    } while (uVar5 < (uint)(*(int *)(param_1 + 0x128) - iVar4 >> 2));
  }
  param_1[0x134] = (MsgDeselectButton)0x0;
  (**(code **)(*(int *)param_1 + 8))(param_1,0);
  return;
}



/* 0x00166b30 sys::menu::MenuLevelSelectorCollection::forceMomentumGoto */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorCollection::forceMomentumGoto() */

void __thiscall
sys::menu::MenuLevelSelectorCollection::forceMomentumGoto(MenuLevelSelectorCollection *this)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_14;
  
  if ((this[0x140] == (MenuLevelSelectorCollection)0x0) ||
     (*(int *)(*(int *)(*(int *)(this + 0x128) + -4) + 0xf4) != 4)) {
    return;
  }
  iVar2 = *(int *)(this + 0x124);
  iVar6 = *(int *)(this + 0x128) - iVar2 >> 2;
  if (iVar6 == 0) {
    iVar6 = 0;
    local_14 = 0.0;
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    iVar5 = 0;
    fVar10 = *(float *)(this + 0xf4) * 100.0001;
    local_14 = 0.0;
    fVar11 = 3.4028235e+38;
    do {
      iVar3 = *(int *)(*(int *)(iVar2 + iVar5 * 4) + 0x94);
      fVar1 = *(float *)(iVar3 + 0x60);
      fVar9 = (*(float *)(this + 0x7c) * 0.5 + *(float *)(this + 0x74)) -
              *(float *)(iVar3 + 0xa8) * 0.5;
      fVar8 = fVar9;
      if (fVar10 <= 0.0) {
        while (fVar7 = fVar8 - *(float *)(this + 0x118), fVar1 + fVar10 < fVar7) {
          fVar8 = fVar7;
        }
      }
      else {
        while (fVar7 = fVar8 + *(float *)(this + 0x118), fVar7 < fVar1 + fVar10) {
          fVar8 = fVar7;
        }
      }
      if (ABS(fVar1 - fVar9) < fVar11) {
        iVar4 = iVar5;
        fVar11 = ABS(fVar1 - fVar9);
        local_14 = fVar8;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != iVar6);
    iVar6 = iVar4 * 4;
  }
  fVar11 = *(float *)(*(int *)(*(int *)(iVar2 + iVar6) + 0x94) + 0x60);
  *(int *)(this + 0x138) = iVar4;
  *(float *)(this + 0xf4) = (local_14 - fVar11) * 0.00999999;
  return;
}



/* 0x00166cc0 sys::menu::MenuLevelSelectorCollection::newMomentum */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorCollection::newMomentum() */

void __thiscall
sys::menu::MenuLevelSelectorCollection::newMomentum(MenuLevelSelectorCollection *this)

{
  forceMomentumGoto(this);
  return;
}



/* 0x00166cf0 sys::menu::MenuLevelSelectorCollection::setLevelInfo */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorCollection::setLevelInfo(int) */

void __thiscall
sys::menu::MenuLevelSelectorCollection::setLevelInfo(MenuLevelSelectorCollection *this,int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  char cVar8;
  int iVar9;
  float local_50;
  undefined1 local_42;
  undefined1 local_41;
  int local_40;
  undefined **local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x176cf9;
  if (*(int *)(this + 0x150) == param_1) {
    return;
  }
  *(int *)(this + 0x150) = param_1;
  cVar5 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance;
  iVar9 = *(int *)(*(int *)(this + 0x124) + param_1 * 4);
  this[0x148] = (MenuLevelSelectorCollection)0x0;
  uVar3 = *(uint *)(iVar9 + 0x124);
  if (cVar5 == '\0') {
    iVar9 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar9 != 0) {
                    /* try { // try from 00177109 to 0017710d has its CatchHandler @ 00177200 */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
    cVar5 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance;
  }
  local_50 = 0.0;
  if (uVar3 < (uint)((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._56_4_ -
                          SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_) >> 3))
  {
    local_50 = *(float *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_ +
                         uVar3 * 8);
    if (cVar5 != '\0') goto LAB_00176d6c;
LAB_00176f19:
    iVar9 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar9 != 0) {
                    /* try { // try from 00177151 to 00177155 has its CatchHandler @ 001771fe */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
    local_50 = local_50 +
               *(float *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_ + 4 +
                         uVar3 * 8);
    cVar5 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance;
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
      iVar9 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar9 != 0) {
                    /* try { // try from 001770c1 to 001770c5 has its CatchHandler @ 00177202 */
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_atexit(PersistentData::~PersistentData,
                     SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000)
        ;
      }
      cVar8 = *(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f);
      cVar5 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance;
      goto joined_r0x00176f7a;
    }
  }
  else {
    if (cVar5 == '\0') goto LAB_00176f19;
LAB_00176d6c:
    local_50 = local_50 +
               *(float *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_ + 4 +
                         uVar3 * 8);
  }
  cVar8 = *(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f);
joined_r0x00176f7a:
  if (cVar8 == '\0') {
    piVar7 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x8c);
  }
  else {
    piVar7 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x98);
  }
  iVar9 = uVar3 * 0x2c;
  uVar1 = *(undefined4 *)(*piVar7 + 0xc + iVar9);
  if (cVar5 == '\0') {
    iVar6 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar6 != 0) {
                    /* try { // try from 00177039 to 0017703d has its CatchHandler @ 0017718b */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
    cVar8 = *(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f);
    cVar5 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance;
  }
  if (cVar8 == '\0') {
    uVar4 = *(undefined4 *)
             (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._140_4_ + 0x10 + iVar9);
  }
  else {
    uVar4 = *(undefined4 *)
             (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._152_4_ + 0x10 + iVar9);
  }
  if (cVar5 == '\0') {
    iVar6 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar6 != 0) {
                    /* try { // try from 00177079 to 0017707d has its CatchHandler @ 00177204 */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
    cVar8 = *(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f);
  }
  if (cVar8 == '\0') {
    piVar7 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x8c);
  }
  else {
    piVar7 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x98);
  }
  uVar2 = *(undefined4 *)(*piVar7 + 0x14 + iVar9);
  FUN_002a5b70(&local_40,&DAT_002ba850,&local_42);
  local_38 = 0;
  local_3c = &PTR__MsgSetLevelInfo_0033f8a0;
                    /* try { // try from 00176e3b to 00176e3f has its CatchHandler @ 001771a3 */
  FUN_002a50f0(&local_34,&local_40);
                    /* try { // try from 00176e59 to 00176e5d has its CatchHandler @ 001771d1 */
  FUN_002a5b70(&local_30,"MsgSetLevelInfo",&local_41);
  iVar9 = *(int *)(this + 4);
  local_2c = local_50;
  local_28 = uVar1;
  local_24 = uVar4;
  local_20 = uVar2;
                    /* try { // try from 00176e8f to 00176eaf has its CatchHandler @ 001771ee */
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar9 + 0x88),(MsgBase *)&local_3c,Msg<sys::msg::MsgSetLevelInfo>::myid
            );
  local_3c = &PTR__MsgSetLevelInfo_0033f8a0;
  FUN_002a3b60(local_30 + -0xc,&local_41);
  FUN_002a3b60(local_34 + -0xc,&local_41);
  FUN_002a3b60(local_40 + -0xc,&local_3c);
  return;
}



/* 0x00167210 sys::menu::MenuLevelSelectorCollection::gotMsgTouchDrag */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorCollection::gotMsgTouchDrag(sys::msg::MsgTouchDrag const&) */

void __thiscall
sys::menu::MenuLevelSelectorCollection::gotMsgTouchDrag
          (MenuLevelSelectorCollection *this,MsgTouchDrag *param_1)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_32;
  undefined1 local_31;
  int local_30;
  undefined **local_2c;
  float local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x177219;
  if (this[0x140] == (MenuLevelSelectorCollection)0x0) {
    return;
  }
  iVar4 = EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((iVar4 == 4) ||
     (iVar4 = EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar4 == 3)) {
    iVar4 = *(int *)(this + 0x124);
    if ((uint)(*(int *)(this + 0x128) - iVar4) >> 2 != 0) {
      uVar5 = 0;
      bVar2 = false;
      do {
        piVar1 = *(int **)(iVar4 + uVar5 * 4);
        local_28 = (float)*(int *)(param_1 + 0xc);
        local_2c = (undefined **)(float)*(int *)(param_1 + 8);
        cVar3 = (**(code **)(*piVar1 + 0x2c))(piVar1,&local_2c);
        if ((((cVar3 != '\0') && (*(char *)(*(int *)(this + 4) + 6) != '\0')) &&
            (cVar3 = MenuLevelSelectorButton::hasSlidIn
                               (*(MenuLevelSelectorButton **)(*(int *)(this + 0x124) + uVar5 * 4)),
            cVar3 != '\0')) && (bVar2 = true, *(uint *)(this + 0x13c) != uVar5)) {
          setLevelInfo(this,uVar5);
          *(uint *)(this + 0x13c) = uVar5;
        }
        iVar4 = *(int *)(this + 0x124);
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(*(int *)(this + 0x128) - iVar4 >> 2));
      if (bVar2) goto LAB_00177274;
    }
    FUN_002a5b70(&local_30,&DAT_002ba850,&local_32);
    local_28 = 0.0;
    local_2c = &PTR__MsgHideLevelInfo_0033f8e0;
                    /* try { // try from 00177495 to 00177499 has its CatchHandler @ 0017759a */
    FUN_002a50f0(&local_24,&local_30);
                    /* try { // try from 001774b3 to 001774b7 has its CatchHandler @ 0017757d */
    FUN_002a5b70(local_20,"MsgHideLevelInfo",&local_31);
    iVar4 = *(int *)(this + 4);
                    /* try { // try from 001774c1 to 001774e1 has its CatchHandler @ 0017756d */
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(iVar4 + 0x88),(MsgBase *)&local_2c,
               Msg<sys::msg::MsgHideLevelInfo>::myid);
    local_2c = &PTR__MsgHideLevelInfo_0033f8e0;
    FUN_002a3b60(local_20[0] + -0xc,&local_31);
    FUN_002a3b60(local_24 + -0xc,&local_31);
    FUN_002a3b60(local_30 + -0xc,&local_2c);
    *(undefined4 *)(this + 0x13c) = 0xffffffff;
  }
LAB_00177274:
  if ((this[0x148] != (MenuLevelSelectorCollection)0x0) &&
     (uVar5 = *(int *)(param_1 + 8) - *(int *)(this + 0x14c) >> 0x1f,
     8 < (int)((*(int *)(param_1 + 8) - *(int *)(this + 0x14c) ^ uVar5) - uVar5))) {
    this[0x148] = (MenuLevelSelectorCollection)0x0;
    *(undefined4 *)(this + 0x150) = 0xfffffffd;
    FUN_002a5b70(&local_30,&DAT_002ba850,&local_32);
    local_28 = 0.0;
    local_2c = &PTR__MsgHideLevelInfo_0033f8e0;
                    /* try { // try from 001772e3 to 001772e7 has its CatchHandler @ 0017753f */
    FUN_002a50f0(&local_24,&local_30);
                    /* try { // try from 00177301 to 00177305 has its CatchHandler @ 001775a2 */
    FUN_002a5b70(local_20,"MsgHideLevelInfo",&local_31);
    iVar4 = *(int *)(this + 4);
                    /* try { // try from 0017730f to 0017732f has its CatchHandler @ 0017759c */
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(iVar4 + 0x88),(MsgBase *)&local_2c,
               Msg<sys::msg::MsgHideLevelInfo>::myid);
    local_2c = &PTR__MsgHideLevelInfo_0033f8e0;
    FUN_002a3b60(local_20[0] + -0xc,&local_31);
    FUN_002a3b60(local_24 + -0xc,&local_31);
    FUN_002a3b60(local_30 + -0xc,&local_2c);
  }
  return;
}



/* 0x00167a60 sys::menu::MenuLevelSelectorCollection::MenuLevelSelectorCollection */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorCollection::MenuLevelSelectorCollection(sys::menu::EntityMenu*,
   menuLevelSelectorCollection const&) */

void __thiscall
sys::menu::MenuLevelSelectorCollection::MenuLevelSelectorCollection
          (MenuLevelSelectorCollection *this,EntityMenu *param_1,
          menuLevelSelectorCollection *param_2)

{
  MenuLevelSelectorCollection *pMVar1;
  MenuLevelSelectorCollection *pMVar2;
  int iVar3;
  uint uVar4;
  MenuLevelSelectorButton *this_00;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  uint local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_b0;
  MenuLevelSelectorCollection *local_ac;
  code *local_a8;
  undefined4 local_a4;
  code *local_9c;
  undefined4 local_98;
  MenuLevelSelectorCollection *local_94;
  code *local_90;
  undefined4 local_8c;
  code *local_84;
  undefined4 local_80;
  MenuLevelSelectorCollection *local_7c;
  code *local_78;
  undefined4 local_74;
  code *local_6c;
  undefined4 local_68;
  MenuLevelSelectorCollection *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_54;
  undefined4 local_50;
  MenuLevelSelectorCollection *local_4c;
  code *local_48;
  undefined4 local_44;
  code *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  code *local_30;
  undefined4 local_2c;
  code *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x177a6b;
  MenuScrollableElement::MenuScrollableElement
            ((MenuScrollableElement *)this,param_1,(menuScrollableElement *)(param_2 + 0xc));
  *(undefined4 *)(this + 0x124) = 0;
  iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined ***)this = &PTR__MenuLevelSelectorCollection_0033f908;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 0xffffffff;
  this[0x140] = (MenuLevelSelectorCollection)0x1;
                    /* try { // try from 00177ae6 to 00177bca has its CatchHandler @ 001781df */
  iVar3 = EngineBase::GetPlatform((EngineBase *)(iVar3 + 4));
  if (iVar3 != 1) {
    iVar3 = EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar3 != 4) {
      *(undefined4 *)(this + 0x144) = 200;
      goto LAB_00177b22;
    }
  }
  *(undefined4 *)(this + 0x144) = 400;
LAB_00177b22:
  iVar3 = *(int *)(this + 0x124);
  this[0x148] = (MenuLevelSelectorCollection)0x0;
  iVar6 = *(int *)(param_2 + 4);
  *(undefined4 *)(this + 0x150) = 0xfffffffd;
  this[0x134] = (MenuLevelSelectorCollection)0x0;
  *(undefined4 *)(this + 0x118) = 0;
  local_b0 = 0;
  iVar6 = iVar6 - *(int *)param_2 >> 2;
  uVar7 = iVar6 * -0x73ecade3;
  uVar4 = *(int *)(this + 0x128) - iVar3 >> 2;
  if (uVar4 < uVar7) {
    std::
    vector<sys::menu::MenuLevelSelectorButton*,std::allocator<sys::menu::MenuLevelSelectorButton*>>
    ::_M_fill_insert((vector<sys::menu::MenuLevelSelectorButton*,std::allocator<sys::menu::MenuLevelSelectorButton*>>
                      *)(this + 0x124),*(int *)(this + 0x128),uVar7 - uVar4,&local_b0);
    uVar4 = *(int *)(this + 0x128) - *(int *)(this + 0x124) >> 2;
  }
  else if (uVar7 < uVar4) {
    iVar6 = iVar3 + iVar6 * 0x304d4874;
    *(int *)(this + 0x128) = iVar6;
    uVar4 = iVar6 - iVar3 >> 2;
  }
  if (uVar4 != 0) {
    local_c8 = 0;
    do {
      iVar3 = *(int *)param_2;
      this_00 = operator_new(0x144);
                    /* try { // try from 00177beb to 00177bef has its CatchHandler @ 00178203 */
      MenuLevelSelectorButton::MenuLevelSelectorButton
                (this_00,param_1,(menuLevelSelectorButton *)(local_c8 * 0xd4 + iVar3),local_c8);
      *(MenuLevelSelectorButton **)(*(int *)(this + 0x124) + local_c8 * 4) = this_00;
                    /* try { // try from 00177c21 to 001781ca has its CatchHandler @ 001781df */
      MenuLevelSelectorButton::setAllowZoom
                (*(MenuLevelSelectorButton **)(*(int *)(this + 0x124) + local_c8 * 4),
                 param_2[0xdc] != (menuLevelSelectorCollection)0x0);
      iVar3 = *(int *)(*(int *)(this + 0x124) + local_c8 * 4) + 0x20;
      pvVar5 = operator_new(0x14);
      if (pvVar5 != (void *)0xfffffff8) {
        *(undefined4 *)((int)pvVar5 + 8) = 0;
        *(undefined4 *)((int)pvVar5 + 0xc) = 0;
        *(undefined4 *)((int)pvVar5 + 0x10) = 0;
      }
      FUN_0026a6c0(pvVar5,this + 0x14);
      local_a8 = GotMsgHideAllLevelButtons;
      local_98 = 0;
      local_a4 = 0;
      local_ac = this;
      local_9c = local_a8;
      MsgReceiver::AddGeneralListener
                (&local_c4,iVar3,this + 0x10,Msg<sys::msg::MsgHideAllLevelButtons>::myid,&local_ac,
                 pvVar5,0);
      local_c8 = local_c8 + 1;
      *(undefined4 *)((int)pvVar5 + 0xc) = local_c0;
      *(undefined4 *)((int)pvVar5 + 8) = local_c4;
      *(int *)((int)pvVar5 + 0x10) = iVar3;
    } while (local_c8 < (uint)(*(int *)(this + 0x128) - *(int *)(this + 0x124) >> 2));
  }
  pMVar1 = this + 0x10;
  pMVar2 = this + 0x14;
  iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar5 = operator_new(0x14);
  if (pvVar5 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar5 + 8) = 0;
    *(undefined4 *)((int)pvVar5 + 0xc) = 0;
    *(undefined4 *)((int)pvVar5 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar5,pMVar2);
  local_90 = gotMsgTouchDownLevelCollection;
  local_80 = 0;
  local_8c = 0;
  local_94 = this;
  local_84 = local_90;
  MsgReceiver::AddGeneralListener
            (&local_c4,iVar3,pMVar1,Msg<sys::msg::MsgTouchDown>::myid,&local_94,pvVar5,0);
  *(undefined4 *)((int)pvVar5 + 0xc) = local_c0;
  *(undefined4 *)((int)pvVar5 + 8) = local_c4;
  *(int *)((int)pvVar5 + 0x10) = iVar3;
  pvVar5 = operator_new(0x14);
  if (pvVar5 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar5 + 8) = 0;
    *(undefined4 *)((int)pvVar5 + 0xc) = 0;
    *(undefined4 *)((int)pvVar5 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar5,pMVar2);
  local_78 = GotMsgDeselectButton;
  local_68 = 0;
  local_74 = 0;
  local_7c = this;
  local_6c = local_78;
  MsgReceiver::AddGeneralListener
            (&local_c4,param_1 + 0x88,pMVar1,Msg<sys::msg::MsgDeselectButton>::myid,&local_7c,pvVar5
             ,0);
  *(undefined4 *)((int)pvVar5 + 0xc) = local_c0;
  *(undefined4 *)((int)pvVar5 + 8) = local_c4;
  *(EntityMenu **)((int)pvVar5 + 0x10) = param_1 + 0x88;
  iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar5 = operator_new(0x14);
  if (pvVar5 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar5 + 8) = 0;
    *(undefined4 *)((int)pvVar5 + 0xc) = 0;
    *(undefined4 *)((int)pvVar5 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar5,pMVar2);
  local_54 = 0x29;
  local_50 = 0;
  local_60 = 0x29;
  local_5c = 0;
  local_64 = this;
  MsgReceiver::AddGeneralListener
            (&local_c4,iVar3,pMVar1,Msg<sys::msg::MsgTouchDrag>::myid,&local_64,pvVar5,0);
  *(undefined4 *)((int)pvVar5 + 0xc) = local_c0;
  *(undefined4 *)((int)pvVar5 + 8) = local_c4;
  *(int *)((int)pvVar5 + 0x10) = iVar3;
  iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar5 = operator_new(0x14);
  if (pvVar5 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar5 + 8) = 0;
    *(undefined4 *)((int)pvVar5 + 0xc) = 0;
    *(undefined4 *)((int)pvVar5 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar5,pMVar2);
  local_48 = gotMsgEnableScrollButton;
  local_38 = 0;
  local_44 = 0;
  local_4c = this;
  local_3c = local_48;
  MsgReceiver::AddGeneralListener
            (&local_c4,iVar3,pMVar1,Msg<sys::msg::MsgEnableScrollButton>::myid,&local_4c,pvVar5,0);
  *(undefined4 *)((int)pvVar5 + 0xc) = local_c0;
  *(undefined4 *)((int)pvVar5 + 8) = local_c4;
  *(int *)((int)pvVar5 + 0x10) = iVar3;
  this[0x115] = (MenuLevelSelectorCollection)0x1;
  this[0x116] = (MenuLevelSelectorCollection)0x1;
  uVar4 = (*(int *)(this + 0x128) - *(int *)(this + 0x124) >> 2) * *(int *)(this + 0x144);
  *(float *)(this + 0x118) = (float)(uVar4 >> 0x10) * 65536.0 + (float)(uVar4 & 0xffff);
  MenuElement::enable((MenuElement *)this,false);
  iVar3 = *(int *)(this + 4);
  pvVar5 = operator_new(0x14);
  if (pvVar5 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar5 + 8) = 0;
    *(undefined4 *)((int)pvVar5 + 0xc) = 0;
    *(undefined4 *)((int)pvVar5 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar5,iVar3 + 0x7c);
  local_30 = EntityMenu::GotMsgMenu<sys::msg::MsgDeselectBack>;
  local_34 = *(undefined4 *)(this + 4);
  local_20 = 0;
  local_2c = 0;
  local_24 = local_30;
  MsgReceiver::AddGeneralListener
            (&local_c4,this + 0x20,iVar3 + 0x78,Msg<sys::msg::MsgDeselectBack>::myid,&local_34,
             pvVar5,0);
  *(undefined4 *)((int)pvVar5 + 0xc) = local_c0;
  *(undefined4 *)((int)pvVar5 + 8) = local_c4;
  *(MenuLevelSelectorCollection **)((int)pvVar5 + 0x10) = this + 0x20;
  return;
}



/* 0x00168230 sys::menu::MenuLevelSelectorCollection::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorCollection::tick(float) */

void __thiscall
sys::menu::MenuLevelSelectorCollection::tick(MenuLevelSelectorCollection *this,float param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint local_40;
  float local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 uStack_14;
  
  uVar4 = 0;
  uStack_14 = 0x17823b;
  iVar3 = *(int *)(this + 0x124);
  if ((uint)(*(int *)(this + 0x128) - iVar3) >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar3 + uVar4 * 4);
      uVar4 = uVar4 + 1;
      (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
      iVar3 = *(int *)(this + 0x124);
    } while (uVar4 < (uint)(*(int *)(this + 0x128) - iVar3 >> 2));
  }
  if ((this[0x140] == (MenuLevelSelectorCollection)0x0) ||
     (this[0x134] == (MenuLevelSelectorCollection)0x0)) goto LAB_00178460;
  if (this[0x99] == (MenuLevelSelectorCollection)0x0) {
LAB_001782b7:
    if ((this[0x116] == (MenuLevelSelectorCollection)0x0) && (*(float *)(this + 0xf4) == 0.0)) {
      forceMomentumGoto(this);
      this[0x116] = (MenuLevelSelectorCollection)0x1;
    }
  }
  else {
    fVar5 = *(float *)(this + 0x11c);
    iVar3 = *(int *)(this + 0x124);
    this[0x116] = (MenuLevelSelectorCollection)0x0;
    fVar6 = (*(float *)(this + 0xe4) + fVar5) - *(float *)(this + 0xec);
    *(float *)(this + 0x11c) = fVar6;
    if ((uint)(*(int *)(this + 0x128) - iVar3) >> 2 != 0) {
      uVar4 = 0;
      while( true ) {
        piVar1 = (int *)(iVar3 + uVar4 * 4);
        uVar4 = uVar4 + 1;
        piVar2 = (int *)*piVar1;
        local_20 = piVar2[0x20];
        local_24 = piVar2[0x1f];
        local_28 = *(undefined4 *)(*(int *)(*piVar1 + 0x94) + 100);
        local_2c = (*(float *)(piVar2[0x25] + 0x60) - fVar5) + fVar6;
        (**(code **)(*piVar2 + 0x18))(piVar2,&local_2c,&local_24);
        iVar3 = *(int *)(this + 0x124);
        if ((uint)(*(int *)(this + 0x128) - iVar3 >> 2) <= uVar4) break;
        fVar6 = *(float *)(this + 0x11c);
      }
      if (this[0x99] == (MenuLevelSelectorCollection)0x0) goto LAB_001782b7;
    }
  }
  iVar3 = *(int *)(this + 0x124);
  if ((uint)(*(int *)(this + 0x128) - iVar3) >> 2 != 0) {
    local_40 = 0;
    do {
      piVar1 = *(int **)(iVar3 + local_40 * 4);
      iVar3 = piVar1[0x25];
      fVar5 = (*(float *)(this + 0x7c) - *(float *)(this + 0x118)) * 0.5;
      fVar7 = (*(float *)(this + 0x118) + *(float *)(this + 0x7c)) * 0.5;
      fVar6 = (*(float *)(iVar3 + 0x60) + *(float *)(iVar3 + 0xa8)) - fVar5;
      if (fVar6 < 0.0) {
        local_24 = piVar1[0x1f];
        local_20 = piVar1[0x20];
        local_2c = (fVar7 - *(float *)(iVar3 + 0xa8)) + fVar6;
        local_28 = *(undefined4 *)(iVar3 + 100);
        (**(code **)(*piVar1 + 0x18))(piVar1,&local_2c,&local_24);
      }
      iVar3 = *(int *)(this + 0x124);
      piVar1 = *(int **)(iVar3 + local_40 * 4);
      fVar7 = *(float *)(piVar1[0x25] + 0x60) - fVar7;
      if (0.0 < fVar7) {
        local_2c = fVar5 + fVar7;
        local_20 = piVar1[0x20];
        local_24 = piVar1[0x1f];
        local_28 = *(undefined4 *)(piVar1[0x25] + 100);
        (**(code **)(*piVar1 + 0x18))(piVar1,&local_2c,&local_24);
        iVar3 = *(int *)(this + 0x124);
      }
      local_40 = local_40 + 1;
    } while (local_40 < (uint)(*(int *)(this + 0x128) - iVar3 >> 2));
  }
LAB_00178460:
  MenuScrollableElement::tick((MenuScrollableElement *)this,param_1);
  return;
}



/* 0x00168590 sys::menu::MenuLevelSelectorCollection::updateMomentum */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorCollection::updateMomentum() */

void __thiscall
sys::menu::MenuLevelSelectorCollection::updateMomentum(MenuLevelSelectorCollection *this)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  float local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x178599;
  if ((this[0x99] == (MenuLevelSelectorCollection)0x0) &&
     (iVar2 = *(int *)(this + 0x124), (uint)(*(int *)(this + 0x128) - iVar2) >> 2 != 0)) {
    uVar3 = 0;
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      uVar3 = uVar3 + 1;
      local_24 = piVar1[0x1f];
      local_20 = piVar1[0x20];
      local_2c = *(float *)(piVar1[0x25] + 0x60) + *(float *)(this + 0xf4);
      local_28 = *(undefined4 *)(piVar1[0x25] + 100);
      (**(code **)(*piVar1 + 0x18))(piVar1,&local_2c,&local_24);
      iVar2 = *(int *)(this + 0x124);
    } while (uVar3 < (uint)(*(int *)(this + 0x128) - iVar2 >> 2));
  }
  MenuScrollableElement::updateMomentum((MenuScrollableElement *)this);
  return;
}



/* 0x00168650 sys::menu::MenuLevelSelectorCollection::zeroMomentum */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuLevelSelectorCollection::zeroMomentum() */

void __thiscall
sys::menu::MenuLevelSelectorCollection::zeroMomentum(MenuLevelSelectorCollection *this)

{
  int iVar1;
  
  MenuScrollableElement::zeroMomentum((MenuScrollableElement *)this);
  iVar1 = EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar1 != 4) {
    iVar1 = EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar1 != 3) {
      setLevelInfo(this,*(int *)(this + 0x138));
    }
  }
  return;
}



/* 0x001686c0 sys::menu::MenuMapSelectorButton::buttonReady */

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



/* 0x001686e0 sys::menu::MenuMapSelectorButton::gotMsgZoomPic */

/* sys::menu::MenuMapSelectorButton::gotMsgZoomPic(sys::msg::MsgZoomPic const&) */

void sys::menu::MenuMapSelectorButton::gotMsgZoomPic(MsgZoomPic *param_1)

{
  *(undefined4 *)(param_1 + 0xe0) = 0;
  param_1[0xdc] = (MsgZoomPic)0x1;
  param_1[0xdb] = (MsgZoomPic)0x0;
  return;
}



/* 0x00168700 sys::menu::MenuMapSelectorButton::gotMsgOnMenuLoad */

/* sys::menu::MenuMapSelectorButton::gotMsgOnMenuLoad(sys::msg::MsgOnMenuLoad const&) */

void sys::menu::MenuMapSelectorButton::gotMsgOnMenuLoad(MsgOnMenuLoad *param_1)

{
  *(undefined4 *)(param_1 + 0xe0) = 0;
  param_1[0xdb] = (MsgOnMenuLoad)0x1;
  param_1[0xdc] = (MsgOnMenuLoad)0x0;
  return;
}



/* 0x00168720 sys::menu::MenuMapSelectorButton::~MenuMapSelectorButton */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuMapSelectorButton::~MenuMapSelectorButton() */

void __thiscall
sys::menu::MenuMapSelectorButton::~MenuMapSelectorButton(MenuMapSelectorButton *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0xe4);
  *(undefined ***)this = &PTR__MenuMapSelectorButton_0033f988;
  if (piVar1 != (int *)0x0) {
                    /* try { // try from 00178750 to 00178752 has its CatchHandler @ 00178763 */
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  return;
}



/* 0x00168780 sys::menu::MenuMapSelectorButton::~MenuMapSelectorButton */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuMapSelectorButton::~MenuMapSelectorButton() */

void __thiscall
sys::menu::MenuMapSelectorButton::~MenuMapSelectorButton(MenuMapSelectorButton *this)

{
  ~MenuMapSelectorButton(this);
  operator_delete(this);
  return;
}



/* 0x001687b0 sys::menu::MenuMapSelectorButton::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuMapSelectorButton::tick(float) */

void __thiscall sys::menu::MenuMapSelectorButton::tick(MenuMapSelectorButton *this,float param_1)

{
  uint uVar1;
  float fVar2;
  
  MenuButtonElement::tick((MenuButtonElement *)this,param_1);
  if (this[0xdb] == (MenuMapSelectorButton)0x0) {
    if (this[0xdc] == (MenuMapSelectorButton)0x0) {
      return;
    }
    fVar2 = *(float *)(this + 0xe0);
    *(float *)(this + 0xe0) = param_1 + fVar2;
    fVar2 = (param_1 + fVar2) * 5.0;
    if (1.0 <= fVar2) {
      fVar2 = 1.0;
    }
  }
  else {
    fVar2 = *(float *)(this + 0xe0);
    *(float *)(this + 0xe0) = param_1 + fVar2;
    fVar2 = (param_1 + fVar2) * 5.0;
    if (1.0 <= fVar2) {
      fVar2 = 1.0;
    }
    if (this[0xdc] == (MenuMapSelectorButton)0x0) goto LAB_0017881c;
  }
  fVar2 = 1.0 - fVar2;
LAB_0017881c:
  uVar1 = (int)(fVar2 * 255.0) & 0xff;
  (**(code **)(**(int **)(this + 0x94) + 0x14))(*(int **)(this + 0x94),0xff,0xff,0xff,uVar1);
  (**(code **)(**(int **)(this + 0xe4) + 0x1c))(*(int **)(this + 0xe4),0xff,0xff,0xff,uVar1);
  if (1.0 <= fVar2) {
    this[0xdb] = (MenuMapSelectorButton)0x0;
    this[0xdc] = (MenuMapSelectorButton)0x0;
  }
  return;
}



/* 0x00168900 sys::menu::MenuMapSelectorButton::MenuMapSelectorButton */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuMapSelectorButton::MenuMapSelectorButton(sys::menu::EntityMenu*,
   menuMapSelectorButton const&) */

void __thiscall
sys::menu::MenuMapSelectorButton::MenuMapSelectorButton
          (MenuMapSelectorButton *this,EntityMenu *param_1,menuMapSelectorButton *param_2)

{
  uint uVar1;
  float fVar2;
  void *pvVar3;
  MenuSpriteElement *this_00;
  int *piVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  float fVar9;
  float local_60;
  undefined4 local_54;
  undefined4 local_50;
  MenuMapSelectorButton *local_4c;
  code *local_48;
  undefined4 local_44;
  code *local_3c;
  undefined4 local_38;
  MenuMapSelectorButton *local_34;
  code *local_30;
  undefined4 local_2c;
  code *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x17890b;
  MenuButtonElement::MenuButtonElement((MenuButtonElement *)this,param_1,(menuButton *)param_2);
  iVar6 = *(int *)(this + 4);
  this[0xdb] = (MenuMapSelectorButton)0x0;
  this[0xdc] = (MenuMapSelectorButton)0x0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined ***)this = &PTR__MenuMapSelectorButton_0033f988;
                    /* try { // try from 00178970 to 00178af0 has its CatchHandler @ 00178e4a */
  pvVar3 = operator_new(0x14);
  if (pvVar3 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar3 + 8) = 0;
    *(undefined4 *)((int)pvVar3 + 0xc) = 0;
    *(undefined4 *)((int)pvVar3 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar3,this + 0x14);
  local_48 = gotMsgZoomPic;
  local_38 = 0;
  local_44 = 0;
  local_4c = this;
  local_3c = local_48;
  MsgReceiver::AddGeneralListener
            (&local_54,iVar6 + 0x88,this + 0x10,Msg<sys::msg::MsgZoomPic>::myid,&local_4c,pvVar3,0);
  *(undefined4 *)((int)pvVar3 + 0xc) = local_50;
  *(undefined4 *)((int)pvVar3 + 8) = local_54;
  *(int *)((int)pvVar3 + 0x10) = iVar6 + 0x88;
  pvVar3 = operator_new(0x14);
  if (pvVar3 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar3 + 8) = 0;
    *(undefined4 *)((int)pvVar3 + 0xc) = 0;
    *(undefined4 *)((int)pvVar3 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar3,this + 0x14);
  local_30 = gotMsgOnMenuLoad;
  local_20 = 0;
  local_2c = 0;
  local_34 = this;
  local_24 = local_30;
  MsgReceiver::AddGeneralListener
            (&local_54,param_1 + 0x88,this + 0x10,Msg<sys::msg::MsgOnMenuLoad>::myid,&local_34,
             pvVar3,0);
  *(undefined4 *)((int)pvVar3 + 0xc) = local_50;
  *(undefined4 *)((int)pvVar3 + 8) = local_54;
  *(EntityMenu **)((int)pvVar3 + 0x10) = param_1 + 0x88;
  (**(code **)(**(int **)(this + 0x94) + 0x14))(*(int **)(this + 0x94),0xff,0xff,0xff,0);
  this_00 = operator_new(0x9c);
                    /* try { // try from 00178b0d to 00178b11 has its CatchHandler @ 00178e3b */
  MenuSpriteElement::MenuSpriteElement(this_00,param_1,(menuSprite *)(param_2 + 0xd0));
  *(MenuSpriteElement **)(this + 0xe4) = this_00;
  iVar6 = *(int *)(param_2 + 0x124);
  uVar1 = iVar6 - 1;
  if ((int)uVar1 < 1) goto LAB_00178c93;
  if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar5 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar5 != 0)) {
                    /* try { // try from 00178d31 to 00178d35 has its CatchHandler @ 00178e4e */
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_atexit(PersistentData::~PersistentData,
                 SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
  }
  if (uVar1 < (uint)((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._56_4_ -
                          SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_) >> 3))
  {
    local_60 = *(float *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_ +
                         uVar1 * 8);
  }
  else {
    local_60 = 0.0;
  }
  if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar5 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar5 != 0)) {
                    /* try { // try from 00178c2f to 00178c33 has its CatchHandler @ 00178e52 */
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_atexit(PersistentData::~PersistentData,
                 SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
  }
  if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
    piVar4 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x8c);
  }
  else {
    piVar4 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x98);
  }
  fVar2 = *(float *)(*piVar4 + 0xc + uVar1 * 0x2c);
  if ((int)uVar1 < 0x11) {
LAB_00178ba4:
    cVar7 = '\0';
  }
  else {
    uVar8 = iVar6 - 0x11;
    iVar6 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (uVar8 < (uint)(*(int *)(iVar6 + 0x38) - *(int *)(iVar6 + 0x34) >> 3)) {
      fVar9 = *(float *)(*(int *)(iVar6 + 0x34) + uVar8 * 8);
    }
    else {
      fVar9 = 0.0;
    }
    iVar6 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    piVar4 = (int *)(iVar6 + 0x98);
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      piVar4 = (int *)(iVar6 + 0x8c);
    }
    if (*(float *)(*piVar4 + -0x2b4 + uVar1 * 0x2c) <= fVar9) goto LAB_00178ba4;
    iVar6 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    cVar7 = *(char *)(iVar6 + 0xd4);
  }
  if (local_60 < fVar2) {
                    /* try { // try from 00178bc8 to 00178bca has its CatchHandler @ 00178e4a */
    (**(code **)(**(int **)(this + 0x94) + 0x10))(*(int **)(this + 0x94),0);
    if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
       (iVar6 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar6 != 0)) {
                    /* try { // try from 00178da9 to 00178dad has its CatchHandler @ 00178e1b */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] != '\0') {
                    /* try { // try from 00178df3 to 00178df7 has its CatchHandler @ 00178e4a */
      MenuElement::enable((MenuElement *)this,false);
    }
    if (cVar7 == '\0') {
      return;
    }
                    /* try { // try from 00178d83 to 00178d85 has its CatchHandler @ 00178e4a */
    (**(code **)(**(int **)(this + 0xe4) + 0xc))(*(int **)(this + 0xe4),0);
    return;
  }
  this_00 = *(MenuSpriteElement **)(this + 0xe4);
LAB_00178c93:
                    /* try { // try from 00178ca0 to 00178d1b has its CatchHandler @ 00178e4a */
  (**(code **)(*(int *)this_00 + 0xc))(this_00,0);
  return;
}



/* 0x00168e70 sys::menu::MenuOptionCheckBox::~MenuOptionCheckBox */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuOptionCheckBox::~MenuOptionCheckBox() */

void __thiscall sys::menu::MenuOptionCheckBox::~MenuOptionCheckBox(MenuOptionCheckBox *this)

{
  *(undefined ***)this = &PTR__MenuOptionCheckBox_0033f9e8;
  MenuCheckBox::~MenuCheckBox((MenuCheckBox *)this);
  return;
}



/* 0x00168ea0 sys::menu::MenuOptionCheckBox::~MenuOptionCheckBox */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuOptionCheckBox::~MenuOptionCheckBox() */

void __thiscall sys::menu::MenuOptionCheckBox::~MenuOptionCheckBox(MenuOptionCheckBox *this)

{
  ~MenuOptionCheckBox(this);
  operator_delete(this);
  return;
}



/* 0x00168ed0 sys::menu::MenuOptionCheckBox::MenuOptionCheckBox */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuOptionCheckBox::MenuOptionCheckBox(sys::menu::EntityMenu*, menuOptionCheckbox
   const&) */

void __thiscall
sys::menu::MenuOptionCheckBox::MenuOptionCheckBox
          (MenuOptionCheckBox *this,EntityMenu *param_1,menuOptionCheckbox *param_2)

{
  int iVar1;
  uint uVar2;
  
  MenuCheckBox::MenuCheckBox((MenuCheckBox *)this,param_1,(menuCheckbox *)param_2);
  iVar1 = *(int *)(param_2 + 0x178);
  *(int *)(this + 0xf0) = iVar1;
  *(undefined ***)this = &PTR__MenuOptionCheckBox_0033f9e8;
  if (iVar1 == 0) {
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
      iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar1 != 0) {
                    /* try { // try from 00178fa5 to 00178fa9 has its CatchHandler @ 00179179 */
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_atexit(PersistentData::~PersistentData,
                     SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000)
        ;
      }
    }
    uVar2 = (uint)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x11];
    *(uint *)(this + 0xdc) = uVar2;
  }
  else if (iVar1 == 1) {
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
      iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar1 != 0) {
                    /* try { // try from 001790c1 to 001790c5 has its CatchHandler @ 00179177 */
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_atexit(PersistentData::~PersistentData,
                     SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000)
        ;
      }
    }
    uVar2 = (uint)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x10];
    *(uint *)(this + 0xdc) = uVar2;
  }
  else if (iVar1 == 2) {
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
      iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar1 != 0) {
                    /* try { // try from 00179119 to 0017911d has its CatchHandler @ 00179182 */
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_atexit(PersistentData::~PersistentData,
                     SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000)
        ;
      }
    }
                    /* try { // try from 00179020 to 00179024 has its CatchHandler @ 00179153 */
    uVar2 = PersistentData::dragControls();
    uVar2 = (uVar2 ^ 1) & 0xff;
    *(uint *)(this + 0xdc) = uVar2;
  }
  else if (iVar1 == 9) {
    uVar2 = (uint)game::Global_IsSpeedUp;
    *(uint *)(this + 0xdc) = uVar2;
  }
  else if (iVar1 == 10) {
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
      iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar1 != 0) {
                    /* try { // try from 0017906d to 00179071 has its CatchHandler @ 00179165 */
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_atexit(PersistentData::~PersistentData,
                     SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000)
        ;
      }
    }
    uVar2 = (uint)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x2a];
    *(uint *)(this + 0xdc) = uVar2;
  }
  else {
    uVar2 = *(uint *)(this + 0xdc);
  }
                    /* try { // try from 00178f48 to 00178f4c has its CatchHandler @ 00179153 */
  MenuCheckBox::setActiveOption((MenuCheckBox *)this,uVar2);
  return;
}



/* 0x001691a0 sys::menu::MenuOptionCheckBox::swapState */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuOptionCheckBox::swapState() */

void __thiscall sys::menu::MenuOptionCheckBox::swapState(MenuOptionCheckBox *this)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  float fVar4;
  
  MenuCheckBox::swapState((MenuCheckBox *)this);
  iVar1 = *(int *)(this + 0xf0);
  if (iVar1 == 0) {
    bVar3 = *(int *)(this + 0xdc) == 1;
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
      iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar1 != 0) {
                    /* try { // try from 0017928d to 00179291 has its CatchHandler @ 001794a3 */
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_atexit(PersistentData::~PersistentData,
                     SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000)
        ;
      }
    }
    SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x11] = bVar3;
    if (bVar3) {
      bVar3 = true;
      fVar4 = (float)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._24_4_;
      goto LAB_0017925d;
    }
    bVar3 = true;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        iVar1 = *(int *)(this + 0xdc);
        if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
          iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          if (iVar2 != 0) {
                    /* try { // try from 00179469 to 0017946d has its CatchHandler @ 001794c2 */
            PersistentData::PersistentData
                      ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                      );
            __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
            __cxa_atexit(PersistentData::~PersistentData,
                         SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                         &PTR_LOOP_00344000);
          }
        }
        SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x24] = iVar1 != 1;
      }
      else if (iVar1 == 10) {
        *(undefined4 *)(this + 0xdc) = 1;
        if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
          iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          if (iVar1 != 0) {
                    /* try { // try from 001793a1 to 001793a5 has its CatchHandler @ 001794bb */
            PersistentData::PersistentData
                      ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                      );
            __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
            __cxa_atexit(PersistentData::~PersistentData,
                         SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                         &PTR_LOOP_00344000);
          }
        }
        SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x2a] = 1;
        PersistentData::save
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xac))
                  (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
        return;
      }
      return;
    }
    bVar3 = *(int *)(this + 0xdc) == 1;
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
      iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar1 != 0) {
                    /* try { // try from 00179411 to 00179415 has its CatchHandler @ 001794bd */
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_atexit(PersistentData::~PersistentData,
                     SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000)
        ;
      }
    }
    SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x10] = bVar3;
    if (bVar3) {
      bVar3 = false;
      fVar4 = (float)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._20_4_;
LAB_0017925d:
      audio::SoundManager::SetMasterVolume
                (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,fVar4,bVar3);
      goto LAB_00179236;
    }
    bVar3 = false;
  }
  audio::SoundManager::SetMasterVolume
            (Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,0.0,bVar3);
LAB_00179236:
  PersistentData::save
            ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
  return;
}



/* 0x001694d0 sys::menu::MenuOptionRadio::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuOptionRadio::tick(float) */

void __thiscall sys::menu::MenuOptionRadio::tick(MenuOptionRadio *this,float param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  MenuElement::tick((float)this);
  iVar2 = *(int *)(this + 0xa4);
  if ((uint)(*(int *)(this + 0xa8) - iVar2) >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      uVar3 = uVar3 + 1;
      (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
      iVar2 = *(int *)(this + 0xa4);
    } while (uVar3 < (uint)(*(int *)(this + 0xa8) - iVar2 >> 2));
  }
  return;
}



/* 0x00169550 sys::menu::MenuOptionRadio::setRadioIndex */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuOptionRadio::setRadioIndex(int) */

void __thiscall sys::menu::MenuOptionRadio::setRadioIndex(MenuOptionRadio *this,int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = *(int *)(this + 0xa4);
  if ((uint)(*(int *)(this + 0xa8) - iVar1) >> 2 != 0) {
    do {
      if (uVar2 == param_1) {
        MenuCheckBox::setActiveOption(*(MenuCheckBox **)(iVar1 + param_1 * 4),1);
      }
      else {
        MenuCheckBox::setActiveOption(*(MenuCheckBox **)(iVar1 + uVar2 * 4),0);
      }
      iVar1 = *(int *)(this + 0xa4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(this + 0xa8) - iVar1 >> 2));
  }
  if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
                    /* try { // try from 0017961d to 00179621 has its CatchHandler @ 00179654 */
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_atexit(PersistentData::~PersistentData,
                 SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
  }
  SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._28_4_ = param_1;
  PersistentData::save
            ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
  return;
}



/* 0x00169670 sys::menu::MenuOptionRadio::GotMsgPopupTextResult */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuOptionRadio::GotMsgPopupTextResult(sys::msg::MsgPopupTextResult const&) */

void __thiscall
sys::menu::MenuOptionRadio::GotMsgPopupTextResult(MenuOptionRadio *this,MsgPopupTextResult *param_1)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  int local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x179679;
  if (param_1[8] != (MsgPopupTextResult)0x0) {
    setRadioIndex(this,*(int *)(this + 0xa0));
    uVar1 = *(uint *)(this + 0xa0);
    if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
       (iVar5 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar5 != 0)) {
                    /* try { // try from 00179879 to 0017987d has its CatchHandler @ 001798d1 */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
    cVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance;
    if (uVar1 < 4) {
      SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[uVar1 + 0x25] = 1;
    }
    if ((cVar3 == '\0') &&
       (iVar5 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar5 != 0)) {
                    /* try { // try from 0017981a to 0017981e has its CatchHandler @ 001798e9 */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
    PersistentData::save
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (*(int *)(this + 0xa0) == 1) {
      iVar5 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
      pcVar2 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x24);
      uVar4 = localization::LocalizationManager::getText
                        (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                         _instance,"UNLOCKFLAME_EMAIL_TEXT");
      FUN_002a5b70(local_20,uVar4,&local_2a);
                    /* try { // try from 00179743 to 0017975f has its CatchHandler @ 001798b0 */
      uVar4 = localization::LocalizationManager::getText
                        (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                         _instance,"UNLOCKFLAME_EMAIL_SUBJECT");
      FUN_002a5b70(&local_24,uVar4,&local_2b);
                    /* try { // try from 00179779 to 0017977d has its CatchHandler @ 0017991d */
      FUN_002a5b70(&local_28,"mailinglist@bigbluebubble.com",&local_2c);
                    /* try { // try from 00179799 to 0017979a has its CatchHandler @ 001798eb */
      (*pcVar2)(iVar5,&local_28,&local_24,local_20);
      FUN_002a3b60(local_28 + -0xc,&local_29);
      FUN_002a3b60(local_24 + -0xc,&local_28);
      FUN_002a3b60(local_20[0] + -0xc,&local_24);
    }
  }
  return;
}



/* 0x00169a80 sys::menu::MenuOptionRadio::GotMsgSwapCheckbox */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Removing unreachable block (ram,0x00179de6) */
/* sys::menu::MenuOptionRadio::GotMsgSwapCheckbox(sys::msg::MsgSwapCheckbox const&) */

void __thiscall
sys::menu::MenuOptionRadio::GotMsgSwapCheckbox(MenuOptionRadio *this,MsgSwapCheckbox *param_1)

{
  int *piVar1;
  void *__s1;
  size_t __n;
  size_t sVar2;
  code *pcVar3;
  char cVar4;
  undefined4 uVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  int local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x179a89;
  piVar1 = *(int **)(this + 0xa4);
  iVar10 = *(int *)(this + 0xa8) - (int)piVar1 >> 2;
  if (iVar10 == 0) {
    return;
  }
  uVar9 = iVar10 - 1U & 7;
  __s1 = *(void **)(param_1 + 8);
  __n = *(size_t *)((int)__s1 + -0xc);
  if ((*(size_t *)((int)*(void **)(*piVar1 + 0x60) + -0xc) == __n) &&
     (iVar11 = memcmp(__s1,*(void **)(*piVar1 + 0x60),__n), iVar11 == 0)) {
    iVar11 = 0;
LAB_00179c80:
    *(int *)(this + 0xa0) = iVar11;
    if (iVar11 == 0) {
      setRadioIndex(this,0);
      return;
    }
  }
  else {
    iVar11 = 1;
    if (iVar10 == 1) {
      return;
    }
    iVar7 = iVar11;
    if (uVar9 == 0) goto LAB_00179ba3;
    if (uVar9 == 1) {
LAB_00179b84:
      if ((*(size_t *)((int)*(void **)(piVar1[iVar11] + 0x60) + -0xc) != __n) ||
         (iVar7 = memcmp(__s1,*(void **)(piVar1[iVar11] + 0x60),__n), iVar7 != 0)) {
        iVar7 = iVar11 + 1;
        if (iVar7 == iVar10) {
          return;
        }
LAB_00179ba3:
        do {
          if (*(size_t *)((int)*(void **)(piVar1[iVar7] + 0x60) + -0xc) == __n) {
            iVar8 = memcmp(__s1,*(void **)(piVar1[iVar7] + 0x60),__n);
            iVar11 = iVar7;
            if (iVar8 == 0) break;
            pvVar6 = *(void **)(piVar1[iVar7 + 1] + 0x60);
            if (*(size_t *)((int)pvVar6 + -0xc) == __n) goto LAB_00179f10;
LAB_00179bc6:
            pvVar6 = *(void **)(piVar1[iVar7 + 2] + 0x60);
            sVar2 = *(size_t *)((int)pvVar6 + -0xc);
          }
          else {
            pvVar6 = *(void **)(piVar1[iVar7 + 1] + 0x60);
            if (*(size_t *)((int)pvVar6 + -0xc) != __n) goto LAB_00179bc6;
LAB_00179f10:
            iVar8 = memcmp(__s1,pvVar6,__n);
            iVar11 = iVar7 + 1;
            if (iVar8 == 0) break;
            pvVar6 = *(void **)(piVar1[iVar7 + 2] + 0x60);
            sVar2 = *(size_t *)((int)pvVar6 + -0xc);
          }
          if (sVar2 == __n) {
            iVar11 = iVar7 + 2;
            iVar8 = memcmp(__s1,pvVar6,__n);
            if (iVar8 == 0) break;
          }
          iVar11 = iVar7 + 3;
          if ((*(size_t *)((int)*(void **)(piVar1[iVar11] + 0x60) + -0xc) == __n) &&
             (iVar8 = memcmp(__s1,*(void **)(piVar1[iVar11] + 0x60),__n), iVar8 == 0)) break;
          iVar11 = iVar7 + 4;
          if ((*(size_t *)((int)*(void **)(piVar1[iVar11] + 0x60) + -0xc) == __n) &&
             (iVar8 = memcmp(__s1,*(void **)(piVar1[iVar11] + 0x60),__n), iVar8 == 0)) break;
          iVar11 = iVar7 + 5;
          if ((*(size_t *)((int)*(void **)(piVar1[iVar11] + 0x60) + -0xc) == __n) &&
             (iVar8 = memcmp(__s1,*(void **)(piVar1[iVar11] + 0x60),__n), iVar8 == 0)) break;
          iVar11 = iVar7 + 6;
          if ((*(size_t *)((int)*(void **)(piVar1[iVar11] + 0x60) + -0xc) == __n) &&
             (iVar8 = memcmp(__s1,*(void **)(piVar1[iVar11] + 0x60),__n), iVar8 == 0)) break;
          iVar11 = iVar7 + 7;
          if ((*(size_t *)((int)*(void **)(piVar1[iVar11] + 0x60) + -0xc) == __n) &&
             (iVar8 = memcmp(__s1,*(void **)(piVar1[iVar11] + 0x60),__n), iVar8 == 0)) break;
          iVar7 = iVar7 + 8;
          if (iVar7 == iVar10) {
            return;
          }
        } while( true );
      }
      goto LAB_00179c80;
    }
    if (uVar9 == 2) {
LAB_00179b71:
      if ((*(size_t *)((int)*(void **)(piVar1[iVar11] + 0x60) + -0xc) == __n) &&
         (iVar7 = memcmp(__s1,*(void **)(piVar1[iVar11] + 0x60),__n), iVar7 == 0))
      goto LAB_00179c80;
      iVar11 = iVar11 + 1;
      goto LAB_00179b84;
    }
    if (uVar9 == 3) {
LAB_00179b5e:
      if ((*(size_t *)((int)*(void **)(piVar1[iVar11] + 0x60) + -0xc) == __n) &&
         (iVar7 = memcmp(__s1,*(void **)(piVar1[iVar11] + 0x60),__n), iVar7 == 0))
      goto LAB_00179c80;
      iVar11 = iVar11 + 1;
      goto LAB_00179b71;
    }
    if (uVar9 == 4) {
LAB_00179b4b:
      if ((*(size_t *)((int)*(void **)(piVar1[iVar11] + 0x60) + -0xc) == __n) &&
         (iVar7 = memcmp(__s1,*(void **)(piVar1[iVar11] + 0x60),__n), iVar7 == 0))
      goto LAB_00179c80;
      iVar11 = iVar11 + 1;
      goto LAB_00179b5e;
    }
    if (uVar9 == 5) {
LAB_00179b38:
      if ((*(size_t *)((int)*(void **)(piVar1[iVar11] + 0x60) + -0xc) == __n) &&
         (iVar7 = memcmp(__s1,*(void **)(piVar1[iVar11] + 0x60),__n), iVar7 == 0))
      goto LAB_00179c80;
      iVar11 = iVar11 + 1;
      goto LAB_00179b4b;
    }
    if (uVar9 == 6) {
LAB_00179b25:
      if ((*(size_t *)((int)*(void **)(piVar1[iVar11] + 0x60) + -0xc) == __n) &&
         (iVar7 = memcmp(__s1,*(void **)(piVar1[iVar11] + 0x60),__n), iVar7 == 0))
      goto LAB_00179c80;
      iVar11 = iVar11 + 1;
      goto LAB_00179b38;
    }
    if ((*(size_t *)((int)*(void **)(piVar1[1] + 0x60) + -0xc) != __n) ||
       (iVar7 = memcmp(__s1,*(void **)(piVar1[1] + 0x60),__n), iVar7 != 0)) {
      iVar11 = 2;
      goto LAB_00179b25;
    }
    *(undefined4 *)(this + 0xa0) = 1;
  }
  if (iVar11 == 1) {
    iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(char *)(iVar10 + 0x26) != '\0') goto LAB_00179fe7;
    iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
    pcVar3 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x54);
    FUN_002a5b70(local_20,&DAT_002ba850,&local_2a);
                    /* try { // try from 0017a103 to 0017a107 has its CatchHandler @ 0017a2a4 */
    FUN_002a5b70(&local_24,&DAT_002ba850,&local_2b);
                    /* try { // try from 0017a11d to 0017a139 has its CatchHandler @ 0017a2a2 */
    uVar5 = localization::LocalizationManager::getText
                      (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance
                       ,"UNLOCK_FLAME_1");
    FUN_002a5b70(&local_28,uVar5,&local_2c);
                    /* try { // try from 0017a15d to 0017a15e has its CatchHandler @ 0017a296 */
    (*pcVar3)(iVar10,&local_28,1,&local_24,local_20);
  }
  else if (iVar11 == 2) {
    iVar10 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(char *)(iVar10 + 0x27) != '\0') goto LAB_00179fe7;
    iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
    pcVar3 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x54);
    FUN_002a5b70(local_20,&DAT_002ba850,&local_2a);
                    /* try { // try from 0017a1ba to 0017a1be has its CatchHandler @ 0017a28c */
    FUN_002a5b70(&local_24,&DAT_002ba850,&local_2b);
                    /* try { // try from 0017a1d4 to 0017a1f0 has its CatchHandler @ 0017a288 */
    uVar5 = localization::LocalizationManager::getText
                      (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance
                       ,"UNLOCK_FLAME_3");
    FUN_002a5b70(&local_28,uVar5,&local_2c);
                    /* try { // try from 0017a214 to 0017a215 has its CatchHandler @ 0017a239 */
    (*pcVar3)(iVar10,&local_28,1,&local_24,local_20);
  }
  else {
    if (iVar11 == 3) {
      setRadioIndex(this,3);
      return;
    }
    if (iVar11 != 4) {
      return;
    }
    cVar4 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x30))
                      (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
    if (cVar4 != '\0') {
LAB_00179fe7:
      setRadioIndex(this,*(int *)(this + 0xa0));
      return;
    }
    iVar10 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
    pcVar3 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x54);
    FUN_002a5b70(local_20,&DAT_002ba850,&local_2a);
                    /* try { // try from 00179d0c to 00179d10 has its CatchHandler @ 0017a292 */
    FUN_002a5b70(&local_24,&DAT_002ba850,&local_2b);
                    /* try { // try from 00179d26 to 00179d42 has its CatchHandler @ 0017a290 */
    uVar5 = localization::LocalizationManager::getText
                      (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance
                       ,"UNLOCK_FLAME_5");
    FUN_002a5b70(&local_28,uVar5,&local_2c);
                    /* try { // try from 00179d66 to 00179d67 has its CatchHandler @ 0017a294 */
    (*pcVar3)(iVar10,&local_28,1,&local_24,local_20);
  }
  FUN_002a3b60(local_28 + -0xc,&local_29);
  FUN_002a3b60(local_24 + -0xc,&local_28);
  FUN_002a3b60(local_20[0] + -0xc,&local_24);
  return;
}



/* 0x0016a2c0 sys::menu::MenuOptionRadio::MenuOptionRadio */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuOptionRadio::MenuOptionRadio(sys::menu::EntityMenu*, menuOptionRadio const&) */

void __thiscall
sys::menu::MenuOptionRadio::MenuOptionRadio
          (MenuOptionRadio *this,EntityMenu *param_1,menuOptionRadio *param_2)

{
  vector<game::Flame*,std::allocator<game::Flame*>> *this_00;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  MenuCheckBox *this_01;
  void *pvVar9;
  int iVar10;
  Flame *pFVar11;
  size_t sVar12;
  size_t __n;
  int iVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  longdouble lVar17;
  longdouble lVar18;
  uint local_78;
  float local_74;
  uint local_70;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  SpriteColor local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  Flame *local_4c;
  code *local_48;
  undefined4 local_44;
  code *local_3c;
  undefined4 local_38;
  MenuOptionRadio *local_34;
  code *local_30;
  undefined4 local_2c;
  code *local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x17a2cb;
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)param_2);
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined ***)this = &PTR__MenuOptionRadio_0033fa48;
                    /* try { // try from 0017a375 to 0017a5a0 has its CatchHandler @ 0017b0c8 */
  pvVar7 = operator_new(0x14);
  if (pvVar7 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar7 + 8) = 0;
    *(undefined4 *)((int)pvVar7 + 0xc) = 0;
    *(undefined4 *)((int)pvVar7 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar7,this + 0x14);
  local_48 = GotMsgSwapCheckbox;
  local_38 = 0;
  local_44 = 0;
  local_4c = (Flame *)this;
  local_3c = local_48;
  MsgReceiver::AddGeneralListener
            (&local_64,param_1 + 0x88,this + 0x10,Msg<sys::msg::MsgSwapCheckbox>::myid,&local_4c,
             pvVar7,0);
  *(undefined4 *)((int)pvVar7 + 0xc) = local_60;
  *(undefined4 *)((int)pvVar7 + 8) = local_64;
  *(EntityMenu **)((int)pvVar7 + 0x10) = param_1 + 0x88;
  iVar8 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar7 = operator_new(0x14);
  if (pvVar7 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar7 + 8) = 0;
    *(undefined4 *)((int)pvVar7 + 0xc) = 0;
    *(undefined4 *)((int)pvVar7 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar7,this + 0x14);
  local_30 = GotMsgPopupTextResult;
  local_20 = 0;
  local_2c = 0;
  local_34 = this;
  local_24 = local_30;
  MsgReceiver::AddGeneralListener
            (&local_64,iVar8,this + 0x10,Msg<sys::msg::MsgPopupTextResult>::myid,&local_34,pvVar7,0)
  ;
  *(undefined4 *)((int)pvVar7 + 0xc) = local_60;
  *(undefined4 *)((int)pvVar7 + 8) = local_64;
  *(int *)((int)pvVar7 + 0x10) = iVar8;
  iVar8 = *(int *)(param_2 + 0x34);
  if ((*(int *)(param_2 + 0x38) - iVar8 >> 2) * -0x2b1da461 != 0) {
    local_68 = 0.0;
    do {
      this_01 = operator_new(0xf0);
                    /* try { // try from 0017a5b2 to 0017a5b6 has its CatchHandler @ 0017b06b */
      MenuCheckBox::MenuCheckBox(this_01,param_1,(menuCheckbox *)(iVar8 + (int)local_68 * 0x17c));
      puVar3 = *(undefined4 **)(this + 0xa8);
      if (puVar3 == *(undefined4 **)(this + 0xac)) {
        local_74 = 5.60519e-45;
        uVar16 = (int)puVar3 - *(int *)(this + 0xa4) >> 2;
        if (uVar16 != 0) {
          if ((uVar16 * 2 < uVar16) || (0x3fffffff < uVar16 * 2)) {
            local_74 = -NAN;
          }
          else {
            local_74 = (float)(uVar16 << 3);
          }
        }
        pvVar7 = operator_new((uint)local_74);
        puVar1 = (undefined4 *)((int)pvVar7 + uVar16 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = this_01;
        }
        sVar12 = 0;
        iVar8 = (int)puVar3 - (int)*(void **)(this + 0xa4) >> 2;
        if (iVar8 != 0) {
          sVar12 = iVar8 * 4;
          memmove(pvVar7,*(void **)(this + 0xa4),sVar12);
        }
        pvVar9 = (void *)((int)pvVar7 + sVar12 + 4);
        iVar8 = *(int *)(this + 0xa8) - (int)puVar3 >> 2;
        if (iVar8 == 0) {
          pvVar5 = *(void **)(this + 0xa4);
        }
        else {
          sVar12 = iVar8 * 4;
          memmove(pvVar9,puVar3,sVar12);
          pvVar5 = *(void **)(this + 0xa4);
          pvVar9 = (void *)((int)pvVar9 + sVar12);
        }
        if (pvVar5 != (void *)0x0) {
          operator_delete(pvVar5);
        }
        *(void **)(this + 0xa8) = pvVar9;
        *(void **)(this + 0xa4) = pvVar7;
        *(int *)(this + 0xac) = (int)pvVar7 + (int)local_74;
      }
      else {
        if (puVar3 == (undefined4 *)0x0) {
          iVar8 = 0;
        }
        else {
          *puVar3 = this_01;
          iVar8 = *(int *)(this + 0xa8);
        }
        *(int *)(this + 0xa8) = iVar8 + 4;
      }
      iVar8 = (int)local_68 * 0x17c + *(int *)(param_2 + 0x34);
      puVar3 = *(undefined4 **)(this + 0xb4);
      if (puVar3 == *(undefined4 **)(this + 0xb8)) {
        local_70 = 4;
        uVar16 = (int)puVar3 - *(int *)(this + 0xb0) >> 2;
        if (uVar16 != 0) {
          if ((uVar16 * 2 < uVar16) || (0x3fffffff < uVar16 * 2)) {
            local_70 = 0xfffffffc;
          }
          else {
            local_70 = uVar16 << 3;
          }
        }
        pvVar9 = operator_new(local_70);
        pvVar7 = *(void **)(this + 0xb0);
        iVar10 = (int)puVar3 - (int)pvVar7 >> 2;
        puVar1 = (undefined4 *)((int)pvVar9 + uVar16 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *(undefined4 *)(iVar8 + 0x178);
        }
        sVar12 = 0;
        if (iVar10 != 0) {
          sVar12 = iVar10 * 4;
          memmove(pvVar9,pvVar7,sVar12);
        }
        pvVar7 = (void *)((int)pvVar9 + sVar12 + 4);
        iVar8 = *(int *)(this + 0xb4) - (int)puVar3 >> 2;
        if (iVar8 == 0) {
          pvVar5 = *(void **)(this + 0xb0);
        }
        else {
          sVar12 = iVar8 * 4;
          memmove(pvVar7,puVar3,sVar12);
          pvVar5 = *(void **)(this + 0xb0);
          pvVar7 = (void *)((int)pvVar7 + sVar12);
        }
        if (pvVar5 != (void *)0x0) {
          operator_delete(pvVar5);
        }
        *(void **)(this + 0xb4) = pvVar7;
        *(void **)(this + 0xb0) = pvVar9;
        *(uint *)(this + 0xb8) = (int)pvVar9 + local_70;
      }
      else {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *(undefined4 *)(iVar8 + 0x178);
        }
        *(undefined4 **)(this + 0xb4) = puVar3 + 1;
      }
      pvVar7 = *(void **)(*(int *)(*(int *)(this + 0xa4) + (int)local_68 * 4) + 0xec);
      iVar8 = *(int *)((int)pvVar7 + 0x10);
      if (*(int *)(iVar8 + 0x2c) == 0) {
        iVar10 = iVar8 + 0x10;
        if (*(int *)(iVar8 + 0x14) != 0) {
          iVar6 = *(int *)(iVar8 + 0x14);
          iVar13 = iVar10;
          do {
            while (iVar14 = iVar6, *(int *)(iVar14 + 0x10) < *(int *)((int)pvVar7 + 0xc)) {
              piVar15 = (int *)(iVar14 + 0xc);
              iVar6 = *piVar15;
              iVar14 = iVar13;
              if (*piVar15 == 0) goto LAB_0017a675;
            }
            iVar6 = *(int *)(iVar14 + 8);
            iVar13 = iVar14;
          } while (*(int *)(iVar14 + 8) != 0);
LAB_0017a675:
          if ((iVar10 != iVar14) && (*(int *)(iVar14 + 0x10) <= *(int *)((int)pvVar7 + 0xc))) {
            pvVar9 = *(void **)((int)pvVar7 + 8);
            FUN_0026a6e0(pvVar9);
            operator_delete(pvVar9);
            if (*(int *)(iVar14 + 0x14) == iVar14 + 0x14) {
              pvVar9 = (void *)FUN_0026a230(iVar14,iVar10);
              if ((int *)((int)pvVar9 + 0x14) != *(int **)((int)pvVar9 + 0x14)) {
                piVar15 = *(int **)((int)pvVar9 + 0x14);
                while( true ) {
                  piVar4 = (int *)*piVar15;
                  operator_delete(piVar15);
                  if ((int *)((int)pvVar9 + 0x14) == piVar4) break;
                  piVar15 = piVar4;
                }
              }
              operator_delete(pvVar9);
              *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + -1;
            }
          }
        }
      }
      else {
        *(undefined1 *)(*(int *)((int)pvVar7 + 8) + 0x1c) = 1;
        pvVar9 = operator_new(0x10);
        if (pvVar9 != (void *)0xfffffff8) {
          uVar2 = *(undefined4 *)((int)pvVar7 + 0xc);
          *(undefined4 *)((int)pvVar9 + 8) = *(undefined4 *)((int)pvVar7 + 8);
          *(undefined4 *)((int)pvVar9 + 0xc) = uVar2;
        }
        FUN_0026a6c0(pvVar9,iVar8 + 0x24);
      }
      FUN_0026a6e0(pvVar7);
      operator_delete(pvVar7);
      uVar2 = *(undefined4 *)(*(int *)(this + 0xa4) + (int)local_68 * 4);
      puVar3 = *(undefined4 **)(param_1 + 0x1c);
      if (puVar3 == *(undefined4 **)(param_1 + 0x20)) {
        local_70 = 4;
        uVar16 = (int)puVar3 - *(int *)(param_1 + 0x18) >> 2;
        if (uVar16 != 0) {
          if ((uVar16 * 2 < uVar16) || (0x3fffffff < uVar16 * 2)) {
            local_70 = 0xfffffffc;
          }
          else {
            local_70 = uVar16 << 3;
          }
        }
                    /* try { // try from 0017a741 to 0017aa0e has its CatchHandler @ 0017b0c8 */
        pvVar7 = operator_new(local_70);
        puVar1 = (undefined4 *)((int)pvVar7 + uVar16 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = uVar2;
        }
        sVar12 = 0;
        iVar8 = (int)puVar3 - (int)*(void **)(param_1 + 0x18) >> 2;
        if (iVar8 != 0) {
          sVar12 = iVar8 * 4;
          memmove(pvVar7,*(void **)(param_1 + 0x18),sVar12);
        }
        pvVar9 = (void *)((int)pvVar7 + sVar12 + 4);
        iVar8 = *(int *)(param_1 + 0x1c) - (int)puVar3 >> 2;
        if (iVar8 == 0) {
          pvVar5 = *(void **)(param_1 + 0x18);
        }
        else {
          sVar12 = iVar8 * 4;
          memmove(pvVar9,puVar3,sVar12);
          pvVar9 = (void *)((int)pvVar9 + sVar12);
          pvVar5 = *(void **)(param_1 + 0x18);
        }
        if (pvVar5 != (void *)0x0) {
          operator_delete(pvVar5);
        }
        *(void **)(param_1 + 0x1c) = pvVar9;
        *(void **)(param_1 + 0x18) = pvVar7;
        *(uint *)(param_1 + 0x20) = (int)pvVar7 + local_70;
      }
      else {
        if (puVar3 == (undefined4 *)0x0) {
          iVar8 = 0;
        }
        else {
          *puVar3 = uVar2;
          iVar8 = *(int *)(param_1 + 0x1c);
        }
        *(int *)(param_1 + 0x1c) = iVar8 + 4;
      }
      local_68 = (float)((int)local_68 + 1);
      iVar8 = *(int *)(param_2 + 0x34);
    } while ((uint)local_68 < (uint)((*(int *)(param_2 + 0x38) - iVar8 >> 2) * -0x2b1da461));
  }
  this[0xbc] = (MenuOptionRadio)0x0;
  iVar8 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  MenuCheckBox::setActiveOption
            (*(MenuCheckBox **)(*(int *)(this + 0xa4) + *(int *)(iVar8 + 0x1c) * 4),1);
  iVar8 = EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((iVar8 == 1) ||
     (iVar8 = EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar8 == 4)) {
    local_74 = 2.0;
  }
  else {
    local_74 = 1.0;
  }
  iVar8 = *(int *)(param_2 + 0x40);
  if (*(int *)(param_2 + 0x44) == iVar8) {
    iVar8 = EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar8 == 4) {
      local_68 = 145.0;
    }
    else {
      iVar8 = EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      local_68 = 240.0;
      if (iVar8 == 2) {
        local_68 = 170.0;
      }
    }
    local_4f = (SpriteColor)0xff;
    local_4e = 0xff;
    local_4d = 0xff;
                    /* try { // try from 0017ab25 to 0017ab3b has its CatchHandler @ 0017b142 */
    lVar17 = (longdouble)UIScale::y(local_68);
    lVar18 = (longdouble)UIScale::x(65.0);
    local_34 = (MenuOptionRadio *)(float)lVar18;
    local_30 = (code *)(float)lVar17;
                    /* try { // try from 0017ab53 to 0017ab57 has its CatchHandler @ 0017b13d */
    pFVar11 = operator_new(0x2c);
                    /* try { // try from 0017ab8b to 0017ab8f has its CatchHandler @ 0017b125 */
    game::Flame::Flame(pFVar11,&local_4f,(TVector *)&local_34,101.0,0,(Gfx *)0x0,false);
    this_00 = (vector<game::Flame*,std::allocator<game::Flame*>> *)(this + 0x94);
    local_4c = pFVar11;
                    /* try { // try from 0017aba3 to 0017aba7 has its CatchHandler @ 0017b13d */
    std::vector<game::Flame*,std::allocator<game::Flame*>>::push_back(this_00,&local_4c);
    local_4f = (SpriteColor)0xff;
    local_4e = 0xff;
    local_4d = 0xff;
                    /* try { // try from 0017abbe to 0017abd1 has its CatchHandler @ 0017b117 */
    lVar17 = (longdouble)UIScale::y(local_68);
    lVar18 = (longdouble)UIScale::x(125.0);
    local_34 = (MenuOptionRadio *)(float)lVar18;
    local_30 = (code *)(float)lVar17;
                    /* try { // try from 0017abf0 to 0017abf4 has its CatchHandler @ 0017b112 */
    pFVar11 = operator_new(0x2c);
                    /* try { // try from 0017ac2b to 0017ac2f has its CatchHandler @ 0017b105 */
    game::Flame::Flame(pFVar11,&local_4f,(TVector *)&local_34,101.0,1,(Gfx *)0x0,false);
    local_4c = pFVar11;
                    /* try { // try from 0017ac40 to 0017ac44 has its CatchHandler @ 0017b112 */
    std::vector<game::Flame*,std::allocator<game::Flame*>>::push_back(this_00,&local_4c);
    local_4f = (SpriteColor)0xff;
    local_4e = 0xff;
    local_4d = 0xff;
                    /* try { // try from 0017ac5b to 0017ac6e has its CatchHandler @ 0017b0f6 */
    lVar17 = (longdouble)UIScale::y(local_68);
    lVar18 = (longdouble)UIScale::x(190.0);
    local_34 = (MenuOptionRadio *)(float)lVar18;
    local_30 = (code *)(float)lVar17;
                    /* try { // try from 0017ac8d to 0017ac91 has its CatchHandler @ 0017b0f4 */
    pFVar11 = operator_new(0x2c);
                    /* try { // try from 0017acc8 to 0017accc has its CatchHandler @ 0017b0f2 */
    game::Flame::Flame(pFVar11,&local_4f,(TVector *)&local_34,101.0,2,(Gfx *)0x0,false);
    local_4c = pFVar11;
                    /* try { // try from 0017acdd to 0017ace1 has its CatchHandler @ 0017b0f4 */
    std::vector<game::Flame*,std::allocator<game::Flame*>>::push_back(this_00,&local_4c);
    local_4f = (SpriteColor)0xff;
    local_4e = 0xff;
    local_4d = 0xff;
                    /* try { // try from 0017acf8 to 0017ad0b has its CatchHandler @ 0017b0ee */
    lVar17 = (longdouble)UIScale::y(local_68);
    lVar18 = (longdouble)UIScale::x(255.0);
    local_34 = (MenuOptionRadio *)(float)lVar18;
    local_30 = (code *)(float)lVar17;
                    /* try { // try from 0017ad2a to 0017ad2e has its CatchHandler @ 0017b0ec */
    pFVar11 = operator_new(0x2c);
                    /* try { // try from 0017ad65 to 0017ad69 has its CatchHandler @ 0017b0db */
    game::Flame::Flame(pFVar11,&local_4f,(TVector *)&local_34,101.0,3,(Gfx *)0x0,false);
    local_4c = pFVar11;
                    /* try { // try from 0017ad7a to 0017ad7e has its CatchHandler @ 0017b0ec */
    std::vector<game::Flame*,std::allocator<game::Flame*>>::push_back(this_00,&local_4c);
  }
  else {
    local_68 = 0.0;
    if ((uint)(*(int *)(param_2 + 0x44) - iVar8) >> 4 != 0) {
      do {
        local_4c = (Flame *)CONCAT13(local_4c._3_1_,0xffffff);
        piVar15 = (int *)((int)local_68 * 0x10 + iVar8);
        local_30 = (code *)(float)piVar15[2];
        local_34 = (MenuOptionRadio *)(float)piVar15[1];
        iVar8 = piVar15[3];
        iVar10 = *piVar15;
        pFVar11 = operator_new(0x2c);
                    /* try { // try from 0017aa44 to 0017aa48 has its CatchHandler @ 0017b0ca */
        game::Flame::Flame(pFVar11,(SpriteColor *)&local_4c,(TVector *)&local_34,(float)iVar8,iVar10
                           ,(Gfx *)0x0,false);
        puVar3 = *(undefined4 **)(this + 0x98);
        if (puVar3 == *(undefined4 **)(this + 0x9c)) {
          local_78 = 4;
          uVar16 = (int)puVar3 - *(int *)(this + 0x94) >> 2;
          if (uVar16 != 0) {
            if ((uVar16 * 2 < uVar16) || (0x3fffffff < uVar16 * 2)) {
              local_78 = 0xfffffffc;
            }
            else {
              local_78 = uVar16 << 3;
            }
          }
                    /* try { // try from 0017aa89 to 0017aa8d has its CatchHandler @ 0017b0c8 */
          pvVar7 = operator_new(local_78);
          puVar1 = (undefined4 *)((int)pvVar7 + uVar16 * 4);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = pFVar11;
          }
          sVar12 = 0;
          iVar8 = (int)puVar3 - (int)*(void **)(this + 0x94) >> 2;
          if (iVar8 != 0) {
            sVar12 = iVar8 * 4;
            memmove(pvVar7,*(void **)(this + 0x94),sVar12);
          }
          __n = 0;
          pvVar9 = (void *)((int)pvVar7 + sVar12 + 4);
          iVar8 = *(int *)(this + 0x98) - (int)puVar3 >> 2;
          if (iVar8 != 0) {
            __n = iVar8 * 4;
            memmove(pvVar9,puVar3,__n);
          }
          if (*(void **)(this + 0x94) != (void *)0x0) {
            operator_delete(*(void **)(this + 0x94));
          }
          *(size_t *)(this + 0x98) = (int)pvVar9 + __n;
          *(void **)(this + 0x94) = pvVar7;
          *(uint *)(this + 0x9c) = (int)pvVar7 + local_78;
        }
        else {
          if (puVar3 == (undefined4 *)0x0) {
            iVar8 = 0;
          }
          else {
            *puVar3 = pFVar11;
            iVar8 = *(int *)(this + 0x98);
          }
          *(int *)(this + 0x98) = iVar8 + 4;
        }
        local_68 = (float)((int)local_68 + 1);
        iVar8 = *(int *)(param_2 + 0x40);
      } while ((uint)local_68 < (uint)(*(int *)(param_2 + 0x44) - iVar8 >> 4));
    }
  }
  iVar8 = *(int *)(this + 0x94);
  if ((uint)(*(int *)(this + 0x98) - iVar8) >> 2 != 0) {
    uVar16 = 0;
    do {
                    /* try { // try from 0017adb1 to 0017afe4 has its CatchHandler @ 0017b0c8 */
      game::Flame::setScale(*(Flame **)(iVar8 + uVar16 * 4),local_74);
      game::Flame::setRotation(*(Flame **)(*(int *)(this + 0x94) + uVar16 * 4),0.0);
      iVar8 = *(int *)(this + 0x94);
      uVar16 = uVar16 + 1;
    } while (uVar16 < (uint)(*(int *)(this + 0x98) - iVar8 >> 2));
  }
  return;
}



/* 0x0016b150 sys::menu::MenuOptionRadio::~MenuOptionRadio */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuOptionRadio::~MenuOptionRadio() */

void __thiscall sys::menu::MenuOptionRadio::~MenuOptionRadio(MenuOptionRadio *this)

{
  Flame *this_00;
  int iVar1;
  uint uVar2;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x17b15b;
  iVar1 = *(int *)(this + 0x94);
  *(undefined ***)this = &PTR__MenuOptionRadio_0033fa48;
  if ((uint)(*(int *)(this + 0x98) - iVar1) >> 2 != 0) {
    uVar2 = 0;
    do {
      this_00 = *(Flame **)(iVar1 + uVar2 * 4);
      if (this_00 != (Flame *)0x0) {
                    /* try { // try from 0017b19a to 0017b19e has its CatchHandler @ 0017b235 */
        game::Flame::~Flame(this_00);
        operator_delete(this_00);
      }
      iVar1 = *(int *)(this + 0x94);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(this + 0x98) - iVar1 >> 2));
  }
  if (*(void **)(this + 0xb0) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xb0));
  }
  if (*(void **)(this + 0xa4) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xa4));
  }
  if (*(void **)(this + 0x94) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x94));
  }
  *(undefined ***)this = &PTR__MenuElement_0033f5c8;
  FUN_002a3b60(*(int *)(this + 0x60) + -0xc,local_1d);
                    /* try { // try from 0017b21c to 0017b220 has its CatchHandler @ 0017b27d */
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  MsgListener::~MsgListener((MsgListener *)(this + 0x10));
  return;
}



/* 0x0016b2a0 sys::menu::MenuOptionRadio::~MenuOptionRadio */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuOptionRadio::~MenuOptionRadio() */

void __thiscall sys::menu::MenuOptionRadio::~MenuOptionRadio(MenuOptionRadio *this)

{
  ~MenuOptionRadio(this);
  operator_delete(this);
  return;
}



/* 0x0016b2d0 sys::menu::MenuPackSelectorButton::~MenuPackSelectorButton */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuPackSelectorButton::~MenuPackSelectorButton() */

void __thiscall
sys::menu::MenuPackSelectorButton::~MenuPackSelectorButton(MenuPackSelectorButton *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0xe0);
  *(undefined ***)this = &PTR__MenuPackSelectorButton_0033fa88;
  if (piVar1 != (int *)0x0) {
                    /* try { // try from 0017b300 to 0017b314 has its CatchHandler @ 0017b325 */
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0xe4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  return;
}



/* 0x0016b340 sys::menu::MenuPackSelectorButton::~MenuPackSelectorButton */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuPackSelectorButton::~MenuPackSelectorButton() */

void __thiscall
sys::menu::MenuPackSelectorButton::~MenuPackSelectorButton(MenuPackSelectorButton *this)

{
  ~MenuPackSelectorButton(this);
  operator_delete(this);
  return;
}



/* 0x0016b370 sys::menu::MenuPackSelectorButton::MenuPackSelectorButton */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuPackSelectorButton::MenuPackSelectorButton(sys::menu::EntityMenu*,
   menuLevelSelectorButton const&) */

void __thiscall
sys::menu::MenuPackSelectorButton::MenuPackSelectorButton
          (MenuPackSelectorButton *this,EntityMenu *param_1,menuLevelSelectorButton *param_2)

{
  char cVar1;
  GfxSprite *pGVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float local_40;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x17b379;
  MenuButtonElement::MenuButtonElement((MenuButtonElement *)this,param_1,(menuButton *)param_2);
  uVar6 = *(uint *)(param_2 + 0xd0);
  *(undefined ***)this = &PTR__MenuPackSelectorButton_0033fa88;
  cVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance;
  *(uint *)(this + 0xdc) = uVar6;
  uVar5 = uVar6;
  if (cVar1 == '\0') {
    iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar4 != 0) {
                    /* try { // try from 0017b921 to 0017b925 has its CatchHandler @ 0017ba2d */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
    uVar5 = *(uint *)(this + 0xdc);
    cVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance;
  }
  if (uVar6 < (uint)((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._104_4_ -
                          SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._100_4_) >> 3)
     ) {
    local_40 = *(float *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._100_4_ +
                         uVar6 * 8);
  }
  else {
    local_40 = 0.0;
  }
  if ((cVar1 == '\0') &&
     (iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar4 != 0)) {
                    /* try { // try from 0017b7ba to 0017b7be has its CatchHandler @ 0017ba5b */
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_atexit(PersistentData::~PersistentData,
                 SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
  }
  if (local_40 <
      *(float *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._164_4_ + 0x14 +
                uVar5 * 0x2c)) {
    iVar4 = *(int *)(this + 0xdc);
    if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
       (iVar3 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar3 != 0)) {
                    /* try { // try from 0017b963 to 0017b967 has its CatchHandler @ 0017ba0b */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
    uVar6 = 0x1e;
    if (local_40 <
        *(float *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._164_4_ + 0x10 +
                  iVar4 * 0x2c)) {
      iVar4 = *(int *)(this + 0xdc);
      if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
         (iVar3 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
         iVar3 != 0)) {
                    /* try { // try from 0017b9cb to 0017b9cf has its CatchHandler @ 0017ba2b */
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_atexit(PersistentData::~PersistentData,
                     SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000)
        ;
      }
      uVar6 = ~-(uint)(local_40 <
                      *(float *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._164_4_
                                 + 0xc + iVar4 * 0x2c)) & 0x11;
    }
  }
  else {
    uVar6 = 0x30;
  }
                    /* try { // try from 0017b431 to 0017b435 has its CatchHandler @ 0017bac2 */
  FUN_002a5b70(&local_30,"gfx/lvlsel_coins",&local_28);
                    /* try { // try from 0017b44f to 0017b453 has its CatchHandler @ 0017babe */
  FUN_002a5b70(&local_2c,&DAT_002ba850,&local_24);
                    /* try { // try from 0017b45b to 0017b45f has its CatchHandler @ 0017baba */
  pGVar2 = operator_new(0xe0);
                    /* try { // try from 0017b475 to 0017b479 has its CatchHandler @ 0017ba7d */
  gfx::GfxSprite::GfxSprite(pGVar2,(string *)&local_30,(string *)&local_2c);
  *(GfxSprite **)(this + 0xe0) = pGVar2;
  FUN_002a3b60(local_2c + -0xc,local_20);
  FUN_002a3b60(local_30 + -0xc,local_20);
                    /* try { // try from 0017b4d1 to 0017b585 has its CatchHandler @ 0017bac2 */
  gfx::GfxSprite::SetMask
            (*(GfxSprite **)(this + 0xe0),0,0,uVar6,*(int *)(*(GfxSprite **)(this + 0xe0) + 0xa4));
  (**(code **)(**(int **)(this + 0xe0) + 0x10))(*(int **)(this + 0xe0),1);
  (**(code **)(**(int **)(this + 0xe0) + 0xc))
            (*(int **)(this + 0xe0),*(float *)(*(int *)(this + 0x94) + 0x6c) - 3.0);
  (**(code **)(**(int **)(this + 0xe0) + 8))
            (*(int **)(this + 0xe0),*(undefined4 *)(*(int *)(this + 0x94) + 0x60),
             *(undefined4 *)(*(int *)(this + 0x94) + 100));
  (**(code **)(**(int **)(this + 0xe0) + 0x28))
            (*(int **)(this + 0xe0),*(undefined4 *)(*(int *)(this + 0x94) + 0x70),
             *(undefined4 *)(*(int *)(this + 0x94) + 0x74));
  FUN_002a5b70(&local_28,"gfx/menus/lock",&local_30);
                    /* try { // try from 0017b59f to 0017b5a3 has its CatchHandler @ 0017ba62 */
  FUN_002a5b70(&local_24,&DAT_002ba850,&local_2c);
                    /* try { // try from 0017b5ab to 0017b5af has its CatchHandler @ 0017bafd */
  pGVar2 = operator_new(0xe0);
                    /* try { // try from 0017b5c5 to 0017b5c9 has its CatchHandler @ 0017bad5 */
  gfx::GfxSprite::GfxSprite(pGVar2,(string *)&local_28,(string *)&local_24);
  *(GfxSprite **)(this + 0xe4) = pGVar2;
  FUN_002a3b60(local_24 + -0xc,local_20);
  FUN_002a3b60(local_28 + -0xc,local_20);
                    /* try { // try from 0017b62e to 0017b69d has its CatchHandler @ 0017bac2 */
  (**(code **)(**(int **)(this + 0xe4) + 8))
            (*(int **)(this + 0xe4),*(float *)(*(int *)(this + 0x94) + 0x60) + 5.0,
             *(float *)(*(int *)(this + 0x94) + 100) + 5.0);
  (**(code **)(**(int **)(this + 0xe4) + 0xc))
            (*(int **)(this + 0xe4),*(float *)(*(int *)(this + 0x94) + 0x6c) - 4.0);
  (**(code **)(**(int **)(this + 0xe4) + 0x28))(*(int **)(this + 0xe4),0x3f000000,0x3f000000);
  iVar4 = *(int *)(this + 0xdc);
  FUN_002a5b70(local_20,"pack_levels",&local_28);
  if ((SingletonStatic<store::Store>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar3 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar3 != 0)) {
                    /* try { // try from 0017b859 to 0017b85d has its CatchHandler @ 0017ba32 */
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance = &PTR__Store_0033cf08;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    __cxa_atexit(store::Store::~Store,&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                 &PTR_LOOP_00344000);
  }
                    /* try { // try from 0017b6c2 to 0017b6c6 has its CatchHandler @ 0017bac9 */
  cVar1 = store::StoreBase::HaveItem
                    ((StoreBase *)&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     (string *)local_20,iVar4);
  FUN_002a3b60(local_20[0] + -0xc,&local_24);
  if (cVar1 == '\0') {
    if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
       (iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar4 != 0)) {
                    /* try { // try from 0017b8b9 to 0017b8bd has its CatchHandler @ 0017ba5d */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] == '\0') {
                    /* try { // try from 0017b80b to 0017b80d has its CatchHandler @ 0017bac2 */
      (**(code **)(**(int **)(this + 0xe4) + 0x10))(*(int **)(this + 0xe4),1);
      return;
    }
  }
                    /* try { // try from 0017b71b to 0017b71d has its CatchHandler @ 0017bac2 */
  (**(code **)(**(int **)(this + 0xe4) + 0x10))(*(int **)(this + 0xe4),0);
  return;
}



/* 0x0016bb20 sys::menu::MenuResizableBox::setVisible */

/* sys::menu::MenuResizableBox::setVisible(bool) */

void __thiscall sys::menu::MenuResizableBox::setVisible(MenuResizableBox *this,bool param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar2 = *(int *)(this + 0xe4);
  if ((uint)(*(int *)(this + 0xe8) - iVar2) >> 2 != 0) {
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



/* 0x0016bba0 sys::menu::MenuResizableBox::choosePiece */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuResizableBox::choosePiece(int, int, int, int) */

int sys::menu::MenuResizableBox::choosePiece(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  int in_stack_00000014;
  int in_stack_00000018;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x17bba9;
  if (param_3 == 0 && param_4 == 0) {
    FUN_002a5b70(param_1,&DAT_002bb81f,local_1d);
    return param_1;
  }
  bVar1 = param_3 == in_stack_00000014;
  if ((bVar1) && (param_4 == 0)) {
    FUN_002a5b70(param_1,&DAT_002bb822,local_1d);
    return param_1;
  }
  if ((in_stack_00000014 <= param_3 || param_3 < 1) || (param_4 != 0)) {
    bVar2 = param_4 != in_stack_00000018;
    if ((param_3 == 0) && (!bVar2)) {
      FUN_002a5b70(param_1,&DAT_002bb828,local_1d);
      return param_1;
    }
    if ((!bVar1) || (bVar2)) {
      if ((in_stack_00000014 <= param_3 || param_3 < 1) || (bVar2)) {
        if ((param_3 != 0) || (param_4 < 1)) {
          if ((bVar1) && ((param_4 >= 1 && (param_4 < in_stack_00000018)))) {
            FUN_002a5b70(param_1,&DAT_002bb834,local_1d);
            return param_1;
          }
        }
        else if (param_4 < in_stack_00000018) {
          FUN_002a5b70(param_1,&DAT_002bb831,local_1d);
          return param_1;
        }
        FUN_002a5b70(param_1,&DAT_002bb837,local_1d);
      }
      else {
        FUN_002a5b70(param_1,&DAT_002bb82e,local_1d);
      }
    }
    else {
      FUN_002a5b70(param_1,&DAT_002bb82b,local_1d);
    }
  }
  else {
    FUN_002a5b70(param_1,&DAT_002bb825,local_1d);
  }
  return param_1;
}



/* 0x0016bdc0 sys::menu::MenuResizableBox::showButtonDown */

/* sys::menu::MenuResizableBox::showButtonDown() */

void __thiscall sys::menu::MenuResizableBox::showButtonDown(MenuResizableBox *this)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if ((this[0x100] != (MenuResizableBox)0x0) &&
     (iVar2 = *(int *)(this + 0xe4), (uint)(*(int *)(this + 0xe8) - iVar2) >> 2 != 0)) {
    uVar3 = 0;
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      (**(code **)(*piVar1 + 0x10))(piVar1,0);
      piVar1 = *(int **)(*(int *)(this + 0xf0) + uVar3 * 4);
      uVar3 = uVar3 + 1;
      (**(code **)(*piVar1 + 0x10))(piVar1,1);
      iVar2 = *(int *)(this + 0xe4);
    } while (uVar3 < (uint)(*(int *)(this + 0xe8) - iVar2 >> 2));
  }
  return;
}



/* 0x0016be40 sys::menu::MenuResizableBox::showButtonUp */

/* sys::menu::MenuResizableBox::showButtonUp() */

void __thiscall sys::menu::MenuResizableBox::showButtonUp(MenuResizableBox *this)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if ((this[0x100] != (MenuResizableBox)0x0) &&
     (iVar2 = *(int *)(this + 0xe4), (uint)(*(int *)(this + 0xe8) - iVar2) >> 2 != 0)) {
    uVar3 = 0;
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      (**(code **)(*piVar1 + 0x10))(piVar1,1);
      piVar1 = *(int **)(*(int *)(this + 0xf0) + uVar3 * 4);
      uVar3 = uVar3 + 1;
      (**(code **)(*piVar1 + 0x10))(piVar1,0);
      iVar2 = *(int *)(this + 0xe4);
    } while (uVar3 < (uint)(*(int *)(this + 0xe8) - iVar2 >> 2));
  }
  return;
}



/* 0x0016bec0 sys::menu::MenuResizableBox::createBox */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuResizableBox::createBox(sys::menu::MenuTextElement const&) */

void __thiscall
sys::menu::MenuResizableBox::createBox(MenuResizableBox *this,MenuTextElement *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  GfxSprite *pGVar9;
  uint uVar10;
  uint uVar11;
  void *pvVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  size_t sVar16;
  float fVar17;
  double dVar18;
  double dVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int local_84;
  int local_7c;
  uint local_74;
  int local_58;
  uint local_50;
  int local_44;
  int local_40;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x17becb;
  piVar5 = *(int **)(param_1 + 0xa0);
  fVar3 = (float)piVar5[0x19];
  fVar4 = (float)piVar5[0x18];
  iVar7 = (**(code **)(*piVar5 + 0x38))(piVar5);
  iVar8 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x34))(*(int **)(param_1 + 0xa0));
  fVar17 = *(float *)(*(int *)(param_1 + 0xa0) + 0x6c) + 1.0;
  local_58 = (int)fVar4 + iVar8 / 2;
  local_84 = iVar7 / 2 + (int)fVar3;
  std::operator+((string *)&local_24,(char *)(this + 0x98));
                    /* try { // try from 0017bf88 to 0017bf8c has its CatchHandler @ 0017c730 */
  FUN_002a5b70(local_20,&DAT_002ba850,&local_2c);
                    /* try { // try from 0017bf94 to 0017bf98 has its CatchHandler @ 0017c843 */
  pGVar9 = operator_new(0xe0);
                    /* try { // try from 0017bfac to 0017bfb0 has its CatchHandler @ 0017c81d */
  gfx::GfxSprite::GfxSprite(pGVar9,(string *)&local_24,(string *)local_20);
  FUN_002a3b60(local_20[0] + -0xc,&local_28);
  FUN_002a3b60(local_24 + -0xc,local_20);
  iVar14 = (int)((float)*(int *)(pGVar9 + 0xa4) * *(float *)(pGVar9 + 0x94));
  iVar13 = (int)((float)*(int *)(pGVar9 + 0xa0) * *(float *)(pGVar9 + 0x90));
  (**(code **)(*(int *)pGVar9 + 4))(pGVar9);
  dVar18 = (double)((float)(*(int *)(this + 0xa4) + iVar13 * -2 + *(int *)(this + 0xa0) + iVar8) /
                   (float)iVar13);
  if (ABS(dVar18) < 4503599627370496.0) {
    dVar19 = (double)((ulonglong)((ABS(dVar18) + 4503599627370496.0) - 4503599627370496.0) |
                     (ulonglong)dVar18 & 0x8000000000000000);
    dVar18 = dVar19 - (double)(-(ulonglong)(dVar19 < dVar18) & 0xbff0000000000000);
  }
  iVar8 = (int)dVar18;
  uVar11 = iVar8 + 2;
  if ((uVar11 & 1) == 0) {
    local_58 = local_58 -
               (int)(((float)(uVar11 >> 0x10) * 65536.0 + (float)(uVar11 & 0xffff)) * 0.5) * iVar13;
  }
  else {
    local_58 = (local_58 - (int)((float)iVar13 * 0.5)) -
               (int)(((float)(iVar8 + 1U >> 0x10) * 65536.0 + (float)(iVar8 + 1U & 0xffff)) * 0.5) *
               iVar13;
  }
  dVar18 = (double)((float)(*(int *)(this + 0xac) + iVar14 * -2 + *(int *)(this + 0xa8) + iVar7) /
                   (float)iVar14);
  if (ABS(dVar18) < 4503599627370496.0) {
    dVar19 = (double)((ulonglong)((ABS(dVar18) + 4503599627370496.0) - 4503599627370496.0) |
                     (ulonglong)dVar18 & 0x8000000000000000);
    dVar18 = dVar19 - (double)(-(ulonglong)(dVar19 < dVar18) & 0xbff0000000000000);
  }
  iVar7 = (int)dVar18;
  uVar10 = iVar7 + 2;
  if ((uVar10 & 1) == 0) {
    local_84 = local_84 -
               (int)(((float)(uVar10 >> 0x10) * 65536.0 + (float)(uVar10 & 0xffff)) * 0.5) * iVar14;
  }
  else {
    local_84 = (local_84 - (int)((float)iVar14 * 0.5)) -
               (int)(((float)(iVar7 + 1U >> 0x10) * 65536.0 + (float)(iVar7 + 1U & 0xffff)) * 0.5) *
               iVar14;
  }
  if (uVar11 != 0) {
    local_7c = 0;
    do {
      if (uVar10 != 0) {
        local_44 = local_84;
        local_40 = 0;
        do {
          iVar15 = local_7c;
          iVar20 = local_40;
          iVar21 = iVar8 + 1;
          iVar22 = iVar7 + 1;
          choosePiece((int)&local_30,(int)this,local_7c,local_40);
                    /* try { // try from 0017c394 to 0017c398 has its CatchHandler @ 0017c819 */
          FUN_002a50f0(&local_2c,this + 0x98,iVar15,iVar20,iVar21,iVar22);
                    /* try { // try from 0017c3a6 to 0017c3aa has its CatchHandler @ 0017c812 */
          FUN_002a4b20(&local_2c,&local_30);
                    /* try { // try from 0017c3bf to 0017c3c3 has its CatchHandler @ 0017c80e */
          FUN_002a5b70(&local_28,&DAT_002ba850,&local_24);
                    /* try { // try from 0017c3cb to 0017c3cf has its CatchHandler @ 0017c80a */
          pGVar9 = operator_new(0xe0);
                    /* try { // try from 0017c3e3 to 0017c3e7 has its CatchHandler @ 0017c7d2 */
          gfx::GfxSprite::GfxSprite(pGVar9,(string *)&local_2c,(string *)&local_28);
          FUN_002a3b60(local_28 + -0xc,local_20);
          FUN_002a3b60(local_2c + -0xc,local_20);
                    /* try { // try from 0017c434 to 0017c588 has its CatchHandler @ 0017c819 */
          (**(code **)(*(int *)pGVar9 + 8))(pGVar9,(float)local_58,(float)local_44);
          (**(code **)(*(int *)pGVar9 + 0xc))(pGVar9,fVar17);
          puVar6 = *(undefined4 **)(this + 0xe8);
          if (puVar6 == *(undefined4 **)(this + 0xec)) {
            local_74 = 4;
            uVar11 = (int)puVar6 - *(int *)(this + 0xe4) >> 2;
            if (uVar11 != 0) {
              if ((uVar11 * 2 < uVar11) || (0x3fffffff < uVar11 * 2)) {
                local_74 = 0xfffffffc;
              }
              else {
                local_74 = uVar11 << 3;
              }
            }
            pvVar12 = operator_new(local_74);
            puVar1 = (undefined4 *)((int)pvVar12 + uVar11 * 4);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = pGVar9;
            }
            sVar16 = 0;
            iVar15 = (int)puVar6 - (int)*(void **)(this + 0xe4) >> 2;
            if (iVar15 != 0) {
              sVar16 = iVar15 * 4;
              memmove(pvVar12,*(void **)(this + 0xe4),sVar16);
            }
            pvVar2 = (void *)((int)pvVar12 + sVar16 + 4);
            sVar16 = 0;
            iVar15 = *(int *)(this + 0xe8) - (int)puVar6 >> 2;
            if (iVar15 != 0) {
              sVar16 = iVar15 * 4;
              memmove(pvVar2,puVar6,sVar16);
            }
            if (*(void **)(this + 0xe4) != (void *)0x0) {
              operator_delete(*(void **)(this + 0xe4));
            }
            *(void **)(this + 0xe4) = pvVar12;
            *(size_t *)(this + 0xe8) = sVar16 + (int)pvVar2;
            *(uint *)(this + 0xec) = (int)pvVar12 + local_74;
          }
          else {
            if (puVar6 == (undefined4 *)0x0) {
              iVar15 = 0;
            }
            else {
              *puVar6 = pGVar9;
              iVar15 = *(int *)(this + 0xe8);
            }
            *(int *)(this + 0xe8) = iVar15 + 4;
          }
          if (this[0x100] != (MenuResizableBox)0x0) {
                    /* try { // try from 0017c23b to 0017c23f has its CatchHandler @ 0017c819 */
            FUN_002a50f0(&local_24,this + 0x9c);
                    /* try { // try from 0017c24d to 0017c251 has its CatchHandler @ 0017c7c9 */
            FUN_002a4b20(&local_24,&local_30);
                    /* try { // try from 0017c266 to 0017c26a has its CatchHandler @ 0017c7c5 */
            FUN_002a5b70(local_20,&DAT_002ba850,&local_2c);
                    /* try { // try from 0017c272 to 0017c276 has its CatchHandler @ 0017c77f */
            pGVar9 = operator_new(0xe0);
                    /* try { // try from 0017c28a to 0017c28e has its CatchHandler @ 0017c7b7 */
            gfx::GfxSprite::GfxSprite(pGVar9,(string *)&local_24,(string *)local_20);
            FUN_002a3b60(local_20[0] + -0xc,&local_28);
            FUN_002a3b60(local_24 + -0xc,local_20);
                    /* try { // try from 0017c2d4 to 0017c2f9 has its CatchHandler @ 0017c819 */
            (**(code **)(*(int *)pGVar9 + 8))(pGVar9,(float)local_58,(float)local_44);
            (**(code **)(*(int *)pGVar9 + 0xc))(pGVar9,fVar17);
            (**(code **)(*(int *)pGVar9 + 0x10))(pGVar9,0);
            puVar6 = *(undefined4 **)(this + 0xf4);
            if (puVar6 == *(undefined4 **)(this + 0xf8)) {
              local_50 = 4;
              uVar11 = (int)puVar6 - *(int *)(this + 0xf0) >> 2;
              if (uVar11 != 0) {
                if ((uVar11 * 2 < uVar11) || (0x3fffffff < uVar11 * 2)) {
                  local_50 = 0xfffffffc;
                }
                else {
                  local_50 = uVar11 << 3;
                }
              }
              pvVar12 = operator_new(local_50);
              puVar1 = (undefined4 *)((int)pvVar12 + uVar11 * 4);
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = pGVar9;
              }
              sVar16 = 0;
              iVar15 = (int)puVar6 - (int)*(void **)(this + 0xf0) >> 2;
              if (iVar15 != 0) {
                sVar16 = iVar15 * 4;
                memmove(pvVar12,*(void **)(this + 0xf0),sVar16);
              }
              pvVar2 = (void *)((int)pvVar12 + sVar16 + 4);
              sVar16 = 0;
              iVar15 = *(int *)(this + 0xf4) - (int)puVar6 >> 2;
              if (iVar15 != 0) {
                sVar16 = iVar15 * 4;
                memmove(pvVar2,puVar6,sVar16);
              }
              if (*(void **)(this + 0xf0) != (void *)0x0) {
                operator_delete(*(void **)(this + 0xf0));
              }
              *(void **)(this + 0xf0) = pvVar12;
              *(size_t *)(this + 0xf4) = sVar16 + (int)pvVar2;
              *(uint *)(this + 0xf8) = (int)pvVar12 + local_50;
            }
            else {
              if (puVar6 == (undefined4 *)0x0) {
                iVar15 = 0;
              }
              else {
                *puVar6 = pGVar9;
                iVar15 = *(int *)(this + 0xf4);
              }
              *(int *)(this + 0xf4) = iVar15 + 4;
            }
          }
          local_44 = local_44 + iVar14;
          FUN_002a3b60(local_30 + -0xc,local_20);
          local_40 = local_40 + 1;
        } while (local_40 != iVar7 + 2);
      }
      local_7c = local_7c + 1;
      local_58 = local_58 + iVar13;
    } while (local_7c != iVar8 + 2);
  }
  return;
}



/* 0x0016c860 sys::menu::MenuResizableBox::MenuResizableBox */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuResizableBox::MenuResizableBox(sys::menu::EntityMenu*, menuResizableBox const&,
   sys::menu::MenuTextElement const&) */

void __thiscall
sys::menu::MenuResizableBox::MenuResizableBox
          (MenuResizableBox *this,EntityMenu *param_1,menuResizableBox *param_2,
          MenuTextElement *param_3)

{
  MenuResizableBox MVar1;
  MenuResizableBox MVar2;
  MenuResizableBox MVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)(param_2 + 0x1c));
  *(undefined ***)this = &PTR__MenuResizableBox_0033fae8;
                    /* try { // try from 0017c8aa to 0017c8ae has its CatchHandler @ 0017ca0c */
  FUN_002a50f0(this + 0x94,param_2);
                    /* try { // try from 0017c8bf to 0017c8c3 has its CatchHandler @ 0017caa4 */
  FUN_002a50f0(this + 0x98,param_2 + 4);
                    /* try { // try from 0017c8d4 to 0017c8d8 has its CatchHandler @ 0017caa0 */
  FUN_002a50f0(this + 0x9c,param_2 + 8);
  uVar4 = *(undefined4 *)(param_2 + 0x10);
  uVar5 = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(this + 0xa0) = *(undefined4 *)(param_2 + 0xc);
  uVar6 = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(this + 0xa4) = uVar4;
  *(undefined4 *)(this + 0xa8) = uVar5;
  uVar4 = *(undefined4 *)(param_2 + 0x1c);
  uVar5 = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(this + 0xac) = uVar6;
  uVar6 = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(this + 0xb0) = uVar4;
  *(undefined4 *)(this + 0xb4) = uVar5;
  uVar4 = *(undefined4 *)(param_2 + 0x28);
  uVar5 = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(this + 0xb8) = uVar6;
  uVar6 = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(this + 0xbc) = uVar4;
  *(undefined4 *)(this + 0xc0) = uVar5;
  uVar4 = *(undefined4 *)(param_2 + 0x34);
  uVar5 = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(this + 0xc4) = uVar6;
  uVar6 = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(this + 200) = uVar4;
  *(undefined4 *)(this + 0xcc) = uVar5;
  *(undefined4 *)(this + 0xd0) = uVar6;
                    /* try { // try from 0017c95e to 0017c962 has its CatchHandler @ 0017ca4e */
  FUN_002a50f0(this + 0xd4,param_2 + 0x40);
  MVar1 = *(MenuResizableBox *)(param_2 + 0x45);
  MVar2 = *(MenuResizableBox *)(param_2 + 0x46);
  this[0xd8] = *(MenuResizableBox *)(param_2 + 0x44);
  MVar3 = *(MenuResizableBox *)(param_2 + 0x47);
  uVar4 = *(undefined4 *)(param_2 + 0x48);
  uVar5 = *(undefined4 *)(param_2 + 0x4c);
  this[0xd9] = MVar1;
  this[0xda] = MVar2;
  this[0xdb] = MVar3;
  iVar7 = *(int *)(*(int *)(this + 0x9c) + -0xc);
  *(undefined4 *)(this + 0xdc) = uVar4;
  *(undefined4 *)(this + 0xe0) = uVar5;
  this[0x100] = (MenuResizableBox)(iVar7 != 0);
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
                    /* try { // try from 0017c9fe to 0017ca02 has its CatchHandler @ 0017ca1e */
  createBox(this,param_3);
  return;
}



/* 0x0016cab0 sys::menu::MenuResizableBox::~MenuResizableBox */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuResizableBox::~MenuResizableBox() */

void __thiscall sys::menu::MenuResizableBox::~MenuResizableBox(MenuResizableBox *this)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x17cabb;
  iVar3 = *(int *)(this + 0xe4);
  *(undefined ***)this = &PTR__MenuResizableBox_0033fae8;
  if ((uint)(*(int *)(this + 0xe8) - iVar3) >> 2 != 0) {
    uVar4 = 0;
    do {
      piVar1 = *(int **)(iVar3 + uVar4 * 4);
      iVar3 = uVar4 * 4;
      if (piVar1 != (int *)0x0) {
                    /* try { // try from 0017cb03 to 0017cb28 has its CatchHandler @ 0017cc07 */
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      *(undefined4 *)(*(int *)(this + 0xe4) + iVar3) = 0;
      piVar2 = (int *)(*(int *)(this + 0xf0) + iVar3);
      piVar1 = (int *)*piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
        piVar2 = (int *)(*(int *)(this + 0xf0) + iVar3);
      }
      *piVar2 = 0;
      uVar4 = uVar4 + 1;
      iVar3 = *(int *)(this + 0xe4);
    } while (uVar4 < (uint)(*(int *)(this + 0xe8) - iVar3 >> 2));
  }
  if (*(void **)(this + 0xf0) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xf0));
  }
  if (*(void **)(this + 0xe4) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xe4));
  }
  FUN_002a3b60(*(int *)(this + 0xd4) + -0xc,local_1d);
  FUN_002a3b60(*(int *)(this + 0x9c) + -0xc,local_1d);
  FUN_002a3b60(*(int *)(this + 0x98) + -0xc,local_1d);
  FUN_002a3b60(*(int *)(this + 0x94) + -0xc,local_1d);
  *(undefined ***)this = &PTR__MenuElement_0033f5c8;
  FUN_002a3b60(*(int *)(this + 0x60) + -0xc,local_1d);
                    /* try { // try from 0017cbee to 0017cbf2 has its CatchHandler @ 0017cc4b */
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  MsgListener::~MsgListener((MsgListener *)(this + 0x10));
  return;
}



/* 0x0016cc60 sys::menu::MenuResizableBox::~MenuResizableBox */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuResizableBox::~MenuResizableBox() */

void __thiscall sys::menu::MenuResizableBox::~MenuResizableBox(MenuResizableBox *this)

{
  ~MenuResizableBox(this);
  operator_delete(this);
  return;
}



/* 0x0016cc90 sys::menu::MenuScrollableElement::newMomentum */

/* sys::menu::MenuScrollableElement::newMomentum() */

void sys::menu::MenuScrollableElement::newMomentum(void)

{
  return;
}



/* 0x0016cca0 sys::menu::MenuScrollableElement::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuScrollableElement::tick(float) */

void __thiscall sys::menu::MenuScrollableElement::tick(MenuScrollableElement *this,float param_1)

{
  float fVar1;
  
  fVar1 = param_1 + *(float *)(this + 0x110);
  this[0x114] = (MenuScrollableElement)0x0;
  *(float *)(this + 0x110) = fVar1;
  *(undefined4 *)(this + 0xfc) = *(undefined4 *)(this + 0xf4);
  *(undefined4 *)(this + 0x100) = *(undefined4 *)(this + 0xf8);
  *(undefined4 *)(this + 0xec) = *(undefined4 *)(this + 0xe4);
  *(undefined4 *)(this + 0xf0) = *(undefined4 *)(this + 0xe8);
  while (0.005 < fVar1) {
    (**(code **)(*(int *)this + 0x4c))(this);
    fVar1 = *(float *)(this + 0x110) - 0.005;
    this[0x114] = (MenuScrollableElement)0x1;
    *(float *)(this + 0x110) = fVar1;
  }
  this[0x120] = (MenuScrollableElement)0x1;
  return;
}



/* 0x0016cd70 sys::menu::MenuScrollableElement::zeroMomentum */

/* sys::menu::MenuScrollableElement::zeroMomentum() */

void __thiscall sys::menu::MenuScrollableElement::zeroMomentum(MenuScrollableElement *this)

{
  *(undefined4 *)(this + 0xf4) = 0;
  return;
}



/* 0x0016cd80 sys::menu::MenuScrollableElement::~MenuScrollableElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuScrollableElement::~MenuScrollableElement() */

void __thiscall
sys::menu::MenuScrollableElement::~MenuScrollableElement(MenuScrollableElement *this)

{
  *(undefined ***)this = &PTR__MenuScrollableElement_0033fb28;
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  return;
}



/* 0x0016cdb0 sys::menu::MenuScrollableElement::~MenuScrollableElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuScrollableElement::~MenuScrollableElement() */

void __thiscall
sys::menu::MenuScrollableElement::~MenuScrollableElement(MenuScrollableElement *this)

{
  ~MenuScrollableElement(this);
  operator_delete(this);
  return;
}



/* 0x0016cde0 sys::menu::MenuScrollableElement::updateMomentum */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuScrollableElement::updateMomentum() */

void __thiscall sys::menu::MenuScrollableElement::updateMomentum(MenuScrollableElement *this)

{
  float fVar1;
  
  fVar1 = *(float *)(this + 0xf4) * 0.99;
  *(float *)(this + 0xf4) = fVar1;
  *(float *)(this + 0xf8) = *(float *)(this + 0xf8) * 0.99;
  if ((ABS(fVar1) < 0.01) && (fVar1 != 0.0)) {
    (**(code **)(*(int *)this + 0x50))(this);
    return;
  }
  return;
}



/* 0x0016ce60 sys::menu::MenuScrollableElement::gotMsgTouchDownScrollable */

/* sys::menu::MenuScrollableElement::gotMsgTouchDownScrollable(sys::msg::MsgTouchDown const&) */

void __thiscall
sys::menu::MenuScrollableElement::gotMsgTouchDownScrollable
          (MenuScrollableElement *this,MsgTouchDown *param_1)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float local_14;
  float local_10;
  
  local_10 = (float)*(int *)(param_1 + 0xc);
  local_14 = (float)*(int *)(param_1 + 8);
  cVar1 = (**(code **)(*(int *)this + 0x2c))(this,&local_14);
  if ((cVar1 != '\0') && (*(char *)(*(int *)(this + 4) + 6) != '\0')) {
    fVar2 = (float)*(int *)(param_1 + 0xc);
    fVar3 = (float)*(int *)(param_1 + 8);
    *(undefined4 *)(this + 0xf4) = 0;
    *(float *)(this + 0xe0) = fVar2;
    *(float *)(this + 0xdc) = fVar3;
    *(float *)(this + 0xec) = fVar3;
    *(float *)(this + 0xf0) = fVar2;
    *(float *)(this + 0xe4) = fVar3;
    *(float *)(this + 0xe8) = fVar2;
    *(float *)(this + 0x104) = fVar3;
    *(float *)(this + 0x108) = fVar2;
    this[0x120] = (MenuScrollableElement)0x0;
    *(undefined4 *)(this + 0xf8) = 0;
  }
  return;
}



/* 0x0016cf10 sys::menu::MenuScrollableElement::WithinRange */

/* sys::menu::MenuScrollableElement::WithinRange(math::TVector<float, 2> const&) */

bool __thiscall
sys::menu::MenuScrollableElement::WithinRange(MenuScrollableElement *this,TVector *param_1)

{
  return SQRT((*(float *)(this + 0xe0) - *(float *)(param_1 + 4)) *
              (*(float *)(this + 0xe0) - *(float *)(param_1 + 4)) +
              (*(float *)(this + 0xdc) - *(float *)param_1) *
              (*(float *)(this + 0xdc) - *(float *)param_1)) < *(float *)(this + 0x10c);
}



/* 0x0016cf60 sys::menu::MenuScrollableElement::gotMsgTouchUpScrollable */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuScrollableElement::gotMsgTouchUpScrollable(sys::msg::MsgTouchUp const&) */

void __thiscall
sys::menu::MenuScrollableElement::gotMsgTouchUpScrollable
          (MenuScrollableElement *this,MsgTouchUp *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  local_10 = 2.18662e-39;
  if (this[0x99] == (MenuScrollableElement)0x0) {
    return;
  }
  local_18 = (float)*(int *)(param_1 + 0xc);
  local_1c = (float)*(int *)(param_1 + 8);
  cVar3 = WithinRange(this,(TVector *)&local_1c);
  if (cVar3 == '\0') {
    local_10 = (float)*(int *)(param_1 + 0xc);
    local_14 = (float)*(int *)(param_1 + 8);
                    /* try { // try from 0017d096 to 0017d097 has its CatchHandler @ 0017d0a7 */
    cVar3 = (**(code **)(*(int *)this + 0x2c))(this,&local_14);
    if (cVar3 == '\0') {
      cVar3 = '\0';
      goto LAB_0017cfc5;
    }
  }
  cVar3 = *(char *)(*(int *)(this + 4) + 6);
LAB_0017cfc5:
  if (cVar3 == '\0') {
    return;
  }
  iVar1 = *(int *)(param_1 + 8);
  *(float *)(this + 0xf8) = ((float)*(int *)(param_1 + 0xc) - *(float *)(this + 0x108)) * 5.0;
  *(float *)(this + 0xf4) = ((float)iVar1 - *(float *)(this + 0x104)) * 5.0;
  (**(code **)(*(int *)this + 0x3c))(this);
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 8);
  *(undefined4 *)(this + 0x104) = *(undefined4 *)(this + 0xec);
  *(undefined4 *)(this + 0x108) = *(undefined4 *)(this + 0xf0);
  *(undefined4 *)(this + 0xec) = *(undefined4 *)(this + 0xe4);
  *(float *)(this + 0xe4) = (float)iVar2;
  *(undefined4 *)(this + 0xf0) = *(undefined4 *)(this + 0xe8);
  *(float *)(this + 0xe8) = (float)iVar1;
  return;
}



/* 0x0016d0b0 sys::menu::MenuScrollableElement::gotMsgTouchDragScrollable */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuScrollableElement::gotMsgTouchDragScrollable(sys::msg::MsgTouchDrag const&) */

void __thiscall
sys::menu::MenuScrollableElement::gotMsgTouchDragScrollable
          (MenuScrollableElement *this,MsgTouchDrag *param_1)

{
  int iVar1;
  char cVar2;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  local_10 = 2.18709e-39;
  if ((this[0x99] != (MenuScrollableElement)0x0) && (*(char *)(*(int *)(this + 4) + 6) != '\0')) {
    local_18 = (float)*(int *)(param_1 + 0xc);
    local_1c = (float)*(int *)(param_1 + 8);
    cVar2 = WithinRange(this,(TVector *)&local_1c);
    if (cVar2 == '\0') {
      local_10 = (float)*(int *)(param_1 + 0xc);
      local_14 = (float)*(int *)(param_1 + 8);
                    /* try { // try from 0017d1a6 to 0017d1a7 has its CatchHandler @ 0017d1b8 */
      cVar2 = (**(code **)(*(int *)this + 0x2c))(this,&local_14);
      if (cVar2 == '\0') {
        return;
      }
    }
    if (this[0x120] != (MenuScrollableElement)0x0) {
      *(undefined4 *)(this + 0x104) = *(undefined4 *)(this + 0xec);
      *(undefined4 *)(this + 0x108) = *(undefined4 *)(this + 0xf0);
      *(undefined4 *)(this + 0xec) = *(undefined4 *)(this + 0xe4);
      this[0x120] = (MenuScrollableElement)0x0;
      *(undefined4 *)(this + 0xf0) = *(undefined4 *)(this + 0xe8);
    }
    iVar1 = *(int *)(param_1 + 8);
    *(float *)(this + 0xe8) = (float)*(int *)(param_1 + 0xc);
    *(float *)(this + 0xe4) = (float)iVar1;
  }
  return;
}



/* 0x0016d1c0 sys::menu::MenuScrollableElement::MenuScrollableElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuScrollableElement::MenuScrollableElement(sys::menu::EntityMenu*,
   menuScrollableElement const&) */

void __thiscall
sys::menu::MenuScrollableElement::MenuScrollableElement
          (MenuScrollableElement *this,EntityMenu *param_1,menuScrollableElement *param_2)

{
  MenuScrollableElement *pMVar1;
  MenuScrollableElement *pMVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *pvVar7;
  int iVar8;
  undefined4 local_74;
  undefined4 local_70;
  MenuScrollableElement *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_54;
  undefined4 local_50;
  MenuScrollableElement *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  MenuScrollableElement *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x17d1cb;
  MenuButtonElement::MenuButtonElement((MenuButtonElement *)this,param_1,(menuButton *)param_2);
  iVar8 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  pMVar1 = this + 0x10;
  *(undefined4 *)(this + 0x110) = 0;
  this[0x114] = (MenuScrollableElement)0x0;
  *(undefined4 *)(this + 0x11c) = 0;
  this[0x120] = (MenuScrollableElement)0x0;
  *(undefined ***)this = &PTR__MenuScrollableElement_0033fb28;
  pMVar2 = this + 0x14;
                    /* try { // try from 0017d23e to 0017d426 has its CatchHandler @ 0017d4de */
  pvVar7 = operator_new(0x14);
  if (pvVar7 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar7 + 8) = 0;
    *(undefined4 *)((int)pvVar7 + 0xc) = 0;
    *(undefined4 *)((int)pvVar7 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar7,pMVar2);
  local_54 = 0x41;
  local_50 = 0;
  local_60 = 0x41;
  local_5c = 0;
  local_64 = this;
  MsgReceiver::AddGeneralListener
            (&local_74,iVar8 + 0x34,pMVar1,Msg<sys::msg::MsgTouchDown>::myid,&local_64,pvVar7,0);
  *(undefined4 *)((int)pvVar7 + 0xc) = local_70;
  *(undefined4 *)((int)pvVar7 + 8) = local_74;
  *(int *)((int)pvVar7 + 0x10) = iVar8 + 0x34;
  iVar8 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar7 = operator_new(0x14);
  if (pvVar7 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar7 + 8) = 0;
    *(undefined4 *)((int)pvVar7 + 0xc) = 0;
    *(undefined4 *)((int)pvVar7 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar7,pMVar2);
  local_3c = 0x45;
  local_38 = 0;
  local_48 = 0x45;
  local_44 = 0;
  local_4c = this;
  MsgReceiver::AddGeneralListener
            (&local_74,iVar8,pMVar1,Msg<sys::msg::MsgTouchUp>::myid,&local_4c,pvVar7,0);
  *(undefined4 *)((int)pvVar7 + 0xc) = local_70;
  *(undefined4 *)((int)pvVar7 + 8) = local_74;
  *(int *)((int)pvVar7 + 0x10) = iVar8;
  iVar8 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar7 = operator_new(0x14);
  if (pvVar7 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar7 + 8) = 0;
    *(undefined4 *)((int)pvVar7 + 0xc) = 0;
    *(undefined4 *)((int)pvVar7 + 0x10) = 0;
  }
  FUN_0026a6c0(pvVar7,pMVar2);
  local_24 = 0x49;
  local_20 = 0;
  local_30 = 0x49;
  local_2c = 0;
  local_34 = this;
  MsgReceiver::AddGeneralListener
            (&local_74,iVar8,pMVar1,Msg<sys::msg::MsgTouchDrag>::myid,&local_34,pvVar7,0);
  fVar3 = *(float *)(this + 0x7c);
  fVar4 = *(float *)(this + 0x80);
  uVar5 = *(undefined4 *)(this + 0x74);
  uVar6 = *(undefined4 *)(this + 0x78);
  *(undefined4 *)((int)pvVar7 + 8) = local_74;
  *(undefined4 *)((int)pvVar7 + 0xc) = local_70;
  *(int *)((int)pvVar7 + 0x10) = iVar8;
  *(undefined4 *)(this + 0xe4) = uVar5;
  *(undefined4 *)(this + 0xe8) = uVar6;
  *(undefined4 *)(this + 0xec) = uVar5;
  *(undefined4 *)(this + 0xf0) = uVar6;
  *(undefined4 *)(this + 0x104) = uVar5;
  *(undefined4 *)(this + 0x108) = uVar6;
  *(undefined4 *)(this + 0xdc) = uVar5;
  *(undefined4 *)(this + 0xe0) = uVar6;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(float *)(this + 0x10c) = SQRT(fVar4 * fVar4 + fVar3 * fVar3);
  return;
}



/* 0x0016d500 sys::menu::MenuSpriteElement::setVisible */

/* sys::menu::MenuSpriteElement::setVisible(bool) */

void __thiscall sys::menu::MenuSpriteElement::setVisible(MenuSpriteElement *this,bool param_1)

{
  (**(code **)(**(int **)(this + 0x94) + 0x10))(*(int **)(this + 0x94),param_1);
  return;
}



/* 0x0016d530 sys::menu::MenuSky::~MenuSky */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuSky::~MenuSky() */

void __thiscall sys::menu::MenuSky::~MenuSky(MenuSky *this)

{
  *(undefined ***)this = &PTR__MenuSky_0033fba8;
  MenuZoomPic::~MenuZoomPic((MenuZoomPic *)this);
  return;
}



/* 0x0016d560 sys::menu::MenuSky::~MenuSky */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuSky::~MenuSky() */

void __thiscall sys::menu::MenuSky::~MenuSky(MenuSky *this)

{
  ~MenuSky(this);
  operator_delete(this);
  return;
}



/* 0x0016d590 sys::menu::MenuSky::MenuSky */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuSky::MenuSky(sys::menu::EntityMenu*, menuSky const&) */

void __thiscall sys::menu::MenuSky::MenuSky(MenuSky *this,EntityMenu *param_1,menuSky *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  MenuZoomPic::MenuZoomPic((MenuZoomPic *)this,param_1,(menuZoomPic *)param_2);
  iVar2 = *(int *)(this + 0x94);
  iVar3 = *(int *)(iVar2 + 0xa0);
  uVar1 = *(undefined4 *)(param_2 + 0xbc);
  *(undefined4 *)(this + 0xd8) = *(undefined4 *)(param_2 + 0xb8);
  *(undefined ***)this = &PTR__MenuSky_0033fba8;
  *(undefined4 *)(this + 0xdc) = uVar1;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  iVar4 = *(int *)(iVar2 + 0xa4);
  *(int *)(this + 0xe8) = (int)((float)iVar3 * *(float *)(iVar2 + 0x90));
  *(int *)(this + 0xec) = (int)((float)iVar4 * *(float *)(iVar2 + 0x94));
  return;
}



/* 0x0016d650 sys::menu::MenuSky::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuSky::tick(float) */

void __thiscall sys::menu::MenuSky::tick(MenuSky *this,float param_1)

{
  float fVar1;
  float fVar2;
  
  MenuZoomPic::tick((MenuZoomPic *)this,param_1);
  totalTime_ = param_1 + totalTime_;
  if (600.0 < totalTime_) {
    totalTime_ = 0.0;
  }
  fVar1 = *(float *)(this + 0xd8) * totalTime_;
  fVar2 = totalTime_ * *(float *)(this + 0xdc);
  *(float *)(this + 0xe0) = fVar1;
  *(float *)(this + 0xe4) = fVar2;
  gfx::GfxSprite::SetMask
            (*(GfxSprite **)(this + 0x94),(int)fVar1,(int)fVar2,*(int *)(this + 0xe8),
             *(int *)(this + 0xec));
  return;
}



/* 0x0016d700 sys::menu::MenuSpriteElement::setPosition */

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



/* 0x0016d770 sys::menu::MenuSpriteElement::tick */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuSpriteElement::tick(float) */

void __thiscall sys::menu::MenuSpriteElement::tick(MenuSpriteElement *this,float param_1)

{
  if (this[0x98] != (MenuSpriteElement)0x0) {
    gfx::GfxSprite::animTick(*(GfxSprite **)(this + 0x94),param_1);
  }
  return;
}



/* 0x0016d7b0 sys::menu::MenuSpriteElement::playAnim */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuSpriteElement::playAnim(char const*) */

void __thiscall sys::menu::MenuSpriteElement::playAnim(MenuSpriteElement *this,char *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_12;
  undefined1 local_11;
  int local_10;
  
  local_10 = 0x17d7b8;
  FUN_002a5b70(&local_10,param_1,&local_12);
                    /* try { // try from 0017d7ef to 0017d7f3 has its CatchHandler @ 0017d846 */
  gfx::GfxSprite::loadAnim(*(GfxSprite **)(this + 0x94),(string *)&local_10);
  if ((undefined4 *)(local_10 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar1 = (int *)(local_10 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      FUN_002a3b30((undefined4 *)(local_10 + -0xc),&local_11);
    }
  }
  gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 0x94),0);
  this[0x98] = (MenuSpriteElement)0x1;
  return;
}



/* 0x0016d880 sys::menu::MenuSpriteElement::MenuSpriteElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sys::menu::MenuSpriteElement::MenuSpriteElement(sys::menu::EntityMenu*, menuSprite const&) */

void __thiscall
sys::menu::MenuSpriteElement::MenuSpriteElement
          (MenuSpriteElement *this,EntityMenu *param_1,menuSprite *param_2)

{
  char cVar1;
  int iVar2;
  GfxSprite *pGVar3;
  int iVar4;
  int *piVar5;
  int local_248;
  int local_240;
  undefined1 local_22e;
  undefined1 local_22d;
  undefined1 *local_22c;
  int local_228;
  int local_224;
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x17d88b;
  local_20 = ___stack_chk_guard;
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)(param_2 + 0x20));
  *(undefined ***)this = &PTR__MenuSpriteElement_0033fbe8;
  local_22c = &DAT_0034a944;
                    /* try { // try from 0017d8e6 to 0017d9b1 has its CatchHandler @ 0017e103 */
  FUN_002a5160(&local_22c,param_2);
  if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
     (iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar4 != 0)) {
                    /* try { // try from 0017dd01 to 0017dd05 has its CatchHandler @ 0017e122 */
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_atexit(PersistentData::~PersistentData,
                 SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
  }
  cVar1 = PersistentData::dragControls();
  if (((cVar1 != '\0') &&
      (iVar4 = EngineBase::GetPlatform
                         ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
      iVar4 != 4)) &&
     (iVar4 = EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar4 != 3)) {
    iVar4 = FUN_002a3790(&local_22c,"gfx/menus/help_menu01");
    if (iVar4 == 0) {
      FUN_002a4470(&local_22c,"gfx/menus/help_menu01_B",0x17);
    }
    else {
                    /* try { // try from 0017df23 to 0017df4f has its CatchHandler @ 0017e103 */
      iVar4 = FUN_002a3790(&local_22c,"gfx/menus/help_menu10");
      if (iVar4 == 0) {
        FUN_002a4470(&local_22c,"gfx/menus/help_menu10_B",0x17);
      }
    }
  }
  iVar2 = FUN_002a3790(param_2 + 0x44,"SPECIALHACK_potd_ad_img");
  iVar4 = HACK_lastused_potd_ad_index;
  if (iVar2 == 0) {
    if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
                    /* try { // try from 0017ded1 to 0017ded5 has its CatchHandler @ 0017e124 */
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_atexit(PersistentData::~PersistentData,
                   SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000);
    }
    sprintf(local_220,"advert_img_%i",
            *(int *)(iVar4 * 0x10 +
                     SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._64_4_ + 4));
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
      iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar4 != 0) {
                    /* try { // try from 0017dfa9 to 0017dfad has its CatchHandler @ 0017e11e */
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_atexit(PersistentData::~PersistentData,
                     SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,&PTR_LOOP_00344000)
        ;
      }
      if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') {
        iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        if (iVar4 != 0) {
                    /* try { // try from 0017df61 to 0017df65 has its CatchHandler @ 0017e11c */
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_atexit(PersistentData::~PersistentData,
                       SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                       &PTR_LOOP_00344000);
        }
        if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance == '\0') &&
           (iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                                       ), iVar4 != 0)) {
                    /* try { // try from 0017de77 to 0017de7b has its CatchHandler @ 0017e0ef */
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_atexit(PersistentData::~PersistentData,
                       SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                       &PTR_LOOP_00344000);
        }
      }
    }
    FUN_002a5b70(&local_228,local_220,&local_22e);
                    /* try { // try from 0017d9e0 to 0017d9e4 has its CatchHandler @ 0017e0d0 */
    File::CreatePathFromFilename
              ((File *)&local_224,(string *)&local_228,
               (string *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 4),
               (string *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 8),
               (string *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0xc));
    if ((undefined4 *)(local_228 + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar5 = (int *)(local_228 + -4);
      iVar4 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        FUN_002a3b30((undefined4 *)(local_228 + -0xc),&local_22d);
      }
    }
                    /* try { // try from 0017da10 to 0017da14 has its CatchHandler @ 0017e101 */
    FUN_002a5160(&local_22c,&local_224);
    if ((undefined4 *)(local_224 + -0xc) != &DAT_0034a938) {
      LOCK();
      piVar5 = (int *)(local_224 + -4);
      iVar4 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        FUN_002a3b30((undefined4 *)(local_224 + -0xc),&local_228);
      }
    }
  }
                    /* try { // try from 0017da47 to 0017da4b has its CatchHandler @ 0017e103 */
  FUN_002a5b70(&local_224,&DAT_002ba850,&local_22d);
                    /* try { // try from 0017da53 to 0017da57 has its CatchHandler @ 0017e088 */
  pGVar3 = operator_new(0xe0);
                    /* try { // try from 0017da77 to 0017da7b has its CatchHandler @ 0017e107 */
  gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_22c,(string *)&local_224);
  *(GfxSprite **)(this + 0x94) = pGVar3;
  if ((undefined4 *)(local_224 + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar5 = (int *)(local_224 + -4);
    iVar4 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      FUN_002a3b30((undefined4 *)(local_224 + -0xc),&local_228);
    }
    pGVar3 = *(GfxSprite **)(this + 0x94);
  }
                    /* try { // try from 0017dab5 to 0017dc57 has its CatchHandler @ 0017e103 */
  (**(code **)(*(int *)pGVar3 + 0x10))(pGVar3,*(int *)(param_2 + 0x34) == 1);
  (**(code **)(**(int **)(this + 0x94) + 0xc))
            (*(int **)(this + 0x94),(float)*(int *)(param_2 + 0x38));
  (**(code **)(**(int **)(this + 0x94) + 8))
            (*(int **)(this + 0x94),(float)*(int *)(param_2 + 0x20),(float)*(int *)(param_2 + 0x24))
  ;
  iVar4 = FUN_002a3790((string *)(param_2 + 4),&DAT_002ba850);
  if (iVar4 != 0) {
    iVar4 = *(int *)(param_2 + 0x2c);
    pGVar3 = *(GfxSprite **)(this + 0x94);
    *(float *)(pGVar3 + 0xa8) = (float)*(int *)(param_2 + 0x28);
    pGVar3[0x4d] = (GfxSprite)0x1;
    *(float *)(pGVar3 + 0xac) = (float)iVar4;
                    /* try { // try from 0017dd71 to 0017de17 has its CatchHandler @ 0017e103 */
    gfx::GfxSprite::loadAnim(pGVar3,(string *)(param_2 + 4));
    gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 0x94),0);
    this[0x98] = (MenuSpriteElement)0x1;
    piVar5 = *(int **)(this + 0x94);
    goto LAB_0017dbaa;
  }
  iVar4 = *(int *)(param_2 + 0x10);
  if (((iVar4 == 0) && (*(int *)(param_2 + 0x14) == 0)) && (*(int *)(param_2 + 0x18) == 0)) {
    local_240 = *(int *)(param_2 + 0x1c);
    if (local_240 != 0) {
      iVar2 = 0;
      local_248 = 0;
      goto LAB_0017db3f;
    }
  }
  else {
    local_240 = *(int *)(param_2 + 0x1c);
    iVar2 = *(int *)(param_2 + 0x14);
    local_248 = *(int *)(param_2 + 0x18);
LAB_0017db3f:
    gfx::GfxSprite::SetMask
              (*(GfxSprite **)(this + 0x94),iVar4,iVar2,local_248 - iVar4,local_240 - iVar2);
  }
  if (*(int *)(param_2 + 0x28) == 0) {
    iVar4 = *(int *)(param_2 + 0x18);
    piVar5 = *(int **)(this + 0x94);
    iVar2 = *(int *)(param_2 + 0x10);
    *(undefined1 *)((int)piVar5 + 0x4d) = 1;
    piVar5[0x28] = iVar4 - iVar2;
    iVar4 = *(int *)(param_2 + 0x2c);
    if (iVar4 == 0) goto LAB_0017dca3;
LAB_0017db99:
    piVar5[0x29] = iVar4;
    *(undefined1 *)((int)piVar5 + 0x4d) = 1;
  }
  else {
    piVar5 = *(int **)(this + 0x94);
    piVar5[0x28] = *(int *)(param_2 + 0x28);
    iVar4 = *(int *)(param_2 + 0x2c);
    *(undefined1 *)((int)piVar5 + 0x4d) = 1;
    if (iVar4 != 0) goto LAB_0017db99;
LAB_0017dca3:
    iVar4 = *(int *)(param_2 + 0x1c);
    iVar2 = *(int *)(param_2 + 0x14);
    *(undefined1 *)((int)piVar5 + 0x4d) = 1;
    piVar5[0x28] = iVar4 - iVar2;
  }
  this[0x98] = (MenuSpriteElement)0x0;
LAB_0017dbaa:
  (**(code **)(*piVar5 + 0x28))(piVar5,*(undefined4 *)(this + 0x8c),*(undefined4 *)(this + 0x90));
  iVar4 = FUN_002a3790(param_2 + 0x44,"SPECIALHACK_potd_ad_img");
  if (iVar4 == 0) {
    piVar5 = *(int **)(this + 0x94);
    (**(code **)(*piVar5 + 8))
              (piVar5,(float)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90) /
                             2) - (float)piVar5[0x2a] * 0.5,
               (float)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94) -
                       (*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94) >> 0x1f)
                      >> 1) - (float)piVar5[0x2b] * 0.5);
  }
  if ((undefined4 *)(local_22c + -0xc) != &DAT_0034a938) {
    LOCK();
    piVar5 = (int *)(local_22c + -4);
    iVar4 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      FUN_002a3b30(local_22c + -0xc,&local_224);
    }
  }
  if (local_20 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    FUN_000953c0();
  }
  return;
}



/* 0x0016e130 sys::menu::MenuSpriteElement::~MenuSpriteElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuSpriteElement::~MenuSpriteElement() */

void __thiscall sys::menu::MenuSpriteElement::~MenuSpriteElement(MenuSpriteElement *this)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  MenuSpriteElement *pMVar5;
  int iVar6;
  void *pvVar7;
  MenuSpriteElement *pMVar8;
  int *piVar9;
  MenuSpriteElement *pMVar10;
  int iVar11;
  int iVar12;
  undefined1 local_1d [9];
  undefined4 uStack_14;
  
  uStack_14 = 0x17e139;
  piVar9 = *(int **)(this + 0x94);
  *(undefined ***)this = &PTR__MenuSpriteElement_0033fbe8;
  if (piVar9 != (int *)0x0) {
                    /* try { // try from 0017e161 to 0017e163 has its CatchHandler @ 0017e308 */
    (**(code **)(*piVar9 + 4))(piVar9);
  }
  *(undefined ***)this = &PTR__MenuElement_0033f5c8;
  puVar1 = (undefined4 *)(*(int *)(this + 0x60) + -0xc);
  if (puVar1 != &DAT_0034a938) {
    LOCK();
    piVar9 = (int *)(*(int *)(this + 0x60) + -4);
    iVar3 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      FUN_002a3b30(puVar1,local_1d);
    }
  }
                    /* try { // try from 0017e18f to 0017e193 has its CatchHandler @ 0017e341 */
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  pMVar8 = *(MenuSpriteElement **)(this + 0x14);
  pMVar10 = this + 0x14;
  *(undefined ***)(this + 0x10) = &PTR__MsgListener_0033cd28;
  if (pMVar8 != pMVar10) {
    do {
      while (iVar3 = *(int *)(pMVar8 + 0x10), *(int *)(iVar3 + 0x2c) != 0) {
        *(undefined1 *)(*(int *)(pMVar8 + 8) + 0x1c) = 1;
                    /* try { // try from 0017e1d1 to 0017e1d5 has its CatchHandler @ 0017e31e */
        pvVar7 = operator_new(0x10);
        if (pvVar7 != (void *)0xfffffff8) {
          iVar2 = *(int *)(pMVar8 + 0xc);
          *(int *)((int)pvVar7 + 8) = *(int *)(pMVar8 + 8);
          *(int *)((int)pvVar7 + 0xc) = iVar2;
        }
        FUN_0026a6c0(pvVar7,iVar3 + 0x24);
LAB_0017e1f3:
        pMVar8 = *(MenuSpriteElement **)pMVar8;
        if (pMVar8 == pMVar10) goto LAB_0017e2c0;
      }
      iVar2 = iVar3 + 0x10;
      if (*(int *)(iVar3 + 0x14) == 0) goto LAB_0017e1f3;
      iVar6 = *(int *)(iVar3 + 0x14);
      iVar11 = iVar2;
      do {
        while (iVar12 = iVar6, *(int *)(pMVar8 + 0xc) <= *(int *)(iVar12 + 0x10)) {
          iVar6 = *(int *)(iVar12 + 8);
          iVar11 = iVar12;
          if (*(int *)(iVar12 + 8) == 0) goto LAB_0017e235;
        }
        piVar9 = (int *)(iVar12 + 0xc);
        iVar6 = *piVar9;
        iVar12 = iVar11;
      } while (*piVar9 != 0);
LAB_0017e235:
      if ((iVar2 == iVar12) || (*(int *)(pMVar8 + 0xc) < *(int *)(iVar12 + 0x10)))
      goto LAB_0017e1f3;
      pvVar7 = *(void **)(pMVar8 + 8);
      FUN_0026a6e0(pvVar7);
      operator_delete(pvVar7);
      if (*(int *)(iVar12 + 0x14) != iVar12 + 0x14) goto LAB_0017e1f3;
      pvVar7 = (void *)FUN_0026a230(iVar12,iVar2);
      if (*(int **)((int)pvVar7 + 0x14) != (int *)((int)pvVar7 + 0x14)) {
        piVar9 = *(int **)((int)pvVar7 + 0x14);
        while( true ) {
          piVar4 = (int *)*piVar9;
          operator_delete(piVar9);
          if (piVar4 == (int *)((int)pvVar7 + 0x14)) break;
          piVar9 = piVar4;
        }
      }
      operator_delete(pvVar7);
      pMVar8 = *(MenuSpriteElement **)pMVar8;
      *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + -1;
    } while (pMVar8 != pMVar10);
LAB_0017e2c0:
    pMVar8 = *(MenuSpriteElement **)(this + 0x14);
    if (pMVar10 != pMVar8) {
      while( true ) {
        pMVar5 = *(MenuSpriteElement **)pMVar8;
        operator_delete(pMVar8);
        if (pMVar5 == pMVar10) break;
        pMVar8 = pMVar5;
      }
    }
  }
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  *(MenuSpriteElement **)(this + 0x14) = pMVar10;
  *(MenuSpriteElement **)(this + 0x18) = pMVar10;
  return;
}



/* 0x0016e390 sys::menu::MenuSpriteElement::~MenuSpriteElement */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */
/* sys::menu::MenuSpriteElement::~MenuSpriteElement() */

void __thiscall sys::menu::MenuSpriteElement::~MenuSpriteElement(MenuSpriteElement *this)

{
  ~MenuSpriteElement(this);
  operator_delete(this);
  return;
}



/* 0x0016e3c0 sys::menu::MenuTextElement::setVisible */

/* sys::menu::MenuTextElement::setVisible(bool) */

void __thiscall sys::menu::MenuTextElement::setVisible(MenuTextElement *this,bool param_1)

{
  (**(code **)(**(int **)(this + 0xa0) + 0x10))(*(int **)(this + 0xa0),param_1);
  return;
}



/* 0x0016e3f0 sys::menu::MenuTextElement::move */

/* sys::menu::MenuTextElement::move(float, float) */

void __thiscall sys::menu::MenuTextElement::move(MenuTextElement *this,float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  int iVar4;
  
  *(float *)(this + 0x84) = param_1;
  fVar1 = *(float *)(this + 0x74);
  *(float *)(this + 0x88) = param_2;
  fVar2 = *(float *)(this + 0x78);
  iVar4 = **(int **)(this + 0xa0);
  pcVar3 = *(code **)(iVar4 + 8);
  iVar4 = (**(code **)(iVar4 + 0x34))(*(int **)(this + 0xa0));
  (*pcVar3)(*(undefined4 *)(this + 0xa0),(param_1 + fVar1) - (float)(iVar4 / 2),param_2 + fVar2);
  return;
}



/* 0x0016e480 sys::menu::MenuTextElement::SetColor */

/* sys::menu::MenuTextElement::SetColor(unsigned char, unsigned char, unsigned char, unsigned char)
    */

void __thiscall
sys::menu::MenuTextElement::SetColor
          (MenuTextElement *this,uchar param_1,uchar param_2,uchar param_3,uchar param_4)

{
  (**(code **)(**(int **)(this + 0xa0) + 0x14))
            (*(int **)(this + 0xa0),param_1,param_2,param_3,param_4);
  return;
}



/* 0x0016e4c0 sys::menu::MenuTextElement::setRasterScale */

/* sys::menu::MenuTextElement::setRasterScale(float) */

void __thiscall sys::menu::MenuTextElement::setRasterScale(MenuTextElement *this,float param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0xa0);
  *(float *)(this + 0x9c) = param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))(piVar1,param_1,param_1);
  }
  return;
}



/* 0x0016e500 sys::menu::MenuTextElement::adjustPosition */

/* sys::menu::MenuTextElement::adjustPosition() */

void __thiscall sys::menu::MenuTextElement::adjustPosition(MenuTextElement *this)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  float local_14;
  
  (**(code **)(**(int **)(this + 0xa0) + 8))
            (*(int **)(this + 0xa0),*(undefined4 *)(this + 0xa8),*(undefined4 *)(this + 0xac));
  if (*(int *)(this + 0xb0) == 0x10) {
    uVar4 = *(undefined4 *)(this + 0xac);
    local_14 = *(float *)(this + 0xa8);
    iVar1 = **(int **)(this + 0xa0);
    pcVar3 = *(code **)(iVar1 + 8);
    iVar1 = (**(code **)(iVar1 + 0x34))(*(int **)(this + 0xa0));
    uVar2 = *(undefined4 *)(this + 0xa0);
    iVar1 = iVar1 / 2;
  }
  else {
    if (*(int *)(this + 0xb0) != 0x20) {
      return;
    }
    uVar4 = *(undefined4 *)(this + 0xac);
    local_14 = *(float *)(this + 0xa8);
    iVar1 = **(int **)(this + 0xa0);
    pcVar3 = *(code **)(iVar1 + 8);
    iVar1 = (**(code **)(iVar1 + 0x34))(*(int **)(this + 0xa0));
    uVar2 = *(undefined4 *)(this + 0xa0);
  }
  (*pcVar3)(uVar2,local_14 - (float)iVar1,uVar4);
  return;
}


