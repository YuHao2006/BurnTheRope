/* Ghidra decompiler output. Inferred types and names require review. */

/* 0x0011f460 sys::menu::MenuTextElement::writeText */

/* sys::menu::MenuTextElement::writeText(std::wstring const&) */

void sys::menu::MenuTextElement::writeText(wstring *param_1)

{
  FUN_001e9c7c(param_1 + 0x94);
  gfx::Text::changeText(*(Text **)(param_1 + 0xa0),param_1 + 0x94);
  adjustPosition((MenuTextElement *)param_1);
  return;
}



/* 0x0011f4b4 sys::menu::MenuTextElement::MenuTextElement */

/* sys::menu::MenuTextElement::MenuTextElement(sys::menu::EntityMenu*, menuText const&) */

void __thiscall
sys::menu::MenuTextElement::MenuTextElement
          (MenuTextElement *this,EntityMenu *param_1,menuText *param_2)

{
  int iVar1;
  char *__format;
  int iVar2;
  Text *pTVar3;
  undefined4 uVar4;
  uint in_fpscr;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *local_1b0;
  int *local_1ac;
  int *local_1a8;
  undefined **local_1a4 [5];
  undefined1 *local_190;
  int local_18c;
  uint local_188;
  float local_184;
  float local_180;
  float local_17c;
  int local_178;
  undefined4 local_174;
  char acStack_16c [320];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)(param_2 + 0x1c));
  *(undefined ***)this = &PTR__MenuTextElement_1_00238020;
  *(undefined **)(this + 0x94) = &DAT_002429fc;
  *(undefined4 *)(this + 0x98) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(this + 0x9c) = *(undefined4 *)(param_2 + 0x10);
  uVar4 = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)(this + 0x74);
  *(undefined4 *)(this + 0xac) = *(undefined4 *)(this + 0x78);
  *(undefined4 *)(this + 0xa4) = uVar4;
  *(undefined4 *)(this + 0xb0) = *(undefined4 *)(param_2 + 0x18);
  local_1b0 = &DAT_00242a14;
  FUN_001ec044(&local_1b0,param_2);
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar1 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_0023c000);
  }
  iVar1 = PersistentData::dragControls();
  if (iVar1 != 0) {
    iVar1 = FUN_001eb22c(&local_1b0,"TUTORIAL_FIRST_2");
    if (iVar1 == 0) {
      FUN_001eb864(&local_1b0,"TUTORIAL_FIRST_2_IPAD",0x15);
    }
    else {
      iVar1 = FUN_001eb22c(&local_1b0,"TUTORIAL_SPEED");
      if (iVar1 == 0) {
        FUN_001eb864(&local_1b0,"TUTORIAL_SPEED_IPAD",0x13);
      }
    }
  }
  __format = (char *)localization::LocalizationManager::getText
                               (Singleton<sys::localization::LocalizationManager>::_GetHiddenPtr()::
                                _instance,local_1b0);
  if (__format != (char *)0x0) {
    iVar1 = FUN_001eb22c(&local_1b0,"ANDROID_ABOUT_COPYRIGHT");
    if (iVar1 == 0) {
      iVar2 = getAndroidYear();
      iVar1 = 0x7da;
      if (0x7d9 < iVar2) {
        iVar1 = iVar2;
      }
      sprintf(acStack_16c,__format,iVar1);
      GameUtils::utf8TOwstring(acStack_16c,(wstring *)(this + 0x94));
    }
    else {
      GameUtils::utf8TOwstring(__format,(wstring *)(this + 0x94));
    }
  }
  iVar1 = localization::LocalizationManager::systemLanguage();
  if (iVar1 == 6) {
    sprintf(acStack_16c,"xml_bin/%s.bin","burntherope_ko");
  }
  else {
    iVar1 = localization::LocalizationManager::systemLanguage();
    if (iVar1 == 5) {
      sprintf(acStack_16c,"xml_bin/%s.bin","burntherope_zh");
    }
    else {
      sprintf(acStack_16c,"xml_bin/%s.bin",*(char **)(param_2 + 4));
    }
  }
  local_190 = &DAT_00242a14;
  FS::ReaderFile::ReaderFile((ReaderFile *)local_1a4,acStack_16c);
  readString((string *)&local_190,(Reader *)local_1a4);
  FS::ReaderBuffer::read((ReaderBuffer *)local_1a4,(uchar *)&local_18c,0x20);
  *(int *)(this + 0xa4) = local_18c;
  if (local_18c == 0) {
    gfx::ResourceFont::Create((ResourceFont *)&local_1a8,(string *)&local_190,local_188,0);
    pTVar3 = operator_new(0x160);
    gfx::Text::Text(pTVar3,(ResourceFont *)&local_1a8,this + 0x94,*(undefined4 *)(param_2 + 0xc),
                    (int)*(float *)(this + 0x7c),(int)*(float *)(this + 0x80),local_174);
    *(Text **)(this + 0xa0) = pTVar3;
    if (local_1a8 != (int *)0x0) {
      iVar1 = local_1a8[1];
      local_1a8[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        (**(code **)(*local_1a8 + 4))();
      }
      pTVar3 = *(Text **)(this + 0xa0);
    }
    pTVar3[0x4d] = (Text)0x1;
    pTVar3[0x130] = (Text)(local_178 == 1);
    uVar5 = VectorFloatToUnsigned(local_184 * 255.0,3);
    uVar6 = VectorFloatToUnsigned(local_180 * 255.0,3);
    uVar7 = VectorFloatToUnsigned(local_17c * 255.0,3);
    (**(code **)(**(int **)(this + 0xa0) + 0x14))
              (*(int **)(this + 0xa0),uVar5 & 0xff,uVar6 & 0xff,uVar7 & 0xff,0xff);
  }
  else {
    gfx::ResourceSpriteFont::Create((string *)&local_1ac);
    pTVar3 = operator_new(0x160);
    gfx::Text::Text(pTVar3,(string *)&local_1ac,this + 0x94,*(undefined4 *)(param_2 + 0xc),
                    (int)*(float *)(this + 0x7c),(int)*(float *)(this + 0x80),0x3f800000);
    *(Text **)(this + 0xa0) = pTVar3;
    if (local_1ac == (int *)0x0) goto LAB_0012f732;
    iVar1 = local_1ac[1];
    local_1ac[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      (**(code **)(*local_1ac + 4))();
    }
  }
  pTVar3 = *(Text **)(this + 0xa0);
LAB_0012f732:
  (**(code **)(*(int *)pTVar3 + 0x28))
            (pTVar3,*(undefined4 *)(this + 0x9c),*(undefined4 *)(this + 0x9c));
  uVar4 = VectorSignedToFloat(*(undefined4 *)(param_2 + 0x34),(byte)(in_fpscr >> 0x16) & 3);
  (**(code **)(**(int **)(this + 0xa0) + 0xc))(*(int **)(this + 0xa0),uVar4);
  adjustPosition(this);
  local_1a4[0] = &PTR__ReaderFile_1_00235518;
  FS::ReaderBuffer::~ReaderBuffer((ReaderBuffer *)local_1a4);
  FUN_001eb408(local_190 + -0xc,&local_1a8);
  FUN_001eb408(local_1b0 + -0xc,&local_1a8);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(this);
  }
  return;
}



/* 0x0011f91c sys::menu::MenuTextElement::~MenuTextElement */

/* sys::menu::MenuTextElement::~MenuTextElement() */

MenuTextElement * __thiscall sys::menu::MenuTextElement::~MenuTextElement(MenuTextElement *this)

{
  MenuTextElement *pMVar1;
  bool bVar2;
  undefined4 *puVar3;
  MenuTextElement *pMVar4;
  int iVar5;
  MenuTextElement *pMVar6;
  int *piVar7;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MenuTextElement_1_00238020;
  if (*(int **)(this + 0xa0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa0) + 4))();
  }
  puVar3 = (undefined4 *)(*(int *)(this + 0x94) + -0xc);
  if (puVar3 != &DAT_002429f0) {
    piVar7 = (int *)(*(int *)(this + 0x94) + -4);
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
  *(undefined ***)this = &PTR__MenuElement_1_00237a48;
  FUN_001eb408(*(int *)(this + 0x60) + -0xc,auStack_14);
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  *(undefined ***)(this + 0x10) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x10));
  pMVar1 = this + 0x14;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pMVar4 = *(MenuTextElement **)pMVar1;
  if (pMVar1 != *(MenuTextElement **)pMVar1) {
    while( true ) {
      pMVar6 = *(MenuTextElement **)pMVar4;
      operator_delete(pMVar4);
      if (pMVar1 == pMVar6) break;
      pMVar4 = pMVar6;
    }
  }
  return this;
}



/* 0x0011fa20 sys::menu::MenuTextElement::~MenuTextElement */

/* sys::menu::MenuTextElement::~MenuTextElement() */

MenuTextElement * __thiscall sys::menu::MenuTextElement::~MenuTextElement(MenuTextElement *this)

{
  ~MenuTextElement(this);
  operator_delete(this);
  return this;
}



/* 0x0011fa34 sys::menu::MenuTimerElement::GotMsgStartMenuTimer */

