/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x001105f4 sys::menu::MenuCheckBox::~MenuCheckBox */

/* sys::menu::MenuCheckBox::~MenuCheckBox() */

MenuCheckBox * __thiscall sys::menu::MenuCheckBox::~MenuCheckBox(MenuCheckBox *this)

{
  ~MenuCheckBox(this);
  operator_delete(this);
  return this;
}



/* 0x00110608 sys::menu::MenuCheckBox::tick */

/* sys::menu::MenuCheckBox::tick(float) */

void __thiscall sys::menu::MenuCheckBox::tick(MenuCheckBox *this,float param_1)

{
  int iVar1;
  
  if (this[0x98] != (MenuCheckBox)0x0) {
    gfx::GfxSprite::animTick(*(GfxSprite **)(this + 0x94),param_1);
  }
  if (*(int *)(this + 0xc0) < 0) {
    return;
  }
  if (((*(int *)(this + 0xc0) == *(int *)(this + 8)) &&
      (iVar1 = (**(code **)(*(int *)this + 0x34))(this), iVar1 != 0)) &&
     (this[0x9a] != (MenuCheckBox)0x0)) {
    (**(code **)(*(int *)this + 0x30))(this);
  }
  *(undefined4 *)(this + 0xc0) = 0x7fffffff;
  this[0x9a] = (MenuCheckBox)0x0;
  return;
}



/* 0x0011060c sys::menu::MenuCheckBox::setVisible */

/* sys::menu::MenuCheckBox::setVisible(bool) */

void sys::menu::MenuCheckBox::setVisible(bool param_1)

{
  int *piVar1;
  int in_r1;
  
  piVar1 = (int *)(uint)param_1;
  MenuButtonElement::setVisible(param_1);
  if (in_r1 == 0) {
    (**(code **)(*(int *)piVar1[0x39] + 0xc))();
    (**(code **)(*(int *)piVar1[0x3a] + 0xc))();
    return;
  }
  (**(code **)(*piVar1 + 0x3c))(piVar1);
  (**(code **)(*piVar1 + 0x3c))(piVar1);
  return;
}



/* 0x00110644 sys::menu::MenuCheckBox::GotMsgSwapCheckbox */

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



/* 0x0011069c sys::menu::MenuCheckBox::setActiveOption */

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
    (**(code **)(**(int **)(param_1 + 0xe8) + 0xc))();
    return;
  }
  (**(code **)(**(int **)(param_1 + 0xe8) + 0xc))(*(int **)(param_1 + 0xe8),0);
  return;
}



/* 0x001106e4 sys::menu::MenuCheckBox::swapState */

/* sys::menu::MenuCheckBox::swapState() */

void __thiscall sys::menu::MenuCheckBox::swapState(MenuCheckBox *this)

{
  int iVar1;
  
  iVar1 = 1 - *(uint *)(this + 0xdc);
  if (1 < *(uint *)(this + 0xdc)) {
    iVar1 = 0;
  }
  *(int *)(this + 0xdc) = iVar1;
  setActiveOption((int)this);
  return;
}



/* 0x001106f8 sys::menu::MenuCheckBox::MenuCheckBox */

/* sys::menu::MenuCheckBox::MenuCheckBox(sys::menu::EntityMenu*, menuCheckbox const&) */

MenuCheckBox * __thiscall
sys::menu::MenuCheckBox::MenuCheckBox(MenuCheckBox *this,EntityMenu *param_1,menuCheckbox *param_2)

{
  MenuSpriteElement *pMVar1;
  void *pvVar2;
  undefined4 local_3c;
  undefined4 local_38;
  code *local_34;
  undefined4 local_30;
  MenuCheckBox *local_2c;
  code *local_28;
  undefined4 uStack_24;
  
  MenuButtonElement::MenuButtonElement((MenuButtonElement *)this,param_1,(menuButton *)param_2);
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined ***)this = &PTR__MenuCheckBox_1_002377a8;
  *(undefined1 **)(this + 0xe0) = &DAT_00242a14;
  pMVar1 = operator_new(0x9c);
  MenuSpriteElement::MenuSpriteElement(pMVar1,param_1,(menuSprite *)(param_2 + 0x124));
  *(MenuSpriteElement **)(this + 0xe4) = pMVar1;
  pMVar1 = operator_new(0x9c);
  MenuSpriteElement::MenuSpriteElement(pMVar1,param_1,(menuSprite *)(param_2 + 0xd0));
  *(MenuSpriteElement **)(this + 0xe8) = pMVar1;
  *(undefined4 *)(this + 0xdc) = 0;
  setActiveOption((int)this);
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
  }
  FUN_001c8e28(pvVar2,this + 0x14);
  local_30 = 0;
  local_34 = GotMsgSwapCheckbox + 1;
  uStack_24 = 0;
  local_28 = GotMsgSwapCheckbox + 1;
  local_2c = this;
  MsgReceiver::AddGeneralListener
            (&local_3c,param_1 + 0x88,this + 0x10,Msg<sys::msg::MsgSwapCheckbox>::myid,&local_2c,
             pvVar2,0);
  *(EntityMenu **)((int)pvVar2 + 0x10) = param_1 + 0x88;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_38;
  *(undefined4 *)((int)pvVar2 + 8) = local_3c;
  *(void **)(this + 0xec) = pvVar2;
  return this;
}



/* 0x0011083c sys::menu::MenuConfirmPopup::setVisible */

/* sys::menu::MenuConfirmPopup::setVisible(bool) */

void sys::menu::MenuConfirmPopup::setVisible(bool param_1)

{
  uint uVar1;
  
  uVar1 = (uint)param_1;
  (**(code **)(**(int **)(uVar1 + 0x94) + 0xc))();
  (**(code **)(**(int **)(uVar1 + 0x94) + 8))();
  (**(code **)(**(int **)(uVar1 + 0x98) + 0xc))();
  (**(code **)(**(int **)(uVar1 + 0x98) + 8))();
  (**(code **)(**(int **)(uVar1 + 0xa0) + 0xc))();
  (**(code **)(**(int **)(uVar1 + 0xa8) + 0xc))();
  (**(code **)(**(int **)(uVar1 + 0xa4) + 0xc))();
  (**(code **)(**(int **)(uVar1 + 0xb8) + 0x10))();
  return;
}



/* 0x001108e4 sys::menu::MenuConfirmPopup::tick */

/* sys::menu::MenuConfirmPopup::tick(float) */

void sys::menu::MenuConfirmPopup::tick(float param_1)

{
  int in_r0;
  
  MenuElement::tick(param_1);
  (**(code **)(**(int **)(in_r0 + 0x94) + 0x10))();
  (**(code **)(**(int **)(in_r0 + 0x98) + 0x10))();
  (**(code **)(**(int **)(in_r0 + 0x9c) + 0x10))();
  (**(code **)(**(int **)(in_r0 + 0xa0) + 0x10))();
  return;
}



/* 0x00110ab0 sys::menu::MenuConfirmPopup::gotMsgButtonPressed */

/* sys::menu::MenuConfirmPopup::gotMsgButtonPressed(sys::msg::MsgButtonPressedGlobal const&) */

void __thiscall
sys::menu::MenuConfirmPopup::gotMsgButtonPressed
          (MenuConfirmPopup *this,MsgButtonPressedGlobal *param_1)

{
  int iVar1;
  int *piVar2;
  MsgButtonPressedGlobal *pMVar3;
  EntityMenu *pEVar4;
  MsgReceiver *pMVar5;
  float fVar6;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  int local_4c;
  undefined **local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  int local_38 [5];
  
  pMVar3 = param_1 + 8;
  iVar1 = FUN_001eb22c(pMVar3,"confirmButton");
  if (iVar1 == 0) {
    pMVar5 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
    FUN_001ec568(&local_4c,&DAT_002141ec,auStack_54);
    local_48 = &PTR__MsgEnableScrollButton_1_00237828;
    local_44 = iVar1;
    FUN_001ebff0(&local_40,&local_4c);
    local_3c = CONCAT31(local_3c._1_3_,1);
    FUN_001ec568(local_38,"MsgEraseProfile",auStack_50);
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric(pMVar5,(MsgBase *)&local_48,Msg<sys::msg::MsgEnableScrollButton>::myid)
    ;
    local_48 = &PTR__MsgEnableScrollButton_1_00237828;
    FUN_001eb408(local_38[0] + -0xc,auStack_50);
    FUN_001eb408(local_40 + -0xc,auStack_50);
    FUN_001eb408(local_4c + -0xc,(MsgBase *)&local_48);
    if (this[0xb4] == (MenuConfirmPopup)0x0) {
      if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
         (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
         iVar1 != 0)) {
        store::StoreAndroid::StoreAndroid
                  ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     store::Store::~Store + 1,&DAT_0023c000);
      }
      FUN_001ec568((MsgBase *)&local_48,"levels",auStack_50);
      iVar1 = store::StoreBase::BuyItem
                        ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                         (string *)&local_48,*(int *)(this + 0xb0));
      FUN_001eb408(local_48 + -3,&local_4c);
      if (iVar1 != 0) {
        local_40 = *(int *)(this + 0xb0);
        local_44 = 0;
        pMVar5 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
        local_3c = local_3c & 0xff000000;
        local_48 = &PTR__MsgLoadLevel_1_00236678;
        local_38[0] = 0;
        checkAndroidCurrentThread();
        fVar6 = (float)MsgReceiver::SendGeneric
                                 (pMVar5,(MsgBase *)&local_48,Msg<sys::msg::MsgLoadLevel>::myid);
        audio::Sound::Play("audio/sfx/start_level.wav",fVar6);
      }
    }
    else {
      if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
         (iVar1 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
         iVar1 != 0)) {
        store::StoreAndroid::StoreAndroid
                  ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     store::Store::~Store + 1,&DAT_0023c000);
      }
      FUN_001ec568((MsgBase *)&local_48,"pack_levels",auStack_50);
      iVar1 = store::StoreBase::BuyItem
                        ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                         (string *)&local_48,*(int *)(this + 0xb0));
      FUN_001eb408(local_48 + -3,&local_4c);
      if (iVar1 != 0) {
        local_40 = *(int *)(this + 0xb0);
        local_44 = 0;
        pMVar5 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
        local_3c = CONCAT13((char)(local_3c >> 0x18),0x10000);
        local_38[0] = 0;
        local_48 = &PTR__MsgLoadLevel_1_00236678;
        checkAndroidCurrentThread();
        fVar6 = (float)MsgReceiver::SendGeneric
                                 (pMVar5,(MsgBase *)&local_48,Msg<sys::msg::MsgLoadLevel>::myid);
        audio::Sound::Play("audio/sfx/start_level.wav",fVar6);
      }
    }
  }
  else {
    iVar1 = FUN_001eb22c(pMVar3,"cancelButton");
    if (iVar1 == 0) {
      (**(code **)(**(int **)(this + 0x9c) + 8))(*(int **)(this + 0x9c),0);
      (**(code **)(**(int **)(this + 0x9c) + 0xc))(*(int **)(this + 0x9c),0);
      EntityMenu::enable(*(EntityMenu **)(this + 0xac),true);
      pEVar4 = *(EntityMenu **)(this + 0xac);
      FUN_001ec568((string *)&local_48,"nextLevel",auStack_50);
      piVar2 = (int *)EntityMenu::getElementByName(pEVar4,(string *)&local_48);
      FUN_001eb408((int)local_48 + -0xc,&local_4c);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2,0);
      }
      pEVar4 = *(EntityMenu **)(this + 0xac);
      FUN_001ec568((string *)&local_48,"unlock1",auStack_50);
      piVar2 = (int *)EntityMenu::getElementByName(pEVar4,(string *)&local_48);
      FUN_001eb408((int)local_48 + -0xc,&local_4c);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2,0);
      }
      pEVar4 = *(EntityMenu **)(this + 0xac);
      FUN_001ec568((string *)&local_48,"unlock2",auStack_50);
      piVar2 = (int *)EntityMenu::getElementByName(pEVar4,(string *)&local_48);
      FUN_001eb408((int)local_48 + -0xc,&local_4c);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2,0);
      }
      pEVar4 = *(EntityMenu **)(this + 0xac);
      FUN_001ec568((string *)&local_48,"unlock3",auStack_50);
      piVar2 = (int *)EntityMenu::getElementByName(pEVar4,(string *)&local_48);
      FUN_001eb408((int)local_48 + -0xc,&local_4c);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2,0);
      }
      pEVar4 = *(EntityMenu **)(this + 0xac);
      FUN_001ec568((string *)&local_48,"unlock4",auStack_50);
      piVar2 = (int *)EntityMenu::getElementByName(pEVar4,(string *)&local_48);
      FUN_001eb408((int)local_48 + -0xc,&local_4c);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2,0);
      }
      pEVar4 = *(EntityMenu **)(this + 0xac);
      FUN_001ec568((string *)&local_48,"unlock5",auStack_50);
      piVar2 = (int *)EntityMenu::getElementByName(pEVar4,(string *)&local_48);
      FUN_001eb408((int)local_48 + -0xc,&local_4c);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2,0);
      }
      (**(code **)(*(int *)this + 0xc))(this,0);
      iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
      FUN_001ec568(&local_4c,&DAT_002141ec,auStack_54);
      local_44 = 0;
      local_48 = &PTR__MsgEnableScrollButton_1_00237828;
      FUN_001ebff0(&local_40,&local_4c);
      local_3c = CONCAT31(local_3c._1_3_,1);
      FUN_001ec568(local_38,"MsgEraseProfile",auStack_50);
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_48,
                 Msg<sys::msg::MsgEnableScrollButton>::myid);
      local_48 = &PTR__MsgEnableScrollButton_1_00237828;
      FUN_001eb408(local_38[0] + -0xc,auStack_50);
      FUN_001eb408(local_40 + -0xc,auStack_50);
      FUN_001eb408(local_4c + -0xc,(string *)&local_48);
      return;
    }
    local_44 = FUN_001eb22c(pMVar3,"getFlamesButton");
    iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    if (local_44 == 0) {
      FUN_001ec568(&local_4c,&DAT_002141ec,auStack_54);
      local_48 = &PTR__MsgStartFader_1_00236ab8;
      FUN_001ebff0(&local_40,&local_4c);
      FUN_001ec568(&local_3c,"MsgStartFader",auStack_50);
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[0] = 0x3f800000;
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_48,
                 Msg<sys::msg::MsgStartFader>::myid);
      local_48 = &PTR__MsgStartFader_1_00236ab8;
      FUN_001eb408(local_3c + -0xc,auStack_50);
      FUN_001eb408(local_40 + -0xc,auStack_50);
      FUN_001eb408(local_4c + -0xc,(MsgBase *)&local_48);
      pMVar5 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
      FUN_001ec568(&local_4c,"buy_flames",auStack_54);
      local_44 = 0;
      local_48 = &PTR__MsgLoadMenuContext_1_002366b8;
      FUN_001ebff0(&local_40,&local_4c);
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric(pMVar5,(MsgBase *)&local_48,Msg<sys::msg::MsgLoadMenuContext>::myid);
      local_48 = &PTR__MsgLoadMenuContext_1_002366b8;
      FUN_001eb408(local_40 + -0xc,auStack_50);
      FUN_001eb408(local_4c + -0xc,(MsgBase *)&local_48);
    }
  }
  return;
}



/* 0x00111198 sys::menu::MenuConfirmPopup::setCanAfford */

/* sys::menu::MenuConfirmPopup::setCanAfford(bool, int, bool) */

void __thiscall
sys::menu::MenuConfirmPopup::setCanAfford
          (MenuConfirmPopup *this,bool param_1,int param_2,bool param_3)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined *local_44;
  undefined **local_40;
  undefined4 local_3c;
  int local_38;
  undefined1 local_34;
  int local_30 [3];
  
  this[0xb4] = (MenuConfirmPopup)param_3;
  *(int *)(this + 0xb0) = param_2;
  EntityMenu::enable(*(EntityMenu **)(this + 0xac),false);
  iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  FUN_001ec568((wstring *)&local_44,&DAT_002141ec,auStack_4c);
  local_3c = 0;
  local_40 = &PTR__MsgEnableScrollButton_1_00237828;
  FUN_001ebff0(&local_38,(wstring *)&local_44);
  local_34 = 0;
  FUN_001ec568(local_30,"MsgEraseProfile",auStack_48);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar3 + 0x34),(MsgBase *)&local_40,
             Msg<sys::msg::MsgEnableScrollButton>::myid);
  local_40 = &PTR__MsgEnableScrollButton_1_00237828;
  FUN_001eb408(local_30[0] + -0xc,auStack_48);
  FUN_001eb408(local_38 + -0xc,auStack_48);
  FUN_001eb408((int)local_44 + -0xc,(MsgBase *)&local_40);
  if (param_1) {
    local_40 = (undefined **)&DAT_002429fc;
    pcVar2 = (char *)localization::LocalizationManager::getText
                               (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                                _instance,"LEVEL_PURCAHSE_CONFIRM");
    GameUtils::utf8TOwstring(pcVar2,(wstring *)&local_40);
    MenuTextElement::writeText(*(wstring **)(this + 0xa0));
    pcVar2 = (char *)localization::LocalizationManager::getText
                               (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                                _instance,"ONE_TWENTY");
    GameUtils::utf8TOwstring(pcVar2,(wstring *)&local_40);
    MenuTextElement::writeText(*(wstring **)(this + 0xa4));
    (**(code **)(**(int **)(this + 0x98) + 8))(*(int **)(this + 0x98),1);
    (**(code **)(*(int *)this + 0xc))(this,1);
    if ((undefined4 *)((int)local_40 + -0xc) != &DAT_002429f0) {
      piVar4 = (int *)((int)local_40 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar3 < 1) {
        operator_delete((undefined4 *)((int)local_40 + -0xc));
      }
    }
  }
  else {
    (**(code **)(**(int **)(this + 0xb8) + 0x10))(*(int **)(this + 0xb8),0);
    (**(code **)(**(int **)(this + 0x94) + 0xc))(*(int **)(this + 0x94),0);
    (**(code **)(**(int **)(this + 0x94) + 8))(*(int **)(this + 0x94),0);
    (**(code **)(**(int **)(this + 0x98) + 0xc))(*(int **)(this + 0x98),1);
    (**(code **)(**(int **)(this + 0xa8) + 0xc))(*(int **)(this + 0xa8),1);
    local_44 = &DAT_002429fc;
    pcVar2 = (char *)localization::LocalizationManager::getText
                               (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                                _instance,"LEVEL_PURCAHSE_FAIL");
    GameUtils::utf8TOwstring(pcVar2,(wstring *)&local_44);
    MenuTextElement::writeText(*(wstring **)(this + 0xa0));
    local_40 = (undefined **)&DAT_002429fc;
    pcVar2 = (char *)localization::LocalizationManager::getText
                               (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                                _instance,"GET_FLAMES_QUESTION");
    GameUtils::utf8TOwstring(pcVar2,(wstring *)&local_40);
    MenuTextElement::writeText(*(wstring **)(this + 0xa4));
    (**(code **)(**(int **)(this + 0xa4) + 0xc))(*(int **)(this + 0xa4),1);
    (**(code **)(**(int **)(this + 0x98) + 8))(*(int **)(this + 0x98),1);
    (**(code **)(**(int **)(this + 0xa0) + 0xc))(*(int **)(this + 0xa0),1);
    (**(code **)(**(int **)(this + 0x9c) + 8))(*(int **)(this + 0x9c),1);
    (**(code **)(**(int **)(this + 0x9c) + 0xc))(*(int **)(this + 0x9c),1);
    if ((undefined4 *)((int)local_40 + -0xc) != &DAT_002429f0) {
      piVar4 = (int *)((int)local_40 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar3 < 1) {
        operator_delete((undefined4 *)((int)local_40 + -0xc));
      }
    }
    if ((undefined4 *)(local_44 + -0xc) != &DAT_002429f0) {
      piVar4 = (int *)(local_44 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar3 < 1) {
        operator_delete(local_44 + -0xc);
      }
    }
  }
  return;
}



/* 0x00111490 sys::menu::MenuConfirmPopup::showOutOfOrder */

/* sys::menu::MenuConfirmPopup::showOutOfOrder() */

void __thiscall sys::menu::MenuConfirmPopup::showOutOfOrder(MenuConfirmPopup *this)

{
  bool bVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  wstring *pwVar6;
  int iVar7;
  code *pcVar8;
  uint in_fpscr;
  undefined4 uVar9;
  undefined1 auStack_50 [4];
  undefined *local_4c;
  int local_48;
  int local_44;
  undefined **local_40;
  undefined4 local_3c;
  int local_38;
  undefined1 local_34;
  int local_30 [2];
  
  EntityMenu::enable(*(EntityMenu **)(this + 0xac),false);
  iVar7 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  FUN_001ec568(&local_48,&DAT_002141ec,auStack_50);
  local_3c = 0;
  local_40 = &PTR__MsgEnableScrollButton_1_00237828;
  FUN_001ebff0(&local_38,&local_48);
  local_34 = 0;
  FUN_001ec568(local_30,"MsgEraseProfile",(wstring *)&local_4c);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar7 + 0x34),(MsgBase *)&local_40,
             Msg<sys::msg::MsgEnableScrollButton>::myid);
  local_40 = &PTR__MsgEnableScrollButton_1_00237828;
  FUN_001eb408(local_30[0] + -0xc,(wstring *)&local_4c);
  FUN_001eb408(local_38 + -0xc,(wstring *)&local_4c);
  FUN_001eb408(local_48 + -0xc,(MsgBase *)&local_40);
  (**(code **)(**(int **)(this + 0x94) + 0xc))(*(int **)(this + 0x94),0);
  (**(code **)(**(int **)(this + 0x94) + 8))(*(int **)(this + 0x94),0);
  (**(code **)(**(int **)(this + 0x98) + 0xc))(*(int **)(this + 0x98),1);
  (**(code **)(**(int **)(this + 0x98) + 8))(*(int **)(this + 0x98),1);
  (**(code **)(**(int **)(this + 0xa8) + 0xc))(*(int **)(this + 0xa8),1);
  local_4c = &DAT_002429fc;
  pcVar2 = (char *)localization::LocalizationManager::getText
                             (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                              _instance,"LEVEL_PURCAHSE_OUT_OF_ORDER");
  GameUtils::utf8TOwstring(pcVar2,(wstring *)&local_4c);
  MenuTextElement::writeText(*(wstring **)(this + 0xa0));
  pwVar6 = *(wstring **)(*(int *)(this + 0x98) + 0xb0);
  pcVar2 = (char *)localization::LocalizationManager::getText
                             (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                              _instance,"DISMISS");
  GameUtils::utf8TOwstring(pcVar2,(wstring *)&local_4c);
  MenuTextElement::writeText(pwVar6);
  (**(code **)(**(int **)(pwVar6 + 0xa0) + 8))(*(int **)(pwVar6 + 0xa0),0x42f00000,0x43960000);
  piVar4 = *(int **)(pwVar6 + 0xa0);
  piVar5 = *(int **)(this + 0x98);
  local_48 = piVar4[0x18];
  local_44 = piVar4[0x19];
  pcVar8 = *(code **)(*piVar5 + 0x18);
  uVar3 = (**(code **)(*piVar4 + 0x34))(piVar4);
  uVar9 = VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  uVar3 = (**(code **)(**(int **)(pwVar6 + 0xa0) + 0x38))(*(int **)(pwVar6 + 0xa0));
  local_3c = VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  local_40 = (undefined **)uVar9;
  (*pcVar8)(piVar5,&local_48,(MsgBase *)&local_40);
  (**(code **)(**(int **)(this + 0xa0) + 0xc))(*(int **)(this + 0xa0),1);
  if ((undefined4 *)(local_4c + -0xc) != &DAT_002429f0) {
    piVar4 = (int *)(local_4c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar7 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar7 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar7 < 1) {
      operator_delete(local_4c + -0xc);
    }
  }
  return;
}



/* 0x00111700 sys::menu::MenuConfirmPopup::MenuConfirmPopup */

/* sys::menu::MenuConfirmPopup::MenuConfirmPopup(sys::menu::EntityMenu*, menuConfirmPopup const&) */

MenuConfirmPopup * __thiscall
sys::menu::MenuConfirmPopup::MenuConfirmPopup
          (MenuConfirmPopup *this,EntityMenu *param_1,menuConfirmPopup *param_2)

{
  MenuSpriteElement *this_00;
  MenuButtonElement *pMVar1;
  MenuTextElement *pMVar2;
  undefined4 uVar3;
  GfxSprite *this_01;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  int local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  code *local_44;
  undefined4 local_40;
  MenuConfirmPopup *local_3c;
  code *local_38;
  undefined4 uStack_34;
  
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)(param_2 + 0x364));
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined ***)this = &PTR__MenuConfirmPopup_1_00237858;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  this[0xb4] = (MenuConfirmPopup)0x0;
  *(undefined4 *)(this + 0xb8) = 0;
  this_00 = operator_new(0x9c);
  MenuSpriteElement::MenuSpriteElement(this_00,param_1,(menuSprite *)param_2);
  *(MenuSpriteElement **)(this + 0xa8) = this_00;
  pMVar1 = operator_new(0xdc);
  MenuButtonElement::MenuButtonElement(pMVar1,param_1,(menuButton *)(param_2 + 0x1c4));
  *(MenuButtonElement **)(this + 0x94) = pMVar1;
  pMVar1 = operator_new(0xdc);
  MenuButtonElement::MenuButtonElement(pMVar1,param_1,(menuButton *)(param_2 + 0x294));
  *(MenuButtonElement **)(this + 0x98) = pMVar1;
  pMVar1 = operator_new(0xdc);
  MenuButtonElement::MenuButtonElement(pMVar1,param_1,(menuButton *)(param_2 + 0xf4));
  *(MenuButtonElement **)(this + 0x9c) = pMVar1;
  pMVar2 = operator_new(0xb4);
  MenuTextElement::MenuTextElement(pMVar2,param_1,(menuText *)(param_2 + 0x54));
  *(MenuTextElement **)(this + 0xa0) = pMVar2;
  pMVar2 = operator_new(0xb4);
  MenuTextElement::MenuTextElement(pMVar2,param_1,(menuText *)(param_2 + 0xa4));
  *(MenuTextElement **)(this + 0xa4) = pMVar2;
  piVar5 = *(int **)(pMVar2 + 0xa0);
  fVar10 = (float)(*(int **)(*(int *)(this + 0xa0) + 0xa0))[0x19];
  iVar6 = piVar5[0x18];
  pcVar7 = *(code **)(*piVar5 + 8);
  uVar3 = (**(code **)(**(int **)(*(int *)(this + 0xa0) + 0xa0) + 0x38))();
  fVar9 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  uVar3 = (**(code **)(**(int **)(*(int *)(this + 0xa4) + 0xa0) + 0x38))();
  fVar8 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  (*pcVar7)(piVar5,iVar6,fVar9 + fVar10 + fVar8);
  *(EntityMenu **)(this + 0xac) = param_1;
  FUN_001ec568((string *)&local_54,"gfx/menus/flame_pack01",&local_4c);
  FUN_001ec568((string *)&local_50,&DAT_002141ec,&local_44);
  this_01 = operator_new(0xe0);
  gfx::GfxSprite::GfxSprite(this_01,(string *)&local_54,(string *)&local_50);
  *(GfxSprite **)(this + 0xb8) = this_01;
  FUN_001eb408(local_50 + -0xc,&local_3c);
  FUN_001eb408(local_54 + -0xc,&local_3c);
  iVar6 = *(int *)(this + 0xb8);
  *(undefined4 *)(iVar6 + 0xa8) = 0x42000000;
  *(undefined1 *)(iVar6 + 0x4d) = 1;
  iVar6 = *(int *)(this + 0xb8);
  *(undefined4 *)(iVar6 + 0xac) = 0x42000000;
  *(undefined1 *)(iVar6 + 0x4d) = 1;
  (**(code **)(**(int **)(this + 0xb8) + 8))(*(int **)(this + 0xb8),0x43100000,0x43480000);
  setVisible(SUB41(this,0));
  this[0xb4] = (MenuConfirmPopup)0x0;
  *(undefined4 *)(this + 0xb0) = 0;
  iVar6 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar4 = operator_new(0x14);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar4 + 8) = 0;
  }
  FUN_001c8e28(pvVar4,this + 0x14);
  local_40 = 0;
  local_44 = gotMsgButtonPressed + 1;
  uStack_34 = 0;
  local_38 = gotMsgButtonPressed + 1;
  local_3c = this;
  MsgReceiver::AddGeneralListener
            (&local_4c,iVar6,this + 0x10,Msg<sys::msg::MsgButtonPressedGlobal>::myid,&local_3c,
             pvVar4,0);
  *(int *)((int)pvVar4 + 0x10) = iVar6;
  *(undefined4 *)((int)pvVar4 + 8) = local_4c;
  *(undefined4 *)((int)pvVar4 + 0xc) = local_48;
  (**(code **)(**(int **)(this + 0x9c) + 8))(*(int **)(this + 0x9c),0);
  (**(code **)(**(int **)(this + 0x9c) + 0xc))(*(int **)(this + 0x9c),0);
  return this;
}



/* 0x001119a8 sys::menu::MenuConfirmPopup::~MenuConfirmPopup */

/* sys::menu::MenuConfirmPopup::~MenuConfirmPopup() */

MenuConfirmPopup * __thiscall sys::menu::MenuConfirmPopup::~MenuConfirmPopup(MenuConfirmPopup *this)

{
  MenuConfirmPopup *pMVar1;
  MenuConfirmPopup *pMVar2;
  MenuConfirmPopup *pMVar3;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MenuConfirmPopup_1_00237858;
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
  *(undefined ***)this = &PTR__MenuElement_1_00237a48;
  FUN_001eb408(*(int *)(this + 0x60) + -0xc,auStack_14);
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  *(undefined ***)(this + 0x10) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x10));
  pMVar1 = this + 0x14;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pMVar2 = *(MenuConfirmPopup **)pMVar1;
  if (*(MenuConfirmPopup **)pMVar1 != pMVar1) {
    while( true ) {
      pMVar3 = *(MenuConfirmPopup **)pMVar2;
      operator_delete(pMVar2);
      if (pMVar3 == pMVar1) break;
      pMVar2 = pMVar3;
    }
  }
  return this;
}



/* 0x00111aa8 sys::menu::MenuConfirmPopup::~MenuConfirmPopup */

/* sys::menu::MenuConfirmPopup::~MenuConfirmPopup() */

MenuConfirmPopup * __thiscall sys::menu::MenuConfirmPopup::~MenuConfirmPopup(MenuConfirmPopup *this)

{
  ~MenuConfirmPopup(this);
  operator_delete(this);
  return this;
}



/* 0x00111c50 sys::menu::MenuContext::GotMsgStartFader */

/* sys::menu::MenuContext::GotMsgStartFader(sys::msg::MsgStartFader const&) */

void __thiscall sys::menu::MenuContext::GotMsgStartFader(MenuContext *this,MsgStartFader *param_1)

{
  if (*(float *)(this + 0x9c) < 0.0) {
    *(undefined4 *)(this + 0x9c) = 0;
    *(undefined4 *)(this + 0xa0) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(this + 0xa8) = *(undefined4 *)(param_1 + 0x18);
  }
  return;
}



/* 0x00111fc8 sys::menu::MenuContext::queueNewMenu */

/* sys::menu::MenuContext::queueNewMenu(std::string const&) */

void sys::menu::MenuContext::queueNewMenu(string *param_1)

{
  FUN_001ec044(param_1 + 0x14);
  param_1[0x10] = (string)0x1;
  return;
}



/* 0x00111fd8 sys::menu::MenuContext::GotMsgLoadMenu */

/* sys::menu::MenuContext::GotMsgLoadMenu(sys::msg::MsgLoadMenu const&) */

void __thiscall sys::menu::MenuContext::GotMsgLoadMenu(MenuContext *this,MsgLoadMenu *param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined1 auStack_2c [8];
  
  iVar1 = FUN_001eb22c(param_1 + 0x10,"__LAST__MENU__");
  if (iVar1 == 0) {
    do {
      do {
        pvVar2 = *(void **)(this + 0xb0);
        FUN_001c8e38(pvVar2);
        FUN_001eb408(*(int *)((int)pvVar2 + 8) + -0xc,auStack_2c);
        operator_delete(pvVar2);
        queueNewMenu((string *)this);
        iVar3 = *(int *)(this + 0xb0) + 8;
        iVar1 = FUN_001eb22c(iVar3,"help_menu");
      } while (iVar1 == 0);
      iVar1 = FUN_001eb22c(iVar3,"help_menu2");
    } while ((((((iVar1 == 0) || (iVar1 = FUN_001eb22c(iVar3,"help_menu3"), iVar1 == 0)) ||
               (iVar1 = FUN_001eb22c(iVar3,"help_menu4"), iVar1 == 0)) ||
              ((iVar1 = FUN_001eb22c(iVar3,"help_menu5"), iVar1 == 0 ||
               (iVar1 = FUN_001eb22c(iVar3,"help_menu6"), iVar1 == 0)))) ||
             ((iVar1 = FUN_001eb22c(iVar3,"help_menu7"), iVar1 == 0 ||
              ((iVar1 = FUN_001eb22c(iVar3,"help_menu8"), iVar1 == 0 ||
               (iVar1 = FUN_001eb22c(iVar3,"help_menu9"), iVar1 == 0)))))) ||
            (iVar1 = FUN_001eb22c(iVar3,"help_menu10"), iVar1 == 0));
  }
  else {
    pvVar2 = operator_new(0xc);
    if ((int)pvVar2 + 8 != 0) {
      FUN_001ebff0((int)pvVar2 + 8,param_1 + 0x10);
    }
    FUN_001c8e28(pvVar2,this + 0xac);
    queueNewMenu((string *)this);
  }
  return;
}



/* 0x00112134 sys::menu::MenuContext::unloadHUD */

/* sys::menu::MenuContext::unloadHUD() */

bool __thiscall sys::menu::MenuContext::unloadHUD(MenuContext *this)

{
  if (*(int *)(this + 0x28) == 3) {
    if (*(int *)(this + 0x24) != 0) {
      return *(int *)(this + 0x24) == 1;
    }
    if (*(int **)(this + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0xc) + 4))();
      *(undefined4 *)(this + 0xc) = 0;
      return false;
    }
  }
  return false;
}



/* 0x00112164 sys::menu::MenuContext::unload */

/* sys::menu::MenuContext::unload() */

void __thiscall sys::menu::MenuContext::unload(MenuContext *this)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0x30);
  if (iVar2 == 0) {
    iVar2 = unloadHUD(this);
    if (iVar2 == 0) {
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
      return;
    }
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x30) = 4;
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)(this + 0x28);
    *(undefined4 *)(this + 0x28) = 6;
    return;
  }
  if (-1 < iVar2) {
    if (3 < iVar2) {
      return;
    }
    uVar1 = *(undefined4 *)(this + 0x28);
    *(undefined4 *)(this + 0x30) = 4;
    *(undefined4 *)(this + 0x28) = 6;
    *(undefined4 *)(this + 0x2c) = uVar1;
    *(undefined4 *)(this + 0x24) = 0;
  }
  return;
}



/* 0x001121a8 sys::menu::MenuContext::enable */

/* sys::menu::MenuContext::enable(bool) */

void __thiscall sys::menu::MenuContext::enable(MenuContext *this,bool param_1)

{
  this[0x21] = (MenuContext)param_1;
  if (*(EntityMenu **)(this + 0xc) == (EntityMenu *)0x0) {
    return;
  }
  EntityMenu::enable(*(EntityMenu **)(this + 0xc),param_1);
  return;
}



/* 0x001121b8 sys::menu::MenuContext::RefreshBatchers */

/* sys::menu::MenuContext::RefreshBatchers() */

void __thiscall sys::menu::MenuContext::RefreshBatchers(MenuContext *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(this + 0x8c);
  if ((uint)(*(int *)(this + 0x90) - iVar3) >> 2 != 0) {
    uVar4 = 0;
    do {
      iVar1 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      gfx::GfxManager::Remove
                (Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance,
                 *(Gfx **)(iVar3 + iVar1));
      iVar3 = *(int *)(this + 0x8c);
      uVar2 = *(int *)(this + 0x90) - iVar3 >> 2;
    } while (uVar4 < uVar2);
    if (uVar2 != 0) {
      uVar4 = 0;
      do {
        uVar4 = uVar4 + 1;
        gfx::GfxManager::Add((Gfx *)Singleton<sys::gfx::GfxManager>::_GetHiddenPtr()::_instance);
      } while (uVar4 < (uint)(*(int *)(this + 0x90) - *(int *)(this + 0x8c) >> 2));
    }
  }
  return;
}



/* 0x00112354 sys::menu::MenuContext::createMenuXML */

/* sys::menu::MenuContext::createMenuXML() */

void __thiscall sys::menu::MenuContext::createMenuXML(MenuContext *this)

{
  EntityMenu *this_00;
  void *pvVar1;
  int iVar2;
  string *psVar3;
  MsgReceiver *pMVar4;
  undefined1 auStack_64 [4];
  undefined4 local_60;
  undefined4 local_5c;
  code *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  code *local_48;
  undefined4 local_44;
  MenuContext *local_40;
  code *local_3c;
  EntityMenu *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined1 *local_2c [2];
  
  local_3c = (code *)0x0;
  psVar3 = (string *)(this + 8);
  local_40 = (MenuContext *)&PTR__MsgOnMenuLoadGlobal_1_00237948;
  pMVar4 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_38 = (EntityMenu *)&DAT_00242a14;
  FUN_001ec568(&local_34,"MsgOnMenuLoadGlobal",&local_48);
  local_30 = &DAT_00242a14;
  FUN_001ec044(&local_30,psVar3);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(pMVar4,(MsgBase *)&local_40,Msg<sys::msg::MsgOnMenuLoadGlobal>::myid);
  local_40 = (MenuContext *)&PTR__MsgOnMenuLoadGlobal_1_00237948;
  FUN_001eb408(local_30 + -0xc,&local_48);
  FUN_001eb408(local_34 + -0xc,&local_48);
  FUN_001eb408(local_38 + -0xc,&local_48);
  this_00 = operator_new(0xf8);
  EntityMenu::EntityMenu(this_00,psVar3,false,this);
  pMVar4 = (MsgReceiver *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34);
  local_3c = (code *)0x0;
  local_34 = &DAT_00242a14;
  *(EntityMenu **)(this + 0xc) = this_00;
  local_40 = (MenuContext *)&PTR__MsgOnMenuLoadGlobalPost_1_00237988;
  FUN_001ec568(&local_30,"MsgOnMenuLoadGlobalPost",&local_48);
  local_2c[0] = &DAT_00242a14;
  FUN_001ec044(local_2c,psVar3);
  local_38 = this_00;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric(pMVar4,(MsgBase *)&local_40,Msg<sys::msg::MsgOnMenuLoadGlobalPost>::myid)
  ;
  local_40 = (MenuContext *)&PTR__MsgOnMenuLoadGlobalPost_1_00237988;
  FUN_001eb408(local_2c[0] + -0xc,&local_48);
  FUN_001eb408(local_30 + -0xc,&local_48);
  FUN_001eb408(local_34 + -0xc,&local_48);
  iVar2 = *(int *)(this + 0xc);
  pvVar1 = operator_new(0x14);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = 0;
  }
  FUN_001c8e28(pvVar1,this + 0x40);
  local_54 = 0;
  local_58 = GotMsgLoadMenu + 1;
  local_3c = GotMsgLoadMenu + 1;
  local_38 = (EntityMenu *)0x0;
  local_40 = this;
  MsgReceiver::AddGeneralListener
            (&local_60,iVar2 + 0x88,this + 0x3c,Msg<sys::msg::MsgLoadMenu>::myid,
             (MsgBase *)&local_40,pvVar1,0);
  *(int *)((int)pvVar1 + 0x10) = iVar2 + 0x88;
  *(undefined4 *)((int)pvVar1 + 0xc) = local_5c;
  *(undefined4 *)((int)pvVar1 + 8) = local_60;
  iVar2 = *(int *)(this + 0xc);
  pvVar1 = operator_new(0x14);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = 0;
  }
  FUN_001c8e28(pvVar1,this + 0x40);
  local_44 = 0;
  local_48 = GotMsgStartFader + 1;
  local_38 = (EntityMenu *)0x0;
  local_3c = GotMsgStartFader + 1;
  local_40 = this;
  MsgReceiver::AddGeneralListener
            (&local_50,iVar2 + 0x88,this + 0x3c,Msg<sys::msg::MsgStartFader>::myid,
             (MsgBase *)&local_40,pvVar1,0);
  local_38 = (EntityMenu *)&DAT_00242a14;
  *(int *)((int)pvVar1 + 0x10) = iVar2 + 0x88;
  *(undefined4 *)((int)pvVar1 + 0xc) = local_4c;
  *(undefined4 *)((int)pvVar1 + 8) = local_50;
  local_3c = (code *)0x0;
  iVar2 = *(int *)(this + 0xc);
  local_40 = (MenuContext *)&PTR__MsgOnMenuLoad_1_00237908;
  FUN_001ec568(&local_34,"MsgOnMenuLoad",auStack_64);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar2 + 0x88),(MsgBase *)&local_40,Msg<sys::msg::MsgOnMenuLoad>::myid);
  local_40 = (MenuContext *)&PTR__MsgOnMenuLoad_1_00237908;
  FUN_001eb408(local_34 + -0xc,auStack_64);
  FUN_001eb408(local_38 + -0xc,auStack_64);
  RefreshBatchers(this);
  return;
}



/* 0x0011268c sys::menu::MenuContext::loadMenuFromXml */

/* sys::menu::MenuContext::loadMenuFromXml(std::string const&, bool) */

void sys::menu::MenuContext::loadMenuFromXml(string *param_1,bool param_2)

{
  int iVar1;
  string *psVar2;
  string *psVar3;
  
  psVar2 = param_1 + 0x1c;
  FUN_001ec044(param_1 + 0x18,psVar2);
  FUN_001ec044(psVar2,param_2);
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 4))();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  iVar1 = FUN_001eb22c(psVar2,&DAT_002141ec);
  if (iVar1 == 0) {
    FUN_001eb864(param_1 + 8,&DAT_002141ec,0);
    createMenuXML((MenuContext *)param_1);
    return;
  }
  psVar3 = param_1 + 8;
  FUN_001eb864(psVar3,"xml_bin/",8);
  FUN_001ebc28(psVar3,psVar2);
  iVar1 = FUN_001eb22c(psVar2,"title_menu");
  if (iVar1 == 0) {
    FUN_001ebd3c(psVar3,"_currency",9);
  }
  iVar1 = FUN_001eb22c(psVar2,"endgame_menu");
  if (iVar1 == 0) {
    if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] == '\0') {
      FUN_001ebd3c(psVar3,"_lite",5);
    }
  }
  iVar1 = FUN_001eb22c(psVar2,"rating_menu");
  if (iVar1 == 0) {
    if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] == '\0') {
      FUN_001ebd3c(psVar3,"_lite",5);
    }
  }
  iVar1 = FUN_001eb22c(psVar2,"level_selection");
  if (iVar1 == 0) {
    if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] == '\0') {
      FUN_001ebd3c(psVar3,"_lite",5);
    }
  }
  iVar1 = FUN_001eb22c(psVar2,"upsell_menu");
  if (iVar1 == 0) {
    FUN_001ebd3c(psVar3,"_google",7);
  }
  FUN_001ebd3c(psVar3,&DAT_00215608,4);
  createMenuXML((MenuContext *)param_1);
  return;
}



/* 0x001128e0 sys::menu::MenuContext::loadHUD */

/* sys::menu::MenuContext::loadHUD() */

bool __thiscall sys::menu::MenuContext::loadHUD(MenuContext *this)

{
  if (*(int *)(this + 0x28) != 2) {
    return false;
  }
  if (*(int *)(this + 0x24) != 0) {
    return *(int *)(this + 0x24) == 1;
  }
  if (*(int *)(*(int *)(this + 8) + -0xc) == 0) {
    return false;
  }
  createMenuXML(this);
  return false;
}



/* 0x0011290c sys::menu::MenuContext::load */

/* sys::menu::MenuContext::load() */

void __thiscall sys::menu::MenuContext::load(MenuContext *this)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0x30);
  if (iVar2 == 0) {
    iVar2 = loadHUD(this);
    if (iVar2 == 0) {
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
      return;
    }
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x30) = 4;
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)(this + 0x28);
    *(undefined4 *)(this + 0x28) = 4;
    return;
  }
  if (-1 < iVar2) {
    if (3 < iVar2) {
      return;
    }
    uVar1 = *(undefined4 *)(this + 0x28);
    *(undefined4 *)(this + 0x30) = 4;
    *(undefined4 *)(this + 0x28) = 4;
    *(undefined4 *)(this + 0x2c) = uVar1;
    *(undefined4 *)(this + 0x24) = 0;
  }
  return;
}



/* 0x00112950 sys::menu::MenuContext::GotMsgUpdate */

/* sys::menu::MenuContext::GotMsgUpdate(sys::msg::MsgUpdate const&) */

void sys::menu::MenuContext::GotMsgUpdate(MsgUpdate *param_1)

{
  undefined4 extraout_r0;
  int in_r1;
  undefined4 extraout_r1;
  EntityMenu *this;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float in_s0;
  float fVar4;
  double __x;
  uint uVar5;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 == 3) {
    in_s0 = (float)unload((MenuContext *)param_1);
    this = *(EntityMenu **)(param_1 + 0xc);
LAB_00122968:
    if (this == (EntityMenu *)0x0) goto LAB_00122972;
  }
  else {
    if (iVar1 != 5) {
      if (iVar1 == 2) {
        in_s0 = (float)load((MenuContext *)param_1);
        this = *(EntityMenu **)(param_1 + 0xc);
      }
      else {
        this = *(EntityMenu **)(param_1 + 0xc);
      }
      goto LAB_00122968;
    }
    this = *(EntityMenu **)(param_1 + 0xc);
    if (this == (EntityMenu *)0x0) goto LAB_00122972;
    if (this[4] == (EntityMenu)0x0) {
      if (param_1[0x10] != (MsgUpdate)0x0) {
        in_s0 = (float)loadMenuFromXml((string *)param_1,(bool)((char)param_1 + '\x14'));
        param_1[0x10] = (MsgUpdate)0x0;
        this = *(EntityMenu **)(param_1 + 0xc);
        goto LAB_00122968;
      }
    }
    else {
      uVar3 = *(undefined4 *)(this + 0xe4);
      *(undefined4 *)(param_1 + 0x2c) = 5;
      *(undefined4 *)(param_1 + 0x28) = 1;
      *(undefined4 *)(param_1 + 0x34) = uVar3;
    }
  }
  EntityMenu::tick(this,in_s0);
LAB_00122972:
  if (0.0 <= *(float *)(param_1 + 0x9c)) {
    fVar4 = *(float *)(param_1 + 0x9c) / *(float *)(param_1 + 0xa0);
    piVar2 = *(int **)(param_1 + 0x98);
    __x = (double)CONCAT44(0x3f800000,fVar4);
    if (1.0 <= fVar4) {
      __x = 0.007812501848093234;
      *(undefined4 *)(param_1 + 0x9c) = 0xbf800000;
    }
    sin(__x);
    uVar5 = VectorFloatToUnsigned((double)CONCAT44(extraout_r1,extraout_r0) * 255.0,3);
    (**(code **)(*piVar2 + 0x14))(piVar2,0xff,0xff,0xff,uVar5 & 0xff);
    *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x9c) + *(float *)(in_r1 + 8);
  }
  return;
}



/* 0x00112ad8 sys::menu::MenuContext::MenuContext */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* sys::menu::MenuContext::MenuContext(std::string const&) */

MenuContext * __thiscall sys::menu::MenuContext::MenuContext(MenuContext *this,string *param_1)

{
  GfxSprite *this_00;
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  MenuContext *pMVar4;
  MenuContext *pMVar5;
  int iVar6;
  uint in_fpscr;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  code *local_3c;
  undefined4 local_38;
  MenuContext *local_34;
  code *local_30;
  undefined4 uStack_2c;
  
  pMVar5 = this + 0x40;
  *(undefined ***)this = &PTR__MenuContext_1_002379b8;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined1 **)(this + 8) = &DAT_00242a14;
  *(undefined1 **)(this + 0x14) = &DAT_00242a14;
  *(undefined1 **)(this + 0x18) = &DAT_00242a14;
  *(undefined1 **)(this + 0x1c) = &DAT_00242a14;
  this[0x10] = (MenuContext)0x0;
  this[0x11] = (MenuContext)0x0;
  this[0x20] = (MenuContext)0x0;
  this[0x21] = (MenuContext)0x1;
  *(MenuContext **)(this + 0x40) = pMVar5;
  *(MenuContext **)(this + 0x44) = pMVar5;
  *(undefined ***)(this + 0x3c) = &PTR__MsgListener_1_002352f0;
  this[0x48] = (MenuContext)0x1;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  MsgReceiver::MsgReceiver((MsgReceiver *)(this + 0x4c));
  pMVar4 = this + 0xac;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(MenuContext **)(this + 0xac) = pMVar4;
  *(MenuContext **)(this + 0xb0) = pMVar4;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 0x9c) = 0xbf800000;
  loadMenuFromXml((string *)this,SUB41(param_1,0));
  uVar2 = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(this + 0x28) = 5;
  *(undefined4 *)(this + 0x2c) = uVar2;
  *(undefined4 *)(this + 0x24) = 0;
  FUN_001ec568((string *)&local_4c,"gfx/ParticleBlack",&local_44);
  FUN_001ec568((string *)&local_48,&DAT_002141ec,&local_3c);
  this_00 = operator_new(0xe0);
  gfx::GfxSprite::GfxSprite(this_00,(string *)&local_4c,(string *)&local_48);
  *(GfxSprite **)(this + 0x98) = this_00;
  FUN_001eb408(local_48 + -0xc,&local_34);
  FUN_001eb408(local_4c + -0xc,&local_34);
  iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  iVar6 = *(int *)(this + 0x98);
  uVar2 = VectorSignedToFloat(*(undefined4 *)
                               (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94),
                              (byte)(in_fpscr >> 0x16) & 3);
  *(undefined1 *)(iVar6 + 0x4d) = 1;
  *(undefined4 *)(iVar6 + 0xac) = uVar2;
  uVar2 = VectorSignedToFloat(*(undefined4 *)(iVar3 + 0x90),(byte)(in_fpscr >> 0x16) & 3);
  iVar3 = *(int *)(this + 0x98);
  *(undefined1 *)(iVar3 + 0x4d) = 1;
  *(undefined4 *)(iVar3 + 0xa8) = uVar2;
  (**(code **)(**(int **)(this + 0x98) + 0x14))(*(int **)(this + 0x98),0xff,0xff,0xff,0);
  (**(code **)(**(int **)(this + 0x98) + 0xc))(*(int **)(this + 0x98),0);
  iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar1 = operator_new(0x14);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = 0;
  }
  FUN_001c8e28(pvVar1,pMVar5);
  local_38 = 0;
  local_3c = GotMsgUpdate + 1;
  uStack_2c = 0;
  local_30 = GotMsgUpdate + 1;
  local_34 = this;
  MsgReceiver::AddGeneralListener
            (&local_44,iVar3,this + 0x3c,Msg<sys::msg::MsgUpdate>::myid,&local_34,pvVar1,0);
  *(int *)((int)pvVar1 + 0x10) = iVar3;
  *(undefined4 *)((int)pvVar1 + 0xc) = local_40;
  *(undefined4 *)((int)pvVar1 + 8) = local_44;
  pvVar1 = operator_new(0xc);
  if ((int)pvVar1 + 8 != 0) {
    FUN_001ebff0((int)pvVar1 + 8,param_1);
  }
  FUN_001c8e28(pvVar1,pMVar4);
  return this;
}



/* 0x00112db8 sys::menu::MenuContext::~MenuContext */

/* sys::menu::MenuContext::~MenuContext() */

MenuContext * __thiscall sys::menu::MenuContext::~MenuContext(MenuContext *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined1 auStack_24 [8];
  
  *(undefined ***)this = &PTR__MenuContext_1_002379b8;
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
  piVar2 = *(int **)(this + 0x8c);
  piVar6 = *(int **)(this + 0x90);
  if (piVar2 != piVar6) {
    piVar4 = piVar2 + 1;
    iVar1 = *piVar2;
    uVar5 = ((int)piVar6 + (-4 - (int)piVar2) & 0xfU) >> 2;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
      if (((int *)*piVar2)[1] == 0) {
        (**(code **)(*(int *)*piVar2 + 4))();
      }
      *piVar2 = 0;
    }
    if (piVar6 != piVar4) {
      if (uVar5 == 0) goto LAB_00122e82;
      if (uVar5 != 1) {
        piVar3 = piVar4;
        if (uVar5 != 2) {
          piVar3 = piVar2 + 2;
          iVar1 = *piVar4;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
            if (((int *)piVar2[1])[1] == 0) {
              (**(code **)(*(int *)piVar2[1] + 4))();
            }
            piVar2[1] = 0;
          }
        }
        piVar4 = piVar3 + 1;
        iVar1 = *piVar3;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)*piVar3)[1] == 0) {
            (**(code **)(*(int *)*piVar3 + 4))();
          }
          *piVar3 = 0;
        }
      }
      iVar1 = *piVar4;
      piVar4 = piVar4 + 1;
      while( true ) {
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
          if (((int *)piVar4[-1])[1] == 0) {
            (**(code **)(*(int *)piVar4[-1] + 4))();
          }
          piVar4[-1] = 0;
        }
        if (piVar6 == piVar4) break;
LAB_00122e82:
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
        piVar4 = piVar4 + 4;
      }
    }
    piVar2 = *(int **)(this + 0x8c);
  }
  if (piVar2 != (int *)0x0) {
    operator_delete(piVar2);
  }
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x4c));
  MsgListener::~MsgListener((MsgListener *)(this + 0x3c));
  FUN_001eb408(*(int *)(this + 0x1c) + -0xc,auStack_24);
  FUN_001eb408(*(int *)(this + 0x18) + -0xc,auStack_24);
  FUN_001eb408(*(int *)(this + 0x14) + -0xc,auStack_24);
  FUN_001eb408(*(int *)(this + 8) + -0xc,auStack_24);
  *(undefined ***)this = &PTR__State_1_002378d0;
  return this;
}



/* 0x00113000 sys::menu::MenuContext::~MenuContext */

/* sys::menu::MenuContext::~MenuContext() */

MenuContext * __thiscall sys::menu::MenuContext::~MenuContext(MenuContext *this)

{
  ~MenuContext(this);
  operator_delete(this);
  return this;
}



/* 0x00113054 sys::menu::MenuCreditsElement::calculatePositions */

/* sys::menu::MenuCreditsElement::calculatePositions() */

void __thiscall sys::menu::MenuCreditsElement::calculatePositions(MenuCreditsElement *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar2 = *(int *)(this + 0x98);
  if ((*(int *)(this + 0x9c) - iVar2 >> 2) * 0x3cf3cf3d != 0) {
    iVar5 = *(int *)(this + 0xa4);
    iVar1 = 0;
    uVar3 = 0;
    fVar10 = 0.0;
    do {
      fVar7 = (float)VectorSignedToFloat(*(undefined4 *)
                                          (iVar5 + *(int *)(iVar2 + iVar1 + 0x50) * 0x1c),
                                         (byte)(in_fpscr >> 0x16) & 3);
      *(float *)(*(int *)(this + 0xf4) + uVar3 * 4) = fVar10 + fVar7 + *(float *)(this + 0xe8);
      iVar2 = *(int *)(this + 0x98);
      iVar4 = uVar3 * 4;
      iVar6 = iVar2 + iVar1;
      iVar5 = *(int *)(this + 0xa4);
      uVar3 = uVar3 + 1;
      iVar4 = *(int *)(*(int *)(*(int *)(this + 0x100) + iVar4) + 0xa0);
      iVar1 = iVar1 + 0x54;
      fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(iVar5 + *(int *)(iVar6 + 0x50) * 0x1c + 4),
                                         (byte)(in_fpscr >> 0x16) & 3);
      fVar9 = (float)VectorSignedToFloat(*(int *)(iVar5 + 0x3c) *
                                         ((*(int *)(iVar4 + 0xac) - *(int *)(iVar4 + 0xa8) >> 3) *
                                          -0x55555555 + -1),(byte)(in_fpscr >> 0x16) & 3);
      fVar10 = fVar10 + fVar7 + fVar8 + fVar9;
    } while (uVar3 < (uint)((*(int *)(this + 0x9c) - iVar2 >> 2) * 0x3cf3cf3d));
  }
  return;
}



/* 0x00113134 sys::menu::MenuCreditsElement::tick */

/* sys::menu::MenuCreditsElement::tick(float) */

float __thiscall sys::menu::MenuCreditsElement::tick(MenuCreditsElement *this,float param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  float in_r1;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint in_fpscr;
  uint uVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  int local_3c;
  undefined **local_38;
  int local_34;
  int local_30;
  int local_2c [2];
  
  if (this[0x10c] == (MenuCreditsElement)0x0) {
    iVar3 = EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if ((iVar3 == 1) ||
       (iVar3 = EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
       iVar3 == 4)) {
      fVar11 = 2.0;
    }
    else {
      fVar11 = 1.0;
    }
    calculatePositions(this);
    fVar10 = in_r1 + *(float *)(this + 0x110);
    uVar7 = in_fpscr & 0xfffffff | (uint)(fVar10 < 0.0001) << 0x1f |
            (uint)(fVar10 == 0.0001) << 0x1e;
    uVar9 = uVar7 | (uint)NAN(fVar10) << 0x1c;
    *(float *)(this + 0x110) = fVar10;
    bVar2 = (byte)(uVar7 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar9 >> 0x1c) & 1)) {
      fVar13 = *(float *)(this + 0xe8);
      do {
        fVar10 = fVar10 - 0.0001;
        uVar7 = uVar9 & 0xfffffff | (uint)(fVar10 < 0.0001) << 0x1f |
                (uint)(fVar10 == 0.0001) << 0x1e;
        uVar9 = uVar7 | (uint)NAN(fVar10) << 0x1c;
        fVar13 = fVar13 - *(float *)(this + 0xec) * 0.0001 * fVar11;
        bVar2 = (byte)(uVar7 >> 0x18);
      } while (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar9 >> 0x1c) & 1));
      *(float *)(this + 0x110) = fVar10;
      *(float *)(this + 0xe8) = fVar13;
    }
    iVar5 = *(int *)(this + 0x98);
    iVar6 = *(int *)(this + 0x9c);
    iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    if ((iVar6 - iVar5 >> 2) * 0x3cf3cf3d == 0) {
      iVar8 = 0;
    }
    else {
      uVar7 = 0;
      iVar8 = 0;
      do {
        fVar11 = *(float *)(*(int *)(this + 0xf4) + uVar7 * 4);
        fVar10 = (float)VectorSignedToFloat(-*(int *)(iVar3 + 0x94),(byte)(uVar9 >> 0x16) & 3);
        fVar10 = fVar10 * 0.15;
        uVar1 = uVar9 & 0xfffffff | (uint)(fVar11 < fVar10) << 0x1f |
                (uint)(fVar11 == fVar10) << 0x1e;
        uVar9 = uVar1 | (uint)(NAN(fVar11) || NAN(fVar10)) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar9 >> 0x1c) & 1)) {
          iVar8 = iVar8 + 1;
          piVar4 = *(int **)(*(int *)(this + 0x100) + uVar7 * 4);
          (**(code **)(*piVar4 + 0x14))(piVar4,0,fVar11);
          iVar5 = *(int *)(this + 0x98);
          iVar6 = *(int *)(this + 0x9c);
          iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)((iVar6 - iVar5 >> 2) * 0x3cf3cf3d));
    }
    iVar3 = EngineBase::GetPlatform((EngineBase *)(iVar3 + 4));
    if (iVar3 == 1) {
      piVar4 = *(int **)(this + 0x114);
      fVar11 = 0.0;
      uVar12 = 0x428c0000;
    }
    else {
      iVar3 = EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      if (iVar3 == 4) {
        piVar4 = *(int **)(this + 0x114);
        fVar11 = -200.0;
        uVar12 = 0x43870000;
      }
      else {
        iVar3 = EngineBase::GetPlatform
                          ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
        piVar4 = *(int **)(this + 0x114);
        if (iVar3 == 3) {
          fVar11 = 0.0;
          uVar12 = 0x432a0000;
        }
        else {
          fVar10 = (float)VectorSignedToFloat(piVar4[0x28],(byte)(uVar9 >> 0x16) & 3);
          fVar11 = 0.0;
          uVar12 = VectorSignedToFloat((*(int *)(this + 0xb8) - (int)(fVar10 * (float)piVar4[0x24]))
                                       / 2,(byte)(uVar9 >> 0x16) & 3);
        }
      }
    }
    fVar10 = (float)VectorSignedToFloat(*(undefined4 *)
                                         (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94)
                                        ,(byte)(uVar9 >> 0x16) & 3);
    param_1 = (float)(**(code **)(*piVar4 + 8))
                               (piVar4,uVar12,(*(float *)(this + 0xe8) - fVar10) - fVar11);
    if ((iVar8 == 0) && (*(float *)(this + 0xe8) < 0.0)) {
      this[0x10c] = (MenuCreditsElement)0x1;
      FUN_001ec568(&local_3c,&DAT_0021562c,auStack_44);
      local_38 = &PTR__MsgButtonPressed_1_002365f8;
      local_34 = iVar8;
      FUN_001ebff0(&local_30,&local_3c);
      FUN_001ec568(local_2c,"MsgButtonPressed",auStack_40);
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                ((MsgReceiver *)(this + 0x20),(MsgBase *)&local_38,
                 Msg<sys::msg::MsgButtonPressed>::myid);
      local_38 = &PTR__MsgButtonPressed_1_002365f8;
      FUN_001eb408(local_2c[0] + -0xc,auStack_40);
      FUN_001eb408(local_30 + -0xc,auStack_40);
      param_1 = (float)FUN_001eb408(local_3c + -0xc,(MsgBase *)&local_38);
      *(float *)(this + 0xf0) = *(float *)(this + 0xf0) + 0.1;
    }
  }
  return param_1;
}



/* 0x00113cf8 sys::menu::MenuCreditsElement::MenuCreditsElement */

/* sys::menu::MenuCreditsElement::MenuCreditsElement(sys::menu::EntityMenu*, menuCredits const&) */

MenuCreditsElement * __thiscall
sys::menu::MenuCreditsElement::MenuCreditsElement
          (MenuCreditsElement *this,EntityMenu *param_1,menuCredits *param_2)

{
  int *piVar1;
  void *pvVar2;
  GfxSprite *pGVar3;
  MenuTextElement *this_00;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint in_fpscr;
  undefined4 uVar8;
  float fVar9;
  int local_5c;
  int local_58;
  int local_54;
  int local_50 [4];
  undefined4 local_40;
  code *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  code *local_30;
  undefined4 uStack_2c;
  
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)(param_2 + 0x18));
  *(undefined ***)this = &PTR__MenuCreditsElement_1_002379e0;
  menuCredits::menuCredits((menuCredits *)(this + 0x98),param_2);
  local_50[1] = 0;
  uVar8 = VectorSignedToFloat(*(undefined4 *)
                               (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94),
                              (byte)(in_fpscr >> 0x16) & 3);
  iVar4 = (*(int *)(this + 0x9c) - *(int *)(this + 0x98) >> 2) * 0x3cf3cf3d;
  *(undefined4 *)(this + 0xe8) = uVar8;
  uVar8 = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(this + 0xf0) = 0xbf800000;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xec) = uVar8;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  this[0x10c] = (MenuCreditsElement)0x0;
  *(undefined4 *)(this + 0x114) = 0;
  if (iVar4 == 0) {
    local_50[2] = 0;
  }
  else {
    std::vector<float,std::allocator<float>>::_M_fill_insert
              ((vector<float,std::allocator<float>> *)(this + 0xf4),0,iVar4,local_50 + 1);
    iVar5 = *(int *)(this + 0x100);
    local_50[2] = 0;
    iVar4 = *(int *)(this + 0x9c) - *(int *)(this + 0x98) >> 2;
    uVar6 = iVar4 * 0x3cf3cf3d;
    uVar7 = *(int *)(this + 0x104) - iVar5 >> 2;
    if (uVar7 < uVar6) {
      std::vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>>::
      _M_fill_insert((vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>>
                      *)(this + 0x100),*(int *)(this + 0x104),uVar6 - uVar7,local_50 + 2);
      uVar7 = *(int *)(this + 0x104) - *(int *)(this + 0x100) >> 2;
    }
    else if (uVar6 < uVar7) {
      iVar4 = iVar5 + iVar4 * -0xc30c30c;
      *(int *)(this + 0x104) = iVar4;
      uVar7 = iVar4 - iVar5 >> 2;
    }
    iVar4 = 0;
    uVar6 = 0;
    if (uVar7 != 0) {
      do {
        FUN_001ec044(*(int *)(this + 0x98) + iVar4 + 4,
                     *(int *)(this + 0xa4) + *(int *)(*(int *)(this + 0x98) + iVar4 + 0x50) * 0x1c +
                     0x14);
        *(undefined4 *)(*(int *)(this + 0x98) + iVar4 + 8) =
             *(undefined4 *)
              (*(int *)(this + 0xa4) + *(int *)(*(int *)(this + 0x98) + iVar4 + 0x50) * 0x1c + 0x18)
        ;
        iVar5 = *(int *)(this + 0x98);
        this_00 = operator_new(0xb4);
        MenuTextElement::MenuTextElement(this_00,param_1,(menuText *)(iVar5 + iVar4));
        iVar4 = iVar4 + 0x54;
        *(MenuTextElement **)(*(int *)(this + 0x100) + uVar6 * 4) = this_00;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(*(int *)(this + 0x104) - *(int *)(this + 0x100) >> 2));
    }
  }
  calculatePositions(this);
  iVar4 = *(int *)(this + 0x100);
  if ((uint)(*(int *)(this + 0x104) - iVar4) >> 2 != 0) {
    uVar6 = 0;
    uVar7 = uVar6;
    do {
      fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 0x98) + uVar7 + 0x20),
                                         (byte)(in_fpscr >> 0x16) & 3);
      piVar1 = *(int **)(iVar4 + uVar6 * 4);
      (**(code **)(*piVar1 + 0x14))(piVar1,0,fVar9 - *(float *)(*(int *)(this + 0xf4) + uVar6 * 4));
      iVar4 = *(int *)(this + 0x100);
      uVar6 = uVar6 + 1;
      uVar7 = uVar7 + 0x54;
    } while (uVar6 < (uint)(*(int *)(this + 0x104) - iVar4 >> 2));
  }
  iVar4 = *(int *)(this + 4);
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
  }
  FUN_001c8e28(pvVar2,iVar4 + 0x7c);
  local_3c = EntityMenu::GotMsgMenu<sys::msg::MsgButtonPressed> + 1;
  local_38 = 0;
  local_34 = *(undefined4 *)(this + 4);
  uStack_2c = 0;
  local_30 = EntityMenu::GotMsgMenu<sys::msg::MsgButtonPressed> + 1;
  MsgReceiver::AddGeneralListener
            (local_50 + 3,this + 0x20,iVar4 + 0x78,Msg<sys::msg::MsgButtonPressed>::myid,&local_34,
             pvVar2,0);
  iVar4 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(MenuCreditsElement **)((int)pvVar2 + 0x10) = this + 0x20;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_40;
  *(int *)((int)pvVar2 + 8) = local_50[3];
  iVar4 = EngineBase::GetPlatform((EngineBase *)(iVar4 + 4));
  if (iVar4 == 1) {
    FUN_001ec568((string *)&local_5c,"gfx/burn_logo",&local_54);
    FUN_001ec568((string *)&local_58,&DAT_002141ec,local_50);
    pGVar3 = operator_new(0xe0);
    gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_5c,(string *)&local_58);
    Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 0x114));
    *(GfxSprite **)(this + 0x114) = pGVar3;
    if (pGVar3 != (GfxSprite *)0x0) {
      *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
    }
    FUN_001eb408(local_58 + -0xc,&local_34);
    FUN_001eb408(local_5c + -0xc,&local_34);
    (**(code **)(**(int **)(this + 0x114) + 8))(*(int **)(this + 0x114),0x432a0000,0);
  }
  else {
    FUN_001ec568((string *)&local_54,"gfx/burn_logo",&local_5c);
    FUN_001ec568((string *)local_50,&DAT_002141ec,&local_58);
    pGVar3 = operator_new(0xe0);
    gfx::GfxSprite::GfxSprite(pGVar3,(string *)&local_54,(string *)local_50);
    Ref<sys::gfx::GfxSprite>::DefRef((Ref<sys::gfx::GfxSprite> *)(this + 0x114));
    *(GfxSprite **)(this + 0x114) = pGVar3;
    if (pGVar3 != (GfxSprite *)0x0) {
      *(int *)(pGVar3 + 4) = *(int *)(pGVar3 + 4) + 1;
    }
    FUN_001eb408(local_50[0] + -0xc,&local_34);
    FUN_001eb408(local_54 + -0xc,&local_34);
    piVar1 = *(int **)(this + 0x114);
    fVar9 = (float)VectorSignedToFloat(piVar1[0x28],(byte)(in_fpscr >> 0x16) & 3);
    uVar8 = VectorSignedToFloat((*(int *)(this + 0xb8) - (int)(fVar9 * (float)piVar1[0x24])) / 2,
                                (byte)(in_fpscr >> 0x16) & 3);
    (**(code **)(*piVar1 + 8))(piVar1,uVar8,0);
  }
  (**(code **)(**(int **)(this + 0x114) + 0xc))(*(int **)(this + 0x114),0x40000000);
  return this;
}



/* 0x00114134 sys::menu::MenuCreditsElement::~MenuCreditsElement */

/* sys::menu::MenuCreditsElement::~MenuCreditsElement() */

MenuCreditsElement * __thiscall
sys::menu::MenuCreditsElement::~MenuCreditsElement(MenuCreditsElement *this)

{
  MenuCreditsElement *pMVar1;
  int *piVar2;
  MenuCreditsElement *pMVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  MenuCreditsElement *pMVar8;
  uint uVar9;
  undefined1 auStack_1c [4];
  
  uVar6 = 0;
  uVar7 = *(int *)(this + 0x104) - *(int *)(this + 0x100) >> 2;
  uVar9 = uVar7 & 7;
  *(undefined ***)this = &PTR__MenuCreditsElement_1_002379e0;
  iVar4 = (uVar7 + 0x3fffffff) * 4;
  iVar5 = iVar4;
  if (uVar9 != 0) {
    piVar2 = *(int **)(*(int *)(this + 0x100) + iVar4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    uVar6 = 1;
    iVar5 = iVar4 + -4;
    if (uVar9 != 1) {
      if (uVar9 != 2) {
        if (uVar9 != 3) {
          if (uVar9 != 4) {
            if (uVar9 != 5) {
              if (uVar9 != 6) {
                if (*(int **)(*(int *)(this + 0x100) + iVar5) != (int *)0x0) {
                  (**(code **)(**(int **)(*(int *)(this + 0x100) + iVar5) + 4))();
                }
                uVar6 = 2;
                iVar5 = iVar4 + -8;
              }
              if (*(int **)(*(int *)(this + 0x100) + iVar5) != (int *)0x0) {
                (**(code **)(**(int **)(*(int *)(this + 0x100) + iVar5) + 4))();
              }
              uVar6 = uVar6 + 1;
              iVar5 = iVar5 + -4;
            }
            if (*(int **)(*(int *)(this + 0x100) + iVar5) != (int *)0x0) {
              (**(code **)(**(int **)(*(int *)(this + 0x100) + iVar5) + 4))();
            }
            uVar6 = uVar6 + 1;
            iVar5 = iVar5 + -4;
          }
          if (*(int **)(*(int *)(this + 0x100) + iVar5) != (int *)0x0) {
            (**(code **)(**(int **)(*(int *)(this + 0x100) + iVar5) + 4))();
          }
          uVar6 = uVar6 + 1;
          iVar5 = iVar5 + -4;
        }
        if (*(int **)(*(int *)(this + 0x100) + iVar5) != (int *)0x0) {
          (**(code **)(**(int **)(*(int *)(this + 0x100) + iVar5) + 4))();
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + -4;
      }
      if (*(int **)(*(int *)(this + 0x100) + iVar5) != (int *)0x0) {
        (**(code **)(**(int **)(*(int *)(this + 0x100) + iVar5) + 4))();
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + -4;
    }
  }
  for (; uVar6 != uVar7; uVar6 = uVar6 + 8) {
    if (*(int **)(*(int *)(this + 0x100) + iVar5) != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(this + 0x100) + iVar5) + 4))();
    }
    piVar2 = *(int **)(*(int *)(this + 0x100) + iVar5 + -4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    piVar2 = *(int **)(*(int *)(this + 0x100) + iVar5 + -8);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    piVar2 = *(int **)(*(int *)(this + 0x100) + iVar5 + -0xc);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    piVar2 = *(int **)(*(int *)(this + 0x100) + iVar5 + -0x10);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    piVar2 = *(int **)(*(int *)(this + 0x100) + iVar5 + -0x14);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    piVar2 = *(int **)(*(int *)(this + 0x100) + iVar5 + -0x18);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    piVar2 = *(int **)(*(int *)(this + 0x100) + iVar5 + -0x1c);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    iVar5 = iVar5 + -0x20;
  }
  iVar5 = *(int *)(this + 0x114);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
    if ((*(int **)(this + 0x114))[1] == 0) {
      (**(code **)(**(int **)(this + 0x114) + 4))();
    }
    *(undefined4 *)(this + 0x114) = 0;
  }
  if (*(void **)(this + 0x100) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x100));
  }
  if (*(void **)(this + 0xf4) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xf4));
  }
  menuCredits::~menuCredits((menuCredits *)(this + 0x98));
  *(undefined ***)this = &PTR__MenuElement_1_00237a48;
  FUN_001eb408(*(int *)(this + 0x60) + -0xc,auStack_1c);
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  *(undefined ***)(this + 0x10) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x10));
  pMVar1 = this + 0x14;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pMVar3 = *(MenuCreditsElement **)pMVar1;
  if (*(MenuCreditsElement **)pMVar1 != pMVar1) {
    while( true ) {
      pMVar8 = *(MenuCreditsElement **)pMVar3;
      operator_delete(pMVar3);
      if (pMVar8 == pMVar1) break;
      pMVar3 = pMVar8;
    }
  }
  return this;
}



/* 0x001143a8 sys::menu::MenuCreditsElement::~MenuCreditsElement */

/* sys::menu::MenuCreditsElement::~MenuCreditsElement() */

MenuCreditsElement * __thiscall
sys::menu::MenuCreditsElement::~MenuCreditsElement(MenuCreditsElement *this)

{
  ~MenuCreditsElement(this);
  operator_delete(this);
  return this;
}



/* 0x001143bc sys::menu::MenuCurrencyElement::setVisible */

/* sys::menu::MenuCurrencyElement::setVisible(bool) */

void __thiscall sys::menu::MenuCurrencyElement::setVisible(MenuCurrencyElement *this,bool param_1)

{
  (**(code **)(**(int **)(this + 0xa0) + 0xc))();
  (**(code **)(**(int **)(this + 0x94) + 0xc))(*(int **)(this + 0x94),param_1);
  return;
}



/* 0x0011441c sys::menu::MenuCurrencyElement::setText */

/* sys::menu::MenuCurrencyElement::setText(int) */

void __thiscall sys::menu::MenuCurrencyElement::setText(MenuCurrencyElement *this,int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined *local_3c;
  char acStack_38 [20];
  int local_24;
  
  local_24 = __stack_chk_guard;
  if (param_1 == 0) {
    this[0x98] = (MenuCurrencyElement)0x0;
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_0023c000);
    }
    FUN_001ec568((string *)&local_3c,"flame",auStack_44);
    uVar3 = store::StoreBase::GetCurrencyAmount
                      ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       (string *)&local_3c);
    sprintf(acStack_38,"= %d",uVar3);
    FUN_001eb408((int)local_3c + -0xc,auStack_40);
  }
  else {
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_0023c000);
    }
    FUN_001ec568((string *)&local_3c,"flame",auStack_44);
    iVar2 = store::StoreBase::GetCurrencyAmount
                      ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       (string *)&local_3c);
    sprintf(acStack_38,"= %d + %d",iVar2 - param_1,param_1);
    FUN_001eb408((int)local_3c + -0xc,auStack_40);
    this[0x98] = (MenuCurrencyElement)0x1;
  }
  local_3c = &DAT_002429fc;
  GameUtils::utf8TOwstring(acStack_38,(wstring *)&local_3c);
  MenuTextElement::writeText(*(wstring **)(this + 0x94));
  if ((undefined4 *)(local_3c + -0xc) != &DAT_002429f0) {
    piVar4 = (int *)(local_3c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete(local_3c + -0xc);
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00114604 sys::menu::MenuCurrencyElement::tick */

/* sys::menu::MenuCurrencyElement::tick(float) */

void sys::menu::MenuCurrencyElement::tick(float param_1)

{
  MenuCurrencyElement *in_r0;
  int iVar1;
  
  MenuElement::tick(param_1);
  (**(code **)(**(int **)(in_r0 + 0x94) + 0x10))();
  if ((in_r0[0x98] == (MenuCurrencyElement)0x0) ||
     (iVar1 = *(int *)(in_r0 + 0x9c), *(int *)(in_r0 + 0x9c) = iVar1 + 1, iVar1 + 1 < 0x79)) {
    return;
  }
  in_r0[0x98] = (MenuCurrencyElement)0x0;
  setText(in_r0,0);
  return;
}



/* 0x00114640 sys::menu::MenuCurrencyElement::gotMsgUpdateFlames */

/* sys::menu::MenuCurrencyElement::gotMsgUpdateFlames(sys::msg::MsgUpdateFlames const&) */

void sys::menu::MenuCurrencyElement::gotMsgUpdateFlames(MsgUpdateFlames *param_1)

{
  setText((MenuCurrencyElement *)param_1,0);
  return;
}



/* 0x00114648 sys::menu::MenuCurrencyElement::gotMsgUpdateCurrency */

/* sys::menu::MenuCurrencyElement::gotMsgUpdateCurrency(store::msg::MsgUpdateCurrency const&) */

void sys::menu::MenuCurrencyElement::gotMsgUpdateCurrency(MsgUpdateCurrency *param_1)

{
  setText((MenuCurrencyElement *)param_1,0);
  return;
}



/* 0x00114680 sys::menu::MenuCurrencyElement::MenuCurrencyElement */

/* sys::menu::MenuCurrencyElement::MenuCurrencyElement(sys::menu::EntityMenu*, menuCurrencyElement
   const&) */

void __thiscall
sys::menu::MenuCurrencyElement::MenuCurrencyElement
          (MenuCurrencyElement *this,EntityMenu *param_1,menuCurrencyElement *param_2)

{
  bool bVar1;
  int iVar2;
  MenuTextElement *this_00;
  undefined4 uVar3;
  MenuSpriteElement *this_01;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int local_90;
  undefined *local_8c;
  undefined4 local_88;
  undefined4 local_84;
  code *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  code *local_70;
  undefined4 local_6c;
  MenuCurrencyElement *local_68;
  code *local_64;
  undefined4 local_60;
  MenuCurrencyElement *local_5c;
  code *local_58;
  undefined4 local_54;
  char acStack_50 [20];
  int local_3c;
  
  local_3c = __stack_chk_guard;
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)param_2);
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined ***)this = &PTR__MenuCurrencyElement_1_00237a18;
  iVar5 = *(int *)(param_2 + 0xd8);
  *(undefined4 *)(this + 0xa0) = 0;
  this[0x98] = (MenuCurrencyElement)0x0;
  *(undefined4 *)(this + 0x9c) = 1;
  this[0x99] = (MenuCurrencyElement)(iVar5 != 0);
  this_00 = operator_new(0xb4);
  MenuTextElement::MenuTextElement(this_00,param_1,(menuText *)(param_2 + 0x34));
  *(MenuTextElement **)(this + 0x94) = this_00;
  FUN_001ea298(&local_90,&DAT_0021ef80,&local_68);
  MenuTextElement::writeText((wstring *)this_00);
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
      operator_delete((undefined4 *)(local_90 + -0xc));
    }
  }
  piVar6 = *(int **)(*(int *)(this + 0x94) + 0xa0);
  fVar11 = (float)piVar6[0x18];
  pcVar7 = *(code **)(*piVar6 + 8);
  iVar5 = (**(code **)(*piVar6 + 0x34))(piVar6);
  fVar10 = (float)(*(int **)(*(int *)(this + 0x94) + 0xa0))[0x19];
  fVar8 = (float)VectorSignedToFloat(iVar5 / 2,(byte)(in_fpscr >> 0x16) & 3);
  iVar5 = (**(code **)(**(int **)(*(int *)(this + 0x94) + 0xa0) + 0x38))();
  fVar9 = (float)VectorSignedToFloat(iVar5 / 2,(byte)(in_fpscr >> 0x16) & 3);
  (*pcVar7)(piVar6,fVar11 - fVar8,fVar10 - fVar9);
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar5 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar5 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  FUN_001ec568((string *)&local_8c,"flame",&local_68);
  uVar3 = store::StoreBase::GetCurrencyAmount
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     (string *)&local_8c);
  sprintf(acStack_50,"%d",uVar3);
  FUN_001eb408((int)local_8c + -0xc,&local_5c);
  local_8c = &DAT_002429fc;
  GameUtils::utf8TOwstring(acStack_50,(wstring *)&local_8c);
  MenuTextElement::writeText(*(wstring **)(this + 0x94));
  (**(code **)(**(int **)(this + 0x94) + 0xc))(*(int **)(this + 0x94),0);
  this_01 = operator_new(0x9c);
  MenuSpriteElement::MenuSpriteElement(this_01,param_1,(menuSprite *)(param_2 + 0x84));
  *(MenuSpriteElement **)(this + 0xa0) = this_01;
  (**(code **)(*(int *)this_01 + 0xc))(this_01,0);
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar5 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar5 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_0023c000);
  }
  if ((this[0x99] != (MenuCurrencyElement)0x0) &&
     (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] == '\0')) {
    setVisible(this,true);
    setText(this,0);
  }
  iVar5 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar4 = operator_new(0x14);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar4 + 8) = 0;
  }
  FUN_001c8e28(pvVar4,this + 0x14);
  local_7c = 0;
  local_80 = gotMsgUpdateFlames + 1;
  local_64 = gotMsgUpdateFlames + 1;
  local_58 = gotMsgUpdateFlames + 1;
  local_54 = 0;
  local_60 = 0;
  local_68 = this;
  MsgReceiver::AddGeneralListener
            (&local_88,iVar5,this + 0x10,Msg<sys::msg::MsgUpdateFlames>::myid,&local_68,pvVar4,0);
  *(undefined4 *)((int)pvVar4 + 0xc) = local_84;
  iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(int *)((int)pvVar4 + 0x10) = iVar5;
  *(undefined4 *)((int)pvVar4 + 8) = local_88;
  pvVar4 = operator_new(0x14);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar4 + 8) = 0;
  }
  FUN_001c8e28(pvVar4,this + 0x14);
  local_6c = 0;
  local_70 = gotMsgUpdateCurrency + 1;
  local_54 = 0;
  local_58 = gotMsgUpdateCurrency + 1;
  local_5c = this;
  MsgReceiver::AddGeneralListener
            (&local_78,iVar2 + 0x34,this + 0x10,Msg<store::msg::MsgUpdateCurrency>::myid,&local_5c,
             pvVar4,0);
  *(int *)((int)pvVar4 + 0x10) = iVar2 + 0x34;
  *(undefined4 *)((int)pvVar4 + 0xc) = local_74;
  *(undefined4 *)((int)pvVar4 + 8) = local_78;
  if ((undefined4 *)(local_8c + -0xc) != &DAT_002429f0) {
    piVar6 = (int *)(local_8c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar6);
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete(local_8c + -0xc);
    }
  }
  if (local_3c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(this);
  }
  return;
}



/* 0x00114aa0 sys::menu::MenuCurrencyElement::~MenuCurrencyElement */

/* sys::menu::MenuCurrencyElement::~MenuCurrencyElement() */

MenuCurrencyElement * __thiscall
sys::menu::MenuCurrencyElement::~MenuCurrencyElement(MenuCurrencyElement *this)

{
  MenuCurrencyElement *pMVar1;
  MenuCurrencyElement *pMVar2;
  MenuCurrencyElement *pMVar3;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MenuCurrencyElement_1_00237a18;
  if (*(int **)(this + 0x94) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x94) + 4))();
  }
  if (*(int **)(this + 0xa0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa0) + 4))();
  }
  *(undefined ***)this = &PTR__MenuElement_1_00237a48;
  FUN_001eb408(*(int *)(this + 0x60) + -0xc,auStack_14);
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  *(undefined ***)(this + 0x10) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x10));
  pMVar1 = this + 0x14;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pMVar2 = *(MenuCurrencyElement **)pMVar1;
  if (*(MenuCurrencyElement **)pMVar1 != pMVar1) {
    while( true ) {
      pMVar3 = *(MenuCurrencyElement **)pMVar2;
      operator_delete(pMVar2);
      if (pMVar3 == pMVar1) break;
      pMVar2 = pMVar3;
    }
  }
  return this;
}



/* 0x00114b64 sys::menu::MenuCurrencyElement::~MenuCurrencyElement */

/* sys::menu::MenuCurrencyElement::~MenuCurrencyElement() */

MenuCurrencyElement * __thiscall
sys::menu::MenuCurrencyElement::~MenuCurrencyElement(MenuCurrencyElement *this)

{
  ~MenuCurrencyElement(this);
  operator_delete(this);
  return this;
}



/* 0x00114b78 sys::menu::MenuElement::tick */

/* sys::menu::MenuElement::tick(float) */

void sys::menu::MenuElement::tick(float param_1)

{
  return;
}



/* 0x00114b7c sys::menu::MenuElement::enable */

/* sys::menu::MenuElement::enable(bool) */

void __thiscall sys::menu::MenuElement::enable(MenuElement *this,bool param_1)

{
  this[0xc] = (MenuElement)param_1;
  return;
}



/* 0x00114b80 sys::menu::MenuElement::setVisible */

/* sys::menu::MenuElement::setVisible(bool) */

void __thiscall sys::menu::MenuElement::setVisible(MenuElement *this,bool param_1)

{
  this[0xd] = (MenuElement)param_1;
  return;
}



/* 0x00114bc4 sys::menu::MenuElement::isMyMsg */

/* sys::menu::MenuElement::isMyMsg(std::string const&) */

int sys::menu::MenuElement::isMyMsg(string *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_r1;
  size_t __n;
  
  iVar1 = FUN_001eb22c();
  if (iVar1 == 0) {
    return 1;
  }
  __n = *(size_t *)((int)*in_r1 + -0xc);
  if (__n != *(size_t *)((int)*(void **)(param_1 + 0x60) + -0xc)) {
    return 0;
  }
  uVar2 = memcmp((void *)*in_r1,*(void **)(param_1 + 0x60),__n);
  iVar1 = 1 - uVar2;
  if (1 < uVar2) {
    iVar1 = 0;
  }
  return iVar1;
}



/* 0x00114c30 sys::menu::MenuElement::MenuElement */

/* sys::menu::MenuElement::MenuElement(sys::menu::EntityMenu*, menuElement const&) */

MenuElement * __thiscall
sys::menu::MenuElement::MenuElement(MenuElement *this,EntityMenu *param_1,menuElement *param_2)

{
  int iVar1;
  uint in_fpscr;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  *(EntityMenu **)(this + 4) = param_1;
  *(undefined ***)this = &PTR__MenuElement_1_00237a48;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_2 + 0x18);
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + 1;
  this[0xc] = (MenuElement)(*(int *)(param_2 + 0x10) != 0);
  iVar1 = *(int *)(param_2 + 0x14);
  *(undefined ***)(this + 0x10) = &PTR__MsgListener_1_002352f0;
  this[0x1c] = (MenuElement)0x1;
  *(MenuElement **)(this + 0x14) = this + 0x14;
  *(MenuElement **)(this + 0x18) = this + 0x14;
  this[0xd] = (MenuElement)(iVar1 != 0);
  MsgReceiver::MsgReceiver((MsgReceiver *)(this + 0x20));
  FUN_001ebff0(this + 0x60,param_2 + 0x24);
  *(uint *)(this + 100) = (uint)(byte)param_2[0x28];
  *(uint *)(this + 0x68) = (uint)(byte)param_2[0x29];
  *(uint *)(this + 0x6c) = (uint)(byte)param_2[0x2a];
  *(uint *)(this + 0x70) = (uint)(byte)param_2[0x2b];
  *(undefined4 *)(this + 0x8c) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_2 + 0x30);
  uVar4 = *(undefined4 *)(param_2 + 0xc);
  uVar5 = *(undefined4 *)param_2;
  uVar2 = VectorSignedToFloat(*(undefined4 *)(param_2 + 4),(byte)(in_fpscr >> 0x16) & 3);
  uVar3 = VectorSignedToFloat(*(undefined4 *)(param_2 + 8),(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(this + 0x78) = uVar2;
  uVar2 = VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(this + 0x7c) = uVar3;
  uVar3 = VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(this + 0x80) = uVar2;
  *(undefined4 *)(this + 0x74) = uVar3;
  return this;
}



/* 0x00114ee4 sys::menu::MenuLevelElement::tick */

/* sys::menu::MenuLevelElement::tick(float) */

void sys::menu::MenuLevelElement::tick(float param_1)

{
  int in_r0;
  undefined1 auStack_2c [4];
  undefined **local_28;
  uint local_24;
  int local_20;
  int local_1c [2];
  
  MenuElement::tick(param_1);
  if (((*(int **)(in_r0 + 0x94) != (int *)0x0) &&
      ((**(code **)(**(int **)(in_r0 + 0x94) + 8))(),
      *(char *)(*(int *)(*(int *)(in_r0 + 0x94) + 0xc) + 0x10) != '\0')) &&
     (local_24 = (uint)*(byte *)(in_r0 + 0x98), local_24 == 0)) {
    *(undefined1 *)(in_r0 + 0x98) = 1;
    local_28 = &PTR__MsgMenuLevelDone_1_00237aa8;
    FUN_001ebff0(&local_20,in_r0 + 0x60);
    FUN_001ec568(local_1c,"MsgMenuLevelDone",auStack_2c);
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(in_r0 + 0x20),(MsgBase *)&local_28,
               Msg<sys::msg::MsgMenuLevelDone>::myid);
    local_28 = &PTR__MsgMenuLevelDone_1_00237aa8;
    FUN_001eb408(local_1c[0] + -0xc,auStack_2c);
    FUN_001eb408(local_20 + -0xc,auStack_2c);
  }
  return;
}



/* 0x00116634 sys::menu::MenuLevelElement::MenuLevelElement */

/* sys::menu::MenuLevelElement::MenuLevelElement(sys::menu::EntityMenu*, menuLevelElement const&) */

MenuLevelElement * __thiscall
sys::menu::MenuLevelElement::MenuLevelElement
          (MenuLevelElement *this,EntityMenu *param_1,menuLevelElement *param_2)

{
  int *piVar1;
  int iVar2;
  LevelContext *this_00;
  void *pvVar3;
  int *piVar4;
  uint uVar5;
  string *psVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  FirebugLevel *pFVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  float extraout_s0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  undefined4 local_8c;
  code *local_88;
  undefined4 local_84;
  int *local_80;
  int *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  code *local_70;
  undefined4 local_6c;
  undefined **local_68 [5];
  undefined1 *local_54;
  code *local_50;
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
  *(undefined4 *)(this + 0x94) = 0;
  this[0x98] = (MenuLevelElement)0x0;
  *(undefined ***)this = &PTR__MenuLevelElement_1_00237ad8;
  local_80 = (int *)0x0;
  local_7c = (int *)0x0;
  local_78 = 0;
  FS::ReaderFile::ReaderFile((ReaderFile *)local_68,"xml_bin/levels.bin");
  FS::ReaderBuffer::read((ReaderBuffer *)local_68,(uchar *)&local_9c,4);
  piVar1 = local_7c;
  iVar8 = (int)local_7c - (int)local_80 >> 2;
  local_48 = 0;
  local_44 = 0;
  uVar13 = iVar8 * -0x45d1745d;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = (void *)0x0;
  local_30 = 0;
  local_2c = 0;
  local_54 = &DAT_00242a14;
  local_50 = (code *)local_54;
  local_4c = local_54;
  if (uVar13 < local_9c) {
    std::vector<FirebugLevel,std::allocator<FirebugLevel>>::_M_fill_insert
              ((vector<FirebugLevel,std::allocator<FirebugLevel>> *)&local_80,local_7c,
               local_9c + iVar8 * 0x45d1745d,&local_54);
  }
  else {
    if (uVar13 <= local_9c) goto LAB_001267fe;
    piVar9 = local_80 + local_9c * 0xb;
    if (local_7c != piVar9) {
      piVar12 = piVar9 + 8;
      iVar8 = (int)local_7c + (-0x2c - (int)piVar9);
      piVar14 = piVar9 + 1;
      piVar11 = piVar9 + 2;
      if ((void *)*piVar12 != (void *)0x0) {
        operator_delete((void *)*piVar12);
      }
      FUN_001eb408(*piVar11 + -0xc,&local_74);
      FUN_001eb408(*piVar14 + -0xc,&local_74);
      piVar7 = piVar9 + 0xb;
      FUN_001eb408(*piVar9 + -0xc,&local_74);
      if (piVar1 != piVar7) {
        piVar4 = piVar7;
        if (iVar8 * 0x20000000 < 0) {
          iVar8 = (int)piVar7 - (int)piVar9;
          if (*(void **)(iVar8 + (int)piVar12) != (void *)0x0) {
            operator_delete(*(void **)(iVar8 + (int)piVar12));
          }
          FUN_001eb408(*(int *)(iVar8 + (int)piVar11) + -0xc,&local_74);
          FUN_001eb408(*(int *)(iVar8 + (int)piVar14) + -0xc,&local_74);
          piVar4 = piVar9 + 0x16;
          FUN_001eb408(*piVar7 + -0xc,&local_74);
          if (piVar1 == piVar4) goto LAB_001267f6;
        }
        do {
          iVar8 = (int)piVar4 - (int)piVar9;
          if (*(void **)(iVar8 + (int)piVar12) != (void *)0x0) {
            operator_delete(*(void **)(iVar8 + (int)piVar12));
          }
          FUN_001eb408(*(int *)(iVar8 + (int)piVar11) + -0xc,&local_74);
          FUN_001eb408(*(int *)(iVar8 + (int)piVar14) + -0xc,&local_74);
          iVar8 = (int)(piVar4 + 0xb) - (int)piVar9;
          FUN_001eb408(*piVar4 + -0xc,&local_74);
          if (*(void **)(iVar8 + (int)piVar12) != (void *)0x0) {
            operator_delete(*(void **)(iVar8 + (int)piVar12));
          }
          FUN_001eb408(*(int *)(iVar8 + (int)piVar11) + -0xc,&local_74);
          FUN_001eb408(*(int *)(iVar8 + (int)piVar14) + -0xc,&local_74);
          piVar7 = piVar4 + 0x16;
          FUN_001eb408(piVar4[0xb] + -0xc,&local_74);
          piVar4 = piVar7;
        } while (piVar1 != piVar7);
      }
    }
LAB_001267f6:
    local_7c = piVar9;
  }
  if (local_34 != (void *)0x0) {
    operator_delete(local_34);
  }
LAB_001267fe:
  FUN_001eb408(local_4c + -0xc,&local_74);
  FUN_001eb408(local_50 + -0xc,&local_74);
  FUN_001eb408(local_54 + -0xc,&local_74);
  if (local_9c != 0) {
    iVar8 = 0;
    uVar13 = 0;
    do {
      psVar6 = (string *)((int)local_80 + iVar8);
      readString(psVar6,(Reader *)local_68);
      readString(psVar6 + 4,(Reader *)local_68);
      readString(psVar6 + 8,(Reader *)local_68);
      FS::ReaderBuffer::read((ReaderBuffer *)local_68,(uchar *)(psVar6 + 0xc),0x14);
      FS::ReaderBuffer::read((ReaderBuffer *)local_68,(uchar *)&local_98,4);
      local_94 = 0;
      uVar5 = *(int *)(psVar6 + 0x24) - *(int *)(psVar6 + 0x20) >> 2;
      if (uVar5 < local_98) {
        std::vector<TutorialText,std::allocator<TutorialText>>::_M_fill_insert
                  ((vector<TutorialText,std::allocator<TutorialText>> *)(psVar6 + 0x20),
                   *(int *)(psVar6 + 0x24),local_98 - uVar5,&local_94);
      }
      else if (local_98 < uVar5) {
        *(uint *)(psVar6 + 0x24) = *(int *)(psVar6 + 0x20) + local_98 * 4;
      }
      uVar5 = 0;
      if (local_98 != 0) {
        do {
          FS::ReaderBuffer::read
                    ((ReaderBuffer *)local_68,(uchar *)(*(int *)(psVar6 + 0x20) + uVar5 * 4),4);
          uVar5 = uVar5 + 1;
        } while (uVar5 < local_98);
      }
      iVar2 = FS::ReaderBuffer::tell((ReaderBuffer *)local_68);
      FS::ReaderBuffer::seek((ReaderBuffer *)local_68,iVar2 + 3U & 0xfffffffc);
      uVar13 = uVar13 + 1;
      iVar8 = iVar8 + 0x2c;
    } while (uVar13 < local_9c);
  }
  iVar8 = FS::ReaderBuffer::tell((ReaderBuffer *)local_68);
  FS::ReaderBuffer::seek((ReaderBuffer *)local_68,iVar8 + 3U & 0xfffffffc);
  uVar13 = ((int)local_7c - (int)local_80 >> 2) * -0x45d1745d - 1;
  pFVar10 = (FirebugLevel *)(local_80 + uVar13 * 0xb);
  this_00 = operator_new(0x1f0);
  game::LevelContext::LevelContext(this_00,pFVar10,uVar13,true,false,extraout_s0);
  iVar8 = *(int *)(this + 4);
  *(LevelContext **)(this + 0x94) = this_00;
  pvVar3 = operator_new(0x14);
  if (pvVar3 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar3 + 8) = 0;
  }
  FUN_001c8e28(pvVar3,iVar8 + 0x7c);
  local_74 = *(undefined4 *)(this + 4);
  local_88 = EntityMenu::GotMsgMenu<sys::msg::MsgMenuLevelDone> + 1;
  local_84 = 0;
  local_4c = (undefined1 *)0x0;
  local_6c = 0;
  local_70 = local_88;
  local_50 = local_88;
  MsgReceiver::AddGeneralListener
            (&local_90,this + 0x20,iVar8 + 0x78,Msg<sys::msg::MsgMenuLevelDone>::myid,&local_74,
             pvVar3,0);
  *(MenuLevelElement **)((int)pvVar3 + 0x10) = this + 0x20;
  *(undefined4 *)((int)pvVar3 + 0xc) = local_8c;
  *(uint *)((int)pvVar3 + 8) = local_90;
  local_68[0] = &PTR__ReaderFile_1_00235518;
  FS::ReaderBuffer::~ReaderBuffer((ReaderBuffer *)local_68);
  piVar9 = local_7c;
  piVar1 = local_80;
  if (local_80 != local_7c) {
    piVar14 = local_80 + 8;
    iVar8 = (int)local_7c + (-0x2c - (int)local_80);
    piVar12 = local_80 + 2;
    piVar11 = local_80 + 1;
    if ((void *)*piVar14 != (void *)0x0) {
      operator_delete((void *)*piVar14);
    }
    FUN_001eb408(*piVar12 + -0xc,&local_54);
    FUN_001eb408(*piVar11 + -0xc,&local_54);
    piVar7 = piVar1 + 0xb;
    FUN_001eb408(*piVar1 + -0xc,&local_54);
    if (piVar9 != piVar7) {
      if (-1 < iVar8 * 0x20000000) goto LAB_00126a22;
      iVar8 = (int)piVar7 - (int)piVar1;
      pvVar3 = *(void **)(iVar8 + (int)piVar14);
      piVar4 = piVar7;
      while( true ) {
        if (pvVar3 != (void *)0x0) {
          operator_delete(pvVar3);
        }
        FUN_001eb408(*(int *)(iVar8 + (int)piVar12) + -0xc,&local_54);
        FUN_001eb408(*(int *)(iVar8 + (int)piVar11) + -0xc,&local_54);
        piVar7 = piVar4 + 0xb;
        FUN_001eb408(*piVar4 + -0xc,&local_54);
        if (piVar9 == piVar7) break;
LAB_00126a22:
        iVar8 = (int)piVar7 - (int)piVar1;
        if (*(void **)(iVar8 + (int)piVar14) != (void *)0x0) {
          operator_delete(*(void **)(iVar8 + (int)piVar14));
        }
        FUN_001eb408(*(int *)(iVar8 + (int)piVar12) + -0xc,&local_54);
        FUN_001eb408(*(int *)(iVar8 + (int)piVar11) + -0xc,&local_54);
        piVar4 = piVar7 + 0xb;
        iVar8 = (int)piVar4 - (int)piVar1;
        FUN_001eb408(*piVar7 + -0xc,&local_54);
        pvVar3 = *(void **)(iVar8 + (int)piVar14);
      }
    }
  }
  if (local_80 != (int *)0x0) {
    operator_delete(local_80);
  }
  return this;
}



/* 0x00116b2c sys::menu::MenuLevelElement::~MenuLevelElement */

/* sys::menu::MenuLevelElement::~MenuLevelElement() */

MenuLevelElement * __thiscall sys::menu::MenuLevelElement::~MenuLevelElement(MenuLevelElement *this)

{
  MenuLevelElement *pMVar1;
  MenuLevelElement *pMVar2;
  MenuLevelElement *pMVar3;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MenuLevelElement_1_00237ad8;
  if (*(int **)(this + 0x94) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x94) + 4))();
  }
  *(undefined ***)this = &PTR__MenuElement_1_00237a48;
  FUN_001eb408(*(int *)(this + 0x60) + -0xc,auStack_14);
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  *(undefined ***)(this + 0x10) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x10));
  pMVar1 = this + 0x14;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pMVar2 = *(MenuLevelElement **)pMVar1;
  if (*(MenuLevelElement **)pMVar1 != pMVar1) {
    while( true ) {
      pMVar3 = *(MenuLevelElement **)pMVar2;
      operator_delete(pMVar2);
      if (pMVar3 == pMVar1) break;
      pMVar2 = pMVar3;
    }
  }
  return this;
}



/* 0x00116be4 sys::menu::MenuLevelElement::~MenuLevelElement */

/* sys::menu::MenuLevelElement::~MenuLevelElement() */

MenuLevelElement * __thiscall sys::menu::MenuLevelElement::~MenuLevelElement(MenuLevelElement *this)

{
  ~MenuLevelElement(this);
  operator_delete(this);
  return this;
}



/* 0x00116bf8 sys::menu::MenuLevelInfo::tick */

/* sys::menu::MenuLevelInfo::tick(float) */

void sys::menu::MenuLevelInfo::tick(float param_1)

{
  int in_r0;
  int *piVar1;
  char cVar2;
  float in_r1;
  float fVar3;
  float fVar4;
  
  MenuElement::tick(param_1);
  (**(code **)(**(int **)(in_r0 + 0x94) + 0x10))();
  if (*(char *)(in_r0 + 0x98) == '\0') {
    cVar2 = *(char *)(in_r0 + 0x99);
    if (cVar2 == '\0') {
      return;
    }
  }
  else {
    cVar2 = *(char *)(in_r0 + 0x99);
  }
  fVar3 = in_r1 + *(float *)(in_r0 + 0x9c);
  fVar4 = fVar3 * 5.0;
  *(float *)(in_r0 + 0x9c) = fVar3;
  fVar3 = fVar4;
  if (1.0 < fVar4) {
    fVar3 = 1.0;
  }
  if (cVar2 != '\0') {
    fVar3 = 1.0 - fVar3;
  }
  piVar1 = *(int **)(*(int *)(in_r0 + 0x94) + 0xa0);
  (**(code **)(*piVar1 + 0x14))(piVar1,0xff,0xff,0xff,(int)(fVar3 * 255.0) & 0xff);
  if (1.0 < fVar4) {
    *(undefined1 *)(in_r0 + 0x98) = 0;
    *(undefined1 *)(in_r0 + 0x99) = 0;
  }
  return;
}



/* 0x00116ca8 sys::menu::MenuLevelInfo::gotMsgHideLevelInfo */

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



/* 0x00116d08 sys::menu::MenuLevelInfo::gotMsgSetLevelInfo */

/* sys::menu::MenuLevelInfo::gotMsgSetLevelInfo(sys::msg::MsgSetLevelInfo const&) */

void __thiscall
sys::menu::MenuLevelInfo::gotMsgSetLevelInfo(MenuLevelInfo *this,MsgSetLevelInfo *param_1)

{
  bool bVar1;
  char *param2;
  int iVar2;
  int *piVar3;
  undefined *local_78;
  char acStack_74 [80];
  int local_24;
  
  local_24 = __stack_chk_guard;
  param2 = (char *)localization::LocalizationManager::getText
                             (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                              _instance,"LEVEL_DETAIL_HIGHSCORE");
  sprintf(acStack_74,"%s : %d",param2,(int)*(float *)(param_1 + 0x10));
  local_78 = &DAT_002429fc;
  GameUtils::utf8TOwstring(acStack_74,(wstring *)&local_78);
  MenuTextElement::writeText(*(wstring **)(this + 0x94));
  *(undefined4 *)(this + 0x9c) = 0;
  this[0x98] = (MenuLevelInfo)0x1;
  this[0xa0] = (MenuLevelInfo)0x1;
  this[0x99] = (MenuLevelInfo)0x0;
  if ((undefined4 *)(local_78 + -0xc) != &DAT_002429f0) {
    piVar3 = (int *)(local_78 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete(local_78 + -0xc);
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x00116e1c sys::menu::MenuLevelInfo::MenuLevelInfo */

/* sys::menu::MenuLevelInfo::MenuLevelInfo(sys::menu::EntityMenu*, menuLevelInfo const&) */

MenuLevelInfo * __thiscall
sys::menu::MenuLevelInfo::MenuLevelInfo
          (MenuLevelInfo *this,EntityMenu *param_1,menuLevelInfo *param_2)

{
  bool bVar1;
  MenuTextElement *this_00;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  code *pcVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  code *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  code *local_58;
  undefined4 local_54;
  MenuLevelInfo *local_50;
  code *local_4c;
  undefined4 local_48;
  MenuLevelInfo *local_44;
  code *local_40;
  undefined4 local_3c;
  
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)param_2);
  *(undefined4 *)(this + 0x9c) = 0;
  this[0x98] = (MenuLevelInfo)0x0;
  this[0x99] = (MenuLevelInfo)0x0;
  *(undefined ***)this = &PTR__MenuLevelInfo_1_00237b10;
  this[0xa0] = (MenuLevelInfo)0x0;
  this_00 = operator_new(0xb4);
  MenuTextElement::MenuTextElement(this_00,param_1,(menuText *)(param_2 + 0x34));
  *(MenuTextElement **)(this + 0x94) = this_00;
  FUN_001ea298(&local_74,&DAT_0021ef80,&local_50);
  MenuTextElement::writeText((wstring *)this_00);
  if ((undefined4 *)(local_74 + -0xc) != &DAT_002429f0) {
    piVar4 = (int *)(local_74 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_74 + -0xc));
    }
  }
  piVar4 = *(int **)(*(int *)(this + 0x94) + 0xa0);
  fVar9 = (float)piVar4[0x18];
  pcVar5 = *(code **)(*piVar4 + 8);
  iVar2 = (**(code **)(*piVar4 + 0x34))(piVar4);
  fVar8 = (float)(*(int **)(*(int *)(this + 0x94) + 0xa0))[0x19];
  fVar6 = (float)VectorSignedToFloat(iVar2 / 2,(byte)(in_fpscr >> 0x16) & 3);
  iVar2 = (**(code **)(**(int **)(*(int *)(this + 0x94) + 0xa0) + 0x38))();
  fVar7 = (float)VectorSignedToFloat(iVar2 / 2,(byte)(in_fpscr >> 0x16) & 3);
  (*pcVar5)(piVar4,fVar9 - fVar6,fVar8 - fVar7);
  iVar2 = *(int *)(this + 4);
  pvVar3 = operator_new(0x14);
  if (pvVar3 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar3 + 8) = 0;
  }
  FUN_001c8e28(pvVar3,this + 0x14);
  local_64 = 0;
  local_68 = gotMsgSetLevelInfo + 1;
  local_4c = gotMsgSetLevelInfo + 1;
  local_40 = gotMsgSetLevelInfo + 1;
  local_3c = 0;
  local_48 = 0;
  local_50 = this;
  MsgReceiver::AddGeneralListener
            (&local_70,iVar2 + 0x88,this + 0x10,Msg<sys::msg::MsgSetLevelInfo>::myid,&local_50,
             pvVar3,0);
  *(int *)((int)pvVar3 + 0x10) = iVar2 + 0x88;
  *(undefined4 *)((int)pvVar3 + 0xc) = local_6c;
  *(undefined4 *)((int)pvVar3 + 8) = local_70;
  iVar2 = *(int *)(this + 4);
  pvVar3 = operator_new(0x14);
  if (pvVar3 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar3 + 8) = 0;
  }
  FUN_001c8e28(pvVar3,this + 0x14);
  local_54 = 0;
  local_58 = gotMsgHideLevelInfo + 1;
  local_3c = 0;
  local_40 = gotMsgHideLevelInfo + 1;
  local_44 = this;
  MsgReceiver::AddGeneralListener
            (&local_60,iVar2 + 0x88,this + 0x10,Msg<sys::msg::MsgHideLevelInfo>::myid,&local_44,
             pvVar3,0);
  *(int *)((int)pvVar3 + 0x10) = iVar2 + 0x88;
  *(undefined4 *)((int)pvVar3 + 0xc) = local_5c;
  *(undefined4 *)((int)pvVar3 + 8) = local_60;
  (**(code **)(**(int **)(*(int *)(this + 0x94) + 0xa0) + 0x14))
            (*(int **)(*(int *)(this + 0x94) + 0xa0),0xff,0xff,0xff,0);
  return this;
}



/* 0x00117058 sys::menu::MenuLevelInfo::~MenuLevelInfo */

/* sys::menu::MenuLevelInfo::~MenuLevelInfo() */

MenuLevelInfo * __thiscall sys::menu::MenuLevelInfo::~MenuLevelInfo(MenuLevelInfo *this)

{
  MenuLevelInfo *pMVar1;
  MenuLevelInfo *pMVar2;
  MenuLevelInfo *pMVar3;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MenuLevelInfo_1_00237b10;
  if (*(int **)(this + 0x94) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x94) + 4))();
  }
  *(undefined ***)this = &PTR__MenuElement_1_00237a48;
  FUN_001eb408(*(int *)(this + 0x60) + -0xc,auStack_14);
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  *(undefined ***)(this + 0x10) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x10));
  pMVar1 = this + 0x14;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pMVar2 = *(MenuLevelInfo **)pMVar1;
  if (*(MenuLevelInfo **)pMVar1 != pMVar1) {
    while( true ) {
      pMVar3 = *(MenuLevelInfo **)pMVar2;
      operator_delete(pMVar2);
      if (pMVar3 == pMVar1) break;
      pMVar2 = pMVar3;
    }
  }
  return this;
}



/* 0x00117110 sys::menu::MenuLevelInfo::~MenuLevelInfo */

/* sys::menu::MenuLevelInfo::~MenuLevelInfo() */

MenuLevelInfo * __thiscall sys::menu::MenuLevelInfo::~MenuLevelInfo(MenuLevelInfo *this)

{
  ~MenuLevelInfo(this);
  operator_delete(this);
  return this;
}



/* 0x00117124 sys::menu::MenuLevelSelectorButton::withinButton */

/* sys::menu::MenuLevelSelectorButton::withinButton(math::TVector<float, 2> const&) */

bool __thiscall
sys::menu::MenuLevelSelectorButton::withinButton(MenuLevelSelectorButton *this,TVector *param_1)

{
  uint uVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  float fVar5;
  
  iVar2 = *(int *)(this + 0x94);
  fVar5 = *(float *)param_1;
  fVar4 = *(float *)(iVar2 + 0x60);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 < fVar4) << 0x1f;
  if (SUB41(uVar1 >> 0x1f,0) == (NAN(fVar5) || NAN(fVar4))) {
    fVar3 = (float)VectorSignedToFloat(*(undefined4 *)(iVar2 + 0xa0),(byte)(uVar1 >> 0x16) & 3);
    fVar3 = (float)VectorSignedToFloat((int)(fVar3 * *(float *)(iVar2 + 0x90)),
                                       (byte)(uVar1 >> 0x16) & 3);
    if (fVar5 < fVar3 + fVar4) {
      fVar4 = *(float *)(param_1 + 4);
      fVar5 = *(float *)(iVar2 + 100);
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar4 < fVar5) << 0x1f;
      if (SUB41(uVar1 >> 0x1f,0) == (NAN(fVar4) || NAN(fVar5))) {
        fVar3 = (float)VectorSignedToFloat(*(undefined4 *)(iVar2 + 0xa4),(byte)(uVar1 >> 0x16) & 3);
        fVar3 = (float)VectorSignedToFloat((int)(fVar3 * *(float *)(iVar2 + 0x94)),
                                           (byte)(uVar1 >> 0x16) & 3);
        return fVar4 <= fVar3 + fVar5;
      }
    }
  }
  return false;
}



/* 0x001171a4 sys::menu::MenuLevelSelectorButton::buttonReady */

/* sys::menu::MenuLevelSelectorButton::buttonReady() */

bool __thiscall sys::menu::MenuLevelSelectorButton::buttonReady(MenuLevelSelectorButton *this)

{
  if ((*(uint *)(this + 0xf4) & 0xfffffffb) == 0) {
    return true;
  }
  return *(uint *)(this + 0xf4) == 9;
}



/* 0x001171c0 sys::menu::MenuLevelSelectorButton::GotMsgPopupTextResult */

/* sys::menu::MenuLevelSelectorButton::GotMsgPopupTextResult(sys::msg::MsgPopupTextResult const&) */

MsgPopupTextResult *
sys::menu::MenuLevelSelectorButton::GotMsgPopupTextResult(MsgPopupTextResult *param_1)

{
  if (DAT_0023c8d4 != '\0') {
    param_1 = (MsgPopupTextResult *)0x0;
    DAT_0023c8d4 = '\0';
  }
  return param_1;
}



/* 0x00117254 sys::menu::MenuLevelSelectorButton::~MenuLevelSelectorButton */

/* sys::menu::MenuLevelSelectorButton::~MenuLevelSelectorButton() */

MenuLevelSelectorButton * __thiscall
sys::menu::MenuLevelSelectorButton::~MenuLevelSelectorButton(MenuLevelSelectorButton *this)

{
  *(undefined ***)this = &PTR__MenuLevelSelectorButton_1_00237bf8;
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



/* 0x001172c4 sys::menu::MenuLevelSelectorButton::~MenuLevelSelectorButton */

/* sys::menu::MenuLevelSelectorButton::~MenuLevelSelectorButton() */

MenuLevelSelectorButton * __thiscall
sys::menu::MenuLevelSelectorButton::~MenuLevelSelectorButton(MenuLevelSelectorButton *this)

{
  ~MenuLevelSelectorButton(this);
  operator_delete(this);
  return this;
}



/* 0x001172d8 sys::menu::MenuLevelSelectorButton::setPosition */

/* sys::menu::MenuLevelSelectorButton::setPosition(math::TVector<float, 2> const&,
   math::TVector<float, 2> const&) */

void __thiscall
sys::menu::MenuLevelSelectorButton::setPosition
          (MenuLevelSelectorButton *this,TVector *param_1,TVector *param_2)

{
  int iVar1;
  int *piVar2;
  
  MenuSpriteElement::setPosition((MenuSpriteElement *)this,param_1,param_2);
  (**(code **)(**(int **)(this + 0x128) + 8))
            (*(int **)(this + 0x128),*(undefined4 *)(*(int *)(this + 0x94) + 0x60),
             *(undefined4 *)(*(int *)(this + 0x94) + 100));
  iVar1 = *(int *)(this + 0x94);
  piVar2 = *(int **)(this + 0x134);
  (**(code **)(*piVar2 + 8))
            (piVar2,(*(float *)(iVar1 + 0x60) +
                    *(float *)(iVar1 + 0x70) * *(float *)(*(int *)(this + 300) + 0xa8) * 0.5) -
                    *(float *)(iVar1 + 0x70) * (float)piVar2[0x2a] * 0.5,
             (*(float *)(iVar1 + 100) +
             *(float *)(iVar1 + 0x74) * *(float *)(*(int *)(this + 300) + 0xac) * 0.5) -
             *(float *)(iVar1 + 0x74) * (float)piVar2[0x2b] * 0.5);
  iVar1 = *(int *)(this + 0x94);
  piVar2 = *(int **)(this + 0x138);
  (**(code **)(*piVar2 + 8))
            (piVar2,*(float *)(iVar1 + 0x60) +
                    *(float *)(iVar1 + 0x70) * 0.5 * ((float)piVar2[0x2a] + 4.0),
             *(float *)(iVar1 + 100) +
             ((*(float *)(*(int *)(this + 300) + 0xac) + -15.0) - (float)piVar2[0x2b]) *
             *(float *)(iVar1 + 0x74));
  iVar1 = *(int *)(this + 0x94);
  (**(code **)(**(int **)(this + 0x13c) + 8))
            (*(int **)(this + 0x13c),*(float *)(iVar1 + 0x60) + *(float *)(iVar1 + 0x70) * 35.0,
             *(float *)(iVar1 + 100) +
             (*(float *)(*(int *)(this + 300) + 0xac) + -45.0) * *(float *)(iVar1 + 0x74));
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



/* 0x00117424 sys::menu::MenuLevelSelectorButton::gotMsgTouchUp */

/* sys::menu::MenuLevelSelectorButton::gotMsgTouchUp(sys::msg::MsgTouchUp const&) */

void __thiscall
sys::menu::MenuLevelSelectorButton::gotMsgTouchUp(MenuLevelSelectorButton *this,MsgTouchUp *param_1)

{
  MenuLevelSelectorButton MVar1;
  int iVar2;
  undefined4 uVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auStack_3c [4];
  undefined **ppuStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  MVar1 = this[0x9c];
  if ((byte)MVar1 == 0) {
    if ((this[0xc] == (MenuLevelSelectorButton)0x0) || (this[0x99] == (MenuLevelSelectorButton)0x0))
    goto LAB_0011f5e8;
    uStack_34 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
    ppuStack_38 = (undefined **)
                  VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = (**(code **)(*(int *)this + 0x2c))(this,(MsgBase *)&ppuStack_38);
    if ((iVar2 == 0) || (iVar2 = *(int *)(this + 4), *(char *)(iVar2 + 6) == '\0'))
    goto LAB_0011f5e8;
    this[0x9a] = (MenuLevelSelectorButton)0x1;
    uVar3 = *(undefined4 *)(this + 8);
    ppuStack_38 = &PTR__MsgPreTouch_1_002376d8;
    uStack_34 = (uint)(byte)MVar1;
    FUN_001ebff0(&iStack_30,this + 0x60);
    FUN_001ec568(&iStack_2c,"MsgPreTouch",auStack_3c);
    uStack_28 = uVar3;
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(iVar2 + 0x88),(MsgBase *)&ppuStack_38,
               Msg<sys::msg::MsgPreTouch>::myid);
  }
  else {
    if ((this[0xc] == (MenuLevelSelectorButton)0x0) || (this[0x99] == (MenuLevelSelectorButton)0x0))
    goto LAB_0011f5e8;
    uStack_34 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
    ppuStack_38 = (undefined **)
                  VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = (**(code **)(*(int *)this + 0x2c))(this,(MsgBase *)&ppuStack_38);
    if ((iVar2 == 0) || (*(char *)(*(int *)(this + 4) + 6) == '\0')) goto LAB_0011f5e8;
    iVar2 = EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    if (iVar2 != 3) {
      fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
      fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0xb8),(byte)(in_fpscr >> 0x16) & 3);
      fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0xbc),(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3
                                        );
      if (15.0 <= SQRT((fVar4 - fVar6) * (fVar4 - fVar6) + (fVar5 - fVar7) * (fVar5 - fVar7)))
      goto LAB_0011f5e8;
    }
    this[0x9a] = (MenuLevelSelectorButton)0x1;
    uStack_34 = 0;
    iVar2 = *(int *)(this + 4);
    uVar3 = *(undefined4 *)(this + 8);
    ppuStack_38 = &PTR__MsgPreTouch_1_002376d8;
    FUN_001ebff0(&iStack_30,this + 0x60);
    FUN_001ec568(&iStack_2c,"MsgPreTouch",auStack_3c);
    uStack_28 = uVar3;
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(iVar2 + 0x88),(MsgBase *)&ppuStack_38,
               Msg<sys::msg::MsgPreTouch>::myid);
  }
  ppuStack_38 = &PTR__MsgPreTouch_1_002376d8;
  FUN_001eb408(iStack_2c + -0xc,auStack_3c);
  FUN_001eb408(iStack_30 + -0xc,auStack_3c);
LAB_0011f5e8:
  (**(code **)(*(int *)this + 0x38))(this);
  return;
}



/* 0x00117584 sys::menu::MenuLevelSelectorButton::undoDown */

/* sys::menu::MenuLevelSelectorButton::undoDown() */

void __thiscall sys::menu::MenuLevelSelectorButton::undoDown(MenuLevelSelectorButton *this)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_0023c000);
  }
  iVar1 = PersistentData::IsLevelUnlocked
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     *(int *)(this + 0x124));
  if (iVar1 == 0) {
    return;
  }
  if ((((*(int *)(this + 0xa4) == 0) && (this[0x9b] != (MenuLevelSelectorButton)0x0)) &&
      (this[0x99] != (MenuLevelSelectorButton)0x0)) && (*(char *)(*(int *)(this + 4) + 6) != '\0'))
  {
    piVar4 = *(int **)(this + 300);
    pcVar3 = *(code **)(*piVar4 + 0x14);
    uVar2 = (**(code **)(*piVar4 + 0x24))(piVar4);
    (*pcVar3)(piVar4,0xff,0xff,0xff,uVar2);
  }
  MenuButtonElement::undoDown((MenuButtonElement *)this);
  return;
}



/* 0x0011763c sys::menu::MenuLevelSelectorButton::gotMsgTouchDown */

/* sys::menu::MenuLevelSelectorButton::gotMsgTouchDown(sys::msg::MsgTouchDown const&) */

void __thiscall
sys::menu::MenuLevelSelectorButton::gotMsgTouchDown
          (MenuLevelSelectorButton *this,MsgTouchDown *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  uint in_fpscr;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  
  local_24 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
  local_28 = VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = MenuButtonElement::withinButton((MenuButtonElement *)this,(TVector *)&local_28);
  if (iVar1 != 0) {
    if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar1 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
    iVar1 = PersistentData::IsLevelUnlocked
                      ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                       ,*(int *)(this + 0x124));
    if (iVar1 == 0) {
      MenuButtonElement::gotMsgTouchDown((MenuButtonElement *)this,param_1);
      if (DAT_0023c8d4 == '\0') {
        DAT_0023c8d4 = 1;
        iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
        pcVar4 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x54)
        ;
        uVar2 = localization::LocalizationManager::getText
                          (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                           _instance,"PURCHASE_TEXT");
        FUN_001ec568(&local_30,uVar2,auStack_40);
        FUN_001ec568(&local_2c,&DAT_002141ec,auStack_3c);
        FUN_001ec568((TVector *)&local_28,&DAT_002141ec,auStack_38);
        (*pcVar4)(iVar1,&local_30,1,&local_2c,(TVector *)&local_28);
        FUN_001eb408(local_28 + -0xc,auStack_34);
        FUN_001eb408(local_2c + -0xc,(TVector *)&local_28);
        FUN_001eb408(local_30 + -0xc,(TVector *)&local_28);
        return;
      }
      return;
    }
  }
  local_24 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
  local_28 = VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = MenuButtonElement::withinButton((MenuButtonElement *)this,(TVector *)&local_28);
  if ((((iVar1 != 0) && (*(char *)(*(int *)(this + 4) + 6) != '\0')) && (*(int *)(this + 0xa4) == 0)
      ) && (this[0x9b] != (MenuLevelSelectorButton)0x0)) {
    piVar3 = *(int **)(this + 300);
    pcVar4 = *(code **)(*piVar3 + 0x14);
    uVar2 = (**(code **)(*piVar3 + 0x24))(piVar3);
    (*pcVar4)(piVar3,0xbf,0xbf,0xbf,uVar2);
  }
  MenuButtonElement::gotMsgTouchDown((MenuButtonElement *)this,param_1);
  return;
}



/* 0x00117a44 sys::menu::MenuLevelSelectorButton::hasSlidIn */

/* sys::menu::MenuLevelSelectorButton::hasSlidIn() */

MenuLevelSelectorButton __thiscall
sys::menu::MenuLevelSelectorButton::hasSlidIn(MenuLevelSelectorButton *this)

{
  return this[0x11c];
}



/* 0x00117a4c sys::menu::SimpleSelectorState::SimpleSelectorState */

/* sys::menu::SimpleSelectorState::SimpleSelectorState() */

void __thiscall sys::menu::SimpleSelectorState::SimpleSelectorState(SimpleSelectorState *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}



/* 0x00117a58 sys::menu::SimpleSelectorState::setState */

/* sys::menu::SimpleSelectorState::setState(sys::menu::SimpleSelectorState::SELECTOR_STATE) */

void __thiscall
sys::menu::SimpleSelectorState::setState(SimpleSelectorState *this,undefined4 param_2)

{
  *(undefined4 *)(this + 8) = param_2;
  *(undefined4 *)this = 0;
  return;
}



/* 0x00117a60 sys::menu::MenuLevelSelectorButton::GotMsgHideAllLevelButtons */

/* sys::menu::MenuLevelSelectorButton::GotMsgHideAllLevelButtons(sys::msg::MsgHideAllLevelButtons
   const&) */

void sys::menu::MenuLevelSelectorButton::GotMsgHideAllLevelButtons(MsgHideAllLevelButtons *param_1)

{
  int iVar1;
  
  iVar1 = MenuElement::isMyMsg((string *)param_1);
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 0xf4) != 0) && (*(int *)(param_1 + 0xf4) != 9)) {
      return;
    }
    SimpleSelectorState::setState((SimpleSelectorState *)(param_1 + 0xec),5);
    iVar1 = *(int *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(iVar1 + 0x60);
    *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(iVar1 + 100);
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(iVar1 + 0x70);
  }
  return;
}



/* 0x00117a9c sys::menu::MenuLevelSelectorButton::restartIfIdle */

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



/* 0x00117acc sys::menu::MenuLevelSelectorButton::slideOut */

/* sys::menu::MenuLevelSelectorButton::slideOut() */

void __thiscall sys::menu::MenuLevelSelectorButton::slideOut(MenuLevelSelectorButton *this)

{
  this[0x11d] = (MenuLevelSelectorButton)0x1;
  *(undefined4 *)(this + 0xf8) = *(undefined4 *)(*(int *)(this + 0x94) + 0x60);
  *(undefined4 *)(this + 0xfc) = *(undefined4 *)(*(int *)(this + 0x94) + 100);
  SimpleSelectorState::setState((SimpleSelectorState *)(this + 0xec),8);
  return;
}



/* 0x00117af4 sys::menu::SimpleSelectorState::incrementState */

/* sys::menu::SimpleSelectorState::incrementState(float, int,
   sys::menu::SimpleSelectorState::SELECTOR_STATE) */

void __thiscall
sys::menu::SimpleSelectorState::incrementState
          (SimpleSelectorState *this,float param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_fpscr;
  float fVar1;
  
  fVar1 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (param_2 + *(float *)this) / (fVar1 * 0.001);
  *(float *)this = param_2 + *(float *)this;
  if (1.0 <= fVar1) {
    *(undefined4 *)(this + 4) = 0x3f800000;
    setState(this,param_4);
    return;
  }
  *(float *)(this + 4) = fVar1;
  return;
}



/* 0x00117b3c sys::menu::SimpleSelectorState::tick */

/* sys::menu::SimpleSelectorState::tick(float) */

void __thiscall sys::menu::SimpleSelectorState::tick(SimpleSelectorState *this,float param_1)

{
  undefined4 in_r1;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(this + 8);
  if (iVar1 == 2) {
LAB_00127b70:
    incrementState(this,in_r1,500,3);
    return;
  }
  if (iVar1 == 3) {
    uVar2 = 4;
  }
  else {
    if ((iVar1 == 1) || (iVar1 == 6)) {
      incrementState(this,in_r1,500,0);
      return;
    }
    if (iVar1 == 5) goto LAB_00127b70;
    if (iVar1 == 9) {
      uVar2 = 9;
    }
    else {
      uVar2 = 0;
    }
  }
  incrementState(this,in_r1,500,uVar2);
  return;
}



/* 0x00117b80 sys::menu::MenuLevelSelectorButton::tick */

/* sys::menu::MenuLevelSelectorButton::tick(float) */

void __thiscall
sys::menu::MenuLevelSelectorButton::tick(MenuLevelSelectorButton *this,float param_1)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uVar7;
  uint in_fpscr;
  uint uVar8;
  float extraout_s0;
  float extraout_s0_00;
  float fVar9;
  float extraout_s0_01;
  float fVar10;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float fVar11;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  float extraout_s4_09;
  float extraout_s4_10;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  float local_40;
  float local_3c;
  undefined **local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  
  iVar5 = *(int *)(this + 0xf4);
  if (iVar5 == 2) {
    SimpleSelectorState::tick((SimpleSelectorState *)(this + 0xec),param_1);
    fVar13 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 0x94) + 0xa0),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar10 = *(float *)(*(int *)(this + 0x94) + 0x90);
    fVar9 = *(float *)(this + 0xf0);
    fVar13 = fVar13 * fVar10;
    fVar11 = (float)(*(int *)(this + 0xdc) - (int)fVar13 / 2);
    VectorSignedToFloat(fVar11,(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = (float)GameUtils::CubicInterpolate(fVar10,fVar11,fVar13,extraout_s3_00,extraout_s4_00);
    fVar12 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 0x94) + 0xa4),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar13 = *(float *)(*(int *)(this + 0x94) + 0x94);
    fVar12 = fVar12 * fVar13;
    VectorSignedToFloat(*(int *)(this + 0xe0) - (int)fVar12 / 2,(byte)(in_fpscr >> 0x16) & 3);
    fVar11 = fVar9;
    local_3c = (float)GameUtils::CubicInterpolate
                                (extraout_s0,extraout_s1_00,extraout_s2_00,fVar13,fVar12);
    local_38 = *(undefined ***)(this + 0x7c);
    local_34 = *(undefined4 *)(this + 0x80);
    local_40 = fVar10;
    param_1 = (float)(**(code **)(*(int *)this + 0x18))
                               (this,&local_40,&local_38,*(int *)this,fVar11);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 < 1.0) << 0x1f;
    if (SUB41(uVar1 >> 0x1f,0) == NAN(fVar9)) {
      iVar5 = *(int *)(this + 0x94);
      param_1 = *(float *)(iVar5 + 0xa0);
      fVar11 = (float)VectorSignedToFloat(param_1,(byte)(uVar1 >> 0x16) & 3);
      fVar11 = (float)VectorSignedToFloat((int)(fVar11 * *(float *)(iVar5 + 0x90)) / 2,
                                          (byte)(uVar1 >> 0x16) & 3);
      *(float *)(this + 0xf8) = fVar11 + *(float *)(iVar5 + 0x60);
      fVar11 = (float)VectorSignedToFloat(*(undefined4 *)(iVar5 + 0xa4),(byte)(uVar1 >> 0x16) & 3);
      fVar11 = (float)VectorSignedToFloat((int)(fVar11 * *(float *)(iVar5 + 0x94)) / 2,
                                          (byte)(uVar1 >> 0x16) & 3);
      *(float *)(this + 0xfc) = fVar11 + *(float *)(iVar5 + 100);
    }
  }
  else if (iVar5 == 3) {
    fVar10 = (float)SimpleSelectorState::tick((SimpleSelectorState *)(this + 0xec),param_1);
    fVar13 = *(float *)(this + 0xf0);
    fVar11 = fVar13;
    fVar10 = (float)GameUtils::CubicInterpolate
                              (fVar10,extraout_s1_01,extraout_s2_01,extraout_s3_01,extraout_s4_01);
    iVar5 = **(int **)(this + 0x94);
    (**(code **)(iVar5 + 0x28))(*(int **)(this + 0x94),fVar10,fVar10,iVar5,fVar11);
    (**(code **)(**(int **)(this + 0x128) + 0x28))(*(int **)(this + 0x128),fVar10,fVar10);
    (**(code **)(**(int **)(this + 0x134) + 0x28))(*(int **)(this + 0x134),fVar10,fVar10);
    (**(code **)(**(int **)(this + 0x138) + 0x28))(*(int **)(this + 0x138),fVar10,fVar10);
    (**(code **)(**(int **)(this + 0x13c) + 0x28))(*(int **)(this + 0x13c),fVar10,fVar10);
    (**(code **)(**(int **)(this + 300) + 0x28))(*(int **)(this + 300),fVar10,fVar10);
    piVar4 = *(int **)(this + 0x130);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x28))(piVar4,fVar10,fVar10);
    }
    *(float *)(this + 0x90) = fVar10;
    *(float *)(this + 0x8c) = fVar10;
    local_38 = *(undefined ***)(this + 0x7c);
    local_34 = *(undefined4 *)(this + 0x80);
    fVar11 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 0x94) + 0xa4),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 0x94) + 0xa0),
                                        (byte)(in_fpscr >> 0x16) & 3);
    local_3c = *(float *)(this + 0xfc) - fVar11 * 0.5 * fVar10;
    local_40 = *(float *)(this + 0xf8) - fVar12 * 0.5 * fVar10;
    param_1 = (float)(**(code **)(*(int *)this + 0x18))(this,&local_40,&local_38);
    if (1.0 <= fVar13) {
      iVar5 = *(int *)(this + 0x94);
      *(undefined4 *)(this + 0xf8) = *(undefined4 *)(iVar5 + 0x60);
      *(undefined4 *)(this + 0xfc) = *(undefined4 *)(iVar5 + 100);
      *(undefined4 *)(this + 0x100) = *(undefined4 *)(iVar5 + 0x70);
    }
  }
  else if (iVar5 == 5) {
    fVar11 = (float)SimpleSelectorState::tick((SimpleSelectorState *)(this + 0xec),param_1);
    fVar10 = *(float *)(this + 0xf0);
    fVar11 = (float)GameUtils::CubicInterpolate
                              (fVar11,extraout_s1_02,extraout_s2_02,extraout_s3_02,extraout_s4_02);
    local_3c = (float)GameUtils::CubicInterpolate
                                (extraout_s0_00,extraout_s1_03,extraout_s2_03,extraout_s3_03,
                                 extraout_s4_03);
    local_38 = *(undefined ***)(this + 0x7c);
    local_34 = *(undefined4 *)(this + 0x80);
    local_40 = fVar11;
    param_1 = (float)(**(code **)(*(int *)this + 0x18))(this,&local_40,&local_38);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar10 < 1.0) << 0x1f;
    if (SUB41(uVar1 >> 0x1f,0) == NAN(fVar10)) {
      iVar5 = *(int *)(this + 0x94);
      fVar11 = (float)VectorSignedToFloat(*(undefined4 *)(iVar5 + 0xa0),(byte)(uVar1 >> 0x16) & 3);
      fVar11 = (float)VectorSignedToFloat((int)(fVar11 * *(float *)(iVar5 + 0x90)) / 2,
                                          (byte)(uVar1 >> 0x16) & 3);
      *(float *)(this + 0xf8) = fVar11 + *(float *)(iVar5 + 0x60);
      param_1 = *(float *)(iVar5 + 0xa4);
      fVar11 = (float)VectorSignedToFloat(param_1,(byte)(uVar1 >> 0x16) & 3);
      fVar11 = (float)VectorSignedToFloat((int)(fVar11 * *(float *)(iVar5 + 0x94)) / 2,
                                          (byte)(uVar1 >> 0x16) & 3);
      *(float *)(this + 0xfc) = fVar11 + *(float *)(iVar5 + 100);
      *(undefined4 *)(this + 0x100) = *(undefined4 *)(iVar5 + 0x70);
    }
  }
  else if (iVar5 == 1) {
    SimpleSelectorState::tick((SimpleSelectorState *)(this + 0xec),param_1);
    fVar13 = *(float *)(this + 0xf0);
    fVar10 = (float)VectorSignedToFloat(*(undefined4 *)
                                         (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90)
                                        ,(byte)(in_fpscr >> 0x16) & 3);
    fVar11 = fVar13;
    local_40 = (float)GameUtils::CubicInterpolate
                                (fVar10,extraout_s1_04,extraout_s2_04,extraout_s3_04,extraout_s4_04)
    ;
    local_38 = *(undefined ***)(this + 0x7c);
    local_34 = *(undefined4 *)(this + 0x80);
    local_3c = *(float *)(this + 0xfc);
    (**(code **)(*(int *)this + 0x18))(this,&local_40,&local_38,*(int *)this,fVar11);
    (**(code **)(**(int **)(this + 0x94) + 0x28))
              (*(int **)(this + 0x94),fVar13 * *(float *)(this + 0x100),*(float *)(this + 0x100));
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
    param_1 = (float)(**(code **)(**(int **)(this + 300) + 0x28))
                               (*(int **)(this + 300),*(undefined4 *)(*(int *)(this + 0x94) + 0x70),
                                *(undefined4 *)(this + 0x100));
    piVar4 = *(int **)(this + 0x130);
    if (piVar4 != (int *)0x0) {
      param_1 = (float)(**(code **)(*piVar4 + 0x28))
                                 (piVar4,*(undefined4 *)(*(int *)(this + 0x94) + 0x70),
                                  *(undefined4 *)(this + 0x100));
    }
  }
  else if (iVar5 == 6) {
    fVar10 = (float)SimpleSelectorState::tick((SimpleSelectorState *)(this + 0xec),param_1);
    fVar13 = *(float *)(this + 0xf0);
    fVar11 = fVar13;
    fVar10 = (float)GameUtils::CubicInterpolate
                              (fVar10,extraout_s1,extraout_s2,extraout_s3,extraout_s4);
    iVar5 = **(int **)(this + 0x94);
    (**(code **)(iVar5 + 0x28))(*(int **)(this + 0x94),fVar10,fVar10,iVar5,fVar11);
    (**(code **)(**(int **)(this + 0x128) + 0x28))(*(int **)(this + 0x128),fVar10,fVar10);
    (**(code **)(**(int **)(this + 0x134) + 0x28))(*(int **)(this + 0x134),fVar10,fVar10);
    (**(code **)(**(int **)(this + 0x138) + 0x28))(*(int **)(this + 0x138),fVar10,fVar10);
    (**(code **)(**(int **)(this + 0x13c) + 0x28))(*(int **)(this + 0x13c),fVar10,fVar10);
    (**(code **)(**(int **)(this + 300) + 0x28))(*(int **)(this + 300),fVar10,fVar10);
    piVar4 = *(int **)(this + 0x130);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x28))(piVar4,fVar10,fVar10);
    }
    *(float *)(this + 0x90) = fVar10;
    *(float *)(this + 0x8c) = fVar10;
    local_38 = *(undefined ***)(this + 0x7c);
    local_34 = *(undefined4 *)(this + 0x80);
    fVar11 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 0x94) + 0xa4),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 0x94) + 0xa0),
                                        (byte)(in_fpscr >> 0x16) & 3);
    local_3c = *(float *)(this + 0xfc) - fVar11 * 0.5 * fVar10;
    local_40 = *(float *)(this + 0xf8) - fVar12 * 0.5 * fVar10;
    param_1 = (float)(**(code **)(*(int *)this + 0x18))
                               (this,&local_40,(MsgDoneSelectionScale *)&local_38);
    if (1.0 <= fVar13) {
      msg::MsgDoneSelectionScale::MsgDoneSelectionScale
                ((MsgDoneSelectionScale *)&local_38,(string *)(this + 0x60));
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                ((MsgReceiver *)(this + 0x20),(MsgBase *)&local_38,
                 Msg<sys::msg::MsgDoneSelectionScale>::myid);
      local_38 = &PTR__MsgDoneSelectionScale_1_00237bc8;
      if ((undefined4 *)(local_2c + -0xc) != &DAT_00242a08) {
        piVar4 = (int *)(local_2c + -4);
        DataMemoryBarrier(0x1f);
        do {
          ExclusiveAccess(piVar4);
          iVar5 = *piVar4;
          bVar2 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar2);
        *piVar4 = iVar5 + -1;
        DataMemoryBarrier(0x1f);
        if (iVar5 < 1) {
          operator_delete((undefined4 *)(local_2c + -0xc));
        }
      }
      param_1 = (float)FUN_001eb408(local_30 + -0xc,&local_40);
    }
  }
  else if (iVar5 == 7) {
    fVar11 = (float)SimpleSelectorState::tick((SimpleSelectorState *)(this + 0xec),param_1);
    uVar7 = *(undefined4 *)(this + 0xf0);
    uVar14 = uVar7;
    uVar3 = GameUtils::CubicInterpolate
                      (fVar11,extraout_s1_05,extraout_s2_05,extraout_s3_05,extraout_s4_05);
    iVar5 = **(int **)(this + 0x94);
    (**(code **)(iVar5 + 0x28))(*(int **)(this + 0x94),uVar3,uVar3,iVar5,uVar14);
    (**(code **)(**(int **)(this + 0x128) + 0x28))(*(int **)(this + 0x128),uVar3,uVar3);
    (**(code **)(**(int **)(this + 0x134) + 0x28))(*(int **)(this + 0x134),uVar3,uVar3);
    (**(code **)(**(int **)(this + 0x138) + 0x28))(*(int **)(this + 0x138),uVar3,uVar3);
    (**(code **)(**(int **)(this + 0x13c) + 0x28))(*(int **)(this + 0x13c),uVar3,uVar3);
    fVar9 = (float)(**(code **)(**(int **)(this + 300) + 0x28))(*(int **)(this + 300),uVar3,uVar3);
    piVar4 = *(int **)(this + 0x130);
    fVar11 = extraout_s4_06;
    fVar10 = extraout_s1_06;
    fVar13 = extraout_s2_06;
    fVar12 = extraout_s3_06;
    if (piVar4 != (int *)0x0) {
      fVar9 = (float)(**(code **)(*piVar4 + 0x28))(piVar4,uVar3,uVar3);
      fVar11 = extraout_s4_07;
      fVar10 = extraout_s1_07;
      fVar13 = extraout_s2_07;
      fVar12 = extraout_s3_07;
    }
    *(undefined4 *)(this + 0x90) = uVar3;
    *(undefined4 *)(this + 0x8c) = uVar3;
    fVar11 = (float)GameUtils::CubicInterpolate(fVar9,fVar10,fVar13,fVar12,fVar11);
    local_3c = (float)GameUtils::CubicInterpolate
                                (extraout_s0_01,extraout_s1_08,extraout_s2_08,extraout_s3_08,
                                 extraout_s4_08);
    local_38 = *(undefined ***)(this + 0x7c);
    local_34 = *(undefined4 *)(this + 0x80);
    local_40 = fVar11;
    param_1 = (float)(**(code **)(*(int *)this + 0x18))(this,&local_40,&local_38,*(int *)this,uVar7)
    ;
  }
  else if (iVar5 == 8) {
    fVar11 = (float)SimpleSelectorState::tick((SimpleSelectorState *)(this + 0xec),param_1);
    VectorSignedToFloat(*(undefined4 *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90),
                        (byte)(in_fpscr >> 0x16) & 3);
    local_40 = (float)GameUtils::CubicInterpolate
                                (fVar11,extraout_s1_10,*(float *)(this + 0xf8),extraout_s3_10,
                                 extraout_s4_10);
    local_3c = *(float *)(this + 0xfc);
    local_38 = *(undefined ***)(this + 0x7c);
    local_34 = *(undefined4 *)(this + 0x80);
    param_1 = (float)(**(code **)(*(int *)this + 0x18))(this,&local_40,&local_38);
  }
  else if (iVar5 == 4) {
    piVar4 = *(int **)(this + 0x94);
    param_1 = 89128.96;
    fVar11 = ABS((float)piVar4[0x18] + -160.0 + (float)piVar4[0x2a] * 0.5) * 0.01 + 10.0;
    if (fVar11 != (float)piVar4[0x1b]) {
      (**(code **)(*piVar4 + 0xc))(piVar4,fVar11);
      (**(code **)(**(int **)(this + 0x128) + 0xc))
                (*(int **)(this + 0x128),*(float *)(*(int *)(this + 0x94) + 0x6c) - 1.0);
      (**(code **)(**(int **)(this + 0x134) + 0xc))
                (*(int **)(this + 0x134),*(float *)(*(int *)(this + 0x94) + 0x6c) - 1.0);
      (**(code **)(**(int **)(this + 0x138) + 0xc))
                (*(int **)(this + 0x138),*(float *)(*(int *)(this + 0x94) + 0x6c) - 1.0);
      (**(code **)(**(int **)(this + 0x13c) + 0xc))
                (*(int **)(this + 0x13c),*(float *)(*(int *)(this + 0x94) + 0x6c) - 1.0);
      param_1 = (float)(**(code **)(**(int **)(this + 300) + 0xc))
                                 (*(int **)(this + 300),
                                  *(float *)(*(int *)(this + 0x94) + 0x6c) + 1.0);
      piVar4 = *(int **)(this + 0x130);
      if (piVar4 != (int *)0x0) {
        param_1 = (float)(**(code **)(*piVar4 + 0xc))
                                   (piVar4,*(float *)(*(int *)(this + 0x94) + 0x6c) - 2.0);
      }
    }
  }
  else if (iVar5 == 9) {
    fVar10 = (float)SimpleSelectorState::tick((SimpleSelectorState *)(this + 0xec),param_1);
    fVar13 = *(float *)(this + 0xf0);
    fVar11 = fVar13;
    if (this[0x11e] == (MenuLevelSelectorButton)0x0) {
      fVar10 = *(float *)(this + 0x100);
      fVar10 = (float)GameUtils::CubicInterpolate
                                (fVar10 + 0.1,0.025,fVar10 + 0.075,fVar10 + 0.025,extraout_s4_09);
    }
    else {
      fVar10 = (float)GameUtils::CubicInterpolate
                                (fVar10,extraout_s1_09,extraout_s2_09,extraout_s3_09,0.025);
    }
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar13 < 1.0) << 0x1f;
    uVar8 = uVar1 | (uint)NAN(fVar13) << 0x1c;
    if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar8 >> 0x1c) & 1)) {
      *(undefined4 *)(this + 0xe8) = 0;
      this[0x11e] = (MenuLevelSelectorButton)((byte)this[0x11e] ^ 1);
    }
    pcVar6 = *(code **)(**(int **)(this + 0x94) + 0x28);
    (*pcVar6)(*(int **)(this + 0x94),fVar10,fVar10,pcVar6,fVar11);
    (**(code **)(**(int **)(this + 0x128) + 0x28))(*(int **)(this + 0x128),fVar10,fVar10);
    (**(code **)(**(int **)(this + 0x134) + 0x28))(*(int **)(this + 0x134),fVar10,fVar10);
    (**(code **)(**(int **)(this + 0x138) + 0x28))(*(int **)(this + 0x138),fVar10,fVar10);
    (**(code **)(**(int **)(this + 0x13c) + 0x28))(*(int **)(this + 0x13c),fVar10,fVar10);
    (**(code **)(**(int **)(this + 300) + 0x28))(*(int **)(this + 300),fVar10,fVar10);
    piVar4 = *(int **)(this + 0x130);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x28))(piVar4,fVar10,fVar10);
    }
    *(float *)(this + 0x90) = fVar10;
    *(float *)(this + 0x8c) = fVar10;
    local_38 = *(undefined ***)(this + 0x7c);
    local_34 = *(undefined4 *)(this + 0x80);
    fVar11 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 0x94) + 0xa4),
                                        (byte)(uVar8 >> 0x16) & 3);
    fVar13 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 0x94) + 0xa0),
                                        (byte)(uVar8 >> 0x16) & 3);
    local_3c = *(float *)(this + 0x10c) + fVar11 * 0.5 * (*(float *)(this + 0x100) - fVar10);
    local_40 = *(float *)(this + 0x108) + fVar13 * 0.5 * (*(float *)(this + 0x100) - fVar10);
    param_1 = (float)(**(code **)(*(int *)this + 0x18))(this,&local_40,&local_38);
  }
  MenuButtonElement::tick((MenuButtonElement *)this,param_1);
  return;
}



/* 0x00118568 sys::menu::MenuLevelSelectorButton::setAllowZoom */

/* sys::menu::MenuLevelSelectorButton::setAllowZoom(bool) */

void __thiscall
sys::menu::MenuLevelSelectorButton::setAllowZoom(MenuLevelSelectorButton *this,bool param_1)

{
  this[0x142] = (MenuLevelSelectorButton)param_1;
  return;
}



/* 0x001185d4 sys::menu::MenuLevelSelectorButton::GotMsgSlideIn */

/* sys::menu::MenuLevelSelectorButton::GotMsgSlideIn(sys::msg::MsgSlideIn const&) */

void sys::menu::MenuLevelSelectorButton::GotMsgSlideIn(MsgSlideIn *param_1)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  PersistentData *this;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  int local_30;
  int local_2c [2];
  
  (**(code **)(*(int *)param_1 + 8))(param_1,1);
  SimpleSelectorState::setState((SimpleSelectorState *)(param_1 + 0xec),1);
  (**(code **)(**(int **)(param_1 + 0x94) + 0x10))(*(int **)(param_1 + 0x94),1);
  piVar5 = *(int **)(param_1 + 0x128);
  pcVar6 = *(code **)(*piVar5 + 0x10);
  if ((param_1[0x140] != (MsgSlideIn)0x0) || (uVar3 = 0, param_1[0x141] != (MsgSlideIn)0x0)) {
    this = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
    uVar3 = PersistentData::IsLevelUnlocked(this,*(int *)(param_1 + 0x124));
  }
  (*pcVar6)(piVar5,uVar3);
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar4 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_0023c000);
  }
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] == '\0') {
    piVar5 = *(int **)(param_1 + 0x128);
    pcVar6 = *(code **)(*piVar5 + 0x10);
    if ((param_1[0x140] == (MsgSlideIn)0x0) && (param_1[0x141] == (MsgSlideIn)0x0)) {
      uVar3 = 0;
      bVar1 = false;
    }
    else {
      if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
         (iVar4 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
         iVar4 != 0)) {
        store::StoreAndroid::StoreAndroid
                  ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
        __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
        FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     store::Store::~Store + 1,&DAT_0023c000);
      }
      FUN_001ec568((string *)&local_30,"levels",auStack_3c);
      uVar3 = store::StoreBase::HaveItem
                        ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                         (string *)&local_30,*(int *)(param_1 + 0x124));
      bVar1 = true;
    }
    (*pcVar6)(piVar5,uVar3);
    if (bVar1) {
      FUN_001eb408(local_30 + -0xc,local_2c);
    }
    piVar5 = *(int **)(param_1 + 0x134);
    pcVar6 = *(code **)(*piVar5 + 0x10);
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar4 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar4 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_0023c000);
    }
    FUN_001ec568((string *)local_2c,"levels",auStack_38);
    bVar2 = store::StoreBase::HaveItem
                      ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       (string *)local_2c,*(int *)(param_1 + 0x124));
    (*pcVar6)(piVar5,bVar2 ^ 1);
    FUN_001eb408(local_2c[0] + -0xc,auStack_34);
    piVar5 = *(int **)(param_1 + 0x138);
    pcVar6 = *(code **)(*piVar5 + 0x10);
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar4 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar4 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_0023c000);
    }
    FUN_001ec568((string *)local_2c,"levels",auStack_38);
    bVar2 = store::StoreBase::HaveItem
                      ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       (string *)local_2c,*(int *)(param_1 + 0x124));
    (*pcVar6)(piVar5,bVar2 ^ 1);
    FUN_001eb408(local_2c[0] + -0xc,auStack_34);
    piVar5 = *(int **)(param_1 + 0x13c);
    pcVar6 = *(code **)(*piVar5 + 0x10);
    if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar4 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
       iVar4 != 0)) {
      store::StoreAndroid::StoreAndroid
                ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
      __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                   store::Store::~Store + 1,&DAT_0023c000);
    }
    FUN_001ec568((string *)local_2c,"levels",auStack_38);
    bVar2 = store::StoreBase::HaveItem
                      ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                       (string *)local_2c,*(int *)(param_1 + 0x124));
    (*pcVar6)(piVar5,bVar2 ^ 1);
    FUN_001eb408(local_2c[0] + -0xc,auStack_34);
  }
  (**(code **)(**(int **)(param_1 + 300) + 0x10))(*(int **)(param_1 + 300),1);
  piVar5 = *(int **)(param_1 + 0x130);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x10))(piVar5,1);
  }
  param_1[0x11c] = (MsgSlideIn)0x1;
  return;
}



/* 0x001189c0 sys::menu::MenuLevelSelectorButton::GotMsgActivateLevelButton */

/* sys::menu::MenuLevelSelectorButton::GotMsgActivateLevelButton(sys::msg::MsgActivateLevelButton
   const&) */

void sys::menu::MenuLevelSelectorButton::GotMsgActivateLevelButton(MsgActivateLevelButton *param_1)

{
  MsgActivateLevelButton MVar1;
  bool bVar2;
  int iVar3;
  EngineBase *this;
  StoreBase *pSVar4;
  MenuConfirmPopup *this_00;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  EntityMenu *this_01;
  uint in_fpscr;
  float extraout_s0;
  float fVar8;
  float fVar9;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  int local_48;
  undefined **local_44;
  uint local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  
  iVar3 = MenuElement::isMyMsg((string *)param_1);
  if (iVar3 == 0) {
    return;
  }
  if (param_1[0x142] != (MsgActivateLevelButton)0x0) {
    iVar3 = *(int *)(param_1 + 0xf4);
    if ((iVar3 == 0) || (iVar3 == 9)) {
      FUN_001ec568(&local_48,&DAT_002141ec,auStack_50);
      local_40 = 0;
      uVar6 = *(undefined4 *)(param_1 + 0x110);
      local_44 = &PTR__MsgHideAllLevelButtons_1_00236b78;
      FUN_001ebff0(&local_3c,&local_48);
      FUN_001ec568(&local_38,"MsgHideAllLevelButtons",auStack_4c);
      local_34 = uVar6;
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                ((MsgReceiver *)(param_1 + 0x20),(MsgBase *)&local_44,
                 Msg<sys::msg::MsgHideAllLevelButtons>::myid);
      local_44 = &PTR__MsgHideAllLevelButtons_1_00236b78;
      FUN_001eb408(local_38 + -0xc,auStack_4c);
      FUN_001eb408(local_3c + -0xc,auStack_4c);
      FUN_001eb408(local_48 + -0xc,(MsgBase *)&local_44);
      return;
    }
    if ((iVar3 != 4) && (iVar3 != 7)) {
      return;
    }
  }
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  uVar5 = *(int *)(param_1 + 0x124) - 1;
  if (uVar5 < (uint)(*(int *)(iVar3 + 0x38) - *(int *)(iVar3 + 0x34) >> 3)) {
    fVar8 = *(float *)(*(int *)(iVar3 + 0x34) + uVar5 * 8);
  }
  else {
    fVar8 = 0.0;
  }
  if (*(int *)(param_1 + 0x124) == 0) {
    fVar9 = 0.0;
  }
  else {
    iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      piVar7 = (int *)(iVar3 + 0x8c);
    }
    else {
      piVar7 = (int *)(iVar3 + 0x98);
    }
    fVar9 = *(float *)((*(int *)(param_1 + 0x124) + -1) * 0x2c + *piVar7 + 0xc);
  }
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  if ((*(char *)(iVar3 + 0xd4) == '\0') && (in_fpscr = in_fpscr & 0xfffffff, fVar9 < fVar8)) {
    pSVar4 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
    FUN_001ec568((string *)&local_44,"levels",auStack_4c);
    iVar3 = store::StoreBase::HaveItem(pSVar4,(string *)&local_44,(string *)(param_1 + 0x60));
    FUN_001eb408((int)local_44 + -0xc,&local_48);
    if (iVar3 != 0) {
      param_1[0x141] = (MsgActivateLevelButton)0x0;
      goto LAB_00128ac8;
    }
  }
  if (param_1[0x141] != (MsgActivateLevelButton)0x0) {
    iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(char *)(iVar3 + 0xd4) != '\0') {
      return;
    }
    pSVar4 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
    FUN_001ec568((string *)&local_44,"levels",auStack_4c);
    iVar3 = store::StoreBase::HaveItem(pSVar4,(string *)&local_44,(string *)(param_1 + 0x60));
    FUN_001eb408((int)local_44 + -0xc,&local_48);
    if (iVar3 != 0) {
      return;
    }
    if (fVar8 <= fVar9) {
      return;
    }
    this_01 = *(EntityMenu **)(param_1 + 4);
    FUN_001ec568((string *)&local_44,"popUpElement",auStack_4c);
    this_00 = (MenuConfirmPopup *)EntityMenu::getElementByName(this_01,(string *)&local_44);
    FUN_001eb408((int)local_44 + -0xc,&local_48);
    if (this_00 == (MenuConfirmPopup *)0x0) {
      return;
    }
    pSVar4 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
    FUN_001ec568((string *)&local_44,"levels",auStack_4c);
    bVar2 = (bool)store::StoreBase::CanAfford(pSVar4,(string *)&local_44,*(int *)(param_1 + 0x124));
    MenuConfirmPopup::setCanAfford
              (this_00,bVar2,*(int *)(param_1 + 0x124),
               *(bool *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32));
    FUN_001eb408((int)local_44 + -0xc,&local_48);
    return;
  }
LAB_00128ac8:
  MVar1 = param_1[0x142];
  if ((byte)MVar1 == 0) {
    FUN_001ec568(&local_48,&DAT_002141ec,auStack_50);
    uVar6 = *(undefined4 *)(param_1 + 0x110);
    local_44 = &PTR__MsgHideAllLevelButtons_1_00236b78;
    local_40 = (uint)(byte)MVar1;
    FUN_001ebff0(&local_3c,&local_48);
    FUN_001ec568(&local_38,"MsgHideAllLevelButtons",auStack_4c);
    local_34 = uVar6;
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(param_1 + 0x20),(MsgBase *)&local_44,
               Msg<sys::msg::MsgHideAllLevelButtons>::myid);
    local_44 = &PTR__MsgHideAllLevelButtons_1_00236b78;
    FUN_001eb408(local_38 + -0xc,auStack_4c);
    FUN_001eb408(local_3c + -0xc,auStack_4c);
    FUN_001eb408(local_48 + -0xc,(MsgBase *)&local_44);
  }
  local_40 = 0;
  local_44 = &PTR__MsgLevelSelected_1_00237b88;
  FUN_001ebff0(&local_3c,param_1 + 0x60);
  FUN_001ec568(&local_38,"MsgLevelSelected",&local_48);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(param_1 + 0x20),(MsgBase *)&local_44,
             Msg<sys::msg::MsgLevelSelected>::myid);
  local_44 = &PTR__MsgLevelSelected_1_00237b88;
  FUN_001eb408(local_38 + -0xc,&local_48);
  FUN_001eb408(local_3c + -0xc,&local_48);
  *(undefined4 *)(param_1 + 0x100) = 0x3f800000;
  SimpleSelectorState::setState((SimpleSelectorState *)(param_1 + 0xec),6);
  iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  this = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  uVar6 = VectorSignedToFloat(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90) /
                              2,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(param_1 + 0xf8) = uVar6;
  uVar6 = VectorSignedToFloat(*(int *)(iVar3 + 0x94) / 2,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(param_1 + 0xfc) = uVar6;
  iVar3 = EngineBase::GetPlatform(this);
  if (iVar3 != 5) {
    audio::Sound::Play("audio/sfx/start_level.wav",extraout_s0);
  }
  return;
}



/* 0x00118e60 sys::menu::MenuLevelSelectorButton::MenuLevelSelectorButton */

/* sys::menu::MenuLevelSelectorButton::MenuLevelSelectorButton(sys::menu::EntityMenu*,
   menuLevelSelectorButton const&, int) */

MenuLevelSelectorButton * __thiscall
sys::menu::MenuLevelSelectorButton::MenuLevelSelectorButton
          (MenuLevelSelectorButton *this,EntityMenu *param_1,menuLevelSelectorButton *param_2,
          int param_3)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  void *pvVar4;
  EngineBase *this_00;
  GfxSprite *pGVar5;
  Text *pTVar6;
  PersistentData *this_01;
  StoreBase *this_02;
  MenuLevelSelectorButton MVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  code *pcVar13;
  MenuLevelSelectorButton *pMVar14;
  MenuLevelSelectorButton *pMVar15;
  EntityMenu *pEVar16;
  int iVar17;
  EntityMenu *pEVar18;
  uint in_fpscr;
  uint uVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  uint uVar26;
  float fVar27;
  int local_164;
  undefined1 auStack_158 [4];
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int *local_134;
  int local_130;
  int local_12c;
  int local_128;
  int local_124;
  undefined4 local_120;
  undefined4 local_11c;
  code *local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  code *local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  code *local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  code *local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  code *local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  code *local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  code *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  code *local_a8;
  undefined4 local_a4;
  MenuLevelSelectorButton *local_a0;
  code *local_9c;
  undefined4 local_98;
  MenuLevelSelectorButton *local_94;
  code *local_90;
  undefined4 local_8c;
  MenuLevelSelectorButton *local_88;
  code *local_84;
  undefined4 local_80;
  MenuLevelSelectorButton *local_7c;
  code *local_78;
  undefined4 local_74;
  EntityMenu *local_70;
  code *local_6c;
  undefined4 local_68;
  EntityMenu *local_64;
  code *local_60;
  undefined4 local_5c;
  EntityMenu *local_58;
  code *local_54;
  undefined4 local_50;
  EntityMenu *local_4c;
  code *local_48;
  undefined4 local_44;
  
  MenuButtonElement::MenuButtonElement((MenuButtonElement *)this,param_1,(menuButton *)param_2);
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined ***)this = &PTR__MenuLevelSelectorButton_1_00237bf8;
  SimpleSelectorState::SimpleSelectorState((SimpleSelectorState *)(this + 0xec));
  *(int *)(this + 0x110) = param_3;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  this[0x11c] = (MenuLevelSelectorButton)0x0;
  this[0x11d] = (MenuLevelSelectorButton)0x0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  this[0x11e] = (MenuLevelSelectorButton)0x1;
  this[0x142] = (MenuLevelSelectorButton)0x1;
  iVar3 = EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if (iVar3 == 1) {
    uVar8 = 0x200;
    *(undefined4 *)(this + 0xdc) = 0x180;
    uVar10 = 0x14;
  }
  else {
    uVar8 = 0xf0;
    *(undefined4 *)(this + 0xdc) = 0xa0;
    uVar10 = 10;
  }
  *(undefined4 *)(this + 0xe0) = uVar8;
  *(undefined4 *)(this + 0xe4) = uVar10;
  MenuElement::enable((MenuElement *)this,false);
  (**(code **)(**(int **)(this + 0x94) + 0x10))(*(int **)(this + 0x94),0);
  SimpleSelectorState::setState((SimpleSelectorState *)(this + 0xec),0);
  fVar21 = (float)VectorSignedToFloat(*(undefined4 *)
                                       (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90),
                                      (byte)(in_fpscr >> 0x16) & 3);
  piVar12 = *(int **)(this + 0x94);
  *(float *)(this + 0xf8) = (float)piVar12[0x18] - fVar21;
  *(int *)(this + 0xfc) = piVar12[0x19];
  *(int *)(this + 0x108) = piVar12[0x18];
  *(int *)(this + 0x10c) = piVar12[0x19];
  (**(code **)(*piVar12 + 0x14))(piVar12,0xff,0xff,0xff,0xff);
  pMVar14 = this + 0x10;
  pMVar15 = this + 0x14;
  uVar8 = *(undefined4 *)(*(int *)(this + 0x94) + 0x70);
  pEVar18 = param_1 + 0x88;
  *(undefined4 *)(this + 0x104) = uVar8;
  *(undefined4 *)(this + 0x100) = uVar8;
  pvVar4 = operator_new(0x14);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar4 + 8) = 0;
  }
  FUN_001c8e28(pvVar4,pMVar15);
  local_114 = 0;
  local_118 = GotMsgActivateLevelButton + 1;
  local_9c = GotMsgActivateLevelButton + 1;
  local_48 = GotMsgActivateLevelButton + 1;
  local_44 = 0;
  local_98 = 0;
  local_a0 = this;
  MsgReceiver::AddGeneralListener
            (&local_120,pEVar18,pMVar14,Msg<sys::msg::MsgActivateLevelButton>::myid,&local_a0,pvVar4
             ,0);
  *(EntityMenu **)((int)pvVar4 + 0x10) = pEVar18;
  *(undefined4 *)((int)pvVar4 + 0xc) = local_11c;
  *(undefined4 *)((int)pvVar4 + 8) = local_120;
  pvVar4 = operator_new(0x14);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar4 + 8) = 0;
  }
  FUN_001c8e28(pvVar4,pMVar15);
  local_104 = 0;
  local_108 = GotMsgHideAllLevelButtons + 1;
  local_90 = GotMsgHideAllLevelButtons + 1;
  local_48 = GotMsgHideAllLevelButtons + 1;
  local_44 = 0;
  local_8c = 0;
  local_94 = this;
  MsgReceiver::AddGeneralListener
            (&local_110,pEVar18,pMVar14,Msg<sys::msg::MsgHideAllLevelButtons>::myid,&local_94,pvVar4
             ,0);
  *(EntityMenu **)((int)pvVar4 + 0x10) = pEVar18;
  *(undefined4 *)((int)pvVar4 + 0xc) = local_10c;
  *(undefined4 *)((int)pvVar4 + 8) = local_110;
  pvVar4 = operator_new(0x14);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar4 + 8) = 0;
  }
  FUN_001c8e28(pvVar4,pMVar15);
  local_f4 = 0;
  local_f8 = GotMsgSlideIn + 1;
  local_84 = GotMsgSlideIn + 1;
  local_48 = GotMsgSlideIn + 1;
  local_44 = 0;
  local_80 = 0;
  local_88 = this;
  MsgReceiver::AddGeneralListener
            (&local_100,pEVar18,pMVar14,Msg<sys::msg::MsgSlideIn>::myid,&local_88,pvVar4,0);
  *(EntityMenu **)((int)pvVar4 + 0x10) = pEVar18;
  iVar3 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(undefined4 *)((int)pvVar4 + 0xc) = local_fc;
  *(undefined4 *)((int)pvVar4 + 8) = local_100;
  pvVar4 = operator_new(0x14);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar4 + 8) = 0;
  }
  FUN_001c8e28(pvVar4,pMVar15);
  local_e4 = 0;
  local_e8 = GotMsgPopupTextResult + 1;
  local_78 = GotMsgPopupTextResult + 1;
  local_48 = GotMsgPopupTextResult + 1;
  local_44 = 0;
  local_74 = 0;
  local_7c = this;
  MsgReceiver::AddGeneralListener
            (&local_f0,iVar3 + 0x34,pMVar14,Msg<sys::msg::MsgPopupTextResult>::myid,&local_7c,pvVar4
             ,0);
  pMVar14 = this + 0x20;
  *(undefined4 *)((int)pvVar4 + 0xc) = local_ec;
  *(int *)((int)pvVar4 + 0x10) = iVar3 + 0x34;
  pEVar18 = param_1 + 0x7c;
  *(undefined4 *)((int)pvVar4 + 8) = local_f0;
  pEVar16 = param_1 + 0x78;
  pvVar4 = operator_new(0x14);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar4 + 8) = 0;
  }
  FUN_001c8e28(pvVar4,pEVar18);
  local_d4 = 0;
  local_d8 = EntityMenu::GotMsgHideAllLevelButtons + 1;
  local_48 = EntityMenu::GotMsgHideAllLevelButtons + 1;
  local_44 = 0;
  local_6c = EntityMenu::GotMsgHideAllLevelButtons + 1;
  local_68 = 0;
  local_70 = param_1;
  MsgReceiver::AddGeneralListener
            (&local_e0,pMVar14,pEVar16,Msg<sys::msg::MsgHideAllLevelButtons>::myid,&local_70,pvVar4,
             0);
  *(MenuLevelSelectorButton **)((int)pvVar4 + 0x10) = pMVar14;
  *(undefined4 *)((int)pvVar4 + 0xc) = local_dc;
  *(undefined4 *)((int)pvVar4 + 8) = local_e0;
  pvVar4 = operator_new(0x14);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar4 + 8) = 0;
  }
  FUN_001c8e28(pvVar4,pEVar18);
  local_c4 = 0;
  local_c8 = EntityMenu::GotMsgMenu<sys::msg::MsgLevelSelected> + 1;
  local_60 = EntityMenu::GotMsgMenu<sys::msg::MsgLevelSelected> + 1;
  local_48 = EntityMenu::GotMsgMenu<sys::msg::MsgLevelSelected> + 1;
  local_44 = 0;
  local_5c = 0;
  local_64 = param_1;
  MsgReceiver::AddGeneralListener
            (&local_d0,pMVar14,pEVar16,Msg<sys::msg::MsgLevelSelected>::myid,&local_64,pvVar4,0);
  *(MenuLevelSelectorButton **)((int)pvVar4 + 0x10) = pMVar14;
  *(undefined4 *)((int)pvVar4 + 0xc) = local_cc;
  *(undefined4 *)((int)pvVar4 + 8) = local_d0;
  pvVar4 = operator_new(0x14);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar4 + 8) = 0;
  }
  FUN_001c8e28(pvVar4,pEVar18);
  local_b4 = 0;
  local_b8 = EntityMenu::GotMsgMenu<sys::msg::MsgDoneSelectionScale> + 1;
  local_54 = EntityMenu::GotMsgMenu<sys::msg::MsgDoneSelectionScale> + 1;
  local_48 = EntityMenu::GotMsgMenu<sys::msg::MsgDoneSelectionScale> + 1;
  local_44 = 0;
  local_50 = 0;
  local_58 = param_1;
  MsgReceiver::AddGeneralListener
            (&local_c0,pMVar14,pEVar16,Msg<sys::msg::MsgDoneSelectionScale>::myid,&local_58,pvVar4,0
            );
  *(MenuLevelSelectorButton **)((int)pvVar4 + 0x10) = pMVar14;
  *(undefined4 *)((int)pvVar4 + 0xc) = local_bc;
  *(undefined4 *)((int)pvVar4 + 8) = local_c0;
  pvVar4 = operator_new(0x14);
  if (pvVar4 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar4 + 8) = 0;
  }
  FUN_001c8e28(pvVar4,pEVar18);
  local_a8 = EntityMenu::GotMsgMenu<sys::msg::MsgDeselectBack> + 1;
  local_a4 = 0;
  local_44 = 0;
  local_48 = EntityMenu::GotMsgMenu<sys::msg::MsgDeselectBack> + 1;
  local_4c = param_1;
  MsgReceiver::AddGeneralListener
            (&local_b0,pMVar14,pEVar16,Msg<sys::msg::MsgDeselectBack>::myid,(wstring *)&local_4c,
             pvVar4,0);
  *(MenuLevelSelectorButton **)((int)pvVar4 + 0x10) = pMVar14;
  *(undefined4 *)((int)pvVar4 + 0xc) = local_ac;
  *(undefined4 *)((int)pvVar4 + 8) = local_b0;
  *(undefined4 *)(this + 0x124) = *(undefined4 *)(param_2 + 0xd0);
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  if (*(uint *)(this + 0x124) < (uint)(*(int *)(iVar3 + 0x38) - *(int *)(iVar3 + 0x34) >> 3)) {
    fVar21 = *(float *)(*(int *)(iVar3 + 0x34) + *(uint *)(this + 0x124) * 8);
  }
  else {
    fVar21 = 0.0;
  }
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
    piVar12 = (int *)(iVar3 + 0x8c);
  }
  else {
    piVar12 = (int *)(iVar3 + 0x98);
  }
  fVar23 = *(float *)(*(int *)(this + 0x124) * 0x2c + *piVar12 + 0xc);
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
    piVar12 = (int *)(iVar3 + 0x8c);
  }
  else {
    piVar12 = (int *)(iVar3 + 0x98);
  }
  fVar25 = *(float *)(*(int *)(this + 0x124) * 0x2c + *piVar12 + 0x10);
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
    piVar12 = (int *)(iVar3 + 0x8c);
  }
  else {
    piVar12 = (int *)(iVar3 + 0x98);
  }
  fVar24 = *(float *)(*(int *)(this + 0x124) * 0x2c + *piVar12 + 0x14);
  this[0x141] = (MenuLevelSelectorButton)0x1;
  MVar7 = (MenuLevelSelectorButton)0x0;
  if (*(int *)(this + 0x124) != 0) {
    iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(int *)(this + 0x124) - 1U < (uint)(*(int *)(iVar3 + 0x38) - *(int *)(iVar3 + 0x34) >> 3))
    {
      fVar27 = *(float *)(*(int *)(iVar3 + 0x34) + (*(int *)(this + 0x124) - 1U) * 8);
    }
    else {
      fVar27 = 0.0;
    }
    iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      piVar12 = (int *)(iVar3 + 0x8c);
    }
    else {
      piVar12 = (int *)(iVar3 + 0x98);
    }
    fVar22 = *(float *)((*(int *)(this + 0x124) + -1) * 0x2c + *piVar12 + 0xc);
    uVar26 = in_fpscr & 0xfffffff | (uint)(fVar22 < fVar27) << 0x1f |
             (uint)(fVar22 == fVar27) << 0x1e;
    in_fpscr = uVar26 | (uint)(NAN(fVar22) || NAN(fVar27)) << 0x1c;
    bVar2 = (byte)(uVar26 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
      MVar7 = (MenuLevelSelectorButton)0x0;
    }
    else {
      MVar7 = (MenuLevelSelectorButton)((byte)this[0x141] & 1);
    }
  }
  uVar26 = in_fpscr & 0xfffffff | (uint)(fVar23 == fVar21) << 0x1e;
  uVar19 = uVar26 | (uint)(fVar21 <= fVar23) << 0x1d;
  this[0x141] = MVar7;
  this_00 = (EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
  this[0x140] = (MenuLevelSelectorButton)
                (!(bool)((byte)(uVar19 >> 0x1d) & 1) || SUB41(uVar26 >> 0x1e,0));
  iVar3 = EngineBase::GetPlatform(this_00);
  uVar26 = uVar19 & 0xfffffff | (uint)(fVar24 == fVar21) << 0x1e;
  uVar20 = uVar26 | (uint)(fVar21 <= fVar24) << 0x1d;
  if (iVar3 == 1) {
    iVar9 = 0x7b;
    iVar11 = 0x1ee;
    iVar3 = 0x122;
    iVar17 = 0x244;
  }
  else {
    iVar9 = 0x3d;
    iVar11 = 0xf7;
    iVar3 = 0x91;
    iVar17 = 0x122;
  }
  if (!(bool)((byte)(uVar20 >> 0x1d) & 1) || SUB41(uVar26 >> 0x1e,0)) {
    local_164 = 0;
  }
  else {
    uVar26 = uVar19 & 0xfffffff | (uint)(fVar25 == fVar21) << 0x1e;
    uVar20 = uVar26 | (uint)(fVar21 <= fVar25) << 0x1d;
    if ((bool)((byte)(uVar20 >> 0x1d) & 1) && !SUB41(uVar26 >> 0x1e,0)) {
      if (this[0x141] == (MenuLevelSelectorButton)0x0) {
        iVar17 = 0;
        local_164 = 0;
      }
      else {
        iVar17 = 0;
        local_164 = iVar11;
      }
    }
    else {
      local_164 = 0;
      iVar17 = iVar3;
    }
  }
  FUN_001ec568((string *)&local_154,"gfx/menus/hud_parts01",&local_64);
  FUN_001ec568((string *)&local_150,&DAT_002141ec,&local_58);
  pGVar5 = operator_new(0xe0);
  gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_154,(string *)&local_150);
  *(GfxSprite **)(this + 0x128) = pGVar5;
  FUN_001eb408(local_150 + -0xc,(wstring *)&local_4c);
  FUN_001eb408(local_154 + -0xc,(wstring *)&local_4c);
  gfx::GfxSprite::SetMask(*(GfxSprite **)(this + 0x128),iVar17,local_164,iVar3,iVar11);
  (**(code **)(**(int **)(this + 0x128) + 0x10))(*(int **)(this + 0x128),0);
  uVar8 = VectorSignedToFloat(*(int *)(this + 8) + *(int *)(this + 0x110) + 1,
                              (byte)(uVar20 >> 0x16) & 3);
  (**(code **)(**(int **)(this + 0x94) + 0xc))(*(int **)(this + 0x94),uVar8);
  (**(code **)(**(int **)(this + 0x128) + 0xc))
            (*(int **)(this + 0x128),*(float *)(*(int *)(this + 0x94) + 0x6c) - 1.0);
  (**(code **)(**(int **)(this + 0x128) + 8))
            (*(int **)(this + 0x128),*(undefined4 *)(*(int *)(this + 0x94) + 0x60),
             *(undefined4 *)(*(int *)(this + 0x94) + 100));
  (**(code **)(**(int **)(this + 0x128) + 0x28))
            (*(int **)(this + 0x128),*(undefined4 *)(*(int *)(this + 0x94) + 0x70),
             *(undefined4 *)(*(int *)(this + 0x94) + 0x74));
  iVar17 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
    piVar12 = (int *)(iVar17 + 0x8c);
  }
  else {
    piVar12 = (int *)(iVar17 + 0x98);
  }
  iVar17 = FUN_001eb22c(*(int *)(this + 0x124) * 0x2c + *piVar12 + 8,&DAT_002141ec);
  if (iVar17 != 0) {
    FUN_001ec568((string *)&local_14c,"gfx/menus/hud_parts01",&local_64);
    FUN_001ec568((string *)&local_148,&DAT_002141ec,&local_58);
    pGVar5 = operator_new(0xe0);
    gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_14c,(string *)&local_148);
    *(GfxSprite **)(this + 0x130) = pGVar5;
    FUN_001eb408(local_148 + -0xc,(wstring *)&local_4c);
    FUN_001eb408(local_14c + -0xc,(wstring *)&local_4c);
    gfx::GfxSprite::SetMask(*(GfxSprite **)(this + 0x130),iVar3,iVar11,iVar3,iVar9);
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
  FUN_001ec568((string *)&local_144,"gfx/menus/card_bg",&local_64);
  FUN_001ec568((string *)&local_140,&DAT_002141ec,&local_58);
  pGVar5 = operator_new(0xe0);
  gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_144,(string *)&local_140);
  *(GfxSprite **)(this + 300) = pGVar5;
  FUN_001eb408(local_140 + -0xc,(wstring *)&local_4c);
  FUN_001eb408(local_144 + -0xc,(wstring *)&local_4c);
  (**(code **)(**(int **)(this + 300) + 0x10))(*(int **)(this + 300),0);
  uVar8 = VectorSignedToFloat(*(int *)(this + 8) + *(int *)(this + 0x110) + 2,
                              (byte)(uVar20 >> 0x16) & 3);
  (**(code **)(**(int **)(this + 300) + 0xc))(*(int **)(this + 300),uVar8);
  uVar10 = VectorSignedToFloat(*(undefined4 *)(*(int *)param_2 + 0x24),(byte)(uVar20 >> 0x16) & 3);
  uVar8 = VectorSignedToFloat(*(undefined4 *)(*(int *)param_2 + 0x20),(byte)(uVar20 >> 0x16) & 3);
  (**(code **)(**(int **)(this + 300) + 8))(*(int **)(this + 300),uVar8,uVar10);
  iVar3 = *(int *)param_2;
  gfx::GfxSprite::SetMask
            (*(GfxSprite **)(this + 300),*(int *)(iVar3 + 0x10),*(int *)(iVar3 + 0x14),
             *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10),
             *(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14));
  iVar3 = *(int *)(this + 300);
  uVar8 = *(undefined4 *)(*(int *)param_2 + 0x28);
  *(undefined1 *)(iVar3 + 0x4d) = 1;
  *(undefined4 *)(iVar3 + 0xa0) = uVar8;
  iVar3 = *(int *)(this + 300);
  uVar8 = *(undefined4 *)(*(int *)param_2 + 0x2c);
  *(undefined1 *)(iVar3 + 0x4d) = 1;
  *(undefined4 *)(iVar3 + 0xa4) = uVar8;
  (**(code **)(**(int **)(this + 300) + 0x28))
            (*(int **)(this + 300),*(undefined4 *)(*(int *)param_2 + 0x4c),
             *(undefined4 *)(*(int *)param_2 + 0x50));
  FUN_001ec568((string *)&local_13c,"gfx/menus/lock",&local_64);
  FUN_001ec568((string *)&local_138,&DAT_002141ec,&local_58);
  pGVar5 = operator_new(0xe0);
  gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_13c,(string *)&local_138);
  *(GfxSprite **)(this + 0x134) = pGVar5;
  FUN_001eb408(local_138 + -0xc,(wstring *)&local_4c);
  FUN_001eb408(local_13c + -0xc,(wstring *)&local_4c);
  (**(code **)(**(int **)(this + 0x134) + 0x10))(*(int **)(this + 0x134),0);
  (**(code **)(**(int **)(this + 0x134) + 0xc))
            (*(int **)(this + 0x134),*(float *)(*(int *)(this + 0x94) + 0x6c) - 1.0);
  iVar3 = *(int *)(this + 0x94);
  fVar21 = (float)*(undefined8 *)(iVar3 + 0x70);
  piVar12 = *(int **)(this + 0x134);
  fVar23 = (float)((ulonglong)*(undefined8 *)(iVar3 + 0x70) >> 0x20);
  (**(code **)(*piVar12 + 8))
            (piVar12,(*(float *)(iVar3 + 0x60) +
                     fVar21 * *(float *)(*(int *)(this + 300) + 0xa8) * 0.5) -
                     fVar21 * (float)piVar12[0x2a] * 0.5,
             (*(float *)(iVar3 + 100) + fVar23 * *(float *)(*(int *)(this + 300) + 0xac) * 0.5) -
             fVar23 * (float)piVar12[0x2b] * 0.5);
  (**(code **)(**(int **)(this + 0x134) + 0x28))
            (*(int **)(this + 0x134),*(undefined4 *)(*(int *)(this + 0x94) + 0x70),
             *(undefined4 *)(*(int *)(this + 0x94) + 0x74));
  local_58 = (EntityMenu *)0x303231;
  local_4c = (EntityMenu *)&DAT_002429fc;
  GameUtils::utf8TOwstring((char *)&local_58,(wstring *)&local_4c);
  FUN_001ec568(&local_130,"font/burntherope",&local_70);
  gfx::ResourceSpriteFont::Create((string *)&local_134);
  pTVar6 = operator_new(0x160);
  gfx::Text::Text(pTVar6,(string *)&local_134,(wstring *)&local_4c,8,100,100,0x3f800000);
  *(Text **)(this + 0x13c) = pTVar6;
  if ((local_134 != (int *)0x0) &&
     (iVar3 = local_134[1], local_134[1] = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)(*local_134 + 4))();
  }
  FUN_001eb408(local_130 + -0xc,&local_64);
  (**(code **)(**(int **)(this + 0x13c) + 0x10))(*(int **)(this + 0x13c),0);
  (**(code **)(**(int **)(this + 0x13c) + 0xc))
            (*(int **)(this + 0x13c),*(float *)(*(int *)(this + 0x94) + 0x6c) - 1.0);
  iVar3 = *(int *)(this + 0x94);
  (**(code **)(**(int **)(this + 0x13c) + 8))
            (*(int **)(this + 0x13c),*(float *)(iVar3 + 0x60) + *(float *)(iVar3 + 0x70) * 35.0,
             *(float *)(iVar3 + 100) +
             (*(float *)(*(int *)(this + 300) + 0xac) + -45.0) * *(float *)(iVar3 + 0x74));
  (**(code **)(**(int **)(this + 0x13c) + 0x28))
            (*(int **)(this + 0x13c),*(undefined4 *)(*(int *)(this + 0x94) + 0x70),
             *(undefined4 *)(*(int *)(this + 0x94) + 0x70));
  FUN_001ec568((string *)&local_12c,"gfx/Flame_01",&local_7c);
  FUN_001ec568((string *)&local_128,&DAT_002141ec,&local_70);
  pGVar5 = operator_new(0xe0);
  gfx::GfxSprite::GfxSprite(pGVar5,(string *)&local_12c,(string *)&local_128);
  *(GfxSprite **)(this + 0x138) = pGVar5;
  FUN_001eb408(local_128 + -0xc,&local_64);
  FUN_001eb408(local_12c + -0xc,&local_64);
  (**(code **)(**(int **)(this + 0x138) + 0x10))(*(int **)(this + 0x138),0);
  (**(code **)(**(int **)(this + 0x138) + 0xc))
            (*(int **)(this + 0x138),*(float *)(*(int *)(this + 0x94) + 0x6c) - 1.0);
  iVar3 = *(int *)(this + 0x94);
  piVar12 = *(int **)(this + 0x138);
  (**(code **)(*piVar12 + 8))
            (piVar12,*(float *)(iVar3 + 0x60) +
                     *(float *)(iVar3 + 0x70) * 0.5 * ((float)piVar12[0x2a] + 4.0),
             *(float *)(iVar3 + 100) +
             ((*(float *)(*(int *)(this + 300) + 0xac) + -15.0) - (float)piVar12[0x2b]) *
             *(float *)(iVar3 + 0x74));
  (**(code **)(**(int **)(this + 0x138) + 0x28))
            (*(int **)(this + 0x138),*(undefined4 *)(*(int *)(this + 0x94) + 0x70),
             *(undefined4 *)(*(int *)(this + 0x94) + 0x74));
  this_01 = (PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr();
  iVar3 = PersistentData::IsLevelUnlocked(this_01,*(int *)(this + 0x124));
  iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  if (*(int *)(this + 0x124) - 1U < (uint)(*(int *)(iVar11 + 0x38) - *(int *)(iVar11 + 0x34) >> 3))
  {
    fVar21 = *(float *)(*(int *)(iVar11 + 0x34) + (*(int *)(this + 0x124) - 1U) * 8);
  }
  else {
    fVar21 = 0.0;
  }
  iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  if (*(char *)(iVar11 + 0xd4) == '\0') {
    if (*(int *)(this + 0x124) == 0) goto LAB_00129aca;
    iVar11 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      piVar12 = (int *)(iVar11 + 0x8c);
    }
    else {
      piVar12 = (int *)(iVar11 + 0x98);
    }
    if (*(float *)((*(int *)(this + 0x124) + -1) * 0x2c + *piVar12 + 0xc) < fVar21) {
      this_02 = (StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr();
      FUN_001ec568((string *)&local_124,"levels",auStack_158);
      iVar11 = store::StoreBase::HaveItem(this_02,(string *)&local_124,(string *)(this + 0x60));
      FUN_001eb408(local_124 + -0xc,&local_64);
      if (iVar11 != 0) goto LAB_00129aca;
    }
  }
  if (iVar3 == 0) {
    (**(code **)(**(int **)(this + 0x94) + 0x10))(*(int **)(this + 0x94),0);
    MenuElement::enable((MenuElement *)this,false);
    this[0x141] = (MenuLevelSelectorButton)0x1;
    uVar8 = (**(code **)(**(int **)(this + 300) + 0x24))();
    uVar8 = VectorSignedFixedToFloat(uVar8,0x20,1);
    uVar26 = VectorFloatToUnsigned(uVar8,3);
    (**(code **)(**(int **)(this + 0x94) + 0x14))
              (*(int **)(this + 0x94),0x97,0x97,0x97,uVar26 & 0xff);
    piVar12 = *(int **)(this + 300);
    pcVar13 = *(code **)(*piVar12 + 0x14);
    uVar8 = (**(code **)(*piVar12 + 0x24))(piVar12);
    uVar8 = VectorSignedFixedToFloat(uVar8,0x20,1);
    uVar26 = VectorFloatToUnsigned(uVar8,3);
    (*pcVar13)(piVar12,0x97,0x97,0x97,uVar26 & 0xff);
    piVar12 = *(int **)(this + 0x130);
    if (piVar12 != (int *)0x0) {
      pcVar13 = *(code **)(*piVar12 + 0x14);
      uVar8 = (**(code **)(**(int **)(this + 300) + 0x24))();
      uVar8 = VectorSignedFixedToFloat(uVar8,0x20,1);
      uVar26 = VectorFloatToUnsigned(uVar8,3);
      (*pcVar13)(piVar12,0x97,0x97,0x97,uVar26 & 0xff);
    }
  }
LAB_00129aca:
  if (local_4c + -0xc != (EntityMenu *)&DAT_002429f0) {
    piVar12 = (int *)(local_4c + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar12);
      iVar3 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar3 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar3 < 1) {
      operator_delete(local_4c + -0xc);
    }
  }
  return this;
}



/* 0x00119db0 sys::menu::MenuLevelSelectorCollection::gotMsgTouchDownLevelCollection */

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



/* 0x00119dc0 sys::menu::MenuLevelSelectorCollection::gotMsgEnableScrollButton */

/* sys::menu::MenuLevelSelectorCollection::gotMsgEnableScrollButton(sys::msg::MsgEnableScrollButton
   const&) */

void __thiscall
sys::menu::MenuLevelSelectorCollection::gotMsgEnableScrollButton
          (MenuLevelSelectorCollection *this,MsgEnableScrollButton *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(this + 0x124);
  this[0x140] = *(MenuLevelSelectorCollection *)(param_1 + 0xc);
  if ((uint)(*(int *)(this + 0x128) - iVar2) >> 2 != 0) {
    uVar3 = 0;
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      uVar3 = uVar3 + 1;
      (**(code **)(*piVar1 + 8))(piVar1,param_1[0xc]);
      iVar2 = *(int *)(this + 0x124);
    } while (uVar3 < (uint)(*(int *)(this + 0x128) - iVar2 >> 2));
  }
  return;
}



/* 0x00119ebc sys::menu::MenuLevelSelectorCollection::~MenuLevelSelectorCollection */

/* sys::menu::MenuLevelSelectorCollection::~MenuLevelSelectorCollection() */

MenuLevelSelectorCollection * __thiscall
sys::menu::MenuLevelSelectorCollection::~MenuLevelSelectorCollection
          (MenuLevelSelectorCollection *this)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  
  pvVar3 = *(void **)(this + 0x124);
  iVar2 = *(int *)(this + 0x128);
  *(undefined ***)this = &PTR__MenuLevelSelectorCollection_1_00237d58;
  if ((uint)(iVar2 - (int)pvVar3) >> 2 != 0) {
    uVar4 = 0;
    do {
      piVar1 = *(int **)((int)pvVar3 + uVar4 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
        pvVar3 = *(void **)(this + 0x124);
        iVar2 = *(int *)(this + 0x128);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(iVar2 - (int)pvVar3 >> 2));
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  MenuScrollableElement::~MenuScrollableElement((MenuScrollableElement *)this);
  return this;
}



/* 0x00119f28 sys::menu::MenuLevelSelectorCollection::~MenuLevelSelectorCollection */

/* sys::menu::MenuLevelSelectorCollection::~MenuLevelSelectorCollection() */

MenuLevelSelectorCollection * __thiscall
sys::menu::MenuLevelSelectorCollection::~MenuLevelSelectorCollection
          (MenuLevelSelectorCollection *this)

{
  ~MenuLevelSelectorCollection(this);
  operator_delete(this);
  return this;
}



/* 0x00119f3c sys::menu::MenuLevelSelectorCollection::GotMsgHideAllLevelButtons */

/* sys::menu::MenuLevelSelectorCollection::GotMsgHideAllLevelButtons(sys::msg::MsgHideAllLevelButtons
   const&) */

void __thiscall
sys::menu::MenuLevelSelectorCollection::GotMsgHideAllLevelButtons
          (MenuLevelSelectorCollection *this,MsgHideAllLevelButtons *param_1)

{
  MenuCurrencyElement *this_00;
  int extraout_r1;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  EntityMenu *this_01;
  int iVar5;
  bool bVar6;
  uint in_fpscr;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c;
  
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_0023c000);
  }
  if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] == '\0') {
    this_01 = *(EntityMenu **)(this + 4);
    FUN_001ec568((string *)&local_2c,"currencyEle",auStack_34);
    this_00 = (MenuCurrencyElement *)EntityMenu::getElementByName(this_01,(string *)&local_2c);
    FUN_001eb408(local_2c + -0xc,auStack_30);
    if (this_00 != (MenuCurrencyElement *)0x0) {
      (**(code **)(*(int *)this_00 + 0xc))(this_00,1);
      MenuCurrencyElement::setText(this_00,0);
    }
  }
  iVar5 = *(int *)(param_1 + 0x10);
  *(int *)(this + 0x138) = iVar5;
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  iVar2 = *(int *)(*(int *)(*(int *)(this + 0x124) + iVar5 * 4) + 0x94);
  fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(iVar2 + 0xa0),(byte)(in_fpscr >> 0x16) & 3);
  uVar8 = VectorSignedToFloat(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90) /
                              2 - (int)(fVar7 * *(float *)(iVar2 + 0x90)) / 2,
                              (byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(this + 0x130) = uVar8;
  iVar2 = *(int *)(iVar1 + 0x94);
  iVar1 = *(int *)(*(int *)(*(int *)(this + 0x124) + iVar5 * 4) + 0x94);
  fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0xa4),(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = *(float *)(iVar1 + 0x94);
  this[0x134] = (MenuLevelSelectorCollection)0x1;
  uVar8 = VectorSignedToFloat(iVar2 / 2 - (int)(fVar9 * fVar7) / 2,(byte)(in_fpscr >> 0x16) & 3);
  (**(code **)(*(int *)this + 0x50))(this);
  iVar1 = *(int *)(this + 0x124);
  uVar4 = *(int *)(this + 0x128) - iVar1 >> 2;
  if (uVar4 != 0) {
    uVar3 = 0;
    do {
      fVar7 = (float)VectorUnsignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      __aeabi_uidivmod(iVar5 + uVar3,uVar4);
      bVar6 = uVar4 - 1 != uVar3;
      fVar9 = *(float *)(this + 0x130);
      iVar2 = *(int *)(this + 0x144) * uVar3;
      uVar3 = uVar3 + 1;
      fVar7 = -1.0 / fVar7;
      iVar1 = *(int *)(iVar1 + extraout_r1 * 4);
      *(undefined4 *)(iVar1 + 0x118) = uVar8;
      fVar10 = (float)VectorUnsignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      if (bVar6) {
        fVar7 = 1.0;
      }
      *(float *)(iVar1 + 0x114) = fVar9 + fVar7 * fVar10;
      iVar1 = *(int *)(this + 0x124);
      uVar4 = *(int *)(this + 0x128) - iVar1 >> 2;
    } while (uVar3 < uVar4);
  }
  (**(code **)(*(int *)this + 8))(this,1);
  return;
}



/* 0x0011a580 sys::menu::MenuLevelSelectorCollection::GotMsgDeselectButton */

/* sys::menu::MenuLevelSelectorCollection::GotMsgDeselectButton(sys::msg::MsgDeselectButton const&)
    */

void sys::menu::MenuLevelSelectorCollection::GotMsgDeselectButton(MsgDeselectButton *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  EntityMenu *this;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  int local_3c;
  undefined **local_38;
  uint local_34;
  int local_30;
  int local_2c [2];
  
  iVar2 = *(int *)(param_1 + 0x124);
  if ((uint)(*(int *)(param_1 + 0x128) - iVar2) >> 2 == 0) {
    iVar5 = *(int *)(param_1 + 4);
  }
  else {
    uVar4 = 0;
    do {
      iVar2 = MenuLevelSelectorButton::hasSlidIn(*(MenuLevelSelectorButton **)(iVar2 + uVar4 * 4));
      if (((iVar2 == 0) ||
          (iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x124) + uVar4 * 4) + 0x34))(),
          iVar2 == 0)) || (iVar5 = *(int *)(param_1 + 4), *(char *)(iVar5 + 6) == '\0')) {
        return;
      }
      iVar2 = *(int *)(param_1 + 0x124);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(param_1 + 0x128) - iVar2 >> 2));
  }
  param_1[0x148] = (MsgDeselectButton)0x0;
  *(undefined4 *)(param_1 + 0x150) = 0xfffffffd;
  FUN_001ec568(&local_3c,&DAT_002141ec,auStack_44);
  local_34 = 0;
  local_38 = &PTR__MsgHideLevelInfo_1_00237d28;
  FUN_001ebff0(&local_30,&local_3c);
  FUN_001ec568(local_2c,"MsgHideLevelInfo",auStack_40);
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar5 + 0x88),(MsgBase *)&local_38,
             Msg<sys::msg::MsgHideLevelInfo>::myid);
  local_38 = &PTR__MsgHideLevelInfo_1_00237d28;
  FUN_001eb408(local_2c[0] + -0xc,auStack_40);
  FUN_001eb408(local_30 + -0xc,auStack_40);
  FUN_001eb408(local_3c + -0xc,(MsgBase *)&local_38);
  this = *(EntityMenu **)(param_1 + 4);
  FUN_001ec568((MsgBase *)&local_38,"currencyEle",auStack_40);
  piVar1 = (int *)EntityMenu::getElementByName(this,(string *)&local_38);
  FUN_001eb408(local_38 + -3,&local_3c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1,0);
  }
  if ((byte)param_1[0x134] == 0) {
    local_38 = &PTR__MsgDeselectBack_1_00237ca8;
    local_34 = (uint)(byte)param_1[0x134];
    FUN_001ebff0(&local_30,param_1 + 0x60);
    FUN_001ec568(local_2c,"MsgDeselectBack",&local_3c);
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(param_1 + 0x20),(MsgBase *)&local_38,
               Msg<sys::msg::MsgDeselectBack>::myid);
    local_38 = &PTR__MsgDeselectBack_1_00237ca8;
    FUN_001eb408(local_2c[0] + -0xc,&local_3c);
    FUN_001eb408(local_30 + -0xc,&local_3c);
  }
  iVar2 = *(int *)(param_1 + 0x124);
  if ((uint)(*(int *)(param_1 + 0x128) - iVar2) >> 2 != 0) {
    uVar3 = 0;
    uVar4 = uVar3;
    do {
      if (param_1[0x134] == (MsgDeselectButton)0x0) {
        MenuLevelSelectorButton::slideOut(*(MenuLevelSelectorButton **)(iVar2 + uVar3));
        iVar2 = *(int *)(param_1 + 0x124);
      }
      uVar4 = uVar4 + 1;
      MenuLevelSelectorButton::restartIfIdle(*(MenuLevelSelectorButton **)(iVar2 + uVar3));
      iVar2 = *(int *)(param_1 + 0x124);
      uVar3 = uVar3 + 4;
    } while (uVar4 < (uint)(*(int *)(param_1 + 0x128) - iVar2 >> 2));
  }
  param_1[0x134] = (MsgDeselectButton)0x0;
  (**(code **)(*(int *)param_1 + 8))(param_1,0);
  return;
}



/* 0x0011a7d4 sys::menu::MenuLevelSelectorCollection::forceMomentumGoto */

/* sys::menu::MenuLevelSelectorCollection::forceMomentumGoto() */

void __thiscall
sys::menu::MenuLevelSelectorCollection::forceMomentumGoto(MenuLevelSelectorCollection *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if ((this[0x140] == (MenuLevelSelectorCollection)0x0) ||
     (*(int *)(*(int *)(*(int *)(this + 0x128) + -4) + 0xf4) != 4)) {
    return;
  }
  iVar4 = *(int *)(this + 0x124);
  iVar5 = *(int *)(this + 0x128) - iVar4 >> 2;
  if (iVar5 == 0) {
    fVar8 = 0.0;
    iVar3 = 0;
    iVar5 = 0;
  }
  else {
    iVar3 = 0;
    piVar1 = (int *)(iVar4 + -4);
    iVar2 = 0;
    fVar8 = 0.0;
    fVar9 = 3.4028235e+38;
    do {
      piVar1 = piVar1 + 1;
      fVar10 = *(float *)(*(int *)(*piVar1 + 0x94) + 0x60);
      fVar11 = (*(float *)(this + 0x74) + *(float *)(this + 0x7c) * 0.5) -
               *(float *)(*(int *)(*piVar1 + 0x94) + 0xa8) * 0.5;
      fVar12 = fVar10 + *(float *)(this + 0xf4) * 100.0001;
      fVar7 = fVar11;
      if (0.0 < *(float *)(this + 0xf4) * 100.0001) {
        while (fVar6 = fVar7 + *(float *)(this + 0x118), fVar6 < fVar12) {
          fVar7 = fVar6;
        }
      }
      else {
        while (fVar6 = fVar7 - *(float *)(this + 0x118), fVar12 < fVar6) {
          fVar7 = fVar6;
        }
      }
      fVar10 = ABS(fVar10 - fVar11);
      if (fVar10 < fVar9) {
        fVar9 = fVar10;
        fVar8 = fVar7;
        iVar3 = iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != iVar5);
    iVar5 = iVar3 << 2;
  }
  fVar9 = *(float *)(*(int *)(*(int *)(iVar4 + iVar5) + 0x94) + 0x60);
  *(int *)(this + 0x138) = iVar3;
  *(float *)(this + 0xf4) = (fVar8 - fVar9) * 0.00999999;
  return;
}



/* 0x0011a8e4 sys::menu::MenuLevelSelectorCollection::newMomentum */

/* sys::menu::MenuLevelSelectorCollection::newMomentum() */

void __thiscall
sys::menu::MenuLevelSelectorCollection::newMomentum(MenuLevelSelectorCollection *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if ((this[0x140] == (MenuLevelSelectorCollection)0x0) ||
     (*(int *)(*(int *)(*(int *)(this + 0x128) + -4) + 0xf4) != 4)) {
    return;
  }
  iVar4 = *(int *)(this + 0x124);
  iVar5 = *(int *)(this + 0x128) - iVar4 >> 2;
  if (iVar5 == 0) {
    fVar8 = 0.0;
    iVar3 = 0;
    iVar5 = 0;
  }
  else {
    iVar3 = 0;
    piVar1 = (int *)(iVar4 + -4);
    iVar2 = 0;
    fVar8 = 0.0;
    fVar9 = 3.4028235e+38;
    do {
      piVar1 = piVar1 + 1;
      fVar10 = *(float *)(*(int *)(*piVar1 + 0x94) + 0x60);
      fVar11 = (*(float *)(this + 0x74) + *(float *)(this + 0x7c) * 0.5) -
               *(float *)(*(int *)(*piVar1 + 0x94) + 0xa8) * 0.5;
      fVar12 = fVar10 + *(float *)(this + 0xf4) * 100.0001;
      fVar7 = fVar11;
      if (0.0 < *(float *)(this + 0xf4) * 100.0001) {
        while (fVar6 = fVar7 + *(float *)(this + 0x118), fVar6 < fVar12) {
          fVar7 = fVar6;
        }
      }
      else {
        while (fVar6 = fVar7 - *(float *)(this + 0x118), fVar12 < fVar6) {
          fVar7 = fVar6;
        }
      }
      fVar10 = ABS(fVar10 - fVar11);
      if (fVar10 < fVar9) {
        fVar9 = fVar10;
        fVar8 = fVar7;
        iVar3 = iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != iVar5);
    iVar5 = iVar3 << 2;
  }
  fVar9 = *(float *)(*(int *)(*(int *)(iVar4 + iVar5) + 0x94) + 0x60);
  *(int *)(this + 0x138) = iVar3;
  *(float *)(this + 0xf4) = (fVar8 - fVar9) * 0.00999999;
  return;
}



/* 0x0011a8e8 sys::menu::MenuLevelSelectorCollection::setLevelInfo */

/* sys::menu::MenuLevelSelectorCollection::setLevelInfo(int) */

void __thiscall
sys::menu::MenuLevelSelectorCollection::setLevelInfo(MenuLevelSelectorCollection *this,int param_1)

{
  float *pfVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  bool bVar11;
  float fVar12;
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  int local_54;
  undefined **local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  if (*(int *)(this + 0x150) == param_1) {
    return;
  }
  *(int *)(this + 0x150) = param_1;
  this[0x148] = (MenuLevelSelectorCollection)0x0;
  uVar5 = *(uint *)(*(int *)(*(int *)(this + 0x124) + param_1 * 4) + 0x124);
  if ((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) < 0) {
    uVar2 = 1;
  }
  else {
    iVar6 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar6 == 0) {
      uVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
    }
    else {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
      uVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
    }
  }
  if (uVar5 < (uint)((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._56_4_ -
                          SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_) >> 3))
  {
    fVar12 = *(float *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_ +
                       uVar5 * 8);
  }
  else {
    fVar12 = 0.0;
  }
  if (uVar2 == 0) {
    iVar6 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar6 != 0) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
    bVar11 = (int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) < 0;
    uVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_ + uVar5 * 8;
    pfVar1 = (float *)(uVar2 + 4);
    if (bVar11) {
      uVar2 = 1;
    }
    fVar12 = fVar12 + *pfVar1;
    if (!bVar11) {
      iVar6 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar6 != 0) {
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     PersistentData::~PersistentData + 1,&DAT_0023c000);
      }
      uVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
    }
  }
  else {
    fVar12 = fVar12 + *(float *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_
                                 + uVar5 * 8 + 4);
    uVar2 = 1;
  }
  piVar10 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x98);
  cVar3 = *(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f);
  if (cVar3 == '\0') {
    piVar10 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x8c);
  }
  iVar6 = uVar5 * 0x2c;
  uVar9 = *(undefined4 *)(*piVar10 + iVar6 + 0xc);
  uVar5 = 1;
  if (uVar2 == 0) {
    iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar4 != 0) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
    cVar3 = *(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f);
    uVar5 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
  }
  piVar10 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x98);
  if (cVar3 == '\0') {
    piVar10 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x8c);
  }
  uVar8 = *(undefined4 *)(*piVar10 + iVar6 + 0x10);
  if (uVar5 == 0) {
    iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar4 != 0) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
    cVar3 = *(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f);
  }
  if (cVar3 == '\0') {
    piVar10 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x8c);
  }
  else {
    piVar10 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x98);
  }
  iVar4 = *(int *)(this + 4);
  uVar7 = *(undefined4 *)(iVar6 + *piVar10 + 0x14);
  FUN_001ec568(&local_54,&DAT_002141ec,auStack_5c);
  local_4c = 0;
  local_50 = &PTR__MsgSetLevelInfo_1_00237ce8;
  FUN_001ebff0(&local_48,&local_54);
  FUN_001ec568(&local_44,"MsgSetLevelInfo",auStack_58);
  local_40 = fVar12;
  local_3c = uVar9;
  local_38 = uVar8;
  local_34 = uVar7;
  checkAndroidCurrentThread();
  MsgReceiver::SendGeneric
            ((MsgReceiver *)(iVar4 + 0x88),(MsgBase *)&local_50,Msg<sys::msg::MsgSetLevelInfo>::myid
            );
  local_50 = &PTR__MsgSetLevelInfo_1_00237ce8;
  FUN_001eb408(local_44 + -0xc,auStack_58);
  FUN_001eb408(local_48 + -0xc,auStack_58);
  FUN_001eb408(local_54 + -0xc,(MsgBase *)&local_50);
  return;
}



/* 0x0011abf0 sys::menu::MenuLevelSelectorCollection::gotMsgTouchDrag */

/* sys::menu::MenuLevelSelectorCollection::gotMsgTouchDrag(sys::msg::MsgTouchDrag const&) */

void __thiscall
sys::menu::MenuLevelSelectorCollection::gotMsgTouchDrag
          (MenuLevelSelectorCollection *this,MsgTouchDrag *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint in_fpscr;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int local_34;
  undefined **local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  
  if (this[0x140] == (MenuLevelSelectorCollection)0x0) {
    return;
  }
  iVar2 = EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((iVar2 == 4) ||
     (iVar2 = EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar2 == 3)) {
    iVar2 = *(int *)(this + 0x124);
    if ((uint)(*(int *)(this + 0x128) - iVar2) >> 2 != 0) {
      uVar4 = 0;
      bVar1 = false;
      do {
        local_2c = VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
        piVar3 = *(int **)(iVar2 + uVar4 * 4);
        local_30 = (undefined **)
                   VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
        iVar2 = (**(code **)(*piVar3 + 0x2c))(piVar3,&local_30);
        if (((iVar2 != 0) && (*(char *)(*(int *)(this + 4) + 6) != '\0')) &&
           (iVar2 = MenuLevelSelectorButton::hasSlidIn
                              (*(MenuLevelSelectorButton **)(*(int *)(this + 0x124) + uVar4 * 4)),
           iVar2 != 0)) {
          if (*(uint *)(this + 0x13c) == uVar4) {
            bVar1 = true;
          }
          else {
            bVar1 = true;
            setLevelInfo(this,uVar4);
            *(uint *)(this + 0x13c) = uVar4;
          }
        }
        iVar2 = *(int *)(this + 0x124);
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(this + 0x128) - iVar2 >> 2));
      if (bVar1) goto LAB_0012ac26;
    }
    iVar2 = *(int *)(this + 4);
    FUN_001ec568(&local_34,&DAT_002141ec,auStack_3c);
    local_2c = 0;
    local_30 = &PTR__MsgHideLevelInfo_1_00237d28;
    FUN_001ebff0(&local_28,&local_34);
    FUN_001ec568(&local_24,"MsgHideLevelInfo",auStack_38);
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(iVar2 + 0x88),(MsgBase *)&local_30,
               Msg<sys::msg::MsgHideLevelInfo>::myid);
    local_30 = &PTR__MsgHideLevelInfo_1_00237d28;
    FUN_001eb408(local_24 + -0xc,auStack_38);
    FUN_001eb408(local_28 + -0xc,auStack_38);
    FUN_001eb408(local_34 + -0xc,(MsgBase *)&local_30);
    *(undefined4 *)(this + 0x13c) = 0xffffffff;
  }
LAB_0012ac26:
  if (this[0x148] != (MenuLevelSelectorCollection)0x0) {
    iVar2 = *(int *)(param_1 + 8) - *(int *)(this + 0x14c);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (8 < iVar2) {
      *(undefined4 *)(this + 0x150) = 0xfffffffd;
      iVar2 = *(int *)(this + 4);
      this[0x148] = (MenuLevelSelectorCollection)0x0;
      FUN_001ec568(&local_34,&DAT_002141ec,auStack_3c);
      local_2c = 0;
      local_30 = &PTR__MsgHideLevelInfo_1_00237d28;
      FUN_001ebff0(&local_28,&local_34);
      FUN_001ec568(&local_24,"MsgHideLevelInfo",auStack_38);
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                ((MsgReceiver *)(iVar2 + 0x88),(MsgBase *)&local_30,
                 Msg<sys::msg::MsgHideLevelInfo>::myid);
      local_30 = &PTR__MsgHideLevelInfo_1_00237d28;
      FUN_001eb408(local_24 + -0xc,auStack_38);
      FUN_001eb408(local_28 + -0xc,auStack_38);
      FUN_001eb408(local_34 + -0xc,(MsgBase *)&local_30);
    }
  }
  return;
}



/* 0x0011b17c sys::menu::MenuLevelSelectorCollection::MenuLevelSelectorCollection */

/* sys::menu::MenuLevelSelectorCollection::MenuLevelSelectorCollection(sys::menu::EntityMenu*,
   menuLevelSelectorCollection const&) */

MenuLevelSelectorCollection * __thiscall
sys::menu::MenuLevelSelectorCollection::MenuLevelSelectorCollection
          (MenuLevelSelectorCollection *this,EntityMenu *param_1,
          menuLevelSelectorCollection *param_2)

{
  int iVar1;
  MenuLevelSelectorButton *this_00;
  void *pvVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint in_fpscr;
  MenuLevelSelectorCollection *local_124;
  MenuLevelSelectorCollection *local_120;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  code *local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  code *local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  code *local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  code *local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  code *local_b4;
  undefined4 local_b0;
  MenuLevelSelectorCollection *local_ac;
  code *local_a8;
  undefined4 local_a4;
  undefined4 local_a0 [3];
  MenuLevelSelectorCollection *local_94;
  code *local_90;
  undefined4 local_8c;
  undefined4 local_88 [3];
  MenuLevelSelectorCollection *local_7c;
  code *local_78;
  undefined4 local_74;
  undefined4 local_70 [3];
  MenuLevelSelectorCollection *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58 [3];
  MenuLevelSelectorCollection *local_4c;
  code *local_48;
  undefined4 local_44;
  undefined4 local_40 [3];
  undefined4 local_34;
  code *local_30;
  undefined4 local_2c;
  
  MenuScrollableElement::MenuScrollableElement
            ((MenuScrollableElement *)this,param_1,(menuScrollableElement *)(param_2 + 0xc));
  *(undefined4 *)(this + 0x13c) = 0xffffffff;
  this[0x140] = (MenuLevelSelectorCollection)0x1;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined ***)this = &PTR__MenuLevelSelectorCollection_1_00237d58;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  iVar1 = EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((iVar1 == 1) ||
     (iVar1 = EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 4)) {
    uVar4 = 400;
  }
  else {
    uVar4 = 200;
  }
  *(undefined4 *)(this + 0x144) = uVar4;
  this[0x148] = (MenuLevelSelectorCollection)0x0;
  this[0x134] = (MenuLevelSelectorCollection)0x0;
  *(undefined4 *)(this + 0x150) = 0xfffffffd;
  *(undefined4 *)(this + 0x118) = 0;
  local_110 = 0;
  iVar1 = *(int *)(this + 0x124);
  iVar5 = *(int *)(param_2 + 4) - *(int *)param_2 >> 2;
  uVar3 = iVar5 * -0x73ecade3;
  uVar6 = *(int *)(this + 0x128) - iVar1 >> 2;
  if (uVar6 < uVar3) {
    std::
    vector<sys::menu::MenuLevelSelectorButton*,std::allocator<sys::menu::MenuLevelSelectorButton*>>
    ::_M_fill_insert((vector<sys::menu::MenuLevelSelectorButton*,std::allocator<sys::menu::MenuLevelSelectorButton*>>
                      *)(this + 0x124),*(int *)(this + 0x128),uVar3 - uVar6,&local_110);
    uVar6 = *(int *)(this + 0x128) - *(int *)(this + 0x124) >> 2;
  }
  else if (uVar3 < uVar6) {
    iVar5 = iVar1 + iVar5 * 0x304d4874;
    *(int *)(this + 0x128) = iVar5;
    uVar6 = iVar5 - iVar1 >> 2;
  }
  if (uVar6 != 0) {
    iVar1 = 0;
    uVar6 = 0;
    do {
      iVar5 = *(int *)param_2;
      this_00 = operator_new(0x144);
      MenuLevelSelectorButton::MenuLevelSelectorButton
                (this_00,param_1,(menuLevelSelectorButton *)(iVar5 + iVar1),uVar6);
      *(MenuLevelSelectorButton **)(*(int *)(this + 0x124) + uVar6 * 4) = this_00;
      MenuLevelSelectorButton::setAllowZoom
                (*(MenuLevelSelectorButton **)(*(int *)(this + 0x124) + uVar6 * 4),
                 param_2[0xdc] != (menuLevelSelectorCollection)0x0);
      iVar5 = *(int *)(*(int *)(this + 0x124) + uVar6 * 4) + 0x20;
      pvVar2 = operator_new(0x14);
      if (pvVar2 != (void *)0xfffffff8) {
        *(undefined4 *)((int)pvVar2 + 8) = 0;
      }
      FUN_001c8e28(pvVar2,this + 0x14);
      local_100 = 0;
      local_104 = GotMsgHideAllLevelButtons + 1;
      local_a8 = GotMsgHideAllLevelButtons + 1;
      local_2c = 0;
      local_30 = GotMsgHideAllLevelButtons + 1;
      local_a4 = 0;
      local_ac = this;
      MsgReceiver::AddGeneralListener
                (&local_10c,iVar5,this + 0x10,Msg<sys::msg::MsgHideAllLevelButtons>::myid,&local_ac,
                 pvVar2,0);
      uVar6 = uVar6 + 1;
      iVar1 = iVar1 + 0xd4;
      *(int *)((int)pvVar2 + 0x10) = iVar5;
      *(undefined4 *)((int)pvVar2 + 0xc) = local_108;
      *(undefined4 *)((int)pvVar2 + 8) = local_10c;
    } while (uVar6 < (uint)(*(int *)(this + 0x128) - *(int *)(this + 0x124) >> 2));
  }
  local_120 = this + 0x14;
  local_124 = this + 0x10;
  local_a0[0] = 0;
  iVar5 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  iVar1 = FUN_0012a168(local_a0);
  FUN_001c8e28(iVar1,local_120);
  local_f0 = 0;
  local_f4 = gotMsgTouchDownLevelCollection + 1;
  local_90 = gotMsgTouchDownLevelCollection + 1;
  local_30 = gotMsgTouchDownLevelCollection + 1;
  local_2c = 0;
  local_8c = 0;
  local_94 = this;
  MsgReceiver::AddGeneralListener
            (&local_fc,iVar5,local_124,Msg<sys::msg::MsgTouchDown>::myid,&local_94,iVar1,0);
  *(int *)(iVar1 + 0x10) = iVar5;
  local_88[0] = 0;
  *(undefined4 *)(iVar1 + 0xc) = local_f8;
  *(undefined4 *)(iVar1 + 8) = local_fc;
  iVar5 = FUN_0012a168(local_88);
  FUN_001c8e28(iVar5,local_120);
  local_e0 = 0;
  local_e4 = GotMsgDeselectButton + 1;
  local_78 = GotMsgDeselectButton + 1;
  local_30 = GotMsgDeselectButton + 1;
  local_2c = 0;
  local_74 = 0;
  local_7c = this;
  MsgReceiver::AddGeneralListener
            (&local_ec,param_1 + 0x88,local_124,Msg<sys::msg::MsgDeselectButton>::myid,&local_7c,
             iVar5,0);
  *(EntityMenu **)(iVar5 + 0x10) = param_1 + 0x88;
  *(undefined4 *)(iVar5 + 0xc) = local_e8;
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_70[0] = 0;
  *(undefined4 *)(iVar5 + 8) = local_ec;
  iVar5 = FUN_0012a168(local_70);
  FUN_001c8e28(iVar5,local_120);
  local_d4 = 0x28;
  local_d0 = 1;
  local_60 = 0x28;
  local_30 = (code *)0x28;
  local_2c = 1;
  local_5c = 1;
  local_64 = this;
  MsgReceiver::AddGeneralListener
            (&local_dc,iVar1 + 0x34,local_124,Msg<sys::msg::MsgTouchDrag>::myid,&local_64,iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar1 + 0x34;
  *(undefined4 *)(iVar5 + 0xc) = local_d8;
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  local_58[0] = 0;
  *(undefined4 *)(iVar5 + 8) = local_dc;
  iVar5 = FUN_0012a168(local_58);
  FUN_001c8e28(iVar5,local_120);
  local_c0 = 0;
  local_c4 = gotMsgEnableScrollButton + 1;
  local_48 = gotMsgEnableScrollButton + 1;
  local_30 = gotMsgEnableScrollButton + 1;
  local_2c = 0;
  local_44 = 0;
  local_4c = this;
  MsgReceiver::AddGeneralListener
            (&local_cc,iVar1 + 0x34,local_124,Msg<sys::msg::MsgEnableScrollButton>::myid,&local_4c,
             iVar5,0);
  *(int *)(iVar5 + 0x10) = iVar1 + 0x34;
  *(undefined4 *)(iVar5 + 0xc) = local_c8;
  *(undefined4 *)(iVar5 + 8) = local_cc;
  this[0x115] = (MenuLevelSelectorCollection)0x1;
  this[0x116] = (MenuLevelSelectorCollection)0x1;
  uVar4 = VectorUnsignedToFloat
                    (*(int *)(this + 0x144) * (*(int *)(this + 0x128) - *(int *)(this + 0x124) >> 2)
                     ,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(this + 0x118) = uVar4;
  MenuElement::enable((MenuElement *)this,false);
  iVar5 = *(int *)(this + 4);
  local_40[0] = 0;
  iVar1 = FUN_0012a168(local_40);
  FUN_001c8e28(iVar1,iVar5 + 0x7c);
  local_b0 = 0;
  local_b4 = EntityMenu::GotMsgMenu<sys::msg::MsgDeselectBack> + 1;
  local_34 = *(undefined4 *)(this + 4);
  local_2c = 0;
  local_30 = EntityMenu::GotMsgMenu<sys::msg::MsgDeselectBack> + 1;
  MsgReceiver::AddGeneralListener
            (&local_bc,this + 0x20,iVar5 + 0x78,Msg<sys::msg::MsgDeselectBack>::myid,&local_34,iVar1
             ,0);
  *(MenuLevelSelectorCollection **)(iVar1 + 0x10) = this + 0x20;
  *(undefined4 *)(iVar1 + 0xc) = local_b8;
  *(undefined4 *)(iVar1 + 8) = local_bc;
  return this;
}



/* 0x0011b650 sys::menu::MenuLevelSelectorCollection::tick */

/* sys::menu::MenuLevelSelectorCollection::tick(float) */

void sys::menu::MenuLevelSelectorCollection::tick(float param_1)

{
  MenuScrollableElement *in_r0;
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  
  iVar3 = *(int *)(in_r0 + 0x124);
  uVar1 = 0;
  if (*(int *)(in_r0 + 0x128) - iVar3 >> 2 != 0) {
    uVar4 = 0;
    do {
      iVar2 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      param_1 = (float)(**(code **)(**(int **)(iVar3 + iVar2) + 0x10))();
      iVar3 = *(int *)(in_r0 + 0x124);
      uVar1 = *(int *)(in_r0 + 0x128) - iVar3 >> 2;
    } while (uVar4 < uVar1);
  }
  if ((in_r0[0x140] == (MenuScrollableElement)0x0) || (in_r0[0x134] == (MenuScrollableElement)0x0))
  goto LAB_0012b81e;
  if (in_r0[0x99] == (MenuScrollableElement)0x0) {
LAB_0012b830:
    if ((in_r0[0x116] == (MenuScrollableElement)0x0) && (*(float *)(in_r0 + 0xf4) == 0.0)) {
      param_1 = (float)forceMomentumGoto((MenuLevelSelectorCollection *)in_r0);
      iVar3 = *(int *)(in_r0 + 0x124);
      in_r0[0x116] = (MenuScrollableElement)0x1;
      uVar1 = *(int *)(in_r0 + 0x128) - iVar3 >> 2;
    }
  }
  else {
    fVar7 = *(float *)(in_r0 + 0x11c);
    param_1 = fVar7 + *(float *)(in_r0 + 0xe4);
    uVar4 = 0;
    in_r0[0x116] = (MenuScrollableElement)0x0;
    fVar6 = param_1 - *(float *)(in_r0 + 0xec);
    *(float *)(in_r0 + 0x11c) = fVar6;
    if (uVar1 == 0) goto LAB_0012b81e;
    while( true ) {
      piVar5 = *(int **)(iVar3 + uVar4 * 4);
      local_3c = *(undefined4 *)(piVar5[0x25] + 100);
      local_40 = (*(float *)(piVar5[0x25] + 0x60) - fVar7) + fVar6;
      iVar3 = *(int *)(iVar3 + uVar4 * 4);
      uVar4 = uVar4 + 1;
      local_38 = *(undefined4 *)(iVar3 + 0x7c);
      uStack_34 = *(undefined4 *)(iVar3 + 0x80);
      param_1 = (float)(**(code **)(*piVar5 + 0x18))(piVar5,&local_40,&local_38);
      iVar3 = *(int *)(in_r0 + 0x124);
      uVar1 = *(int *)(in_r0 + 0x128) - iVar3 >> 2;
      if (uVar1 <= uVar4) break;
      fVar6 = *(float *)(in_r0 + 0x11c);
    }
    if (in_r0[0x99] == (MenuScrollableElement)0x0) goto LAB_0012b830;
  }
  if (uVar1 != 0) {
    uVar1 = 0;
    do {
      piVar5 = *(int **)(iVar3 + uVar1 * 4);
      iVar2 = piVar5[0x25];
      fVar8 = (*(float *)(in_r0 + 0x7c) - *(float *)(in_r0 + 0x118)) * 0.5;
      fVar6 = (*(float *)(iVar2 + 0xa8) + *(float *)(iVar2 + 0x60)) - fVar8;
      fVar7 = (*(float *)(in_r0 + 0x118) + *(float *)(in_r0 + 0x7c)) * 0.5;
      if (fVar6 < 0.0) {
        local_3c = *(undefined4 *)(iVar2 + 100);
        local_40 = (fVar7 - *(float *)(iVar2 + 0xa8)) + fVar6;
        iVar3 = *(int *)(iVar3 + uVar1 * 4);
        local_38 = *(undefined4 *)(iVar3 + 0x7c);
        uStack_34 = *(undefined4 *)(iVar3 + 0x80);
        (**(code **)(*piVar5 + 0x18))(piVar5,&local_40,&local_38);
        iVar3 = *(int *)(in_r0 + 0x124);
      }
      piVar5 = *(int **)(iVar3 + uVar1 * 4);
      param_1 = *(float *)(piVar5[0x25] + 0x60) - fVar7;
      if (0.0 < param_1) {
        local_40 = param_1 + fVar8;
        local_3c = *(undefined4 *)(piVar5[0x25] + 100);
        iVar3 = *(int *)(iVar3 + uVar1 * 4);
        local_38 = *(undefined4 *)(iVar3 + 0x7c);
        uStack_34 = *(undefined4 *)(iVar3 + 0x80);
        param_1 = (float)(**(code **)(*piVar5 + 0x18))(piVar5,&local_40,&local_38);
        iVar3 = *(int *)(in_r0 + 0x124);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(in_r0 + 0x128) - iVar3 >> 2));
  }
LAB_0012b81e:
  MenuScrollableElement::tick(in_r0,param_1);
  return;
}



/* 0x0011b864 sys::menu::MenuLevelSelectorCollection::updateMomentum */

/* sys::menu::MenuLevelSelectorCollection::updateMomentum() */

void __thiscall
sys::menu::MenuLevelSelectorCollection::updateMomentum(MenuLevelSelectorCollection *this)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  if ((this[0x99] == (MenuLevelSelectorCollection)0x0) &&
     (iVar1 = *(int *)(this + 0x124), (uint)(*(int *)(this + 0x128) - iVar1) >> 2 != 0)) {
    uVar2 = 0;
    do {
      piVar3 = *(int **)(iVar1 + uVar2 * 4);
      local_28 = *(float *)(piVar3[0x25] + 0x60) + *(float *)(this + 0xf4);
      local_24 = *(undefined4 *)(piVar3[0x25] + 100);
      iVar1 = *(int *)(iVar1 + uVar2 * 4);
      uVar2 = uVar2 + 1;
      local_20 = *(undefined4 *)(iVar1 + 0x7c);
      uStack_1c = *(undefined4 *)(iVar1 + 0x80);
      (**(code **)(*piVar3 + 0x18))(piVar3,&local_28,&local_20);
      iVar1 = *(int *)(this + 0x124);
    } while (uVar2 < (uint)(*(int *)(this + 0x128) - iVar1 >> 2));
  }
  MenuScrollableElement::updateMomentum((MenuScrollableElement *)this);
  return;
}



/* 0x0011b8e0 sys::menu::MenuLevelSelectorCollection::zeroMomentum */

/* sys::menu::MenuLevelSelectorCollection::zeroMomentum() */

void __thiscall
sys::menu::MenuLevelSelectorCollection::zeroMomentum(MenuLevelSelectorCollection *this)

{
  int iVar1;
  
  MenuScrollableElement::zeroMomentum((MenuScrollableElement *)this);
  iVar1 = EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  if ((iVar1 == 4) ||
     (iVar1 = EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar1 == 3)) {
    return;
  }
  setLevelInfo(this,*(int *)(this + 0x138));
  return;
}



/* 0x0011b91c sys::menu::MenuMapSelectorButton::buttonReady */

/* sys::menu::MenuMapSelectorButton::buttonReady() */

byte __thiscall sys::menu::MenuMapSelectorButton::buttonReady(MenuMapSelectorButton *this)

{
  if (this[0xdc] == (MenuMapSelectorButton)0x0) {
    return (byte)this[0xdb] ^ 1;
  }
  return 0;
}



/* 0x0011b930 sys::menu::MenuMapSelectorButton::gotMsgZoomPic */

/* sys::menu::MenuMapSelectorButton::gotMsgZoomPic(sys::msg::MsgZoomPic const&) */

void sys::menu::MenuMapSelectorButton::gotMsgZoomPic(MsgZoomPic *param_1)

{
  *(undefined4 *)(param_1 + 0xe0) = 0;
  param_1[0xdc] = (MsgZoomPic)0x1;
  param_1[0xdb] = (MsgZoomPic)0x0;
  return;
}



/* 0x0011b944 sys::menu::MenuMapSelectorButton::gotMsgOnMenuLoad */

/* sys::menu::MenuMapSelectorButton::gotMsgOnMenuLoad(sys::msg::MsgOnMenuLoad const&) */

void sys::menu::MenuMapSelectorButton::gotMsgOnMenuLoad(MsgOnMenuLoad *param_1)

{
  *(undefined4 *)(param_1 + 0xe0) = 0;
  param_1[0xdb] = (MsgOnMenuLoad)0x1;
  param_1[0xdc] = (MsgOnMenuLoad)0x0;
  return;
}



/* 0x0011b958 sys::menu::MenuMapSelectorButton::~MenuMapSelectorButton */

/* sys::menu::MenuMapSelectorButton::~MenuMapSelectorButton() */

MenuMapSelectorButton * __thiscall
sys::menu::MenuMapSelectorButton::~MenuMapSelectorButton(MenuMapSelectorButton *this)

{
  *(undefined ***)this = &PTR__MenuMapSelectorButton_1_00237dc8;
  if (*(int **)(this + 0xe4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xe4) + 4))();
  }
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  return this;
}



/* 0x0011b98c sys::menu::MenuMapSelectorButton::~MenuMapSelectorButton */

/* sys::menu::MenuMapSelectorButton::~MenuMapSelectorButton() */

MenuMapSelectorButton * __thiscall
sys::menu::MenuMapSelectorButton::~MenuMapSelectorButton(MenuMapSelectorButton *this)

{
  ~MenuMapSelectorButton(this);
  operator_delete(this);
  return this;
}



/* 0x0011b9a0 sys::menu::MenuMapSelectorButton::tick */

/* sys::menu::MenuMapSelectorButton::tick(float) */

void sys::menu::MenuMapSelectorButton::tick(float param_1)

{
  MenuButtonElement *in_r0;
  float in_r1;
  uint uVar1;
  float fVar2;
  
  MenuButtonElement::tick(in_r0,param_1);
  if (in_r0[0xdb] == (MenuButtonElement)0x0) {
    if (in_r0[0xdc] == (MenuButtonElement)0x0) {
      return;
    }
    fVar2 = (in_r1 + *(float *)(in_r0 + 0xe0)) * 5.0;
    *(float *)(in_r0 + 0xe0) = in_r1 + *(float *)(in_r0 + 0xe0);
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
  }
  else {
    fVar2 = (in_r1 + *(float *)(in_r0 + 0xe0)) * 5.0;
    *(float *)(in_r0 + 0xe0) = in_r1 + *(float *)(in_r0 + 0xe0);
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
    if (in_r0[0xdc] == (MenuButtonElement)0x0) goto LAB_0012b9e8;
  }
  fVar2 = 1.0 - fVar2;
LAB_0012b9e8:
  uVar1 = (int)(fVar2 * 255.0) & 0xff;
  (**(code **)(**(int **)(in_r0 + 0x94) + 0x14))(*(int **)(in_r0 + 0x94),0xff,0xff,0xff,uVar1);
  (**(code **)(**(int **)(in_r0 + 0xe4) + 0x1c))(*(int **)(in_r0 + 0xe4),0xff,0xff,0xff,uVar1);
  if (1.0 <= fVar2) {
    in_r0[0xdb] = (MenuButtonElement)0x0;
    in_r0[0xdc] = (MenuButtonElement)0x0;
  }
  return;
}



/* 0x0011babc sys::menu::MenuMapSelectorButton::MenuMapSelectorButton */

/* sys::menu::MenuMapSelectorButton::MenuMapSelectorButton(sys::menu::EntityMenu*,
   menuMapSelectorButton const&) */

MenuMapSelectorButton * __thiscall
sys::menu::MenuMapSelectorButton::MenuMapSelectorButton
          (MenuMapSelectorButton *this,EntityMenu *param_1,menuMapSelectorButton *param_2)

{
  void *pvVar1;
  MenuSpriteElement *this_00;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 local_70;
  undefined4 local_6c;
  code *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  code *local_58;
  undefined4 local_54;
  MenuMapSelectorButton *local_50;
  code *local_4c;
  undefined4 local_48;
  MenuMapSelectorButton *local_44;
  code *local_40;
  undefined4 local_3c;
  
  MenuButtonElement::MenuButtonElement((MenuButtonElement *)this,param_1,(menuButton *)param_2);
  iVar3 = *(int *)(this + 4);
  *(undefined4 *)(this + 0xe0) = 0;
  this[0xdb] = (MenuMapSelectorButton)0x0;
  this[0xdc] = (MenuMapSelectorButton)0x0;
  *(undefined ***)this = &PTR__MenuMapSelectorButton_1_00237dc8;
  pvVar1 = operator_new(0x14);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = 0;
  }
  FUN_001c8e28(pvVar1,this + 0x14);
  local_64 = 0;
  local_68 = gotMsgZoomPic + 1;
  local_4c = gotMsgZoomPic + 1;
  local_40 = gotMsgZoomPic + 1;
  local_3c = 0;
  local_48 = 0;
  local_50 = this;
  MsgReceiver::AddGeneralListener
            (&local_70,iVar3 + 0x88,this + 0x10,Msg<sys::msg::MsgZoomPic>::myid,&local_50,pvVar1,0);
  *(undefined4 *)((int)pvVar1 + 0xc) = local_6c;
  *(undefined4 *)((int)pvVar1 + 8) = local_70;
  *(int *)((int)pvVar1 + 0x10) = iVar3 + 0x88;
  pvVar1 = operator_new(0x14);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = 0;
  }
  FUN_001c8e28(pvVar1,this + 0x14);
  local_54 = 0;
  local_58 = gotMsgOnMenuLoad + 1;
  local_3c = 0;
  local_40 = gotMsgOnMenuLoad + 1;
  local_44 = this;
  MsgReceiver::AddGeneralListener
            (&local_60,param_1 + 0x88,this + 0x10,Msg<sys::msg::MsgOnMenuLoad>::myid,&local_44,
             pvVar1,0);
  *(undefined4 *)((int)pvVar1 + 0xc) = local_5c;
  *(undefined4 *)((int)pvVar1 + 8) = local_60;
  *(EntityMenu **)((int)pvVar1 + 0x10) = param_1 + 0x88;
  (**(code **)(**(int **)(this + 0x94) + 0x14))(*(int **)(this + 0x94),0xff,0xff,0xff,0);
  this_00 = operator_new(0x9c);
  MenuSpriteElement::MenuSpriteElement(this_00,param_1,(menuSprite *)(param_2 + 0xd0));
  *(MenuSpriteElement **)(this + 0xe4) = this_00;
  iVar3 = *(int *)(param_2 + 0x124);
  uVar6 = iVar3 - 1;
  if ((int)uVar6 < 1) goto LAB_0012bcbc;
  if ((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) < 0) {
    uVar4 = 1;
  }
  else {
    iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar2 == 0) {
      uVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
    }
    else {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
      uVar4 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
    }
  }
  if (uVar6 < (uint)((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._56_4_ -
                          SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_) >> 3))
  {
    fVar8 = *(float *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._52_4_ +
                      uVar6 * 8);
  }
  else {
    fVar8 = 0.0;
  }
  if ((uVar4 == 0) &&
     (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar2 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_0023c000);
  }
  if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
    piVar7 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x8c);
  }
  else {
    piVar7 = (int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0x98);
  }
  fVar9 = *(float *)(*piVar7 + uVar6 * 0x2c + 0xc);
  if ((int)uVar6 < 0x11) {
LAB_0012bc60:
    cVar5 = '\0';
  }
  else {
    iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    uVar4 = iVar3 - 0x11;
    if (uVar4 < (uint)(*(int *)(iVar2 + 0x38) - *(int *)(iVar2 + 0x34) >> 3)) {
      fVar10 = *(float *)(*(int *)(iVar2 + 0x34) + uVar4 * 8);
    }
    else {
      fVar10 = 0.0;
    }
    iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') {
      piVar7 = (int *)(iVar3 + 0x8c);
    }
    else {
      piVar7 = (int *)(iVar3 + 0x98);
    }
    if (*(float *)(uVar6 * 0x2c + *piVar7 + -0x2b4) <= fVar10) goto LAB_0012bc60;
    iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    cVar5 = *(char *)(iVar3 + 0xd4);
  }
  if (fVar8 < fVar9) {
    (**(code **)(**(int **)(this + 0x94) + 0x10))(*(int **)(this + 0x94),0);
    if ((-1 < (int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f)) &&
       (iVar3 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar3 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] != '\0') {
      MenuElement::enable((MenuElement *)this,false);
    }
    if (cVar5 == '\0') {
      return this;
    }
    (**(code **)(**(int **)(this + 0xe4) + 0xc))(*(int **)(this + 0xe4),0);
    return this;
  }
  this_00 = *(MenuSpriteElement **)(this + 0xe4);
LAB_0012bcbc:
  (**(code **)(*(int *)this_00 + 0xc))(this_00,0);
  return this;
}



/* 0x0011be58 sys::menu::MenuOptionCheckBox::~MenuOptionCheckBox */

/* sys::menu::MenuOptionCheckBox::~MenuOptionCheckBox() */

MenuOptionCheckBox * __thiscall
sys::menu::MenuOptionCheckBox::~MenuOptionCheckBox(MenuOptionCheckBox *this)

{
  *(undefined ***)this = &PTR__MenuOptionCheckBox_1_00237e20;
  MenuCheckBox::~MenuCheckBox((MenuCheckBox *)this);
  return this;
}



/* 0x0011be74 sys::menu::MenuOptionCheckBox::~MenuOptionCheckBox */

/* sys::menu::MenuOptionCheckBox::~MenuOptionCheckBox() */

MenuOptionCheckBox * __thiscall
sys::menu::MenuOptionCheckBox::~MenuOptionCheckBox(MenuOptionCheckBox *this)

{
  ~MenuOptionCheckBox(this);
  operator_delete(this);
  return this;
}



/* 0x0011bec8 sys::menu::MenuOptionCheckBox::MenuOptionCheckBox */

/* sys::menu::MenuOptionCheckBox::MenuOptionCheckBox(sys::menu::EntityMenu*, menuOptionCheckbox
   const&) */

MenuOptionCheckBox * __thiscall
sys::menu::MenuOptionCheckBox::MenuOptionCheckBox
          (MenuOptionCheckBox *this,EntityMenu *param_1,menuOptionCheckbox *param_2)

{
  uint uVar1;
  int iVar2;
  
  MenuCheckBox::MenuCheckBox((MenuCheckBox *)this,param_1,(menuCheckbox *)param_2);
  *(undefined ***)this = &PTR__MenuOptionCheckBox_1_00237e20;
  iVar2 = *(int *)(param_2 + 0x178);
  *(int *)(this + 0xf0) = iVar2;
  if (iVar2 == 0) {
    if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
    *(uint *)(this + 0xdc) = (uint)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x11]
    ;
  }
  else if (iVar2 == 1) {
    if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
    *(uint *)(this + 0xdc) = (uint)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x10]
    ;
  }
  else if (iVar2 == 2) {
    if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
    uVar1 = PersistentData::dragControls();
    *(uint *)(this + 0xdc) = (uVar1 ^ 1) & 0xff;
  }
  else if (iVar2 == 9) {
    *(uint *)(this + 0xdc) = (uint)game::Global_IsSpeedUp;
  }
  else if (iVar2 == 10) {
    if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                                    &PTR__MenuOptionCheckBox_1_00237e20), iVar2 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
    *(uint *)(this + 0xdc) = (uint)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x2a]
    ;
  }
  MenuCheckBox::setActiveOption((int)this);
  return this;
}



/* 0x0011c0a0 sys::menu::MenuOptionCheckBox::swapState */

/* sys::menu::MenuOptionCheckBox::swapState() */

void sys::menu::MenuOptionCheckBox::swapState(void)

{
  MenuCheckBox *in_r0;
  int iVar1;
  float fVar2;
  float extraout_s0;
  float extraout_s0_00;
  
  fVar2 = (float)MenuCheckBox::swapState(in_r0);
  iVar1 = *(int *)(in_r0 + 0xf0);
  if (iVar1 == 0) {
    if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       fVar2 = extraout_s0, iVar1 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      fVar2 = (float)FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                                  PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
    SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x11] = *(int *)(in_r0 + 0xdc) == 1;
    if ((bool)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x11]) {
      audio::SoundManager::SetMasterVolume
                (fVar2,SUB41(Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,0));
    }
    else {
      audio::SoundManager::SetMasterVolume
                (fVar2,SUB41(Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,0));
    }
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
           (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                                       ), iVar1 != 0)) {
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                       PersistentData::~PersistentData + 1,&DAT_0023c000);
        }
        SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x24] =
             *(int *)(in_r0 + 0xdc) != 1;
        return;
      }
      if (iVar1 != 10) {
        return;
      }
      if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
         (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
         iVar1 != 0)) {
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     PersistentData::~PersistentData + 1,&DAT_0023c000);
      }
      *(undefined4 *)(in_r0 + 0xdc) = 1;
      SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x2a] = 1;
      PersistentData::save
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0xac))
                (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
      return;
    }
    if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       fVar2 = extraout_s0_00, iVar1 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      fVar2 = (float)FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                                  PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
    SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x10] = *(int *)(in_r0 + 0xdc) == 1;
    if ((bool)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0x10]) {
      audio::SoundManager::SetMasterVolume
                (fVar2,SUB41(Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,0));
    }
    else {
      audio::SoundManager::SetMasterVolume
                (fVar2,SUB41(Singleton<sys::audio::SoundManager>::_GetHiddenPtr()::_instance,0));
    }
  }
  PersistentData::save
            ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
  return;
}



/* 0x0011c290 sys::menu::MenuOptionRadio::tick */

/* sys::menu::MenuOptionRadio::tick(float) */

void sys::menu::MenuOptionRadio::tick(float param_1)

{
  int iVar1;
  int in_r0;
  int iVar2;
  uint uVar3;
  
  MenuElement::tick(param_1);
  iVar2 = *(int *)(in_r0 + 0xa4);
  if ((uint)(*(int *)(in_r0 + 0xa8) - iVar2) >> 2 != 0) {
    uVar3 = 0;
    do {
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      (**(code **)(**(int **)(iVar2 + iVar1) + 0x10))();
      iVar2 = *(int *)(in_r0 + 0xa4);
    } while (uVar3 < (uint)(*(int *)(in_r0 + 0xa8) - iVar2 >> 2));
  }
  return;
}



/* 0x0011c3bc sys::menu::MenuOptionRadio::setRadioIndex */

/* sys::menu::MenuOptionRadio::setRadioIndex(int) */

void __thiscall sys::menu::MenuOptionRadio::setRadioIndex(MenuOptionRadio *this,int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(this + 0xa4);
  if ((uint)(*(int *)(this + 0xa8) - iVar1) >> 2 != 0) {
    uVar2 = 0;
    do {
      if (uVar2 == param_1) {
        iVar1 = *(int *)(iVar1 + param_1 * 4);
      }
      else {
        iVar1 = *(int *)(iVar1 + uVar2 * 4);
      }
      MenuCheckBox::setActiveOption(iVar1);
      iVar1 = *(int *)(this + 0xa4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(this + 0xa8) - iVar1 >> 2));
  }
  if ((SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f < 0) ||
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar1 == 0)) {
    SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._28_4_ = param_1;
    PersistentData::save
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    return;
  }
  PersistentData::PersistentData
            ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
  __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
  FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
               PersistentData::~PersistentData + 1,&DAT_0023c000);
  SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._28_4_ = param_1;
  PersistentData::save
            ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
  return;
}



/* 0x0011c47c sys::menu::MenuOptionRadio::GotMsgPopupTextResult */

/* sys::menu::MenuOptionRadio::GotMsgPopupTextResult(sys::msg::MsgPopupTextResult const&) */

void __thiscall
sys::menu::MenuOptionRadio::GotMsgPopupTextResult(MenuOptionRadio *this,MsgPopupTextResult *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  int local_24;
  int local_20;
  int local_1c;
  
  if (param_1[8] != (MsgPopupTextResult)0x0) {
    setRadioIndex(this,*(int *)(this + 0xa0));
    if ((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) < 0) {
      uVar2 = 1;
    }
    else {
      iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar4 == 0) {
        uVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
      }
      else {
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     PersistentData::~PersistentData + 1,&DAT_0023c000);
        uVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
      }
    }
    if (*(uint *)(this + 0xa0) < 4) {
      SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[*(uint *)(this + 0xa0) + 0x25] = 1
      ;
    }
    if ((uVar2 == 0) &&
       (iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar4 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
    PersistentData::save
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (*(int *)(this + 0xa0) == 1) {
      iVar4 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
      pcVar3 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x24);
      FUN_001ec568(&local_24,"mailinglist@bigbluebubble.com",auStack_34);
      uVar1 = localization::LocalizationManager::getText
                        (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                         _instance,"UNLOCKFLAME_EMAIL_SUBJECT");
      FUN_001ec568(&local_20,uVar1,auStack_30);
      uVar1 = localization::LocalizationManager::getText
                        (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                         _instance,"UNLOCKFLAME_EMAIL_TEXT");
      FUN_001ec568(&local_1c,uVar1,auStack_2c);
      (*pcVar3)(iVar4,&local_24,&local_20,&local_1c);
      FUN_001eb408(local_1c + -0xc,auStack_28);
      FUN_001eb408(local_20 + -0xc,&local_1c);
      FUN_001eb408(local_24 + -0xc,&local_1c);
    }
  }
  return;
}



/* 0x0011c7c8 sys::menu::MenuOptionRadio::GotMsgSwapCheckbox */

/* sys::menu::MenuOptionRadio::GotMsgSwapCheckbox(sys::msg::MsgSwapCheckbox const&) */

void __thiscall
sys::menu::MenuOptionRadio::GotMsgSwapCheckbox(MenuOptionRadio *this,MsgSwapCheckbox *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  size_t __n;
  uint uVar8;
  code *pcVar9;
  void *__s1;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int local_34;
  int local_30;
  int local_2c [2];
  
  piVar7 = *(int **)(this + 0xa4);
  iVar2 = *(int *)(this + 0xa8) - (int)piVar7 >> 2;
  if (iVar2 == 0) {
    return;
  }
  __s1 = *(void **)(param_1 + 8);
  uVar8 = iVar2 - 1U & 7;
  __n = *(size_t *)((int)__s1 + -0xc);
  if ((*(size_t *)((int)*(void **)(*piVar7 + 0x60) + -0xc) == __n) &&
     (iVar5 = memcmp(__s1,*(void **)(*piVar7 + 0x60),__n), iVar6 = 0, iVar5 == 0)) {
LAB_0012c94c:
    *(int *)(this + 0xa0) = iVar6;
    iVar5 = iVar6;
    if (iVar6 == 0) goto LAB_0012ca0a;
  }
  else {
    iVar5 = 1;
    if (iVar2 == 1) {
      return;
    }
    if (uVar8 == 0) {
LAB_0012c8ae:
      while ((*(size_t *)((int)*(void **)(piVar7[1] + 0x60) + -0xc) != __n ||
             (iVar4 = memcmp(__s1,*(void **)(piVar7[1] + 0x60),__n), iVar6 = iVar5, iVar4 != 0))) {
        iVar6 = iVar5 + 1;
        if ((*(size_t *)((int)*(void **)(piVar7[2] + 0x60) + -0xc) == __n) &&
           (iVar4 = memcmp(__s1,*(void **)(piVar7[2] + 0x60),__n), iVar4 == 0)) break;
        iVar6 = iVar5 + 2;
        if ((*(size_t *)((int)*(void **)(piVar7[3] + 0x60) + -0xc) == __n) &&
           (iVar4 = memcmp(__s1,*(void **)(piVar7[3] + 0x60),__n), iVar4 == 0)) break;
        iVar6 = iVar5 + 3;
        if ((*(size_t *)((int)*(void **)(piVar7[4] + 0x60) + -0xc) == __n) &&
           (iVar4 = memcmp(__s1,*(void **)(piVar7[4] + 0x60),__n), iVar4 == 0)) break;
        iVar6 = iVar5 + 4;
        if ((*(size_t *)((int)*(void **)(piVar7[5] + 0x60) + -0xc) == __n) &&
           (iVar4 = memcmp(__s1,*(void **)(piVar7[5] + 0x60),__n), iVar4 == 0)) break;
        iVar6 = iVar5 + 5;
        if ((*(size_t *)((int)*(void **)(piVar7[6] + 0x60) + -0xc) == __n) &&
           (iVar4 = memcmp(__s1,*(void **)(piVar7[6] + 0x60),__n), iVar4 == 0)) break;
        iVar6 = iVar5 + 6;
        if ((*(size_t *)((int)*(void **)(piVar7[7] + 0x60) + -0xc) == __n) &&
           (iVar4 = memcmp(__s1,*(void **)(piVar7[7] + 0x60),__n), iVar4 == 0)) break;
        piVar1 = piVar7 + 8;
        iVar6 = iVar5 + 7;
        piVar7 = piVar7 + 8;
        if ((*(size_t *)((int)*(void **)(*piVar1 + 0x60) + -0xc) == __n) &&
           (iVar4 = memcmp(__s1,*(void **)(*piVar1 + 0x60),__n), iVar4 == 0)) break;
        iVar5 = iVar5 + 8;
        if (iVar5 == iVar2) {
          return;
        }
      }
      goto LAB_0012c94c;
    }
    if (uVar8 == 1) {
LAB_0012c898:
      piVar7 = piVar7 + 1;
      if ((*(size_t *)((int)*(void **)(*piVar7 + 0x60) + -0xc) == __n) &&
         (iVar4 = memcmp(__s1,*(void **)(*piVar7 + 0x60),__n), iVar6 = iVar5, iVar4 == 0))
      goto LAB_0012c94c;
      iVar5 = iVar5 + 1;
      if (iVar5 == iVar2) {
        return;
      }
      goto LAB_0012c8ae;
    }
    if (uVar8 == 2) {
LAB_0012c886:
      piVar7 = piVar7 + 1;
      if ((*(size_t *)((int)*(void **)(*piVar7 + 0x60) + -0xc) == __n) &&
         (iVar4 = memcmp(__s1,*(void **)(*piVar7 + 0x60),__n), iVar6 = iVar5, iVar4 == 0))
      goto LAB_0012c94c;
      iVar5 = iVar5 + 1;
      goto LAB_0012c898;
    }
    if (uVar8 == 3) {
LAB_0012c874:
      piVar7 = piVar7 + 1;
      if ((*(size_t *)((int)*(void **)(*piVar7 + 0x60) + -0xc) == __n) &&
         (iVar4 = memcmp(__s1,*(void **)(*piVar7 + 0x60),__n), iVar6 = iVar5, iVar4 == 0))
      goto LAB_0012c94c;
      iVar5 = iVar5 + 1;
      goto LAB_0012c886;
    }
    if (uVar8 == 4) {
LAB_0012c862:
      piVar7 = piVar7 + 1;
      if ((*(size_t *)((int)*(void **)(*piVar7 + 0x60) + -0xc) == __n) &&
         (iVar4 = memcmp(__s1,*(void **)(*piVar7 + 0x60),__n), iVar6 = iVar5, iVar4 == 0))
      goto LAB_0012c94c;
      iVar5 = iVar5 + 1;
      goto LAB_0012c874;
    }
    if (uVar8 == 5) {
LAB_0012c850:
      piVar7 = piVar7 + 1;
      if ((*(size_t *)((int)*(void **)(*piVar7 + 0x60) + -0xc) == __n) &&
         (iVar4 = memcmp(__s1,*(void **)(*piVar7 + 0x60),__n), iVar6 = iVar5, iVar4 == 0))
      goto LAB_0012c94c;
      iVar5 = iVar5 + 1;
      goto LAB_0012c862;
    }
    if (uVar8 == 6) {
LAB_0012c83e:
      piVar7 = piVar7 + 1;
      if ((*(size_t *)((int)*(void **)(*piVar7 + 0x60) + -0xc) == __n) &&
         (iVar4 = memcmp(__s1,*(void **)(*piVar7 + 0x60),__n), iVar6 = iVar5, iVar4 == 0))
      goto LAB_0012c94c;
      iVar5 = iVar5 + 1;
      goto LAB_0012c850;
    }
    piVar7 = piVar7 + 1;
    if ((*(size_t *)((int)*(void **)(*piVar7 + 0x60) + -0xc) != __n) ||
       (iVar6 = memcmp(__s1,*(void **)(*piVar7 + 0x60),__n), iVar6 != 0)) {
      iVar5 = 2;
      goto LAB_0012c83e;
    }
    *(undefined4 *)(this + 0xa0) = 1;
  }
  if (iVar5 == 1) {
    iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    uVar8 = *(uint *)(this + 0xa0);
    if ((uVar8 < 4) && (*(char *)(iVar2 + uVar8 + 0x25) != '\0')) {
LAB_0012cb6a:
      setRadioIndex(this,uVar8);
      return;
    }
    iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
    pcVar9 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x54);
    uVar3 = localization::LocalizationManager::getText
                      (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance
                       ,"UNLOCK_FLAME_1");
    FUN_001ec568(&local_34,uVar3,auStack_44);
    FUN_001ec568(&local_30,&DAT_002141ec,auStack_40);
    FUN_001ec568(local_2c,&DAT_002141ec,auStack_3c);
    (*pcVar9)(iVar2,&local_34,1,&local_30,local_2c);
  }
  else if (iVar5 == 2) {
    iVar2 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    uVar8 = *(uint *)(this + 0xa0);
    if ((uVar8 < 4) && (*(char *)(iVar2 + uVar8 + 0x25) != '\0')) goto LAB_0012cb6a;
    iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
    pcVar9 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x54);
    uVar3 = localization::LocalizationManager::getText
                      (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance
                       ,"UNLOCK_FLAME_3");
    FUN_001ec568(&local_34,uVar3,auStack_44);
    FUN_001ec568(&local_30,&DAT_002141ec,auStack_40);
    FUN_001ec568(local_2c,&DAT_002141ec,auStack_3c);
    (*pcVar9)(iVar2,&local_34,1,&local_30,local_2c);
  }
  else {
    if (iVar5 == 3) {
LAB_0012ca0a:
      setRadioIndex(this,iVar5);
      return;
    }
    if (iVar5 != 4) {
      return;
    }
    iVar2 = (**(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x30))
                      (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4);
    if (iVar2 != 0) {
      setRadioIndex(this,*(int *)(this + 0xa0));
      return;
    }
    iVar2 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4;
    pcVar9 = *(code **)(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4) + 0x54);
    uVar3 = localization::LocalizationManager::getText
                      (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::_instance
                       ,"UNLOCK_FLAME_5");
    FUN_001ec568(&local_34,uVar3,auStack_44);
    FUN_001ec568(&local_30,&DAT_002141ec,auStack_40);
    FUN_001ec568(local_2c,&DAT_002141ec,auStack_3c);
    (*pcVar9)(iVar2,&local_34,1,&local_30,local_2c);
  }
  FUN_001eb408(local_2c[0] + -0xc,auStack_38);
  FUN_001eb408(local_30 + -0xc,local_2c);
  FUN_001eb408(local_34 + -0xc,local_2c);
  return;
}



/* 0x0011cd90 sys::menu::MenuOptionRadio::MenuOptionRadio */

/* sys::menu::MenuOptionRadio::MenuOptionRadio(sys::menu::EntityMenu*, menuOptionRadio const&) */

MenuOptionRadio * __thiscall
sys::menu::MenuOptionRadio::MenuOptionRadio
          (MenuOptionRadio *this,EntityMenu *param_1,menuOptionRadio *param_2)

{
  void *pvVar1;
  MenuCheckBox *this_00;
  Flame *pFVar2;
  MenuOptionRadio *pMVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  Gfx *pGVar8;
  vector<game::Flame*,std::allocator<game::Flame*>> *this_01;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar9;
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
  SpriteColor local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  code *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  code *local_50;
  undefined4 local_4c;
  MenuOptionRadio *local_48;
  code *local_44;
  undefined4 local_40;
  MenuOptionRadio *local_3c;
  code *local_38;
  
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)param_2);
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined ***)this = &PTR__MenuOptionRadio_1_00237e78;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  pvVar1 = operator_new(0x14);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = 0;
  }
  FUN_001c8e28(pvVar1,this + 0x14);
  local_5c = 0;
  local_60 = GotMsgSwapCheckbox + 1;
  local_44 = GotMsgSwapCheckbox + 1;
  local_40 = 0;
  local_48 = this;
  MsgReceiver::AddGeneralListener
            (&local_68,param_1 + 0x88,this + 0x10,Msg<sys::msg::MsgSwapCheckbox>::myid,&local_48,
             pvVar1,0);
  *(EntityMenu **)((int)pvVar1 + 0x10) = param_1 + 0x88;
  *(undefined4 *)((int)pvVar1 + 0xc) = local_64;
  *(undefined4 *)((int)pvVar1 + 8) = local_68;
  iVar7 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar1 = operator_new(0x14);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = 0;
  }
  FUN_001c8e28(pvVar1,this + 0x14);
  local_4c = 0;
  local_50 = GotMsgPopupTextResult + 1;
  local_38 = GotMsgPopupTextResult + 1;
  local_3c = this;
  MsgReceiver::AddGeneralListener
            (&local_58,iVar7,this + 0x10,Msg<sys::msg::MsgPopupTextResult>::myid,&local_3c,pvVar1,0)
  ;
  *(int *)((int)pvVar1 + 0x10) = iVar7;
  *(undefined4 *)((int)pvVar1 + 0xc) = local_54;
  *(undefined4 *)((int)pvVar1 + 8) = local_58;
  iVar7 = *(int *)(param_2 + 0x34);
  if ((*(int *)(param_2 + 0x38) - iVar7 >> 2) * -0x2b1da461 != 0) {
    iVar6 = 0;
    uVar5 = 0;
    do {
      this_00 = operator_new(0xf0);
      MenuCheckBox::MenuCheckBox(this_00,param_1,(menuCheckbox *)(iVar7 + iVar6));
      puVar4 = *(undefined4 **)(this + 0xa8);
      local_3c = (MenuOptionRadio *)this_00;
      if (puVar4 == *(undefined4 **)(this + 0xac)) {
        std::vector<sys::menu::MenuCheckBox*,std::allocator<sys::menu::MenuCheckBox*>>::
        _M_insert_aux((vector<sys::menu::MenuCheckBox*,std::allocator<sys::menu::MenuCheckBox*>> *)
                      (this + 0xa4),puVar4,&local_3c);
      }
      else {
        iVar7 = 0;
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = this_00;
          iVar7 = *(int *)(this + 0xa8);
        }
        *(int *)(this + 0xa8) = iVar7 + 4;
      }
      puVar4 = *(undefined4 **)(this + 0xb4);
      if (puVar4 == *(undefined4 **)(this + 0xb8)) {
        std::vector<OPTION_ID,std::allocator<OPTION_ID>>::_M_insert_aux
                  ((vector<OPTION_ID,std::allocator<OPTION_ID>> *)(this + 0xb0),puVar4,
                   *(int *)(param_2 + 0x34) + iVar6 + 0x178);
      }
      else {
        iVar7 = 0;
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *(undefined4 *)(*(int *)(param_2 + 0x34) + iVar6 + 0x178);
          iVar7 = *(int *)(this + 0xb4);
        }
        *(int *)(this + 0xb4) = iVar7 + 4;
      }
      pvVar1 = *(void **)(*(int *)(*(int *)(this + 0xa4) + uVar5 * 4) + 0xec);
      MsgReceiver::RemoveListener
                (*(MsgReceiver **)((int)pvVar1 + 0x10),(MsgReceiver_RListenId *)((int)pvVar1 + 8));
      FUN_001c8e38(pvVar1);
      operator_delete(pvVar1);
      puVar4 = *(undefined4 **)(param_1 + 0x1c);
      local_6c = *(undefined4 *)(*(int *)(this + 0xa4) + uVar5 * 4);
      if (puVar4 == *(undefined4 **)(param_1 + 0x20)) {
        std::vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>>::_M_insert_aux
                  ((vector<sys::menu::MenuElement*,std::allocator<sys::menu::MenuElement*>> *)
                   (param_1 + 0x18),puVar4,&local_6c);
      }
      else {
        iVar7 = 0;
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = local_6c;
          iVar7 = *(int *)(param_1 + 0x1c);
        }
        *(int *)(param_1 + 0x1c) = iVar7 + 4;
      }
      iVar7 = *(int *)(param_2 + 0x34);
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + 0x17c;
    } while (uVar5 < (uint)((*(int *)(param_2 + 0x38) - iVar7 >> 2) * -0x2b1da461));
  }
  this[0xbc] = (MenuOptionRadio)0x0;
  iVar7 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  MenuCheckBox::setActiveOption(*(int *)(*(int *)(this + 0xa4) + *(int *)(iVar7 + 0x1c) * 4));
  iVar7 = EngineBase::GetPlatform
                    ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
  fVar9 = extraout_s0;
  if (iVar7 != 1) {
    EngineBase::GetPlatform((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    fVar9 = extraout_s0_00;
  }
  iVar7 = *(int *)(param_2 + 0x40);
  if (iVar7 == *(int *)(param_2 + 0x44)) {
    iVar7 = EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    fVar9 = extraout_s0_02;
    if (iVar7 != 4) {
      EngineBase::GetPlatform
                ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
      fVar9 = extraout_s0_03;
    }
    this_01 = (vector<game::Flame*,std::allocator<game::Flame*>> *)(this + 0x94);
    local_70 = (SpriteColor)0xff;
    local_6f = 0xff;
    local_6e = 0xff;
    pMVar3 = (MenuOptionRadio *)UIScale::x(fVar9);
    local_38 = (code *)UIScale::y(extraout_s0_04);
    local_3c = pMVar3;
    pFVar2 = operator_new(0x2c);
    game::Flame::Flame(pFVar2,&local_70,(TVector *)&local_3c,extraout_s0_05,0x42ca0000,(Gfx *)0x0,
                       false);
    local_48 = (MenuOptionRadio *)pFVar2;
    fVar9 = (float)std::vector<game::Flame*,std::allocator<game::Flame*>>::push_back
                             (this_01,(Flame **)&local_48);
    local_70 = (SpriteColor)0xff;
    local_6f = 0xff;
    local_6e = 0xff;
    pMVar3 = (MenuOptionRadio *)UIScale::x(fVar9);
    local_38 = (code *)UIScale::y(extraout_s0_06);
    local_3c = pMVar3;
    pFVar2 = operator_new(0x2c);
    game::Flame::Flame(pFVar2,&local_70,(TVector *)&local_3c,extraout_s0_07,0x42ca0000,(Gfx *)0x1,
                       false);
    local_48 = (MenuOptionRadio *)pFVar2;
    fVar9 = (float)std::vector<game::Flame*,std::allocator<game::Flame*>>::push_back
                             (this_01,(Flame **)&local_48);
    local_70 = (SpriteColor)0xff;
    local_6f = 0xff;
    local_6e = 0xff;
    pMVar3 = (MenuOptionRadio *)UIScale::x(fVar9);
    local_38 = (code *)UIScale::y(extraout_s0_08);
    local_3c = pMVar3;
    pFVar2 = operator_new(0x2c);
    game::Flame::Flame(pFVar2,&local_70,(TVector *)&local_3c,extraout_s0_09,0x42ca0000,(Gfx *)0x2,
                       false);
    local_48 = (MenuOptionRadio *)pFVar2;
    fVar9 = (float)std::vector<game::Flame*,std::allocator<game::Flame*>>::push_back
                             (this_01,(Flame **)&local_48);
    local_70 = (SpriteColor)0xff;
    local_6f = 0xff;
    local_6e = 0xff;
    pMVar3 = (MenuOptionRadio *)UIScale::x(fVar9);
    local_38 = (code *)UIScale::y(extraout_s0_10);
    local_3c = pMVar3;
    pFVar2 = operator_new(0x2c);
    game::Flame::Flame(pFVar2,&local_70,(TVector *)&local_3c,extraout_s0_11,0x42ca0000,(Gfx *)0x3,
                       false);
    local_48 = (MenuOptionRadio *)pFVar2;
    fVar9 = (float)std::vector<game::Flame*,std::allocator<game::Flame*>>::push_back
                             (this_01,(Flame **)&local_48);
  }
  else if ((uint)(*(int *)(param_2 + 0x44) - iVar7) >> 4 != 0) {
    uVar5 = 0;
    do {
      local_70 = (SpriteColor)0xff;
      local_6f = 0xff;
      iVar6 = iVar7 + uVar5 * 0x10;
      local_6e = 0xff;
      local_38 = (code *)VectorSignedToFloat(*(undefined4 *)(iVar6 + 8),(byte)(in_fpscr >> 0x16) & 3
                                            );
      local_3c = (MenuOptionRadio *)
                 VectorSignedToFloat(*(undefined4 *)(iVar6 + 4),(byte)(in_fpscr >> 0x16) & 3);
      pGVar8 = *(Gfx **)(iVar7 + uVar5 * 0x10);
      iVar7 = VectorSignedToFloat(*(undefined4 *)(iVar6 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
      pFVar2 = operator_new(0x2c);
      fVar9 = (float)game::Flame::Flame(pFVar2,&local_70,(TVector *)&local_3c,extraout_s0_01,iVar7,
                                        pGVar8,false);
      puVar4 = *(undefined4 **)(this + 0x98);
      local_48 = (MenuOptionRadio *)pFVar2;
      if (puVar4 == *(undefined4 **)(this + 0x9c)) {
        fVar9 = (float)std::vector<game::Flame*,std::allocator<game::Flame*>>::_M_insert_aux
                                 ((vector<game::Flame*,std::allocator<game::Flame*>> *)(this + 0x94)
                                  ,puVar4,&local_48);
      }
      else {
        iVar7 = 0;
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = pFVar2;
          iVar7 = *(int *)(this + 0x98);
        }
        *(int *)(this + 0x98) = iVar7 + 4;
      }
      iVar7 = *(int *)(param_2 + 0x40);
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(param_2 + 0x44) - iVar7 >> 4));
  }
  iVar7 = *(int *)(this + 0x94);
  if ((uint)(*(int *)(this + 0x98) - iVar7) >> 2 != 0) {
    uVar5 = 0;
    do {
      fVar9 = (float)game::Flame::setScale(*(Flame **)(iVar7 + uVar5 * 4),fVar9);
      fVar9 = (float)game::Flame::setRotation(*(Flame **)(*(int *)(this + 0x94) + uVar5 * 4),fVar9);
      iVar7 = *(int *)(this + 0x94);
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(this + 0x98) - iVar7 >> 2));
  }
  return this;
}



/* 0x0011d31c sys::menu::MenuOptionRadio::~MenuOptionRadio */

/* sys::menu::MenuOptionRadio::~MenuOptionRadio() */

MenuOptionRadio * __thiscall sys::menu::MenuOptionRadio::~MenuOptionRadio(MenuOptionRadio *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  Flame *this_00;
  undefined1 auStack_14 [4];
  
  iVar2 = *(int *)(this + 0x94);
  iVar1 = *(int *)(this + 0x98);
  *(undefined ***)this = &PTR__MenuOptionRadio_1_00237e78;
  if ((uint)(iVar1 - iVar2) >> 2 != 0) {
    uVar3 = 0;
    do {
      this_00 = *(Flame **)(iVar2 + uVar3 * 4);
      if (this_00 != (Flame *)0x0) {
        game::Flame::~Flame(this_00);
        operator_delete(this_00);
        iVar2 = *(int *)(this + 0x94);
        iVar1 = *(int *)(this + 0x98);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(iVar1 - iVar2 >> 2));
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
  *(undefined ***)this = &PTR__MenuElement_1_00237a48;
  FUN_001eb408(*(int *)(this + 0x60) + -0xc,auStack_14);
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  MsgListener::~MsgListener((MsgListener *)(this + 0x10));
  return this;
}



/* 0x0011d3f0 sys::menu::MenuOptionRadio::~MenuOptionRadio */

/* sys::menu::MenuOptionRadio::~MenuOptionRadio() */

MenuOptionRadio * __thiscall sys::menu::MenuOptionRadio::~MenuOptionRadio(MenuOptionRadio *this)

{
  ~MenuOptionRadio(this);
  operator_delete(this);
  return this;
}



/* 0x0011d404 sys::menu::MenuPackSelectorButton::~MenuPackSelectorButton */

/* sys::menu::MenuPackSelectorButton::~MenuPackSelectorButton() */

MenuPackSelectorButton * __thiscall
sys::menu::MenuPackSelectorButton::~MenuPackSelectorButton(MenuPackSelectorButton *this)

{
  *(undefined ***)this = &PTR__MenuPackSelectorButton_1_00237eb0;
  if (*(int **)(this + 0xe0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xe0) + 4))();
  }
  if (*(int **)(this + 0xe4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xe4) + 4))();
  }
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  return this;
}



/* 0x0011d444 sys::menu::MenuPackSelectorButton::~MenuPackSelectorButton */

/* sys::menu::MenuPackSelectorButton::~MenuPackSelectorButton() */

MenuPackSelectorButton * __thiscall
sys::menu::MenuPackSelectorButton::~MenuPackSelectorButton(MenuPackSelectorButton *this)

{
  ~MenuPackSelectorButton(this);
  operator_delete(this);
  return this;
}



/* 0x0011d498 sys::menu::MenuPackSelectorButton::MenuPackSelectorButton */

/* sys::menu::MenuPackSelectorButton::MenuPackSelectorButton(sys::menu::EntityMenu*,
   menuLevelSelectorButton const&) */

MenuPackSelectorButton * __thiscall
sys::menu::MenuPackSelectorButton::MenuPackSelectorButton
          (MenuPackSelectorButton *this,EntityMenu *param_1,menuLevelSelectorButton *param_2)

{
  uint uVar1;
  GfxSprite *pGVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  int local_4c;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34 [2];
  
  MenuButtonElement::MenuButtonElement((MenuButtonElement *)this,param_1,(menuButton *)param_2);
  *(undefined ***)this = &PTR__MenuPackSelectorButton_1_00237eb0;
  uVar3 = *(uint *)(param_2 + 0xd0);
  *(uint *)(this + 0xdc) = uVar3;
  if ((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) < 0) {
    uVar1 = 1;
  }
  else {
    iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar4 == 0) {
      uVar3 = *(uint *)(this + 0xdc);
      uVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
    }
    else {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
      uVar3 = *(uint *)(this + 0xdc);
      uVar1 = SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance & 1;
    }
  }
  if (uVar3 < (uint)((int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._104_4_ -
                          SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._100_4_) >> 3)
     ) {
    fVar5 = *(float *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._100_4_ +
                      uVar3 * 8);
  }
  else {
    fVar5 = 0.0;
  }
  if (uVar1 == 0) {
    iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    if (iVar4 != 0) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
    uVar3 = *(uint *)(this + 0xdc);
  }
  iVar4 = uVar3 * 0x2c + SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._164_4_;
  if (fVar5 < *(float *)(iVar4 + 0x14)) {
    if (-1 < (int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f)) {
      iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar4 == 0) {
        iVar4 = *(int *)(this + 0xdc) * 0x2c +
                SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._164_4_;
      }
      else {
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     PersistentData::~PersistentData + 1,&DAT_0023c000);
        iVar4 = *(int *)(this + 0xdc) * 0x2c +
                SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._164_4_;
      }
    }
    if (*(float *)(iVar4 + 0x10) <= fVar5) {
      local_4c = 0x1e;
    }
    else {
      if (-1 < (int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f)) {
        iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        if (iVar4 == 0) {
          iVar4 = *(int *)(this + 0xdc) * 0x2c +
                  SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._164_4_;
        }
        else {
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                       PersistentData::~PersistentData + 1,&DAT_0023c000);
          iVar4 = *(int *)(this + 0xdc) * 0x2c +
                  SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._164_4_;
        }
      }
      if (*(float *)(iVar4 + 0xc) <= fVar5) {
        local_4c = 0x11;
      }
      else {
        local_4c = 0;
      }
    }
  }
  else {
    local_4c = 0x30;
  }
  FUN_001ec568(&local_44,"gfx/lvlsel_coins",(string *)&local_3c);
  FUN_001ec568((string *)&local_40,&DAT_002141ec,(string *)&local_38);
  pGVar2 = operator_new(0xe0);
  gfx::GfxSprite::GfxSprite(pGVar2,(string *)&local_44,(string *)&local_40);
  *(GfxSprite **)(this + 0xe0) = pGVar2;
  FUN_001eb408(local_40 + -0xc,(string *)local_34);
  FUN_001eb408(local_44 + -0xc,(string *)local_34);
  gfx::GfxSprite::SetMask
            (*(GfxSprite **)(this + 0xe0),0,0,local_4c,*(int *)(*(GfxSprite **)(this + 0xe0) + 0xa4)
            );
  (**(code **)(**(int **)(this + 0xe0) + 0x10))(*(int **)(this + 0xe0),1);
  (**(code **)(**(int **)(this + 0xe0) + 0xc))
            (*(int **)(this + 0xe0),*(float *)(*(int *)(this + 0x94) + 0x6c) - 3.0);
  (**(code **)(**(int **)(this + 0xe0) + 8))
            (*(int **)(this + 0xe0),*(undefined4 *)(*(int *)(this + 0x94) + 0x60),
             *(undefined4 *)(*(int *)(this + 0x94) + 100));
  (**(code **)(**(int **)(this + 0xe0) + 0x28))
            (*(int **)(this + 0xe0),*(undefined4 *)(*(int *)(this + 0x94) + 0x70),
             *(undefined4 *)(*(int *)(this + 0x94) + 0x74));
  FUN_001ec568((string *)&local_3c,"gfx/menus/lock",&local_44);
  FUN_001ec568((string *)&local_38,&DAT_002141ec,(string *)&local_40);
  pGVar2 = operator_new(0xe0);
  gfx::GfxSprite::GfxSprite(pGVar2,(string *)&local_3c,(string *)&local_38);
  *(GfxSprite **)(this + 0xe4) = pGVar2;
  FUN_001eb408(local_38 + -0xc,(string *)local_34);
  FUN_001eb408(local_3c + -0xc,(string *)local_34);
  (**(code **)(**(int **)(this + 0xe4) + 8))
            (*(int **)(this + 0xe4),*(float *)(*(int *)(this + 0x94) + 0x60) + 5.0,
             *(float *)(*(int *)(this + 0x94) + 100) + 5.0);
  (**(code **)(**(int **)(this + 0xe4) + 0xc))
            (*(int **)(this + 0xe4),*(float *)(*(int *)(this + 0x94) + 0x6c) - 4.0);
  (**(code **)(**(int **)(this + 0xe4) + 0x28))(*(int **)(this + 0xe4),0x3f000000,0x3f000000);
  if ((-1 < SingletonStatic<store::Store>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar4 = __cxa_guard_acquire(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance),
     iVar4 != 0)) {
    store::StoreAndroid::StoreAndroid
              ((StoreAndroid *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    SingletonStatic<store::Store>::_GetHiddenPtr()::_instance._0_4_ = &PTR__Store_1_002354c0;
    __cxa_guard_release(&SingletonStatic<store::Store>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,store::Store::~Store + 1,
                 &DAT_0023c000);
  }
  FUN_001ec568((string *)local_34,"pack_levels",(string *)&local_3c);
  iVar4 = store::StoreBase::HaveItem
                    ((StoreBase *)SingletonStatic<store::Store>::_GetHiddenPtr()::_instance,
                     (string *)local_34,*(int *)(this + 0xdc));
  FUN_001eb408(local_34[0] + -0xc,(string *)&local_38);
  if (iVar4 == 0) {
    if ((-1 < (int)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f)) &&
       (iVar4 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar4 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[0xd4] == '\0') {
      (**(code **)(**(int **)(this + 0xe4) + 0x10))(*(int **)(this + 0xe4),1);
      return this;
    }
  }
  (**(code **)(**(int **)(this + 0xe4) + 0x10))(*(int **)(this + 0xe4),0);
  return this;
}



/* 0x0011d9a0 sys::menu::MenuResizableBox::setVisible */

/* sys::menu::MenuResizableBox::setVisible(bool) */

void __thiscall sys::menu::MenuResizableBox::setVisible(MenuResizableBox *this,bool param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(this + 0xe4);
  if ((uint)(*(int *)(this + 0xe8) - iVar2) >> 2 != 0) {
    uVar3 = 0;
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



/* 0x0011da34 sys::menu::MenuResizableBox::choosePiece */

/* sys::menu::MenuResizableBox::choosePiece(int, int, int, int) */

int sys::menu::MenuResizableBox::choosePiece(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int in_stack_00000000;
  int in_stack_00000004;
  undefined1 auStack_14 [4];
  
  if (param_3 == 0 && param_4 == 0) {
    FUN_001ec568(param_1,&DAT_0021582c,auStack_14);
    return param_1;
  }
  bVar3 = param_3 == in_stack_00000000;
  uVar2 = 1 - param_4;
  if (1 < (uint)param_4) {
    uVar2 = 0;
  }
  if ((bVar3 & uVar2) != 0) {
    FUN_001ec568(param_1,&DAT_00215830,auStack_14);
    return param_1;
  }
  if ((param_3 < 1 || in_stack_00000000 <= param_3) || (uVar2 == 0)) {
    uVar2 = 1 - param_3;
    if (1 < (uint)param_3) {
      uVar2 = 0;
    }
    uVar1 = (uint)(param_4 == in_stack_00000004);
    if ((uVar2 & uVar1) != 0) {
      FUN_001ec568(param_1,&DAT_00215838,auStack_14);
      return param_1;
    }
    if (bVar3 && param_4 == in_stack_00000004) {
      FUN_001ec568(param_1,&DAT_0021583c,auStack_14);
    }
    else if ((param_3 < 1 || in_stack_00000000 <= param_3) || (uVar1 == 0)) {
      if ((uVar2 & 0 < param_4) == 0) {
        if ((bVar3 && 0 < param_4) && (param_4 < in_stack_00000004)) {
          FUN_001ec568(param_1,&DAT_00215848,auStack_14);
          return param_1;
        }
      }
      else if (param_4 < in_stack_00000004) {
        FUN_001ec568(param_1,&DAT_00215844,auStack_14);
        return param_1;
      }
      FUN_001ec568(param_1,&DAT_0021584c,auStack_14);
    }
    else {
      FUN_001ec568(param_1,&DAT_00215840,auStack_14);
    }
  }
  else {
    FUN_001ec568(param_1,&DAT_00215834,auStack_14);
  }
  return param_1;
}



/* 0x0011db58 sys::menu::MenuResizableBox::showButtonDown */

/* sys::menu::MenuResizableBox::showButtonDown() */

void sys::menu::MenuResizableBox::showButtonDown(void)

{
  int in_r0;
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if ((*(char *)(in_r0 + 0x100) != '\0') &&
     (iVar2 = *(int *)(in_r0 + 0xe4), (uint)(*(int *)(in_r0 + 0xe8) - iVar2) >> 2 != 0)) {
    uVar3 = 0;
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      (**(code **)(*piVar1 + 0x10))(piVar1,0);
      iVar2 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      (**(code **)(**(int **)(*(int *)(in_r0 + 0xf0) + iVar2) + 0x10))();
      iVar2 = *(int *)(in_r0 + 0xe4);
    } while (uVar3 < (uint)(*(int *)(in_r0 + 0xe8) - iVar2 >> 2));
  }
  return;
}



/* 0x0011dba4 sys::menu::MenuResizableBox::showButtonUp */

/* sys::menu::MenuResizableBox::showButtonUp() */

void sys::menu::MenuResizableBox::showButtonUp(void)

{
  int in_r0;
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if ((*(char *)(in_r0 + 0x100) != '\0') &&
     (iVar2 = *(int *)(in_r0 + 0xe4), (uint)(*(int *)(in_r0 + 0xe8) - iVar2) >> 2 != 0)) {
    uVar3 = 0;
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      (**(code **)(*piVar1 + 0x10))(piVar1,1);
      piVar1 = *(int **)(*(int *)(in_r0 + 0xf0) + uVar3 * 4);
      uVar3 = uVar3 + 1;
      (**(code **)(*piVar1 + 0x10))(piVar1,0);
      iVar2 = *(int *)(in_r0 + 0xe4);
    } while (uVar3 < (uint)(*(int *)(in_r0 + 0xe8) - iVar2 >> 2));
  }
  return;
}



/* 0x0011dcc4 sys::menu::MenuResizableBox::createBox */

/* sys::menu::MenuResizableBox::createBox(sys::menu::MenuTextElement const&) */

void __thiscall
sys::menu::MenuResizableBox::createBox(MenuResizableBox *this,MenuTextElement *param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  GfxSprite *pGVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar5;
  undefined4 *puVar6;
  uint in_fpscr;
  undefined4 extraout_s1;
  int iVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  undefined4 uVar14;
  int local_9c;
  int local_90;
  int local_68;
  int local_5c;
  undefined1 auStack_4c [4];
  int local_48;
  GfxSprite *local_44;
  int local_40;
  GfxSprite *local_3c;
  int local_38;
  int local_34 [2];
  
  uVar1 = *(undefined8 *)(*(int **)(param_1 + 0xa0) + 0x18);
  iVar2 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x38))();
  iVar3 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x34))();
  local_5c = (int)(float)((ulonglong)uVar1 >> 0x20) + iVar2 / 2;
  fVar8 = *(float *)(*(int *)(param_1 + 0xa0) + 0x6c) + 1.0;
  local_68 = (int)(float)uVar1 + iVar3 / 2;
  FUN_001ebff0((string *)&local_38,this + 0x98);
  FUN_001ebd3c((string *)&local_38,&DAT_0021582c,2);
  FUN_001ec568((string *)local_34,&DAT_002141ec,(string *)&local_40);
  pGVar4 = operator_new(0xe0);
  gfx::GfxSprite::GfxSprite(pGVar4,(string *)&local_38,(string *)local_34);
  FUN_001eb408(local_34[0] + -0xc,(string *)&local_3c);
  FUN_001eb408(local_38 + -0xc,(string *)local_34);
  fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(pGVar4 + 0xa4),(byte)(in_fpscr >> 0x16) & 3);
  fVar12 = (float)VectorSignedToFloat(*(undefined4 *)(pGVar4 + 0xa0),(byte)(in_fpscr >> 0x16) & 3);
  iVar13 = (int)(fVar9 * *(float *)(pGVar4 + 0x94));
  iVar11 = (int)(fVar12 * *(float *)(pGVar4 + 0x90));
  (**(code **)(*(int *)pGVar4 + 4))(pGVar4);
  fVar12 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
  fVar9 = (float)VectorSignedToFloat(iVar3 + *(int *)(this + 0xa0) + iVar11 * -2 +
                                             *(int *)(this + 0xa4),(byte)(in_fpscr >> 0x16) & 3);
  ceil((double)CONCAT44(extraout_s1,fVar9 / fVar12));
  iVar7 = VectorFloatToSigned(CONCAT44(extraout_r1,extraout_r0),3);
  iVar3 = iVar7 + 2;
  if (iVar7 << 0x1f < 0) {
    fVar9 = (float)VectorUnsignedToFloat(iVar7 + 1,(byte)(in_fpscr >> 0x16) & 3);
    local_68 = (local_68 - (int)(fVar12 * 0.5)) - iVar11 * (int)(fVar9 * 0.5);
  }
  else {
    fVar9 = (float)VectorFloatToUnsignedFixed(iVar3,0x20,1);
    local_68 = local_68 - iVar11 * (int)fVar9;
  }
  fVar12 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
  fVar9 = (float)VectorSignedToFloat(iVar2 + *(int *)(this + 0xa8) + iVar13 * -2 +
                                             *(int *)(this + 0xac),(byte)(in_fpscr >> 0x16) & 3);
  ceil((double)(fVar9 / fVar12));
  iVar7 = VectorFloatToSigned(CONCAT44(extraout_r1_00,extraout_r0_00),3);
  iVar2 = iVar7 + 2;
  if (iVar7 << 0x1f < 0) {
    fVar9 = (float)VectorUnsignedToFloat(iVar7 + 1,(byte)(in_fpscr >> 0x16) & 3);
    local_5c = (local_5c - (int)(fVar12 * 0.5)) - iVar13 * (int)(fVar9 * 0.5);
  }
  else {
    fVar9 = (float)VectorFloatToUnsignedFixed(iVar2,0x20,1);
    local_5c = local_5c - iVar13 * (int)fVar9;
  }
  if (iVar3 != 0) {
    local_90 = 0;
    do {
      if (iVar2 != 0) {
        uVar10 = VectorSignedToFloat(local_68,(byte)(in_fpscr >> 0x16) & 3);
        local_9c = local_5c;
        iVar7 = 0;
        do {
          choosePiece((int)&local_48,(int)this,local_90,iVar7);
          FUN_001ebff0((string *)&local_40,this + 0x98);
          FUN_001ebc28((string *)&local_40,&local_48);
          FUN_001ec568((string *)&local_3c,&DAT_002141ec,(string *)&local_38);
          pGVar4 = operator_new(0xe0);
          gfx::GfxSprite::GfxSprite(pGVar4,(string *)&local_40,(string *)&local_3c);
          uVar14 = VectorSignedToFloat(local_9c,(byte)(in_fpscr >> 0x16) & 3);
          local_44 = pGVar4;
          FUN_001eb408(local_3c + -0xc,(string *)local_34);
          FUN_001eb408(local_40 + -0xc,(string *)local_34);
          (**(code **)(*(int *)local_44 + 8))(local_44,uVar10,uVar14);
          (**(code **)(*(int *)local_44 + 0xc))(local_44,fVar8);
          puVar6 = *(undefined4 **)(this + 0xe8);
          if (puVar6 == *(undefined4 **)(this + 0xec)) {
            std::vector<sys::gfx::GfxSprite*,std::allocator<sys::gfx::GfxSprite*>>::_M_insert_aux
                      ((vector<sys::gfx::GfxSprite*,std::allocator<sys::gfx::GfxSprite*>> *)
                       (this + 0xe4),puVar6,&local_44);
          }
          else {
            iVar5 = 0;
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = local_44;
              iVar5 = *(int *)(this + 0xe8);
            }
            *(int *)(this + 0xe8) = iVar5 + 4;
          }
          if (this[0x100] != (MenuResizableBox)0x0) {
            FUN_001ebff0((string *)&local_38,this + 0x9c);
            FUN_001ebc28((string *)&local_38,&local_48);
            FUN_001ec568((string *)local_34,&DAT_002141ec,auStack_4c);
            pGVar4 = operator_new(0xe0);
            gfx::GfxSprite::GfxSprite(pGVar4,(string *)&local_38,(string *)local_34);
            local_3c = pGVar4;
            FUN_001eb408(local_34[0] + -0xc,(string *)&local_40);
            FUN_001eb408(local_38 + -0xc,(string *)local_34);
            (**(code **)(*(int *)local_3c + 8))(local_3c,uVar10,uVar14);
            (**(code **)(*(int *)local_3c + 0xc))(local_3c,fVar8);
            (**(code **)(*(int *)local_3c + 0x10))(local_3c,0);
            puVar6 = *(undefined4 **)(this + 0xf4);
            if (puVar6 == *(undefined4 **)(this + 0xf8)) {
              std::vector<sys::gfx::GfxSprite*,std::allocator<sys::gfx::GfxSprite*>>::_M_insert_aux
                        ((vector<sys::gfx::GfxSprite*,std::allocator<sys::gfx::GfxSprite*>> *)
                         (this + 0xf0),puVar6,(string *)&local_3c);
            }
            else {
              iVar5 = 0;
              if (puVar6 != (undefined4 *)0x0) {
                *puVar6 = local_3c;
                iVar5 = *(int *)(this + 0xf4);
              }
              *(int *)(this + 0xf4) = iVar5 + 4;
            }
          }
          iVar7 = iVar7 + 1;
          local_9c = local_9c + iVar13;
          FUN_001eb408(local_48 + -0xc,(string *)local_34);
        } while (iVar7 != iVar2);
      }
      local_90 = local_90 + 1;
      local_68 = local_68 + iVar11;
    } while (local_90 != iVar3);
  }
  return;
}



/* 0x0011e1b0 sys::menu::MenuResizableBox::MenuResizableBox */

/* sys::menu::MenuResizableBox::MenuResizableBox(sys::menu::EntityMenu*, menuResizableBox const&,
   sys::menu::MenuTextElement const&) */

MenuResizableBox * __thiscall
sys::menu::MenuResizableBox::MenuResizableBox
          (MenuResizableBox *this,EntityMenu *param_1,menuResizableBox *param_2,
          MenuTextElement *param_3)

{
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)(param_2 + 0x1c));
  *(undefined ***)this = &PTR__MenuResizableBox_1_00237f08;
  menuResizableBox::menuResizableBox((menuResizableBox *)(this + 0x94),param_2);
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  this[0x100] = (MenuResizableBox)(*(int *)(*(int *)(this + 0x9c) + -0xc) != 0);
  createBox(this,param_3);
  return this;
}



/* 0x0011e238 sys::menu::MenuResizableBox::~MenuResizableBox */

/* sys::menu::MenuResizableBox::~MenuResizableBox() */

MenuResizableBox * __thiscall sys::menu::MenuResizableBox::~MenuResizableBox(MenuResizableBox *this)

{
  MenuResizableBox *pMVar1;
  int *piVar2;
  MenuResizableBox *pMVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  MenuResizableBox *pMVar8;
  undefined1 auStack_1c [8];
  
  pvVar5 = *(void **)(this + 0xe4);
  *(undefined ***)this = &PTR__MenuResizableBox_1_00237f08;
  if ((uint)(*(int *)(this + 0xe8) - (int)pvVar5) >> 2 != 0) {
    uVar6 = 0;
    do {
      piVar2 = *(int **)((int)pvVar5 + uVar6 * 4);
      iVar7 = uVar6 * 4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
        pvVar5 = *(void **)(this + 0xe4);
      }
      *(undefined4 *)((int)pvVar5 + iVar7) = 0;
      iVar4 = *(int *)(this + 0xf0);
      if (*(int **)(iVar4 + iVar7) != (int *)0x0) {
        (**(code **)(**(int **)(iVar4 + iVar7) + 4))();
        iVar4 = *(int *)(this + 0xf0);
      }
      *(undefined4 *)(iVar4 + iVar7) = 0;
      uVar6 = uVar6 + 1;
      pvVar5 = *(void **)(this + 0xe4);
    } while (uVar6 < (uint)(*(int *)(this + 0xe8) - (int)pvVar5 >> 2));
  }
  if (*(void **)(this + 0xf0) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xf0));
    pvVar5 = *(void **)(this + 0xe4);
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  FUN_001eb408(*(int *)(this + 0xd4) + -0xc,auStack_1c);
  FUN_001eb408(*(int *)(this + 0x9c) + -0xc,auStack_1c);
  FUN_001eb408(*(int *)(this + 0x98) + -0xc,auStack_1c);
  FUN_001eb408(*(int *)(this + 0x94) + -0xc,auStack_1c);
  *(undefined ***)this = &PTR__MenuElement_1_00237a48;
  FUN_001eb408(*(int *)(this + 0x60) + -0xc,auStack_1c);
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  *(undefined ***)(this + 0x10) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x10));
  pMVar1 = this + 0x14;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pMVar3 = *(MenuResizableBox **)pMVar1;
  if (*(MenuResizableBox **)pMVar1 != pMVar1) {
    while( true ) {
      pMVar8 = *(MenuResizableBox **)pMVar3;
      operator_delete(pMVar3);
      if (pMVar8 == pMVar1) break;
      pMVar3 = pMVar8;
    }
  }
  return this;
}



/* 0x0011e3ac sys::menu::MenuResizableBox::~MenuResizableBox */

/* sys::menu::MenuResizableBox::~MenuResizableBox() */

MenuResizableBox * __thiscall sys::menu::MenuResizableBox::~MenuResizableBox(MenuResizableBox *this)

{
  ~MenuResizableBox(this);
  operator_delete(this);
  return this;
}



/* 0x0011e3c0 sys::menu::MenuScrollableElement::newMomentum */

/* sys::menu::MenuScrollableElement::newMomentum() */

void sys::menu::MenuScrollableElement::newMomentum(void)

{
  return;
}



/* 0x0011e3c4 sys::menu::MenuScrollableElement::tick */

/* sys::menu::MenuScrollableElement::tick(float) */

void __thiscall sys::menu::MenuScrollableElement::tick(MenuScrollableElement *this,float param_1)

{
  float in_r1;
  float fVar1;
  
  fVar1 = in_r1 + *(float *)(this + 0x110);
  this[0x114] = (MenuScrollableElement)0x0;
  *(undefined4 *)(this + 0xfc) = *(undefined4 *)(this + 0xf4);
  *(undefined4 *)(this + 0x100) = *(undefined4 *)(this + 0xf8);
  *(undefined4 *)(this + 0xec) = *(undefined4 *)(this + 0xe4);
  *(undefined4 *)(this + 0xf0) = *(undefined4 *)(this + 0xe8);
  *(float *)(this + 0x110) = fVar1;
  while (0.005 < fVar1) {
    (**(code **)(*(int *)this + 0x4c))(this);
    fVar1 = *(float *)(this + 0x110) - 0.005;
    this[0x114] = (MenuScrollableElement)0x1;
    *(float *)(this + 0x110) = fVar1;
  }
  this[0x120] = (MenuScrollableElement)0x1;
  return;
}



/* 0x0011e448 sys::menu::MenuScrollableElement::zeroMomentum */

/* sys::menu::MenuScrollableElement::zeroMomentum() */

void __thiscall sys::menu::MenuScrollableElement::zeroMomentum(MenuScrollableElement *this)

{
  *(undefined4 *)(this + 0xf4) = 0;
  return;
}



/* 0x0011e450 sys::menu::MenuScrollableElement::~MenuScrollableElement */

/* sys::menu::MenuScrollableElement::~MenuScrollableElement() */

MenuScrollableElement * __thiscall
sys::menu::MenuScrollableElement::~MenuScrollableElement(MenuScrollableElement *this)

{
  *(undefined ***)this = &PTR__MenuScrollableElement_1_00237f40;
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  return this;
}



/* 0x0011e46c sys::menu::MenuScrollableElement::~MenuScrollableElement */

/* sys::menu::MenuScrollableElement::~MenuScrollableElement() */

MenuScrollableElement * __thiscall
sys::menu::MenuScrollableElement::~MenuScrollableElement(MenuScrollableElement *this)

{
  ~MenuScrollableElement(this);
  operator_delete(this);
  return this;
}



/* 0x0011e480 sys::menu::MenuScrollableElement::updateMomentum */

/* sys::menu::MenuScrollableElement::updateMomentum() */

void __thiscall sys::menu::MenuScrollableElement::updateMomentum(MenuScrollableElement *this)

{
  float fVar1;
  
  fVar1 = *(float *)(this + 0xf4) * 0.99;
  *(float *)(this + 0xf4) = fVar1;
  *(float *)(this + 0xf8) = *(float *)(this + 0xf8) * 0.99;
  if ((ABS(fVar1) < 0.01) && (fVar1 != 0.0)) {
    (**(code **)(*(int *)this + 0x50))();
    return;
  }
  return;
}



/* 0x0011e4cc sys::menu::MenuScrollableElement::gotMsgTouchDownScrollable */

/* sys::menu::MenuScrollableElement::gotMsgTouchDownScrollable(sys::msg::MsgTouchDown const&) */

void __thiscall
sys::menu::MenuScrollableElement::gotMsgTouchDownScrollable
          (MenuScrollableElement *this,MsgTouchDown *param_1)

{
  int iVar1;
  uint in_fpscr;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  local_14 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
  local_18 = VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = (**(code **)(*(int *)this + 0x2c))(this,&local_18);
  if ((iVar1 != 0) && (*(char *)(*(int *)(this + 4) + 6) != '\0')) {
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    uVar3 = VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(this + 0xf4) = 0;
    *(undefined4 *)(this + 0xf8) = 0;
    this[0x120] = (MenuScrollableElement)0x0;
    uVar2 = VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(this + 0xdc) = uVar3;
    *(undefined4 *)(this + 0xec) = uVar3;
    *(undefined4 *)(this + 0xe4) = uVar3;
    *(undefined4 *)(this + 0x104) = uVar3;
    *(undefined4 *)(this + 0xe0) = uVar2;
    *(undefined4 *)(this + 0xf0) = uVar2;
    *(undefined4 *)(this + 0xe8) = uVar2;
    *(undefined4 *)(this + 0x108) = uVar2;
  }
  return;
}



/* 0x0011e584 sys::menu::MenuScrollableElement::WithinRange */

/* sys::menu::MenuScrollableElement::WithinRange(math::TVector<float, 2> const&) */

bool __thiscall
sys::menu::MenuScrollableElement::WithinRange(MenuScrollableElement *this,TVector *param_1)

{
  return SQRT((*(float *)(this + 0xdc) - *(float *)param_1) *
              (*(float *)(this + 0xdc) - *(float *)param_1) +
              (*(float *)(this + 0xe0) - *(float *)(param_1 + 4)) *
              (*(float *)(this + 0xe0) - *(float *)(param_1 + 4))) < *(float *)(this + 0x10c);
}



/* 0x0011e5c4 sys::menu::MenuScrollableElement::gotMsgTouchUpScrollable */

/* sys::menu::MenuScrollableElement::gotMsgTouchUpScrollable(sys::msg::MsgTouchUp const&) */

void __thiscall
sys::menu::MenuScrollableElement::gotMsgTouchUpScrollable
          (MenuScrollableElement *this,MsgTouchUp *param_1)

{
  int iVar1;
  uint in_fpscr;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (this[0x99] != (MenuScrollableElement)0x0) {
    local_1c = VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
    local_20 = VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
    iVar1 = WithinRange(this,(TVector *)&local_20);
    if (iVar1 == 0) {
      local_14 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
      local_18 = VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
      iVar1 = (**(code **)(*(int *)this + 0x2c))(this,&local_18);
      if (iVar1 == 0) {
        return;
      }
    }
    if (*(char *)(*(int *)(this + 4) + 6) != '\0') {
      fVar5 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3
                                        );
      fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
      *(float *)(this + 0xf8) = (fVar5 - *(float *)(this + 0x108)) * 5.0;
      *(float *)(this + 0xf4) = (fVar4 - *(float *)(this + 0x104)) * 5.0;
      (**(code **)(*(int *)this + 0x3c))(this);
      *(undefined4 *)(this + 0x104) = *(undefined4 *)(this + 0xec);
      *(undefined4 *)(this + 0x108) = *(undefined4 *)(this + 0xf0);
      *(undefined4 *)(this + 0xec) = *(undefined4 *)(this + 0xe4);
      *(undefined4 *)(this + 0xf0) = *(undefined4 *)(this + 0xe8);
      uVar2 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
      uVar3 = VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
      *(undefined4 *)(this + 0xe8) = uVar2;
      *(undefined4 *)(this + 0xe4) = uVar3;
      return;
    }
  }
  return;
}



/* 0x0011e6a4 sys::menu::MenuScrollableElement::gotMsgTouchDragScrollable */

/* sys::menu::MenuScrollableElement::gotMsgTouchDragScrollable(sys::msg::MsgTouchDrag const&) */

void __thiscall
sys::menu::MenuScrollableElement::gotMsgTouchDragScrollable
          (MenuScrollableElement *this,MsgTouchDrag *param_1)

{
  int iVar1;
  uint in_fpscr;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((this[0x99] != (MenuScrollableElement)0x0) && (*(char *)(*(int *)(this + 4) + 6) != '\0')) {
    local_1c = VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
    local_20 = VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
    iVar1 = WithinRange(this,(TVector *)&local_20);
    if (iVar1 == 0) {
      local_14 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
      local_18 = VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
      iVar1 = (**(code **)(*(int *)this + 0x2c))(this,&local_18);
      if (iVar1 == 0) {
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
    uVar2 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
    uVar3 = VectorSignedToFloat(*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(this + 0xe8) = uVar2;
    *(undefined4 *)(this + 0xe4) = uVar3;
  }
  return;
}



/* 0x0011e750 sys::menu::MenuScrollableElement::MenuScrollableElement */

/* sys::menu::MenuScrollableElement::MenuScrollableElement(sys::menu::EntityMenu*,
   menuScrollableElement const&) */

MenuScrollableElement * __thiscall
sys::menu::MenuScrollableElement::MenuScrollableElement
          (MenuScrollableElement *this,EntityMenu *param_1,menuScrollableElement *param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  MenuScrollableElement *pMVar5;
  MenuScrollableElement *pMVar6;
  int iVar7;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  MenuScrollableElement *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  MenuScrollableElement *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  MenuScrollableElement *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  MenuButtonElement::MenuButtonElement((MenuButtonElement *)this,param_1,(menuButton *)param_2);
  *(undefined4 *)(this + 0x110) = 0;
  pMVar5 = this + 0x10;
  *(undefined4 *)(this + 0x11c) = 0;
  this[0x114] = (MenuScrollableElement)0x0;
  pMVar6 = this + 0x14;
  *(undefined ***)this = &PTR__MenuScrollableElement_1_00237f40;
  this[0x120] = (MenuScrollableElement)0x0;
  iVar7 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x34;
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
  }
  FUN_001c8e28(pvVar2,pMVar6);
  local_74 = 0x40;
  local_70 = 1;
  local_30 = 0x40;
  local_2c = 1;
  local_48 = 0x40;
  local_44 = 1;
  local_4c = this;
  MsgReceiver::AddGeneralListener
            (&local_7c,iVar7,pMVar5,Msg<sys::msg::MsgTouchDown>::myid,&local_4c,pvVar2,0);
  iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(int *)((int)pvVar2 + 0x10) = iVar7;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_78;
  *(undefined4 *)((int)pvVar2 + 8) = local_7c;
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
  }
  FUN_001c8e28(pvVar2,pMVar6);
  local_64 = 0x44;
  local_60 = 1;
  local_3c = 0x44;
  local_30 = 0x44;
  local_2c = 1;
  local_38 = 1;
  local_40 = this;
  MsgReceiver::AddGeneralListener
            (&local_6c,iVar1 + 0x34,pMVar5,Msg<sys::msg::MsgTouchUp>::myid,&local_40,pvVar2,0);
  iVar7 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
  *(int *)((int)pvVar2 + 0x10) = iVar1 + 0x34;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_68;
  *(undefined4 *)((int)pvVar2 + 8) = local_6c;
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
  }
  FUN_001c8e28(pvVar2,pMVar6);
  local_54 = 0x48;
  local_50 = 1;
  local_2c = 1;
  local_30 = 0x48;
  local_34 = this;
  MsgReceiver::AddGeneralListener
            (&local_5c,iVar7 + 0x34,pMVar5,Msg<sys::msg::MsgTouchDrag>::myid,&local_34,pvVar2,0);
  *(int *)((int)pvVar2 + 0x10) = iVar7 + 0x34;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_58;
  *(undefined4 *)((int)pvVar2 + 8) = local_5c;
  uVar3 = *(undefined4 *)(this + 0x74);
  uVar4 = *(undefined4 *)(this + 0x78);
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0xe4) = uVar3;
  *(undefined4 *)(this + 0xec) = uVar3;
  *(undefined4 *)(this + 0x104) = uVar3;
  *(undefined4 *)(this + 0xdc) = uVar3;
  *(undefined4 *)(this + 0xe8) = uVar4;
  *(undefined4 *)(this + 0xf0) = uVar4;
  *(undefined4 *)(this + 0x108) = uVar4;
  *(undefined4 *)(this + 0xe0) = uVar4;
  *(float *)(this + 0x10c) =
       SQRT(*(float *)(this + 0x7c) * *(float *)(this + 0x7c) +
            *(float *)(this + 0x80) * *(float *)(this + 0x80));
  return this;
}



/* 0x0011e990 sys::menu::MenuSpriteElement::setVisible */

/* sys::menu::MenuSpriteElement::setVisible(bool) */

void sys::menu::MenuSpriteElement::setVisible(bool param_1)

{
  (**(code **)(**(int **)(param_1 + 0x94) + 0x10))();
  return;
}



/* 0x0011e9a0 sys::menu::MenuSky::~MenuSky */

/* sys::menu::MenuSky::~MenuSky() */

MenuSky * __thiscall sys::menu::MenuSky::~MenuSky(MenuSky *this)

{
  *(undefined ***)this = &PTR__MenuSky_1_00237fb0;
  MenuZoomPic::~MenuZoomPic((MenuZoomPic *)this);
  return this;
}



/* 0x0011e9bc sys::menu::MenuSky::~MenuSky */

/* sys::menu::MenuSky::~MenuSky() */

MenuSky * __thiscall sys::menu::MenuSky::~MenuSky(MenuSky *this)

{
  ~MenuSky(this);
  operator_delete(this);
  return this;
}



/* 0x0011ea10 sys::menu::MenuSky::MenuSky */

/* sys::menu::MenuSky::MenuSky(sys::menu::EntityMenu*, menuSky const&) */

MenuSky * __thiscall sys::menu::MenuSky::MenuSky(MenuSky *this,EntityMenu *param_1,menuSky *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint in_fpscr;
  float fVar3;
  
  MenuZoomPic::MenuZoomPic((MenuZoomPic *)this,param_1,(menuZoomPic *)param_2);
  iVar1 = *(int *)(this + 0x94);
  *(undefined ***)this = &PTR__MenuSky_1_00237fb0;
  *(undefined4 *)(this + 0xd8) = *(undefined4 *)(param_2 + 0xb8);
  uVar2 = *(undefined4 *)(param_2 + 0xbc);
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xdc) = uVar2;
  fVar3 = (float)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0xa0),(byte)(in_fpscr >> 0x16) & 3);
  *(int *)(this + 0xe8) = (int)(fVar3 * *(float *)(iVar1 + 0x90));
  fVar3 = (float)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0xa4),(byte)(in_fpscr >> 0x16) & 3);
  *(int *)(this + 0xec) = (int)(fVar3 * *(float *)(iVar1 + 0x94));
  return this;
}



/* 0x0011eaac sys::menu::MenuSky::tick */

/* sys::menu::MenuSky::tick(float) */

void sys::menu::MenuSky::tick(float param_1)

{
  int in_r0;
  float in_r1;
  float fVar1;
  float fVar2;
  
  MenuZoomPic::tick(param_1);
  totalTime_ = in_r1 + totalTime_;
  if (600.0 < totalTime_) {
    totalTime_ = 0.0;
  }
  fVar1 = totalTime_ * *(float *)(in_r0 + 0xd8);
  fVar2 = totalTime_ * *(float *)(in_r0 + 0xdc);
  *(float *)(in_r0 + 0xe0) = fVar1;
  *(float *)(in_r0 + 0xe4) = fVar2;
  gfx::GfxSprite::SetMask
            (*(GfxSprite **)(in_r0 + 0x94),(int)fVar1,(int)fVar2,*(int *)(in_r0 + 0xe8),
             *(int *)(in_r0 + 0xec));
  return;
}



/* 0x0011eb38 sys::menu::MenuSpriteElement::setPosition */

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



/* 0x0011eb68 sys::menu::MenuSpriteElement::tick */

/* sys::menu::MenuSpriteElement::tick(float) */

void __thiscall sys::menu::MenuSpriteElement::tick(MenuSpriteElement *this,float param_1)

{
  if (this[0x98] == (MenuSpriteElement)0x0) {
    return;
  }
  gfx::GfxSprite::animTick(*(GfxSprite **)(this + 0x94),param_1);
  return;
}



/* 0x0011eb78 sys::menu::MenuSpriteElement::playAnim */

/* sys::menu::MenuSpriteElement::playAnim(char const*) */

void __thiscall sys::menu::MenuSpriteElement::playAnim(MenuSpriteElement *this,char *param_1)

{
  bool bVar1;
  GfxSprite *this_00;
  int iVar2;
  int *piVar3;
  undefined1 auStack_1c [8];
  int local_14;
  
  this_00 = *(GfxSprite **)(this + 0x94);
  FUN_001ec568((string *)&local_14,param_1,auStack_1c);
  gfx::GfxSprite::loadAnim(this_00,(string *)&local_14);
  if ((undefined4 *)(local_14 + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_14 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_14 + -0xc));
    }
  }
  gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 0x94),0);
  this[0x98] = (MenuSpriteElement)0x1;
  return;
}



/* 0x0011ebf4 sys::menu::MenuSpriteElement::MenuSpriteElement */

/* sys::menu::MenuSpriteElement::MenuSpriteElement(sys::menu::EntityMenu*, menuSprite const&) */

void __thiscall
sys::menu::MenuSpriteElement::MenuSpriteElement
          (MenuSpriteElement *this,EntityMenu *param_1,menuSprite *param_2)

{
  bool bVar1;
  int iVar2;
  GfxSprite *this_00;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_240 [4];
  undefined1 auStack_23c [4];
  undefined1 *local_238;
  int local_234;
  int local_230;
  char acStack_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)(param_2 + 0x20));
  *(undefined ***)this = &PTR__MenuSpriteElement_1_00237fe8;
  local_238 = &DAT_00242a14;
  FUN_001ec044((string *)&local_238,param_2);
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar2 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_0023c000);
  }
  iVar2 = PersistentData::dragControls();
  if (((iVar2 != 0) &&
      (iVar2 = EngineBase::GetPlatform
                         ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
      iVar2 != 4)) &&
     (iVar2 = EngineBase::GetPlatform
                        ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4)),
     iVar2 != 3)) {
    iVar2 = FUN_001eb22c((string *)&local_238,"gfx/menus/help_menu01");
    if (iVar2 == 0) {
      FUN_001eb864((string *)&local_238,"gfx/menus/help_menu01_B",0x17);
    }
    else {
      iVar2 = FUN_001eb22c((string *)&local_238,"gfx/menus/help_menu10");
      if (iVar2 == 0) {
        FUN_001eb864((string *)&local_238,"gfx/menus/help_menu10_B",0x17);
      }
    }
  }
  iVar2 = FUN_001eb22c(param_2 + 0x44,"SPECIALHACK_potd_ad_img");
  if (iVar2 == 0) {
    if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
       (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
       iVar2 != 0)) {
      PersistentData::PersistentData
                ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                   PersistentData::~PersistentData + 1,&DAT_0023c000);
    }
    sprintf(acStack_22c,"advert_img_%i",
            *(int *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._64_4_ +
                     HACK_lastused_potd_ad_index * 0x10 + 4));
    FUN_001ec568(&local_234,acStack_22c,auStack_240);
    if (-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) {
      iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar2 != 0) {
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     PersistentData::~PersistentData + 1,&DAT_0023c000);
      }
      if (-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) {
        iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        if (iVar2 != 0) {
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                       PersistentData::~PersistentData + 1,&DAT_0023c000);
        }
        if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
           (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance
                                       ), iVar2 != 0)) {
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                       PersistentData::~PersistentData + 1,&DAT_0023c000);
        }
      }
    }
    File::CreatePathFromFilename
              ((File *)&local_230,(string *)&local_234,
               (string *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 4),
               (string *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 8),
               (string *)(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance + 0xc));
    if ((undefined4 *)(local_234 + -0xc) != &DAT_00242a08) {
      piVar3 = (int *)(local_234 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar2 < 1) {
        operator_delete((undefined4 *)(local_234 + -0xc));
      }
    }
    FUN_001ec044((string *)&local_238,(File *)&local_230);
    if ((undefined4 *)(local_230 + -0xc) != &DAT_00242a08) {
      piVar3 = (int *)(local_230 + -4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1f);
      if (iVar2 < 1) {
        operator_delete((undefined4 *)(local_230 + -0xc));
      }
    }
  }
  FUN_001ec568((string *)&local_230,&DAT_002141ec,auStack_23c);
  this_00 = operator_new(0xe0);
  gfx::GfxSprite::GfxSprite(this_00,(string *)&local_238,(string *)&local_230);
  *(GfxSprite **)(this + 0x94) = this_00;
  if ((undefined4 *)(local_230 + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_230 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete((undefined4 *)(local_230 + -0xc));
    }
    this_00 = *(GfxSprite **)(this + 0x94);
  }
  (**(code **)(*(int *)this_00 + 0x10))(this_00,*(int *)(param_2 + 0x34) == 1);
  uVar7 = VectorSignedToFloat(*(undefined4 *)(param_2 + 0x38),(byte)(in_fpscr >> 0x16) & 3);
  (**(code **)(**(int **)(this + 0x94) + 0xc))(*(int **)(this + 0x94),uVar7);
  uVar7 = VectorSignedToFloat(*(undefined4 *)(param_2 + 0x20),(byte)(in_fpscr >> 0x16) & 3);
  uVar8 = VectorSignedToFloat(*(undefined4 *)(param_2 + 0x24),(byte)(in_fpscr >> 0x16) & 3);
  (**(code **)(**(int **)(this + 0x94) + 8))(*(int **)(this + 0x94),uVar7,uVar8);
  iVar2 = FUN_001eb22c((string *)(param_2 + 4),&DAT_002141ec);
  if (iVar2 != 0) {
    uVar7 = VectorSignedToFloat(*(undefined4 *)(param_2 + 0x28),(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = *(int *)(this + 0x94);
    *(undefined1 *)(iVar2 + 0x4d) = 1;
    *(undefined4 *)(iVar2 + 0xa8) = uVar7;
    uVar7 = VectorSignedToFloat(*(undefined4 *)(param_2 + 0x2c),(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = *(int *)(this + 0x94);
    *(undefined1 *)(iVar2 + 0x4d) = 1;
    *(undefined4 *)(iVar2 + 0xac) = uVar7;
    gfx::GfxSprite::loadAnim(*(GfxSprite **)(this + 0x94),(string *)(param_2 + 4));
    gfx::GfxSprite::playAnim(*(GfxSprite **)(this + 0x94),0);
    this[0x98] = (MenuSpriteElement)0x1;
    goto LAB_0012ed84;
  }
  iVar2 = *(int *)(param_2 + 0x10);
  if (iVar2 == 0) {
    iVar4 = *(int *)(param_2 + 0x14);
    iVar5 = *(int *)(param_2 + 0x18);
    if ((iVar4 != 0) || (iVar5 != 0)) goto LAB_0012ed32;
    iVar6 = *(int *)(param_2 + 0x1c);
    if (iVar6 != 0) {
      iVar4 = 0;
      iVar5 = 0;
      goto LAB_0012ed36;
    }
  }
  else {
    iVar5 = *(int *)(param_2 + 0x18);
    iVar4 = *(int *)(param_2 + 0x14);
LAB_0012ed32:
    iVar6 = *(int *)(param_2 + 0x1c);
LAB_0012ed36:
    gfx::GfxSprite::SetMask(*(GfxSprite **)(this + 0x94),iVar2,iVar4,iVar5 - iVar2,iVar6 - iVar4);
  }
  if (*(int *)(param_2 + 0x28) == 0) {
    iVar5 = *(int *)(this + 0x94);
    iVar2 = *(int *)(param_2 + 0x18);
    iVar4 = *(int *)(param_2 + 0x10);
    *(undefined1 *)(iVar5 + 0x4d) = 1;
    *(int *)(iVar5 + 0xa0) = iVar2 - iVar4;
    iVar2 = *(int *)(param_2 + 0x2c);
    if (iVar2 != 0) goto LAB_0012ed6e;
LAB_0012eeee:
    iVar4 = *(int *)(this + 0x94);
    iVar2 = *(int *)(param_2 + 0x1c);
    iVar5 = *(int *)(param_2 + 0x14);
    *(undefined1 *)(iVar4 + 0x4d) = 1;
    *(int *)(iVar4 + 0xa0) = iVar2 - iVar5;
  }
  else {
    iVar2 = *(int *)(this + 0x94);
    *(int *)(iVar2 + 0xa0) = *(int *)(param_2 + 0x28);
    *(undefined1 *)(iVar2 + 0x4d) = 1;
    iVar2 = *(int *)(param_2 + 0x2c);
    if (iVar2 == 0) goto LAB_0012eeee;
LAB_0012ed6e:
    iVar4 = *(int *)(this + 0x94);
    *(int *)(iVar4 + 0xa4) = iVar2;
    *(undefined1 *)(iVar4 + 0x4d) = 1;
  }
  this[0x98] = (MenuSpriteElement)0x0;
LAB_0012ed84:
  (**(code **)(**(int **)(this + 0x94) + 0x28))
            (*(int **)(this + 0x94),*(undefined4 *)(this + 0x8c),*(undefined4 *)(this + 0x90));
  iVar2 = FUN_001eb22c(param_2 + 0x44,"SPECIALHACK_potd_ad_img");
  if (iVar2 == 0) {
    piVar3 = *(int **)(this + 0x94);
    fVar10 = (float)VectorSignedToFloat(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance
                                                + 0x90) / 2,(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = (float)VectorSignedToFloat(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance +
                                               0x94) / 2,(byte)(in_fpscr >> 0x16) & 3);
    (**(code **)(*piVar3 + 8))
              (piVar3,fVar10 - (float)piVar3[0x2a] * 0.5,fVar9 - (float)piVar3[0x2b] * 0.5);
  }
  if ((undefined4 *)(local_238 + -0xc) != &DAT_00242a08) {
    piVar3 = (int *)(local_238 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete(local_238 + -0xc);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(this);
  }
  return;
}



/* 0x0011f1f0 sys::menu::MenuSpriteElement::~MenuSpriteElement */

/* sys::menu::MenuSpriteElement::~MenuSpriteElement() */

MenuSpriteElement * __thiscall
sys::menu::MenuSpriteElement::~MenuSpriteElement(MenuSpriteElement *this)

{
  MenuSpriteElement *pMVar1;
  bool bVar2;
  undefined4 *puVar3;
  MenuSpriteElement *pMVar4;
  int iVar5;
  MenuSpriteElement *pMVar6;
  int *piVar7;
  
  *(undefined ***)this = &PTR__MenuSpriteElement_1_00237fe8;
  if (*(int **)(this + 0x94) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x94) + 4))();
  }
  puVar3 = (undefined4 *)(*(int *)(this + 0x60) + -0xc);
  *(undefined ***)this = &PTR__MenuElement_1_00237a48;
  if (puVar3 != &DAT_00242a08) {
    piVar7 = (int *)(*(int *)(this + 0x60) + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar5 < 1) {
      operator_delete(puVar3);
    }
  }
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  *(undefined ***)(this + 0x10) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x10));
  pMVar1 = this + 0x14;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pMVar4 = *(MenuSpriteElement **)pMVar1;
  if (pMVar1 != *(MenuSpriteElement **)pMVar1) {
    while( true ) {
      pMVar6 = *(MenuSpriteElement **)pMVar4;
      operator_delete(pMVar4);
      if (pMVar1 == pMVar6) break;
      pMVar4 = pMVar6;
    }
  }
  return this;
}



/* 0x0011f2e0 sys::menu::MenuSpriteElement::~MenuSpriteElement */

/* sys::menu::MenuSpriteElement::~MenuSpriteElement() */

MenuSpriteElement * __thiscall
sys::menu::MenuSpriteElement::~MenuSpriteElement(MenuSpriteElement *this)

{
  ~MenuSpriteElement(this);
  operator_delete(this);
  return this;
}



/* 0x0011f2f4 sys::menu::MenuTextElement::setVisible */

/* sys::menu::MenuTextElement::setVisible(bool) */

void sys::menu::MenuTextElement::setVisible(bool param_1)

{
  (**(code **)(**(int **)(param_1 + 0xa0) + 0x10))();
  return;
}



/* 0x0011f304 sys::menu::MenuTextElement::move */

/* sys::menu::MenuTextElement::move(float, float) */

void __thiscall sys::menu::MenuTextElement::move(MenuTextElement *this,float param_1,float param_2)

{
  int iVar1;
  float in_r1;
  undefined4 in_r2;
  int *piVar2;
  code *pcVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  
  piVar2 = *(int **)(this + 0xa0);
  *(float *)(this + 0x84) = in_r1;
  fVar5 = *(float *)(this + 0x74);
  *(undefined4 *)(this + 0x88) = in_r2;
  pcVar3 = *(code **)(*piVar2 + 8);
  iVar1 = (**(code **)(*piVar2 + 0x34))(piVar2);
  fVar4 = (float)VectorSignedToFloat(iVar1 / 2,(byte)(in_fpscr >> 0x16) & 3);
  (*pcVar3)(piVar2,(in_r1 + fVar5) - fVar4,*(float *)(this + 0x88) + *(float *)(this + 0x78));
  return;
}



/* 0x0011f360 sys::menu::MenuTextElement::SetColor */

/* sys::menu::MenuTextElement::SetColor(unsigned char, unsigned char, unsigned char, unsigned char)
    */

void sys::menu::MenuTextElement::SetColor(uchar param_1,uchar param_2,uchar param_3,uchar param_4)

{
  undefined1 in_stack_00000000;
  
  (**(code **)(**(int **)(param_1 + 0xa0) + 0x14))
            (*(int **)(param_1 + 0xa0),param_2,param_3,param_4,in_stack_00000000);
  return;
}



/* 0x0011f3b8 sys::menu::MenuTextElement::setRasterScale */

/* sys::menu::MenuTextElement::setRasterScale(float) */

float __thiscall sys::menu::MenuTextElement::setRasterScale(MenuTextElement *this,float param_1)

{
  undefined4 in_r1;
  int *piVar1;
  
  piVar1 = *(int **)(this + 0xa0);
  *(undefined4 *)(this + 0x9c) = in_r1;
  if (piVar1 != (int *)0x0) {
    param_1 = (float)(**(code **)(*piVar1 + 0x28))(piVar1);
  }
  return param_1;
}



/* 0x0011f3d0 sys::menu::MenuTextElement::adjustPosition */

/* sys::menu::MenuTextElement::adjustPosition() */

void __thiscall sys::menu::MenuTextElement::adjustPosition(MenuTextElement *this)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  
  (**(code **)(**(int **)(this + 0xa0) + 8))
            (*(int **)(this + 0xa0),*(undefined4 *)(this + 0xa8),*(undefined4 *)(this + 0xac));
  if (*(int *)(this + 0xb0) == 0x10) {
    piVar3 = *(int **)(this + 0xa0);
    fVar6 = *(float *)(this + 0xa8);
    pcVar4 = *(code **)(*piVar3 + 8);
    iVar2 = (**(code **)(*piVar3 + 0x34))(piVar3);
    fVar5 = (float)VectorSignedToFloat(iVar2 / 2,(byte)(in_fpscr >> 0x16) & 3);
    (*pcVar4)(piVar3,fVar6 - fVar5,*(undefined4 *)(this + 0xac));
  }
  else if (*(int *)(this + 0xb0) == 0x20) {
    piVar3 = *(int **)(this + 0xa0);
    fVar6 = *(float *)(this + 0xa8);
    pcVar4 = *(code **)(*piVar3 + 8);
    uVar1 = (**(code **)(*piVar3 + 0x34))(piVar3);
    fVar5 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    (*pcVar4)(piVar3,fVar6 - fVar5,*(undefined4 *)(this + 0xac));
    return;
  }
  return;
}