/* sys::menu::MenuTimerElement::GotMsgStartMenuTimer(sys::msg::MsgStartMenuTimer const&) */

void sys::menu::MenuTimerElement::GotMsgStartMenuTimer(MsgStartMenuTimer *param_1)

{
  int iVar1;
  int in_r1;
  undefined4 in_r3;
  
  iVar1 = MenuElement::isMyMsg((string *)param_1);
  if ((iVar1 != 0) && (*(float *)(param_1 + 0x98) < 0.0)) {
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(in_r1 + 0x14);
    if (**(char **)(in_r1 + 0x10) != 0) {
      FUN_001ec044(param_1 + 0x60,in_r1 + 0x10,(int)**(char **)(in_r1 + 0x10),in_r3);
      return;
    }
  }
  return;
}



/* 0x0011fab8 sys::menu::MenuTimerElement::tick */

/* sys::menu::MenuTimerElement::tick(float) */

void sys::menu::MenuTimerElement::tick(float param_1)

{
  int in_r0;
  float in_r1;
  float fVar1;
  undefined1 auStack_3c [4];
  undefined **local_38;
  undefined4 local_34;
  int local_30;
  int local_2c [2];
  
  MenuElement::tick(param_1);
  fVar1 = *(float *)(in_r0 + 0x94);
  if ((*(float *)(in_r0 + 0x98) < fVar1) && (0.0 <= *(float *)(in_r0 + 0x98))) {
    *(undefined4 *)(in_r0 + 0x98) = 0xbf800000;
    local_38 = &PTR__MsgTimerFinished_1_00237530;
    local_34 = 0;
    FUN_001ebff0(&local_30,in_r0 + 0x60);
    FUN_001ec568(local_2c,"MsgTimerFinished",auStack_3c);
    checkAndroidCurrentThread();
    MsgReceiver::SendGeneric
              ((MsgReceiver *)(in_r0 + 0x20),(MsgBase *)&local_38,
               Msg<sys::msg::MsgTimerFinished>::myid);
    local_38 = &PTR__MsgTimerFinished_1_00237530;
    FUN_001eb408(local_2c[0] + -0xc,auStack_3c);
    FUN_001eb408(local_30 + -0xc,auStack_3c);
    FUN_001ec044(in_r0 + 0x60,in_r0 + 0x9c);
    fVar1 = *(float *)(in_r0 + 0x94);
  }
  *(float *)(in_r0 + 0x94) = fVar1 + in_r1;
  return;
}



/* 0x0011fbc8 sys::menu::MenuTimerElement::MenuTimerElement */

/* sys::menu::MenuTimerElement::MenuTimerElement(sys::menu::EntityMenu*, menuTimer const&) */

MenuTimerElement * __thiscall
sys::menu::MenuTimerElement::MenuTimerElement
          (MenuTimerElement *this,EntityMenu *param_1,menuTimer *param_2)

{
  void *pvVar1;
  int iVar2;
  undefined4 local_58;
  undefined4 local_54;
  code *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined4 local_3c;
  MenuTimerElement *local_38;
  code *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  code *local_28;
  undefined4 local_24;
  
  MenuElement::MenuElement((MenuElement *)this,param_1,(menuElement *)param_2);
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined ***)this = &PTR__MenuTimerElement_1_00238058;
  *(undefined4 *)(this + 0x98) = *(undefined4 *)(param_2 + 0x34);
  FUN_001ebff0(this + 0x9c,this + 0x60);
  pvVar1 = operator_new(0x14);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = 0;
  }
  FUN_001c8e28(pvVar1,this + 0x14);
  local_4c = 0;
  local_50 = GotMsgStartMenuTimer + 1;
  local_34 = GotMsgStartMenuTimer + 1;
  local_28 = GotMsgStartMenuTimer + 1;
  local_24 = 0;
  local_30 = 0;
  local_38 = this;
  MsgReceiver::AddGeneralListener
            (&local_58,param_1 + 0x88,this + 0x10,Msg<sys::msg::MsgStartMenuTimer>::myid,&local_38,
             pvVar1,0);
  *(EntityMenu **)((int)pvVar1 + 0x10) = param_1 + 0x88;
  *(undefined4 *)((int)pvVar1 + 0xc) = local_54;
  *(undefined4 *)((int)pvVar1 + 8) = local_58;
  iVar2 = *(int *)(this + 4);
  pvVar1 = operator_new(0x14);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = 0;
  }
  FUN_001c8e28(pvVar1,iVar2 + 0x7c);
  local_3c = 0;
  local_40 = EntityMenu::GotMsgMenu<sys::msg::MsgTimerFinished> + 1;
  local_2c = *(undefined4 *)(this + 4);
  local_24 = 0;
  local_28 = EntityMenu::GotMsgMenu<sys::msg::MsgTimerFinished> + 1;
  MsgReceiver::AddGeneralListener
            (&local_48,this + 0x20,iVar2 + 0x78,Msg<sys::msg::MsgTimerFinished>::myid,&local_2c,
             pvVar1,0);
  *(MenuTimerElement **)((int)pvVar1 + 0x10) = this + 0x20;
  *(undefined4 *)((int)pvVar1 + 0xc) = local_44;
  *(undefined4 *)((int)pvVar1 + 8) = local_48;
  return this;
}



/* 0x0011fd24 sys::menu::MenuTimerElement::~MenuTimerElement */

/* sys::menu::MenuTimerElement::~MenuTimerElement() */

MenuTimerElement * __thiscall sys::menu::MenuTimerElement::~MenuTimerElement(MenuTimerElement *this)

{
  MenuTimerElement *pMVar1;
  MenuTimerElement *pMVar2;
  MenuTimerElement *pMVar3;
  undefined1 auStack_14 [4];
  
  *(undefined ***)this = &PTR__MenuTimerElement_1_00238058;
  FUN_001eb408(*(int *)(this + 0x9c) + -0xc,auStack_14);
  *(undefined ***)this = &PTR__MenuElement_1_00237a48;
  FUN_001eb408(*(int *)(this + 0x60) + -0xc,auStack_14);
  MsgReceiver::~MsgReceiver((MsgReceiver *)(this + 0x20));
  *(undefined ***)(this + 0x10) = &PTR__MsgListener_1_002352f0;
  MsgListener::StopAllListening((MsgListener *)(this + 0x10));
  pMVar1 = this + 0x14;
  MsgListener::_ListenerTotalCount = MsgListener::_ListenerTotalCount + -1;
  pMVar2 = *(MenuTimerElement **)pMVar1;
  if (*(MenuTimerElement **)pMVar1 != pMVar1) {
    while( true ) {
      pMVar3 = *(MenuTimerElement **)pMVar2;
      operator_delete(pMVar2);
      if (pMVar3 == pMVar1) break;
      pMVar2 = pMVar3;
    }
  }
  return this;
}



/* 0x0011fdd8 sys::menu::MenuTimerElement::~MenuTimerElement */

/* sys::menu::MenuTimerElement::~MenuTimerElement() */

MenuTimerElement * __thiscall sys::menu::MenuTimerElement::~MenuTimerElement(MenuTimerElement *this)

{
  ~MenuTimerElement(this);
  operator_delete(this);
  return this;
}



/* 0x0011fdec sys::menu::MenuTotalScore::~MenuTotalScore */

/* sys::menu::MenuTotalScore::~MenuTotalScore() */

MenuTotalScore * __thiscall sys::menu::MenuTotalScore::~MenuTotalScore(MenuTotalScore *this)

{
  *(undefined ***)this = &PTR__MenuTotalScore_1_00238090;
  MenuTextElement::~MenuTextElement((MenuTextElement *)this);
  return this;
}



/* 0x0011fe08 sys::menu::MenuTotalScore::~MenuTotalScore */

/* sys::menu::MenuTotalScore::~MenuTotalScore() */

MenuTotalScore * __thiscall sys::menu::MenuTotalScore::~MenuTotalScore(MenuTotalScore *this)

{
  ~MenuTotalScore(this);
  operator_delete(this);
  return this;
}



/* 0x0011fe5c sys::menu::MenuTotalScore::MenuTotalScore */

/* sys::menu::MenuTotalScore::MenuTotalScore(sys::menu::EntityMenu*, menuTotalScore const&) */

void __thiscall
sys::menu::MenuTotalScore::MenuTotalScore
          (MenuTotalScore *this,EntityMenu *param_1,menuTotalScore *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined *local_54;
  char acStack_50 [52];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  MenuTextElement::MenuTextElement((MenuTextElement *)this,param_1,(menuText *)param_2);
  *(undefined ***)this = &PTR__MenuTotalScore_1_00238090;
  if ((-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) &&
     (iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance),
     iVar2 != 0)) {
    PersistentData::PersistentData
              ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
    FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                 PersistentData::~PersistentData + 1,&DAT_0023c000);
  }
  sprintf(acStack_50,"%.0f",
          SUB84((double)(float)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance._124_4_,0
               ),(int)((ulonglong)
                       (double)(float)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance.
                                      _124_4_ >> 0x20));
  local_54 = &DAT_002429fc;
  GameUtils::utf8TOwstring(acStack_50,(wstring *)&local_54);
  MenuTextElement::writeText((wstring *)this);
  if ((undefined4 *)(local_54 + -0xc) != &DAT_002429f0) {
    piVar3 = (int *)(local_54 + -4);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1f);
    if (iVar2 < 1) {
      operator_delete(local_54 + -0xc);
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(this);
  }
  return;
}



/* 0x0011ffac sys::menu::MenuTutorial::~MenuTutorial */

/* sys::menu::MenuTutorial::~MenuTutorial() */

MenuTutorial * __thiscall sys::menu::MenuTutorial::~MenuTutorial(MenuTutorial *this)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  
  pvVar3 = *(void **)(this + 0xe8);
  iVar2 = *(int *)(this + 0xec);
  *(undefined ***)this = &PTR__MenuTutorial_1_002380c8;
  if ((uint)(iVar2 - (int)pvVar3) >> 2 != 0) {
    iVar5 = 0;
    do {
      piVar1 = *(int **)((int)pvVar3 + iVar5 * 4);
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
  if ((uint)(iVar2 - (int)pvVar4) >> 2 != 0) {
    iVar5 = 0;
    do {
      piVar1 = *(int **)((int)pvVar4 + iVar5 * 4);
      if (piVar1 == (int *)0x0) {
        if ((uint)(iVar2 - (int)pvVar4 >> 2) <= iVar5 + 1U) goto LAB_00130044;
      }
      else {
        (**(code **)(*piVar1 + 4))();
        pvVar4 = *(void **)(this + 0xdc);
        iVar2 = *(int *)(this + 0xe0);
        if ((uint)(iVar2 - (int)pvVar4 >> 2) <= iVar5 + 1U) goto LAB_00130044;
      }
      iVar5 = iVar5 + 1;
    } while( true );
  }
LAB_00130048:
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
    pvVar4 = *(void **)(this + 0xdc);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  return this;
LAB_00130044:
  pvVar3 = *(void **)(this + 0xe8);
  goto LAB_00130048;
}



/* 0x00120090 sys::menu::MenuTutorial::~MenuTutorial */

/* sys::menu::MenuTutorial::~MenuTutorial() */

MenuTutorial * __thiscall sys::menu::MenuTutorial::~MenuTutorial(MenuTutorial *this)

{
  ~MenuTutorial(this);
  operator_delete(this);
  return this;
}



/* 0x001200a4 sys::menu::MenuTutorial::tick */

/* sys::menu::MenuTutorial::tick(float) */

void __thiscall sys::menu::MenuTutorial::tick(MenuTutorial *this,float param_1)

{
  int iVar1;
  
  if (this[0x98] != (MenuTutorial)0x0) {
    gfx::GfxSprite::animTick(*(GfxSprite **)(this + 0x94),param_1);
  }
  if (*(int *)(this + 0xc0) < 0) {
    return;
  }
  if (((*(int *)(this + 0xc0) == *(int *)(this + 8)) &&
      (iVar1 = (**(code **)(*(int *)this + 0x34))(this), iVar1 != 0)) &&
     (this[0x9a] != (MenuTutorial)0x0)) {
    (**(code **)(*(int *)this + 0x30))(this);
  }
  *(undefined4 *)(this + 0xc0) = 0x7fffffff;
  this[0x9a] = (MenuTutorial)0x0;
  return;
}



/* 0x001200a8 sys::menu::MenuTutorial::gotMsgHideTutorial */

/* sys::menu::MenuTutorial::gotMsgHideTutorial(sys::msg::MsgHideTutorial const&) */

void sys::menu::MenuTutorial::gotMsgHideTutorial(MsgHideTutorial *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = MenuElement::isMyMsg((string *)param_1);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0xf4) == 5) {
      if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f < 0) {
        iVar1 = 5;
      }
      else {
        iVar1 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        if (iVar1 == 0) {
          iVar1 = *(int *)(param_1 + 0xf4);
        }
        else {
          PersistentData::PersistentData
                    ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
          FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                       PersistentData::~PersistentData + 1,&DAT_0023c000);
          iVar1 = *(int *)(param_1 + 0xf4);
        }
      }
      SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[iVar1 + 0xb0] = 1;
    }
    (**(code **)(*(int *)param_1 + 8))(param_1,0);
    iVar1 = *(int *)(param_1 + 0xdc);
    if ((uint)(*(int *)(param_1 + 0xe0) - iVar1) >> 2 != 0) {
      uVar3 = 0;
      do {
        piVar2 = *(int **)(iVar1 + uVar3 * 4);
        uVar3 = uVar3 + 1;
        (**(code **)(*piVar2 + 0xc))(piVar2,0);
        iVar1 = *(int *)(param_1 + 0xdc);
      } while (uVar3 < (uint)(*(int *)(param_1 + 0xe0) - iVar1 >> 2));
    }
    iVar1 = *(int *)(param_1 + 0xe8);
    if ((uint)(*(int *)(param_1 + 0xec) - iVar1) >> 2 == 0) {
      return;
    }
    uVar3 = 0;
    do {
      piVar2 = *(int **)(iVar1 + uVar3 * 4);
      uVar3 = uVar3 + 1;
      (**(code **)(*piVar2 + 0xc))(piVar2,0);
      iVar1 = *(int *)(param_1 + 0xe8);
    } while (uVar3 < (uint)(*(int *)(param_1 + 0xec) - iVar1 >> 2));
  }
  return;
}



/* 0x001201e4 sys::menu::MenuTutorial::gotMsgActivateTutorial */

/* sys::menu::MenuTutorial::gotMsgActivateTutorial(sys::msg::MsgActivateTutorial const&) */

void sys::menu::MenuTutorial::gotMsgActivateTutorial(MsgActivateTutorial *param_1)

{
  int iVar1;
  int in_r1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0xf4);
  if (iVar2 == *(int *)(in_r1 + 0x10)) {
    if (-1 < SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance << 0x1f) {
      iVar2 = __cxa_guard_acquire(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0xf4);
      }
      else {
        PersistentData::PersistentData
                  ((PersistentData *)SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        __cxa_guard_release(&SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance);
        FUN_001c7fd8(SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance,
                     PersistentData::~PersistentData + 1,&DAT_0023c000);
        iVar2 = *(int *)(param_1 + 0xf4);
      }
    }
    if (SingletonStatic<PersistentData>::_GetHiddenPtr()::_instance[iVar2 + 0xb0] == '\0') {
      (**(code **)(*(int *)param_1 + 8))(param_1,1);
      iVar2 = *(int *)(param_1 + 0xdc);
      uVar3 = 0;
      if ((uint)(*(int *)(param_1 + 0xe0) - iVar2) >> 2 != 0) {
        do {
          iVar1 = uVar3 * 4;
          uVar3 = uVar3 + 1;
          (**(code **)(**(int **)(iVar2 + iVar1) + 0xc))();
          iVar2 = *(int *)(param_1 + 0xdc);
        } while (uVar3 < (uint)(*(int *)(param_1 + 0xe0) - iVar2 >> 2));
      }
      iVar2 = *(int *)(param_1 + 0xe8);
      if ((uint)(*(int *)(param_1 + 0xec) - iVar2) >> 2 != 0) {
        uVar3 = 0;
        do {
          iVar1 = uVar3 * 4;
          uVar3 = uVar3 + 1;
          (**(code **)(**(int **)(iVar2 + iVar1) + 0xc))();
          iVar2 = *(int *)(param_1 + 0xe8);
        } while (uVar3 < (uint)(*(int *)(param_1 + 0xec) - iVar2 >> 2));
        return;
      }
    }
  }
  return;
}



/* 0x00120610 sys::menu::MenuTutorial::MenuTutorial */

/* sys::menu::MenuTutorial::MenuTutorial(sys::menu::EntityMenu*, menuTutorial const&) */

MenuTutorial * __thiscall
sys::menu::MenuTutorial::MenuTutorial(MenuTutorial *this,EntityMenu *param_1,menuTutorial *param_2)

{
  MenuSpriteElement *this_00;
  int *piVar1;
  void *pvVar2;
  MenuTextElement *this_01;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  EntityMenu *pEVar7;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  code *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  code *local_48;
  undefined4 local_44;
  MenuTutorial *local_40;
  code *local_3c;
  undefined4 local_38;
  MenuTutorial *local_34;
  code *local_30;
  undefined4 local_2c;
  
  MenuButtonElement::MenuButtonElement
            ((MenuButtonElement *)this,param_1,(menuButton *)(param_2 + 0x18));
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined ***)this = &PTR__MenuTutorial_1_002380c8;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  local_68 = 0;
  *(undefined4 *)(this + 0xf4) = *(undefined4 *)(param_2 + 0xe8);
  iVar3 = (*(int *)(param_2 + 4) - *(int *)param_2 >> 4) * -0x33333333;
  if ((iVar3 != 0) &&
     (std::vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>>::
      _M_fill_insert((vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>>
                      *)(this + 0xdc),0,iVar3,&local_68),
     (uint)(*(int *)(this + 0xe0) - *(int *)(this + 0xdc)) >> 2 != 0)) {
    uVar5 = 0;
    uVar4 = uVar5;
    do {
      iVar3 = *(int *)param_2;
      this_01 = operator_new(0xb4);
      MenuTextElement::MenuTextElement(this_01,param_1,(menuText *)(iVar3 + uVar4));
      *(MenuTextElement **)(*(int *)(this + 0xdc) + uVar5 * 4) = this_01;
      piVar1 = *(int **)(*(int *)(this + 0xdc) + uVar5 * 4);
      (**(code **)(*piVar1 + 0xc))(piVar1,0);
      uVar5 = uVar5 + 1;
      uVar4 = uVar4 + 0x50;
    } while (uVar5 < (uint)(*(int *)(this + 0xe0) - *(int *)(this + 0xdc) >> 2));
  }
  iVar3 = *(int *)(this + 0xe8);
  local_64 = 0;
  iVar6 = *(int *)(param_2 + 0x10) - *(int *)(param_2 + 0xc) >> 2;
  uVar5 = iVar6 * 0x3cf3cf3d;
  uVar4 = *(int *)(this + 0xec) - iVar3 >> 2;
  if (uVar4 < uVar5) {
    std::vector<sys::menu::MenuSpriteElement*,std::allocator<sys::menu::MenuSpriteElement*>>::
    _M_fill_insert((vector<sys::menu::MenuSpriteElement*,std::allocator<sys::menu::MenuSpriteElement*>>
                    *)(this + 0xe8),*(int *)(this + 0xec),uVar5 - uVar4,&local_64);
    uVar4 = *(int *)(this + 0xec) - *(int *)(this + 0xe8) >> 2;
  }
  else if (uVar5 < uVar4) {
    iVar6 = iVar3 + iVar6 * -0xc30c30c;
    *(int *)(this + 0xec) = iVar6;
    uVar4 = iVar6 - iVar3 >> 2;
  }
  iVar3 = 0;
  uVar5 = 0;
  if (uVar4 != 0) {
    do {
      iVar6 = *(int *)(param_2 + 0xc);
      this_00 = operator_new(0x9c);
      MenuSpriteElement::MenuSpriteElement(this_00,param_1,(menuSprite *)(iVar6 + iVar3));
      *(MenuSpriteElement **)(*(int *)(this + 0xe8) + uVar5 * 4) = this_00;
      piVar1 = *(int **)(*(int *)(this + 0xe8) + uVar5 * 4);
      (**(code **)(*piVar1 + 0xc))(piVar1,0);
      uVar5 = uVar5 + 1;
      iVar3 = iVar3 + 0x54;
    } while (uVar5 < (uint)(*(int *)(this + 0xec) - *(int *)(this + 0xe8) >> 2));
  }
  pEVar7 = param_1 + 0x88;
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
  }
  FUN_001c8e28(pvVar2,this + 0x14);
  local_54 = 0;
  local_58 = gotMsgActivateTutorial + 1;
  local_3c = gotMsgActivateTutorial + 1;
  local_30 = gotMsgActivateTutorial + 1;
  local_2c = 0;
  local_38 = 0;
  local_40 = this;
  MsgReceiver::AddGeneralListener
            (&local_60,pEVar7,this + 0x10,Msg<sys::msg::MsgActivateTutorial>::myid,&local_40,pvVar2,
             0);
  *(EntityMenu **)((int)pvVar2 + 0x10) = pEVar7;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_5c;
  *(undefined4 *)((int)pvVar2 + 8) = local_60;
  pvVar2 = operator_new(0x14);
  if (pvVar2 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar2 + 8) = 0;
  }
  FUN_001c8e28(pvVar2,this + 0x14);
  local_44 = 0;
  local_48 = gotMsgHideTutorial + 1;
  local_2c = 0;
  local_30 = gotMsgHideTutorial + 1;
  local_34 = this;
  MsgReceiver::AddGeneralListener
            (&local_50,pEVar7,this + 0x10,Msg<sys::msg::MsgHideTutorial>::myid,&local_34,pvVar2,0);
  *(EntityMenu **)((int)pvVar2 + 0x10) = pEVar7;
  *(undefined4 *)((int)pvVar2 + 0xc) = local_4c;
  *(undefined4 *)((int)pvVar2 + 8) = local_50;
  return this;
}



/* 0x00120910 sys::menu::MenuUnlockMap::doTouchUp */

/* sys::menu::MenuUnlockMap::doTouchUp() */

void __thiscall sys::menu::MenuUnlockMap::doTouchUp(MenuUnlockMap *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  EntityMenu *pEVar4;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  int local_28;
  undefined **local_24;
  undefined4 local_20;
  int local_1c;
  
  if (this[0x102] == (MenuUnlockMap)0x0) {
    this[0x102] = (MenuUnlockMap)0x1;
    MenuButtonElement::doTouchUp();
    iVar1 = *(int *)(this + 0x10c);
    *(float *)(this + 0xe4) = *(float *)(this + 0xdc);
    *(float *)(this + 0xec) = *(float *)(this + 0xf0) + *(float *)(this + 0xdc);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
      if ((*(int **)(this + 0x10c))[1] == 0) {
        (**(code **)(**(int **)(this + 0x10c) + 4))();
      }
    }
    *(undefined4 *)(this + 0x10c) = 0;
    iVar2 = EngineBase::GetPlatform
                      ((EngineBase *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 4));
    iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    if (iVar2 != 3) {
      FUN_001ec568(&local_28,"level_selection",auStack_30);
      local_20 = 0;
      local_24 = &PTR__MsgLoadMenuContext_1_002366b8;
      FUN_001ebff0(&local_1c,&local_28);
      checkAndroidCurrentThread();
      MsgReceiver::SendGeneric
                ((MsgReceiver *)(iVar1 + 0x34),(MsgBase *)&local_24,
                 Msg<sys::msg::MsgLoadMenuContext>::myid);
      local_24 = &PTR__MsgLoadMenuContext_1_002366b8;
      FUN_001eb408(local_1c + -0xc,auStack_2c);
      FUN_001eb408(local_28 + -0xc,(MsgBase *)&local_24);
      return;
    }
    pEVar4 = *(EntityMenu **)(this + 4);
    FUN_001ec568((string *)&local_24,"nextLevel",auStack_2c);
    piVar3 = (int *)EntityMenu::getElementByName(pEVar4,(string *)&local_24);
    FUN_001eb408((int)local_24 + -0xc,&local_28);
    (**(code **)(*piVar3 + 8))(piVar3,1);
    pEVar4 = *(EntityMenu **)(this + 4);
    FUN_001ec568((string *)&local_24,"prevLevel",auStack_2c);
    piVar3 = (int *)EntityMenu::getElementByName(pEVar4,(string *)&local_24);
    FUN_001eb408((int)local_24 + -0xc,&local_28);
    (**(code **)(*piVar3 + 8))(piVar3,1);
    pEVar4 = *(EntityMenu **)(this + 4);
    FUN_001ec568((string *)&local_24,"replayLevel",auStack_2c);
    piVar3 = (int *)EntityMenu::getElementByName(pEVar4,(string *)&local_24);
    FUN_001eb408((int)local_24 + -0xc,&local_28);
    (**(code **)(*piVar3 + 8))(piVar3,1);
    pEVar4 = *(EntityMenu **)(this + 4);
    FUN_001ec568((string *)&local_24,"buyGameButton",auStack_2c);
    piVar3 = (int *)EntityMenu::getElementByName(pEVar4,(string *)&local_24);
    FUN_001eb408((int)local_24 + -0xc,&local_28);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3,1);
    }
  }
  return;
}



/* 0x00120b44 sys::menu::MenuUnlockMap::tick */

/* sys::menu::MenuUnlockMap::tick(float) */

void sys::menu::MenuUnlockMap::tick(float param_1)

{
  MenuButtonElement *in_r0;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float in_r1;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  code *pcVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  float fVar11;
  
  MenuButtonElement::tick(in_r0,param_1);
  fVar11 = *(float *)(in_r0 + 0xdc);
  *(float *)(in_r0 + 0xdc) = fVar11 + in_r1;
  if ((in_r0[0x101] != (MenuButtonElement)0x0) && (*(AEAnim **)(in_r0 + 0x10c) != (AEAnim *)0x0)) {
    gfx::AEAnim::tick(*(AEAnim **)(in_r0 + 0x10c),fVar11 + in_r1);
    iVar1 = gfx::AEAnim::playing(*(AEAnim **)(in_r0 + 0x10c));
    if (iVar1 == 0) {
      Ref<sys::gfx::AEAnim>::DefRef((Ref<sys::gfx::AEAnim> *)(in_r0 + 0x10c));
      *(undefined4 *)(in_r0 + 0x10c) = 0;
    }
  }
  if ((in_r0[0x103] != (MenuButtonElement)0x0) && (in_r0[0x101] == (MenuButtonElement)0x0)) {
    in_r0[0x101] = (MenuButtonElement)0x1;
    fVar11 = (float)VectorSignedToFloat(*(undefined4 *)
                                         (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x90)
                                        ,(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = (float)VectorSignedToFloat(*(undefined4 *)
                                        (Singleton<sys::Engine>::_GetHiddenPtr()::_instance + 0x94),
                                       (byte)(in_fpscr >> 0x16) & 3);
    fVar11 = (float)(**(code **)(**(int **)(in_r0 + 0x10c) + 8))
                              (*(int **)(in_r0 + 0x10c),fVar11 * 0.5,fVar9 * 0.5);
    gfx::AEAnim::setTime(fVar11);
    *(undefined4 *)(*(int *)(in_r0 + 0x10c) + 0xa0) = 0x3f800000;
    (**(code **)(**(int **)(in_r0 + 0x10c) + 0x10))(*(int **)(in_r0 + 0x10c),1);
  }
  fVar11 = *(float *)(in_r0 + 0xdc);
  fVar9 = *(float *)(in_r0 + 0xe4);
  if ((fVar11 <= fVar9) || (*(float *)(in_r0 + 0xec) < fVar11)) {
    fVar10 = *(float *)(in_r0 + 0xe0);
    if ((fVar11 <= fVar10) || (*(float *)(in_r0 + 0xe8) < fVar11)) {
      if ((0.0 <= fVar9) || (fVar11 <= *(float *)(in_r0 + 0xe8))) {
        if (*(float *)(in_r0 + 0xec) < fVar11) {
          uVar6 = 0;
          pcVar8 = *(code **)(**(int **)(in_r0 + 0x94) + 0x14);
          uVar2 = (**(code **)(**(int **)(in_r0 + 0x94) + 0x18))();
          uVar3 = (**(code **)(**(int **)(in_r0 + 0x94) + 0x1c))();
          piVar7 = *(int **)(in_r0 + 0x94);
          uVar4 = (**(code **)(*piVar7 + 0x20))(piVar7);
          (*pcVar8)(piVar7,uVar2,uVar3,uVar4,0);
          iVar1 = *(int *)(in_r0 + 0xf4);
          if ((uint)(*(int *)(in_r0 + 0xf8) - iVar1) >> 2 != 0) {
            do {
              piVar7 = *(int **)(*(int *)(iVar1 + uVar6 * 4) + 0xa0);
              pcVar8 = *(code **)(*piVar7 + 0x14);
              uVar2 = (**(code **)(*piVar7 + 0x18))(piVar7);
              uVar3 = (**(code **)(**(int **)(*(int *)(*(int *)(in_r0 + 0xf4) + uVar6 * 4) + 0xa0) +
                                  0x1c))();
              iVar1 = uVar6 * 4;
              uVar6 = uVar6 + 1;
              uVar4 = (**(code **)(**(int **)(*(int *)(*(int *)(in_r0 + 0xf4) + iVar1) + 0xa0) +
                                  0x20))();
              (*pcVar8)(piVar7,uVar2,uVar3,uVar4,0);
              iVar1 = *(int *)(in_r0 + 0xf4);
            } while (uVar6 < (uint)(*(int *)(in_r0 + 0xf8) - iVar1 >> 2));
          }
          if (*(int **)(in_r0 + 0x108) != (int *)0x0) {
            iVar1 = **(int **)(in_r0 + 0x108);
            pcVar8 = *(code **)(iVar1 + 0x14);
            uVar2 = (**(code **)(iVar1 + 0x18))();
            uVar3 = (**(code **)(**(int **)(in_r0 + 0x108) + 0x1c))();
            piVar7 = *(int **)(in_r0 + 0x108);
            uVar4 = (**(code **)(*piVar7 + 0x20))(piVar7);
            (*pcVar8)(piVar7,uVar2,uVar3,uVar4,0);
            return;
          }
        }
      }
      else {
        pcVar8 = *(code **)(**(int **)(in_r0 + 0x94) + 0x14);
        uVar2 = (**(code **)(**(int **)(in_r0 + 0x94) + 0x18))();
        uVar3 = (**(code **)(**(int **)(in_r0 + 0x94) + 0x1c))();
        piVar7 = *(int **)(in_r0 + 0x94);
        uVar4 = (**(code **)(*piVar7 + 0x20))(piVar7);
        (*pcVar8)(piVar7,uVar2,uVar3,uVar4,0xff);
        iVar1 = *(int *)(in_r0 + 0xf4);
        if ((uint)(*(int *)(in_r0 + 0xf8) - iVar1) >> 2 != 0) {
          uVar6 = 0;
          do {
            piVar7 = *(int **)(*(int *)(iVar1 + uVar6 * 4) + 0xa0);
            pcVar8 = *(code **)(*piVar7 + 0x14);
            uVar2 = (**(code **)(*piVar7 + 0x18))(piVar7);
            uVar3 = (**(code **)(**(int **)(*(int *)(*(int *)(in_r0 + 0xf4) + uVar6 * 4) + 0xa0) +
                                0x1c))();
            iVar1 = uVar6 * 4;
            uVar6 = uVar6 + 1;
            uVar4 = (**(code **)(**(int **)(*(int *)(*(int *)(in_r0 + 0xf4) + iVar1) + 0xa0) + 0x20)
                    )();
            (*pcVar8)(piVar7,uVar2,uVar3,uVar4,0xff);
            iVar1 = *(int *)(in_r0 + 0xf4);
          } while (uVar6 < (uint)(*(int *)(in_r0 + 0xf8) - iVar1 >> 2));
        }
        if (*(int **)(in_r0 + 0x108) != (int *)0x0) {
          iVar1 = **(int **)(in_r0 + 0x108);
          pcVar8 = *(code **)(iVar1 + 0x14);
          uVar2 = (**(code **)(iVar1 + 0x18))();
          uVar3 = (**(code **)(**(int **)(in_r0 + 0x108) + 0x1c))();
          piVar7 = *(int **)(in_r0 + 0x108);
          uVar4 = (**(code **)(*piVar7 + 0x20))(piVar7);
          (*pcVar8)(piVar7,uVar2,uVar3,uVar4,0xff);
          if ((*(int *)(in_r0 + 0x108) != 0) && (in_r0[0x103] == (MenuButtonElement)0x0)) {
            in_r0[0x103] = (MenuButtonElement)0x1;
          }
        }
      }
    }
    else {
      pcVar8 = *(code **)(**(int **)(in_r0 + 0x94) + 0x14);
      uVar6 = VectorFloatToUnsigned
                        (((fVar11 - fVar10) / (*(float *)(in_r0 + 0xe8) - fVar10)) * 255.0,3);
      uVar2 = (**(code **)(**(int **)(in_r0 + 0x94) + 0x18))();
      uVar6 = uVar6 & 0xff;
      uVar3 = (**(code **)(**(int **)(in_r0 + 0x94) + 0x1c))();
      piVar7 = *(int **)(in_r0 + 0x94);
      uVar4 = (**(code **)(*piVar7 + 0x20))(piVar7);
      fVar11 = (float)(*pcVar8)(piVar7,uVar2,uVar3,uVar4,uVar6);
      iVar1 = *(int *)(in_r0 + 0xf4);
      if ((uint)(*(int *)(in_r0 + 0xf8) - iVar1) >> 2 != 0) {
        uVar5 = 0;
        do {
          piVar7 = *(int **)(*(int *)(iVar1 + uVar5 * 4) + 0xa0);
          pcVar8 = *(code **)(*piVar7 + 0x14);
          uVar2 = (**(code **)(*piVar7 + 0x18))(piVar7);
          uVar3 = (**(code **)(**(int **)(*(int *)(*(int *)(in_r0 + 0xf4) + uVar5 * 4) + 0xa0) +
                              0x1c))();
          iVar1 = uVar5 * 4;
          uVar5 = uVar5 + 1;
          uVar4 = (**(code **)(**(int **)(*(int *)(*(int *)(in_r0 + 0xf4) + iVar1) + 0xa0) + 0x20))
                            ();
          fVar11 = (float)(*pcVar8)(piVar7,uVar2,uVar3,uVar4,uVar6);
          iVar1 = *(int *)(in_r0 + 0xf4);
        } while (uVar5 < (uint)(*(int *)(in_r0 + 0xf8) - iVar1 >> 2));
      }
      if (*(int **)(in_r0 + 0x108) != (int *)0x0) {
        iVar1 = **(int **)(in_r0 + 0x108);
        pcVar8 = *(code **)(iVar1 + 0x14);
        uVar2 = (**(code **)(iVar1 + 0x18))();
        uVar3 = (**(code **)(**(int **)(in_r0 + 0x108) + 0x1c))();
        piVar7 = *(int **)(in_r0 + 0x108);
        uVar4 = (**(code **)(*piVar7 + 0x20))(piVar7);
        fVar11 = (float)(*pcVar8)(piVar7,uVar2,uVar3,uVar4,uVar6);
      }
      if ((in_r0[0x100] == (MenuButtonElement)0x0) && (in_r0[0xc] != (MenuButtonElement)0x0)) {
        in_r0[0x100] = (MenuButtonElement)0x1;
        audio::Sound::Play("audio/sfx/unlock_world.wav",fVar11);
        return;
      }
    }
  }
  else {
    pcVar8 = *(code **)(**(int **)(in_r0 + 0x94) + 0x14);
    uVar6 = VectorFloatToUnsigned
                      ((1.0 - (fVar11 - fVar9) / (*(float *)(in_r0 + 0xec) - fVar9)) * 255.0,3);
    uVar6 = uVar6 & 0xff;
    uVar2 = (**(code **)(**(int **)(in_r0 + 0x94) + 0x18))();
    uVar3 = (**(code **)(**(int **)(in_r0 + 0x94) + 0x1c))();
    piVar7 = *(int **)(in_r0 + 0x94);
    uVar4 = (**(code **)(*piVar7 + 0x20))(piVar7);
    (*pcVar8)(piVar7,uVar2,uVar3,uVar4,uVar6);
    iVar1 = *(int *)(in_r0 + 0xf4);
    if ((uint)(*(int *)(in_r0 + 0xf8) - iVar1) >> 2 != 0) {
      uVar5 = 0;
      do {
        piVar7 = *(int **)(*(int *)(iVar1 + uVar5 * 4) + 0xa0);
        pcVar8 = *(code **)(*piVar7 + 0x14);
        uVar2 = (**(code **)(*piVar7 + 0x18))(piVar7);
        uVar3 = (**(code **)(**(int **)(*(int *)(*(int *)(in_r0 + 0xf4) + uVar5 * 4) + 0xa0) + 0x1c)
                )();
        iVar1 = uVar5 * 4;
        uVar5 = uVar5 + 1;
        uVar4 = (**(code **)(**(int **)(*(int *)(*(int *)(in_r0 + 0xf4) + iVar1) + 0xa0) + 0x20))();
        (*pcVar8)(piVar7,uVar2,uVar3,uVar4,uVar6);
        iVar1 = *(int *)(in_r0 + 0xf4);
      } while (uVar5 < (uint)(*(int *)(in_r0 + 0xf8) - iVar1 >> 2));
    }
    if (*(int **)(in_r0 + 0x108) != (int *)0x0) {
      iVar1 = **(int **)(in_r0 + 0x108);
      pcVar8 = *(code **)(iVar1 + 0x14);
      uVar2 = (**(code **)(iVar1 + 0x18))();
      uVar3 = (**(code **)(**(int **)(in_r0 + 0x108) + 0x1c))();
      piVar7 = *(int **)(in_r0 + 0x108);
      uVar4 = (**(code **)(*piVar7 + 0x20))(piVar7);
      (*pcVar8)(piVar7,uVar2,uVar3,uVar4,uVar6);
      return;
    }
  }
  return;
}



/* 0x0012108c sys::menu::MenuUnlockMap::~MenuUnlockMap */

/* sys::menu::MenuUnlockMap::~MenuUnlockMap() */

MenuUnlockMap * __thiscall sys::menu::MenuUnlockMap::~MenuUnlockMap(MenuUnlockMap *this)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  
  *(undefined ***)this = &PTR__MenuUnlockMap_1_00238120;
  if (*(int **)(this + 0x108) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x108) + 4))();
  }
  pvVar3 = *(void **)(this + 0xf4);
  iVar2 = *(int *)(this + 0xf8);
  if ((uint)(iVar2 - (int)pvVar3) >> 2 != 0) {
    uVar4 = 0;
    do {
      piVar1 = *(int **)((int)pvVar3 + uVar4 * 4);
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
    pvVar3 = *(void **)(this + 0xf4);
    *(undefined4 *)(this + 0x10c) = 0;
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  MenuButtonElement::~MenuButtonElement((MenuButtonElement *)this);
  return this;
}



/* 0x00121130 sys::menu::MenuUnlockMap::~MenuUnlockMap */

/* sys::menu::MenuUnlockMap::~MenuUnlockMap() */

MenuUnlockMap * __thiscall sys::menu::MenuUnlockMap::~MenuUnlockMap(MenuUnlockMap *this)

{
  ~MenuUnlockMap(this);
  operator_delete(this);
  return this;
}



/* 0x00121144 sys::menu::MenuUnlockMap::MenuUnlockMap */

/* sys::menu::MenuUnlockMap::MenuUnlockMap(sys::menu::EntityMenu*, menuUnlockMap const&) */

MenuUnlockMap * __thiscall
sys::menu::MenuUnlockMap::MenuUnlockMap
          (MenuUnlockMap *this,EntityMenu *param_1,menuUnlockMap *param_2)

{
  MenuTextElement *this_00;
  int *piVar1;
  GfxSprite *this_01;
  AEAnim *this_02;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  EntityMenu *pEVar5;
  uint uVar6;
  uint uVar7;
  string *psVar8;
  uint in_fpscr;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38 [3];
  
  MenuButtonElement::MenuButtonElement((MenuButtonElement *)this,param_1,(menuButton *)param_2);
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined ***)this = &PTR__MenuUnlockMap_1_00238120;
  uVar2 = *(undefined4 *)(param_2 + 0xf0);
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xf0) = uVar2;
  *(undefined4 *)(this + 0xfc) = 0;
  this[0x100] = (MenuUnlockMap)0x0;
  this[0x101] = (MenuUnlockMap)0x0;
  this[0x102] = (MenuUnlockMap)0x0;
  this[0x103] = (MenuUnlockMap)0x0;
  this[0x104] = (MenuUnlockMap)0x0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  (**(code **)(**(int **)(this + 0x94) + 0x14))(*(int **)(this + 0x94),0xff,0xff,0xff,0);
  fVar12 = *(float *)(param_2 + 0xec);
  *(float *)(this + 0xe0) = fVar12;
  fVar11 = *(float *)(param_2 + 0xf0);
  iVar4 = *(int *)(this + 0xf4);
  *(undefined4 *)(this + 0xe4) = 0xbf800000;
  *(undefined4 *)(this + 0xec) = 0xbf800000;
  local_38[1] = 0;
  uVar7 = *(int *)(this + 0xf8) - iVar4 >> 2;
  *(float *)(this + 0xe8) = fVar11 + fVar12;
  iVar3 = *(int *)(param_2 + 0xe0) - *(int *)(param_2 + 0xdc) >> 4;
  uVar6 = iVar3 * -0x33333333;
  if (uVar7 < uVar6) {
    std::vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>>::
    _M_fill_insert((vector<sys::menu::MenuTextElement*,std::allocator<sys::menu::MenuTextElement*>>
                    *)(this + 0xf4),*(int *)(this + 0xf8),uVar6 - uVar7,local_38 + 1);
    uVar7 = *(int *)(this + 0xf8) - *(int *)(this + 0xf4) >> 2;
  }
  else if (uVar6 < uVar7) {
    iVar3 = iVar4 + iVar3 * 0x33333334;
    *(int *)(this + 0xf8) = iVar3;
    uVar7 = iVar3 - iVar4 >> 2;
  }
  iVar3 = 0;
  uVar6 = 0;
  if (uVar7 != 0) {
    do {
      iVar4 = *(int *)(param_2 + 0xdc);
      this_00 = operator_new(0xb4);
      MenuTextElement::MenuTextElement(this_00,param_1,(menuText *)(iVar4 + iVar3));
      *(MenuTextElement **)(*(int *)(this + 0xf4) + uVar6 * 4) = this_00;
      piVar1 = *(int **)(*(int *)(*(int *)(this + 0xf4) + uVar6 * 4) + 0xa0);
      (**(code **)(*piVar1 + 0x14))(piVar1,0xff,0xff,0xff,0);
      uVar6 = uVar6 + 1;
      iVar3 = iVar3 + 0x50;
    } while (uVar6 < (uint)(*(int *)(this + 0xf8) - *(int *)(this + 0xf4) >> 2));
  }
  iVar4 = *(int *)(param_2 + 0xe8);
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  uVar6 = *(uint *)(iVar3 + 0xc0);
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  fVar11 = *(float *)(iVar3 + 0xbc);
  iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
  if (uVar6 < (uint)(*(int *)(iVar3 + 0x38) - *(int *)(iVar3 + 0x34) >> 3)) {
    fVar12 = *(float *)(*(int *)(iVar3 + 0x34) + uVar6 * 8);
  }
  else {
    fVar12 = 0.0;
  }
  if ((*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) == '\0') &&
     (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x32) == '\0')) {
    iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
    if (iVar4 < *(int *)(iVar3 + 0x38) - *(int *)(iVar3 + 0x34) >> 3) {
      iVar3 = SingletonStatic<PersistentData>::_GetHiddenPtr();
      piVar1 = (int *)(iVar3 + 0x8c);
      if (*(char *)(Singleton<Game>::_GetHiddenPtr()::_instance + 0x2f) != '\0') {
        piVar1 = (int *)(iVar3 + 0x98);
      }
      fVar9 = *(float *)(iVar4 * 0x2c + *piVar1 + 0xc);
    }
    else {
      fVar9 = 0.0;
    }
    if ((uVar6 == iVar4 - 1U) && (in_fpscr = in_fpscr & 0xfffffff, fVar9 < fVar12 && fVar11 < fVar9)
       ) {
      this[0x104] = (MenuUnlockMap)0x1;
      goto LAB_00131362;
    }
  }
  if (this[0x104] == (MenuUnlockMap)0x0) {
    iVar3 = *(int *)(this + 0xf4);
    uVar6 = 0;
    if ((uint)(*(int *)(this + 0xf8) - iVar3) >> 2 != 0) {
      do {
        piVar1 = *(int **)(*(int *)(iVar3 + uVar6 * 4) + 0xa0);
        (**(code **)(*piVar1 + 0x10))(piVar1,0);
        iVar3 = *(int *)(this + 0xf4);
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(*(int *)(this + 0xf8) - iVar3 >> 2));
    }
    (**(code **)(**(int **)(this + 0x94) + 0x10))(*(int **)(this + 0x94),0);
    MenuElement::enable((MenuElement *)this,false);
    return this;
  }
LAB_00131362:
  pEVar5 = *(EntityMenu **)(this + 4);
  FUN_001ec568((string *)&local_50,"nextLevel",(string *)&local_3c);
  piVar1 = (int *)EntityMenu::getElementByName(pEVar5,(string *)&local_50);
  FUN_001eb408(local_50 + -0xc,(string *)local_38);
  (**(code **)(*piVar1 + 8))(piVar1,0);
  pEVar5 = *(EntityMenu **)(this + 4);
  FUN_001ec568((string *)&local_4c,"prevLevel",(string *)&local_3c);
  piVar1 = (int *)EntityMenu::getElementByName(pEVar5,(string *)&local_4c);
  FUN_001eb408(local_4c + -0xc,(string *)local_38);
  (**(code **)(*piVar1 + 8))(piVar1,0);
  pEVar5 = *(EntityMenu **)(this + 4);
  FUN_001ec568((string *)&local_48,"replayLevel",(string *)&local_3c);
  piVar1 = (int *)EntityMenu::getElementByName(pEVar5,(string *)&local_48);
  FUN_001eb408(local_48 + -0xc,(string *)local_38);
  (**(code **)(*piVar1 + 8))(piVar1,0);
  pEVar5 = *(EntityMenu **)(this + 4);
  FUN_001ec568((string *)&local_44,"buyNextLevel",(string *)&local_3c);
  piVar1 = (int *)EntityMenu::getElementByName(pEVar5,(string *)&local_44);
  FUN_001eb408(local_44 + -0xc,(string *)local_38);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,0);
  }
  pEVar5 = *(EntityMenu **)(this + 4);
  FUN_001ec568((string *)&local_40,"buyGameButton",(string *)&local_3c);
  piVar1 = (int *)EntityMenu::getElementByName(pEVar5,(string *)&local_40);
  FUN_001eb408(local_40 + -0xc,(string *)local_38);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,0);
  }
  psVar8 = *(string **)(param_2 + 0xd0);
  FUN_001ec568((string *)&local_3c,&DAT_002141ec,(string *)&local_40);
  this_01 = operator_new(0xe0);
  gfx::GfxSprite::GfxSprite(this_01,psVar8,(string *)&local_3c);
  *(GfxSprite **)(this + 0x108) = this_01;
  FUN_001eb408(local_3c + -0xc,(string *)local_38);
  uVar2 = VectorSignedToFloat(*(undefined4 *)(*(int *)(param_2 + 0xd0) + 0x38),
                              (byte)(in_fpscr >> 0x16) & 3);
  (**(code **)(**(int **)(this + 0x108) + 0xc))(*(int **)(this + 0x108),uVar2);
  uVar2 = VectorSignedToFloat(*(undefined4 *)(*(int *)(param_2 + 0xd0) + 0x20),
                              (byte)(in_fpscr >> 0x16) & 3);
  uVar10 = VectorSignedToFloat(*(undefined4 *)(*(int *)(param_2 + 0xd0) + 0x24),
                               (byte)(in_fpscr >> 0x16) & 3);
  (**(code **)(**(int **)(this + 0x108) + 8))(*(int **)(this + 0x108),uVar2,uVar10);
  iVar3 = *(int *)(this + 0x108);
  uVar2 = *(undefined4 *)(*(int *)(param_2 + 0xd0) + 0x28);
  *(undefined1 *)(iVar3 + 0x4d) = 1;
  *(undefined4 *)(iVar3 + 0xa0) = uVar2;
  iVar3 = *(int *)(this + 0x108);
  uVar2 = *(undefined4 *)(*(int *)(param_2 + 0xd0) + 0x2c);
  *(undefined1 *)(iVar3 + 0x4d) = 1;
  *(undefined4 *)(iVar3 + 0xa4) = uVar2;
  (**(code **)(**(int **)(this + 0x108) + 0x14))(*(int **)(this + 0x108),0xff,0xff,0xff,0);
  FUN_001ec568((string *)local_38,"xml_bin/level_complete_dance.bin",(string *)&local_40);
  this_02 = operator_new(0xc4);
  gfx::AEAnim::AEAnim(this_02,(string *)local_38,false);
  Ref<sys::gfx::AEAnim>::DefRef((Ref<sys::gfx::AEAnim> *)(this + 0x10c));
  *(AEAnim **)(this + 0x10c) = this_02;
  if (this_02 != (AEAnim *)0x0) {
    *(int *)(this_02 + 4) = *(int *)(this_02 + 4) + 1;
  }
  FUN_001eb408(local_38[0] + -0xc,(string *)&local_3c);
  (**(code **)(**(int **)(this + 0x10c) + 8))(*(int **)(this + 0x10c),0xc2c80000,0xc2c80000);
  fVar11 = (float)(**(code **)(**(int **)(this + 0x10c) + 0x3c))(*(int **)(this + 0x10c),1);
  gfx::AEAnim::setTime(fVar11);
  *(undefined4 *)(*(int *)(this + 0x10c) + 0xa0) = 0;
  return this;
}



/* 0x00121720 sys::menu::MenuZoomPic::~MenuZoomPic */

/* sys::menu::MenuZoomPic::~MenuZoomPic() */

MenuZoomPic * __thiscall sys::menu::MenuZoomPic::~MenuZoomPic(MenuZoomPic *this)

{
  *(undefined ***)this = &PTR__MenuZoomPic_1_00238178;
  if (*(int **)(this + 0xd4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xd4) + 4))();
  }
  MenuSpriteElement::~MenuSpriteElement((MenuSpriteElement *)this);
  return this;
}



/* 0x00121754 sys::menu::MenuZoomPic::~MenuZoomPic */

/* sys::menu::MenuZoomPic::~MenuZoomPic() */

MenuZoomPic * __thiscall sys::menu::MenuZoomPic::~MenuZoomPic(MenuZoomPic *this)

{
  ~MenuZoomPic(this);
  operator_delete(this);
  return this;
}



/* 0x00121768 sys::menu::MenuZoomPic::GotMsgZoomOut */

/* sys::menu::MenuZoomPic::GotMsgZoomOut(sys::msg::MsgZoomOut const&) */

void __thiscall sys::menu::MenuZoomPic::GotMsgZoomOut(MenuZoomPic *this,MsgZoomOut *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = MenuElement::isMyMsg((string *)this);
  if (((iVar1 == 0) || (*(int *)(this + 0xcc) != 1)) || (*(int *)(this + 200) == 2)) {
    return;
  }
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 0xb4) = *(undefined4 *)(*(int *)(this + 0x94) + 0x60);
  uVar2 = *(undefined4 *)(*(int *)(this + 0x94) + 100);
  *(int *)(this + 0x9c) = -*(int *)(this + 0xa4);
  *(int *)(this + 0xa0) = -*(int *)(this + 0xa8);
  *(undefined4 *)(this + 0xb8) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 200) = 2;
  *(undefined4 *)(this + 0xbc) = uVar2;
  return;
}



/* 0x001217c8 sys::menu::MenuZoomPic::GotMsgZoomPic */

/* sys::menu::MenuZoomPic::GotMsgZoomPic(sys::msg::MsgZoomPic const&) */

void __thiscall sys::menu::MenuZoomPic::GotMsgZoomPic(MenuZoomPic *this,MsgZoomPic *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint in_fpscr;
  float fVar4;
  
  iVar1 = MenuElement::isMyMsg((string *)this);
  if ((iVar1 != 0) && (*(int *)(this + 0xcc) == 2)) {
    if (*(int *)(this + 200) == 1) {
      return;
    }
    *(undefined4 *)(this + 0xc4) = 0;
    *(undefined4 *)(this + 0xb4) = *(undefined4 *)(*(int *)(this + 0x94) + 0x60);
    iVar1 = Singleton<sys::Engine>::_GetHiddenPtr()::_instance;
    *(undefined4 *)(this + 0xb8) = *(undefined4 *)(*(int *)(this + 0x94) + 100);
    fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x10),(byte)(in_fpscr >> 0x16) & 3)
    ;
    iVar2 = (int)(fVar4 * *(float *)(this + 0xc0)) - *(int *)(iVar1 + 0x90) / 2;
    *(int *)(this + 0x9c) = iVar2;
    fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x14),(byte)(in_fpscr >> 0x16) & 3)
    ;
    iVar1 = (int)(fVar4 * *(float *)(this + 0xc0)) - *(int *)(iVar1 + 0x94) / 2;
    *(int *)(this + 0xa0) = iVar1;
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(this + 200) = 1;
    *(undefined4 *)(this + 0xbc) = uVar3;
    if (iVar2 < 0) {
      *(undefined4 *)(this + 0x9c) = 0;
    }
    if (iVar1 < 0) {
      *(undefined4 *)(this + 0xa0) = 0;
      return;
    }
  }
  return;
}



/* 0x001218bc sys::menu::MenuZoomPic::setBlurPos */

/* sys::menu::MenuZoomPic::setBlurPos() */

void __thiscall sys::menu::MenuZoomPic::setBlurPos(MenuZoomPic *this)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  
  iVar2 = *(int *)(this + 0x94);
  piVar1 = *(int **)(*(int *)(this + 0xd4) + 0x94);
  fVar3 = (float)piVar1[0x2a] / *(float *)(iVar2 + 0xa8);
  (**(code **)(*piVar1 + 0x28))
            (piVar1,*(float *)(iVar2 + 0x70) / (fVar3 * *(float *)(this + 0xac)),
             *(float *)(iVar2 + 0x74) / (fVar3 * *(float *)(this + 0xb0)));
  (**(code **)(**(int **)(*(int *)(this + 0xd4) + 0x94) + 8))
            (*(int **)(*(int *)(this + 0xd4) + 0x94),*(undefined4 *)(*(int *)(this + 0x94) + 0x60),
             *(undefined4 *)(*(int *)(this + 0x94) + 100));
  return;
}



/* 0x00121920 sys::menu::MenuZoomPic::MenuZoomPic */

/* sys::menu::MenuZoomPic::MenuZoomPic(sys::menu::EntityMenu*, menuZoomPic const&) */

MenuZoomPic * __thiscall
sys::menu::MenuZoomPic::MenuZoomPic(MenuZoomPic *this,EntityMenu *param_1,menuZoomPic *param_2)

{
  void *pvVar1;
  MenuSpriteElement *this_00;
  int *piVar2;
  EntityMenu *pEVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 local_68;
  undefined4 local_64;
  code *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  code *local_50;
  undefined4 local_4c;
  MenuZoomPic *local_48;
  code *local_44;
  undefined4 local_40;
  MenuZoomPic *local_3c;
  code *local_38;
  
  MenuSpriteElement::MenuSpriteElement((MenuSpriteElement *)this,param_1,(menuSprite *)param_2);
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined ***)this = &PTR__MenuZoomPic_1_00238178;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xc0) = *(undefined4 *)(param_2 + 0xb0);
  pEVar3 = param_1 + 0x88;
  *(undefined4 *)(this + 0xd0) = *(undefined4 *)(param_2 + 0x4c);
  pvVar1 = operator_new(0x14);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = 0;
  }
  FUN_001c8e28(pvVar1,this + 0x14);
  local_5c = 0;
  local_60 = GotMsgZoomPic + 1;
  local_44 = GotMsgZoomPic + 1;
  local_40 = 0;
  local_48 = this;
  MsgReceiver::AddGeneralListener
            (&local_68,pEVar3,this + 0x10,Msg<sys::msg::MsgZoomPic>::myid,&local_48,pvVar1,0);
  *(EntityMenu **)((int)pvVar1 + 0x10) = pEVar3;
  *(undefined4 *)((int)pvVar1 + 0xc) = local_64;
  *(undefined4 *)((int)pvVar1 + 8) = local_68;
  this_00 = operator_new(0x9c);
  MenuSpriteElement::MenuSpriteElement(this_00,param_1,(menuSprite *)(param_2 + 0x54));
  *(MenuSpriteElement **)(this + 0xd4) = this_00;
  piVar2 = *(int **)(this + 0x94);
  *(undefined4 *)(this + 0xcc) = 2;
  *(int *)(this + 0xa4) = (int)(float)piVar2[0x18];
  *(int *)(this + 0xa8) = (int)(float)piVar2[0x19];
  *(undefined4 *)(this + 0xac) = *(undefined4 *)(*(int *)(this_00 + 0x94) + 0x70);
  *(undefined4 *)(this + 0xb0) = *(undefined4 *)(*(int *)(this_00 + 0x94) + 0x74);
  if (*(int *)(param_2 + 0xb4) == 0) {
    (**(code **)(**(int **)(this_00 + 0x94) + 0x14))(*(int **)(this_00 + 0x94),0xff,0xff,0xff,0);
  }
  else {
    fVar5 = *(float *)(param_2 + 0xa8);
    fVar6 = *(float *)(param_2 + 0xac);
    fVar4 = *(float *)(this + 0xc0);
    fVar8 = (float)VectorSignedToFloat(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance +
                                               0x90) / 2,(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat(*(int *)(Singleton<sys::Engine>::_GetHiddenPtr()::_instance +
                                               0x94) / 2,(byte)(in_fpscr >> 0x16) & 3);
    (**(code **)(*piVar2 + 0x28))(piVar2,fVar4,fVar4);
    (**(code **)(**(int **)(this + 0x94) + 8))
              (*(int **)(this + 0x94),fVar8 - fVar4 * fVar5,fVar7 - fVar4 * fVar6);
    *(undefined4 *)(this + 0xcc) = 1;
  }
  pvVar1 = operator_new(0x14);
  if (pvVar1 != (void *)0xfffffff8) {
    *(undefined4 *)((int)pvVar1 + 8) = 0;
  }
  FUN_001c8e28(pvVar1,this + 0x14);
  local_4c = 0;
  local_50 = GotMsgZoomOut + 1;
  local_38 = GotMsgZoomOut + 1;
  local_3c = this;
  MsgReceiver::AddGeneralListener
            (&local_58,pEVar3,this + 0x10,Msg<sys::msg::MsgZoomOut>::myid,&local_3c,pvVar1,0);
  *(EntityMenu **)((int)pvVar1 + 0x10) = pEVar3;
  *(undefined4 *)((int)pvVar1 + 0xc) = local_54;
  *(undefined4 *)((int)pvVar1 + 8) = local_58;
  setBlurPos(this);
  return this;
}



/* 0x00121ba0 sys::menu::MenuZoomPic::tick */

/* sys::menu::MenuZoomPic::tick(float) */

void sys::menu::MenuZoomPic::tick(float param_1)

{
  bool bVar1;
  uint uVar2;
  float fVar3;
  MenuSpriteElement *in_r0;
  undefined4 uVar4;
  undefined4 uVar5;
  float in_r1;
  code *pcVar6;
  undefined1 uVar7;
  float fVar8;
  uint in_fpscr;
  uint uVar9;
  float fVar10;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float fVar11;
  
  MenuSpriteElement::tick(in_r0,param_1);
  if (*(int *)(in_r0 + 200) != 0) {
    fVar10 = in_r1 + *(float *)(in_r0 + 0xc4);
    fVar11 = fVar10 / *(float *)(in_r0 + 0xbc);
    *(float *)(in_r0 + 0xc4) = fVar10;
    uVar2 = in_fpscr & 0xfffffff | (uint)(fVar11 < 1.0) << 0x1f;
    uVar9 = uVar2 | (uint)NAN(fVar11) << 0x1c;
    bVar1 = (byte)(uVar2 >> 0x1f) != ((byte)(uVar9 >> 0x1c) & 1);
    if (bVar1) {
      fVar8 = (float)(int)(fVar11 * 255.0);
      fVar3 = fVar8;
    }
    else {
      fVar8 = 3.57331e-43;
      fVar11 = 1.0;
      fVar3 = 1.0;
    }
    uVar7 = SUB41(fVar8,0);
    uVar4 = GameUtils::CubicInterpolate
                      (fVar10,*(float *)(in_r0 + 0xbc),fVar3,extraout_s3,extraout_s4);
    if (*(int *)(in_r0 + 200) == 2) {
      uVar4 = GameUtils::CubicInterpolate
                        (extraout_s0,extraout_s1,extraout_s2,extraout_s3_00,extraout_s4_00);
    }
    (**(code **)(**(int **)(in_r0 + 0x94) + 0x28))(*(int **)(in_r0 + 0x94),uVar4,uVar4);
    fVar10 = (float)VectorSignedToFloat(-*(int *)(in_r0 + 0x9c),(byte)(uVar9 >> 0x16) & 3);
    uVar4 = GameUtils::CubicInterpolate
                      (extraout_s0_00,extraout_s1_00,extraout_s2_00,(float)-*(int *)(in_r0 + 0x9c),
                       fVar10);
    VectorSignedToFloat(-*(int *)(in_r0 + 0xa0),(byte)(uVar9 >> 0x16) & 3);
    fVar10 = fVar11;
    uVar5 = GameUtils::CubicInterpolate
                      (extraout_s0_01,extraout_s1_01,extraout_s2_01,extraout_s3_01,extraout_s4_01);
    pcVar6 = *(code **)(**(int **)(in_r0 + 0x94) + 8);
    (*pcVar6)(*(int **)(in_r0 + 0x94),uVar4,uVar5,pcVar6,fVar10);
    if (*(int *)(in_r0 + 200) == 2) {
      uVar7 = (undefined1)(int)((1.0 - fVar11) * 255.0);
    }
    (**(code **)(**(int **)(*(int *)(in_r0 + 0xd4) + 0x94) + 0x14))
              (*(int **)(*(int *)(in_r0 + 0xd4) + 0x94),0xff,0xff,0xff,uVar7);
    setBlurPos((MenuZoomPic *)in_r0);
    if (!bVar1) {
      uVar4 = *(undefined4 *)(in_r0 + 200);
      *(undefined4 *)(in_r0 + 200) = 0;
      *(undefined4 *)(in_r0 + 0xcc) = uVar4;
    }
  }
  return;
}


